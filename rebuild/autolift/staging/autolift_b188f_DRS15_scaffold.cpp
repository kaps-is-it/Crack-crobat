/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188F
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:40:20.687362+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t drs_fo_tabul_word_psize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121080-121153 @ 0008c9f0
  // original_name: drs_fo_tabul_word_psize
  #if 0
  std::uint64_t
  drs_fo_tabul_word_psize
            (int param_1,DrsListT *param_2,void *param_3,void *param_4,int param_5,int *param_6)

  {
    int iVar1;
    int iVar2;
    std::uint64_t uVar3;
    long lVar4;
    long lVar5;
    std::uint64_t uVar6;
    long lVar7;
    
    *param_6 = 0;
    uVar3 = (std::uint64_t)param_1;
    lVar5 = *(long *)param_2;
    uVar6 = (*(long *)(param_2 + 8) - lVar5 >> 2) * -0x5555555555555555;
    if ((uVar6 < uVar3 || uVar6 - uVar3 == 0) || (*(char *)(lVar5 + uVar3 * 0xc + 8) == '\0')) {
      lVar4 = 0;
      iVar2 = (int)segment_command_00000020.vmaddr;
    }
    else {
      lVar4 = *(long *)(param_2 + 0x40) + uVar3 * 0x48;
      iVar2 = *(int *)(lVar4 + 0x38);
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    uVar3 = (std::uint64_t)iVar2;
    if ((uVar6 < uVar3 || uVar6 - uVar3 == 0) || (*(char *)(lVar5 + uVar3 * 0xc + 8) == '\0')) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(long *)(param_2 + 0x40) + uVar3 * 0x48;
    }
    if (param_3 == (void *)0x0) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(long *)param_3;
    }
    iVar2 = *(int *)(lVar4 + 0x2c);
    do {
      iVar1 = iVar2;
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(lVar7 + (long)iVar1 * 0x3c + 0x30);
    } while (iVar2 != -1);
    iVar2 = *(int *)(lVar7 + (long)iVar1 * 0x3c + 0x10);
    if ((-1 < iVar2) &&
       (iVar1 = *(int *)(lVar7 + (long)*(int *)(lVar5 + 0x2c) * 0x3c + 0x10), -1 < iVar1)) {
      lVar5 = *(long *)param_4 + (long)(*(int *)((long)param_4 + 8) * iVar2);
      lVar4 = *(long *)param_4 + (long)(*(int *)((long)param_4 + 8) * iVar1);
      iVar1 = (int)*(short *)(lVar4 + 0x120);
      iVar2 = (int)*(short *)(lVar4 + 0x2a);
      if ((int)*(short *)(lVar4 + 0x120) * (int)*(short *)(lVar4 + 0x2a) <=
          (int)*(short *)(lVar5 + 0x120) * (int)*(short *)(lVar5 + 0x2a)) {
        iVar1 = (int)*(short *)(lVar5 + 0x120);
        iVar2 = (int)*(short *)(lVar5 + 0x2a);
      }
      iVar2 = iVar1 * param_5 * iVar2;
      if ((*(short *)(lVar5 + 0x24) != 0) || (*(short *)(lVar4 + 0x24) != 0)) {
        iVar1 = iVar2;
        if (iVar2 < 0) {
          iVar1 = iVar2 + 1;
        }
        iVar2 = iVar2 + (iVar1 >> 1);
      }
      *param_6 = iVar2 / 72000;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_fo_tabul_leader() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121162-121271 @ 0008cb68
  // original_name: drs_fo_tabul_leader
  #if 0
  void drs_fo_tabul_leader(int param_1,stt_zone *param_2,DrsListT *param_3,DrsListT *param_4,
                          void *param_5,DrsListT *param_6)

  {
    long lVar1;
    long lVar2;
    long lVar3;
    int iVar4;
    std::uint32_t uVar5;
    int iVar6;
    long lVar8;
    long lVar9;
    dword dVar10;
    long lVar11;
    long lVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    long lVar15;
    int iVar16;
    long lVar17;
    long lVar18;
    std::uint32_t uVar19;
    std::uint64_t uVar7;
    
    if (param_5 == (void *)0x0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(long *)param_5;
    }
    if (param_1 - 1U < 3) {
      iVar6 = *(int *)(param_2 + 0x60);
      if (iVar6 != -1) {
        uVar5 = *(std::uint32_t *)(&DAT_008621f8 + (long)(param_1 + -1) * 4);
        lVar2 = *(long *)param_3;
        uVar13 = (*(long *)(param_3 + 8) - lVar2 >> 2) * -0x5555555555555555;
        lVar3 = *(long *)param_4;
        uVar14 = (*(long *)(param_4 + 8) - lVar3 >> 2) * -0x5555555555555555;
        lVar15 = *(long *)(param_3 + 0x40);
        do {
          uVar7 = (std::uint64_t)iVar6;
          if (uVar13 < uVar7 || uVar13 - uVar7 == 0) {
            lVar8 = 0;
            dVar10 = segment_command_00000020.initprot;
          }
          else {
            lVar8 = 0;
            if (*(char *)(lVar2 + uVar7 * 0xc + 8) != '\0') {
              lVar8 = lVar15 + uVar7 * 0x74;
            }
            dVar10 = *(dword *)(lVar8 + 0x5c);
          }
          if (dVar10 != 0xffffffff) {
            lVar9 = *(long *)(param_4 + 0x40);
            do {
              uVar7 = (std::uint64_t)(int)dVar10;
              if (uVar14 < uVar7 || uVar14 - uVar7 == 0) {
                lVar11 = 0;
                iVar6 = segment_command_00000020.segname._4_4_;
              }
              else {
                lVar11 = 0;
                if (*(char *)(lVar3 + uVar7 * 0xc + 8) != '\0') {
                  lVar11 = lVar9 + uVar7 * 0x48;
                }
                iVar6 = *(int *)(lVar11 + 0x2c);
              }
              if (iVar6 != -1) {
                lVar18 = 0;
                iVar16 = 0;
                lVar17 = *(long *)(param_6 + 0x40);
                iVar4 = *(int *)(lVar12 + (long)iVar6 * 0x3c + 0x28);
                while( true ) {
                  for (; iVar4 != -1; iVar4 = *(int *)(lVar17 + (long)iVar4 * 0x15c + 0x2c)) {
                    uVar19 = (std::uint32_t)*(std::uint16_t *)(lVar17 + (long)iVar4 * 0x15c + 0x38);
                    if (uVar5 == uVar19) {
                      lVar18 = 0;
                      do {
                        lVar1 = lVar18 * 2;
                        lVar18 = lVar18 + 1;
                        uVar19 = (std::uint32_t)*(std::uint16_t *)(lVar17 + 0x3a + (long)iVar4 * 0x15c + lVar1);
                      } while (uVar5 == uVar19);
                    }
                    else {
                      lVar18 = 0;
                    }
                    if (uVar19 != 0) goto LAB_0008cc50;
                    iVar16 = (int)lVar18 + iVar16;
                  }
                  iVar6 = *(int *)(lVar12 + (long)iVar6 * 0x3c + 0x30);
                  if (iVar6 == -1) break;
                  iVar4 = *(int *)(lVar12 + (long)iVar6 * 0x3c + 0x28);
                }
                if ((1 < (int)lVar18) && (*(int *)(lVar11 + 0x38) == -1)) {
                  iVar16 = (iVar16 - (int)lVar18) + 1;
                }
                if ((2 < iVar16) && (*(int *)(lVar11 + 0x3c) != -1)) {
                  *(int *)(lVar11 + 0x1c) = param_1;
                }
              }
  LAB_0008cc50:
              dVar10 = *(dword *)(lVar11 + 0x38);
            } while (dVar10 != 0xffffffff);
          }
          iVar6 = *(int *)(lVar8 + 0x6c);
        } while (iVar6 != -1);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_fo_tabul_align() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121281-121355 @ 0008cd7c
  // original_name: drs_fo_tabul_align
  #if 0
  std::uint64_t
  drs_fo_tabul_align(DrsError *param_1,int param_2,_func_int_int_int_int_int *param_3,int param_4,
                    stt_lobjects *param_5,stt_lobjects *param_6)

  {
    int iVar1;
    int iVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    long lVar5;
    long lVar6;
    std::uint64_t uVar7;
    long lVar8;
    long lVar9;
    
    if (param_5 == (stt_lobjects *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = *(long *)param_5;
    }
    if (param_6 != (stt_lobjects *)0x0) {
      iVar2 = *(int *)(param_6 + 0x1c);
      if (iVar2 != -1) {
        lVar6 = lVar9 + (long)param_4 * 0x5c;
        lVar5 = *(long *)param_6;
        do {
          lVar8 = lVar5 + (long)*(int *)(param_6 + 8) * (long)iVar2;
          if (((*(short *)(lVar8 + 0x10) == param_2) &&
              (*(short *)(lVar6 + 8) == *(short *)(lVar8 + 0xc))) &&
             (*(short *)(lVar6 + 10) == *(short *)(lVar8 + 0xe))) {
            iVar1 = (*param_3)((int)*(short *)(lVar6 + 0x12),(int)*(short *)(lVar8 + 8),
                               (int)*(short *)(lVar6 + 0x14),(int)*(short *)(lVar8 + 10));
            if (iVar1 != 0) {
              uVar7 = -(std::uint64_t)((std::uint32_t)param_2 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)(std::uint32_t)param_2 << 2
              ;
              *(int *)(lVar9 + (long)*(int *)(lVar8 + 0x18) * 0x5c + uVar7 + 0x44) = param_4;
              *(int *)(lVar9 + (long)param_4 * 0x5c + uVar7 + 0x2c) = iVar2;
              *(int *)(lVar8 + 0x18) = param_4;
              *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
              return 0;
            }
            lVar5 = *(long *)param_6;
          }
        } while ((lVar5 != 0) &&
                (iVar2 = *(int *)(lVar5 + (long)*(int *)(param_6 + 8) * (long)iVar2 + 4), iVar2 != -1)
                );
      }
    }
    iVar2 = drs_alloc_object(param_6,-2);
    if (iVar2 < 0) {
      pcVar4 = operator_new(0x20);
      builtin_strncpy(pcVar4,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar4);
      operator_delete(pcVar4);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
      lVar6 = *(long *)param_6 + (long)*(int *)(param_6 + 8) * (long)iVar2;
      *(int *)(lVar6 + 0x14) = param_4;
      *(int *)(lVar6 + 0x18) = param_4;
      *(std::uint32_t *)(lVar6 + 0x1c) = 1;
      lVar9 = lVar9 + (long)param_4 * 0x5c;
      *(std::uint16_t *)(lVar6 + 8) = *(std::uint16_t *)(lVar9 + 0x12);
      *(std::uint16_t *)(lVar6 + 10) = *(std::uint16_t *)(lVar9 + 0x14);
      *(std::uint16_t *)(lVar6 + 0xc) = *(std::uint16_t *)(lVar9 + 8);
      *(std::uint16_t *)(lVar6 + 0xe) = *(std::uint16_t *)(lVar9 + 10);
      *(short *)(lVar6 + 0x10) = (short)param_2;
      lVar9 = lVar9 + (long)param_2 * 4;
      *(int *)(lVar9 + 0x2c) = iVar2;
      *(std::uint32_t *)(lVar9 + 0x44) = 0xffffffff;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool drs_fo_tabul_align_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121364-121376 @ 0008cfac
  // original_name: drs_fo_tabul_align_left
  #if 0
  bool drs_fo_tabul_align_left(int param_1,int param_2,int param_3,int param_4)

  {
    int iVar1;
    int iVar2;
    
    iVar2 = param_1 - param_2;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1 < 0xc;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool drs_fo_tabul_align_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121385-121397 @ 0008cfc0
  // original_name: drs_fo_tabul_align_right
  #if 0
  bool drs_fo_tabul_align_right(int param_1,int param_2,int param_3,int param_4)

  {
    int iVar1;
    int iVar2;
    
    iVar2 = param_3 - param_4;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1 < 0xc;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool drs_fo_tabul_align_center() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121406-121418 @ 0008cfd4
  // original_name: drs_fo_tabul_align_center
  #if 0
  bool drs_fo_tabul_align_center(int param_1,int param_2,int param_3,int param_4)

  {
    int iVar1;
    int iVar2;
    
    iVar2 = ((param_1 - param_2) + param_3) - param_4;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1 < 0xc;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t drs_fo_tabul_partab() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121428-121547 @ 0008cff0
  // original_name: drs_fo_tabul_partab
  #if 0
  std::uint64_t
  drs_fo_tabul_partab(DrsError *param_1,stt_zone *param_2,int param_3,int param_4,DrsListT *param_5,
                     void *param_6,void *param_7,void *param_8,int param_9,int param_10,int param_11,
                     int param_12,int param_13,int param_14,int param_15)

  {
    std::uint32_t uVar1;
    dword dVar2;
    int iVar3;
    std::uint64_t uVar4;
    char *pcVar5;
    long lVar6;
    short sVar7;
    short sVar8;
    std::uint16_t uVar9;
    std::uint64_t uVar11;
    long lVar12;
    std::uint64_t uVar13;
    short in_stack_00000004;
    int in_stack_0000000c;
    std::uint32_t in_stack_00000014;
    int iVar10;
    
    uVar4 = drs_alloc_object(param_8,-2);
    iVar3 = (int)uVar4;
    if (iVar3 < 0) {
      pcVar5 = operator_new(0x20);
      builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar5);
      operator_delete(pcVar5);
      return 0xffffffff;
    }
    lVar6 = *(long *)param_8 + (long)*(int *)((long)param_8 + 8) * (long)iVar3;
    *(short *)(lVar6 + 8) = in_stack_00000004;
    sVar8 = (short)param_10;
    *(short *)(lVar6 + 10) = sVar8;
    *(short *)(lVar6 + 0x12) = (short)in_stack_00000014;
    *(short *)(lVar6 + 0x14) = (short)param_12;
    *(std::uint32_t *)(lVar6 + 0xc) = 0;
    uVar1 = in_stack_00000014 & 0xffff;
    if (uVar1 == 4) {
      iVar10 = in_stack_0000000c - param_11;
      if (iVar10 == 0 || in_stack_0000000c < param_11) {
        param_11 = param_11 - in_stack_0000000c;
        goto LAB_0008d114;
      }
      sVar7 = 0;
      *(short *)(lVar6 + 0xc) = (short)iVar10;
    }
    else if (uVar1 == 2) {
  LAB_0008d114:
      iVar10 = 0;
      sVar7 = (short)param_11;
      *(short *)(lVar6 + 0xe) = sVar7;
    }
    else {
      sVar7 = 0;
      iVar10 = 0;
      if (uVar1 == 1) {
        sVar7 = 0;
        *(short *)(lVar6 + 0xc) = (short)in_stack_0000000c;
        iVar10 = in_stack_0000000c;
      }
    }
    uVar9 = (std::uint16_t)iVar10;
    *(int *)(lVar6 + 0x1c) = param_4;
    *(std::uint32_t *)(lVar6 + 0x20) = 0xffffffff;
    *(int *)(lVar6 + 0x18) = param_3;
    if (param_4 != -1) {
      uVar11 = (std::uint64_t)param_4;
      uVar13 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
      if ((uVar13 < uVar11 || uVar13 - uVar11 == 0) ||
         (*(char *)(*(long *)param_5 + uVar11 * 0xc + 8) == '\0')) {
        lVar12 = 0;
        dVar2 = segment_command_00000020.cmd;
      }
      else {
        lVar12 = *(long *)(param_5 + 0x40) + uVar11 * 0x48;
        dVar2 = *(dword *)(lVar12 + 0x20);
      }
      if (dVar2 == 0) {
        *(int *)(lVar12 + 0x1c) = iVar3;
      }
      *(dword *)(lVar12 + 0x20) = dVar2 + 1;
      iVar3 = *(int *)(*(long *)param_6 +
                       (long)*(int *)((long)param_6 + 8) * (long)*(int *)(lVar12 + 0x2c) + 0x10);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      lVar12 = *(long *)param_7 + (long)*(int *)((long)param_7 + 8) * (long)iVar3;
      uVar9 = uVar9 - (short)((*(short *)(lVar12 + 0x2a) * param_9 * (int)*(short *)(lVar12 + 0x120))
                             / 720000);
      uVar9 = uVar9 & ((short)uVar9 >> 0xf ^ 0xffffU);
      *(std::uint16_t *)(lVar6 + 0xc) = uVar9;
    }
    in_stack_00000014 = in_stack_00000014 & 0xffff;
    if (in_stack_00000014 == 1) {
      sVar8 = uVar9 + in_stack_00000004;
    }
    else if (in_stack_00000014 == 2) {
      sVar8 = sVar8 - sVar7;
    }
    else {
      if (in_stack_00000014 != 4) {
        sVar8 = *(short *)(lVar6 + 0x10);
        goto LAB_0008d24c;
      }
      iVar3 = ((int)sVar8 + (int)in_stack_00000004 + (int)(short)uVar9) - (int)sVar7;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      sVar8 = (short)(iVar3 >> 1);
    }
    *(short *)(lVar6 + 0x10) = sVar8;
  LAB_0008d24c:
    if (((int)sVar8 - (int)*(short *)(param_2 + 8)) - (int)*(short *)(param_2 + 0x20) < 0xc) {
      *(short *)(lVar6 + 0x10) = *(short *)(param_2 + 0x20) + *(short *)(param_2 + 8);
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_tabul_psize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121556-121568 @ 0008d2a8
  // original_name: drs_fo_tabul_psize
  #if 0
  std::uint64_t
  drs_fo_tabul_psize(line *param_1,DrsListT *param_2,void *param_3,void *param_4,int param_5,
                    int *param_6)

  {
    std::uint64_t uVar1;
    
    if (*(int *)(param_1 + 0x70) < 2) {
      return 0;
    }
    uVar1 = drs_fo_tabul_word_psize(*(int *)(param_1 + 0x5c),param_2,param_3,param_4,param_5,param_6);
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_tabul_sort() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121577-121707 @ 0008d2c4
  // original_name: drs_fo_tabul_sort
  #if 0
  std::uint64_t drs_fo_tabul_sort(DrsError *param_1,line *param_2,DrsListT *param_3)

  {
    std::uint32_t uVar1;
    int *piVar2;
    char *pcVar3;
    long lVar4;
    int iVar5;
    std::uint64_t uVar6;
    long lVar7;
    int iVar8;
    long lVar9;
    std::uint64_t uVar10;
    long lVar11;
    std::uint64_t uVar12;
    
    uVar1 = *(std::uint32_t *)(param_2 + 0x70);
    if (((int)(uVar1 * 0xc) < 1) ||
       (piVar2 = (int *)_malloc_with_hook(uVar1 * 0xc), piVar2 == (int *)0x0)) {
      pcVar3 = operator_new(0x20);
      builtin_strncpy(pcVar3,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar3);
      operator_delete(pcVar3);
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_2 + 100);
    if (iVar8 == -1) {
      if (uVar1 != 0) goto LAB_0008d484;
    }
    else {
      uVar6 = 0;
      lVar4 = 0;
      lVar7 = *(long *)param_3;
      uVar10 = (*(long *)(param_3 + 8) - lVar7 >> 2) * -0x5555555555555555;
      lVar11 = *(long *)(param_3 + 0x40);
      do {
        uVar12 = (std::uint64_t)iVar8;
        if (uVar10 < uVar12 || uVar10 - uVar12 == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = 0;
          if (*(char *)(lVar7 + uVar12 * 0xc + 8) != '\0') {
            lVar9 = lVar11 + uVar12 * 0x48;
          }
        }
        piVar2[uVar6] = 0;
        iVar5 = (int)uVar6;
        piVar2[iVar5 + 1] = (int)lVar4;
        piVar2[iVar5 + 2] = iVar8;
        if ((int)uVar1 <= lVar4) goto LAB_0008d484;
        lVar4 = lVar4 + 1;
        iVar8 = *(int *)(lVar9 + 0x40);
        uVar6 = (std::uint64_t)(iVar5 + 3);
      } while (iVar8 != -1);
      if ((std::uint32_t)lVar4 != uVar1) {
  LAB_0008d484:
        _free_with_hook(piVar2);
        return 0xffffffff;
      }
    }
    iVar8 = *(int *)(param_2 + 0x5c);
    if (iVar8 != -1) {
      lVar4 = *(long *)(param_3 + 0x40);
      if ((int)uVar1 < 1) {
        iVar5 = 0;
        do {
          lVar7 = lVar4 + (long)iVar8 * 0x48;
          if (0 < *(int *)(lVar7 + 0x20)) {
            iVar5 = iVar5 + 1;
          }
          *piVar2 = iVar5;
          iVar8 = *(int *)(lVar7 + 0x38);
        } while (iVar8 != -1);
      }
      else {
        iVar5 = 0;
        do {
          uVar6 = 0;
          if (0 < *(int *)(lVar4 + (long)iVar8 * 0x48 + 0x20)) {
            iVar5 = iVar5 + 1;
          }
          do {
            uVar10 = uVar6;
            if (iVar8 == piVar2[(int)uVar6 + 2]) break;
            uVar6 = uVar6 + 3;
            uVar10 = (std::uint64_t)(uVar1 * 3);
          } while ((std::uint64_t)uVar1 * 3 != uVar6);
          piVar2[uVar10 & 0xffffffff] = iVar5;
          iVar8 = *(int *)(lVar4 + (long)iVar8 * 0x48 + 0x38);
        } while (iVar8 != -1);
      }
    }
    _qsort(piVar2,(long)(int)uVar1,0xc,(int *)compare3);
    uVar10 = (std::uint64_t)piVar2[2];
    *(int *)(param_2 + 100) = piVar2[2];
    lVar4 = *(long *)param_3;
    uVar6 = (*(long *)(param_3 + 8) - lVar4 >> 2) * -0x5555555555555555;
    if ((uVar6 < uVar10 || uVar6 - uVar10 == 0) || (*(char *)(lVar4 + uVar10 * 0xc + 8) == '\0')) {
      lVar7 = 0;
    }
    else {
      lVar7 = *(long *)(param_3 + 0x40) + uVar10 * 0x48;
    }
    if (1 < (int)uVar1) {
      lVar9 = *(long *)(param_3 + 0x40);
      lVar11 = (std::uint64_t)uVar1 - 1;
      uVar10 = 5;
      do {
        while( true ) {
          uVar12 = (std::uint64_t)piVar2[uVar10 & 0xffffffff];
          *(int *)(lVar7 + 0x40) = piVar2[uVar10 & 0xffffffff];
          if (uVar12 <= uVar6 && uVar6 - uVar12 != 0) break;
          lVar7 = 0;
          uVar10 = uVar10 + 3;
          lVar11 = lVar11 + -1;
          if (lVar11 == 0) goto LAB_0008d588;
        }
        lVar7 = 0;
        if (*(char *)(lVar4 + uVar12 * 0xc + 8) != '\0') {
          lVar7 = lVar9 + uVar12 * 0x48;
        }
        uVar10 = uVar10 + 3;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
  LAB_0008d588:
    *(std::uint32_t *)(lVar7 + 0x40) = 0xffffffff;
    _free_with_hook(piVar2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t compare3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121716-121738 @ 0008d5c8
  // original_name: compare3
  #if 0
  std::uint32_t compare3(void *param_1,void *param_2)

  {
    std::uint32_t uVar1;
    
    if (*(int *)param_1 < *(int *)param_2) {
      return 0xffffffff;
    }
    if (*(int *)param_2 < *(int *)param_1) {
      return 1;
    }
    if (*(int *)((long)param_1 + 4) < *(int *)((long)param_2 + 4)) {
      return 0xffffffff;
    }
    if (*(int *)((long)param_2 + 4) < *(int *)((long)param_1 + 4)) {
      return 1;
    }
    uVar1 = 0xffffffff;
    if (*(int *)((long)param_2 + 8) <= *(int *)((long)param_1 + 8)) {
      uVar1 = (std::uint32_t)(*(int *)((long)param_2 + 8) < *(int *)((long)param_1 + 8));
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121748-121757 @ 0008d62c
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121766-121777 @ 0008d678
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_fo_thickness() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:121787-122194 @ 0008d6a4
  // original_name: drs_fo_thickness
  #if 0
  std::uint64_t
  drs_fo_thickness(DrsError *param_1,std::uint8_t *param_2,int param_3,int param_4,int param_5,
                  DrsListT *param_6,DrsListT *param_7,DrsListT *param_8)

  {
    std::uint32_t uVar1;
    int iVar2;
    int iVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    byte bVar6;
    short sVar7;
    short sVar8;
    short sVar9;
    short sVar10;
    short sVar11;
    short sVar12;
    std::uint8_t uVar13;
    short sVar14;
    short sVar15;
    bool bVar16;
    int iVar17;
    int iVar18;
    void *pvVar19;
    std::uint64_t uVar20;
    int iVar21;
    std::uint32_t uVar22;
    std::uint64_t uVar23;
    long lVar24;
    std::uint64_t uVar25;
    std::uint64_t uVar26;
    short *psVar27;
    std::uint64_t uVar28;
    long lVar29;
    std::uint32_t uVar30;
    long lVar31;
    short *psVar32;
    short *psVar33;
    short *psVar34;
    byte *pbVar35;
    short *psVar36;
    short *psVar37;
    std::uint16_t *puVar38;
    std::uint64_t uVar39;
    short *psVar40;
    long lVar41;
    short *psVar42;
    int *in_stack_ffffffffffffff48;
    std::uint32_t local_74;
    int local_70;
    int local_6c;
    int local_68;
    int local_64;
    
    iVar18 = *(int *)(param_7 + 0x1c);
    while (iVar18 != -1) {
      lVar31 = *(long *)(param_7 + 0x40);
      lVar41 = lVar31 + (long)iVar18 * 0x70;
      local_74 = (std::uint32_t)*(byte *)(lVar41 + 0x56);
      psVar42 = (short *)(lVar41 + 0x12);
      psVar34 = (short *)(lVar41 + 8);
      psVar40 = (short *)(lVar41 + 10);
      psVar37 = (short *)(lVar41 + 0x10);
      iVar21 = (int)*(short *)(*(long *)(param_6 + 0x28) + (long)*(int *)(lVar41 + 0x30) * 0x7c + 0x36
                              );
      iVar17 = drs_fo_thick_vert(param_2,param_4,param_5,iVar21,(int)&local_74,(int *)(long)*psVar34,
                                 (int)*psVar40,(int)*psVar37,(int)*psVar42,(int)&local_64,&local_68,
                                 in_stack_ffffffffffffff48);
      if (iVar17 < 0) goto LAB_0008dcc8;
      lVar24 = (long)iVar18;
      psVar36 = (short *)(lVar31 + lVar24 * 0x70 + 0xc);
      sVar11 = *psVar36;
      if (local_64 < sVar11) {
        *psVar34 = (short)local_64;
      }
      psVar27 = (short *)(lVar31 + lVar24 * 0x70 + 0x14);
      sVar12 = *psVar27;
      if (local_68 < sVar12) {
        *psVar37 = (short)local_68;
      }
      *(byte *)(lVar41 + 0x56) = (byte)local_74;
      lVar41 = lVar31 + lVar24 * 0x70;
      local_74 = (std::uint32_t)*(byte *)(lVar41 + 0x57);
      psVar33 = (short *)(lVar41 + 0x16);
      psVar32 = (short *)(lVar41 + 0xe);
      iVar18 = drs_fo_thick_vert(param_2,param_4,param_5,iVar21,(int)&local_74,(int *)(long)sVar11,
                                 (int)*psVar32,(int)sVar12,(int)*psVar33,(int)&local_64,&local_68,
                                 in_stack_ffffffffffffff48);
      if (iVar18 < 0) goto LAB_0008dcc8;
      sVar11 = *psVar34;
      if (sVar11 < local_64) {
        *psVar36 = (short)local_64;
      }
      if (*psVar37 < local_68) {
        *psVar27 = (short)local_68;
      }
      *(byte *)(lVar41 + 0x57) = (byte)local_74;
      pbVar35 = (byte *)(lVar31 + lVar24 * 0x70 + 0x58);
      local_74 = (std::uint32_t)*pbVar35;
      iVar18 = drs_fo_thick_horz(param_2,param_3,param_5,iVar21,(int)&local_74,(int *)(long)sVar11,
                                 (int)*psVar40,(int)*psVar36,(int)*psVar32,(int)&local_6c,&local_70,
                                 in_stack_ffffffffffffff48);
      if (iVar18 < 0) goto LAB_0008dcc8;
      if (local_6c < *psVar32) {
        *psVar40 = (short)local_6c;
      }
      sVar11 = *psVar33;
      if (local_70 < sVar11) {
        *psVar32 = (short)local_70;
      }
      *pbVar35 = (byte)local_74;
      pbVar35 = (byte *)(lVar31 + lVar24 * 0x70 + 0x59);
      local_74 = (std::uint32_t)*pbVar35;
      iVar18 = drs_fo_thick_horz(param_2,param_3,param_5,iVar21,(int)&local_74,(int *)(long)*psVar37,
                                 (int)*psVar42,(int)*psVar27,(int)sVar11,(int)&local_6c,&local_70,
                                 in_stack_ffffffffffffff48);
      if (iVar18 < 0) goto LAB_0008dcc8;
      if (*psVar40 < local_6c) {
        sVar11 = (short)local_6c;
        *psVar42 = sVar11;
      }
      else {
        sVar11 = *psVar42;
      }
      if (sVar11 < local_70) {
        *psVar33 = (short)local_70;
      }
      *pbVar35 = (byte)local_74;
      iVar18 = *(int *)(*(long *)param_7 + lVar24 * 0xc + 4);
    }
    pvVar19 = (void *)_malloc_with_hook(0x400);
    if (pvVar19 == (void *)0x0) {
  LAB_0008dcc8:
      uVar20 = 0xffffffff;
    }
    else {
      _bzero(pvVar19,0x400);
      iVar18 = *(int *)(param_7 + 0x1c);
      if (iVar18 != -1) {
        lVar31 = *(long *)(param_7 + 0x40);
        lVar41 = *(long *)param_7;
        do {
          lVar24 = (long)iVar18;
          uVar28 = (std::uint64_t)*(byte *)(lVar31 + (long)iVar18 * 0x70 + 0x56);
          if (uVar28 != 0) {
            lVar29 = uVar28 * 4;
            *(int *)((long)pvVar19 + lVar29) = *(int *)((long)pvVar19 + lVar29) + 1;
          }
          uVar28 = (std::uint64_t)*(byte *)(lVar31 + lVar24 * 0x70 + 0x57);
          if (uVar28 != 0) {
            lVar29 = uVar28 * 4;
            *(int *)((long)pvVar19 + lVar29) = *(int *)((long)pvVar19 + lVar29) + 1;
          }
          uVar28 = (std::uint64_t)*(byte *)(lVar31 + lVar24 * 0x70 + 0x58);
          if (uVar28 != 0) {
            lVar29 = uVar28 * 4;
            *(int *)((long)pvVar19 + lVar29) = *(int *)((long)pvVar19 + lVar29) + 1;
          }
          uVar28 = (std::uint64_t)*(byte *)(lVar31 + lVar24 * 0x70 + 0x59);
          if (uVar28 != 0) {
            lVar29 = uVar28 * 4;
            *(int *)((long)pvVar19 + lVar29) = *(int *)((long)pvVar19 + lVar29) + 1;
          }
          iVar18 = *(int *)(lVar41 + lVar24 * 0xc + 4);
        } while (iVar18 != -1);
      }
      uVar28 = 1;
      do {
        if (*(int *)((long)pvVar19 + uVar28 * 4) != 0) break;
        uVar28 = uVar28 + 1;
      } while (uVar28 != 0x100);
      uVar23 = 0xff;
      do {
        if (*(int *)((long)pvVar19 + uVar23 * 4) != 0) goto LAB_0008da4c;
        iVar18 = (int)uVar23;
        uVar30 = iVar18 - 1;
        uVar23 = (std::uint64_t)uVar30;
      } while (iVar18 != 0 && uVar30 != 0);
      uVar23 = 0;
  LAB_0008da4c:
      uVar30 = (std::uint32_t)uVar28;
      if ((int)uVar30 <= (int)uVar23) {
        uVar1 = (int)uVar23 + 1;
        lVar31 = *(long *)param_7;
        uVar39 = (*(long *)(param_7 + 8) - lVar31 >> 2) * -0x5555555555555555;
        uVar28 = uVar28 & 0xffffffff;
        uVar26 = uVar23;
        uVar25 = uVar28;
        iVar18 = 0;
        while( true ) {
          do {
            iVar17 = *(int *)((long)pvVar19 + uVar25 * 4);
            uVar22 = (std::uint32_t)uVar25;
            if (iVar17 <= iVar18) {
              uVar22 = (std::uint32_t)uVar26;
            }
            if (iVar17 <= iVar18) {
              iVar17 = iVar18;
            }
            bVar16 = uVar25 < uVar23;
            uVar26 = (std::uint64_t)uVar22;
            uVar25 = uVar25 + 1;
            iVar18 = iVar17;
          } while (bVar16);
          if (iVar17 == 0) break;
          iVar18 = *(int *)(param_7 + 0x1c);
          if (iVar18 != -1) {
            lVar41 = *(long *)(param_7 + 0x40);
            do {
              uVar26 = (std::uint64_t)iVar18;
              uVar13 = (std::uint8_t)uVar22;
              if (uVar39 < uVar26 || uVar39 - uVar26 == 0) {
                lVar24 = 0;
                bVar6 = segment_command_00000020.filesize._6_1_;
              }
              else {
                lVar24 = 0;
                if (*(char *)(lVar31 + uVar26 * 0xc + 8) != '\0') {
                  lVar24 = lVar41 + uVar26 * 0x70;
                }
                bVar6 = *(byte *)(lVar24 + 0x56);
              }
              if (bVar6 != 0) {
                iVar17 = bVar6 - uVar22;
                iVar18 = -iVar17;
                if (-1 < iVar17) {
                  iVar18 = iVar17;
                }
                if (iVar18 < 2) {
                  *(std::uint8_t *)(lVar24 + 0x56) = uVar13;
                }
              }
              if (*(byte *)(lVar24 + 0x57) != 0) {
                iVar17 = *(byte *)(lVar24 + 0x57) - uVar22;
                iVar18 = -iVar17;
                if (-1 < iVar17) {
                  iVar18 = iVar17;
                }
                if (iVar18 < 2) {
                  *(std::uint8_t *)(lVar24 + 0x57) = uVar13;
                }
              }
              if (*(byte *)(lVar24 + 0x58) != 0) {
                iVar17 = *(byte *)(lVar24 + 0x58) - uVar22;
                iVar18 = -iVar17;
                if (-1 < iVar17) {
                  iVar18 = iVar17;
                }
                if (iVar18 < 2) {
                  *(std::uint8_t *)(lVar24 + 0x58) = uVar13;
                }
              }
              if (*(byte *)(lVar24 + 0x59) != 0) {
                iVar17 = *(byte *)(lVar24 + 0x59) - uVar22;
                iVar18 = -iVar17;
                if (-1 < iVar17) {
                  iVar18 = iVar17;
                }
                if (iVar18 < 2) {
                  *(std::uint8_t *)(lVar24 + 0x59) = uVar13;
                }
              }
              iVar18 = *(int *)(lVar31 + uVar26 * 0xc + 4);
            } while (iVar18 != -1);
          }
          iVar18 = 0;
          uVar4 = uVar22 - 1;
          if ((int)uVar22 <= (int)uVar30) {
            uVar4 = uVar30;
          }
          uVar5 = uVar1;
          if ((int)(uVar22 + 2) <= (int)uVar1) {
            uVar5 = uVar22 + 2;
          }
          uVar26 = (std::uint64_t)uVar4;
          uVar25 = uVar28;
          if ((int)uVar4 < (int)uVar5) {
            uVar26 = -(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar4 << 2;
            _bzero((void *)((long)pvVar19 + uVar26),
                   (-(std::uint64_t)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar5 << 2) - uVar26);
            iVar18 = 0;
            uVar26 = (std::uint64_t)uVar5;
          }
        }
      }
      _free_with_hook(pvVar19);
      iVar18 = *(int *)(param_8 + 0x1c);
      if (iVar18 != -1) {
        lVar31 = *(long *)param_8;
        do {
          uVar23 = (std::uint64_t)iVar18;
          uVar28 = (*(long *)(param_8 + 8) - lVar31 >> 2) * -0x5555555555555555;
          if ((uVar28 < uVar23 || uVar28 - uVar23 == 0) ||
             (*(char *)(lVar31 + uVar23 * 0xc + 8) == '\0')) {
            lVar31 = 0;
          }
          else {
            lVar31 = *(long *)(param_8 + 0x40) + uVar23 * 0x30;
          }
          sVar11 = *(short *)(lVar31 + 0x12);
          sVar12 = *(short *)(lVar31 + 0x16);
          iVar18 = (int)*(short *)(lVar31 + 0x1e) + (int)*(short *)(lVar31 + 0x1a);
          iVar17 = (iVar18 - sVar11) - (int)sVar12;
          if (iVar17 < 0) {
            iVar17 = iVar17 + 1;
          }
          psVar34 = (short *)(lVar31 + 0x26);
          sVar14 = (short)(iVar17 >> 1);
          *psVar34 = sVar14;
          sVar7 = *(short *)(lVar31 + 0x14);
          sVar8 = *(short *)(lVar31 + 0x10);
          sVar9 = *(short *)(lVar31 + 0x1c);
          sVar10 = *(short *)(lVar31 + 0x18);
          iVar21 = (((int)sVar7 - (int)sVar8) + (int)sVar9) - (int)sVar10;
          if (iVar21 < 0) {
            iVar21 = iVar21 + 1;
          }
          sVar15 = (short)(iVar21 >> 1);
          *(short *)(lVar31 + 0x28) = sVar15;
          iVar21 = (int)sVar8 + (int)sVar7;
          iVar2 = (int)sVar10 + (int)sVar9;
          uVar30 = iVar2 + iVar21;
          uVar1 = uVar30 + 3;
          if (-1 < (int)uVar30) {
            uVar1 = uVar30;
          }
          *(std::uint16_t *)(lVar31 + 0x22) = (short)(uVar1 >> 2);
          iVar3 = (int)sVar12 + (int)sVar11;
          uVar30 = iVar3 + iVar18;
          uVar1 = uVar30 + 3;
          if (-1 < (int)uVar30) {
            uVar1 = uVar30;
          }
          puVar38 = (std::uint16_t *)(lVar31 + 0x24);
          *puVar38 = (short)(uVar1 >> 2);
          if ((int)sVar15 < (iVar17 << 0xf) >> 0x10) {
            local_74 = (std::uint32_t)sVar15;
            if (iVar21 < 0) {
              iVar21 = iVar21 + 1;
            }
            *(short *)(lVar31 + 8) = (short)(iVar21 >> 1);
            if (iVar2 < 0) {
              iVar2 = iVar2 + 1;
            }
            *(short *)(lVar31 + 10) = (short)(iVar2 >> 1);
            if (iVar3 < 0) {
              iVar3 = iVar3 + 1;
            }
            *(short *)(lVar31 + 0xc) = (short)(iVar3 >> 1);
            if (iVar18 < 0) {
              iVar18 = iVar18 + 1;
            }
            *(short *)(lVar31 + 0xe) = (short)(iVar18 >> 1);
            iVar18 = drs_fo_thick_vert(param_2,param_4,param_5,(int)*(short *)(lVar31 + 0x2e),
                                       (int)&local_74,(int *)(std::uint64_t)(std::uint32_t)(iVar21 >> 1),iVar3 >> 1,
                                       iVar2 >> 1,iVar18 >> 1,(int)&local_64,&local_68,
                                       in_stack_ffffffffffffff48);
            if (iVar18 < 0) goto LAB_0008dcc8;
            *(short *)(lVar31 + 8) = (short)local_64;
            *(short *)(lVar31 + 10) = (short)local_68;
            uVar30 = local_68 + local_64;
            psVar34 = (short *)(lVar31 + 0x28);
            puVar38 = (std::uint16_t *)(lVar31 + 0x22);
          }
          else {
            local_74 = (std::uint32_t)sVar14;
            iVar18 = (int)sVar10 + (int)sVar8;
            if (iVar18 < 0) {
              iVar18 = iVar18 + 1;
            }
            *(short *)(lVar31 + 8) = (short)(iVar18 >> 1);
            iVar17 = (int)sVar9 + (int)sVar7;
            if (iVar17 < 0) {
              iVar17 = iVar17 + 1;
            }
            *(short *)(lVar31 + 10) = (short)(iVar17 >> 1);
            iVar21 = (int)sVar11 + (int)*(short *)(lVar31 + 0x1a);
            if (iVar21 < 0) {
              iVar21 = iVar21 + 1;
            }
            *(short *)(lVar31 + 0xc) = (short)(iVar21 >> 1);
            iVar2 = (int)sVar12 + (int)*(short *)(lVar31 + 0x1e);
            if (iVar2 < 0) {
              iVar2 = iVar2 + 1;
            }
            *(short *)(lVar31 + 0xe) = (short)(iVar2 >> 1);
            iVar18 = drs_fo_thick_horz(param_2,param_3,param_5,(int)*(short *)(lVar31 + 0x2e),
                                       (int)&local_74,(int *)(std::uint64_t)(std::uint32_t)(iVar18 >> 1),iVar21 >> 1,
                                       iVar17 >> 1,iVar2 >> 1,(int)&local_6c,&local_70,
                                       in_stack_ffffffffffffff48);
            if (iVar18 < 0) goto LAB_0008dcc8;
            *(short *)(lVar31 + 0xc) = (short)local_6c;
            *(short *)(lVar31 + 0xe) = (short)local_70;
            uVar30 = local_70 + local_6c;
          }
          if ((int)uVar30 < 0) {
            uVar30 = uVar30 + 1;
          }
          *puVar38 = (short)(uVar30 >> 1);
          *psVar34 = (short)local_74;
          lVar31 = *(long *)param_8;
          iVar18 = *(int *)(lVar31 + uVar23 * 0xc + 4);
        } while (iVar18 != -1);
      }
      uVar20 = 0;
    }
    return uVar20;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_thick_vert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:122203-122884 @ 0008de68
  // original_name: drs_fo_thick_vert
  #if 0
  std::uint64_t
  drs_fo_thick_vert(std::uint8_t *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                   int param_7,int param_8,int param_9,int param_10,int *param_11,int *param_12)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    int iVar5;
    std::uint64_t uVar6;
    int *piVar7;
    int *piVar8;
    std::uint32_t uVar9;
    int iVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    int *piVar13;
    std::uint64_t uVar14;
    long lVar15;
    long lVar16;
    std::uint64_t uVar17;
    long lVar18;
    long lVar19;
    long lVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int iVar28;
    int iVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    std::uint32_t in_stack_0000000c;
    
    uVar9 = (std::uint32_t)param_6;
    piVar8 = (int *)(std::uint64_t)(std::uint32_t)param_5;
    *(std::uint32_t *)CONCAT44(in_stack_0000000c,param_10) = uVar9;
    *param_11 = param_8;
    iVar22 = *piVar8;
    if (iVar22 == 0) {
  LAB_0008e86c:
      uVar6 = 0;
    }
    else {
      iVar5 = param_9 - param_7;
      if (param_7 <= param_9) {
        if (iVar5 == 0) {
          *piVar8 = 1;
          return 0;
        }
        iVar1 = iVar22 + 2;
        if (-1 < iVar22 + 1) {
          iVar1 = iVar22 + 1;
        }
        iVar1 = iVar1 >> 1;
        if (iVar1 < 5) {
          iVar1 = 4;
        }
        *piVar8 = 0;
        uVar11 = (std::uint64_t)(std::uint32_t)(iVar1 << 1);
        uVar12 = uVar11 << 2;
        if ((0 < (int)uVar12) &&
           (piVar7 = (int *)_malloc_with_hook(uVar12 & 0xfffffff8), piVar7 != (int *)0x0)) {
          iVar22 = param_8 - uVar9;
          if (param_4 == 0) {
            if (param_9 <= param_7) goto LAB_0008e114;
            lVar20 = (long)param_7;
            lVar18 = (long)param_3;
            _bzero(piVar7,uVar12);
            iVar10 = 0;
            lVar19 = (long)param_9;
            lVar15 = lVar20;
            do {
              iVar21 = 0;
              if (iVar5 != 0) {
                iVar21 = (((int)lVar15 - param_7) * iVar22) / iVar5;
              }
              uVar4 = (iVar21 + uVar9) - iVar1;
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              uVar2 = param_2;
              if ((int)uVar4 <= param_2) {
                uVar2 = uVar4;
              }
              uVar4 = iVar21 + uVar9 + iVar1;
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              uVar3 = param_2;
              if ((int)uVar4 <= param_2) {
                uVar3 = uVar4;
              }
              if ((int)uVar2 < (int)uVar3) {
                lVar16 = (long)(int)uVar2;
                piVar13 = piVar7;
                do {
                  iVar23 = (int)lVar16;
                  iVar21 = iVar23 + 7;
                  if (-1 < iVar23) {
                    iVar21 = iVar23;
                  }
                  if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                      param_1[(long)(iVar21 >> 3) + lVar15 * lVar18]) != 0) {
                    *piVar13 = *piVar13 + 1;
                    iVar10 = iVar10 + 1;
                  }
                  lVar16 = lVar16 + 1;
                  piVar13 = piVar13 + 1;
                } while (lVar16 < (int)uVar3);
              }
              lVar15 = lVar15 + 1;
            } while (lVar15 != lVar19);
            if (iVar10 != 0) {
              uVar17 = uVar11 & 0x7ffffff8;
              iVar24 = 2;
              iVar25 = 3;
              iVar21 = 0;
              iVar23 = 1;
              piVar13 = piVar7 + 4;
              iVar26 = 0;
              iVar27 = 0;
              iVar28 = 0;
              iVar29 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar32 = 0;
              iVar33 = 0;
              uVar14 = uVar17;
              do {
                iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar21;
                iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar23;
                iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar24;
                iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar25;
                iVar30 = iVar30 + (int)*(std::uint64_t *)piVar13 * (iVar21 + 4);
                iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar23 + 4);
                iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar24 + 4);
                iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) * (iVar25 + 4);
                iVar21 = iVar21 + 8;
                iVar23 = iVar23 + 8;
                iVar24 = iVar24 + 8;
                iVar25 = iVar25 + 8;
                piVar13 = piVar13 + 8;
                uVar14 = uVar14 - 8;
              } while (uVar14 != 0);
              iVar21 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
              uVar14 = uVar17;
              if (uVar17 != uVar11) {
                do {
                  iVar21 = iVar21 + piVar7[uVar14] * (int)uVar14;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < uVar11);
              }
              iVar23 = 0;
              if (iVar10 != 0) {
                iVar23 = iVar21 / iVar10;
              }
              if (iVar23 != iVar1) {
                uVar4 = iVar23 + (uVar9 - iVar1);
                uVar2 = iVar23 + (param_8 - iVar1);
                uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                uVar9 = param_2;
                if ((int)uVar4 <= param_2) {
                  uVar9 = uVar4;
                }
                uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                param_8 = param_2;
                if ((int)uVar2 <= param_2) {
                  param_8 = uVar2;
                }
                _bzero(piVar7,uVar12);
                iVar10 = 0;
                lVar15 = lVar20;
                do {
                  iVar21 = 0;
                  if (iVar5 != 0) {
                    iVar21 = (((int)lVar15 - param_7) * iVar22) / iVar5;
                  }
                  uVar4 = (iVar21 + uVar9) - iVar1;
                  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                  uVar2 = param_2;
                  if ((int)uVar4 <= param_2) {
                    uVar2 = uVar4;
                  }
                  uVar4 = iVar21 + uVar9 + iVar1;
                  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                  uVar3 = param_2;
                  if ((int)uVar4 <= param_2) {
                    uVar3 = uVar4;
                  }
                  if ((int)uVar2 < (int)uVar3) {
                    lVar16 = (long)(int)uVar2;
                    piVar13 = piVar7;
                    do {
                      iVar23 = (int)lVar16;
                      iVar21 = iVar23 + 7;
                      if (-1 < iVar23) {
                        iVar21 = iVar23;
                      }
                      if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                          param_1[(long)(iVar21 >> 3) + lVar15 * lVar18]) != 0) {
                        *piVar13 = *piVar13 + 1;
                        iVar10 = iVar10 + 1;
                      }
                      lVar16 = lVar16 + 1;
                      piVar13 = piVar13 + 1;
                    } while (lVar16 < (int)uVar3);
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 != lVar19);
                if (iVar10 != 0) {
                  uVar14 = uVar11 & 0x7ffffff8;
                  iVar24 = 2;
                  iVar25 = 3;
                  iVar21 = 0;
                  iVar23 = 1;
                  piVar13 = piVar7 + 4;
                  iVar26 = 0;
                  iVar27 = 0;
                  iVar28 = 0;
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar31 = 0;
                  iVar32 = 0;
                  iVar33 = 0;
                  do {
                    iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar21;
                    iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar23;
                    iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar24;
                    iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar25;
                    iVar30 = iVar30 + (int)*(std::uint64_t *)piVar13 * (iVar21 + 4);
                    iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar23 + 4);
                    iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar24 + 4);
                    iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) *
                                      (iVar25 + 4);
                    iVar21 = iVar21 + 8;
                    iVar23 = iVar23 + 8;
                    iVar24 = iVar24 + 8;
                    iVar25 = iVar25 + 8;
                    piVar13 = piVar13 + 8;
                    uVar17 = uVar17 - 8;
                  } while (uVar17 != 0);
                  iVar21 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
                  if (uVar14 != uVar11) {
                    do {
                      iVar21 = iVar21 + piVar7[uVar14] * (int)uVar14;
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < uVar11);
                  }
                  iVar23 = 0;
                  if (iVar10 != 0) {
                    iVar23 = iVar21 / iVar10;
                  }
                  if (iVar23 != iVar1) {
                    uVar4 = iVar23 + (uVar9 - iVar1);
                    uVar2 = iVar23 + (param_8 - iVar1);
                    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                    uVar9 = param_2;
                    if ((int)uVar4 <= param_2) {
                      uVar9 = uVar4;
                    }
                    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                    param_8 = param_2;
                    if ((int)uVar2 <= param_2) {
                      param_8 = uVar2;
                    }
                    _bzero(piVar7,uVar12);
                    iVar10 = 0;
                    do {
                      iVar21 = 0;
                      if (iVar5 != 0) {
                        iVar21 = (((int)lVar20 - param_7) * iVar22) / iVar5;
                      }
                      uVar4 = (iVar21 + uVar9) - iVar1;
                      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                      uVar2 = param_2;
                      if ((int)uVar4 <= param_2) {
                        uVar2 = uVar4;
                      }
                      uVar4 = iVar21 + uVar9 + iVar1;
                      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                      uVar3 = param_2;
                      if ((int)uVar4 <= param_2) {
                        uVar3 = uVar4;
                      }
                      if ((int)uVar2 < (int)uVar3) {
                        lVar15 = (long)(int)uVar2;
                        piVar13 = piVar7;
                        do {
                          iVar23 = (int)lVar15;
                          iVar21 = iVar23 + 7;
                          if (-1 < iVar23) {
                            iVar21 = iVar23;
                          }
                          if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                              param_1[(long)(iVar21 >> 3) + lVar20 * lVar18]) != 0) {
                            *piVar13 = *piVar13 + 1;
                            iVar10 = iVar10 + 1;
                          }
                          lVar15 = lVar15 + 1;
                          piVar13 = piVar13 + 1;
                        } while (lVar15 < (int)uVar3);
                      }
                      lVar20 = lVar20 + 1;
                    } while (lVar20 != lVar19);
                    if (iVar10 != 0) {
                      uVar12 = uVar11 & 0x7ffffff8;
                      iVar23 = 2;
                      iVar24 = 3;
                      iVar22 = 0;
                      iVar21 = 1;
                      piVar13 = piVar7 + 4;
                      iVar25 = 0;
                      iVar26 = 0;
                      iVar27 = 0;
                      iVar28 = 0;
                      iVar29 = 0;
                      iVar30 = 0;
                      iVar31 = 0;
                      iVar32 = 0;
                      uVar14 = uVar12;
                      do {
                        iVar25 = iVar25 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar22;
                        iVar26 = iVar26 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar21
                        ;
                        iVar27 = iVar27 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar23;
                        iVar28 = iVar28 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar24
                        ;
                        iVar29 = iVar29 + (int)*(std::uint64_t *)piVar13 * (iVar22 + 4);
                        iVar30 = iVar30 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar21 + 4);
                        iVar31 = iVar31 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar23 + 4);
                        iVar32 = iVar32 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) *
                                          (iVar24 + 4);
                        iVar22 = iVar22 + 8;
                        iVar21 = iVar21 + 8;
                        iVar23 = iVar23 + 8;
                        iVar24 = iVar24 + 8;
                        piVar13 = piVar13 + 8;
                        uVar14 = uVar14 - 8;
                      } while (uVar14 != 0);
                      iVar22 = iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28;
                      if (uVar12 != uVar11) {
                        do {
                          iVar22 = iVar22 + piVar7[uVar12] * (int)uVar12;
                          uVar12 = uVar12 + 1;
                        } while (uVar12 < uVar11);
                      }
                      goto LAB_0008e810;
                    }
                  }
                }
              }
            }
          }
          else if (param_7 < param_9) {
            lVar20 = (long)param_7;
            lVar18 = (long)param_3;
            _bzero(piVar7,uVar12);
            iVar10 = 0;
            lVar19 = (long)param_9;
            lVar15 = lVar20;
            do {
              iVar21 = 0;
              if (iVar5 != 0) {
                iVar21 = (((int)lVar15 - param_7) * iVar22) / iVar5;
              }
              uVar4 = (iVar21 + uVar9) - iVar1;
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              uVar2 = param_2;
              if ((int)uVar4 <= param_2) {
                uVar2 = uVar4;
              }
              uVar4 = iVar21 + uVar9 + iVar1;
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              uVar3 = param_2;
              if ((int)uVar4 <= param_2) {
                uVar3 = uVar4;
              }
              if ((int)uVar2 < (int)uVar3) {
                lVar16 = (long)(int)uVar2;
                piVar13 = piVar7;
                do {
                  iVar23 = (int)lVar16;
                  iVar21 = iVar23 + 7;
                  if (-1 < iVar23) {
                    iVar21 = iVar23;
                  }
                  if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                      param_1[(long)(iVar21 >> 3) + lVar15 * lVar18]) == 0) {
                    *piVar13 = *piVar13 + 1;
                    iVar10 = iVar10 + 1;
                  }
                  lVar16 = lVar16 + 1;
                  piVar13 = piVar13 + 1;
                } while (lVar16 < (int)uVar3);
              }
              lVar15 = lVar15 + 1;
            } while (lVar15 != lVar19);
            if (iVar10 != 0) {
              uVar17 = uVar11 & 0x7ffffff8;
              iVar24 = 2;
              iVar25 = 3;
              iVar21 = 0;
              iVar23 = 1;
              piVar13 = piVar7 + 4;
              iVar26 = 0;
              iVar27 = 0;
              iVar28 = 0;
              iVar29 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar32 = 0;
              iVar33 = 0;
              uVar14 = uVar17;
              do {
                iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar21;
                iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar23;
                iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar24;
                iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar25;
                iVar30 = iVar30 + (int)*(std::uint64_t *)piVar13 * (iVar21 + 4);
                iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar23 + 4);
                iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar24 + 4);
                iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) * (iVar25 + 4);
                iVar21 = iVar21 + 8;
                iVar23 = iVar23 + 8;
                iVar24 = iVar24 + 8;
                iVar25 = iVar25 + 8;
                piVar13 = piVar13 + 8;
                uVar14 = uVar14 - 8;
              } while (uVar14 != 0);
              iVar21 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
              uVar14 = uVar17;
              if (uVar17 != uVar11) {
                do {
                  iVar21 = iVar21 + piVar7[uVar14] * (int)uVar14;
                  uVar14 = uVar14 + 1;
                } while (uVar14 < uVar11);
              }
              iVar23 = 0;
              if (iVar10 != 0) {
                iVar23 = iVar21 / iVar10;
              }
              if (iVar23 != iVar1) {
                uVar4 = iVar23 + (uVar9 - iVar1);
                uVar2 = iVar23 + (param_8 - iVar1);
                uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                uVar9 = param_2;
                if ((int)uVar4 <= param_2) {
                  uVar9 = uVar4;
                }
                uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                param_8 = param_2;
                if ((int)uVar2 <= param_2) {
                  param_8 = uVar2;
                }
                _bzero(piVar7,uVar12);
                iVar10 = 0;
                lVar15 = lVar20;
                do {
                  iVar21 = 0;
                  if (iVar5 != 0) {
                    iVar21 = (((int)lVar15 - param_7) * iVar22) / iVar5;
                  }
                  uVar4 = (iVar21 + uVar9) - iVar1;
                  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                  uVar2 = param_2;
                  if ((int)uVar4 <= param_2) {
                    uVar2 = uVar4;
                  }
                  uVar4 = iVar21 + uVar9 + iVar1;
                  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                  uVar3 = param_2;
                  if ((int)uVar4 <= param_2) {
                    uVar3 = uVar4;
                  }
                  if ((int)uVar2 < (int)uVar3) {
                    lVar16 = (long)(int)uVar2;
                    piVar13 = piVar7;
                    do {
                      iVar23 = (int)lVar16;
                      iVar21 = iVar23 + 7;
                      if (-1 < iVar23) {
                        iVar21 = iVar23;
                      }
                      if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                          param_1[(long)(iVar21 >> 3) + lVar15 * lVar18]) == 0) {
                        *piVar13 = *piVar13 + 1;
                        iVar10 = iVar10 + 1;
                      }
                      lVar16 = lVar16 + 1;
                      piVar13 = piVar13 + 1;
                    } while (lVar16 < (int)uVar3);
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 != lVar19);
                if (iVar10 != 0) {
                  uVar14 = uVar11 & 0x7ffffff8;
                  iVar24 = 2;
                  iVar25 = 3;
                  iVar21 = 0;
                  iVar23 = 1;
                  piVar13 = piVar7 + 4;
                  iVar26 = 0;
                  iVar27 = 0;
                  iVar28 = 0;
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar31 = 0;
                  iVar32 = 0;
                  iVar33 = 0;
                  do {
                    iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar21;
                    iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar23;
                    iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar24;
                    iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar25;
                    iVar30 = iVar30 + (int)*(std::uint64_t *)piVar13 * (iVar21 + 4);
                    iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar23 + 4);
                    iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar24 + 4);
                    iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) *
                                      (iVar25 + 4);
                    iVar21 = iVar21 + 8;
                    iVar23 = iVar23 + 8;
                    iVar24 = iVar24 + 8;
                    iVar25 = iVar25 + 8;
                    piVar13 = piVar13 + 8;
                    uVar17 = uVar17 - 8;
                  } while (uVar17 != 0);
                  iVar21 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
                  if (uVar14 != uVar11) {
                    do {
                      iVar21 = iVar21 + piVar7[uVar14] * (int)uVar14;
                      uVar14 = uVar14 + 1;
                    } while (uVar14 < uVar11);
                  }
                  iVar23 = 0;
                  if (iVar10 != 0) {
                    iVar23 = iVar21 / iVar10;
                  }
                  if (iVar23 != iVar1) {
                    uVar4 = iVar23 + (uVar9 - iVar1);
                    uVar2 = iVar23 + (param_8 - iVar1);
                    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                    uVar9 = param_2;
                    if ((int)uVar4 <= param_2) {
                      uVar9 = uVar4;
                    }
                    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                    param_8 = param_2;
                    if ((int)uVar2 <= param_2) {
                      param_8 = uVar2;
                    }
                    _bzero(piVar7,uVar12);
                    iVar10 = 0;
                    do {
                      iVar21 = 0;
                      if (iVar5 != 0) {
                        iVar21 = (((int)lVar20 - param_7) * iVar22) / iVar5;
                      }
                      uVar4 = (iVar21 + uVar9) - iVar1;
                      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                      uVar2 = param_2;
                      if ((int)uVar4 <= param_2) {
                        uVar2 = uVar4;
                      }
                      uVar4 = iVar21 + uVar9 + iVar1;
                      uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                      uVar3 = param_2;
                      if ((int)uVar4 <= param_2) {
                        uVar3 = uVar4;
                      }
                      if ((int)uVar2 < (int)uVar3) {
                        lVar15 = (long)(int)uVar2;
                        piVar13 = piVar7;
                        do {
                          iVar23 = (int)lVar15;
                          iVar21 = iVar23 + 7;
                          if (-1 < iVar23) {
                            iVar21 = iVar23;
                          }
                          if ((*(byte *)((long)&v_ubx_mask + (long)(iVar23 % 8)) &
                              param_1[(long)(iVar21 >> 3) + lVar20 * lVar18]) == 0) {
                            *piVar13 = *piVar13 + 1;
                            iVar10 = iVar10 + 1;
                          }
                          lVar15 = lVar15 + 1;
                          piVar13 = piVar13 + 1;
                        } while (lVar15 < (int)uVar3);
                      }
                      lVar20 = lVar20 + 1;
                    } while (lVar20 != lVar19);
                    if (iVar10 != 0) {
                      uVar12 = uVar11 & 0x7ffffff8;
                      iVar23 = 2;
                      iVar24 = 3;
                      iVar22 = 0;
                      iVar21 = 1;
                      piVar13 = piVar7 + 4;
                      iVar25 = 0;
                      iVar26 = 0;
                      iVar27 = 0;
                      iVar28 = 0;
                      iVar29 = 0;
                      iVar30 = 0;
                      iVar31 = 0;
                      iVar32 = 0;
                      uVar14 = uVar12;
                      do {
                        iVar25 = iVar25 + (int)*(std::uint64_t *)(piVar13 + -4) * iVar22;
                        iVar26 = iVar26 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -4) >> 0x20) * iVar21
                        ;
                        iVar27 = iVar27 + (int)*(std::uint64_t *)(piVar13 + -2) * iVar23;
                        iVar28 = iVar28 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + -2) >> 0x20) * iVar24
                        ;
                        iVar29 = iVar29 + (int)*(std::uint64_t *)piVar13 * (iVar22 + 4);
                        iVar30 = iVar30 + (int)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) * (iVar21 + 4);
                        iVar31 = iVar31 + (int)*(std::uint64_t *)(piVar13 + 2) * (iVar23 + 4);
                        iVar32 = iVar32 + (int)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) *
                                          (iVar24 + 4);
                        iVar22 = iVar22 + 8;
                        iVar21 = iVar21 + 8;
                        iVar23 = iVar23 + 8;
                        iVar24 = iVar24 + 8;
                        piVar13 = piVar13 + 8;
                        uVar14 = uVar14 - 8;
                      } while (uVar14 != 0);
                      iVar22 = iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28;
                      if (uVar12 != uVar11) {
                        do {
                          iVar22 = iVar22 + piVar7[uVar12] * (int)uVar12;
                          uVar12 = uVar12 + 1;
                        } while (uVar12 < uVar11);
                      }
  LAB_0008e810:
                      iVar21 = 0;
                      if (iVar10 != 0) {
                        iVar21 = iVar22 / iVar10;
                      }
                      if (iVar21 != iVar1) {
                        uVar4 = iVar21 + (uVar9 - iVar1);
                        uVar2 = iVar21 + (param_8 - iVar1);
                        uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
                        uVar9 = param_2;
                        if ((int)uVar4 <= param_2) {
                          uVar9 = uVar4;
                        }
                        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                        param_8 = param_2;
                        if ((int)uVar2 <= param_2) {
                          param_8 = uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
  LAB_0008e114:
            _bzero(piVar7,uVar12);
            iVar10 = 0;
          }
          *(std::uint32_t *)CONCAT44(in_stack_0000000c,param_10) = uVar9;
          *param_11 = param_8;
          iVar22 = 0;
          if (iVar5 != 0) {
            iVar22 = iVar10 / iVar5;
          }
          if (iVar22 < 2) {
            iVar22 = 1;
          }
          *piVar8 = iVar22;
          _free_with_hook(piVar7);
          goto LAB_0008e86c;
        }
      }
      uVar6 = 0xffffffff;
    }
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_thick_horz() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:122893-123583 @ 0008e890
  // original_name: drs_fo_thick_horz
  #if 0
  std::uint64_t
  drs_fo_thick_horz(std::uint8_t *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                   int param_7,int param_8,int param_9,int param_10,int *param_11,int *param_12)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    byte bVar4;
    std::uint32_t uVar5;
    int iVar6;
    std::uint64_t uVar7;
    int *piVar8;
    int *piVar9;
    int iVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    int *piVar14;
    std::uint64_t uVar15;
    long lVar16;
    byte *pbVar17;
    long lVar18;
    std::uint64_t uVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int iVar28;
    int iVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    std::uint32_t in_stack_0000000c;
    
    iVar23 = (int)param_6;
    piVar9 = (int *)(std::uint64_t)(std::uint32_t)param_5;
    *(std::uint32_t *)CONCAT44(in_stack_0000000c,param_10) = param_7;
    *param_11 = param_9;
    iVar21 = *piVar9;
    if (iVar21 == 0) {
  LAB_0008f2c4:
      uVar7 = 0;
    }
    else {
      uVar15 = (std::uint64_t)param_6 & 0xffffffff;
      iVar6 = param_8 - iVar23;
      if (iVar23 <= param_8) {
        if (iVar6 == 0) {
          *piVar9 = 1;
          return 0;
        }
        iVar1 = iVar21 + 2;
        if (-1 < iVar21 + 1) {
          iVar1 = iVar21 + 1;
        }
        iVar1 = iVar1 >> 1;
        if (iVar1 < 5) {
          iVar1 = 4;
        }
        *piVar9 = 0;
        uVar11 = (std::uint64_t)(std::uint32_t)(iVar1 << 1);
        uVar12 = uVar11 << 2;
        if ((0 < (int)uVar12) &&
           (piVar8 = (int *)_malloc_with_hook(uVar12 & 0xfffffff8), piVar8 != (int *)0x0)) {
          iVar21 = param_9 - param_7;
          if (param_4 == 0) {
            if (param_8 <= iVar23) goto LAB_0008eb34;
            lVar18 = (long)param_3;
            _bzero(piVar8,uVar12);
            iVar10 = 0;
            uVar13 = uVar15;
            do {
              iVar22 = (int)uVar13;
              iVar20 = 0;
              if (iVar6 != 0) {
                iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
              }
              uVar5 = (iVar20 + param_7) - iVar1;
              uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
              uVar2 = param_2;
              if ((int)uVar5 <= param_2) {
                uVar2 = uVar5;
              }
              uVar5 = iVar20 + param_7 + iVar1;
              uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
              uVar3 = param_2;
              if ((int)uVar5 <= param_2) {
                uVar3 = uVar5;
              }
              if ((int)uVar2 < (int)uVar3) {
                iVar20 = iVar22 + 7;
                if (-1 < iVar22) {
                  iVar20 = iVar22;
                }
                bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                lVar16 = (long)(int)uVar2;
                pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                piVar14 = piVar8;
                do {
                  if ((bVar4 & *pbVar17) != 0) {
                    *piVar14 = *piVar14 + 1;
                    iVar10 = iVar10 + 1;
                  }
                  lVar16 = lVar16 + 1;
                  piVar14 = piVar14 + 1;
                  pbVar17 = pbVar17 + lVar18;
                } while (lVar16 < (int)uVar3);
              }
              uVar13 = (std::uint64_t)(iVar22 + 1U);
            } while (iVar22 + 1U != param_8);
            if (iVar10 != 0) {
              uVar19 = uVar11 & 0x7ffffff8;
              iVar24 = 2;
              iVar25 = 3;
              iVar20 = 0;
              iVar22 = 1;
              piVar14 = piVar8 + 4;
              iVar26 = 0;
              iVar27 = 0;
              iVar28 = 0;
              iVar29 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar32 = 0;
              iVar33 = 0;
              uVar13 = uVar19;
              do {
                iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar20;
                iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar22;
                iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar24;
                iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar25;
                iVar30 = iVar30 + (int)*(std::uint64_t *)piVar14 * (iVar20 + 4);
                iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar22 + 4);
                iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar24 + 4);
                iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) * (iVar25 + 4);
                iVar20 = iVar20 + 8;
                iVar22 = iVar22 + 8;
                iVar24 = iVar24 + 8;
                iVar25 = iVar25 + 8;
                piVar14 = piVar14 + 8;
                uVar13 = uVar13 - 8;
              } while (uVar13 != 0);
              iVar20 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
              uVar13 = uVar19;
              if (uVar19 != uVar11) {
                do {
                  iVar20 = iVar20 + piVar8[uVar13] * (int)uVar13;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar11);
              }
              iVar22 = 0;
              if (iVar10 != 0) {
                iVar22 = iVar20 / iVar10;
              }
              if (iVar22 != iVar1) {
                uVar5 = iVar22 + (param_7 - iVar1);
                uVar2 = iVar22 + (param_9 - iVar1);
                uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                param_7 = param_2;
                if ((int)uVar5 <= param_2) {
                  param_7 = uVar5;
                }
                uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                param_9 = param_2;
                if ((int)uVar2 <= param_2) {
                  param_9 = uVar2;
                }
                _bzero(piVar8,uVar12);
                iVar10 = 0;
                uVar13 = uVar15;
                do {
                  iVar22 = (int)uVar13;
                  iVar20 = 0;
                  if (iVar6 != 0) {
                    iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
                  }
                  uVar5 = (iVar20 + param_7) - iVar1;
                  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                  uVar2 = param_2;
                  if ((int)uVar5 <= param_2) {
                    uVar2 = uVar5;
                  }
                  uVar5 = iVar20 + param_7 + iVar1;
                  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                  uVar3 = param_2;
                  if ((int)uVar5 <= param_2) {
                    uVar3 = uVar5;
                  }
                  if ((int)uVar2 < (int)uVar3) {
                    iVar20 = iVar22 + 7;
                    if (-1 < iVar22) {
                      iVar20 = iVar22;
                    }
                    bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                    lVar16 = (long)(int)uVar2;
                    pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                    piVar14 = piVar8;
                    do {
                      if ((bVar4 & *pbVar17) != 0) {
                        *piVar14 = *piVar14 + 1;
                        iVar10 = iVar10 + 1;
                      }
                      lVar16 = lVar16 + 1;
                      piVar14 = piVar14 + 1;
                      pbVar17 = pbVar17 + lVar18;
                    } while (lVar16 < (int)uVar3);
                  }
                  uVar13 = (std::uint64_t)(iVar22 + 1U);
                } while (iVar22 + 1U != param_8);
                if (iVar10 != 0) {
                  uVar13 = uVar11 & 0x7ffffff8;
                  iVar24 = 2;
                  iVar25 = 3;
                  iVar20 = 0;
                  iVar22 = 1;
                  piVar14 = piVar8 + 4;
                  iVar26 = 0;
                  iVar27 = 0;
                  iVar28 = 0;
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar31 = 0;
                  iVar32 = 0;
                  iVar33 = 0;
                  do {
                    iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar20;
                    iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar22;
                    iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar24;
                    iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar25;
                    iVar30 = iVar30 + (int)*(std::uint64_t *)piVar14 * (iVar20 + 4);
                    iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar22 + 4);
                    iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar24 + 4);
                    iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) *
                                      (iVar25 + 4);
                    iVar20 = iVar20 + 8;
                    iVar22 = iVar22 + 8;
                    iVar24 = iVar24 + 8;
                    iVar25 = iVar25 + 8;
                    piVar14 = piVar14 + 8;
                    uVar19 = uVar19 - 8;
                  } while (uVar19 != 0);
                  iVar20 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
                  if (uVar13 != uVar11) {
                    do {
                      iVar20 = iVar20 + piVar8[uVar13] * (int)uVar13;
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar11);
                  }
                  iVar22 = 0;
                  if (iVar10 != 0) {
                    iVar22 = iVar20 / iVar10;
                  }
                  if (iVar22 != iVar1) {
                    uVar5 = iVar22 + (param_7 - iVar1);
                    uVar2 = iVar22 + (param_9 - iVar1);
                    uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                    param_7 = param_2;
                    if ((int)uVar5 <= param_2) {
                      param_7 = uVar5;
                    }
                    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                    param_9 = param_2;
                    if ((int)uVar2 <= param_2) {
                      param_9 = uVar2;
                    }
                    _bzero(piVar8,uVar12);
                    iVar10 = 0;
                    do {
                      iVar22 = (int)uVar15;
                      iVar20 = 0;
                      if (iVar6 != 0) {
                        iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
                      }
                      uVar5 = (iVar20 + param_7) - iVar1;
                      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                      uVar2 = param_2;
                      if ((int)uVar5 <= param_2) {
                        uVar2 = uVar5;
                      }
                      uVar5 = iVar20 + param_7 + iVar1;
                      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                      uVar3 = param_2;
                      if ((int)uVar5 <= param_2) {
                        uVar3 = uVar5;
                      }
                      if ((int)uVar2 < (int)uVar3) {
                        iVar20 = iVar22 + 7;
                        if (-1 < iVar22) {
                          iVar20 = iVar22;
                        }
                        bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                        lVar16 = (long)(int)uVar2;
                        pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                        piVar14 = piVar8;
                        do {
                          if ((bVar4 & *pbVar17) != 0) {
                            *piVar14 = *piVar14 + 1;
                            iVar10 = iVar10 + 1;
                          }
                          lVar16 = lVar16 + 1;
                          piVar14 = piVar14 + 1;
                          pbVar17 = pbVar17 + lVar18;
                        } while (lVar16 < (int)uVar3);
                      }
                      uVar15 = (std::uint64_t)(iVar22 + 1U);
                    } while (iVar22 + 1U != param_8);
                    if (iVar10 != 0) {
                      uVar15 = uVar11 & 0x7ffffff8;
                      iVar20 = 2;
                      iVar22 = 3;
                      iVar21 = 0;
                      iVar23 = 1;
                      piVar14 = piVar8 + 4;
                      iVar24 = 0;
                      iVar25 = 0;
                      iVar26 = 0;
                      iVar27 = 0;
                      iVar28 = 0;
                      iVar29 = 0;
                      iVar30 = 0;
                      iVar31 = 0;
                      uVar12 = uVar15;
                      do {
                        iVar24 = iVar24 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar21;
                        iVar25 = iVar25 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar23
                        ;
                        iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar20;
                        iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar22
                        ;
                        iVar28 = iVar28 + (int)*(std::uint64_t *)piVar14 * (iVar21 + 4);
                        iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar23 + 4);
                        iVar30 = iVar30 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar20 + 4);
                        iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) *
                                          (iVar22 + 4);
                        iVar21 = iVar21 + 8;
                        iVar23 = iVar23 + 8;
                        iVar20 = iVar20 + 8;
                        iVar22 = iVar22 + 8;
                        piVar14 = piVar14 + 8;
                        uVar12 = uVar12 - 8;
                      } while (uVar12 != 0);
                      iVar21 = iVar28 + iVar24 + iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27;
                      if (uVar15 != uVar11) {
                        do {
                          iVar21 = iVar21 + piVar8[uVar15] * (int)uVar15;
                          uVar15 = uVar15 + 1;
                        } while (uVar15 < uVar11);
                      }
                      goto LAB_0008f268;
                    }
                  }
                }
              }
            }
          }
          else if (iVar23 < param_8) {
            lVar18 = (long)param_3;
            _bzero(piVar8,uVar12);
            iVar10 = 0;
            uVar13 = uVar15;
            do {
              iVar22 = (int)uVar13;
              iVar20 = 0;
              if (iVar6 != 0) {
                iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
              }
              uVar5 = (iVar20 + param_7) - iVar1;
              uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
              uVar2 = param_2;
              if ((int)uVar5 <= param_2) {
                uVar2 = uVar5;
              }
              uVar5 = iVar20 + param_7 + iVar1;
              uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
              uVar3 = param_2;
              if ((int)uVar5 <= param_2) {
                uVar3 = uVar5;
              }
              if ((int)uVar2 < (int)uVar3) {
                iVar20 = iVar22 + 7;
                if (-1 < iVar22) {
                  iVar20 = iVar22;
                }
                bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                lVar16 = (long)(int)uVar2;
                pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                piVar14 = piVar8;
                do {
                  if ((bVar4 & *pbVar17) == 0) {
                    *piVar14 = *piVar14 + 1;
                    iVar10 = iVar10 + 1;
                  }
                  lVar16 = lVar16 + 1;
                  piVar14 = piVar14 + 1;
                  pbVar17 = pbVar17 + lVar18;
                } while (lVar16 < (int)uVar3);
              }
              uVar13 = (std::uint64_t)(iVar22 + 1U);
            } while (iVar22 + 1U != param_8);
            if (iVar10 != 0) {
              uVar19 = uVar11 & 0x7ffffff8;
              iVar24 = 2;
              iVar25 = 3;
              iVar20 = 0;
              iVar22 = 1;
              piVar14 = piVar8 + 4;
              iVar26 = 0;
              iVar27 = 0;
              iVar28 = 0;
              iVar29 = 0;
              iVar30 = 0;
              iVar31 = 0;
              iVar32 = 0;
              iVar33 = 0;
              uVar13 = uVar19;
              do {
                iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar20;
                iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar22;
                iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar24;
                iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar25;
                iVar30 = iVar30 + (int)*(std::uint64_t *)piVar14 * (iVar20 + 4);
                iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar22 + 4);
                iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar24 + 4);
                iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) * (iVar25 + 4);
                iVar20 = iVar20 + 8;
                iVar22 = iVar22 + 8;
                iVar24 = iVar24 + 8;
                iVar25 = iVar25 + 8;
                piVar14 = piVar14 + 8;
                uVar13 = uVar13 - 8;
              } while (uVar13 != 0);
              iVar20 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
              uVar13 = uVar19;
              if (uVar19 != uVar11) {
                do {
                  iVar20 = iVar20 + piVar8[uVar13] * (int)uVar13;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar11);
              }
              iVar22 = 0;
              if (iVar10 != 0) {
                iVar22 = iVar20 / iVar10;
              }
              if (iVar22 != iVar1) {
                uVar5 = iVar22 + (param_7 - iVar1);
                uVar2 = iVar22 + (param_9 - iVar1);
                uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                param_7 = param_2;
                if ((int)uVar5 <= param_2) {
                  param_7 = uVar5;
                }
                uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                param_9 = param_2;
                if ((int)uVar2 <= param_2) {
                  param_9 = uVar2;
                }
                _bzero(piVar8,uVar12);
                iVar10 = 0;
                uVar13 = uVar15;
                do {
                  iVar22 = (int)uVar13;
                  iVar20 = 0;
                  if (iVar6 != 0) {
                    iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
                  }
                  uVar5 = (iVar20 + param_7) - iVar1;
                  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                  uVar2 = param_2;
                  if ((int)uVar5 <= param_2) {
                    uVar2 = uVar5;
                  }
                  uVar5 = iVar20 + param_7 + iVar1;
                  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                  uVar3 = param_2;
                  if ((int)uVar5 <= param_2) {
                    uVar3 = uVar5;
                  }
                  if ((int)uVar2 < (int)uVar3) {
                    iVar20 = iVar22 + 7;
                    if (-1 < iVar22) {
                      iVar20 = iVar22;
                    }
                    bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                    lVar16 = (long)(int)uVar2;
                    pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                    piVar14 = piVar8;
                    do {
                      if ((bVar4 & *pbVar17) == 0) {
                        *piVar14 = *piVar14 + 1;
                        iVar10 = iVar10 + 1;
                      }
                      lVar16 = lVar16 + 1;
                      piVar14 = piVar14 + 1;
                      pbVar17 = pbVar17 + lVar18;
                    } while (lVar16 < (int)uVar3);
                  }
                  uVar13 = (std::uint64_t)(iVar22 + 1U);
                } while (iVar22 + 1U != param_8);
                if (iVar10 != 0) {
                  uVar13 = uVar11 & 0x7ffffff8;
                  iVar24 = 2;
                  iVar25 = 3;
                  iVar20 = 0;
                  iVar22 = 1;
                  piVar14 = piVar8 + 4;
                  iVar26 = 0;
                  iVar27 = 0;
                  iVar28 = 0;
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar31 = 0;
                  iVar32 = 0;
                  iVar33 = 0;
                  do {
                    iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar20;
                    iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar22;
                    iVar28 = iVar28 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar24;
                    iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar25;
                    iVar30 = iVar30 + (int)*(std::uint64_t *)piVar14 * (iVar20 + 4);
                    iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar22 + 4);
                    iVar32 = iVar32 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar24 + 4);
                    iVar33 = iVar33 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) *
                                      (iVar25 + 4);
                    iVar20 = iVar20 + 8;
                    iVar22 = iVar22 + 8;
                    iVar24 = iVar24 + 8;
                    iVar25 = iVar25 + 8;
                    piVar14 = piVar14 + 8;
                    uVar19 = uVar19 - 8;
                  } while (uVar19 != 0);
                  iVar20 = iVar30 + iVar26 + iVar31 + iVar27 + iVar32 + iVar28 + iVar33 + iVar29;
                  if (uVar13 != uVar11) {
                    do {
                      iVar20 = iVar20 + piVar8[uVar13] * (int)uVar13;
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar11);
                  }
                  iVar22 = 0;
                  if (iVar10 != 0) {
                    iVar22 = iVar20 / iVar10;
                  }
                  if (iVar22 != iVar1) {
                    uVar5 = iVar22 + (param_7 - iVar1);
                    uVar2 = iVar22 + (param_9 - iVar1);
                    uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                    param_7 = param_2;
                    if ((int)uVar5 <= param_2) {
                      param_7 = uVar5;
                    }
                    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                    param_9 = param_2;
                    if ((int)uVar2 <= param_2) {
                      param_9 = uVar2;
                    }
                    _bzero(piVar8,uVar12);
                    iVar10 = 0;
                    do {
                      iVar22 = (int)uVar15;
                      iVar20 = 0;
                      if (iVar6 != 0) {
                        iVar20 = ((iVar22 - iVar23) * iVar21) / iVar6;
                      }
                      uVar5 = (iVar20 + param_7) - iVar1;
                      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                      uVar2 = param_2;
                      if ((int)uVar5 <= param_2) {
                        uVar2 = uVar5;
                      }
                      uVar5 = iVar20 + param_7 + iVar1;
                      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                      uVar3 = param_2;
                      if ((int)uVar5 <= param_2) {
                        uVar3 = uVar5;
                      }
                      if ((int)uVar2 < (int)uVar3) {
                        iVar20 = iVar22 + 7;
                        if (-1 < iVar22) {
                          iVar20 = iVar22;
                        }
                        bVar4 = *(byte *)((long)&v_ubx_mask + (long)(iVar22 % 8));
                        lVar16 = (long)(int)uVar2;
                        pbVar17 = param_1 + lVar18 * lVar16 + (long)(iVar20 >> 3);
                        piVar14 = piVar8;
                        do {
                          if ((bVar4 & *pbVar17) == 0) {
                            *piVar14 = *piVar14 + 1;
                            iVar10 = iVar10 + 1;
                          }
                          lVar16 = lVar16 + 1;
                          piVar14 = piVar14 + 1;
                          pbVar17 = pbVar17 + lVar18;
                        } while (lVar16 < (int)uVar3);
                      }
                      uVar15 = (std::uint64_t)(iVar22 + 1U);
                    } while (iVar22 + 1U != param_8);
                    if (iVar10 != 0) {
                      uVar15 = uVar11 & 0x7ffffff8;
                      iVar20 = 2;
                      iVar22 = 3;
                      iVar21 = 0;
                      iVar23 = 1;
                      piVar14 = piVar8 + 4;
                      iVar24 = 0;
                      iVar25 = 0;
                      iVar26 = 0;
                      iVar27 = 0;
                      iVar28 = 0;
                      iVar29 = 0;
                      iVar30 = 0;
                      iVar31 = 0;
                      uVar12 = uVar15;
                      do {
                        iVar24 = iVar24 + (int)*(std::uint64_t *)(piVar14 + -4) * iVar21;
                        iVar25 = iVar25 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -4) >> 0x20) * iVar23
                        ;
                        iVar26 = iVar26 + (int)*(std::uint64_t *)(piVar14 + -2) * iVar20;
                        iVar27 = iVar27 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + -2) >> 0x20) * iVar22
                        ;
                        iVar28 = iVar28 + (int)*(std::uint64_t *)piVar14 * (iVar21 + 4);
                        iVar29 = iVar29 + (int)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20) * (iVar23 + 4);
                        iVar30 = iVar30 + (int)*(std::uint64_t *)(piVar14 + 2) * (iVar20 + 4);
                        iVar31 = iVar31 + (int)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20) *
                                          (iVar22 + 4);
                        iVar21 = iVar21 + 8;
                        iVar23 = iVar23 + 8;
                        iVar20 = iVar20 + 8;
                        iVar22 = iVar22 + 8;
                        piVar14 = piVar14 + 8;
                        uVar12 = uVar12 - 8;
                      } while (uVar12 != 0);
                      iVar21 = iVar28 + iVar24 + iVar29 + iVar25 + iVar30 + iVar26 + iVar31 + iVar27;
                      if (uVar15 != uVar11) {
                        do {
                          iVar21 = iVar21 + piVar8[uVar15] * (int)uVar15;
                          uVar15 = uVar15 + 1;
                        } while (uVar15 < uVar11);
                      }
  LAB_0008f268:
                      iVar23 = 0;
                      if (iVar10 != 0) {
                        iVar23 = iVar21 / iVar10;
                      }
                      if (iVar23 != iVar1) {
                        uVar5 = iVar23 + (param_7 - iVar1);
                        uVar2 = iVar23 + (param_9 - iVar1);
                        uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
                        param_7 = param_2;
                        if ((int)uVar5 <= param_2) {
                          param_7 = uVar5;
                        }
                        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
                        param_9 = param_2;
                        if ((int)uVar2 <= param_2) {
                          param_9 = uVar2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
  LAB_0008eb34:
            _bzero(piVar8,uVar12);
            iVar10 = 0;
          }
          *(std::uint32_t *)CONCAT44(in_stack_0000000c,param_10) = param_7;
          *param_11 = param_9;
          iVar21 = 0;
          if (iVar6 != 0) {
            iVar21 = iVar10 / iVar6;
          }
          if (iVar21 < 2) {
            iVar21 = 1;
          }
          *piVar9 = iVar21;
          _free_with_hook(piVar8);
          goto LAB_0008f2c4;
        }
      }
      uVar7 = 0xffffffff;
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:123594-124979 @ 0008f2e8
  // original_name: drs_fo_zones
  #if 0
  std::uint64_t
  drs_fo_zones(DrsError *param_1,DrsListT *param_2,DrsListT *param_3,DrsListT *param_4,
              DrsListT *param_5,DrsListT *param_6)

  {
    vector *pvVar1;
    short sVar2;
    std::uint32_t uVar3;
    bool bVar4;
    bool bVar5;
    bool bVar6;
    int iVar7;
    int iVar8;
    stt_lobjects *psVar9;
    void *pvVar10;
    int *piVar11;
    char *pcVar12;
    int iVar13;
    std::uint64_t uVar14;
    short sVar15;
    short sVar16;
    std::uint32_t uVar17;
    short sVar18;
    short sVar19;
    std::uint32_t *puVar20;
    short sVar21;
    short sVar22;
    vector *pvVar23;
    short sVar24;
    short sVar25;
    int iVar26;
    int iVar27;
    std::uint32_t uVar28;
    long lVar29;
    std::uint64_t uVar30;
    long lVar31;
    long lVar32;
    long lVar33;
    long lVar34;
    int iVar35;
    std::uint64_t uVar36;
    long lVar37;
    std::uint64_t *puVar38;
    long lVar39;
    short *psVar40;
    int iVar41;
    int iVar42;
    int iVar43;
    std::uint64_t uVar44;
    long lVar45;
    int iVar46;
    short *psVar47;
    int iVar48;
    int iVar49;
    std::uint64_t uVar50;
    int iVar51;
    int iVar52;
    std::uint64_t uVar53;
    short *local_80;
    short *local_78;
    std::uint64_t local_70;
    int local_64;
    
    iVar7 = *(int *)(param_2 + 0x1c);
    if (iVar7 != -1) {
      lVar29 = *(long *)param_2;
      uVar30 = (*(long *)(param_2 + 8) - lVar29 >> 2) * -0x5555555555555555;
      lVar31 = *(long *)(param_2 + 0x40);
      lVar32 = *(long *)param_6;
      lVar34 = *(long *)(param_6 + 0x40);
      lVar33 = *(long *)param_4;
      uVar36 = (*(long *)(param_4 + 8) - lVar33 >> 2) * -0x5555555555555555;
      lVar37 = *(long *)(param_5 + 0x40);
      do {
        uVar14 = (std::uint64_t)iVar7;
        if (uVar30 < uVar14 || uVar30 - uVar14 == 0) {
          lVar39 = 0;
          sVar25 = segment_command_00000020.segname._10_2_;
          if (segment_command_00000020.segname._10_2_ == 3) goto LAB_0008f378;
  LAB_0008f3f0:
          if (sVar25 == 2) {
            if (0 < *(int *)(lVar39 + 100)) {
              iVar7 = *(int *)(lVar39 + 0x60);
              if (iVar7 == -1) {
                sVar22 = -0x8000;
                sVar25 = 0x7fff;
                sVar19 = 0x7fff;
                sVar16 = -0x8000;
              }
              else {
                sVar19 = 0x7fff;
                sVar16 = -0x8000;
                sVar22 = -0x8000;
                sVar25 = 0x7fff;
                do {
                  uVar44 = (std::uint64_t)iVar7;
                  if (uVar36 < uVar44 || uVar36 - uVar44 == 0) {
                    psVar40 = (short *)0x0;
                  }
                  else {
                    psVar40 = (short *)0x0;
                    if (*(char *)(lVar33 + uVar44 * 0xc + 8) != '\0') {
                      psVar40 = (short *)(*(long *)(param_4 + 0x40) + uVar44 * 0x70);
                    }
                  }
                  sVar24 = *psVar40;
                  if (sVar25 <= *psVar40) {
                    sVar24 = sVar25;
                  }
                  sVar21 = psVar40[1];
                  if (psVar40[1] <= sVar22) {
                    sVar21 = sVar22;
                  }
                  sVar18 = psVar40[2];
                  if (sVar19 <= psVar40[2]) {
                    sVar18 = sVar19;
                  }
                  sVar15 = psVar40[3];
                  if (psVar40[3] <= sVar16) {
                    sVar15 = sVar16;
                  }
                  iVar7 = *(int *)(psVar40 + 0x16);
                  sVar25 = sVar24;
                  sVar22 = sVar21;
                  sVar19 = sVar18;
                  sVar16 = sVar15;
                  while (iVar7 != -1) {
                    psVar47 = (short *)(*(long *)(param_5 + 0x40) + (long)iVar7 * 0x74);
                    sVar24 = *psVar47;
                    if (sVar25 <= *psVar47) {
                      sVar24 = sVar25;
                    }
                    sVar21 = psVar47[1];
                    if (psVar47[1] <= sVar22) {
                      sVar21 = sVar22;
                    }
                    sVar18 = psVar47[2];
                    if (sVar19 <= psVar47[2]) {
                      sVar18 = sVar19;
                    }
                    sVar15 = psVar47[3];
                    if (psVar47[3] <= sVar16) {
                      sVar15 = sVar16;
                    }
                    sVar25 = sVar24;
                    sVar22 = sVar21;
                    sVar19 = sVar18;
                    sVar16 = sVar15;
                    iVar7 = *(int *)(psVar47 + 0x36);
                  }
                  iVar7 = *(int *)(psVar40 + 0x1a);
                } while (iVar7 != -1);
              }
              *(short *)(lVar39 + 0x20) = sVar25 - *(short *)(lVar39 + 8);
              *(short *)(lVar39 + 0x22) = sVar22 - *(short *)(lVar39 + 10);
              *(short *)(lVar39 + 0x24) = sVar19 - *(short *)(lVar39 + 0xc);
              *(short *)(lVar39 + 0x26) = sVar16 - *(short *)(lVar39 + 0xe);
            }
          }
          else if ((sVar25 == 0) && (0 < *(int *)(lVar39 + 100))) {
            iVar7 = *(int *)(lVar39 + 0x60);
            lVar45 = (long)iVar7;
            while (iVar7 != -1) {
              puVar20 = (std::uint32_t *)(lVar37 + (long)iVar7 * 0x74);
              puVar20[2] = *puVar20;
              iVar7 = puVar20[0x1b];
            }
            psVar40 = (short *)(lVar37 + lVar45 * 0x74);
            sVar25 = *psVar40;
            sVar22 = psVar40[1];
            sVar19 = psVar40[2];
            sVar16 = psVar40[3];
            iVar7 = *(int *)(psVar40 + 0x36);
            sVar24 = sVar25;
            sVar21 = sVar22;
            sVar18 = sVar19;
            sVar15 = sVar16;
            if (iVar7 != -1) {
              do {
                psVar40 = (short *)(lVar37 + (long)iVar7 * 0x74);
                sVar2 = psVar40[3];
                sVar25 = *psVar40;
                if (sVar24 <= *psVar40) {
                  sVar25 = sVar24;
                }
                sVar22 = psVar40[1];
                if (psVar40[1] <= sVar21) {
                  sVar22 = sVar21;
                }
                sVar19 = psVar40[2];
                if (sVar18 <= psVar40[2]) {
                  sVar19 = sVar18;
                }
                sVar16 = sVar2;
                if (sVar2 <= sVar15) {
                  sVar16 = sVar15;
                }
                iVar7 = *(int *)(psVar40 + 0x36);
                sVar24 = sVar25;
                sVar21 = sVar22;
                sVar18 = sVar19;
                sVar15 = sVar16;
              } while (iVar7 != -1);
              *(short *)(lVar39 + 0x26) = sVar2 - *(short *)(lVar39 + 0xe);
            }
            *(short *)(lVar39 + 0x20) = sVar25 - *(short *)(lVar39 + 8);
            *(short *)(lVar39 + 0x22) = sVar22 - *(short *)(lVar39 + 10);
            *(short *)(lVar39 + 0x24) = sVar19 - *(short *)(lVar39 + 0xc);
            *(short *)(lVar39 + 0x26) = sVar16 - *(short *)(lVar39 + 0xe);
          }
        }
        else {
          lVar39 = 0;
          if (*(char *)(lVar29 + uVar14 * 0xc + 8) != '\0') {
            lVar39 = lVar31 + uVar14 * 0x7c;
          }
          sVar25 = *(short *)(lVar39 + 0x32);
          if (*(short *)(lVar39 + 0x32) != 3) goto LAB_0008f3f0;
  LAB_0008f378:
          puVar38 = (std::uint64_t *)0x0;
          if (*(char *)(lVar32 + (long)*(int *)(lVar39 + 0x60) * 0xc + 8) != '\0') {
            puVar38 = (std::uint64_t *)(lVar34 + (long)*(int *)(lVar39 + 0x60) * 0x20);
          }
          uVar50 = *puVar38;
          uVar53 = *(std::uint64_t *)(lVar39 + 8);
          *(std::uint64_t *)(lVar39 + 0x20) =
               CONCAT26((short)((std::uint64_t)uVar50 >> 0x30) - (short)((std::uint64_t)uVar53 >> 0x30),
                        CONCAT24((short)((std::uint64_t)uVar50 >> 0x20) - (short)((std::uint64_t)uVar53 >> 0x20),
                                 CONCAT22((short)((std::uint64_t)uVar50 >> 0x10) -
                                          (short)((std::uint64_t)uVar53 >> 0x10),(short)uVar50 - (short)uVar53
                                         )));
        }
        iVar7 = *(int *)(lVar29 + uVar14 * 0xc + 4);
      } while (iVar7 != -1);
    }
    drs_fo_zones_lines(param_2,param_3,param_4,param_5,param_6);
    psVar9 = (stt_lobjects *)drs_setup_object(0x20,0x3c);
    if (psVar9 == (stt_lobjects *)0x0) {
      pcVar12 = operator_new(0x40);
      builtin_strncpy(pcVar12,"Cannot allocate memory. Fail to setup internal objects.",0x38);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x21,1,pcVar12);
  LAB_0008f86c:
      operator_delete(pcVar12);
      return 0xffffffff;
    }
    iVar7 = drs_alloc_object(psVar9,-2);
    if (iVar7 < 0) {
      drs_upset_object(psVar9);
      pcVar12 = operator_new(0x20);
      builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
      goto LAB_0008f86c;
    }
    lVar29 = *(long *)psVar9 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
    *(std::uint32_t *)(lVar29 + 0x18) = 1;
    *(std::uint64_t *)(lVar29 + 8) = 0x7fff00007fff;
    *(std::uint32_t *)(lVar29 + 0x10) = 0;
    *(std::uint32_t *)(lVar29 + 0x38) = 0xffffffff;
    *(std::uint64_t *)(lVar29 + 0x30) = 0xffffffff00000000;
    iVar8 = *(int *)(param_2 + 0x1c);
    if (iVar8 == -1) {
  LAB_0008f810:
      drs_upset_object(psVar9);
      return 0;
    }
    iVar13 = 0;
    iVar52 = 0;
    iVar51 = 0;
    lVar33 = *(long *)(param_2 + 0x40);
    lVar31 = *(long *)param_2;
    iVar49 = 0x7fff;
    iVar48 = 0x7fff;
    iVar42 = -1;
    do {
      lVar32 = lVar33 + (long)iVar8 * 0x7c;
      pvVar23 = (vector *)(std::uint64_t)*(std::uint16_t *)(lVar32 + 0x32);
      if (*(std::uint16_t *)(lVar32 + 0x32) == 0) {
        iVar27 = (int)*(short *)(lVar32 + 0x20) + (int)*(short *)(lVar32 + 8);
        iVar35 = (int)*(short *)(lVar32 + 0x22) + (int)*(short *)(lVar32 + 10);
        iVar43 = (int)*(short *)(lVar32 + 0xc);
        iVar46 = (int)*(short *)(lVar32 + 0x24);
        iVar26 = (int)*(short *)(lVar32 + 0xe);
        iVar41 = (int)*(short *)(lVar32 + 0x26);
        if (iVar27 < (short)iVar48) {
          *(short *)(lVar29 + 8) = (short)iVar27;
          iVar48 = iVar27;
          if ((short)iVar51 < iVar35) goto LAB_0008f76c;
  LAB_0008f740:
          iVar35 = iVar51;
          if ((int)(short)iVar49 <= iVar46 + iVar43) goto LAB_0008f780;
  LAB_0008f74c:
          iVar49 = iVar46 + iVar43;
          *(short *)(lVar29 + 0xc) = (short)iVar49;
          if ((int)(short)iVar52 < iVar41 + iVar26) {
  LAB_0008f788:
            iVar52 = iVar41 + iVar26;
            *(short *)(lVar29 + 0xe) = (short)iVar52;
          }
        }
        else {
          if (iVar35 <= (short)iVar51) goto LAB_0008f740;
  LAB_0008f76c:
          *(short *)(lVar29 + 10) = (short)iVar35;
          if (iVar46 + iVar43 < (int)(short)iVar49) goto LAB_0008f74c;
  LAB_0008f780:
          if ((int)(short)iVar52 < iVar41 + iVar26) goto LAB_0008f788;
        }
        pvVar23 = (vector *)(lVar33 + (long)iVar42 * 0x7c + 0x68);
        pvVar1 = (vector *)(lVar29 + 0x28);
        if (iVar42 != -1) {
          pvVar1 = pvVar23;
        }
        *(int *)pvVar1 = iVar8;
        *(int *)(lVar29 + 0x2c) = iVar8;
        *(std::uint32_t *)(lVar33 + (long)iVar8 * 0x7c + 0x68) = 0xffffffff;
        iVar13 = iVar13 + 1;
        *(int *)(lVar29 + 0x30) = iVar13;
        iVar42 = iVar8;
        iVar51 = iVar35;
      }
      iVar8 = *(int *)(lVar31 + (long)iVar8 * 0xc + 4);
    } while (iVar8 != -1);
    if (iVar13 == 0) goto LAB_0008f810;
    iVar7 = drs_fo_zones_div_xm(param_1,iVar7,psVar9,param_2,param_5);
    if (iVar7 < 0) {
      drs_upset_object(psVar9);
      iVar7 = 0x634;
      goto LAB_00091228;
    }
    do {
      iVar7 = *(int *)(psVar9 + 0x1c);
      if (iVar7 == -1) break;
      bVar4 = false;
      lVar29 = *(long *)psVar9;
      do {
        lVar33 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
        if (((*(short *)(lVar33 + 0x18) == 1) && (1 < *(int *)(lVar33 + 0x30))) &&
           (*(short *)(lVar33 + 0x1a) == 0)) {
          sVar25 = *(short *)(lVar33 + 8);
          iVar8 = (int)sVar25;
          uVar3 = *(short *)(lVar33 + 10) - iVar8;
          uVar30 = (std::uint64_t)(uVar3 + 1) << 2;
          if (((int)uVar30 < 1) ||
             (pvVar10 = (void *)_malloc_with_hook(uVar30 & 0xfffffffc), pvVar10 == (void *)0x0)) {
            pcVar12 = operator_new(0x20);
            builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar12);
  LAB_00090988:
            operator_delete(pcVar12);
            drs_upset_object(psVar9);
            iVar7 = 0x635;
            goto LAB_00091228;
          }
          _bzero(pvVar10,-(std::uint64_t)(uVar3 + 1 >> 0x1f) & 0xfffffffc00000000 | uVar30);
          iVar13 = *(int *)(lVar33 + 0x28);
          if (iVar13 != -1) {
            lVar29 = *(long *)(param_2 + 0x40);
            iVar42 = iVar13;
            do {
              lVar31 = lVar29 + (long)iVar42 * 0x7c;
              iVar48 = (int)*(short *)(lVar31 + 0x20) + (int)*(short *)(lVar31 + 8);
              iVar51 = (int)*(short *)(lVar31 + 0x22) + (int)*(short *)(lVar31 + 10);
              if (iVar48 < iVar51) {
                lVar32 = (long)iVar48;
                uVar30 = iVar51 - lVar32;
                lVar31 = lVar32;
                if (7 < uVar30) {
                  uVar14 = uVar30 & 0xfffffffffffffff8;
                  lVar31 = uVar14 + lVar32;
                  puVar38 = (std::uint64_t *)((long)pvVar10 + lVar32 * 4 + (long)iVar8 * -4 + 0x10);
                  uVar36 = uVar14;
                  do {
                    puVar38[-1] = CONCAT44((int)((std::uint64_t)puVar38[-1] >> 0x20) + 1,(int)puVar38[-1] + 1)
                    ;
                    puVar38[-2] = CONCAT44((int)((std::uint64_t)puVar38[-2] >> 0x20) + 1,(int)puVar38[-2] + 1)
                    ;
                    puVar38[1] = CONCAT44((int)((std::uint64_t)puVar38[1] >> 0x20) + 1,(int)puVar38[1] + 1);
                    *puVar38 = CONCAT44((int)((std::uint64_t)*puVar38 >> 0x20) + 1,(int)*puVar38 + 1);
                    puVar38 = puVar38 + 4;
                    uVar36 = uVar36 - 8;
                  } while (uVar36 != 0);
                  if (uVar30 == uVar14) goto LAB_0008f93c;
                }
                lVar32 = iVar51 - lVar31;
                piVar11 = (int *)((long)pvVar10 + lVar31 * 4 + (long)iVar8 * -4);
                do {
                  *piVar11 = *piVar11 + 1;
                  lVar32 = lVar32 + -1;
                  piVar11 = piVar11 + 1;
                } while (lVar32 != 0);
              }
  LAB_0008f93c:
              iVar42 = *(int *)(lVar29 + (long)iVar42 * 0x7c + 0x68);
            } while (iVar42 != -1);
          }
          if ((int)uVar3 < 0) {
            if (uVar3 == 0) goto LAB_0008fa1c;
  LAB_0008fba4:
            iVar8 = drs_alloc_object(psVar9,-2);
            if (iVar8 < 0) {
              _free_with_hook(pvVar10);
              pcVar12 = operator_new(0x20);
              builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
              goto LAB_00090988;
            }
            lVar29 = *(long *)psVar9;
            if (lVar29 == 0) {
              lVar33 = 0;
              segment_command_00000020.segname[8] = '\x01';
              segment_command_00000020.segname[9] = '\0';
              segment_command_00000020.segname[10] = '\0';
              segment_command_00000020.segname[0xb] = '\0';
              lVar29 = 0;
              segment_command_00000020.segname._0_4_ = iVar8;
              segment_command_00000020.segname._4_4_ = iVar8;
            }
            else {
              iVar42 = *(int *)(psVar9 + 8);
              lVar33 = lVar29 + (long)iVar42 * (long)iVar7;
              *(int *)(lVar33 + 0x28) = iVar8;
              *(int *)(lVar33 + 0x2c) = iVar8;
              *(std::uint32_t *)(lVar33 + 0x30) = 1;
              lVar29 = lVar29 + (long)iVar42 * (long)iVar8;
            }
            *(short *)(lVar29 + 8) = sVar25;
            *(std::uint16_t *)(lVar29 + 0xc) = *(std::uint16_t *)(lVar33 + 0xe);
            *(std::uint16_t *)(lVar29 + 0xe) = *(std::uint16_t *)(lVar33 + 0xc);
            *(std::uint32_t *)(lVar29 + 0x10) = 0;
            *(int *)(lVar29 + 0x34) = iVar7;
            *(std::uint32_t *)(lVar29 + 0x38) = 0xffffffff;
            *(std::uint64_t *)(lVar29 + 0x28) = 0xffffffffffffffff;
            *(std::uint32_t *)(lVar29 + 0x30) = 0;
            *(std::uint32_t *)(lVar29 + 0x18) = 1;
            if (-1 < (int)uVar3) {
              uVar30 = 0;
              iVar42 = 1;
              do {
                if (iVar42 == 0) {
                  iVar42 = *(int *)((long)pvVar10 + uVar30 * 4);
                  if (iVar42 != 0) {
                    iVar48 = drs_alloc_object(psVar9,-2);
                    if (iVar48 < 0) {
                      _free_with_hook(pvVar10);
                      pcVar12 = operator_new(0x20);
                      builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
                      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
                      goto LAB_00090988;
                    }
                    lVar31 = *(long *)psVar9;
                    iVar42 = *(int *)(psVar9 + 8);
                    lVar33 = 0;
                    if (lVar31 != 0) {
                      lVar33 = lVar31 + (long)iVar42 * (long)iVar7;
                    }
                    *(int *)(lVar33 + 0x2c) = iVar48;
                    *(int *)(lVar33 + 0x30) = *(int *)(lVar33 + 0x30) + 1;
                    *(int *)(lVar31 + iVar42 * iVar8 + 0x38) = iVar48;
                    lVar29 = 0;
                    if (lVar31 != 0) {
                      lVar29 = lVar31 + iVar42 * iVar48;
                    }
                    *(short *)(lVar29 + 8) = sVar25 + (short)uVar30;
                    *(std::uint16_t *)(lVar29 + 0xc) = *(std::uint16_t *)(lVar33 + 0xe);
                    *(std::uint16_t *)(lVar29 + 0xe) = *(std::uint16_t *)(lVar33 + 0xc);
                    *(std::uint32_t *)(lVar29 + 0x10) = 0;
                    *(int *)(lVar29 + 0x34) = iVar7;
                    *(std::uint32_t *)(lVar29 + 0x38) = 0xffffffff;
                    *(std::uint64_t *)(lVar29 + 0x28) = 0xffffffffffffffff;
                    *(std::uint32_t *)(lVar29 + 0x30) = 0;
                    iVar42 = 1;
                    *(std::uint32_t *)(lVar29 + 0x18) = 1;
                    iVar8 = iVar48;
                  }
                }
                else if (iVar42 == 1) {
                  if (*(int *)((long)pvVar10 + uVar30 * 4) == 0) {
                    sVar22 = sVar25 + (short)uVar30;
                    *(short *)(lVar29 + 10) = sVar22;
                    if (iVar13 == -1) {
                      iVar42 = 0;
                    }
                    else {
                      lVar31 = *(long *)param_2;
                      uVar36 = (*(long *)(param_2 + 8) - lVar31 >> 2) * -0x5555555555555555;
                      lVar32 = *(long *)(param_2 + 0x40);
                      sVar19 = *(short *)(lVar29 + 8);
                      iVar42 = iVar13;
                      iVar48 = -1;
                      iVar51 = iVar13;
                      do {
                        while( true ) {
                          iVar49 = iVar42;
                          uVar14 = (std::uint64_t)iVar49;
                          if (uVar36 < uVar14 || uVar36 - uVar14 == 0) {
                            lVar34 = 0;
                          }
                          else {
                            lVar34 = 0;
                            if (*(char *)(lVar31 + uVar14 * 0xc + 8) != '\0') {
                              lVar34 = lVar32 + uVar14 * 0x7c;
                            }
                          }
                          iVar42 = *(int *)(lVar34 + 0x68);
                          if (((int)*(short *)(lVar34 + 0x20) + (int)*(short *)(lVar34 + 8) <
                               (int)sVar19) ||
                             ((int)sVar22 <
                              (int)*(short *)(lVar34 + 0x22) + (int)*(short *)(lVar34 + 10))) break;
                          iVar13 = (int)*(short *)(lVar34 + 0x24) + (int)*(short *)(lVar34 + 0xc);
                          iVar52 = (int)*(short *)(lVar34 + 0x26) + (int)*(short *)(lVar34 + 0xe);
                          if (iVar13 < *(short *)(lVar29 + 0xc)) {
                            *(short *)(lVar29 + 0xc) = (short)iVar13;
                            sVar16 = *(short *)(lVar29 + 0xe);
                          }
                          else {
                            sVar16 = *(short *)(lVar29 + 0xe);
                          }
                          if (sVar16 < iVar52) {
                            *(short *)(lVar29 + 0xe) = (short)iVar52;
                          }
                          iVar13 = iVar42;
                          if (iVar48 != -1) {
                            *(int *)(lVar32 + (long)iVar48 * 0x7c + 0x68) = iVar42;
                            iVar13 = iVar51;
                          }
                          piVar11 = (int *)(lVar29 + 0x28);
                          if (*(int *)(lVar29 + 0x28) != -1) {
                            piVar11 = (int *)(lVar32 + (long)*(int *)(lVar29 + 0x2c) * 0x7c + 0x68);
                          }
                          *piVar11 = iVar49;
                          *(int *)(lVar29 + 0x2c) = iVar49;
                          *(int *)(lVar29 + 0x30) = *(int *)(lVar29 + 0x30) + 1;
                          *(std::uint32_t *)(lVar34 + 0x68) = 0xffffffff;
                          iVar51 = iVar13;
                          if (iVar42 == -1) goto LAB_0008fe7c;
                        }
                        iVar48 = iVar49;
                        iVar13 = iVar51;
                      } while (iVar42 != -1);
  LAB_0008fe7c:
                      iVar42 = 0;
                    }
                  }
                  else {
                    iVar42 = 1;
                  }
                }
                uVar30 = uVar30 + 1;
              } while (uVar30 != uVar3 + 1);
            }
            *(std::uint32_t *)(lVar33 + 0x18) = 0x20000;
            _free_with_hook(pvVar10);
  LAB_0008fea0:
            bVar4 = true;
          }
          else {
            uVar30 = 0;
            do {
              if (*(int *)((long)pvVar10 + uVar30 * 4) == 0) {
                if ((std::uint32_t)uVar30 == uVar3) goto LAB_0008fa1c;
                goto LAB_0008fba4;
              }
              uVar30 = uVar30 + 1;
            } while (uVar3 + 1 != uVar30);
            if (uVar3 + 1 != uVar3) goto LAB_0008fba4;
  LAB_0008fa1c:
            *(std::uint16_t *)(lVar33 + 0x1a) = 1;
            _free_with_hook(pvVar10);
            lVar29 = *(long *)psVar9 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
            sVar25 = *(short *)(lVar29 + 0xc);
            iVar8 = (int)sVar25;
            uVar3 = *(short *)(lVar29 + 0xe) - iVar8;
            uVar30 = (std::uint64_t)(uVar3 + 1) << 2;
            if (((int)uVar30 < 1) ||
               (pvVar10 = (void *)_malloc_with_hook(uVar30 & 0xfffffffc), pvVar10 == (void *)0x0)) {
              pcVar12 = operator_new(0x20);
              builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar12);
  LAB_000909fc:
              operator_delete(pcVar12);
              drs_upset_object(psVar9);
  LAB_00090a10:
              iVar7 = 0x636;
              goto LAB_00091228;
            }
            _bzero(pvVar10,-(std::uint64_t)(uVar3 + 1 >> 0x1f) & 0xfffffffc00000000 | uVar30);
            iVar13 = *(int *)(lVar29 + 0x28);
            if (iVar13 != -1) {
              lVar33 = *(long *)(param_2 + 0x40);
              iVar42 = iVar13;
              do {
                lVar31 = lVar33 + (long)iVar42 * 0x7c;
                iVar48 = (int)*(short *)(lVar31 + 0x24) + (int)*(short *)(lVar31 + 0xc);
                iVar51 = (int)*(short *)(lVar31 + 0x26) + (int)*(short *)(lVar31 + 0xe);
                if (iVar48 < iVar51) {
                  lVar32 = (long)iVar48;
                  uVar30 = iVar51 - lVar32;
                  lVar31 = lVar32;
                  if (7 < uVar30) {
                    uVar14 = uVar30 & 0xfffffffffffffff8;
                    lVar31 = uVar14 + lVar32;
                    puVar38 = (std::uint64_t *)((long)pvVar10 + lVar32 * 4 + (long)iVar8 * -4 + 0x10);
                    uVar36 = uVar14;
                    do {
                      puVar38[-1] = CONCAT44((int)((std::uint64_t)puVar38[-1] >> 0x20) + 1,
                                             (int)puVar38[-1] + 1);
                      puVar38[-2] = CONCAT44((int)((std::uint64_t)puVar38[-2] >> 0x20) + 1,
                                             (int)puVar38[-2] + 1);
                      puVar38[1] = CONCAT44((int)((std::uint64_t)puVar38[1] >> 0x20) + 1,(int)puVar38[1] + 1);
                      *puVar38 = CONCAT44((int)((std::uint64_t)*puVar38 >> 0x20) + 1,(int)*puVar38 + 1);
                      puVar38 = puVar38 + 4;
                      uVar36 = uVar36 - 8;
                    } while (uVar36 != 0);
                    if (uVar30 == uVar14) goto LAB_0008faa0;
                  }
                  lVar32 = iVar51 - lVar31;
                  piVar11 = (int *)((long)pvVar10 + lVar31 * 4 + (long)iVar8 * -4);
                  do {
                    *piVar11 = *piVar11 + 1;
                    lVar32 = lVar32 + -1;
                    piVar11 = piVar11 + 1;
                  } while (lVar32 != 0);
                }
  LAB_0008faa0:
                iVar42 = *(int *)(lVar33 + (long)iVar42 * 0x7c + 0x68);
              } while (iVar42 != -1);
            }
            if (-1 < (int)uVar3) {
              uVar30 = 0;
              uVar28 = uVar3 + 1;
              do {
                if (*(int *)((long)pvVar10 + uVar30 * 4) == 0) {
                  uVar28 = (std::uint32_t)uVar30;
                  break;
                }
                uVar30 = uVar30 + 1;
              } while (uVar28 != uVar30);
              if (uVar28 == uVar3) goto LAB_0008fb80;
  LAB_0008ff44:
              iVar8 = drs_alloc_object(psVar9,-2);
              if (iVar8 < 0) {
                _free_with_hook(pvVar10);
                pcVar12 = operator_new(0x20);
                builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
                goto LAB_000909fc;
              }
              lVar29 = *(long *)psVar9;
              if (lVar29 == 0) {
                lVar33 = 0;
                segment_command_00000020.segname[8] = '\x01';
                segment_command_00000020.segname[9] = '\0';
                segment_command_00000020.segname[10] = '\0';
                segment_command_00000020.segname[0xb] = '\0';
                lVar29 = 0;
                segment_command_00000020.segname._0_4_ = iVar8;
                segment_command_00000020.segname._4_4_ = iVar8;
              }
              else {
                iVar42 = *(int *)(psVar9 + 8);
                lVar33 = lVar29 + (long)iVar42 * (long)iVar7;
                *(int *)(lVar33 + 0x28) = iVar8;
                *(int *)(lVar33 + 0x2c) = iVar8;
                *(std::uint32_t *)(lVar33 + 0x30) = 1;
                lVar29 = lVar29 + (long)iVar42 * (long)iVar8;
              }
              *(short *)(lVar29 + 0xc) = sVar25;
              *(std::uint16_t *)(lVar29 + 8) = *(std::uint16_t *)(lVar33 + 10);
              *(std::uint16_t *)(lVar29 + 10) = *(std::uint16_t *)(lVar33 + 8);
              *(std::uint32_t *)(lVar29 + 0x10) = 0;
              *(int *)(lVar29 + 0x34) = iVar7;
              *(std::uint32_t *)(lVar29 + 0x38) = 0xffffffff;
              *(std::uint64_t *)(lVar29 + 0x28) = 0xffffffffffffffff;
              *(std::uint32_t *)(lVar29 + 0x30) = 0;
              *(std::uint32_t *)(lVar29 + 0x18) = 1;
              if (-1 < (int)uVar3) {
                uVar30 = 0;
                iVar42 = 1;
                do {
                  if (iVar42 == 0) {
                    iVar42 = *(int *)((long)pvVar10 + uVar30 * 4);
                    if (iVar42 != 0) {
                      iVar48 = drs_alloc_object(psVar9,-2);
                      if (iVar48 < 0) {
                        _free_with_hook(pvVar10);
                        pcVar12 = operator_new(0x20);
                        builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
                        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
                        goto LAB_000909fc;
                      }
                      lVar31 = *(long *)psVar9;
                      iVar42 = *(int *)(psVar9 + 8);
                      lVar33 = 0;
                      if (lVar31 != 0) {
                        lVar33 = lVar31 + (long)iVar42 * (long)iVar7;
                      }
                      *(int *)(lVar33 + 0x2c) = iVar48;
                      *(int *)(lVar33 + 0x30) = *(int *)(lVar33 + 0x30) + 1;
                      *(int *)(lVar31 + iVar42 * iVar8 + 0x38) = iVar48;
                      lVar29 = 0;
                      if (lVar31 != 0) {
                        lVar29 = lVar31 + iVar42 * iVar48;
                      }
                      *(short *)(lVar29 + 0xc) = sVar25 + (short)uVar30;
                      *(std::uint16_t *)(lVar29 + 8) = *(std::uint16_t *)(lVar33 + 10);
                      *(std::uint16_t *)(lVar29 + 10) = *(std::uint16_t *)(lVar33 + 8);
                      *(std::uint32_t *)(lVar29 + 0x10) = 0;
                      *(int *)(lVar29 + 0x34) = iVar7;
                      *(std::uint32_t *)(lVar29 + 0x38) = 0xffffffff;
                      *(std::uint64_t *)(lVar29 + 0x28) = 0xffffffffffffffff;
                      *(std::uint32_t *)(lVar29 + 0x30) = 0;
                      iVar42 = 1;
                      *(std::uint32_t *)(lVar29 + 0x18) = 1;
                      iVar8 = iVar48;
                    }
                  }
                  else if (iVar42 == 1) {
                    if (*(int *)((long)pvVar10 + uVar30 * 4) == 0) {
                      sVar22 = sVar25 + (short)uVar30;
                      *(short *)(lVar29 + 0xe) = sVar22;
                      if (iVar13 == -1) {
                        iVar42 = 0;
                      }
                      else {
                        lVar31 = *(long *)param_2;
                        uVar36 = (*(long *)(param_2 + 8) - lVar31 >> 2) * -0x5555555555555555;
                        lVar32 = *(long *)(param_2 + 0x40);
                        sVar19 = *(short *)(lVar29 + 0xc);
                        iVar42 = iVar13;
                        iVar48 = -1;
                        iVar51 = iVar13;
                        do {
                          while( true ) {
                            iVar49 = iVar42;
                            uVar14 = (std::uint64_t)iVar49;
                            if (uVar36 < uVar14 || uVar36 - uVar14 == 0) {
                              lVar34 = 0;
                            }
                            else {
                              lVar34 = 0;
                              if (*(char *)(lVar31 + uVar14 * 0xc + 8) != '\0') {
                                lVar34 = lVar32 + uVar14 * 0x7c;
                              }
                            }
                            iVar42 = *(int *)(lVar34 + 0x68);
                            if (((int)*(short *)(lVar34 + 0x24) + (int)*(short *)(lVar34 + 0xc) <
                                 (int)sVar19) ||
                               ((int)sVar22 <
                                (int)*(short *)(lVar34 + 0x26) + (int)*(short *)(lVar34 + 0xe)))
                            break;
                            iVar13 = (int)*(short *)(lVar34 + 0x20) + (int)*(short *)(lVar34 + 8);
                            iVar52 = (int)*(short *)(lVar34 + 0x22) + (int)*(short *)(lVar34 + 10);
                            if (iVar13 < *(short *)(lVar29 + 8)) {
                              *(short *)(lVar29 + 8) = (short)iVar13;
                              sVar16 = *(short *)(lVar29 + 10);
                            }
                            else {
                              sVar16 = *(short *)(lVar29 + 10);
                            }
                            if (sVar16 < iVar52) {
                              *(short *)(lVar29 + 10) = (short)iVar52;
                            }
                            iVar13 = iVar42;
                            if (iVar48 != -1) {
                              *(int *)(lVar32 + (long)iVar48 * 0x7c + 0x68) = iVar42;
                              iVar13 = iVar51;
                            }
                            piVar11 = (int *)(lVar29 + 0x28);
                            if (*(int *)(lVar29 + 0x28) != -1) {
                              piVar11 = (int *)(lVar32 + (long)*(int *)(lVar29 + 0x2c) * 0x7c + 0x68);
                            }
                            *piVar11 = iVar49;
                            *(int *)(lVar29 + 0x2c) = iVar49;
                            *(int *)(lVar29 + 0x30) = *(int *)(lVar29 + 0x30) + 1;
                            *(std::uint32_t *)(lVar34 + 0x68) = 0xffffffff;
                            iVar51 = iVar13;
                            if (iVar42 == -1) goto LAB_0009021c;
                          }
                          iVar48 = iVar49;
                          iVar13 = iVar51;
                        } while (iVar42 != -1);
  LAB_0009021c:
                        iVar42 = 0;
                      }
                    }
                    else {
                      iVar42 = 1;
                    }
                  }
                  uVar30 = uVar30 + 1;
                } while (uVar30 != uVar3 + 1);
              }
              *(std::uint32_t *)(lVar33 + 0x18) = 0x10000;
              _free_with_hook(pvVar10);
              lVar29 = *(long *)psVar9;
              lVar33 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
              if (2 < *(int *)(lVar33 + 0x30)) {
                iVar8 = *(int *)(lVar33 + 0x28);
                if (iVar8 != -1) {
                  if (lVar29 == 0) goto LAB_00090284;
  LAB_00090274:
                  lVar33 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar8;
                  do {
                    if (*(int *)(lVar33 + 0x38) == -1) break;
                    lVar31 = 0;
                    if (lVar29 != 0) {
                      lVar31 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
                    }
                    lVar32 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar8;
                    iVar13 = *(int *)(lVar32 + 0x38);
                    if (iVar13 != -1) {
                      bVar4 = false;
                      iVar48 = (int)*(short *)(lVar32 + 10);
                      iVar42 = (int)*(short *)(lVar32 + 8);
                      if (lVar29 == 0) goto LAB_000902f0;
  LAB_000902d4:
                      lVar29 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar13;
                      iVar51 = *(int *)(lVar32 + 0x30);
                      iVar49 = iVar42;
                      iVar52 = iVar48;
                      iVar27 = iVar13;
                      do {
                        if ((iVar51 == 1) && (*(int *)(lVar29 + 0x30) == 1)) break;
                        iVar42 = (int)*(short *)(lVar29 + 8);
                        if (iVar49 <= *(short *)(lVar29 + 8)) {
                          iVar42 = iVar49;
                        }
                        iVar48 = (int)*(short *)(lVar29 + 10);
                        if (*(short *)(lVar29 + 10) <= iVar52) {
                          iVar48 = iVar52;
                        }
                        uVar3 = iVar48 - iVar42;
                        uVar30 = (std::uint64_t)(uVar3 + 1) << 2;
                        if ((int)uVar30 < 1) {
  LAB_000907ec:
                          pcVar12 = operator_new(0x20);
                          builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
                          DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar12);
                          operator_delete(pcVar12);
                          drs_upset_object(psVar9);
                          goto LAB_00090a10;
                        }
                        iVar13 = *(int *)(lVar29 + 0x38);
                        pvVar10 = (void *)_malloc_with_hook(uVar30 & 0xfffffffc);
                        if (pvVar10 == (void *)0x0) goto LAB_000907ec;
                        _bzero(pvVar10,-(std::uint64_t)(uVar3 + 1 >> 0x1f) & 0xfffffffc00000000 | uVar30);
                        iVar51 = *(int *)(lVar32 + 0x28);
                        if (iVar51 != -1) {
                          lVar34 = *(long *)(param_2 + 0x40);
                          do {
                            lVar37 = lVar34 + (long)iVar51 * 0x7c;
                            iVar49 = (int)*(short *)(lVar37 + 0x20) + (int)*(short *)(lVar37 + 8);
                            iVar52 = (int)*(short *)(lVar37 + 0x22) + (int)*(short *)(lVar37 + 10);
                            if (iVar49 < iVar52) {
                              lVar39 = (long)iVar49;
                              uVar30 = iVar52 - lVar39;
                              lVar37 = lVar39;
                              if (7 < uVar30) {
                                uVar14 = uVar30 & 0xfffffffffffffff8;
                                lVar37 = uVar14 + lVar39;
                                puVar38 = (std::uint64_t *)
                                          ((long)pvVar10 + lVar39 * 4 + (long)iVar42 * -4 + 0x10);
                                uVar36 = uVar14;
                                do {
                                  puVar38[-1] = CONCAT44((int)((std::uint64_t)puVar38[-1] >> 0x20) + 1,
                                                         (int)puVar38[-1] + 1);
                                  puVar38[-2] = CONCAT44((int)((std::uint64_t)puVar38[-2] >> 0x20) + 1,
                                                         (int)puVar38[-2] + 1);
                                  puVar38[1] = CONCAT44((int)((std::uint64_t)puVar38[1] >> 0x20) + 1,
                                                        (int)puVar38[1] + 1);
                                  *puVar38 = CONCAT44((int)((std::uint64_t)*puVar38 >> 0x20) + 1,
                                                      (int)*puVar38 + 1);
                                  puVar38 = puVar38 + 4;
                                  uVar36 = uVar36 - 8;
                                } while (uVar36 != 0);
                                if (uVar30 == uVar14) goto LAB_00090384;
                              }
                              lVar39 = iVar52 - lVar37;
                              piVar11 = (int *)((long)pvVar10 + lVar37 * 4 + (long)iVar42 * -4);
                              do {
                                *piVar11 = *piVar11 + 1;
                                lVar39 = lVar39 + -1;
                                piVar11 = piVar11 + 1;
                              } while (lVar39 != 0);
                            }
  LAB_00090384:
                            iVar51 = *(int *)(lVar34 + (long)iVar51 * 0x7c + 0x68);
                          } while (iVar51 != -1);
                        }
                        iVar51 = *(int *)(lVar29 + 0x28);
                        if (iVar51 != -1) {
                          lVar34 = *(long *)(param_2 + 0x40);
                          do {
                            lVar37 = lVar34 + (long)iVar51 * 0x7c;
                            iVar49 = (int)*(short *)(lVar37 + 0x20) + (int)*(short *)(lVar37 + 8);
                            iVar52 = (int)*(short *)(lVar37 + 0x22) + (int)*(short *)(lVar37 + 10);
                            if (iVar49 < iVar52) {
                              lVar39 = (long)iVar49;
                              uVar30 = iVar52 - lVar39;
                              lVar37 = lVar39;
                              if (7 < uVar30) {
                                uVar14 = uVar30 & 0xfffffffffffffff8;
                                lVar37 = uVar14 + lVar39;
                                puVar38 = (std::uint64_t *)
                                          ((long)pvVar10 + lVar39 * 4 + (long)iVar42 * -4 + 0x10);
                                uVar36 = uVar14;
                                do {
                                  puVar38[-1] = CONCAT44((int)((std::uint64_t)puVar38[-1] >> 0x20) + 1,
                                                         (int)puVar38[-1] + 1);
                                  puVar38[-2] = CONCAT44((int)((std::uint64_t)puVar38[-2] >> 0x20) + 1,
                                                         (int)puVar38[-2] + 1);
                                  puVar38[1] = CONCAT44((int)((std::uint64_t)puVar38[1] >> 0x20) + 1,
                                                        (int)puVar38[1] + 1);
                                  *puVar38 = CONCAT44((int)((std::uint64_t)*puVar38 >> 0x20) + 1,
                                                      (int)*puVar38 + 1);
                                  puVar38 = puVar38 + 4;
                                  uVar36 = uVar36 - 8;
                                } while (uVar36 != 0);
                                if (uVar30 == uVar14) goto LAB_00090458;
                              }
                              lVar39 = iVar52 - lVar37;
                              piVar11 = (int *)((long)pvVar10 + lVar37 * 4 + (long)iVar42 * -4);
                              do {
                                *piVar11 = *piVar11 + 1;
                                lVar39 = lVar39 + -1;
                                piVar11 = piVar11 + 1;
                              } while (lVar39 != 0);
                            }
  LAB_00090458:
                            iVar51 = *(int *)(lVar34 + (long)iVar51 * 0x7c + 0x68);
                          } while (iVar51 != -1);
                        }
                        if ((int)uVar3 < 0) {
                          uVar30 = 0;
                        }
                        else {
                          uVar36 = 0;
                          do {
                            uVar30 = uVar36;
                            if (*(int *)((long)pvVar10 + uVar36 * 4) == 0) break;
                            bVar5 = uVar36 < uVar3;
                            uVar36 = uVar36 + 1;
                            uVar30 = (std::uint64_t)(uVar3 + 1);
                          } while (bVar5);
                        }
                        _free_with_hook(pvVar10);
                        if ((std::uint32_t)uVar30 == uVar3) {
                          if (bVar4) {
  LAB_000905f0:
                            *(std::uint32_t *)(lVar32 + 0x18) = 1;
                            if (*(int *)(lVar32 + 0x38) != -1) {
                              *(int *)(lVar31 + 0x2c) = iVar8;
                            }
                          }
                          break;
                        }
                        *(std::uint32_t *)
                         (*(long *)(param_2 + 0x40) + (long)*(int *)(lVar32 + 0x2c) * 0x7c + 0x68) =
                             *(std::uint32_t *)(lVar29 + 0x28);
                        *(std::uint32_t *)(lVar32 + 0x2c) = *(std::uint32_t *)(lVar29 + 0x2c);
                        *(int *)(lVar32 + 0x30) = *(int *)(lVar32 + 0x30) + *(int *)(lVar29 + 0x30);
                        *(short *)(lVar32 + 8) = (short)iVar42;
                        *(short *)(lVar32 + 10) = (short)iVar48;
                        *(std::uint16_t *)(lVar32 + 0xe) = *(std::uint16_t *)(lVar29 + 0xe);
                        *(std::uint32_t *)(lVar32 + 0x38) = *(std::uint32_t *)(lVar29 + 0x38);
                        drs_free_object(psVar9,iVar27);
                        *(int *)(lVar31 + 0x30) = *(int *)(lVar31 + 0x30) + -1;
                        if (iVar13 == -1) goto LAB_000905f0;
                        lVar29 = *(long *)psVar9;
                        bVar4 = true;
                        if (lVar29 != 0) goto LAB_000902d4;
  LAB_000902f0:
                        lVar29 = 0;
                        iVar51 = *(int *)(lVar32 + 0x30);
                        iVar49 = iVar42;
                        iVar52 = iVar48;
                        iVar27 = iVar13;
                      } while( true );
                    }
                    iVar8 = *(int *)(lVar33 + 0x38);
                    if (iVar8 == -1) {
                      bVar4 = true;
                      goto LAB_0008feac;
                    }
                    lVar29 = *(long *)psVar9;
                    if (lVar29 != 0) goto LAB_00090274;
  LAB_00090284:
                    lVar33 = 0;
                  } while( true );
                }
                bVar4 = true;
                goto LAB_0008feac;
              }
              goto LAB_0008fea0;
            }
            if (uVar3 != 0) goto LAB_0008ff44;
  LAB_0008fb80:
            *(std::uint16_t *)(lVar29 + 0x1a) = 1;
            _free_with_hook(pvVar10);
          }
  LAB_0008feac:
          lVar29 = *(long *)psVar9;
          lVar33 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar7;
          if (*(short *)(lVar33 + 0x18) != 0) goto LAB_0008fec8;
          iVar8 = *(int *)(lVar33 + 0x28);
          if (iVar8 != -1) {
            do {
              if (lVar29 == 0) {
                lVar29 = 0;
              }
              else {
                lVar29 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar8;
              }
              iVar8 = drs_fo_zones_div_xm(param_1,iVar8,psVar9,param_2,param_5);
              if (iVar8 < 0) {
                errorpath(param_1,0x1aa0,0xc0,0x634);
                drs_upset_object(psVar9);
                iVar7 = 0x633;
                goto LAB_00091228;
              }
              iVar8 = *(int *)(lVar29 + 0x38);
              lVar29 = *(long *)psVar9;
            } while (iVar8 != -1);
            goto LAB_0008fec8;
          }
        }
        else {
  LAB_0008fec8:
          if (lVar29 == 0) break;
        }
        iVar7 = *(int *)(lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar7 + 4);
      } while (iVar7 != -1);
    } while (bVar4);
    lVar29 = *(long *)psVar9;
    iVar7 = drs_nb_objects(psVar9);
    if ((1 < iVar7) && (iVar7 = *(int *)(psVar9 + 0x1c), iVar7 != -1)) {
      lVar33 = *(long *)(param_2 + 0x40);
      lVar31 = *(long *)psVar9;
      if (lVar31 == 0) {
        lVar31 = (long)iVar7;
        if ((((*(short *)(lVar29 + lVar31 * 0x3c + 0x18) == 1) &&
             (*(int *)(lVar29 + lVar31 * 0x3c + 0x30) == 1)) &&
            (lVar32 = (long)*(int *)(lVar29 + lVar31 * 0x3c + 0x34),
            *(short *)(lVar29 + lVar32 * 0x3c + 0x1a) == 1)) &&
           (lVar31 = (long)*(int *)(lVar29 + lVar31 * 0x3c + 0x28),
           *(char *)(lVar33 + lVar31 * 0x7c + 0x3d) != '\x01')) {
          lVar34 = lVar33 + lVar31 * 0x7c;
          psVar40 = (short *)(lVar34 + 0x20);
          sVar22 = *(short *)(lVar34 + 8);
          sVar25 = *(short *)(lVar29 + lVar32 * 0x3c + 0x10);
          if ((int)sVar25 < (int)*psVar40 + (int)sVar22) {
            *psVar40 = sVar25 - sVar22;
          }
          lVar33 = lVar33 + lVar31 * 0x7c;
          psVar40 = (short *)(lVar33 + 0x22);
          sVar22 = *(short *)(lVar33 + 10);
          sVar25 = *(short *)(lVar29 + lVar32 * 0x3c + 0x12);
          if ((int)*psVar40 + (int)sVar22 < (int)sVar25) {
            *psVar40 = sVar25 - sVar22;
          }
        }
      }
      else {
        iVar8 = *(int *)(psVar9 + 8);
        do {
          lVar32 = (long)iVar7;
          if (((*(short *)(lVar29 + (long)iVar7 * 0x3c + 0x18) == 1) &&
              (*(int *)(lVar29 + lVar32 * 0x3c + 0x30) == 1)) &&
             ((lVar34 = (long)*(int *)(lVar29 + lVar32 * 0x3c + 0x34),
              *(short *)(lVar29 + lVar34 * 0x3c + 0x1a) == 1 &&
              (lVar37 = (long)*(int *)(lVar29 + lVar32 * 0x3c + 0x28),
              *(char *)(lVar33 + lVar37 * 0x7c + 0x3d) != '\x01')))) {
            lVar39 = lVar33 + lVar37 * 0x7c;
            psVar40 = (short *)(lVar39 + 0x20);
            sVar22 = *(short *)(lVar39 + 8);
            sVar25 = *(short *)(lVar29 + lVar34 * 0x3c + 0x10);
            if ((int)sVar25 < (int)*psVar40 + (int)sVar22) {
              *psVar40 = sVar25 - sVar22;
            }
            lVar37 = lVar33 + lVar37 * 0x7c;
            psVar40 = (short *)(lVar37 + 0x22);
            sVar22 = *(short *)(lVar37 + 10);
            sVar25 = *(short *)(lVar29 + lVar34 * 0x3c + 0x12);
            if ((int)*psVar40 + (int)sVar22 < (int)sVar25) {
              *psVar40 = sVar25 - sVar22;
            }
          }
          iVar7 = *(int *)(lVar31 + 4 + iVar8 * lVar32);
        } while (iVar7 != -1);
      }
    }
    drs_upset_object(psVar9);
    drs_fo_zones_lines(param_2,param_3,param_4,param_5,param_6);
    psVar9 = (stt_lobjects *)drs_setup_object(0x20,0x3c);
    if (psVar9 == (stt_lobjects *)0x0) {
      pcVar12 = operator_new(0x40);
      builtin_strncpy(pcVar12,"Cannot allocate memory. Fail to setup internal objects.",0x38);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x21,1,pcVar12);
  LAB_00090dd8:
      operator_delete(pcVar12);
    }
    else {
      drs_sg_get_page_margin_bottom(param_2,&local_64);
      iVar7 = *(int *)(param_2 + 0x1c);
      if (iVar7 == -1) {
        lVar29 = *(long *)psVar9;
      }
      else {
        lVar33 = *(long *)param_2;
        do {
          uVar36 = (std::uint64_t)iVar7;
          uVar30 = (*(long *)(param_2 + 8) - lVar33 >> 2) * -0x5555555555555555;
          if ((uVar30 < uVar36 || uVar30 - uVar36 == 0) ||
             (*(char *)(lVar33 + uVar36 * 0xc + 8) == '\0')) {
            lVar33 = 0;
          }
          else {
            lVar33 = *(long *)(param_2 + 0x40) + uVar36 * 0x7c;
          }
          iVar8 = drs_alloc_object(psVar9,-2);
          if (iVar8 < 0) {
            drs_upset_object(psVar9);
            pcVar12 = operator_new(0x20);
            builtin_strncpy(pcVar12,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar12);
            goto LAB_00090dd8;
          }
          lVar29 = *(long *)psVar9;
          lVar31 = lVar29 + (long)*(int *)(psVar9 + 8) * (long)iVar8;
          *(int *)(lVar31 + 0x28) = iVar7;
          *(std::uint32_t *)(lVar31 + 0x34) = 0;
          uVar50 = *(std::uint64_t *)(lVar33 + 8);
          uVar53 = *(std::uint64_t *)(lVar33 + 0x20);
          *(std::uint64_t *)(lVar31 + 8) =
               CONCAT26((short)((std::uint64_t)uVar53 >> 0x30) + (short)((std::uint64_t)uVar50 >> 0x30),
                        CONCAT24((short)((std::uint64_t)uVar53 >> 0x20) + (short)((std::uint64_t)uVar50 >> 0x20),
                                 CONCAT22((short)((std::uint64_t)uVar53 >> 0x10) +
                                          (short)((std::uint64_t)uVar50 >> 0x10),(short)uVar53 + (short)uVar50
                                         )));
          *(std::uint16_t *)(lVar31 + 0x14) = 0;
          *(short *)(lVar31 + 0x16) = (short)local_64;
          lVar33 = *(long *)param_2;
          iVar7 = *(int *)(lVar33 + uVar36 * 0xc + 4);
        } while (iVar7 != -1);
      }
      local_80 = (short *)0x0;
      local_78 = (short *)0x0;
      local_70 = 0;
      iVar7 = drs_fo_zones_runs(param_1,psVar9,param_2,param_3,param_5,(DrsListT *)&local_80,pvVar23);
      if (iVar7 < 0) {
        drs_upset_object(psVar9);
        pcVar12 = operator_new(0x40);
        builtin_strncpy(pcVar12,"Cannot allocate memory. Fail to setup internal objects.",0x38);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x21,1,pcVar12);
        operator_delete(pcVar12);
        bVar4 = true;
      }
      else {
        iVar7 = *(int *)(psVar9 + 0x1c);
        if (iVar7 != -1) {
          lVar32 = (long)iVar7;
          lVar37 = *(long *)param_2;
          lVar31 = *(long *)(param_2 + 0x40);
          lVar34 = *(long *)psVar9;
          lVar33 = lVar34 + 4;
          if (local_80 < local_78) {
            uVar30 = (*(long *)(param_2 + 8) - lVar37 >> 2) * -0x5555555555555555;
            if (lVar34 == 0) {
              iVar8 = *(int *)(lVar29 + lVar32 * 0x3c + 0x28);
              uVar36 = (std::uint64_t)iVar8;
              if (uVar30 < uVar36 || uVar30 - uVar36 == 0) {
                lVar39 = 0;
              }
              else {
                lVar39 = 0;
                if (*(char *)(lVar37 + uVar36 * 0xc + 8) != '\0') {
                  lVar39 = lVar31 + uVar36 * 0x7c;
                }
              }
              lVar37 = lVar29 + lVar32 * 0x3c;
              psVar40 = local_80;
              do {
                if (*(int *)(psVar40 + 4) != iVar8) {
                  bVar4 = false;
                  bVar5 = false;
                  bVar6 = false;
                  if (*(short *)(lVar37 + 0xc) <= psVar40[2]) {
                    iVar13 = (int)*(short *)(lVar37 + 0xe);
                    iVar42 = (int)psVar40[2];
                    bVar6 = SBORROW4(iVar42,iVar13);
                    bVar4 = iVar42 - iVar13 < 0;
                    bVar5 = iVar42 == iVar13;
                  }
                  if (bVar5 || bVar4 != bVar6) {
                    iVar13 = (int)*psVar40 - (int)*(short *)(lVar37 + 10);
                    if (iVar13 < 0) {
                      iVar13 = (int)*(short *)(lVar37 + 8) - (int)psVar40[1];
                    }
                    if (iVar13 < 1) {
                      *(std::uint32_t *)(lVar39 + 0x78) = 1;
                      goto LAB_00090f7c;
                    }
                  }
                }
                psVar40 = psVar40 + 8;
              } while (psVar40 < local_78);
              *(std::uint32_t *)(lVar39 + 0x78) = 0;
            }
            else {
              iVar13 = *(int *)(psVar9 + 8);
              iVar8 = iVar7;
              do {
                iVar42 = *(int *)(lVar29 + (long)iVar8 * 0x3c + 0x28);
                uVar36 = (std::uint64_t)iVar42;
                if (uVar30 < uVar36 || uVar30 - uVar36 == 0) {
                  lVar39 = 0;
                }
                else {
                  lVar39 = 0;
                  if (*(char *)(lVar37 + uVar36 * 0xc + 8) != '\0') {
                    lVar39 = lVar31 + uVar36 * 0x7c;
                  }
                }
                lVar45 = lVar29 + (long)iVar8 * 0x3c;
                psVar40 = local_80;
                do {
                  if (*(int *)(psVar40 + 4) != iVar42) {
                    bVar4 = false;
                    bVar5 = false;
                    bVar6 = false;
                    if (*(short *)(lVar45 + 0xc) <= psVar40[2]) {
                      iVar48 = (int)*(short *)(lVar45 + 0xe);
                      iVar51 = (int)psVar40[2];
                      bVar6 = SBORROW4(iVar51,iVar48);
                      bVar4 = iVar51 - iVar48 < 0;
                      bVar5 = iVar51 == iVar48;
                    }
                    if (bVar5 || bVar4 != bVar6) {
                      iVar48 = (int)*psVar40 - (int)*(short *)(lVar45 + 10);
                      if (iVar48 < 0) {
                        iVar48 = (int)*(short *)(lVar45 + 8) - (int)psVar40[1];
                      }
                      if (iVar48 < 1) {
                        uVar17 = 1;
                        goto LAB_00090cd4;
                      }
                    }
                  }
                  psVar40 = psVar40 + 8;
                } while (psVar40 < local_78);
                uVar17 = 0;
  LAB_00090cd4:
                *(std::uint32_t *)(lVar39 + 0x78) = uVar17;
                iVar8 = *(int *)(lVar33 + (long)iVar13 * (long)iVar8);
              } while (iVar8 != -1);
            }
  LAB_00090f7c:
            if (local_80 < local_78) {
              lVar37 = *(long *)(param_5 + 0x40);
              if (lVar34 == 0) {
                lVar33 = lVar29 + lVar32 * 0x3c;
                iVar7 = (int)*(short *)(lVar33 + 8);
                iVar8 = (int)*(short *)(lVar33 + 10);
                lVar34 = (long)*(int *)(lVar33 + 0x28);
                if (((*(short *)(lVar31 + lVar34 * 0x7c + 0x32) == 0) &&
                    (*(char *)(lVar31 + lVar34 * 0x7c + 0x3d) != '\x01')) &&
                   (0 < *(int *)(lVar31 + lVar34 * 0x7c + 100))) {
                  lVar37 = lVar37 + (long)*(int *)(lVar31 + lVar34 * 0x7c + 0x60) * 0x74;
                  iVar7 = (int)*(short *)(lVar37 + 8);
                  iVar8 = (int)*(short *)(lVar37 + 10);
                }
                lVar29 = lVar29 + lVar32 * 0x3c;
                iVar42 = (int)*(short *)(lVar29 + 0xc);
                iVar13 = iVar42 - *(short *)(lVar29 + 0x14);
                psVar40 = local_80;
                do {
                  iVar48 = iVar13;
                  if (((*(int *)(psVar40 + 4) != *(int *)(lVar33 + 0x28)) &&
                      (iVar51 = iVar42 + ~psVar40[2], -1 < iVar51)) && (iVar51 < iVar13)) {
                    iVar49 = *psVar40 - iVar8;
                    if (iVar49 < 0) {
                      iVar49 = iVar7 - psVar40[1];
                    }
                    iVar48 = iVar51;
                    if (0 < iVar49) {
                      iVar48 = iVar13;
                    }
                  }
                  iVar13 = iVar48;
                  psVar40 = psVar40 + 8;
                } while (psVar40 < local_78);
                *(short *)(lVar31 + lVar34 * 0x7c + 0x2c) = (short)iVar13;
              }
              else {
                iVar8 = *(int *)(psVar9 + 8);
                do {
                  lVar32 = lVar29 + (long)iVar7 * 0x3c;
                  iVar13 = (int)*(short *)(lVar32 + 8);
                  iVar42 = (int)*(short *)(lVar32 + 10);
                  lVar34 = (long)*(int *)(lVar32 + 0x28);
                  if (((*(short *)(lVar31 + lVar34 * 0x7c + 0x32) == 0) &&
                      (*(char *)(lVar31 + lVar34 * 0x7c + 0x3d) != '\x01')) &&
                     (0 < *(int *)(lVar31 + lVar34 * 0x7c + 100))) {
                    lVar39 = lVar37 + (long)*(int *)(lVar31 + lVar34 * 0x7c + 0x60) * 0x74;
                    iVar13 = (int)*(short *)(lVar39 + 8);
                    iVar42 = (int)*(short *)(lVar39 + 10);
                  }
                  lVar39 = lVar29 + (long)iVar7 * 0x3c;
                  iVar51 = (int)*(short *)(lVar39 + 0xc);
                  psVar40 = local_80;
                  iVar48 = iVar51 - *(short *)(lVar39 + 0x14);
                  do {
                    iVar49 = iVar48;
                    if (((*(int *)(psVar40 + 4) != *(int *)(lVar32 + 0x28)) &&
                        (iVar52 = iVar51 + ~psVar40[2], -1 < iVar52)) && (iVar52 < iVar48)) {
                      iVar27 = *psVar40 - iVar42;
                      if (iVar27 < 0) {
                        iVar27 = iVar13 - psVar40[1];
                      }
                      iVar49 = iVar52;
                      if (0 < iVar27) {
                        iVar49 = iVar48;
                      }
                    }
                    psVar40 = psVar40 + 8;
                    iVar48 = iVar49;
                  } while (psVar40 < local_78);
                  *(short *)(lVar31 + lVar34 * 0x7c + 0x2c) = (short)iVar49;
                  iVar7 = *(int *)(lVar33 + (long)iVar8 * (long)iVar7);
                } while (iVar7 != -1);
              }
            }
            else {
              if (lVar34 == 0) goto LAB_000910d0;
              iVar8 = *(int *)(psVar9 + 8);
              do {
                lVar32 = lVar29 + (long)iVar7 * 0x3c;
                *(short *)(lVar31 + (long)*(int *)(lVar32 + 0x28) * 0x7c + 0x2c) =
                     *(short *)(lVar32 + 0xc) - *(short *)(lVar32 + 0x14);
                iVar7 = *(int *)(lVar33 + (long)iVar8 * (long)iVar7);
              } while (iVar7 != -1);
            }
          }
          else {
            if (lVar34 != 0) {
              iVar13 = *(int *)(psVar9 + 8);
              iVar8 = iVar7;
              do {
                lVar45 = (long)*(int *)(lVar29 + (long)iVar8 * 0x3c + 0x28);
                lVar39 = 0;
                if (*(char *)(lVar37 + lVar45 * 0xc + 8) != '\0') {
                  lVar39 = lVar31 + lVar45 * 0x7c;
                }
                *(std::uint32_t *)(lVar39 + 0x78) = 0;
                iVar8 = *(int *)(lVar33 + (long)iVar8 * (long)iVar13);
              } while (iVar8 != -1);
              goto LAB_00090f7c;
            }
            lVar34 = (long)*(int *)(lVar29 + lVar32 * 0x3c + 0x28);
            lVar33 = 0;
            if (*(char *)(lVar37 + lVar34 * 0xc + 8) != '\0') {
              lVar33 = lVar31 + lVar34 * 0x7c;
            }
            *(std::uint32_t *)(lVar33 + 0x78) = 0;
  LAB_000910d0:
            lVar29 = lVar29 + lVar32 * 0x3c;
            *(short *)(lVar31 + (long)*(int *)(lVar29 + 0x28) * 0x7c + 0x2c) =
                 *(short *)(lVar29 + 0xc) - *(short *)(lVar29 + 0x14);
          }
        }
        drs_upset_object(psVar9);
        bVar4 = false;
      }
      if (local_80 != (short *)0x0) {
        local_78 = local_80;
        operator_delete(local_80);
      }
      if (!bVar4) {
        return 0;
      }
    }
    iVar7 = 0x632;
  LAB_00091228:
    errorpath(param_1,0x1aa0,0xc0,iVar7);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_fo_zones_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:124989-125223 @ 00091298
  // original_name: drs_fo_zones_lines
  #if 0
  void drs_fo_zones_lines(DrsListT *param_1,DrsListT *param_2,DrsListT *param_3,DrsListT *param_4,
                         DrsListT *param_5)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    long lVar4;
    long lVar5;
    int iVar6;
    short sVar7;
    short sVar8;
    short sVar9;
    short sVar10;
    short sVar11;
    int iVar12;
    bool bVar13;
    int iVar14;
    long lVar15;
    std::uint64_t uVar16;
    int iVar17;
    std::uint64_t uVar18;
    long lVar19;
    short sVar20;
    short sVar21;
    short sVar22;
    short sVar23;
    short sVar24;
    short sVar25;
    short sVar26;
    short sVar27;
    long lVar28;
    long lVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    long lVar33;
    std::uint64_t uVar34;
    long lVar35;
    int iVar36;
    
    iVar17 = *(int *)(param_1 + 0x1c);
    if (iVar17 != -1) {
      lVar4 = *(long *)param_1;
      lVar5 = *(long *)(param_1 + 8);
      lVar29 = *(long *)(param_1 + 0x40);
      lVar15 = *(long *)(param_4 + 0x40);
      do {
        uVar16 = (std::uint64_t)iVar17;
        if (uVar16 < (std::uint64_t)((lVar5 - lVar4 >> 2) * -0x5555555555555555)) {
          lVar19 = 0;
          if (*(char *)(lVar4 + uVar16 * 0xc + 8) != '\0') {
            lVar19 = lVar29 + uVar16 * 0x7c;
          }
          sVar7 = *(short *)(lVar19 + 0x32);
        }
        else {
          lVar19 = 0;
          sVar7 = segment_command_00000020.segname._10_2_;
        }
        if (((sVar7 == 0) && (*(char *)(lVar19 + 0x3d) != '\x01')) && (0 < *(int *)(lVar19 + 100))) {
          sVar7 = *(short *)(lVar19 + 8);
          sVar8 = *(short *)(lVar19 + 10);
          sVar9 = *(short *)(lVar19 + 0xc);
          sVar10 = *(short *)(lVar19 + 0xe);
          iVar6 = *(int *)(lVar19 + 0x60);
          if (iVar6 != -1) {
            sVar26 = *(short *)(lVar19 + 0x22);
            iVar1 = (int)*(short *)(lVar19 + 0x24) + (int)sVar9;
            iVar2 = (int)*(short *)(lVar19 + 0x26) + (int)sVar10;
            lVar28 = *(long *)param_4;
            uVar34 = (*(long *)(param_4 + 8) - lVar28 >> 2) * -0x5555555555555555;
            iVar30 = (int)*(short *)(lVar19 + 0x20) + (int)sVar7;
            do {
              bVar13 = false;
              lVar33 = *(long *)(param_4 + 0x40);
              iVar32 = 0x7fff;
              iVar36 = iVar6;
              do {
                uVar18 = (std::uint64_t)iVar36;
                iVar31 = iVar32;
                if (uVar34 < uVar18 || uVar34 - uVar18 == 0) {
                  lVar35 = 0;
                  iVar36 = 0;
                  if (iVar30 < 0) goto LAB_000914c0;
                }
                else {
                  lVar35 = 0;
                  if (*(char *)(lVar28 + uVar18 * 0xc + 8) != '\0') {
                    lVar35 = lVar33 + uVar18 * 0x74;
                  }
                  iVar36 = (int)*(short *)(lVar35 + 8);
                  if (iVar30 < iVar36) {
  LAB_000914c0:
                    iVar14 = (int)*(short *)(lVar35 + 6) - (int)*(short *)(lVar35 + 4);
                    if (iVar14 < 0) {
                      iVar14 = iVar14 + 1;
                    }
                    iVar12 = (int)*(short *)(lVar35 + 4) - (iVar14 >> 1);
                    iVar3 = iVar1;
                    if (iVar1 <= iVar12) {
                      iVar3 = iVar12;
                    }
                    iVar14 = (iVar14 >> 1) + (int)*(short *)(lVar35 + 6);
                    iVar12 = iVar2;
                    if (iVar14 <= iVar2) {
                      iVar12 = iVar14;
                    }
                    iVar14 = drs_fo_zones_intersect
                                       (iVar30,iVar36,iVar3,iVar12,iVar17,param_1,param_2,param_3,
                                        param_4,param_5);
                    if (iVar14 == 0) {
                      *(short *)(lVar35 + 8) = (short)iVar30;
                      bVar13 = true;
                    }
                    else {
                      iVar31 = iVar36;
                      if (iVar32 <= iVar36) {
                        iVar31 = iVar32;
                      }
                    }
                  }
                }
                iVar36 = *(int *)(lVar35 + 0x6c);
                iVar32 = iVar31;
              } while (iVar36 != -1);
              iVar30 = iVar31;
            } while (bVar13);
            lVar28 = *(long *)param_4;
            uVar34 = (*(long *)(param_4 + 8) - lVar28 >> 2) * -0x5555555555555555;
            iVar30 = (int)sVar26 + (int)sVar8;
            do {
              bVar13 = false;
              lVar33 = *(long *)(param_4 + 0x40);
              iVar32 = 0;
              iVar36 = iVar6;
              do {
                uVar18 = (std::uint64_t)iVar36;
                iVar31 = iVar32;
                if (uVar34 < uVar18 || uVar34 - uVar18 == 0) {
                  lVar35 = 0;
                  iVar36 = 0;
                  if (0 < iVar30) goto LAB_000915cc;
                }
                else {
                  lVar35 = 0;
                  if (*(char *)(lVar28 + uVar18 * 0xc + 8) != '\0') {
                    lVar35 = lVar33 + uVar18 * 0x74;
                  }
                  iVar36 = (int)*(short *)(lVar35 + 10);
                  if (iVar36 < iVar30) {
  LAB_000915cc:
                    iVar14 = (int)*(short *)(lVar35 + 6) - (int)*(short *)(lVar35 + 4);
                    if (iVar14 < 0) {
                      iVar14 = iVar14 + 1;
                    }
                    iVar12 = (int)*(short *)(lVar35 + 4) - (iVar14 >> 1);
                    iVar3 = iVar1;
                    if (iVar1 <= iVar12) {
                      iVar3 = iVar12;
                    }
                    iVar14 = (iVar14 >> 1) + (int)*(short *)(lVar35 + 6);
                    iVar12 = iVar2;
                    if (iVar14 <= iVar2) {
                      iVar12 = iVar14;
                    }
                    iVar14 = drs_fo_zones_intersect
                                       (iVar36,iVar30,iVar3,iVar12,iVar17,param_1,param_2,param_3,
                                        param_4,param_5);
                    if (iVar14 == 0) {
                      *(short *)(lVar35 + 10) = (short)iVar30;
                      bVar13 = true;
                    }
                    else {
                      iVar31 = iVar36;
                      if (iVar36 <= iVar32) {
                        iVar31 = iVar32;
                      }
                    }
                  }
                }
                iVar36 = *(int *)(lVar35 + 0x6c);
                iVar32 = iVar31;
              } while (iVar36 != -1);
              iVar30 = iVar31;
            } while (bVar13);
          }
          lVar28 = lVar15 + (long)*(int *)(lVar19 + 0x60) * 0x74;
          sVar26 = *(short *)(lVar28 + 8);
          sVar24 = *(short *)(lVar28 + 10);
          sVar22 = *(short *)(lVar28 + 4);
          sVar20 = *(short *)(lVar28 + 6);
          iVar17 = *(int *)(lVar28 + 0x6c);
          sVar27 = sVar26;
          sVar25 = sVar24;
          sVar23 = sVar22;
          sVar21 = sVar20;
          if (iVar17 != -1) {
            do {
              lVar28 = lVar15 + (long)iVar17 * 0x74;
              sVar11 = *(short *)(lVar28 + 6);
              sVar26 = *(short *)(lVar28 + 8);
              if (sVar27 <= *(short *)(lVar28 + 8)) {
                sVar26 = sVar27;
              }
              sVar24 = *(short *)(lVar28 + 10);
              if (*(short *)(lVar28 + 10) <= sVar25) {
                sVar24 = sVar25;
              }
              sVar22 = *(short *)(lVar28 + 4);
              if (sVar23 <= *(short *)(lVar28 + 4)) {
                sVar22 = sVar23;
              }
              sVar20 = sVar11;
              if (sVar11 <= sVar21) {
                sVar20 = sVar21;
              }
              iVar17 = *(int *)(lVar28 + 0x6c);
              sVar27 = sVar26;
              sVar25 = sVar24;
              sVar23 = sVar22;
              sVar21 = sVar20;
            } while (iVar17 != -1);
            *(short *)(lVar19 + 0x26) = sVar11 - sVar10;
          }
          *(short *)(lVar19 + 0x20) = sVar26 - sVar7;
          *(short *)(lVar19 + 0x22) = sVar24 - sVar8;
          *(short *)(lVar19 + 0x24) = sVar22 - sVar9;
          *(short *)(lVar19 + 0x26) = sVar20 - sVar10;
        }
        iVar17 = *(int *)(lVar4 + uVar16 * 0xc + 4);
      } while (iVar17 != -1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_fo_zones_div_xm() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:125232-125410 @ 000916e8
  // original_name: drs_fo_zones_div_xm
  #if 0
  std::uint64_t
  drs_fo_zones_div_xm(DrsError *param_1,int param_2,stt_lobjects *param_3,DrsListT *param_4,
                     DrsListT *param_5)

  {
    long lVar1;
    short sVar2;
    std::uint8_t auVar3 [16];
    int iVar4;
    void *pvVar5;
    long lVar7;
    char *pcVar8;
    long lVar9;
    long lVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    long lVar15;
    std::uint8_t (*pauVar16) [16];
    int *piVar17;
    long lVar18;
    std::uint64_t uVar19;
    long lVar20;
    long lVar21;
    std::uint32_t uVar22;
    std::uint64_t uVar23;
    int iVar24;
    std::uint8_t auVar25 [16];
    std::uint8_t auVar26 [16];
    std::uint64_t uVar6;
    
    lVar20 = *(long *)param_3 + (long)*(int *)(param_3 + 8) * (long)param_2;
    iVar24 = *(int *)(lVar20 + 0x28);
    if (iVar24 != -1) {
      do {
        if (*(char *)(*(long *)(param_4 + 0x40) + (long)iVar24 * 0x7c + 0x3d) == '\x01') {
          *(std::uint32_t *)(lVar20 + 0x10) = *(std::uint32_t *)(lVar20 + 8);
          return 0;
        }
        iVar24 = *(int *)(*(long *)(param_4 + 0x40) + (long)iVar24 * 0x7c + 0x68);
      } while (iVar24 != -1);
    }
    sVar2 = *(short *)(lVar20 + 8);
    lVar21 = (long)sVar2;
    uVar23 = *(short *)(lVar20 + 10) - lVar21;
    uVar19 = uVar23 * 4;
    if (((int)uVar19 < 1) ||
       (pvVar5 = (void *)_malloc_with_hook(uVar19 & 0xfffffffc), pvVar5 == (void *)0x0)) {
      pcVar8 = operator_new(0x20);
      builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar8);
      operator_delete(pcVar8);
      return 0xffffffff;
    }
    _bzero(pvVar5,uVar19);
    iVar24 = *(int *)(lVar20 + 0x28);
    if (iVar24 != -1) {
      lVar15 = *(long *)(param_4 + 0x40);
      lVar1 = *(long *)param_5;
      uVar19 = (*(long *)(param_5 + 8) - lVar1 >> 2) * -0x5555555555555555;
      do {
        iVar4 = *(int *)(lVar15 + (long)iVar24 * 0x7c + 0x60);
        if (iVar4 != -1) {
          lVar18 = *(long *)(param_5 + 0x40);
          do {
            uVar6 = (std::uint64_t)iVar4;
            if (uVar19 < uVar6 || uVar19 - uVar6 == 0) {
              lVar7 = 0;
            }
            else {
              lVar7 = 0;
              if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
                lVar7 = lVar18 + uVar6 * 0x74;
              }
              if (*(short *)(lVar7 + 8) < *(short *)(lVar7 + 10)) {
                lVar12 = (long)(int)*(short *)(lVar7 + 8);
                lVar9 = (long)(int)*(short *)(lVar7 + 10);
                uVar6 = lVar9 - lVar12;
                lVar10 = lVar12;
                if (7 < uVar6) {
                  uVar11 = uVar6 & 0xfffffffffffffff8;
                  lVar10 = uVar11 + lVar12;
                  puVar13 = (std::uint64_t *)((long)pvVar5 + lVar12 * 4 + lVar21 * -4 + 0x10);
                  uVar14 = uVar11;
                  do {
                    auVar25._0_8_ =
                         CONCAT44(*(int *)((long)puVar13 + -0xc) + 1,*(int *)(puVar13 + -2) + 1);
                    auVar25._8_4_ = *(int *)(puVar13 + -1) + 1;
                    auVar25._12_4_ = *(int *)((long)puVar13 + -4) + 1;
                    puVar13[-1] = auVar25._8_8_;
                    puVar13[-2] = auVar25._0_8_;
                    puVar13[1] = CONCAT44((int)((std::uint64_t)puVar13[1] >> 0x20) + 1,(int)puVar13[1] + 1);
                    *puVar13 = CONCAT44((int)((std::uint64_t)*puVar13 >> 0x20) + 1,(int)*puVar13 + 1);
                    puVar13 = puVar13 + 4;
                    uVar14 = uVar14 - 8;
                  } while (uVar14 != 0);
                  if (uVar6 == uVar11) goto LAB_000917f4;
                }
                do {
                  *(int *)((long)pvVar5 + lVar10 * 4 + lVar21 * -4) =
                       *(int *)((long)pvVar5 + lVar10 * 4 + lVar21 * -4) + 1;
                  lVar10 = lVar10 + 1;
                } while (lVar10 < lVar9);
              }
            }
  LAB_000917f4:
            iVar4 = *(int *)(lVar7 + 0x6c);
          } while (iVar4 != -1);
        }
        iVar24 = *(int *)(lVar15 + (long)iVar24 * 0x7c + 0x68);
      } while (iVar24 != -1);
    }
    uVar22 = (std::uint32_t)uVar23;
    if ((int)uVar22 < 1) {
      iVar24 = 0;
      goto LAB_000919a4;
    }
    if (uVar22 < 8) {
      uVar6 = 0;
      iVar24 = 0;
  LAB_0009197c:
      lVar21 = uVar23 - uVar6;
      piVar17 = (int *)((long)pvVar5 + uVar6 * 4);
      iVar4 = iVar24;
      do {
        iVar24 = *piVar17;
        if (*piVar17 <= iVar4) {
          iVar24 = iVar4;
        }
        lVar21 = lVar21 + -1;
        piVar17 = piVar17 + 1;
        iVar4 = iVar24;
      } while (lVar21 != 0);
    }
    else {
      uVar6 = uVar23 & 0xfffffff8;
      pauVar16 = (std::uint8_t (*) [16])((long)pvVar5 + 0x10);
      auVar25 = ZEXT816(0);
      auVar26 = ZEXT816(0);
      uVar19 = uVar6;
      do {
        auVar3._12_4_ = (int)((std::uint64_t)*(std::uint64_t *)(pauVar16[-1] + 8) >> 0x20);
        auVar3._0_12_ = *(std::uint8_t (*) [12])pauVar16[-1];
        auVar25 = NEON_smax(auVar25,auVar3,4);
        auVar26 = NEON_smax(auVar26,*pauVar16,4);
        pauVar16 = pauVar16 + 2;
        uVar19 = uVar19 - 8;
      } while (uVar19 != 0);
      auVar25 = NEON_smax(auVar25,auVar26,4);
      iVar24 = NEON_smaxv(auVar25,4);
      if (uVar6 != uVar23) goto LAB_0009197c;
    }
    if (0xf < iVar24) {
      iVar24 = 0x10;
    }
  LAB_000919a4:
    if ((int)uVar22 < 1) {
      uVar19 = 0;
    }
    else {
      uVar6 = 0;
      do {
        uVar19 = uVar6;
        if (iVar24 * 2 <= *(int *)((long)pvVar5 + uVar6 * 4) * 3) break;
        uVar6 = uVar6 + 1;
        uVar19 = uVar23;
      } while (uVar23 != uVar6);
    }
    *(short *)(lVar20 + 0x10) = sVar2 + (short)uVar19;
    do {
      uVar19 = uVar23;
      if ((long)uVar19 < 1) break;
      uVar23 = uVar19 - 1;
    } while (*(int *)((long)pvVar5 + uVar19 * 4 + -4) * 3 < iVar24 * 2);
    *(short *)(lVar20 + 0x12) = sVar2 + (short)uVar19;
    _free_with_hook(pvVar5);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_zones_distance() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:125420-125725 @ 00091a48
  // original_name: drs_fo_zones_distance
  #if 0
  std::uint64_t
  drs_fo_zones_distance
            (DrsError *param_1,void *param_2,void *param_3,DrsListT *param_4,DrsListT *param_5,
            DrsListT *param_6,DrsListT *param_7)

  {
    short sVar1;
    int iVar2;
    bool bVar3;
    int iVar4;
    int iVar5;
    stt_lobjects *psVar6;
    char *pcVar7;
    int iVar8;
    int iVar9;
    DrsListT *pDVar10;
    std::uint64_t uVar11;
    long lVar12;
    long lVar13;
    std::uint64_t uVar14;
    int iVar15;
    int iVar16;
    long lVar17;
    long lVar18;
    short *psVar19;
    short *psVar20;
    std::uint64_t uVar21;
    int iVar22;
    long lVar23;
    long lVar24;
    std::uint64_t uVar25;
    long local_98;
    short *local_80;
    short *local_78;
    std::uint64_t local_70;
    int local_68;
    int local_64;
    
    pDVar10 = param_7;
    iVar4 = drs_nb_objects(param_3);
    if (iVar4 == 0) {
      return 0;
    }
    psVar6 = (stt_lobjects *)drs_setup_object(0x20,0x3c);
    if (psVar6 == (stt_lobjects *)0x0) {
      pcVar7 = operator_new(0x40);
      builtin_strncpy(pcVar7,"Cannot allocate memory. Fail to setup internal objects.",0x38);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x21,1,pcVar7);
  LAB_0009208c:
      operator_delete(pcVar7);
      return 0xffffffff;
    }
    drs_sg_get_page_margin_top(param_4,&local_64);
    drs_sg_get_page_margin_bottom(param_4,&local_68);
    if (param_2 == (void *)0x0) {
      lVar13 = 0;
    }
    else {
      lVar13 = *(long *)param_2;
    }
    if (param_3 == (void *)0x0) {
      local_98 = 0;
    }
    else {
      local_98 = *(long *)param_3;
    }
    if (param_2 != (void *)0x0) {
      iVar4 = *(int *)((long)param_2 + 0x1c);
      while (iVar4 != -1) {
        iVar2 = *(int *)(lVar13 + (long)iVar4 * 0x2c + 0x20);
        while (iVar2 != -1) {
          uVar11 = (std::uint64_t)iVar2;
          uVar14 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
          if ((uVar14 < uVar11 || uVar14 - uVar11 == 0) ||
             (*(char *)(*(long *)param_4 + uVar11 * 0xc + 8) == '\0')) {
            lVar23 = 0;
            iVar5 = drs_alloc_object(psVar6,-2);
          }
          else {
            lVar23 = *(long *)(param_4 + 0x40) + uVar11 * 0x7c;
            iVar5 = drs_alloc_object(psVar6,-2);
          }
          if (iVar5 < 0) {
            drs_upset_object(psVar6);
            pcVar7 = operator_new(0x20);
            builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar7);
            goto LAB_0009208c;
          }
          lVar24 = *(long *)psVar6 + (long)*(int *)(psVar6 + 8) * (long)iVar5;
          *(int *)(lVar24 + 0x28) = iVar2;
          *(std::uint32_t *)(lVar24 + 0x34) = 0xffffffff;
          uVar21 = *(std::uint64_t *)(lVar23 + 8);
          uVar25 = *(std::uint64_t *)(lVar23 + 0x20);
          *(std::uint64_t *)(lVar24 + 8) =
               CONCAT26((short)((std::uint64_t)uVar25 >> 0x30) + (short)((std::uint64_t)uVar21 >> 0x30),
                        CONCAT24((short)((std::uint64_t)uVar25 >> 0x20) + (short)((std::uint64_t)uVar21 >> 0x20),
                                 CONCAT22((short)((std::uint64_t)uVar25 >> 0x10) +
                                          (short)((std::uint64_t)uVar21 >> 0x10),(short)uVar25 + (short)uVar21
                                         )));
          *(short *)(lVar24 + 0x14) = (short)local_64;
          *(short *)(lVar24 + 0x16) = (short)local_68;
          iVar2 = *(int *)(lVar23 + 0x6c);
        }
        lVar23 = (long)iVar4;
        iVar4 = *(int *)(lVar13 + lVar23 * 0x2c + 0x14);
        if (iVar4 != -1) {
          lVar24 = lVar13 + lVar23 * 0x2c;
          do {
            lVar18 = local_98 + (long)iVar4 * 0x20;
            iVar2 = *(int *)(lVar18 + 0x14);
            while (iVar2 != -1) {
              uVar11 = (std::uint64_t)iVar2;
              uVar14 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
              if ((uVar14 < uVar11 || uVar14 - uVar11 == 0) ||
                 (*(char *)(*(long *)param_4 + uVar11 * 0xc + 8) == '\0')) {
                lVar17 = 0;
                iVar5 = drs_alloc_object(psVar6,-2);
              }
              else {
                lVar17 = *(long *)(param_4 + 0x40) + uVar11 * 0x7c;
                iVar5 = drs_alloc_object(psVar6,-2);
              }
              if (iVar5 < 0) {
                drs_upset_object(psVar6);
                pcVar7 = operator_new(0x20);
                builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar7);
                goto LAB_0009208c;
              }
              lVar12 = *(long *)psVar6 + (long)*(int *)(psVar6 + 8) * (long)iVar5;
              *(int *)(lVar12 + 0x28) = iVar2;
              *(int *)(lVar12 + 0x34) = iVar4;
              uVar21 = *(std::uint64_t *)(lVar17 + 8);
              uVar25 = *(std::uint64_t *)(lVar17 + 0x20);
              *(std::uint64_t *)(lVar12 + 8) =
                   CONCAT26((short)((std::uint64_t)uVar25 >> 0x30) + (short)((std::uint64_t)uVar21 >> 0x30),
                            CONCAT24((short)((std::uint64_t)uVar25 >> 0x20) + (short)((std::uint64_t)uVar21 >> 0x20),
                                     CONCAT22((short)((std::uint64_t)uVar25 >> 0x10) +
                                              (short)((std::uint64_t)uVar21 >> 0x10),
                                              (short)uVar25 + (short)uVar21)));
              *(std::uint16_t *)(lVar12 + 0x14) = *(std::uint16_t *)(lVar24 + 0xc);
              *(std::uint16_t *)(lVar12 + 0x16) = *(std::uint16_t *)(lVar24 + 0xe);
              iVar2 = *(int *)(lVar17 + 0x70);
            }
            iVar4 = *(int *)(lVar18 + 0x10);
          } while (iVar4 != -1);
        }
        if (*(long *)param_2 == 0) break;
        iVar4 = *(int *)(*(long *)param_2 + *(int *)((long)param_2 + 8) * lVar23 + 4);
      }
    }
    lVar13 = *(long *)psVar6;
    local_80 = (short *)0x0;
    local_78 = (short *)0x0;
    local_70 = 0;
    iVar4 = drs_fo_zones_runs(param_1,psVar6,param_4,param_5,param_7,(DrsListT *)&local_80,
                              (vector *)pDVar10);
    if (iVar4 < 0) {
      drs_upset_object(psVar6);
      pcVar7 = operator_new(0x40);
      builtin_strncpy(pcVar7,"Cannot allocate memory. Fail to setup internal objects.",0x38);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x21,1,pcVar7);
      operator_delete(pcVar7);
      uVar21 = 0xffffffff;
    }
    else {
      iVar4 = *(int *)(psVar6 + 0x1c);
      do {
        if (iVar4 == -1) {
          iVar4 = *(int *)(psVar6 + 0x1c);
          break;
        }
        bVar3 = false;
        do {
          lVar23 = (long)iVar4;
          if (*(int *)(lVar13 + (long)iVar4 * 0x3c + 0x34) == -1) {
            iVar4 = *(int *)(lVar13 + lVar23 * 0x3c + 0x28);
            lVar24 = *(long *)(param_4 + 0x40);
            if (*(short *)(lVar24 + (long)iVar4 * 0x7c + 0x32) == 0) {
              lVar18 = lVar13 + lVar23 * 0x3c;
              psVar19 = (short *)(lVar18 + 0xc);
              sVar1 = *psVar19;
              iVar2 = (int)sVar1 - (int)*(short *)(lVar18 + 0x14);
              if (7 < iVar2) {
                iVar2 = 8;
              }
              iVar8 = (int)*(short *)(lVar18 + 10);
              iVar5 = (int)*(short *)(lVar18 + 8);
              for (psVar20 = local_80; psVar20 < local_78; psVar20 = psVar20 + 8) {
                iVar9 = iVar2;
                if (((*(int *)(psVar20 + 4) != iVar4) &&
                    (iVar22 = (int)sVar1 + (int)~psVar20[2], -1 < iVar22)) && (iVar22 < iVar2)) {
                  iVar16 = *psVar20 - iVar8;
                  if (iVar16 < 0) {
                    iVar16 = iVar5 - psVar20[1];
                  }
                  iVar9 = iVar22;
                  if (0 < iVar16) {
                    iVar9 = iVar2;
                  }
                }
                iVar2 = iVar9;
              }
              if (0 < iVar2) {
                iVar5 = drs_fo_zones_text_runs
                                  (param_1,(vector *)&local_80,iVar4,iVar5,iVar8,sVar1 - iVar2,
                                   (int)sVar1);
                if (-1 < iVar5) {
                  *psVar19 = *psVar19 - (short)iVar2;
                  iVar5 = (int)*(short *)(lVar18 + 8);
                  iVar8 = (int)*(short *)(lVar18 + 10);
                  bVar3 = true;
                  goto LAB_00091e9c;
                }
                drs_upset_object(psVar6);
  LAB_000920b0:
                uVar21 = 0xffffffff;
                if (local_80 == (short *)0x0) {
                  return 0xffffffff;
                }
                goto LAB_000920bc;
              }
  LAB_00091e9c:
              lVar18 = lVar13 + lVar23 * 0x3c;
              psVar20 = (short *)(lVar18 + 0xe);
              sVar1 = *psVar20;
              iVar9 = (int)sVar1;
              iVar2 = *(short *)(lVar18 + 0x16) - iVar9;
              psVar19 = local_80;
              if (7 < iVar2) {
                iVar2 = 8;
              }
              for (; psVar19 < local_78; psVar19 = psVar19 + 8) {
                iVar22 = iVar2;
                if (((*(int *)(psVar19 + 4) != iVar4) &&
                    (iVar16 = psVar19[2] - iVar9, iVar9 <= psVar19[2])) && (iVar16 < iVar2)) {
                  iVar15 = *psVar19 - iVar8;
                  if (iVar15 < 0) {
                    iVar15 = iVar5 - psVar19[1];
                  }
                  iVar22 = iVar16;
                  if (0 < iVar15) {
                    iVar22 = iVar2;
                  }
                }
                iVar2 = iVar22;
              }
              if (0 < iVar2) {
                lVar24 = lVar24 + (long)iVar4 * 0x7c;
                iVar4 = drs_fo_zones_text_runs
                                  (param_1,(vector *)&local_80,iVar4,(int)*(short *)(lVar24 + 8),
                                   (int)*(short *)(lVar24 + 10),(int)sVar1,iVar2 + sVar1);
                if (iVar4 < 0) {
                  drs_upset_object(psVar6);
                  goto LAB_000920b0;
                }
                *psVar20 = *psVar20 + (short)iVar2;
                bVar3 = true;
              }
            }
          }
        } while ((*(long *)psVar6 != 0) &&
                (iVar4 = *(int *)(*(long *)psVar6 + *(int *)(psVar6 + 8) * lVar23 + 4), iVar4 != -1));
        iVar4 = *(int *)(psVar6 + 0x1c);
      } while (bVar3);
      if (iVar4 != -1) {
        lVar23 = *(long *)(param_4 + 0x40);
        lVar24 = *(long *)psVar6;
        if (lVar24 == 0) {
          if (*(int *)(lVar13 + (long)iVar4 * 0x3c + 0x34) == -1) {
            lVar13 = lVar13 + (long)iVar4 * 0x3c;
            lVar23 = lVar23 + (long)*(int *)(lVar13 + 0x28) * 0x7c;
            *(std::uint32_t *)(lVar23 + 0x28) = 0;
            *(short *)(lVar23 + 0x2c) =
                 (*(short *)(lVar23 + 0x24) + *(short *)(lVar23 + 0xc)) - *(short *)(lVar13 + 0xc);
            *(short *)(lVar23 + 0x2e) =
                 (*(short *)(lVar13 + 0xe) - *(short *)(lVar23 + 0xe)) - *(short *)(lVar23 + 0x26);
          }
        }
        else {
          iVar2 = *(int *)(psVar6 + 8);
          do {
            if (*(int *)(lVar13 + (long)iVar4 * 0x3c + 0x34) == -1) {
              lVar18 = lVar13 + (long)iVar4 * 0x3c;
              lVar17 = lVar23 + (long)*(int *)(lVar18 + 0x28) * 0x7c;
              *(std::uint32_t *)(lVar17 + 0x28) = 0;
              *(short *)(lVar17 + 0x2c) =
                   (*(short *)(lVar17 + 0x24) + *(short *)(lVar17 + 0xc)) - *(short *)(lVar18 + 0xc);
              *(short *)(lVar17 + 0x2e) =
                   (*(short *)(lVar18 + 0xe) - *(short *)(lVar17 + 0xe)) - *(short *)(lVar17 + 0x26);
            }
            iVar4 = *(int *)(lVar24 + 4 + (long)iVar2 * (long)iVar4);
          } while (iVar4 != -1);
        }
      }
      drs_upset_object(psVar6);
      uVar21 = 0;
    }
    if (local_80 != (short *)0x0) {
  LAB_000920bc:
      local_78 = local_80;
      operator_delete(local_80);
    }
    return uVar21;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_zones_runs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:125735-125765 @ 00092240
  // original_name: drs_fo_zones_runs
  #if 0
  std::uint64_t
  drs_fo_zones_runs(DrsError *param_1,stt_lobjects *param_2,DrsListT *param_3,DrsListT *param_4,
                   DrsListT *param_5,DrsListT *param_6,vector *param_7)

  {
    std::uint16_t uVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    
    if ((param_2 == (stt_lobjects *)0x0) || (*(int *)(param_2 + 0x1c) == -1)) {
      uVar2 = 0;
    }
    else {
      uVar3 = (std::uint64_t)*(int *)(*(long *)param_2 + (long)*(int *)(param_2 + 0x1c) * 0x3c + 0x28);
      uVar4 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
      uVar1 = segment_command_00000020.segname._10_2_;
      if ((uVar3 <= uVar4 && uVar4 - uVar3 != 0) &&
         (*(char *)(*(long *)param_3 + uVar3 * 0xc + 8) != '\0')) {
        uVar1 = *(std::uint16_t *)(*(long *)(param_3 + 0x40) + uVar3 * 0x7c + 0x32);
      }
      if (uVar1 < 4) {
                      /* WARNING: Could not recover jumptable at 0x00092328. Too many branches */
                      /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)((std::uint64_t)(&switchD_00092328::switchdataD_0086220c)[uVar1] * 4 + 0x9232c))();
        return uVar2;
      }
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_zones_text_runs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:125775-125865 @ 000928ac
  // original_name: drs_fo_zones_text_runs
  #if 0
  std::uint64_t
  drs_fo_zones_text_runs
            (DrsError *param_1,vector *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

  {
    std::uint64_t uVar1;
    DrsError *pDVar2;
    std::uint64_t *puVar3;
    code *pcVar4;
    DrsError *extraout_x0;
    long lVar5;
    DrsError *pDVar6;
    std::uint64_t uVar7;
    std::uint16_t *puVar8;
    std::uint16_t *puVar9;
    long lVar10;
    std::uint64_t uVar11;
    
    if (param_6 < param_7) {
      do {
        puVar9 = *(std::uint16_t **)(param_2 + 8);
        if (puVar9 == *(std::uint16_t **)(param_2 + 0x10)) {
          puVar8 = *(std::uint16_t **)param_2;
          lVar10 = (long)puVar9 - (long)puVar8 >> 4;
          uVar1 = lVar10 + 1;
          if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar5 = (long)*(std::uint16_t **)(param_2 + 0x10) - (long)puVar8;
          uVar7 = lVar5 >> 3;
          if (uVar1 <= uVar7) {
            uVar1 = uVar7;
          }
          if (0x7fffffffffffffe < (std::uint64_t)(lVar5 >> 4)) {
            uVar1 = 0xfffffffffffffff;
          }
          if (uVar1 == 0) {
            param_1 = (DrsError *)0x0;
          }
          else {
            if (uVar1 >> 0x3c != 0) {
              std::__throw_length_error((char *)param_1);
                      /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x92a14);
              (*pcVar4)();
            }
            param_1 = operator_new(uVar1 << 4);
          }
          pDVar6 = param_1 + lVar10 * 0x10;
          *(short *)pDVar6 = (short)param_4;
          *(short *)(pDVar6 + 2) = (short)param_5;
          *(short *)(pDVar6 + 4) = (short)param_6;
          *(std::uint16_t *)(pDVar6 + 6) = 0;
          *(int *)(pDVar6 + 8) = param_3;
          *(std::uint32_t *)(pDVar6 + 0xc) = 0;
          pDVar2 = pDVar6 + 0x10;
          if (puVar9 != puVar8) {
            do {
              puVar3 = (std::uint64_t *)(puVar9 + -4);
              uVar11 = *(std::uint64_t *)(puVar9 + -8);
              puVar9 = puVar9 + -8;
              *(std::uint64_t *)(pDVar6 + -8) = *puVar3;
              *(std::uint64_t *)(pDVar6 + -0x10) = uVar11;
              pDVar6 = pDVar6 + -0x10;
            } while (puVar8 != puVar9);
            puVar9 = *(std::uint16_t **)param_2;
          }
          *(DrsError **)param_2 = pDVar6;
          *(DrsError **)(param_2 + 8) = pDVar2;
          *(DrsError **)(param_2 + 0x10) = param_1 + uVar1 * 0x10;
          if (puVar9 != (std::uint16_t *)0x0) {
            operator_delete(puVar9);
            param_1 = extraout_x0;
          }
        }
        else {
          *puVar9 = (short)param_4;
          puVar9[1] = (short)param_5;
          puVar9[2] = (short)param_6;
          puVar9[3] = 0;
          *(int *)(puVar9 + 4) = param_3;
          *(std::uint32_t *)(puVar9 + 6) = 0;
          *(std::uint16_t **)(param_2 + 8) = puVar9 + 8;
        }
        param_6 = param_6 + 1;
      } while (param_6 != param_7);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_fo_zones_intersect() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:125875-126078 @ 00092aa0
  // original_name: drs_fo_zones_intersect
  #if 0
  std::uint64_t
  drs_fo_zones_intersect
            (int param_1,int param_2,int param_3,int param_4,int param_5,DrsListT *param_6,
            DrsListT *param_7,DrsListT *param_8,DrsListT *param_9,DrsListT *param_10)

  {
    long lVar1;
    short sVar2;
    short sVar3;
    short sVar4;
    int iVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    int iVar8;
    std::uint64_t uVar9;
    int iVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint64_t uVar13;
    int iVar14;
    long lVar16;
    short *psVar17;
    int iVar18;
    long lVar19;
    std::uint64_t uVar15;
    
    iVar14 = *(int *)(param_6 + 0x1c);
    if (iVar14 != -1) {
      lVar1 = *(long *)param_6;
      uVar7 = (*(long *)(param_6 + 8) - lVar1 >> 2) * -0x5555555555555555;
      uVar11 = (*(long *)(param_10 + 8) - *(long *)param_10 >> 2) * -0x5555555555555555;
      lVar12 = *(long *)(param_7 + 0x40);
      uVar13 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
      uVar6 = (*(long *)(param_9 + 8) - *(long *)param_9 >> 2) * -0x5555555555555555;
      do {
        uVar15 = (std::uint64_t)iVar14;
        if (uVar7 < uVar15 || uVar7 - uVar15 == 0) {
          lVar19 = 0;
        }
        else {
          lVar19 = 0;
          if (*(char *)(lVar1 + uVar15 * 0xc + 8) != '\0') {
            lVar19 = *(long *)(param_6 + 0x40) + uVar15 * 0x7c;
          }
        }
        if (iVar14 != param_5) {
          switch(*(std::uint16_t *)(lVar19 + 0x32)) {
          case 0:
            iVar14 = *(int *)(lVar19 + 0x60);
            while (iVar14 != -1) {
              uVar9 = (std::uint64_t)iVar14;
              if (uVar6 < uVar9 || uVar6 - uVar9 == 0) {
                psVar17 = (short *)0x0;
                iVar14 = -0x531 - param_2;
                if (iVar14 < 0) goto LAB_00092c74;
  LAB_00092c58:
                iVar10 = psVar17[2] - param_4;
                if (iVar10 < 0) goto LAB_00092c88;
  LAB_00092c64:
                if (iVar14 < 1 && iVar10 < 1) {
                  return 1;
                }
              }
              else {
                psVar17 = (short *)0x0;
                if (*(char *)(*(long *)param_9 + uVar9 * 0xc + 8) != '\0') {
                  psVar17 = (short *)(*(long *)(param_9 + 0x40) + uVar9 * 0x74);
                }
                iVar14 = *psVar17 - param_2;
                if (-1 < iVar14) goto LAB_00092c58;
  LAB_00092c74:
                iVar14 = param_1 - psVar17[1];
                iVar10 = psVar17[2] - param_4;
                if (-1 < iVar10) goto LAB_00092c64;
  LAB_00092c88:
                if (iVar14 < 1 && param_3 - psVar17[3] < 1) {
                  return 1;
                }
              }
              iVar14 = *(int *)(psVar17 + 0x36);
            }
            break;
          case 1:
            lVar16 = (long)*(int *)(lVar19 + 0x48);
            lVar19 = 0;
            if (*(char *)(*(long *)param_7 + lVar16 * 0xc + 8) != '\0') {
              lVar19 = lVar12 + lVar16 * 0x18;
            }
            while( true ) {
              sVar2 = *(short *)(lVar19 + 10);
              sVar3 = *(short *)(lVar19 + 8);
              iVar14 = (int)sVar2;
              if (*(int *)(lVar19 + 0x10) == -1) break;
              lVar19 = lVar12 + (long)*(int *)(lVar19 + 0x10) * 0x18;
              sVar4 = *(short *)(lVar19 + 10);
              iVar5 = sVar3 - param_2;
              iVar10 = param_1 - sVar3;
              if (-1 < iVar5) {
                iVar10 = iVar5;
              }
              iVar8 = (int)sVar4;
              iVar5 = iVar14 - param_4;
              if (iVar8 <= iVar14) {
                iVar5 = iVar8 - param_4;
              }
              if (iVar14 == sVar4 || iVar14 < iVar8) {
                sVar2 = sVar4;
              }
              iVar14 = param_3 - sVar2;
              if (-1 < iVar5) {
                iVar14 = iVar5;
              }
              if (iVar10 < 1 && iVar14 < 1) {
                return 1;
              }
            }
            sVar4 = *(short *)(lVar12 + lVar16 * 0x18 + 10);
            iVar5 = sVar3 - param_2;
            iVar10 = param_1 - sVar3;
            if (-1 < iVar5) {
              iVar10 = iVar5;
            }
            iVar8 = (int)sVar4;
            iVar18 = (int)sVar2;
            iVar5 = iVar18 - param_4;
            if (iVar8 <= iVar18) {
              iVar5 = iVar8 - param_4;
            }
            if (iVar14 == sVar4 || iVar18 < iVar8) {
              sVar2 = sVar4;
            }
            iVar14 = param_3 - sVar2;
            if (-1 < iVar5) {
              iVar14 = iVar5;
            }
            if (iVar10 < 1 && iVar14 < 1) {
              return 1;
            }
            break;
          case 2:
            iVar14 = *(int *)(lVar19 + 0x60);
            while (iVar14 != -1) {
              uVar9 = (std::uint64_t)iVar14;
              if (uVar13 < uVar9 || uVar13 - uVar9 == 0) {
                psVar17 = (short *)0x0;
                iVar14 = -0x531 - param_2;
                if (iVar14 < 0) goto LAB_00092d9c;
  LAB_00092d80:
                iVar10 = psVar17[2] - param_4;
                if (iVar10 < 0) goto LAB_00092db0;
  LAB_00092d8c:
                if (iVar14 < 1 && iVar10 < 1) {
                  return 1;
                }
              }
              else {
                psVar17 = (short *)0x0;
                if (*(char *)(*(long *)param_8 + uVar9 * 0xc + 8) != '\0') {
                  psVar17 = (short *)(*(long *)(param_8 + 0x40) + uVar9 * 0x70);
                }
                iVar14 = *psVar17 - param_2;
                if (-1 < iVar14) goto LAB_00092d80;
  LAB_00092d9c:
                iVar14 = param_1 - psVar17[1];
                iVar10 = psVar17[2] - param_4;
                if (-1 < iVar10) goto LAB_00092d8c;
  LAB_00092db0:
                if (iVar14 < 1 && param_3 - psVar17[3] < 1) {
                  return 1;
                }
              }
              iVar14 = *(int *)(psVar17 + 0x1a);
            }
            break;
          case 3:
            uVar9 = (std::uint64_t)*(int *)(lVar19 + 0x60);
            if (uVar11 < uVar9 || uVar11 - uVar9 == 0) {
              psVar17 = (short *)0x0;
              iVar14 = -0x531 - param_2;
            }
            else {
              psVar17 = (short *)0x0;
              if (*(char *)(*(long *)param_10 + uVar9 * 0xc + 8) != '\0') {
                psVar17 = (short *)(*(long *)(param_10 + 0x40) + uVar9 * 0x20);
              }
              iVar14 = *psVar17 - param_2;
            }
            if (iVar14 < 0) {
              iVar14 = param_1 - psVar17[1];
            }
            iVar10 = psVar17[2] - param_4;
            if (iVar10 < 0) {
              iVar10 = param_3 - psVar17[3];
            }
            if ((iVar14 < 1) && (iVar10 < 1)) {
              return 1;
            }
          }
        }
        iVar14 = *(int *)(lVar1 + uVar15 * 0xc + 4);
      } while (iVar14 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t compare() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126087-126097 @ 00092e74
  // original_name: compare
  #if 0
  std::uint32_t compare(void *param_1,void *param_2)

  {
    std::uint32_t uVar1;
    
    uVar1 = (std::uint32_t)(*(int *)param_2 < *(int *)param_1);
    if (*(int *)param_1 < *(int *)param_2) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126107-126116 @ 00092e8c
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126125-126136 @ 00092ed8
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_get_page_margin_top() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126145-126183 @ 00092f04
  // original_name: drs_sg_get_page_margin_top
  #if 0
  std::uint64_t drs_sg_get_page_margin_top(DrsListT *param_1,int *param_2)

  {
    int iVar1;
    short sVar2;
    short sVar3;
    long lVar4;
    int iVar5;
    long lVar6;
    int iVar7;
    long lVar8;
    
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 == -1) {
      *param_2 = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x28);
      lVar6 = lVar4 + (long)iVar5 * 0x7c;
      sVar2 = *(short *)(lVar6 + 0xc);
      sVar3 = *(short *)(lVar6 + 0x24);
      iVar7 = (int)sVar3 + (int)sVar2;
      *param_2 = iVar7;
      lVar6 = *(long *)param_1;
      while( true ) {
        iVar1 = (int)sVar3 + (int)sVar2;
        if (iVar1 < iVar7) {
          *param_2 = iVar1;
          iVar7 = iVar1;
        }
        iVar5 = *(int *)(lVar6 + (long)iVar5 * 0xc + 4);
        if (iVar5 == -1) break;
        lVar8 = lVar4 + (long)iVar5 * 0x7c;
        sVar2 = *(short *)(lVar8 + 0xc);
        sVar3 = *(short *)(lVar8 + 0x24);
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_page_margin_bottom() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126192-126219 @ 00092f8c
  // original_name: drs_sg_get_page_margin_bottom
  #if 0
  std::uint64_t drs_sg_get_page_margin_bottom(DrsListT *param_1,int *param_2)

  {
    int iVar1;
    long lVar2;
    long lVar3;
    int iVar4;
    int iVar5;
    long lVar6;
    
    iVar5 = *(int *)(param_1 + 0x1c);
    *param_2 = 0;
    if (iVar5 != -1) {
      iVar4 = 0;
      lVar2 = *(long *)(param_1 + 0x28);
      lVar3 = *(long *)param_1;
      do {
        lVar6 = lVar2 + (long)iVar5 * 0x7c;
        iVar1 = (int)*(short *)(lVar6 + 0x26) + (int)*(short *)(lVar6 + 0xe);
        if (iVar4 < iVar1) {
          *param_2 = iVar1;
          iVar4 = iVar1;
        }
        iVar5 = *(int *)(lVar3 + (long)iVar5 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_page_margin_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126228-126266 @ 00092ff4
  // original_name: drs_sg_get_page_margin_left
  #if 0
  std::uint64_t drs_sg_get_page_margin_left(DrsListT *param_1,int *param_2)

  {
    int iVar1;
    short sVar2;
    short sVar3;
    long lVar4;
    int iVar5;
    long lVar6;
    int iVar7;
    long lVar8;
    
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 == -1) {
      *param_2 = 0;
    }
    else {
      lVar4 = *(long *)(param_1 + 0x28);
      lVar6 = lVar4 + (long)iVar5 * 0x7c;
      sVar2 = *(short *)(lVar6 + 8);
      sVar3 = *(short *)(lVar6 + 0x20);
      iVar7 = (int)sVar3 + (int)sVar2;
      *param_2 = iVar7;
      lVar6 = *(long *)param_1;
      while( true ) {
        iVar1 = (int)sVar3 + (int)sVar2;
        if (iVar1 < iVar7) {
          *param_2 = iVar1;
          iVar7 = iVar1;
        }
        iVar5 = *(int *)(lVar6 + (long)iVar5 * 0xc + 4);
        if (iVar5 == -1) break;
        lVar8 = lVar4 + (long)iVar5 * 0x7c;
        sVar2 = *(short *)(lVar8 + 8);
        sVar3 = *(short *)(lVar8 + 0x20);
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_page_margin_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126275-126302 @ 0009307c
  // original_name: drs_sg_get_page_margin_right
  #if 0
  std::uint64_t drs_sg_get_page_margin_right(DrsListT *param_1,int *param_2)

  {
    int iVar1;
    long lVar2;
    long lVar3;
    int iVar4;
    int iVar5;
    long lVar6;
    
    iVar5 = *(int *)(param_1 + 0x1c);
    *param_2 = 0;
    if (iVar5 != -1) {
      iVar4 = 0;
      lVar2 = *(long *)(param_1 + 0x28);
      lVar3 = *(long *)param_1;
      do {
        lVar6 = lVar2 + (long)iVar5 * 0x7c;
        iVar1 = (int)*(short *)(lVar6 + 0x22) + (int)*(short *)(lVar6 + 10);
        if (iVar4 < iVar1) {
          *param_2 = iVar1;
          iVar4 = iVar1;
        }
        iVar5 = *(int *)(lVar3 + (long)iVar5 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126311-126318 @ 000930e4
  // original_name: drs_sg_get_section_first
  #if 0
  std::uint32_t drs_sg_get_section_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126327-126335 @ 000930f8
  // original_name: drs_sg_get_section_next
  #if 0
  std::uint32_t drs_sg_get_section_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_ncolumns() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126344-126353 @ 00093120
  // original_name: drs_sg_get_section_ncolumns
  #if 0
  std::uint64_t drs_sg_get_section_ncolumns(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x1c)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_line_between() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126362-126371 @ 00093154
  // original_name: drs_sg_get_section_line_between
  #if 0
  std::uint64_t drs_sg_get_section_line_between(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126380-126396 @ 00093188
  // original_name: drs_sg_get_section_coordinates
  #if 0
  std::uint64_t
  drs_sg_get_section_coordinates
            (void *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    long lVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar1 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = (int)*(short *)(lVar1 + 8);
      *param_4 = (int)*(short *)(lVar1 + 10);
      *param_5 = (int)*(short *)(lVar1 + 0xc);
      *param_6 = (int)*(short *)(lVar1 + 0xe);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_first_column() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126405-126413 @ 000931d4
  // original_name: drs_sg_get_section_first_column
  #if 0
  std::uint32_t drs_sg_get_section_first_column(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x14);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_section_first_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126422-126430 @ 000931fc
  // original_name: drs_sg_get_section_first_zone
  #if 0
  std::uint32_t drs_sg_get_section_first_zone(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x20);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_column_next_in_section() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126439-126447 @ 00093224
  // original_name: drs_sg_get_column_next_in_section
  #if 0
  std::uint32_t drs_sg_get_column_next_in_section(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x10);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_column_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126456-126475 @ 0009324c
  // original_name: drs_sg_get_column_coordinates
  #if 0
  int drs_sg_get_column_coordinates
                (void *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    short sVar1;
    long lVar2;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = (int)*(short *)(lVar2 + 8);
      *param_4 = (int)*(short *)(lVar2 + 10);
      *param_5 = (int)*(short *)(lVar2 + 0xc);
      sVar1 = *(short *)(lVar2 + 0xe);
      *param_6 = (int)sVar1;
      if (*param_3 < *param_4) {
        return -(std::uint32_t)((int)sVar1 <= *param_5);
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_column_first_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126484-126492 @ 000932ac
  // original_name: drs_sg_get_column_first_zone
  #if 0
  std::uint32_t drs_sg_get_column_first_zone(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x14);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_zone_next_in_section() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126501-126514 @ 000932d4
  // original_name: drs_sg_get_zone_next_in_section
  #if 0
  std::uint32_t drs_sg_get_zone_next_in_section(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x7c + 0x6c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_zone_next_in_column() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126523-126536 @ 00093324
  // original_name: drs_sg_get_zone_next_in_column
  #if 0
  std::uint32_t drs_sg_get_zone_next_in_column(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x7c + 0x70);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_zone_new_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126545-126569 @ 00093374
  // original_name: drs_sg_get_zone_new_coordinates
  #if 0
  int drs_sg_get_zone_new_coordinates
                (DrsListT *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    int iVar1;
    std::uint64_t uVar2;
    long lVar3;
    std::uint64_t uVar4;
    
    uVar2 = (std::uint64_t)param_2;
    uVar4 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar2 <= uVar4 && uVar4 - uVar2 != 0) &&
       (*(char *)(*(long *)param_1 + uVar2 * 0xc + 8) != '\0')) {
      lVar3 = *(long *)(param_1 + 0x50) + uVar2 * 0x7c;
      *param_3 = (int)*(short *)(lVar3 + 0x20) + (int)*(short *)(lVar3 + 8);
      *param_4 = (int)*(short *)(lVar3 + 0x22) + (int)*(short *)(lVar3 + 10);
      *param_5 = (int)*(short *)(lVar3 + 0x24) + (int)*(short *)(lVar3 + 0xc);
      iVar1 = (int)*(short *)(lVar3 + 0x26) + (int)*(short *)(lVar3 + 0xe);
      *param_6 = iVar1;
      if (*param_3 < *param_4) {
        return -(std::uint32_t)(iVar1 <= *param_5);
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_zone_text_distances() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126578-126599 @ 0009341c
  // original_name: drs_sg_get_zone_text_distances
  #if 0
  std::uint64_t
  drs_sg_get_zone_text_distances
            (DrsListT *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    long lVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    
    uVar2 = (std::uint64_t)param_2;
    uVar3 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar2 <= uVar3 && uVar3 - uVar2 != 0) &&
       (*(char *)(*(long *)param_1 + uVar2 * 0xc + 8) != '\0')) {
      lVar1 = *(long *)(param_1 + 0x50) + uVar2 * 0x7c;
      *param_3 = (int)*(short *)(lVar1 + 0x28);
      *param_4 = (int)*(short *)(lVar1 + 0x2a);
      *param_5 = (int)*(short *)(lVar1 + 0x2c);
      *param_6 = (int)*(short *)(lVar1 + 0x2e);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_zone_rect_overlap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126608-126622 @ 00093490
  // original_name: drs_sg_get_zone_rect_overlap
  #if 0
  std::uint64_t drs_sg_get_zone_rect_overlap(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      *param_3 = *(int *)(*(long *)(param_1 + 0x28) + uVar1 * 0x7c + 0x78);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_word_hyperlink() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126631-126646 @ 000934ec
  // original_name: drs_sg_get_word_hyperlink
  #if 0
  std::uint64_t drs_sg_get_word_hyperlink(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      *param_3 = (int)*(short *)(*(long *)(param_1 + 0x40) + uVar1 * 0x48 + 0x14);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126655-126662 @ 00093548
  // original_name: drs_sg_get_typeface_first
  #if 0
  std::uint32_t drs_sg_get_typeface_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126671-126679 @ 0009355c
  // original_name: drs_sg_get_typeface_next
  #if 0
  std::uint32_t drs_sg_get_typeface_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_typeface_family_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126689-126707 @ 00093584
  // original_name: drs_sg_get_typeface_family_name
  #if 0
  long drs_sg_get_typeface_family_name(void *param_1,int param_2)

  {
    long lVar1;
    long lVar2;
    
    if (param_1 == (void *)0x0) {
      return 0;
    }
    lVar2 = *(long *)param_1;
    if (lVar2 != 0) {
      lVar2 = lVar2 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
    }
    lVar1 = 0;
    if (lVar2 != 0) {
      lVar1 = lVar2 + 8;
    }
    return lVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_typeface_font_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126717-126735 @ 000935c0
  // original_name: drs_sg_get_typeface_font_name
  #if 0
  long drs_sg_get_typeface_font_name(void *param_1,int param_2)

  {
    long lVar1;
    long lVar2;
    
    if (param_1 == (void *)0x0) {
      return 0;
    }
    lVar2 = *(long *)param_1;
    if (lVar2 != 0) {
      lVar2 = lVar2 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
    }
    lVar1 = 0;
    if (lVar2 != 0) {
      lVar1 = lVar2 + 0x28;
    }
    return lVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_family_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126744-126753 @ 000935fc
  // original_name: drs_sg_get_typeface_family_type
  #if 0
  std::uint64_t drs_sg_get_typeface_family_type(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x48);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_weight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126762-126771 @ 00093630
  // original_name: drs_sg_get_typeface_weight
  #if 0
  std::uint64_t drs_sg_get_typeface_weight(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x4a);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_style() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126780-126789 @ 00093664
  // original_name: drs_sg_get_typeface_style
  #if 0
  std::uint64_t drs_sg_get_typeface_style(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x4c);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_asian() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126798-126807 @ 00093698
  // original_name: drs_sg_get_typeface_asian
  #if 0
  std::uint64_t drs_sg_get_typeface_asian(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x4e);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_typeface_first_glyph() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126816-126824 @ 000936cc
  // original_name: drs_sg_get_typeface_first_glyph
  #if 0
  std::uint32_t drs_sg_get_typeface_first_glyph(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x54);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_glyph_next_in_typeface() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126833-126841 @ 000936f4
  // original_name: drs_sg_get_glyph_next_in_typeface
  #if 0
  std::uint32_t drs_sg_get_glyph_next_in_typeface(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x10);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_glyph_unicode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126850-126859 @ 0009371c
  // original_name: drs_sg_get_glyph_unicode
  #if 0
  std::uint64_t drs_sg_get_glyph_unicode(void *param_1,int param_2,std::uint16_t *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(std::uint16_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 8)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_line_origin_y() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126868-126882 @ 00093750
  // original_name: drs_sg_get_line_origin_y
  #if 0
  std::uint64_t drs_sg_get_line_origin_y(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      *param_3 = (int)*(short *)(*(long *)(param_1 + 0x28) + uVar1 * 0x74 + 0x10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_blob_origin_y() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126891-126906 @ 000937ac
  // original_name: drs_sg_get_blob_origin_y
  #if 0
  std::uint64_t drs_sg_get_blob_origin_y(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      *param_3 = (int)*(short *)(*(long *)(param_1 + 0x40) + uVar1 * 0x15c + 8);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_blob_font() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126915-126929 @ 00093808
  // original_name: drs_sg_get_blob_font
  #if 0
  long drs_sg_get_blob_font(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      return (long)*(short *)(*(long *)(param_1 + 0x40) + uVar1 * 0x15c + 0x13a);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_font_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126938-126945 @ 0009385c
  // original_name: drs_sg_get_font_first
  #if 0
  std::uint32_t drs_sg_get_font_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_font_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126954-126962 @ 00093870
  // original_name: drs_sg_get_font_next
  #if 0
  std::uint32_t drs_sg_get_font_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_font_typeface() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126971-126980 @ 00093898
  // original_name: drs_sg_get_font_typeface
  #if 0
  std::uint64_t drs_sg_get_font_typeface(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x138
                         );
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_font_size() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:126989-126998 @ 000938cc
  // original_name: drs_sg_get_font_size
  #if 0
  std::uint64_t drs_sg_get_font_size(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x2a);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_font_stretch() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127007-127016 @ 00093900
  // original_name: drs_sg_get_font_stretch
  #if 0
  std::uint64_t drs_sg_get_font_stretch(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x120);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_blob_fcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127025-127039 @ 00093934
  // original_name: drs_sg_get_blob_fcolor
  #if 0
  std::uint32_t drs_sg_get_blob_fcolor(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x40) + uVar1 * 0x15c + 0x140);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_blob_bcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127048-127062 @ 00093988
  // original_name: drs_sg_get_blob_bcolor
  #if 0
  std::uint32_t drs_sg_get_blob_bcolor(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x40) + uVar1 * 0x15c + 0x144);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_color_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127071-127078 @ 000939dc
  // original_name: drs_sg_get_color_first
  #if 0
  std::uint32_t drs_sg_get_color_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_color_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127087-127095 @ 000939f0
  // original_name: drs_sg_get_color_next
  #if 0
  std::uint32_t drs_sg_get_color_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_color_rgb() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127104-127118 @ 00093a18
  // original_name: drs_sg_get_color_rgb
  #if 0
  std::uint64_t
  drs_sg_get_color_rgb(void *param_1,int param_2,std::uint8_t *param_3,std::uint8_t *param_4,std::uint8_t *param_5)

  {
    long lVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar1 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = *(std::uint8_t *)(lVar1 + 8);
      *param_4 = *(std::uint8_t *)(lVar1 + 9);
      *param_5 = *(std::uint8_t *)(lVar1 + 10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_color_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127127-127136 @ 00093a5c
  // original_name: drs_sg_get_color_type
  #if 0
  std::uint64_t drs_sg_get_color_type(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0xb);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_zone_first_fparag() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127145-127158 @ 00093a90
  // original_name: drs_sg_get_zone_first_fparag
  #if 0
  std::uint32_t drs_sg_get_zone_first_fparag(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x7c + 0x44);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_first_child() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127167-127175 @ 00093ae0
  // original_name: drs_sg_get_parag_first_child
  #if 0
  std::uint32_t drs_sg_get_parag_first_child(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x30);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_next_in_parent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127184-127192 @ 00093b08
  // original_name: drs_sg_get_parag_next_in_parent
  #if 0
  std::uint32_t drs_sg_get_parag_next_in_parent(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_parent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127201-127209 @ 00093b30
  // original_name: drs_sg_get_parag_parent
  #if 0
  std::uint32_t drs_sg_get_parag_parent(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x18);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127218-127227 @ 00093b58
  // original_name: drs_sg_get_parag_type
  #if 0
  std::uint64_t drs_sg_get_parag_type(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x22);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_list() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127236-127244 @ 00093b8c
  // original_name: drs_sg_get_parag_list
  #if 0
  std::uint32_t drs_sg_get_parag_list(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x24);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_prev_in_list() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127253-127261 @ 00093bb4
  // original_name: drs_sg_get_parag_prev_in_list
  #if 0
  std::uint32_t drs_sg_get_parag_prev_in_list(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x28);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_next_in_list() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127270-127278 @ 00093bdc
  // original_name: drs_sg_get_parag_next_in_list
  #if 0
  std::uint32_t drs_sg_get_parag_next_in_list(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x2c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_pstyle() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127287-127295 @ 00093c04
  // original_name: drs_sg_get_parag_pstyle
  #if 0
  std::uint32_t drs_sg_get_parag_pstyle(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x10);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_parag_first_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127304-127312 @ 00093c2c
  // original_name: drs_sg_get_parag_first_line
  #if 0
  std::uint32_t drs_sg_get_parag_first_line(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x30);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_line_next_in_parag() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127321-127334 @ 00093c54
  // original_name: drs_sg_get_line_next_in_parag
  #if 0
  std::uint32_t drs_sg_get_line_next_in_parag(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x74 + 0x40);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_line_parag() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127343-127356 @ 00093ca4
  // original_name: drs_sg_get_line_parag
  #if 0
  std::uint32_t drs_sg_get_line_parag(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x74 + 0x38);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_parag_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127365-127384 @ 00093cf4
  // original_name: drs_sg_get_parag_coordinates
  #if 0
  int drs_sg_get_parag_coordinates
                (void *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    short sVar1;
    long lVar2;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = (int)*(short *)(lVar2 + 8);
      *param_4 = (int)*(short *)(lVar2 + 10);
      *param_5 = (int)*(short *)(lVar2 + 0xc);
      sVar1 = *(short *)(lVar2 + 0xe);
      *param_6 = (int)sVar1;
      if (*param_3 < *param_4) {
        return -(std::uint32_t)((int)sVar1 <= *param_5);
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_line_endpar() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127393-127407 @ 00093d54
  // original_name: drs_sg_get_line_endpar
  #if 0
  std::uint64_t drs_sg_get_line_endpar(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)(param_1 + 0x28) + uVar1 * 0x74 + 0x33);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_line_fendpar() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127416-127430 @ 00093db0
  // original_name: drs_sg_get_line_fendpar
  #if 0
  std::uint64_t drs_sg_get_line_fendpar(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)(param_1 + 0x28) + uVar1 * 0x74 + 0x34);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127439-127446 @ 00093e0c
  // original_name: drs_sg_get_pstyle_first
  #if 0
  std::uint32_t drs_sg_get_pstyle_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127455-127463 @ 00093e20
  // original_name: drs_sg_get_pstyle_next
  #if 0
  std::uint32_t drs_sg_get_pstyle_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_flow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127472-127481 @ 00093e48
  // original_name: drs_sg_get_pstyle_flow
  #if 0
  std::uint64_t drs_sg_get_pstyle_flow(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x42);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_text_align() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127490-127499 @ 00093e7c
  // original_name: drs_sg_get_pstyle_text_align
  #if 0
  std::uint64_t drs_sg_get_pstyle_text_align(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x14);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_text_indent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127508-127517 @ 00093eb0
  // original_name: drs_sg_get_pstyle_text_indent
  #if 0
  std::uint64_t drs_sg_get_pstyle_text_indent(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x16);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_margin_bottom() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127526-127535 @ 00093ee4
  // original_name: drs_sg_get_pstyle_margin_bottom
  #if 0
  std::uint64_t drs_sg_get_pstyle_margin_bottom(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1e);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_margin_top() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127544-127553 @ 00093f18
  // original_name: drs_sg_get_pstyle_margin_top
  #if 0
  std::uint64_t drs_sg_get_pstyle_margin_top(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1c);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_margin_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127562-127571 @ 00093f4c
  // original_name: drs_sg_get_pstyle_margin_left
  #if 0
  std::uint64_t drs_sg_get_pstyle_margin_left(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x18);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_margin_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127580-127589 @ 00093f80
  // original_name: drs_sg_get_pstyle_margin_right
  #if 0
  std::uint64_t drs_sg_get_pstyle_margin_right(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1a);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_pstyle_line_height() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127598-127610 @ 00093fb4
  // original_name: drs_sg_get_pstyle_line_height
  #if 0
  int drs_sg_get_pstyle_line_height(void *param_1,int param_2,int *param_3)

  {
    int iVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      iVar1 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 +
                             0x20);
      *param_3 = iVar1;
      return iVar1 >> 0xf;
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_font() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127619-127628 @ 00093fe4
  // original_name: drs_sg_get_pstyle_font
  #if 0
  std::uint64_t drs_sg_get_pstyle_font(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x24)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_font_drop() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127637-127646 @ 00094018
  // original_name: drs_sg_get_pstyle_font_drop
  #if 0
  std::uint64_t drs_sg_get_pstyle_font_drop(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x28)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_fcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127655-127664 @ 0009404c
  // original_name: drs_sg_get_pstyle_fcolor
  #if 0
  std::uint64_t drs_sg_get_pstyle_fcolor(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x44)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_bcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127673-127682 @ 00094080
  // original_name: drs_sg_get_pstyle_bcolor
  #if 0
  std::uint64_t drs_sg_get_pstyle_bcolor(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x48)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_npartabs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127691-127700 @ 000940b4
  // original_name: drs_sg_get_pstyle_npartabs
  #if 0
  std::uint64_t drs_sg_get_pstyle_npartabs(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x30)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_pstyle_first_partab() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127709-127717 @ 000940e8
  // original_name: drs_sg_get_pstyle_first_partab
  #if 0
  std::uint32_t drs_sg_get_pstyle_first_partab(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x34);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_next_in_pstyle() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127726-127734 @ 00094110
  // original_name: drs_sg_get_partab_next_in_pstyle
  #if 0
  std::uint32_t drs_sg_get_partab_next_in_pstyle(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x20);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_word_npartabs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127743-127762 @ 00094138
  // original_name: drs_sg_get_word_npartabs
  #if 0
  std::uint64_t drs_sg_get_word_npartabs(DrsListT *param_1,int param_2,int *param_3)

  {
    int iVar1;
    std::uint64_t uVar2;
    long lVar3;
    std::uint64_t uVar4;
    
    uVar2 = (std::uint64_t)param_2;
    uVar4 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((((uVar2 <= uVar4 && uVar4 - uVar2 != 0) &&
         (*(char *)(*(long *)param_1 + uVar2 * 0xc + 8) != '\0')) &&
        (lVar3 = *(long *)(param_1 + 0x40), lVar3 != 0)) &&
       ((iVar1 = *(int *)(lVar3 + uVar2 * 0x48 + 0x20), iVar1 < 1 ||
        (*(int *)(lVar3 + uVar2 * 0x48 + 0x1c) != -1)))) {
      *param_3 = iVar1;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_word_first_partab() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127771-127785 @ 000941b0
  // original_name: drs_sg_get_word_first_partab
  #if 0
  std::uint32_t drs_sg_get_word_first_partab(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x40) + uVar1 * 0x48 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_width() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127794-127805 @ 00094204
  // original_name: drs_sg_get_partab_width
  #if 0
  std::uint64_t drs_sg_get_partab_width(void *param_1,int param_2,int *param_3)

  {
    long lVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar1 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = (int)*(short *)(lVar1 + 10) - (int)*(short *)(lVar1 + 8);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_value() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127814-127823 @ 00094240
  // original_name: drs_sg_get_partab_value
  #if 0
  std::uint64_t drs_sg_get_partab_value(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_align() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127832-127841 @ 00094274
  // original_name: drs_sg_get_partab_align
  #if 0
  std::uint64_t drs_sg_get_partab_align(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x12);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_padding_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127850-127859 @ 000942a8
  // original_name: drs_sg_get_partab_padding_left
  #if 0
  std::uint64_t drs_sg_get_partab_padding_left(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0xc);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_padding_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127868-127877 @ 000942dc
  // original_name: drs_sg_get_partab_padding_right
  #if 0
  std::uint64_t drs_sg_get_partab_padding_right(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0xe);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_partab_leader() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127886-127895 @ 00094310
  // original_name: drs_sg_get_partab_leader
  #if 0
  std::uint64_t drs_sg_get_partab_leader(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x14);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127904-127911 @ 00094344
  // original_name: drs_sg_get_list_first
  #if 0
  std::uint32_t drs_sg_get_list_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127920-127928 @ 00094358
  // original_name: drs_sg_get_list_next
  #if 0
  std::uint32_t drs_sg_get_list_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_flow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127937-127946 @ 00094380
  // original_name: drs_sg_get_list_flow
  #if 0
  std::uint64_t drs_sg_get_list_flow(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1c);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127955-127964 @ 000943b4
  // original_name: drs_sg_get_list_type
  #if 0
  std::uint64_t drs_sg_get_list_type(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x12);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_style() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127973-127982 @ 000943e8
  // original_name: drs_sg_get_list_style
  #if 0
  std::uint64_t drs_sg_get_list_style(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x14);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_number_start() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:127991-128000 @ 0009441c
  // original_name: drs_sg_get_list_number_start
  #if 0
  std::uint64_t drs_sg_get_list_number_start(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x18);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_list_number_post() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128009-128018 @ 00094450
  // original_name: drs_sg_get_list_number_post
  #if 0
  std::uint64_t drs_sg_get_list_number_post(void *param_1,int param_2,std::uint16_t *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(std::uint16_t *)
                  (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x1a);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_list_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128027-128046 @ 00094484
  // original_name: drs_sg_get_list_coordinates
  #if 0
  int drs_sg_get_list_coordinates
                (void *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    short sVar1;
    long lVar2;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *param_3 = (int)*(short *)(lVar2 + 8);
      *param_4 = (int)*(short *)(lVar2 + 10);
      *param_5 = (int)*(short *)(lVar2 + 0xc);
      sVar1 = *(short *)(lVar2 + 0xe);
      *param_6 = (int)sVar1;
      if (*param_3 < *param_4) {
        return -(std::uint32_t)((int)sVar1 <= *param_5);
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cell_style() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128055-128068 @ 000944e4
  // original_name: drs_sg_get_cell_style
  #if 0
  std::uint32_t drs_sg_get_cell_style(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
       (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) {
      return *(std::uint32_t *)(*(long *)(param_1 + 0x28) + uVar1 * 0x70 + 0x18);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128077-128084 @ 00094534
  // original_name: drs_sg_get_cellstyle_first
  #if 0
  std::uint32_t drs_sg_get_cellstyle_first(void *param_1)

  {
    if (param_1 != (void *)0x0) {
      return *(std::uint32_t *)((long)param_1 + 0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128093-128101 @ 00094548
  // original_name: drs_sg_get_cellstyle_next
  #if 0
  std::uint32_t drs_sg_get_cellstyle_next(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 4)
      ;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_align() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128110-128119 @ 00094570
  // original_name: drs_sg_get_cellstyle_align
  #if 0
  std::uint64_t drs_sg_get_cellstyle_align(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 8);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_valign() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128128-128137 @ 000945a4
  // original_name: drs_sg_get_cellstyle_valign
  #if 0
  std::uint64_t drs_sg_get_cellstyle_valign(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_padding_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128146-128155 @ 000945d8
  // original_name: drs_sg_get_cellstyle_padding_left
  #if 0
  std::uint64_t drs_sg_get_cellstyle_padding_left(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0xc);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_padding_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128164-128173 @ 0009460c
  // original_name: drs_sg_get_cellstyle_padding_right
  #if 0
  std::uint64_t drs_sg_get_cellstyle_padding_right(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0xe);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_border() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128182-128191 @ 00094640
  // original_name: drs_sg_get_cellstyle_border
  #if 0
  std::uint64_t drs_sg_get_cellstyle_border(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (int)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x10);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_font() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128200-128209 @ 00094674
  // original_name: drs_sg_get_cellstyle_font
  #if 0
  std::uint64_t drs_sg_get_cellstyle_font(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = *(int *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x14)
      ;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_border_width_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128218-128227 @ 000946a8
  // original_name: drs_sg_get_cellstyle_border_width_left
  #if 0
  std::uint64_t drs_sg_get_cellstyle_border_width_left(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x18);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_border_width_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128236-128245 @ 000946dc
  // original_name: drs_sg_get_cellstyle_border_width_right
  #if 0
  std::uint64_t drs_sg_get_cellstyle_border_width_right(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x19);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_border_width_top() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128254-128263 @ 00094710
  // original_name: drs_sg_get_cellstyle_border_width_top
  #if 0
  std::uint64_t drs_sg_get_cellstyle_border_width_top(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1a);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_border_width_bottom() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128272-128281 @ 00094744
  // original_name: drs_sg_get_cellstyle_border_width_bottom
  #if 0
  std::uint64_t drs_sg_get_cellstyle_border_width_bottom(void *param_1,int param_2,int *param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *param_3 = (std::uint32_t)*(byte *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2
                                + 0x1b);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_cellstyle_border_color_left() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128290-128298 @ 00094778
  // original_name: drs_sg_get_cellstyle_border_color_left
  #if 0
  long drs_sg_get_cellstyle_border_color_left(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return (long)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 +
                             0x1c);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_cellstyle_border_color_right() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128307-128315 @ 000947a0
  // original_name: drs_sg_get_cellstyle_border_color_right
  #if 0
  long drs_sg_get_cellstyle_border_color_right(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return (long)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 +
                             0x1e);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_cellstyle_border_color_top() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128324-128332 @ 000947c8
  // original_name: drs_sg_get_cellstyle_border_color_top
  #if 0
  long drs_sg_get_cellstyle_border_color_top(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return (long)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 +
                             0x20);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_cellstyle_border_color_bottom() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128341-128349 @ 000947f0
  // original_name: drs_sg_get_cellstyle_border_color_bottom
  #if 0
  long drs_sg_get_cellstyle_border_color_bottom(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return (long)*(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 +
                             0x22);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_fcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128358-128366 @ 00094818
  // original_name: drs_sg_get_cellstyle_fcolor
  #if 0
  std::uint32_t drs_sg_get_cellstyle_fcolor(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x24);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_cellstyle_bcolor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128375-128383 @ 00094840
  // original_name: drs_sg_get_cellstyle_bcolor
  #if 0
  std::uint32_t drs_sg_get_cellstyle_bcolor(void *param_1,int param_2)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      return *(std::uint32_t *)
              (*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x28);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_first() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128392-128396 @ 00094868
  // original_name: drs_sg_get_gshape_first
  #if 0
  std::uint32_t drs_sg_get_gshape_first(DrsListT *param_1)

  {
    return *(std::uint32_t *)(param_1 + 0x1c);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128405-128409 @ 00094870
  // original_name: drs_sg_get_gshape_next
  #if 0
  std::uint32_t drs_sg_get_gshape_next(DrsListT *param_1,int param_2)

  {
    return *(std::uint32_t *)(*(long *)param_1 + (long)param_2 * 0xc + 4);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128418-128433 @ 00094884
  // original_name: drs_sg_get_gshape_type
  #if 0
  std::uint64_t drs_sg_get_gshape_type(DrsListT *param_1,int param_2,int *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      *param_3 = (int)*(short *)(*(long *)(param_1 + 0x40) + uVar1 * 0x30 + 0x20);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_center() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128442-128460 @ 000948e0
  // original_name: drs_sg_get_gshape_center
  #if 0
  std::uint64_t drs_sg_get_gshape_center(DrsListT *param_1,int param_2,int *param_3,int *param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    
    uVar1 = (std::uint64_t)param_2;
    uVar3 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar3 && uVar3 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      lVar2 = *(long *)(param_1 + 0x40) + uVar1 * 0x30;
      *param_3 = (int)*(short *)(lVar2 + 0x22);
      *param_4 = (int)*(short *)(lVar2 + 0x24);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_dim() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128469-128487 @ 00094944
  // original_name: drs_sg_get_gshape_dim
  #if 0
  std::uint64_t drs_sg_get_gshape_dim(DrsListT *param_1,int param_2,int *param_3,int *param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    
    uVar1 = (std::uint64_t)param_2;
    uVar3 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar3 && uVar3 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      lVar2 = *(long *)(param_1 + 0x40) + uVar1 * 0x30;
      *param_3 = (int)*(short *)(lVar2 + 0x26);
      *param_4 = (int)*(short *)(lVar2 + 0x28);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_gshape_skew() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128496-128514 @ 000949a8
  // original_name: drs_sg_get_gshape_skew
  #if 0
  std::uint64_t drs_sg_get_gshape_skew(DrsListT *param_1,int param_2,int *param_3,int *param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    
    uVar1 = (std::uint64_t)param_2;
    uVar3 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar3 && uVar3 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      lVar2 = *(long *)(param_1 + 0x40) + uVar1 * 0x30;
      *param_3 = (int)*(short *)(lVar2 + 0x2a);
      *param_4 = (int)*(short *)(lVar2 + 0x2c);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_gshape_color() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128523-128537 @ 00094a0c
  // original_name: drs_sg_get_gshape_color
  #if 0
  long drs_sg_get_gshape_color(DrsListT *param_1,int param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar1 = (std::uint64_t)param_2;
    uVar2 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar1 <= uVar2 && uVar2 - uVar1 != 0) &&
        (*(char *)(*(long *)param_1 + uVar1 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      return (long)*(short *)(*(long *)(param_1 + 0x40) + uVar1 * 0x30 + 0x2e);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_get_gshape_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128546-128571 @ 00094a60
  // original_name: drs_sg_get_gshape_coordinates
  #if 0
  int drs_sg_get_gshape_coordinates
                (DrsListT *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

  {
    short sVar1;
    std::uint64_t uVar2;
    short *psVar3;
    std::uint64_t uVar4;
    
    uVar2 = (std::uint64_t)param_2;
    uVar4 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if (((uVar2 <= uVar4 && uVar4 - uVar2 != 0) &&
        (*(char *)(*(long *)param_1 + uVar2 * 0xc + 8) != '\0')) && (*(long *)(param_1 + 0x40) != 0))
    {
      psVar3 = (short *)(*(long *)(param_1 + 0x40) + uVar2 * 0x30);
      *param_3 = (int)*psVar3;
      *param_4 = (int)psVar3[1];
      *param_5 = (int)psVar3[2];
      sVar1 = psVar3[3];
      *param_6 = (int)sVar1;
      if (*param_3 < *param_4) {
        return -(std::uint32_t)((int)sVar1 <= *param_5);
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_new_section() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128580-128602 @ 00094aec
  // original_name: drs_sg_new_section
  #if 0
  std::uint64_t drs_sg_new_section(void *param_1)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    
    uVar1 = drs_alloc_object(param_1,-2);
    uVar3 = 0xffffffff;
    if ((param_1 != (void *)0x0) && (-1 < (int)uVar1)) {
      if (*(long *)param_1 == 0) {
        return 0xffffffff;
      }
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)(int)uVar1;
      *(std::uint16_t *)(lVar2 + 0x10) = 0;
      *(std::uint64_t *)(lVar2 + 8) = 0;
      *(std::uint64_t *)(lVar2 + 0x1c) = 0xffffffff00000000;
      *(std::uint64_t *)(lVar2 + 0x14) = 0xffffffffffffffff;
      *(std::uint64_t *)(lVar2 + 0x24) = 0xffffffff;
      uVar3 = uVar1;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_set_section_line_between() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128611-128620 @ 00094b68
  // original_name: drs_sg_set_section_line_between
  #if 0
  std::uint64_t drs_sg_set_section_line_between(void *param_1,int param_2,int param_3)

  {
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      *(short *)(*(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2 + 0x10) =
           (short)param_3;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_set_section_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128629-128645 @ 00094b98
  // original_name: drs_sg_set_section_coordinates
  #if 0
  std::uint64_t
  drs_sg_set_section_coordinates
            (void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

  {
    long lVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar1 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *(short *)(lVar1 + 8) = (short)param_3;
      *(short *)(lVar1 + 10) = (short)param_4;
      *(short *)(lVar1 + 0xc) = (short)param_5;
      *(short *)(lVar1 + 0xe) = (short)param_6;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_new_column() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128654-128674 @ 00094bd4
  // original_name: drs_sg_new_column
  #if 0
  std::uint64_t drs_sg_new_column(void *param_1)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    
    uVar1 = drs_alloc_object(param_1,-2);
    uVar3 = 0xffffffff;
    if ((param_1 != (void *)0x0) && (-1 < (int)uVar1)) {
      if (*(long *)param_1 == 0) {
        return 0xffffffff;
      }
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)(int)uVar1;
      *(std::uint64_t *)(lVar2 + 8) = 0;
      *(std::uint64_t *)(lVar2 + 0x10) = 0xffffffffffffffff;
      *(std::uint64_t *)(lVar2 + 0x18) = 0xffffffff;
      uVar3 = uVar1;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_add_column_in_section() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128683-128718 @ 00094c44
  // original_name: drs_sg_add_column_in_section
  #if 0
  std::uint64_t drs_sg_add_column_in_section(void *param_1,int param_2,void *param_3,int param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    
    if ((param_1 == (void *)0x0) || (*(long *)param_1 == 0)) {
      return 0xffffffff;
    }
    lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
    if (*(int *)(lVar2 + 0x14) == -1) {
      *(int *)(lVar2 + 0x14) = param_4;
      if (param_3 == (void *)0x0) {
        return 0xffffffff;
      }
    }
    else {
      if (param_3 == (void *)0x0) {
        return 0xffffffff;
      }
      if (*(long *)param_3 == 0) {
        return 0xffffffff;
      }
      *(int *)(*(long *)param_3 + (long)*(int *)((long)param_3 + 8) * (long)*(int *)(lVar2 + 0x18) +
              0x10) = param_4;
    }
    uVar1 = 0xffffffff;
    if (*(long *)param_3 != 0) {
      *(std::uint32_t *)(*(long *)param_3 + (long)*(int *)((long)param_3 + 8) * (long)param_4 + 0x10) =
           0xffffffff;
      *(int *)(lVar2 + 0x18) = param_4;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      uVar1 = 0;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_set_column_coordinates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128727-128743 @ 00094cc8
  // original_name: drs_sg_set_column_coordinates
  #if 0
  std::uint64_t
  drs_sg_set_column_coordinates
            (void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

  {
    long lVar1;
    
    if ((param_1 != (void *)0x0) && (*(long *)param_1 != 0)) {
      lVar1 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      *(short *)(lVar1 + 8) = (short)param_3;
      *(short *)(lVar1 + 10) = (short)param_4;
      *(short *)(lVar1 + 0xc) = (short)param_5;
      *(short *)(lVar1 + 0xe) = (short)param_6;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_add_zone_in_section() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128752-128786 @ 00094d04
  // original_name: drs_sg_add_zone_in_section
  #if 0
  std::uint64_t drs_sg_add_zone_in_section(void *param_1,int param_2,DrsListT *param_3,int param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    long lVar4;
    std::uint64_t uVar5;
    
    uVar3 = (std::uint64_t)param_4;
    uVar5 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
      return 0xffffffff;
    }
    uVar1 = 0xffffffff;
    if ((param_1 != (void *)0x0) && (*(char *)(*(long *)param_3 + uVar3 * 0xc + 8) != '\0')) {
      if (*(long *)param_1 == 0) {
        return 0xffffffff;
      }
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      if (*(int *)(lVar2 + 0x20) == -1) {
        *(int *)(lVar2 + 0x20) = param_4;
        lVar4 = *(long *)(param_3 + 0x28);
      }
      else {
        lVar4 = *(long *)(param_3 + 0x28);
        *(int *)(lVar4 + (long)*(int *)(lVar2 + 0x24) * 0x7c + 0x6c) = param_4;
      }
      uVar1 = 0;
      *(std::uint32_t *)(lVar4 + uVar3 * 0x7c + 0x6c) = 0xffffffff;
      *(int *)(lVar2 + 0x24) = param_4;
      *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + 1;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_add_zone_in_column() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128795-128829 @ 00094db0
  // original_name: drs_sg_add_zone_in_column
  #if 0
  std::uint64_t drs_sg_add_zone_in_column(void *param_1,int param_2,DrsListT *param_3,int param_4)

  {
    std::uint64_t uVar1;
    long lVar2;
    std::uint64_t uVar3;
    long lVar4;
    std::uint64_t uVar5;
    
    uVar3 = (std::uint64_t)param_4;
    uVar5 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if (uVar5 < uVar3 || uVar5 - uVar3 == 0) {
      return 0xffffffff;
    }
    uVar1 = 0xffffffff;
    if ((param_1 != (void *)0x0) && (*(char *)(*(long *)param_3 + uVar3 * 0xc + 8) != '\0')) {
      if (*(long *)param_1 == 0) {
        return 0xffffffff;
      }
      lVar2 = *(long *)param_1 + (long)*(int *)((long)param_1 + 8) * (long)param_2;
      if (*(int *)(lVar2 + 0x14) == -1) {
        *(int *)(lVar2 + 0x14) = param_4;
        lVar4 = *(long *)(param_3 + 0x28);
      }
      else {
        lVar4 = *(long *)(param_3 + 0x28);
        *(int *)(lVar4 + (long)*(int *)(lVar2 + 0x18) * 0x7c + 0x70) = param_4;
      }
      uVar1 = 0;
      *(std::uint32_t *)(lVar4 + uVar3 * 0x7c + 0x70) = 0xffffffff;
      *(int *)(lVar2 + 0x18) = param_4;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_barcode_decode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128838-128843 @ 00094e5c
  // original_name: drs_sg_get_barcode_decode
  #if 0
  std::uint8_t  [16] drs_sg_get_barcode_decode(DrsListT *param_1,int param_2,std::uint16_t **param_3)

  {
    *param_3 = (std::uint16_t *)0x0;
    return ZEXT416((std::uint32_t)param_2) << 0x40;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_get_barcode_font() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128852-128857 @ 00094e68
  // original_name: drs_sg_get_barcode_font
  #if 0
  std::uint64_t drs_sg_get_barcode_font(DrsListT *param_1,int param_2,int *param_3)

  {
    *param_3 = *(int *)(*(long *)(param_1 + 0x40) + (long)param_2 * 0x20 + 0xc);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_drs_line_properties_from_rnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128867-128903 @ 00094e84
  // original_name: set_drs_line_properties_from_rnn
  #if 0
  void set_drs_line_properties_from_rnn
                 (DrsListT *param_1,hqocr_ocr_result *param_2,BasicCoordinate *param_3,int param_4,
                 int param_5)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    short *psVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    int local_40 [4];
    
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    drs_rnnocr_get_bbox_line
              (param_2,param_5,local_40 + 2,local_40,local_40 + 3,(int *)((std::uint64_t)local_40 | 4));
    psVar3 = (short *)0x0;
    uVar1 = *(std::uint32_t *)param_3;
    uVar2 = *(std::uint32_t *)(param_3 + 4);
    uVar5 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    uVar4 = (std::uint64_t)param_4;
    if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
      if (*(char *)(*(long *)param_1 + uVar4 * 0xc + 8) == '\0') {
        psVar3 = (short *)0x0;
      }
      else {
        psVar3 = (short *)(*(long *)(param_1 + 0x40) + uVar4 * 0x74);
      }
    }
    *psVar3 = (short)local_40._8_8_ + (short)uVar1;
    psVar3[1] = (short)uVar1 + (short)local_40._0_8_;
    psVar3[2] = SUB82(local_40._8_8_,4) + (short)uVar2;
    psVar3[3] = (short)uVar2 + SUB82(local_40._0_8_,4);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_solution_nb_symbols() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128913-128956 @ 00094f58
  // original_name: drs_solution_nb_symbols
  #if 0
  std::uint64_t drs_solution_nb_symbols(long *param_1)

  {
    std::uint64_t uVar1;
    byte bVar2;
    std::uint64_t uVar3;
    long lVar4;
    long *plVar5;
    std::uint64_t uVar6;
    std::uint16_t *local_58;
    
    bVar2 = *(byte *)((long)param_1 + 0x17);
    uVar6 = (std::uint64_t)bVar2;
    if ((char)bVar2 < '\0') {
      uVar6 = (std::uint64_t)*(std::uint32_t *)(param_1 + 1);
    }
    local_58 = (std::uint16_t *)0x0;
    uVar1 = (uVar6 << 0x20) + 0x100000000;
    if (uVar1 != 0) {
      if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_58 = operator_new(uVar1 >> 0x1f);
      _bzero(local_58,((long)uVar1 >> 0x20) * 2);
    }
    if (0 < (int)uVar6) {
      lVar4 = 0;
      do {
        plVar5 = param_1;
        if ((char)bVar2 < '\0') {
          plVar5 = (long *)*param_1;
        }
        *(std::uint16_t *)((long)local_58 + lVar4) = *(std::uint16_t *)((long)plVar5 + lVar4);
        lVar4 = lVar4 + 2;
      } while (uVar6 * 2 - lVar4 != 0);
    }
    *(std::uint16_t *)((long)local_58 + ((long)(uVar6 << 0x20) >> 0x1f)) = 0;
    uVar3 = drs_nn_nb_symbols(local_58);
    if (local_58 != (std::uint16_t *)0x0) {
      operator_delete(local_58);
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool drs_solution_is_in_lexicon() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:128966-129022 @ 0009508c
  // original_name: drs_solution_is_in_lexicon
  #if 0
  bool drs_solution_is_in_lexicon(void *param_1,long *param_2)

  {
    std::uint64_t uVar1;
    byte bVar2;
    std::uint16_t *puVar3;
    long lVar4;
    long *plVar5;
    std::uint64_t uVar6;
    byte local_6a;
    std::uint8_t uStack_69;
    std::uint16_t *local_68;
    std::uint16_t *local_60;
    std::uint16_t *local_58;
    
    bVar2 = *(byte *)((long)param_2 + 0x17);
    uVar6 = (std::uint64_t)bVar2;
    if ((char)bVar2 < '\0') {
      uVar6 = (std::uint64_t)*(std::uint32_t *)(param_2 + 1);
    }
    local_68 = (std::uint16_t *)0x0;
    local_60 = (std::uint16_t *)0x0;
    local_58 = (std::uint16_t *)0x0;
    uVar1 = (uVar6 << 0x20) + 0x100000000;
    if (uVar1 == 0) {
      puVar3 = (std::uint16_t *)0x0;
    }
    else {
      if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      puVar3 = operator_new(uVar1 >> 0x1f);
      local_68 = puVar3;
      local_58 = puVar3 + ((long)uVar1 >> 0x20);
      _bzero(puVar3,((long)uVar1 >> 0x20) * 2);
      local_60 = puVar3 + ((long)uVar1 >> 0x20);
    }
    if (0 < (int)uVar6) {
      lVar4 = 0;
      do {
        plVar5 = param_2;
        if ((char)bVar2 < '\0') {
          plVar5 = (long *)*param_2;
        }
        *(std::uint16_t *)((long)puVar3 + lVar4) = *(std::uint16_t *)((long)plVar5 + lVar4);
        lVar4 = lVar4 + 2;
      } while (uVar6 * 2 - lVar4 != 0);
    }
    *(std::uint16_t *)((long)puVar3 + ((long)(uVar6 << 0x20) >> 0x1f)) = 0;
    drs_dtw_word_in_lexicon((DrsError *)0x0,param_1,puVar3,&uStack_69,&local_6a);
    if (local_68 != (std::uint16_t *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    return local_6a < 0xe0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void seek_same_word_in_drs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129032-129447 @ 000951e0
  // original_name: seek_same_word_in_drs
  #if 0
  void seek_same_word_in_drs
                 (stt_param *param_1,vector *param_2,DrsListT *param_3,DrsListT *param_4,
                 hqocr_ocr_result *param_5,BasicCoordinate *param_6,int param_7,int param_8,
                 int *param_9)

  {
    long lVar1;
    wstring *pwVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    std::uint16_t ******ppppppuVar5;
    std::uint64_t uVar6;
    short *psVar7;
    int iVar8;
    qword *pqVar9;
    int iVar10;
    int *piVar11;
    std::uint16_t ******ppppppuVar12;
    short sVar13;
    wstring *pwVar14;
    std::uint16_t *puVar16;
    std::uint64_t uVar17;
    short ******ppppppsVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    short ******ppppppsVar21;
    short *psVar22;
    std::uint64_t *puVar23;
    int iVar24;
    std::uint64_t uVar25;
    std::uint16_t *puVar26;
    std::uint64_t uVar27;
    long lVar28;
    std::uint64_t uVar29;
    std::uint64_t uVar30;
    std::uint64_t uVar31;
    std::uint16_t *****local_160;
    std::uint64_t uStack_158;
    std::uint64_t uStack_150;
    wstring *local_148;
    std::uint64_t uStack_140;
    byte local_131;
    short *****local_130;
    std::uint64_t local_128;
    std::uint64_t local_120;
    short *****local_118;
    std::uint64_t local_110;
    std::uint64_t local_108;
    std::uint64_t local_100;
    std::uint64_t local_f8;
    wchar_t awStack_f0 [32];
    long local_70;
    wstring *pwVar15;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_9 = -1;
    if (*(long *)(param_2 + 8) != *(long *)param_2) {
      local_100 = 0;
      local_f8 = 0;
      drs_rnnocr_get_bbox_word
                (param_5,param_8,(int *)&local_f8,(int *)&local_100,(int *)((long)&local_f8 + 4),
                 (int *)((std::uint64_t)&local_100 | 4));
      piVar11 = *(int **)param_2;
      if (piVar11 != *(int **)(param_2 + 8)) {
        iVar10 = (int)local_f8 + *(int *)param_6;
        uVar27 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
        do {
          iVar24 = *piVar11;
          uVar6 = (std::uint64_t)iVar24;
          if (uVar27 < uVar6 || uVar27 - uVar6 == 0) {
            psVar7 = (short *)0x0;
            iVar8 = -0x531;
            if (iVar10 < -0x531) goto LAB_00095880;
          }
          else {
            psVar7 = (short *)0x0;
            if (*(char *)(*(long *)param_3 + uVar6 * 0xc + 8) != '\0') {
              psVar7 = (short *)(*(long *)(param_3 + 0x40) + uVar6 * 0x48);
            }
            iVar8 = (int)*psVar7;
            if (iVar10 < iVar8) goto LAB_00095880;
          }
          if ((((iVar10 == iVar8) && (*(int *)param_6 + (int)local_100 == (int)psVar7[1])) &&
              (local_f8._4_4_ + *(int *)(param_6 + 4) == (int)psVar7[2])) &&
             (*(int *)(param_6 + 4) + local_100._4_4_ == (int)psVar7[3])) {
            *param_9 = iVar24;
            goto LAB_00095344;
          }
          piVar11 = piVar11 + 1;
        } while (*(int **)(param_2 + 8) != piVar11);
      }
      iVar24 = *param_9;
  LAB_00095344:
      if (iVar24 != -1) {
        local_118 = (short *****)0x0;
        local_110 = 0;
        local_108 = 0;
        iVar10 = *(int *)(*(long *)(param_3 + 0x40) + (long)iVar24 * 0x48 + 0x2c);
        if (iVar10 != -1) {
          do {
            uVar27 = (std::uint64_t)iVar10;
            uVar6 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
            if ((uVar6 < uVar27 || uVar6 - uVar27 == 0) ||
               (*(char *)(*(long *)param_4 + uVar27 * 0xc + 8) == '\0')) {
              lVar28 = 0;
              pqVar9 = &segment_command_00000020.vmaddr;
              sVar13 = (short)segment_command_00000020.vmaddr;
              if ((short)segment_command_00000020.vmaddr == 0) goto LAB_000953e8;
  LAB_00095400:
              uVar6 = 0;
              do {
                uVar27 = uVar6 + 1;
                lVar1 = uVar6 * 2;
                uVar6 = uVar27;
              } while (*(short *)(lVar28 + 0x3a + lVar1) != 0);
            }
            else {
              lVar28 = *(long *)(param_4 + 0x40) + uVar27 * 0x15c;
              pqVar9 = (qword *)(lVar28 + 0x38);
              sVar13 = *(short *)pqVar9;
              if (sVar13 != 0) goto LAB_00095400;
  LAB_000953e8:
              uVar27 = 0;
            }
            uVar19 = (local_108 & 0x7fffffffffffffff) - 1;
            uVar6 = local_110;
            if (-1 < (long)local_108) {
              uVar19 = 10;
              uVar6 = local_108 >> 0x38;
            }
            if (uVar19 - uVar6 < uVar27) {
              std::
              basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              ::__grow_by_and_replace
                        ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
                          *)&local_118,uVar19,(uVar6 + uVar27) - uVar19,uVar6,uVar6,0,uVar27,
                         (std::uint16_t *)pqVar9);
            }
            else if (uVar27 != 0) {
              ppppppsVar18 = (short ******)local_118;
              if (-1 < (long)local_108) {
                ppppppsVar18 = &local_118;
              }
              psVar7 = (short *)((long)ppppppsVar18 + uVar6 * 2);
              *psVar7 = sVar13;
              uVar19 = uVar27 - 1;
              if (uVar19 != 0) {
                uVar20 = uVar19;
                if ((0xf < uVar19) &&
                   ((short *)(lVar28 + uVar27 * 2 + 0x38) <=
                    (short *)((long)ppppppsVar18 + (uVar6 + 1) * 2) ||
                    (short *)((long)ppppppsVar18 + (uVar6 + uVar27) * 2) <= (short *)(lVar28 + 0x3aU))
                   ) {
                  uVar17 = uVar19 & 0xfffffffffffffff0;
                  pqVar9 = (qword *)(lVar28 + uVar17 * 2 + 0x38);
                  uVar20 = uVar19 & 0xf;
                  psVar7 = psVar7 + uVar17;
                  psVar22 = (short *)((long)ppppppsVar18 + (uVar6 + 9) * 2);
                  puVar23 = (std::uint64_t *)(lVar28 + 0x4a);
                  uVar25 = uVar17;
                  do {
                    uVar3 = puVar23[-2];
                    uVar30 = puVar23[1];
                    uVar29 = *puVar23;
                    *(std::uint64_t *)(psVar22 + -4) = puVar23[-1];
                    *(std::uint64_t *)(psVar22 + -8) = uVar3;
                    *(std::uint64_t *)(psVar22 + 4) = uVar30;
                    *(std::uint64_t *)psVar22 = uVar29;
                    psVar22 = psVar22 + 0x10;
                    puVar23 = puVar23 + 4;
                    uVar25 = uVar25 - 0x10;
                  } while (uVar25 != 0);
                  if (uVar19 == uVar17) goto LAB_000954f4;
                }
                do {
                  pqVar9 = (qword *)((long)pqVar9 + 2);
                  psVar7 = psVar7 + 1;
                  *psVar7 = *(short *)pqVar9;
                  uVar20 = uVar20 - 1;
                } while (uVar20 != 0);
              }
  LAB_000954f4:
              uVar6 = uVar6 + uVar27;
              if ((long)local_108 < 0) {
                local_110 = uVar6;
                *(short *)((long)ppppppsVar18 + uVar6 * 2) = 0;
              }
              else {
                local_108 = CONCAT17((char)uVar6,(std::uint64_t)local_108);
                *(short *)((long)ppppppsVar18 + uVar6 * 2) = 0;
              }
            }
            iVar10 = *(int *)(lVar28 + 0x2c);
          } while (iVar10 != -1);
        }
        local_130 = (short *****)0x0;
        local_128 = 0;
        local_120 = 0;
        uVar3 = _hqocr_get_first_blob(param_5,param_8);
        if ((int)uVar3 != -1) {
  LAB_00095564:
          do {
            _hqocr_get_blob_value(param_5,uVar3,awStack_f0,0x20);
            pcVar4 = (char *)std::wstring::wstring<decltype(nullptr)>
                                       ((wstring *)&local_148,awStack_f0);
            uVar27 = uStack_140;
            pwVar2 = local_148;
            if (-1 < (char)local_131) {
              uVar27 = (std::uint64_t)local_131;
              pwVar2 = (wstring *)&local_148;
            }
            uVar6 = (long)(uVar27 << 2) >> 2;
            if (0x7fffffffffffffef < uVar6) {
                      /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (uVar6 < 0xb) {
              ppppppuVar5 = &local_160;
              uStack_150 = CONCAT17((char)uVar27,(std::uint64_t)uStack_150);
            }
            else {
              if ((long)(uVar6 + 8) < 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar4);
              }
              uVar19 = uVar6 + 8 & 0xfffffffffffffff8;
              ppppppuVar5 = operator_new(uVar19 << 1);
              uStack_158 = uVar6;
              uStack_150 = uVar19 | 0x8000000000000000;
              local_160 = (std::uint16_t *****)ppppppuVar5;
            }
            if (uVar27 != 0) {
              uVar6 = uVar27 * 4 - 4;
              pwVar15 = pwVar2;
              if (0x1b < uVar6) {
                uVar6 = (uVar6 >> 2) + 1;
                uVar20 = uVar6 & 0x7ffffffffffffff8;
                ppppppuVar12 = (std::uint16_t ******)((long)ppppppuVar5 + uVar20 * 2);
                pwVar15 = pwVar2 + 0x10;
                ppppppuVar5 = ppppppuVar5 + 1;
                uVar19 = uVar20;
                do {
                  uVar30 = *(std::uint64_t *)(pwVar15 + 8);
                  uVar29 = *(std::uint64_t *)pwVar15;
                  ppppppuVar5[-1] =
                       (std::uint16_t *****)
                       CONCAT26((short)((std::uint64_t)*(std::uint64_t *)(pwVar15 + -8) >> 0x20),
                                CONCAT24((short)*(std::uint64_t *)(pwVar15 + -8),
                                         CONCAT22((short)((std::uint64_t)*(std::uint64_t *)(pwVar15 + -0x10) >>
                                                         0x20),(short)*(std::uint64_t *)(pwVar15 + -0x10)
                                                 )));
                  *ppppppuVar5 = (std::uint16_t *****)
                                 CONCAT26((short)((std::uint64_t)uVar30 >> 0x20),
                                          CONCAT24((short)uVar30,
                                                   CONCAT22((short)((std::uint64_t)uVar29 >> 0x20),
                                                            (short)uVar29)));
                  pwVar15 = pwVar15 + 0x20;
                  ppppppuVar5 = ppppppuVar5 + 2;
                  uVar19 = uVar19 - 8;
                } while (uVar19 != 0);
                ppppppuVar5 = ppppppuVar12;
                pwVar15 = pwVar2 + uVar20 * 4;
                if (uVar6 == uVar20) goto LAB_0009566c;
              }
              ppppppuVar12 = ppppppuVar5;
              do {
                pwVar14 = pwVar15 + 4;
                *(std::uint16_t *)ppppppuVar12 = (std::uint16_t)*(std::uint32_t *)pwVar15;
                ppppppuVar5 = (std::uint16_t ******)((long)ppppppuVar12 + 2);
                ppppppuVar12 = (std::uint16_t ******)((long)ppppppuVar12 + 2);
                pwVar15 = pwVar14;
              } while (pwVar2 + uVar27 * 4 != pwVar14);
            }
  LAB_0009566c:
            *(std::uint16_t *)ppppppuVar5 = 0;
            ppppppuVar5 = (std::uint16_t ******)local_160;
            if (-1 < (long)uStack_150) {
              ppppppuVar5 = &local_160;
            }
            if (*(std::uint16_t *)ppppppuVar5 == 0) {
              uVar27 = 0;
            }
            else {
              uVar6 = 0;
              do {
                uVar27 = uVar6 + 1;
                lVar28 = uVar6 + 1;
                uVar6 = uVar27;
              } while (*(std::uint16_t *)((long)ppppppuVar5 + lVar28 * 2) != 0);
            }
            uVar19 = (local_120 & 0x7fffffffffffffff) - 1;
            uVar6 = local_128;
            if (-1 < (long)local_120) {
              uVar19 = 10;
              uVar6 = local_120 >> 0x38;
            }
            if (uVar19 - uVar6 < uVar27) {
              std::
              basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
              ::__grow_by_and_replace
                        ((basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
                          *)&local_130,uVar19,(uVar6 + uVar27) - uVar19,uVar6,uVar6,0,uVar27,
                         (std::uint16_t *)ppppppuVar5);
            }
            else if (uVar27 != 0) {
              ppppppsVar18 = (short ******)local_130;
              if (-1 < (long)local_120) {
                ppppppsVar18 = &local_130;
              }
              puVar16 = (std::uint16_t *)((long)ppppppsVar18 + uVar6 * 2);
              *puVar16 = *(std::uint16_t *)ppppppuVar5;
              uVar19 = uVar27 - 1;
              if (uVar19 != 0) {
                uVar20 = uVar19;
                ppppppuVar12 = ppppppuVar5;
                if ((0xf < uVar19) &&
                   ((std::uint16_t *)((long)ppppppuVar5 + uVar27 * 2) <=
                    (std::uint16_t *)((long)ppppppsVar18 + (uVar6 + 1) * 2) ||
                    (std::uint16_t *)((long)ppppppsVar18 + (uVar6 + uVar27) * 2) <=
                    (std::uint16_t *)((long)ppppppuVar5 + 2U))) {
                  uVar17 = uVar19 & 0xfffffffffffffff0;
                  ppppppuVar12 = (std::uint16_t ******)((long)ppppppuVar5 + uVar17 * 2);
                  uVar20 = uVar19 & 0xf;
                  puVar16 = puVar16 + uVar17;
                  psVar7 = (short *)((long)ppppppsVar18 + (uVar6 + 9) * 2);
                  puVar26 = (std::uint16_t *)((long)ppppppuVar5 + 0x12);
                  uVar25 = uVar17;
                  do {
                    uVar29 = *(std::uint64_t *)(puVar26 + -8);
                    uVar31 = *(std::uint64_t *)(puVar26 + 4);
                    uVar30 = *(std::uint64_t *)puVar26;
                    *(std::uint64_t *)(psVar7 + -4) = *(std::uint64_t *)(puVar26 + -4);
                    *(std::uint64_t *)(psVar7 + -8) = uVar29;
                    *(std::uint64_t *)(psVar7 + 4) = uVar31;
                    *(std::uint64_t *)psVar7 = uVar30;
                    psVar7 = psVar7 + 0x10;
                    puVar26 = puVar26 + 0x10;
                    uVar25 = uVar25 - 0x10;
                  } while (uVar25 != 0);
                  if (uVar19 == uVar17) goto LAB_000957a0;
                }
                do {
                  puVar16 = puVar16 + 1;
                  *puVar16 = *(std::uint16_t *)((long)ppppppuVar12 + 2);
                  uVar20 = uVar20 - 1;
                  ppppppuVar12 = (std::uint16_t ******)((long)ppppppuVar12 + 2);
                } while (uVar20 != 0);
              }
  LAB_000957a0:
              uVar6 = uVar6 + uVar27;
              uVar27 = uVar6;
              if (-1 < (long)local_120) {
                local_120 = CONCAT17((char)uVar6,(std::uint64_t)local_120);
                uVar27 = local_128;
              }
              local_128 = uVar27;
              *(short *)((long)ppppppsVar18 + uVar6 * 2) = 0;
            }
            uVar3 = _hqocr_get_next_blob(param_5,uVar3);
            if ((long)uStack_150 < 0) {
              operator_delete(local_160);
              if ((char)local_131 < '\0') goto LAB_000957dc;
  LAB_0009555c:
              if ((int)uVar3 == -1) break;
              goto LAB_00095564;
            }
            if (-1 < (char)local_131) goto LAB_0009555c;
  LAB_000957dc:
            operator_delete(local_148);
          } while ((int)uVar3 != -1);
        }
        uVar27 = local_110;
        if (-1 < (long)local_108) {
          uVar27 = local_108 >> 0x38;
        }
        uVar6 = local_128;
        if (-1 < (long)local_120) {
          uVar6 = local_120 >> 0x38;
        }
        if (uVar27 == uVar6) {
          if (uVar27 != 0) {
            ppppppsVar18 = (short ******)local_130;
            if (-1 < (long)local_120) {
              ppppppsVar18 = &local_130;
            }
            ppppppsVar21 = (short ******)local_118;
            if (-1 < (long)local_108) {
              ppppppsVar21 = &local_118;
            }
            do {
              if (*(short *)ppppppsVar18 != *(short *)ppppppsVar21) goto LAB_00095868;
              ppppppsVar18 = (short ******)((long)ppppppsVar18 + 2);
              uVar27 = uVar27 - 1;
              ppppppsVar21 = (short ******)((long)ppppppsVar21 + 2);
            } while (uVar27 != 0);
          }
        }
        else {
  LAB_00095868:
          *param_9 = -1;
        }
        if ((long)local_120 < 0) {
          operator_delete(local_130);
        }
        if ((long)local_108 < 0) {
          operator_delete(local_118);
        }
      }
    }
  LAB_00095880:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t wstring_decltype_nullptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129456-129488 @ 000959c4
  // original_name: wstring<decltype(nullptr)>
  #if 0
  wstring *  std::wstring::wstring<decltype(nullptr)>(wstring *this,wchar_t *param_1)

  {
    char *pcVar1;
    wstring *pwVar2;
    std::uint64_t uVar3;
    
    pcVar1 = (char *)_wcslen(param_1);
    if ((char *)0x3fffffffffffffef < pcVar1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (&MACH_HEADER.cputype < pcVar1) {
      if ((std::uint64_t)(pcVar1 + 4) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar1);
      }
      uVar3 = (std::uint64_t)(pcVar1 + 4) & 0xfffffffffffffffc;
      pwVar2 = operator_new(uVar3 << 2);
      *(char **)(this + 8) = pcVar1;
      *(std::uint64_t *)(this + 0x10) = uVar3 | 0x8000000000000000;
      *(wstring **)this = pwVar2;
    }
    else {
      this[0x17] = SUB81(pcVar1,0);
      pwVar2 = this;
      if (pcVar1 == (char *)0x0) goto LAB_00095a48;
    }
    _wmemcpy((wchar_t *)pwVar2,param_1,(size_t)pcVar1);
  LAB_00095a48:
    *(std::uint32_t *)(pwVar2 + (long)pcVar1 * 4) = 0;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_drs_word_properties_from_rnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129498-129537 @ 00095a74
  // original_name: set_drs_word_properties_from_rnn
  #if 0
  void set_drs_word_properties_from_rnn
                 (DrsListT *param_1,hqocr_ocr_result *param_2,BasicCoordinate *param_3,int param_4,
                 int param_5)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    short *psVar6;
    int local_50 [4];
    
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    drs_rnnocr_get_bbox_word
              (param_2,param_5,local_50 + 2,local_50,local_50 + 3,(int *)((std::uint64_t)local_50 | 4));
    psVar6 = (short *)0x0;
    uVar1 = *(std::uint32_t *)param_3;
    uVar2 = *(std::uint32_t *)(param_3 + 4);
    uVar5 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    uVar4 = (std::uint64_t)param_4;
    if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
      if (*(char *)(*(long *)param_1 + uVar4 * 0xc + 8) == '\0') {
        psVar6 = (short *)0x0;
      }
      else {
        psVar6 = (short *)(*(long *)(param_1 + 0x40) + uVar4 * 0x48);
      }
    }
    *psVar6 = (short)local_50._8_8_ + (short)uVar1;
    psVar6[1] = (short)uVar1 + (short)local_50._0_8_;
    psVar6[2] = SUB82(local_50._8_8_,4) + (short)uVar2;
    psVar6[3] = (short)uVar2 + SUB82(local_50._0_8_,4);
    iVar3 = _hqocr_is_word_in_dictionary(param_2,param_5);
    psVar6[7] = (std::uint16_t)(iVar3 == 1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_drs_blob_properties_from_rnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129549-129765 @ 00095b6c
  // original_name: set_drs_blob_properties_from_rnn
  #if 0
  void set_drs_blob_properties_from_rnn
                 (long *param_1,std::uint64_t *param_2,int param_3,hqocr_ocr_result *param_4,
                 std::uint32_t *param_5,int param_6,std::uint64_t param_7,std::uint32_t param_8,std::uint64_t param_9)

  {
    short *psVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint64_t *******pppppppuVar4;
    char cVar5;
    short sVar6;
    int iVar7;
    std::uint32_t uVar8;
    char *pcVar9;
    short *******pppppppsVar10;
    std::uint64_t uVar11;
    short *******pppppppsVar12;
    short *psVar13;
    std::uint64_t *******pppppppuVar14;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    short *psVar19;
    std::uint64_t ******ppppppuVar20;
    std::uint64_t ******ppppppuVar21;
    short *******local_120;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    std::uint64_t *******local_108;
    std::uint64_t uStack_100;
    byte local_f1;
    double local_f0;
    std::uint64_t local_e8;
    long local_70;
    std::uint64_t *******pppppppuVar15;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar11 = (std::uint64_t)param_6;
    uVar16 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
    if ((uVar16 < uVar11 || uVar16 - uVar11 == 0) || (*(char *)(*param_1 + uVar11 * 0xc + 8) == '\0'))
    {
      psVar19 = (short *)0x0;
    }
    else {
      psVar19 = (short *)(param_1[8] + uVar11 * 0x15c);
    }
    *(std::uint8_t *)(psVar19 + 0xac) = 1;
    local_f0 = 0.0;
    local_e8 = 0;
    drs_rnnocr_get_bbox_blob
              (param_4,(int)param_7,(int *)&local_e8,(int *)&local_f0,(int *)((long)&local_e8 + 4),
               (int *)((std::uint64_t)&local_f0 | 4));
    uVar2 = *param_5;
    uVar3 = param_5[1];
    *psVar19 = (short)local_e8 + (short)uVar2;
    psVar19[1] = (short)uVar2 + SUB82(local_f0,0);
    psVar19[2] = (short)((std::uint64_t)local_e8 >> 0x20) + (short)uVar3;
    psVar19[3] = (short)uVar3 + (short)((std::uint64_t)local_f0 >> 0x20);
    _hqocr_get_blob_value(param_4,param_7,&local_f0,0x20);
    pcVar9 = (char *)std::wstring::wstring<decltype(nullptr)>
                               ((wstring *)&local_108,(wchar_t *)&local_f0);
    uVar11 = uStack_100;
    pppppppuVar4 = local_108;
    if (-1 < (char)local_f1) {
      uVar11 = (std::uint64_t)local_f1;
      pppppppuVar4 = &local_108;
    }
    uVar16 = (long)(uVar11 << 2) >> 2;
    if (0x7fffffffffffffef < uVar16) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar16 < 0xb) {
      uStack_110 = CONCAT17((char)uVar11,(std::uint64_t)uStack_110);
      pppppppsVar10 = (short *******)&local_120;
    }
    else {
      if ((long)(uVar16 + 8) < 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar9);
      }
      uVar18 = uVar16 + 8 & 0xfffffffffffffff8;
      pppppppsVar10 = operator_new(uVar18 << 1);
      local_118 = uVar16;
      uStack_110 = uVar18 | 0x8000000000000000;
      local_120 = pppppppsVar10;
    }
    if (uVar11 != 0) {
      uVar16 = uVar11 * 4 - 4;
      pppppppuVar15 = pppppppuVar4;
      if (0x1b < uVar16) {
        uVar16 = (uVar16 >> 2) + 1;
        uVar17 = uVar16 & 0x7ffffffffffffff8;
        pppppppsVar12 = (short *******)((long)pppppppsVar10 + uVar17 * 2);
        pppppppuVar15 = pppppppuVar4 + 2;
        pppppppsVar10 = pppppppsVar10 + 1;
        uVar18 = uVar17;
        do {
          ppppppuVar21 = pppppppuVar15[1];
          ppppppuVar20 = *pppppppuVar15;
          pppppppsVar10[-1] =
               (short ******)
               CONCAT26((short)((std::uint64_t)pppppppuVar15[-1] >> 0x20),
                        CONCAT24((short)pppppppuVar15[-1],
                                 CONCAT22((short)((std::uint64_t)pppppppuVar15[-2] >> 0x20),
                                          (short)pppppppuVar15[-2])));
          *pppppppsVar10 =
               (short ******)
               CONCAT26((short)((std::uint64_t)ppppppuVar21 >> 0x20),
                        CONCAT24((short)ppppppuVar21,
                                 CONCAT22((short)((std::uint64_t)ppppppuVar20 >> 0x20),(short)ppppppuVar20)));
          pppppppuVar15 = pppppppuVar15 + 4;
          uVar18 = uVar18 - 8;
          pppppppsVar10 = pppppppsVar10 + 2;
        } while (uVar18 != 0);
        pppppppsVar10 = pppppppsVar12;
        pppppppuVar15 = (std::uint64_t *******)((long)pppppppuVar4 + uVar17 * 4);
        if (uVar16 == uVar17) goto LAB_00095d68;
      }
      pppppppsVar12 = pppppppsVar10;
      do {
        pppppppuVar14 = (std::uint64_t *******)((long)pppppppuVar15 + 4);
        *(short *)pppppppsVar12 = (short)*(std::uint32_t *)pppppppuVar15;
        pppppppsVar10 = (short *******)((long)pppppppsVar12 + 2);
        pppppppsVar12 = (short *******)((long)pppppppsVar12 + 2);
        pppppppuVar15 = pppppppuVar14;
      } while ((std::uint64_t *******)((long)pppppppuVar4 + uVar11 * 4) != pppppppuVar14);
    }
  LAB_00095d68:
    *(short *)pppppppsVar10 = 0;
    psVar1 = psVar19 + 0x1c;
    pppppppsVar10 = local_120;
    psVar13 = psVar1;
    if (-1 < (long)uStack_110) {
      pppppppsVar10 = (short *******)&local_120;
    }
    do {
      sVar6 = *(short *)pppppppsVar10;
      *psVar13 = sVar6;
      pppppppsVar10 = (short *******)((long)pppppppsVar10 + 2);
      psVar13 = psVar13 + 1;
    } while (sVar6 != 0);
    psVar19[0x3b] = 0;
    if (-1 < (char)local_f1) {
      uStack_100 = (std::uint64_t)local_f1;
    }
    *(bool *)(psVar19 + 0x3c) = uStack_100 != 0;
    if ((long)uStack_110 < 0) {
      operator_delete(local_120);
    }
    if ((char)local_f1 < '\0') {
      operator_delete(local_108);
    }
    if ((param_9 & 0x100000000) != 0) {
      sVar6 = _hqocr_get_blob_point_size(param_4,param_7);
      psVar19[0x9d] = sVar6;
      sVar6 = _hqocr_get_blob_streching_factor(param_4,param_7);
      psVar19[0x9e] = sVar6;
      cVar5 = common::AllFontMetrics::fontIndex
                        ((AllFontMetrics *)*param_2,
                         (wstring *)&common::FontMetrics::TimesNewRoman_FontName);
      if (param_3 == 0xad) {
        cVar5 = common::AllFontMetrics::fontIndex
                          ((AllFontMetrics *)*param_2,(wstring *)&common::FontMetrics::Tahoma_FontName
                          );
      }
      *(char *)(psVar19 + 0xac) = cVar5 + 'd';
    }
    psVar19[0xc] = 0;
    iVar7 = _hqocr_is_blob_italic(param_4,param_7);
    if (iVar7 == 1) {
      psVar19[0xc] = psVar19[0xc] | 0x10;
    }
    iVar7 = _hqocr_is_blob_dropcap(param_4,param_7);
    if (iVar7 == 1) {
      psVar19[0xc] = psVar19[0xc] | 1;
    }
    iVar7 = _hqocr_is_blob_bold(param_4,param_7);
    if (iVar7 == 1) {
      psVar19[0xc] = psVar19[0xc] | 8;
    }
    uVar8 = _hqocr_get_blob_text_direction(param_4,param_7);
    cVar5 = '\x02' - (char)uVar8;
    if (2 < uVar8) {
      cVar5 = '\0';
    }
    *(char *)(psVar19 + 0xa6) = cVar5;
    _hqocr_get_blob_local_proba(param_4,param_7,&local_f0);
    psVar19[0x3d] = (short)(int)((1.0 - local_f0) * 255.0);
    psVar19[0x5d] = 0;
    psVar13 = psVar19 + 0x1b;
    do {
      psVar13 = psVar13 + 1;
    } while (*psVar13 != 0);
    iVar7 = (int)((std::uint64_t)((long)psVar13 - (long)psVar1) >> 1) * -0xc + 0x5a;
    psVar19[0x4d] = (std::uint16_t)iVar7 & ((std::uint16_t)(iVar7 >> 0x1f) ^ 0xffff);
    psVar19[0xb] = 0;
    psVar19[0x6d] = 0;
    *(char *)((long)psVar19 + 0x14b) = (char)param_3;
    psVar19[5] = 0;
    psVar19[6] = 0;
    psVar19[7] = 0;
    *(std::uint8_t *)(psVar19 + 0xd) = 0;
    psVar19[0x12] = -1;
    psVar19[0x13] = -1;
    psVar19[0x14] = -1;
    psVar19[0x15] = -1;
    *(std::uint32_t *)(psVar19 + 0x10) = param_8;
    *(std::uint8_t *)(psVar19 + 0xa6) = 0;
    iVar7 = _hqocr_is_word_in_dictionary(param_4,(std::uint32_t)param_9);
    psVar19[0xa4] = (std::uint16_t)(iVar7 == 1);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] double get_closest_drs_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129775-129815 @ 00095fdc
  // original_name: get_closest_drs_blob
  #if 0
  double * get_closest_drs_blob(vector *param_1,BasicBox *param_2)

  {
    double *pdVar1;
    double *pdVar2;
    double *pdVar3;
    double *pdVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    double *pdVar7;
    double dVar8;
    
    dVar8 = (*(double *)(param_2 + 0x10) + *(double *)param_2) * 0.5;
    pdVar1 = *(double **)param_1;
    pdVar4 = *(double **)(param_1 + 8);
    pdVar3 = pdVar1;
    if ((long)pdVar4 - (long)pdVar1 != 0) {
      uVar5 = ((long)pdVar4 - (long)pdVar1 >> 4) * -0x5555555555555555;
      pdVar2 = pdVar1;
      do {
        uVar6 = uVar5 >> 1;
        pdVar7 = pdVar2 + uVar6 * 6;
        pdVar3 = pdVar7 + 6;
        uVar5 = uVar5 + ~uVar6;
        if (dVar8 <= (*pdVar7 + pdVar7[2]) * 0.5) {
          pdVar3 = pdVar2;
          uVar5 = uVar6;
        }
        pdVar2 = pdVar3;
      } while (uVar5 != 0);
    }
    if (pdVar3 == pdVar4) {
      return pdVar4 + -6;
    }
    if ((pdVar3 != pdVar1) &&
       (pdVar1 = pdVar3,
       ABS((pdVar3[-4] + pdVar3[-6]) * 0.5 - dVar8) < ABS((pdVar3[2] + *pdVar3) * 0.5 - dVar8))) {
      pdVar1 = pdVar3 + -6;
    }
    return pdVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0.0;
}

[[maybe_unused]] std::uint64_t seek_same_blob_in_drs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:129828-130095 @ 000960ac
  // original_name: seek_same_blob_in_drs
  #if 0
  std::uint32_t
  seek_same_blob_in_drs
            (hqocr_ocr_result *param_1,BasicCoordinate *param_2,int param_3,DrsListT *param_4,
            unordered_map *param_5,int param_6)

  {
    int iVar1;
    int iVar2;
    double *pdVar3;
    short sVar4;
    std::uint64_t uVar5;
    std::uint64_t *******pppppppuVar6;
    double *pdVar7;
    char *pcVar8;
    short *******pppppppsVar9;
    std::uint64_t *puVar10;
    short *******pppppppsVar11;
    std::uint64_t *******pppppppuVar12;
    short *psVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    long *plVar18;
    std::uint64_t uVar19;
    std::uint32_t uVar20;
    long lVar21;
    double *pdVar22;
    double *pdVar23;
    double *pdVar24;
    std::uint16_t uVar25;
    std::uint64_t uVar26;
    double dVar27;
    std::uint64_t ******ppppppuVar28;
    std::uint64_t ******ppppppuVar29;
    short ******local_128;
    std::uint64_t local_120;
    std::uint64_t uStack_118;
    std::uint64_t ******local_110;
    std::uint64_t uStack_108;
    byte local_f9;
    std::uint64_t local_f8;
    std::uint64_t local_f0;
    wchar_t awStack_e8 [32];
    long local_68;
    std::uint64_t *******pppppppuVar13;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    if (*(long *)(param_5 + 0x18) != 0) {
      local_f8 = 0;
      local_f0 = 0;
      drs_rnnocr_get_bbox_blob
                (param_1,param_3,(int *)&local_f0,(int *)&local_f8,(int *)((long)&local_f0 + 4),
                 (int *)((std::uint64_t)&local_f8 | 4));
      uVar16 = *(std::uint64_t *)(param_5 + 8);
      if (uVar16 != 0) {
        uVar15 = (std::uint64_t)param_6;
        uVar26 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)
                                                                               ),
                                                                       CONCAT11(POPCOUNT((char)(uVar16
                                                                                               >> 8)),
                                                                                POPCOUNT((char)uVar16)
                                                                               )))))));
        uVar25 = NEON_uaddlv(uVar26,1);
        uVar19 = CONCAT62((int6)((std::uint64_t)uVar26 >> 0x10),uVar25) & 0xffffffff;
        if (uVar19 < 2) {
          uVar17 = uVar16 - 1 & uVar15;
        }
        else {
          uVar17 = uVar15;
          if (uVar16 <= uVar15) {
            uVar17 = 0;
            if (uVar16 != 0) {
              uVar17 = uVar15 / uVar16;
            }
            uVar17 = uVar15 - uVar17 * uVar16;
          }
        }
        plVar18 = *(long **)(*(long *)param_5 + uVar17 * 8);
        if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
          if (uVar19 < 2) {
            do {
              if (plVar18[1] == uVar15) {
                if ((int)plVar18[2] == param_6) goto LAB_000961fc;
              }
              else if ((plVar18[1] & uVar16 - 1) != uVar17) break;
              plVar18 = (long *)*plVar18;
            } while (plVar18 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar18[1];
              if (uVar19 == uVar15) {
                if ((int)plVar18[2] == param_6) goto LAB_000961fc;
              }
              else {
                if (uVar16 <= uVar19) {
                  uVar5 = 0;
                  if (uVar16 != 0) {
                    uVar5 = uVar19 / uVar16;
                  }
                  uVar19 = uVar19 - uVar5 * uVar16;
                }
                if (uVar19 != uVar17) break;
              }
              plVar18 = (long *)*plVar18;
            } while (plVar18 != (long *)0x0);
          }
        }
      }
      puVar10 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar10 = "DRS line has not been registered in hqocr reprocessing.";
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar10,PTR_typeinfo_00bf8388,0);
    }
  LAB_00096334:
    uVar20 = 0xffffffff;
  LAB_00096338:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_68) {
      return uVar20;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  LAB_000961fc:
    pdVar24 = (double *)plVar18[3];
    pdVar3 = (double *)plVar18[4];
    if (pdVar3 != pdVar24) {
      iVar1 = *(int *)param_2 + (int)local_f8;
      iVar2 = (int)local_f0 + *(int *)param_2;
      dVar27 = ((double)iVar1 + (double)iVar2) * 0.5;
      if ((long)pdVar3 - (long)pdVar24 == 0) {
        pdVar23 = pdVar24;
        if (pdVar24 == pdVar3) goto LAB_000962e0;
  LAB_00096288:
        if ((pdVar23 != pdVar24) &&
           (pdVar24 = pdVar23,
           ABS((pdVar23[-4] + pdVar23[-6]) * 0.5 - dVar27) <
           ABS((pdVar23[2] + *pdVar23) * 0.5 - dVar27))) {
          pdVar24 = pdVar23 + -6;
        }
      }
      else {
        uVar16 = ((long)pdVar3 - (long)pdVar24 >> 4) * -0x5555555555555555;
        pdVar22 = pdVar24;
        do {
          uVar19 = uVar16 >> 1;
          pdVar7 = pdVar22 + uVar19 * 6;
          pdVar23 = pdVar7 + 6;
          uVar16 = uVar16 + ~uVar19;
          if (dVar27 <= (*pdVar7 + pdVar7[2]) * 0.5) {
            pdVar23 = pdVar22;
            uVar16 = uVar19;
          }
          pdVar22 = pdVar23;
        } while (uVar16 != 0);
        if (pdVar23 != pdVar3) goto LAB_00096288;
  LAB_000962e0:
        pdVar24 = pdVar3 + -6;
      }
      if (((local_f0._4_4_ + *(int *)(param_2 + 4) == (int)pdVar24[3] && iVar1 == (int)*pdVar24) &&
          *(int *)(param_2 + 4) + local_f8._4_4_ == (int)pdVar24[1]) && iVar2 == (int)pdVar24[2]) {
        iVar1 = *(int *)(pdVar24 + 5);
        lVar21 = *(long *)(param_4 + 0x40);
        if (*(int *)(lVar21 + (long)iVar1 * 0x15c + 0x20) == -1) {
          _hqocr_get_blob_value(param_1,param_3,awStack_e8,0x20);
          pcVar8 = (char *)std::wstring::wstring<decltype(nullptr)>((wstring *)&local_110,awStack_e8);
          uVar16 = uStack_108;
          pppppppuVar6 = (std::uint64_t *******)local_110;
          if (-1 < (char)local_f9) {
            uVar16 = (std::uint64_t)local_f9;
            pppppppuVar6 = &local_110;
          }
          uVar19 = (long)(uVar16 << 2) >> 2;
          if (0x7fffffffffffffef < uVar19) {
                      /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar19 < 0xb) {
            uStack_118 = CONCAT17((char)uVar16,(std::uint64_t)uStack_118);
            pppppppsVar9 = &local_128;
          }
          else {
            if ((long)(uVar19 + 8) < 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar8);
            }
            uVar15 = uVar19 + 8 & 0xfffffffffffffff8;
            pppppppsVar9 = operator_new(uVar15 << 1);
            local_120 = uVar19;
            uStack_118 = uVar15 | 0x8000000000000000;
            local_128 = (short ******)pppppppsVar9;
          }
          if (uVar16 != 0) {
            uVar19 = uVar16 * 4 - 4;
            pppppppuVar13 = pppppppuVar6;
            if (0x1b < uVar19) {
              uVar19 = (uVar19 >> 2) + 1;
              uVar17 = uVar19 & 0x7ffffffffffffff8;
              pppppppsVar11 = (short *******)((long)pppppppsVar9 + uVar17 * 2);
              pppppppuVar13 = pppppppuVar6 + 2;
              pppppppsVar9 = pppppppsVar9 + 1;
              uVar15 = uVar17;
              do {
                ppppppuVar29 = pppppppuVar13[1];
                ppppppuVar28 = *pppppppuVar13;
                pppppppsVar9[-1] =
                     (short ******)
                     CONCAT26((short)((std::uint64_t)pppppppuVar13[-1] >> 0x20),
                              CONCAT24((short)pppppppuVar13[-1],
                                       CONCAT22((short)((std::uint64_t)pppppppuVar13[-2] >> 0x20),
                                                (short)pppppppuVar13[-2])));
                *pppppppsVar9 =
                     (short ******)
                     CONCAT26((short)((std::uint64_t)ppppppuVar29 >> 0x20),
                              CONCAT24((short)ppppppuVar29,
                                       CONCAT22((short)((std::uint64_t)ppppppuVar28 >> 0x20),
                                                (short)ppppppuVar28)));
                pppppppuVar13 = pppppppuVar13 + 4;
                pppppppsVar9 = pppppppsVar9 + 2;
                uVar15 = uVar15 - 8;
              } while (uVar15 != 0);
              pppppppsVar9 = pppppppsVar11;
              pppppppuVar13 = (std::uint64_t *******)((long)pppppppuVar6 + uVar17 * 4);
              if (uVar19 == uVar17) goto LAB_00096480;
            }
            pppppppsVar11 = pppppppsVar9;
            do {
              pppppppuVar12 = (std::uint64_t *******)((long)pppppppuVar13 + 4);
              *(short *)pppppppsVar11 = (short)*(std::uint32_t *)pppppppuVar13;
              pppppppsVar9 = (short *******)((long)pppppppsVar11 + 2);
              pppppppsVar11 = (short *******)((long)pppppppsVar11 + 2);
              pppppppuVar13 = pppppppuVar12;
            } while ((std::uint64_t *******)((long)pppppppuVar6 + uVar16 * 4) != pppppppuVar12);
          }
  LAB_00096480:
          *(short *)pppppppsVar9 = 0;
          psVar14 = (short *)(lVar21 + (long)iVar1 * 0x15c + 0x38);
          pppppppsVar9 = (short *******)local_128;
          if (-1 < (long)uStack_118) {
            pppppppsVar9 = &local_128;
          }
          do {
            sVar4 = *psVar14;
            if (sVar4 != *(short *)pppppppsVar9) {
              uVar20 = 0xffffffff;
              goto LAB_000964cc;
            }
            psVar14 = psVar14 + 1;
            pppppppsVar9 = (short *******)((long)pppppppsVar9 + 2);
          } while (sVar4 != 0);
          uVar20 = *(std::uint32_t *)(pdVar24 + 5);
  LAB_000964cc:
          if ((long)uStack_118 < 0) {
            operator_delete(local_128);
          }
          if ((char)local_f9 < '\0') {
            operator_delete(local_110);
          }
          goto LAB_00096338;
        }
      }
    }
    goto LAB_00096334;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_drs_blob_properties_from_drs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:130107-130396 @ 00096544
  // original_name: set_drs_blob_properties_from_drs
  #if 0
  void set_drs_blob_properties_from_drs
                 (stt_param *param_1,stt_image *param_2,unordered_map *param_3,DrsListT *param_4,
                 int param_5,int param_6,bool param_7)

  {
    std::uint64_t uVar1;
    bool bVar2;
    double *pdVar3;
    std::uint64_t *puVar4;
    long *plVar5;
    double *pdVar6;
    short *psVar7;
    double *pdVar8;
    std::uint64_t uVar9;
    double *pdVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    int *piVar14;
    int *piVar15;
    double *pdVar16;
    int *piVar17;
    int *piVar18;
    short *psVar19;
    int iVar20;
    std::uint16_t uVar21;
    std::uint64_t uVar22;
    double dVar23;
    double dVar24;
    double dVar25;
    double dVar26;
    double dVar27;
    double dVar28;
    short local_2b0 [2];
    int local_2ac;
    double *local_2a8;
    double *local_2a0;
    std::uint64_t local_298;
    int local_28c;
    double local_288;
    double local_280;
    double local_278;
    double local_270;
    int local_268 [32];
    int local_1e8 [32];
    int local_168 [32];
    int local_e8 [32];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar12 = *(std::uint64_t *)(param_3 + 8);
    if (uVar12 != 0) {
      uVar9 = (std::uint64_t)param_5;
      uVar22 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar12 
                                                    >> 8)),POPCOUNT((char)uVar12))))))));
      uVar21 = NEON_uaddlv(uVar22,1);
      uVar13 = CONCAT62((int6)((std::uint64_t)uVar22 >> 0x10),uVar21) & 0xffffffff;
      if (uVar13 < 2) {
        uVar11 = uVar12 - 1 & uVar9;
      }
      else {
        uVar11 = uVar9;
        if (uVar12 <= uVar9) {
          uVar11 = 0;
          if (uVar12 != 0) {
            uVar11 = uVar9 / uVar12;
          }
          uVar11 = uVar9 - uVar11 * uVar12;
        }
      }
      plVar5 = *(long **)(*(long *)param_3 + uVar11 * 8);
      if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
        if (uVar13 < 2) {
          do {
            if (plVar5[1] == uVar9) {
              if ((int)plVar5[2] == param_5) goto LAB_00096650;
            }
            else if ((plVar5[1] & uVar12 - 1) != uVar11) break;
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
        else {
          do {
            uVar13 = plVar5[1];
            if (uVar13 == uVar9) {
              if ((int)plVar5[2] == param_5) goto LAB_00096650;
            }
            else {
              if (uVar12 <= uVar13) {
                uVar1 = 0;
                if (uVar12 != 0) {
                  uVar1 = uVar13 / uVar12;
                }
                uVar13 = uVar13 - uVar1 * uVar12;
              }
              if (uVar13 != uVar11) break;
            }
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
      }
    }
    puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar4 = "DRS line has not been registered in hqocr reprocessing.";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
  LAB_00096650:
    if (plVar5[4] == plVar5[3]) goto LAB_00096a88;
    uVar12 = (std::uint64_t)param_6;
    uVar9 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar12 || uVar9 - uVar12 == 0) ||
       (*(char *)(*(long *)param_4 + uVar12 * 0xc + 8) == '\0')) {
      psVar19 = (short *)0x0;
    }
    else {
      psVar19 = (short *)(*(long *)(param_4 + 0x40) + uVar12 * 0x15c);
    }
    local_278 = (double)(long)(int)*psVar19;
    local_288 = (double)(long)(int)psVar19[1];
    local_270 = (double)(long)(int)psVar19[2];
    local_280 = (double)(long)(int)psVar19[3];
    dVar28 = (local_278 + local_288) * 0.5;
    pdVar10 = (double *)plVar5[3];
    pdVar3 = (double *)plVar5[4];
    pdVar8 = pdVar10;
    if ((long)pdVar3 - (long)pdVar10 != 0) {
      uVar12 = ((long)pdVar3 - (long)pdVar10 >> 4) * -0x5555555555555555;
      pdVar6 = pdVar10;
      do {
        uVar9 = uVar12 >> 1;
        pdVar16 = pdVar6 + uVar9 * 6;
        pdVar8 = pdVar16 + 6;
        uVar12 = uVar12 + ~uVar9;
        if (dVar28 <= (*pdVar16 + pdVar16[2]) * 0.5) {
          pdVar8 = pdVar6;
          uVar12 = uVar9;
        }
        pdVar6 = pdVar8;
      } while (uVar12 != 0);
    }
    if (pdVar8 == pdVar3) {
      pdVar10 = pdVar3 + -6;
    }
    else if ((pdVar8 != pdVar10) &&
            (pdVar10 = pdVar8,
            ABS((pdVar8[-4] + pdVar8[-6]) * 0.5 - dVar28) < ABS((pdVar8[2] + *pdVar8) * 0.5 - dVar28))
            ) {
      pdVar10 = pdVar8 + -6;
    }
    if (*(char *)((long)pdVar10 + 0x21) != '\0') {
      psVar19[0xc] = psVar19[0xc] | 8;
    }
    if (*(char *)(pdVar10 + 4) != '\0') {
      psVar19[0xc] = psVar19[0xc] | 0x10;
    }
    if (*(char *)((long)pdVar10 + 0x22) != '\0') {
      psVar19[0xc] = psVar19[0xc] | 2;
    }
    psVar19[0xa0] = 0;
    psVar19[0xa1] = 0;
    psVar19[0xa2] = 1;
    psVar19[0xa3] = 0;
    if (param_7) {
      psVar19[0xa0] = 1;
      psVar19[0xa1] = 0;
      psVar19[0xa2] = 0;
      psVar19[0xa3] = 0;
    }
    if ((((*pdVar10 == local_288) && (pdVar10[1] == local_280)) && (pdVar10[2] == local_278)) &&
       (pdVar10[3] == local_270)) {
      iVar20 = *(int *)((long)pdVar10 + 0x24);
      alproalt_get_match_index
                ((DrsError *)0x0,*(stt_al **)(*(long *)param_1 + 0x18),iVar20,
                 (std::uint16_t *)(psVar19 + 0x1c),&local_28c);
      if ((iVar20 != -1) && (local_28c != -1)) {
        *(int *)(psVar19 + 8) = iVar20;
        psVar19[10] = (short)local_28c;
        goto LAB_00096a88;
      }
    }
    psVar7 = psVar19 + 0x1b;
    do {
      psVar7 = psVar7 + 1;
    } while (*psVar7 != 0);
    uVar12 = (long)psVar7 - (long)(psVar19 + 0x1c);
    iVar20 = (int)(uVar12 >> 1);
    if (iVar20 < 1) goto LAB_00096a88;
    local_2a8 = (double *)0x0;
    local_2a0 = (double *)0x0;
    local_298 = 0;
    dVar28 = local_288 - local_278;
    uVar9 = uVar12 >> 1 & 0xffffffff;
    if ((double)(int)((std::uint32_t)uVar12 & 0xfffffffe) <= dVar28) {
      if ((uVar9 != 0) &&
         (std::vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>>::__append
                    ((vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>> *)
                     &local_2a8,uVar9), local_2a8 != local_2a0)) {
        pdVar8 = local_2a8;
        dVar23 = local_278;
        do {
          pdVar8[2] = dVar23;
          dVar23 = dVar28 / (double)iVar20 + dVar23;
          *pdVar8 = dVar23;
          pdVar8[1] = local_280;
          pdVar8[3] = local_270;
          pdVar8 = pdVar8 + 4;
        } while (pdVar8 != local_2a0);
      }
    }
    else {
      std::vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>>::insert
                ((vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>> *)
                 &local_2a8,0,uVar9,&local_288);
    }
    uVar9 = (long)(uVar12 * 0x80000000) >> 0x20;
    uVar12 = uVar9;
    if ((long)uVar9 < 2) {
      uVar12 = 1;
    }
    if (0x1e < uVar12 - 1) {
      uVar12 = 0x20;
    }
    if (uVar12 < 2) {
      uVar11 = 0;
  LAB_000969b4:
      pdVar8 = local_2a8 + uVar11 * 4 + 2;
      do {
        local_e8[uVar11] = (int)*pdVar8;
        local_168[uVar11] = (int)pdVar8[-2];
        local_1e8[uVar11] = (int)pdVar8[1];
        local_268[uVar11] = (int)pdVar8[-1];
        if ((long)uVar9 <= (long)(uVar11 + 1)) break;
        pdVar8 = pdVar8 + 4;
        bVar2 = uVar11 < 0x1f;
        uVar11 = uVar11 + 1;
      } while (bVar2);
    }
    else {
      uVar11 = uVar12 & 0x7ffffffffffffffe;
      piVar14 = local_e8;
      piVar15 = local_168;
      piVar17 = local_1e8;
      piVar18 = local_268;
      uVar13 = uVar11;
      pdVar8 = local_2a8;
      do {
        dVar28 = *pdVar8;
        dVar24 = pdVar8[1];
        pdVar10 = pdVar8 + 2;
        dVar26 = pdVar8[3];
        dVar23 = pdVar8[4];
        dVar25 = pdVar8[5];
        pdVar3 = pdVar8 + 6;
        dVar27 = pdVar8[7];
        pdVar8 = pdVar8 + 8;
        *(std::uint64_t *)piVar14 = CONCAT44((int)(long)*pdVar3,(int)(long)*pdVar10);
        *(std::uint64_t *)piVar15 = CONCAT44((int)(long)dVar23,(int)(long)dVar28);
        *(std::uint64_t *)piVar17 = CONCAT44((int)(long)dVar27,(int)(long)dVar26);
        *(std::uint64_t *)piVar18 = CONCAT44((int)(long)dVar25,(int)(long)dVar24);
        uVar13 = uVar13 - 2;
        piVar14 = piVar14 + 2;
        piVar15 = piVar15 + 2;
        piVar17 = piVar17 + 2;
        piVar18 = piVar18 + 2;
      } while (uVar13 != 0);
      if (uVar12 != uVar11) goto LAB_000969b4;
    }
    drs_dtw_proto2((DrsError *)0x0,*(stt_al **)(*(long *)param_1 + 0x18),0,*(std::uint8_t **)(param_2 + 0x18)
                   ,(std::uint32_t)*(std::uint16_t *)(param_2 + 0x20),(std::uint32_t)*(std::uint16_t *)(param_2 + 0x24),local_e8,
                   local_168,local_1e8,local_268,(std::uint16_t *)(psVar19 + 0x1c),
                   (std::uint32_t)(std::uint16_t)psVar19[0x3d],&local_2ac,(int *)local_2b0);
    *(int *)(psVar19 + 8) = local_2ac;
    psVar19[10] = local_2b0[0];
    if (local_2a8 != (double *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
  LAB_00096a88:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_68) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] double insert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:130407-130555 @ 00096b10
  // original_name: insert
  #if 0
  std::uint64_t * 
  std::vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>>::insert
            (vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>> *this,
            std::uint64_t *param_2,std::uint64_t param_3,std::uint64_t *param_4)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    size_t sVar3;
    std::uint64_t *puVar4;
    long lVar5;
    std::uint64_t *puVar6;
    std::uint64_t *puVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    long lVar10;
    std::uint64_t uVar11;
    size_t sVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    
    if (param_3 != 0) {
      puVar4 = *(std::uint64_t **)(this + 8);
      if ((std::uint64_t)(*(long *)(this + 0x10) - (long)puVar4 >> 5) < param_3) {
        lVar10 = *(long *)this;
        uVar11 = param_3 + ((long)puVar4 - lVar10 >> 5);
        if (uVar11 >> 0x3b != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar5 = *(long *)(this + 0x10) - lVar10;
        uVar8 = lVar5 >> 4;
        if (uVar11 <= uVar8) {
          uVar11 = uVar8;
        }
        if (0x3fffffffffffffe < (std::uint64_t)(lVar5 >> 5)) {
          uVar11 = 0x7ffffffffffffff;
        }
        if (uVar11 == 0) {
          pvVar2 = (void *)0x0;
        }
        else {
          if (uVar11 >> 0x3b != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)this);
          }
          pvVar2 = operator_new(uVar11 << 5);
        }
        puVar4 = (std::uint64_t *)((long)pvVar2 + ((long)param_2 - lVar10 >> 5) * 0x20);
        lVar10 = param_3 * 0x20;
        puVar7 = puVar4 + param_3 * 4;
        puVar6 = puVar4;
        do {
          uVar13 = *param_4;
          uVar15 = param_4[3];
          uVar14 = param_4[2];
          puVar6[1] = param_4[1];
          *puVar6 = uVar13;
          puVar6[3] = uVar15;
          puVar6[2] = uVar14;
          lVar10 = lVar10 + -0x20;
          puVar6 = puVar6 + 4;
        } while (lVar10 != 0);
        pvVar9 = *(void **)this;
        sVar3 = (long)param_2 - (long)pvVar9;
        if (0 < (long)sVar3) {
          _memcpy((void *)((long)puVar4 - sVar3),pvVar9,sVar3);
        }
        sVar12 = *(long *)(this + 8) - (long)param_2;
        if (0 < (long)sVar12) {
          _memcpy(puVar7,param_2,sVar12);
          puVar7 = (std::uint64_t *)((long)puVar7 + sVar12);
        }
        *(void **)this = (void *)((long)puVar4 - sVar3);
        *(std::uint64_t **)(this + 8) = puVar7;
        *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar11 * 0x20);
        param_2 = puVar4;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
        }
      }
      else {
        uVar8 = (long)puVar4 - (long)param_2 >> 5;
        puVar7 = puVar4;
        uVar11 = param_3;
        if (uVar8 < param_3) {
          if (param_3 - uVar8 == 0) {
            *(std::uint64_t **)(this + 8) = puVar4;
          }
          else {
            puVar7 = puVar4 + (param_3 - uVar8) * 4;
            lVar10 = param_3 * 0x20 + uVar8 * -0x20;
            puVar6 = puVar4;
            do {
              uVar13 = *param_4;
              uVar15 = param_4[3];
              uVar14 = param_4[2];
              puVar6[1] = param_4[1];
              *puVar6 = uVar13;
              puVar6[3] = uVar15;
              puVar6[2] = uVar14;
              lVar10 = lVar10 + -0x20;
              puVar6 = puVar6 + 4;
            } while (lVar10 != 0);
            *(std::uint64_t **)(this + 8) = puVar7;
          }
          uVar11 = uVar8;
          if ((long)puVar4 - (long)param_2 == 0) {
            return param_2;
          }
        }
        sVar3 = (long)puVar7 - (long)(param_2 + param_3 * 4);
        puVar1 = puVar7;
        for (puVar6 = puVar7 + param_3 * -4; puVar6 < puVar4; puVar6 = puVar6 + 4) {
          uVar13 = *puVar6;
          uVar15 = puVar6[3];
          uVar14 = puVar6[2];
          puVar1[1] = puVar6[1];
          *puVar1 = uVar13;
          puVar1[3] = uVar15;
          puVar1[2] = uVar14;
          puVar1 = puVar1 + 4;
        }
        *(std::uint64_t **)(this + 8) = puVar1;
        if (sVar3 != 0) {
          _memmove(puVar7 + ((long)sVar3 >> 5) * -4,param_2,sVar3);
        }
        puVar4 = param_2;
        puVar7 = param_4;
        if ((param_2 <= param_4) &&
           (puVar7 = param_4 + param_3 * 4, *(std::uint64_t **)(this + 8) <= param_4)) {
          puVar7 = param_4;
        }
        do {
          uVar13 = *puVar7;
          uVar15 = puVar7[3];
          uVar14 = puVar7[2];
          puVar4[1] = puVar7[1];
          *puVar4 = uVar13;
          puVar4[3] = uVar15;
          puVar4[2] = uVar14;
          uVar11 = uVar11 - 1;
          puVar4 = puVar4 + 4;
        } while (uVar11 != 0);
      }
    }
    return param_2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0.0;
}

[[maybe_unused]] std::int64_t create_drs_words_from_rnn_result_specific_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:130570-130898 @ 00096d28
  // original_name: create_drs_words_from_rnn_result_specific_line
  #if 0
  std::uint64_t create_drs_words_from_rnn_result_specific_line
                  (std::uint64_t param_1,std::uint64_t *param_2,std::uint32_t param_3,stt_param *param_4,
                  stt_image *param_5,unordered_map *param_6,vector *param_7,DrsListT *param_8,
                  DrsListT<sblob> *param_9,hqocr_ocr_result *param_10,BasicCoordinate *param_11,
                  std::uint64_t param_12,int *param_13,std::uint8_t param_14)

  {
    std::uint32_t uVar1;
    long *plVar2;
    int iVar3;
    std::uint8_t uVar4;
    int iVar5;
    int iVar6;
    stt_param *psVar7;
    vector *pvVar8;
    std::uint64_t uVar9;
    vector *pvVar10;
    int iVar11;
    bool bVar12;
    std::uint64_t *puVar13;
    long lVar14;
    std::uint64_t uVar15;
    long lVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    short *psVar20;
    std::uint64_t uVar21;
    std::uint32_t uVar22;
    std::uint64_t uVar23;
    dword dVar24;
    std::uint64_t uVar25;
    long lVar26;
    std::uint32_t *puVar27;
    std::uint64_t local_a0;
    long *plStack_98;
    std::uint32_t local_8c;
    int local_88 [6];
    
    *param_13 = 0;
    pvVar10 = param_7;
    uVar4 = _hqocr_get_nth_language(param_1,0);
    psVar7 = (stt_param *)_hqocr_get_first_word(param_10,param_12._4_4_);
    if ((int)psVar7 == -1) {
  LAB_000973b4:
      uVar19 = 0xffffffff;
    }
    else {
      uVar19 = 0xffffffff;
      uVar18 = 0xffffffff;
      do {
        puVar27 = &local_8c;
        iVar11 = (int)psVar7;
        seek_same_word_in_drs
                  (psVar7,param_7,param_8,(DrsListT *)param_9,param_10,param_11,(int)pvVar10,iVar11,
                   (int *)puVar27);
        uVar25 = (std::uint64_t)local_8c;
        if (local_8c == 0xffffffff) {
  LAB_00096e74:
          uVar25 = DrsListT<word>::insert((DrsListT<word> *)param_8,-2);
          uVar23 = (std::uint64_t)(int)uVar25;
          uVar15 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
          if ((uVar15 < uVar23 || uVar15 - uVar23 == 0) ||
             (*(char *)(*(long *)param_8 + uVar23 * 0xc + 8) == '\0')) {
            puVar13 = (std::uint64_t *)0x0;
          }
          else {
            puVar13 = (std::uint64_t *)(*(long *)(param_8 + 0x40) + uVar23 * 0x48);
          }
          puVar13[1] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[2] = 0;
          puVar13[4] = 0;
          *(std::uint32_t *)((long)puVar13 + 0x1c) = 0xffffffff;
          puVar13[6] = 0xffffffffffffffff;
          puVar13[5] = 0xffffffffffffffff;
          puVar13[8] = 0xffffffffffffffff;
          puVar13[7] = 0xffffffffffffffff;
          if ((int)uVar25 < 0) goto LAB_000973b4;
          local_88[0] = 0;
          local_88[1] = 0;
          local_88[2] = 0;
          local_88[3] = 0;
          drs_rnnocr_get_bbox_word
                    (param_10,iVar11,local_88 + 2,local_88,local_88 + 3,(int *)((std::uint64_t)local_88 | 4));
          psVar20 = (short *)0x0;
          uVar22 = *(std::uint32_t *)param_11;
          uVar1 = *(std::uint32_t *)(param_11 + 4);
          uVar15 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
          if (uVar23 <= uVar15 && uVar15 - uVar23 != 0) {
            if (*(char *)(*(long *)param_8 + uVar23 * 0xc + 8) == '\0') {
              psVar20 = (short *)0x0;
            }
            else {
              psVar20 = (short *)(*(long *)(param_8 + 0x40) + uVar23 * 0x48);
            }
          }
          *psVar20 = (short)local_88._8_8_ + (short)uVar22;
          psVar20[1] = (short)uVar22 + (short)local_88._0_8_;
          psVar20[2] = SUB82(local_88._8_8_,4) + (short)uVar1;
          psVar20[3] = (short)uVar1 + SUB82(local_88._0_8_,4);
          iVar5 = _hqocr_is_word_in_dictionary(param_10,psVar7);
          psVar20[7] = (std::uint16_t)(iVar5 == 1);
          bVar12 = true;
        }
        else {
          uVar23 = (std::uint64_t)(int)local_8c;
          if (*(int *)(*(long *)(param_8 + 0x40) + uVar23 * 0x48 + 0x28) != -1) goto LAB_00096e74;
          iVar5 = *(int *)(*(long *)(param_8 + 0x40) + uVar23 * 0x48 + 0x2c);
          if (iVar5 != -1) {
            lVar16 = *(long *)param_9;
            uVar15 = (*(long *)(param_9 + 8) - lVar16 >> 2) * -0x5555555555555555;
            lVar26 = *(long *)(param_9 + 0x40);
            do {
              while (uVar17 = (std::uint64_t)iVar5, uVar17 <= uVar15 && uVar15 - uVar17 != 0) {
                lVar14 = 0;
                if (*(char *)(lVar16 + uVar17 * 0xc + 8) != '\0') {
                  lVar14 = lVar26 + uVar17 * 0x15c;
                }
                *(std::uint32_t *)(lVar14 + 0x20) = local_8c;
                iVar5 = *(int *)(lVar14 + 0x2c);
                if (iVar5 == -1) goto LAB_00096ff4;
              }
              segment_command_00000020.cmd = local_8c;
              iVar5 = segment_command_00000020.segname._4_4_;
            } while (segment_command_00000020.segname._4_4_ != -1);
          }
  LAB_00096ff4:
          bVar12 = false;
        }
        *param_13 = *param_13 + 1;
        lVar16 = *(long *)param_8;
        uVar15 = (*(long *)(param_8 + 8) - lVar16 >> 2) * -0x5555555555555555;
        if ((uVar15 < uVar23 || uVar15 - uVar23 == 0) ||
           (*(char *)(lVar16 + uVar23 * 0xc + 8) == '\0')) {
          lVar26 = 0;
        }
        else {
          lVar26 = *(long *)(param_8 + 0x40) + uVar23 * 0x48;
        }
        iVar5 = (int)uVar18;
        *(std::uint32_t *)(lVar26 + 0x38) = 0xffffffff;
        *(int *)(lVar26 + 0x3c) = iVar5;
        *(std::uint64_t *)(lVar26 + 0x40) = 0x1ffffffff;
        *(int *)(lVar26 + 0x28) = (int)param_12;
        dVar24 = (dword)uVar25;
        uVar18 = uVar25;
        if (iVar5 != -1) {
          uVar18 = (std::uint64_t)iVar5;
          if ((uVar15 < uVar18 || uVar15 - uVar18 == 0) ||
             (*(char *)(lVar16 + uVar18 * 0xc + 8) == '\0')) {
            lVar16 = 0;
          }
          else {
            lVar16 = *(long *)(param_8 + 0x40) + uVar18 * 0x48;
          }
          *(dword *)(lVar16 + 0x38) = dVar24;
          *(dword *)(lVar16 + 0x40) = dVar24;
          uVar18 = uVar19;
        }
        uVar19 = uVar18;
        if (bVar12) {
          pvVar8 = (vector *)_hqocr_get_first_blob(param_10,psVar7);
          if ((int)pvVar8 == -1) {
            iVar5 = 0;
          }
          else {
            iVar5 = 0;
            uVar21 = 0xffffffff;
            do {
              uVar9 = seek_same_blob_in_drs
                                (param_10,param_11,(int)pvVar8,(DrsListT *)param_9,param_6,
                                 (int)param_12);
              iVar6 = (int)uVar9;
              if (iVar6 == -1) {
                uVar9 = DrsListT<sblob>::insert(param_9,-2);
                iVar6 = (int)uVar9;
                uVar23 = (std::uint64_t)iVar6;
                uVar18 = (*(long *)(param_9 + 8) - *(long *)param_9 >> 2) * -0x5555555555555555;
                if ((uVar18 < uVar23 || uVar18 - uVar23 == 0) ||
                   (*(char *)(*(long *)param_9 + uVar23 * 0xc + 8) == '\0')) {
                  puVar13 = (std::uint64_t *)0x0;
                }
                else {
                  puVar13 = (std::uint64_t *)(*(long *)(param_9 + 0x40) + uVar23 * 0x15c);
                }
                puVar13[0x27] = 0;
                puVar13[0x26] = 0;
                puVar13[0x29] = 0;
                puVar13[0x28] = 0;
                puVar13[0x23] = 0;
                puVar13[0x22] = 0;
                puVar13[0x25] = 0;
                puVar13[0x24] = 0;
                puVar13[0x1f] = 0;
                puVar13[0x1e] = 0;
                puVar13[0x21] = 0;
                puVar13[0x20] = 0;
                puVar13[0x1b] = 0;
                puVar13[0x1a] = 0;
                puVar13[0x1d] = 0;
                puVar13[0x1c] = 0;
                puVar13[0x17] = 0;
                puVar13[0x16] = 0;
                puVar13[0x19] = 0;
                puVar13[0x18] = 0;
                puVar13[0x13] = 0;
                puVar13[0x12] = 0;
                puVar13[0x15] = 0;
                puVar13[0x14] = 0;
                puVar13[0xf] = 0;
                puVar13[0xe] = 0;
                puVar13[0x11] = 0;
                puVar13[0x10] = 0;
                puVar13[0xb] = 0;
                puVar13[10] = 0;
                puVar13[0xd] = 0;
                puVar13[0xc] = 0;
                puVar13[7] = 0;
                puVar13[6] = 0;
                puVar13[9] = 0;
                puVar13[8] = 0;
                puVar13[3] = 0;
                puVar13[2] = 0;
                puVar13[5] = 0;
                puVar13[4] = 0;
                puVar13[1] = 0;
                *puVar13 = 0;
                *(std::uint64_t *)((long)puVar13 + 0x154) = 0;
                *(std::uint64_t *)((long)puVar13 + 0x14c) = 0;
                *(std::uint32_t *)(puVar13 + 2) = 0xffffffff;
                *(std::uint32_t *)((long)puVar13 + 0x13a) = 0x640000;
                *(std::uint16_t *)(puVar13 + 3) = 0;
                puVar13[0x28] = 0x100000000;
                *(std::uint32_t *)(puVar13 + 0x29) = 0xffffffff;
                puVar13[4] = 0xffffffffffffffff;
                puVar13[5] = 0xffffffffffffffff;
                puVar13[6] = 0xffffffffffffffff;
                *(std::uint8_t *)((long)puVar13 + 0x1d) = 0;
                *(std::uint8_t *)(puVar13 + 0x2b) = 0;
                *(std::uint8_t *)((long)puVar13 + 0x1a) = 0;
                *(std::uint8_t *)((long)puVar13 + 0x14c) = 0;
                if (iVar6 < 0) goto LAB_000973b4;
                local_a0 = *param_2;
                plVar2 = (long *)param_2[1];
                if (plVar2 != (long *)0x0) {
                  *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
                }
                puVar27 = (std::uint32_t *)CONCAT44(CONCAT31((int3)((std::uint64_t)puVar27 >> 0x28),param_14),iVar11);
                pvVar10 = pvVar8;
                plStack_98 = plVar2;
                set_drs_blob_properties_from_rnn
                          (param_9,&local_a0,uVar4,param_10,param_11,uVar9,pvVar8,uVar25,puVar27);
                if (plVar2 != (long *)0x0) {
                  LOAcquire();
                  iVar3 = (int)plVar2[1];
                  *(int *)(plVar2 + 1) = iVar3 + -1;
                  LORelease();
                  if (iVar3 == 1) {
                    (**(code **)(*plVar2 + 0x10))(plVar2);
                    LOAcquire();
                    iVar3 = *(int *)((long)plVar2 + 0xc);
                    *(int *)((long)plVar2 + 0xc) = iVar3 + -1;
                    LORelease();
                    if (iVar3 == 1) {
                      (**(code **)(*plVar2 + 0x18))(plVar2);
                    }
                  }
                }
                if (*(long *)(param_6 + 0x18) != 0) {
                  pvVar10 = (vector *)(std::uint64_t)param_3;
                  set_drs_blob_properties_from_drs
                            (param_4,param_5,param_6,(DrsListT *)param_9,(int)param_12,iVar6,
                             SUB41(param_3,0));
                }
              }
              else {
                uVar23 = (std::uint64_t)iVar6;
                lVar16 = *(long *)(param_9 + 0x40) + (long)iVar6 * 0x15c;
                *(std::uint32_t *)(lVar16 + 0x34) = 0xffffffff;
                *(std::uint64_t *)(lVar16 + 0x2c) = 0xffffffffffffffff;
              }
              lVar16 = *(long *)param_9;
              uVar18 = (*(long *)(param_9 + 8) - lVar16 >> 2) * -0x5555555555555555;
              uVar22 = (std::uint32_t)uVar9;
              iVar6 = (int)uVar21;
              if ((uVar18 < uVar23 || uVar18 - uVar23 == 0) ||
                 (*(char *)(lVar16 + uVar23 * 0xc + 8) == '\0')) {
                lVar14 = 0;
                segment_command_00000020.cmd = dVar24;
                if (iVar6 == -1) goto LAB_00097110;
  LAB_00097374:
                uVar23 = (std::uint64_t)iVar6;
                if ((uVar18 < uVar23 || uVar18 - uVar23 == 0) ||
                   (*(char *)(lVar16 + uVar23 * 0xc + 8) == '\0')) {
                  lVar16 = 0;
                }
                else {
                  lVar16 = *(long *)(param_9 + 0x40) + uVar23 * 0x15c;
                }
                *(std::uint32_t *)(lVar16 + 0x2c) = uVar22;
                *(std::uint32_t *)(lVar16 + 0x34) = uVar22;
                *(int *)(lVar14 + 0x30) = iVar6;
              }
              else {
                lVar14 = *(long *)(param_9 + 0x40) + uVar23 * 0x15c;
                *(dword *)(lVar14 + 0x20) = dVar24;
                if (iVar6 != -1) goto LAB_00097374;
  LAB_00097110:
                *(std::uint32_t *)(lVar26 + 0x2c) = uVar22;
                *(std::uint32_t *)(lVar26 + 0x34) = uVar22;
              }
              *(std::uint32_t *)(lVar26 + 0x30) = uVar22;
              pvVar8 = (vector *)_hqocr_get_next_blob(param_10,pvVar8);
              iVar5 = iVar5 + 1;
              uVar21 = uVar9;
            } while ((int)pvVar8 != -1);
          }
          *(int *)(lVar26 + 0x44) = iVar5;
          psVar7 = (stt_param *)((std::uint64_t)psVar7 & 0xffffffff);
          uVar19 = uVar19 & 0xffffffff;
        }
        psVar7 = (stt_param *)_hqocr_get_next_word(param_10,psVar7);
        uVar18 = uVar25;
      } while ((int)psVar7 != -1);
    }
    return uVar19;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t create_drs_words_from_rnn_result_specific_line_and_make_link() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:130912-131277 @ 00097444
  // original_name: create_drs_words_from_rnn_result_specific_line_and_make_link
  #if 0
  std::uint64_t
  create_drs_words_from_rnn_result_specific_line_and_make_link
            (stt_param *param_1,stt_image *param_2,unordered_map *param_3,DrsListT *param_4,
            DrsListT *param_5,DrsListT *param_6,hqocr_ocr_result *param_7,BasicCoordinate *param_8,
            int param_9,int param_10,int param_11,int param_12,int param_13,hqocr_engine *param_14,
            bool param_15,bool param_16)

  {
    std::uint32_t *puVar1;
    std::uint32_t uVar2;
    int iVar3;
    stt_param *extraout_x0;
    stt_param *psVar4;
    stt_param *extraout_x0_00;
    std::uint64_t uVar5;
    long lVar6;
    long lVar7;
    long lVar8;
    std::uint64_t uVar9;
    long *plVar10;
    long lVar11;
    std::uint32_t *puVar12;
    std::uint64_t uVar13;
    stt_param *psVar14;
    std::uint32_t uVar15;
    size_t sVar16;
    stt_param *psVar17;
    stt_param *psVar18;
    stt_param *psVar19;
    stt_param *psVar20;
    stt_param *psVar21;
    std::uint32_t in_stack_00000004;
    std::uint32_t in_stack_0000001c;
    stt_param *local_d8;
    std::uint64_t local_c0;
    long *plStack_b8;
    std::uint64_t local_b0;
    long *plStack_a8;
    int local_9c;
    stt_param *local_98;
    stt_param *local_90;
    stt_param *local_88;
    stt_param *local_80;
    stt_param *local_78;
    stt_param *local_70;
    
    uVar13 = *(std::uint64_t *)(**(long **)param_1 + 0x5328);
    plVar10 = *(long **)(**(long **)param_1 + 0x5330);
    if (plVar10 != (long *)0x0) {
      *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
    }
    uVar5 = (std::uint64_t)param_10;
    uVar9 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) ||
       (*(char *)(*(long *)param_6 + uVar5 * 0xc + 8) == '\0')) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(long *)(param_6 + 0x40) + uVar5 * 0x74;
    }
    local_80 = (stt_param *)0x0;
    local_78 = (stt_param *)0x0;
    local_70 = (stt_param *)0x0;
    local_98 = (stt_param *)0x0;
    local_90 = (stt_param *)0x0;
    local_88 = (stt_param *)0x0;
    if (param_9 == -1) {
      uVar15 = *(std::uint32_t *)(lVar11 + 0x5c);
    }
    else {
      uVar5 = (std::uint64_t)param_9;
      uVar9 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
      if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) ||
         (*(char *)(*(long *)param_4 + uVar5 * 0xc + 8) == '\0')) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)(param_4 + 0x40) + uVar5 * 0x48;
      }
      uVar15 = *(std::uint32_t *)(lVar6 + 0x38);
    }
    if (uVar15 != in_stack_00000004) {
      psVar17 = (stt_param *)0x0;
      local_d8 = (stt_param *)0x0;
      psVar14 = (stt_param *)0x0;
      psVar19 = (stt_param *)0x0;
      psVar18 = (stt_param *)0x0;
      psVar4 = param_1;
      psVar20 = (stt_param *)0x0;
      do {
        uVar5 = (std::uint64_t)(int)uVar15;
        uVar9 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
        if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) ||
           (*(char *)(*(long *)param_4 + uVar5 * 0xc + 8) == '\0')) {
          lVar6 = 0;
        }
        else {
          lVar6 = *(long *)(param_4 + 0x40) + uVar5 * 0x48;
        }
        iVar3 = *(int *)(lVar6 + 0x2c);
        while (psVar21 = psVar14, iVar3 != -1) {
          while( true ) {
            uVar5 = (std::uint64_t)iVar3;
            uVar9 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
            if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) ||
               (*(char *)(*(long *)param_5 + uVar5 * 0xc + 8) == '\0')) {
              lVar7 = 0;
              segment_command_00000020.cmd = 0xffffffff;
            }
            else {
              lVar7 = *(long *)(param_5 + 0x40) + uVar5 * 0x15c;
              *(std::uint32_t *)(lVar7 + 0x20) = 0xffffffff;
            }
            if (psVar18 != psVar19) break;
            sVar16 = (long)psVar19 - (long)psVar21;
            uVar9 = (long)sVar16 >> 2;
            uVar5 = uVar9 + 1;
            if (uVar5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            if (uVar5 <= (std::uint64_t)((long)sVar16 >> 1)) {
              uVar5 = (long)sVar16 >> 1;
            }
            if (0x1ffffffffffffffe < uVar9) {
              uVar5 = 0x3fffffffffffffff;
            }
            if (uVar5 == 0) {
              psVar14 = (stt_param *)0x0;
            }
            else {
              if (uVar5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error((char *)psVar4);
              }
              psVar4 = operator_new(uVar5 << 2);
              psVar14 = psVar4;
            }
            psVar19 = psVar14 + uVar5 * 4;
            psVar18 = psVar14 + uVar9 * 4 + 4;
            *(int *)(psVar14 + uVar9 * 4) = iVar3;
            if (0 < (long)sVar16) {
              psVar4 = _memcpy(psVar14,psVar21,sVar16);
            }
            local_98 = psVar14;
            local_90 = psVar18;
            local_88 = psVar19;
            if (psVar21 != (stt_param *)0x0) {
              operator_delete(psVar21);
              psVar4 = extraout_x0;
            }
            iVar3 = *(int *)(lVar7 + 0x2c);
            psVar21 = psVar14;
            if (iVar3 == -1) goto LAB_00097848;
          }
          local_90 = psVar18 + 4;
          *(int *)psVar18 = iVar3;
          psVar14 = psVar21;
          psVar18 = local_90;
          iVar3 = *(int *)(lVar7 + 0x2c);
        }
  LAB_00097848:
        *(std::uint32_t *)(lVar6 + 0x28) = 0xffffffff;
        if (local_d8 == psVar17) {
          sVar16 = (long)psVar17 - (long)psVar20;
          uVar9 = (long)sVar16 >> 2;
          uVar5 = uVar9 + 1;
          if (uVar5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if (uVar5 <= (std::uint64_t)((long)sVar16 >> 1)) {
            uVar5 = (long)sVar16 >> 1;
          }
          if (0x1ffffffffffffffe < uVar9) {
            uVar5 = 0x3fffffffffffffff;
          }
          if (uVar5 == 0) {
            psVar21 = (stt_param *)0x0;
          }
          else {
            if (uVar5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error((char *)psVar4);
            }
            psVar4 = operator_new(uVar5 << 2);
            psVar21 = psVar4;
          }
          psVar17 = psVar21 + uVar5 * 4;
          local_d8 = psVar21 + uVar9 * 4 + 4;
          *(std::uint32_t *)(psVar21 + uVar9 * 4) = uVar15;
          if (0 < (long)sVar16) {
            psVar4 = _memcpy(psVar21,psVar20,sVar16);
          }
          local_80 = psVar21;
          local_78 = local_d8;
          local_70 = psVar17;
          if (psVar20 != (stt_param *)0x0) {
            operator_delete(psVar20);
            psVar4 = extraout_x0_00;
          }
        }
        else {
          local_78 = local_d8 + 4;
          *(std::uint32_t *)local_d8 = uVar15;
          psVar21 = psVar20;
          local_d8 = local_78;
        }
        uVar15 = *(std::uint32_t *)(lVar6 + 0x38);
        psVar20 = psVar21;
      } while (uVar15 != in_stack_00000004);
    }
    if (param_9 == -1) {
      if (plVar10 != (long *)0x0) {
        *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
      }
      local_b0 = uVar13;
      plStack_a8 = plVar10;
      uVar13 = create_drs_words_from_rnn_result_specific_line
                         (CONCAT44(in_stack_0000001c,param_12),&local_b0,(std::uint8_t)param_13,param_1,
                          param_2,param_3,&local_80,param_4,param_5,param_7,param_8,param_10,&local_9c
                          ,param_13._1_1_);
      if (plVar10 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar10[1];
        *(int *)(plVar10 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          LOAcquire();
          iVar3 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      *(int *)(lVar11 + 0x5c) = (int)uVar13;
      *(int *)(lVar11 + 100) = (int)uVar13;
      lVar6 = *(long *)param_4;
      uVar5 = (*(long *)(param_4 + 8) - lVar6 >> 2) * -0x5555555555555555;
    }
    else {
      if (plVar10 != (long *)0x0) {
        *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
      }
      local_c0 = uVar13;
      plStack_b8 = plVar10;
      uVar13 = create_drs_words_from_rnn_result_specific_line
                         (CONCAT44(in_stack_0000001c,param_12),&local_c0,(std::uint8_t)param_13,param_1,
                          param_2,param_3,&local_80,param_4,param_5,param_7,param_8,param_10,&local_9c
                          ,param_13._1_1_);
      if (plVar10 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar10[1];
        *(int *)(plVar10 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          LOAcquire();
          iVar3 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      uVar9 = (std::uint64_t)param_9;
      lVar6 = *(long *)param_4;
      uVar5 = (*(long *)(param_4 + 8) - lVar6 >> 2) * -0x5555555555555555;
      if ((uVar5 < uVar9 || uVar5 - uVar9 == 0) || (*(char *)(lVar6 + uVar9 * 0xc + 8) == '\0')) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(long *)(param_4 + 0x40) + uVar9 * 0x48;
      }
      *(int *)(lVar7 + 0x40) = (int)uVar13;
      *(int *)(lVar7 + 0x38) = (int)uVar13;
    }
    lVar8 = *(long *)(param_4 + 0x40);
    uVar15 = (std::uint32_t)uVar13;
    lVar7 = lVar8 + (long)(int)uVar15 * 0x48;
    *(int *)(lVar7 + 0x3c) = param_9;
    puVar12 = (std::uint32_t *)(lVar7 + 0x40);
    if (*puVar12 != 0xffffffff) {
      lVar8 = *(long *)(param_4 + 0x40);
      uVar2 = *puVar12;
      do {
        while (uVar15 = uVar2, uVar9 = (std::uint64_t)(int)uVar15, uVar5 <= uVar9) {
          lVar7 = 0;
          uVar2 = (std::uint32_t)segment_command_00000020.vmsize;
          if ((std::uint32_t)segment_command_00000020.vmsize == 0xffffffff) goto LAB_00097a4c;
        }
        lVar7 = 0;
        if (*(char *)(lVar6 + uVar9 * 0xc + 8) != '\0') {
          lVar7 = lVar8 + uVar9 * 0x48;
        }
        uVar2 = *(std::uint32_t *)(lVar7 + 0x40);
      } while (*(std::uint32_t *)(lVar7 + 0x40) != 0xffffffff);
  LAB_00097a4c:
      puVar12 = (std::uint32_t *)(lVar7 + 0x40);
    }
    puVar1 = (std::uint32_t *)(lVar11 + 0x60);
    if (in_stack_00000004 != 0xffffffff) {
      puVar1 = (std::uint32_t *)(lVar8 + (long)(int)in_stack_00000004 * 0x48 + 0x3c);
    }
    *puVar1 = uVar15;
    *puVar12 = in_stack_00000004;
    *(std::uint32_t *)(lVar7 + 0x38) = in_stack_00000004;
    if ((in_stack_00000004 & param_9) != 0xffffffff) {
      local_9c = (local_9c - param_11) + *(int *)(lVar11 + 0x70);
    }
    *(int *)(lVar11 + 0x70) = local_9c;
    psVar19 = local_98;
    psVar17 = local_90;
    if (local_80 != local_78) {
      psVar14 = local_78 + -4;
      psVar4 = local_80;
      while( true ) {
        if (*(int *)(lVar8 + (long)*(int *)psVar4 * 0x48 + 0x28) == -1) {
          DrsList::remove((DrsList *)param_4,*(int *)psVar4);
        }
        psVar19 = local_98;
        psVar17 = local_90;
        if (psVar14 == psVar4) break;
        psVar4 = psVar4 + 4;
        lVar8 = *(long *)(param_4 + 0x40);
      }
    }
    for (; psVar4 = local_90, psVar19 != local_90; psVar19 = psVar19 + 4) {
      local_90 = psVar17;
      if (*(int *)(*(long *)(param_5 + 0x40) + (long)*(int *)psVar19 * 0x15c + 0x20) == -1) {
        DrsList::remove((DrsList *)param_5,*(int *)psVar19);
      }
      psVar17 = local_90;
      local_90 = psVar4;
    }
    local_90 = psVar17;
    if (local_98 != (stt_param *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    if (local_80 != (stt_param *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
    if (plVar10 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar10[1];
      *(int *)(plVar10 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        LOAcquire();
        iVar3 = *(int *)((long)plVar10 + 0xc);
        *(int *)((long)plVar10 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    return uVar13;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131287-131296 @ 00097d5c
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131305-131316 @ 00097da8
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void grow_by_and_replace() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131327-131503 @ 00097dd4
  // original_name: __grow_by_and_replace
  #if 0
  void 
  std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>::
  __grow_by_and_replace
            (basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
             *this,std::uint64_t param_1,std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,std::uint64_t param_5,std::uint64_t param_6
            ,std::uint16_t *param_7)

  {
    std::uint64_t uVar1;
    long lVar2;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar3;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar4;
    std::uint64_t uVar5;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint16_t *puVar9;
    std::uint64_t uVar10;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar11;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar12;
    basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
    *pbVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    
    if (0x7fffffffffffffee - param_1 < param_2) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((char)this[0x17] < '\0') {
      pbVar13 = *(basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>>
                  **)this;
      if (0x3fffffffffffffe6 < param_1) goto LAB_00097e8c;
  LAB_00097e3c:
      uVar5 = param_1 << 1;
      if (param_1 << 1 <= param_2 + param_1) {
        uVar5 = param_2 + param_1;
      }
      uVar1 = 0xb;
      if (10 < uVar5) {
        uVar1 = uVar5 + 8 & 0xfffffffffffffff8;
      }
      if ((long)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pbVar3 = operator_new(uVar1 << 1);
    }
    else {
      pbVar13 = this;
      if (param_1 < 0x3fffffffffffffe7) goto LAB_00097e3c;
  LAB_00097e8c:
      uVar1 = 0x7fffffffffffffef;
      pbVar3 = operator_new(0xffffffffffffffde);
    }
    if (param_4 != 0) {
      pbVar4 = pbVar3;
      uVar5 = param_4;
      pbVar6 = pbVar13;
      if ((0xf < param_4) && ((pbVar13 + param_4 * 2 <= pbVar3 || (pbVar3 + param_4 * 2 <= pbVar13))))
      {
        uVar7 = param_4 & 0xfffffffffffffff0;
        uVar5 = param_4 & 0xf;
        pbVar4 = pbVar13 + 0x10;
        pbVar6 = pbVar3 + 0x10;
        uVar10 = uVar7;
        do {
          uVar14 = *(std::uint64_t *)(pbVar4 + -0x10);
          uVar16 = *(std::uint64_t *)(pbVar4 + 8);
          uVar15 = *(std::uint64_t *)pbVar4;
          *(std::uint64_t *)(pbVar6 + -8) = *(std::uint64_t *)(pbVar4 + -8);
          *(std::uint64_t *)(pbVar6 + -0x10) = uVar14;
          *(std::uint64_t *)(pbVar6 + 8) = uVar16;
          *(std::uint64_t *)pbVar6 = uVar15;
          pbVar4 = pbVar4 + 0x20;
          pbVar6 = pbVar6 + 0x20;
          uVar10 = uVar10 - 0x10;
        } while (uVar10 != 0);
        pbVar4 = pbVar3 + uVar7 * 2;
        pbVar6 = pbVar13 + uVar7 * 2;
        if (uVar7 == param_4) goto LAB_00097f2c;
      }
      do {
        *(std::uint16_t *)pbVar4 = *(std::uint16_t *)pbVar6;
        uVar5 = uVar5 - 1;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (uVar5 != 0);
    }
  LAB_00097f2c:
    if (param_6 != 0) {
      pbVar4 = pbVar3 + param_4 * 2;
      uVar5 = param_6;
      if (0xf < param_6) {
        uVar10 = param_6 & 0xfffffffffffffff0;
        puVar9 = param_7 + 8;
        pbVar6 = pbVar4 + 0x10;
        uVar5 = uVar10;
        do {
          uVar14 = *(std::uint64_t *)(puVar9 + -8);
          uVar16 = *(std::uint64_t *)(puVar9 + 4);
          uVar15 = *(std::uint64_t *)puVar9;
          *(std::uint64_t *)(pbVar6 + -8) = *(std::uint64_t *)(puVar9 + -4);
          *(std::uint64_t *)(pbVar6 + -0x10) = uVar14;
          *(std::uint64_t *)(pbVar6 + 8) = uVar16;
          *(std::uint64_t *)pbVar6 = uVar15;
          puVar9 = puVar9 + 0x10;
          pbVar6 = pbVar6 + 0x20;
          uVar5 = uVar5 - 0x10;
        } while (uVar5 != 0);
        pbVar4 = pbVar4 + uVar10 * 2;
        uVar5 = param_6 & 0xf;
        param_7 = param_7 + uVar10;
        if (uVar10 == param_6) goto LAB_00097f9c;
      }
      do {
        *(std::uint16_t *)pbVar4 = *param_7;
        uVar5 = uVar5 - 1;
        pbVar4 = pbVar4 + 2;
        param_7 = param_7 + 1;
      } while (uVar5 != 0);
    }
  LAB_00097f9c:
    uVar5 = (param_3 - param_5) - param_4;
    if (uVar5 != 0) {
      pbVar4 = pbVar3 + param_6 * 2 + param_4 * 2;
      pbVar6 = pbVar13 + param_5 * 2 + param_4 * 2;
      uVar10 = uVar5;
      if ((0xf < uVar5) &&
         ((pbVar13 + param_3 * 2 <= pbVar3 + (param_6 + param_4) * 2 ||
          (pbVar3 + ((param_6 + param_3) - param_5) * 2 <= pbVar6)))) {
        uVar8 = uVar5 & 0xfffffffffffffff0;
        uVar10 = uVar5 & 0xf;
        pbVar11 = pbVar13 + (param_5 + param_4) * 2 + 0x10;
        pbVar12 = pbVar3 + param_6 * 2 + param_4 * 2 + 0x10;
        uVar7 = uVar8;
        do {
          uVar14 = *(std::uint64_t *)(pbVar11 + -0x10);
          uVar16 = *(std::uint64_t *)(pbVar11 + 8);
          uVar15 = *(std::uint64_t *)pbVar11;
          *(std::uint64_t *)(pbVar12 + -8) = *(std::uint64_t *)(pbVar11 + -8);
          *(std::uint64_t *)(pbVar12 + -0x10) = uVar14;
          *(std::uint64_t *)(pbVar12 + 8) = uVar16;
          *(std::uint64_t *)pbVar12 = uVar15;
          pbVar11 = pbVar11 + 0x20;
          pbVar12 = pbVar12 + 0x20;
          uVar7 = uVar7 - 0x10;
        } while (uVar7 != 0);
        pbVar4 = pbVar4 + uVar8 * 2;
        pbVar6 = pbVar6 + uVar8 * 2;
        if (uVar5 == uVar8) goto LAB_00098054;
      }
      do {
        *(std::uint16_t *)pbVar4 = *(std::uint16_t *)pbVar6;
        uVar10 = uVar10 - 1;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (uVar10 != 0);
    }
  LAB_00098054:
    if (param_1 != 10) {
      operator_delete(pbVar13);
    }
    *(std::uint64_t *)(this + 0x10) = uVar1 | 0x8000000000000000;
    lVar2 = (param_3 - param_5) + param_6;
    *(basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> **)
     this = pbVar3;
    *(long *)(this + 8) = lVar2;
    *(std::uint16_t *)(pbVar3 + lVar2 * 2) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void append() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131513-131586 @ 000980a0
  // original_name: __append
  #if 0
  void 
  std::vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>>::__append
            (vector<common::BasicBox<double>,std::allocator<common::BasicBox<double>>> *this,
            std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    void *pvVar3;
    std::uint64_t *puVar4;
    std::uint64_t *puVar5;
    long lVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    size_t sVar9;
    
    puVar4 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)(*(long *)(this + 0x10) - (long)puVar4 >> 5) < param_1) {
      pvVar8 = *(void **)this;
      sVar9 = (long)puVar4 - (long)pvVar8;
      uVar1 = ((long)sVar9 >> 5) + param_1;
      if (uVar1 >> 0x3b != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = *(long *)(this + 0x10) - (long)pvVar8;
      uVar7 = lVar6 >> 4;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      if (0x3fffffffffffffe < (std::uint64_t)(lVar6 >> 5)) {
        uVar1 = 0x7ffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3b != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar3 = operator_new(uVar1 << 5);
      }
      pvVar2 = (void *)((long)pvVar3 + ((long)sVar9 >> 5) * 0x20);
      _bzero(pvVar2,param_1 * 0x20);
      if (0 < (long)sVar9) {
        _memcpy(pvVar3,pvVar8,sVar9);
      }
      *(void **)this = pvVar3;
      *(void **)(this + 8) = (void *)((long)pvVar2 + param_1 * 0x20);
      *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar1 * 0x20);
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        return;
      }
    }
    else {
      puVar5 = puVar4;
      if (param_1 != 0) {
        lVar6 = param_1 << 5;
        puVar5 = puVar4 + param_1 * 4;
        do {
          puVar4[1] = 0;
          *puVar4 = 0;
          puVar4[3] = 0;
          puVar4[2] = 0;
          lVar6 = lVar6 + -0x20;
          puVar4 = puVar4 + 4;
        } while (lVar6 != 0);
      }
      *(std::uint64_t **)(this + 8) = puVar5;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge_vertical_shapes_in_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131596-131876 @ 000981d4
  // original_name: merge_vertical_shapes_in_image
  #if 0
  void merge_vertical_shapes_in_image(vector *param_1,BasicImage *param_2,int param_3)

  {
    BasicImage *pBVar1;
    BasicImage *pBVar2;
    int iVar3;
    BasicBox *pBVar4;
    void *pvVar5;
    std::uint32_t uVar6;
    BasicImage *pBVar7;
    int iVar8;
    int *piVar9;
    int *piVar10;
    int iVar11;
    bool bVar12;
    std::uint64_t *puVar13;
    std::uint32_t uVar14;
    long lVar15;
    void *pvVar16;
    int iVar17;
    size_t sVar18;
    int *piVar19;
    long lVar20;
    std::uint64_t uVar21;
    std::uint32_t uVar22;
    std::uint32_t uVar23;
    void *pvVar24;
    std::uint64_t uVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    double dVar28;
    double dVar29;
    void *local_a0;
    std::uint64_t uStack_98;
    std::uint64_t *local_90;
    std::uint64_t uStack_88;
    std::uint32_t local_80;
    
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    uStack_88 = 0;
    local_90 = (std::uint64_t *)0x0;
    local_80 = 0x3f800000;
    pBVar1 = param_2 + 0x20;
    pBVar2 = param_2 + 0x24;
    pBVar7 = pBVar2;
    if ((param_3 | 2U) != 3) {
      pBVar7 = pBVar1;
    }
    lVar20 = *(long *)param_1;
    lVar15 = *(long *)(param_1 + 8);
  LAB_0009823c:
    common::
    quick_sort<std::__wrap_iter<common::BasicBox<int>*>,bool(*)(common::BasicBox<int>const&,common::BasicBox<int>const&)>
              (lVar20,lVar15,boxYCenterLowerThan);
    lVar20 = *(long *)param_1;
    pvVar16 = local_a0;
    puVar13 = local_90;
    if (*(long *)(param_1 + 8) != lVar20) {
      uVar25 = 0;
      bVar12 = false;
  LAB_00098260:
      pBVar4 = (BasicBox *)(lVar20 + uVar25 * 0x10);
      lVar15 = std::
               __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
               ::find<common::BasicBox<int>>
                         ((__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
                           *)&local_a0,pBVar4);
      if (lVar15 == 0) {
        lVar20 = lVar20 + uVar25 * 0x10;
        iVar8 = *(int *)(lVar20 + 8);
        iVar11 = *(int *)pBVar4;
        iVar3 = iVar11 + iVar8;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        dVar28 = (double)(*(int *)(lVar20 + 4) + 1);
        dVar29 = (double)(long)*(int *)pBVar7;
        if (dVar28 < dVar29) {
          uVar6 = iVar3 >> 1;
          piVar9 = *(int **)param_1;
          piVar10 = *(int **)(param_1 + 8);
          uVar21 = (long)piVar10 - (long)piVar9 >> 4;
          if (param_3 == 0) {
            uVar14 = 1 << (std::uint64_t)(~uVar6 & 7);
            do {
              iVar17 = (int)dVar28;
              if ((uVar14 & *(byte *)(*(long *)(param_2 + 8) +
                                     (long)((iVar3 >> 4) + *(int *)(param_2 + 0x28) * iVar17))) != 0)
              goto LAB_000984dc;
              if (piVar10 != piVar9) {
                uVar27 = 0;
                piVar19 = piVar9 + 2;
                do {
                  if ((((*piVar19 <= (int)uVar6) && (piVar19[1] <= iVar17)) &&
                      ((int)uVar6 < piVar19[-2])) && (iVar17 < piVar19[-1])) {
                    if (((int)uVar27 != -1) && (uVar25 != (uVar27 & 0xffffffff))) goto LAB_0009845c;
                    break;
                  }
                  uVar27 = uVar27 + 1;
                  piVar19 = piVar19 + 4;
                } while (uVar27 < uVar21);
              }
              dVar28 = dVar28 + 1.0;
            } while (dVar28 < dVar29);
          }
          else {
            do {
              uVar22 = (std::uint32_t)dVar28;
              if (param_3 == 3) {
                uVar14 = *(int *)pBVar1 - uVar6;
                uVar23 = uVar22;
  LAB_00098320:
                if ((*(byte *)(*(long *)(param_2 + 8) +
                              (long)(int)(*(int *)(param_2 + 0x28) * uVar14 + ((int)uVar23 >> 3))) >>
                     (std::uint64_t)(~uVar23 & 7) & 1) != 0) goto LAB_000984dc;
              }
              else {
                if (param_3 == 2) {
                  uVar14 = *(int *)pBVar1 - uVar22;
                  uVar23 = *(int *)pBVar2 - uVar6;
                  goto LAB_00098320;
                }
                if (param_3 == 1) {
                  uVar14 = uVar6;
                  uVar23 = *(int *)pBVar2 - uVar22;
                  goto LAB_00098320;
                }
              }
              if (piVar10 != piVar9) {
                uVar27 = 0;
                piVar19 = piVar9 + 2;
                do {
                  if (((*piVar19 <= (int)uVar6) && (piVar19[1] <= (int)uVar22)) &&
                     (((int)uVar6 < piVar19[-2] && (uVar14 = piVar19[-1], (int)uVar22 < (int)uVar14)))
                     ) {
                    if (((int)uVar27 != -1) && (uVar25 != (uVar27 & 0xffffffff))) goto LAB_0009845c;
                    break;
                  }
                  uVar27 = uVar27 + 1;
                  piVar19 = piVar19 + 4;
                } while (uVar27 < uVar21);
              }
              dVar28 = dVar28 + 1.0;
            } while (dVar28 < dVar29);
          }
        }
      }
      goto LAB_000984e8;
    }
    goto joined_r0x00098670;
  LAB_000984dc:
    std::
    unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
    ::insert((unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
              *)&local_a0,pBVar4);
    goto LAB_000984e8;
  LAB_0009845c:
    dVar29 = (double)*(int *)(lVar20 + 4);
    piVar19 = (int *)((long)piVar9 + ((long)(uVar27 << 0x20) >> 0x1c));
    dVar28 = (double)(long)piVar19[1];
    if ((double)(long)piVar19[1] <= dVar29) {
      dVar28 = dVar29;
    }
    dVar29 = (double)(long)piVar19[3];
    if ((double)(long)*(int *)(lVar20 + 0xc) <= (double)(long)piVar19[3]) {
      dVar29 = (double)(long)*(int *)(lVar20 + 0xc);
    }
    iVar3 = piVar19[2];
    if (piVar19[2] <= iVar8) {
      iVar3 = iVar8;
    }
    iVar8 = *piVar19;
    if (iVar11 <= *piVar19) {
      iVar8 = iVar11;
    }
    if (*(int **)(param_1 + 0x10) == piVar10) {
      sVar18 = (long)*(int **)(param_1 + 0x10) - (long)piVar9;
      uVar26 = (long)sVar18 >> 4;
      uVar21 = uVar26 + 1;
      if (uVar21 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      if (uVar21 <= (std::uint64_t)((long)sVar18 >> 3)) {
        uVar21 = (long)sVar18 >> 3;
      }
      if (0x7fffffffffffffe < uVar26) {
        uVar21 = 0xfffffffffffffff;
      }
      if (uVar21 == 0) {
        pvVar16 = (void *)0x0;
      }
      else {
        if (uVar21 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(std::uint64_t)uVar14);
        }
        pvVar16 = operator_new(uVar21 << 4);
      }
      piVar10 = (int *)((long)pvVar16 + uVar26 * 0x10);
      *piVar10 = iVar8;
      piVar10[1] = (int)dVar28;
      piVar10[2] = iVar3;
      piVar10[3] = (int)dVar29;
      if (0 < (long)sVar18) {
        _memcpy(pvVar16,piVar9,sVar18);
      }
      *(void **)param_1 = pvVar16;
      *(int **)(param_1 + 8) = piVar10 + 4;
      *(void **)(param_1 + 0x10) = (void *)((long)pvVar16 + uVar21 * 0x10);
      if (piVar9 != (int *)0x0) {
        operator_delete(piVar9);
      }
    }
    else {
      *piVar10 = iVar8;
      piVar10[1] = (int)dVar28;
      piVar10[2] = iVar3;
      piVar10[3] = (int)dVar29;
      *(int **)(param_1 + 8) = piVar10 + 4;
    }
    lVar15 = (long)(int)uVar27;
    lVar20 = *(long *)param_1;
    if (lVar15 < (long)uVar25) {
      pvVar16 = (void *)(lVar20 + uVar25 * 0x10);
      sVar18 = *(long *)(param_1 + 8) - ((long)pvVar16 + 0x10);
      if (sVar18 != 0) {
        _memmove(pvVar16,(void *)((long)pvVar16 + 0x10),sVar18);
        lVar20 = *(long *)param_1;
      }
      pvVar16 = (void *)((long)pvVar16 + ((long)sVar18 >> 4) * 0x10);
      *(void **)(param_1 + 8) = pvVar16;
      pvVar5 = (void *)(lVar20 + lVar15 * 0x10);
      pvVar24 = (void *)((long)pvVar5 + 0x10);
      sVar18 = (long)pvVar16 - (long)pvVar24;
    }
    else {
      pvVar16 = (void *)(lVar20 + lVar15 * 0x10);
      sVar18 = *(long *)(param_1 + 8) - ((long)pvVar16 + 0x10);
      if (sVar18 != 0) {
        _memmove(pvVar16,(void *)((long)pvVar16 + 0x10),sVar18);
        lVar20 = *(long *)param_1;
      }
      pvVar16 = (void *)((long)pvVar16 + ((long)sVar18 >> 4) * 0x10);
      *(void **)(param_1 + 8) = pvVar16;
      pvVar5 = (void *)(lVar20 + uVar25 * 0x10);
      pvVar24 = (void *)((long)pvVar5 + 0x10);
      sVar18 = (long)pvVar16 - (long)pvVar24;
    }
    if (sVar18 != 0) {
      _memmove(pvVar5,pvVar24,sVar18);
    }
    *(void **)(param_1 + 8) = (void *)((long)pvVar5 + ((long)sVar18 >> 4) * 0x10);
    bVar12 = true;
  LAB_000984e8:
    uVar25 = uVar25 + 1;
    lVar20 = *(long *)param_1;
    lVar15 = *(long *)(param_1 + 8);
    if (((std::uint64_t)(lVar15 - lVar20 >> 4) <= uVar25) || (bVar12)) goto LAB_00098238;
    goto LAB_00098260;
  LAB_00098238:
    pvVar16 = local_a0;
    puVar13 = local_90;
    if (!bVar12) {
  joined_r0x00098670:
      while (puVar13 != (void *)0x0) {
        pvVar24 = (void *)*puVar13;
        local_a0 = pvVar16;
        operator_delete(puVar13);
        pvVar16 = local_a0;
        puVar13 = pvVar24;
      }
      local_a0 = (void *)0x0;
      if (pvVar16 != (void *)0x0) {
        operator_delete(pvVar16);
      }
      return;
    }
    goto LAB_0009823c;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void insert_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:131887-132044 @ 00098714
  // original_name: insert
  #if 0
  void 
  std::
  unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
  ::insert(unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
           *this,BasicBox *param_1)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    long *plVar6;
    unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
    *puVar7;
    std::uint64_t uVar8;
    long lVar9;
    long *plVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t unaff_x24;
    std::uint16_t uVar13;
    std::uint64_t uVar14;
    
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)param_1;
    iVar4 = *(int *)(param_1 + 8);
    uVar11 = (long)iVar1 + (long)iVar3 * 0x1003f + ((long)iVar2 + (long)iVar4 * 0x1003f) * 0x1003f;
    uVar12 = *(std::uint64_t *)(this + 8);
    if (uVar12 != 0) {
      uVar14 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar12 
                                                    >> 8)),POPCOUNT((char)uVar12))))))));
      uVar13 = NEON_uaddlv(uVar14,1);
      uVar8 = CONCAT62((int6)((std::uint64_t)uVar14 >> 0x10),uVar13) & 0xffffffff;
      if (uVar8 < 2) {
        unaff_x24 = uVar11 & uVar12 - 1;
        plVar10 = *(long **)(*(long *)this + unaff_x24 * 8);
      }
      else {
        unaff_x24 = uVar11;
        if (uVar12 <= uVar11) {
          uVar5 = 0;
          if (uVar12 != 0) {
            uVar5 = uVar11 / uVar12;
          }
          unaff_x24 = uVar11 - uVar5 * uVar12;
        }
        plVar10 = *(long **)(*(long *)this + unaff_x24 * 8);
      }
      if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
        if (uVar8 < 2) {
          do {
            if (plVar10[1] != uVar11 && (plVar10[1] & uVar12 - 1) != unaff_x24) break;
            if ((((int)plVar10[2] == iVar2) && (*(int *)((long)plVar10 + 0x14) == iVar4)) &&
               (((int)plVar10[3] == iVar1 && (*(int *)((long)plVar10 + 0x1c) == iVar3)))) {
              return;
            }
            plVar10 = (long *)*plVar10;
          } while (plVar10 != (long *)0x0);
        }
        else {
          do {
            uVar8 = plVar10[1];
            if (uVar8 != uVar11) {
              if (uVar12 <= uVar8) {
                uVar5 = 0;
                if (uVar12 != 0) {
                  uVar5 = uVar8 / uVar12;
                }
                uVar8 = uVar8 - uVar5 * uVar12;
              }
              if (uVar8 != unaff_x24) break;
            }
            if (((((int)plVar10[2] == iVar2) && (*(int *)((long)plVar10 + 0x14) == iVar4)) &&
                ((int)plVar10[3] == iVar1)) && (*(int *)((long)plVar10 + 0x1c) == iVar3)) {
              return;
            }
            plVar10 = (long *)*plVar10;
          } while (plVar10 != (long *)0x0);
        }
      }
    }
    plVar10 = operator_new(0x20);
    lVar9 = *(long *)param_1;
    plVar10[3] = *(long *)(param_1 + 8);
    plVar10[2] = lVar9;
    *plVar10 = 0;
    plVar10[1] = uVar11;
    if ((uVar12 == 0) ||
       (*(float *)(this + 0x20) * (float)uVar12 < (float)(*(long *)(this + 0x18) + 1))) {
      uVar12 = (std::uint64_t)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
      uVar8 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar8 <= uVar12) {
        uVar8 = uVar12;
      }
      __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
      ::rehash((__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
                *)this,uVar8);
      uVar12 = *(std::uint64_t *)(this + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        unaff_x24 = uVar12 - 1 & uVar11;
        goto LAB_0009891c;
      }
      if (uVar11 < uVar12) {
        lVar9 = *(long *)this;
        plVar6 = *(long **)(lVar9 + uVar11 * 8);
        unaff_x24 = uVar11;
        goto joined_r0x00098910;
      }
      uVar8 = 0;
      if (uVar12 != 0) {
        uVar8 = uVar11 / uVar12;
      }
      unaff_x24 = uVar11 - uVar8 * uVar12;
      lVar9 = *(long *)this;
      plVar6 = *(long **)(lVar9 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) goto LAB_00098928;
  LAB_00098948:
      puVar7 = this + 0x10;
      *plVar10 = *(long *)puVar7;
      *(long **)puVar7 = plVar10;
      *(unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
        **)(lVar9 + unaff_x24 * 8) = puVar7;
      if (*plVar10 == 0) goto LAB_00098998;
      uVar11 = *(std::uint64_t *)(*plVar10 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar11 = uVar11 & uVar12 - 1;
      }
      else if (uVar12 <= uVar11) {
        uVar8 = 0;
        if (uVar12 != 0) {
          uVar8 = uVar11 / uVar12;
        }
        uVar11 = uVar11 - uVar8 * uVar12;
      }
      plVar6 = (long *)(*(long *)this + uVar11 * 8);
    }
    else {
  LAB_0009891c:
      lVar9 = *(long *)this;
      plVar6 = *(long **)(lVar9 + unaff_x24 * 8);
  joined_r0x00098910:
      if (plVar6 == (long *)0x0) goto LAB_00098948;
  LAB_00098928:
      *plVar10 = *plVar6;
    }
    *plVar6 = (long)plVar10;
  LAB_00098998:
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge_horizontal_shapes_in_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:132054-132336 @ 000989d0
  // original_name: merge_horizontal_shapes_in_image
  #if 0
  void merge_horizontal_shapes_in_image(vector *param_1,BasicImage *param_2,int param_3)

  {
    int iVar1;
    BasicBox *pBVar2;
    void *pvVar3;
    std::uint32_t uVar4;
    long lVar5;
    int *piVar6;
    int *piVar7;
    int iVar8;
    int iVar9;
    byte bVar10;
    bool bVar11;
    std::uint64_t *puVar12;
    int iVar13;
    std::uint32_t uVar14;
    long lVar15;
    char *pcVar16;
    void *pvVar17;
    int iVar18;
    int *piVar19;
    long lVar20;
    std::uint64_t uVar21;
    void *pvVar22;
    std::uint64_t uVar23;
    size_t sVar24;
    char *pcVar25;
    std::uint64_t uVar26;
    double dVar27;
    double dVar28;
    void *local_a0;
    std::uint64_t uStack_98;
    std::uint64_t *local_90;
    std::uint64_t uStack_88;
    std::uint32_t local_80;
    
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    uStack_88 = 0;
    local_90 = (std::uint64_t *)0x0;
    local_80 = 0x3f800000;
    lVar5 = 0x20;
    if ((param_3 | 2U) != 3) {
      lVar5 = 0x24;
    }
    lVar20 = *(long *)param_1;
    lVar15 = *(long *)(param_1 + 8);
  LAB_00098a3c:
    common::
    quick_sort<std::__wrap_iter<common::BasicBox<int>*>,bool(*)(common::BasicBox<int>const&,common::BasicBox<int>const&)>
              (lVar20,lVar15,boxXCenterLowerThan);
    lVar20 = *(long *)param_1;
    pvVar17 = local_a0;
    puVar12 = local_90;
    if (*(long *)(param_1 + 8) != lVar20) {
      pcVar25 = (char *)0x0;
      bVar11 = false;
  LAB_00098a5c:
      pBVar2 = (BasicBox *)(lVar20 + (long)pcVar25 * 0x10);
      lVar15 = std::
               __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
               ::find<common::BasicBox<int>>
                         ((__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
                           *)&local_a0,pBVar2);
      if (lVar15 == 0) {
        lVar20 = lVar20 + (long)pcVar25 * 0x10;
        iVar8 = *(int *)(lVar20 + 0xc);
        iVar9 = *(int *)(lVar20 + 4);
        iVar1 = iVar9 + iVar8;
        dVar27 = (double)(*(int *)pBVar2 + 1);
        if (iVar1 < 0) {
          iVar1 = iVar1 + 1;
        }
        dVar28 = (double)(long)*(int *)(param_2 + lVar5);
        if (dVar27 < dVar28) {
          uVar4 = iVar1 >> 1;
          piVar6 = *(int **)param_1;
          piVar7 = *(int **)(param_1 + 8);
          uVar21 = (long)piVar7 - (long)piVar6 >> 4;
          if (param_3 == 0) {
            do {
              uVar14 = (std::uint32_t)dVar27;
              if ((*(byte *)(*(long *)(param_2 + 8) +
                            (long)(int)(*(int *)(param_2 + 0x28) * uVar4 + ((int)uVar14 >> 3))) >>
                   (std::uint64_t)(~uVar14 & 7) & 1) != 0) goto LAB_00098cf4;
              if (piVar7 != piVar6) {
                uVar26 = 0;
                piVar19 = piVar6 + 2;
                do {
                  if ((((*piVar19 <= (int)uVar14) && (piVar19[1] <= (int)uVar4)) &&
                      ((int)uVar14 < piVar19[-2])) && ((int)uVar4 < piVar19[-1])) {
                    if (((int)uVar26 != -1) &&
                       (pcVar16 = (char *)(uVar26 & 0xffffffff), pcVar25 != pcVar16))
                    goto LAB_00098c74;
                    break;
                  }
                  uVar26 = uVar26 + 1;
                  piVar19 = piVar19 + 4;
                } while (uVar26 < uVar21);
              }
              dVar27 = dVar27 + 1.0;
            } while (dVar27 < dVar28);
          }
          else {
            do {
              iVar13 = (int)dVar27;
              if (param_3 == 3) {
                bVar10 = *(byte *)(*(long *)(param_2 + 8) +
                                  (long)((iVar1 >> 4) +
                                        *(int *)(param_2 + 0x28) * (*(int *)(param_2 + 0x20) - iVar13)
                                        )) >> (std::uint64_t)(~uVar4 & 7);
  joined_r0x00098b60:
                if ((bVar10 & 1) != 0) goto LAB_00098cf4;
              }
              else {
                if (param_3 == 2) {
                  uVar14 = *(int *)(param_2 + 0x24) - iVar13;
                  iVar18 = *(int *)(param_2 + 0x28) * (*(int *)(param_2 + 0x20) - uVar4) +
                           ((int)uVar14 >> 3);
  LAB_00098b2c:
                  bVar10 = *(byte *)(*(long *)(param_2 + 8) + (long)iVar18) >> (std::uint64_t)(~uVar14 & 7);
                  goto joined_r0x00098b60;
                }
                if (param_3 == 1) {
                  uVar14 = *(int *)(param_2 + 0x24) - uVar4;
                  iVar18 = *(int *)(param_2 + 0x28) * iVar13 + ((int)uVar14 >> 3);
                  goto LAB_00098b2c;
                }
              }
              if (piVar7 != piVar6) {
                uVar26 = 0;
                piVar19 = piVar6 + 2;
                do {
                  if (((*piVar19 <= iVar13) && (piVar19[1] <= (int)uVar4)) &&
                     ((iVar13 < piVar19[-2] && ((int)uVar4 < piVar19[-1])))) {
                    if (((int)uVar26 != -1) &&
                       (pcVar16 = (char *)(uVar26 & 0xffffffff), pcVar25 != pcVar16))
                    goto LAB_00098c74;
                    break;
                  }
                  uVar26 = uVar26 + 1;
                  piVar19 = piVar19 + 4;
                } while (uVar26 < uVar21);
              }
              dVar27 = dVar27 + 1.0;
            } while (dVar27 < dVar28);
          }
        }
      }
      goto LAB_00098d00;
    }
    goto joined_r0x00098e84;
  LAB_00098cf4:
    std::
    unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
    ::insert((unordered_set<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
              *)&local_a0,pBVar2);
    goto LAB_00098d00;
  LAB_00098c74:
    dVar28 = (double)*(int *)pBVar2;
    piVar19 = (int *)((long)piVar6 + ((long)(uVar26 << 0x20) >> 0x1c));
    dVar27 = (double)(long)*piVar19;
    if ((double)(long)*piVar19 <= dVar28) {
      dVar27 = dVar28;
    }
    dVar28 = (double)(long)piVar19[2];
    if ((double)(long)*(int *)(lVar20 + 8) <= (double)(long)piVar19[2]) {
      dVar28 = (double)(long)*(int *)(lVar20 + 8);
    }
    iVar1 = piVar19[3];
    if (piVar19[3] <= iVar8) {
      iVar1 = iVar8;
    }
    iVar8 = piVar19[1];
    if (iVar9 <= piVar19[1]) {
      iVar8 = iVar9;
    }
    if (*(int **)(param_1 + 0x10) == piVar7) {
      sVar24 = (long)*(int **)(param_1 + 0x10) - (long)piVar6;
      uVar23 = (long)sVar24 >> 4;
      uVar21 = uVar23 + 1;
      if (uVar21 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      if (uVar21 <= (std::uint64_t)((long)sVar24 >> 3)) {
        uVar21 = (long)sVar24 >> 3;
      }
      if (0x7fffffffffffffe < uVar23) {
        uVar21 = 0xfffffffffffffff;
      }
      if (uVar21 == 0) {
        pvVar17 = (void *)0x0;
      }
      else {
        if (uVar21 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar16);
        }
        pvVar17 = operator_new(uVar21 << 4);
      }
      piVar7 = (int *)((long)pvVar17 + uVar23 * 0x10);
      *piVar7 = (int)dVar27;
      piVar7[1] = iVar8;
      piVar7[2] = (int)dVar28;
      piVar7[3] = iVar1;
      if (0 < (long)sVar24) {
        _memcpy(pvVar17,piVar6,sVar24);
      }
      *(void **)param_1 = pvVar17;
      *(int **)(param_1 + 8) = piVar7 + 4;
      *(void **)(param_1 + 0x10) = (void *)((long)pvVar17 + uVar21 * 0x10);
      if (piVar6 != (int *)0x0) {
        operator_delete(piVar6);
      }
    }
    else {
      *piVar7 = (int)dVar27;
      piVar7[1] = iVar8;
      piVar7[2] = (int)dVar28;
      piVar7[3] = iVar1;
      *(int **)(param_1 + 8) = piVar7 + 4;
    }
    lVar15 = (long)(int)uVar26;
    lVar20 = *(long *)param_1;
    if (lVar15 < (long)pcVar25) {
      pvVar17 = (void *)(lVar20 + (long)pcVar25 * 0x10);
      sVar24 = *(long *)(param_1 + 8) - ((long)pvVar17 + 0x10);
      if (sVar24 != 0) {
        _memmove(pvVar17,(void *)((long)pvVar17 + 0x10),sVar24);
        lVar20 = *(long *)param_1;
      }
      pvVar17 = (void *)((long)pvVar17 + ((long)sVar24 >> 4) * 0x10);
      *(void **)(param_1 + 8) = pvVar17;
      pvVar3 = (void *)(lVar20 + lVar15 * 0x10);
      pvVar22 = (void *)((long)pvVar3 + 0x10);
      sVar24 = (long)pvVar17 - (long)pvVar22;
    }
    else {
      pvVar17 = (void *)(lVar20 + lVar15 * 0x10);
      sVar24 = *(long *)(param_1 + 8) - ((long)pvVar17 + 0x10);
      if (sVar24 != 0) {
        _memmove(pvVar17,(void *)((long)pvVar17 + 0x10),sVar24);
        lVar20 = *(long *)param_1;
      }
      pvVar17 = (void *)((long)pvVar17 + ((long)sVar24 >> 4) * 0x10);
      *(void **)(param_1 + 8) = pvVar17;
      pvVar3 = (void *)(lVar20 + (long)pcVar25 * 0x10);
      pvVar22 = (void *)((long)pvVar3 + 0x10);
      sVar24 = (long)pvVar17 - (long)pvVar22;
    }
    if (sVar24 != 0) {
      _memmove(pvVar3,pvVar22,sVar24);
    }
    *(void **)(param_1 + 8) = (void *)((long)pvVar3 + ((long)sVar24 >> 4) * 0x10);
    bVar11 = true;
  LAB_00098d00:
    pcVar25 = pcVar25 + 1;
    lVar20 = *(long *)param_1;
    lVar15 = *(long *)(param_1 + 8);
    if (((char *)(lVar15 - lVar20 >> 4) <= pcVar25) || (bVar11)) goto LAB_00098a38;
    goto LAB_00098a5c;
  LAB_00098a38:
    pvVar17 = local_a0;
    puVar12 = local_90;
    if (!bVar11) {
  joined_r0x00098e84:
      while (puVar12 != (void *)0x0) {
        pvVar22 = (void *)*puVar12;
        local_a0 = pvVar17;
        operator_delete(puVar12);
        pvVar17 = local_a0;
        puVar12 = pvVar22;
      }
      local_a0 = (void *)0x0;
      if (pvVar17 != (void *)0x0) {
        operator_delete(pvVar17);
      }
      return;
    }
    goto LAB_00098a3c;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge_vertical_zones_delimiter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:132346-132848 @ 00098f28
  // original_name: merge_vertical_zones_delimiter
  #if 0
  void merge_vertical_zones_delimiter(vector *param_1,BasicImage *param_2,int param_3)

  {
    BasicImage *pBVar1;
    BasicImage *pBVar2;
    BasicImage *pBVar3;
    int *piVar4;
    bool bVar5;
    long lVar6;
    int *piVar7;
    char *pcVar8;
    void *pvVar9;
    void *pvVar10;
    ZoneVerticalDelimiters *pZVar11;
    BasicImage *pBVar12;
    std::uint64_t uVar13;
    int *piVar14;
    long lVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar17;
    std::uint32_t uVar18;
    std::uint32_t uVar19;
    std::uint64_t *puVar20;
    std::uint32_t uVar21;
    int iVar22;
    long *plVar23;
    ZoneVerticalDelimiters *pZVar24;
    std::uint64_t *puVar25;
    long *plVar26;
    std::uint64_t uVar27;
    long lVar28;
    BasicImage *pBVar29;
    BasicImage *pBVar30;
    std::uint64_t uVar31;
    BasicImage *pBVar32;
    std::uint16_t uVar33;
    int iVar34;
    std::uint32_t uVar35;
    double dVar36;
    std::uint64_t uVar37;
    int iVar38;
    int iVar39;
    int iVar40;
    double dVar41;
    int iVar42;
    int iVar43;
    int iVar44;
    void *local_d0;
    void *local_c8;
    void *local_b8;
    void *local_b0;
    void *local_a0;
    BasicImage *pBStack_98;
    long *local_90;
    long local_88;
    float local_80;
    
    pZVar11 = (ZoneVerticalDelimiters *)(std::uint64_t)(std::uint32_t)param_3;
    pBStack_98 = (BasicImage *)0x0;
    local_a0 = (void *)0x0;
    local_88 = 0;
    local_90 = (long *)0x0;
    local_80 = 1.0;
    pBVar1 = param_2 + 0x20;
    pBVar2 = param_2 + 0x24;
    pBVar3 = pBVar2;
    if ((param_3 | 2U) != 3) {
      pBVar3 = pBVar1;
    }
    lVar15 = *(long *)param_1;
    lVar6 = *(long *)(param_1 + 8);
  LAB_00098fb8:
    common::quick_sort<std::__wrap_iter<ZoneVerticalDelimiters*>,std::less<ZoneVerticalDelimiters>>
              (lVar15,lVar6);
    lVar15 = *(long *)param_1;
    pvVar10 = local_a0;
    plVar26 = local_90;
    if (*(long *)(param_1 + 8) != lVar15) {
      uVar27 = 0;
      bVar5 = false;
  LAB_00098fd4:
      pZVar24 = (ZoneVerticalDelimiters *)(lVar15 + uVar27 * 0x30);
      lVar28 = *(long *)(pZVar24 + 8);
      lVar6 = std::
              __hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
              ::find<ZoneVerticalDelimiters>
                        ((__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
                          *)&local_a0,pZVar24);
      pBVar32 = pBStack_98;
      if (lVar6 == 0) {
        iVar34 = *(int *)(lVar28 + -0x10) + *(int *)(lVar28 + -8);
        if (iVar34 < 0) {
          iVar34 = iVar34 + 1;
        }
        dVar36 = (double)(*(int *)(lVar28 + -0xc) + 1);
        dVar41 = (double)(long)*(int *)pBVar3;
        if (dVar36 < dVar41) {
          uVar35 = iVar34 >> 1;
          puVar25 = *(std::uint64_t **)param_1;
          puVar16 = *(std::uint64_t **)(param_1 + 8);
          uVar17 = ((long)puVar16 - (long)puVar25 >> 4) * -0x5555555555555555;
          if (param_3 == 0) {
            do {
              iVar22 = (int)dVar36;
              if ((1 << (std::uint64_t)(~uVar35 & 7) &
                  (std::uint32_t)*(byte *)(*(long *)(param_2 + 8) +
                                 (long)((iVar34 >> 4) + *(int *)(param_2 + 0x28) * iVar22))) != 0)
              goto LAB_00099210;
              if (puVar16 != puVar25) {
                uVar31 = 0;
                puVar20 = puVar25;
                do {
                  piVar7 = (int *)*puVar20;
                  if ((((piVar7[2] <= (int)uVar35) && (piVar7[3] <= iVar22)) &&
                      ((int)uVar35 < *piVar7)) && (iVar22 < piVar7[1])) {
                    if (((int)uVar31 != -1) && (uVar27 != (uVar31 & 0xffffffff))) goto LAB_000991dc;
                    break;
                  }
                  uVar31 = uVar31 + 1;
                  puVar20 = puVar20 + 6;
                } while (uVar31 <= uVar17 && uVar17 - uVar31 != 0);
              }
              dVar36 = dVar36 + 1.0;
            } while (dVar36 < dVar41);
          }
          else {
            do {
              uVar18 = (std::uint32_t)dVar36;
              if (param_3 == 3) {
                uVar21 = *(int *)pBVar1 - uVar35;
                uVar19 = uVar18;
  LAB_000990bc:
                if ((*(byte *)(*(long *)(param_2 + 8) +
                              (long)(int)(*(int *)(param_2 + 0x28) * uVar21 + ((int)uVar19 >> 3))) >>
                     (std::uint64_t)(~uVar19 & 7) & 1) != 0) goto LAB_00099210;
              }
              else {
                if (param_3 == 2) {
                  uVar21 = *(int *)pBVar1 - uVar18;
                  uVar19 = *(int *)pBVar2 - uVar35;
                  goto LAB_000990bc;
                }
                if (param_3 == 1) {
                  uVar21 = uVar35;
                  uVar19 = *(int *)pBVar2 - uVar18;
                  goto LAB_000990bc;
                }
              }
              if (puVar16 != puVar25) {
                uVar31 = 0;
                puVar20 = puVar25;
                do {
                  piVar7 = (int *)*puVar20;
                  if ((((piVar7[2] <= (int)uVar35) && (piVar7[3] <= (int)uVar18)) &&
                      ((int)uVar35 < *piVar7)) && ((int)uVar18 < piVar7[1])) {
                    if (((int)uVar31 != -1) && (uVar27 != (uVar31 & 0xffffffff))) goto LAB_000991dc;
                    break;
                  }
                  uVar31 = uVar31 + 1;
                  puVar20 = puVar20 + 6;
                } while (uVar31 <= uVar17 && uVar17 - uVar31 != 0);
              }
              dVar36 = dVar36 + 1.0;
            } while (dVar36 < dVar41);
          }
        }
      }
      goto LAB_000993b0;
    }
    goto joined_r0x00099700;
  LAB_00099210:
    lVar15 = lVar15 + uVar27 * 0x30;
    piVar7 = *(int **)(lVar15 + 0x18);
    piVar4 = *(int **)(lVar15 + 0x20);
    if (piVar7 == piVar4) {
      pBVar29 = (BasicImage *)0x0;
    }
    else {
      uVar17 = (long)piVar4 + (-4 - (long)piVar7);
      if (uVar17 < 0x1c) {
        uVar35 = 0;
        piVar14 = piVar7;
  LAB_000992b4:
        do {
          piVar7 = piVar14 + 1;
          uVar35 = uVar35 + *piVar14 * 0x1003f;
          piVar14 = piVar7;
        } while (piVar4 != piVar7);
      }
      else {
        uVar17 = (uVar17 >> 2) + 1;
        uVar13 = uVar17 & 0x7ffffffffffffff8;
        piVar14 = piVar7 + uVar13;
        piVar7 = piVar7 + 4;
        iVar34 = 0;
        iVar22 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar42 = 0;
        iVar43 = 0;
        iVar44 = 0;
        uVar31 = uVar13;
        do {
          iVar34 = iVar34 + (int)*(std::uint64_t *)(piVar7 + -4) * 0x1003f;
          iVar22 = iVar22 + (int)((std::uint64_t)*(std::uint64_t *)(piVar7 + -4) >> 0x20) * 0x1003f;
          iVar38 = iVar38 + (int)*(std::uint64_t *)(piVar7 + -2) * 0x1003f;
          iVar39 = iVar39 + (int)((std::uint64_t)*(std::uint64_t *)(piVar7 + -2) >> 0x20) * 0x1003f;
          iVar40 = iVar40 + (int)*(std::uint64_t *)piVar7 * 0x1003f;
          iVar42 = iVar42 + (int)((std::uint64_t)*(std::uint64_t *)piVar7 >> 0x20) * 0x1003f;
          iVar43 = iVar43 + (int)*(std::uint64_t *)(piVar7 + 2) * 0x1003f;
          iVar44 = iVar44 + (int)((std::uint64_t)*(std::uint64_t *)(piVar7 + 2) >> 0x20) * 0x1003f;
          piVar7 = piVar7 + 8;
          uVar31 = uVar31 - 8;
        } while (uVar31 != 0);
        uVar35 = iVar40 + iVar34 + iVar42 + iVar22 + iVar43 + iVar38 + iVar44 + iVar39;
        if (uVar17 != uVar13) goto LAB_000992b4;
      }
      pBVar29 = (BasicImage *)(std::uint64_t)uVar35;
    }
    pBVar30 = pBVar2;
    if (pBStack_98 != (BasicImage *)0x0) {
      uVar37 = CONCAT17(POPCOUNT((char)((std::uint64_t)pBStack_98 >> 0x38)),
                        CONCAT16(POPCOUNT((char)((std::uint64_t)pBStack_98 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)((std::uint64_t)pBStack_98 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)((std::uint64_t)pBStack_98 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)((std::uint64_t)pBStack_98 >> 0x18)
                                                                    ),
                                                            CONCAT12(POPCOUNT((char)((std::uint64_t)pBStack_98
                                                                                    >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)((std::uint64_t)
                                                    pBStack_98 >> 8)),POPCOUNT((char)pBStack_98)))))))
                       );
      uVar33 = NEON_uaddlv(uVar37,1);
      uVar17 = CONCAT62((int6)((std::uint64_t)uVar37 >> 0x10),uVar33) & 0xffffffff;
      if (uVar17 < 2) {
        pBVar30 = (BasicImage *)((std::uint64_t)((int)pBStack_98 - 1) & (std::uint64_t)pBVar29);
        plVar26 = *(long **)((long)local_a0 + (long)pBVar30 * 8);
      }
      else {
        pBVar30 = pBVar29;
        if (pBStack_98 <= pBVar29) {
          uVar31 = 0;
          if (pBStack_98 != (BasicImage *)0x0) {
            uVar31 = (std::uint64_t)pBVar29 / (std::uint64_t)pBStack_98;
          }
          pBVar30 = pBVar29 + -(uVar31 * (long)pBStack_98);
        }
        plVar26 = *(long **)((long)local_a0 + (long)pBVar30 * 8);
      }
      if (plVar26 != (long *)0x0) {
        if (uVar17 < 2) {
          pBVar12 = pBStack_98 + -1;
          do {
            plVar26 = (long *)*plVar26;
            if ((plVar26 == (long *)0x0) ||
               ((BasicImage *)plVar26[1] != pBVar29 &&
                (BasicImage *)((std::uint64_t)plVar26[1] & (std::uint64_t)pBVar12) != pBVar30)) goto LAB_000993dc;
            uVar17 = ZoneVerticalDelimiters::operator==
                               ((ZoneVerticalDelimiters *)(plVar26 + 2),pZVar24);
          } while ((uVar17 & 1) == 0);
        }
        else {
          do {
            plVar26 = (long *)*plVar26;
            if (plVar26 == (long *)0x0) goto LAB_000993dc;
            pBVar12 = (BasicImage *)plVar26[1];
            if (pBVar12 != pBVar29) {
              if (pBVar32 <= pBVar12) {
                uVar17 = 0;
                if (pBVar32 != (BasicImage *)0x0) {
                  uVar17 = (std::uint64_t)pBVar12 / (std::uint64_t)pBVar32;
                }
                pBVar12 = pBVar12 + -(uVar17 * (long)pBVar32);
              }
              if (pBVar12 != pBVar30) goto LAB_000993dc;
            }
            uVar17 = ZoneVerticalDelimiters::operator==
                               ((ZoneVerticalDelimiters *)(plVar26 + 2),pZVar24);
          } while ((uVar17 & 1) == 0);
        }
        goto LAB_000993b0;
      }
    }
  LAB_000993dc:
    plVar26 = operator_new(0x40);
    ZoneVerticalDelimiters::ZoneVerticalDelimiters((ZoneVerticalDelimiters *)(plVar26 + 2),pZVar24);
    *plVar26 = 0;
    plVar26[1] = (long)pBVar29;
    if ((pBVar32 == (BasicImage *)0x0) || (local_80 * (float)pBVar32 < (float)(local_88 + 1))) {
      uVar17 = (std::uint64_t)(pBVar32 < (BasicImage *)((long)&MACH_HEADER.magic + 3) ||
                      ((std::uint64_t)pBVar32 & (std::uint64_t)(pBVar32 + -1)) != 0) | (long)pBVar32 << 1;
      uVar31 = (std::uint64_t)((float)(local_88 + 1) / local_80);
      if (uVar31 <= uVar17) {
        uVar31 = uVar17;
      }
      std::
      __hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
      ::rehash((__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
                *)&local_a0,uVar31);
      pBVar32 = pBStack_98;
      if (((std::uint64_t)pBStack_98 & (std::uint64_t)(pBStack_98 + -1)) == 0) {
        pBVar30 = (BasicImage *)((std::uint64_t)((int)pBStack_98 - 1) & (std::uint64_t)pBVar29);
        plVar23 = *(long **)((long)local_a0 + (long)pBVar30 * 8);
        goto joined_r0x00099498;
      }
      if (pBVar29 < pBStack_98) {
        plVar23 = *(long **)((long)local_a0 + (long)pBVar29 * 8);
        pBVar30 = pBVar29;
        goto joined_r0x00099498;
      }
      uVar17 = 0;
      if (pBStack_98 != (BasicImage *)0x0) {
        uVar17 = (std::uint64_t)pBVar29 / (std::uint64_t)pBStack_98;
      }
      pBVar30 = pBVar29 + -(uVar17 * (long)pBStack_98);
      plVar23 = *(long **)((long)local_a0 + (long)pBVar30 * 8);
      if (plVar23 == (long *)0x0) goto LAB_000994b4;
  LAB_00099430:
      *plVar26 = *plVar23;
  LAB_0009951c:
      *plVar23 = (long)plVar26;
    }
    else {
      plVar23 = *(long **)((long)local_a0 + (long)pBVar30 * 8);
  joined_r0x00099498:
      if (plVar23 != (long *)0x0) goto LAB_00099430;
  LAB_000994b4:
      *plVar26 = (long)local_90;
      *(long ***)((long)local_a0 + (long)pBVar30 * 8) = &local_90;
      local_90 = plVar26;
      if (*plVar26 != 0) {
        pBVar29 = *(BasicImage **)(*plVar26 + 8);
        if (((std::uint64_t)pBVar32 & (std::uint64_t)(pBVar32 + -1)) == 0) {
          pBVar29 = (BasicImage *)((std::uint64_t)pBVar29 & (std::uint64_t)(pBVar32 + -1));
        }
        else if (pBVar32 <= pBVar29) {
          uVar17 = 0;
          if (pBVar32 != (BasicImage *)0x0) {
            uVar17 = (std::uint64_t)pBVar29 / (std::uint64_t)pBVar32;
          }
          pBVar29 = pBVar29 + -(uVar17 * (long)pBVar32);
        }
        plVar23 = (long *)((long)local_a0 + (long)pBVar29 * 8);
        goto LAB_0009951c;
      }
    }
    local_88 = local_88 + 1;
  LAB_000993b0:
    uVar27 = uVar27 + 1;
    lVar15 = *(long *)param_1;
    lVar6 = *(long *)(param_1 + 8);
    uVar17 = (lVar6 - lVar15 >> 4) * -0x5555555555555555;
    if ((uVar17 < uVar27 || uVar17 - uVar27 == 0) || (bVar5)) goto LAB_00098fb0;
    goto LAB_00098fd4;
  LAB_000991dc:
    pcVar8 = (char *)ZoneVerticalDelimiters::get_merged_delimiters
                               (pZVar24,(ZoneVerticalDelimiters *)(puVar25 + (long)(int)uVar31 * 6),
                                pZVar11);
    pZVar24 = *(ZoneVerticalDelimiters **)(param_1 + 8);
    if (pZVar24 == *(ZoneVerticalDelimiters **)(param_1 + 0x10)) {
      lVar15 = (long)pZVar24 - *(long *)param_1 >> 4;
      uVar17 = lVar15 * -0x5555555555555555 + 1;
      if (0x555555555555555 < uVar17) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = (long)*(ZoneVerticalDelimiters **)(param_1 + 0x10) - *(long *)param_1 >> 4;
      uVar13 = lVar6 * 0x5555555555555556;
      if (uVar17 <= uVar13) {
        uVar17 = uVar13;
      }
      if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
        uVar17 = 0x555555555555555;
      }
      if (uVar17 == 0) {
        pvVar10 = (void *)0x0;
      }
      else {
        if (0x555555555555555 < uVar17) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar8);
        }
        pvVar10 = operator_new(uVar17 * 0x30);
      }
      lVar6 = ZoneVerticalDelimiters::ZoneVerticalDelimiters
                        ((ZoneVerticalDelimiters *)((long)pvVar10 + lVar15 * 0x10),
                         (ZoneVerticalDelimiters *)&local_d0);
      pvVar10 = (void *)((long)pvVar10 + uVar17 * 0x30);
      lVar15 = lVar6 + 0x30;
      puVar25 = *(std::uint64_t **)param_1;
      puVar16 = *(std::uint64_t **)(param_1 + 8);
      if (*(std::uint64_t **)(param_1 + 8) == puVar25) {
        *(long *)param_1 = lVar6;
        *(long *)(param_1 + 8) = lVar15;
        *(void **)(param_1 + 0x10) = pvVar10;
      }
      else {
        do {
          *(std::uint64_t *)(lVar6 + -0x30) = 0;
          *(std::uint64_t *)(lVar6 + -0x28) = 0;
          *(std::uint64_t *)(lVar6 + -0x20) = 0;
          puVar20 = puVar16 + -6;
          uVar37 = *puVar20;
          *(std::uint64_t *)(lVar6 + -0x28) = puVar16[-5];
          *(std::uint64_t *)(lVar6 + -0x30) = uVar37;
          *(std::uint64_t *)(lVar6 + -0x20) = puVar16[-4];
          *puVar20 = 0;
          puVar16[-5] = 0;
          puVar16[-4] = 0;
          *(std::uint64_t *)(lVar6 + -0x18) = 0;
          *(std::uint64_t *)(lVar6 + -0x10) = 0;
          *(std::uint64_t *)(lVar6 + -8) = 0;
          uVar37 = puVar16[-3];
          *(std::uint64_t *)(lVar6 + -0x10) = puVar16[-2];
          *(std::uint64_t *)(lVar6 + -0x18) = uVar37;
          *(std::uint64_t *)(lVar6 + -8) = puVar16[-1];
          puVar16[-3] = 0;
          puVar16[-2] = 0;
          puVar16[-1] = 0;
          lVar6 = lVar6 + -0x30;
          puVar16 = puVar20;
        } while (puVar25 != puVar20);
        puVar25 = *(std::uint64_t **)param_1;
        puVar16 = *(std::uint64_t **)(param_1 + 8);
        *(long *)param_1 = lVar6;
        *(long *)(param_1 + 8) = lVar15;
        *(void **)(param_1 + 0x10) = pvVar10;
        while (puVar20 = puVar16, puVar20 != puVar25) {
          pvVar10 = (void *)puVar20[-3];
          if (pvVar10 != (void *)0x0) {
            puVar20[-2] = pvVar10;
            operator_delete(pvVar10);
          }
          pvVar10 = (void *)puVar20[-6];
          puVar16 = puVar20 + -6;
          if (pvVar10 != (void *)0x0) {
            puVar20[-5] = pvVar10;
            operator_delete(pvVar10);
          }
        }
      }
      if (puVar25 != (std::uint64_t *)0x0) {
        operator_delete(puVar25);
      }
    }
    else {
      ZoneVerticalDelimiters::ZoneVerticalDelimiters(pZVar24,(ZoneVerticalDelimiters *)&local_d0);
      *(ZoneVerticalDelimiters **)(param_1 + 8) = pZVar24 + 0x30;
    }
    uVar13 = (std::uint64_t)(int)uVar31;
    uVar17 = uVar13;
    uVar31 = uVar27;
    if ((long)uVar27 <= (long)uVar13) {
      uVar17 = uVar27;
      uVar31 = uVar13;
    }
    std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::erase
              ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)param_1,
               *(long *)param_1 + uVar31 * 0x30);
    std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::erase
              ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)param_1,
               *(long *)param_1 + uVar17 * 0x30);
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    bVar5 = true;
    goto LAB_000993b0;
  LAB_00098fb0:
    pvVar10 = local_a0;
    plVar26 = local_90;
    if (!bVar5) {
  joined_r0x00099700:
      while (plVar26 != (long *)0x0) {
        plVar23 = (long *)*plVar26;
        pvVar9 = (void *)plVar26[5];
        local_a0 = pvVar10;
        if (pvVar9 != (void *)0x0) {
          plVar26[6] = (long)pvVar9;
          operator_delete(pvVar9);
        }
        pvVar10 = (void *)plVar26[2];
        if (pvVar10 != (void *)0x0) {
          plVar26[3] = (long)pvVar10;
          operator_delete(pvVar10);
        }
        operator_delete(plVar26);
        pvVar10 = local_a0;
        plVar26 = plVar23;
      }
      local_a0 = (void *)0x0;
      if (pvVar10 != (void *)0x0) {
        operator_delete(pvVar10);
      }
      return;
    }
    goto LAB_00098fb8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge_horizontal_zones_delimiter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:132858-133354 @ 000998d4
  // original_name: merge_horizontal_zones_delimiter
  #if 0
  void merge_horizontal_zones_delimiter(vector *param_1,BasicImage *param_2,int param_3)

  {
    long lVar1;
    int *piVar2;
    byte bVar3;
    bool bVar4;
    long lVar5;
    char *pcVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    void *pvVar9;
    ZoneHorizontalDelimiters *pZVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint64_t uVar13;
    long *plVar14;
    int *piVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar17;
    int iVar18;
    std::uint32_t uVar19;
    std::uint64_t *puVar20;
    int *piVar21;
    ZoneHorizontalDelimiters *pZVar22;
    std::uint64_t *puVar23;
    long *plVar24;
    long lVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    std::uint16_t uVar28;
    int iVar29;
    std::uint32_t uVar30;
    double dVar31;
    std::uint64_t uVar32;
    int iVar33;
    int iVar34;
    int iVar35;
    double dVar36;
    int iVar37;
    int iVar38;
    int iVar39;
    void *local_d0;
    void *local_c8;
    void *local_b8;
    void *local_b0;
    void *local_a0;
    std::uint64_t uStack_98;
    long *local_90;
    long local_88;
    float local_80;
    
    pZVar10 = (ZoneHorizontalDelimiters *)(std::uint64_t)(std::uint32_t)param_3;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    local_88 = 0;
    local_90 = (long *)0x0;
    local_80 = 1.0;
    lVar1 = 0x20;
    if ((param_3 | 2U) != 3) {
      lVar1 = 0x24;
    }
    lVar12 = *(long *)param_1;
    lVar5 = *(long *)(param_1 + 8);
  LAB_00099960:
    common::
    quick_sort<std::__wrap_iter<ZoneHorizontalDelimiters*>,std::less<ZoneHorizontalDelimiters>>
              (lVar12,lVar5);
    lVar12 = *(long *)param_1;
    pvVar9 = local_a0;
    plVar24 = local_90;
    if (*(long *)(param_1 + 8) != lVar12) {
      uVar27 = 0;
      bVar4 = false;
  LAB_0009997c:
      pZVar22 = (ZoneHorizontalDelimiters *)(lVar12 + uVar27 * 0x30);
      lVar25 = *(long *)(pZVar22 + 8);
      lVar5 = std::
              __hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
              ::find<ZoneHorizontalDelimiters>
                        ((__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
                          *)&local_a0,pZVar22);
      uVar11 = uStack_98;
      if (lVar5 == 0) {
        iVar29 = *(int *)(lVar25 + -0xc) + *(int *)(lVar25 + -4);
        dVar31 = (double)(*(int *)(lVar25 + -0x10) + 1);
        if (iVar29 < 0) {
          iVar29 = iVar29 + 1;
        }
        dVar36 = (double)(long)*(int *)(param_2 + lVar1);
        if (dVar31 < dVar36) {
          uVar30 = iVar29 >> 1;
          puVar23 = *(std::uint64_t **)param_1;
          puVar16 = *(std::uint64_t **)(param_1 + 8);
          uVar26 = 0xaaaaaaaaaaaaaaab;
          uVar17 = ((long)puVar16 - (long)puVar23 >> 4) * -0x5555555555555555;
          if (param_3 == 0) {
            do {
              uVar19 = (std::uint32_t)dVar31;
              if ((*(byte *)(*(long *)(param_2 + 8) +
                            (long)(int)(*(int *)(param_2 + 0x28) * uVar30 + ((int)uVar19 >> 3))) >>
                   (std::uint64_t)(~uVar19 & 7) & 1) != 0) goto LAB_00099c00;
              if (puVar16 != puVar23) {
                uVar13 = 0;
                puVar20 = puVar23;
                do {
                  piVar21 = (int *)*puVar20;
                  if ((((piVar21[2] <= (int)uVar19) && (piVar21[3] <= (int)uVar30)) &&
                      ((int)uVar19 < *piVar21)) && ((int)uVar30 < piVar21[1])) {
                    if (((int)uVar13 != -1) && (uVar27 != (uVar13 & 0xffffffff))) goto LAB_00099bcc;
                    break;
                  }
                  uVar13 = uVar13 + 1;
                  puVar20 = puVar20 + 6;
                } while (uVar13 <= uVar17 && uVar17 - uVar13 != 0);
              }
              dVar31 = dVar31 + 1.0;
            } while (dVar31 < dVar36);
          }
          else {
            do {
              iVar18 = (int)dVar31;
              if (param_3 == 3) {
                bVar3 = *(byte *)(*(long *)(param_2 + 8) +
                                 (long)((iVar29 >> 4) +
                                       *(int *)(param_2 + 0x28) * (*(int *)(param_2 + 0x20) - iVar18))
                                 ) >> (std::uint64_t)(~uVar30 & 7);
  joined_r0x00099a84:
                if ((bVar3 & 1) != 0) goto LAB_00099c00;
              }
              else {
                if (param_3 == 2) {
                  uVar19 = *(int *)(param_2 + 0x24) - iVar18;
                  iVar33 = *(int *)(param_2 + 0x28) * (*(int *)(param_2 + 0x20) - uVar30) +
                           ((int)uVar19 >> 3);
  LAB_00099a50:
                  bVar3 = *(byte *)(*(long *)(param_2 + 8) + (long)iVar33) >> (std::uint64_t)(~uVar19 & 7);
                  goto joined_r0x00099a84;
                }
                if (param_3 == 1) {
                  uVar19 = *(int *)(param_2 + 0x24) - uVar30;
                  iVar33 = *(int *)(param_2 + 0x28) * iVar18 + ((int)uVar19 >> 3);
                  goto LAB_00099a50;
                }
              }
              if (puVar16 != puVar23) {
                uVar13 = 0;
                puVar20 = puVar23;
                do {
                  piVar21 = (int *)*puVar20;
                  if ((((piVar21[2] <= iVar18) && (piVar21[3] <= (int)uVar30)) && (iVar18 < *piVar21))
                     && ((int)uVar30 < piVar21[1])) {
                    if (((int)uVar13 != -1) && (uVar27 != (uVar13 & 0xffffffff))) goto LAB_00099bcc;
                    break;
                  }
                  uVar13 = uVar13 + 1;
                  puVar20 = puVar20 + 6;
                } while (uVar13 <= uVar17 && uVar17 - uVar13 != 0);
              }
              dVar31 = dVar31 + 1.0;
            } while (dVar31 < dVar36);
          }
        }
      }
      goto LAB_00099b00;
    }
    goto joined_r0x0009a0b8;
  LAB_00099c00:
    lVar12 = lVar12 + uVar27 * 0x30;
    piVar21 = *(int **)(lVar12 + 0x18);
    piVar2 = *(int **)(lVar12 + 0x20);
    if (piVar21 == piVar2) {
      uVar17 = 0;
    }
    else {
      uVar17 = (long)piVar2 + (-4 - (long)piVar21);
      if (uVar17 < 0x1c) {
        uVar30 = 0;
        piVar15 = piVar21;
  LAB_00099ca4:
        do {
          piVar21 = piVar15 + 1;
          uVar30 = uVar30 + *piVar15 * 0x1003f;
          piVar15 = piVar21;
        } while (piVar2 != piVar21);
      }
      else {
        uVar17 = (uVar17 >> 2) + 1;
        uVar7 = uVar17 & 0x7ffffffffffffff8;
        piVar15 = piVar21 + uVar7;
        piVar21 = piVar21 + 4;
        iVar29 = 0;
        iVar18 = 0;
        iVar33 = 0;
        iVar34 = 0;
        iVar35 = 0;
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        uVar13 = uVar7;
        do {
          iVar29 = iVar29 + (int)*(std::uint64_t *)(piVar21 + -4) * 0x1003f;
          iVar18 = iVar18 + (int)((std::uint64_t)*(std::uint64_t *)(piVar21 + -4) >> 0x20) * 0x1003f;
          iVar33 = iVar33 + (int)*(std::uint64_t *)(piVar21 + -2) * 0x1003f;
          iVar34 = iVar34 + (int)((std::uint64_t)*(std::uint64_t *)(piVar21 + -2) >> 0x20) * 0x1003f;
          iVar35 = iVar35 + (int)*(std::uint64_t *)piVar21 * 0x1003f;
          iVar37 = iVar37 + (int)((std::uint64_t)*(std::uint64_t *)piVar21 >> 0x20) * 0x1003f;
          iVar38 = iVar38 + (int)*(std::uint64_t *)(piVar21 + 2) * 0x1003f;
          iVar39 = iVar39 + (int)((std::uint64_t)*(std::uint64_t *)(piVar21 + 2) >> 0x20) * 0x1003f;
          piVar21 = piVar21 + 8;
          uVar13 = uVar13 - 8;
        } while (uVar13 != 0);
        uVar30 = iVar35 + iVar29 + iVar37 + iVar18 + iVar38 + iVar33 + iVar39 + iVar34;
        if (uVar17 != uVar7) goto LAB_00099ca4;
      }
      uVar17 = (std::uint64_t)uVar30;
    }
    if (uStack_98 != 0) {
      uVar32 = CONCAT17(POPCOUNT((char)(uStack_98 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uStack_98 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uStack_98 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uStack_98 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uStack_98 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uStack_98 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                    uStack_98 >> 8)),POPCOUNT((char)uStack_98))))))));
      uVar28 = NEON_uaddlv(uVar32,1);
      uVar13 = CONCAT62((int6)((std::uint64_t)uVar32 >> 0x10),uVar28) & 0xffffffff;
      if (uVar13 < 2) {
        uVar26 = (int)uStack_98 - 1 & uVar17;
        plVar24 = *(long **)((long)local_a0 + uVar26 * 8);
      }
      else {
        uVar26 = uVar17;
        if (uStack_98 <= uVar17) {
          uVar26 = 0;
          if (uStack_98 != 0) {
            uVar26 = uVar17 / uStack_98;
          }
          uVar26 = uVar17 - uVar26 * uStack_98;
        }
        plVar24 = *(long **)((long)local_a0 + uVar26 * 8);
      }
      if (plVar24 != (long *)0x0) {
        if (uVar13 < 2) {
          uVar13 = uStack_98 - 1;
          do {
            plVar24 = (long *)*plVar24;
            if ((plVar24 == (long *)0x0) || (plVar24[1] != uVar17 && (plVar24[1] & uVar13) != uVar26))
            goto LAB_00099da4;
            uVar7 = ZoneHorizontalDelimiters::operator==
                              ((ZoneHorizontalDelimiters *)(plVar24 + 2),pZVar22);
          } while ((uVar7 & 1) == 0);
        }
        else {
          do {
            plVar24 = (long *)*plVar24;
            if (plVar24 == (long *)0x0) goto LAB_00099da4;
            uVar13 = plVar24[1];
            if (uVar13 != uVar17) {
              if (uVar11 <= uVar13) {
                uVar7 = 0;
                if (uVar11 != 0) {
                  uVar7 = uVar13 / uVar11;
                }
                uVar13 = uVar13 - uVar7 * uVar11;
              }
              if (uVar13 != uVar26) goto LAB_00099da4;
            }
            uVar13 = ZoneHorizontalDelimiters::operator==
                               ((ZoneHorizontalDelimiters *)(plVar24 + 2),pZVar22);
          } while ((uVar13 & 1) == 0);
        }
        goto LAB_00099b00;
      }
    }
  LAB_00099da4:
    plVar24 = operator_new(0x40);
    ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
              ((ZoneHorizontalDelimiters *)(plVar24 + 2),pZVar22);
    *plVar24 = 0;
    plVar24[1] = uVar17;
    if ((uVar11 == 0) || (local_80 * (float)uVar11 < (float)(local_88 + 1))) {
      uVar11 = (std::uint64_t)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
      uVar26 = (std::uint64_t)((float)(local_88 + 1) / local_80);
      if (uVar26 <= uVar11) {
        uVar26 = uVar11;
      }
      std::
      __hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
      ::rehash((__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
                *)&local_a0,uVar26);
      uVar11 = uStack_98;
      if ((uStack_98 & uStack_98 - 1) == 0) {
        uVar17 = (int)uStack_98 - 1 & uVar17;
        plVar14 = *(long **)((long)local_a0 + uVar17 * 8);
        goto joined_r0x00099ed8;
      }
      if (uStack_98 <= uVar17) {
        uVar26 = 0;
        if (uStack_98 != 0) {
          uVar26 = uVar17 / uStack_98;
        }
        uVar17 = uVar17 - uVar26 * uStack_98;
        plVar14 = *(long **)((long)local_a0 + uVar17 * 8);
        goto joined_r0x00099ed8;
      }
      plVar14 = *(long **)((long)local_a0 + uVar17 * 8);
      if (plVar14 != (long *)0x0) goto LAB_00099df0;
  LAB_00099e7c:
      *plVar24 = (long)local_90;
      *(long ***)((long)local_a0 + uVar17 * 8) = &local_90;
      local_90 = plVar24;
      if (*plVar24 != 0) {
        uVar26 = *(std::uint64_t *)(*plVar24 + 8);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar26 = uVar26 & uVar11 - 1;
        }
        else if (uVar11 <= uVar26) {
          uVar17 = 0;
          if (uVar11 != 0) {
            uVar17 = uVar26 / uVar11;
          }
          uVar26 = uVar26 - uVar17 * uVar11;
        }
        plVar14 = (long *)((long)local_a0 + uVar26 * 8);
        goto LAB_00099eec;
      }
    }
    else {
      plVar14 = *(long **)((long)local_a0 + uVar26 * 8);
      uVar17 = uVar26;
  joined_r0x00099ed8:
      if (plVar14 == (long *)0x0) goto LAB_00099e7c;
  LAB_00099df0:
      *plVar24 = *plVar14;
  LAB_00099eec:
      *plVar14 = (long)plVar24;
    }
    local_88 = local_88 + 1;
  LAB_00099b00:
    uVar27 = uVar27 + 1;
    lVar12 = *(long *)param_1;
    lVar5 = *(long *)(param_1 + 8);
    uVar11 = (lVar5 - lVar12 >> 4) * -0x5555555555555555;
    if ((uVar11 < uVar27 || uVar11 - uVar27 == 0) || (bVar4)) goto LAB_00099958;
    goto LAB_0009997c;
  LAB_00099bcc:
    pcVar6 = (char *)ZoneHorizontalDelimiters::get_merged_delimiters
                               (pZVar22,(ZoneHorizontalDelimiters *)(puVar23 + (long)(int)uVar13 * 6),
                                pZVar10);
    pZVar22 = *(ZoneHorizontalDelimiters **)(param_1 + 8);
    if (pZVar22 == *(ZoneHorizontalDelimiters **)(param_1 + 0x10)) {
      lVar12 = (long)pZVar22 - *(long *)param_1 >> 4;
      uVar11 = lVar12 * -0x5555555555555555 + 1;
      if (0x555555555555555 < uVar11) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(ZoneHorizontalDelimiters **)(param_1 + 0x10) - *(long *)param_1 >> 4;
      uVar26 = lVar5 * 0x5555555555555556;
      if (uVar11 <= uVar26) {
        uVar11 = uVar26;
      }
      if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar5 * -0x5555555555555555)) {
        uVar11 = 0x555555555555555;
      }
      if (uVar11 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (0x555555555555555 < uVar11) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar6);
        }
        pvVar9 = operator_new(uVar11 * 0x30);
      }
      lVar5 = ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                        ((ZoneHorizontalDelimiters *)((long)pvVar9 + lVar12 * 0x10),
                         (ZoneHorizontalDelimiters *)&local_d0);
      pvVar9 = (void *)((long)pvVar9 + uVar11 * 0x30);
      lVar12 = lVar5 + 0x30;
      puVar23 = *(std::uint64_t **)param_1;
      puVar16 = *(std::uint64_t **)(param_1 + 8);
      if (*(std::uint64_t **)(param_1 + 8) == puVar23) {
        *(long *)param_1 = lVar5;
        *(long *)(param_1 + 8) = lVar12;
        *(void **)(param_1 + 0x10) = pvVar9;
      }
      else {
        do {
          *(std::uint64_t *)(lVar5 + -0x30) = 0;
          *(std::uint64_t *)(lVar5 + -0x28) = 0;
          *(std::uint64_t *)(lVar5 + -0x20) = 0;
          puVar20 = puVar16 + -6;
          uVar32 = *puVar20;
          *(std::uint64_t *)(lVar5 + -0x28) = puVar16[-5];
          *(std::uint64_t *)(lVar5 + -0x30) = uVar32;
          *(std::uint64_t *)(lVar5 + -0x20) = puVar16[-4];
          *puVar20 = 0;
          puVar16[-5] = 0;
          puVar16[-4] = 0;
          *(std::uint64_t *)(lVar5 + -0x18) = 0;
          *(std::uint64_t *)(lVar5 + -0x10) = 0;
          *(std::uint64_t *)(lVar5 + -8) = 0;
          uVar32 = puVar16[-3];
          *(std::uint64_t *)(lVar5 + -0x10) = puVar16[-2];
          *(std::uint64_t *)(lVar5 + -0x18) = uVar32;
          *(std::uint64_t *)(lVar5 + -8) = puVar16[-1];
          puVar16[-3] = 0;
          puVar16[-2] = 0;
          puVar16[-1] = 0;
          lVar5 = lVar5 + -0x30;
          puVar16 = puVar20;
        } while (puVar23 != puVar20);
        puVar23 = *(std::uint64_t **)param_1;
        puVar16 = *(std::uint64_t **)(param_1 + 8);
        *(long *)param_1 = lVar5;
        *(long *)(param_1 + 8) = lVar12;
        *(void **)(param_1 + 0x10) = pvVar9;
        while (puVar20 = puVar16, puVar20 != puVar23) {
          pvVar9 = (void *)puVar20[-3];
          if (pvVar9 != (void *)0x0) {
            puVar20[-2] = pvVar9;
            operator_delete(pvVar9);
          }
          pvVar9 = (void *)puVar20[-6];
          puVar16 = puVar20 + -6;
          if (pvVar9 != (void *)0x0) {
            puVar20[-5] = pvVar9;
            operator_delete(pvVar9);
          }
        }
      }
      if (puVar23 != (std::uint64_t *)0x0) {
        operator_delete(puVar23);
      }
    }
    else {
      ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                (pZVar22,(ZoneHorizontalDelimiters *)&local_d0);
      *(ZoneHorizontalDelimiters **)(param_1 + 8) = pZVar22 + 0x30;
    }
    uVar17 = (std::uint64_t)(int)uVar13;
    uVar11 = uVar17;
    uVar26 = uVar27;
    if ((long)uVar27 <= (long)uVar17) {
      uVar11 = uVar27;
      uVar26 = uVar17;
    }
    std::vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>>::erase
              ((vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>> *)param_1,
               *(long *)param_1 + uVar26 * 0x30);
    std::vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>>::erase
              ((vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>> *)param_1,
               *(long *)param_1 + uVar11 * 0x30);
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    bVar4 = true;
    goto LAB_00099b00;
  LAB_00099958:
    pvVar9 = local_a0;
    plVar24 = local_90;
    if (!bVar4) {
  joined_r0x0009a0b8:
      while (plVar24 != (long *)0x0) {
        plVar14 = (long *)*plVar24;
        pvVar8 = (void *)plVar24[5];
        local_a0 = pvVar9;
        if (pvVar8 != (void *)0x0) {
          plVar24[6] = (long)pvVar8;
          operator_delete(pvVar8);
        }
        pvVar9 = (void *)plVar24[2];
        if (pvVar9 != (void *)0x0) {
          plVar24[3] = (long)pvVar9;
          operator_delete(pvVar9);
        }
        operator_delete(plVar24);
        pvVar9 = local_a0;
        plVar24 = plVar14;
      }
      local_a0 = (void *)0x0;
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      return;
    }
    goto LAB_00099960;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t find_common_BasicBox_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133366-133467 @ 0009a28c
  // original_name: find<common::BasicBox<int>>
  #if 0
  long * 
  std::
  __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
  ::find<common::BasicBox<int>>
            (__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
             *this,BasicBox *param_1)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    long *plVar10;
    std::uint16_t uVar11;
    std::uint64_t uVar12;
    
    uVar8 = *(std::uint64_t *)(this + 8);
    if (uVar8 != 0) {
      iVar1 = *(int *)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0x10);
      iVar2 = *(int *)param_1;
      iVar4 = *(int *)(param_1 + 8);
      uVar6 = (long)iVar1 + (long)iVar3 * 0x1003f + ((long)iVar2 + (long)iVar4 * 0x1003f) * 0x1003f;
      uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar8))))
                                                  ))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar9 = CONCAT62((int6)((std::uint64_t)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar9 < 2) {
        uVar7 = uVar6 & uVar8 - 1;
        plVar10 = *(long **)(*(long *)this + uVar7 * 8);
      }
      else {
        uVar7 = uVar6;
        if (uVar8 <= uVar6) {
          uVar7 = 0;
          if (uVar8 != 0) {
            uVar7 = uVar6 / uVar8;
          }
          uVar7 = uVar6 - uVar7 * uVar8;
        }
        plVar10 = *(long **)(*(long *)this + uVar7 * 8);
      }
      if (plVar10 != (long *)0x0) {
        plVar10 = (long *)*plVar10;
        if (plVar10 != (long *)0x0) {
          if (uVar9 < 2) {
            do {
              if (plVar10[1] == uVar6) {
                if ((((int)plVar10[2] == iVar2) && (*(int *)((long)plVar10 + 0x14) == iVar4)) &&
                   (((int)plVar10[3] == iVar1 && (*(int *)((long)plVar10 + 0x1c) == iVar3)))) {
                  return plVar10;
                }
              }
              else if ((plVar10[1] & uVar8 - 1) != uVar7) {
                return (long *)0x0;
              }
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
          else {
            do {
              uVar9 = plVar10[1];
              if (uVar9 == uVar6) {
                if (((((int)plVar10[2] == iVar2) && (*(int *)((long)plVar10 + 0x14) == iVar4)) &&
                    ((int)plVar10[3] == iVar1)) && (*(int *)((long)plVar10 + 0x1c) == iVar3)) {
                  return plVar10;
                }
              }
              else {
                if (uVar8 <= uVar9) {
                  uVar5 = 0;
                  if (uVar8 != 0) {
                    uVar5 = uVar9 / uVar8;
                  }
                  uVar9 = uVar9 - uVar5 * uVar8;
                }
                if (uVar9 != uVar7) {
                  return (long *)0x0;
                }
              }
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
        }
        return (long *)0x0;
      }
    }
    return (long *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133478-133535 @ 0009a3e4
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
  ::rehash(__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
           *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint16_t uVar3;
    std::uint64_t uVar4;
    
    if (param_1 - 1 == 0) {
      param_1 = 2;
    }
    else if ((param_1 & param_1 - 1) != 0) {
      param_1 = std::__next_prime(param_1);
    }
    uVar2 = *(std::uint64_t *)(this + 8);
    if (uVar2 < param_1) {
      __rehash(this,param_1);
      return;
    }
    if (param_1 < uVar2) {
      uVar1 = (std::uint64_t)((float)*(std::uint64_t *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                                ),
                                                                        CONCAT11(POPCOUNT((char)(uVar2
                                                                                                >> 8))
                                                                                 ,POPCOUNT((char)uVar2
                                                                                          )))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (std::uint32_t)CONCAT62((int6)((std::uint64_t)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      else {
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      if (uVar1 < uVar2) {
        __rehash(this,uVar1);
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133545-133554 @ 0009a4e0
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133563-133574 @ 0009a52c
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133585-133722 @ 0009a558
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
  ::__rehash(__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
             *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    void *pvVar3;
    std::uint64_t uVar4;
    long *plVar5;
    long *plVar6;
    std::uint64_t uVar7;
    long *plVar8;
    long *plVar9;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    if (param_1 == 0) {
      pvVar2 = *(void **)this;
      *(std::uint64_t *)this = 0;
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2);
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      if (param_1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pvVar2 = operator_new(param_1 << 3);
      pvVar3 = *(void **)this;
      *(void **)this = pvVar2;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      uVar4 = 0;
      *(std::uint64_t *)(this + 8) = param_1;
      do {
        *(std::uint64_t *)(*(long *)this + uVar4 * 8) = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_1);
      plVar5 = *(long **)(this + 0x10);
      if (plVar5 != (long *)0x0) {
        uVar4 = plVar5[1];
        uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                    param_1 >> 8)),POPCOUNT((char)param_1))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar7 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar7 < 2) {
          uVar4 = uVar4 & param_1 - 1;
        }
        else if (param_1 <= uVar4) {
          uVar1 = 0;
          if (param_1 != 0) {
            uVar1 = uVar4 / param_1;
          }
          uVar4 = uVar4 - uVar1 * param_1;
        }
        *(__hash_table<common::BasicBox<int>,std::hash<common::BasicBox<int>>,std::equal_to<common::BasicBox<int>>,std::allocator<common::BasicBox<int>>>
          **)(*(long *)this + uVar4 * 8) = this + 0x10;
        plVar6 = (long *)*plVar5;
        if (plVar6 != (long *)0x0) {
          if (uVar7 < 2) {
            do {
              uVar7 = plVar6[1] & param_1 - 1;
              if (uVar7 != uVar4) {
                plVar9 = plVar6;
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(long **)(*(long *)this + uVar7 * 8) = plVar5;
                  uVar4 = uVar7;
                }
                else {
                  while ((plVar8 = plVar9, plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
                         ((int)plVar6[2] == (int)plVar9[2]))) {
                    if ((*(int *)((long)plVar6 + 0x14) != *(int *)((long)plVar9 + 0x14)) ||
                       (((int)plVar6[3] != (int)plVar9[3] ||
                        (*(int *)((long)plVar6 + 0x1c) != *(int *)((long)plVar9 + 0x1c))))) break;
                  }
                  *plVar5 = (long)plVar9;
                  *plVar8 = **(long **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = plVar6;
                  plVar6 = plVar5;
                }
              }
              plVar9 = (long *)*plVar6;
              plVar5 = plVar6;
              plVar6 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
          else {
            do {
              uVar7 = plVar6[1];
              if (param_1 <= uVar7) {
                uVar1 = 0;
                if (param_1 != 0) {
                  uVar1 = uVar7 / param_1;
                }
                uVar7 = uVar7 - uVar1 * param_1;
              }
              if (uVar7 != uVar4) {
                plVar9 = plVar6;
                if (*(long *)(*(long *)this + uVar7 * 8) == 0) {
                  *(long **)(*(long *)this + uVar7 * 8) = plVar5;
                  uVar4 = uVar7;
                }
                else {
                  while (((plVar8 = plVar9, plVar9 = (long *)*plVar8, plVar9 != (long *)0x0 &&
                          ((int)plVar6[2] == (int)plVar9[2])) &&
                         (*(int *)((long)plVar6 + 0x14) == *(int *)((long)plVar9 + 0x14)))) {
                    if (((int)plVar6[3] != (int)plVar9[3]) ||
                       (*(int *)((long)plVar6 + 0x1c) != *(int *)((long)plVar9 + 0x1c))) break;
                  }
                  *plVar5 = (long)plVar9;
                  *plVar8 = **(long **)(*(long *)this + uVar7 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar7 * 8) = plVar6;
                  plVar6 = plVar5;
                }
              }
              plVar9 = (long *)*plVar6;
              plVar5 = plVar6;
              plVar6 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t find_ZoneVerticalDelimiters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133734-133889 @ 0009a7a8
  // original_name: find<ZoneVerticalDelimiters>
  #if 0
  long * 
  std::
  __hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
  ::find<ZoneVerticalDelimiters>
            (__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
             *this,ZoneVerticalDelimiters *param_1)

  {
    int *piVar1;
    std::uint64_t uVar2;
    int iVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    int *piVar6;
    long *plVar7;
    int *piVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint16_t uVar11;
    std::uint32_t uVar12;
    int iVar14;
    std::uint64_t uVar13;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    
    piVar8 = *(int **)(param_1 + 0x18);
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar8 == piVar1) {
      uVar5 = 0;
      uVar10 = *(std::uint64_t *)(this + 8);
      goto joined_r0x0009a7f0;
    }
    uVar5 = (long)piVar1 + (-4 - (long)piVar8);
    if (uVar5 < 0x1c) {
      uVar12 = 0;
      piVar6 = piVar8;
  LAB_0009a860:
      do {
        piVar8 = piVar6 + 1;
        uVar12 = uVar12 + *piVar6 * 0x1003f;
        piVar6 = piVar8;
      } while (piVar1 != piVar8);
    }
    else {
      uVar5 = (uVar5 >> 2) + 1;
      uVar4 = uVar5 & 0x7ffffffffffffff8;
      piVar6 = piVar8 + uVar4;
      piVar8 = piVar8 + 4;
      iVar3 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      uVar10 = uVar4;
      do {
        iVar3 = iVar3 + (int)*(std::uint64_t *)(piVar8 + -4) * 0x1003f;
        iVar14 = iVar14 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + -4) >> 0x20) * 0x1003f;
        iVar15 = iVar15 + (int)*(std::uint64_t *)(piVar8 + -2) * 0x1003f;
        iVar16 = iVar16 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + -2) >> 0x20) * 0x1003f;
        iVar17 = iVar17 + (int)*(std::uint64_t *)piVar8 * 0x1003f;
        iVar18 = iVar18 + (int)((std::uint64_t)*(std::uint64_t *)piVar8 >> 0x20) * 0x1003f;
        iVar19 = iVar19 + (int)*(std::uint64_t *)(piVar8 + 2) * 0x1003f;
        iVar20 = iVar20 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + 2) >> 0x20) * 0x1003f;
        piVar8 = piVar8 + 8;
        uVar10 = uVar10 - 8;
      } while (uVar10 != 0);
      uVar12 = iVar17 + iVar3 + iVar18 + iVar14 + iVar19 + iVar15 + iVar20 + iVar16;
      if (uVar5 != uVar4) goto LAB_0009a860;
    }
    uVar5 = (std::uint64_t)uVar12;
    uVar10 = *(std::uint64_t *)(this + 8);
  joined_r0x0009a7f0:
    if (uVar10 != 0) {
      uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar10 
                                                    >> 8)),POPCOUNT((char)uVar10))))))));
      uVar11 = NEON_uaddlv(uVar13,1);
      uVar4 = CONCAT62((int6)((std::uint64_t)uVar13 >> 0x10),uVar11) & 0xffffffff;
      if (uVar4 < 2) {
        uVar9 = (int)uVar10 - 1 & uVar5;
        plVar7 = *(long **)(*(long *)this + uVar9 * 8);
      }
      else {
        uVar9 = uVar5;
        if (uVar10 <= uVar5) {
          uVar9 = 0;
          if (uVar10 != 0) {
            uVar9 = uVar5 / uVar10;
          }
          uVar9 = uVar5 - uVar9 * uVar10;
        }
        plVar7 = *(long **)(*(long *)this + uVar9 * 8);
      }
      if (plVar7 != (long *)0x0) {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
        if (uVar4 < 2) {
          do {
            if (plVar7[1] == uVar5) {
              iVar3 = ZoneVerticalDelimiters::operator==
                                ((ZoneVerticalDelimiters *)(plVar7 + 2),param_1);
              if (iVar3 != 0) {
                return plVar7;
              }
            }
            else if ((plVar7[1] & uVar10 - 1) != uVar9) {
              return (long *)0x0;
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
          return (long *)0x0;
        }
        do {
          uVar4 = plVar7[1];
          if (uVar4 == uVar5) {
            uVar4 = ZoneVerticalDelimiters::operator==((ZoneVerticalDelimiters *)(plVar7 + 2),param_1)
            ;
            if ((uVar4 & 1) != 0) {
              return plVar7;
            }
          }
          else {
            if (uVar10 <= uVar4) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar4 / uVar10;
              }
              uVar4 = uVar4 - uVar2 * uVar10;
            }
            if (uVar4 != uVar9) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
    }
    return (long *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133900-133957 @ 0009a974
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
  ::rehash(__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
           *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint16_t uVar3;
    std::uint64_t uVar4;
    
    if (param_1 - 1 == 0) {
      param_1 = 2;
    }
    else if ((param_1 & param_1 - 1) != 0) {
      param_1 = std::__next_prime(param_1);
    }
    uVar2 = *(std::uint64_t *)(this + 8);
    if (uVar2 < param_1) {
      __rehash(this,param_1);
      return;
    }
    if (param_1 < uVar2) {
      uVar1 = (std::uint64_t)((float)*(std::uint64_t *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                                ),
                                                                        CONCAT11(POPCOUNT((char)(uVar2
                                                                                                >> 8))
                                                                                 ,POPCOUNT((char)uVar2
                                                                                          )))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (std::uint32_t)CONCAT62((int6)((std::uint64_t)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      else {
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      if (uVar1 < uVar2) {
        __rehash(this,uVar1);
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:133968-134117 @ 0009aa70
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
  ::__rehash(__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
             *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    void *pvVar3;
    void *pvVar4;
    std::uint64_t uVar5;
    long *plVar6;
    long *plVar7;
    std::uint64_t uVar8;
    long *plVar9;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    if (param_1 == 0) {
      pvVar3 = *(void **)this;
      *(std::uint64_t *)this = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      if (param_1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pvVar3 = operator_new(param_1 << 3);
      pvVar4 = *(void **)this;
      *(void **)this = pvVar3;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      uVar5 = 0;
      *(std::uint64_t *)(this + 8) = param_1;
      do {
        *(std::uint64_t *)(*(long *)this + uVar5 * 8) = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_1);
      plVar6 = *(long **)(this + 0x10);
      if (plVar6 != (long *)0x0) {
        uVar5 = plVar6[1];
        uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                    param_1 >> 8)),POPCOUNT((char)param_1))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar8 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar8 < 2) {
          uVar5 = uVar5 & param_1 - 1;
        }
        else if (param_1 <= uVar5) {
          uVar1 = 0;
          if (param_1 != 0) {
            uVar1 = uVar5 / param_1;
          }
          uVar5 = uVar5 - uVar1 * param_1;
        }
        *(__hash_table<ZoneVerticalDelimiters,std::hash<ZoneVerticalDelimiters>,std::equal_to<ZoneVerticalDelimiters>,std::allocator<ZoneVerticalDelimiters>>
          **)(*(long *)this + uVar5 * 8) = this + 0x10;
        plVar7 = (long *)*plVar6;
        if (plVar7 != (long *)0x0) {
          if (uVar8 < 2) {
            do {
              uVar8 = plVar7[1] & param_1 - 1;
              if (uVar8 != uVar5) {
                if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
                  *(long **)(*(long *)this + uVar8 * 8) = plVar6;
                  uVar5 = uVar8;
                }
                else {
                  plVar9 = plVar7;
                  if (*plVar7 != 0) {
                    iVar2 = ZoneVerticalDelimiters::operator==
                                      ((ZoneVerticalDelimiters *)(plVar7 + 2),
                                       (ZoneVerticalDelimiters *)(*plVar7 + 0x10));
                    while (iVar2 != 0) {
                      plVar9 = (long *)*plVar9;
                      if (*plVar9 == 0) break;
                      iVar2 = ZoneVerticalDelimiters::operator==
                                        ((ZoneVerticalDelimiters *)(plVar7 + 2),
                                         (ZoneVerticalDelimiters *)(*plVar9 + 0x10));
                    }
                  }
                  *plVar6 = *plVar9;
                  *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar8 * 8) = plVar7;
                  plVar7 = plVar6;
                }
              }
              plVar9 = (long *)*plVar7;
              plVar6 = plVar7;
              plVar7 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
          else {
            do {
              uVar8 = plVar7[1];
              if (param_1 <= uVar8) {
                uVar1 = 0;
                if (param_1 != 0) {
                  uVar1 = uVar8 / param_1;
                }
                uVar8 = uVar8 - uVar1 * param_1;
              }
              if (uVar8 != uVar5) {
                if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
                  *(long **)(*(long *)this + uVar8 * 8) = plVar6;
                  uVar5 = uVar8;
                }
                else {
                  plVar9 = plVar7;
                  if (*plVar7 != 0) {
                    iVar2 = ZoneVerticalDelimiters::operator==
                                      ((ZoneVerticalDelimiters *)(plVar7 + 2),
                                       (ZoneVerticalDelimiters *)(*plVar7 + 0x10));
                    while (iVar2 != 0) {
                      plVar9 = (long *)*plVar9;
                      if (*plVar9 == 0) break;
                      iVar2 = ZoneVerticalDelimiters::operator==
                                        ((ZoneVerticalDelimiters *)(plVar7 + 2),
                                         (ZoneVerticalDelimiters *)(*plVar9 + 0x10));
                    }
                  }
                  *plVar6 = *plVar9;
                  *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar8 * 8) = plVar7;
                  plVar7 = plVar6;
                }
              }
              plVar9 = (long *)*plVar7;
              plVar6 = plVar7;
              plVar7 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void erase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134127-134195 @ 0009acc8
  // original_name: erase
  #if 0
  void 
  std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::erase
            (vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *this,
            std::uint64_t *param_2)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    std::uint64_t *puVar3;
    std::uint64_t *puVar4;
    
    puVar4 = param_2 + 6;
    puVar3 = *(std::uint64_t **)(this + 8);
    puVar2 = param_2;
    if (puVar4 != puVar3) {
      do {
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar2[1] = pvVar1;
          operator_delete(pvVar1);
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        puVar2[1] = puVar2[7];
        *puVar2 = puVar2[6];
        puVar2[2] = puVar2[8];
        puVar2[7] = 0;
        puVar2[8] = 0;
        puVar2[6] = 0;
        pvVar1 = (void *)puVar2[3];
        if (pvVar1 != (void *)0x0) {
          puVar2[4] = pvVar1;
          operator_delete(pvVar1);
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
        }
        puVar2[4] = puVar2[10];
        puVar2[3] = puVar2[9];
        puVar2[5] = puVar2[0xb];
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[9] = 0;
        param_2 = puVar2 + 6;
        puVar4 = puVar2 + 0xc;
        puVar2 = param_2;
      } while (puVar4 != puVar3);
      puVar4 = *(std::uint64_t **)(this + 8);
      if (puVar4 == param_2) goto LAB_0009ad7c;
    }
    do {
      pvVar1 = (void *)puVar4[-3];
      if (pvVar1 != (void *)0x0) {
        puVar4[-2] = pvVar1;
        operator_delete(pvVar1);
      }
      puVar2 = puVar4 + -6;
      pvVar1 = (void *)puVar4[-6];
      if (pvVar1 != (void *)0x0) {
        puVar4[-5] = pvVar1;
        operator_delete(pvVar1);
      }
      puVar4 = puVar2;
    } while (param_2 != puVar2);
  LAB_0009ad7c:
    *(std::uint64_t **)(this + 8) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t find_ZoneHorizontalDelimiters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134456-134611 @ 0009b1a8
  // original_name: find<ZoneHorizontalDelimiters>
  #if 0
  long * 
  std::
  __hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
  ::find<ZoneHorizontalDelimiters>
            (__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
             *this,ZoneHorizontalDelimiters *param_1)

  {
    int *piVar1;
    std::uint64_t uVar2;
    int iVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    int *piVar6;
    long *plVar7;
    int *piVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint16_t uVar11;
    std::uint32_t uVar12;
    int iVar14;
    std::uint64_t uVar13;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    
    piVar8 = *(int **)(param_1 + 0x18);
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar8 == piVar1) {
      uVar5 = 0;
      uVar10 = *(std::uint64_t *)(this + 8);
      goto joined_r0x0009b1f0;
    }
    uVar5 = (long)piVar1 + (-4 - (long)piVar8);
    if (uVar5 < 0x1c) {
      uVar12 = 0;
      piVar6 = piVar8;
  LAB_0009b260:
      do {
        piVar8 = piVar6 + 1;
        uVar12 = uVar12 + *piVar6 * 0x1003f;
        piVar6 = piVar8;
      } while (piVar1 != piVar8);
    }
    else {
      uVar5 = (uVar5 >> 2) + 1;
      uVar4 = uVar5 & 0x7ffffffffffffff8;
      piVar6 = piVar8 + uVar4;
      piVar8 = piVar8 + 4;
      iVar3 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      uVar10 = uVar4;
      do {
        iVar3 = iVar3 + (int)*(std::uint64_t *)(piVar8 + -4) * 0x1003f;
        iVar14 = iVar14 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + -4) >> 0x20) * 0x1003f;
        iVar15 = iVar15 + (int)*(std::uint64_t *)(piVar8 + -2) * 0x1003f;
        iVar16 = iVar16 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + -2) >> 0x20) * 0x1003f;
        iVar17 = iVar17 + (int)*(std::uint64_t *)piVar8 * 0x1003f;
        iVar18 = iVar18 + (int)((std::uint64_t)*(std::uint64_t *)piVar8 >> 0x20) * 0x1003f;
        iVar19 = iVar19 + (int)*(std::uint64_t *)(piVar8 + 2) * 0x1003f;
        iVar20 = iVar20 + (int)((std::uint64_t)*(std::uint64_t *)(piVar8 + 2) >> 0x20) * 0x1003f;
        piVar8 = piVar8 + 8;
        uVar10 = uVar10 - 8;
      } while (uVar10 != 0);
      uVar12 = iVar17 + iVar3 + iVar18 + iVar14 + iVar19 + iVar15 + iVar20 + iVar16;
      if (uVar5 != uVar4) goto LAB_0009b260;
    }
    uVar5 = (std::uint64_t)uVar12;
    uVar10 = *(std::uint64_t *)(this + 8);
  joined_r0x0009b1f0:
    if (uVar10 != 0) {
      uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar10 
                                                    >> 8)),POPCOUNT((char)uVar10))))))));
      uVar11 = NEON_uaddlv(uVar13,1);
      uVar4 = CONCAT62((int6)((std::uint64_t)uVar13 >> 0x10),uVar11) & 0xffffffff;
      if (uVar4 < 2) {
        uVar9 = (int)uVar10 - 1 & uVar5;
        plVar7 = *(long **)(*(long *)this + uVar9 * 8);
      }
      else {
        uVar9 = uVar5;
        if (uVar10 <= uVar5) {
          uVar9 = 0;
          if (uVar10 != 0) {
            uVar9 = uVar5 / uVar10;
          }
          uVar9 = uVar5 - uVar9 * uVar10;
        }
        plVar7 = *(long **)(*(long *)this + uVar9 * 8);
      }
      if (plVar7 != (long *)0x0) {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
        if (uVar4 < 2) {
          do {
            if (plVar7[1] == uVar5) {
              iVar3 = ZoneHorizontalDelimiters::operator==
                                ((ZoneHorizontalDelimiters *)(plVar7 + 2),param_1);
              if (iVar3 != 0) {
                return plVar7;
              }
            }
            else if ((plVar7[1] & uVar10 - 1) != uVar9) {
              return (long *)0x0;
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
          return (long *)0x0;
        }
        do {
          uVar4 = plVar7[1];
          if (uVar4 == uVar5) {
            uVar4 = ZoneHorizontalDelimiters::operator==
                              ((ZoneHorizontalDelimiters *)(plVar7 + 2),param_1);
            if ((uVar4 & 1) != 0) {
              return plVar7;
            }
          }
          else {
            if (uVar10 <= uVar4) {
              uVar2 = 0;
              if (uVar10 != 0) {
                uVar2 = uVar4 / uVar10;
              }
              uVar4 = uVar4 - uVar2 * uVar10;
            }
            if (uVar4 != uVar9) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
    }
    return (long *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134622-134679 @ 0009b374
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
  ::rehash(__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
           *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint16_t uVar3;
    std::uint64_t uVar4;
    
    if (param_1 - 1 == 0) {
      param_1 = 2;
    }
    else if ((param_1 & param_1 - 1) != 0) {
      param_1 = std::__next_prime(param_1);
    }
    uVar2 = *(std::uint64_t *)(this + 8);
    if (uVar2 < param_1) {
      __rehash(this,param_1);
      return;
    }
    if (param_1 < uVar2) {
      uVar1 = (std::uint64_t)((float)*(std::uint64_t *)(this + 0x18) / *(float *)(this + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)
                                                                                ),
                                                                        CONCAT11(POPCOUNT((char)(uVar2
                                                                                                >> 8))
                                                                                 ,POPCOUNT((char)uVar2
                                                                                          )))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (std::uint32_t)CONCAT62((int6)((std::uint64_t)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      else {
        if (1 < uVar1) {
          uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
        }
        if (uVar1 <= param_1) {
          uVar1 = param_1;
        }
      }
      if (uVar1 < uVar2) {
        __rehash(this,uVar1);
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134690-134839 @ 0009b470
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
  ::__rehash(__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
             *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    void *pvVar3;
    void *pvVar4;
    std::uint64_t uVar5;
    long *plVar6;
    long *plVar7;
    std::uint64_t uVar8;
    long *plVar9;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    if (param_1 == 0) {
      pvVar3 = *(void **)this;
      *(std::uint64_t *)this = 0;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    else {
      if (param_1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error((char *)this);
      }
      pvVar3 = operator_new(param_1 << 3);
      pvVar4 = *(void **)this;
      *(void **)this = pvVar3;
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
      }
      uVar5 = 0;
      *(std::uint64_t *)(this + 8) = param_1;
      do {
        *(std::uint64_t *)(*(long *)this + uVar5 * 8) = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_1);
      plVar6 = *(long **)(this + 0x10);
      if (plVar6 != (long *)0x0) {
        uVar5 = plVar6[1];
        uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                    param_1 >> 8)),POPCOUNT((char)param_1))))))));
        uVar10 = NEON_uaddlv(uVar11,1);
        uVar8 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
        if (uVar8 < 2) {
          uVar5 = uVar5 & param_1 - 1;
        }
        else if (param_1 <= uVar5) {
          uVar1 = 0;
          if (param_1 != 0) {
            uVar1 = uVar5 / param_1;
          }
          uVar5 = uVar5 - uVar1 * param_1;
        }
        *(__hash_table<ZoneHorizontalDelimiters,std::hash<ZoneHorizontalDelimiters>,std::equal_to<ZoneHorizontalDelimiters>,std::allocator<ZoneHorizontalDelimiters>>
          **)(*(long *)this + uVar5 * 8) = this + 0x10;
        plVar7 = (long *)*plVar6;
        if (plVar7 != (long *)0x0) {
          if (uVar8 < 2) {
            do {
              uVar8 = plVar7[1] & param_1 - 1;
              if (uVar8 != uVar5) {
                if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
                  *(long **)(*(long *)this + uVar8 * 8) = plVar6;
                  uVar5 = uVar8;
                }
                else {
                  plVar9 = plVar7;
                  if (*plVar7 != 0) {
                    iVar2 = ZoneHorizontalDelimiters::operator==
                                      ((ZoneHorizontalDelimiters *)(plVar7 + 2),
                                       (ZoneHorizontalDelimiters *)(*plVar7 + 0x10));
                    while (iVar2 != 0) {
                      plVar9 = (long *)*plVar9;
                      if (*plVar9 == 0) break;
                      iVar2 = ZoneHorizontalDelimiters::operator==
                                        ((ZoneHorizontalDelimiters *)(plVar7 + 2),
                                         (ZoneHorizontalDelimiters *)(*plVar9 + 0x10));
                    }
                  }
                  *plVar6 = *plVar9;
                  *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar8 * 8) = plVar7;
                  plVar7 = plVar6;
                }
              }
              plVar9 = (long *)*plVar7;
              plVar6 = plVar7;
              plVar7 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
          else {
            do {
              uVar8 = plVar7[1];
              if (param_1 <= uVar8) {
                uVar1 = 0;
                if (param_1 != 0) {
                  uVar1 = uVar8 / param_1;
                }
                uVar8 = uVar8 - uVar1 * param_1;
              }
              if (uVar8 != uVar5) {
                if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
                  *(long **)(*(long *)this + uVar8 * 8) = plVar6;
                  uVar5 = uVar8;
                }
                else {
                  plVar9 = plVar7;
                  if (*plVar7 != 0) {
                    iVar2 = ZoneHorizontalDelimiters::operator==
                                      ((ZoneHorizontalDelimiters *)(plVar7 + 2),
                                       (ZoneHorizontalDelimiters *)(*plVar7 + 0x10));
                    while (iVar2 != 0) {
                      plVar9 = (long *)*plVar9;
                      if (*plVar9 == 0) break;
                      iVar2 = ZoneHorizontalDelimiters::operator==
                                        ((ZoneHorizontalDelimiters *)(plVar7 + 2),
                                         (ZoneHorizontalDelimiters *)(*plVar9 + 0x10));
                    }
                  }
                  *plVar6 = *plVar9;
                  *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
                  **(std::uint64_t **)(*(long *)this + uVar8 * 8) = plVar7;
                  plVar7 = plVar6;
                }
              }
              plVar9 = (long *)*plVar7;
              plVar6 = plVar7;
              plVar7 = plVar9;
            } while (plVar9 != (long *)0x0);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void erase_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134849-134917 @ 0009b6c8
  // original_name: erase
  #if 0
  void 
  std::vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>>::erase
            (vector<ZoneHorizontalDelimiters,std::allocator<ZoneHorizontalDelimiters>> *this,
            std::uint64_t *param_2)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    std::uint64_t *puVar3;
    std::uint64_t *puVar4;
    
    puVar4 = param_2 + 6;
    puVar3 = *(std::uint64_t **)(this + 8);
    puVar2 = param_2;
    if (puVar4 != puVar3) {
      do {
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar2[1] = pvVar1;
          operator_delete(pvVar1);
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
        }
        puVar2[1] = puVar2[7];
        *puVar2 = puVar2[6];
        puVar2[2] = puVar2[8];
        puVar2[7] = 0;
        puVar2[8] = 0;
        puVar2[6] = 0;
        pvVar1 = (void *)puVar2[3];
        if (pvVar1 != (void *)0x0) {
          puVar2[4] = pvVar1;
          operator_delete(pvVar1);
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
        }
        puVar2[4] = puVar2[10];
        puVar2[3] = puVar2[9];
        puVar2[5] = puVar2[0xb];
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[9] = 0;
        param_2 = puVar2 + 6;
        puVar4 = puVar2 + 0xc;
        puVar2 = param_2;
      } while (puVar4 != puVar3);
      puVar4 = *(std::uint64_t **)(this + 8);
      if (puVar4 == param_2) goto LAB_0009b77c;
    }
    do {
      pvVar1 = (void *)puVar4[-3];
      if (pvVar1 != (void *)0x0) {
        puVar4[-2] = pvVar1;
        operator_delete(pvVar1);
      }
      puVar2 = puVar4 + -6;
      pvVar1 = (void *)puVar4[-6];
      if (pvVar1 != (void *)0x0) {
        puVar4[-5] = pvVar1;
        operator_delete(pvVar1);
      }
      puVar4 = puVar2;
    } while (param_2 != puVar2);
  LAB_0009b77c:
    *(std::uint64_t **)(this + 8) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_0() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134924-134930 @ 0009b7c4
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void *param_1,long param_2)

  {
    *(void **)(param_2 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134939-134958 @ 0009b7d0
  // original_name: Zone
  #if 0
  void  Zone::Zone(Zone *this)

  {
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x60) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint32_t *)(this + 0x68) = 0;
    *(std::uint16_t *)(this + 0x6c) = 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Zone_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134967-134986 @ 0009b800
  // original_name: Zone
  #if 0
  void  Zone::Zone(Zone *this)

  {
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x60) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint32_t *)(this + 0x68) = 0;
    *(std::uint16_t *)(this + 0x6c) = 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Zone_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:134995-135018 @ 0009b830
  // original_name: Zone
  #if 0
  void  Zone::Zone(Zone *this,int param_1,BasicBox *param_2,bool param_3,bool param_4)

  {
    std::uint64_t uVar1;
    
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    uVar1 = *(std::uint64_t *)param_2;
    *(std::uint64_t *)(this + 0x60) = *(std::uint64_t *)(param_2 + 8);
    *(std::uint64_t *)(this + 0x58) = uVar1;
    *(int *)(this + 0x68) = param_1;
    this[0x6c] = (Zone)param_3;
    this[0x6d] = (Zone)param_4;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void Zone_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135027-135050 @ 0009b864
  // original_name: Zone
  #if 0
  void  Zone::Zone(Zone *this,int param_1,BasicBox *param_2,bool param_3,bool param_4)

  {
    std::uint64_t uVar1;
    
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    uVar1 = *(std::uint64_t *)param_2;
    *(std::uint64_t *)(this + 0x60) = *(std::uint64_t *)(param_2 + 8);
    *(std::uint64_t *)(this + 0x58) = uVar1;
    *(int *)(this + 0x68) = param_1;
    this[0x6c] = (Zone)param_3;
    this[0x6d] = (Zone)param_4;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t Zone_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135060-135137 @ 0009b898
  // original_name: Zone
  #if 0
  Zone * 
  Zone::Zone(Zone *this,std::uint32_t param_1,long *param_2,std::uint64_t *param_3,Zone param_4,Zone param_5
            ,std::uint32_t param_7,BasicBox<int> *param_8)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    Side *pSVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    Zone *pZVar6;
    int *piVar7;
    Side *pSVar8;
    int iVar9;
    std::uint64_t uVar10;
    std::uint32_t local_64;
    
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    uVar4 = param_2[1] - *param_2;
    local_64 = param_7;
    if (uVar4 != 0) {
      if ((std::uint64_t)((long)uVar4 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      puVar5 = operator_new(uVar4);
      *(std::uint64_t **)(this + 0x28) = puVar5;
      *(std::uint64_t **)(this + 0x30) = puVar5;
      *(std::uint64_t **)(this + 0x38) = puVar5 + ((long)uVar4 >> 4) * 2;
      puVar2 = (std::uint64_t *)param_2[1];
      for (puVar1 = (std::uint64_t *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 2) {
        *puVar5 = *puVar1;
        *(std::uint32_t *)(puVar5 + 1) = *(std::uint32_t *)(puVar1 + 1);
        *(std::uint8_t *)((long)puVar5 + 0xc) = *(std::uint8_t *)((long)puVar1 + 0xc);
        puVar5 = puVar5 + 2;
      }
      *(std::uint64_t **)(this + 0x30) = puVar5;
    }
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    uVar10 = *param_3;
    *(std::uint64_t *)(this + 0x60) = param_3[1];
    *(std::uint64_t *)(this + 0x58) = uVar10;
    *(std::uint32_t *)(this + 0x68) = param_1;
    this[0x6c] = param_4;
    this[0x6d] = param_5;
    pZVar6 = (Zone *)common::BasicBox<int>::change_orientation
                               (param_8,(PageOrientation *)&local_64,(BasicBox *)(this + 0x58));
    rotate_sides(pZVar6,this + 0x28,local_64,param_8);
    std::vector<Side,std::allocator<Side>>::assign<Side*>
              ((vector<Side,std::allocator<Side>> *)(this + 0x40),*(Side **)(this + 0x28),
               *(Side **)(this + 0x30));
    common::quick_sort<std::__wrap_iter<Side*>,OrderYGreaterThan>
              (*(std::uint64_t *)(this + 0x40),*(std::uint64_t *)(this + 0x48));
    pSVar8 = *(Side **)(this + 0x28);
    pSVar3 = *(Side **)(this + 0x30);
    if (pSVar8 != pSVar3) {
      iVar9 = 0;
      do {
        piVar7 = (int *)std::
                        unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
                        ::operator[]((unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
                                      *)this,pSVar8);
        *piVar7 = iVar9;
        pSVar8 = pSVar8 + 0x10;
        iVar9 = iVar9 + 1;
      } while (pSVar3 != pSVar8);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void change_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135147-135218 @ 0009ba88
  // original_name: change_orientation
  #if 0
  void 
  common::BasicBox<int>::change_orientation
            (BasicBox<int> *this,PageOrientation *param_1,BasicBox *param_2)

  {
    std::uint64_t *puVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    
    switch(*(std::uint32_t *)param_1) {
    case 0:
      iVar4 = *(int *)(param_2 + 8);
      iVar5 = *(int *)(param_2 + 0xc);
      iVar3 = *(int *)param_2;
      iVar2 = *(int *)(param_2 + 4);
      *(int *)param_2 = iVar3;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar4 <= iVar3) goto LAB_0009bbb0;
      break;
    case 1:
      iVar4 = (*(int *)(this + 8) - *(int *)(this + 0xc)) + *(int *)(param_2 + 0xc);
      iVar5 = (*(int *)this + *(int *)(this + 0xc)) - *(int *)(param_2 + 8);
      *(int *)(param_2 + 8) = iVar4;
      *(int *)(param_2 + 0xc) = iVar5;
      iVar3 = (*(int *)(this + 8) - *(int *)(this + 0xc)) + *(int *)(param_2 + 4);
      iVar2 = (*(int *)this + *(int *)(this + 0xc)) - *(int *)param_2;
      *(int *)param_2 = iVar3;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar4 <= iVar3) goto LAB_0009bbb0;
      break;
    case 2:
      iVar4 = ((int)*(std::uint64_t *)(this + 8) + (int)*(std::uint64_t *)this) -
              (int)*(std::uint64_t *)(param_2 + 8);
      iVar5 = ((int)((std::uint64_t)*(std::uint64_t *)(this + 8) >> 0x20) +
              (int)((std::uint64_t)*(std::uint64_t *)this >> 0x20)) -
              (int)((std::uint64_t)*(std::uint64_t *)(param_2 + 8) >> 0x20);
      *(std::uint64_t *)(param_2 + 8) = CONCAT44(iVar5,iVar4);
      iVar3 = (*(int *)(this + 8) + *(int *)this) - *(int *)param_2;
      iVar2 = (*(int *)(this + 0xc) + *(int *)(this + 4)) - *(int *)(param_2 + 4);
      *(int *)param_2 = iVar3;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar4 <= iVar3) goto LAB_0009bbb0;
      break;
    case 3:
      iVar4 = (*(int *)(this + 4) + *(int *)(this + 8)) - *(int *)(param_2 + 0xc);
      iVar5 = (*(int *)(this + 0xc) - *(int *)(this + 8)) + *(int *)(param_2 + 8);
      *(int *)(param_2 + 8) = iVar4;
      *(int *)(param_2 + 0xc) = iVar5;
      iVar3 = (*(int *)(this + 4) + *(int *)(this + 8)) - *(int *)(param_2 + 4);
      iVar2 = (*(int *)(this + 0xc) - *(int *)(this + 8)) + *(int *)param_2;
      *(int *)param_2 = iVar3;
      *(int *)(param_2 + 4) = iVar2;
      if (iVar4 <= iVar3) goto LAB_0009bbb0;
      break;
    default:
      puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar1 = "error, std::uint8_t rotation";
                      /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
    }
    *(int *)(param_2 + 8) = iVar3;
    *(int *)param_2 = iVar4;
  LAB_0009bbb0:
    if (iVar2 < iVar5) {
      *(int *)(param_2 + 0xc) = iVar2;
      *(int *)(param_2 + 4) = iVar5;
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rotate_sides() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135228-135343 @ 0009bbf4
  // original_name: rotate_sides
  #if 0
  void 
  Zone::rotate_sides(std::uint64_t param_1_00,vector<Side,std::allocator<Side>> *param_1,std::uint32_t param_3,
                    int *param_4)

  {
    int *piVar1;
    long lVar2;
    long lVar3;
    int *piVar4;
    int iVar5;
    bool bVar6;
    std::uint64_t *puVar7;
    int *piVar8;
    int iVar9;
    int *piVar10;
    int local_88;
    int iStack_84;
    int local_80;
    std::uint8_t local_7c;
    Side *local_78;
    Side *local_70;
    std::uint64_t local_68;
    
    if (param_3 != 0) {
      local_78 = (Side *)0x0;
      local_70 = (Side *)0x0;
      local_68 = 0;
      piVar10 = *(int **)param_1;
      piVar4 = *(int **)(param_1 + 8);
      if (param_3 == 2) {
        for (; piVar10 != piVar4; piVar10 = piVar10 + 4) {
          bVar6 = (char)piVar10[3] != '\0';
          lVar2 = 4;
          if (bVar6) {
            lVar2 = 8;
          }
          lVar3 = 8;
          if (bVar6) {
            lVar3 = 4;
          }
          iStack_84 = (*param_4 - *(int *)((long)piVar10 + lVar2)) + param_4[2];
          local_88 = (param_4[1] - *piVar10) + param_4[3];
          iVar9 = (*param_4 - *(int *)((long)piVar10 + lVar3)) + param_4[2];
          local_7c = iVar9 <= iStack_84;
          local_80 = iVar9;
          if (iVar9 <= iStack_84) {
            local_80 = iStack_84;
            iStack_84 = iVar9;
          }
          std::vector<Side,std::allocator<Side>>::push_back
                    ((vector<Side,std::allocator<Side>> *)&local_78,(Side *)&local_88);
        }
      }
      else if (piVar10 != piVar4) {
        piVar8 = piVar4 + -4;
        do {
          lVar2 = 8;
          if ((char)piVar8[3] != '\0') {
            lVar2 = 4;
          }
          lVar3 = 4;
          if ((char)piVar10[3] != '\0') {
            lVar3 = 8;
          }
          if (3 < param_3) {
            puVar7 = (std::uint64_t *)___cxa_allocate_exception(8);
            *puVar7 = "error, std::uint8_t rotation";
                      /* WARNING: Subroutine does not return */
            ___cxa_throw(puVar7,PTR_typeinfo_00bf8388,0);
          }
          iStack_84 = *(int *)((long)piVar8 + lVar2);
          local_88 = *piVar8;
          iVar9 = *(int *)((long)piVar10 + lVar3);
          switch(param_3) {
          case 1:
            iVar9 = param_4[3];
            iVar5 = iVar9 - iStack_84;
            iStack_84 = (param_4[2] + local_88) - iVar9;
            local_88 = iVar5 + *param_4;
            iVar9 = (param_4[2] + *piVar10) - iVar9;
            break;
          case 2:
            iStack_84 = (*param_4 - iStack_84) + param_4[2];
            local_88 = (param_4[1] - local_88) + param_4[3];
            iVar9 = (*param_4 - iVar9) + param_4[2];
            break;
          case 3:
            iVar9 = param_4[2];
            iVar5 = iStack_84 - iVar9;
            iStack_84 = (iVar9 - local_88) + param_4[1];
            local_88 = iVar5 + param_4[3];
            iVar9 = (iVar9 - *piVar10) + param_4[1];
          }
          local_7c = iVar9 <= iStack_84;
          local_80 = iVar9;
          if (iVar9 <= iStack_84) {
            local_80 = iStack_84;
            iStack_84 = iVar9;
          }
          std::vector<Side,std::allocator<Side>>::push_back
                    ((vector<Side,std::allocator<Side>> *)&local_78,(Side *)&local_88);
          piVar1 = piVar10 + 4;
          piVar8 = piVar10;
          piVar10 = piVar1;
        } while (piVar4 != piVar1);
      }
      if ((vector<Side,std::allocator<Side>> *)&local_78 != param_1) {
        std::vector<Side,std::allocator<Side>>::assign<Side*>(param_1,local_78,local_70);
      }
      if (local_78 != (Side *)0x0) {
        local_70 = local_78;
        operator_delete(local_78);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135454-135606 @ 0009bf98
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
  ::operator[](unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
               *this,Side *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long *plVar3;
    long *plVar4;
    unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
    *puVar5;
    std::uint64_t *puVar6;
    std::uint64_t uVar7;
    long lVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t unaff_x24;
    std::uint16_t uVar11;
    std::uint64_t uVar12;
    
    iVar1 = *(int *)param_1;
    uVar10 = (std::uint64_t)iVar1;
    uVar9 = *(std::uint64_t *)(this + 8);
    if (uVar9 != 0) {
      uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar9))))
                                                  ))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar7 = CONCAT62((int6)((std::uint64_t)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar7 < 2) {
        unaff_x24 = uVar9 - 1 & uVar10;
        puVar6 = *(std::uint64_t **)(*(long *)this + unaff_x24 * 8);
      }
      else {
        unaff_x24 = uVar10;
        if (uVar9 <= uVar10) {
          uVar2 = 0;
          if (uVar9 != 0) {
            uVar2 = uVar10 / uVar9;
          }
          unaff_x24 = uVar10 - uVar2 * uVar9;
        }
        puVar6 = *(std::uint64_t **)(*(long *)this + unaff_x24 * 8);
      }
      if ((puVar6 != (std::uint64_t *)0x0) && (plVar3 = (long *)*puVar6, plVar3 != (long *)0x0)) {
        if (uVar7 < 2) {
          do {
            if (plVar3[1] != uVar10 && (plVar3[1] & uVar9 - 1) != unaff_x24) break;
            if (((iVar1 == (int)plVar3[2]) && (*(int *)(param_1 + 4) == *(int *)((long)plVar3 + 0x14))
                ) && (*(int *)(param_1 + 8) == (int)plVar3[3])) goto LAB_0009c214;
            plVar3 = (long *)*plVar3;
          } while (plVar3 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar3[1];
            if (uVar7 != uVar10) {
              if (uVar9 <= uVar7) {
                uVar2 = 0;
                if (uVar9 != 0) {
                  uVar2 = uVar7 / uVar9;
                }
                uVar7 = uVar7 - uVar2 * uVar9;
              }
              if (uVar7 != unaff_x24) break;
            }
            if (((iVar1 == (int)plVar3[2]) && (*(int *)(param_1 + 4) == *(int *)((long)plVar3 + 0x14))
                ) && (*(int *)(param_1 + 8) == (int)plVar3[3])) goto LAB_0009c214;
            plVar3 = (long *)*plVar3;
          } while (plVar3 != (long *)0x0);
        }
      }
    }
    plVar3 = operator_new(0x28);
    *(int *)(plVar3 + 2) = iVar1;
    *(std::uint64_t *)((long)plVar3 + 0x14) = *(std::uint64_t *)(param_1 + 4);
    *(Side *)((long)plVar3 + 0x1c) = param_1[0xc];
    *(std::uint32_t *)(plVar3 + 4) = 0;
    *plVar3 = 0;
    plVar3[1] = uVar10;
    if ((uVar9 == 0) || (*(float *)(this + 0x20) * (float)uVar9 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar9 = (std::uint64_t)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
      uVar7 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar7 <= uVar9) {
        uVar7 = uVar9;
      }
      __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
      ::rehash((__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                *)this,uVar7);
      uVar9 = *(std::uint64_t *)(this + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        unaff_x24 = uVar9 - 1 & uVar10;
        goto LAB_0009c18c;
      }
      if (uVar10 < uVar9) {
        lVar8 = *(long *)this;
        plVar4 = *(long **)(lVar8 + uVar10 * 8);
        unaff_x24 = uVar10;
        goto joined_r0x0009c180;
      }
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar10 / uVar9;
      }
      unaff_x24 = uVar10 - uVar7 * uVar9;
      lVar8 = *(long *)this;
      plVar4 = *(long **)(lVar8 + unaff_x24 * 8);
      if (plVar4 == (long *)0x0) goto LAB_0009c1b8;
  LAB_0009c198:
      *plVar3 = *plVar4;
    }
    else {
  LAB_0009c18c:
      lVar8 = *(long *)this;
      plVar4 = *(long **)(lVar8 + unaff_x24 * 8);
  joined_r0x0009c180:
      if (plVar4 != (long *)0x0) goto LAB_0009c198;
  LAB_0009c1b8:
      puVar5 = this + 0x10;
      *plVar3 = *(long *)puVar5;
      *(long **)puVar5 = plVar3;
      *(unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
        **)(lVar8 + unaff_x24 * 8) = puVar5;
      if (*plVar3 == 0) goto LAB_0009c208;
      uVar10 = *(std::uint64_t *)(*plVar3 + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar10 = uVar10 & uVar9 - 1;
      }
      else if (uVar9 <= uVar10) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar10 / uVar9;
        }
        uVar10 = uVar10 - uVar7 * uVar9;
      }
      plVar4 = (long *)(*(long *)this + uVar10 * 8);
    }
    *plVar4 = (long)plVar3;
  LAB_0009c208:
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_0009c214:
    return plVar3 + 4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t Zone_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135616-135693 @ 0009c248
  // original_name: Zone
  #if 0
  Zone * 
  Zone::Zone(Zone *this,std::uint32_t param_1,long *param_2,std::uint64_t *param_3,Zone param_4,Zone param_5
            ,std::uint32_t param_7,BasicBox<int> *param_8)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    Side *pSVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    Zone *pZVar6;
    int *piVar7;
    Side *pSVar8;
    int iVar9;
    std::uint64_t uVar10;
    std::uint32_t uStack_64;
    
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint32_t *)(this + 0x20) = 0x3f800000;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    uVar4 = param_2[1] - *param_2;
    uStack_64 = param_7;
    if (uVar4 != 0) {
      if ((std::uint64_t)((long)uVar4 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      puVar5 = operator_new(uVar4);
      *(std::uint64_t **)(this + 0x28) = puVar5;
      *(std::uint64_t **)(this + 0x30) = puVar5;
      *(std::uint64_t **)(this + 0x38) = puVar5 + ((long)uVar4 >> 4) * 2;
      puVar2 = (std::uint64_t *)param_2[1];
      for (puVar1 = (std::uint64_t *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 2) {
        *puVar5 = *puVar1;
        *(std::uint32_t *)(puVar5 + 1) = *(std::uint32_t *)(puVar1 + 1);
        *(std::uint8_t *)((long)puVar5 + 0xc) = *(std::uint8_t *)((long)puVar1 + 0xc);
        puVar5 = puVar5 + 2;
      }
      *(std::uint64_t **)(this + 0x30) = puVar5;
    }
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    uVar10 = *param_3;
    *(std::uint64_t *)(this + 0x60) = param_3[1];
    *(std::uint64_t *)(this + 0x58) = uVar10;
    *(std::uint32_t *)(this + 0x68) = param_1;
    this[0x6c] = param_4;
    this[0x6d] = param_5;
    pZVar6 = (Zone *)common::BasicBox<int>::change_orientation
                               (param_8,(PageOrientation *)&uStack_64,(BasicBox *)(this + 0x58));
    rotate_sides(pZVar6,this + 0x28,uStack_64,param_8);
    std::vector<Side,std::allocator<Side>>::assign<Side*>
              ((vector<Side,std::allocator<Side>> *)(this + 0x40),*(Side **)(this + 0x28),
               *(Side **)(this + 0x30));
    common::quick_sort<std::__wrap_iter<Side*>,OrderYGreaterThan>
              (*(std::uint64_t *)(this + 0x40),*(std::uint64_t *)(this + 0x48));
    pSVar8 = *(Side **)(this + 0x28);
    pSVar3 = *(Side **)(this + 0x30);
    if (pSVar8 != pSVar3) {
      iVar9 = 0;
      do {
        piVar7 = (int *)std::
                        unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
                        ::operator[]((unordered_map<Side,int,std::hash<Side>,std::equal_to<Side>,std::allocator<std::pair<Side_const,int>>>
                                      *)this,pSVar8);
        *piVar7 = iVar9;
        pSVar8 = pSVar8 + 0x10;
        iVar9 = iVar9 + 1;
      } while (pSVar3 != pSVar8);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void push_back() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135702-135779 @ 0009c24c
  // original_name: push_back
  #if 0
  void 
  std::vector<Side,std::allocator<Side>>::push_back
            (vector<Side,std::allocator<Side>> *this,Side *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    std::uint64_t *puVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    long lVar8;
    
    puVar3 = *(std::uint64_t **)(this + 8);
    if (puVar3 == *(std::uint64_t **)(this + 0x10)) {
      puVar7 = *(std::uint64_t **)this;
      lVar8 = (long)puVar3 - (long)puVar7 >> 4;
      uVar1 = lVar8 + 1;
      if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x10) - (long)puVar7;
      uVar6 = lVar5 >> 3;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar5 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar4 = operator_new(uVar1 << 4);
      }
      puVar2 = (std::uint64_t *)((long)pvVar4 + lVar8 * 0x10);
      pvVar4 = (void *)((long)pvVar4 + uVar1 * 0x10);
      *puVar2 = *(std::uint64_t *)param_1;
      *(std::uint32_t *)(puVar2 + 1) = *(std::uint32_t *)(param_1 + 8);
      *(Side *)((long)puVar2 + 0xc) = param_1[0xc];
      if (puVar3 == puVar7) {
        *(std::uint64_t **)this = puVar2;
        *(std::uint64_t **)(this + 8) = puVar2 + 2;
        *(void **)(this + 0x10) = pvVar4;
        puVar7 = puVar3;
      }
      else {
        lVar8 = 0;
        do {
          *(std::uint64_t *)((long)puVar2 + lVar8 + -0x10) =
               *(std::uint64_t *)((long)puVar3 + lVar8 + -0x10);
          *(std::uint32_t *)((long)puVar2 + lVar8 + -8) = *(std::uint32_t *)((long)puVar3 + lVar8 + -8);
          *(std::uint8_t *)((long)puVar2 + lVar8 + -4) = *(std::uint8_t *)((long)puVar3 + lVar8 + -4);
          lVar8 = lVar8 + -0x10;
        } while ((long)puVar7 - (long)puVar3 != lVar8);
        *(long *)this = (long)puVar2 + lVar8;
        *(std::uint64_t **)(this + 8) = puVar2 + 2;
        *(void **)(this + 0x10) = pvVar4;
      }
      if (puVar7 != (std::uint64_t *)0x0) {
        operator_delete(puVar7);
        return;
      }
    }
    else {
      *puVar3 = *(std::uint64_t *)param_1;
      *(std::uint32_t *)(puVar3 + 1) = *(std::uint32_t *)(param_1 + 8);
      *(Side *)((long)puVar3 + 0xc) = param_1[0xc];
      *(std::uint64_t **)(this + 8) = puVar3 + 2;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void operator_fn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135788-135801 @ 0009c3a4
  // original_name: operator()
  #if 0
  void  ZoneLowerThan::operator()(ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    if ((param_1[0x6d] != (Zone)0x0) && (param_2[0x6d] != (Zone)0x0)) {
      arabic_lower_than(this,param_1,param_2);
      return;
    }
    if ((param_1[0x6c] == (Zone)0x0) && (param_2[0x6c] == (Zone)0x0)) {
      asian_lower_than(this,param_1,param_2);
      return;
    }
    regular_lower_than(this,param_1,param_2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t arabic_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135810-135917 @ 0009c3d0
  // original_name: arabic_lower_than
  #if 0
  std::uint32_t  ZoneLowerThan::arabic_lower_than(ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    std::uint32_t uVar9;
    bool bVar10;
    int iVar11;
    std::uint32_t uVar12;
    int *piVar13;
    
    iVar1 = *(int *)(param_1 + 0x58);
    iVar3 = *(int *)(param_1 + 0x5c);
    iVar11 = *(int *)(param_1 + 0x60);
    iVar6 = *(int *)(param_2 + 0x58);
    iVar2 = *(int *)(param_2 + 0x60);
    iVar4 = *(int *)(param_2 + 100);
    if (iVar2 <= iVar1 || iVar4 <= iVar3) {
      iVar7 = *(int *)(param_1 + 100);
      iVar8 = *(int *)(param_2 + 0x5c);
      if ((iVar11 > iVar6 && iVar7 != iVar8) && (iVar11 <= iVar6 || iVar8 <= iVar7)) {
        uVar12 = arabic_lower_than(this,param_2,param_1);
        return uVar12 ^ 1;
      }
      if (iVar3 < iVar4) {
        uVar12 = 1;
      }
      else {
        uVar9 = (std::uint32_t)(iVar8 < iVar7 || iVar1 < iVar2);
        uVar12 = uVar9 ^ 1;
        if ((uVar9 == 0) && (iVar11 <= iVar6)) {
          uVar12 = (std::uint32_t)(iVar2 < iVar11);
          if ((iVar2 < iVar11) && (iVar7 < iVar4)) {
            return 1;
          }
          if ((iVar11 <= iVar2) && (iVar4 <= iVar7)) {
            return 0;
          }
          if (((iVar3 <= iVar8) || (iVar4 <= iVar7)) && ((iVar8 <= iVar3 || (iVar7 <= iVar4)))) {
            iVar3 = iVar4 - iVar7;
            iVar6 = iVar2 - iVar11;
            iVar1 = -iVar6;
            if (-1 < iVar6) {
              iVar1 = iVar6;
            }
            iVar6 = -iVar3;
            if (-1 < iVar3) {
              iVar6 = iVar3;
            }
            bVar10 = iVar2 < iVar11;
            if (iVar1 <= iVar6 * 5) {
              bVar10 = iVar3 != 0 && iVar7 <= iVar4;
            }
            return (std::uint32_t)bVar10;
          }
        }
      }
      return uVar12;
    }
    piVar13 = *(int **)this;
    piVar5 = *(int **)(this + 8);
    if (piVar13 == piVar5) {
  joined_r0x0009c45c:
      for (; (piVar13 != piVar5 && (piVar13[3] <= iVar4)); piVar13 = piVar13 + 4) {
        if ((piVar13[2] < iVar6) && (iVar11 < *piVar13)) {
          return 1;
        }
      }
    }
    else {
      do {
        if (iVar3 < piVar13[1]) goto joined_r0x0009c45c;
        piVar13 = piVar13 + 4;
      } while (piVar5 != piVar13);
    }
    piVar13 = *(int **)(this + 0x18);
    piVar5 = *(int **)(this + 0x20);
    if (piVar13 == piVar5) {
  joined_r0x0009c4c0:
      for (; (piVar13 != piVar5 && (piVar13[2] <= iVar2)); piVar13 = piVar13 + 4) {
        if ((piVar13[3] <= iVar3) && (iVar4 <= piVar13[1])) {
          return 0;
        }
      }
    }
    else {
      do {
        if (iVar1 < *piVar13) goto joined_r0x0009c4c0;
        piVar13 = piVar13 + 4;
      } while (piVar5 != piVar13);
    }
    iVar11 = arabic_vertical_delimiters_lower_than(this,param_1,param_2);
    uVar12 = 1;
    if (iVar4 - iVar3 < 1) {
      uVar12 = (std::uint32_t)(iVar4 - iVar3 < iVar2 - iVar1);
    }
    uVar9 = 0;
    if (iVar11 != 0) {
      uVar9 = uVar12;
    }
    return uVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t regular_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:135926-136038 @ 0009c618
  // original_name: regular_lower_than
  #if 0
  std::uint32_t  ZoneLowerThan::regular_lower_than(ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    bool bVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    std::uint32_t uVar7;
    int *piVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    
    iVar3 = *(int *)(param_1 + 0x5c);
    iVar4 = *(int *)(param_2 + 0x58);
    iVar12 = (int)((std::uint64_t)*(std::uint64_t *)(param_2 + 0x60) >> 0x20);
    iVar11 = (int)*(std::uint64_t *)(param_1 + 0x60);
    if (iVar3 < iVar12 && iVar4 < iVar11) {
      piVar8 = *(int **)this;
      piVar2 = *(int **)(this + 8);
      if (piVar8 == piVar2) {
  joined_r0x0009c6f4:
        do {
          if ((piVar8 == piVar2) || (iVar12 < piVar8[3])) goto LAB_0009c6f8;
          if ((piVar8[2] < iVar4) && (iVar11 < *piVar8)) goto LAB_0009c674;
          piVar8 = piVar8 + 4;
        } while( true );
      }
      do {
        if (iVar3 < piVar8[1]) goto joined_r0x0009c6f4;
        piVar8 = piVar8 + 4;
      } while (piVar2 != piVar8);
  LAB_0009c6f8:
      piVar8 = *(int **)(this + 0x18);
      piVar2 = *(int **)(this + 0x20);
      if (piVar8 == piVar2) {
  joined_r0x0009c758:
        for (; (piVar8 != piVar2 && (piVar8[2] <= iVar11)); piVar8 = piVar8 + 4) {
          if ((piVar8[3] <= iVar3) && (iVar12 <= piVar8[1])) {
            return 0;
          }
        }
      }
      else {
        do {
          if (iVar4 < *piVar8) goto joined_r0x0009c758;
          piVar8 = piVar8 + 4;
        } while (piVar2 != piVar8);
      }
      iVar6 = regular_vertical_delimiters_lower_than(this,param_1,param_2);
      uVar7 = 1;
      if (iVar12 - iVar3 < 1) {
        uVar7 = (std::uint32_t)(iVar12 - iVar3 < iVar11 - iVar4);
      }
      if (iVar6 != 0) {
        return uVar7;
      }
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x58);
    iVar5 = *(int *)(param_2 + 0x5c);
    iVar9 = (int)*(std::uint64_t *)(param_2 + 0x60);
    iVar10 = (int)((std::uint64_t)*(std::uint64_t *)(param_1 + 0x60) >> 0x20);
    if (iVar5 < iVar10 && iVar6 < iVar9) {
      uVar7 = regular_lower_than(this,param_2,param_1);
      return uVar7 ^ 1;
    }
    if (iVar3 < iVar12) {
  LAB_0009c674:
      uVar7 = 1;
    }
    else {
      if (iVar5 < iVar10 || iVar6 < iVar9) {
        return (std::uint32_t)(iVar6 < iVar9);
      }
      if (iVar4 < iVar11) {
        return 0;
      }
      uVar7 = (std::uint32_t)(iVar11 < iVar9);
      if (iVar11 < iVar9) {
        if (iVar10 < iVar12) goto LAB_0009c674;
      }
      else {
        if (iVar5 < iVar3) {
          return 0;
        }
        if (iVar12 <= iVar10) {
          return 0;
        }
      }
      if ((iVar5 <= iVar3) || (iVar10 <= iVar12)) {
        iVar4 = iVar12 - iVar10;
        iVar6 = iVar9 - iVar11;
        iVar3 = -iVar6;
        if (-1 < iVar6) {
          iVar3 = iVar6;
        }
        iVar5 = -iVar4;
        if (-1 < iVar4) {
          iVar5 = iVar4;
        }
        bVar1 = iVar6 != 0 && iVar11 <= iVar9;
        if (iVar3 <= iVar5 * 5) {
          bVar1 = iVar4 != 0 && iVar10 <= iVar12;
        }
        uVar7 = (std::uint32_t)bVar1;
      }
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t asian_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136047-136155 @ 0009c828
  // original_name: asian_lower_than
  #if 0
  std::uint32_t  ZoneLowerThan::asian_lower_than(ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    std::uint32_t uVar10;
    bool bVar11;
    std::uint32_t uVar12;
    std::uint64_t uVar13;
    int *piVar14;
    
    iVar1 = *(int *)(param_1 + 0x58);
    iVar3 = *(int *)(param_1 + 0x5c);
    iVar6 = *(int *)(param_1 + 0x60);
    iVar7 = *(int *)(param_2 + 0x58);
    iVar2 = *(int *)(param_2 + 0x60);
    iVar4 = *(int *)(param_2 + 100);
    if (iVar2 <= iVar1 || iVar4 <= iVar3) {
      iVar8 = *(int *)(param_1 + 100);
      iVar9 = *(int *)(param_2 + 0x5c);
      if ((iVar6 > iVar7 && iVar8 != iVar9) && (iVar6 <= iVar7 || iVar9 <= iVar8)) {
        uVar12 = asian_lower_than(this,param_2,param_1);
        return uVar12 ^ 1;
      }
      if (iVar3 < iVar4) {
        uVar12 = 1;
      }
      else {
        uVar10 = (std::uint32_t)(iVar9 < iVar8 || iVar1 < iVar2);
        uVar12 = uVar10 ^ 1;
        if ((uVar10 == 0) && (iVar6 <= iVar7)) {
          uVar12 = (std::uint32_t)(iVar2 < iVar6);
          if ((iVar2 < iVar6) && (iVar8 < iVar4)) {
            return 1;
          }
          if ((iVar6 <= iVar2) && (iVar4 <= iVar8)) {
            return 0;
          }
          if (((iVar3 <= iVar9) || (iVar4 <= iVar8)) && ((iVar9 <= iVar3 || (iVar8 <= iVar4)))) {
            iVar3 = iVar4 - iVar8;
            iVar7 = iVar2 - iVar6;
            iVar1 = -iVar7;
            if (-1 < iVar7) {
              iVar1 = iVar7;
            }
            iVar7 = -iVar3;
            if (-1 < iVar3) {
              iVar7 = iVar3;
            }
            bVar11 = iVar2 < iVar6;
            if (iVar1 <= iVar7 * 5) {
              bVar11 = iVar3 != 0 && iVar8 <= iVar4;
            }
            return (std::uint32_t)bVar11;
          }
        }
      }
      return uVar12;
    }
    piVar14 = *(int **)this;
    piVar5 = *(int **)(this + 8);
    if (piVar14 == piVar5) {
  joined_r0x0009c8b4:
      for (; (piVar14 != piVar5 && (piVar14[3] <= iVar4)); piVar14 = piVar14 + 4) {
        if ((piVar14[2] < iVar7) && (iVar6 < *piVar14)) {
          return 1;
        }
      }
    }
    else {
      do {
        if (iVar3 < piVar14[1]) goto joined_r0x0009c8b4;
        piVar14 = piVar14 + 4;
      } while (piVar5 != piVar14);
    }
    piVar14 = *(int **)(this + 0x18);
    piVar5 = *(int **)(this + 0x20);
    if (piVar14 == piVar5) {
  joined_r0x0009c918:
      for (; (piVar14 != piVar5 && (piVar14[2] <= iVar2)); piVar14 = piVar14 + 4) {
        if ((piVar14[3] <= iVar3) && (iVar4 <= piVar14[1])) {
          return 0;
        }
      }
    }
    else {
      do {
        if (iVar1 < *piVar14) goto joined_r0x0009c918;
        piVar14 = piVar14 + 4;
      } while (piVar5 != piVar14);
    }
    uVar13 = asian_horizontal_delimiters_lower_than(this,param_1,param_2);
    uVar12 = 1;
    if (iVar4 - iVar3 < 1) {
      uVar12 = (std::uint32_t)(iVar4 - iVar3 < iVar2 - iVar1);
    }
    uVar10 = 1;
    if ((uVar13 & 1) == 0) {
      uVar10 = uVar12;
    }
    return uVar10;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t arabic_vertical_delimiters_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136164-136250 @ 0009ca74
  // original_name: arabic_vertical_delimiters_lower_than
  #if 0
  std::uint64_t 
  ZoneLowerThan::arabic_vertical_delimiters_lower_than
            (ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    int *piVar1;
    int iVar2;
    int iVar3;
    ZoneVerticalDelimiters *pZVar4;
    int iVar5;
    int iVar6;
    ZoneVerticalDelimiters *pZVar7;
    ZoneVerticalDelimiters *pZVar8;
    int iVar9;
    long lVar10;
    std::uint64_t uVar11;
    void *pvVar12;
    std::uint64_t uVar13;
    ZoneVerticalDelimiters *pZVar14;
    ZoneVerticalDelimiters *local_58;
    ZoneVerticalDelimiters *local_50;
    std::uint64_t local_48;
    
    lVar10 = std::
             __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
             ::find<Side>((__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                           *)param_1,*(Side **)(param_1 + 0x40));
    piVar1 = (int *)(*(long *)(param_1 + 0x28) + (long)*(int *)(lVar10 + 0x20) * 0x10);
    iVar5 = *piVar1;
    iVar6 = piVar1[2];
    lVar10 = std::
             __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
             ::find<Side>((__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                           *)param_2,(Side *)(*(long *)(param_2 + 0x48) + -0x10));
    piVar1 = (int *)(*(long *)(param_2 + 0x28) + (long)*(int *)(lVar10 + 0x20) * 0x10);
    iVar2 = *piVar1;
    iVar3 = piVar1[1];
    pZVar14 = *(ZoneVerticalDelimiters **)(this + 0x30);
    pZVar4 = *(ZoneVerticalDelimiters **)(this + 0x38);
    local_58 = (ZoneVerticalDelimiters *)0x0;
    local_50 = (ZoneVerticalDelimiters *)0x0;
    local_48 = 0;
    if (pZVar14 != pZVar4) {
      do {
        iVar9 = ZoneVerticalDelimiters::is_right_delimiter_of_zone(pZVar14,iVar5,iVar6);
        if (iVar9 != 0) {
          std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::push_back
                    ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)
                     &local_58,pZVar14);
        }
        pZVar8 = local_50;
        pZVar14 = pZVar14 + 0x30;
        pZVar7 = local_58;
      } while (pZVar4 != pZVar14);
      for (; pZVar7 != pZVar8; pZVar7 = pZVar7 + 0x30) {
        uVar11 = ZoneVerticalDelimiters::is_left_delimiter_of_zone(pZVar7,iVar2,iVar3);
        if ((uVar11 & 1) != 0) {
          uVar13 = 0;
          pZVar14 = local_58;
          goto joined_r0x0009cbd0;
        }
      }
    }
    uVar13 = 1;
    pZVar14 = local_58;
  joined_r0x0009cbd0:
    local_58 = pZVar14;
    pZVar4 = local_50;
    if (pZVar14 != (ZoneVerticalDelimiters *)0x0) {
      while (pZVar7 = pZVar4, pZVar7 != pZVar14) {
        pvVar12 = *(void **)(pZVar7 + -0x18);
        if (pvVar12 != (void *)0x0) {
          *(void **)(pZVar7 + -0x10) = pvVar12;
          operator_delete(pvVar12);
        }
        pvVar12 = *(void **)(pZVar7 + -0x30);
        pZVar4 = pZVar7 + -0x30;
        if (pvVar12 != (void *)0x0) {
          *(void **)(pZVar7 + -0x28) = pvVar12;
          operator_delete(pvVar12);
        }
      }
      local_50 = pZVar14;
      operator_delete(local_58);
    }
    return uVar13;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void push_back_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136260-136369 @ 0009cbfc
  // original_name: push_back
  #if 0
  void 
  std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::push_back
            (vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *this,
            ZoneVerticalDelimiters *param_1)

  {
    std::uint64_t uVar1;
    ZoneVerticalDelimiters *this_00;
    void *pvVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    std::uint64_t *puVar6;
    long lVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar9;
    
    this_00 = *(ZoneVerticalDelimiters **)(this + 8);
    if (this_00 == *(ZoneVerticalDelimiters **)(this + 0x10)) {
      lVar7 = (long)this_00 - *(long *)this >> 4;
      uVar1 = lVar7 * -0x5555555555555555 + 1;
      if (0x555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar3 = (long)*(ZoneVerticalDelimiters **)(this + 0x10) - *(long *)this >> 4;
      uVar4 = lVar3 * 0x5555555555555556;
      if (uVar1 <= uVar4) {
        uVar1 = uVar4;
      }
      if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar3 * -0x5555555555555555)) {
        uVar1 = 0x555555555555555;
      }
      if (uVar1 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        if (0x555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar2 = operator_new(uVar1 * 0x30);
      }
      lVar3 = ZoneVerticalDelimiters::ZoneVerticalDelimiters
                        ((ZoneVerticalDelimiters *)((long)pvVar2 + lVar7 * 0x10),param_1);
      pvVar2 = (void *)((long)pvVar2 + uVar1 * 0x30);
      lVar7 = lVar3 + 0x30;
      puVar8 = *(std::uint64_t **)this;
      puVar5 = *(std::uint64_t **)(this + 8);
      if (*(std::uint64_t **)(this + 8) == puVar8) {
        *(long *)this = lVar3;
        *(long *)(this + 8) = lVar7;
        *(void **)(this + 0x10) = pvVar2;
      }
      else {
        do {
          *(std::uint64_t *)(lVar3 + -0x30) = 0;
          *(std::uint64_t *)(lVar3 + -0x28) = 0;
          *(std::uint64_t *)(lVar3 + -0x20) = 0;
          puVar6 = puVar5 + -6;
          uVar9 = *puVar6;
          *(std::uint64_t *)(lVar3 + -0x28) = puVar5[-5];
          *(std::uint64_t *)(lVar3 + -0x30) = uVar9;
          *(std::uint64_t *)(lVar3 + -0x20) = puVar5[-4];
          *puVar6 = 0;
          puVar5[-5] = 0;
          puVar5[-4] = 0;
          *(std::uint64_t *)(lVar3 + -0x18) = 0;
          *(std::uint64_t *)(lVar3 + -0x10) = 0;
          *(std::uint64_t *)(lVar3 + -8) = 0;
          uVar9 = puVar5[-3];
          *(std::uint64_t *)(lVar3 + -0x10) = puVar5[-2];
          *(std::uint64_t *)(lVar3 + -0x18) = uVar9;
          *(std::uint64_t *)(lVar3 + -8) = puVar5[-1];
          puVar5[-3] = 0;
          puVar5[-2] = 0;
          puVar5[-1] = 0;
          lVar3 = lVar3 + -0x30;
          puVar5 = puVar6;
        } while (puVar8 != puVar6);
        puVar8 = *(std::uint64_t **)this;
        puVar5 = *(std::uint64_t **)(this + 8);
        *(long *)this = lVar3;
        *(long *)(this + 8) = lVar7;
        *(void **)(this + 0x10) = pvVar2;
        while (puVar6 = puVar5, puVar6 != puVar8) {
          pvVar2 = (void *)puVar6[-3];
          if (pvVar2 != (void *)0x0) {
            puVar6[-2] = pvVar2;
            operator_delete(pvVar2);
          }
          pvVar2 = (void *)puVar6[-6];
          puVar5 = puVar6 + -6;
          if (pvVar2 != (void *)0x0) {
            puVar6[-5] = pvVar2;
            operator_delete(pvVar2);
          }
        }
      }
      if (puVar8 != (std::uint64_t *)0x0) {
        operator_delete(puVar8);
        return;
      }
    }
    else {
      ZoneVerticalDelimiters::ZoneVerticalDelimiters(this_00,param_1);
      *(ZoneVerticalDelimiters **)(this + 8) = this_00 + 0x30;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t find_Side() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136382-136476 @ 0009cde4
  // original_name: find<Side>
  #if 0
  long * 
  std::
  __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
  ::find<Side>(__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
               *this,Side *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    long *plVar7;
    std::uint16_t uVar8;
    std::uint64_t uVar9;
    
    uVar5 = *(std::uint64_t *)(this + 8);
    if (uVar5 != 0) {
      iVar1 = *(int *)param_1;
      uVar3 = (std::uint64_t)iVar1;
      uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                    CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                    8)),POPCOUNT((char)uVar5))))))));
      uVar8 = NEON_uaddlv(uVar9,1);
      uVar6 = CONCAT62((int6)((std::uint64_t)uVar9 >> 0x10),uVar8) & 0xffffffff;
      if (uVar6 < 2) {
        uVar4 = uVar5 - 1 & uVar3;
        plVar7 = *(long **)(*(long *)this + uVar4 * 8);
      }
      else {
        uVar4 = uVar3;
        if (uVar5 <= uVar3) {
          uVar4 = 0;
          if (uVar5 != 0) {
            uVar4 = uVar3 / uVar5;
          }
          uVar4 = uVar3 - uVar4 * uVar5;
        }
        plVar7 = *(long **)(*(long *)this + uVar4 * 8);
      }
      if (plVar7 != (long *)0x0) {
        plVar7 = (long *)*plVar7;
        if (plVar7 != (long *)0x0) {
          if (uVar6 < 2) {
            do {
              if (plVar7[1] == uVar3) {
                if (((iVar1 == (int)plVar7[2]) &&
                    (*(int *)(param_1 + 4) == *(int *)((long)plVar7 + 0x14))) &&
                   (*(int *)(param_1 + 8) == (int)plVar7[3])) {
                  return plVar7;
                }
              }
              else if ((plVar7[1] & uVar5 - 1) != uVar4) {
                return (long *)0x0;
              }
              plVar7 = (long *)*plVar7;
            } while (plVar7 != (long *)0x0);
          }
          else {
            do {
              uVar6 = plVar7[1];
              if (uVar6 == uVar3) {
                if (((iVar1 == (int)plVar7[2]) &&
                    (*(int *)(param_1 + 4) == *(int *)((long)plVar7 + 0x14))) &&
                   (*(int *)(param_1 + 8) == (int)plVar7[3])) {
                  return plVar7;
                }
              }
              else {
                if (uVar5 <= uVar6) {
                  uVar2 = 0;
                  if (uVar5 != 0) {
                    uVar2 = uVar6 / uVar5;
                  }
                  uVar6 = uVar6 - uVar2 * uVar5;
                }
                if (uVar6 != uVar4) {
                  return (long *)0x0;
                }
              }
              plVar7 = (long *)*plVar7;
            } while (plVar7 != (long *)0x0);
          }
        }
        return (long *)0x0;
      }
    }
    return (long *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136486-136495 @ 0009cf10
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136504-136515 @ 0009cf5c
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t regular_vertical_delimiters_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:136524-136714 @ 0009cf88
  // original_name: regular_vertical_delimiters_lower_than
  #if 0
  std::uint64_t 
  ZoneLowerThan::regular_vertical_delimiters_lower_than
            (ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    int *piVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    long lVar7;
    void *pvVar8;
    void *pvVar9;
    bool bVar10;
    ZoneVerticalDelimiters *pZVar11;
    ZoneVerticalDelimiters *pZVar12;
    ZoneVerticalDelimiters *pZVar13;
    std::uint64_t uVar14;
    ZoneVerticalDelimiters *pZVar15;
    void *pvVar16;
    void *pvVar17;
    void *local_98;
    void *local_90;
    std::uint64_t local_88;
    ZoneVerticalDelimiters *local_80;
    ZoneVerticalDelimiters *local_78;
    std::uint64_t local_70;
    ZoneVerticalDelimiters *local_68;
    ZoneVerticalDelimiters *local_60;
    std::uint64_t local_58;
    
    lVar7 = std::
            __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
            ::find<Side>((__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                          *)param_1,*(Side **)(param_1 + 0x40));
    piVar1 = (int *)(*(long *)(param_1 + 0x28) + (long)*(int *)(lVar7 + 0x20) * 0x10);
    iVar2 = *piVar1;
    iVar3 = piVar1[1];
    lVar7 = std::
            __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
            ::find<Side>((__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                          *)param_2,(Side *)(*(long *)(param_2 + 0x48) + -0x10));
    piVar1 = (int *)(*(long *)(param_2 + 0x28) + (long)*(int *)(lVar7 + 0x20) * 0x10);
    iVar6 = *piVar1;
    iVar4 = piVar1[2];
    local_68 = (ZoneVerticalDelimiters *)0x0;
    local_60 = (ZoneVerticalDelimiters *)0x0;
    local_58 = 0;
    pZVar12 = *(ZoneVerticalDelimiters **)(this + 0x38);
    for (pZVar11 = *(ZoneVerticalDelimiters **)(this + 0x30); pZVar11 != pZVar12;
        pZVar11 = pZVar11 + 0x30) {
      iVar5 = ZoneVerticalDelimiters::is_right_delimiter_of_zone(pZVar11,iVar6,iVar4);
      if (iVar5 != 0) {
        std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::push_back
                  ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)&local_68,
                   pZVar11);
      }
    }
    std::__sort<std::__less<ZoneVerticalDelimiters,ZoneVerticalDelimiters>&,ZoneVerticalDelimiters*>
              (local_68,local_60,(__less *)&local_80);
    local_80 = (ZoneVerticalDelimiters *)0x0;
    local_78 = (ZoneVerticalDelimiters *)0x0;
    local_70 = 0;
    pZVar12 = *(ZoneVerticalDelimiters **)(this + 0x38);
    for (pZVar11 = *(ZoneVerticalDelimiters **)(this + 0x30); pZVar11 != pZVar12;
        pZVar11 = pZVar11 + 0x30) {
      iVar6 = ZoneVerticalDelimiters::is_left_delimiter_of_zone(pZVar11,iVar2,iVar3);
      if (iVar6 != 0) {
        std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::push_back
                  ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)&local_80,
                   pZVar11);
      }
    }
    std::__sort<std::__less<ZoneVerticalDelimiters,ZoneVerticalDelimiters>&,ZoneVerticalDelimiters*>
              (local_80,local_78,(__less *)&local_98);
    pZVar12 = local_60;
    pZVar11 = local_78;
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    local_88 = 0;
    if ((local_68 != local_60) && (pZVar13 = local_68, pZVar15 = local_80, local_80 != local_78)) {
      do {
        iVar2 = *(int *)(*(long *)pZVar13 + 0xc) + *(int *)(*(long *)pZVar13 + 4);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = *(int *)(*(long *)pZVar15 + 0xc) + *(int *)(*(long *)pZVar15 + 4);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        if (iVar2 >> 1 < iVar3 >> 1) {
          pZVar13 = pZVar13 + 0x30;
        }
        else {
          if (iVar2 >> 1 <= iVar3 >> 1) {
            std::vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>>::push_back
                      ((vector<ZoneVerticalDelimiters,std::allocator<ZoneVerticalDelimiters>> *)
                       &local_98,pZVar13);
            pZVar13 = pZVar13 + 0x30;
          }
          pZVar15 = pZVar15 + 0x30;
        }
      } while ((pZVar15 != pZVar11) && (pZVar13 != pZVar12));
      if (local_98 != local_90) {
        bVar10 = false;
        uVar14 = 0;
        pvVar9 = local_98;
        goto joined_r0x0009d1d4;
      }
    }
    pvVar9 = local_98;
    if ((local_68 != local_60) && (pZVar11 = local_68, local_80 != local_78)) {
      do {
        pZVar12 = local_80;
        do {
          if (*(int *)(*(long *)pZVar11 + 0xc) <= *(int *)(*(long *)(pZVar12 + 8) + -0xc)) {
            uVar14 = 0;
            bVar10 = true;
            goto joined_r0x0009d1d4;
          }
          pZVar12 = pZVar12 + 0x30;
        } while (local_78 != pZVar12);
        pZVar11 = pZVar11 + 0x30;
      } while (pZVar11 != local_60);
    }
    bVar10 = true;
    uVar14 = 1;
  joined_r0x0009d1d4:
    local_98 = pvVar9;
    if (pvVar9 != (void *)0x0) {
      pvVar16 = local_90;
      if (!bVar10) {
        do {
          pvVar8 = *(void **)((long)pvVar16 + -0x18);
          if (pvVar8 != (void *)0x0) {
            *(void **)((long)pvVar16 + -0x10) = pvVar8;
            operator_delete(pvVar8);
          }
          pvVar17 = (void *)((long)pvVar16 + -0x30);
          pvVar8 = *(void **)((long)pvVar16 + -0x30);
          if (pvVar8 != (void *)0x0) {
            *(void **)((long)pvVar16 + -0x28) = pvVar8;
            operator_delete(pvVar8);
          }
          pvVar16 = pvVar17;
        } while (pvVar9 != pvVar17);
      }
      local_90 = pvVar9;
      operator_delete(local_98);
    }
    pZVar11 = local_80;
    pZVar12 = local_78;
    if (local_80 != (ZoneVerticalDelimiters *)0x0) {
      while (pZVar13 = pZVar12, pZVar13 != pZVar11) {
        pvVar9 = *(void **)(pZVar13 + -0x18);
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar13 + -0x10) = pvVar9;
          operator_delete(pvVar9);
        }
        pvVar9 = *(void **)(pZVar13 + -0x30);
        pZVar12 = pZVar13 + -0x30;
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar13 + -0x28) = pvVar9;
          operator_delete(pvVar9);
        }
      }
      local_78 = pZVar11;
      operator_delete(local_80);
    }
    pZVar11 = local_68;
    pZVar12 = local_60;
    if (local_68 != (ZoneVerticalDelimiters *)0x0) {
      while (pZVar13 = pZVar12, pZVar13 != pZVar11) {
        pvVar9 = *(void **)(pZVar13 + -0x18);
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar13 + -0x10) = pvVar9;
          operator_delete(pvVar9);
        }
        pvVar9 = *(void **)(pZVar13 + -0x30);
        pZVar12 = pZVar13 + -0x30;
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar13 + -0x28) = pvVar9;
          operator_delete(pvVar9);
        }
      }
      local_60 = pZVar11;
      operator_delete(local_68);
    }
    return uVar14;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t asian_horizontal_delimiters_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:138637-138886 @ 0009f048
  // original_name: asian_horizontal_delimiters_lower_than
  #if 0
  std::uint64_t 
  ZoneLowerThan::asian_horizontal_delimiters_lower_than
            (ZoneLowerThan *this,Zone *param_1,Zone *param_2)

  {
    int *piVar1;
    ZoneHorizontalDelimiters *pZVar2;
    ZoneHorizontalDelimiters *pZVar3;
    bool bVar4;
    bool bVar5;
    char *pcVar6;
    ZoneHorizontalDelimiters *pZVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    long lVar10;
    ZoneHorizontalDelimiters *pZVar11;
    ZoneHorizontalDelimiters *pZVar12;
    int iVar13;
    int iVar14;
    std::uint64_t uVar15;
    int iVar16;
    int *piVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    std::uint64_t uVar24;
    ZoneHorizontalDelimiters *pZVar25;
    ZoneHorizontalDelimiters *this_00;
    ZoneHorizontalDelimiters *local_78;
    ZoneHorizontalDelimiters *local_70;
    ZoneHorizontalDelimiters *local_68;
    
    piVar1 = *(int **)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x30) - (long)piVar1 != 0) {
      uVar8 = 0;
      uVar15 = 0;
      iVar18 = piVar1[1];
      iVar20 = piVar1[2];
      iVar19 = *piVar1;
      piVar17 = piVar1;
      do {
        iVar13 = (int)uVar15;
        iVar21 = *piVar17;
        bVar4 = SBORROW4(iVar21,iVar19);
        iVar16 = iVar21 - iVar19;
        bVar5 = false;
        if (iVar21 == iVar19) {
          iVar21 = piVar17[1];
          bVar4 = SBORROW4(iVar21,iVar18);
          iVar16 = iVar21 - iVar18;
          bVar5 = iVar21 == iVar18;
          iVar21 = iVar19;
        }
        iVar22 = iVar20;
        if (!bVar5 && iVar16 < 0 == bVar4) goto LAB_0009f2dc;
        while( true ) {
          uVar8 = uVar8 + 1;
          if ((std::uint64_t)(*(long *)(param_1 + 0x30) - (long)piVar1 >> 4) <= uVar8) goto LAB_0009f078;
          iVar20 = piVar17[6];
          piVar17 = piVar17 + 4;
          if (iVar20 == iVar22) break;
          iVar21 = iVar19;
          if (iVar22 < iVar20) {
            iVar21 = *piVar17;
  LAB_0009f2dc:
            iVar18 = piVar17[1];
            uVar15 = uVar8;
            iVar22 = iVar20;
          }
          iVar13 = (int)uVar15;
          iVar19 = iVar21;
        }
      } while( true );
    }
    iVar13 = 0;
  LAB_0009f078:
    iVar18 = piVar1[(long)iVar13 * 4];
    iVar20 = (piVar1 + (long)iVar13 * 4)[2];
    piVar1 = *(int **)(param_2 + 0x28);
    if (*(long *)(param_2 + 0x30) - (long)piVar1 != 0) {
      uVar8 = 0;
      uVar15 = 0;
      iVar19 = piVar1[1];
      iVar16 = piVar1[2];
      iVar21 = *piVar1;
      piVar17 = piVar1;
      do {
        iVar14 = (int)uVar15;
        iVar22 = *piVar17;
        bVar4 = SBORROW4(iVar22,iVar21);
        iVar13 = iVar22 - iVar21;
        bVar5 = false;
        if (iVar22 == iVar21) {
          iVar22 = piVar17[2];
          bVar4 = SBORROW4(iVar22,iVar16);
          iVar13 = iVar22 - iVar16;
          bVar5 = iVar22 == iVar16;
          iVar22 = iVar21;
        }
        iVar23 = iVar19;
        if (!bVar5 && iVar13 < 0 == bVar4) goto LAB_0009f36c;
        while( true ) {
          uVar8 = uVar8 + 1;
          if ((std::uint64_t)(*(long *)(param_2 + 0x30) - (long)piVar1 >> 4) <= uVar8) goto LAB_0009f094;
          iVar19 = piVar17[5];
          piVar17 = piVar17 + 4;
          if (iVar19 == iVar23) break;
          iVar22 = iVar21;
          if (iVar19 < iVar23) {
            iVar22 = *piVar17;
  LAB_0009f36c:
            iVar16 = piVar17[2];
            uVar15 = uVar8;
            iVar23 = iVar19;
          }
          iVar14 = (int)uVar15;
          iVar21 = iVar22;
        }
      } while( true );
    }
    iVar14 = 0;
  LAB_0009f094:
    iVar19 = piVar1[(long)iVar14 * 4];
    iVar16 = (piVar1 + (long)iVar14 * 4)[1];
    pZVar25 = *(ZoneHorizontalDelimiters **)(this + 0x48);
    pZVar2 = *(ZoneHorizontalDelimiters **)(this + 0x50);
    local_78 = (ZoneHorizontalDelimiters *)0x0;
    local_70 = (ZoneHorizontalDelimiters *)0x0;
    local_68 = (ZoneHorizontalDelimiters *)0x0;
    if (pZVar25 != pZVar2) {
      this_00 = (ZoneHorizontalDelimiters *)0x0;
      do {
        pZVar3 = local_78;
        pcVar6 = (char *)ZoneHorizontalDelimiters::is_bottom_delimiter_of_zone(pZVar25,iVar18,iVar20);
        if ((int)pcVar6 != 0) {
          if (this_00 == local_68) {
            lVar10 = (long)local_68 - (long)local_78 >> 4;
            uVar8 = lVar10 * -0x5555555555555555 + 1;
            if (0x555555555555555 < uVar8) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            if (uVar8 <= (std::uint64_t)(lVar10 * 0x5555555555555556)) {
              uVar8 = lVar10 * 0x5555555555555556;
            }
            if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar10 * -0x5555555555555555)) {
              uVar8 = 0x555555555555555;
            }
            if (uVar8 == 0) {
              pvVar9 = (void *)0x0;
            }
            else {
              if (0x555555555555555 < uVar8) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar6);
              }
              pvVar9 = operator_new(uVar8 * 0x30);
            }
            pZVar7 = (ZoneHorizontalDelimiters *)
                     ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                               ((ZoneHorizontalDelimiters *)((long)pvVar9 + lVar10 * 0x10),pZVar25);
            local_68 = (ZoneHorizontalDelimiters *)((long)pvVar9 + uVar8 * 0x30);
            this_00 = pZVar7 + 0x30;
            pZVar11 = local_70;
            if (local_70 != local_78) {
              do {
                *(std::uint64_t *)(pZVar7 + -0x30) = 0;
                *(std::uint64_t *)(pZVar7 + -0x28) = 0;
                *(std::uint64_t *)(pZVar7 + -0x20) = 0;
                pZVar12 = pZVar11 + -0x30;
                uVar24 = *(std::uint64_t *)pZVar12;
                *(std::uint64_t *)(pZVar7 + -0x28) = *(std::uint64_t *)(pZVar11 + -0x28);
                *(std::uint64_t *)(pZVar7 + -0x30) = uVar24;
                *(std::uint64_t *)(pZVar7 + -0x20) = *(std::uint64_t *)(pZVar11 + -0x20);
                *(std::uint64_t *)pZVar12 = 0;
                *(std::uint64_t *)(pZVar11 + -0x28) = 0;
                *(std::uint64_t *)(pZVar11 + -0x20) = 0;
                *(std::uint64_t *)(pZVar7 + -0x18) = 0;
                *(std::uint64_t *)(pZVar7 + -0x10) = 0;
                *(std::uint64_t *)(pZVar7 + -8) = 0;
                uVar24 = *(std::uint64_t *)(pZVar11 + -0x18);
                *(std::uint64_t *)(pZVar7 + -0x10) = *(std::uint64_t *)(pZVar11 + -0x10);
                *(std::uint64_t *)(pZVar7 + -0x18) = uVar24;
                *(std::uint64_t *)(pZVar7 + -8) = *(std::uint64_t *)(pZVar11 + -8);
                *(std::uint64_t *)(pZVar11 + -0x18) = 0;
                *(std::uint64_t *)(pZVar11 + -0x10) = 0;
                *(std::uint64_t *)(pZVar11 + -8) = 0;
                pZVar7 = pZVar7 + -0x30;
                pZVar11 = pZVar12;
              } while (local_78 != pZVar12);
              while (pZVar11 = local_70, pZVar11 != local_78) {
                pvVar9 = *(void **)(pZVar11 + -0x18);
                if (pvVar9 != (void *)0x0) {
                  *(void **)(pZVar11 + -0x10) = pvVar9;
                  operator_delete(pvVar9);
                }
                pvVar9 = *(void **)(pZVar11 + -0x30);
                local_70 = pZVar11 + -0x30;
                if (pvVar9 != (void *)0x0) {
                  *(void **)(pZVar11 + -0x28) = pvVar9;
                  operator_delete(pvVar9);
                }
              }
            }
            local_78 = pZVar7;
            local_70 = this_00;
            if (pZVar3 != (ZoneHorizontalDelimiters *)0x0) {
              operator_delete(pZVar3);
            }
          }
          else {
            ZoneHorizontalDelimiters::ZoneHorizontalDelimiters(this_00,pZVar25);
            this_00 = this_00 + 0x30;
            local_70 = this_00;
          }
        }
        pZVar25 = pZVar25 + 0x30;
        pZVar3 = local_78;
      } while (pZVar25 != pZVar2);
      for (; pZVar3 != this_00; pZVar3 = pZVar3 + 0x30) {
        uVar8 = ZoneHorizontalDelimiters::is_top_delimiter_of_zone(pZVar3,iVar19,iVar16);
        if ((uVar8 & 1) != 0) {
          uVar24 = 1;
          goto joined_r0x0009f3c4;
        }
      }
    }
    uVar24 = 0;
  joined_r0x0009f3c4:
    if (local_78 != (ZoneHorizontalDelimiters *)0x0) {
      while (pZVar25 = local_70, pZVar25 != local_78) {
        pvVar9 = *(void **)(pZVar25 + -0x18);
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar25 + -0x10) = pvVar9;
          operator_delete(pvVar9);
        }
        pvVar9 = *(void **)(pZVar25 + -0x30);
        local_70 = pZVar25 + -0x30;
        if (pvVar9 != (void *)0x0) {
          *(void **)(pZVar25 + -0x28) = pvVar9;
          operator_delete(pvVar9);
        }
      }
      operator_delete(local_78);
    }
    return uVar24;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void OUTLINED_FUNCTION_0_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:138981-138987 @ 0009f6ac
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void *param_1,long param_2)

  {
    *(void **)(param_2 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:138994-138998 @ 0009f6b8
  // original_name: _OUTLINED_FUNCTION_1
  #if 0
  void _OUTLINED_FUNCTION_1(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139005-139009 @ 0009f6c4
  // original_name: _OUTLINED_FUNCTION_2
  #if 0
  void _OUTLINED_FUNCTION_2(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t ZoneVerticalDelimiters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139019-139062 @ 0009f6d8
  // original_name: ZoneVerticalDelimiters
  #if 0
  ZoneVerticalDelimiters * 
  ZoneVerticalDelimiters::ZoneVerticalDelimiters(ZoneVerticalDelimiters *this,vector *param_1)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    BasicBox *pBVar3;
    size_t sVar4;
    code *local_38;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 == 0) {
      pBVar3 = (BasicBox *)0x0;
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      if ((std::uint64_t)((long)uVar1 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pBVar2 = operator_new(uVar1);
      *(BasicBox **)this = pBVar2;
      *(BasicBox **)(this + 8) = pBVar2;
      *(BasicBox **)(this + 0x10) = pBVar2 + ((long)uVar1 >> 4) * 0x10;
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      pBVar3 = pBVar2;
      if (0 < (long)sVar4) {
        _memcpy(pBVar2,*(void **)param_1,sVar4);
        pBVar3 = pBVar2 + sVar4;
      }
      *(BasicBox **)(this + 8) = pBVar3;
    }
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    local_38 = boxYCenterLowerThan;
    std::
    __sort<bool(*&)(common::BasicBox<int>const&,common::BasicBox<int>const&),common::BasicBox<int>*>
              (pBVar2,pBVar3,(_func_bool_BasicBox_ptr_BasicBox_ptr *)&local_38);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ZoneVerticalDelimiters_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139072-139115 @ 0009f800
  // original_name: ZoneVerticalDelimiters
  #if 0
  ZoneVerticalDelimiters * 
  ZoneVerticalDelimiters::ZoneVerticalDelimiters(ZoneVerticalDelimiters *this,vector *param_1)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    BasicBox *pBVar3;
    size_t sVar4;
    code *pcStack_38;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 == 0) {
      pBVar3 = (BasicBox *)0x0;
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      if ((std::uint64_t)((long)uVar1 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pBVar2 = operator_new(uVar1);
      *(BasicBox **)this = pBVar2;
      *(BasicBox **)(this + 8) = pBVar2;
      *(BasicBox **)(this + 0x10) = pBVar2 + ((long)uVar1 >> 4) * 0x10;
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      pBVar3 = pBVar2;
      if (0 < (long)sVar4) {
        _memcpy(pBVar2,*(void **)param_1,sVar4);
        pBVar3 = pBVar2 + sVar4;
      }
      *(BasicBox **)(this + 8) = pBVar3;
    }
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    pcStack_38 = boxYCenterLowerThan;
    std::
    __sort<bool(*&)(common::BasicBox<int>const&,common::BasicBox<int>const&),common::BasicBox<int>*>
              (pBVar2,pBVar3,(_func_bool_BasicBox_ptr_BasicBox_ptr *)&pcStack_38);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t operator_fn_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139124-139165 @ 0009f804
  // original_name: operator==
  #if 0
  std::uint64_t 
  ZoneVerticalDelimiters::operator==(ZoneVerticalDelimiters *this,ZoneVerticalDelimiters *param_1)

  {
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    
    piVar1 = *(int **)this;
    piVar2 = *(int **)param_1;
    if ((long)*(int **)(this + 8) - (long)piVar1 == *(long *)(param_1 + 8) - (long)piVar2) {
      piVar3 = *(int **)(this + 0x18);
      piVar4 = *(int **)(param_1 + 0x18);
      if ((long)*(int **)(this + 0x20) - (long)piVar3 == *(long *)(param_1 + 0x20) - (long)piVar4) {
        for (; piVar1 != *(int **)(this + 8); piVar1 = piVar1 + 4) {
          if (*piVar1 != *piVar2) {
            return 0;
          }
          if (piVar1[1] != piVar2[1]) {
            return 0;
          }
          if (piVar1[2] != piVar2[2]) {
            return 0;
          }
          if (piVar1[3] != piVar2[3]) {
            return 0;
          }
          piVar2 = piVar2 + 4;
        }
        while( true ) {
          if (piVar3 == *(int **)(this + 0x20)) {
            return 1;
          }
          if (*piVar3 != *piVar4) break;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add_zone_id() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139174-139230 @ 0009f8c4
  // original_name: add_zone_id
  #if 0
  void  ZoneVerticalDelimiters::add_zone_id(ZoneVerticalDelimiters *this,int param_1)

  {
    std::uint64_t uVar1;
    int *piVar2;
    void *pvVar3;
    long lVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    size_t sVar7;
    
    piVar2 = *(int **)(this + 0x20);
    if (piVar2 == *(int **)(this + 0x28)) {
      pvVar6 = *(void **)(this + 0x18);
      sVar7 = (long)piVar2 - (long)pvVar6;
      uVar1 = ((long)sVar7 >> 2) + 1;
      if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar4 = (long)*(int **)(this + 0x28) - (long)pvVar6;
      uVar5 = lVar4 >> 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar4 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(this + 0x18));
        }
        pvVar3 = operator_new(uVar1 << 2);
      }
      piVar2 = (int *)((long)pvVar3 + ((long)sVar7 >> 2) * 4);
      *piVar2 = param_1;
      if (0 < (long)sVar7) {
        _memcpy(pvVar3,pvVar6,sVar7);
      }
      *(void **)(this + 0x18) = pvVar3;
      *(int **)(this + 0x20) = piVar2 + 1;
      *(void **)(this + 0x28) = (void *)((long)pvVar3 + uVar1 * 4);
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
        return;
      }
    }
    else {
      *piVar2 = param_1;
      *(int **)(this + 0x20) = piVar2 + 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_merged_delimiters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139240-139337 @ 0009f9c0
  // original_name: get_merged_delimiters
  #if 0
  void 
  ZoneVerticalDelimiters::get_merged_delimiters
            (ZoneVerticalDelimiters *this,ZoneVerticalDelimiters *param_1,
            ZoneVerticalDelimiters *param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    int iVar3;
    char *pcVar4;
    void *pvVar5;
    size_t sVar6;
    ZoneVerticalDelimiters *in_x8;
    long lVar7;
    int *piVar8;
    long lVar9;
    std::uint64_t uVar10;
    void *pvVar11;
    double dVar12;
    double dVar13;
    
    lVar7 = *(long *)(this + 8);
    piVar8 = *(int **)param_1;
    dVar12 = (double)(long)piVar8[1];
    if ((double)(long)piVar8[1] <= (double)(long)*(int *)(lVar7 + -0xc)) {
      dVar12 = (double)(long)*(int *)(lVar7 + -0xc);
    }
    dVar13 = (double)(long)piVar8[3];
    if ((double)(long)*(int *)(lVar7 + -4) <= (double)(long)piVar8[3]) {
      dVar13 = (double)(long)*(int *)(lVar7 + -4);
    }
    iVar2 = piVar8[2];
    if (piVar8[2] <= *(int *)(lVar7 + -8)) {
      iVar2 = *(int *)(lVar7 + -8);
    }
    iVar3 = *piVar8;
    if (*(int *)(lVar7 + -0x10) <= *piVar8) {
      iVar3 = *(int *)(lVar7 + -0x10);
    }
    pcVar4 = (char *)ZoneVerticalDelimiters(in_x8,this);
    lVar7 = *(long *)(in_x8 + 8);
    lVar9 = lVar7 + -0x10;
    *(long *)(in_x8 + 8) = lVar9;
    if (lVar9 == *(long *)(in_x8 + 0x10)) {
      pvVar11 = *(void **)in_x8;
      sVar6 = lVar9 - (long)pvVar11;
      uVar1 = ((long)sVar6 >> 4) + 1;
      if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar7 = *(long *)(in_x8 + 0x10) - (long)pvVar11;
      uVar10 = lVar7 >> 3;
      if (uVar1 <= uVar10) {
        uVar1 = uVar10;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar7 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar4);
        }
        pvVar5 = operator_new(uVar1 << 4);
      }
      piVar8 = (int *)((long)pvVar5 + ((long)sVar6 >> 4) * 0x10);
      *piVar8 = iVar3;
      piVar8[1] = (int)dVar12;
      piVar8[2] = iVar2;
      piVar8[3] = (int)dVar13;
      if (0 < (long)sVar6) {
        _memcpy(pvVar5,pvVar11,sVar6);
      }
      *(void **)in_x8 = pvVar5;
      *(int **)(in_x8 + 8) = piVar8 + 4;
      *(void **)(in_x8 + 0x10) = (void *)((long)pvVar5 + uVar1 * 0x10);
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
    }
    else {
      *(int *)(lVar7 + -0x10) = iVar3;
      *(int *)(lVar7 + -0xc) = (int)dVar12;
      *(int *)(lVar7 + -8) = iVar2;
      *(int *)(lVar7 + -4) = (int)dVar13;
      *(long *)(in_x8 + 8) = lVar7;
    }
    std::vector<common::BasicBox<int>,std::allocator<common::BasicBox<int>>>::
    insert<std::__wrap_iter<common::BasicBox<int>const*>>();
    std::vector<int,std::allocator<int>>::insert<std::__wrap_iter<int_const*>>
              ((vector<int,std::allocator<int>> *)(in_x8 + 0x18),*(std::uint64_t *)(in_x8 + 0x20),
               *(std::uint64_t *)(param_1 + 0x18),*(std::uint64_t *)(param_1 + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t is_right_delimiter_of_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139479-139496 @ 0009fdd0
  // original_name: is_right_delimiter_of_zone
  #if 0
  std::uint64_t 
  ZoneVerticalDelimiters::is_right_delimiter_of_zone
            (ZoneVerticalDelimiters *this,int param_1,int param_2)

  {
    long lVar1;
    
    lVar1 = *(long *)this;
    while( true ) {
      if (lVar1 == *(long *)(this + 8)) {
        return 0;
      }
      if (((param_2 <= *(int *)(lVar1 + 8)) && (param_1 <= *(int *)(lVar1 + 4))) &&
         (*(int *)(lVar1 + 0xc) <= param_1)) break;
      lVar1 = lVar1 + 0x10;
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t is_left_delimiter_of_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139505-139522 @ 0009fe1c
  // original_name: is_left_delimiter_of_zone
  #if 0
  std::uint64_t 
  ZoneVerticalDelimiters::is_left_delimiter_of_zone
            (ZoneVerticalDelimiters *this,int param_1,int param_2)

  {
    long lVar1;
    
    lVar1 = *(long *)this;
    while( true ) {
      if (lVar1 == *(long *)(this + 8)) {
        return 0;
      }
      if (((*(int *)(lVar1 + 8) <= param_2) && (param_1 <= *(int *)(lVar1 + 4))) &&
         (*(int *)(lVar1 + 0xc) <= param_1)) break;
      lVar1 = lVar1 + 0x10;
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ZoneHorizontalDelimiters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139532-139575 @ 0009fe68
  // original_name: ZoneHorizontalDelimiters
  #if 0
  ZoneHorizontalDelimiters * 
  ZoneHorizontalDelimiters::ZoneHorizontalDelimiters(ZoneHorizontalDelimiters *this,vector *param_1)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    BasicBox *pBVar3;
    size_t sVar4;
    code *local_38;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 == 0) {
      pBVar3 = (BasicBox *)0x0;
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      if ((std::uint64_t)((long)uVar1 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pBVar2 = operator_new(uVar1);
      *(BasicBox **)this = pBVar2;
      *(BasicBox **)(this + 8) = pBVar2;
      *(BasicBox **)(this + 0x10) = pBVar2 + ((long)uVar1 >> 4) * 0x10;
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      pBVar3 = pBVar2;
      if (0 < (long)sVar4) {
        _memcpy(pBVar2,*(void **)param_1,sVar4);
        pBVar3 = pBVar2 + sVar4;
      }
      *(BasicBox **)(this + 8) = pBVar3;
    }
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    local_38 = boxXCenterLowerThan;
    std::
    __sort<bool(*&)(common::BasicBox<int>const&,common::BasicBox<int>const&),common::BasicBox<int>*>
              (pBVar2,pBVar3,(_func_bool_BasicBox_ptr_BasicBox_ptr *)&local_38);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ZoneHorizontalDelimiters_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139585-139628 @ 0009ff90
  // original_name: ZoneHorizontalDelimiters
  #if 0
  ZoneHorizontalDelimiters * 
  ZoneHorizontalDelimiters::ZoneHorizontalDelimiters(ZoneHorizontalDelimiters *this,vector *param_1)

  {
    std::uint64_t uVar1;
    BasicBox *pBVar2;
    BasicBox *pBVar3;
    size_t sVar4;
    code *pcStack_38;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 == 0) {
      pBVar3 = (BasicBox *)0x0;
      pBVar2 = (BasicBox *)0x0;
    }
    else {
      if ((std::uint64_t)((long)uVar1 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pBVar2 = operator_new(uVar1);
      *(BasicBox **)this = pBVar2;
      *(BasicBox **)(this + 8) = pBVar2;
      *(BasicBox **)(this + 0x10) = pBVar2 + ((long)uVar1 >> 4) * 0x10;
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      pBVar3 = pBVar2;
      if (0 < (long)sVar4) {
        _memcpy(pBVar2,*(void **)param_1,sVar4);
        pBVar3 = pBVar2 + sVar4;
      }
      *(BasicBox **)(this + 8) = pBVar3;
    }
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    pcStack_38 = boxXCenterLowerThan;
    std::
    __sort<bool(*&)(common::BasicBox<int>const&,common::BasicBox<int>const&),common::BasicBox<int>*>
              (pBVar2,pBVar3,(_func_bool_BasicBox_ptr_BasicBox_ptr *)&pcStack_38);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t operator_fn_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139637-139679 @ 0009ff94
  // original_name: operator==
  #if 0
  std::uint64_t 
  ZoneHorizontalDelimiters::operator==
            (ZoneHorizontalDelimiters *this,ZoneHorizontalDelimiters *param_1)

  {
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    
    piVar1 = *(int **)this;
    piVar2 = *(int **)param_1;
    if ((long)*(int **)(this + 8) - (long)piVar1 == *(long *)(param_1 + 8) - (long)piVar2) {
      piVar3 = *(int **)(this + 0x18);
      piVar4 = *(int **)(param_1 + 0x18);
      if ((long)*(int **)(this + 0x20) - (long)piVar3 == *(long *)(param_1 + 0x20) - (long)piVar4) {
        for (; piVar1 != *(int **)(this + 8); piVar1 = piVar1 + 4) {
          if (*piVar1 != *piVar2) {
            return 0;
          }
          if (piVar1[1] != piVar2[1]) {
            return 0;
          }
          if (piVar1[2] != piVar2[2]) {
            return 0;
          }
          if (piVar1[3] != piVar2[3]) {
            return 0;
          }
          piVar2 = piVar2 + 4;
        }
        while( true ) {
          if (piVar3 == *(int **)(this + 0x20)) {
            return 1;
          }
          if (*piVar3 != *piVar4) break;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add_zone_id_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139688-139744 @ 000a0054
  // original_name: add_zone_id
  #if 0
  void  ZoneHorizontalDelimiters::add_zone_id(ZoneHorizontalDelimiters *this,int param_1)

  {
    std::uint64_t uVar1;
    int *piVar2;
    void *pvVar3;
    long lVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    size_t sVar7;
    
    piVar2 = *(int **)(this + 0x20);
    if (piVar2 == *(int **)(this + 0x28)) {
      pvVar6 = *(void **)(this + 0x18);
      sVar7 = (long)piVar2 - (long)pvVar6;
      uVar1 = ((long)sVar7 >> 2) + 1;
      if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar4 = (long)*(int **)(this + 0x28) - (long)pvVar6;
      uVar5 = lVar4 >> 1;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar4 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(this + 0x18));
        }
        pvVar3 = operator_new(uVar1 << 2);
      }
      piVar2 = (int *)((long)pvVar3 + ((long)sVar7 >> 2) * 4);
      *piVar2 = param_1;
      if (0 < (long)sVar7) {
        _memcpy(pvVar3,pvVar6,sVar7);
      }
      *(void **)(this + 0x18) = pvVar3;
      *(int **)(this + 0x20) = piVar2 + 1;
      *(void **)(this + 0x28) = (void *)((long)pvVar3 + uVar1 * 4);
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
        return;
      }
    }
    else {
      *piVar2 = param_1;
      *(int **)(this + 0x20) = piVar2 + 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_merged_delimiters_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139754-139851 @ 000a0150
  // original_name: get_merged_delimiters
  #if 0
  void 
  ZoneHorizontalDelimiters::get_merged_delimiters
            (ZoneHorizontalDelimiters *this,ZoneHorizontalDelimiters *param_1,
            ZoneHorizontalDelimiters *param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    int iVar3;
    char *pcVar4;
    void *pvVar5;
    size_t sVar6;
    ZoneHorizontalDelimiters *in_x8;
    long lVar7;
    int *piVar8;
    long lVar9;
    std::uint64_t uVar10;
    void *pvVar11;
    double dVar12;
    double dVar13;
    
    lVar7 = *(long *)(this + 8);
    piVar8 = *(int **)param_1;
    dVar12 = (double)(long)*piVar8;
    if ((double)(long)*piVar8 <= (double)(long)*(int *)(lVar7 + -0x10)) {
      dVar12 = (double)(long)*(int *)(lVar7 + -0x10);
    }
    dVar13 = (double)(long)piVar8[2];
    if ((double)(long)*(int *)(lVar7 + -8) <= (double)(long)piVar8[2]) {
      dVar13 = (double)(long)*(int *)(lVar7 + -8);
    }
    iVar2 = piVar8[3];
    if (piVar8[3] <= *(int *)(lVar7 + -4)) {
      iVar2 = *(int *)(lVar7 + -4);
    }
    iVar3 = piVar8[1];
    if (*(int *)(lVar7 + -0xc) <= piVar8[1]) {
      iVar3 = *(int *)(lVar7 + -0xc);
    }
    pcVar4 = (char *)ZoneHorizontalDelimiters(in_x8,this);
    lVar7 = *(long *)(in_x8 + 8);
    lVar9 = lVar7 + -0x10;
    *(long *)(in_x8 + 8) = lVar9;
    if (lVar9 == *(long *)(in_x8 + 0x10)) {
      pvVar11 = *(void **)in_x8;
      sVar6 = lVar9 - (long)pvVar11;
      uVar1 = ((long)sVar6 >> 4) + 1;
      if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar7 = *(long *)(in_x8 + 0x10) - (long)pvVar11;
      uVar10 = lVar7 >> 3;
      if (uVar1 <= uVar10) {
        uVar1 = uVar10;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar7 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar4);
        }
        pvVar5 = operator_new(uVar1 << 4);
      }
      piVar8 = (int *)((long)pvVar5 + ((long)sVar6 >> 4) * 0x10);
      *piVar8 = (int)dVar12;
      piVar8[1] = iVar3;
      piVar8[2] = (int)dVar13;
      piVar8[3] = iVar2;
      if (0 < (long)sVar6) {
        _memcpy(pvVar5,pvVar11,sVar6);
      }
      *(void **)in_x8 = pvVar5;
      *(int **)(in_x8 + 8) = piVar8 + 4;
      *(void **)(in_x8 + 0x10) = (void *)((long)pvVar5 + uVar1 * 0x10);
      if (pvVar11 != (void *)0x0) {
        operator_delete(pvVar11);
      }
    }
    else {
      *(int *)(lVar7 + -0x10) = (int)dVar12;
      *(int *)(lVar7 + -0xc) = iVar3;
      *(int *)(lVar7 + -8) = (int)dVar13;
      *(int *)(lVar7 + -4) = iVar2;
      *(long *)(in_x8 + 8) = lVar7;
    }
    std::vector<common::BasicBox<int>,std::allocator<common::BasicBox<int>>>::
    insert<std::__wrap_iter<common::BasicBox<int>const*>>();
    std::vector<int,std::allocator<int>>::insert<std::__wrap_iter<int_const*>>
              ((vector<int,std::allocator<int>> *)(in_x8 + 0x18),*(std::uint64_t *)(in_x8 + 0x20),
               *(std::uint64_t *)(param_1 + 0x18),*(std::uint64_t *)(param_1 + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t is_top_delimiter_of_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139860-139876 @ 000a035c
  // original_name: is_top_delimiter_of_zone
  #if 0
  std::uint64_t 
  ZoneHorizontalDelimiters::is_top_delimiter_of_zone
            (ZoneHorizontalDelimiters *this,int param_1,int param_2)

  {
    int *piVar1;
    
    piVar1 = *(int **)this;
    while( true ) {
      if (piVar1 == *(int **)(this + 8)) {
        return 0;
      }
      if (((piVar1[3] <= param_1) && (param_2 <= *piVar1)) && (piVar1[2] <= param_2)) break;
      piVar1 = piVar1 + 4;
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t is_bottom_delimiter_of_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139885-139901 @ 000a03a8
  // original_name: is_bottom_delimiter_of_zone
  #if 0
  std::uint64_t 
  ZoneHorizontalDelimiters::is_bottom_delimiter_of_zone
            (ZoneHorizontalDelimiters *this,int param_1,int param_2)

  {
    int *piVar1;
    
    piVar1 = *(int **)this;
    while( true ) {
      if (piVar1 == *(int **)(this + 8)) {
        return 0;
      }
      if (((param_1 <= piVar1[3]) && (param_2 <= *piVar1)) && (piVar1[2] <= param_2)) break;
      piVar1 = piVar1 + 4;
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139911-139920 @ 000a03f4
  // original_name: __throw_length_error
  #if 0
  void std::__throw_length_error(char *param_1)

  {
    std::uint8_t auVar1 [16];
    
    auVar1 = ___cxa_allocate_exception(0x10);
    length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void length_error_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139929-139940 @ 000a0440
  // original_name: length_error
  #if 0
  void  std::length_error::length_error(length_error *this,char *param_1)

  {
    long *plVar1;
    
    plVar1 = (long *)std::logic_error::logic_error
                               ((logic_error *)this,
                                "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                               );
    *plVar1 = (long)(PTR_vtable_00bf8670 + 0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_0_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139947-139953 @ 000a046c
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void *param_1,long param_2)

  {
    *(void **)(param_2 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t ZoneOrdering() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:139963-140298 @ 000a0478
  // original_name: ZoneOrdering
  #if 0
  ZoneOrdering * 
  ZoneOrdering::ZoneOrdering
            (ZoneOrdering *this,DrsListT *param_1,DrsListT *param_2,DrsListT *param_3,
            std::uint64_t param_4,std::uint64_t param_6,std::uint64_t param_7,std::uint64_t param_8_00,
            std::uint64_t param_8,std::uint64_t param_9)

  {
    bool bVar1;
    int iVar2;
    int *piVar3;
    int *piVar4;
    std::uint32_t uVar5;
    int iVar6;
    long lVar7;
    std::uint64_t uVar8;
    char *pcVar9;
    void *pvVar10;
    std::uint64_t *puVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    void *pvVar18;
    long lVar19;
    size_t sVar20;
    void *local_128 [2];
    std::uint64_t *local_118;
    void *local_100;
    void *local_f8;
    void *local_e8;
    void *local_e0;
    int local_b8 [5];
    int local_a4;
    int *local_a0;
    int *local_98;
    int *local_90;
    int local_88;
    int local_84;
    std::uint64_t local_80;
    int local_78;
    int iStack_74;
    int local_70;
    int aiStack_6c [3];
    
    lVar7 = common::BasicImage::BasicImage
                      ((BasicImage *)this,param_4,param_7,param_6,param_8_00,1,300,300);
    *(std::uint64_t *)(lVar7 + 0x80) = 0;
    *(std::uint64_t *)(lVar7 + 0x78) = 0;
    *(std::uint32_t *)(lVar7 + 0x40) = (std::uint32_t)param_9;
    *(std::uint64_t *)(lVar7 + 0x50) = 0;
    *(std::uint64_t *)(lVar7 + 0x48) = 0;
    *(std::uint64_t *)(lVar7 + 200) = 0;
    *(std::uint64_t *)(lVar7 + 0xd0) = 0;
    *(std::uint64_t *)(lVar7 + 0xd8) = 0;
    *(std::uint64_t *)(lVar7 + 0x60) = 0;
    *(std::uint64_t *)(lVar7 + 0x58) = 0;
    *(std::uint64_t *)(lVar7 + 0x70) = 0;
    *(std::uint64_t *)(lVar7 + 0x68) = 0;
    *(std::uint64_t *)(lVar7 + 0x90) = 0;
    *(std::uint64_t *)(lVar7 + 0x88) = 0;
    *(std::uint64_t *)(lVar7 + 0xa0) = 0;
    *(std::uint64_t *)(lVar7 + 0x98) = 0;
    *(std::uint64_t *)(lVar7 + 0xb0) = 0;
    *(std::uint64_t *)(lVar7 + 0xa8) = 0;
    *(std::uint64_t *)(lVar7 + 0xb9) = 0;
    *(std::uint64_t *)(lVar7 + 0xb1) = 0;
    uVar8 = drs_sg_get_zone_first(param_1);
    local_88 = (int)param_7;
    local_84 = (int)param_6;
    local_80 = 0;
    uVar5 = (std::uint32_t)uVar8;
    while (uVar5 != 0xffffffff) {
      iVar12 = (int)uVar8;
      drs_sg_get_zone_coordinates(param_1,iVar12,aiStack_6c,&local_70,&iStack_74,&local_78);
      iVar6 = drs_sg_get_zone_first_side(param_1,iVar12);
      local_a0 = (int *)0x0;
      local_98 = (int *)0x0;
      local_90 = (int *)0x0;
      for (; iVar6 != -1; iVar6 = drs_sg_get_side_next_in_zone(param_2,iVar6)) {
        pcVar9 = (char *)drs_sg_get_side_coordinates
                                   (param_2,iVar6,&local_a4,(int *)local_128,local_b8);
        piVar3 = local_98;
        piVar4 = local_a0;
        iVar13 = local_a4;
        bVar1 = local_b8[0] <= (int)local_128[0];
        iVar15 = local_b8[0];
        iVar14 = (int)local_128[0];
        if (local_b8[0] <= (int)local_128[0]) {
          iVar15 = (int)local_128[0];
          iVar14 = local_b8[0];
        }
        if (local_98 < local_90) {
          *local_98 = local_a4;
          local_98[1] = iVar14;
          local_98[2] = iVar15;
          *(bool *)(local_98 + 3) = bVar1;
          local_98 = local_98 + 4;
        }
        else {
          lVar19 = (long)local_98 - (long)local_a0 >> 4;
          uVar17 = lVar19 + 1;
          if (uVar17 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar16 = (long)local_90 - (long)local_a0 >> 3;
          if (uVar17 <= uVar16) {
            uVar17 = uVar16;
          }
          if (0x7fffffffffffffe < (std::uint64_t)((long)local_90 - (long)local_a0 >> 4)) {
            uVar17 = 0xfffffffffffffff;
          }
          if (uVar17 == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            if (uVar17 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar9);
            }
            pvVar10 = operator_new(uVar17 << 4);
          }
          local_a0 = (int *)((long)pvVar10 + lVar19 * 0x10);
          *local_a0 = iVar13;
          local_a0[1] = iVar14;
          local_90 = (int *)((long)pvVar10 + uVar17 * 0x10);
          local_a0[2] = iVar15;
          *(bool *)(local_a0 + 3) = bVar1;
          local_98 = local_a0 + 4;
          if (piVar3 != piVar4) {
            lVar19 = 0;
            do {
              *(std::uint64_t *)((long)local_a0 + lVar19 + -0x10) =
                   *(std::uint64_t *)((long)piVar3 + lVar19 + -0x10);
              *(std::uint32_t *)((long)local_a0 + lVar19 + -8) =
                   *(std::uint32_t *)((long)piVar3 + lVar19 + -8);
              *(std::uint8_t *)((long)local_a0 + lVar19 + -4) =
                   *(std::uint8_t *)((long)piVar3 + lVar19 + -4);
              lVar19 = lVar19 + -0x10;
            } while ((long)piVar4 - (long)piVar3 != lVar19);
            local_a0 = (int *)((long)local_a0 + lVar19);
            piVar3 = piVar4;
          }
          if (piVar3 != (int *)0x0) {
            operator_delete(piVar3);
          }
        }
      }
      local_b8[0] = local_70;
      if (local_70 <= aiStack_6c[0]) {
        local_b8[0] = aiStack_6c[0];
      }
      Zone::Zone((Zone *)local_128,uVar8,&local_a0,local_b8,
                 *(char *)(*(long *)(param_1 + 0x40) + (long)iVar12 * 0x7c + 0x3d) == '\0',
                 param_8._4_4_ != 0,param_9._4_4_,&local_88);
      std::vector<Zone,std::allocator<Zone>>::push_back
                ((vector<Zone,std::allocator<Zone>> *)(lVar7 + 0x48),(Zone *)local_128);
      uVar5 = *(std::uint32_t *)(*(long *)param_1 + (long)iVar12 * 0xc + 4);
      uVar8 = (std::uint64_t)uVar5;
      if (local_e8 != (void *)0x0) {
        local_e0 = local_e8;
        operator_delete(local_e8);
      }
      pvVar10 = local_128[0];
      puVar11 = local_118;
      if (local_100 != (void *)0x0) {
        local_f8 = local_100;
        operator_delete(local_100);
        pvVar10 = local_128[0];
        puVar11 = local_118;
      }
      while (puVar11 != (void *)0x0) {
        pvVar18 = (void *)*puVar11;
        local_128[0] = pvVar10;
        operator_delete(puVar11);
        pvVar10 = local_128[0];
        puVar11 = pvVar18;
      }
      local_128[0] = (void *)0x0;
      if (pvVar10 != (void *)0x0) {
        operator_delete(pvVar10);
      }
      if (local_a0 != (int *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
    }
    iVar6 = drs_sg_get_gshape_first(param_3);
    do {
      if (iVar6 == -1) {
        initialize(this);
        return this;
      }
      pcVar9 = (char *)drs_sg_get_gshape_coordinates
                                 (param_3,iVar6,(int *)local_128,(int *)&local_a0,local_b8,&local_a4);
      iVar13 = local_a4;
      iVar15 = (int)local_a0;
      iVar12 = (int)local_128[0];
      iVar14 = local_b8[0];
      switch(param_9._4_4_) {
      case 0:
        break;
      case 1:
        iVar12 = ((int)local_80 - local_80._4_4_) + local_b8[0];
        iVar14 = (local_88 + local_80._4_4_) - (int)local_128[0];
        iVar15 = ((int)local_80 - local_80._4_4_) + local_a4;
        iVar13 = (local_88 + local_80._4_4_) - (int)local_a0;
        break;
      case 2:
        iVar12 = ((int)local_80 + local_88) - (int)local_128[0];
        iVar14 = (local_80._4_4_ + local_84) - local_b8[0];
        iVar15 = ((int)local_80 + local_88) - (int)local_a0;
        iVar13 = (local_80._4_4_ + local_84) - local_a4;
        break;
      case 3:
        iVar12 = (local_84 + (int)local_80) - local_b8[0];
        iVar14 = (local_80._4_4_ - (int)local_80) + (int)local_128[0];
        iVar15 = (local_84 + (int)local_80) - local_a4;
        iVar13 = (local_80._4_4_ - (int)local_80) + (int)local_a0;
        break;
      default:
        puVar11 = (std::uint64_t *)___cxa_allocate_exception(8);
        *puVar11 = "error, std::uint8_t rotation";
                      /* WARNING: Subroutine does not return */
        ___cxa_throw(puVar11,PTR_typeinfo_00bf8388,0);
      }
      iVar2 = iVar15;
      if (iVar12 <= iVar15) {
        iVar2 = iVar12;
        iVar12 = iVar15;
      }
      iVar15 = iVar13;
      if (iVar14 <= iVar13) {
        iVar15 = iVar14;
        iVar14 = iVar13;
      }
      if (iVar14 - iVar15 < iVar12 - iVar2) {
        puVar11 = *(std::uint64_t **)(this + 0x68);
        if (puVar11 == *(std::uint64_t **)(this + 0x70)) {
          pvVar10 = *(void **)(lVar7 + 0x60);
          sVar20 = (long)puVar11 - (long)pvVar10;
          uVar8 = ((long)sVar20 >> 4) + 1;
          if (uVar8 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar19 = (long)*(std::uint64_t **)(this + 0x70) - (long)pvVar10;
          uVar17 = lVar19 >> 3;
          if (uVar8 <= uVar17) {
            uVar8 = uVar17;
          }
          if (0x7fffffffffffffe < (std::uint64_t)(lVar19 >> 4)) {
            uVar8 = 0xfffffffffffffff;
          }
          if (uVar8 == 0) {
            pvVar18 = (void *)0x0;
          }
          else {
            if (uVar8 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar9);
            }
            pvVar18 = operator_new(uVar8 << 4);
          }
          puVar11 = (std::uint64_t *)((long)pvVar18 + ((long)sVar20 >> 4) * 0x10);
          *puVar11 = CONCAT44(iVar14,iVar12);
          *(int *)(puVar11 + 1) = iVar2;
          *(int *)((long)puVar11 + 0xc) = iVar15;
          if (0 < (long)sVar20) {
            _memcpy(pvVar18,pvVar10,sVar20);
          }
          *(void **)(this + 0x60) = pvVar18;
          *(std::uint64_t **)(this + 0x68) = puVar11 + 2;
          *(void **)(this + 0x70) = (void *)((long)pvVar18 + uVar8 * 0x10);
  joined_r0x000a0a8c:
          if (pvVar10 != (void *)0x0) {
            operator_delete(pvVar10);
          }
        }
        else {
          *puVar11 = CONCAT44(iVar14,iVar12);
          *(int *)(puVar11 + 1) = iVar2;
          *(int *)((long)puVar11 + 0xc) = iVar15;
          *(std::uint64_t **)(this + 0x68) = puVar11 + 2;
        }
      }
      else {
        puVar11 = *(std::uint64_t **)(this + 0x80);
        if (puVar11 == *(std::uint64_t **)(this + 0x88)) {
          pvVar10 = *(void **)(lVar7 + 0x78);
          sVar20 = (long)puVar11 - (long)pvVar10;
          uVar8 = ((long)sVar20 >> 4) + 1;
          if (uVar8 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar19 = (long)*(std::uint64_t **)(this + 0x88) - (long)pvVar10;
          uVar17 = lVar19 >> 3;
          if (uVar8 <= uVar17) {
            uVar8 = uVar17;
          }
          if (0x7fffffffffffffe < (std::uint64_t)(lVar19 >> 4)) {
            uVar8 = 0xfffffffffffffff;
          }
          if (uVar8 == 0) {
            pvVar18 = (void *)0x0;
          }
          else {
            if (uVar8 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar9);
            }
            pvVar18 = operator_new(uVar8 << 4);
          }
          puVar11 = (std::uint64_t *)((long)pvVar18 + ((long)sVar20 >> 4) * 0x10);
          *puVar11 = CONCAT44(iVar14,iVar12);
          *(int *)(puVar11 + 1) = iVar2;
          *(int *)((long)puVar11 + 0xc) = iVar15;
          if (0 < (long)sVar20) {
            _memcpy(pvVar18,pvVar10,sVar20);
          }
          *(void **)(this + 0x78) = pvVar18;
          *(std::uint64_t **)(this + 0x80) = puVar11 + 2;
          *(void **)(this + 0x88) = (void *)((long)pvVar18 + uVar8 * 0x10);
          goto joined_r0x000a0a8c;
        }
        *puVar11 = CONCAT44(iVar14,iVar12);
        *(int *)(puVar11 + 1) = iVar2;
        *(int *)((long)puVar11 + 0xc) = iVar15;
        *(std::uint64_t **)(this + 0x80) = puVar11 + 2;
      }
      iVar6 = drs_sg_get_gshape_next(param_3,iVar6);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void push_back_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:140307-140442 @ 000a0d74
  // original_name: push_back
  #if 0
  void 
  std::vector<Zone,std::allocator<Zone>>::push_back
            (vector<Zone,std::allocator<Zone>> *this,Zone *param_1)

  {
    long lVar1;
    Zone *pZVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    long lVar5;
    std::uint64_t uVar6;
    long lVar7;
    long lVar8;
    long lVar9;
    std::uint64_t uVar10;
    long lVar11;
    std::uint64_t uVar12;
    void *local_58;
    Zone *local_50;
    Zone *local_48;
    void *local_40;
    vector<Zone,std::allocator<Zone>> *pvStack_38;
    
    pZVar2 = *(Zone **)(this + 8);
    if (pZVar2 == *(Zone **)(this + 0x10)) {
      lVar7 = (long)pZVar2 - *(long *)this >> 4;
      uVar10 = lVar7 * 0x6db6db6db6db6db7 + 1;
      if (0x249249249249249 < uVar10) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvStack_38 = this + 0x10;
      lVar5 = (long)*(Zone **)(this + 0x10) - *(long *)this >> 4;
      uVar6 = lVar5 * -0x2492492492492492;
      if (uVar10 <= uVar6) {
        uVar10 = uVar6;
      }
      if (0x124924924924923 < (std::uint64_t)(lVar5 * 0x6db6db6db6db6db7)) {
        uVar10 = 0x249249249249249;
      }
      local_40 = (void *)0x0;
      if (uVar10 == 0) {
        local_58 = (void *)0x0;
      }
      else {
        if (0x249249249249249 < uVar10) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        local_58 = operator_new(uVar10 * 0x70);
      }
      local_50 = (Zone *)((long)local_58 + lVar7 * 0x10);
      local_40 = (void *)((long)local_58 + uVar10 * 0x70);
      local_48 = local_50;
      Zone::Zone(local_50,param_1);
      pZVar2 = local_48 + 0x70;
      local_58 = *(void **)this;
      lVar7 = *(long *)(this + 8);
      local_48 = local_58;
      if ((void *)lVar7 != local_58) {
        lVar5 = 0;
        do {
          lVar1 = lVar7 + lVar5;
          lVar8 = *(long *)(lVar1 + -0x70);
          *(std::uint64_t *)(lVar1 + -0x70) = 0;
          *(long *)(local_50 + -0x70) = lVar8;
          *(std::uint64_t *)(local_50 + -0x68) = *(std::uint64_t *)(lVar1 + -0x68);
          *(std::uint64_t *)(lVar1 + -0x68) = 0;
          lVar9 = *(long *)(lVar1 + -0x60);
          *(long *)(local_50 + -0x60) = lVar9;
          lVar11 = *(long *)(lVar1 + -0x58);
          *(long *)(local_50 + -0x58) = lVar11;
          *(std::uint32_t *)(local_50 + -0x50) = *(std::uint32_t *)(lVar1 + -0x50);
          if (lVar11 != 0) {
            uVar10 = *(std::uint64_t *)(lVar9 + 8);
            uVar6 = *(std::uint64_t *)(local_50 + -0x68);
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar10 = uVar6 - 1 & uVar10;
            }
            else if (uVar6 <= uVar10) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar10 / uVar6;
              }
              uVar10 = uVar10 - uVar3 * uVar6;
            }
            *(Zone **)(lVar8 + uVar10 * 8) = local_50 + -0x60;
            *(std::uint64_t *)(lVar7 + lVar5 + -0x60) = 0;
            *(std::uint64_t *)(lVar7 + lVar5 + -0x58) = 0;
          }
          *(std::uint64_t *)(local_50 + -0x48) = 0;
          *(std::uint64_t *)(local_50 + -0x40) = 0;
          *(std::uint64_t *)(local_50 + -0x38) = 0;
          uVar4 = *(std::uint64_t *)(lVar1 + -0x48);
          *(std::uint64_t *)(local_50 + -0x40) = *(std::uint64_t *)(lVar1 + -0x40);
          *(std::uint64_t *)(local_50 + -0x48) = uVar4;
          *(std::uint64_t *)(local_50 + -0x38) = *(std::uint64_t *)(lVar1 + -0x38);
          *(std::uint64_t *)(lVar1 + -0x48) = 0;
          *(std::uint64_t *)(lVar1 + -0x40) = 0;
          *(std::uint64_t *)(lVar1 + -0x38) = 0;
          *(std::uint64_t *)(local_50 + -0x30) = 0;
          *(std::uint64_t *)(local_50 + -0x28) = 0;
          *(std::uint64_t *)(local_50 + -0x20) = 0;
          uVar4 = *(std::uint64_t *)(lVar1 + -0x30);
          *(std::uint64_t *)(local_50 + -0x28) = *(std::uint64_t *)(lVar1 + -0x28);
          *(std::uint64_t *)(local_50 + -0x30) = uVar4;
          *(std::uint64_t *)(local_50 + -0x20) = *(std::uint64_t *)(lVar1 + -0x20);
          *(std::uint64_t *)(lVar1 + -0x30) = 0;
          *(std::uint64_t *)(lVar1 + -0x28) = 0;
          *(std::uint64_t *)(lVar1 + -0x20) = 0;
          uVar12 = *(std::uint64_t *)(lVar1 + -0x10);
          uVar4 = *(std::uint64_t *)(lVar1 + -0x18);
          *(std::uint64_t *)(local_50 + -10) = *(std::uint64_t *)(lVar1 + -10);
          *(std::uint64_t *)(local_50 + -0x10) = uVar12;
          *(std::uint64_t *)(local_50 + -0x18) = uVar4;
          local_50 = local_50 + -0x70;
          lVar5 = lVar5 + -0x70;
        } while ((long)local_58 - lVar7 != lVar5);
        local_58 = *(void **)this;
        local_48 = (Zone *)*(long *)(this + 8);
      }
      *(Zone **)this = local_50;
      *(Zone **)(this + 8) = pZVar2;
      uVar4 = *(std::uint64_t *)(this + 0x10);
      *(void **)(this + 0x10) = local_40;
      local_50 = local_58;
      local_40 = (void *)uVar4;
      __split_buffer<Zone,std::allocator<Zone>&>::~__split_buffer
                ((__split_buffer<Zone,std::allocator<Zone>&> *)&local_58);
    }
    else {
      Zone::Zone(pZVar2,param_1);
      *(Zone **)(this + 8) = pZVar2 + 0x70;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void initialize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:140451-141091 @ 000a0fe8
  // original_name: initialize
  #if 0
  void  ZoneOrdering::initialize(ZoneOrdering *this)

  {
    ZoneOrdering *pZVar1;
    int *piVar2;
    int *piVar3;
    int iVar4;
    int *piVar5;
    int *piVar6;
    ZoneVerticalDelimiters *this_00;
    ZoneHorizontalDelimiters *this_01;
    int iVar7;
    bool bVar8;
    bool bVar9;
    int *piVar10;
    int *extraout_x0;
    char *pcVar11;
    ZoneOrdering *pZVar12;
    void *pvVar13;
    std::uint64_t uVar14;
    long lVar15;
    int *piVar16;
    long lVar17;
    std::uint64_t uVar18;
    std::uint64_t *puVar19;
    int *piVar20;
    std::uint64_t uVar21;
    int *piVar22;
    int iVar23;
    int *piVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int *piVar28;
    int *piVar29;
    int iVar30;
    std::uint64_t *puVar31;
    __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
    *this_02;
    int iVar32;
    int *piVar33;
    std::uint64_t uVar34;
    std::uint64_t *puVar35;
    int iVar36;
    size_t sVar37;
    int *piVar38;
    int *piVar39;
    std::uint64_t uVar40;
    int local_b0;
    std::uint32_t uStack_ac;
    void *local_a8;
    void *local_98;
    void *local_90;
    int *local_80;
    int *local_78;
    int *local_70;
    
    lVar17 = *(long *)(this + 0x48);
    if (*(long *)(this + 0x50) != lVar17) {
      uVar34 = 0;
      pZVar1 = this + 0x20;
      do {
        lVar15 = lVar17 + uVar34 * 0x70;
        piVar2 = (int *)(lVar15 + 0x68);
        local_80 = (int *)0x0;
        local_78 = (int *)0x0;
        local_70 = (int *)0x0;
        if (*(char *)(lVar15 + 0x6c) == '\0') {
          lVar15 = lVar17 + uVar34 * 0x70;
          piVar10 = *(int **)(lVar15 + 0x28);
          piVar16 = *(int **)(lVar15 + 0x30);
          lVar15 = (long)piVar16 - (long)piVar10;
          uVar14 = lVar15 >> 4;
          piVar24 = piVar10;
          if (lVar15 != 0) {
            uVar18 = 0;
            uVar21 = 0;
            iVar23 = piVar10[1];
            iVar25 = piVar10[2];
            iVar36 = *piVar10;
            do {
              iVar26 = *piVar24;
              bVar8 = SBORROW4(iVar26,iVar36);
              iVar32 = iVar26 - iVar36;
              bVar9 = false;
              if (iVar26 == iVar36) {
                iVar26 = piVar24[2];
                bVar8 = SBORROW4(iVar26,iVar25);
                iVar32 = iVar26 - iVar25;
                bVar9 = iVar26 == iVar25;
                iVar26 = iVar36;
              }
              iVar27 = iVar23;
              if (!bVar9 && iVar32 < 0 == bVar8) goto LAB_000a1554;
              while( true ) {
                uVar18 = uVar18 + 1;
                if (uVar14 <= uVar18) {
                  iVar23 = piVar10[1];
                  iVar25 = piVar10[2];
                  iVar36 = *piVar10;
                  uVar18 = 1;
                  piVar28 = piVar10;
                  goto LAB_000a15a4;
                }
                iVar23 = piVar24[5];
                piVar24 = piVar24 + 4;
                if (iVar23 == iVar27) break;
                if (iVar23 < iVar27) {
                  iVar26 = *piVar24;
  LAB_000a1554:
                  iVar36 = iVar26;
                  iVar25 = piVar24[2];
                  uVar21 = uVar18;
                  iVar27 = iVar23;
                }
              }
            } while( true );
          }
  LAB_000a1480:
          if (lVar15 != 0) {
            uVar18 = 0;
            uVar21 = 0;
            iVar23 = piVar10[1];
            iVar25 = piVar10[2];
            iVar36 = *piVar10;
            piVar28 = piVar10;
            do {
              iVar26 = *piVar28;
              bVar8 = SBORROW4(iVar26,iVar36);
              iVar32 = iVar26 - iVar36;
              bVar9 = false;
              if (iVar26 == iVar36) {
                iVar26 = piVar28[1];
                bVar8 = SBORROW4(iVar26,iVar23);
                iVar32 = iVar26 - iVar23;
                bVar9 = iVar26 == iVar23;
                iVar26 = iVar36;
              }
              iVar27 = iVar25;
              if (!bVar9 && iVar32 < 0 == bVar8) goto LAB_000a14d4;
              while( true ) {
                iVar25 = (int)uVar21;
                uVar18 = uVar18 + 1;
                if (uVar14 <= uVar18) goto LAB_000a1600;
                iVar25 = piVar28[6];
                piVar28 = piVar28 + 4;
                if (iVar25 == iVar27) break;
                if (iVar27 <= iVar25) {
                  iVar26 = *piVar28;
  LAB_000a14d4:
                  iVar36 = iVar26;
                  iVar23 = piVar28[1];
                  uVar21 = uVar18;
                  iVar27 = iVar25;
                }
              }
            } while( true );
          }
          iVar25 = 0;
  LAB_000a1600:
          piVar28 = piVar10 + (long)iVar25 * 4 + 4;
          if (uVar14 <= (std::uint64_t)(long)(iVar25 + 1)) {
            piVar28 = piVar10;
          }
          lVar17 = lVar17 + uVar34 * 0x70;
          do {
            iVar36 = *(int *)(lVar17 + 0x5c) - *(int *)(lVar17 + 100);
            iVar23 = *piVar24;
            iVar25 = piVar24[1];
            pZVar12 = this + 0x24;
            if ((*(std::uint32_t *)(this + 0x40) | 2) != 3) {
              pZVar12 = pZVar1;
            }
            iVar26 = *(int *)pZVar12;
            iVar32 = iVar23;
            if (iVar23 < iVar26 && 0 < iVar36) {
              iVar27 = (piVar24[2] - iVar25) / 0x23;
              local_b0 = 0;
              pZVar12 = (ZoneOrdering *)
                        vertical_find_delimiter_inner_loop(this,&local_b0,iVar23,iVar25,piVar24[2]);
              iVar30 = 0;
              if (local_b0 <= iVar27) {
                iVar7 = 1;
                do {
                  iVar30 = iVar7;
                  iVar32 = iVar23 + iVar30;
                  if (iVar26 <= iVar32 || iVar36 <= iVar30) break;
                  local_b0 = 0;
                  pZVar12 = (ZoneOrdering *)
                            vertical_find_delimiter_inner_loop
                                      (this,&local_b0,iVar32,iVar25,piVar24[2]);
                  iVar7 = iVar30 + 1;
                } while (local_b0 <= iVar27);
              }
            }
            else {
              iVar30 = 0;
              pZVar12 = this;
            }
            piVar33 = local_80;
            if ((3 < iVar32 - iVar23 && iVar30 != iVar36) && iVar32 != *(int *)pZVar1) {
              iVar36 = piVar24[2];
              if (local_78 == local_70) {
                sVar37 = (long)local_78 - (long)local_80;
                uVar14 = ((long)sVar37 >> 4) + 1;
                if (uVar14 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                uVar18 = (long)local_70 - (long)local_80 >> 3;
                if (uVar14 <= uVar18) {
                  uVar14 = uVar18;
                }
                if (0x7fffffffffffffe < (std::uint64_t)((long)local_70 - (long)local_80 >> 4)) {
                  uVar14 = 0xfffffffffffffff;
                }
                if (uVar14 == 0) {
                  piVar39 = (int *)0x0;
                }
                else {
                  if (uVar14 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
                    std::__throw_length_error((char *)pZVar12);
                  }
                  piVar39 = operator_new(uVar14 << 4);
                }
                piVar6 = piVar39 + ((long)sVar37 >> 4) * 4;
                *piVar6 = iVar36;
                piVar6[1] = iVar32;
                piVar6[2] = iVar25;
                piVar6[3] = iVar23;
                if (0 < (long)sVar37) {
                  _memcpy(piVar39,piVar33,sVar37);
                }
                local_80 = piVar39;
                local_78 = piVar6 + 4;
                local_70 = piVar39 + uVar14 * 4;
                if (piVar33 != (int *)0x0) {
                  operator_delete(piVar33);
                }
              }
              else {
                *local_78 = iVar36;
                local_78[1] = iVar32;
                local_78[2] = iVar25;
                local_78[3] = iVar23;
                local_78 = local_78 + 4;
              }
            }
            piVar33 = piVar24 + 4;
            piVar24 = piVar10;
            if (piVar33 != piVar16) {
              piVar24 = piVar33;
            }
          } while (piVar28 != piVar24);
          if (local_78 != local_80) {
            ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                      ((ZoneHorizontalDelimiters *)&local_b0,(vector *)&local_80);
            pcVar11 = (char *)ZoneHorizontalDelimiters::add_zone_id
                                        ((ZoneHorizontalDelimiters *)&local_b0,*piVar2);
            this_01 = *(ZoneHorizontalDelimiters **)(this + 0xb0);
            if (this_01 == *(ZoneHorizontalDelimiters **)(this + 0xb8)) {
              lVar17 = (long)this_01 - *(long *)(this + 0xa8) >> 4;
              uVar14 = lVar17 * -0x5555555555555555 + 1;
              if (0x555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              lVar15 = (long)*(ZoneHorizontalDelimiters **)(this + 0xb8) - *(long *)(this + 0xa8) >> 4
              ;
              uVar18 = lVar15 * 0x5555555555555556;
              if (uVar14 <= uVar18) {
                uVar14 = uVar18;
              }
              if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar15 * -0x5555555555555555)) {
                uVar14 = 0x555555555555555;
              }
              if (uVar14 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                if (0x555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar11);
                }
                pvVar13 = operator_new(uVar14 * 0x30);
              }
              lVar15 = ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                                 ((ZoneHorizontalDelimiters *)((long)pvVar13 + lVar17 * 0x10),
                                  (ZoneHorizontalDelimiters *)&local_b0);
              pvVar13 = (void *)((long)pvVar13 + uVar14 * 0x30);
              lVar17 = lVar15 + 0x30;
              puVar31 = *(std::uint64_t **)(this + 0xa8);
              puVar35 = *(std::uint64_t **)(this + 0xb0);
              if (*(std::uint64_t **)(this + 0xb0) == puVar31) {
                *(long *)(this + 0xa8) = lVar15;
                *(long *)(this + 0xb0) = lVar17;
                *(void **)(this + 0xb8) = pvVar13;
              }
              else {
                do {
                  *(std::uint64_t *)(lVar15 + -0x30) = 0;
                  *(std::uint64_t *)(lVar15 + -0x28) = 0;
                  *(std::uint64_t *)(lVar15 + -0x20) = 0;
                  puVar19 = puVar35 + -6;
                  uVar40 = *puVar19;
                  *(std::uint64_t *)(lVar15 + -0x28) = puVar35[-5];
                  *(std::uint64_t *)(lVar15 + -0x30) = uVar40;
                  *(std::uint64_t *)(lVar15 + -0x20) = puVar35[-4];
                  *puVar19 = 0;
                  puVar35[-5] = 0;
                  puVar35[-4] = 0;
                  *(std::uint64_t *)(lVar15 + -0x18) = 0;
                  *(std::uint64_t *)(lVar15 + -0x10) = 0;
                  *(std::uint64_t *)(lVar15 + -8) = 0;
                  uVar40 = puVar35[-3];
                  *(std::uint64_t *)(lVar15 + -0x10) = puVar35[-2];
                  *(std::uint64_t *)(lVar15 + -0x18) = uVar40;
                  *(std::uint64_t *)(lVar15 + -8) = puVar35[-1];
                  puVar35[-3] = 0;
                  puVar35[-2] = 0;
                  puVar35[-1] = 0;
                  lVar15 = lVar15 + -0x30;
                  puVar35 = puVar19;
                } while (puVar31 != puVar19);
                puVar31 = *(std::uint64_t **)(this + 0xa8);
                puVar35 = *(std::uint64_t **)(this + 0xb0);
                *(long *)(this + 0xa8) = lVar15;
                *(long *)(this + 0xb0) = lVar17;
                *(void **)(this + 0xb8) = pvVar13;
                while (puVar19 = puVar35, puVar19 != puVar31) {
                  pvVar13 = (void *)puVar19[-3];
                  if (pvVar13 != (void *)0x0) {
                    puVar19[-2] = pvVar13;
                    operator_delete(pvVar13);
                  }
                  pvVar13 = (void *)puVar19[-6];
                  puVar35 = puVar19 + -6;
                  if (pvVar13 != (void *)0x0) {
                    puVar19[-5] = pvVar13;
                    operator_delete(pvVar13);
                  }
                }
              }
              goto LAB_000a1af4;
            }
            ZoneHorizontalDelimiters::ZoneHorizontalDelimiters
                      (this_01,(ZoneHorizontalDelimiters *)&local_b0);
            *(ZoneHorizontalDelimiters **)(this + 0xb0) = this_01 + 0x30;
            goto LAB_000a1b04;
          }
        }
        else {
          this_02 = (__hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                     *)(lVar17 + uVar34 * 0x70);
          lVar15 = std::
                   __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                   ::find<Side>(this_02,*(Side **)(this_02 + 0x40));
          iVar23 = *(int *)(lVar15 + 0x20);
          lVar15 = lVar17 + uVar34 * 0x70;
          puVar31 = (std::uint64_t *)(lVar15 + 0x28);
          piVar39 = (int *)*puVar31;
          puVar35 = (std::uint64_t *)(lVar15 + 0x30);
          piVar16 = (int *)*puVar35;
          lVar15 = std::
                   __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                   ::find<Side>(this_02,*(Side **)(this_02 + 0x40));
          iVar25 = *(int *)(lVar15 + 0x20);
          piVar33 = (int *)*puVar31;
          piVar28 = (int *)*puVar35;
          piVar10 = (int *)std::
                           __hash_table<std::__hash_value_type<Side,int>,std::__unordered_map_hasher<Side,std::__hash_value_type<Side,int>,std::hash<Side>,true>,std::__unordered_map_equal<Side,std::__hash_value_type<Side,int>,std::equal_to<Side>,true>,std::allocator<std::__hash_value_type<Side,int>>>
                           ::find<Side>(this_02,(Side *)(*(long *)(lVar17 + uVar34 * 0x70 + 0x48) +
                                                        -0x10));
          piVar24 = piVar33;
          if (piVar33 + (long)iVar25 * 4 + 4 != piVar28) {
            piVar24 = piVar33 + (long)iVar25 * 4 + 4;
          }
          piVar20 = (int *)*puVar35;
          piVar22 = (int *)*puVar31;
          piVar6 = piVar22 + (long)piVar10[8] * 4 + 4;
          if ((std::uint64_t)((long)piVar20 - (long)piVar22 >> 4) <= (long)piVar10[8] + 1U) {
            piVar6 = piVar22;
          }
          if ((piVar28 != piVar20 || piVar33 != piVar22) || piVar24 != piVar6) {
            piVar29 = piVar39 + (long)iVar23 * 4;
            lVar17 = lVar17 + uVar34 * 0x70;
            do {
              iVar25 = *(int *)(lVar17 + 0x58) - *(int *)(lVar17 + 0x60);
              iVar23 = piVar29[2];
              iVar36 = iVar23;
              if ((iVar23 != piVar24[1]) && (iVar36 = piVar29[1], piVar24[2] != 0)) {
                iVar36 = iVar23;
              }
              iVar23 = iVar36 + 1;
              iVar26 = *piVar24;
              iVar32 = iVar36 + 2;
              pZVar12 = pZVar1;
              if ((*(std::uint32_t *)(this + 0x40) | 2) != 3) {
                pZVar12 = this + 0x24;
              }
              iVar27 = *(int *)pZVar12;
              if (iVar32 < iVar27 && 0 < iVar25) {
                iVar30 = 0;
                iVar7 = *piVar29;
                do {
                  iVar4 = iVar36 + iVar30;
                  iVar32 = iVar4 + 2;
                  local_b0 = 0;
                  piVar10 = (int *)horizontal_find_delimiter_inner_loop
                                             (this,&local_b0,iVar32,iVar26,*piVar29);
                  if ((iVar7 - iVar26) / 0x23 < local_b0) goto LAB_000a12cc;
                  iVar30 = iVar30 + 1;
                } while ((iVar4 + 3 < iVar27) && (iVar30 < iVar25));
                iVar32 = iVar36 + iVar30 + 2;
              }
              else {
                iVar30 = 0;
              }
  LAB_000a12cc:
              piVar3 = local_80;
              if ((3 < iVar32 - iVar23 && iVar32 != iVar27) && iVar30 != iVar25) {
                iVar25 = *piVar29;
                if (local_78 == local_70) {
                  sVar37 = (long)local_78 - (long)local_80;
                  uVar14 = ((long)sVar37 >> 4) + 1;
                  if (uVar14 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  uVar18 = (long)local_70 - (long)local_80 >> 3;
                  if (uVar14 <= uVar18) {
                    uVar14 = uVar18;
                  }
                  if (0x7fffffffffffffe < (std::uint64_t)((long)local_70 - (long)local_80 >> 4)) {
                    uVar14 = 0xfffffffffffffff;
                  }
                  if (uVar14 == 0) {
                    piVar38 = (int *)0x0;
                  }
                  else {
                    if (uVar14 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error((char *)piVar10);
                    }
                    piVar10 = operator_new(uVar14 << 4);
                    piVar38 = piVar10;
                  }
                  piVar5 = piVar38 + ((long)sVar37 >> 4) * 4;
                  *piVar5 = iVar32;
                  piVar5[1] = iVar25;
                  piVar5[2] = iVar23;
                  piVar5[3] = iVar26;
                  if (0 < (long)sVar37) {
                    piVar10 = _memcpy(piVar38,piVar3,sVar37);
                  }
                  local_80 = piVar38;
                  local_78 = piVar5 + 4;
                  local_70 = piVar38 + uVar14 * 4;
                  if (piVar3 != (int *)0x0) {
                    operator_delete(piVar3);
                    piVar10 = extraout_x0;
                  }
                }
                else {
                  *local_78 = iVar32;
                  local_78[1] = iVar25;
                  local_78[2] = iVar23;
                  local_78[3] = iVar26;
                  local_78 = local_78 + 4;
                }
              }
              piVar3 = piVar24 + 4;
              piVar24 = piVar33;
              if (piVar3 != piVar28) {
                piVar24 = piVar3;
              }
              piVar3 = piVar29 + 4;
              piVar29 = piVar39;
              if (piVar3 != piVar16) {
                piVar29 = piVar3;
              }
            } while (((piVar28 != piVar20) || (piVar33 != piVar22)) || (piVar24 != piVar6));
          }
          if (local_78 != local_80) {
            ZoneVerticalDelimiters::ZoneVerticalDelimiters
                      ((ZoneVerticalDelimiters *)&local_b0,(vector *)&local_80);
            pcVar11 = (char *)ZoneVerticalDelimiters::add_zone_id
                                        ((ZoneVerticalDelimiters *)&local_b0,*piVar2);
            this_00 = *(ZoneVerticalDelimiters **)(this + 0x98);
            if (this_00 == *(ZoneVerticalDelimiters **)(this + 0xa0)) {
              lVar17 = (long)this_00 - *(long *)(this + 0x90) >> 4;
              uVar14 = lVar17 * -0x5555555555555555 + 1;
              if (0x555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              lVar15 = (long)*(ZoneVerticalDelimiters **)(this + 0xa0) - *(long *)(this + 0x90) >> 4;
              uVar18 = lVar15 * 0x5555555555555556;
              if (uVar14 <= uVar18) {
                uVar14 = uVar18;
              }
              if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar15 * -0x5555555555555555)) {
                uVar14 = 0x555555555555555;
              }
              if (uVar14 == 0) {
                pvVar13 = (void *)0x0;
              }
              else {
                if (0x555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar11);
                }
                pvVar13 = operator_new(uVar14 * 0x30);
              }
              lVar15 = ZoneVerticalDelimiters::ZoneVerticalDelimiters
                                 ((ZoneVerticalDelimiters *)((long)pvVar13 + lVar17 * 0x10),
                                  (ZoneVerticalDelimiters *)&local_b0);
              pvVar13 = (void *)((long)pvVar13 + uVar14 * 0x30);
              lVar17 = lVar15 + 0x30;
              puVar31 = *(std::uint64_t **)(this + 0x90);
              puVar35 = *(std::uint64_t **)(this + 0x98);
              if (puVar35 == puVar31) {
                *(long *)(this + 0x90) = lVar15;
                *(long *)(this + 0x98) = lVar17;
                *(void **)(this + 0xa0) = pvVar13;
              }
              else {
                do {
                  *(std::uint64_t *)(lVar15 + -0x30) = 0;
                  *(std::uint64_t *)(lVar15 + -0x28) = 0;
                  *(std::uint64_t *)(lVar15 + -0x20) = 0;
                  puVar19 = puVar35 + -6;
                  uVar40 = *puVar19;
                  *(std::uint64_t *)(lVar15 + -0x28) = puVar35[-5];
                  *(std::uint64_t *)(lVar15 + -0x30) = uVar40;
                  *(std::uint64_t *)(lVar15 + -0x20) = puVar35[-4];
                  *puVar19 = 0;
                  puVar35[-5] = 0;
                  puVar35[-4] = 0;
                  *(std::uint64_t *)(lVar15 + -0x18) = 0;
                  *(std::uint64_t *)(lVar15 + -0x10) = 0;
                  *(std::uint64_t *)(lVar15 + -8) = 0;
                  uVar40 = puVar35[-3];
                  *(std::uint64_t *)(lVar15 + -0x10) = puVar35[-2];
                  *(std::uint64_t *)(lVar15 + -0x18) = uVar40;
                  *(std::uint64_t *)(lVar15 + -8) = puVar35[-1];
                  puVar35[-3] = 0;
                  puVar35[-2] = 0;
                  puVar35[-1] = 0;
                  lVar15 = lVar15 + -0x30;
                  puVar35 = puVar19;
                } while (puVar31 != puVar19);
                puVar31 = *(std::uint64_t **)(this + 0x90);
                puVar35 = *(std::uint64_t **)(this + 0x98);
                *(long *)(this + 0x90) = lVar15;
                *(long *)(this + 0x98) = lVar17;
                *(void **)(this + 0xa0) = pvVar13;
                while (puVar19 = puVar35, puVar19 != puVar31) {
                  pvVar13 = (void *)puVar19[-3];
                  if (pvVar13 != (void *)0x0) {
                    puVar19[-2] = pvVar13;
                    operator_delete(pvVar13);
                  }
                  pvVar13 = (void *)puVar19[-6];
                  puVar35 = puVar19 + -6;
                  if (pvVar13 != (void *)0x0) {
                    puVar19[-5] = pvVar13;
                    operator_delete(pvVar13);
                  }
                }
              }
  LAB_000a1af4:
              if (puVar31 != (std::uint64_t *)0x0) {
                operator_delete(puVar31);
              }
            }
            else {
              ZoneVerticalDelimiters::ZoneVerticalDelimiters
                        (this_00,(ZoneVerticalDelimiters *)&local_b0);
              *(ZoneVerticalDelimiters **)(this + 0x98) = this_00 + 0x30;
            }
  LAB_000a1b04:
            if (local_98 != (void *)0x0) {
              local_90 = local_98;
              operator_delete(local_98);
            }
            pvVar13 = (void *)CONCAT44(uStack_ac,local_b0);
            if (pvVar13 != (void *)0x0) {
              local_a8 = pvVar13;
              operator_delete(pvVar13);
            }
          }
        }
        if (local_80 != (int *)0x0) {
          local_78 = local_80;
          operator_delete(local_80);
        }
        uVar34 = uVar34 + 1;
        lVar17 = *(long *)(this + 0x48);
        uVar14 = (*(long *)(this + 0x50) - lVar17 >> 4) * 0x6db6db6db6db6db7;
      } while (uVar34 <= uVar14 && uVar14 - uVar34 != 0);
    }
    merge_vertical_zones_delimiter((vector *)(this + 0x90),(BasicImage *)this,*(int *)(this + 0x40));
    merge_horizontal_zones_delimiter((vector *)(this + 0xa8),(BasicImage *)this,*(int *)(this + 0x40))
    ;
    merge_vertical_shapes_in_image((vector *)(this + 0x78),(BasicImage *)this,*(int *)(this + 0x40));
    merge_horizontal_shapes_in_image((vector *)(this + 0x60),(BasicImage *)this,*(int *)(this + 0x40))
    ;
    return;
  LAB_000a15a4:
    iVar26 = *piVar28;
    bVar8 = SBORROW4(iVar26,iVar36);
    iVar32 = iVar26 - iVar36;
    bVar9 = false;
    if (iVar26 == iVar36) {
      iVar26 = piVar28[2];
      bVar8 = SBORROW4(iVar26,iVar25);
      iVar32 = iVar26 - iVar25;
      bVar9 = iVar26 == iVar25;
      iVar26 = iVar36;
    }
    iVar27 = iVar23;
    if (!bVar9 && iVar32 < 0 == bVar8) goto LAB_000a15d0;
    while( true ) {
      piVar24 = piVar10 + (long)(int)uVar21 * 4;
      if (uVar14 <= uVar18) goto LAB_000a1480;
      iVar23 = piVar28[5];
      piVar28 = piVar28 + 4;
      uVar18 = uVar18 + 1;
      if (iVar23 == iVar27) break;
      if (iVar23 < iVar27) {
        iVar26 = *piVar28;
  LAB_000a15d0:
        iVar36 = iVar26;
        iVar25 = piVar28[2];
        iVar27 = iVar23;
      }
    }
    goto LAB_000a15a4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void ZoneOrdering_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:141101-141106 @ 000a1cb0
  // original_name: ZoneOrdering
  #if 0
  void  ZoneOrdering::ZoneOrdering(void)

  {
    ZoneOrdering();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t ZoneOrdering_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:141118-141208 @ 000a1cc4
  // original_name: ZoneOrdering
  #if 0
  ZoneOrdering * 
  ZoneOrdering::ZoneOrdering
            (ZoneOrdering *this,std::uint64_t param_1,std::uint64_t param_3,std::uint64_t param_4,
            std::uint64_t param_5,std::uint64_t param_6,std::uint32_t param_7,long *param_8,long *param_9,
            long *param_10)

  {
    Zone *pZVar1;
    Zone *pZVar2;
    std::uint64_t uVar3;
    long lVar4;
    Zone *this_00;
    void *pvVar5;
    size_t sVar6;
    
    lVar4 = common::BasicImage::BasicImage
                      ((BasicImage *)this,param_1,param_4,param_3,param_5,1,300,300);
    *(std::uint64_t *)(lVar4 + 0x48) = 0;
    *(std::uint32_t *)(lVar4 + 0x40) = param_7;
    *(std::uint64_t *)(lVar4 + 0x50) = 0;
    *(std::uint64_t *)(lVar4 + 0x58) = 0;
    uVar3 = param_8[1] - *param_8;
    if (uVar3 != 0) {
      if (0x249249249249249 < (std::uint64_t)(((long)uVar3 >> 4) * 0x6db6db6db6db6db7)) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      this_00 = operator_new(uVar3);
      *(Zone **)(this + 0x48) = this_00;
      *(Zone **)(this + 0x50) = this_00;
      *(Zone **)(this + 0x58) = this_00 + ((long)uVar3 >> 4) * 0x10;
      pZVar2 = (Zone *)param_8[1];
      for (pZVar1 = (Zone *)*param_8; pZVar1 != pZVar2; pZVar1 = pZVar1 + 0x70) {
        Zone::Zone(this_00,pZVar1);
        this_00 = this_00 + 0x70;
      }
      *(Zone **)(this + 0x50) = this_00;
    }
    *(std::uint64_t *)(this + 0x60) = 0;
    *(std::uint64_t *)(this + 0x68) = 0;
    *(std::uint64_t *)(this + 0x70) = 0;
    uVar3 = param_9[1] - *param_9;
    if (uVar3 != 0) {
      if ((std::uint64_t)((long)uVar3 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar5 = operator_new(uVar3);
      *(void **)(this + 0x60) = pvVar5;
      *(void **)(this + 0x68) = pvVar5;
      *(void **)(this + 0x70) = (void *)((long)pvVar5 + ((long)uVar3 >> 4) * 0x10);
      sVar6 = param_9[1] - *param_9;
      if (0 < (long)sVar6) {
        _memcpy(pvVar5,(void *)*param_9,sVar6);
        pvVar5 = (void *)((long)pvVar5 + sVar6);
      }
      *(void **)(this + 0x68) = pvVar5;
    }
    *(std::uint64_t *)(this + 0x78) = 0;
    *(std::uint64_t *)(this + 0x80) = 0;
    *(std::uint64_t *)(this + 0x88) = 0;
    uVar3 = param_10[1] - *param_10;
    if (uVar3 != 0) {
      if ((std::uint64_t)((long)uVar3 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar5 = operator_new(uVar3);
      *(void **)(this + 0x78) = pvVar5;
      *(void **)(this + 0x80) = pvVar5;
      *(void **)(this + 0x88) = (void *)((long)pvVar5 + ((long)uVar3 >> 4) * 0x10);
      sVar6 = param_10[1] - *param_10;
      if (0 < (long)sVar6) {
        _memcpy(pvVar5,(void *)*param_10,sVar6);
        pvVar5 = (void *)((long)pvVar5 + sVar6);
      }
      *(void **)(this + 0x80) = pvVar5;
    }
    *(std::uint64_t *)(this + 0x98) = 0;
    *(std::uint64_t *)(this + 0x90) = 0;
    *(std::uint64_t *)(this + 200) = 0;
    *(std::uint64_t *)(this + 0xd0) = 0;
    *(std::uint64_t *)(this + 0xd8) = 0;
    *(std::uint64_t *)(this + 0xa8) = 0;
    *(std::uint64_t *)(this + 0xa0) = 0;
    *(std::uint64_t *)(this + 0xb8) = 0;
    *(std::uint64_t *)(this + 0xb0) = 0;
    this[0xc0] = (ZoneOrdering)0x0;
    initialize(this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void ZoneOrdering_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:141220-141225 @ 000a1f6c
  // original_name: ZoneOrdering
  #if 0
  void  ZoneOrdering::ZoneOrdering(void)

  {
    ZoneOrdering();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void horizontal_find_delimiter_inner_loop() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:141234-141296 @ 000a1f78
  // original_name: horizontal_find_delimiter_inner_loop
  #if 0
  void 
  ZoneOrdering::horizontal_find_delimiter_inner_loop
            (ZoneOrdering *this,int *param_1,int param_2,int param_3,int param_4)

  {
    long lVar1;
    int iVar2;
    
    switch(*(std::uint32_t *)(this + 0x40)) {
    case 0:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        do {
          if ((1 << (std::uint64_t)(~param_2 & 7) &
              (std::uint32_t)*(byte *)(lVar1 + ((param_2 >> 3) + *(int *)(this + 0x28) * param_3))) != 0) {
            *param_1 = *param_1 + 1;
          }
          param_3 = param_3 + 1;
        } while (param_4 != param_3);
      }
      break;
    case 1:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        iVar2 = -param_3;
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * param_2 +
                                 (iVar2 + *(int *)(this + 0x24) + -1 >> 3))) >>
               (std::uint64_t)(-(iVar2 + *(int *)(this + 0x24)) & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          iVar2 = iVar2 + -1;
        } while (-param_4 != iVar2);
      }
      break;
    case 2:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        iVar2 = -param_3;
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * (iVar2 + *(int *)(this + 0x20) + -1) +
                                 (*(int *)(this + 0x24) + ~param_2 >> 3))) >>
               (std::uint64_t)(~(*(int *)(this + 0x24) + ~param_2) & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          iVar2 = iVar2 + -1;
        } while (-param_4 != iVar2);
      }
      break;
    case 3:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * (*(int *)(this + 0x20) + ~param_2) +
                                 (param_3 >> 3))) >> (std::uint64_t)(~param_3 & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          param_3 = param_3 + 1;
        } while (param_4 != param_3);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void vertical_find_delimiter_inner_loop() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:141305-141369 @ 000a2110
  // original_name: vertical_find_delimiter_inner_loop
  #if 0
  void 
  ZoneOrdering::vertical_find_delimiter_inner_loop
            (ZoneOrdering *this,int *param_1,int param_2,int param_3,int param_4)

  {
    long lVar1;
    int iVar2;
    
    switch(*(std::uint32_t *)(this + 0x40)) {
    case 0:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * param_2 + (param_3 >> 3))) >>
               (std::uint64_t)(~param_3 & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          param_3 = param_3 + 1;
        } while (param_4 != param_3);
      }
      break;
    case 1:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * param_3 +
                                 (*(int *)(this + 0x24) + ~param_2 >> 3))) >>
               (std::uint64_t)(~(*(int *)(this + 0x24) + ~param_2) & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          param_3 = param_3 + 1;
        } while (param_4 != param_3);
      }
      break;
    case 2:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        iVar2 = -param_3;
        do {
          if ((*(byte *)(lVar1 + (*(int *)(this + 0x28) * (*(int *)(this + 0x20) + ~param_2) +
                                 (iVar2 + *(int *)(this + 0x24) + -1 >> 3))) >>
               (std::uint64_t)(-(iVar2 + *(int *)(this + 0x24)) & 7) & 1) != 0) {
            *param_1 = *param_1 + 1;
          }
          iVar2 = iVar2 + -1;
        } while (-param_4 != iVar2);
      }
      break;
    case 3:
      if (param_3 < param_4) {
        lVar1 = *(long *)(this + 8);
        iVar2 = -param_3;
        do {
          if ((1 << (std::uint64_t)(~param_2 & 7) &
              (std::uint32_t)*(byte *)(lVar1 + ((param_2 >> 3) +
                                      *(int *)(this + 0x28) * (iVar2 + *(int *)(this + 0x20) + -1))))
              != 0) {
            *param_1 = *param_1 + 1;
          }
          iVar2 = iVar2 + -1;
        } while (-param_4 != iVar2);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}
