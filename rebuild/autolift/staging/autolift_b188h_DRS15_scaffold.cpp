/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188H
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:40:28.987888+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::int64_t drs_al_partc() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:360474-360533 @ 001acad4
  // original_name: drs_al_partc
  #if 0
  int drs_al_partc(DrsError *param_1,stt_nn *param_2,std::uint8_t *param_3,stt_oper *param_4,int param_5,
                  int param_6,void *param_7,int param_8,int param_9,void *param_10)

  {
    int iVar1;
    int iVar2;
    long lVar3;
    
    if ((param_7 == (void *)0x0) || (lVar3 = *(long *)param_7, lVar3 == 0)) {
      iVar1 = -1;
      if (param_9 == -1) {
        return 0;
      }
    }
    else {
      iVar1 = *(int *)(lVar3 + (long)*(int *)((long)param_7 + 8) *
                               (long)*(int *)(lVar3 + (long)*(int *)((long)param_7 + 8) *
                                                      (long)param_8 + 4) + 4);
      if (iVar1 == param_9) {
        return 0;
      }
    }
    if (param_7 == (void *)0x0) {
      do {
        while (sRam0100000cfeedfad9 < sRam0100000cfeedfad7) {
          iVar1 = drs_al_compos(param_3,(void *)0x0,param_8,param_10);
          if ((iVar1 < 0) || (param_8 = -1, param_9 == -1)) {
            return iVar1 >> 0x1f;
          }
        }
        param_8 = -1;
      } while (param_9 != -1);
    }
    else {
      lVar3 = *(long *)param_7;
      do {
        while( true ) {
          if (*(short *)(lVar3 + *(int *)((long)param_7 + 8) * param_8 + 10) <
              *(short *)(lVar3 + *(int *)((long)param_7 + 8) * iVar1 + 8)) {
            iVar2 = drs_al_compos(param_3,param_7,param_8,param_10);
            if (iVar2 < 0) {
              return -1;
            }
            lVar3 = *(long *)param_7;
          }
          if (lVar3 != 0) break;
          param_8 = -1;
  LAB_001acc3c:
          iVar1 = -1;
          if (param_9 == -1) {
            return 0;
          }
        }
        param_8 = *(int *)(lVar3 + (long)*(int *)((long)param_7 + 8) * (long)param_8 + 4);
        if (lVar3 == 0) goto LAB_001acc3c;
        iVar1 = *(int *)(lVar3 + (long)*(int *)((long)param_7 + 8) * (long)iVar1 + 4);
      } while (iVar1 != param_9);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_part2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:360543-360771 @ 001acc54
  // original_name: drs_al_part2
  #if 0
  std::uint64_t
  drs_al_part2(DrsError *param_1,PrototypeLibrary *param_2,stt_nn *param_3,std::uint8_t *param_4,
              stt_oper *param_5,int param_6,int param_7,int param_8,int param_9,int param_10,
              std::uint8_t *param_11,std::uint32_t *param_12,int param_13,int param_14,void *param_15,int param_16,
              int param_17,void *param_18)

  {
    long lVar1;
    int iVar2;
    long *plVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    std::uint32_t *puVar7;
    std::uint8_t *puVar8;
    char *pcVar9;
    long lVar10;
    long lVar11;
    long lVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    stt_part *psVar16;
    int in_stack_00000004;
    std::uint32_t in_stack_0000000c;
    std::uint32_t in_stack_00000024;
    int in_stack_0000002c;
    std::uint32_t in_stack_fffffffffffffef0;
    int local_80;
    int local_7c [3];
    
    plVar3 = (long *)CONCAT44(in_stack_00000024,param_13);
    if ((plVar3 == (long *)0x0) || (lVar10 = *plVar3, lVar10 == 0)) {
      iVar13 = -1;
      iVar14 = -1;
      if (in_stack_0000002c == -1) {
        return 0;
      }
    }
    else {
      iVar13 = *(int *)(lVar10 + (int)plVar3[1] * param_14 + 4);
      iVar14 = *(int *)(lVar10 + (int)plVar3[1] * iVar13 + 4);
      if (iVar14 == in_stack_0000002c) {
        return 0;
      }
    }
    iVar2 = param_9 * 2;
    iVar5 = iVar2 + 0x3e;
    if (-1 < iVar2 + 0x1f) {
      iVar5 = iVar2 + 0x1f;
    }
    iVar5 = (int)param_12 * ((iVar5 >> 5) + 1) * 4;
    if ((0 < iVar5) && (puVar7 = (std::uint32_t *)_malloc_with_hook(iVar5), puVar7 != (std::uint32_t *)0x0)) {
      iVar5 = param_8;
      if ((std::uint8_t *)CONCAT44(in_stack_0000000c,param_10) == (std::uint8_t *)0x0) {
        puVar8 = (std::uint8_t *)0x0;
      }
      else if ((iVar2 * (int)param_12 < 1) ||
              (puVar8 = (std::uint8_t *)_malloc_with_hook(iVar2 * (int)param_12), puVar8 == (std::uint8_t *)0x0)) {
        _free_with_hook(puVar7);
        pcVar9 = operator_new(0x20);
        builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar9);
        goto LAB_001acdec;
      }
  LAB_001ace70:
      do {
        lVar11 = *plVar3;
        lVar12 = (long)(int)plVar3[1];
        lVar10 = 0;
        if (lVar11 != 0) {
          lVar10 = lVar11 + lVar12 * param_14;
        }
        lVar1 = 0;
        if (lVar11 != 0) {
          lVar1 = lVar11 + lVar12 * iVar13;
        }
        local_7c[0] = (int)*(short *)(lVar11 + lVar12 * iVar14 + 8) - (int)*(short *)(lVar10 + 10);
        if (in_stack_00000004 == 0) {
          iVar4 = 0;
          iVar15 = 0;
          if (iVar5 <= local_7c[0] && local_7c[0] <= param_9) goto LAB_001acf14;
  LAB_001acf04:
          if ((iVar4 != 0) && (local_7c[0] <= iVar2)) goto LAB_001acf14;
        }
        else {
          iVar4 = drs_al_compos2(param_4,plVar3,param_14,param_15);
          if (iVar4 < 0) goto LAB_001ad198;
          iVar15 = 0;
          if (iVar4 != 1) {
            iVar15 = in_stack_00000004;
          }
          if (local_7c[0] < iVar5 || param_9 < local_7c[0]) goto LAB_001acf04;
  LAB_001acf14:
          iVar4 = local_7c[0];
          if (iVar15 != 0) {
            if (*(short *)(param_5 + 8) != 0) {
              iVar4 = drs_al_compos_handprint(param_4,plVar3,param_14,param_15);
              if (iVar4 < 0) {
  LAB_001ad198:
                if (puVar8 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar7);
                return 0xffffffff;
              }
              if (iVar4 == 1) {
                iVar15 = 0;
                iVar4 = local_7c[0];
                goto LAB_001acf6c;
              }
            }
            iVar4 = drs_al_part_w(plVar3,param_14,iVar14);
            if (local_7c[0] <= iVar4) goto LAB_001ad110;
          }
  LAB_001acf6c:
          if ((0 < iVar4) &&
             ((*(int *)(lVar10 + 0x28) < 2 ||
              (iVar6 = *(int *)(*(long *)param_15 +
                                (long)*(int *)((long)param_15 + 8) * (long)*(int *)(lVar10 + 0x24) +
                               0x1c),
              iVar6 == -1 ||
              *(int *)(*(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar6 + 0x10) !=
              iVar14)))) {
            iVar5 = drs_alloc_object(param_15,-2);
            if (iVar5 < 0) {
              if (puVar8 != (std::uint8_t *)0x0) {
                _free_with_hook();
              }
              _free_with_hook(puVar7);
              pcVar9 = operator_new(0x20);
              builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar9);
              goto LAB_001acdec;
            }
            if (param_15 == (void *)0x0) {
              psVar16 = (stt_part *)0x0;
            }
            else if (*(long *)param_15 == 0) {
              psVar16 = (stt_part *)0x0;
            }
            else {
              psVar16 = (stt_part *)
                        (*(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar5);
            }
            _bzero(psVar16,0x330);
            *(std::uint32_t *)(psVar16 + 0x24c) = 0xff;
            *(std::uint32_t *)(psVar16 + 8) = 0;
            *(int *)(psVar16 + 0xc) = param_14;
            *(int *)(psVar16 + 0x10) = iVar14;
            *(std::uint64_t *)(psVar16 + 0x14) = 0xffffffff000000ff;
            *(std::uint64_t *)(psVar16 + 0xa0) = 0xffffffff;
            iVar6 = drs_al_part_segm(param_1,(std::uint8_t *)CONCAT44(in_stack_0000000c,param_10),
                                     (std::uint32_t *)param_11,(int)param_12,param_12._4_4_,plVar3,param_14,
                                     iVar14,puVar8,puVar7,&local_80,local_7c);
            if (iVar6 < 0) {
              drs_free_object(param_15,iVar5);
              if (puVar8 != (std::uint8_t *)0x0) {
                _free_with_hook();
              }
              _free_with_hook(puVar7);
              iVar13 = 0x650;
  LAB_001ad23c:
              errorpath(param_1,0x1a00,0xc0,iVar13);
              return 0xffffffff;
            }
            if (((0 < local_7c[0]) &&
                (iVar6 = local_80 + *(short *)(lVar10 + 10), iVar6 < *(short *)(lVar1 + 10))) &&
               ((int)*(short *)(lVar1 + 8) < iVar6 + local_7c[0])) {
              iVar4 = drs_al_part_reco(param_1,param_2,param_3,param_4,param_5,param_6,param_7,iVar15,
                                       1 - iVar15,puVar8,puVar7,(int)param_12,iVar4,(int)psVar16,
                                       (stt_part *)CONCAT44(param_8,in_stack_fffffffffffffef0));
              if (iVar4 < 0) {
                drs_free_object(param_15,iVar5);
                if (puVar8 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar7);
                iVar13 = 0x651;
                goto LAB_001ad23c;
              }
              if (iVar15 != 0) {
                drs_al_compos_quote(param_4,plVar3,param_14,param_15,psVar16);
              }
              if (*(int *)(psVar16 + 0x14) != 0xff) {
                lVar11 = *(long *)param_15 +
                         (long)*(int *)((long)param_15 + 8) * (long)*(int *)(lVar10 + 0x24);
                *(std::uint32_t *)(psVar16 + 0x1c) = *(std::uint32_t *)(lVar11 + 0x1c);
                *(int *)(lVar11 + 0x1c) = iVar5;
                *(int *)(lVar10 + 0x28) = *(int *)(lVar10 + 0x28) + 1;
                iVar5 = param_8;
                goto LAB_001ad110;
              }
            }
            drs_free_object(param_15,iVar5);
            iVar5 = param_8;
          }
        }
  LAB_001ad110:
        if (*plVar3 != 0) {
          lVar11 = (long)(int)plVar3[1];
          lVar10 = *plVar3 + 4;
          param_14 = *(int *)(lVar10 + lVar11 * param_14);
          iVar13 = *(int *)(lVar10 + lVar11 * iVar13);
          iVar14 = *(int *)(lVar10 + lVar11 * iVar14);
          if (iVar14 == in_stack_0000002c) goto LAB_001ad180;
          goto LAB_001ace70;
        }
        param_14 = -1;
        iVar14 = -1;
        iVar13 = -1;
        if (in_stack_0000002c == -1) {
  LAB_001ad180:
          _free_with_hook(puVar7);
          if (puVar8 != (std::uint8_t *)0x0) {
            _free_with_hook();
            return 0;
          }
          return 0;
        }
      } while( true );
    }
    pcVar9 = operator_new(0x20);
    builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar9);
  LAB_001acdec:
    operator_delete(pcVar9);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_part3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:360781-361000 @ 001ad298
  // original_name: drs_al_part3
  #if 0
  std::uint64_t
  drs_al_part3(DrsError *param_1,PrototypeLibrary *param_2,stt_nn *param_3,std::uint8_t *param_4,
              stt_oper *param_5,int param_6,int param_7,int param_8,int param_9,int param_10,
              std::uint8_t *param_11,std::uint32_t *param_12,int param_13,int param_14,void *param_15,int param_16,
              int param_17,void *param_18)

  {
    long lVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    std::uint32_t *puVar9;
    char *pcVar10;
    int iVar11;
    long lVar12;
    long lVar13;
    void *pvVar14;
    int iVar15;
    int in_stack_00000004;
    std::uint32_t in_stack_0000000c;
    std::uint32_t in_stack_00000024;
    int in_stack_0000002c;
    stt_part *in_stack_fffffffffffffef0;
    std::uint8_t *local_c8;
    int iStack_80;
    int local_7c [3];
    
    plVar4 = (long *)CONCAT44(in_stack_00000024,param_13);
    if ((plVar4 == (long *)0x0) || (lVar12 = *plVar4, lVar12 == 0)) {
      iVar11 = -1;
      if (in_stack_0000002c == -1) {
        return 0;
      }
    }
    else {
      iVar11 = *(int *)(lVar12 + (long)(int)plVar4[1] *
                                 (long)*(int *)(lVar12 + (long)(int)plVar4[1] * (long)param_14 + 4) +
                       4);
      if (iVar11 == in_stack_0000002c) {
        return 0;
      }
    }
    if ((plVar4 == (long *)0x0) || (*plVar4 == 0)) {
      iVar11 = -1;
      if (in_stack_0000002c == -1) {
        return 0;
      }
    }
    else {
      iVar11 = *(int *)(*plVar4 + (long)(int)plVar4[1] * (long)iVar11 + 4);
      if (iVar11 == in_stack_0000002c) {
        return 0;
      }
    }
    iVar3 = param_9 * 2;
    iVar15 = iVar3 + 0x3e;
    if (-1 < iVar3 + 0x1f) {
      iVar15 = iVar3 + 0x1f;
    }
    iVar15 = (int)param_12 * ((iVar15 >> 5) + 1) * 4;
    if ((0 < iVar15) && (puVar9 = (std::uint32_t *)_malloc_with_hook(iVar15), puVar9 != (std::uint32_t *)0x0)) {
      if ((std::uint8_t *)CONCAT44(in_stack_0000000c,param_10) == (std::uint8_t *)0x0) {
        local_c8 = (std::uint8_t *)0x0;
        iVar15 = in_stack_00000004;
      }
      else if ((iVar3 * (int)param_12 < 1) ||
              (local_c8 = (std::uint8_t *)_malloc_with_hook(iVar3 * (int)param_12),
              iVar15 = in_stack_00000004, local_c8 == (std::uint8_t *)0x0)) {
        _free_with_hook(puVar9);
        pcVar10 = operator_new(0x20);
        builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar10);
        goto LAB_001ad464;
      }
  LAB_001ad4c0:
      do {
        lVar13 = *plVar4;
        lVar12 = 0;
        if (lVar13 != 0) {
          lVar12 = lVar13 + (long)(int)plVar4[1] * (long)param_14;
        }
        local_7c[0] = (int)*(short *)(lVar13 + (long)(int)plVar4[1] * (long)iVar11 + 8) -
                      (int)*(short *)(lVar12 + 10);
        if ((iVar15 == 0) || (local_7c[0] < param_8 || iVar3 < local_7c[0])) {
          iVar7 = 0;
          iVar6 = local_7c[0];
          iVar5 = iVar15;
        }
        else {
          iVar7 = drs_al_compos3(param_4,plVar4,param_14,param_15);
          if (iVar7 < 0) {
            if (local_c8 != (std::uint8_t *)0x0) {
              _free_with_hook();
            }
            _free_with_hook(puVar9);
            return 0xffffffff;
          }
          iVar6 = local_7c[0];
          iVar5 = 0;
          if (iVar7 != 1) {
            iVar5 = iVar15;
          }
        }
        local_7c[0] = iVar6;
        if ((((param_8 <= iVar6) && ((iVar7 != 0 || (iVar6 <= param_9)))) &&
            ((iVar5 == 0 || (iVar6 = drs_al_part_w(plVar4,param_14,iVar11), iVar6 < local_7c[0])))) &&
           (0 < iVar6)) {
          iVar15 = *(int *)(lVar12 + 0x24);
          lVar13 = *(long *)param_15;
          iVar7 = *(int *)((long)param_15 + 8);
          iVar8 = *(int *)(lVar13 + iVar7 * iVar15 + 0x1c);
          if (iVar8 != -1) {
            lVar1 = lVar13 + iVar7 * iVar8;
            iVar2 = *(int *)(lVar1 + 0x10);
            if (*plVar4 == 0) {
              if (iVar2 == -1) goto LAB_001ad5cc;
            }
            else if (iVar2 == *(int *)(*plVar4 + (long)(int)plVar4[1] * (long)iVar11)) {
  LAB_001ad5cc:
              iVar2 = *(int *)(lVar1 + 0x1c);
              iVar15 = iVar8;
              if (iVar2 == -1) goto LAB_001ad610;
              iVar2 = *(int *)(lVar13 + iVar7 * iVar2 + 0x10);
            }
            if (iVar2 == iVar11) goto LAB_001ad754;
          }
  LAB_001ad610:
          iVar7 = drs_alloc_object(param_15,-2);
          if (iVar7 < 0) {
            if (local_c8 != (std::uint8_t *)0x0) {
              _free_with_hook();
            }
            _free_with_hook(puVar9);
            pcVar10 = operator_new(0x20);
            builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar10);
            goto LAB_001ad464;
          }
          if (*(long *)param_15 == 0) {
            pvVar14 = (void *)0x0;
          }
          else {
            pvVar14 = (void *)(*(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar7);
          }
          _bzero(pvVar14,0x330);
          *(std::uint32_t *)((long)pvVar14 + 0x24c) = 0xff;
          *(std::uint32_t *)((long)pvVar14 + 8) = 0;
          *(int *)((long)pvVar14 + 0xc) = param_14;
          *(int *)((long)pvVar14 + 0x10) = iVar11;
          *(std::uint64_t *)((long)pvVar14 + 0x14) = 0xffffffff000000ff;
          *(std::uint64_t *)((long)pvVar14 + 0xa0) = 0xffffffff;
          iVar8 = drs_al_part_segm(param_1,(std::uint8_t *)CONCAT44(in_stack_0000000c,param_10),
                                   (std::uint32_t *)param_11,(int)param_12,param_12._4_4_,plVar4,param_14,
                                   iVar11,local_c8,puVar9,&iStack_80,local_7c);
          if (iVar8 < 0) {
            drs_free_object(param_15,iVar7);
            if (local_c8 != (std::uint8_t *)0x0) {
              _free_with_hook();
            }
            _free_with_hook(puVar9);
            iVar11 = 0x650;
  LAB_001ad898:
            errorpath(param_1,0x1a00,0xc0,iVar11);
            return 0xffffffff;
          }
          if (0 < local_7c[0]) {
            iVar6 = drs_al_part_reco(param_1,param_2,param_3,param_4,param_5,param_6,param_7,iVar5,
                                     1 - iVar5,local_c8,puVar9,(int)param_12,iVar6,(int)pvVar14,
                                     in_stack_fffffffffffffef0);
            if (iVar6 < 0) {
              drs_free_object(param_15,iVar7);
              if (local_c8 != (std::uint8_t *)0x0) {
                _free_with_hook(local_c8);
              }
              _free_with_hook(puVar9);
              iVar11 = 0x651;
              goto LAB_001ad898;
            }
            if (*(int *)((long)pvVar14 + 0x14) != 0xff) {
              lVar13 = *(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar15;
              *(std::uint32_t *)((long)pvVar14 + 0x1c) = *(std::uint32_t *)(lVar13 + 0x1c);
              *(int *)(lVar13 + 0x1c) = iVar7;
              *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
              goto LAB_001ad754;
            }
          }
          drs_free_object(param_15,iVar7);
        }
  LAB_001ad754:
        iVar15 = iVar5;
        if (*plVar4 == 0) {
          param_14 = -1;
          iVar11 = -1;
          if (in_stack_0000002c == -1) goto LAB_001ad780;
          goto LAB_001ad4c0;
        }
        lVar12 = *plVar4 + 4;
        param_14 = *(int *)(lVar12 + (long)(int)plVar4[1] * (long)param_14);
        iVar11 = *(int *)(lVar12 + (long)(int)plVar4[1] * (long)iVar11);
        if (iVar11 == in_stack_0000002c) {
  LAB_001ad780:
          if (local_c8 != (std::uint8_t *)0x0) {
            _free_with_hook();
          }
          _free_with_hook(puVar9);
          return 0;
        }
      } while( true );
    }
    pcVar10 = operator_new(0x20);
    builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar10);
  LAB_001ad464:
    operator_delete(pcVar10);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_partn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:361011-361266 @ 001ad8c0
  // original_name: drs_al_partn
  #if 0
  std::uint64_t
  drs_al_partn(DrsError *param_1,int param_2,PrototypeLibrary *param_3,stt_nn *param_4,std::uint8_t *param_5,
              stt_oper *param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
              std::uint8_t *param_12,std::uint32_t *param_13,int param_14,int param_15,void *param_16,int param_17,
              int param_18,void *param_19)

  {
    long lVar1;
    long *plVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    std::uint32_t *puVar6;
    std::uint8_t *puVar7;
    char *pcVar8;
    std::uint64_t uVar9;
    int iVar10;
    dword dVar11;
    long lVar12;
    dword dVar13;
    dword dVar14;
    dword dVar15;
    void *pvVar16;
    dword dVar17;
    dword dVar18;
    int in_stack_00000004;
    std::uint32_t in_stack_00000014;
    std::uint32_t in_stack_0000002c;
    dword in_stack_00000034;
    std::uint32_t in_stack_ffffffffffffff00;
    int iStack_80;
    int local_7c [3];
    
    plVar2 = (long *)CONCAT44(in_stack_0000002c,param_14);
    if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
      dVar18 = 0xffffffff;
    }
    else {
      dVar18 = *(dword *)(*plVar2 + (long)(int)plVar2[1] * (long)param_15 + 4);
    }
    if (1 < param_2) {
      iVar10 = param_2 + -1;
      if (plVar2 == (long *)0x0) {
        do {
          if (in_stack_00000034 == 0xffffffff) goto LAB_001ade6c;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        dVar18 = 0xffffffff;
      }
      else {
        do {
          if (*plVar2 == 0) {
            dVar18 = 0xffffffff;
            if (in_stack_00000034 == 0xffffffff) goto LAB_001ade6c;
          }
          else {
            dVar18 = *(dword *)(*plVar2 + 4 + (long)(int)plVar2[1] * (long)(int)dVar18);
            if (dVar18 == in_stack_00000034) goto LAB_001ade6c;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
    iVar10 = in_stack_00000004 + 0x3e;
    if (-1 < in_stack_00000004 + 0x1f) {
      iVar10 = in_stack_00000004 + 0x1f;
    }
    iVar10 = (int)param_13 * ((iVar10 >> 5) + 1) * 4;
    if ((iVar10 < 1) || (puVar6 = (std::uint32_t *)_malloc_with_hook(iVar10), puVar6 == (std::uint32_t *)0x0)) {
      pcVar8 = operator_new(0x20);
      builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar8);
  LAB_001ada9c:
      operator_delete(pcVar8);
      uVar9 = 0xffffffff;
    }
    else {
      if ((std::uint8_t *)CONCAT44(in_stack_00000014,param_11) == (std::uint8_t *)0x0) {
        puVar7 = (std::uint8_t *)0x0;
      }
      else if (((int)param_13 * in_stack_00000004 < 1) ||
              (puVar7 = (std::uint8_t *)_malloc_with_hook((int)param_13 * in_stack_00000004),
              puVar7 == (std::uint8_t *)0x0)) {
        _free_with_hook(puVar6);
        pcVar8 = operator_new(0x20);
        builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar8);
        goto LAB_001ada9c;
      }
      if (dVar18 != in_stack_00000034) {
        iVar10 = 1 - param_10;
  LAB_001adb18:
        do {
          lVar12 = *plVar2;
          lVar1 = 0;
          if (lVar12 != 0) {
            lVar1 = lVar12 + (long)(int)plVar2[1] * (long)param_15;
          }
          iVar3 = (int)*(short *)(lVar12 + (long)(int)plVar2[1] * (long)(int)dVar18 + 8) -
                  (int)*(short *)(lVar1 + 10);
          local_7c[0] = iVar3;
          if ((param_9 <= iVar3 && iVar3 <= in_stack_00000004) &&
             ((((param_10 == 0 || (iVar3 = drs_al_part_w(plVar2,param_15,dVar18), iVar3 < local_7c[0])
                ) && (0 < iVar3)) && (dVar13 = *(dword *)(lVar1 + 0x24), dVar13 != 0xffffffff)))) {
            if (param_16 == (void *)0x0) {
              dVar17 = 0xffffffff;
              do {
                dVar14 = dVar13;
                if (dVar18 != in_stack_00000034) {
                  dVar13 = dVar18;
                  dVar11 = 0x14;
                  if (plVar2 == (long *)0x0) {
                    do {
                      if (dVar13 == 0x14) goto LAB_001adcd8;
                      dVar13 = 0xffffffff;
                    } while (in_stack_00000034 != 0xffffffff);
                  }
                  else {
                    do {
                      while( true ) {
                        if (dVar13 == 0x14) goto LAB_001adcd8;
                        if (*plVar2 == 0) break;
                        dVar13 = *(dword *)(*plVar2 + (long)(int)plVar2[1] * (long)(int)dVar13 + 4);
                        if (dVar13 == in_stack_00000034) goto LAB_001adc4c;
                      }
                      dVar13 = 0xffffffff;
                    } while (in_stack_00000034 != 0xffffffff);
                  }
                }
  LAB_001adc4c:
                dVar11 = in_stack_00000034;
                if (in_stack_00000034 == 0x14) goto LAB_001adcd8;
                dVar13 = 0;
                dVar17 = dVar14;
              } while( true );
            }
            dVar17 = 0xffffffff;
            do {
              dVar14 = dVar13;
              lVar12 = *(long *)param_16 + (long)*(int *)((long)param_16 + 8) * (long)(int)dVar14;
              dVar13 = *(dword *)(lVar12 + 0x10);
              if (dVar18 != in_stack_00000034) {
                dVar15 = dVar18;
                dVar11 = dVar13;
                if (plVar2 == (long *)0x0) {
                  do {
                    if (dVar15 == dVar13) goto LAB_001adcd8;
                    dVar15 = 0xffffffff;
                  } while (in_stack_00000034 != 0xffffffff);
                }
                else {
                  do {
                    while( true ) {
                      if (dVar15 == dVar13) goto LAB_001adcd8;
                      if (*plVar2 == 0) break;
                      dVar15 = *(dword *)(*plVar2 + (long)(int)plVar2[1] * (long)(int)dVar15 + 4);
                      if (dVar15 == in_stack_00000034) goto LAB_001adbbc;
                    }
                    dVar15 = 0xffffffff;
                  } while (in_stack_00000034 != 0xffffffff);
                }
              }
  LAB_001adbbc:
              dVar11 = in_stack_00000034;
            } while ((dVar13 != in_stack_00000034) &&
                    (dVar13 = *(dword *)(lVar12 + 0x1c), dVar17 = dVar14, dVar13 != 0xffffffff));
  LAB_001adcd8:
            if (dVar11 != dVar18) {
              iVar4 = drs_alloc_object(param_16,-2);
              if (iVar4 < 0) {
                if (puVar7 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar6);
                pcVar8 = operator_new(0x20);
                builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar8);
                goto LAB_001ada9c;
              }
              pvVar16 = (void *)0x0;
              if (param_16 != (void *)0x0) {
                if (*(long *)param_16 == 0) {
                  pvVar16 = (void *)0x0;
                }
                else {
                  pvVar16 = (void *)(*(long *)param_16 +
                                    (long)*(int *)((long)param_16 + 8) * (long)iVar4);
                }
              }
              _bzero(pvVar16,0x330);
              *(std::uint32_t *)((long)pvVar16 + 0x24c) = 0xff;
              *(std::uint32_t *)((long)pvVar16 + 8) = 0;
              *(int *)((long)pvVar16 + 0xc) = param_15;
              *(dword *)((long)pvVar16 + 0x10) = dVar18;
              *(std::uint64_t *)((long)pvVar16 + 0x14) = 0xffffffff000000ff;
              *(std::uint64_t *)((long)pvVar16 + 0xa0) = 0xffffffff;
              iVar5 = drs_al_part_segm(param_1,(std::uint8_t *)CONCAT44(in_stack_00000014,param_11),
                                       (std::uint32_t *)param_12,(int)param_13,param_13._4_4_,plVar2,param_15,
                                       dVar18,puVar7,puVar6,&iStack_80,local_7c);
              if (iVar5 < 0) {
                drs_free_object(param_16,iVar4);
                if (puVar7 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar6);
                iVar10 = 0x650;
  LAB_001adf58:
                errorpath(param_1,0x1a00,0xc0,iVar10);
                return 0xffffffff;
              }
              if (0 < local_7c[0]) {
                iVar3 = drs_al_part_reco(param_1,param_3,param_4,param_5,param_6,param_7,param_8,
                                         param_10,iVar10,puVar7,puVar6,(int)param_13,iVar3,
                                         (int)pvVar16,
                                         (stt_part *)CONCAT44(iVar10,in_stack_ffffffffffffff00));
                if (iVar3 < 0) {
                  drs_free_object(param_16,iVar4);
                  if (puVar7 != (std::uint8_t *)0x0) {
                    _free_with_hook();
                  }
                  _free_with_hook(puVar6);
                  iVar10 = 0x651;
                  goto LAB_001adf58;
                }
                if (*(int *)((long)pvVar16 + 0x14) != 0xff) {
                  lVar12 = *(long *)param_16 + (long)*(int *)((long)param_16 + 8) * (long)(int)dVar17;
                  *(std::uint32_t *)((long)pvVar16 + 0x1c) = *(std::uint32_t *)(lVar12 + 0x1c);
                  *(int *)(lVar12 + 0x1c) = iVar4;
                  *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + 1;
                  goto LAB_001ade28;
                }
              }
              drs_free_object(param_16,iVar4);
            }
          }
  LAB_001ade28:
          if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
            lVar1 = *plVar2 + 4;
            param_15 = *(int *)(lVar1 + (long)(int)plVar2[1] * (long)param_15);
            dVar18 = *(dword *)(lVar1 + (long)(int)plVar2[1] * (long)(int)dVar18);
            if (dVar18 == in_stack_00000034) break;
            goto LAB_001adb18;
          }
          param_15 = -1;
          dVar18 = 0xffffffff;
        } while (in_stack_00000034 != 0xffffffff);
      }
      if (puVar7 != (std::uint8_t *)0x0) {
        _free_with_hook();
      }
      _free_with_hook(puVar6);
  LAB_001ade6c:
      uVar9 = 0;
    }
    return uVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_partz() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:361277-361533 @ 001adf84
  // original_name: drs_al_partz
  #if 0
  std::uint64_t
  drs_al_partz(DrsError *param_1,PrototypeLibrary *param_2,stt_nn *param_3,std::uint8_t *param_4,
              stt_oper *param_5,int param_6,int param_7,int param_8,int param_9,int param_10,
              std::uint8_t *param_11,std::uint32_t *param_12,int param_13,int param_14,void *param_15,int param_16,
              int param_17,void *param_18)

  {
    std::uint32_t uVar1;
    long *plVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    std::uint32_t *puVar6;
    std::uint8_t *puVar7;
    char *pcVar8;
    long lVar9;
    long lVar10;
    long lVar11;
    int iVar12;
    void *pvVar13;
    long lVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int in_stack_00000004;
    std::uint32_t in_stack_0000000c;
    std::uint32_t in_stack_00000024;
    int in_stack_0000002c;
    std::uint32_t in_stack_ffffffffffffff00;
    int iVar18;
    int local_80;
    int aiStack_7c [3];
    
    plVar2 = (long *)CONCAT44(in_stack_00000024,param_13);
    if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
      lVar14 = 0;
      iVar16 = -1;
      if (in_stack_0000002c == -1) {
        return 0;
      }
    }
    else {
      lVar14 = *plVar2 + (long)(int)plVar2[1] * (long)param_14;
      iVar16 = *(int *)(lVar14 + 4);
      if (iVar16 == in_stack_0000002c) {
        return 0;
      }
    }
    lVar9 = *plVar2 + 0x14;
    if (plVar2 == (long *)0x0) {
      iVar12 = 1;
      do {
        if (*(short *)(lVar9 + (int)plVar2[1] * iVar16) != 0) break;
        iVar12 = iVar12 + 1;
        iVar16 = -1;
      } while (in_stack_0000002c != -1);
  LAB_001ae04c:
      if (iVar16 != in_stack_0000002c) {
        iVar18 = param_9 + 0x3e;
        if (-1 < param_9 + 0x1f) {
          iVar18 = param_9 + 0x1f;
        }
        iVar18 = (int)param_12 * ((iVar18 >> 5) + 1) * 4;
        if ((0 < iVar18) && (puVar6 = (std::uint32_t *)_malloc_with_hook(iVar18), puVar6 != (std::uint32_t *)0x0)) {
          if ((std::uint8_t *)CONCAT44(in_stack_0000000c,param_10) == (std::uint8_t *)0x0) {
            puVar7 = (std::uint8_t *)0x0;
          }
          else if (((int)param_12 * param_9 < 1) ||
                  (puVar7 = (std::uint8_t *)_malloc_with_hook((int)param_12 * param_9),
                  puVar7 == (std::uint8_t *)0x0)) {
            _free_with_hook(puVar6);
            pcVar8 = operator_new(0x20);
            builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar8);
            goto LAB_001ae194;
          }
          iVar18 = 1 - in_stack_00000004;
          do {
            if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
              if (in_stack_0000002c == -1) goto LAB_001ae528;
            }
            else if (*(int *)(*plVar2 + (long)(int)plVar2[1] * (long)iVar16 + 4) == in_stack_0000002c)
            {
  LAB_001ae528:
              if (puVar7 != (std::uint8_t *)0x0) {
                _free_with_hook();
              }
              _free_with_hook(puVar6);
              return 0;
            }
            local_80 = 0;
            iVar5 = local_80;
            if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
              iVar17 = -1;
              if (in_stack_0000002c != -1) goto LAB_001ae258;
  LAB_001ae30c:
              uVar1 = iVar12 + 1;
              iVar17 = in_stack_0000002c;
              iVar12 = 1;
            }
            else {
              iVar17 = *(int *)(*plVar2 + (long)(int)plVar2[1] * (long)iVar16 + 4);
              if (iVar17 == in_stack_0000002c) goto LAB_001ae30c;
  LAB_001ae258:
              if (plVar2 == (long *)0x0) {
                if (in_stack_0000002c == -1) {
                  uVar1 = iVar12 + 1;
                  iVar12 = 1;
                }
                else {
                  iVar15 = 1;
  LAB_001ae34c:
                  uVar1 = iVar15 + iVar12;
                  iVar12 = iVar15;
                }
              }
              else {
                lVar9 = *plVar2;
                iVar3 = 1;
                do {
                  while( true ) {
                    iVar15 = iVar3;
                    if (lVar9 == 0) {
                      lVar10 = 0;
                      if (in_stack_0000002c == -1) goto LAB_001ae2dc;
                    }
                    else {
                      lVar11 = (long)(int)plVar2[1] * (long)iVar17;
                      lVar10 = lVar9 + lVar11;
                      if (*(int *)(lVar9 + 4 + lVar11) == in_stack_0000002c) goto LAB_001ae2dc;
                    }
                    if (*(short *)(lVar10 + 0x14) != 0) goto LAB_001ae2dc;
                    if (lVar9 == 0) break;
                    iVar17 = *(int *)(lVar9 + 4 + (long)(int)plVar2[1] * (long)iVar17);
                    iVar3 = iVar15 + 1;
                    if (iVar17 == in_stack_0000002c) goto LAB_001ae2d8;
                  }
                  iVar17 = -1;
                  iVar3 = iVar15 + 1;
                } while (in_stack_0000002c != -1);
  LAB_001ae2d8:
                iVar15 = iVar15 + 1;
                iVar17 = in_stack_0000002c;
  LAB_001ae2dc:
                if (lVar10 == 0) goto LAB_001ae34c;
                uVar1 = iVar15 + iVar12;
                iVar5 = (int)*(short *)(lVar10 + 8) - (int)*(short *)(lVar14 + 10);
                iVar12 = iVar15;
              }
            }
            local_80 = iVar5;
            if ((((4 < uVar1) && (param_8 <= iVar5)) && (iVar5 <= param_9)) &&
               (*(int *)(lVar14 + 0x24) != -1)) {
              iVar3 = *(int *)(lVar14 + 0x24);
              do {
                iVar15 = iVar3;
                lVar9 = *(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar15;
                if (*(int *)(lVar9 + 0x10) == iVar17) goto LAB_001ae50c;
                iVar3 = *(int *)(lVar9 + 0x1c);
              } while (iVar3 != -1);
              iVar3 = drs_alloc_object(param_15,-2);
              if (iVar3 < 0) {
                if (puVar7 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar6);
                pcVar8 = operator_new(0x20);
                builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar8);
                goto LAB_001ae194;
              }
              pvVar13 = (void *)0x0;
              if (param_15 != (void *)0x0) {
                if (*(long *)param_15 == 0) {
                  pvVar13 = (void *)0x0;
                }
                else {
                  pvVar13 = (void *)(*(long *)param_15 +
                                    (long)*(int *)((long)param_15 + 8) * (long)iVar3);
                }
              }
              _bzero(pvVar13,0x330);
              *(std::uint32_t *)((long)pvVar13 + 0x24c) = 0xff;
              *(std::uint32_t *)((long)pvVar13 + 8) = 0;
              *(int *)((long)pvVar13 + 0xc) = param_14;
              *(int *)((long)pvVar13 + 0x10) = iVar17;
              *(std::uint64_t *)((long)pvVar13 + 0x14) = 0xffffffff000000ff;
              *(std::uint64_t *)((long)pvVar13 + 0xa0) = 0xffffffff;
              iVar4 = drs_al_part_segm(param_1,(std::uint8_t *)CONCAT44(in_stack_0000000c,param_10),
                                       (std::uint32_t *)param_11,(int)param_12,param_12._4_4_,plVar2,param_14,
                                       iVar17,puVar7,puVar6,aiStack_7c,&local_80);
              if (iVar4 < 0) {
                drs_free_object(param_15,iVar3);
                if (puVar7 != (std::uint8_t *)0x0) {
                  _free_with_hook();
                }
                _free_with_hook(puVar6);
                iVar16 = 0x650;
  LAB_001ae604:
                errorpath(param_1,0x1a00,0xc0,iVar16);
                return 0xffffffff;
              }
              if (0 < local_80) {
                iVar5 = drs_al_part_reco(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                         in_stack_00000004,iVar18,puVar7,puVar6,(int)param_12,iVar5,
                                         (int)pvVar13,
                                         (stt_part *)CONCAT44(iVar18,in_stack_ffffffffffffff00));
                if (iVar5 < 0) {
                  drs_free_object(param_15,iVar3);
                  if (puVar7 != (std::uint8_t *)0x0) {
                    _free_with_hook();
                  }
                  _free_with_hook(puVar6);
                  iVar16 = 0x651;
                  goto LAB_001ae604;
                }
                if (*(int *)((long)pvVar13 + 0x14) != 0xff) {
                  lVar9 = *(long *)param_15 + (long)*(int *)((long)param_15 + 8) * (long)iVar15;
                  *(std::uint32_t *)((long)pvVar13 + 0x1c) = *(std::uint32_t *)(lVar9 + 0x1c);
                  *(int *)(lVar9 + 0x1c) = iVar3;
                  *(int *)(lVar14 + 0x28) = *(int *)(lVar14 + 0x28) + 1;
                  goto LAB_001ae50c;
                }
              }
              drs_free_object(param_15,iVar3);
            }
  LAB_001ae50c:
            param_14 = iVar16;
            if ((plVar2 == (long *)0x0) || (*plVar2 == 0)) {
              lVar14 = 0;
              iVar16 = iVar17;
            }
            else {
              lVar14 = *plVar2 + (long)(int)plVar2[1] * (long)iVar16;
              iVar16 = iVar17;
            }
          } while( true );
        }
        pcVar8 = operator_new(0x20);
        builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar8);
  LAB_001ae194:
        operator_delete(pcVar8);
        return 0xffffffff;
      }
    }
    else {
      iVar12 = 1;
      do {
        lVar10 = (long)((int)plVar2[1] * iVar16);
        if (*(short *)(lVar9 + lVar10) != 0) goto LAB_001ae04c;
        iVar16 = *(int *)(*plVar2 + 4 + lVar10);
        iVar12 = iVar12 + 1;
      } while (iVar16 != in_stack_0000002c);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool drs_al_filter_dim() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:361542-361559 @ 001ae630
  // original_name: drs_al_filter_dim
  #if 0
  bool drs_al_filter_dim(std::uint8_t *param_1,stt_oper *param_2,int param_3,int param_4)

  {
    int iVar1;
    std::uint16_t local_24 [2];
    
    if ((*(short *)(param_2 + 8) != 0) && (param_3 < ((int)*(short *)(param_2 + 10) << 4) / 300)) {
      local_24[0] = 0x2e;
      local_24[1] = 0;
      iVar1 = nn_charset(param_1,local_24);
      if (iVar1 == 0) {
        local_24[0] = 0x2d;
        iVar1 = nn_charset(param_1,local_24);
        return iVar1 == 0;
      }
    }
    return false;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void drs_al_part_prsegm() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:361570-362154 @ 001ae6c8
  // original_name: drs_al_part_prsegm
  #if 0
  void drs_al_part_prsegm(DrsError *param_1,PrototypeLibrary *param_2,stt_oper *param_3,std::uint32_t *param_4,
                         int param_5,int param_6,int param_7,void *param_8,int param_9,void *param_10)

  {
    std::uint32_t uVar1;
    short sVar2;
    short sVar3;
    byte bVar4;
    short sVar5;
    short sVar6;
    uint3 uVar7;
    uint6 uVar8;
    bool bVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    std::uint64_t uVar14;
    byte *pbVar15;
    char *pcVar16;
    long lVar17;
    long lVar18;
    std::uint64_t uVar19;
    long lVar20;
    long lVar21;
    std::uint8_t *puVar22;
    long lVar23;
    std::uint64_t uVar24;
    std::uint32_t *puVar25;
    std::uint32_t *puVar26;
    std::uint64_t uVar27;
    std::uint64_t uVar28;
    std::uint64_t *puVar29;
    short *psVar30;
    std::uint64_t uVar31;
    std::uint64_t uVar32;
    void *pvVar33;
    std::uint8_t uVar34;
    std::uint64_t uVar35;
    std::uint64_t uVar36;
    std::uint64_t uVar37;
    std::uint64_t uVar38;
    std::uint64_t uVar39;
    std::uint64_t uVar40;
    std::uint64_t uVar41;
    std::uint32_t uStack_904;
    std::uint32_t local_900 [2];
    std::uint64_t auStack_8f8 [255];
    int aiStack_100 [8];
    int local_e0 [8];
    short local_c0 [16];
    int local_a0 [8];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar14 = 0xffffffff;
    if ((param_5 < 1) || (param_6 < 1)) goto LAB_001af198;
    lVar18 = *(long *)param_10 +
             (long)*(int *)((long)param_10 + 8) *
             (long)*(int *)(*(long *)param_8 + (long)*(int *)((long)param_8 + 8) * (long)param_9 +
                           0x24);
    sVar2 = *(short *)(lVar18 + 8);
    sVar3 = *(short *)(lVar18 + 10);
    iVar13 = (int)sVar3 - (int)sVar2;
    iVar10 = param_6 + 0x3e;
    if (-1 < param_6 + 0x1f) {
      iVar10 = param_6 + 0x1f;
    }
    uVar1 = iVar10 >> 5;
    uVar32 = (std::uint64_t)uVar1;
    if ((int)((iVar13 + 4) * uVar1) < 0x101) {
      _bzero(local_900,uVar32 << 2);
      if (0 < iVar13) {
        iVar10 = 0;
        uVar19 = uVar32;
        if (uVar32 < 2) {
          uVar19 = 1;
        }
        uVar24 = uVar19 & 0xfffffff8;
        puVar25 = param_4 + (int)(uVar1 * (int)sVar2);
        do {
          if (uVar19 < 8) {
            uVar27 = 0;
  LAB_001ae840:
            do {
              puVar26 = puVar25 + 1;
              local_900[uVar27] = local_900[uVar27] | *puVar25;
              uVar27 = uVar27 + 1;
              puVar25 = puVar26;
            } while (uVar27 < uVar32);
          }
          else {
            if (local_900 < puVar25 + uVar19 && puVar25 < local_900 + uVar19) {
              uVar27 = 0;
              goto LAB_001ae840;
            }
            puVar26 = puVar25 + 4;
            puVar25 = puVar25 + uVar24;
            uVar27 = uVar24;
            puVar29 = auStack_8f8 + 1;
            do {
              uVar35 = *(std::uint64_t *)(puVar26 + -2);
              uVar14 = *(std::uint64_t *)(puVar26 + -4);
              uVar37 = *(std::uint64_t *)(puVar26 + 2);
              uVar36 = *(std::uint64_t *)puVar26;
              uVar39 = puVar29[-1];
              uVar38 = puVar29[-2];
              uVar41 = puVar29[1];
              uVar40 = *puVar29;
              puVar29[-1] = CONCAT17((byte)((std::uint64_t)uVar39 >> 0x38) | (byte)((std::uint64_t)uVar35 >> 0x38),
                                     CONCAT16((byte)((std::uint64_t)uVar39 >> 0x30) |
                                              (byte)((std::uint64_t)uVar35 >> 0x30),
                                              CONCAT15((byte)((std::uint64_t)uVar39 >> 0x28) |
                                                       (byte)((std::uint64_t)uVar35 >> 0x28),
                                                       CONCAT14((byte)((std::uint64_t)uVar39 >> 0x20) |
                                                                (byte)((std::uint64_t)uVar35 >> 0x20),
                                                                CONCAT13((byte)((std::uint64_t)uVar39 >> 0x18)
                                                                         | (byte)((std::uint64_t)uVar35 >>
                                                                                 0x18),
                                                                         CONCAT12((byte)((std::uint64_t)uVar39
                                                                                        >> 0x10) |
                                                                                  (byte)((std::uint64_t)uVar35
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar39 >> 8) | (byte)((std::uint64_t)uVar35 >> 8),
                                                    (byte)uVar39 | (byte)uVar35)))))));
              puVar29[-2] = CONCAT17((byte)((std::uint64_t)uVar38 >> 0x38) | (byte)((std::uint64_t)uVar14 >> 0x38),
                                     CONCAT16((byte)((std::uint64_t)uVar38 >> 0x30) |
                                              (byte)((std::uint64_t)uVar14 >> 0x30),
                                              CONCAT15((byte)((std::uint64_t)uVar38 >> 0x28) |
                                                       (byte)((std::uint64_t)uVar14 >> 0x28),
                                                       CONCAT14((byte)((std::uint64_t)uVar38 >> 0x20) |
                                                                (byte)((std::uint64_t)uVar14 >> 0x20),
                                                                CONCAT13((byte)((std::uint64_t)uVar38 >> 0x18)
                                                                         | (byte)((std::uint64_t)uVar14 >>
                                                                                 0x18),
                                                                         CONCAT12((byte)((std::uint64_t)uVar38
                                                                                        >> 0x10) |
                                                                                  (byte)((std::uint64_t)uVar14
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar38 >> 8) | (byte)((std::uint64_t)uVar14 >> 8),
                                                    (byte)uVar38 | (byte)uVar14)))))));
              puVar29[1] = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) | (byte)((std::uint64_t)uVar37 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) |
                                             (byte)((std::uint64_t)uVar37 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) |
                                                      (byte)((std::uint64_t)uVar37 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) |
                                                               (byte)((std::uint64_t)uVar37 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18)
                                                                        | (byte)((std::uint64_t)uVar37 >> 0x18
                                                                                ),
                                                                        CONCAT12((byte)((std::uint64_t)uVar41
                                                                                       >> 0x10) |
                                                                                 (byte)((std::uint64_t)uVar37
                                                                                       >> 0x10),
                                                                                 CONCAT11((byte)((
                                                    std::uint64_t)uVar41 >> 8) | (byte)((std::uint64_t)uVar37 >> 8),
                                                    (byte)uVar41 | (byte)uVar37)))))));
              *puVar29 = CONCAT17((byte)((std::uint64_t)uVar40 >> 0x38) | (byte)((std::uint64_t)uVar36 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar40 >> 0x30) |
                                           (byte)((std::uint64_t)uVar36 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar40 >> 0x28) |
                                                    (byte)((std::uint64_t)uVar36 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar40 >> 0x20) |
                                                             (byte)((std::uint64_t)uVar36 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar40 >> 0x18) |
                                                                      (byte)((std::uint64_t)uVar36 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar40 >>
                                                                                     0x10) |
                                                                               (byte)((std::uint64_t)uVar36 >>
                                                                                     0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar40 >> 8) | (byte)((std::uint64_t)uVar36 >> 8),
                                                    (byte)uVar40 | (byte)uVar36)))))));
              puVar26 = puVar26 + 8;
              puVar29 = puVar29 + 4;
              uVar27 = uVar27 - 8;
            } while (uVar27 != 0);
            puVar26 = puVar25;
            uVar27 = uVar24;
            if (uVar19 != uVar24) goto LAB_001ae840;
          }
          iVar10 = iVar10 + 1;
          puVar25 = puVar26;
        } while (iVar10 != iVar13);
      }
      if (param_6 % 0x20 != 0) {
        (&uStack_904)[(int)uVar1] =
             (&uStack_904)[(int)uVar1] | 0xffffffffU >> (std::uint64_t)(param_6 % 0x20 & 0x1f);
      }
      if (0 < param_6) {
        lVar18 = 0;
        do {
          if (local_900[lVar18] != 0xffffffff) goto LAB_001ae774;
          lVar18 = lVar18 + 1;
        } while (lVar18 < (int)uVar1);
      }
      _memcpy(local_900 + (long)(int)uVar1 * 2,param_4 + (int)(uVar1 * (int)sVar2),
              (long)(int)(iVar13 * uVar1 * 4));
      if (0 < param_6) {
        uVar19 = -(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffffe00000000 | uVar32 << 1;
        lVar18 = (long)(int)(iVar13 * uVar1);
        uVar32 = uVar19;
        if ((long)uVar19 < 2) {
          uVar32 = 1;
        }
        if (uVar32 < 8) {
  LAB_001ae944:
          uVar24 = 0;
        }
        else {
          uVar24 = uVar19;
          if ((long)uVar19 < 2) {
            uVar24 = 1;
          }
          if ((local_900 + lVar18 + uVar19 < local_900 + uVar24) &&
             (local_900 < local_900 + uVar24 + lVar18 + uVar19)) goto LAB_001ae944;
          uVar24 = uVar32 & 0x7ffffffffffffff8;
          puVar25 = local_900;
          uVar27 = uVar24;
          do {
            puVar26 = puVar25 + uVar19 + lVar18;
            puVar26[2] = 0;
            puVar26[3] = 0;
            puVar26[0] = 0;
            puVar26[1] = 0;
            puVar26[6] = 0;
            puVar26[7] = 0;
            puVar26[4] = 0;
            puVar26[5] = 0;
            puVar25[2] = 0;
            puVar25[3] = 0;
            puVar25[0] = 0;
            puVar25[1] = 0;
            puVar25[6] = 0;
            puVar25[7] = 0;
            puVar25[4] = 0;
            puVar25[5] = 0;
            uVar27 = uVar27 - 8;
            puVar25 = puVar25 + 8;
          } while (uVar27 != 0);
          if (uVar32 == uVar24) goto LAB_001ae968;
        }
        puVar25 = local_900 + uVar24;
        do {
          puVar25[uVar19 + lVar18] = 0;
          *puVar25 = 0;
          uVar24 = uVar24 + 1;
          puVar25 = puVar25 + 1;
        } while ((long)uVar24 < (long)uVar19);
      }
  LAB_001ae968:
      iVar10 = PrototypeLibrary::segment
                         (param_2,param_1,local_900,iVar13 + 4,param_6,
                          (std::uint8_t *)((long)&uStack_904 + 3),local_a0,(int *)local_c0,local_e0,
                          aiStack_100);
      if (-1 < iVar10) {
        if ((std::uint64_t)uStack_904._3_1_ == 0) goto LAB_001ae774;
        if (param_8 == (void *)0x0) {
          iVar10 = -1;
        }
        else if (*(long *)param_8 == 0) {
          iVar10 = -1;
        }
        else {
          iVar10 = *(int *)(*(long *)param_8 + (long)*(int *)((long)param_8 + 8) * (long)param_9 + 4);
        }
        if (1 < uStack_904._3_1_) {
          lVar18 = (long)param_5;
          uVar24 = (std::uint64_t)(std::uint32_t)param_5;
          uVar19 = uVar24 & 0xffffffe0;
          uVar32 = (std::uint64_t)uStack_904._3_1_;
          iVar13 = param_9;
          do {
            param_9 = drs_alloc_object(param_8,iVar10);
            if (param_9 < 0) {
              pcVar16 = operator_new(0x20);
              builtin_strncpy(pcVar16,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar16);
              goto LAB_001af18c;
            }
            uVar27 = uVar32 - 1;
            if (param_8 == (void *)0x0) {
              lVar21 = 0;
              lVar20 = 0;
            }
            else {
              lVar20 = *(long *)param_8;
              if (lVar20 == 0) {
                lVar21 = 0;
                lVar20 = 0;
              }
              else {
                lVar21 = lVar20 + *(int *)((long)param_8 + 8) * iVar13;
                lVar20 = lVar20 + *(int *)((long)param_8 + 8) * param_9;
              }
            }
            if (0 < param_5) {
              if (((std::uint32_t)param_5 < 0x20) ||
                 ((uVar31 = uVar19, lVar23 = lVar20, lVar20 + 0x2cU < lVar20 + lVar18 + uVar24 + 0x2c
                  && (lVar20 + 0x2cU + lVar18 < lVar20 + uVar24 + 0x2c)))) {
                uVar31 = 0;
              }
              else {
                do {
                  *(std::uint64_t *)(lVar23 + 0x34) = 0;
                  *(std::uint64_t *)(lVar23 + 0x2c) = 0;
                  *(std::uint64_t *)(lVar23 + 0x44) = 0;
                  *(std::uint64_t *)(lVar23 + 0x3c) = 0;
                  lVar17 = lVar23 + lVar18;
                  *(std::uint64_t *)(lVar17 + 0x34) = 0;
                  *(std::uint64_t *)(lVar17 + 0x2c) = 0;
                  *(std::uint64_t *)(lVar17 + 0x44) = 0;
                  *(std::uint64_t *)(lVar17 + 0x3c) = 0;
                  uVar31 = uVar31 - 0x20;
                  lVar23 = lVar23 + 0x20;
                } while (uVar31 != 0);
                uVar31 = uVar19;
                if (uVar19 == uVar24) goto LAB_001aeb2c;
              }
              puVar22 = (std::uint8_t *)(lVar20 + uVar31 + 0x2c);
              lVar23 = uVar24 - uVar31;
              do {
                *puVar22 = 0;
                puVar22[lVar18] = 0;
                puVar22 = puVar22 + 1;
                lVar23 = lVar23 + -1;
              } while (lVar23 != 0);
            }
  LAB_001aeb2c:
            sVar5 = *(short *)(lVar21 + 10) + (short)param_7 + (short)aiStack_100[uVar27];
            *(short *)(lVar20 + 8) = sVar5;
            *(short *)(lVar20 + 10) = sVar5;
            *(std::uint32_t *)(lVar20 + 0x14) = 0;
            *(std::uint32_t *)(lVar20 + 0x1c) = 0;
            *(std::uint16_t *)(lVar20 + 0x18) = 0xff;
            *(std::uint64_t *)(lVar20 + 0x24) = 0xffffffff;
            iVar11 = drs_alloc_object(param_10,-2);
            if (iVar11 < 0) {
              pcVar16 = operator_new(0x20);
              builtin_strncpy(pcVar16,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar16);
              goto LAB_001af18c;
            }
            pvVar33 = (void *)0x0;
            if (param_10 != (void *)0x0) {
              if (*(long *)param_10 == 0) {
                pvVar33 = (void *)0x0;
              }
              else {
                pvVar33 = (void *)(*(long *)param_10 +
                                  (long)*(int *)((long)param_10 + 8) * (long)iVar11);
              }
            }
            _bzero(pvVar33,0x330);
            *(std::uint32_t *)((long)pvVar33 + 0x24c) = 0xff;
            iVar12 = PrototypeLibrary::segment_get_solution
                               (param_2,param_1,local_a0[uVar27],(stt_alblob *)((long)pvVar33 + 0xa8))
            ;
            if (iVar12 < 0) goto LAB_001af194;
            *(int *)((long)pvVar33 + 0xc) = iVar13;
            *(int *)((long)pvVar33 + 0x10) = param_9;
            sVar5 = sVar2 + (short)local_a0[uVar32 - 9];
            *(short *)((long)pvVar33 + 8) = sVar5;
            sVar6 = sVar3 - (short)local_e0[uVar27];
            *(short *)((long)pvVar33 + 10) = sVar6;
            *(std::uint32_t *)((long)pvVar33 + 0x14) = *(std::uint32_t *)((long)pvVar33 + 0x24c);
            *(std::uint32_t *)((long)pvVar33 + 0x18) = 0xffffffff;
            *(std::uint64_t *)((long)pvVar33 + 0xa0) = 0xffffffff;
            *(std::uint32_t *)((long)pvVar33 + 0x1c) = *(std::uint32_t *)(lVar21 + 0x24);
            *(int *)(lVar21 + 0x24) = iVar11;
            *(int *)(lVar21 + 0x28) = *(int *)(lVar21 + 0x28) + 1;
            if (0 < *(int *)((long)pvVar33 + 0xa8)) {
              lVar21 = 0;
              iVar13 = (int)sVar6 - (int)sVar5;
              do {
                lVar20 = (long)*(int *)((long)pvVar33 + lVar21 * 4 + 0x22c);
                psVar30 = (short *)((long)pvVar33 + lVar20 * 2 + 0xaa);
                do {
                  psVar30 = psVar30 + 1;
                } while (*psVar30 != 0);
                uVar31 = (long)psVar30 - ((long)pvVar33 + lVar20 * 2 + 0xac);
                iVar11 = (int)(uVar31 >> 1);
                if (iVar11 == 0) goto LAB_001af194;
                if (0 < iVar11) {
                  uVar28 = uVar31 >> 1 & 0xffffffff;
                  bVar4 = (byte)iVar13;
                  if (uVar28 < 8) {
                    lVar23 = 0;
                  }
                  else {
                    pbVar15 = (byte *)((long)pvVar33 + lVar20 + 0x1ec);
                    uVar31 = uVar31 >> 1 & 7;
                    lVar23 = uVar28 - uVar31;
                    lVar17 = lVar23;
                    do {
                      uVar14 = *(std::uint64_t *)pbVar15;
                      uVar7 = CONCAT12((char)((std::uint64_t)uVar14 >> 8),(short)uVar14) & 0xff00ff;
                      uVar34 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x28);
                      if (iVar13 < (int)(uVar7 & 0xffff)) {
                        *pbVar15 = bVar4;
                      }
                      if (iVar13 < (int)(std::uint32_t)(byte)(uVar7 >> 0x10)) {
                        pbVar15[1] = bVar4;
                      }
                      if (iVar13 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x10)) {
                        pbVar15[2] = bVar4;
                      }
                      uVar8 = (uint6)CONCAT14(uVar34,(std::uint32_t)CONCAT12(uVar34,(std::uint16_t)(byte)((std::uint64_t)
                                                    uVar14 >> 0x20))) & 0xffff0000ffff;
                      if (iVar13 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x18)) {
                        pbVar15[3] = bVar4;
                      }
                      if (iVar13 < (int)uVar8) {
                        pbVar15[4] = bVar4;
                      }
                      if (iVar13 < (int)(std::uint32_t)(std::uint16_t)(uVar8 >> 0x20)) {
                        pbVar15[5] = bVar4;
                      }
                      if (iVar13 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x30)) {
                        pbVar15[6] = bVar4;
                      }
                      if (iVar13 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x38)) {
                        pbVar15[7] = bVar4;
                      }
                      pbVar15 = pbVar15 + 8;
                      lVar17 = lVar17 + -8;
                    } while (lVar17 != 0);
                    if (uVar31 == 0) goto LAB_001aec74;
                  }
                  pbVar15 = (byte *)((long)pvVar33 + lVar23 + lVar20 + 0x1ec);
                  lVar23 = lVar23 - uVar28;
                  do {
                    if (iVar13 < (int)(std::uint32_t)*pbVar15) {
                      *pbVar15 = bVar4;
                    }
                    pbVar15 = pbVar15 + 1;
                    bVar9 = lVar23 != -1;
                    lVar23 = lVar23 + 1;
                  } while (bVar9);
                }
  LAB_001aec74:
                lVar21 = lVar21 + 1;
              } while (lVar21 < *(int *)((long)pvVar33 + 0xa8));
            }
            bVar9 = 2 < (long)uVar32;
            uVar32 = uVar27;
            iVar13 = param_9;
          } while (bVar9);
        }
        if (param_8 == (void *)0x0) {
          lVar18 = 0;
        }
        else if (*(long *)param_8 == 0) {
          lVar18 = 0;
        }
        else {
          lVar18 = *(long *)param_8 + (long)*(int *)((long)param_8 + 8) * (long)param_9;
        }
        iVar13 = drs_alloc_object(param_10,-2);
        if (-1 < iVar13) {
          if ((param_10 == (void *)0x0) || (*(long *)param_10 == 0)) {
            pvVar33 = (void *)0x0;
          }
          else {
            pvVar33 = (void *)(*(long *)param_10 + (long)*(int *)((long)param_10 + 8) * (long)iVar13);
          }
          _bzero(pvVar33,0x330);
          *(std::uint32_t *)((long)pvVar33 + 0x24c) = 0xff;
          iVar11 = PrototypeLibrary::segment_get_solution
                             (param_2,param_1,local_a0[0],(stt_alblob *)((long)pvVar33 + 0xa8));
          uVar14 = 0xffffffff;
          if (-1 < iVar11) {
            *(int *)((long)pvVar33 + 0xc) = param_9;
            *(int *)((long)pvVar33 + 0x10) = iVar10;
            *(short *)((long)pvVar33 + 8) = sVar2 + local_c0[0];
            *(short *)((long)pvVar33 + 10) = sVar3 - (short)local_e0[0];
            *(std::uint32_t *)((long)pvVar33 + 0x14) = *(std::uint32_t *)((long)pvVar33 + 0x24c);
            *(std::uint32_t *)((long)pvVar33 + 0x18) = 0xffffffff;
            *(std::uint64_t *)((long)pvVar33 + 0xa0) = 0xffffffff;
            *(std::uint32_t *)((long)pvVar33 + 0x1c) = *(std::uint32_t *)(lVar18 + 0x24);
            *(int *)(lVar18 + 0x24) = iVar13;
            *(int *)(lVar18 + 0x28) = *(int *)(lVar18 + 0x28) + 1;
            if (*(int *)((long)pvVar33 + 0xa8) < 1) {
              uVar14 = 1;
            }
            else {
              lVar18 = 0;
              iVar10 = (int)(short)(sVar3 - (short)local_e0[0]) - (int)(short)(sVar2 + local_c0[0]);
              do {
                lVar21 = (long)*(int *)((long)pvVar33 + lVar18 * 4 + 0x22c);
                psVar30 = (short *)((long)pvVar33 + lVar21 * 2 + 0xaa);
                do {
                  psVar30 = psVar30 + 1;
                } while (*psVar30 != 0);
                uVar32 = (long)psVar30 - ((long)pvVar33 + lVar21 * 2 + 0xac);
                iVar13 = (int)(uVar32 >> 1);
                if (iVar13 == 0) goto LAB_001af194;
                if (0 < iVar13) {
                  uVar19 = uVar32 >> 1 & 0xffffffff;
                  bVar4 = (byte)iVar10;
                  if (uVar19 < 8) {
                    lVar20 = 0;
                  }
                  else {
                    pbVar15 = (byte *)((long)pvVar33 + lVar21 + 0x1ec);
                    uVar32 = uVar32 >> 1 & 7;
                    lVar20 = uVar19 - uVar32;
                    lVar23 = lVar20;
                    do {
                      uVar14 = *(std::uint64_t *)pbVar15;
                      uVar7 = CONCAT12((char)((std::uint64_t)uVar14 >> 8),(short)uVar14) & 0xff00ff;
                      uVar34 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x28);
                      if (iVar10 < (int)(uVar7 & 0xffff)) {
                        *pbVar15 = bVar4;
                      }
                      if (iVar10 < (int)(std::uint32_t)(byte)(uVar7 >> 0x10)) {
                        pbVar15[1] = bVar4;
                      }
                      if (iVar10 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x10)) {
                        pbVar15[2] = bVar4;
                      }
                      uVar8 = (uint6)CONCAT14(uVar34,(std::uint32_t)CONCAT12(uVar34,(std::uint16_t)(byte)((std::uint64_t)
                                                    uVar14 >> 0x20))) & 0xffff0000ffff;
                      if (iVar10 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x18)) {
                        pbVar15[3] = bVar4;
                      }
                      if (iVar10 < (int)uVar8) {
                        pbVar15[4] = bVar4;
                      }
                      if (iVar10 < (int)(std::uint32_t)(std::uint16_t)(uVar8 >> 0x20)) {
                        pbVar15[5] = bVar4;
                      }
                      if (iVar10 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x30)) {
                        pbVar15[6] = bVar4;
                      }
                      if (iVar10 < (int)(std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x38)) {
                        pbVar15[7] = bVar4;
                      }
                      pbVar15 = pbVar15 + 8;
                      lVar23 = lVar23 + -8;
                    } while (lVar23 != 0);
                    if (uVar32 == 0) goto LAB_001aef8c;
                  }
                  pbVar15 = (byte *)((long)pvVar33 + lVar20 + lVar21 + 0x1ec);
                  lVar20 = lVar20 - uVar19;
                  do {
                    if (iVar10 < (int)(std::uint32_t)*pbVar15) {
                      *pbVar15 = bVar4;
                    }
                    pbVar15 = pbVar15 + 1;
                    bVar9 = lVar20 != -1;
                    lVar20 = lVar20 + 1;
                  } while (bVar9);
                }
  LAB_001aef8c:
                lVar18 = lVar18 + 1;
                uVar14 = 1;
              } while (lVar18 < *(int *)((long)pvVar33 + 0xa8));
            }
          }
          goto LAB_001af198;
        }
        pcVar16 = operator_new(0x20);
        builtin_strncpy(pcVar16,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar16);
  LAB_001af18c:
        operator_delete(pcVar16);
      }
  LAB_001af194:
      uVar14 = 0xffffffff;
    }
    else {
  LAB_001ae774:
      uVar14 = 0;
    }
  LAB_001af198:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_80) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar14);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_al_add_brk() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:362163-362529 @ 001af294
  // original_name: drs_al_add_brk
  #if 0
  std::uint64_t
  drs_al_add_brk(DrsError *param_1,int param_2,int param_3,int param_4,int param_5,void *param_6,
                int param_7,int *param_8,int *param_9)

  {
    int *piVar1;
    int *piVar2;
    short *psVar3;
    short *psVar4;
    short sVar5;
    short sVar6;
    char cVar7;
    char cVar8;
    int iVar9;
    std::uint64_t uVar10;
    char *pcVar11;
    std::uint32_t *puVar12;
    int *piVar13;
    int *piVar14;
    long lVar15;
    byte *pbVar16;
    byte *pbVar17;
    long lVar18;
    std::uint64_t uVar19;
    long lVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    long lVar23;
    std::uint64_t uVar24;
    long lVar25;
    short *psVar26;
    std::uint8_t *puVar27;
    long lVar28;
    byte bVar29;
    byte bVar30;
    byte bVar31;
    byte bVar32;
    std::uint32_t uVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    int iVar36;
    int iVar37;
    std::uint64_t uVar38;
    std::uint64_t uVar39;
    int iVar40;
    int iVar41;
    int iVar42;
    
    uVar10 = drs_alloc_object(param_6,param_7);
    iVar9 = (int)uVar10;
    if (iVar9 < 0) {
      pcVar11 = operator_new(0x20);
      builtin_strncpy(pcVar11,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar11);
      operator_delete(pcVar11);
      return 0xffffffff;
    }
    if (param_6 == (void *)0x0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)param_6;
      if (lVar15 != 0) {
        lVar15 = lVar15 + (long)*(int *)((long)param_6 + 8) * (long)iVar9;
      }
    }
    pcVar11 = (char *)(lVar15 + 0x2c);
    lVar18 = (long)param_4;
    uVar21 = param_3 - param_2;
    if ((int)uVar21 < 1) {
      iVar37 = 0;
      iVar40 = 0xffff;
    }
    else {
      uVar19 = (std::uint64_t)uVar21;
      if (uVar21 < 4) {
        uVar22 = 0;
        iVar37 = 0;
        iVar40 = 0xffff;
      }
      else {
        uVar22 = uVar19 & 0xfffffffc;
        piVar13 = param_8 + 2;
        uVar39 = 0;
        piVar14 = param_9 + 2;
        uVar35 = 0xffff0000ffff;
        uVar34 = 0xffff0000ffff;
        uVar38 = 0;
        uVar24 = uVar22;
        do {
          uVar39 = NEON_smax(uVar39,*(std::uint64_t *)(piVar13 + -2),4);
          uVar38 = NEON_smax(uVar38,*(std::uint64_t *)piVar13,4);
          uVar35 = NEON_smin(uVar35,*(std::uint64_t *)(piVar14 + -2),4);
          uVar34 = NEON_smin(uVar34,*(std::uint64_t *)piVar14,4);
          piVar13 = piVar13 + 4;
          piVar14 = piVar14 + 4;
          uVar24 = uVar24 - 4;
        } while (uVar24 != 0);
        uVar39 = NEON_smax(uVar39,uVar38,4);
        uVar33 = (std::uint32_t)((std::uint64_t)uVar39 >> 0x20);
        uVar39 = NEON_smax(uVar39,CONCAT44(uVar33,uVar33),4);
        iVar37 = (int)uVar39;
        uVar35 = NEON_smin(uVar35,uVar34,4);
        uVar33 = (std::uint32_t)((std::uint64_t)uVar35 >> 0x20);
        uVar35 = NEON_smin(uVar35,CONCAT44(uVar33,uVar33),4);
        iVar40 = (int)uVar35;
        if (uVar22 == uVar19) goto LAB_001af42c;
      }
      lVar20 = uVar19 - uVar22;
      piVar13 = param_9 + uVar22;
      piVar14 = param_8 + uVar22;
      iVar41 = iVar37;
      iVar42 = iVar40;
      do {
        iVar37 = *piVar14;
        if (*piVar14 <= iVar41) {
          iVar37 = iVar41;
        }
        iVar40 = *piVar13;
        if (iVar42 <= *piVar13) {
          iVar40 = iVar42;
        }
        lVar20 = lVar20 + -1;
        piVar13 = piVar13 + 1;
        piVar14 = piVar14 + 1;
        iVar41 = iVar37;
        iVar42 = iVar40;
      } while (lVar20 != 0);
    }
  LAB_001af42c:
    pbVar17 = (byte *)(pcVar11 + lVar18);
    if (0 < param_2) {
      uVar19 = (std::uint64_t)(std::uint32_t)param_2;
      if (((std::uint32_t)param_2 < 0x20) ||
         ((pcVar11 < (char *)(lVar18 + uVar19 + lVar15 + 0x2c) &&
          (pbVar17 < (byte *)(uVar19 + lVar15 + 0x2c))))) {
        uVar24 = 0;
      }
      else {
        uVar24 = uVar19 & 0xffffffe0;
        lVar20 = lVar15;
        uVar22 = uVar24;
        do {
          *(std::uint64_t *)(lVar20 + 0x34) = 0;
          *(std::uint64_t *)(lVar20 + 0x2c) = 0;
          *(std::uint64_t *)(lVar20 + 0x44) = 0;
          *(std::uint64_t *)(lVar20 + 0x3c) = 0;
          lVar23 = lVar20 + lVar18;
          lVar20 = lVar20 + 0x20;
          *(std::uint64_t *)(lVar23 + 0x34) = 0;
          *(std::uint64_t *)(lVar23 + 0x2c) = 0;
          *(std::uint64_t *)(lVar23 + 0x44) = 0;
          *(std::uint64_t *)(lVar23 + 0x3c) = 0;
          uVar22 = uVar22 - 0x20;
        } while (uVar22 != 0);
        if (uVar24 == uVar19) goto LAB_001af48c;
      }
      puVar27 = (std::uint8_t *)(uVar24 + lVar15 + 0x2c);
      lVar20 = uVar19 - uVar24;
      do {
        *puVar27 = 0;
        puVar27[lVar18] = 0;
        puVar27 = puVar27 + 1;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
  LAB_001af48c:
    if (param_2 < param_3) {
      lVar25 = (long)param_2;
      lVar23 = (long)param_3;
      uVar19 = lVar23 - lVar25;
      cVar7 = (char)iVar37;
      cVar8 = (char)iVar40;
      lVar20 = lVar25;
      if (3 < uVar19) {
        piVar13 = (int *)(lVar25 + lVar15 + 0x2c);
        piVar14 = (int *)(lVar23 + lVar15 + 0x2c);
        piVar1 = (int *)(lVar18 + lVar25 + lVar15 + 0x2c);
        piVar2 = (int *)(lVar18 + lVar23 + lVar15 + 0x2c);
        if ((((piVar2 <= piVar13 || piVar14 <= piVar1) &&
             (param_8 + uVar19 <= piVar13 || piVar14 <= param_8)) &&
            (param_9 + uVar19 <= piVar13 || piVar14 <= param_9)) &&
           ((param_8 + uVar19 <= piVar1 || piVar2 <= param_8 &&
            (param_9 + uVar19 <= piVar1 || piVar2 <= param_9)))) {
          uVar22 = uVar19 & 0xfffffffffffffffc;
          puVar12 = (std::uint32_t *)(lVar25 + lVar15 + 0x2c);
          uVar24 = uVar22;
          piVar13 = param_9;
          piVar14 = param_8;
          do {
            *puVar12 = CONCAT13(cVar7 - (char)((std::uint64_t)*(std::uint64_t *)(piVar14 + 2) >> 0x20),
                                CONCAT12(cVar7 - (char)*(std::uint64_t *)(piVar14 + 2),
                                         CONCAT11(cVar7 - (char)((std::uint64_t)*(std::uint64_t *)piVar14 >> 0x20
                                                                ),cVar7 - (char)*(std::uint64_t *)piVar14
                                                 )));
            *(std::uint32_t *)((long)puVar12 + lVar18) =
                 CONCAT13((char)((std::uint64_t)*(std::uint64_t *)(piVar13 + 2) >> 0x20) - cVar8,
                          CONCAT12((char)*(std::uint64_t *)(piVar13 + 2) - cVar8,
                                   CONCAT11((char)((std::uint64_t)*(std::uint64_t *)piVar13 >> 0x20) - cVar8,
                                            (char)*(std::uint64_t *)piVar13 - cVar8)));
            puVar12 = puVar12 + 1;
            uVar24 = uVar24 - 4;
            piVar13 = piVar13 + 4;
            piVar14 = piVar14 + 4;
          } while (uVar24 != 0);
          lVar20 = uVar22 + lVar25;
          if (uVar19 == uVar22) goto LAB_001af500;
        }
      }
      lVar28 = 0;
      do {
        *(char *)(lVar20 + lVar15 + 0x2c + lVar28) = cVar7 - (char)param_8[(lVar20 - lVar25) + lVar28]
        ;
        *(char *)(lVar20 + lVar18 + lVar15 + 0x2c + lVar28) =
             (char)param_9[(lVar20 - lVar25) + lVar28] - cVar8;
        lVar28 = lVar28 + 1;
      } while (lVar23 - lVar20 != lVar28);
    }
  LAB_001af500:
    if (param_3 < param_4) {
      lVar20 = (long)param_3;
      uVar19 = lVar18 - lVar20;
      lVar23 = lVar20;
      if ((0x1f < uVar19) &&
         ((lVar15 + lVar18 * 2 + 0x2cU <= lVar20 + lVar15 + 0x2cU ||
          (pbVar17 <= (byte *)(lVar18 + lVar20 + lVar15 + 0x2cU))))) {
        uVar22 = uVar19 & 0xffffffffffffffe0;
        lVar23 = uVar22 + lVar20;
        lVar20 = lVar15 + lVar20;
        uVar24 = uVar22;
        do {
          *(std::uint64_t *)(lVar20 + 0x34) = 0;
          *(std::uint64_t *)(lVar20 + 0x2c) = 0;
          *(std::uint64_t *)(lVar20 + 0x44) = 0;
          *(std::uint64_t *)(lVar20 + 0x3c) = 0;
          lVar25 = lVar20 + lVar18;
          lVar20 = lVar20 + 0x20;
          *(std::uint64_t *)(lVar25 + 0x34) = 0;
          *(std::uint64_t *)(lVar25 + 0x2c) = 0;
          *(std::uint64_t *)(lVar25 + 0x44) = 0;
          *(std::uint64_t *)(lVar25 + 0x3c) = 0;
          uVar24 = uVar24 - 0x20;
        } while (uVar24 != 0);
        if (uVar19 == uVar22) goto LAB_001af5a4;
      }
      do {
        *(std::uint8_t *)(lVar15 + lVar23 + 0x2c) = 0;
        *(std::uint8_t *)(lVar15 + lVar18 + lVar23 + 0x2c) = 0;
        lVar23 = lVar23 + 1;
      } while (lVar18 != lVar23);
    }
  LAB_001af5a4:
    *(short *)(lVar15 + 8) = (short)iVar37 + (short)param_5;
    uVar21 = iVar40 + param_5;
    *(short *)(lVar15 + 10) = (short)uVar21;
    *(std::uint32_t *)(lVar15 + 0x14) = 0;
    *(std::uint32_t *)(lVar15 + 0x1c) = 0;
    *(std::uint16_t *)(lVar15 + 0x18) = 0xff;
    *(std::uint64_t *)(lVar15 + 0x24) = 0xffffffffffffffff;
    if ((param_6 != (void *)0x0) && (lVar20 = *(long *)param_6, lVar20 != 0)) {
      iVar37 = *(int *)(lVar20 + (long)*(int *)((long)param_6 + 8) * (long)iVar9);
      if (iVar37 != -1) {
        if (0 < param_4) {
          lVar20 = lVar20 + (long)*(int *)((long)param_6 + 8) * (long)iVar37;
          pbVar16 = (byte *)(lVar20 + lVar18 + 0x2c);
          uVar19 = (std::uint64_t)(std::uint32_t)param_4;
          while( true ) {
            uVar19 = uVar19 - 1;
            iVar37 = (std::uint32_t)*pbVar16 + (int)*(short *)(lVar20 + 10);
            if ((int)((std::uint32_t)*pbVar17 + (int)(short)uVar21) < iVar37) {
              *pbVar17 = (char)iVar37 - (char)uVar21;
            }
            if (uVar19 == 0) break;
            uVar21 = (std::uint32_t)*(std::uint16_t *)(lVar15 + 10);
            pbVar17 = pbVar17 + 1;
            pbVar16 = pbVar16 + 1;
          }
        }
        lVar20 = *(long *)param_6;
        if (lVar20 == 0) {
          return uVar10;
        }
      }
      iVar9 = *(int *)(lVar20 + (long)*(int *)((long)param_6 + 8) * (long)iVar9 + 4);
      if (iVar9 != -1 && 0 < param_4) {
        lVar18 = (long)*(int *)((long)param_6 + 8) * (long)iVar9;
        sVar5 = *(short *)(lVar15 + 8);
        psVar3 = (short *)(lVar20 + lVar18 + 8);
        uVar19 = (std::uint64_t)(std::uint32_t)param_4;
        cVar7 = (char)sVar5;
        if ((std::uint32_t)param_4 < 8) {
          uVar24 = 0;
        }
        else {
          uVar24 = 0;
          psVar26 = (short *)(lVar20 + lVar18 + 0x2c);
          psVar4 = (short *)(uVar19 + lVar15 + 0x2c);
          if (((char *)(lVar18 + uVar19 + lVar20 + 0x2c) <= pcVar11 || psVar4 <= psVar26) &&
             ((char *)(lVar18 + lVar20 + 9U) <= pcVar11 || psVar4 <= psVar3)) {
            uVar24 = uVar19 & 0xfffffff8;
            iVar9 = (int)sVar5;
            sVar6 = *psVar3;
            uVar22 = uVar24;
            do {
              uVar35 = *(std::uint64_t *)pcVar11;
              bVar29 = (byte)((std::uint64_t)uVar35 >> 8);
              bVar31 = (byte)((std::uint64_t)uVar35 >> 0x28);
              uVar39 = *(std::uint64_t *)psVar26;
              bVar30 = (byte)((std::uint64_t)uVar39 >> 8);
              bVar32 = (byte)((std::uint64_t)uVar39 >> 0x28);
              iVar37 = (int)sVar6 - ((CONCAT12(bVar30,(short)uVar39) & 0xff00ff) & 0xffff);
              iVar40 = (int)sVar6 - (std::uint32_t)bVar30;
              iVar41 = (int)sVar6 - (std::uint32_t)(byte)((std::uint64_t)uVar39 >> 0x10);
              iVar42 = (int)sVar6 - (std::uint32_t)(byte)((std::uint64_t)uVar39 >> 0x18);
              if (iVar37 < (int)(iVar9 - ((CONCAT12(bVar29,(short)uVar35) & 0xff00ff) & 0xffff))) {
                *pcVar11 = cVar7 - (char)iVar37;
              }
              if (iVar40 < (int)(iVar9 - (std::uint32_t)bVar29)) {
                pcVar11[1] = cVar7 - (char)iVar40;
              }
              if (iVar41 < (int)(iVar9 - (std::uint32_t)(byte)((std::uint64_t)uVar35 >> 0x10))) {
                pcVar11[2] = cVar7 - (char)iVar41;
              }
              iVar37 = (int)sVar6 - (CONCAT12(bVar32,(std::uint16_t)(byte)((std::uint64_t)uVar39 >> 0x20)) & 0xffff);
              iVar40 = (int)sVar6 - (std::uint32_t)bVar32;
              iVar41 = (int)sVar6 - (std::uint32_t)(byte)((std::uint64_t)uVar39 >> 0x30);
              iVar36 = (int)sVar6 - (std::uint32_t)(byte)((std::uint64_t)uVar39 >> 0x38);
              if (iVar42 < (int)(iVar9 - (std::uint32_t)(byte)((std::uint64_t)uVar35 >> 0x18))) {
                pcVar11[3] = cVar7 - (char)iVar42;
              }
              if (iVar37 < (int)(iVar9 - (CONCAT12(bVar31,(std::uint16_t)(byte)((std::uint64_t)uVar35 >> 0x20)) &
                                         0xffff))) {
                pcVar11[4] = cVar7 - (char)iVar37;
              }
              if (iVar40 < (int)(iVar9 - (std::uint32_t)bVar31)) {
                pcVar11[5] = cVar7 - (char)iVar40;
              }
              if (iVar41 < (int)(iVar9 - (std::uint32_t)(byte)((std::uint64_t)uVar35 >> 0x30))) {
                pcVar11[6] = cVar7 - (char)iVar41;
              }
              if (iVar36 < (int)(iVar9 - (std::uint32_t)(byte)((std::uint64_t)uVar35 >> 0x38))) {
                pcVar11[7] = cVar7 - (char)iVar36;
              }
              psVar26 = psVar26 + 4;
              pcVar11 = pcVar11 + 8;
              uVar22 = uVar22 - 8;
            } while (uVar22 != 0);
            if (uVar24 == uVar19) {
              return uVar10;
            }
          }
        }
        pbVar17 = (byte *)(uVar24 + lVar18 + lVar20 + 0x2c);
        pbVar16 = (byte *)(uVar24 + lVar15 + 0x2c);
        lVar15 = uVar19 - uVar24;
        do {
          if ((int)((int)*psVar3 - (std::uint32_t)*pbVar17) < (int)((int)sVar5 - (std::uint32_t)*pbVar16)) {
            *pbVar16 = cVar7 - (char)((int)*psVar3 - (std::uint32_t)*pbVar17);
          }
          pbVar17 = pbVar17 + 1;
          pbVar16 = pbVar16 + 1;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
    }
    return uVar10;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_parts_add() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:362539-362893 @ 001afa34
  // original_name: drs_al_parts_add
  #if 0
  std::uint64_t
  drs_al_parts_add(DrsError *param_1,PrototypeLibrary *param_2,stt_nn *param_3,std::uint8_t *param_4,
                  stt_oper *param_5,int param_6,int param_7,int param_8,std::uint8_t *param_9,std::uint32_t *param_10,
                  int param_11,int param_12,void *param_13,int param_14,int param_15,void *param_16)

  {
    long *plVar1;
    stt_lobjects *psVar2;
    bool bVar3;
    int iVar4;
    int iVar5;
    dword dVar6;
    std::uint32_t *puVar7;
    std::uint8_t *puVar8;
    char *pcVar9;
    std::uint64_t uVar10;
    int iVar11;
    long lVar12;
    int *piVar13;
    dword *pdVar14;
    dword dVar15;
    dword dVar16;
    long lVar17;
    dword dVar18;
    dword dVar19;
    long lVar20;
    dword dVar21;
    std::uint32_t uVar22;
    std::uint64_t *puVar23;
    int in_stack_00000014;
    std::uint32_t in_stack_0000001c;
    std::uint32_t in_stack_0000002c;
    int local_ac;
    int iStack_70;
    int local_6c [3];
    
    iVar11 = param_8 + 0x3e;
    if (-1 < param_8 + 0x1f) {
      iVar11 = param_8 + 0x1f;
    }
    iVar11 = param_11 * ((iVar11 >> 5) + 1) * 4;
    if ((iVar11 < 1) || (puVar7 = (std::uint32_t *)_malloc_with_hook(iVar11), puVar7 == (std::uint32_t *)0x0)) {
      pcVar9 = operator_new(0x20);
      builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar9);
  LAB_001afb6c:
      operator_delete(pcVar9);
  LAB_001afb74:
      uVar10 = 0xffffffff;
    }
    else {
      if (param_9 == (std::uint8_t *)0x0) {
        puVar8 = (std::uint8_t *)0x0;
      }
      else if ((param_11 * param_8 < 1) ||
              (puVar8 = (std::uint8_t *)_malloc_with_hook(param_11 * param_8), puVar8 == (std::uint8_t *)0x0)) {
        _free_with_hook(puVar7);
        pcVar9 = operator_new(0x20);
        builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar9);
        goto LAB_001afb6c;
      }
      plVar1 = (long *)CONCAT44(in_stack_0000001c,param_12);
      if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
        local_ac = -1;
      }
      else {
        local_ac = *(int *)(*plVar1 + (long)(int)plVar1[1] * (long)(int)(dword)param_13);
      }
      if ((dword)param_13 != param_13._4_4_) {
        psVar2 = (stt_lobjects *)CONCAT44(in_stack_0000002c,param_14);
  LAB_001afc30:
        do {
          if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
            lVar17 = 0;
            dVar6 = 0xffffffff;
          }
          else {
            lVar17 = *plVar1 + (long)(int)plVar1[1] * (long)(int)(dword)param_13;
            dVar6 = *(dword *)(lVar17 + 4);
          }
          if (dVar6 == param_13._4_4_) break;
          if (*(int *)(lVar17 + 0x24) == -1) {
            if ((plVar1 != (long *)0x0) && (lVar12 = *plVar1, lVar12 != 0)) {
              iVar11 = *(int *)(lVar12 + (int)((int)plVar1[1] * (dword)param_13));
              if (iVar11 != -1) {
                if (iVar11 != local_ac) {
                  bVar3 = false;
                  uVar22 = 0;
                  lVar12 = lVar12 + (int)plVar1[1] * iVar11;
                  local_6c[0] = (int)*(short *)(lVar17 + 8) - (int)*(short *)(lVar12 + 10);
                  do {
                    dVar6 = drs_alloc_object(psVar2,-2);
                    if ((int)dVar6 < 0) {
                      if (puVar8 != (std::uint8_t *)0x0) {
                        _free_with_hook();
                      }
                      _free_with_hook(puVar7);
                      pcVar9 = operator_new(0x20);
                      builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
                      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar9);
                      goto LAB_001afb6c;
                    }
                    puVar23 = (std::uint64_t *)0x0;
                    if (psVar2 != (stt_lobjects *)0x0) {
                      if (*(long *)psVar2 == 0) {
                        puVar23 = (std::uint64_t *)0x0;
                      }
                      else {
                        puVar23 = (std::uint64_t *)
                                  (*(long *)psVar2 + (long)*(int *)(psVar2 + 8) * (long)(int)dVar6);
                      }
                    }
                    puVar23[1] = 0;
                    *puVar23 = 0;
                    puVar23[3] = 0;
                    puVar23[2] = 0;
                    puVar23[0x11] = 0;
                    puVar23[0x10] = 0;
                    puVar23[0x13] = 0;
                    puVar23[0x12] = 0;
                    puVar23[0xd] = 0;
                    puVar23[0xc] = 0;
                    puVar23[0xf] = 0;
                    puVar23[0xe] = 0;
                    puVar23[9] = 0;
                    puVar23[8] = 0;
                    puVar23[0xb] = 0;
                    puVar23[10] = 0;
                    puVar23[5] = 0;
                    puVar23[4] = 0;
                    puVar23[7] = 0;
                    puVar23[6] = 0;
                    *(std::uint32_t *)(puVar23 + 1) = 0;
                    *(int *)((long)puVar23 + 0xc) = iVar11;
                    *(dword *)(puVar23 + 2) = (dword)param_13;
                    *(std::uint32_t *)(puVar23 + 3) = 0xffffffff;
                    *(std::uint32_t *)(puVar23 + 0x14) = 0xffffffff;
                    _bzero((void *)((long)puVar23 + 0xa4),0x28c);
                    *(std::uint32_t *)((long)puVar23 + 0x24c) = 0xff;
                    *(std::uint32_t *)((long)puVar23 + 0x14) = 0xff;
                    if ((local_6c[0] <= param_8) &&
                       (iVar4 = drs_al_part_segm(param_1,param_9,param_10,param_11,in_stack_00000014,
                                                 plVar1,iVar11,(dword)param_13,puVar8,puVar7,
                                                 &iStack_70,local_6c), iVar4 < 0)) goto LAB_001b0258;
                    if ((local_6c[0] <= param_8) &&
                       (iVar4 = drs_al_part_reco(param_1,param_2,param_3,param_4,param_5,param_6,
                                                 param_7,0,1,puVar8,puVar7,param_11,local_6c[0],
                                                 (int)puVar23,(stt_part *)param_10), iVar4 < 0))
                    goto LAB_001b0280;
                    if ((bVar3) && (*(int *)((long)puVar23 + 0x14) == 0xff)) {
                      drs_free_object(psVar2,dVar6);
                    }
                    else {
                      pdVar14 = (dword *)(lVar12 + 0x24);
                      dVar15 = *pdVar14;
                      if (dVar15 != 0xffffffff) {
                        if (psVar2 == (stt_lobjects *)0x0) {
                          dVar18 = dVar15;
                          dVar16 = 0xffffffff;
                          do {
                            dVar21 = dVar18;
                            dVar18 = (dword)param_13;
                            if ((dword)param_13 != param_13._4_4_) {
                              do {
                                while( true ) {
                                  if (dVar18 == 0x14) goto LAB_001b0158;
                                  if (*plVar1 == 0) break;
                                  dVar18 = *(dword *)(*plVar1 + (long)(int)plVar1[1] *
                                                                (long)(int)dVar18 + 4);
                                  if (dVar18 == param_13._4_4_) goto LAB_001b013c;
                                }
                                dVar18 = 0xffffffff;
                              } while (param_13._4_4_ != 0xffffffff);
                            }
  LAB_001b013c:
                            if (param_13._4_4_ == 0x14) goto LAB_001b0158;
                            dVar18 = 0;
                            dVar16 = dVar21;
                          } while( true );
                        }
                        dVar18 = dVar15;
                        dVar16 = 0xffffffff;
                        do {
                          dVar19 = dVar18;
                          lVar20 = *(long *)psVar2 + (long)*(int *)(psVar2 + 8) * (long)(int)dVar19;
                          dVar18 = *(dword *)(lVar20 + 0x10);
                          dVar21 = (dword)param_13;
                          if ((dword)param_13 != param_13._4_4_) {
                            do {
                              while( true ) {
                                if (dVar21 == dVar18) goto LAB_001b0158;
                                if (*plVar1 == 0) break;
                                dVar21 = *(dword *)(*plVar1 + (long)(int)plVar1[1] * (long)(int)dVar21
                                                   + 4);
                                if (dVar21 == param_13._4_4_) goto LAB_001b00c8;
                              }
                              dVar21 = 0xffffffff;
                            } while (param_13._4_4_ != 0xffffffff);
                          }
  LAB_001b00c8:
                        } while ((dVar18 != param_13._4_4_) &&
                                (dVar18 = *(dword *)(lVar20 + 0x1c), dVar16 = dVar19,
                                dVar18 != 0xffffffff));
  LAB_001b0158:
                        if (dVar16 != 0xffffffff) {
                          pdVar14 = (dword *)(*(long *)psVar2 +
                                              (long)*(int *)(psVar2 + 8) * (long)(int)dVar16 + 0x1c);
                          dVar15 = *pdVar14;
                        }
                      }
                      *(dword *)((long)puVar23 + 0x1c) = dVar15;
                      *pdVar14 = dVar6;
                      *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
                    }
                    lVar12 = *plVar1;
                    if (lVar12 == 0) goto LAB_001afc74;
                    iVar11 = *(int *)(lVar12 + (int)plVar1[1] * iVar11);
                    if ((iVar11 == local_ac || iVar11 == -1) || 3 < uVar22) break;
                    uVar22 = uVar22 + 1;
                    lVar12 = lVar12 + (int)plVar1[1] * iVar11;
                    local_6c[0] = (int)*(short *)(lVar17 + 8) - (int)*(short *)(lVar12 + 10);
                    bVar3 = true;
                  } while (local_6c[0] <= param_8);
                }
                if ((*plVar1 != 0) &&
                   (dVar6 = *(dword *)(*plVar1 + (long)(int)plVar1[1] * (long)(int)(dword)param_13 + 4
                                      ), dVar6 != param_13._4_4_ && dVar6 != 0xffffffff)) {
                  uVar22 = 0;
                  iVar11 = -1;
                  while ((local_6c[0] = (int)*(short *)(*plVar1 + (long)(int)plVar1[1] *
                                                                  (long)(int)dVar6 + 8) -
                                        (int)*(short *)(lVar17 + 10), uVar22 == 0 ||
                         (local_6c[0] <= param_8))) {
                    iVar4 = drs_alloc_object(psVar2,-2);
                    if (iVar4 < 0) {
                      if (puVar8 != (std::uint8_t *)0x0) {
                        _free_with_hook();
                      }
                      _free_with_hook(puVar7);
                      pcVar9 = operator_new(0x20);
                      builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
                      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x602,1,pcVar9);
                      goto LAB_001afb6c;
                    }
                    puVar23 = (std::uint64_t *)0x0;
                    if (psVar2 != (stt_lobjects *)0x0) {
                      if (*(long *)psVar2 == 0) {
                        puVar23 = (std::uint64_t *)0x0;
                      }
                      else {
                        puVar23 = (std::uint64_t *)
                                  (*(long *)psVar2 + (long)*(int *)(psVar2 + 8) * (long)iVar4);
                      }
                    }
                    puVar23[1] = 0;
                    *puVar23 = 0;
                    puVar23[3] = 0;
                    puVar23[2] = 0;
                    puVar23[0x11] = 0;
                    puVar23[0x10] = 0;
                    puVar23[0x13] = 0;
                    puVar23[0x12] = 0;
                    puVar23[0xd] = 0;
                    puVar23[0xc] = 0;
                    puVar23[0xf] = 0;
                    puVar23[0xe] = 0;
                    puVar23[9] = 0;
                    puVar23[8] = 0;
                    puVar23[0xb] = 0;
                    puVar23[10] = 0;
                    puVar23[5] = 0;
                    puVar23[4] = 0;
                    puVar23[7] = 0;
                    puVar23[6] = 0;
                    *(std::uint32_t *)(puVar23 + 1) = 0;
                    *(dword *)((long)puVar23 + 0xc) = (dword)param_13;
                    *(dword *)(puVar23 + 2) = dVar6;
                    *(std::uint32_t *)(puVar23 + 3) = 0xffffffff;
                    *(std::uint32_t *)(puVar23 + 0x14) = 0xffffffff;
                    _bzero((void *)((long)puVar23 + 0xa4),0x28c);
                    *(std::uint32_t *)((long)puVar23 + 0x24c) = 0xff;
                    *(std::uint32_t *)((long)puVar23 + 0x14) = 0xff;
                    if ((local_6c[0] <= param_8) &&
                       (iVar5 = drs_al_part_segm(param_1,param_9,param_10,param_11,in_stack_00000014,
                                                 plVar1,(dword)param_13,dVar6,puVar8,puVar7,&iStack_70
                                                 ,local_6c), iVar5 < 0)) goto LAB_001b0258;
                    if ((local_6c[0] <= param_8) &&
                       (iVar5 = drs_al_part_reco(param_1,param_2,param_3,param_4,param_5,param_6,
                                                 param_7,0,1,puVar8,puVar7,param_11,local_6c[0],
                                                 (int)puVar23,(stt_part *)param_10), iVar5 < 0))
                    goto LAB_001b0280;
                    if ((uVar22 == 0) || (*(int *)((long)puVar23 + 0x14) != 0xff)) {
                      piVar13 = (int *)(lVar17 + 0x24);
                      if (iVar11 != -1) {
                        piVar13 = (int *)(*(long *)psVar2 + (long)*(int *)(psVar2 + 8) * (long)iVar11
                                         + 0x1c);
                      }
                      *(int *)((long)puVar23 + 0x1c) = *piVar13;
                      *piVar13 = iVar4;
                      *(int *)(lVar17 + 0x28) = *(int *)(lVar17 + 0x28) + 1;
                    }
                    else {
                      drs_free_object(psVar2,iVar4);
                      iVar4 = iVar11;
                    }
                    if ((((*plVar1 == 0) ||
                         (dVar6 = *(dword *)(*plVar1 + (long)(int)plVar1[1] * (long)(int)dVar6 + 4),
                         dVar6 == param_13._4_4_)) || (dVar6 == 0xffffffff)) ||
                       (bVar3 = 3 < uVar22, uVar22 = uVar22 + 1, iVar11 = iVar4, bVar3)) break;
                  }
                }
                goto LAB_001afc74;
              }
            }
            if (puVar8 != (std::uint8_t *)0x0) {
              _free_with_hook();
            }
            _free_with_hook(puVar7);
            goto LAB_001afb74;
          }
  LAB_001afc74:
          if ((plVar1 == (long *)0x0) || (*plVar1 == 0)) {
            param_13._0_4_ = 0xffffffff;
            if (param_13._4_4_ == 0xffffffff) break;
            goto LAB_001afc30;
          }
          param_13._0_4_ = *(dword *)(*plVar1 + (long)(int)plVar1[1] * (long)(int)(dword)param_13 + 4)
          ;
        } while ((dword)param_13 != param_13._4_4_);
      }
      if (puVar8 != (std::uint8_t *)0x0) {
        _free_with_hook();
      }
      _free_with_hook(puVar7);
      uVar10 = 0;
    }
    return uVar10;
  LAB_001b0258:
    if (puVar8 != (std::uint8_t *)0x0) {
      _free_with_hook();
    }
    _free_with_hook(puVar7);
    iVar11 = 0x650;
  LAB_001b02a4:
    errorpath(param_1,0x1a00,0xc0,iVar11);
    goto LAB_001afb74;
  LAB_001b0280:
    if (puVar8 != (std::uint8_t *)0x0) {
      _free_with_hook();
    }
    _free_with_hook(puVar7);
    iVar11 = 0x651;
    goto LAB_001b02a4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aladdsol() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:362902-363178 @ 001b0330
  // original_name: aladdsol
  #if 0
  std::uint64_t aladdsol(stt_alblob *param_1,stt_alblob *param_2,stt_alblob *param_3)

  {
    std::uint32_t uVar1;
    short sVar2;
    std::uint32_t uVar3;
    stt_alblob *psVar4;
    std::uint64_t uVar5;
    int iVar6;
    std::uint64_t uVar7;
    stt_alblob *psVar8;
    int *piVar9;
    std::uint64_t *puVar10;
    long lVar11;
    stt_alblob *psVar12;
    std::uint64_t uVar13;
    stt_alblob *psVar14;
    stt_alblob *psVar15;
    std::uint32_t uVar16;
    size_t sVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    std::uint64_t uVar24;
    int local_130 [8];
    int local_110 [24];
    int local_b0;
    std::uint8_t auStack_ac [8];
    std::uint8_t auStack_a4 [4];
    std::uint8_t auStack_a0 [4];
    std::uint8_t local_9c [8];
    std::uint64_t uStack_94;
    std::uint64_t uStack_8c;
    std::uint32_t uStack_84;
    std::uint32_t local_80;
    std::uint32_t uStack_7c;
    std::uint64_t uStack_78;
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar16 = *(std::uint32_t *)param_1;
    uVar1 = *(std::uint32_t *)param_2;
    uVar3 = uVar16;
    if ((0 < (int)uVar16) && (uVar3 = 0, *(short *)(param_1 + 4) != 0)) {
      uVar3 = uVar16;
    }
    uVar16 = uVar1;
    if ((0 < (int)uVar1) && (uVar16 = 0, *(short *)(param_2 + 4) != 0)) {
      uVar16 = uVar1;
    }
    if ((int)uVar3 < 1) {
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_84 = 0;
      local_80 = 0;
      uStack_8c = 0;
      uStack_94 = 0;
      local_9c = (std::uint8_t  [8])0x0;
      _auStack_a4 = 0;
      auStack_ac = (std::uint8_t  [8])0x0;
      local_b0 = 0xff;
    }
    else {
      if (0 < (int)uVar16) {
        uVar7 = 0;
        do {
          uVar13 = 0;
          iVar6 = *(int *)(param_1 + uVar7 * 4 + 0x184);
          do {
            psVar14 = param_2 + (long)*(int *)(param_2 + uVar13 * 4 + 0x184) * 2 + 4;
            psVar15 = param_1 + (long)iVar6 * 2 + 4;
            do {
              sVar2 = *(short *)psVar15;
              if (sVar2 != *(short *)psVar14) goto LAB_001b03ec;
              psVar14 = psVar14 + 2;
              psVar15 = psVar15 + 2;
            } while (sVar2 != 0);
            psVar14 = param_1 + uVar7 * 4 + 0x1a4;
            if (*(int *)(param_1 + uVar7 * 4 + 0x1a4) <= *(int *)(param_2 + uVar13 * 4 + 0x1a4)) {
              psVar14 = param_2 + uVar13 * 4 + 0x1a4;
            }
            *(int *)psVar14 = 0xff;
  LAB_001b03ec:
            uVar13 = uVar13 + 1;
          } while (uVar13 != uVar16);
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar3);
      }
      uStack_78 = 0;
      uStack_7c = 0;
      uStack_84 = 0;
      local_80 = 0;
      uStack_8c = 0;
      uStack_94 = 0;
      local_9c = (std::uint8_t  [8])0x0;
      _auStack_a4 = 0;
      auStack_ac = (std::uint8_t  [8])0x0;
      local_b0 = 0xff;
      _memcpy(&local_b0,param_1 + 0x1a4,(std::uint64_t)uVar3 << 2);
    }
    if (0 < (int)uVar16) {
      _memcpy(&local_b0 + (int)uVar3,param_2 + 0x1a4,(std::uint64_t)uVar16 << 2);
    }
    uVar16 = uVar16 + uVar3;
    if (0 < (int)uVar16) {
      uVar7 = (std::uint64_t)uVar16;
      if (uVar16 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar7 & 0xfffffff8;
        piVar9 = local_110;
        puVar10 = (std::uint64_t *)auStack_a0;
        iVar19 = 2;
        iVar20 = 3;
        iVar6 = 0;
        iVar18 = 1;
        uVar5 = uVar13;
        do {
          uVar22 = puVar10[-1];
          uVar21 = puVar10[-2];
          uVar24 = puVar10[1];
          uVar23 = *puVar10;
          piVar9[-8] = iVar6;
          piVar9[-7] = (int)uVar21;
          piVar9[-6] = iVar18;
          piVar9[-5] = (int)((std::uint64_t)uVar21 >> 0x20);
          piVar9[-4] = iVar19;
          piVar9[-3] = (int)uVar22;
          piVar9[-2] = iVar20;
          piVar9[-1] = (int)((std::uint64_t)uVar22 >> 0x20);
          *piVar9 = iVar6 + 4;
          piVar9[1] = (int)uVar23;
          piVar9[2] = iVar18 + 4;
          piVar9[3] = (int)((std::uint64_t)uVar23 >> 0x20);
          piVar9[4] = iVar19 + 4;
          piVar9[5] = (int)uVar24;
          piVar9[6] = iVar20 + 4;
          piVar9[7] = (int)((std::uint64_t)uVar24 >> 0x20);
          iVar6 = iVar6 + 8;
          iVar18 = iVar18 + 8;
          iVar19 = iVar19 + 8;
          iVar20 = iVar20 + 8;
          piVar9 = piVar9 + 0x10;
          puVar10 = puVar10 + 4;
          uVar5 = uVar5 - 8;
        } while (uVar5 != 0);
        if (uVar13 == uVar7) goto LAB_001b0560;
      }
      piVar9 = local_130 + uVar13 * 2 + 1;
      do {
        piVar9[-1] = (int)uVar13;
        *piVar9 = (&local_b0)[uVar13];
        uVar13 = uVar13 + 1;
        piVar9 = piVar9 + 2;
      } while (uVar7 != uVar13);
    }
  LAB_001b0560:
    _qsort(local_130,(long)(int)uVar16,8,(int *)compar2);
    if (7 < (int)uVar16) {
      uVar16 = 8;
    }
    iVar6 = uVar16 * 2;
    uVar7 = (long)(int)uVar16;
    do {
      uVar13 = uVar7;
      iVar6 = iVar6 + -2;
      iVar18 = (int)uVar13;
      if ((long)uVar13 < 1) break;
      uVar7 = uVar13 - 1;
    } while (0xfe < (&local_b0)[local_130[iVar6]]);
    if (iVar18 < 1) {
      iVar18 = 0;
    }
    else {
      uVar7 = 0;
      psVar14 = param_3 + 4;
      psVar15 = psVar14;
      do {
        iVar6 = local_130[uVar7 * 2];
        if (iVar6 < (int)uVar3) {
          lVar11 = (long)*(int *)(param_1 + (long)iVar6 * 4 + 0x184) * 2;
          psVar4 = param_1 + lVar11 + 4;
          psVar12 = param_1 + lVar11 + 2;
          do {
            psVar12 = psVar12 + 2;
          } while (*(short *)psVar12 != 0);
          if (0x7e < (long)(psVar15 +
                           ((long)(int)((std::uint64_t)((long)psVar12 - (long)psVar4) >> 1) * 2 -
                           (long)psVar14))) {
  LAB_001b0808:
            iVar18 = (int)uVar7;
            break;
          }
          psVar12 = param_1 + *(int *)(param_1 + (long)iVar6 * 4 + 0x184);
          psVar8 = psVar15;
          if (psVar15 != (stt_alblob *)0x0) {
            do {
              sVar2 = *(short *)psVar4;
              *(short *)psVar8 = sVar2;
              psVar4 = psVar4 + 2;
              psVar8 = psVar8 + 2;
            } while (sVar2 != 0);
          }
          psVar4 = param_1 + (long)iVar6 * 4;
        }
        else {
          lVar11 = (long)*(int *)(param_2 + (long)(int)(iVar6 - uVar3) * 4 + 0x184) * 2;
          psVar4 = param_2 + lVar11 + 4;
          psVar12 = param_2 + lVar11 + 2;
          do {
            psVar12 = psVar12 + 2;
          } while (*(short *)psVar12 != 0);
          if (0x7e < (long)(psVar15 +
                           ((long)(int)((std::uint64_t)((long)psVar12 - (long)psVar4) >> 1) * 2 -
                           (long)psVar14))) goto LAB_001b0808;
          psVar12 = param_2 + *(int *)(param_2 + (long)(int)(iVar6 - uVar3) * 4 + 0x184);
          psVar8 = psVar15;
          if (psVar15 != (stt_alblob *)0x0) {
            do {
              sVar2 = *(short *)psVar4;
              *(short *)psVar8 = sVar2;
              psVar4 = psVar4 + 2;
              psVar8 = psVar8 + 2;
            } while (sVar2 != 0);
          }
          psVar4 = param_2 + (long)(int)(iVar6 - uVar3) * 4;
        }
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x1a4) = *(std::uint32_t *)(psVar4 + 0x1a4);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x1c4) = *(std::uint32_t *)(psVar4 + 0x1c4);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x1e4) = *(std::uint32_t *)(psVar4 + 0x1e4);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x204) = *(std::uint32_t *)(psVar4 + 0x204);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x224) = *(std::uint32_t *)(psVar4 + 0x224);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x244) = *(std::uint32_t *)(psVar4 + 0x244);
        *(std::uint32_t *)(param_3 + uVar7 * 4 + 0x264) = *(std::uint32_t *)(psVar4 + 0x264);
        psVar4 = param_3 + uVar7 * 4 + 0x184;
        iVar6 = (int)((std::uint64_t)((long)psVar15 - (long)psVar14) >> 1);
        *(int *)(param_3 + uVar7 * 4 + 0x184) = iVar6;
        if (psVar15 == (stt_alblob *)0x0) {
          iVar19 = -1;
        }
        else {
          psVar8 = psVar15 + -2;
          do {
            psVar8 = psVar8 + 2;
          } while (*(short *)psVar8 != 0);
          iVar19 = (int)((std::uint64_t)((long)psVar8 - (long)psVar15) >> 1);
        }
        sVar17 = (size_t)(iVar19 + 1);
        _memcpy(param_3 + (long)iVar6 + 0x84,psVar12 + 0x84,sVar17);
        _memcpy(param_3 + (long)*(int *)psVar4 + 0xc4,psVar12 + 0xc4,sVar17);
        _memcpy(param_3 + (long)*(int *)psVar4 + 0x104,psVar12 + 0x104,sVar17);
        _memcpy(param_3 + (long)*(int *)psVar4 + 0x144,psVar12 + 0x144,sVar17);
        if (psVar15 == (stt_alblob *)0x0) {
          uVar5 = 0xffffffffffffffff;
        }
        else {
          psVar4 = psVar15 + -2;
          do {
            psVar4 = psVar4 + 2;
          } while (*(short *)psVar4 != 0);
          uVar5 = (std::uint64_t)((long)psVar4 - (long)psVar15) >> 1;
        }
        psVar15 = psVar15 + ((long)((uVar5 << 0x20) + 0x100000000) >> 0x1f);
        uVar7 = uVar7 + 1;
      } while (uVar7 != (uVar13 & 0xffffffff));
    }
    *(int *)param_3 = iVar18;
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return 0;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t compar2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:363187-363203 @ 001b0850
  // original_name: compar2
  #if 0
  std::uint32_t compar2(void *param_1,void *param_2)

  {
    std::uint32_t uVar1;
    
    if (*(int *)((long)param_1 + 4) < *(int *)((long)param_2 + 4)) {
      return 0xffffffff;
    }
    if (*(int *)((long)param_2 + 4) < *(int *)((long)param_1 + 4)) {
      return 1;
    }
    uVar1 = 0xffffffff;
    if (*(int *)param_2 <= *(int *)param_1) {
      uVar1 = (std::uint32_t)(*(int *)param_2 < *(int *)param_1);
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aladdsol2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:363212-363280 @ 001b0890
  // original_name: aladdsol2
  #if 0
  std::uint64_t aladdsol2(int param_1,stt_alblob *param_2,stt_alblob *param_3)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    stt_alblob *psVar5;
    std::uint64_t uVar6;
    std::uint8_t auVar7 [16];
    std::uint8_t auVar8 [16];
    std::uint8_t auVar9 [16];
    std::uint8_t auVar10 [16];
    stt_alblob asStack_2c0 [648];
    long local_38;
    
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    _memcpy(asStack_2c0,param_2,0x288);
    uVar2 = *(std::uint32_t *)param_3;
    uVar3 = (std::uint64_t)uVar2;
    if (0 < (int)uVar2) {
      if (uVar2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar3 & 0xfffffff8;
        psVar5 = param_3 + 0x1b4;
        uVar6 = uVar4;
        do {
          auVar7._0_4_ = *(int *)(psVar5 + -0x10) + param_1;
          auVar7._4_4_ = *(int *)(psVar5 + -0xc) + param_1;
          auVar7._8_4_ = *(int *)(psVar5 + -8) + param_1;
          auVar7._12_4_ = *(int *)(psVar5 + -4) + param_1;
          auVar9._0_4_ = *(int *)psVar5 + param_1;
          auVar9._4_4_ = *(int *)(psVar5 + 4) + param_1;
          auVar9._8_4_ = *(int *)(psVar5 + 8) + param_1;
          auVar9._12_4_ = *(int *)(psVar5 + 0xc) + param_1;
          auVar8._8_8_ = 0xff000000ff;
          auVar8._0_8_ = 0xff000000ff;
          auVar8 = NEON_smin(auVar7,auVar8,4);
          auVar10._8_8_ = 0xff000000ff;
          auVar10._0_8_ = 0xff000000ff;
          auVar10 = NEON_smin(auVar9,auVar10,4);
          *(long *)(psVar5 + -8) = auVar8._8_8_;
          *(long *)(psVar5 + -0x10) = auVar8._0_8_;
          *(long *)(psVar5 + 8) = auVar10._8_8_;
          *(long *)psVar5 = auVar10._0_8_;
          psVar5 = psVar5 + 0x20;
          uVar6 = uVar6 - 8;
        } while (uVar6 != 0);
        if (uVar4 == uVar3) goto LAB_001b0954;
      }
      do {
        iVar1 = *(int *)(param_3 + uVar4 * 4 + 0x1a4) + param_1;
        if (0xfe < iVar1) {
          iVar1 = 0xff;
        }
        *(int *)(param_3 + uVar4 * 4 + 0x1a4) = iVar1;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
  LAB_001b0954:
    aladdsol(asStack_2c0,param_3,param_2);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_38) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_addamb1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:363289-363862 @ 001b0998
  // original_name: drs_al_addamb1
  #if 0
  std::uint64_t drs_al_addamb1(stt_alblob *param_1,std::uint16_t *param_2,std::uint16_t *param_3,int param_4)

  {
    int iVar1;
    short sVar2;
    std::uint16_t uVar3;
    std::uint8_t auVar4 [16];
    std::uint8_t auVar5 [16];
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint8_t auVar10 [16];
    std::uint8_t auVar11 [16];
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint32_t uVar16;
    stt_alblob *psVar17;
    stt_alblob *psVar18;
    stt_alblob *psVar19;
    std::uint32_t uVar20;
    std::uint16_t *puVar21;
    long lVar22;
    std::uint32_t uVar23;
    stt_alblob *psVar24;
    std::uint64_t uVar25;
    bool bVar26;
    stt_alblob *psVar27;
    stt_alblob *psVar28;
    stt_alblob *psVar29;
    std::uint64_t uVar30;
    std::uint64_t uVar31;
    long lVar32;
    stt_alblob *psVar33;
    std::uint64_t uVar34;
    std::uint32_t uVar35;
    std::uint32_t uVar36;
    stt_alblob sVar37;
    stt_alblob sVar38;
    stt_alblob sVar39;
    stt_alblob sVar40;
    std::uint8_t auVar41 [16];
    stt_alblob sVar42;
    std::uint8_t auVar43 [16];
    char cVar44;
    stt_alblob sVar45;
    char cVar47;
    char cVar48;
    char cVar49;
    char cVar50;
    char cVar51;
    char cVar52;
    std::uint64_t uVar46;
    char cVar53;
    char cVar54;
    char cVar56;
    char cVar57;
    char cVar58;
    char cVar59;
    char cVar60;
    char cVar61;
    std::uint64_t uVar55;
    char cVar62;
    char cVar63;
    char cVar65;
    char cVar66;
    char cVar67;
    char cVar68;
    char cVar69;
    char cVar70;
    std::uint64_t uVar64;
    char cVar71;
    char cVar72;
    char cVar74;
    char cVar75;
    char cVar76;
    char cVar77;
    char cVar78;
    char cVar79;
    std::uint64_t uVar73;
    char cVar80;
    std::uint8_t auVar81 [16];
    std::uint8_t auVar82 [16];
    std::uint32_t local_580 [33];
    stt_alblob local_4fc [8];
    std::uint64_t auStack_4f4 [6];
    char cStack_4bd;
    stt_alblob local_4bc [64];
    stt_alblob local_47c [64];
    stt_alblob asStack_43c [8];
    std::uint64_t auStack_434 [7];
    std::uint32_t local_3fc;
    int local_3dc;
    std::uint32_t local_3bc;
    std::uint32_t local_39c;
    std::uint32_t local_37c;
    std::uint32_t local_35c;
    std::uint32_t local_33c;
    std::uint32_t local_31c;
    stt_alblob asStack_2f8 [648];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar20 = *(std::uint32_t *)param_1;
    if (param_2 == (std::uint16_t *)0x0) {
      uVar23 = 0xffffffff;
      if (param_3 == (std::uint16_t *)0x0) goto LAB_001b0ab8;
  LAB_001b09f4:
      puVar21 = param_3 + -1;
      do {
        puVar21 = puVar21 + 1;
      } while (*puVar21 != 0);
      uVar36 = (std::uint32_t)((std::uint64_t)((long)puVar21 - (long)param_3) >> 1);
    }
    else {
      puVar21 = param_2 + -1;
      do {
        puVar21 = puVar21 + 1;
      } while (*puVar21 != 0);
      uVar23 = (std::uint32_t)((std::uint64_t)((long)puVar21 - (long)param_2) >> 1);
      if (param_3 != (std::uint16_t *)0x0) goto LAB_001b09f4;
  LAB_001b0ab8:
      uVar36 = 0xffffffff;
    }
    if (0 < (int)uVar20) {
      psVar17 = param_1 + 4;
      if (param_2 != (std::uint16_t *)0x0) {
        uVar35 = 0;
        psVar28 = param_1 + 0x144;
        psVar24 = param_1 + 0x104;
        psVar27 = param_1 + 0xc4;
        psVar29 = param_1 + 0x84;
  LAB_001b0a34:
        if (psVar17 == (stt_alblob *)0x0) goto LAB_001b0a74;
        lVar32 = 0;
        do {
          psVar33 = psVar17 + lVar32;
          if (*(short *)psVar33 != *(short *)((long)param_2 + lVar32)) goto LAB_001b0a58;
          lVar32 = lVar32 + 2;
        } while (*(short *)psVar33 != 0);
        sVar37 = *psVar29;
        sVar45 = *psVar27;
        sVar42 = *psVar24;
        sVar40 = *psVar28;
        if ((int)uVar23 < 2) goto LAB_001b0c00;
        uVar31 = (std::uint64_t)uVar23 - 1;
        if (uVar31 < 0x20) {
          uVar30 = 1;
          goto LAB_001b0bbc;
        }
        uVar34 = uVar31 & 0xffffffffffffffe0;
        auVar41._0_8_ =
             CONCAT17(sVar40,CONCAT16(sVar40,CONCAT15(sVar40,CONCAT14(sVar40,CONCAT13(sVar40,CONCAT12(
                                                    sVar40,CONCAT11(sVar40,sVar40)))))));
        auVar41[8] = sVar40;
        auVar41[9] = sVar40;
        auVar41[10] = sVar40;
        auVar41[0xb] = sVar40;
        auVar41[0xc] = sVar40;
        auVar41[0xd] = sVar40;
        auVar41[0xe] = sVar40;
        auVar41[0xf] = sVar40;
        auVar43._0_8_ =
             CONCAT17(sVar42,CONCAT16(sVar42,CONCAT15(sVar42,CONCAT14(sVar42,CONCAT13(sVar42,CONCAT12(
                                                    sVar42,CONCAT11(sVar42,sVar42)))))));
        auVar43[8] = sVar42;
        auVar43[9] = sVar42;
        auVar43[10] = sVar42;
        auVar43[0xb] = sVar42;
        auVar43[0xc] = sVar42;
        auVar43[0xd] = sVar42;
        auVar43[0xe] = sVar42;
        auVar43[0xf] = sVar42;
        uVar30 = uVar34 | 1;
        uVar46 = 0;
        uVar55 = 0;
        uVar73 = 0;
        psVar17 = psVar29 + 0x11;
        psVar33 = psVar28 + 0x11;
        psVar18 = psVar27 + 0x11;
        uVar64 = (std::uint64_t)(byte)sVar45;
        psVar19 = psVar24 + 0x11;
        auVar81._8_8_ = auVar41._8_8_;
        auVar81._0_8_ = auVar41._0_8_;
        auVar82._8_8_ = auVar43._8_8_;
        auVar82._0_8_ = auVar43._0_8_;
        uVar25 = uVar34;
        do {
          uVar8 = *(std::uint64_t *)(psVar17 + -8);
          uVar6 = *(std::uint64_t *)(psVar17 + -0x10);
          uVar14 = *(std::uint64_t *)(psVar17 + 8);
          uVar12 = *(std::uint64_t *)psVar17;
          uVar9 = *(std::uint64_t *)(psVar18 + -8);
          uVar7 = *(std::uint64_t *)(psVar18 + -0x10);
          uVar15 = *(std::uint64_t *)(psVar18 + 8);
          uVar13 = *(std::uint64_t *)psVar18;
          cVar63 = (char)uVar6 + (char)uVar64 + (char)uVar7;
          cVar65 = (char)((std::uint64_t)uVar6 >> 8) + (char)(uVar64 >> 8) + (char)((std::uint64_t)uVar7 >> 8);
          cVar66 = (char)((std::uint64_t)uVar6 >> 0x10) + (char)(uVar64 >> 0x10) +
                   (char)((std::uint64_t)uVar7 >> 0x10);
          cVar67 = (char)((std::uint64_t)uVar6 >> 0x18) + (char)(uVar64 >> 0x18) +
                   (char)((std::uint64_t)uVar7 >> 0x18);
          cVar68 = (char)((std::uint64_t)uVar6 >> 0x20) + (char)(uVar64 >> 0x20) +
                   (char)((std::uint64_t)uVar7 >> 0x20);
          cVar69 = (char)((std::uint64_t)uVar6 >> 0x28) + (char)(uVar64 >> 0x28) +
                   (char)((std::uint64_t)uVar7 >> 0x28);
          cVar70 = (char)((std::uint64_t)uVar6 >> 0x30) + (char)(uVar64 >> 0x30) +
                   (char)((std::uint64_t)uVar7 >> 0x30);
          cVar71 = (char)((std::uint64_t)uVar6 >> 0x38) + (char)(uVar64 >> 0x38) +
                   (char)((std::uint64_t)uVar7 >> 0x38);
          uVar64 = CONCAT17(cVar71,CONCAT16(cVar70,CONCAT15(cVar69,CONCAT14(cVar68,CONCAT13(cVar67,
                                                    CONCAT12(cVar66,CONCAT11(cVar65,cVar63)))))));
          cVar72 = (char)uVar8 + (char)uVar73 + (char)uVar9;
          cVar74 = (char)((std::uint64_t)uVar8 >> 8) + (char)((std::uint64_t)uVar73 >> 8) + (char)((std::uint64_t)uVar9 >> 8);
          cVar75 = (char)((std::uint64_t)uVar8 >> 0x10) + (char)((std::uint64_t)uVar73 >> 0x10) +
                   (char)((std::uint64_t)uVar9 >> 0x10);
          cVar76 = (char)((std::uint64_t)uVar8 >> 0x18) + (char)((std::uint64_t)uVar73 >> 0x18) +
                   (char)((std::uint64_t)uVar9 >> 0x18);
          cVar77 = (char)((std::uint64_t)uVar8 >> 0x20) + (char)((std::uint64_t)uVar73 >> 0x20) +
                   (char)((std::uint64_t)uVar9 >> 0x20);
          cVar78 = (char)((std::uint64_t)uVar8 >> 0x28) + (char)((std::uint64_t)uVar73 >> 0x28) +
                   (char)((std::uint64_t)uVar9 >> 0x28);
          cVar79 = (char)((std::uint64_t)uVar8 >> 0x30) + (char)((std::uint64_t)uVar73 >> 0x30) +
                   (char)((std::uint64_t)uVar9 >> 0x30);
          cVar80 = (char)((std::uint64_t)uVar8 >> 0x38) + (char)((std::uint64_t)uVar73 >> 0x38) +
                   (char)((std::uint64_t)uVar9 >> 0x38);
          uVar73 = CONCAT17(cVar80,CONCAT16(cVar79,CONCAT15(cVar78,CONCAT14(cVar77,CONCAT13(cVar76,
                                                    CONCAT12(cVar75,CONCAT11(cVar74,cVar72)))))));
          cVar44 = (char)uVar12 + (char)uVar46 + (char)uVar13;
          cVar47 = (char)((std::uint64_t)uVar12 >> 8) + (char)((std::uint64_t)uVar46 >> 8) +
                   (char)((std::uint64_t)uVar13 >> 8);
          cVar48 = (char)((std::uint64_t)uVar12 >> 0x10) + (char)((std::uint64_t)uVar46 >> 0x10) +
                   (char)((std::uint64_t)uVar13 >> 0x10);
          cVar49 = (char)((std::uint64_t)uVar12 >> 0x18) + (char)((std::uint64_t)uVar46 >> 0x18) +
                   (char)((std::uint64_t)uVar13 >> 0x18);
          cVar50 = (char)((std::uint64_t)uVar12 >> 0x20) + (char)((std::uint64_t)uVar46 >> 0x20) +
                   (char)((std::uint64_t)uVar13 >> 0x20);
          cVar51 = (char)((std::uint64_t)uVar12 >> 0x28) + (char)((std::uint64_t)uVar46 >> 0x28) +
                   (char)((std::uint64_t)uVar13 >> 0x28);
          cVar52 = (char)((std::uint64_t)uVar12 >> 0x30) + (char)((std::uint64_t)uVar46 >> 0x30) +
                   (char)((std::uint64_t)uVar13 >> 0x30);
          cVar53 = (char)((std::uint64_t)uVar12 >> 0x38) + (char)((std::uint64_t)uVar46 >> 0x38) +
                   (char)((std::uint64_t)uVar13 >> 0x38);
          uVar46 = CONCAT17(cVar53,CONCAT16(cVar52,CONCAT15(cVar51,CONCAT14(cVar50,CONCAT13(cVar49,
                                                    CONCAT12(cVar48,CONCAT11(cVar47,cVar44)))))));
          cVar54 = (char)uVar14 + (char)uVar55 + (char)uVar15;
          cVar56 = (char)((std::uint64_t)uVar14 >> 8) + (char)((std::uint64_t)uVar55 >> 8) +
                   (char)((std::uint64_t)uVar15 >> 8);
          cVar57 = (char)((std::uint64_t)uVar14 >> 0x10) + (char)((std::uint64_t)uVar55 >> 0x10) +
                   (char)((std::uint64_t)uVar15 >> 0x10);
          cVar58 = (char)((std::uint64_t)uVar14 >> 0x18) + (char)((std::uint64_t)uVar55 >> 0x18) +
                   (char)((std::uint64_t)uVar15 >> 0x18);
          cVar59 = (char)((std::uint64_t)uVar14 >> 0x20) + (char)((std::uint64_t)uVar55 >> 0x20) +
                   (char)((std::uint64_t)uVar15 >> 0x20);
          cVar60 = (char)((std::uint64_t)uVar14 >> 0x28) + (char)((std::uint64_t)uVar55 >> 0x28) +
                   (char)((std::uint64_t)uVar15 >> 0x28);
          cVar61 = (char)((std::uint64_t)uVar14 >> 0x30) + (char)((std::uint64_t)uVar55 >> 0x30) +
                   (char)((std::uint64_t)uVar15 >> 0x30);
          cVar62 = (char)((std::uint64_t)uVar14 >> 0x38) + (char)((std::uint64_t)uVar55 >> 0x38) +
                   (char)((std::uint64_t)uVar15 >> 0x38);
          uVar55 = CONCAT17(cVar62,CONCAT16(cVar61,CONCAT15(cVar60,CONCAT14(cVar59,CONCAT13(cVar58,
                                                    CONCAT12(cVar57,CONCAT11(cVar56,cVar54)))))));
          uVar6 = *(std::uint64_t *)(psVar19 + -8);
          uVar7 = *(std::uint64_t *)(psVar19 + 8);
          auVar4[9] = (char)((std::uint64_t)uVar6 >> 8);
          auVar4._0_9_ = *(unkbyte9 *)(psVar19 + -0x10);
          auVar4[10] = (char)((std::uint64_t)uVar6 >> 0x10);
          auVar4[0xb] = (char)((std::uint64_t)uVar6 >> 0x18);
          auVar4[0xc] = (char)((std::uint64_t)uVar6 >> 0x20);
          auVar4[0xd] = (char)((std::uint64_t)uVar6 >> 0x28);
          auVar4[0xe] = (char)((std::uint64_t)uVar6 >> 0x30);
          auVar4[0xf] = (char)((std::uint64_t)uVar6 >> 0x38);
          auVar43 = NEON_umin(auVar43,auVar4,1);
          auVar10[9] = (char)((std::uint64_t)uVar7 >> 8);
          auVar10._0_9_ = *(unkbyte9 *)psVar19;
          auVar10[10] = (char)((std::uint64_t)uVar7 >> 0x10);
          auVar10[0xb] = (char)((std::uint64_t)uVar7 >> 0x18);
          auVar10[0xc] = (char)((std::uint64_t)uVar7 >> 0x20);
          auVar10[0xd] = (char)((std::uint64_t)uVar7 >> 0x28);
          auVar10[0xe] = (char)((std::uint64_t)uVar7 >> 0x30);
          auVar10[0xf] = (char)((std::uint64_t)uVar7 >> 0x38);
          auVar82 = NEON_umin(auVar82,auVar10,1);
          uVar6 = *(std::uint64_t *)(psVar33 + -8);
          uVar7 = *(std::uint64_t *)(psVar33 + 8);
          auVar5[9] = (char)((std::uint64_t)uVar6 >> 8);
          auVar5._0_9_ = *(unkbyte9 *)(psVar33 + -0x10);
          auVar5[10] = (char)((std::uint64_t)uVar6 >> 0x10);
          auVar5[0xb] = (char)((std::uint64_t)uVar6 >> 0x18);
          auVar5[0xc] = (char)((std::uint64_t)uVar6 >> 0x20);
          auVar5[0xd] = (char)((std::uint64_t)uVar6 >> 0x28);
          auVar5[0xe] = (char)((std::uint64_t)uVar6 >> 0x30);
          auVar5[0xf] = (char)((std::uint64_t)uVar6 >> 0x38);
          auVar41 = NEON_umax(auVar41,auVar5,1);
          psVar17 = psVar17 + 0x20;
          auVar11[9] = (char)((std::uint64_t)uVar7 >> 8);
          auVar11._0_9_ = *(unkbyte9 *)psVar33;
          auVar11[10] = (char)((std::uint64_t)uVar7 >> 0x10);
          auVar11[0xb] = (char)((std::uint64_t)uVar7 >> 0x18);
          auVar11[0xc] = (char)((std::uint64_t)uVar7 >> 0x20);
          auVar11[0xd] = (char)((std::uint64_t)uVar7 >> 0x28);
          auVar11[0xe] = (char)((std::uint64_t)uVar7 >> 0x30);
          auVar11[0xf] = (char)((std::uint64_t)uVar7 >> 0x38);
          auVar81 = NEON_umax(auVar81,auVar11,1);
          psVar33 = psVar33 + 0x20;
          psVar18 = psVar18 + 0x20;
          psVar19 = psVar19 + 0x20;
          uVar25 = uVar25 - 0x20;
        } while (uVar25 != 0);
        sVar45 = (stt_alblob)
                 (cVar44 + cVar63 + cVar47 + cVar65 + cVar48 + cVar66 + cVar49 + cVar67 +
                  cVar50 + cVar68 + cVar51 + cVar69 + cVar52 + cVar70 + cVar53 + cVar71 +
                  cVar54 + cVar72 + cVar56 + cVar74 + cVar57 + cVar75 + cVar58 + cVar76 +
                  cVar59 + cVar77 + cVar60 + cVar78 + cVar61 + cVar79 + cVar62 + cVar80);
        auVar43 = NEON_umin(auVar43,auVar82,1);
        sVar42 = (stt_alblob)NEON_uminv(auVar43,1);
        auVar41 = NEON_umax(auVar41,auVar81,1);
        sVar40 = (stt_alblob)NEON_umaxv(auVar41,1);
        if (uVar31 != uVar34) {
  LAB_001b0bbc:
          lVar32 = uVar23 - uVar30;
          psVar17 = psVar28 + uVar30;
          psVar28 = psVar24 + uVar30;
          psVar24 = psVar27 + uVar30;
          psVar27 = psVar29 + uVar30;
          sVar38 = sVar42;
          sVar39 = sVar40;
          do {
            sVar45 = (stt_alblob)((char)*psVar27 + (char)sVar45 + (char)*psVar24);
            sVar42 = *psVar28;
            if ((byte)sVar38 <= (byte)*psVar28) {
              sVar42 = sVar38;
            }
            sVar40 = *psVar17;
            if ((byte)*psVar17 <= (byte)sVar39) {
              sVar40 = sVar39;
            }
            lVar32 = lVar32 + -1;
            psVar17 = psVar17 + 1;
            psVar28 = psVar28 + 1;
            psVar24 = psVar24 + 1;
            psVar27 = psVar27 + 1;
            sVar38 = sVar42;
            sVar39 = sVar40;
          } while (lVar32 != 0);
        }
        goto LAB_001b0c00;
      }
      do {
        sVar2 = *(short *)psVar17;
        psVar17 = psVar17 + 2;
      } while (sVar2 != 0);
      goto LAB_001b0ef4;
    }
    uVar35 = 0;
    sVar37 = (stt_alblob)0x0;
    sVar45 = (stt_alblob)0x0;
    sVar42 = (stt_alblob)0x0;
    sVar40 = (stt_alblob)0x0;
  LAB_001b0c00:
    psVar17 = param_1 + 4;
    if (uVar35 == uVar20) goto LAB_001b0ef4;
    if ((int)uVar20 < 1) {
      uVar20 = 0;
      bVar26 = false;
      if (uVar35 != 0) goto LAB_001b0c90;
  LAB_001b0d20:
      iVar1 = *(int *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1a4) + param_4;
      if (0xfe < iVar1) {
        iVar1 = 0xff;
      }
      *(int *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1a4) = iVar1;
      _bzero(local_580,0x288);
    }
    else {
      uVar23 = 0;
      if (param_3 == (std::uint16_t *)0x0) {
        do {
          if (psVar17 == (stt_alblob *)0x0) {
            uVar31 = 0xffffffffffffffff;
          }
          else {
            psVar28 = psVar17 + -2;
            do {
              psVar28 = psVar28 + 2;
            } while (*(short *)psVar28 != 0);
            uVar31 = (std::uint64_t)((long)psVar28 - (long)psVar17) >> 1;
          }
          psVar17 = psVar17 + ((long)((uVar31 << 0x20) + 0x100000000) >> 0x1f);
          uVar23 = uVar23 + 1;
        } while (uVar23 != uVar20);
        bVar26 = false;
        if (uVar35 != uVar20) goto LAB_001b0c90;
        goto LAB_001b0d20;
      }
      bVar26 = true;
      do {
        if (psVar17 == (stt_alblob *)0x0) {
  LAB_001b0c60:
          uVar31 = 0xffffffffffffffff;
        }
        else {
          lVar32 = 0;
          while (psVar28 = psVar17 + lVar32, *(short *)psVar28 == *(short *)((long)param_3 + lVar32))
          {
            lVar32 = lVar32 + 2;
            uVar16 = uVar23;
            if (*(short *)psVar28 == 0) goto LAB_001b0d18;
          }
          if (psVar17 == (stt_alblob *)0x0) goto LAB_001b0c60;
          psVar28 = psVar17 + -2;
          do {
            psVar28 = psVar28 + 2;
          } while (*(short *)psVar28 != 0);
          uVar31 = (std::uint64_t)((long)psVar28 - (long)psVar17) >> 1;
        }
        psVar17 = psVar17 + ((long)((uVar31 << 0x20) + 0x100000000) >> 0x1f);
        uVar23 = uVar23 + 1;
        bVar26 = (int)uVar23 < (int)uVar20;
        uVar16 = uVar20;
      } while (uVar23 != uVar20);
  LAB_001b0d18:
      uVar20 = uVar16;
      if (uVar35 == uVar20) goto LAB_001b0d20;
  LAB_001b0c90:
      if (bVar26) {
        if (*(int *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1a4) <
            *(int *)(param_1 + (std::uint64_t)uVar20 * 4 + 0x1a4) + param_4) {
          *(int *)(param_1 + (std::uint64_t)uVar20 * 4 + 0x1a4) =
               *(int *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1a4) + param_4;
        }
        lVar32 = (std::uint64_t)uVar35 * 4;
        lVar22 = (std::uint64_t)uVar20 * 4;
        *(std::uint32_t *)(param_1 + lVar22 + 0x1c4) = *(std::uint32_t *)(param_1 + lVar32 + 0x1c4);
        *(std::uint32_t *)(param_1 + lVar22 + 0x1e4) = *(std::uint32_t *)(param_1 + lVar32 + 0x1e4);
        *(std::uint32_t *)(param_1 + lVar22 + 0x204) = *(std::uint32_t *)(param_1 + lVar32 + 0x204);
        *(std::uint32_t *)(param_1 + lVar22 + 0x224) = *(std::uint32_t *)(param_1 + lVar32 + 0x224);
        *(std::uint32_t *)(param_1 + lVar22 + 0x244) = *(std::uint32_t *)(param_1 + lVar32 + 0x244);
        *(std::uint32_t *)(param_1 + lVar22 + 0x264) = *(std::uint32_t *)(param_1 + lVar32 + 0x264);
        goto LAB_001b0ef4;
      }
      _bzero((std::uint16_t *)((std::uint64_t)local_580 | 4),0x284);
      local_580[0] = 1;
      local_3fc = 0;
      puVar21 = (std::uint16_t *)((std::uint64_t)local_580 | 4);
      if (param_3 != (std::uint16_t *)0x0) {
        do {
          uVar3 = *param_3;
          *puVar21 = uVar3;
          param_3 = param_3 + 1;
          puVar21 = puVar21 + 1;
        } while (uVar3 != 0);
      }
      sVar38 = (stt_alblob)0x0;
      if (uVar36 != 0) {
        sVar38 = SUB41((int)(std::uint32_t)(byte)sVar45 / (int)uVar36,0);
      }
      if (0 < (int)uVar36) {
        uVar31 = (std::uint64_t)uVar36;
        if (uVar36 < 0x10) {
          uVar25 = 0;
        }
        else {
          uVar25 = uVar31 & 0xfffffff0;
          psVar17 = asStack_43c;
          uVar30 = uVar25;
          do {
            *(std::uint64_t *)(psVar17 + -0xb8) = 0;
            *(std::uint64_t *)(psVar17 + -0xc0) = 0;
            psVar17[-0x78] = sVar38;
            psVar17[-0x77] = sVar38;
            psVar17[-0x76] = sVar38;
            psVar17[-0x75] = sVar38;
            psVar17[-0x74] = sVar38;
            psVar17[-0x73] = sVar38;
            psVar17[-0x72] = sVar38;
            psVar17[-0x71] = sVar38;
            psVar17[-0x80] = sVar38;
            psVar17[-0x7f] = sVar38;
            psVar17[-0x7e] = sVar38;
            psVar17[-0x7d] = sVar38;
            psVar17[-0x7c] = sVar38;
            psVar17[-0x7b] = sVar38;
            psVar17[-0x7a] = sVar38;
            psVar17[-0x79] = sVar38;
            psVar17[-0x38] = sVar42;
            psVar17[-0x37] = sVar42;
            psVar17[-0x36] = sVar42;
            psVar17[-0x35] = sVar42;
            psVar17[-0x34] = sVar42;
            psVar17[-0x33] = sVar42;
            psVar17[-0x32] = sVar42;
            psVar17[-0x31] = sVar42;
            psVar17[-0x40] = sVar42;
            psVar17[-0x3f] = sVar42;
            psVar17[-0x3e] = sVar42;
            psVar17[-0x3d] = sVar42;
            psVar17[-0x3c] = sVar42;
            psVar17[-0x3b] = sVar42;
            psVar17[-0x3a] = sVar42;
            psVar17[-0x39] = sVar42;
            *(std::uint64_t *)(psVar17 + 8) =
                 CONCAT17(sVar40,CONCAT16(sVar40,CONCAT15(sVar40,CONCAT14(sVar40,CONCAT13(sVar40,
                                                    CONCAT12(sVar40,CONCAT11(sVar40,sVar40)))))));
            *(std::uint64_t *)psVar17 =
                 CONCAT17(sVar40,CONCAT16(sVar40,CONCAT15(sVar40,CONCAT14(sVar40,CONCAT13(sVar40,
                                                    CONCAT12(sVar40,CONCAT11(sVar40,sVar40)))))));
            uVar30 = uVar30 - 0x10;
            psVar17 = psVar17 + 0x10;
          } while (uVar30 != 0);
          if (uVar25 == uVar31) goto LAB_001b0e54;
        }
        lVar32 = uVar31 - uVar25;
        psVar17 = asStack_43c + uVar25;
        do {
          psVar17[-0xc0] = (stt_alblob)0x0;
          psVar17[-0x80] = sVar38;
          psVar17[-0x40] = sVar42;
          *psVar17 = sVar40;
          lVar32 = lVar32 + -1;
          psVar17 = psVar17 + 1;
        } while (lVar32 != 0);
      }
  LAB_001b0e54:
      (&cStack_4bd)[(int)uVar36] =
           (&cStack_4bd)[(int)uVar36] + ((char)sVar45 - (char)sVar38 * (char)uVar36);
      local_4fc[0] = sVar37;
      local_4fc[(int)uVar36] = (stt_alblob)0x0;
      local_4bc[(int)uVar36] = (stt_alblob)0x0;
      local_47c[(int)uVar36] = (stt_alblob)0x0;
      asStack_43c[(int)uVar36] = (stt_alblob)0x0;
      local_3dc = *(int *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1a4) + param_4;
      if (0xfe < local_3dc) {
        local_3dc = 0xff;
      }
      local_3bc = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1c4);
      local_39c = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x1e4);
      local_37c = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x204);
      local_35c = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x224);
      local_33c = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x244);
      local_31c = *(std::uint32_t *)(param_1 + (std::uint64_t)uVar35 * 4 + 0x264);
    }
    _memcpy(asStack_2f8,param_1,0x288);
    aladdsol(asStack_2f8,(stt_alblob *)local_580,param_1);
  LAB_001b0ef4:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return 0;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  LAB_001b0a58:
    if (psVar17 == (stt_alblob *)0x0) {
  LAB_001b0a74:
      uVar31 = 0xffffffffffffffff;
    }
    else {
      psVar33 = psVar17 + -2;
      do {
        psVar33 = psVar33 + 2;
      } while (*(short *)psVar33 != 0);
      uVar31 = (std::uint64_t)((long)psVar33 - (long)psVar17) >> 1;
    }
    lVar32 = (uVar31 << 0x20) + 0x100000000;
    lVar22 = lVar32 >> 0x20;
    psVar17 = psVar17 + (lVar32 >> 0x1f);
    psVar29 = psVar29 + lVar22;
    psVar27 = psVar27 + lVar22;
    psVar24 = psVar24 + lVar22;
    psVar28 = psVar28 + lVar22;
    uVar35 = uVar35 + 1;
    if (uVar35 == uVar20) goto LAB_001b0ef4;
    goto LAB_001b0a34;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_switch_sameweight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:363871-364056 @ 001b0f34
  // original_name: drs_al_switch_sameweight
  #if 0
  std::uint64_t drs_al_switch_sameweight(stt_alblob *param_1,std::uint16_t *param_2,std::uint16_t *param_3)

  {
    long lVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    stt_alblob sVar4;
    std::uint16_t uVar5;
    int iVar6;
    std::uint16_t *puVar7;
    std::uint64_t uVar8;
    stt_alblob *psVar9;
    std::uint64_t uVar10;
    long lVar11;
    stt_alblob *psVar12;
    stt_alblob *psVar13;
    long lVar14;
    stt_alblob *psVar15;
    short sVar16;
    stt_alblob *psVar17;
    long lVar18;
    stt_alblob *psVar19;
    
    if (param_2 == (std::uint16_t *)0x0) {
      iVar6 = -1;
    }
    else {
      puVar7 = param_2 + -1;
      do {
        puVar7 = puVar7 + 1;
      } while (*puVar7 != 0);
      iVar6 = (int)((std::uint64_t)((long)puVar7 - (long)param_2) >> 1);
    }
    if (param_3 == (std::uint16_t *)0x0) {
      if (iVar6 != -1) {
        return 0;
      }
    }
    else {
      puVar7 = param_3 + -1;
      do {
        puVar7 = puVar7 + 1;
      } while (*puVar7 != 0);
      if (iVar6 != (int)((std::uint64_t)((long)puVar7 - (long)param_3) >> 1)) {
        return 0;
      }
    }
    uVar2 = *(std::uint32_t *)param_1;
    if (0 < (int)uVar2 && param_2 != (std::uint16_t *)0x0) {
      uVar8 = 0;
      do {
        psVar9 = param_1 + (long)*(int *)(param_1 + uVar8 * 4 + 0x184) * 2 + 4;
        puVar7 = param_2;
        while (uVar5 = *(std::uint16_t *)psVar9, uVar5 == *puVar7) {
          puVar7 = puVar7 + 1;
          psVar9 = psVar9 + 2;
          if (uVar5 == 0) {
            if (param_3 == (std::uint16_t *)0x0) {
              return 0;
            }
            uVar10 = 0;
            do {
              psVar9 = param_1 + (long)*(int *)(param_1 + uVar10 * 4 + 0x184) * 2 + 4;
              puVar7 = param_3;
              while (uVar5 = *(std::uint16_t *)psVar9, uVar5 == *puVar7) {
                puVar7 = puVar7 + 1;
                psVar9 = psVar9 + 2;
                if (uVar5 == 0) {
                  if ((std::uint32_t)uVar10 < (std::uint32_t)uVar8) {
                    return 0;
                  }
                  if (*(int *)(param_1 + (uVar8 & 0xffffffff) * 4 + 0x1a4) ==
                      *(int *)(param_1 + (uVar10 & 0xffffffff) * 4 + 0x1a4)) {
                    psVar9 = param_1 + (uVar8 & 0xffffffff) * 4 + 0x184;
                    lVar11 = (long)*(int *)psVar9;
                    psVar12 = param_1 + lVar11 * 2 + 4;
                    sVar16 = *(short *)psVar12;
                    if (sVar16 != 0) {
                      psVar13 = param_1 + (uVar10 & 0xffffffff) * 4 + 0x184;
                      lVar14 = (long)*(int *)psVar13;
                      psVar15 = param_1 + lVar14 * 2 + 4;
                      psVar17 = param_1 + lVar11 * 2 + 6;
                      do {
                        *(short *)(psVar17 + -2) = *(short *)psVar15;
                        *(short *)psVar15 = sVar16;
                        sVar16 = *(short *)psVar17;
                        psVar15 = psVar15 + 2;
                        psVar17 = psVar17 + 2;
                      } while (sVar16 != 0);
                      lVar18 = lVar11;
                      if (*(short *)psVar12 != 0) {
                        do {
                          sVar4 = param_1[lVar18 + 0x84];
                          param_1[lVar18 + 0x84] = param_1[lVar14 + 0x84];
                          param_1[lVar14 + 0x84] = sVar4;
                          lVar1 = lVar18 * 2;
                          lVar14 = lVar14 + 1;
                          lVar18 = lVar18 + 1;
                        } while (*(short *)(param_1 + lVar1 + 6) != 0);
                        if (*(short *)psVar12 != 0) {
                          psVar15 = param_1 + (long)*(int *)psVar9 + 0xc4;
                          psVar17 = param_1 + (long)*(int *)psVar13 + 0xc4;
                          psVar19 = param_1 + lVar11 * 2 + 6;
                          do {
                            sVar4 = *psVar15;
                            *psVar15 = *psVar17;
                            *psVar17 = sVar4;
                            sVar16 = *(short *)psVar19;
                            psVar15 = psVar15 + 1;
                            psVar17 = psVar17 + 1;
                            psVar19 = psVar19 + 2;
                          } while (sVar16 != 0);
                          if (*(short *)psVar12 != 0) {
                            psVar15 = param_1 + (long)*(int *)psVar9 + 0x104;
                            psVar17 = param_1 + (long)*(int *)psVar13 + 0x104;
                            psVar19 = param_1 + lVar11 * 2 + 6;
                            do {
                              sVar4 = *psVar15;
                              *psVar15 = *psVar17;
                              *psVar17 = sVar4;
                              sVar16 = *(short *)psVar19;
                              psVar15 = psVar15 + 1;
                              psVar17 = psVar17 + 1;
                              psVar19 = psVar19 + 2;
                            } while (sVar16 != 0);
                            if (*(short *)psVar12 != 0) {
                              psVar12 = param_1 + lVar11 * 2 + 6;
                              psVar9 = param_1 + (long)*(int *)psVar9 + 0x144;
                              psVar13 = param_1 + (long)*(int *)psVar13 + 0x144;
                              do {
                                sVar4 = *psVar9;
                                *psVar9 = *psVar13;
                                *psVar13 = sVar4;
                                sVar16 = *(short *)psVar12;
                                psVar12 = psVar12 + 2;
                                psVar9 = psVar9 + 1;
                                psVar13 = psVar13 + 1;
                              } while (sVar16 != 0);
                            }
                          }
                        }
                      }
                    }
                    lVar14 = (uVar8 & 0xffffffff) * 4;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x1c4);
                    lVar11 = (uVar10 & 0xffffffff) * 4;
                    *(std::uint32_t *)(param_1 + lVar14 + 0x1c4) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x1c4);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x1c4) = uVar3;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x1e4);
                    *(std::uint32_t *)(param_1 + lVar14 + 0x1e4) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x1e4);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x1e4) = uVar3;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x204);
                    *(std::uint32_t *)(param_1 + lVar14 + 0x204) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x204);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x204) = uVar3;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x224);
                    *(std::uint32_t *)(param_1 + lVar14 + 0x224) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x224);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x224) = uVar3;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x244);
                    *(std::uint32_t *)(param_1 + lVar14 + 0x244) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x244);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x244) = uVar3;
                    uVar3 = *(std::uint32_t *)(param_1 + lVar14 + 0x264);
                    *(std::uint32_t *)(param_1 + lVar14 + 0x264) =
                         *(std::uint32_t *)(param_1 + lVar11 + 0x264);
                    *(std::uint32_t *)(param_1 + lVar11 + 0x264) = uVar3;
                    return 0;
                  }
                  return 0;
                }
              }
              uVar10 = uVar10 + 1;
              if (uVar10 == uVar2) {
                return 0;
              }
            } while( true );
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar2);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_lat2cyr_small() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364065-364087 @ 001b1210
  // original_name: drs_al_lat2cyr_small
  #if 0
  std::uint64_t drs_al_lat2cyr_small(std::uint8_t *param_1,stt_alblob *param_2)

  {
    int iVar1;
    std::uint16_t uVar2;
    int iVar3;
    long lVar4;
    
    iVar3 = *(int *)param_2;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        iVar1 = *(int *)(param_2 + lVar4 * 4 + 0x184);
        if (*(short *)(param_2 + (long)iVar1 * 2 + 6) == 0) {
          uVar2 = nn_lat2cyr_small(param_1,(std::uint32_t)*(std::uint16_t *)(param_2 + (long)iVar1 * 2 + 4));
          *(std::uint16_t *)(param_2 + (long)iVar1 * 2 + 4) = uVar2;
          iVar3 = *(int *)param_2;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar3);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_remove_sol() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364096-364221 @ 001b1294
  // original_name: drs_al_remove_sol
  #if 0
  std::uint64_t drs_al_remove_sol(stt_alblob *param_1,std::uint16_t *param_2)

  {
    int iVar1;
    short sVar2;
    long lVar3;
    long lVar4;
    long lVar5;
    stt_alblob *psVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    stt_alblob *psVar9;
    int iVar10;
    stt_alblob *psVar11;
    stt_alblob *psVar12;
    int iVar13;
    long lVar14;
    std::uint64_t uVar15;
    int iVar16;
    std::uint32_t uVar17;
    
    psVar11 = param_1 + 4;
    iVar1 = *(int *)param_1;
    uVar8 = (std::uint64_t)(iVar1 - 1);
    if (0 < iVar1) {
      if (param_2 == (std::uint16_t *)0x0) {
        do {
          sVar2 = *(short *)psVar11;
          psVar11 = psVar11 + 2;
        } while (sVar2 != 0);
      }
      else {
        iVar10 = 0;
        psVar9 = param_1 + 0x268;
        psVar12 = psVar11;
        do {
          if (psVar12 == (stt_alblob *)0x0) {
  LAB_001b12f8:
            uVar15 = 0xffffffffffffffff;
          }
          else {
            lVar14 = 0;
            while (psVar6 = psVar12 + lVar14, *(short *)psVar6 == *(short *)((long)param_2 + lVar14))
            {
              lVar14 = lVar14 + 2;
              if (*(short *)psVar6 == 0) {
                if (iVar1 != 1) {
                  iVar16 = 0;
                  uVar15 = (long)psVar12 - (long)psVar11;
                  psVar12 = psVar11;
                  do {
                    if (psVar12 == (stt_alblob *)0x0) {
                      uVar7 = 0xffffffffffffffff;
                    }
                    else {
                      psVar6 = psVar12 + -2;
                      do {
                        psVar6 = psVar6 + 2;
                      } while (*(short *)psVar6 != 0);
                      uVar7 = (std::uint64_t)((long)psVar6 - (long)psVar12) >> 1;
                    }
                    psVar12 = psVar12 + ((long)((uVar7 << 0x20) + 0x100000000) >> 0x1f);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 != iVar1);
                  lVar3 = (long)(uVar15 * 0x80000000) >> 0x20;
                  lVar14 = (long)(uVar15 * 0x80000000) >> 0x1f;
                  psVar6 = param_1 + lVar14 + 2;
                  do {
                    psVar6 = psVar6 + 2;
                  } while (*(short *)psVar6 != 0);
                  uVar17 = (std::uint32_t)((std::uint64_t)((long)psVar6 - (long)(param_1 + lVar14 + 4)) >> 1);
                  iVar16 = uVar17 + 1;
                  iVar13 = (int)((std::uint64_t)((long)psVar12 - (long)psVar11) >> 1);
                  if ((int)(uVar15 >> 1) < iVar13 - iVar16) {
                    lVar14 = 0;
                    do {
                      *(std::uint16_t *)(param_1 + lVar14 * 2 + lVar3 * 2 + 4) =
                           *(std::uint16_t *)(param_1 + lVar14 * 2 + (lVar3 + iVar16) * 2 + 4);
                      lVar4 = lVar14 + lVar3 + iVar16;
                      lVar5 = lVar14 + lVar3;
                      param_1[lVar5 + 0x84] = param_1[lVar4 + 0x84];
                      param_1[lVar5 + 0xc4] = param_1[lVar4 + 0xc4];
                      param_1[lVar5 + 0x104] = param_1[lVar4 + 0x104];
                      param_1[lVar5 + 0x144] = param_1[lVar4 + 0x144];
                      lVar14 = lVar14 + 1;
                    } while ((int)(~uVar17 + iVar13) - lVar3 != lVar14);
                  }
                  if (iVar10 < iVar1 + -1) {
                    do {
                      *(std::uint32_t *)(psVar9 + -0xc4) = *(std::uint32_t *)(psVar9 + -0xc0);
                      *(std::uint32_t *)(psVar9 + -0xa4) = *(std::uint32_t *)(psVar9 + -0xa0);
                      *(std::uint32_t *)(psVar9 + -0x84) = *(std::uint32_t *)(psVar9 + -0x80);
                      *(std::uint32_t *)(psVar9 + -100) = *(std::uint32_t *)(psVar9 + -0x60);
                      *(std::uint32_t *)(psVar9 + -0x44) = *(std::uint32_t *)(psVar9 + -0x40);
                      *(std::uint32_t *)(psVar9 + -0x24) = *(std::uint32_t *)(psVar9 + -0x20);
                      *(std::uint32_t *)(psVar9 + -4) = *(std::uint32_t *)psVar9;
                      *(int *)(psVar9 + -0xe4) = *(int *)(psVar9 + -0xe0) - iVar16;
                      psVar9 = psVar9 + 4;
                      uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                  }
                  *(int *)param_1 = *(int *)param_1 + -1;
                  return 0;
                }
                *(std::uint32_t *)param_1 = 0;
                *(std::uint16_t *)(param_1 + 4) = 0;
                *(std::uint32_t *)(param_1 + 0x1a4) = 0xff;
                return 0;
              }
            }
            if (psVar12 == (stt_alblob *)0x0) goto LAB_001b12f8;
            psVar6 = psVar12 + -2;
            do {
              psVar6 = psVar6 + 2;
            } while (*(short *)psVar6 != 0);
            uVar15 = (std::uint64_t)((long)psVar6 - (long)psVar12) >> 1;
          }
          psVar12 = psVar12 + ((long)((uVar15 << 0x20) + 0x100000000) >> 0x1f);
          iVar10 = iVar10 + 1;
          psVar9 = psVar9 + 4;
          uVar8 = uVar8 - 1;
        } while (iVar10 != iVar1);
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alarinit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364230-364268 @ 001b14b0
  // original_name: alarinit
  #if 0
  stt_al * alarinit(DrsError *param_1)

  {
    int iVar1;
    stt_al *psVar2;
    char *pcVar3;
    int iStack_34;
    
    psVar2 = (stt_al *)_malloc_with_hook(0x208);
    if (psVar2 == (stt_al *)0x0) {
      pcVar3 = operator_new(0x20);
      builtin_strncpy(pcVar3,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar3);
      operator_delete(pcVar3);
    }
    else {
      iVar1 = allbinit(param_1,psVar2 + 8,0);
      if (iVar1 < 0) {
        _free_with_hook(psVar2);
        iVar1 = 1;
      }
      else {
        iVar1 = allbsize(param_1,psVar2 + 8,0,&iStack_34);
        if (iVar1 < 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = altxinit(param_1,psVar2,iStack_34);
          if (-1 < iVar1) {
            return psVar2;
          }
          iVar1 = 0x2a5;
        }
        _free_with_hook(psVar2);
      }
      errorpath(param_1,0x1a00,0xc0,iVar1);
    }
    return (stt_al *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alarquit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364277-364282 @ 001b14b4
  // original_name: alarquit
  #if 0
  std::uint64_t alarquit(DrsError *param_1,stt_al *param_2)

  {
    alshquit(param_1,param_2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_al_compos3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364291-364636 @ 001b14cc
  // original_name: drs_al_compos3
  #if 0
  std::uint64_t drs_al_compos3(std::uint8_t *param_1,void *param_2,int param_3,void *param_4)

  {
    long lVar1;
    long lVar2;
    std::uint32_t *puVar3;
    std::uint32_t *puVar4;
    std::uint32_t *puVar5;
    short sVar6;
    short sVar7;
    int iVar8;
    short sVar9;
    int iVar10;
    int iVar11;
    std::uint64_t uVar12;
    long lVar13;
    int *piVar14;
    long lVar15;
    long lVar16;
    long lVar17;
    std::uint16_t local_64 [2];
    
    lVar13 = *(long *)param_2;
    iVar11 = *(int *)((long)param_2 + 8);
    lVar1 = lVar13 + iVar11 * param_3;
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar1 + 0x24);
    }
    if ((lVar13 == 0) || (*(int *)(lVar1 + 4) < 0)) {
      return 0xffffffff;
    }
    lVar2 = lVar13 + iVar11 * *(int *)(lVar1 + 4);
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar16 = 0;
      iVar8 = *(int *)(lVar2 + 4);
    }
    else {
      lVar16 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar2 + 0x24);
      iVar8 = *(int *)(lVar2 + 4);
    }
    if (iVar8 < 0) {
      return 0xffffffff;
    }
    lVar2 = lVar13 + iVar11 * iVar8;
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar17 = 0;
      iVar8 = *(int *)(lVar2 + 4);
    }
    else {
      lVar17 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar2 + 0x24);
      iVar8 = *(int *)(lVar2 + 4);
    }
    if (iVar8 < 0) {
      return 0xffffffff;
    }
    sVar9 = *(short *)(lVar16 + 10);
    if (*(short *)(lVar16 + 10) <= *(short *)(lVar15 + 10)) {
      sVar9 = *(short *)(lVar15 + 10);
    }
    sVar6 = *(short *)(lVar17 + 10);
    if (*(short *)(lVar17 + 10) <= sVar9) {
      sVar6 = sVar9;
    }
    sVar9 = *(short *)(lVar16 + 8);
    if (*(short *)(lVar15 + 8) <= *(short *)(lVar16 + 8)) {
      sVar9 = *(short *)(lVar15 + 8);
    }
    sVar7 = *(short *)(lVar17 + 8);
    if (sVar9 <= *(short *)(lVar17 + 8)) {
      sVar7 = sVar9;
    }
    iVar10 = (int)sVar6 - (int)sVar7;
    iVar8 = (int)*(short *)(lVar13 + iVar11 * iVar8 + 8) - (int)*(short *)(lVar1 + 10);
    iVar11 = iVar8 + 0x3e;
    if (-1 < iVar8 + 0x1f) {
      iVar11 = iVar8 + 0x1f;
    }
    if (0x100 < (iVar10 + 4) * (iVar11 >> 5)) {
      return 0;
    }
    puVar3 = (std::uint32_t *)(lVar15 + 0xa8);
    puVar4 = (std::uint32_t *)(lVar16 + 0xa8);
    puVar5 = (std::uint32_t *)(lVar17 + 0xa8);
    local_64[0] = 0x25;
    local_64[1] = 0;
    iVar11 = nn_charset(param_1,local_64);
    if ((iVar11 != 0) && (uVar12 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar14 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar14 * 2 + 4) == 0x6f) &&
           (*(short *)((long)puVar3 + (long)*piVar14 * 2 + 6) == 0)) {
          uVar12 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar14 = (int *)(lVar16 + 0x22c);
            goto LAB_001b16c0;
          }
          break;
        }
        piVar14 = piVar14 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    goto LAB_001b171c;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b16c0:
      if ((*(short *)((long)puVar4 + (long)*piVar14 * 2 + 4) == 0x2f) &&
         (*(short *)((long)puVar4 + (long)*piVar14 * 2 + 6) == 0)) {
        uVar12 = (std::uint64_t)*puVar5;
        if (0 < (int)*puVar5) {
          piVar14 = (int *)(lVar17 + 0x22c);
          goto LAB_001b16fc;
        }
        break;
      }
    }
    goto LAB_001b171c;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b1790:
      if ((*(short *)((long)puVar4 + (long)*piVar14 * 2 + 4) == 0x2f) &&
         (*(short *)((long)puVar4 + (long)*piVar14 * 2 + 6) == 0)) {
        uVar12 = (std::uint64_t)*puVar5;
        if (0 < (int)*puVar5) {
          piVar14 = (int *)(lVar17 + 0x22c);
          goto LAB_001b17cc;
        }
        break;
      }
    }
    goto LAB_001b17ec;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b17cc:
      if ((*(short *)((long)puVar5 + (long)*piVar14 * 2 + 4) == 0x34) &&
         (*(short *)((long)puVar5 + (long)*piVar14 * 2 + 6) == 0)) goto LAB_001b1988;
    }
    goto LAB_001b17ec;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b1860:
      if ((*(short *)((long)puVar4 + (long)*piVar14 * 2 + 4) == 0x2f) &&
         (*(short *)((long)puVar4 + (long)*piVar14 * 2 + 6) == 0)) {
        uVar12 = (std::uint64_t)*puVar5;
        if (0 < (int)*puVar5) {
          piVar14 = (int *)(lVar17 + 0x22c);
          goto LAB_001b189c;
        }
        break;
      }
    }
    goto LAB_001b18bc;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b189c:
      if ((*(short *)((long)puVar5 + (long)*piVar14 * 2 + 4) == 0x32) &&
         (*(short *)((long)puVar5 + (long)*piVar14 * 2 + 6) == 0)) goto LAB_001b1988;
    }
    goto LAB_001b18bc;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b1930:
      if ((*(short *)((long)puVar4 + (long)*piVar14 * 2 + 4) == 0x2f) &&
         (*(short *)((long)puVar4 + (long)*piVar14 * 2 + 6) == 0)) {
        uVar12 = (std::uint64_t)*puVar5;
        if (0 < (int)*puVar5) {
          piVar14 = (int *)(lVar17 + 0x22c);
          do {
            if ((*(short *)((long)puVar5 + (long)*piVar14 * 2 + 4) == 0x34) &&
               (*(short *)((long)puVar5 + (long)*piVar14 * 2 + 6) == 0)) {
  LAB_001b1988:
              if (iVar10 * 2 < iVar8) {
                return 0;
              }
              iVar8 = (int)*(short *)(lVar16 + 8) - (int)*(short *)(lVar15 + 8);
              iVar11 = -iVar8;
              if (-1 < iVar8) {
                iVar11 = iVar8;
              }
              if (iVar10 < iVar11 * 8) {
                return 0;
              }
              if (((int)*(short *)(lVar16 + 10) - (int)*(short *)(lVar15 + 10)) * 4 < iVar10) {
                return 0;
              }
              iVar8 = (int)*(short *)(lVar17 + 10) - (int)*(short *)(lVar16 + 10);
              iVar11 = -iVar8;
              if (-1 < iVar8) {
                iVar11 = iVar8;
              }
              if (iVar10 < iVar11 * 8) {
                return 0;
              }
              return (std::uint64_t)(iVar10 <= ((int)*(short *)(lVar17 + 8) - (int)*(short *)(lVar16 + 8)) * 4
                            );
            }
            piVar14 = piVar14 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        break;
      }
    }
    goto LAB_001b19e4;
    while( true ) {
      piVar14 = piVar14 + 1;
      uVar12 = uVar12 - 1;
      if (uVar12 == 0) break;
  LAB_001b16fc:
      if ((*(short *)((long)puVar5 + (long)*piVar14 * 2 + 4) == 0x6f) &&
         (*(short *)((long)puVar5 + (long)*piVar14 * 2 + 6) == 0)) goto LAB_001b1988;
    }
  LAB_001b171c:
    local_64[0] = 0xbc;
    local_64[1] = 0;
    iVar11 = nn_charset(param_1,local_64);
    if ((iVar11 != 0) && (uVar12 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar14 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar14 * 2 + 4) == 0x31) &&
           (*(short *)((long)puVar3 + (long)*piVar14 * 2 + 6) == 0)) {
          uVar12 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar14 = (int *)(lVar16 + 0x22c);
            goto LAB_001b1790;
          }
          break;
        }
        piVar14 = piVar14 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  LAB_001b17ec:
    local_64[0] = 0xbd;
    local_64[1] = 0;
    iVar11 = nn_charset(param_1,local_64);
    if ((iVar11 != 0) && (uVar12 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar14 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar14 * 2 + 4) == 0x31) &&
           (*(short *)((long)puVar3 + (long)*piVar14 * 2 + 6) == 0)) {
          uVar12 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar14 = (int *)(lVar16 + 0x22c);
            goto LAB_001b1860;
          }
          break;
        }
        piVar14 = piVar14 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  LAB_001b18bc:
    local_64[0] = 0xbe;
    local_64[1] = 0;
    iVar11 = nn_charset(param_1,local_64);
    if ((iVar11 != 0) && (uVar12 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar14 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar14 * 2 + 4) == 0x33) &&
           (*(short *)((long)puVar3 + (long)*piVar14 * 2 + 6) == 0)) {
          uVar12 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar14 = (int *)(lVar16 + 0x22c);
            goto LAB_001b1930;
          }
          break;
        }
        piVar14 = piVar14 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  LAB_001b19e4:
    local_64[0] = 0xef;
    local_64[1] = 0;
    uVar12 = nn_charset(param_1,local_64);
    if ((int)uVar12 == 0) {
      return uVar12;
    }
    uVar12 = (std::uint64_t)*puVar3;
    if (0 < (int)*puVar3) {
      piVar14 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar14 * 2 + 4) == 0x2e) &&
           (*(short *)((long)puVar3 + (long)*piVar14 * 2 + 6) == 0)) {
          uVar12 = (std::uint64_t)*puVar4;
          if ((int)*puVar4 < 1) {
            return 0;
          }
          piVar14 = (int *)(lVar16 + 0x22c);
          while ((*(short *)((long)puVar4 + (long)*piVar14 * 2 + 4) != 1 ||
                 (*(short *)((long)puVar4 + (long)*piVar14 * 2 + 6) != 0))) {
            piVar14 = piVar14 + 1;
            uVar12 = uVar12 - 1;
            if (uVar12 == 0) {
              return 0;
            }
          }
          uVar12 = (std::uint64_t)*puVar5;
          if ((int)*puVar5 < 1) {
            return 0;
          }
          piVar14 = (int *)(lVar17 + 0x22c);
          while ((*(short *)((long)puVar5 + (long)*piVar14 * 2 + 4) != 0x2e ||
                 (*(short *)((long)puVar5 + (long)*piVar14 * 2 + 6) != 0))) {
            piVar14 = piVar14 + 1;
            uVar12 = uVar12 - 1;
            if (uVar12 == 0) {
              return 0;
            }
          }
          if (iVar10 < iVar8) {
            return 0;
          }
          if (*(short *)(lVar16 + 8) < *(short *)(lVar15 + 10)) {
            return 0;
          }
          if (iVar10 < ((int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar15 + 8)) * 4) {
            return 0;
          }
          if (*(short *)(lVar16 + 8) < *(short *)(lVar17 + 10)) {
            return 0;
          }
          return (std::uint64_t)(((int)*(short *)(lVar17 + 10) - (int)*(short *)(lVar17 + 8)) * 4 <= iVar10);
        }
        piVar14 = piVar14 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alxtrsol() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364645-364664 @ 001b1afc
  // original_name: alxtrsol
  #if 0
  std::uint64_t alxtrsol(stt_alblob *param_1,int param_2,int *param_3)

  {
    long lVar1;
    
    *param_3 = -1;
    if (0 < *(int *)param_1) {
      lVar1 = 0;
      do {
        if (((std::uint32_t)*(std::uint16_t *)(param_1 + (long)*(int *)(param_1 + lVar1 * 4 + 0x184) * 2 + 4) ==
             param_2) &&
           (*(short *)(param_1 + (long)*(int *)(param_1 + lVar1 * 4 + 0x184) * 2 + 6) == 0)) {
          *param_3 = (int)lVar1;
          return 1;
        }
        lVar1 = lVar1 + 1;
      } while (lVar1 < *(int *)param_1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_al_compos2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:364673-365308 @ 001b1b58
  // original_name: drs_al_compos2
  #if 0
  std::uint64_t drs_al_compos2(std::uint8_t *param_1,void *param_2,int param_3,void *param_4)

  {
    long lVar1;
    long lVar2;
    std::uint32_t *puVar3;
    std::uint32_t *puVar4;
    int iVar5;
    short sVar6;
    short sVar7;
    int iVar8;
    int iVar9;
    std::uint64_t uVar10;
    long lVar11;
    int *piVar12;
    std::uint64_t uVar13;
    long lVar14;
    long lVar15;
    std::uint16_t local_64 [10];
    
    lVar11 = *(long *)param_2;
    iVar9 = *(int *)((long)param_2 + 8);
    lVar1 = lVar11 + iVar9 * param_3;
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar1 + 0x24);
    }
    if ((lVar11 == 0) || (*(int *)(lVar1 + 4) < 0)) {
      return 0xffffffff;
    }
    lVar2 = lVar11 + iVar9 * *(int *)(lVar1 + 4);
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar15 = 0;
      iVar5 = *(int *)(lVar2 + 4);
    }
    else {
      lVar15 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar2 + 0x24);
      iVar5 = *(int *)(lVar2 + 4);
    }
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    sVar6 = *(short *)(lVar15 + 10);
    if (*(short *)(lVar15 + 10) <= *(short *)(lVar14 + 10)) {
      sVar6 = *(short *)(lVar14 + 10);
    }
    sVar7 = *(short *)(lVar15 + 8);
    if (*(short *)(lVar14 + 8) <= *(short *)(lVar15 + 8)) {
      sVar7 = *(short *)(lVar14 + 8);
    }
    iVar8 = (int)sVar6 - (int)sVar7;
    iVar5 = (int)*(short *)(lVar11 + iVar9 * iVar5 + 8) - (int)*(short *)(lVar1 + 10);
    iVar9 = iVar5 + 0x3e;
    if (-1 < iVar5 + 0x1f) {
      iVar9 = iVar5 + 0x1f;
    }
    if (0x100 < (iVar9 >> 5) * (iVar8 + 4)) {
      return 0;
    }
    puVar3 = (std::uint32_t *)(lVar14 + 0xa8);
    puVar4 = (std::uint32_t *)(lVar15 + 0xa8);
    local_64[8] = 0x25;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x6f) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b1cec;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    goto LAB_001b1d2c;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b1da0:
      iVar9 = *piVar12;
      if (((*(short *)((long)puVar4 + (long)iVar9 * 2 + 4) == 0x2f) &&
          (*(short *)((long)puVar4 + (long)(iVar9 + 1) * 2 + 4) == 0x34)) &&
         (*(short *)((long)puVar4 + (long)(iVar9 + 2) * 2 + 4) == 0)) goto LAB_001b1f38;
    }
    goto LAB_001b1ddc;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b1e50:
      iVar9 = *piVar12;
      if (((*(short *)((long)puVar4 + (long)iVar9 * 2 + 4) == 0x2f) &&
          (*(short *)((long)puVar4 + (long)(iVar9 + 1) * 2 + 4) == 0x32)) &&
         (*(short *)((long)puVar4 + (long)(iVar9 + 2) * 2 + 4) == 0)) goto LAB_001b1f38;
    }
    goto LAB_001b1e8c;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b1f00:
      iVar9 = *piVar12;
      if (((*(short *)((long)puVar4 + (long)iVar9 * 2 + 4) == 0x2f) &&
          (*(short *)((long)puVar4 + (long)(iVar9 + 1) * 2 + 4) == 0x34)) &&
         (*(short *)((long)puVar4 + (long)(iVar9 + 2) * 2 + 4) == 0)) goto LAB_001b1f38;
    }
    goto LAB_001b1f80;
  LAB_001b1f38:
    iVar9 = 2;
  LAB_001b1f3c:
    if (iVar8 * 2 < iVar5) {
      return 0;
    }
    if (iVar9 == 1) {
      iVar5 = (int)*(short *)(lVar15 + 8) - (int)*(short *)(lVar14 + 8);
      iVar9 = -iVar5;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      if (iVar8 < iVar9 * 8) {
        return 0;
      }
    }
    if (iVar8 < ((int)*(short *)(lVar15 + 8) - (int)*(short *)(lVar14 + 8)) * 2) {
      return 0;
    }
    sVar6 = *(short *)(lVar15 + 10);
    sVar7 = *(short *)(lVar14 + 10);
    goto LAB_001b2284;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b2010:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x6f) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) {
        iVar9 = 1;
        goto LAB_001b2244;
      }
    }
    goto LAB_001b2034;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b20c4:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x34) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b2240;
    }
    goto LAB_001b20e4;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b2174:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x32) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b2240;
    }
    goto LAB_001b2194;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b2224:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x34) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b2240;
    }
    goto LAB_001b2294;
  LAB_001b2320:
    uVar10 = (std::uint64_t)*puVar4;
    if (0 < (int)*puVar4) {
      piVar12 = (int *)(lVar15 + 0x22c);
      do {
        if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x2e) &&
           (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) {
          if (iVar8 < iVar5) {
            return 0;
          }
          if (*(short *)(lVar14 + 8) < *(short *)(lVar15 + 10)) {
            return 0;
          }
          if (*(short *)(lVar2 + 8) < *(short *)(lVar2 + 10)) {
            return 0;
          }
          iVar9 = (int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar15 + 8);
          goto LAB_001b24f8;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    goto LAB_001b2390;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b2404:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x2e) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) {
        if (iVar8 < iVar5) {
          return 0;
        }
        sVar6 = *(short *)(lVar15 + 8);
        iVar5 = (int)sVar6 - (int)*(short *)(lVar14 + 8);
        iVar9 = -iVar5;
        if (-1 < iVar5) {
          iVar9 = iVar5;
        }
        if (iVar8 < iVar9 * 8) {
          return 0;
        }
        sVar7 = *(short *)(lVar15 + 10);
        goto LAB_001b24f4;
      }
    }
    goto LAB_001b2448;
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b2738:
      if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x2e) &&
         (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b27e0;
    }
    goto LAB_001b2758;
  LAB_001b2240:
    iVar9 = 2;
  LAB_001b2244:
    if (iVar8 * 2 < iVar5) {
      return 0;
    }
    if (iVar9 == 1) {
      iVar5 = (int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar14 + 10);
      iVar9 = -iVar5;
      if (-1 < iVar5) {
        iVar9 = iVar5;
      }
      if (iVar8 < iVar9 * 8) {
        return 0;
      }
    }
    if (iVar8 < ((int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar14 + 10)) * 2) {
      return 0;
    }
    sVar6 = *(short *)(lVar15 + 8);
    sVar7 = *(short *)(lVar14 + 8);
  LAB_001b2284:
    return (std::uint64_t)(iVar8 <= ((int)sVar6 - (int)sVar7) * 4);
    while( true ) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) break;
  LAB_001b1cec:
      iVar9 = *piVar12;
      if (((*(short *)((long)puVar4 + (long)iVar9 * 2 + 4) == 0x2f) &&
          (*(short *)((long)puVar4 + (long)(iVar9 + 1) * 2 + 4) == 0x6f)) &&
         (*(short *)((long)puVar4 + (long)(iVar9 + 2) * 2 + 4) == 0)) {
        iVar9 = 1;
        goto LAB_001b1f3c;
      }
    }
  LAB_001b1d2c:
    local_64[8] = 0xbc;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x31) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b1da0;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b1ddc:
    local_64[8] = 0xbd;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x31) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b1e50;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b1e8c:
    local_64[8] = 0xbe;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x33) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b1f00;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b1f80:
    local_64[8] = 0x25;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        iVar9 = *piVar12;
        if (((*(short *)((long)puVar3 + (long)iVar9 * 2 + 4) == 0x6f) &&
            (*(short *)((long)puVar3 + (long)(iVar9 + 1) * 2 + 4) == 0x2f)) &&
           (*(short *)((long)puVar3 + (long)(iVar9 + 2) * 2 + 4) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b2010;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2034:
    local_64[8] = 0xbc;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        iVar9 = *piVar12;
        if (((*(short *)((long)puVar3 + (long)iVar9 * 2 + 4) == 0x31) &&
            (*(short *)((long)puVar3 + (long)(iVar9 + 1) * 2 + 4) == 0x2f)) &&
           (*(short *)((long)puVar3 + (long)(iVar9 + 2) * 2 + 4) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b20c4;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b20e4:
    local_64[8] = 0xbd;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        iVar9 = *piVar12;
        if (((*(short *)((long)puVar3 + (long)iVar9 * 2 + 4) == 0x31) &&
            (*(short *)((long)puVar3 + (long)(iVar9 + 1) * 2 + 4) == 0x2f)) &&
           (*(short *)((long)puVar3 + (long)(iVar9 + 2) * 2 + 4) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b2174;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2194:
    local_64[8] = 0xbe;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        iVar9 = *piVar12;
        if (((*(short *)((long)puVar3 + (long)iVar9 * 2 + 4) == 0x33) &&
            (*(short *)((long)puVar3 + (long)(iVar9 + 1) * 2 + 4) == 0x2f)) &&
           (*(short *)((long)puVar3 + (long)(iVar9 + 2) * 2 + 4) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b2224;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2294:
    local_64[8] = 0x69;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      uVar13 = uVar10;
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 1) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b2320;
        piVar12 = piVar12 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x6c) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b2320;
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2390:
    local_64[8] = 0xef;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x69) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b2404;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2448:
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x2e) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            do {
              if ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) == 0x69) &&
                 (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) == 0)) {
                if (iVar8 < iVar5) {
                  return 0;
                }
                sVar6 = *(short *)(lVar14 + 8);
                iVar5 = (int)*(short *)(lVar15 + 8) - (int)sVar6;
                iVar9 = -iVar5;
                if (-1 < iVar5) {
                  iVar9 = iVar5;
                }
                if (iVar8 < iVar9 * 8) {
                  return 0;
                }
                sVar7 = *(short *)(lVar14 + 10);
  LAB_001b24f4:
                iVar9 = (int)sVar7 - (int)sVar6;
  LAB_001b24f8:
                return (std::uint64_t)(iVar9 * 4 <= iVar8);
              }
              piVar12 = piVar12 + 1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    local_64[6] = 0x42b;
    local_64[7] = 0;
    local_64[4] = 1099;
    local_64[5] = 0;
    iVar9 = nn_charset(param_1,local_64 + 6);
    if (((iVar9 != 0) || (iVar9 = nn_charset(param_1,local_64 + 4), iVar9 != 0)) &&
       (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      uVar13 = uVar10;
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x62) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b25e0;
        piVar12 = piVar12 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      piVar12 = (int *)(lVar14 + 0x22c);
      uVar13 = uVar10;
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x42c) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) goto LAB_001b25e0;
        piVar12 = piVar12 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x44c) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
  LAB_001b25e0:
          if (iVar8 * 2 < iVar5) {
            return 0;
          }
          iVar5 = (int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar14 + 10);
          iVar9 = -iVar5;
          if (-1 < iVar5) {
            iVar9 = iVar5;
          }
          iVar5 = (int)*(short *)(lVar14 + 10) - (int)*(short *)(lVar14 + 8);
          if (iVar5 < iVar9 * 8) {
            return 0;
          }
          iVar8 = (int)*(short *)(lVar15 + 8) - (int)*(short *)(lVar14 + 8);
          iVar9 = -iVar8;
          if (-1 < iVar8) {
            iVar9 = iVar8;
          }
          return (std::uint64_t)(iVar9 * 8 <= iVar5);
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    local_64[8] = 0x2116;
    local_64[9] = 0;
    iVar9 = nn_charset(param_1,local_64 + 8);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x4e) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          if (iVar8 * 2 < iVar5) {
            return 0;
          }
          iVar9 = iVar8 + 0x1e;
          if (-1 < iVar8 + 0xf) {
            iVar9 = iVar8 + 0xf;
          }
          if (iVar9 >> 4 < (int)*(short *)(lVar14 + 8) - (int)*(short *)(lVar15 + 8)) {
            return 0;
          }
          return (std::uint64_t)((int)*(short *)(lVar15 + 10) - (int)*(short *)(lVar14 + 10) <= iVar9 >> 4);
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    local_64[2] = 0x3a;
    local_64[3] = 0;
    local_64[0] = 0x3b;
    local_64[1] = 0;
    iVar9 = nn_charset(param_1,local_64 + 2);
    if ((iVar9 != 0) && (uVar10 = (std::uint64_t)*puVar3, 0 < (int)*puVar3)) {
      piVar12 = (int *)(lVar14 + 0x22c);
      do {
        if ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) == 0x2e) &&
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) == 0)) {
          uVar10 = (std::uint64_t)*puVar4;
          if (0 < (int)*puVar4) {
            piVar12 = (int *)(lVar15 + 0x22c);
            goto LAB_001b2738;
          }
          break;
        }
        piVar12 = piVar12 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  LAB_001b2758:
    uVar10 = nn_charset(param_1,local_64);
    if ((int)uVar10 == 0) {
      return uVar10;
    }
    uVar10 = (std::uint64_t)*puVar3;
    if ((int)*puVar3 < 1) {
      return 0;
    }
    piVar12 = (int *)(lVar14 + 0x22c);
    while ((*(short *)((long)puVar3 + (long)*piVar12 * 2 + 4) != 0x2c ||
           (*(short *)((long)puVar3 + (long)*piVar12 * 2 + 6) != 0))) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) {
        return 0;
      }
    }
    uVar10 = (std::uint64_t)*puVar4;
    if ((int)*puVar4 < 1) {
      return 0;
    }
    piVar12 = (int *)(lVar15 + 0x22c);
    while ((*(short *)((long)puVar4 + (long)*piVar12 * 2 + 4) != 0x2e ||
           (*(short *)((long)puVar4 + (long)*piVar12 * 2 + 6) != 0))) {
      piVar12 = piVar12 + 1;
      uVar10 = uVar10 - 1;
      if (uVar10 == 0) {
        return 0;
      }
    }
  LAB_001b27e0:
    if (iVar8 <= iVar5) {
      return 0;
    }
    if (*(short *)(lVar14 + 8) <= *(short *)(lVar15 + 10)) {
      return 0;
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alxtrsol2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:365317-365338 @ 001b2800
  // original_name: alxtrsol2
  #if 0
  std::uint64_t alxtrsol2(stt_alblob *param_1,int param_2,int param_3,int *param_4)

  {
    int iVar1;
    long lVar2;
    
    *param_4 = -1;
    if (0 < *(int *)param_1) {
      lVar2 = 0;
      do {
        iVar1 = *(int *)(param_1 + lVar2 * 4 + 0x184);
        if ((((std::uint32_t)*(std::uint16_t *)(param_1 + (long)iVar1 * 2 + 4) == param_2) &&
            ((std::uint32_t)*(std::uint16_t *)(param_1 + (long)(iVar1 + 1) * 2 + 4) == param_3)) &&
           (*(short *)(param_1 + (long)(iVar1 + 2) * 2 + 4) == 0)) {
          *param_4 = (int)lVar2;
          return 1;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < *(int *)param_1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_compos_handprint() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:365347-365469 @ 001b2878
  // original_name: drs_al_compos_handprint
  #if 0
  std::uint64_t drs_al_compos_handprint(std::uint8_t *param_1,void *param_2,int param_3,void *param_4)

  {
    long lVar1;
    long lVar2;
    int iVar3;
    short sVar4;
    short sVar5;
    short sVar6;
    short sVar7;
    short sVar8;
    int iVar9;
    bool bVar10;
    bool bVar11;
    int iVar12;
    long lVar13;
    int iVar14;
    int iVar15;
    long lVar16;
    long lVar17;
    
    lVar13 = *(long *)param_2;
    iVar14 = *(int *)((long)param_2 + 8);
    lVar1 = lVar13 + iVar14 * param_3;
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar1 + 0x24);
    }
    if ((lVar13 == 0) || (*(int *)(lVar1 + 4) < 0)) {
      return 0xffffffff;
    }
    lVar2 = lVar13 + iVar14 * *(int *)(lVar1 + 4);
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar16 = 0;
      iVar3 = *(int *)(lVar2 + 4);
    }
    else {
      lVar16 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar2 + 0x24);
      iVar3 = *(int *)(lVar2 + 4);
    }
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (*(short *)(lVar2 + 0x14) < 6) {
      sVar5 = *(short *)(lVar16 + 10);
      sVar6 = *(short *)(lVar17 + 10);
      iVar12 = (int)sVar6;
      sVar4 = sVar5;
      if (sVar5 <= sVar6) {
        sVar4 = sVar6;
      }
      sVar7 = *(short *)(lVar16 + 8);
      sVar8 = *(short *)(lVar17 + 8);
      iVar15 = (int)sVar8;
      sVar6 = sVar7;
      if (sVar8 <= sVar7) {
        sVar6 = sVar8;
      }
      iVar9 = (int)sVar4 - (int)sVar6;
      iVar14 = (int)*(short *)(lVar13 + iVar14 * iVar3 + 8) - (int)*(short *)(lVar1 + 10);
      if (iVar14 < iVar9 * 2) {
        iVar3 = iVar14 + 0x3e;
        if (-1 < iVar14 + 0x1f) {
          iVar3 = iVar14 + 0x1f;
        }
        if (0x100 < (iVar3 >> 5) * (iVar9 + 4)) {
          return 0;
        }
      }
      if (0x38 < *(int *)(lVar17 + 0x24c)) {
        return 1;
      }
      if (0x38 < *(int *)(lVar16 + 0x24c)) {
        return 1;
      }
      sVar4 = *(short *)(lVar17 + 0xac);
      if (((sVar4 == 1) || ((std::uint16_t)(sVar4 - 0x30U) < 10)) || ((std::uint16_t)(sVar4 - 0x41U) < 0x1a)) {
        if (*(short *)(lVar17 + 0xae) != 0) {
          return 0;
        }
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
      sVar4 = *(short *)(lVar16 + 0xac);
      if (((sVar4 == 1) || ((std::uint16_t)(sVar4 - 0x30U) < 10)) || ((std::uint16_t)(sVar4 - 0x41U) < 0x1a)) {
        if (*(short *)(lVar16 + 0xae) != 0) {
          return 0;
        }
        if (bVar10) {
          if ((iVar12 - iVar15) * 3 <= iVar9) {
            return 1;
          }
          bVar11 = true;
          if (((int)sVar5 - (int)sVar7) * 3 <= iVar9) {
            return 1;
          }
        }
        else {
          bVar11 = true;
        }
      }
      else {
        bVar11 = false;
      }
      iVar14 = (int)sVar7;
      if (((sVar4 == 0x31) || (sVar4 == 1)) &&
         ((bVar10 && *(short *)(lVar16 + 0xae) == 0 && (iVar12 * 2 <= iVar14 + sVar5)))) {
        return 1;
      }
      iVar3 = sVar5 - iVar14;
      if (((iVar12 - iVar15) * 3 < iVar3 && bVar11) && (iVar15 * 3 <= iVar14 + sVar5)) {
        return 1;
      }
      if ((iVar3 * 3 < iVar12 - iVar15 && bVar10) && ((int)sVar7 + iVar14 * 2 <= iVar15 + iVar12)) {
        return 1;
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_compos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:365478-366462 @ 001b2acc
  // original_name: drs_al_compos
  #if 0
  std::uint64_t drs_al_compos(std::uint8_t *param_1,void *param_2,int param_3,void *param_4)

  {
    short sVar1;
    short sVar2;
    short sVar3;
    short sVar4;
    short sVar5;
    int iVar6;
    int iVar7;
    std::uint8_t uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    long lVar13;
    std::uint16_t *puVar14;
    long lVar15;
    std::uint64_t uVar16;
    std::uint32_t uVar17;
    std::uint32_t *puVar18;
    int *piVar19;
    std::uint32_t *puVar20;
    std::uint64_t uVar21;
    int *piVar22;
    std::uint64_t uVar23;
    long lVar24;
    int iVar25;
    long lVar26;
    long lVar27;
    long lVar28;
    int *piVar29;
    long lVar30;
    int iVar31;
    dword *pdVar32;
    long lVar33;
    dword *local_b0;
    std::uint32_t *local_a8;
    std::uint32_t *local_80;
    std::uint32_t local_78;
    std::uint32_t local_74;
    std::uint32_t local_70;
    std::uint32_t local_6c;
    std::uint32_t local_68;
    std::uint32_t local_64;
    
    lVar15 = *(long *)param_2;
    iVar11 = *(int *)((long)param_2 + 8);
    lVar13 = (long)param_3;
    piVar29 = (int *)(lVar15 + iVar11 * lVar13);
    iVar12 = piVar29[9];
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar33 = 0;
    }
    else {
      lVar33 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar12;
    }
    if (lVar15 == 0) {
      return 0xffffffff;
    }
    if (piVar29[1] < 0) {
      return 0xffffffff;
    }
    lVar26 = lVar15 + piVar29[1] * iVar11;
    iVar6 = *(int *)(lVar26 + 0x24);
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar27 = 0;
      iVar25 = *(int *)(lVar26 + 4);
    }
    else {
      lVar27 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar6;
      iVar25 = *(int *)(lVar26 + 4);
    }
    if (iVar25 < 0) {
      return 0xffffffff;
    }
    if ((*piVar29 == -1) || (iVar7 = *(int *)(lVar15 + *piVar29 * iVar11 + 0x24), iVar7 == -1)) {
      puVar20 = (std::uint32_t *)0x0;
      lVar26 = 0;
    }
    else {
      if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
        lVar26 = 0;
      }
      else {
        lVar26 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar7;
      }
      puVar20 = (std::uint32_t *)(lVar26 + 0xa8);
    }
    sVar1 = *(short *)(lVar27 + 10);
    if (*(short *)(lVar27 + 10) <= *(short *)(lVar33 + 10)) {
      sVar1 = *(short *)(lVar33 + 10);
    }
    sVar3 = *(short *)(lVar27 + 8);
    if (*(short *)(lVar33 + 8) <= *(short *)(lVar27 + 8)) {
      sVar3 = *(short *)(lVar33 + 8);
    }
    iVar7 = (int)sVar1 - (int)sVar3;
    uVar17 = (int)*(short *)(lVar15 + iVar25 * iVar11 + 8) - (int)*(short *)((long)piVar29 + 10);
    iVar11 = uVar17 + 0x3e;
    if (-1 < (int)(uVar17 + 0x1f)) {
      iVar11 = uVar17 + 0x1f;
    }
    if ((iVar11 >> 5) * (iVar7 + 4) < 0x101) {
      local_78 = 0x22;
      iVar11 = nn_charset(param_1,(std::uint16_t *)&local_78);
      if (((puVar20 != (std::uint32_t *)0x0) && (iVar11 != 0)) && (uVar16 = (std::uint64_t)*puVar20, 0 < (int)*puVar20)
         ) {
        local_b0 = (dword *)(lVar33 + 0xa8);
        local_a8 = (std::uint32_t *)(lVar27 + 0xa8);
        puVar18 = puVar20 + 0x61;
        uVar23 = uVar16;
        do {
          if ((*(short *)((long)puVar20 + (long)(int)*puVar18 * 2 + 4) == 0x2c) &&
             (*(short *)((long)puVar20 + (long)(int)*puVar18 * 2 + 6) == 0)) goto LAB_001b2ccc;
          puVar18 = puVar18 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        puVar18 = puVar20 + 0x61;
        do {
          if ((*(short *)((long)puVar20 + (long)(int)*puVar18 * 2 + 4) == 0x2e) &&
             (*(short *)((long)puVar20 + (long)(int)*puVar18 * 2 + 6) == 0)) goto LAB_001b2ccc;
          puVar18 = puVar18 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    goto LAB_001b2de4;
  LAB_001b2ccc:
    uVar16 = (std::uint64_t)*local_b0;
    if (0 < (int)*local_b0) {
      lVar15 = 0;
      piVar19 = (int *)(lVar33 + 0x22c);
      do {
        if ((*(short *)((long)local_b0 + (long)*piVar19 * 2 + 4) == 0x27) &&
           (*(short *)((long)local_b0 + (long)*piVar19 * 2 + 6) == 0)) {
          uVar16 = (std::uint64_t)*local_a8;
          if (0 < (int)*local_a8) {
            lVar30 = 0;
            piVar19 = (int *)(lVar27 + 0x22c);
            goto LAB_001b2d40;
          }
          break;
        }
        lVar15 = lVar15 + 0x100000000;
        piVar19 = piVar19 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    goto LAB_001b2de4;
  LAB_001b3168:
    iVar31 = (int)uVar23;
    if (iVar7 * 2 < iVar25) goto LAB_001b2eec;
    iVar9 = (int)*(short *)(lVar30 + 10) - (int)*(short *)(lVar26 + 10);
    iVar11 = -iVar9;
    if (-1 < iVar9) {
      iVar11 = iVar9;
    }
    iVar9 = (int)*(short *)(lVar26 + 10) - (int)*(short *)(lVar26 + 8);
    if (iVar9 < iVar11 * 8) goto LAB_001b2eec;
    iVar10 = (int)*(short *)(lVar30 + 8) - (int)*(short *)(lVar26 + 8);
    iVar11 = -iVar10;
    if (-1 < iVar10) {
      iVar11 = iVar10;
    }
    if (iVar9 < iVar11 * 8) goto LAB_001b2eec;
    local_68 = 0x49;
    local_6c = 0x406;
    local_70 = 1;
    local_74 = 0x6c;
    iVar11 = nn_charset(param_1,(std::uint16_t *)&local_68);
    if ((((iVar11 == 0) && (iVar11 = nn_charset(param_1,(std::uint16_t *)&local_6c), iVar11 == 0)) &&
        (iVar11 = nn_charset(param_1,(std::uint16_t *)&local_70), iVar11 == 0)) &&
       (iVar11 = nn_charset(param_1,(std::uint16_t *)&local_74), iVar11 == 0)) {
      iVar11 = 0;
    }
    else {
      uVar16 = (std::uint64_t)*puVar20;
      if (0 < (int)*puVar20) {
        piVar29 = (int *)(lVar30 + 0x22c);
        uVar23 = uVar16;
        do {
          if (((std::uint32_t)*(std::uint16_t *)((long)puVar20 + (long)*piVar29 * 2 + 4) == (local_68 & 0xffff)) &&
             (*(short *)((long)puVar20 + (long)*piVar29 * 2 + 6) == 0)) goto LAB_001b3708;
          piVar29 = piVar29 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        piVar29 = (int *)(lVar30 + 0x22c);
        uVar23 = uVar16;
        do {
          if (((std::uint32_t)*(std::uint16_t *)((long)puVar20 + (long)*piVar29 * 2 + 4) == (local_6c & 0xffff)) &&
             (*(short *)((long)puVar20 + (long)*piVar29 * 2 + 6) == 0)) goto LAB_001b3708;
          piVar29 = piVar29 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        piVar29 = (int *)(lVar30 + 0x22c);
        uVar23 = uVar16;
        do {
          if (((std::uint32_t)*(std::uint16_t *)((long)puVar20 + (long)*piVar29 * 2 + 4) == (local_70 & 0xffff)) &&
             (*(short *)((long)puVar20 + (long)*piVar29 * 2 + 6) == 0)) goto LAB_001b3708;
          piVar29 = piVar29 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        piVar29 = (int *)(lVar30 + 0x22c);
        do {
          if (((std::uint32_t)*(std::uint16_t *)((long)puVar20 + (long)*piVar29 * 2 + 4) == (local_74 & 0xffff)) &&
             (*(short *)((long)puVar20 + (long)*piVar29 * 2 + 6) == 0)) goto LAB_001b3708;
          iVar11 = 0;
          piVar29 = piVar29 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        goto joined_r0x001b39b4;
      }
      iVar11 = 0;
    }
    goto LAB_001b2e54;
  LAB_001b3708:
    if (*(int *)(lVar26 + 0x1c) == -1) {
      iVar11 = drs_alloc_object(param_4,-2);
      if (-1 < iVar11) {
        lVar26 = *(long *)param_4;
        if (lVar26 == 0) {
          lVar27 = 0;
          lVar15 = 0;
          pdVar32 = &section_00000068.flags;
          lVar26 = 0;
        }
        else {
          lVar30 = (long)*(int *)((long)param_4 + 8);
          lVar15 = lVar26 + lVar30 * iVar11;
          lVar27 = lVar26 + lVar30 * iVar12;
          pdVar32 = (dword *)(lVar27 + 0xa8);
          lVar26 = lVar26 + lVar30 * iVar6;
        }
        puVar20 = (std::uint32_t *)(lVar26 + 0xa8);
        *(std::uint32_t *)(lVar15 + 0xc) = *(std::uint32_t *)(lVar27 + 0xc);
        *(std::uint32_t *)(lVar15 + 0x10) = *(std::uint32_t *)(lVar26 + 0x10);
        *(short *)(lVar15 + 8) = sVar3;
        *(short *)(lVar15 + 10) = sVar1;
        *(std::uint64_t *)(lVar15 + 0x14) = 0xffffffff000000ff;
        *(std::uint64_t *)(lVar15 + 0x28) = 0;
        *(std::uint64_t *)(lVar15 + 0x20) = 0;
        *(std::uint64_t *)(lVar15 + 0x38) = 0;
        *(std::uint64_t *)(lVar15 + 0x30) = 0;
        *(std::uint64_t *)(lVar15 + 0x48) = 0;
        *(std::uint64_t *)(lVar15 + 0x40) = 0;
        *(std::uint64_t *)(lVar15 + 0x58) = 0;
        *(std::uint64_t *)(lVar15 + 0x50) = 0;
        *(std::uint64_t *)(lVar15 + 0x68) = 0;
        *(std::uint64_t *)(lVar15 + 0x60) = 0;
        *(std::uint64_t *)(lVar15 + 0x78) = 0;
        *(std::uint64_t *)(lVar15 + 0x70) = 0;
        *(std::uint64_t *)(lVar15 + 0x88) = 0;
        *(std::uint64_t *)(lVar15 + 0x80) = 0;
        *(std::uint64_t *)(lVar15 + 0x98) = 0;
        *(std::uint64_t *)(lVar15 + 0x90) = 0;
        *(std::uint64_t *)(lVar15 + 0xa0) = 0xffffffff;
        *(std::uint32_t *)(lVar15 + 0x1c) = 0xffffffff;
        *(int *)(lVar33 + 0x28) = *(int *)(lVar33 + 0x28) + 1;
        *(int *)(lVar27 + 0x1c) = iVar11;
        goto LAB_001b3820;
      }
      iVar11 = -1;
    }
    else {
      lVar15 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar26 + 0x1c);
      if (*(int *)(lVar15 + 0x10) != *(int *)(lVar30 + 0x10)) goto LAB_001b2eec;
  LAB_001b3820:
      uVar16 = (std::uint64_t)*pdVar32;
      if (0 < (int)*pdVar32) {
        uVar23 = 0;
        do {
          if ((*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 4) == 0x44c) &&
             (*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 6) == 0)) {
            iVar11 = (int)uVar23;
            if (iVar31 <= (int)uVar23) {
              iVar11 = iVar31;
            }
            break;
          }
          uVar23 = uVar23 + 1;
          iVar11 = iVar31;
        } while (uVar16 != uVar23);
        uVar23 = 0;
        do {
          if ((*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 4) == 0x42c) &&
             (*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 6) == 0)) {
            iVar12 = (int)uVar23;
            if (iVar11 <= (int)uVar23) {
              iVar12 = iVar11;
            }
            break;
          }
          uVar23 = uVar23 + 1;
          iVar12 = iVar11;
        } while (uVar16 != uVar23);
        uVar23 = 0;
        do {
          if ((*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 4) == 0x62) &&
             (*(short *)((long)pdVar32 + (long)(int)pdVar32[uVar23 + 0x61] * 2 + 6) == 0)) {
            iVar31 = (int)uVar23;
            if (iVar12 <= (int)uVar23) {
              iVar31 = iVar12;
            }
            break;
          }
          uVar23 = uVar23 + 1;
          iVar31 = iVar12;
        } while (uVar16 != uVar23);
      }
      _bzero((void *)(lVar15 + 0xa8),0x288);
      puVar14 = (std::uint16_t *)(lVar15 + 0xac);
      puVar14[0] = 1099;
      puVar14[1] = 0;
      iVar11 = nn_charset(param_1,puVar14);
      if (iVar11 != 1) {
        *(std::uint16_t *)(lVar15 + 0x20) = 0x42b;
        *(std::uint16_t *)(lVar15 + 0xac) = 0x42b;
      }
      *(std::uint32_t *)(lVar15 + 0x22c) = 0;
      uVar17 = pdVar32[(long)iVar31 + 0x69];
      *(std::uint32_t *)(lVar15 + 0x24c) = uVar17;
      *(dword *)(lVar15 + 0x26c) = pdVar32[(long)iVar31 + 0x71];
      *(dword *)(lVar15 + 0x28c) = pdVar32[(long)iVar31 + 0x79];
      *(int *)(lVar15 + 0x2ac) = iVar7;
      *(dword *)(lVar15 + 0x2ec) = pdVar32[(long)iVar31 + 0x91];
      *(dword *)(lVar15 + 0x30c) = pdVar32[(long)iVar31 + 0x99];
      *(std::uint32_t *)(lVar15 + 0xa8) = 1;
      *(char *)(lVar15 + 0x16c) = (char)iVar25;
      *(char *)(lVar15 + 0x1ec) = (char)iVar7;
      uVar16 = (std::uint64_t)*puVar20;
      if (0 < (int)*puVar20) {
        puVar20 = puVar20 + 0x69;
        do {
          if (*puVar20 != 0) break;
          *puVar20 = 1;
          uVar16 = uVar16 - 1;
          puVar20 = puVar20 + 1;
        } while (uVar16 != 0);
        uVar17 = *(std::uint32_t *)(lVar15 + 0x24c);
      }
      *(std::uint32_t *)(lVar15 + 0x14) = uVar17;
      *(std::uint16_t *)(lVar15 + 0x20) = *(std::uint16_t *)(lVar15 + 0xac);
      *(std::uint16_t *)(lVar15 + 0x22) = 0;
      iVar11 = 1;
    }
    goto joined_r0x001b39b4;
    while( true ) {
      piVar19 = piVar19 + 1;
      uVar16 = uVar16 - 1;
      if (uVar16 == 0) break;
  LAB_001b3274:
      if ((*(short *)((long)puVar20 + (long)*piVar19 * 2 + 4) == 0x27) &&
         (*(short *)((long)puVar20 + (long)*piVar19 * 2 + 6) == 0)) {
        if ((iVar6 < (*(short *)(lVar15 + 8) - iVar25) * 8) ||
           ((int)sVar3 < *(short *)(lVar15 + 10) * 2)) goto LAB_001b3450;
        break;
      }
    }
  LAB_001b32ac:
    lVar15 = 0;
    piVar19 = (int *)(lVar30 + 0x22c);
    do {
      local_78 = (std::uint32_t)(std::uint16_t)(&v_ssx_grk_ct)[lVar15];
      iVar11 = nn_charset(param_1,(std::uint16_t *)&local_78);
      if ((iVar11 != 0) && (uVar16 = (std::uint64_t)*puVar18, 0 < (int)*puVar18)) {
        lVar26 = 0;
        do {
          iVar11 = *(int *)(lVar30 + lVar26 + 0x22c);
          if ((*(short *)((long)puVar18 + (long)iVar11 * 2 + 4) == (&v_ssx_grk_1)[lVar15]) &&
             (*(short *)((long)puVar18 + (long)iVar11 * 2 + 6) == 0)) goto LAB_001b3420;
          lVar26 = lVar26 + 4;
        } while (uVar16 * 4 - lVar26 != 0);
        piVar22 = piVar19;
        uVar23 = uVar16;
        do {
          if ((*(short *)((long)puVar18 + (long)*piVar22 * 2 + 4) == (&v_ssx_grk_2)[lVar15]) &&
             (*(short *)((long)puVar18 + (long)*piVar22 * 2 + 6) == 0)) goto LAB_001b3420;
          piVar22 = piVar22 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        piVar22 = piVar19;
        uVar23 = uVar16;
        do {
          if ((*(wchar16 *)((long)puVar18 + (long)*piVar22 * 2 + 4) == L"AEHIOY"[lVar15]) &&
             (*(short *)((long)puVar18 + (long)*piVar22 * 2 + 6) == 0)) goto LAB_001b3420;
          piVar22 = piVar22 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        piVar22 = piVar19;
        do {
          if ((*(short *)((long)puVar18 + (long)*piVar22 * 2 + 4) == (&v_ssx_grk_4)[lVar15]) &&
             (*(short *)((long)puVar18 + (long)*piVar22 * 2 + 6) == 0)) goto LAB_001b3420;
          piVar22 = piVar22 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 7);
    goto LAB_001b3450;
  LAB_001b3420:
    if ((std::uint32_t)lVar15 < 7) {
      if (*(int *)(lVar33 + 0x1c) == -1) {
        iVar11 = drs_alloc_object(param_4,-2);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        lVar30 = *(long *)param_4;
        if (lVar30 == 0) {
          lVar13 = 0;
          lVar15 = 0;
          lVar30 = 0;
        }
        else {
          lVar33 = (long)*(int *)((long)param_4 + 8);
          lVar15 = lVar30 + lVar33 * iVar11;
          lVar13 = lVar30 + lVar33 * iVar12;
          lVar30 = lVar30 + lVar33 * lVar27;
        }
        puVar18 = (std::uint32_t *)(lVar30 + 0xa8);
        *(std::uint32_t *)(lVar15 + 0xc) = *(std::uint32_t *)(lVar13 + 0xc);
        *(std::uint32_t *)(lVar15 + 0x10) = *(std::uint32_t *)(lVar30 + 0x10);
        *(short *)(lVar15 + 8) = sVar4;
        *(short *)(lVar15 + 10) = sVar1;
        *(std::uint64_t *)(lVar15 + 0x14) = 0xffffffff000000ff;
        *(std::uint64_t *)(lVar15 + 0x28) = 0;
        *(std::uint64_t *)(lVar15 + 0x20) = 0;
        *(std::uint64_t *)(lVar15 + 0x38) = 0;
        *(std::uint64_t *)(lVar15 + 0x30) = 0;
        *(std::uint64_t *)(lVar15 + 0x48) = 0;
        *(std::uint64_t *)(lVar15 + 0x40) = 0;
        *(std::uint64_t *)(lVar15 + 0x58) = 0;
        *(std::uint64_t *)(lVar15 + 0x50) = 0;
        *(std::uint64_t *)(lVar15 + 0x68) = 0;
        *(std::uint64_t *)(lVar15 + 0x60) = 0;
        *(std::uint64_t *)(lVar15 + 0x78) = 0;
        *(std::uint64_t *)(lVar15 + 0x70) = 0;
        *(std::uint64_t *)(lVar15 + 0x88) = 0;
        *(std::uint64_t *)(lVar15 + 0x80) = 0;
        *(std::uint64_t *)(lVar15 + 0x98) = 0;
        *(std::uint64_t *)(lVar15 + 0x90) = 0;
        *(std::uint64_t *)(lVar15 + 0xa0) = 0xffffffff;
        *(std::uint32_t *)(lVar15 + 0x1c) = 0xffffffff;
        piVar29[10] = piVar29[10] + 1;
        *(int *)(lVar13 + 0x1c) = iVar11;
  LAB_001b3a88:
        _bzero((void *)(lVar15 + 0xa8),0x288);
        lVar13 = 0;
        uVar16 = 0;
        iVar11 = 0;
  LAB_001b3b08:
        puVar14 = (std::uint16_t *)(lVar15 + 0xac) + iVar11;
        *puVar14 = (&v_ssx_grk_ct)[lVar13];
        puVar14[1] = 0;
        iVar12 = nn_charset(param_1,(std::uint16_t *)(lVar15 + 0xac));
        if ((iVar12 != 0) && (uVar23 = (std::uint64_t)*puVar18, 0 < (int)*puVar18)) {
          uVar21 = 0;
          do {
            if ((*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 4) ==
                 (&v_ssx_grk_1)[lVar13]) &&
               (*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 6) == 0))
            goto LAB_001b3c3c;
            uVar21 = uVar21 + 1;
          } while (uVar23 != uVar21);
          uVar21 = 0;
          do {
            if ((*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 4) ==
                 (&v_ssx_grk_2)[lVar13]) &&
               (*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 6) == 0))
            goto LAB_001b3c3c;
            uVar21 = uVar21 + 1;
          } while (uVar23 != uVar21);
          uVar21 = 0;
          do {
            if ((*(wchar16 *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 4) ==
                 L"AEHIOY"[lVar13]) &&
               (*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 6) == 0))
            goto LAB_001b3c3c;
            uVar21 = uVar21 + 1;
          } while (uVar23 != uVar21);
          uVar21 = 0;
          do {
            if ((*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 4) ==
                 (&v_ssx_grk_4)[lVar13]) &&
               (*(short *)((long)puVar18 + (long)(int)puVar18[uVar21 + 0x61] * 2 + 6) == 0))
            goto LAB_001b3c3c;
            uVar21 = uVar21 + 1;
          } while (uVar23 != uVar21);
        }
        goto LAB_001b3afc;
      }
      lVar15 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar33 + 0x1c);
      if (*(int *)(lVar15 + 0x10) == *(int *)(lVar30 + 0x10)) goto LAB_001b3a88;
    }
    goto LAB_001b3450;
  LAB_001b3c3c:
    uVar23 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
    *(int *)(lVar15 + 0x22c + uVar23) = iVar11;
    lVar33 = (long)(uVar21 << 0x20) >> 0x1e;
    *(std::uint32_t *)(lVar15 + 0x24c + uVar23) = *(std::uint32_t *)((long)puVar18 + lVar33 + 0x1a4);
    *(std::uint32_t *)(lVar15 + 0x26c + uVar23) = *(std::uint32_t *)((long)puVar18 + lVar33 + 0x1c4);
    *(std::uint32_t *)(lVar15 + 0x28c + uVar23) = *(std::uint32_t *)((long)puVar18 + lVar33 + 0x1e4);
    *(int *)(lVar15 + 0x2ac + uVar23) = (int)*(short *)(lVar30 + 10) - (int)*(short *)(lVar30 + 8);
    *(std::uint32_t *)(lVar15 + 0x2cc + uVar23) = 0;
    *(std::uint32_t *)(lVar15 + 0x2ec + uVar23) = 0;
    *(std::uint32_t *)(lVar15 + 0x30c + uVar23) = *(std::uint32_t *)((long)puVar18 + lVar33 + 0x264);
    *(char *)(lVar15 + 0x16c + (long)iVar11) = (char)iVar7;
    *(char *)(lVar15 + 0x1ec + (long)iVar11) = (char)((int)sVar1 - (int)sVar4);
    uVar16 = (std::uint64_t)((int)uVar16 + 1);
    iVar11 = iVar11 + 2;
  LAB_001b3afc:
    lVar13 = lVar13 + 1;
    if (lVar13 == 7) {
      if ((int)uVar16 == 0) {
        return 0xffffffff;
      }
      *(int *)(lVar15 + 0xa8) = (int)uVar16;
      *(std::uint32_t *)(lVar15 + 0x14) = *(std::uint32_t *)(lVar15 + 0x24c);
      *(std::uint16_t *)(lVar15 + 0x20) = *(std::uint16_t *)(lVar15 + 0xac);
      *(std::uint16_t *)(lVar15 + 0x22) = 0;
      return 1;
    }
    goto LAB_001b3b08;
    while( true ) {
      lVar30 = lVar30 + 0x100000000;
      piVar19 = piVar19 + 1;
      uVar16 = uVar16 - 1;
      if (uVar16 == 0) break;
  LAB_001b2d40:
      if ((*(short *)((long)local_a8 + (long)*piVar19 * 2 + 4) == 0x27) &&
         (*(short *)((long)local_a8 + (long)*piVar19 * 2 + 6) == 0)) {
        sVar2 = *(short *)(lVar33 + 10);
        iVar11 = (int)sVar2 - (int)*(short *)(lVar33 + 8);
        if ((int)*(short *)(lVar26 + 8) - (int)sVar2 < iVar11) break;
        iVar31 = (int)*(short *)(lVar33 + 8) - (int)*(short *)(lVar27 + 8);
        iVar25 = -iVar31;
        if (-1 < iVar31) {
          iVar25 = iVar31;
        }
        if (2 < iVar25) break;
        iVar31 = (int)sVar2 - (int)*(short *)(lVar27 + 10);
        iVar25 = -iVar31;
        if (-1 < iVar31) {
          iVar25 = iVar31;
        }
        if (2 < iVar25) break;
        iVar11 = (iVar11 - *(short *)(lVar27 + 10)) + (int)*(short *)(lVar27 + 8);
        iVar25 = -iVar11;
        if (-1 < iVar11) {
          iVar25 = iVar11;
        }
        if (2 < iVar25) break;
        if (*(int *)(lVar33 + 0x1c) == -1) {
          iVar11 = drs_alloc_object(param_4,-2);
          if (iVar11 < 0) {
            return 0xffffffff;
          }
          lVar13 = *(long *)param_4;
          if (lVar13 == 0) {
            lVar33 = 0;
            lVar26 = 0;
            local_b0 = &section_00000068.flags;
            lVar13 = 0;
          }
          else {
            lVar27 = (long)*(int *)((long)param_4 + 8);
            lVar26 = lVar13 + lVar27 * iVar11;
            lVar33 = lVar13 + lVar27 * iVar12;
            local_b0 = (dword *)(lVar33 + 0xa8);
            lVar13 = lVar13 + lVar27 * iVar6;
          }
          local_a8 = (std::uint32_t *)(lVar13 + 0xa8);
          *(std::uint32_t *)(lVar26 + 0xc) = *(std::uint32_t *)(lVar33 + 0xc);
          *(std::uint32_t *)(lVar26 + 0x10) = *(std::uint32_t *)(lVar13 + 0x10);
          *(short *)(lVar26 + 8) = sVar3;
          *(short *)(lVar26 + 10) = sVar1;
          *(std::uint64_t *)(lVar26 + 0x14) = 0xffffffff000000ff;
          *(std::uint64_t *)(lVar26 + 0x28) = 0;
          *(std::uint64_t *)(lVar26 + 0x20) = 0;
          *(std::uint64_t *)(lVar26 + 0x38) = 0;
          *(std::uint64_t *)(lVar26 + 0x30) = 0;
          *(std::uint64_t *)(lVar26 + 0x48) = 0;
          *(std::uint64_t *)(lVar26 + 0x40) = 0;
          *(std::uint64_t *)(lVar26 + 0x58) = 0;
          *(std::uint64_t *)(lVar26 + 0x50) = 0;
          *(std::uint64_t *)(lVar26 + 0x68) = 0;
          *(std::uint64_t *)(lVar26 + 0x60) = 0;
          *(std::uint64_t *)(lVar26 + 0x78) = 0;
          *(std::uint64_t *)(lVar26 + 0x70) = 0;
          *(std::uint64_t *)(lVar26 + 0x88) = 0;
          *(std::uint64_t *)(lVar26 + 0x80) = 0;
          *(std::uint64_t *)(lVar26 + 0x98) = 0;
          *(std::uint64_t *)(lVar26 + 0x90) = 0;
          *(std::uint64_t *)(lVar26 + 0xa0) = 0xffffffff;
          *(std::uint32_t *)(lVar26 + 0x1c) = 0xffffffff;
          piVar29[10] = piVar29[10] + 1;
          *(int *)(lVar33 + 0x1c) = iVar11;
        }
        else {
          lVar26 = *(long *)param_4 +
                   (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar33 + 0x1c);
          if (*(int *)(lVar26 + 0x10) != *(int *)(lVar27 + 0x10)) break;
        }
        _bzero((void *)(lVar26 + 0xa8),0x288);
        *(std::uint32_t *)(lVar26 + 0xac) = 0x270027;
        *(std::uint16_t *)(lVar26 + 0xb0) = 0;
        *(std::uint32_t *)(lVar26 + 0x22c) = 0;
        lVar15 = lVar15 >> 0x1e;
        lVar30 = lVar30 >> 0x1e;
        iVar11 = *(int *)((long)local_a8 + lVar30 + 0x1a4) + *(int *)((long)local_b0 + lVar15 + 0x1a4)
        ;
        if (iVar11 < 0) {
          iVar11 = iVar11 + 1;
        }
        *(int *)(lVar26 + 0x24c) = iVar11 >> 1;
        iVar12 = *(int *)((long)local_a8 + lVar30 + 0x1c4) + *(int *)((long)local_b0 + lVar15 + 0x1c4)
        ;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 1;
        }
        *(int *)(lVar26 + 0x26c) = iVar12 >> 1;
        iVar12 = *(int *)((long)local_a8 + lVar30 + 0x1e4) + *(int *)((long)local_b0 + lVar15 + 0x1e4)
        ;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 1;
        }
        *(int *)(lVar26 + 0x28c) = iVar12 >> 1;
        *(int *)(lVar26 + 0x2ac) = iVar7;
        *(std::uint32_t *)(lVar26 + 0x2cc) = 0;
        *(std::uint32_t *)(lVar26 + 0x2ec) = 0;
        *(std::uint32_t *)(lVar26 + 0x30c) = 0;
        *(std::uint32_t *)(lVar26 + 0xa8) = 1;
        if ((int)uVar17 < 0) {
          uVar17 = uVar17 + 1;
        }
        uVar8 = (std::uint8_t)(uVar17 >> 1);
        *(std::uint8_t *)(lVar26 + 0x16c) = uVar8;
        *(std::uint8_t *)(lVar26 + 0x16d) = uVar8;
        *(char *)(lVar26 + 0x1ec) = (char)iVar7;
        *(char *)(lVar26 + 0x1ed) = (char)iVar7;
        *(int *)(lVar26 + 0x14) = iVar11 >> 1;
        *(std::uint32_t *)(lVar26 + 0x20) = 0x27;
        return 1;
      }
    }
  LAB_001b2de4:
    lVar15 = *(long *)param_2;
    iVar11 = *(int *)((long)param_2 + 8);
    lVar33 = lVar15 + iVar11 * lVar13;
    iVar12 = *(int *)(lVar33 + 0x24);
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar26 = 0;
      if (lVar15 != 0) goto LAB_001b2e18;
  LAB_001b2e48:
      iVar11 = -1;
    }
    else {
      lVar26 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar12;
      if (lVar15 == 0) goto LAB_001b2e48;
  LAB_001b2e18:
      if (*(int *)(lVar33 + 4) < 0) goto LAB_001b2e48;
      lVar27 = lVar15 + *(int *)(lVar33 + 4) * iVar11;
      iVar6 = *(int *)(lVar27 + 0x24);
      if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
        lVar30 = 0;
        iVar25 = *(int *)(lVar27 + 4);
      }
      else {
        lVar30 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar6;
        iVar25 = *(int *)(lVar27 + 4);
      }
      if (iVar25 < 0) goto LAB_001b2e48;
      sVar1 = *(short *)(lVar30 + 10);
      if (*(short *)(lVar30 + 10) <= *(short *)(lVar26 + 10)) {
        sVar1 = *(short *)(lVar26 + 10);
      }
      sVar3 = *(short *)(lVar30 + 8);
      if (*(short *)(lVar26 + 8) <= *(short *)(lVar30 + 8)) {
        sVar3 = *(short *)(lVar26 + 8);
      }
      iVar7 = (int)sVar1 - (int)sVar3;
      iVar25 = (int)*(short *)(lVar15 + iVar25 * iVar11 + 8) - (int)*(short *)(lVar33 + 10);
      iVar11 = iVar25 + 0x3e;
      if (-1 < iVar25 + 0x1f) {
        iVar11 = iVar25 + 0x1f;
      }
      if ((iVar11 >> 5) * (iVar7 + 4) < 0x101) {
        local_78 = 0x42b;
        local_64 = 1099;
        iVar11 = nn_charset(param_1,(std::uint16_t *)&local_78);
        if ((iVar11 == 0) && (iVar11 = nn_charset(param_1,(std::uint16_t *)&local_64), iVar11 == 0)) {
  LAB_001b30d8:
          iVar11 = 0;
        }
        else {
          pdVar32 = (dword *)(lVar26 + 0xa8);
          uVar16 = (std::uint64_t)*pdVar32;
          if ((int)*pdVar32 < 1) goto LAB_001b30d8;
          uVar23 = 0;
          puVar20 = (std::uint32_t *)(lVar30 + 0xa8);
          do {
            iVar11 = *(int *)(lVar26 + 0x22c + uVar23 * 4);
            if ((*(short *)((long)pdVar32 + (long)iVar11 * 2 + 4) == 0x44c) &&
               (*(short *)((long)pdVar32 + (long)iVar11 * 2 + 6) == 0)) goto LAB_001b3168;
            uVar23 = uVar23 + 1;
          } while (uVar16 != uVar23);
          uVar23 = 0;
          do {
            iVar11 = *(int *)(lVar26 + 0x22c + uVar23 * 4);
            if ((*(short *)((long)pdVar32 + (long)iVar11 * 2 + 4) == 0x42c) &&
               (*(short *)((long)pdVar32 + (long)iVar11 * 2 + 6) == 0)) goto LAB_001b3168;
            uVar23 = uVar23 + 1;
          } while (uVar16 != uVar23);
          uVar23 = 0;
          do {
            iVar11 = *(int *)(lVar26 + 0x22c + uVar23 * 4);
            if ((*(short *)((long)pdVar32 + (long)iVar11 * 2 + 4) == 0x62) &&
               (*(short *)((long)pdVar32 + (long)iVar11 * 2 + 6) == 0)) goto LAB_001b3168;
            iVar11 = 0;
            uVar23 = uVar23 + 1;
          } while (uVar16 != uVar23);
        }
  joined_r0x001b39b4:
        if (iVar11 == 1) {
          return 1;
        }
      }
      else {
  LAB_001b2eec:
        iVar11 = 0;
      }
    }
  LAB_001b2e54:
    if (-1 < iVar11) {
      lVar15 = *(long *)param_2;
      iVar11 = *(int *)((long)param_2 + 8);
      piVar29 = (int *)(lVar15 + iVar11 * lVar13);
      iVar12 = piVar29[9];
      if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
        lVar33 = 0;
      }
      else {
        lVar33 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar12;
      }
      if ((lVar15 != 0) && (-1 < piVar29[1])) {
        lVar26 = lVar15 + piVar29[1] * iVar11;
        lVar27 = (long)*(int *)(lVar26 + 0x24);
        if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
          lVar30 = 0;
        }
        else {
          lVar30 = *(long *)param_4 + *(int *)((long)param_4 + 8) * lVar27;
        }
        iVar6 = *(int *)(lVar26 + 4);
        if (-1 < iVar6) {
          sVar3 = *(short *)(lVar30 + 10);
          sVar2 = *(short *)(lVar33 + 10);
          sVar1 = sVar3;
          if (sVar3 <= sVar2) {
            sVar1 = sVar2;
          }
          sVar4 = *(short *)(lVar30 + 8);
          sVar5 = *(short *)(lVar33 + 8);
          iVar25 = (int)sVar4;
          if (sVar5 <= sVar4) {
            sVar4 = sVar5;
          }
          iVar7 = (int)*(short *)(lVar15 + iVar6 * iVar11 + 8) - (int)*(short *)((long)piVar29 + 10);
          iVar6 = iVar7 + 0x3e;
          if (-1 < iVar7 + 0x1f) {
            iVar6 = iVar7 + 0x1f;
          }
          if ((iVar6 >> 5) * (((int)sVar1 - (int)sVar4) + 4) < 0x101) {
            puVar20 = (std::uint32_t *)(lVar33 + 0xa8);
            uVar16 = (std::uint64_t)*puVar20;
            if (0 < (int)*puVar20) {
              puVar18 = (std::uint32_t *)(lVar30 + 0xa8);
              piVar19 = (int *)(lVar33 + 0x22c);
              do {
                if ((*(short *)((long)puVar20 + (long)*piVar19 * 2 + 4) == 0x27) &&
                   (*(short *)((long)puVar20 + (long)*piVar19 * 2 + 6) == 0)) {
                  iVar6 = sVar3 - iVar25;
                  if (((sVar5 - iVar25) * 8 <= iVar6) && (sVar2 * 2 <= (int)sVar3)) {
                    if (*piVar29 == -1) goto LAB_001b32ac;
                    lVar26 = (long)*(int *)((long)param_4 + 8) *
                             (long)*(int *)(lVar15 + *piVar29 * iVar11 + 0x24);
                    lVar15 = *(long *)param_4 + lVar26;
                    puVar20 = (std::uint32_t *)(lVar15 + 0xa8);
                    uVar16 = (std::uint64_t)*puVar20;
                    if ((int)*puVar20 < 1) goto LAB_001b32ac;
                    piVar19 = (int *)(lVar26 + *(long *)param_4 + 0x22c);
                    goto LAB_001b3274;
                  }
                  break;
                }
                piVar19 = piVar19 + 1;
                uVar16 = uVar16 - 1;
              } while (uVar16 != 0);
            }
          }
  LAB_001b3450:
          lVar15 = *(long *)param_2;
          iVar11 = *(int *)((long)param_2 + 8);
          lVar13 = lVar15 + iVar11 * lVar13;
          iVar12 = *(int *)(lVar13 + 0x24);
          if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
            lVar33 = 0;
          }
          else {
            lVar33 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)iVar12;
          }
          if ((lVar15 != 0) && (-1 < *(int *)(lVar13 + 4))) {
            lVar26 = lVar15 + *(int *)(lVar13 + 4) * iVar11;
            lVar27 = (long)*(int *)(lVar26 + 0x24);
            if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
              lVar30 = 0;
            }
            else {
              lVar30 = *(long *)param_4 + *(int *)((long)param_4 + 8) * lVar27;
            }
            iVar6 = *(int *)(lVar26 + 4);
            if (-1 < iVar6) {
              sVar1 = *(short *)(lVar30 + 10);
              if (*(short *)(lVar30 + 10) <= *(short *)(lVar33 + 10)) {
                sVar1 = *(short *)(lVar33 + 10);
              }
              sVar3 = *(short *)(lVar30 + 8);
              if (*(short *)(lVar33 + 8) <= *(short *)(lVar30 + 8)) {
                sVar3 = *(short *)(lVar33 + 8);
              }
              iVar25 = (int)sVar1 - (int)sVar3;
              iVar6 = (int)*(short *)(lVar15 + iVar6 * iVar11 + 8) - (int)*(short *)(lVar13 + 10);
              iVar11 = iVar6 + 0x3e;
              if (-1 < iVar6 + 0x1f) {
                iVar11 = iVar6 + 0x1f;
              }
              if ((iVar11 >> 5) * (iVar25 + 4) < 0x101) {
                local_78 = 0x2122;
                iVar11 = nn_charset(param_1,(std::uint16_t *)&local_78);
                if (iVar11 != 0) {
                  pdVar32 = (dword *)(lVar33 + 0xa8);
                  if (0 < (int)*pdVar32) {
                    lVar15 = 0;
                    uVar16 = 0;
                    local_80 = (std::uint32_t *)(lVar30 + 0xa8);
                    do {
                      iVar11 = *(int *)(lVar33 + 0x22c + uVar16 * 4);
                      if ((*(short *)((long)pdVar32 + (long)iVar11 * 2 + 4) == 0x54) &&
                         (*(short *)((long)pdVar32 + (long)iVar11 * 2 + 6) == 0)) {
                        if ((int)*local_80 < 1) {
                          return 0;
                        }
                        lVar26 = 0;
                        uVar23 = 0;
                        while ((iVar11 = *(int *)(lVar30 + 0x22c + uVar23 * 4),
                               *(short *)((long)local_80 + (long)iVar11 * 2 + 4) != 0x4d ||
                               (*(short *)((long)local_80 + (long)iVar11 * 2 + 6) != 0))) {
                          uVar23 = uVar23 + 1;
                          lVar26 = lVar26 + 0x100000000;
                          if (*local_80 == uVar23) {
                            return 0;
                          }
                        }
                        if (((int)uVar16 != 0) && ((int)uVar23 != 0)) {
                          return 0;
                        }
                        iVar7 = (int)*(short *)(lVar30 + 10) - (int)*(short *)(lVar33 + 10);
                        iVar11 = -iVar7;
                        if (-1 < iVar7) {
                          iVar11 = iVar7;
                        }
                        iVar7 = (int)*(short *)(lVar33 + 10) - (int)*(short *)(lVar33 + 8);
                        if (iVar7 < iVar11 * 8) {
                          return 0;
                        }
                        iVar31 = (int)*(short *)(lVar30 + 8) - (int)*(short *)(lVar33 + 8);
                        iVar11 = -iVar31;
                        if (-1 < iVar31) {
                          iVar11 = iVar31;
                        }
                        if (iVar11 * 8 <= iVar7) {
                          if (*(int *)(lVar33 + 0x1c) == -1) {
                            iVar11 = drs_alloc_object(param_4,-2);
                            if (iVar11 < 0) {
                              return 0xffffffff;
                            }
                            lVar33 = *(long *)param_4;
                            if (lVar33 == 0) {
                              lVar30 = 0;
                              lVar28 = 0;
                              pdVar32 = &section_00000068.flags;
                              lVar33 = 0;
                            }
                            else {
                              lVar24 = (long)*(int *)((long)param_4 + 8);
                              lVar28 = lVar33 + lVar24 * iVar11;
                              lVar30 = lVar33 + lVar24 * iVar12;
                              pdVar32 = (dword *)(lVar30 + 0xa8);
                              lVar33 = lVar33 + lVar24 * lVar27;
                            }
                            local_80 = (std::uint32_t *)(lVar33 + 0xa8);
                            *(std::uint32_t *)(lVar28 + 0xc) = *(std::uint32_t *)(lVar30 + 0xc);
                            *(std::uint32_t *)(lVar28 + 0x10) = *(std::uint32_t *)(lVar33 + 0x10);
                            *(short *)(lVar28 + 8) = sVar3;
                            *(short *)(lVar28 + 10) = sVar1;
                            *(std::uint64_t *)(lVar28 + 0x14) = 0xffffffff000000ff;
                            *(std::uint64_t *)(lVar28 + 0x28) = 0;
                            *(std::uint64_t *)(lVar28 + 0x20) = 0;
                            *(std::uint64_t *)(lVar28 + 0x38) = 0;
                            *(std::uint64_t *)(lVar28 + 0x30) = 0;
                            *(std::uint64_t *)(lVar28 + 0x48) = 0;
                            *(std::uint64_t *)(lVar28 + 0x40) = 0;
                            *(std::uint64_t *)(lVar28 + 0x58) = 0;
                            *(std::uint64_t *)(lVar28 + 0x50) = 0;
                            *(std::uint64_t *)(lVar28 + 0x68) = 0;
                            *(std::uint64_t *)(lVar28 + 0x60) = 0;
                            *(std::uint64_t *)(lVar28 + 0x78) = 0;
                            *(std::uint64_t *)(lVar28 + 0x70) = 0;
                            *(std::uint64_t *)(lVar28 + 0x88) = 0;
                            *(std::uint64_t *)(lVar28 + 0x80) = 0;
                            *(std::uint64_t *)(lVar28 + 0x98) = 0;
                            *(std::uint64_t *)(lVar28 + 0x90) = 0;
                            *(std::uint64_t *)(lVar28 + 0xa0) = 0xffffffff;
                            *(std::uint32_t *)(lVar28 + 0x1c) = 0xffffffff;
                            *(int *)(lVar13 + 0x28) = *(int *)(lVar13 + 0x28) + 1;
                            *(int *)(lVar30 + 0x1c) = iVar11;
                          }
                          else {
                            lVar28 = *(long *)param_4 +
                                     (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar33 + 0x1c)
                            ;
                            if (*(int *)(lVar28 + 0x10) != *(int *)(lVar30 + 0x10)) {
                              return 0;
                            }
                          }
                          _bzero((void *)(lVar28 + 0xa8),0x288);
                          *(std::uint32_t *)(lVar28 + 0xac) = 0x2122;
                          *(std::uint32_t *)(lVar28 + 0x22c) = 0;
                          lVar15 = lVar15 >> 0x1e;
                          lVar26 = lVar26 >> 0x1e;
                          iVar11 = *(int *)((long)local_80 + lVar26 + 0x1a4) +
                                   *(int *)((long)pdVar32 + lVar15 + 0x1a4);
                          if (0xfd < iVar11) {
                            iVar11 = 0xfe;
                          }
                          *(int *)(lVar28 + 0x24c) = iVar11;
                          iVar12 = *(int *)((long)local_80 + lVar26 + 0x1c4) +
                                   *(int *)((long)pdVar32 + lVar15 + 0x1c4);
                          if (iVar12 < 0) {
                            iVar12 = iVar12 + 1;
                          }
                          *(int *)(lVar28 + 0x26c) = iVar12 >> 1;
                          iVar12 = *(int *)((long)local_80 + lVar26 + 0x1e4) +
                                   *(int *)((long)pdVar32 + lVar15 + 0x1e4);
                          if (iVar12 < 0) {
                            iVar12 = iVar12 + 1;
                          }
                          *(int *)(lVar28 + 0x28c) = iVar12 >> 1;
                          *(int *)(lVar28 + 0x2ac) = iVar25;
                          *(std::uint32_t *)(lVar28 + 0x2cc) = 0;
                          *(std::uint32_t *)(lVar28 + 0x2ec) = 0;
                          *(std::uint32_t *)(lVar28 + 0x30c) = 0;
                          *(std::uint32_t *)(lVar28 + 0xa8) = 1;
                          *(char *)(lVar28 + 0x16c) = (char)iVar6;
                          *(char *)(lVar28 + 0x1ec) = (char)iVar25;
                          *(int *)(lVar28 + 0x14) = iVar11;
                          *(std::uint32_t *)(lVar28 + 0x20) = 0x2122;
                          return 1;
                        }
                        return 0;
                      }
                      uVar16 = uVar16 + 1;
                      lVar15 = lVar15 + 0x100000000;
                    } while (*pdVar32 != uVar16);
                  }
                }
              }
              return 0;
            }
          }
        }
      }
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_compos_quote() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:366471-367066 @ 001b3f90
  // original_name: drs_al_compos_quote
  #if 0
  std::uint64_t
  drs_al_compos_quote(std::uint8_t *param_1,void *param_2,int param_3,void *param_4,stt_part *param_5)

  {
    long lVar1;
    std::uint32_t *puVar2;
    stt_alblob *psVar3;
    std::uint32_t uVar4;
    short sVar5;
    short sVar6;
    short sVar7;
    short sVar8;
    short sVar9;
    short sVar10;
    std::uint8_t uVar11;
    std::uint8_t uVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    long lVar19;
    int *piVar20;
    std::uint64_t uVar21;
    std::uint32_t uVar22;
    long lVar23;
    int *piVar24;
    std::uint32_t *puVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    std::uint64_t uVar28;
    long lVar29;
    long lVar30;
    std::uint16_t local_590 [8];
    stt_alblob asStack_580 [648];
    int local_2f8;
    std::uint32_t local_2f4;
    std::uint16_t local_2f0;
    std::uint8_t local_234 [128];
    std::uint8_t local_1b4 [64];
    int local_174 [8];
    int local_154 [8];
    std::uint32_t local_134 [8];
    std::uint32_t local_114 [8];
    int local_f4 [8];
    std::uint32_t local_d4 [8];
    std::uint32_t local_b4 [8];
    std::uint32_t local_94 [9];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    lVar19 = *(long *)param_2;
    iVar18 = *(int *)((long)param_2 + 8);
    lVar23 = lVar19 + iVar18 * param_3;
    if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
      lVar29 = 0;
    }
    else {
      lVar29 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar23 + 0x24);
    }
    if (lVar19 != 0) {
      iVar16 = *(int *)(lVar23 + 4);
      if (-1 < iVar16) {
        lVar1 = lVar19 + iVar18 * iVar16;
        if ((param_4 == (void *)0x0) || (*(long *)param_4 == 0)) {
          lVar30 = 0;
          iVar15 = *(int *)(lVar1 + 4);
        }
        else {
          lVar30 = *(long *)param_4 + (long)*(int *)((long)param_4 + 8) * (long)*(int *)(lVar1 + 0x24)
          ;
          iVar15 = *(int *)(lVar1 + 4);
        }
        if (-1 < iVar15) {
          sVar6 = *(short *)(lVar30 + 10);
          sVar7 = *(short *)(lVar29 + 10);
          sVar10 = sVar6;
          if (sVar6 <= sVar7) {
            sVar10 = sVar7;
          }
          sVar8 = *(short *)(lVar30 + 8);
          sVar9 = *(short *)(lVar29 + 8);
          sVar5 = sVar8;
          if (sVar9 <= sVar8) {
            sVar5 = sVar9;
          }
          iVar14 = (int)sVar5;
          iVar17 = sVar10 - iVar14;
          iVar18 = (int)*(short *)(lVar19 + iVar18 * iVar15 + 8) - (int)*(short *)(lVar23 + 10);
          iVar15 = iVar18 + 0x3e;
          if (-1 < iVar18 + 0x1f) {
            iVar15 = iVar18 + 0x1f;
          }
          if ((iVar15 >> 5) * (iVar17 + 4) < 0x101) {
            puVar2 = (std::uint32_t *)(lVar29 + 0xa8);
            puVar25 = (std::uint32_t *)(lVar30 + 0xa8);
            local_590[4] = 0x22;
            local_590[5] = 0;
            local_590[6] = 0x22;
            local_590[7] = 0;
            local_590[2] = 0xab;
            local_590[3] = 0;
            local_590[0] = 0xbb;
            local_590[1] = 0;
            iVar13 = (int)sVar9 - (int)sVar8;
            iVar15 = -iVar13;
            if (-1 < iVar13) {
              iVar15 = iVar13;
            }
            uVar11 = (std::uint8_t)iVar17;
            if (iVar15 < 3) {
              iVar13 = (int)sVar7 - (int)sVar6;
              iVar15 = -iVar13;
              if (-1 < iVar13) {
                iVar15 = iVar13;
              }
              if (iVar15 < 3) {
                uVar22 = (iVar13 + sVar8) - (int)sVar9;
                uVar4 = -uVar22;
                if (-1 < (int)uVar22) {
                  uVar4 = uVar22;
                }
                if (uVar4 < 3) {
                  iVar15 = nn_charset(param_1,local_590 + 4);
                  if ((iVar15 != 0) && (0 < (int)*puVar2)) {
                    uVar28 = 0;
                    do {
                      iVar15 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
                      if ((*(short *)((long)puVar2 + (long)iVar15 * 2 + 4) == 0x27) &&
                         (*(short *)((long)puVar2 + (long)iVar15 * 2 + 6) == 0)) {
                        if (0 < (int)*puVar25) {
                          uVar26 = 0;
                          goto LAB_001b4188;
                        }
                        break;
                      }
                      uVar28 = uVar28 + 1;
                    } while (*puVar2 != uVar28);
                  }
                  goto LAB_001b41a8;
                }
              }
            }
            goto LAB_001b433c;
          }
          goto LAB_001b43a8;
        }
      }
    }
  LAB_001b48f8:
    uVar27 = 0xffffffff;
  LAB_001b48fc:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return uVar27;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b4188:
      iVar15 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar15 * 2 + 4) == 0x27) &&
         (*(short *)((long)puVar25 + (long)iVar15 * 2 + 6) == 0)) goto LAB_001b42e8;
    }
  LAB_001b41a8:
    iVar15 = nn_charset(param_1,local_590 + 2);
    if ((iVar15 != 0) && (0 < (int)*puVar2)) {
      uVar28 = 0;
      do {
        iVar15 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
        if ((*(short *)((long)puVar2 + (long)iVar15 * 2 + 4) == 0x3c) &&
           (*(short *)((long)puVar2 + (long)iVar15 * 2 + 6) == 0)) {
          if (0 < (int)*puVar25) {
            uVar26 = 0;
            goto LAB_001b4224;
          }
          break;
        }
        uVar28 = uVar28 + 1;
      } while (*puVar2 != uVar28);
    }
    goto LAB_001b4244;
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b4224:
      iVar15 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar15 * 2 + 4) == 0x3c) &&
         (*(short *)((long)puVar25 + (long)iVar15 * 2 + 6) == 0)) goto LAB_001b42e8;
    }
  LAB_001b4244:
    iVar15 = nn_charset(param_1,local_590);
    if ((iVar15 != 0) && (0 < (int)*puVar2)) {
      uVar28 = 0;
      do {
        iVar15 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
        if ((*(short *)((long)puVar2 + (long)iVar15 * 2 + 4) == 0x3e) &&
           (*(short *)((long)puVar2 + (long)iVar15 * 2 + 6) == 0)) {
          if (0 < (int)*puVar25) {
            uVar26 = 0;
            goto LAB_001b42cc;
          }
          break;
        }
        uVar28 = uVar28 + 1;
      } while (*puVar2 != uVar28);
    }
  LAB_001b433c:
    uVar28 = (std::uint64_t)*puVar25;
    if (0 < (int)*puVar25) {
      piVar20 = (int *)(lVar30 + 0x22c);
      do {
        if ((*(short *)((long)puVar25 + (long)*piVar20 * 2 + 4) == 0x27) &&
           (*(short *)((long)puVar25 + (long)*piVar20 * 2 + 6) == 0)) {
          sVar10 = *(short *)(lVar29 + 8);
          iVar15 = (int)*(short *)(lVar29 + 10) - (int)sVar10;
          if ((((int)*(short *)(lVar30 + 8) - (int)sVar10) * 8 <= iVar15) &&
             (iVar17 = *(short *)(lVar29 + 10) - iVar14,
             (*(short *)(lVar30 + 10) - iVar14) * 2 <= iVar17)) {
            lVar23 = *(long *)param_2;
            if (lVar23 == 0) {
              iVar16 = -1;
            }
            else {
              iVar16 = *(int *)(lVar23 + (long)*(int *)((long)param_2 + 8) * (long)iVar16 + 4);
            }
            iVar16 = *(int *)(lVar23 + (long)*(int *)((long)param_2 + 8) * (long)iVar16 + 0x24);
            if (iVar16 == -1) goto LAB_001b449c;
            lVar19 = (long)*(int *)((long)param_4 + 8) * (long)iVar16;
            lVar23 = *(long *)param_4 + lVar19;
            puVar25 = (std::uint32_t *)(lVar23 + 0xa8);
            uVar28 = (std::uint64_t)*puVar25;
            if ((int)*puVar25 < 1) goto LAB_001b449c;
            piVar20 = (int *)(lVar19 + *(long *)param_4 + 0x22c);
            goto LAB_001b4460;
          }
          break;
        }
        piVar20 = piVar20 + 1;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
  LAB_001b43a8:
    uVar27 = 0;
    goto LAB_001b48fc;
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b42cc:
      iVar15 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar15 * 2 + 4) == 0x3e) &&
         (*(short *)((long)puVar25 + (long)iVar15 * 2 + 6) == 0)) goto LAB_001b42e8;
    }
    goto LAB_001b433c;
  LAB_001b42e8:
    lVar23 = lVar29 + 0x24c;
    lVar19 = lVar30 + 0x24c;
    if (iVar18 < 0) {
      iVar18 = iVar18 + 1;
    }
    psVar3 = (stt_alblob *)(param_5 + 0xa8);
    _bzero(&local_2f8,0x288);
    iVar16 = nn_charset(param_1,local_590 + 4);
    if (iVar16 != 0) {
      if (0 < (int)*puVar2) {
        uVar28 = 0;
        do {
          iVar16 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
          if ((*(short *)((long)puVar2 + (long)iVar16 * 2 + 4) == 0x27) &&
             (*(short *)((long)puVar2 + (long)iVar16 * 2 + 6) == 0)) {
            if ((int)*puVar25 < 1) goto LAB_001b4948;
            uVar26 = 0;
            goto LAB_001b4514;
          }
          uVar28 = uVar28 + 1;
        } while (*puVar2 != uVar28);
      }
      uVar28 = 0xffffffff;
    }
    goto LAB_001b494c;
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b4514:
      iVar16 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar16 * 2 + 4) == 0x27) &&
         (*(short *)((long)puVar25 + (long)iVar16 * 2 + 6) == 0)) {
        local_2f4 = 0x270027;
        goto LAB_001b494c;
      }
    }
  LAB_001b4948:
    uVar26 = 0xffffffff;
  LAB_001b494c:
    local_2f0 = 0;
    local_2f8 = 1;
    local_174[0] = 0;
    iVar15 = (0x100 - *(int *)(lVar19 + (long)(int)uVar26 * 4)) *
             (0x100 - *(int *)(lVar23 + (long)(int)uVar28 * 4));
    iVar16 = iVar15 + 0xff;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    local_154[0] = 0x100 - (iVar16 >> 8);
    if (0xfe < local_154[0]) {
      local_154[0] = 0xff;
    }
    local_134[0] = 0;
    local_114[0] = 0;
    local_d4[0] = 0;
    local_b4[0] = 0;
    local_94[0] = 0;
    uVar12 = (std::uint8_t)(iVar18 >> 1);
    local_234[2] = 0;
    local_1b4[2] = 0;
    local_234[0] = uVar12;
    local_234[1] = uVar12;
    local_1b4[0] = uVar11;
    local_1b4[1] = uVar11;
    local_f4[0] = iVar17;
    _memcpy(asStack_580,psVar3,0x288);
    aladdsol((stt_alblob *)&local_2f8,asStack_580,psVar3);
    _bzero(&local_2f8,0x288);
    iVar18 = nn_charset(param_1,local_590 + 4);
    if (iVar18 != 0) {
      if (0 < (int)*puVar2) {
        uVar28 = 0;
        do {
          iVar18 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
          if ((*(short *)((long)puVar2 + (long)iVar18 * 2 + 4) == 0x3c) &&
             (*(short *)((long)puVar2 + (long)iVar18 * 2 + 6) == 0)) {
            if ((int)*puVar25 < 1) goto LAB_001b4aa8;
            uVar26 = 0;
            goto LAB_001b4a70;
          }
          uVar28 = uVar28 + 1;
        } while (*puVar2 != uVar28);
      }
      uVar28 = 0xffffffff;
    }
  LAB_001b4aac:
    local_2f0 = 0;
    local_2f8 = 1;
    local_174[0] = 0;
    iVar16 = (0x100 - *(int *)(lVar19 + (long)(int)uVar26 * 4)) *
             (0x100 - *(int *)(lVar23 + (long)(int)uVar28 * 4));
    iVar18 = iVar16 + 0xff;
    if (-1 < iVar16) {
      iVar18 = iVar16;
    }
    local_154[0] = 0x100 - (iVar18 >> 8);
    if (0xfe < local_154[0]) {
      local_154[0] = 0xff;
    }
    local_134[0] = 0;
    local_114[0] = 0;
    local_d4[0] = 0;
    local_b4[0] = 0;
    local_94[0] = 0;
    local_234[2] = 0;
    local_1b4[2] = 0;
    local_234[0] = uVar12;
    local_234[1] = uVar12;
    local_1b4[0] = uVar11;
    local_1b4[1] = uVar11;
    local_f4[0] = iVar17;
    _memcpy(asStack_580,psVar3,0x288);
    aladdsol((stt_alblob *)&local_2f8,asStack_580,psVar3);
    _bzero(&local_2f8,0x288);
    iVar18 = nn_charset(param_1,local_590 + 4);
    if (iVar18 != 0) {
      if (0 < (int)*puVar2) {
        uVar28 = 0;
        do {
          iVar18 = *(int *)(lVar29 + 0x22c + uVar28 * 4);
          if ((*(short *)((long)puVar2 + (long)iVar18 * 2 + 4) == 0x3e) &&
             (*(short *)((long)puVar2 + (long)iVar18 * 2 + 6) == 0)) {
            if ((int)*puVar25 < 1) goto LAB_001b4c08;
            uVar26 = 0;
            goto LAB_001b4bcc;
          }
          uVar28 = uVar28 + 1;
        } while (*puVar2 != uVar28);
      }
      uVar28 = 0xffffffff;
    }
  LAB_001b4c0c:
    local_2f0 = 0;
    uVar27 = 1;
    local_2f8 = 1;
    local_174[0] = 0;
    iVar16 = (0x100 - *(int *)(lVar19 + (long)(int)uVar26 * 4)) *
             (0x100 - *(int *)(lVar23 + (long)(int)uVar28 * 4));
    iVar18 = iVar16 + 0xff;
    if (-1 < iVar16) {
      iVar18 = iVar16;
    }
    local_154[0] = 0x100 - (iVar18 >> 8);
    if (0xfe < local_154[0]) {
      local_154[0] = 0xff;
    }
    local_134[0] = 0;
    local_114[0] = 0;
    local_d4[0] = 0;
    local_b4[0] = 0;
    local_94[0] = 0;
    local_234[2] = 0;
    local_1b4[2] = 0;
    local_234[0] = uVar12;
    local_234[1] = uVar12;
    local_1b4[0] = uVar11;
    local_1b4[1] = uVar11;
    local_f4[0] = iVar17;
    _memcpy(asStack_580,psVar3,0x288);
    aladdsol((stt_alblob *)&local_2f8,asStack_580,psVar3);
    *(std::uint32_t *)(param_5 + 0x14) = *(std::uint32_t *)(param_5 + 0x24c);
    *(std::uint16_t *)(param_5 + 0x20) = *(std::uint16_t *)(param_5 + 0xac);
    *(std::uint16_t *)(param_5 + 0x22) = 0;
    goto LAB_001b48fc;
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b4a70:
      iVar18 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar18 * 2 + 4) == 0x3c) &&
         (*(short *)((long)puVar25 + (long)iVar18 * 2 + 6) == 0)) {
        local_2f4 = 0x3c003c;
        goto LAB_001b4aac;
      }
    }
  LAB_001b4aa8:
    uVar26 = 0xffffffff;
    goto LAB_001b4aac;
    while (uVar26 = uVar26 + 1, *puVar25 != uVar26) {
  LAB_001b4bcc:
      iVar18 = *(int *)(lVar30 + 0x22c + uVar26 * 4);
      if ((*(short *)((long)puVar25 + (long)iVar18 * 2 + 4) == 0x3e) &&
         (*(short *)((long)puVar25 + (long)iVar18 * 2 + 6) == 0)) {
        local_2f4 = 0x3e003e;
        goto LAB_001b4c0c;
      }
    }
  LAB_001b4c08:
    uVar26 = 0xffffffff;
    goto LAB_001b4c0c;
    while( true ) {
      piVar20 = piVar20 + 1;
      uVar28 = uVar28 - 1;
      if (uVar28 == 0) break;
  LAB_001b4460:
      if ((*(short *)((long)puVar25 + (long)*piVar20 * 2 + 4) == 0x27) &&
         (*(short *)((long)puVar25 + (long)*piVar20 * 2 + 6) == 0)) {
        if ((((int)*(short *)(lVar23 + 8) - (int)sVar10) * 8 <= iVar15) &&
           ((*(short *)(lVar23 + 10) - iVar14) * 2 <= iVar17)) goto LAB_001b43a8;
        break;
      }
    }
  LAB_001b449c:
    local_590[6] = 0x10f;
    local_590[7] = 0;
    iVar16 = nn_charset(param_1,local_590 + 6);
    if ((iVar16 != 0) && (uVar28 = (std::uint64_t)*puVar2, 0 < (int)*puVar2)) {
      piVar20 = (int *)(lVar29 + 0x22c);
      uVar26 = uVar28;
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 100) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        piVar20 = piVar20 + 1;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
      piVar20 = (int *)(lVar29 + 0x22c);
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 0) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        piVar20 = piVar20 + 1;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
    local_590[6] = 0x165;
    local_590[7] = 0;
    iVar16 = nn_charset(param_1,local_590 + 6);
    if ((iVar16 != 0) && (uVar28 = (std::uint64_t)*puVar2, 0 < (int)*puVar2)) {
      piVar20 = (int *)(lVar29 + 0x22c);
      uVar26 = uVar28;
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 0x74) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        piVar20 = piVar20 + 1;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
      piVar20 = (int *)(lVar29 + 0x22c);
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 0) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        piVar20 = piVar20 + 1;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
    local_590[6] = 0x13e;
    local_590[7] = 0;
    iVar16 = nn_charset(param_1,local_590 + 6);
    if ((iVar16 != 0) && (uVar28 = (std::uint64_t)*puVar2, 0 < (int)*puVar2)) {
      piVar20 = (int *)(lVar29 + 0x22c);
      uVar26 = uVar28;
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 0x6c) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        piVar20 = piVar20 + 1;
        uVar26 = uVar26 - 1;
      } while (uVar26 != 0);
      piVar20 = (int *)(lVar29 + 0x22c);
      do {
        if ((*(short *)((long)puVar2 + (long)*piVar20 * 2 + 4) == 1) &&
           (*(short *)((long)puVar2 + (long)*piVar20 * 2 + 6) == 0)) goto LAB_001b468c;
        uVar27 = 0;
        piVar20 = piVar20 + 1;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
      goto LAB_001b48fc;
    }
    goto LAB_001b43a8;
  LAB_001b468c:
    _bzero(&local_2f8,0x288);
    lVar23 = 0;
    iVar16 = 0;
    iVar15 = 0;
    piVar20 = (int *)(lVar29 + 0x22c);
  LAB_001b46f0:
    do {
      *(std::uint16_t *)((long)&local_2f4 + (long)iVar15 * 2) = (&v_ssx_czh_q)[lVar23];
      *(std::uint16_t *)((long)&local_2f4 + (long)iVar15 * 2 + 2) = 0;
      iVar17 = nn_charset(param_1,(std::uint16_t *)((std::uint64_t)&local_2f8 | 4));
      if ((iVar17 != 0) && (uVar28 = (std::uint64_t)*puVar2, 0 < (int)*puVar2)) {
        piVar24 = piVar20;
        uVar26 = uVar28;
        do {
          if ((*(short *)((long)puVar2 + (long)*piVar24 * 2 + 4) == (&v_ssx_czh_1)[lVar23]) &&
             (*(short *)((long)puVar2 + (long)*piVar24 * 2 + 6) == 0)) goto LAB_001b47a0;
          piVar24 = piVar24 + 1;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
        piVar24 = piVar20;
        uVar26 = uVar28;
        do {
          if ((*(short *)((long)puVar2 + (long)*piVar24 * 2 + 4) == (&v_ssx_czh_2)[lVar23]) &&
             (*(short *)((long)puVar2 + (long)*piVar24 * 2 + 6) == 0)) goto LAB_001b47a0;
          piVar24 = piVar24 + 1;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 3);
    goto LAB_001b48ac;
  LAB_001b47a0:
    uVar26 = 0;
    do {
      if ((*(short *)((long)puVar2 + (long)piVar20[uVar26] * 2 + 4) == (&v_ssx_czh_1)[lVar23]) &&
         (*(short *)((long)puVar2 + (long)piVar20[uVar26] * 2 + 6) == 0)) goto LAB_001b47d8;
      uVar26 = uVar26 + 1;
    } while (uVar28 != uVar26);
    uVar26 = 0xffffffff;
  LAB_001b47d8:
    uVar21 = 0;
    do {
      if ((*(short *)((long)puVar2 + (long)piVar20[uVar21] * 2 + 4) == (&v_ssx_czh_2)[lVar23]) &&
         (*(short *)((long)puVar2 + (long)piVar20[uVar21] * 2 + 6) == 0)) goto LAB_001b4828;
      uVar21 = uVar21 + 1;
    } while (uVar28 != uVar21);
    uVar21 = 0xffffffff;
  LAB_001b4828:
    uVar22 = (std::uint32_t)uVar26;
    uVar4 = (std::uint32_t)uVar21;
    if ((int)uVar22 <= (int)(std::uint32_t)uVar21 && uVar22 != 0xffffffff) {
      uVar4 = uVar22;
    }
    local_174[iVar16] = iVar15;
    uVar28 = -(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar4 << 2;
    local_154[iVar16] = *(int *)(lVar29 + 0x24c + uVar28);
    local_134[iVar16] = *(std::uint32_t *)(lVar29 + 0x26c + uVar28);
    local_114[iVar16] = *(std::uint32_t *)(lVar29 + 0x28c + uVar28);
    local_f4[iVar16] = (int)*(short *)(lVar29 + 10) - (int)*(short *)(lVar29 + 8);
    local_d4[iVar16] = 0;
    local_b4[iVar16] = 0;
    local_94[iVar16] = *(std::uint32_t *)(lVar29 + 0x30c + uVar28);
    local_234[iVar15] = (char)iVar18;
    local_1b4[iVar15] = uVar11;
    iVar16 = iVar16 + 1;
    iVar15 = iVar15 + 2;
    lVar23 = lVar23 + 1;
    if (lVar23 == 3) goto LAB_001b48ac;
    goto LAB_001b46f0;
  LAB_001b48ac:
    if (iVar16 != 0) {
      local_2f8 = iVar16;
      _memcpy(asStack_580,(stt_alblob *)(param_5 + 0xa8),0x288);
      aladdsol((stt_alblob *)&local_2f8,asStack_580,(stt_alblob *)(param_5 + 0xa8));
      *(std::uint32_t *)(param_5 + 0x14) = *(std::uint32_t *)(param_5 + 0x24c);
      *(std::uint16_t *)(param_5 + 0x20) = *(std::uint16_t *)(param_5 + 0xac);
      *(std::uint16_t *)(param_5 + 0x22) = 0;
      uVar27 = 1;
      goto LAB_001b48fc;
    }
    goto LAB_001b48f8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctinit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367075-367112 @ 001b4cc8
  // original_name: alctinit
  #if 0
  std::uint64_t alctinit(DrsError *param_1,stt_al *param_2,int param_3,stt_ctl *param_4)

  {
    int iVar1;
    std::uint64_t *puVar2;
    stt_aldico *psVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    
    psVar3 = *(stt_aldico **)(param_2 + (long)param_3 * 8);
    iVar1 = aludallo(param_1,psVar3,0,0x2c);
    if (iVar1 < 0) {
      iVar1 = 0x259;
    }
    else {
      puVar2 = *(std::uint64_t **)(psVar3 + 8);
      if (puVar2 != (std::uint64_t *)0x0) {
        uVar5 = *(std::uint64_t *)(param_4 + 8);
        uVar4 = *(std::uint64_t *)param_4;
        uVar7 = *(std::uint64_t *)(param_4 + 0x18);
        uVar6 = *(std::uint64_t *)(param_4 + 0x10);
        uVar8 = *(std::uint64_t *)(param_4 + 0x1c);
        *(std::uint64_t *)((long)puVar2 + 0x24) = *(std::uint64_t *)(param_4 + 0x24);
        *(std::uint64_t *)((long)puVar2 + 0x1c) = uVar8;
        puVar2[1] = uVar5;
        *puVar2 = uVar4;
        puVar2[3] = uVar7;
        puVar2[2] = uVar6;
        return 0;
      }
      iVar1 = 0x25d;
    }
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctnew() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367121-367148 @ 001b4d60
  // original_name: alctnew
  #if 0
  std::uint64_t alctnew(DrsError *param_1,stt_al *param_2,int param_3,stt_ctl *param_4)

  {
    std::uint64_t *puVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    
    puVar1 = *(std::uint64_t **)(*(long *)(param_2 + (long)param_3 * 8) + 8);
    if (puVar1 != (std::uint64_t *)0x0) {
      uVar3 = *(std::uint64_t *)(param_4 + 8);
      uVar2 = *(std::uint64_t *)param_4;
      uVar5 = *(std::uint64_t *)(param_4 + 0x18);
      uVar4 = *(std::uint64_t *)(param_4 + 0x10);
      uVar6 = *(std::uint64_t *)(param_4 + 0x1c);
      *(std::uint64_t *)((long)puVar1 + 0x24) = *(std::uint64_t *)(param_4 + 0x24);
      *(std::uint64_t *)((long)puVar1 + 0x1c) = uVar6;
      puVar1[1] = uVar3;
      *puVar1 = uVar2;
      puVar1[3] = uVar5;
      puVar1[2] = uVar4;
      return 0;
    }
    errorpath(param_1,0x1a00,0xc0,0x25d);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctload() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367157-367199 @ 001b4dac
  // original_name: alctload
  #if 0
  std::uint64_t
  alctload(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          stt_al *param_4,int param_5)

  {
    std::uint16_t uVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    short sVar4;
    int iVar5;
    long lVar6;
    stt_aldico *psVar7;
    
    psVar7 = *(stt_aldico **)(param_4 + (long)param_5 * 8);
    lVar6 = *(long *)(psVar7 + 8);
    if (lVar6 != 0) {
      uVar1 = *(std::uint16_t *)(lVar6 + 8);
      uVar2 = *(std::uint16_t *)(lVar6 + 0xc);
      uVar3 = *(std::uint16_t *)(lVar6 + 0xe);
      sVar4 = *(short *)(lVar6 + 0x14);
      iVar5 = aludload(param_1,param_2,param_3,psVar7,0);
      if (iVar5 < 0) {
        iVar5 = 0x26d;
        goto LAB_001b4e64;
      }
      lVar6 = *(long *)(psVar7 + 8);
      if (lVar6 != 0) {
        if (*(short *)(lVar6 + 0x14) != sVar4) {
          return 0xffffffff;
        }
        if (((*(std::uint16_t *)(lVar6 + 8) <= uVar1) && (*(std::uint16_t *)(lVar6 + 0xc) <= uVar2)) &&
           (*(std::uint16_t *)(lVar6 + 0xe) <= uVar3)) {
          return 0;
        }
        iVar5 = 0x155;
        goto LAB_001b4e64;
      }
    }
    iVar5 = 0x25d;
  LAB_001b4e64:
    errorpath(param_1,0x1a00,0xc0,iVar5);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctloa2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367208-367250 @ 001b4e88
  // original_name: alctloa2
  #if 0
  std::uint64_t
  alctloa2(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          stt_al *param_4,int param_5)

  {
    short sVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    std::uint16_t uVar4;
    int iVar5;
    long lVar6;
    stt_aldico *psVar7;
    
    psVar7 = *(stt_aldico **)(param_4 + (long)param_5 * 8);
    lVar6 = *(long *)(psVar7 + 8);
    if (lVar6 != 0) {
      sVar1 = *(short *)(lVar6 + 4);
      uVar2 = *(std::uint16_t *)(lVar6 + 8);
      uVar3 = *(std::uint16_t *)(lVar6 + 0xc);
      uVar4 = *(std::uint16_t *)(lVar6 + 0xe);
      iVar5 = aludload(param_1,param_2,param_3,psVar7,0);
      if (iVar5 < 0) {
        iVar5 = 0x26d;
        goto LAB_001b4f40;
      }
      lVar6 = *(long *)(psVar7 + 8);
      if (lVar6 != 0) {
        if (*(short *)(lVar6 + 4) != sVar1) {
          return 0xffffffff;
        }
        if (((*(std::uint16_t *)(lVar6 + 8) <= uVar2) && (*(std::uint16_t *)(lVar6 + 0xc) <= uVar3)) &&
           (*(std::uint16_t *)(lVar6 + 0xe) <= uVar4)) {
          return 0;
        }
        iVar5 = 0x155;
        goto LAB_001b4f40;
      }
    }
    iVar5 = 0x25d;
  LAB_001b4f40:
    errorpath(param_1,0x1a00,0xc0,iVar5);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctsave() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367259-367272 @ 001b4f64
  // original_name: alctsave
  #if 0
  std::uint64_t
  alctsave(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          stt_al *param_4,int param_5)

  {
    int iVar1;
    
    iVar1 = aludsave(param_1,param_2,param_3,*(stt_aldico **)(param_4 + (long)param_5 * 8),0,0x2c);
    if (-1 < iVar1) {
      return 0;
    }
    errorpath(param_1,0x1a00,0xc0,0x271);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctlock() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367281-367285 @ 001b4fc0
  // original_name: alctlock
  #if 0
  std::uint64_t alctlock(stt_al *param_1,int param_2)

  {
    return *(std::uint64_t *)(*(long *)(param_1 + (long)param_2 * 8) + 8);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alparctl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367294-367302 @ 001b4fcc
  // original_name: alparctl
  #if 0
  std::uint64_t alparctl(std::uint16_t param_1,stt_parm *param_2)

  {
    *(std::uint64_t *)(param_2 + 8) = 0x1f4000507d00006;
    *(std::uint64_t *)param_2 = 0x1770000702580004;
    *(std::uint64_t *)(param_2 + 0x18) = 0x20014;
    *(std::uint64_t *)(param_2 + 0x10) = 0x9001300010011;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void alctlget() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367311-367441 @ 001b4fe8
  // original_name: alctlget
  #if 0
  void alctlget(DrsError *param_1,stt_al *param_2,int param_3,stt_ctl *param_4)

  {
    std::uint16_t uVar1;
    time_t tVar2;
    std::uint64_t uVar3;
    long lVar4;
    std::uint32_t uVar5;
    std::uint16_t uVar6;
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    std::uint64_t uStack_70;
    std::uint64_t uStack_68;
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uStack_78 = 0x1f4000507d00006;
    local_80 = 0x1770000702580004;
    uStack_68 = 0x20014;
    uStack_70 = 0x9001300010011;
    tVar2 = _time((time_t *)0x0);
    lVar4 = 0;
    *(int *)param_4 = (int)tVar2;
    *(std::uint64_t *)(param_4 + 4) = 0x1f40258000165f6;
    *(std::uint64_t *)(param_4 + 0xc) = 0x10046177007d0;
    *(std::uint64_t *)(param_4 + 0x14) = 0x4000100010000;
    *(std::uint64_t *)(param_4 + 0x1c) = 0x400010009001c;
    *(std::uint64_t *)(param_4 + 0x24) = 0x10003001c;
    uVar6 = 4;
    uVar5 = 600;
    do {
      uVar3 = 0;
      uVar1 = (std::uint16_t)uVar5;
      switch(uVar6) {
      case 0:
  switchD_001b50a8_caseD_0:
        if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
          return;
        }
                      /* WARNING: Subroutine does not return */
        ___stack_chk_fail(uVar3);
      case 1:
        *(std::uint16_t *)(param_4 + 4) = uVar1;
        break;
      case 2:
        if (2 < uVar5) {
  LAB_001b5230:
          uVar3 = 0xffffffff;
          goto switchD_001b50a8_caseD_0;
        }
        *(std::uint16_t *)(param_4 + 6) = uVar1;
        break;
      case 3:
        break;
      default:
        *(std::uint16_t *)(param_4 + 8) = uVar1;
        break;
      case 5:
        *(std::uint16_t *)(param_4 + 10) = uVar1;
        break;
      case 6:
        *(std::uint16_t *)(param_4 + 0xc) = uVar1;
        break;
      case 7:
        *(std::uint16_t *)(param_4 + 0xe) = uVar1;
        break;
      case 8:
        if (100 < uVar5) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x10) = uVar1;
        break;
      case 9:
        if (2 < (uVar5 - 1 & 0xffff)) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x12) = uVar1;
        break;
      case 10:
        if (1 < uVar5) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x14) = uVar1;
        break;
      case 0xb:
        if (1 < uVar5) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x16) = uVar1;
        break;
      case 0xc:
        if (2 < (uVar5 - 1 & 0xffff)) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x18) = uVar1;
        break;
      case 0xd:
        if (4 < uVar5) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x1a) = uVar1;
        break;
      case 0xe:
        *(std::uint16_t *)(param_4 + 0x1c) = uVar1;
        break;
      case 0xf:
        uVar3 = 0xffffffff;
        if ((9 < uVar5) || ((1 << (std::uint64_t)(uVar5 & 0x1f) & 0x22aU) == 0))
        goto switchD_001b50a8_caseD_0;
        *(std::uint16_t *)(param_4 + 0x1e) = uVar1;
        break;
      case 0x10:
        if (2 < (uVar5 - 1 & 0xffff)) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x20) = uVar1;
        break;
      case 0x11:
        if (3 < uVar5) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x22) = uVar1;
        break;
      case 0x12:
        *(std::uint16_t *)(param_4 + 0x24) = uVar1;
        break;
      case 0x13:
        uVar3 = 0xffffffff;
        if ((9 < uVar5) || ((1 << (std::uint64_t)(uVar5 & 0x1f) & 0x22aU) == 0))
        goto switchD_001b50a8_caseD_0;
        *(std::uint16_t *)(param_4 + 0x26) = uVar1;
        break;
      case 0x14:
        if (1 < (uVar5 - 1 & 0xffff)) goto LAB_001b5230;
        *(std::uint16_t *)(param_4 + 0x28) = uVar1;
      }
      do {
        if (lVar4 == 0x50) {
          uVar3 = 0;
          goto switchD_001b50a8_caseD_0;
        }
        uVar6 = *(std::uint16_t *)((long)&local_80 + lVar4 + 4);
        uVar5 = (std::uint32_t)*(std::uint16_t *)((long)&local_80 + lVar4 + 6);
        lVar4 = lVar4 + 4;
      } while (0x14 < uVar6);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t alcstamp() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367450-367462 @ 001b5260
  // original_name: alcstamp
  #if 0
  std::uint64_t alcstamp(DrsError *param_1,stt_al *param_2,int param_3,int *param_4)

  {
    int *piVar1;
    
    piVar1 = (int *)alctlock(param_2,param_3);
    if (piVar1 != (int *)0x0) {
      *param_4 = *piVar1;
      return 0;
    }
    errorpath(param_1,0x1a00,0xc0,0x1f5);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alctlsgy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367472-367567 @ 001b52c4
  // original_name: alctlsgy
  #if 0
  std::uint64_t
  alctlsgy(DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,int param_5,int param_6,
          int param_7,std::uint8_t *param_8,std::uint8_t *param_9,std::uint8_t *param_10,std::uint8_t *param_11,std::uint8_t *param_12,
          std::uint8_t *param_13)

  {
    bool bVar1;
    bool bVar2;
    bool bVar3;
    long lVar4;
    std::uint32_t uVar5;
    std::uint8_t uVar6;
    
    lVar4 = alctlock(param_2,param_3);
    if (lVar4 == 0) {
      errorpath(param_1,0x1a00,0xc0,0x1f5);
  LAB_001b5470:
      return 0xffffffff;
    }
    *param_13 = '\x01';
    *param_12 = '\0';
    switch(*(std::uint16_t *)(lVar4 + 0x1a)) {
    case 0:
      *param_8 = *(std::uint8_t *)(lVar4 + 0x12);
      *param_9 = *(std::uint8_t *)(lVar4 + 0x16);
      *param_10 = *(std::uint8_t *)(lVar4 + 0x18);
      uVar6 = *(std::uint8_t *)(lVar4 + 0x1e);
      goto LAB_001b546c;
    case 1:
    case 3:
      *param_10 = *(std::uint8_t *)(lVar4 + 0x18);
      *param_9 = *(std::uint8_t *)(lVar4 + 0x16);
      *param_11 = *(std::uint8_t *)(lVar4 + 0x1e);
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      if ((int)(std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c) <= param_7) {
        uVar5 = (std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c);
        bVar3 = SBORROW4(uVar5,param_5);
        bVar1 = (int)(uVar5 - param_5) < 0;
        bVar2 = uVar5 == param_5;
      }
      uVar6 = '\x01';
      if (bVar2 || bVar1 != bVar3) {
        uVar6 = '\x02';
      }
      *param_8 = uVar6;
      if ((0xf < param_5) && ((int)(std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c) <= param_7 * 2)) {
        return 0;
      }
      break;
    case 2:
      *param_8 = *(std::uint8_t *)(lVar4 + 0x12);
      *param_9 = *(std::uint8_t *)(lVar4 + 0x16);
      *param_11 = *(std::uint8_t *)(lVar4 + 0x1e);
      if (((int)(std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c) <= param_5) &&
         ((int)(std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c) <= param_7)) {
        *param_10 = '\x03';
        return 0;
      }
      *param_10 = '\x02';
      return 0;
    case 4:
      *param_9 = *(std::uint8_t *)(lVar4 + 0x16);
      *param_11 = *(std::uint8_t *)(lVar4 + 0x1e);
      bVar1 = false;
      bVar2 = false;
      bVar3 = false;
      if ((int)(std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c) <= param_7) {
        uVar5 = (std::uint32_t)*(std::uint16_t *)(lVar4 + 0x1c);
        bVar3 = SBORROW4(uVar5,param_5);
        bVar1 = (int)(uVar5 - param_5) < 0;
        bVar2 = uVar5 == param_5;
      }
      uVar6 = '\x01';
      if (bVar2 || bVar1 != bVar3) {
        uVar6 = '\x02';
      }
      *param_8 = uVar6;
      if ((0x11 < param_5) && (0xd < param_7)) {
        *param_10 = *(std::uint8_t *)(lVar4 + 0x18);
        return 0;
      }
      *param_10 = '\x04';
      if (8 < param_7) {
        return 0;
      }
      break;
    default:
      goto LAB_001b5470;
    }
    uVar6 = '\x03';
  LAB_001b546c:
    *param_11 = uVar6;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t tpctlsgy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367577-367662 @ 001b5484
  // original_name: tpctlsgy
  #if 0
  std::uint64_t
  tpctlsgy(DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,int param_5,int param_6,
          std::uint8_t *param_7,std::uint8_t *param_8,std::uint8_t *param_9,std::uint8_t *param_10,std::uint8_t *param_11,std::uint8_t *param_12
          )

  {
    std::uint16_t uVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    long lVar5;
    std::uint32_t uVar6;
    std::uint8_t uVar7;
    
    lVar5 = alctlock(param_2,param_3);
    if (lVar5 == 0) {
      errorpath(param_1,0x1a00,0xc0,0x1f5);
      return 0xffffffff;
    }
    *param_11 = '\x01';
    if (*(short *)(lVar5 + 0x28) == 0) {
      *(std::uint16_t *)(lVar5 + 0x28) = 1;
    }
    *param_12 = '\x01';
    uVar1 = *(std::uint16_t *)(lVar5 + 0x22);
    if (uVar1 - 1 < 3) {
      *param_9 = *(std::uint8_t *)(lVar5 + 0x20);
      *param_10 = *(std::uint8_t *)(lVar5 + 0x26);
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      if ((int)(std::uint32_t)*(std::uint16_t *)(lVar5 + 0x24) <= param_6) {
        uVar6 = (std::uint32_t)*(std::uint16_t *)(lVar5 + 0x24);
        bVar4 = SBORROW4(uVar6,param_5);
        bVar2 = (int)(uVar6 - param_5) < 0;
        bVar3 = uVar6 == param_5;
      }
      uVar7 = '\x01';
      if (bVar3 || bVar2 != bVar4) {
        uVar7 = '\x02';
      }
      *param_7 = uVar7;
      if ((0xf < param_5) && ((int)(std::uint32_t)*(std::uint16_t *)(lVar5 + 0x24) <= param_6 * 2)) {
        return 0;
      }
    }
    else {
      if (uVar1 != 4) {
        if (uVar1 != 0) {
          return 0xffffffff;
        }
        *param_7 = *(std::uint8_t *)(lVar5 + 0x12);
        *param_9 = *(std::uint8_t *)(lVar5 + 0x20);
        uVar7 = *(std::uint8_t *)(lVar5 + 0x26);
        goto LAB_001b55dc;
      }
      *param_8 = *(std::uint8_t *)(lVar5 + 0x16);
      *param_10 = *(std::uint8_t *)(lVar5 + 0x26);
      bVar2 = false;
      bVar3 = false;
      bVar4 = false;
      if ((int)(std::uint32_t)*(std::uint16_t *)(lVar5 + 0x24) <= param_6) {
        uVar6 = (std::uint32_t)*(std::uint16_t *)(lVar5 + 0x24);
        bVar4 = SBORROW4(uVar6,param_5);
        bVar2 = (int)(uVar6 - param_5) < 0;
        bVar3 = uVar6 == param_5;
      }
      uVar7 = '\x01';
      if (bVar3 || bVar2 != bVar4) {
        uVar7 = '\x02';
      }
      *param_7 = uVar7;
      if ((0x11 < param_5) && (0xd < param_6)) {
        *param_9 = *(std::uint8_t *)(lVar5 + 0x20);
        return 0;
      }
      *param_9 = '\x04';
      if (8 < param_6) {
        return 0;
      }
    }
    uVar7 = '\x03';
  LAB_001b55dc:
    *param_10 = uVar7;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_al_seek_prototype() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367671-367757 @ 001b55f8
  // original_name: drs_al_seek_prototype
  #if 0
  void drs_al_seek_prototype
                 (DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,typ_feat *param_5,
                 int param_6,int *param_7)

  {
    std::uint16_t uVar1;
    std::uint16_t uVar2;
    int iVar3;
    std::uint32_t *puVar4;
    std::uint64_t uVar5;
    long lVar6;
    typ_feat atStack_888 [16];
    int iStack_878;
    int local_874;
    std::uint8_t local_86e;
    std::uint8_t local_86d;
    std::uint8_t local_86c;
    std::uint8_t local_86b;
    std::uint8_t uStack_86a;
    std::uint8_t local_869;
    std::uint32_t auStack_868 [512];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_7 = 0;
    uVar1 = *(std::uint16_t *)param_5;
    uVar2 = *(std::uint16_t *)(param_5 + 2);
    iVar3 = alctlsgy(param_1,param_2,param_3,param_4,(std::uint32_t)uVar1,(std::uint32_t)uVar2,param_6,&local_869,
                     &uStack_86a,&local_86b,&local_86c,&local_86d,&local_86e);
    if (iVar3 < 0) {
      iVar3 = 0x15;
  LAB_001b57e0:
      errorpath(param_1,0x1a00,0xc0,iVar3);
    }
    else {
      lVar6 = (std::uint64_t)uVar1 * ((std::uint64_t)uVar2 + 0x1f >> 5);
      iVar3 = (int)lVar6;
      if (iVar3 * 4 == (std::uint32_t)*(std::uint16_t *)(param_5 + 6)) {
        iVar3 = alrelias(param_1,local_869,local_86b,param_4,param_4 + lVar6,param_5);
        if (iVar3 < 0) {
          iVar3 = 0x29;
        }
        else {
          *(short *)(param_5 + 6) = *(short *)(param_5 + 6) << 1;
  LAB_001b56ec:
          local_874 = 1;
          iVar3 = alnwseek(param_1,param_2,param_3,param_4,param_5,param_7,&iStack_878);
          if (iVar3 < 0) {
            iVar3 = 0x69;
          }
          else {
            if (*param_7 == -1) {
  LAB_001b5784:
              uVar5 = 0;
              *param_7 = -1;
              goto LAB_001b57e8;
            }
            puVar4 = (std::uint32_t *)algetpro(param_2,param_3,*param_7,atStack_888);
            if (puVar4 == (std::uint32_t *)0x0) {
              iVar3 = 0x9d;
            }
            else {
              iVar3 = alsevmat(param_1,local_86b,local_86c,local_86d,local_86e,local_869,0,param_4,
                               param_5,puVar4,atStack_888,auStack_868,&local_874);
              if (-1 < iVar3) {
                if (local_874 < 1) {
                  uVar5 = 0;
                  goto LAB_001b57e8;
                }
                goto LAB_001b5784;
              }
              iVar3 = 0x31;
            }
          }
        }
        goto LAB_001b57e0;
      }
      if ((std::uint32_t)*(std::uint16_t *)(param_5 + 6) == iVar3 << 3) goto LAB_001b56ec;
    }
    uVar5 = 0xffffffff;
  LAB_001b57e8:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_68) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_al_adapt_prototype_prepare() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367767-367806 @ 001b582c
  // original_name: drs_al_adapt_prototype_prepare
  #if 0
  std::uint64_t
  drs_al_adapt_prototype_prepare
            (DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,typ_feat *param_5,int param_6
            ,vector *param_7,int *param_8)

  {
    int iVar1;
    int local_5c;
    std::uint8_t local_56;
    std::uint8_t uStack_55;
    std::uint8_t uStack_54;
    std::uint8_t local_53;
    std::uint8_t local_52;
    std::uint8_t local_51;
    
    *param_8 = -1;
    iVar1 = alctlsgy(param_1,param_2,param_3,param_4,(std::uint32_t)*(std::uint16_t *)param_5,
                     (std::uint32_t)*(std::uint16_t *)(param_5 + 2),param_6,&local_51,&local_52,&local_53,&uStack_54,
                     &uStack_55,&local_56);
    if (iVar1 < 0) {
      iVar1 = 0x15;
    }
    else {
      iVar1 = alnwadap_prepare(param_1,param_2,param_3,local_52,local_53,local_56,local_51,param_4,
                               param_5,param_7,param_8);
      if (-1 < iVar1) {
        if (iVar1 != 0) {
          return 1;
        }
        if ((*param_8 == -1) && (alusnext(param_1,param_2,param_3,&local_5c), local_5c == -1)) {
          *(std::uint64_t *)(param_7 + 8) = *(std::uint64_t *)param_7;
          return 1;
        }
        return 0;
      }
      iVar1 = 0x6d;
    }
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_adapt_prototype_do() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367816-367933 @ 001b596c
  // original_name: drs_al_adapt_prototype_do
  #if 0
  std::uint64_t
  drs_al_adapt_prototype_do(DrsError *param_1,stt_al *param_2,int param_3,vector *param_4,int param_5)

  {
    std::uint32_t *puVar1;
    char cVar2;
    std::uint8_t uVar3;
    std::uint8_t uVar4;
    std::uint16_t uVar5;
    std::uint32_t uVar6;
    std::uint32_t uVar7;
    int iVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint32_t *puVar12;
    int iVar13;
    int iVar14;
    std::uint32_t *puVar15;
    std::uint16_t *puStack_78;
    short *psStack_70;
    std::uint16_t *puStack_68;
    std::uint16_t *puStack_60;
    std::uint16_t *puStack_58;
    std::uint8_t *puStack_50;
    std::uint8_t *puStack_48;
    std::uint8_t *puStack_40;
    stt_ntwhead *psStack_38;
    
    iVar8 = al_get_network(param_2,param_3,&psStack_38,&puStack_40,&puStack_48,&puStack_50,&puStack_58
                           ,&puStack_60,&puStack_68,&psStack_70,&puStack_78);
    if (iVar8 < 0) {
  LAB_001c9ff4:
      uVar9 = 0xffffffff;
    }
    else {
      uVar5 = *(std::uint16_t *)psStack_38;
      uVar11 = (std::uint64_t)uVar5;
      puVar12 = *(std::uint32_t **)param_4;
      puVar1 = *(std::uint32_t **)(param_4 + 8);
      if (uVar5 == 0 || puVar1 != puVar12) {
        iVar14 = (int)((std::uint64_t)((long)puVar1 - (long)puVar12) >> 3);
        iVar8 = iVar14 + 1;
        puVar15 = puVar12;
        iVar13 = iVar8;
        if ((long)puVar1 - (long)puVar12 != 0) {
          do {
            if (((char)puVar15[1] == '\x01') &&
               (iVar13 = iVar14, *(char *)((long)puVar15 + 5) == '\0')) break;
            puVar15 = puVar15 + 2;
            iVar13 = iVar8;
          } while (puVar1 != puVar15);
        }
        if ((int)(std::uint32_t)*(std::uint16_t *)(psStack_38 + 10) <= (int)(iVar13 + (std::uint32_t)uVar5)) goto LAB_001c9ff4;
        for (; puVar1 != puVar12; puVar12 = puVar12 + 2) {
          if (((char)puVar12[1] == '\x01') && (*(char *)((long)puVar12 + 5) == '\0')) {
            uVar10 = (std::uint64_t)*puVar12;
            goto LAB_001ca028;
          }
        }
        uVar10 = 0xffffffff;
  LAB_001ca028:
        if ((int)uVar10 == -1) {
          if (*(std::uint16_t *)(psStack_38 + 10) <= uVar5) goto LAB_001c9ff4;
          *(std::uint16_t *)psStack_38 = uVar5 + 1;
          puStack_40[uVar11] = '\x04';
          psStack_70[uVar11] = (short)param_5;
          puStack_78[uVar11] = 0;
          puStack_68[uVar11] = *(std::uint16_t *)(psStack_38 + 8);
          if (uVar5 == 0) goto LAB_001ca15c;
        }
        else {
          uVar11 = uVar10;
          if ((int)uVar10 == 0) {
  LAB_001ca15c:
            *(std::uint16_t *)(psStack_38 + 2) = 0;
            *puStack_68 = 0;
            return 0;
          }
        }
        puVar12 = *(std::uint32_t **)param_4;
        if (puVar12 != puVar1) {
          do {
            uVar7 = puVar12[1];
            if (((std::uint8_t)uVar7 != '\x01') || (*(char *)((long)puVar12 + 5) != '\0')) {
              uVar5 = *(std::uint16_t *)psStack_38;
              if (uVar5 < *(std::uint16_t *)(psStack_38 + 10)) {
                cVar2 = *(char *)((long)puVar12 + 7);
                uVar3 = *(std::uint8_t *)((long)puVar12 + 6);
                uVar4 = *(std::uint8_t *)((long)puVar12 + 5);
                uVar6 = *puVar12;
                *(std::uint16_t *)psStack_38 = uVar5 + 1;
                puStack_40[(int)uVar6] = (std::uint8_t)uVar7;
                puStack_48[(int)uVar6] = uVar4;
                puStack_50[(int)uVar6] = uVar3;
                puStack_40[uVar5] = '\x04';
                puStack_68[uVar5] = 0;
                psStack_70[uVar5] = psStack_70[(int)uVar6];
                puStack_78[uVar5] = 1;
                puStack_78[(int)uVar11] = puStack_78[(int)uVar11] + 1;
                if (cVar2 == '\0') {
                  puStack_60[(int)uVar6] = (std::uint16_t)uVar11;
                  puStack_58[(int)uVar6] = uVar5;
                }
                else {
                  puStack_58[(int)uVar6] = (std::uint16_t)uVar11;
                  puStack_60[(int)uVar6] = uVar5;
                }
              }
            }
            puVar12 = puVar12 + 2;
          } while (puVar1 != puVar12);
        }
      }
      uVar9 = 0;
    }
    return uVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_add_reliable_bitmap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367942-367986 @ 001b5970
  // original_name: drs_al_add_reliable_bitmap
  #if 0
  std::uint64_t
  drs_al_add_reliable_bitmap
            (DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,typ_feat *param_5,int param_6
            )

  {
    std::uint16_t uVar1;
    std::uint16_t uVar2;
    int iVar3;
    std::uint64_t uVar4;
    long lVar5;
    std::uint8_t uStack_46;
    std::uint8_t uStack_45;
    std::uint8_t uStack_44;
    std::uint8_t local_43;
    std::uint8_t uStack_42;
    std::uint8_t local_41;
    
    uVar1 = *(std::uint16_t *)param_5;
    uVar2 = *(std::uint16_t *)(param_5 + 2);
    iVar3 = alctlsgy(param_1,param_2,param_3,param_4,(std::uint32_t)uVar1,(std::uint32_t)uVar2,param_6,&local_41,
                     &uStack_42,&local_43,&uStack_44,&uStack_45,&uStack_46);
    if (iVar3 < 0) {
      iVar3 = 0x15;
  LAB_001b5a54:
      errorpath(param_1,0x1a00,0xc0,iVar3);
  LAB_001b5a58:
      uVar4 = 0xffffffff;
    }
    else {
      lVar5 = (std::uint64_t)uVar1 * ((std::uint64_t)uVar2 + 0x1f >> 5);
      iVar3 = (int)lVar5;
      if (iVar3 * 4 == (std::uint32_t)*(std::uint16_t *)(param_5 + 6)) {
        iVar3 = alrelias(param_1,local_41,local_43,param_4,param_4 + lVar5,param_5);
        if (iVar3 < 0) {
          iVar3 = 0x29;
          goto LAB_001b5a54;
        }
        *(short *)(param_5 + 6) = *(short *)(param_5 + 6) << 1;
      }
      else if ((std::uint32_t)*(std::uint16_t *)(param_5 + 6) != iVar3 << 3) goto LAB_001b5a58;
      uVar4 = 0;
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_al_exchange_solutions() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:367996-368461 @ 001b5a74
  // original_name: drs_al_exchange_solutions
  #if 0
  void drs_al_exchange_solutions
                 (DrsError *param_1,stt_al *param_2,int param_3,std::uint32_t *param_4,typ_feat *param_5,
                 stt_alblob *param_6,vector *param_7)

  {
    short sVar1;
    std::uint32_t uVar2;
    std::uint8_t auVar3 [16];
    std::uint8_t auVar4 [16];
    code *pcVar5;
    bool bVar6;
    int iVar7;
    std::uint32_t *puVar9;
    char *pcVar10;
    void *pvVar11;
    std::uint64_t uVar12;
    stt_alblob *psVar14;
    std::uint64_t uVar15;
    long lVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    long lVar19;
    byte *pbVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    void *pvVar23;
    int *piVar24;
    int iVar25;
    long lVar26;
    short *psVar27;
    size_t sVar28;
    stt_alblob *psVar29;
    short *psVar30;
    void *pvVar31;
    std::uint32_t uVar32;
    std::uint8_t auVar33 [16];
    std::uint8_t auVar34 [16];
    std::uint8_t auVar35 [16];
    std::uint8_t auVar36 [16];
    std::uint8_t auVar37 [16];
    std::uint8_t auVar38 [16];
    int local_12b4;
    std::uint16_t local_12b0 [6];
    int local_12a4;
    std::uint8_t local_129e;
    std::uint8_t local_129d;
    std::uint8_t local_129c;
    std::uint8_t local_129b;
    std::uint8_t uStack_129a;
    std::uint8_t local_1299;
    std::uint32_t local_1298;
    int local_1294 [81];
    byte abStack_1150 [60];
    int local_1114 [65];
    byte local_100e;
    std::uint32_t local_1008;
    short asStack_1004 [192];
    int local_e84 [65];
    std::uint32_t local_d80;
    short asStack_d7c [192];
    int local_bfc [7];
    std::uint8_t auStack_be0 [4];
    int local_bdc [4];
    int aiStack_bcc [52];
    byte local_afa;
    int local_af8 [162];
    std::uint32_t auStack_870 [512];
    long local_70;
    DrsError *pDVar8;
    stt_al *psVar13;
    
    auVar38 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    psVar13 = auVar38._8_8_;
    pDVar8 = auVar38._0_8_;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar7 = alctlsgy(pDVar8,psVar13,param_3,param_4,(std::uint32_t)*(std::uint16_t *)param_5,
                     (std::uint32_t)*(std::uint16_t *)(param_5 + 2),(int)*(short *)(param_6 + 0x284),&local_1299,
                     &uStack_129a,&local_129b,&local_129c,&local_129d,&local_129e);
    if (iVar7 < 0) {
      iVar7 = 0x15;
  LAB_001b635c:
      errorpath(pDVar8,0x1a00,0xc0,iVar7);
  LAB_001b6360:
      uVar12 = 0xffffffff;
    }
    else {
      alusnbpr(pDVar8,psVar13,param_3,&local_12a4);
      if (0 < local_12a4) {
        uVar32 = 0;
        psVar14 = (stt_alblob *)((std::uint64_t)&local_1298 | 4);
        do {
          puVar9 = (std::uint32_t *)algetpro(psVar13,param_3,uVar32,(typ_feat *)local_12b0);
          if (puVar9 == (std::uint32_t *)0x0) {
            iVar7 = 0x9d;
            goto LAB_001b635c;
          }
          local_12b4 = 5;
          iVar7 = alsevmat(pDVar8,local_129b,local_129c,local_129d,local_129e,local_1299,4,param_4,
                           param_5,puVar9,(typ_feat *)local_12b0,auStack_870,&local_12b4);
          if (iVar7 < 0) {
            iVar7 = 0x31;
            goto LAB_001b635c;
          }
          if (local_12b4 < 5) {
            _bzero(local_af8,0x288);
            iVar7 = al_get_solution_of_prototype
                              (pDVar8,psVar13,param_3,uVar32,(stt_alblob *)local_af8);
            if (iVar7 < 0) {
              iVar7 = 0xb7;
              goto LAB_001b635c;
            }
            if (0 < *(int *)param_6) {
              _memcpy(&local_d80,param_6,0x288);
              _memcpy(&local_1008,local_af8,0x288);
              uVar15 = (std::uint64_t)local_d80;
              uVar17 = (std::uint64_t)local_1008;
              iVar7 = local_1008 + local_d80;
              if ((8 < iVar7) && (0 < (int)local_d80)) {
                if ((int)local_1008 < 1) {
                  uVar2 = 0;
                  if (8 < iVar7) {
                    uVar2 = iVar7 - 9;
                  }
                  if (local_d80 - 1 <= uVar2) {
                    uVar2 = local_d80 - 1;
                  }
                  _memset_pattern16(auStack_be0 + (uVar15 - uVar2) * 4,&DAT_00861ec0,
                                    (std::uint64_t)uVar2 * 4 + 4);
                }
                else {
                  uVar18 = 0;
                  do {
                    uVar22 = 0;
                    do {
                      psVar27 = asStack_1004 + local_e84[uVar22];
                      psVar30 = asStack_d7c + local_bfc[uVar18];
                      while (sVar1 = *psVar30, sVar1 == *psVar27) {
                        psVar27 = psVar27 + 1;
                        psVar30 = psVar30 + 1;
                        if (sVar1 == 0) {
                          iVar7 = iVar7 + -1;
                          goto joined_r0x001b5cf4;
                        }
                      }
                      uVar22 = uVar22 + 1;
                    } while (uVar22 != uVar17);
  joined_r0x001b5cf4:
                    uVar18 = uVar18 + 1;
                  } while (uVar18 != uVar15);
                  if (8 < iVar7) {
                    do {
                      uVar18 = 0;
                      uVar22 = uVar15 - 1;
                      bVar6 = true;
                      do {
                        psVar27 = asStack_1004 + local_e84[uVar18];
                        psVar30 = asStack_d7c + local_bfc[uVar22];
                        while (sVar1 = *psVar30, sVar1 == *psVar27) {
                          psVar27 = psVar27 + 1;
                          psVar30 = psVar30 + 1;
                          if (sVar1 == 0) {
                            if (!bVar6) goto LAB_001b5d7c;
                            goto LAB_001b5d08;
                          }
                        }
                        uVar18 = uVar18 + 1;
                        bVar6 = uVar18 < uVar17;
                      } while (uVar18 != uVar17);
  LAB_001b5d7c:
                      local_bdc[uVar22] = 0xff;
                      if (iVar7 < 10) break;
                      iVar7 = iVar7 + -1;
  LAB_001b5d08:
                      bVar6 = 1 < (long)uVar15;
                      uVar15 = uVar22;
                    } while (bVar6);
                  }
                }
              }
              if (0 < (int)local_d80) {
                iVar7 = local_12b4 * 0x10 + 0x10;
                uVar15 = (std::uint64_t)local_d80;
                if (local_d80 < 8) {
                  uVar17 = 0;
                }
                else {
                  uVar17 = uVar15 & 0xfffffff8;
                  uVar18 = uVar17;
                  piVar24 = aiStack_bcc;
                  do {
                    auVar33._0_4_ = iVar7 + piVar24[-4];
                    auVar33._4_4_ = iVar7 + piVar24[-3];
                    auVar33._8_4_ = iVar7 + piVar24[-2];
                    auVar33._12_4_ = iVar7 + piVar24[-1];
                    auVar35._0_4_ = iVar7 + *piVar24;
                    auVar35._4_4_ = iVar7 + piVar24[1];
                    auVar35._8_4_ = iVar7 + piVar24[2];
                    auVar35._12_4_ = iVar7 + piVar24[3];
                    auVar38._8_8_ = 0xff000000ff;
                    auVar38._0_8_ = 0xff000000ff;
                    auVar38 = NEON_smin(auVar33,auVar38,4);
                    auVar37._8_8_ = 0xff000000ff;
                    auVar37._0_8_ = 0xff000000ff;
                    auVar37 = NEON_smin(auVar35,auVar37,4);
                    *(long *)(piVar24 + -2) = auVar38._8_8_;
                    *(long *)(piVar24 + -4) = auVar38._0_8_;
                    *(long *)(piVar24 + 2) = auVar37._8_8_;
                    *(long *)piVar24 = auVar37._0_8_;
                    piVar24 = piVar24 + 8;
                    uVar18 = uVar18 - 8;
                  } while (uVar18 != 0);
                  if (uVar17 == uVar15) goto LAB_001b5e4c;
                }
                do {
                  iVar25 = iVar7 + local_bdc[uVar17];
                  if (0xfe < iVar25) {
                    iVar25 = 0xff;
                  }
                  local_bdc[uVar17] = iVar25;
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar15);
              }
  LAB_001b5e4c:
              local_1298 = uVar32;
              _bzero(psVar14,0x288);
              pcVar10 = (char *)aladdsol((stt_alblob *)&local_1008,(stt_alblob *)&local_d80,psVar14);
              local_100e = local_afa;
              if (0 < local_1294[0]) {
                lVar16 = 0;
                uVar2 = (local_12b0[0] - 4) * (std::uint32_t)local_afa;
                do {
                  uVar15 = (std::uint64_t)&local_1298 | 4;
                  lVar19 = (long)*(int *)(uVar15 + lVar16 * 4 + 0x184);
                  lVar26 = lVar19 * 2;
                  psVar27 = (short *)(((std::uint64_t)&local_1298 | 6) + lVar26);
                  do {
                    psVar27 = psVar27 + 1;
                  } while (*psVar27 != 0);
                  uVar15 = (long)psVar27 - (uVar15 + lVar26 + 4);
                  iVar7 = (int)(uVar15 >> 1);
                  if (iVar7 == 0) goto LAB_001b6360;
                  if (0 < iVar7) {
                    uVar15 = uVar15 >> 1 & 0xffffffff;
                    pbVar20 = abStack_1150 + lVar19;
                    do {
                      uVar21 = (std::uint32_t)*pbVar20;
                      if ((int)uVar2 < (int)(std::uint32_t)*pbVar20) {
                        *pbVar20 = (byte)uVar2;
                        uVar21 = uVar2;
                      }
                      if ((uVar21 & 0xff) == 0) goto LAB_001b6360;
                      if ((uVar21 & 0xff) <= (std::uint32_t)pbVar20[-0x40]) {
                        pbVar20[-0x40] = (char)uVar21 - 1;
                      }
                      pbVar20 = pbVar20 + 1;
                      uVar15 = uVar15 - 1;
                    } while (uVar15 != 0);
                  }
                  lVar16 = lVar16 + 1;
                } while (lVar16 < local_1294[0]);
              }
              pvVar11 = *(void **)(param_7 + 8);
              if (pvVar11 == *(void **)(param_7 + 0x10)) {
                pvVar23 = *(void **)param_7;
                sVar28 = (long)pvVar11 - (long)pvVar23;
                uVar15 = ((long)sVar28 >> 2) * 0x1f693a1c451ab30b + 1;
                if (0x6483ed274388a3 < uVar15) {
                      /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                lVar16 = (long)*(void **)(param_7 + 0x10) - (long)pvVar23 >> 2;
                uVar17 = lVar16 * 0x3ed274388a356616;
                if (uVar15 <= uVar17) {
                  uVar15 = uVar17;
                }
                if (0x3241f693a1c450 < (std::uint64_t)(lVar16 * 0x1f693a1c451ab30b)) {
                  uVar15 = 0x6483ed274388a3;
                }
                if (uVar15 == 0) {
                  pvVar11 = (void *)0x0;
                }
                else {
                  if (0x6483ed274388a3 < uVar15) {
                    std::__throw_length_error(pcVar10);
                      /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x1b63fc);
                    (*pcVar5)();
                  }
                  pvVar11 = operator_new(uVar15 * 0x28c);
                }
                pvVar31 = (void *)((long)pvVar11 + ((long)sVar28 >> 2) * 4);
                _memcpy(pvVar31,&local_1298,0x28c);
                if (0 < (long)sVar28) {
                  _memcpy((void *)((long)pvVar31 - sVar28),pvVar23,sVar28);
                }
                *(void **)param_7 = (void *)((long)pvVar31 - sVar28);
                *(long *)(param_7 + 8) = (long)pvVar31 + 0x28c;
                *(void **)(param_7 + 0x10) = (void *)((long)pvVar11 + uVar15 * 0x28c);
                if (pvVar23 != (void *)0x0) {
                  operator_delete(pvVar23);
                }
              }
              else {
                _memcpy(pvVar11,&local_1298,0x28c);
                *(long *)(param_7 + 8) = (long)pvVar11 + 0x28c;
              }
            }
            if (0 < local_af8[0]) {
              _memcpy(&local_1298,param_6,0x288);
              _memcpy(&local_d80,local_af8,0x288);
              uVar17 = (std::uint64_t)local_1298;
              uVar15 = (std::uint64_t)local_d80;
              iVar7 = local_d80 + local_1298;
              if ((8 < iVar7) && (0 < (int)local_d80)) {
                if ((int)local_1298 < 1) {
                  uVar2 = 0;
                  if (8 < iVar7) {
                    uVar2 = iVar7 - 9;
                  }
                  if (local_d80 - 1 <= uVar2) {
                    uVar2 = local_d80 - 1;
                  }
                  _memset_pattern16(auStack_be0 + (uVar15 - uVar2) * 4,&DAT_00861ec0,
                                    (std::uint64_t)uVar2 * 4 + 4);
                }
                else {
                  uVar18 = 0;
                  do {
                    uVar22 = 0;
                    do {
                      psVar27 = (short *)((long)local_1294 + (long)local_1114[uVar22] * 2);
                      psVar30 = asStack_d7c + local_bfc[uVar18];
                      while (sVar1 = *psVar27, sVar1 == *psVar30) {
                        psVar30 = psVar30 + 1;
                        psVar27 = psVar27 + 1;
                        if (sVar1 == 0) {
                          iVar7 = iVar7 + -1;
                          goto joined_r0x001b60c8;
                        }
                      }
                      uVar22 = uVar22 + 1;
                    } while (uVar22 != uVar17);
  joined_r0x001b60c8:
                    uVar18 = uVar18 + 1;
                  } while (uVar18 != uVar15);
                  if (8 < iVar7) {
                    do {
                      uVar18 = 0;
                      uVar22 = uVar15 - 1;
                      bVar6 = true;
                      do {
                        psVar27 = (short *)((long)local_1294 + (long)local_1114[uVar18] * 2);
                        psVar30 = asStack_d7c + local_bfc[uVar22];
                        while (sVar1 = *psVar27, sVar1 == *psVar30) {
                          psVar30 = psVar30 + 1;
                          psVar27 = psVar27 + 1;
                          if (sVar1 == 0) {
                            if (!bVar6) goto LAB_001b61ac;
                            goto LAB_001b6138;
                          }
                        }
                        uVar18 = uVar18 + 1;
                        bVar6 = uVar18 < uVar17;
                      } while (uVar18 != uVar17);
  LAB_001b61ac:
                      local_bdc[uVar22] = 0xff;
                      if (iVar7 < 10) break;
                      iVar7 = iVar7 + -1;
  LAB_001b6138:
                      bVar6 = 1 < (long)uVar15;
                      uVar15 = uVar22;
                    } while (bVar6);
                  }
                }
              }
              if (0 < (int)local_d80) {
                iVar7 = local_12b4 * 0x10 + 0x10;
                uVar15 = (std::uint64_t)local_d80;
                if (local_d80 < 8) {
                  uVar17 = 0;
                }
                else {
                  uVar17 = uVar15 & 0xfffffff8;
                  uVar18 = uVar17;
                  piVar24 = aiStack_bcc;
                  do {
                    auVar34._0_4_ = iVar7 + piVar24[-4];
                    auVar34._4_4_ = iVar7 + piVar24[-3];
                    auVar34._8_4_ = iVar7 + piVar24[-2];
                    auVar34._12_4_ = iVar7 + piVar24[-1];
                    auVar36._0_4_ = iVar7 + *piVar24;
                    auVar36._4_4_ = iVar7 + piVar24[1];
                    auVar36._8_4_ = iVar7 + piVar24[2];
                    auVar36._12_4_ = iVar7 + piVar24[3];
                    auVar3._8_8_ = 0xff000000ff;
                    auVar3._0_8_ = 0xff000000ff;
                    auVar38 = NEON_smin(auVar34,auVar3,4);
                    auVar4._8_8_ = 0xff000000ff;
                    auVar4._0_8_ = 0xff000000ff;
                    auVar37 = NEON_smin(auVar36,auVar4,4);
                    *(long *)(piVar24 + -2) = auVar38._8_8_;
                    *(long *)(piVar24 + -4) = auVar38._0_8_;
                    *(long *)(piVar24 + 2) = auVar37._8_8_;
                    *(long *)piVar24 = auVar37._0_8_;
                    piVar24 = piVar24 + 8;
                    uVar18 = uVar18 - 8;
                  } while (uVar18 != 0);
                  if (uVar17 == uVar15) goto LAB_001b6280;
                }
                do {
                  iVar25 = iVar7 + local_bdc[uVar17];
                  if (0xfe < iVar25) {
                    iVar25 = 0xff;
                  }
                  local_bdc[uVar17] = iVar25;
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar15);
              }
  LAB_001b6280:
              aladdsol((stt_alblob *)&local_1298,(stt_alblob *)&local_d80,param_6);
              iVar7 = *(int *)param_6;
              if (0 < iVar7) {
                lVar16 = 0;
                uVar2 = (*(std::uint16_t *)param_5 - 4) * (std::uint32_t)(byte)param_6[0x286];
                do {
                  lVar19 = (long)*(int *)(param_6 + lVar16 * 4 + 0x184) * 2;
                  psVar29 = param_6 + lVar19 + 2;
                  do {
                    psVar29 = psVar29 + 2;
                  } while (*(short *)psVar29 != 0);
                  iVar25 = (int)((std::uint64_t)((long)psVar29 - (long)(param_6 + lVar19 + 4)) >> 1);
                  if (iVar25 == 0) goto LAB_001b6360;
                  if (0 < iVar25) {
                    uVar15 = (std::uint64_t)((long)psVar29 - (long)(param_6 + lVar19 + 4)) >> 1 & 0xffffffff;
                    psVar29 = param_6 + (long)*(int *)(param_6 + lVar16 * 4 + 0x184) + 0x144;
                    do {
                      uVar21 = (std::uint32_t)(byte)*psVar29;
                      if ((int)uVar2 < (int)(std::uint32_t)(byte)*psVar29) {
                        *psVar29 = SUB41(uVar2,0);
                        uVar21 = uVar2;
                      }
                      if ((uVar21 & 0xff) == 0) goto LAB_001b6360;
                      if ((uVar21 & 0xff) <= (std::uint32_t)(byte)psVar29[-0x40]) {
                        psVar29[-0x40] = (stt_alblob)((char)uVar21 - 1);
                      }
                      psVar29 = psVar29 + 1;
                      uVar15 = uVar15 - 1;
                    } while (uVar15 != 0);
                    iVar7 = *(int *)param_6;
                  }
                  lVar16 = lVar16 + 1;
                } while (lVar16 < iVar7);
              }
            }
          }
          uVar32 = uVar32 + 1;
        } while ((int)uVar32 < local_12a4);
      }
      uVar12 = 0;
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar12);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:368471-368480 @ 001b6480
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:368489-368500 @ 001b64cc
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

[[maybe_unused]] std::uint64_t aldiscrl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:368510-369594 @ 001b64f8
  // original_name: aldiscrl
  #if 0
  std::uint64_t
  aldiscrl(DrsError *param_1,std::uint8_t param_2,std::uint8_t param_3,std::uint8_t param_4,std::uint8_t param_5,std::uint32_t *param_6,
          typ_feat *param_7,std::uint32_t *param_8,typ_feat *param_9,std::uint8_t *param_10,std::uint8_t *param_11)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    std::uint32_t uVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint16_t uVar9;
    std::uint16_t uVar10;
    int iVar11;
    int iVar12;
    std::uint32_t uVar13;
    std::uint32_t *puVar14;
    char *pcVar15;
    long lVar16;
    std::uint64_t uVar17;
    long lVar18;
    int iVar19;
    std::uint32_t uVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint32_t *puVar23;
    int iVar24;
    std::uint32_t *puVar25;
    int iVar26;
    std::uint32_t *puVar27;
    std::uint64_t uVar28;
    std::uint64_t uVar29;
    std::uint64_t uVar30;
    std::uint32_t *puVar31;
    std::uint32_t *puVar32;
    std::uint32_t uVar33;
    std::uint64_t uVar34;
    std::uint32_t *puVar35;
    std::uint32_t *puVar36;
    std::uint32_t uVar37;
    std::uint32_t *puVar38;
    std::uint32_t *puVar39;
    long lVar40;
    std::uint64_t uVar41;
    std::uint64_t uVar42;
    std::uint32_t uVar43;
    std::uint64_t uVar44;
    std::uint32_t uVar45;
    std::uint32_t *puVar46;
    int iVar47;
    std::uint64_t uVar48;
    std::uint32_t uVar49;
    std::uint64_t uVar50;
    std::uint32_t uVar51;
    std::uint64_t uVar52;
    std::uint64_t uVar53;
    std::uint64_t uVar54;
    std::uint32_t uVar55;
    std::uint64_t uVar56;
    std::uint32_t uVar57;
    std::uint64_t local_140;
    std::uint32_t local_ec;
    std::uint32_t local_d4;
    std::uint32_t *local_d0;
    std::uint64_t local_a0;
    
    uVar20 = (std::uint32_t)param_3;
    uVar28 = (std::uint64_t)*(std::uint16_t *)(param_7 + 2);
    uVar50 = uVar28 + 0x1f >> 5;
    uVar56 = (std::uint64_t)*(std::uint16_t *)(param_9 + 2);
    uVar52 = uVar56 + 0x1f >> 5;
    uVar51 = (std::uint32_t)uVar52;
    uVar49 = (std::uint32_t)uVar50;
    iVar11 = uVar49 - uVar51;
    uVar1 = uVar49;
    if (uVar51 <= uVar49) {
      uVar1 = uVar51;
    }
    uVar2 = uVar49;
    if (uVar51 > uVar49 || iVar11 == 0) {
      uVar2 = uVar51;
    }
    uVar29 = (std::uint64_t)uVar2;
    uVar9 = *(std::uint16_t *)param_7;
    uVar10 = *(std::uint16_t *)param_9;
    uVar33 = (std::uint32_t)uVar9;
    uVar37 = (std::uint32_t)uVar10;
    uVar3 = uVar33;
    if (uVar10 <= uVar9) {
      uVar3 = uVar37;
    }
    uVar4 = uVar33;
    if (uVar9 <= uVar10) {
      uVar4 = uVar37;
    }
    uVar57 = uVar2 * uVar4;
    uVar34 = (std::uint64_t)uVar57;
    if ((uVar57 == 0) || (puVar14 = (std::uint32_t *)_malloc_with_hook(uVar57 * 0x18), puVar14 == (std::uint32_t *)0x0))
    {
      pcVar15 = operator_new(0x20);
      builtin_strncpy(pcVar15,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar15);
      operator_delete(pcVar15);
      return 0xffffffff;
    }
    puVar23 = puVar14 + uVar34;
    puVar25 = puVar23 + uVar34;
    puVar27 = puVar25 + uVar34;
    if (param_4 == '\0') {
      iVar12 = alrelias(param_1,param_5,param_3,param_8,puVar27,param_9);
      local_d0 = puVar27;
      if (iVar12 < 0) {
        _free_with_hook(puVar14);
        errorpath(param_1,0x1a00,0xc0,0x29);
        return 0xffffffff;
      }
    }
    else {
      local_d0 = (std::uint32_t *)((long)param_8 + ((std::uint64_t)(*(std::uint16_t *)(param_9 + 6) >> 1) & 0x7ffc));
    }
    uVar30 = (std::uint64_t)(*(std::uint16_t *)(param_7 + 6) >> 3);
    local_d4 = uVar49 << 1;
    puVar27 = puVar27 + uVar34;
    puVar46 = puVar27 + uVar34;
    local_ec = uVar51 << 1;
    uVar57 = uVar2 << 1;
    if (param_2 == '\x01') {
      if (uVar2 == 0) {
        uVar54 = 0;
      }
      else {
        _bzero(puVar14,uVar29 << 2);
        uVar54 = uVar29;
      }
      alxorrow(param_6 + uVar50,uVar49,param_8 + uVar52,uVar51,puVar14 + uVar54);
      alshiftl(param_6 + uVar30 + uVar50,uVar49,puVar27 + uVar50);
      alshiftr(param_6 + uVar30 + uVar50,uVar49,puVar46 + uVar50);
      alshiftl(local_d0 + uVar52,uVar51,puVar23 + uVar52);
      alshiftr(local_d0 + uVar52,uVar51,puVar25 + uVar52);
      uVar42 = uVar50;
      uVar48 = uVar29;
      local_140 = uVar52;
      if (uVar3 < 3) {
        iVar19 = 0;
        iVar12 = 0;
        uVar22 = (std::uint64_t)local_d4;
        uVar21 = (std::uint64_t)local_ec;
        uVar41 = (std::uint64_t)uVar57;
      }
      else {
        iVar12 = 0;
        iVar19 = 0;
        iVar47 = uVar51 - uVar49;
        uVar41 = uVar54 << 1;
        uVar43 = 2;
        uVar21 = (std::uint64_t)local_ec;
        uVar22 = (std::uint64_t)local_d4;
        do {
          uVar55 = (std::uint32_t)uVar42;
          uVar45 = (std::uint32_t)uVar48;
          uVar48 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          uVar53 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
          alxorrow((std::uint32_t *)((long)param_6 + uVar48),uVar49,(std::uint32_t *)((long)param_8 + uVar53),uVar51,
                   puVar14 + uVar41);
          puVar32 = (std::uint32_t *)((long)param_6 + uVar48 + uVar30 * 4);
          alshiftl(puVar32,uVar49,(std::uint32_t *)((long)puVar27 + uVar48));
          alshiftr(puVar32,uVar49,(std::uint32_t *)((long)puVar46 + uVar48));
          alshiftl((std::uint32_t *)((long)local_d0 + uVar53),uVar51,(std::uint32_t *)((long)puVar23 + uVar53));
          alshiftr((std::uint32_t *)((long)local_d0 + uVar53),uVar51,(std::uint32_t *)((long)puVar25 + uVar53));
          if (uVar1 == 0) {
            if (uVar51 < uVar49) goto LAB_001b6ab0;
  LAB_001b6a00:
            uVar48 = (std::uint64_t)uVar45;
            if (uVar49 < uVar51) {
              puVar32 = local_d0 + (int)uVar21;
              puVar36 = local_d0 + (int)local_140;
              puVar31 = puVar14 + (int)uVar45;
              puVar35 = local_d0 + iVar12;
              uVar53 = uVar50;
              do {
                uVar13 = *puVar36 & *puVar35 & *puVar32 & *puVar31;
                if (uVar13 != 0) {
                  uVar43 = uVar43 - 1;
                  goto LAB_001b72e0;
                }
                uVar55 = (int)uVar53 + 1;
                uVar53 = (std::uint64_t)uVar55;
                puVar32 = puVar32 + 1;
                puVar36 = puVar36 + 1;
                puVar31 = puVar31 + 1;
                puVar35 = puVar35 + 1;
              } while (uVar51 != uVar55);
              uVar21 = (std::uint64_t)(std::uint32_t)((int)uVar21 + iVar47);
              local_140 = (std::uint64_t)(std::uint32_t)((int)local_140 + iVar47);
              uVar48 = (std::uint64_t)(uVar45 + iVar47);
              iVar12 = iVar12 + iVar47;
            }
          }
          else {
            uVar53 = 0;
            uVar42 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
            uVar48 = -(local_140 >> 0x1f) & 0xfffffffc00000000 | local_140 << 2;
            do {
              lVar16 = uVar53 * 4;
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar42 + uVar34 * 0x10);
              uVar5 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar42 + uVar34 * 0x14);
              uVar6 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar48 + uVar34 * 4);
              uVar7 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar48 + uVar34 * 8);
              uVar13 = *(std::uint32_t *)((long)param_6 + lVar16 + uVar42 + uVar30 * 4) &
                       param_6[uVar30 + (long)iVar19 + uVar53] &
                       param_6[uVar30 + (long)(int)uVar22 + uVar53] & local_d0[(long)iVar12 + uVar53]
                       & *(std::uint32_t *)((long)local_d0 + lVar16 + uVar48) &
                       local_d0[(long)(int)uVar21 + uVar53] & uVar13 & uVar5 &
                       (local_d0[(long)(int)uVar21 + uVar53] & local_d0[(long)iVar12 + uVar53] |
                       param_6[uVar30 + (long)(int)uVar22 + uVar53] &
                       param_6[uVar30 + (long)iVar19 + uVar53]) & uVar6 & uVar7 &
                       puVar14[(long)(int)uVar45 + uVar53] & (uVar7 & uVar6 | uVar5 & uVar13);
              if (uVar13 != 0) {
                uVar43 = uVar43 - 1;
                goto LAB_001b72e0;
              }
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar1);
            uVar22 = (std::uint64_t)((int)uVar22 + uVar1);
            uVar21 = (std::uint64_t)((int)uVar21 + uVar1);
            uVar55 = uVar55 + uVar1;
            uVar42 = (std::uint64_t)uVar55;
            local_140 = (std::uint64_t)((int)local_140 + uVar1);
            uVar45 = uVar45 + uVar1;
            iVar19 = iVar19 + uVar1;
            iVar12 = iVar12 + uVar1;
            if (uVar49 <= uVar51) goto LAB_001b6a00;
  LAB_001b6ab0:
            lVar16 = 0;
            do {
              uVar13 = param_6[uVar30 + (int)uVar55 + lVar16] & param_6[uVar30 + iVar19 + lVar16] &
                       param_6[uVar30 + (int)uVar22 + lVar16] & puVar14[(int)uVar45 + lVar16];
              if (uVar13 != 0) goto LAB_001b72cc;
              lVar16 = lVar16 + 1;
            } while (((int)(uVar56 + 0x1f >> 5) - uVar49) + (int)lVar16 != 0);
            uVar22 = (std::uint64_t)(std::uint32_t)((int)uVar22 + iVar11);
            uVar42 = (std::uint64_t)(uVar55 + iVar11);
            uVar48 = (std::uint64_t)(uVar45 + iVar11);
            iVar19 = iVar19 + iVar11;
          }
          uVar41 = uVar41 + uVar54;
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar3);
      }
      iVar47 = uVar33 - uVar37;
      if (uVar33 < uVar37 || iVar47 == 0) {
        if (uVar33 < uVar37) {
          uVar41 = uVar41 & 0xffffffff;
          if (uVar51 == 0) {
            iVar12 = uVar37 - uVar33;
            puVar32 = puVar14 + uVar41;
            do {
              alcpyrow(param_8 + (int)uVar21,0,puVar32,uVar2);
              puVar32 = puVar32 + uVar54;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          else {
            uVar43 = uVar33;
            do {
              uVar42 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
              alcpyrow((std::uint32_t *)((long)param_8 + uVar42),uVar51,puVar14 + uVar41,uVar2);
              uVar53 = 0;
              uVar41 = uVar41 + uVar54;
              do {
                uVar13 = local_d0[(long)(int)local_140 + uVar53] & local_d0[(long)iVar12 + uVar53] &
                         *(std::uint32_t *)((long)local_d0 + uVar53 * 4 + uVar42) &
                         puVar14[(long)(int)uVar48 + uVar53];
                if (uVar13 != 0) goto LAB_001b7fcc;
                uVar53 = uVar53 + 1;
              } while ((int)(uVar56 + 0x1f >> 5) != (int)uVar53);
              uVar21 = (std::uint64_t)((int)uVar21 + uVar51);
              local_140 = (std::uint64_t)((int)local_140 + uVar51);
              iVar12 = iVar12 + uVar51;
              uVar48 = (std::uint64_t)((int)uVar48 + uVar2);
              uVar43 = uVar43 + 1;
            } while (uVar43 != uVar37);
          }
        }
      }
      else {
        uVar41 = uVar41 & 0xffffffff;
        if (uVar49 == 0) {
          puVar32 = puVar14 + uVar41;
          do {
            alcpyrow(param_6 + (int)uVar22,0,puVar32,uVar2);
            puVar32 = puVar32 + uVar54;
            iVar47 = iVar47 + -1;
          } while (iVar47 != 0);
        }
        else {
          uVar43 = uVar37;
          do {
            uVar21 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
            alcpyrow((std::uint32_t *)((long)param_6 + uVar21),uVar49,puVar14 + uVar41,uVar2);
            uVar53 = 0;
            uVar41 = uVar41 + uVar54;
            do {
              uVar13 = param_6[uVar30 + (long)(int)uVar42 + uVar53] &
                       param_6[uVar30 + (long)iVar19 + uVar53] &
                       *(std::uint32_t *)((long)param_6 + uVar53 * 4 + uVar21 + uVar30 * 4) &
                       puVar14[(long)(int)uVar48 + uVar53];
              if (uVar13 != 0) goto LAB_001b72b0;
              uVar53 = uVar53 + 1;
            } while ((int)(uVar28 + 0x1f >> 5) != (int)uVar53);
            uVar22 = (std::uint64_t)((int)uVar22 + uVar49);
            uVar42 = (std::uint64_t)((int)uVar42 + uVar49);
            iVar19 = iVar19 + uVar49;
            uVar48 = (std::uint64_t)((int)uVar48 + uVar2);
            uVar43 = uVar43 + 1;
          } while (uVar43 != uVar33);
        }
      }
    }
    uVar54 = (std::uint64_t)uVar57;
    if (uVar2 != 0) {
      _bzero(puVar14,uVar29 << 2);
    }
    puVar32 = param_6 + uVar50;
    puVar36 = puVar14 + uVar29;
    alxorrow(puVar32,uVar49,param_8 + uVar52,uVar51,puVar36);
    uVar42 = uVar29;
    uVar48 = uVar52;
    uVar41 = uVar50;
    if (uVar3 < 3) {
      iVar19 = 0;
      iVar12 = 0;
      uVar22 = (std::uint64_t)local_d4;
      uVar21 = (std::uint64_t)local_ec;
    }
    else {
      iVar12 = 0;
      iVar19 = 0;
      iVar47 = uVar51 - uVar49;
      uVar54 = uVar29 << 1;
      uVar43 = 2;
      uVar21 = (std::uint64_t)local_ec;
      uVar22 = (std::uint64_t)local_d4;
      do {
        uVar45 = (std::uint32_t)uVar42;
        uVar55 = (std::uint32_t)uVar41;
        iVar26 = (int)uVar22;
        iVar24 = (int)uVar21;
        alxorrow(param_6 + iVar26,uVar49,param_8 + iVar24,uVar51,puVar14 + uVar54);
        if (uVar1 != 0) {
          uVar53 = 0;
          do {
            uVar13 = param_6[uVar30 + (long)(int)uVar55 + uVar53] &
                     param_6[uVar30 + (long)iVar19 + uVar53] & param_6[uVar30 + (long)iVar26 + uVar53]
                     & local_d0[(long)iVar12 + uVar53] & local_d0[(long)(int)uVar48 + uVar53] &
                     local_d0[(long)iVar24 + uVar53] & puVar14[(long)(int)uVar45 + uVar53];
            if (uVar13 != 0) goto LAB_001b71d0;
            uVar53 = uVar53 + 1;
          } while ((std::uint32_t)uVar53 < uVar1);
          uVar22 = (std::uint64_t)(iVar26 + uVar1);
          uVar21 = (std::uint64_t)(iVar24 + uVar1);
          uVar55 = uVar55 + uVar1;
          uVar41 = (std::uint64_t)uVar55;
          uVar48 = (std::uint64_t)((int)uVar48 + uVar1);
          uVar45 = uVar45 + uVar1;
          uVar42 = (std::uint64_t)uVar45;
          iVar19 = iVar19 + uVar1;
          iVar12 = iVar12 + uVar1;
        }
        if (uVar51 < uVar49) {
          lVar16 = 0;
          do {
            uVar13 = param_6[uVar30 + (int)uVar55 + lVar16] & param_6[uVar30 + iVar19 + lVar16] &
                     param_6[uVar30 + (int)uVar22 + lVar16] & puVar14[(int)uVar45 + lVar16];
            if (uVar13 != 0) goto LAB_001b72cc;
            lVar16 = lVar16 + 1;
          } while (((int)(uVar56 + 0x1f >> 5) - uVar49) + (int)lVar16 != 0);
          uVar22 = (std::uint64_t)(std::uint32_t)((int)uVar22 + iVar11);
          uVar41 = (std::uint64_t)(uVar55 + iVar11);
          uVar42 = (std::uint64_t)(uVar45 + iVar11);
          iVar19 = iVar19 + iVar11;
        }
        else if (uVar49 < uVar51) {
          puVar31 = local_d0 + (int)uVar21;
          puVar35 = local_d0 + (int)uVar48;
          puVar38 = puVar14 + (int)uVar42;
          puVar39 = local_d0 + iVar12;
          uVar53 = uVar50;
          do {
            uVar13 = *puVar35 & *puVar39 & *puVar31 & *puVar38;
            if (uVar13 != 0) goto LAB_001b71d0;
            uVar55 = (int)uVar53 + 1;
            uVar53 = (std::uint64_t)uVar55;
            puVar31 = puVar31 + 1;
            puVar35 = puVar35 + 1;
            puVar38 = puVar38 + 1;
            puVar39 = puVar39 + 1;
          } while (uVar51 != uVar55);
          uVar21 = (std::uint64_t)(std::uint32_t)((int)uVar21 + iVar47);
          uVar48 = (std::uint64_t)(std::uint32_t)((int)uVar48 + iVar47);
          uVar42 = (std::uint64_t)(std::uint32_t)((int)uVar42 + iVar47);
          iVar12 = iVar12 + iVar47;
        }
        uVar54 = uVar54 + uVar29;
        uVar43 = uVar43 + 1;
      } while (uVar43 < uVar3);
    }
    iVar47 = uVar33 - uVar37;
    if (uVar33 < uVar37 || iVar47 == 0) {
      if (uVar33 < uVar37) {
        uVar54 = uVar54 & 0xffffffff;
        if (uVar51 == 0) {
          iVar12 = uVar37 - uVar33;
          puVar31 = puVar14 + uVar54;
          do {
            alcpyrow(param_8 + (int)uVar21,0,puVar31,uVar2);
            puVar31 = puVar31 + uVar29;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        else {
          uVar43 = uVar33;
          do {
            uVar41 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
            alcpyrow((std::uint32_t *)((long)param_8 + uVar41),uVar51,puVar14 + uVar54,uVar2);
            uVar53 = 0;
            uVar54 = uVar54 + uVar29;
            do {
              uVar13 = local_d0[(long)(int)uVar48 + uVar53] & local_d0[(long)iVar12 + uVar53] &
                       *(std::uint32_t *)((long)local_d0 + uVar53 * 4 + uVar41) &
                       puVar14[(long)(int)uVar42 + uVar53];
              if (uVar13 != 0) goto LAB_001b72b0;
              uVar53 = uVar53 + 1;
            } while ((int)(uVar56 + 0x1f >> 5) != (int)uVar53);
            uVar21 = (std::uint64_t)((int)uVar21 + uVar51);
            uVar48 = (std::uint64_t)((int)uVar48 + uVar51);
            iVar12 = iVar12 + uVar51;
            uVar42 = (std::uint64_t)((int)uVar42 + uVar2);
            uVar43 = uVar43 + 1;
          } while (uVar43 != uVar37);
        }
      }
    }
    else {
      uVar54 = uVar54 & 0xffffffff;
      if (uVar49 == 0) {
        puVar31 = puVar14 + uVar54;
        do {
          alcpyrow(param_6 + (int)uVar22,0,puVar31,uVar2);
          puVar31 = puVar31 + uVar29;
          iVar47 = iVar47 + -1;
        } while (iVar47 != 0);
      }
      else {
        uVar43 = uVar37;
        do {
          uVar48 = -(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar22 << 2;
          alcpyrow((std::uint32_t *)((long)param_6 + uVar48),uVar49,puVar14 + uVar54,uVar2);
          uVar53 = 0;
          uVar54 = uVar54 + uVar29;
          do {
            uVar13 = param_6[uVar30 + (long)(int)uVar41 + uVar53] &
                     param_6[uVar30 + (long)iVar19 + uVar53] &
                     *(std::uint32_t *)((long)param_6 + uVar53 * 4 + uVar48 + uVar30 * 4) &
                     puVar14[(long)(int)uVar42 + uVar53];
            if (uVar13 != 0) {
              uVar43 = uVar43 - 1;
              goto LAB_001b72e0;
            }
            uVar53 = uVar53 + 1;
          } while ((int)(uVar28 + 0x1f >> 5) != (int)uVar53);
          uVar22 = (std::uint64_t)((int)uVar22 + uVar49);
          uVar41 = (std::uint64_t)((int)uVar41 + uVar49);
          iVar19 = iVar19 + uVar49;
          uVar42 = (std::uint64_t)((int)uVar42 + uVar2);
          uVar43 = uVar43 + 1;
        } while (uVar43 != uVar33);
      }
    }
    if (param_5 == '\x01') {
      alshiftl(puVar32,uVar49,puVar27 + uVar50);
      alshiftr(puVar32,uVar49,puVar46 + uVar50);
      alshiftl(param_6,uVar49,puVar27);
      alshiftr(param_6,uVar49,puVar46);
      alshiftl(puVar36,uVar2,puVar23 + uVar29);
      alshiftr(puVar36,uVar2,puVar25 + uVar29);
      alshiftl(puVar14,uVar2,puVar23);
      alshiftr(puVar14,uVar2,puVar25);
      uVar54 = uVar29;
      if (uVar3 < 3) {
        uVar42 = 0;
        uVar48 = (std::uint64_t)uVar57;
      }
      else {
        uVar42 = 0;
        uVar21 = 0;
        iVar12 = uVar49 - uVar1;
        iVar19 = uVar2 - uVar1;
        uVar43 = 2;
        uVar48 = (std::uint64_t)uVar57;
        uVar41 = uVar50;
        uVar55 = local_d4;
        do {
          iVar47 = (int)uVar41;
          uVar22 = -(std::uint64_t)(uVar55 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar55 << 2;
          alshiftl((std::uint32_t *)((long)param_6 + uVar22),uVar49,(std::uint32_t *)((long)puVar27 + uVar22));
          alshiftr((std::uint32_t *)((long)param_6 + uVar22),uVar49,(std::uint32_t *)((long)puVar46 + uVar22));
          uVar22 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
          alshiftl((std::uint32_t *)((long)puVar14 + uVar22),uVar2,(std::uint32_t *)((long)puVar23 + uVar22));
          alshiftr((std::uint32_t *)((long)puVar14 + uVar22),uVar2,(std::uint32_t *)((long)puVar25 + uVar22));
          if (uVar1 != 0) {
            uVar53 = 0;
            lVar16 = (long)(int)uVar55;
            lVar40 = (long)(int)uVar48;
            uVar44 = -(uVar41 >> 0x1f) & 0xfffffffc00000000 | uVar41 << 2;
            uVar41 = -(uVar54 >> 0x1f) & 0xfffffffc00000000 | uVar54 << 2;
            uVar22 = -(uVar21 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
            uVar17 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
            do {
              lVar18 = uVar53 * 4;
              uVar45 = *(std::uint32_t *)((long)param_6 + lVar18 + uVar22);
              uVar13 = *(std::uint32_t *)((long)param_6 + lVar18 + uVar44);
              uVar5 = *(std::uint32_t *)((long)puVar14 + lVar18 + uVar22 + uVar34 * 0x10);
              uVar6 = *(std::uint32_t *)((long)puVar14 + lVar18 + uVar44 + uVar34 * 0x10);
              uVar7 = *(std::uint32_t *)((long)puVar14 + lVar18 + uVar22 + uVar34 * 0x14);
              uVar8 = *(std::uint32_t *)((long)puVar14 + lVar18 + uVar44 + uVar34 * 0x14);
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar18 + uVar41) &
                       *(std::uint32_t *)((long)puVar14 + lVar18 + uVar17) & puVar14[lVar40 + uVar53] &
                       *(std::uint32_t *)((long)puVar14 + lVar18 + uVar17 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar18 + uVar41 + uVar34 * 4) &
                       puVar14[uVar34 + lVar40 + uVar53] &
                       *(std::uint32_t *)((long)puVar14 + lVar18 + uVar17 + uVar34 * 8) &
                       *(std::uint32_t *)((long)puVar14 + lVar18 + uVar41 + uVar34 * 8) &
                       puVar14[uVar34 * 2 + lVar40 + uVar53] &
                       (uVar13 & uVar45 & param_6[lVar16 + uVar53] & uVar5 & uVar6 &
                        puVar14[uVar34 * 4 + lVar16 + uVar53] & uVar7 & uVar8 &
                        puVar14[uVar34 * 5 + lVar16 + uVar53] |
                       (uVar13 | uVar45 | param_6[lVar16 + uVar53] | uVar5 | uVar6 |
                        puVar14[uVar34 * 4 + lVar16 + uVar53] | uVar7 | uVar8 |
                       puVar14[uVar34 * 5 + lVar16 + uVar53]) ^ 0xffffffff);
              if (uVar13 != 0) {
                uVar43 = uVar43 - 1;
                goto LAB_001b72e0;
              }
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar1);
            uVar55 = uVar55 + uVar1;
            uVar48 = (std::uint64_t)((int)uVar48 + uVar1);
            iVar47 = iVar47 + uVar1;
            uVar54 = (std::uint64_t)((int)uVar54 + uVar1);
            uVar21 = (std::uint64_t)((int)uVar21 + uVar1);
            uVar42 = (std::uint64_t)((int)uVar42 + uVar1);
          }
          if (uVar1 < uVar2) {
            lVar16 = 0;
            uVar41 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
            uVar22 = -(uVar54 >> 0x1f) & 0xfffffffc00000000 | uVar54 << 2;
            uVar53 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
            do {
              lVar40 = lVar16 * 4;
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar40 + uVar22) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar53) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar41) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar53 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar22 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar41 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar53 + uVar34 * 8) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar22 + uVar34 * 8) &
                       *(std::uint32_t *)((long)puVar14 + lVar40 + uVar41 + uVar34 * 8);
              if (uVar13 != 0) {
                uVar43 = uVar43 - 1;
                uVar53 = (std::uint64_t)(uVar1 + (int)lVar16);
                goto LAB_001b72e0;
              }
              lVar16 = lVar16 + 1;
            } while (uVar1 + (int)lVar16 < uVar2);
            uVar48 = (std::uint64_t)(std::uint32_t)((int)uVar48 + iVar19);
            uVar54 = (std::uint64_t)(std::uint32_t)((int)uVar54 + iVar19);
            uVar42 = (std::uint64_t)(std::uint32_t)((int)uVar42 + iVar19);
          }
          uVar21 = (std::uint64_t)(std::uint32_t)((int)uVar21 + iVar12);
          uVar41 = (std::uint64_t)(std::uint32_t)(iVar47 + iVar12);
          uVar55 = uVar55 + iVar12;
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar3);
      }
      if (uVar3 < uVar4) {
        uVar43 = uVar3;
        if (uVar2 == 0) {
          uVar54 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
          do {
            alshiftl((std::uint32_t *)((long)puVar14 + uVar54),0,(std::uint32_t *)((long)puVar23 + uVar54));
            alshiftr((std::uint32_t *)((long)puVar14 + uVar54),0,(std::uint32_t *)((long)puVar25 + uVar54));
            uVar43 = uVar43 + 1;
          } while (uVar43 < uVar4);
        }
        else {
          do {
            uVar22 = -(uVar48 >> 0x1f) & 0xfffffffc00000000 | uVar48 << 2;
            puVar32 = (std::uint32_t *)((long)puVar14 + uVar22);
            uVar41 = -(uVar54 >> 0x1f) & 0xfffffffc00000000 | uVar54 << 2;
            uVar21 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
            alshiftl(puVar32,uVar2,(std::uint32_t *)((long)puVar23 + uVar22));
            alshiftr(puVar32,uVar2,(std::uint32_t *)((long)puVar25 + uVar22));
            uVar53 = 0;
            do {
              lVar16 = uVar53 * 4;
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar21) & puVar32[uVar53] &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar21 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar22 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar21 + uVar34 * 8) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41 + uVar34 * 8) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar22 + uVar34 * 8);
              if (uVar13 != 0) {
                uVar43 = uVar43 - 1;
                goto LAB_001b72e0;
              }
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar2);
            uVar48 = (std::uint64_t)((int)uVar48 + uVar2);
            uVar54 = (std::uint64_t)((int)uVar54 + uVar2);
            uVar42 = (std::uint64_t)((int)uVar42 + uVar2);
            uVar43 = uVar43 + 1;
          } while (uVar43 < uVar4);
        }
      }
    }
    uVar42 = (std::uint64_t)uVar57;
    uVar54 = uVar42;
    uVar55 = local_d4;
    uVar45 = local_ec;
    if (2 < uVar3) {
      iVar12 = uVar51 - uVar49;
      uVar43 = 2;
      if (uVar1 == 0) {
        do {
          iVar19 = (int)uVar54;
          if (uVar51 < uVar49) {
            puVar32 = param_6 + uVar30 + (long)(int)uVar55;
            puVar36 = puVar14 + iVar19;
            uVar53 = uVar52;
            do {
              uVar13 = *puVar36 & *puVar32;
              if (uVar13 != 0) goto LAB_001b72e0;
              uVar13 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar13;
              puVar32 = puVar32 + 1;
              puVar36 = puVar36 + 1;
            } while (uVar49 != uVar13);
            uVar55 = uVar55 + iVar11;
            uVar54 = (std::uint64_t)(std::uint32_t)(iVar19 + iVar11);
          }
          else if (uVar49 < uVar51) {
            puVar32 = local_d0 + (int)uVar45;
            puVar36 = puVar14 + iVar19;
            uVar53 = uVar50;
            do {
              uVar13 = *puVar36 & *puVar32;
              if (uVar13 != 0) goto LAB_001b72e0;
              uVar13 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar13;
              puVar32 = puVar32 + 1;
              puVar36 = puVar36 + 1;
            } while (uVar51 != uVar13);
            uVar45 = uVar45 + iVar12;
            uVar54 = (std::uint64_t)(std::uint32_t)(iVar19 + iVar12);
          }
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar3);
      }
      else {
        do {
          uVar53 = 0;
          do {
            uVar13 = local_d0[(long)(int)uVar45 + uVar53] &
                     param_6[uVar30 + (long)(int)uVar55 + uVar53] &
                     puVar14[(long)(int)uVar54 + uVar53];
            if (uVar13 != 0) goto LAB_001b72e0;
            uVar53 = uVar53 + 1;
          } while ((std::uint32_t)uVar53 < uVar1);
          uVar55 = uVar55 + uVar1;
          uVar45 = uVar45 + uVar1;
          uVar5 = (int)uVar54 + uVar1;
          uVar54 = (std::uint64_t)uVar5;
          if (uVar51 < uVar49) {
            puVar32 = param_6 + uVar30 + (long)(int)uVar55;
            puVar36 = puVar14 + (int)uVar5;
            uVar53 = uVar52;
            do {
              uVar13 = *puVar36 & *puVar32;
              if (uVar13 != 0) goto LAB_001b72e0;
              uVar13 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar13;
              puVar32 = puVar32 + 1;
              puVar36 = puVar36 + 1;
            } while (uVar49 != uVar13);
            uVar55 = uVar55 + iVar11;
            uVar54 = (std::uint64_t)(uVar5 + iVar11);
          }
          else if (uVar49 < uVar51) {
            puVar32 = local_d0 + (int)uVar45;
            puVar36 = puVar14 + (int)uVar5;
            uVar53 = uVar50;
            do {
              uVar13 = *puVar36 & *puVar32;
              if (uVar13 != 0) goto LAB_001b72e0;
              uVar13 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar13;
              puVar32 = puVar32 + 1;
              puVar36 = puVar36 + 1;
            } while (uVar51 != uVar13);
            uVar45 = uVar45 + iVar12;
            uVar54 = (std::uint64_t)(uVar5 + iVar12);
          }
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar3);
      }
    }
    uVar43 = uVar3;
    if (uVar3 < uVar33) {
      if (((int)uVar3 < (int)(uVar33 - 2)) && (uVar49 != 0)) {
        do {
          uVar53 = 0;
          do {
            uVar13 = puVar14[(long)(int)uVar54 + uVar53] &
                     param_6[uVar30 + (long)(int)uVar55 + uVar53];
            if (uVar13 != 0) goto LAB_001b72e0;
            uVar53 = uVar53 + 1;
          } while ((int)(uVar28 + 0x1f >> 5) != (int)uVar53);
          uVar55 = uVar55 + uVar49;
          uVar54 = (std::uint64_t)((int)uVar54 + uVar2);
          uVar43 = uVar43 + 1;
        } while ((int)uVar43 < (int)(uVar33 - 2));
      }
    }
    else if (((int)uVar3 < (int)(uVar37 - 2)) && (uVar51 != 0)) {
      do {
        uVar53 = 0;
        do {
          uVar13 = puVar14[(long)(int)uVar54 + uVar53] & local_d0[(long)(int)uVar45 + uVar53];
          if (uVar13 != 0) goto LAB_001b72e0;
          uVar53 = uVar53 + 1;
        } while ((int)(uVar56 + 0x1f >> 5) != (int)uVar53);
        uVar45 = uVar45 + uVar51;
        uVar54 = (std::uint64_t)((int)uVar54 + uVar2);
        uVar43 = uVar43 + 1;
      } while ((int)uVar43 < (int)(uVar37 - 2));
    }
    if (param_5 == '\x02') {
      uVar54 = uVar29;
      if (uVar3 < 3) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        iVar19 = 0;
        iVar47 = uVar49 - uVar1;
        iVar24 = uVar2 - uVar1;
        local_140._0_4_ = 2;
        uVar43 = local_d4;
        local_a0 = uVar50;
        do {
          uVar48 = -(std::uint64_t)(uVar43 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar43 << 2;
          alshiftl((std::uint32_t *)((long)param_6 + uVar48),uVar49,(std::uint32_t *)((long)puVar27 + uVar48));
          alshiftr((std::uint32_t *)((long)param_6 + uVar48),uVar49,(std::uint32_t *)((long)puVar46 + uVar48));
          uVar48 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
          alshiftl((std::uint32_t *)((long)puVar14 + uVar48),uVar2,(std::uint32_t *)((long)puVar23 + uVar48));
          alshiftr((std::uint32_t *)((long)puVar14 + uVar48),uVar2,(std::uint32_t *)((long)puVar25 + uVar48));
          if (uVar1 != 0) {
            uVar53 = 0;
            uVar48 = -(local_a0 >> 0x1f) & 0xfffffffc00000000 | local_a0 << 2;
            uVar41 = -(uVar54 >> 0x1f) & 0xfffffffc00000000 | uVar54 << 2;
            do {
              lVar16 = uVar53 * 4;
              uVar55 = *(std::uint32_t *)((long)param_6 + lVar16 + uVar48);
              uVar45 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar48 + uVar34 * 0x10);
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar48 + uVar34 * 0x14);
              uVar13 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41) & puVar14[(long)iVar12 + uVar53] &
                       puVar14[(long)(int)uVar42 + uVar53] &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41 + uVar34 * 4) &
                       *(std::uint32_t *)((long)puVar14 + lVar16 + uVar41 + uVar34 * 8) &
                       (uVar55 & param_6[(long)iVar19 + uVar53] & param_6[(long)(int)uVar43 + uVar53]
                        & uVar45 & uVar13 |
                       (uVar55 | param_6[(long)iVar19 + uVar53] | param_6[(long)(int)uVar43 + uVar53]
                        | uVar45 | uVar13) ^ 0xffffffff);
              if (uVar13 != 0) goto LAB_001b7fd8;
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar1);
            uVar43 = uVar43 + uVar1;
            uVar42 = (std::uint64_t)((int)uVar42 + uVar1);
            local_a0._0_4_ = (int)local_a0 + uVar1;
            uVar54 = (std::uint64_t)((int)uVar54 + uVar1);
            iVar19 = iVar19 + uVar1;
            iVar12 = iVar12 + uVar1;
          }
          if (uVar1 < uVar2) {
            puVar32 = puVar14 + (int)uVar42;
            puVar36 = puVar14 + (int)uVar54;
            puVar31 = puVar14 + iVar12;
            uVar53 = (std::uint64_t)uVar1;
            do {
              uVar13 = *puVar36 & *puVar31 & *puVar32 & puVar36[uVar34] & puVar36[uVar34 * 2];
              if (uVar13 != 0) goto LAB_001b7fd8;
              uVar55 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar55;
              puVar32 = puVar32 + 1;
              puVar36 = puVar36 + 1;
              puVar31 = puVar31 + 1;
            } while (uVar55 < uVar2);
            uVar42 = (std::uint64_t)(std::uint32_t)((int)uVar42 + iVar24);
            uVar54 = (std::uint64_t)(std::uint32_t)((int)uVar54 + iVar24);
            iVar12 = iVar12 + iVar24;
          }
          iVar19 = iVar19 + iVar47;
          local_a0 = (std::uint64_t)(std::uint32_t)((int)local_a0 + iVar47);
          uVar43 = uVar43 + iVar47;
          local_140._0_4_ = (std::uint32_t)local_140 + 1;
        } while ((std::uint32_t)local_140 < uVar3);
      }
      if (uVar3 < uVar4) {
        uVar43 = uVar3;
        if (uVar2 == 0) {
          uVar54 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
          do {
            alshiftl((std::uint32_t *)((long)puVar14 + uVar54),0,(std::uint32_t *)((long)puVar23 + uVar54));
            alshiftr((std::uint32_t *)((long)puVar14 + uVar54),0,(std::uint32_t *)((long)puVar25 + uVar54));
            uVar43 = uVar43 + 1;
          } while (uVar43 < uVar4);
        }
        else {
          do {
            uVar48 = -(uVar42 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2;
            puVar46 = (std::uint32_t *)((long)puVar14 + uVar48);
            puVar27 = puVar14 + (int)uVar54;
            alshiftl(puVar46,uVar2,(std::uint32_t *)((long)puVar23 + uVar48));
            alshiftr(puVar46,uVar2,(std::uint32_t *)((long)puVar25 + uVar48));
            uVar53 = 0;
            do {
              uVar13 = *puVar27 & puVar14[(long)iVar12 + uVar53] & *puVar46 & puVar27[uVar34] &
                       puVar27[uVar34 * 2];
              if (uVar13 != 0) goto LAB_001b7fcc;
              puVar46 = puVar46 + 1;
              puVar27 = puVar27 + 1;
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar2);
            uVar42 = (std::uint64_t)((int)uVar42 + uVar2);
            uVar54 = (std::uint64_t)((int)uVar54 + uVar2);
            iVar12 = iVar12 + uVar2;
            uVar43 = uVar43 + 1;
          } while (uVar43 < uVar4);
        }
      }
    }
    if ((uVar20 < 5) && ((1 << (std::uint64_t)(uVar20 & 0x1f) & 0x1aU) != 0)) {
      uVar55 = uVar57;
      if (uVar3 < 3) {
        iVar12 = 0;
      }
      else {
        iVar12 = 0;
        iVar19 = uVar2 - uVar1;
        uVar43 = 2;
        uVar54 = uVar50;
        uVar42 = uVar52;
        do {
          iVar24 = (int)uVar42;
          iVar47 = (int)uVar54;
          if (uVar1 != 0) {
            uVar53 = 0;
            uVar54 = -(uVar29 >> 0x1f) & 0xfffffffc00000000 | uVar29 << 2;
            do {
              lVar16 = uVar53 * 4;
              uVar45 = *(std::uint32_t *)((long)puVar14 + lVar16 + uVar54);
              uVar13 = (local_d0[(long)iVar24 + uVar53] | param_6[uVar30 + (long)iVar47 + uVar53]) &
                       (*(std::uint32_t *)((long)puVar14 + lVar16 + uVar54 + uVar34 * 4) & uVar45 &
                        *(std::uint32_t *)((long)puVar14 + lVar16 + uVar54 + uVar34 * 8) |
                       uVar45 & puVar14[(long)iVar12 + uVar53] & puVar14[(long)(int)uVar55 + uVar53]);
              if (uVar13 != 0) goto LAB_001b8474;
              uVar53 = uVar53 + 1;
            } while ((std::uint32_t)uVar53 < uVar1);
            uVar55 = uVar55 + uVar1;
            iVar47 = iVar47 + uVar1;
            iVar24 = iVar24 + uVar1;
            uVar29 = (std::uint64_t)((int)uVar29 + uVar1);
            iVar12 = iVar12 + uVar1;
          }
          if (uVar1 < uVar2) {
            puVar23 = puVar14 + (int)uVar55;
            puVar25 = puVar14 + (int)uVar29;
            puVar27 = puVar14 + iVar12;
            uVar53 = (std::uint64_t)uVar1;
            do {
              uVar13 = puVar25[uVar34] & *puVar25 & puVar25[uVar34 * 2] |
                       *puVar25 & *puVar27 & *puVar23;
              if (uVar13 != 0) goto LAB_001b8474;
              uVar45 = (int)uVar53 + 1;
              uVar53 = (std::uint64_t)uVar45;
              puVar23 = puVar23 + 1;
              puVar25 = puVar25 + 1;
              puVar27 = puVar27 + 1;
            } while (uVar45 < uVar2);
            uVar55 = uVar55 + iVar19;
            uVar29 = (std::uint64_t)(std::uint32_t)((int)uVar29 + iVar19);
            iVar12 = iVar12 + iVar19;
          }
          uVar54 = (std::uint64_t)((uVar49 - uVar1) + iVar47);
          uVar42 = (std::uint64_t)((uVar51 - uVar1) + iVar24);
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar3);
      }
      if ((uVar3 < uVar4) && (uVar43 = uVar3, uVar2 != 0)) {
        do {
          uVar53 = 0;
          puVar23 = puVar14 + (int)uVar55;
          puVar25 = puVar14 + (int)uVar29;
          do {
            uVar13 = puVar25[uVar34] & *puVar25 & puVar25[uVar34 * 2] |
                     *puVar25 & puVar14[(long)iVar12 + uVar53] & *puVar23;
            if (uVar13 != 0) {
              uVar43 = uVar43 - 1;
              goto LAB_001b72e0;
            }
            puVar23 = puVar23 + 1;
            puVar25 = puVar25 + 1;
            uVar53 = uVar53 + 1;
          } while ((std::uint32_t)uVar53 < uVar2);
          uVar55 = uVar55 + uVar2;
          uVar29 = (std::uint64_t)((int)uVar29 + uVar2);
          iVar12 = iVar12 + uVar2;
          uVar43 = uVar43 + 1;
        } while (uVar43 < uVar4);
      }
      if (uVar20 == 4) {
        if (2 < uVar3) {
          iVar12 = uVar51 - uVar49;
          if (uVar1 == 0) {
            uVar43 = 2;
            do {
              if (uVar51 < uVar49) {
                puVar23 = param_6 + uVar30 + (long)(int)local_d4;
                puVar25 = puVar14 + (int)uVar57;
                uVar53 = uVar52;
                do {
                  uVar13 = *puVar25 & *puVar23;
                  if (uVar13 != 0) goto LAB_001b72e0;
                  uVar1 = (int)uVar53 + 1;
                  uVar53 = (std::uint64_t)uVar1;
                  puVar23 = puVar23 + 1;
                  puVar25 = puVar25 + 1;
                } while (uVar49 != uVar1);
                local_d4 = local_d4 + iVar11;
                uVar57 = uVar57 + iVar11;
              }
              else if (uVar49 < uVar51) {
                puVar23 = local_d0 + (int)local_ec;
                puVar25 = puVar14 + (int)uVar57;
                uVar53 = uVar50;
                do {
                  uVar13 = *puVar25 & *puVar23;
                  if (uVar13 != 0) goto LAB_001b72e0;
                  uVar1 = (int)uVar53 + 1;
                  uVar53 = (std::uint64_t)uVar1;
                  puVar23 = puVar23 + 1;
                  puVar25 = puVar25 + 1;
                } while (uVar51 != uVar1);
                local_ec = local_ec + iVar12;
                uVar57 = uVar57 + iVar12;
              }
              uVar43 = uVar43 + 1;
            } while (uVar43 < uVar3);
          }
          else {
            uVar43 = 2;
            do {
              uVar53 = 0;
              do {
                uVar13 = (local_d0[(long)(int)local_ec + uVar53] |
                         param_6[uVar30 + (long)(int)local_d4 + uVar53]) &
                         puVar14[(long)(int)uVar57 + uVar53];
                if (uVar13 != 0) goto LAB_001b72e0;
                uVar53 = uVar53 + 1;
              } while ((std::uint32_t)uVar53 < uVar1);
              local_d4 = local_d4 + uVar1;
              local_ec = local_ec + uVar1;
              uVar57 = uVar57 + uVar1;
              if (uVar51 < uVar49) {
                puVar23 = param_6 + uVar30 + (long)(int)local_d4;
                puVar25 = puVar14 + (int)uVar57;
                uVar53 = uVar52;
                do {
                  uVar13 = *puVar25 & *puVar23;
                  if (uVar13 != 0) goto LAB_001b72e0;
                  uVar20 = (int)uVar53 + 1;
                  uVar53 = (std::uint64_t)uVar20;
                  puVar23 = puVar23 + 1;
                  puVar25 = puVar25 + 1;
                } while (uVar49 != uVar20);
                local_d4 = local_d4 + iVar11;
                uVar57 = uVar57 + iVar11;
              }
              else if (uVar49 < uVar51) {
                puVar23 = local_d0 + (int)local_ec;
                puVar25 = puVar14 + (int)uVar57;
                uVar53 = uVar50;
                do {
                  uVar13 = *puVar25 & *puVar23;
                  if (uVar13 != 0) goto LAB_001b72e0;
                  uVar20 = (int)uVar53 + 1;
                  uVar53 = (std::uint64_t)uVar20;
                  puVar23 = puVar23 + 1;
                  puVar25 = puVar25 + 1;
                } while (uVar51 != uVar20);
                local_ec = local_ec + iVar12;
                uVar57 = uVar57 + iVar12;
              }
              uVar43 = uVar43 + 1;
            } while (uVar43 < uVar3);
          }
        }
        if (uVar3 < uVar33) {
          if (((int)uVar3 < (int)(uVar33 - 2)) && (uVar49 != 0)) {
            uVar43 = uVar3;
            do {
              uVar53 = 0;
              do {
                uVar13 = puVar14[(long)(int)uVar57 + uVar53] &
                         param_6[uVar30 + (long)(int)local_d4 + uVar53];
                if (uVar13 != 0) goto LAB_001b72e0;
                uVar53 = uVar53 + 1;
              } while ((int)(uVar28 + 0x1f >> 5) != (int)uVar53);
              local_d4 = local_d4 + uVar49;
              uVar57 = uVar57 + uVar2;
              uVar43 = uVar43 + 1;
            } while ((int)uVar43 < (int)(uVar33 - 2));
          }
        }
        else if (((int)uVar3 < (int)(uVar37 - 2)) && (uVar51 != 0)) {
          uVar43 = uVar3;
          do {
            uVar53 = 0;
            do {
              uVar13 = puVar14[(long)(int)uVar57 + uVar53] & local_d0[(long)(int)local_ec + uVar53];
              if (uVar13 != 0) goto LAB_001b72e0;
              uVar53 = uVar53 + 1;
            } while ((int)(uVar56 + 0x1f >> 5) != (int)uVar53);
            local_ec = local_ec + uVar51;
            uVar57 = uVar57 + uVar2;
            uVar43 = uVar43 + 1;
          } while ((int)uVar43 < (int)(uVar37 - 2));
        }
      }
    }
    *param_11 = '\0';
    *param_10 = '\0';
    goto LAB_001b72fc;
  LAB_001b72cc:
    uVar43 = uVar43 - 1;
    uVar53 = (std::uint64_t)(std::uint32_t)((int)(uVar56 + 0x1f >> 5) + (int)lVar16);
    goto LAB_001b72e0;
  LAB_001b71d0:
    uVar43 = uVar43 - 1;
    goto LAB_001b72e0;
  LAB_001b72b0:
    uVar43 = uVar43 - 1;
    goto LAB_001b72e0;
  LAB_001b7fd8:
    uVar43 = (std::uint32_t)local_140 - 1;
    goto LAB_001b72e0;
  LAB_001b7fcc:
    uVar43 = uVar43 - 1;
    goto LAB_001b72e0;
  LAB_001b8474:
    uVar43 = uVar43 - 1;
  LAB_001b72e0:
    *param_10 = (std::uint8_t)uVar43;
    alcolumn(uVar13,param_11);
    *param_11 = *param_11 + (char)uVar53 * ' ';
  LAB_001b72fc:
    _free_with_hook(puVar14);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void aldiscrs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:369604-370213 @ 001b85f4
  // original_name: aldiscrs
  #if 0
  void aldiscrs(DrsError *param_1,std::uint8_t param_2,std::uint8_t param_3,std::uint8_t param_4,std::uint8_t param_5,
               std::uint32_t *param_6,typ_feat *param_7,std::uint32_t *param_8,typ_feat *param_9,std::uint8_t *param_10,
               std::uint8_t *param_11)

  {
    std::uint32_t *puVar1;
    std::uint32_t *puVar2;
    std::uint32_t uVar3;
    std::uint16_t uVar4;
    std::uint16_t uVar5;
    bool bVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint32_t *puVar9;
    std::uint32_t *puVar10;
    std::uint64_t uVar11;
    std::uint32_t uVar12;
    std::uint64_t uVar13;
    long lVar14;
    std::uint32_t uVar15;
    std::uint32_t uVar16;
    std::uint32_t uVar17;
    std::uint32_t uVar18;
    std::uint32_t uVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    std::uint32_t uVar24;
    std::uint32_t uVar25;
    std::uint32_t uVar26;
    std::uint32_t *puVar27;
    std::uint32_t auStack_870 [256];
    std::uint32_t local_470 [256];
    long local_70;
    
    puVar27 = auStack_870;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    if (param_4 == '\0') {
      iVar7 = alrelias(param_1,param_5,param_3,param_8,auStack_870,param_9);
      if (iVar7 < 0) {
        errorpath(param_1,0x1a00,0xc0,0x29);
        uVar11 = 0xffffffff;
        goto LAB_001b9240;
      }
    }
    else {
      puVar27 = (std::uint32_t *)((long)param_8 + ((std::uint64_t)(*(std::uint16_t *)(param_9 + 6) >> 1) & 0x7ffc));
    }
    uVar21 = (std::uint64_t)(*(std::uint16_t *)(param_7 + 6) >> 3);
    puVar1 = param_6 + uVar21;
    uVar4 = *(std::uint16_t *)param_7;
    uVar22 = (std::uint64_t)uVar4;
    uVar5 = *(std::uint16_t *)param_9;
    uVar23 = (std::uint64_t)uVar5;
    uVar19 = (std::uint32_t)uVar4;
    if ((std::uint32_t)uVar5 <= (std::uint32_t)uVar4) {
      uVar19 = (std::uint32_t)uVar5;
    }
    uVar20 = (std::uint64_t)uVar19;
    local_470[0] = 0;
    uVar25 = param_6[1];
    uVar24 = param_8[1];
    local_470[1] = uVar24 ^ uVar25;
    if (param_2 == '\x01') {
      if (2 < uVar19) {
        uVar8 = 2;
        uVar16 = local_470[1];
        uVar26 = *puVar1;
        uVar12 = puVar1[1];
        uVar17 = *puVar27;
        uVar15 = puVar27[1];
        do {
          uVar18 = param_6[uVar8];
          uVar3 = param_8[uVar8];
          local_470[uVar8] = uVar3 ^ uVar18;
          puVar10 = puVar1 + uVar8;
          puVar9 = puVar27 + uVar8;
          uVar16 = uVar12 & uVar26 & *puVar10 & uVar17 & uVar15 & *puVar9 & uVar16 &
                   (uVar15 << 2 & uVar15 >> 2 | uVar12 << 2 & uVar12 >> 2);
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          uVar16 = uVar3 ^ uVar18;
          uVar26 = uVar12;
          uVar12 = *puVar10;
          uVar17 = uVar15;
          uVar15 = *puVar9;
        } while (uVar8 < uVar20);
      }
      if (uVar5 < uVar4) {
        uVar8 = uVar20 - 1;
        puVar10 = local_470 + uVar20;
        puVar9 = param_6 + uVar20;
        do {
          *puVar10 = *puVar9;
          puVar2 = puVar9 + (uVar21 - 1);
          uVar16 = *puVar2 & puVar2[-1] & puVar2[1] & puVar10[-1];
          if (uVar16 != 0) goto LAB_001b91cc;
          uVar13 = uVar8 + 2;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar13 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        puVar9 = puVar27 + uVar20;
        uVar13 = uVar20;
        do {
          *puVar10 = param_8[uVar13];
          uVar16 = puVar9[-1] & puVar9[-2] & *puVar9 & puVar10[-1];
          if (uVar16 != 0) goto LAB_001b8db0;
          uVar13 = uVar13 + 1;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar13 < uVar23);
      }
      if (2 < uVar19) {
        uVar26 = puVar1[1];
        uVar12 = puVar27[1];
        puVar10 = param_6 + uVar21 + 2;
        puVar9 = puVar27 + 2;
        uVar8 = 1;
        do {
          uVar3 = uVar12 & uVar26;
          uVar16 = uVar26 << 1;
          uVar15 = uVar26 >> 1;
          uVar17 = uVar12 << 1;
          uVar18 = uVar12 >> 1;
          uVar26 = *puVar10;
          uVar12 = *puVar9;
          uVar16 = uVar3 & uVar16 & uVar15 & uVar17 & uVar18 & local_470[uVar8] &
                   (uVar12 & puVar9[-2] | uVar26 & puVar10[-2]);
          if (uVar16 != 0) goto LAB_001b91cc;
          uVar13 = uVar8 + 2;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar13 < uVar20);
        goto LAB_001b8874;
      }
  LAB_001b8948:
      bVar6 = false;
      if (uVar5 < uVar4) goto LAB_001b8954;
  LAB_001b88f0:
      if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        puVar9 = puVar27 + uVar20;
        uVar8 = uVar20;
        do {
          *puVar10 = param_8[uVar8];
          uVar16 = puVar9[-1] & puVar9[-2] & *puVar9 & puVar10[-1];
          if (uVar16 != 0) {
            uVar8 = (std::uint64_t)((int)uVar8 - 1);
            goto LAB_001b91cc;
          }
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar8 < uVar23);
      }
    }
    else {
  LAB_001b8874:
      if (uVar19 < 3) goto LAB_001b8948;
      uVar13 = 2;
      uVar26 = *puVar1;
      uVar12 = puVar1[1];
      uVar17 = *puVar27;
      uVar15 = puVar27[1];
      uVar16 = local_470[1];
      do {
        uVar18 = param_6[uVar13];
        uVar3 = param_8[uVar13];
        local_470[uVar13] = uVar3 ^ uVar18;
        puVar10 = puVar1 + uVar13;
        puVar9 = puVar27 + uVar13;
        uVar16 = uVar12 & uVar26 & *puVar10 & uVar17 & uVar15 & *puVar9 & uVar16;
        if (uVar16 != 0) goto LAB_001b8db0;
        uVar13 = uVar13 + 1;
        uVar26 = uVar12;
        uVar12 = *puVar10;
        uVar17 = uVar15;
        uVar15 = *puVar9;
        uVar16 = uVar3 ^ uVar18;
      } while (uVar13 < uVar20);
      bVar6 = true;
      if (uVar4 <= uVar5) goto LAB_001b88f0;
  LAB_001b8954:
      uVar8 = uVar20 - 1;
      puVar10 = local_470 + uVar20;
      puVar9 = param_6 + uVar20;
      do {
        *puVar10 = *puVar9;
        puVar2 = puVar9 + (uVar21 - 1);
        uVar16 = *puVar2 & puVar2[-1] & puVar2[1] & puVar10[-1];
        if (uVar16 != 0) goto LAB_001b91cc;
        uVar13 = uVar8 + 2;
        uVar8 = uVar8 + 1;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar13 < uVar22);
    }
    uVar8 = uVar20;
    if (param_5 == '\x01') {
      if (bVar6) {
        uVar13 = 2;
        uVar26 = uVar25;
        uVar16 = *param_6;
        uVar17 = local_470[0];
        uVar12 = local_470[1];
        do {
          uVar18 = uVar26;
          puVar10 = local_470 + uVar13;
          uVar17 = uVar12 & uVar17 & *puVar10;
          uVar26 = param_6[uVar13];
          uVar15 = uVar18 & uVar16 & uVar26;
          uVar16 = uVar18 | uVar16 | uVar26;
          uVar16 = uVar17 & uVar17 << 1 & uVar17 >> 1 &
                   ((uVar16 | uVar16 << 1 | uVar16 >> 1) ^ 0x7ffffffe |
                   uVar15 & uVar15 << 1 & uVar15 >> 1);
          if (uVar16 != 0) goto LAB_001b8db0;
          uVar13 = uVar13 + 1;
          uVar16 = uVar18;
          uVar17 = uVar12;
          uVar12 = *puVar10;
        } while (uVar13 < uVar20);
      }
      if (uVar5 < uVar4) {
        puVar10 = local_470 + uVar20;
        do {
          uVar16 = puVar10[-1] & puVar10[-2] & *puVar10;
          uVar16 = uVar16 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        do {
          uVar16 = puVar10[-1] & puVar10[-2] & *puVar10;
          uVar16 = uVar16 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar23);
      }
    }
    if (bVar6) {
      uVar8 = 2;
      do {
        uVar16 = puVar27[uVar8] & puVar1[uVar8] & local_470[uVar8];
        if (uVar16 != 0) goto LAB_001b91cc;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar20);
    }
    uVar8 = uVar20;
    if (uVar5 < uVar4) {
      if ((int)uVar19 < (int)(uVar22 - 2)) {
        do {
          uVar16 = param_6[uVar8] & param_6[uVar21 + uVar8];
          if (uVar16 != 0) goto LAB_001b91cc;
          uVar8 = uVar8 + 1;
        } while ((long)uVar8 < (long)(uVar22 - 2));
      }
    }
    else if ((int)uVar19 < (int)(uVar23 - 2)) {
      do {
        uVar16 = param_8[uVar8] & puVar27[uVar8];
        if (uVar16 != 0) goto LAB_001b91cc;
        uVar8 = uVar8 + 1;
      } while ((long)uVar8 < (long)(uVar23 - 2));
    }
    if (param_5 == '\x02') {
      if ((4 < param_3) || ((1 << (std::uint64_t)(param_3 & 0x1f) & 0x1aU) == 0)) goto LAB_001b93f4;
      if (bVar6) {
        uVar13 = 2;
        uVar26 = uVar25;
        uVar16 = *param_6;
        uVar17 = local_470[0];
        uVar12 = local_470[1];
        do {
          uVar15 = uVar26;
          puVar10 = local_470 + uVar13;
          uVar26 = param_6[uVar13];
          uVar16 = uVar12 & uVar17 & *puVar10 & uVar12 << 1 & uVar12 >> 1 &
                   (~uVar16 & (uVar15 ^ 0xffffffff) & ~uVar15 << 1 & ~uVar15 >> 1 &
                    (uVar26 ^ 0x7ffffffe) | uVar15 & uVar16 & uVar26 & uVar15 << 1 & uVar15 >> 1);
          if (uVar16 != 0) goto LAB_001b8db0;
          uVar13 = uVar13 + 1;
          uVar16 = uVar15;
          uVar17 = uVar12;
          uVar12 = *puVar10;
        } while (uVar13 < uVar20);
      }
      if (uVar5 < uVar4) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1];
          uVar16 = uVar16 & puVar10[-2] & *puVar10 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1];
          uVar16 = uVar16 & puVar10[-2] & *puVar10 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar23);
      }
    }
    else if (param_5 == '\x03') {
      if (bVar6) {
        uVar8 = 0;
        uVar16 = local_470[0];
        uVar12 = local_470[1];
        uVar26 = 0;
        uVar17 = 0;
        do {
          uVar15 = uVar26;
          lVar14 = uVar8 + 2;
          uVar16 = uVar12 & uVar16 & local_470[lVar14];
          uVar26 = uVar16 & uVar16 << 1 & uVar16 >> 1;
          uVar16 = (uVar15 & uVar17 & uVar26 | uVar15 & uVar15 << 1 & uVar15 >> 1) &
                   (puVar27[uVar8] | puVar1[uVar8]);
          if (uVar16 != 0) goto LAB_001b91cc;
          uVar13 = uVar8 + 3;
          uVar8 = uVar8 + 1;
          uVar16 = uVar12;
          uVar12 = local_470[lVar14];
          uVar17 = uVar15;
        } while (uVar13 < uVar20);
        uVar8 = 0;
        uVar16 = local_470[0];
        uVar26 = local_470[1];
        do {
          lVar14 = uVar8 + 2;
          uVar16 = uVar26 & uVar16 & local_470[lVar14];
          uVar16 = uVar16 & uVar16 << 1 & uVar16 >> 1 &
                   (puVar27[uVar8 + 1] | param_6[uVar21 + uVar8 + 1]);
          if (uVar16 != 0) goto LAB_001b9348;
          uVar13 = uVar8 + 3;
          uVar8 = uVar8 + 1;
          uVar16 = uVar26;
          uVar26 = local_470[lVar14];
        } while (uVar13 < uVar20);
      }
      if (uVar5 < uVar4) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1] & puVar10[-2] & *puVar10;
          uVar16 = uVar16 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1] & puVar10[-2] & *puVar10;
          uVar16 = uVar16 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar23);
      }
      if (bVar6) {
        uVar8 = 0;
        uVar16 = local_470[0];
        uVar26 = local_470[1];
        do {
          lVar14 = uVar8 + 2;
          uVar16 = uVar26 & uVar16 & local_470[lVar14] & uVar26 << 1 & uVar26 >> 1 &
                   (puVar27[uVar8 + 1] | param_6[uVar21 + uVar8 + 1]);
          if (uVar16 != 0) goto LAB_001b9348;
          uVar13 = uVar8 + 3;
          uVar8 = uVar8 + 1;
          uVar16 = uVar26;
          uVar26 = local_470[lVar14];
        } while (uVar13 < uVar20);
      }
      if (uVar5 < uVar4) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1];
          uVar16 = uVar16 & puVar10[-2] & *puVar10 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-1];
          uVar16 = uVar16 & puVar10[-2] & *puVar10 & uVar16 << 1 & uVar16 >> 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar23);
      }
    }
    uVar26 = (std::uint32_t)param_3;
    if ((param_3 < 5) && ((1 << (std::uint64_t)(uVar26 & 0x1f) & 0x1aU) != 0)) {
      if (bVar6) {
        uVar8 = 0;
        uVar16 = local_470[0];
        uVar12 = local_470[1];
        do {
          uVar17 = local_470[uVar8 + 2];
          uVar16 = (uVar12 & uVar12 << 1 & uVar12 >> 1 | uVar12 & uVar16 & uVar17 |
                    uVar12 & uVar16 << 1 & uVar17 >> 1 | uVar12 & uVar16 >> 1 & uVar17 << 1) &
                   (puVar27[uVar8 + 1] | param_6[uVar21 + uVar8 + 1]);
          if (uVar16 != 0) goto LAB_001b9348;
          uVar13 = uVar8 + 3;
          uVar8 = uVar8 + 1;
          uVar16 = uVar12;
          uVar12 = uVar17;
        } while (uVar13 < uVar20);
      }
      if (uVar5 < uVar4) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-2];
          uVar12 = puVar10[-1];
          uVar17 = *puVar10;
          uVar16 = uVar12 & uVar12 << 1 & uVar12 >> 1 | uVar12 & uVar16 & uVar17 |
                   uVar12 & uVar16 << 1 & uVar17 >> 1 | uVar12 & uVar16 >> 1 & uVar17 << 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar22);
      }
      else if (uVar4 < uVar5) {
        puVar10 = local_470 + uVar20;
        uVar8 = uVar20;
        do {
          uVar16 = puVar10[-2];
          uVar12 = puVar10[-1];
          uVar17 = *puVar10;
          uVar16 = uVar12 & uVar12 << 1 & uVar12 >> 1 | uVar12 & uVar16 & uVar17 |
                   uVar12 & uVar16 << 1 & uVar17 >> 1 | uVar12 & uVar16 >> 1 & uVar17 << 1;
          if (uVar16 != 0) goto LAB_001b91c8;
          uVar8 = uVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar8 < uVar23);
      }
      if (uVar26 - 3 < 2) {
        uVar8 = 0;
        lVar14 = (long)(int)(uVar19 - 1);
        do {
          if (lVar14 <= (long)(uVar8 + 1)) {
            if (uVar4 <= uVar5) {
              uVar8 = lVar14 - 1;
              puVar10 = param_8 + lVar14;
              goto LAB_001b92f4;
            }
            uVar8 = lVar14 - 1;
            puVar10 = param_6 + lVar14;
            goto LAB_001b9290;
          }
          uVar12 = param_6[uVar8];
          uVar17 = (param_6 + uVar8)[2];
          uVar16 = uVar24 << 1 & uVar24 & uVar24 >> 1 & ((uVar25 | uVar12 | uVar17) ^ 0xffffffff);
          if (uVar16 != 0) goto LAB_001b9348;
          uVar15 = param_8[uVar8];
          uVar18 = (param_8 + uVar8)[2];
          uVar16 = uVar25 << 1 & uVar25 & uVar25 >> 1 & ((uVar15 | uVar24 | uVar18) ^ 0xffffffff);
          if (((uVar16 != 0) ||
              (uVar16 = uVar24 & ((uVar25 << 1 | uVar25 | uVar25 >> 1) ^ 0xffffffff) & uVar15 & uVar18
              , uVar16 != 0)) ||
             (uVar16 = uVar25 & uVar12 & uVar17 & ((uVar24 << 1 | uVar24 | uVar24 >> 1) ^ 0xffffffff),
             uVar16 != 0)) goto LAB_001b9348;
          uVar16 = uVar12 << 1 & uVar25 & uVar17 >> 1 &
                   ((uVar15 >> 1 | uVar24 | uVar18 << 1) ^ 0xffffffff);
          if (uVar16 != 0) goto LAB_001b9348;
          uVar16 = uVar12 >> 1 & uVar25 & uVar17 << 1 &
                   ((uVar15 << 1 | uVar24 | uVar18 >> 1) ^ 0xffffffff);
          if ((uVar16 != 0) ||
             (uVar16 = uVar24 & ((uVar12 >> 1 | uVar25 | uVar17 << 1) ^ 0x7ffffffe) & uVar15 << 1 &
                       uVar18 >> 1, uVar16 != 0)) goto LAB_001b9348;
          uVar8 = uVar8 + 1;
          uVar16 = uVar24 & ((uVar12 << 1 | uVar25 | uVar17 >> 1) ^ 0x7ffffffe) & uVar15 >> 1 &
                   uVar18 << 1;
          uVar25 = uVar17;
          uVar24 = uVar18;
        } while (uVar16 == 0);
        goto LAB_001b91cc;
      }
    }
    goto LAB_001b93f4;
  LAB_001b8db0:
    uVar8 = (std::uint64_t)((int)uVar13 - 1);
    goto LAB_001b91cc;
  LAB_001b91c8:
    uVar8 = (std::uint64_t)((int)uVar8 - 1);
    goto LAB_001b91cc;
    while( true ) {
      uVar25 = *puVar10;
      uVar16 = uVar25 & uVar25 << 1 & uVar25 >> 1;
      if (uVar16 != 0) goto LAB_001b9348;
      uVar12 = puVar10[-1];
      uVar24 = puVar10[1];
      uVar16 = uVar12 & uVar25 & uVar24;
      if ((uVar16 != 0) || (uVar16 = uVar25 & uVar12 << 1 & uVar24 >> 1, uVar16 != 0))
      goto LAB_001b9348;
      uVar16 = uVar25 & uVar12 >> 1 & uVar24 << 1;
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 1;
      if (uVar16 != 0) break;
  LAB_001b9290:
      if ((long)(uVar22 - 1) <= (long)(uVar8 + 1)) goto LAB_001b9350;
    }
    goto LAB_001b91cc;
  LAB_001b9350:
    if (uVar26 == 4) {
      if (bVar6) {
        uVar8 = 2;
        do {
          uVar16 = (puVar27[uVar8] | puVar1[uVar8]) & local_470[uVar8];
          if (uVar16 != 0) goto LAB_001b91cc;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar20);
      }
      if (uVar5 < uVar4) {
        uVar8 = uVar20;
        if ((int)uVar19 < (int)(uVar22 - 2)) {
          do {
            uVar16 = param_6[uVar8] & param_6[uVar21 + uVar8];
            if (uVar16 != 0) goto LAB_001b91cc;
            uVar8 = uVar8 + 1;
          } while ((long)uVar8 < (long)(uVar22 - 2));
        }
      }
      else {
        uVar8 = uVar20;
        if ((int)uVar19 < (int)(uVar23 - 2)) {
          do {
            uVar16 = param_8[uVar8] & puVar27[uVar8];
            if (uVar16 != 0) goto LAB_001b91cc;
            uVar8 = uVar8 + 1;
          } while ((long)uVar8 < (long)(uVar23 - 2));
        }
      }
    }
  LAB_001b93f4:
    uVar11 = 0;
    *param_11 = '\0';
    *param_10 = '\0';
    goto LAB_001b9240;
  LAB_001b9348:
    uVar8 = (std::uint64_t)((int)uVar8 + 1);
    goto LAB_001b91cc;
    while( true ) {
      uVar25 = *puVar10;
      uVar16 = uVar25 & uVar25 << 1 & uVar25 >> 1;
      if (uVar16 != 0) goto LAB_001b9348;
      uVar12 = puVar10[-1];
      uVar24 = puVar10[1];
      uVar16 = uVar12 & uVar25 & uVar24;
      if ((uVar16 != 0) || (uVar16 = uVar25 & uVar12 << 1 & uVar24 >> 1, uVar16 != 0))
      goto LAB_001b9348;
      uVar16 = uVar25 & uVar12 >> 1 & uVar24 << 1;
      uVar8 = uVar8 + 1;
      puVar10 = puVar10 + 1;
      if (uVar16 != 0) break;
  LAB_001b92f4:
      if ((long)(uVar23 - 1) <= (long)(uVar8 + 1)) goto LAB_001b9350;
    }
  LAB_001b91cc:
    uVar19 = 0;
    *param_10 = (std::uint8_t)uVar8;
    uVar25 = 0x1f;
    do {
      while( true ) {
        uVar24 = (uVar25 & 0xff) + (uVar19 & 0xff) >> 1;
        if ((*(std::uint32_t *)(&ulx_mask2 + (std::uint64_t)uVar24 * 4) & uVar16) == 0) break;
        if ((*(std::uint32_t *)(&ulx_mask + (std::uint64_t)uVar24 * 4) & uVar16) != 0) {
          uVar11 = 0;
          *param_11 = (std::uint8_t)uVar24;
          goto LAB_001b9240;
        }
        uVar19 = uVar24 + 1;
        if ((uVar25 & 0xff) < (uVar19 & 0xff)) goto LAB_001b9230;
      }
      uVar25 = uVar24 - 1;
    } while ((uVar19 & 0xff) <= (uVar25 & 0xff));
  LAB_001b9230:
    uVar11 = 0;
  LAB_001b9240:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail(uVar11);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t alcolumn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370222-370248 @ 001b9410
  // original_name: alcolumn
  #if 0
  std::uint64_t alcolumn(std::uint32_t param_1,std::uint8_t *param_2)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    
    uVar3 = 0;
    uVar2 = 0x1f;
    while( true ) {
      while( true ) {
        uVar1 = (uVar3 & 0xff) + (uVar2 & 0xff) >> 1;
        if ((*(std::uint32_t *)(&ulx_mask2 + (std::uint64_t)uVar1 * 4) & param_1) != 0) break;
        uVar2 = uVar1 - 1;
        if ((uVar2 & 0xff) < (uVar3 & 0xff)) {
          return 0;
        }
      }
      if ((*(std::uint32_t *)(&ulx_mask + (std::uint64_t)uVar1 * 4) & param_1) != 0) break;
      uVar3 = uVar1 + 1;
      if ((uVar2 & 0xff) < (uVar3 & 0xff)) {
        return 0;
      }
    }
    *param_2 = (std::uint8_t)uVar1;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldninit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370257-370293 @ 001b9484
  // original_name: aldninit
  #if 0
  std::uint64_t aldninit(DrsError *param_1,stt_al *param_2,int param_3,int param_4)

  {
    int iVar1;
    int iVar2;
    std::uint64_t *puVar3;
    stt_aldico *psVar4;
    
    psVar4 = *(stt_aldico **)(param_2 + (long)param_3 * 8);
    iVar1 = aludallo(param_1,psVar4,2,0xc);
    if (-1 < iVar1) {
      puVar3 = *(std::uint64_t **)(psVar4 + 0x28);
      if (puVar3 == (std::uint64_t *)0x0) {
        iVar1 = 0x25d;
        goto LAB_001b95ac;
      }
      *puVar3 = 0x100000000;
      *(std::uint16_t *)(puVar3 + 1) = 1;
      *(short *)((long)puVar3 + 10) = (short)param_4;
      iVar1 = aludallo(param_1,psVar4,3,param_4);
      if (((-1 < iVar1) && (iVar1 = aludallo(param_1,psVar4,4,param_4), -1 < iVar1)) &&
         (iVar1 = aludallo(param_1,psVar4,5,param_4), -1 < iVar1)) {
        iVar1 = param_4 << 1;
        iVar2 = aludallo(param_1,psVar4,6,iVar1);
        if (((-1 < iVar2) && (iVar2 = aludallo(param_1,psVar4,7,iVar1), -1 < iVar2)) &&
           ((iVar2 = aludallo(param_1,psVar4,9,iVar1), -1 < iVar2 &&
            ((iVar2 = aludallo(param_1,psVar4,8,iVar1), -1 < iVar2 &&
             (iVar1 = aludallo(param_1,psVar4,10,iVar1), -1 < iVar1)))))) {
          return 0;
        }
      }
    }
    iVar1 = 0x259;
  LAB_001b95ac:
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldnquit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370302-370324 @ 001b95d0
  // original_name: aldnquit
  #if 0
  std::uint64_t aldnquit(DrsError *param_1,stt_al *param_2,int param_3)

  {
    int iVar1;
    std::uint64_t uVar2;
    stt_aldico *psVar3;
    
    psVar3 = *(stt_aldico **)(param_2 + (long)param_3 * 8);
    iVar1 = aludfree(psVar3,2);
    if ((((((iVar1 < 0) || (iVar1 = aludfree(psVar3,3), iVar1 < 0)) ||
          (iVar1 = aludfree(psVar3,4), iVar1 < 0)) ||
         ((iVar1 = aludfree(psVar3,5), iVar1 < 0 || (iVar1 = aludfree(psVar3,6), iVar1 < 0)))) ||
        ((iVar1 = aludfree(psVar3,7), iVar1 < 0 ||
         ((iVar1 = aludfree(psVar3,9), iVar1 < 0 || (iVar1 = aludfree(psVar3,8), iVar1 < 0)))))) ||
       (iVar1 = aludfree(psVar3,10), iVar1 < 0)) {
      errorpath(param_1,0x1a00,0xc0,0x265);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldnload() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370333-370379 @ 001b96a0
  // original_name: aldnload
  #if 0
  std::uint64_t
  aldnload(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          stt_al *param_4,int param_5)

  {
    std::uint16_t uVar1;
    int iVar2;
    std::uint16_t *puVar3;
    stt_aldico *psVar4;
    
    psVar4 = *(stt_aldico **)(param_4 + (long)param_5 * 8);
    if (*(long *)(psVar4 + 0x28) == 0) {
  LAB_001b97d8:
      iVar2 = 0x25d;
    }
    else {
      uVar1 = *(std::uint16_t *)(*(long *)(psVar4 + 0x28) + 10);
      iVar2 = aludload(param_1,param_2,param_3,psVar4,2);
      if (-1 < iVar2) {
        puVar3 = *(std::uint16_t **)(psVar4 + 0x28);
        if (puVar3 == (std::uint16_t *)0x0) goto LAB_001b97d8;
        puVar3[5] = uVar1;
        uVar1 = *puVar3;
        iVar2 = aludload(param_1,param_2,param_3,psVar4,3);
        if ((((-1 < iVar2) && (iVar2 = aludload(param_1,param_2,param_3,psVar4,4), -1 < iVar2)) &&
            (iVar2 = aludload(param_1,param_2,param_3,psVar4,5), -1 < iVar2)) &&
           ((iVar2 = aludload(param_1,param_2,param_3,psVar4,6), -1 < iVar2 &&
            (iVar2 = aludload(param_1,param_2,param_3,psVar4,7), -1 < iVar2)))) {
          if (*(long *)(psVar4 + 0x98) == 0) {
            iVar2 = 0x1d9;
            goto LAB_001b97e4;
          }
          if (uVar1 != 0) {
            _bzero((void *)(*(long *)(psVar4 + 0x98) + 2),(std::uint64_t)uVar1 << 1);
          }
          iVar2 = aludload(param_1,param_2,param_3,psVar4,8);
          if ((-1 < iVar2) && (iVar2 = aludload(param_1,param_2,param_3,psVar4,10), -1 < iVar2)) {
            return 0;
          }
        }
      }
      iVar2 = 0x26d;
    }
  LAB_001b97e4:
    errorpath(param_1,0x1a00,0xc0,iVar2);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldnsave() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370388-370423 @ 001b9814
  // original_name: aldnsave
  #if 0
  std::uint64_t
  aldnsave(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          stt_al *param_4,int param_5)

  {
    int iVar1;
    int iVar2;
    stt_aldico *psVar3;
    std::uint16_t *puVar4;
    
    psVar3 = *(stt_aldico **)(param_4 + (long)param_5 * 8);
    puVar4 = *(std::uint16_t **)(psVar3 + 0x28);
    if (puVar4 == (std::uint16_t *)0x0) {
      iVar1 = 0x25d;
    }
    else {
      iVar1 = aludsave(param_1,param_2,param_3,psVar3,2,0xc);
      if (-1 < iVar1) {
        iVar1 = *puVar4 + 1;
        iVar2 = aludsave(param_1,param_2,param_3,psVar3,3,iVar1);
        if (((-1 < iVar2) && (iVar2 = aludsave(param_1,param_2,param_3,psVar3,4,iVar1), -1 < iVar2))
           && (iVar2 = aludsave(param_1,param_2,param_3,psVar3,5,iVar1), -1 < iVar2)) {
          iVar1 = iVar1 * 2;
          iVar2 = aludsave(param_1,param_2,param_3,psVar3,6,iVar1);
          if (((-1 < iVar2) && (iVar2 = aludsave(param_1,param_2,param_3,psVar3,7,iVar1), -1 < iVar2))
             && ((iVar2 = aludsave(param_1,param_2,param_3,psVar3,8,iVar1), -1 < iVar2 &&
                 (iVar1 = aludsave(param_1,param_2,param_3,psVar3,10,iVar1), -1 < iVar1)))) {
            return 0;
          }
        }
      }
      iVar1 = 0x271;
    }
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldnnew() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370432-370445 @ 001b9980
  // original_name: aldnnew
  #if 0
  std::uint64_t aldnnew(DrsError *param_1,stt_al *param_2,int param_3)

  {
    std::uint64_t *puVar1;
    
    puVar1 = *(std::uint64_t **)(*(long *)(param_2 + (long)param_3 * 8) + 0x28);
    if (puVar1 != (std::uint64_t *)0x0) {
      *puVar1 = 0x100000000;
      *(std::uint16_t *)(puVar1 + 1) = 1;
      return 0;
    }
    errorpath(param_1,0x1a00,0xc0,0x25d);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t aldnlock() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370454-370458 @ 001b99d0
  // original_name: aldnlock
  #if 0
  std::uint64_t aldnlock(stt_al *param_1,int param_2,int param_3)

  {
    return *(std::uint64_t *)(*(long *)(param_1 + (long)param_2 * 8) + (long)param_3 * 0x10 + 0x28);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alfiopen() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370468-370587 @ 001b99e0
  // original_name: alfiopen
  #if 0
  std::uint64_t *
  alfiopen(DrsError *param_1,_func_void_ptr_void_ptr *param_2,_func_int_void_ptr *param_3,
          _func_int_void_ptr_char_ptr_int *param_4,_func_int_void_ptr_char_ptr_int *param_5,
          int param_6,int param_7,void *param_8,int *param_9)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    void *pvVar4;
    std::uint64_t *puVar5;
    char *pcVar6;
    int local_70 [2];
    int local_68;
    
    if (1 < param_6 - 1U) {
      return (std::uint64_t *)0x0;
    }
    if (1 < param_7 - 1U) {
      return (std::uint64_t *)0x0;
    }
    pvVar4 = (*param_2)(param_8);
    if (pvVar4 == (void *)0x0) {
      pcVar6 = operator_new(0x20);
      builtin_strncpy(pcVar6,"Fail to open shape dictionary.",0x1f);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x189,1,pcVar6);
    }
    else {
      puVar5 = (std::uint64_t *)_malloc_with_hook(0x20);
      if (puVar5 == (std::uint64_t *)0x0) {
        (*param_3)(pvVar4);
        pcVar6 = operator_new(0x20);
        builtin_strncpy(pcVar6,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar6);
      }
      else {
        *(short *)(puVar5 + 3) = (short)param_6;
        *(short *)((long)puVar5 + 0x1a) = (short)param_7;
        *puVar5 = pvVar4;
        if (param_7 == 1) {
          iVar1 = (*param_4)(pvVar4,(char *)local_70,0xc);
          if (iVar1 != 0xc) {
            _free_with_hook(puVar5);
            (*param_3)(pvVar4);
            pcVar6 = operator_new(0x20);
            builtin_strncpy(pcVar6,"Fail to read shape dictionary.",0x1f);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x18d,1,pcVar6);
            goto LAB_001b9d24;
          }
          if (param_6 == 1) {
            iVar1 = -0x6ca879be;
          }
          else {
            iVar1 = -0x7b9768ad;
          }
          if (local_70[0] != iVar1) {
            _free_with_hook(puVar5);
            (*param_3)(pvVar4);
            return (std::uint64_t *)0x0;
          }
          *param_9 = local_68;
          iVar1 = local_68;
        }
        else {
          local_70[0] = -0x6ca879be;
          if (param_6 != 1) {
            local_70[0] = -0x7b9768ad;
          }
          iVar1 = *param_9;
          local_68 = iVar1;
          iVar2 = (*param_5)(pvVar4,(char *)local_70,0xc);
          if (iVar2 != 0xc) {
            _free_with_hook(puVar5);
            (*param_3)(pvVar4);
            pcVar6 = operator_new(0x20);
            builtin_strncpy(pcVar6,"Fail to write shape dictionary.",0x20);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x191,1,pcVar6);
            goto LAB_001b9d24;
          }
        }
        iVar2 = iVar1 * 8;
        if ((iVar2 < 1) || (pcVar6 = (char *)_malloc_with_hook(iVar2), pcVar6 == (char *)0x0)) {
          _free_with_hook(puVar5);
          (*param_3)(pvVar4);
          pcVar6 = operator_new(0x20);
          builtin_strncpy(pcVar6,"Cannot allocate memory.",0x18);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x175,1,pcVar6);
        }
        else if (param_7 == 1) {
          iVar3 = (*param_4)(pvVar4,pcVar6,iVar2);
          if (iVar3 == iVar2) {
  LAB_001b9d74:
            *(int *)(puVar5 + 2) = iVar1;
            *(std::uint32_t *)((long)puVar5 + 0x14) = 0;
            puVar5[1] = pcVar6;
            return puVar5;
          }
          (*param_3)(pvVar4);
          _free_with_hook(puVar5);
          _free_with_hook(pcVar6);
          pcVar6 = operator_new(0x20);
          builtin_strncpy(pcVar6,"Fail to read shape dictionary.",0x1f);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x18d,1,pcVar6);
        }
        else {
          iVar3 = (*param_5)(pvVar4,pcVar6,iVar2);
          if (iVar3 == iVar2) goto LAB_001b9d74;
          (*param_3)(pvVar4);
          _free_with_hook(puVar5);
          _free_with_hook(pcVar6);
          pcVar6 = operator_new(0x20);
          builtin_strncpy(pcVar6,"Fail to write shape dictionary.",0x20);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x191,1,pcVar6);
        }
      }
    }
  LAB_001b9d24:
    operator_delete(pcVar6);
    return (std::uint64_t *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alfisize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370596-370601 @ 001b9e10
  // original_name: alfisize
  #if 0
  std::uint64_t alfisize(stt_alfile *param_1,int *param_2)

  {
    *param_2 = *(int *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x14) * 8 + 4);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alfiread() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370610-370628 @ 001b9e2c
  // original_name: alfiread
  #if 0
  std::uint64_t
  alfiread(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          char *param_4,int param_5)

  {
    int iVar1;
    char *pcVar2;
    
    iVar1 = (*param_2)(*(void **)param_3,param_4,param_5);
    if (iVar1 == param_5) {
      *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
      return 0;
    }
    pcVar2 = operator_new(0x20);
    builtin_strncpy(pcVar2,"Fail to read shape dictionary.",0x1f);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x18d,1,pcVar2);
    operator_delete(pcVar2);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alfiwrit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370637-370667 @ 001b9efc
  // original_name: alfiwrit
  #if 0
  std::uint64_t
  alfiwrit(DrsError *param_1,_func_int_void_ptr_char_ptr_int *param_2,stt_alfile *param_3,
          char *param_4,int param_5)

  {
    void *pvVar1;
    long lVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    char *pcVar6;
    
    pvVar1 = *(void **)param_3;
    lVar2 = *(long *)(param_3 + 8);
    iVar3 = *(int *)(param_3 + 0x14);
    *(std::uint32_t *)(lVar2 + (long)iVar3 * 8) = 0;
    iVar4 = (*param_2)(pvVar1,param_4,param_5);
    if (iVar4 == param_5) {
      uVar5 = 0;
      *(int *)(lVar2 + (long)iVar3 * 8 + 4) = param_5;
      *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
    }
    else {
      pcVar6 = operator_new(0x20);
      builtin_strncpy(pcVar6,"Fail to write shape dictionary.",0x20);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x191,1,pcVar6);
      operator_delete(pcVar6);
      uVar5 = 0xffffffff;
    }
    return uVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alficlos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370676-370728 @ 001b9fdc
  // original_name: alficlos
  #if 0
  std::uint64_t
  alficlos(DrsError *param_1,_func_int_void_ptr *param_2,_func_int_void_ptr_char_ptr_int *param_3,
          _func_int_void_ptr *param_4,stt_alfile *param_5)

  {
    void *pvVar1;
    int iVar2;
    int iVar3;
    std::uint64_t uVar4;
    char *pcVar5;
    std::uint32_t local_60 [2];
    int local_58;
    
    if (*(short *)(param_5 + 0x1a) == 2) {
      pvVar1 = *(void **)param_5;
      pcVar5 = *(char **)(param_5 + 8);
      iVar2 = *(int *)(param_5 + 0x10);
      (*param_4)(pvVar1);
      if (*(short *)(param_5 + 0x18) == 2) {
        local_60[0] = 0x84689753;
      }
      else if (*(short *)(param_5 + 0x18) == 1) {
        local_60[0] = 0x93578642;
      }
      local_58 = iVar2;
      iVar3 = (*param_3)(pvVar1,(char *)local_60,0xc);
      if (iVar3 == 0xc) {
        iVar2 = iVar2 * 8;
        iVar3 = (*param_3)(pvVar1,pcVar5,iVar2);
        if (iVar3 == iVar2) goto LAB_001ba088;
        pcVar5 = operator_new(0x20);
        builtin_strncpy(pcVar5,"Fail to write shape dictionary.",0x20);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x191,1,pcVar5);
      }
      else {
        pcVar5 = operator_new(0x20);
        builtin_strncpy(pcVar5,"Fail to write shape dictionary.",0x20);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1a00,0xc0,0x191,1,pcVar5);
      }
      operator_delete(pcVar5);
      uVar4 = 0xffffffff;
    }
    else {
  LAB_001ba088:
      (*param_2)(*(void **)param_5);
      if (*(long *)(param_5 + 8) != 0) {
        _free_with_hook();
      }
      _free_with_hook(param_5);
      uVar4 = 0;
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alfilter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370737-370845 @ 001ba17c
  // original_name: alfilter
  #if 0
  std::uint64_t alfilter(std::uint32_t *param_1,int param_2,int param_3,int param_4,int param_5)

  {
    bool bVar1;
    std::uint64_t uVar2;
    long lVar3;
    int iVar4;
    int iVar5;
    byte *pbVar6;
    int iVar7;
    std::uint32_t uVar8;
    int iVar9;
    std::uint64_t uVar10;
    int iVar11;
    std::uint32_t uVar12;
    int iVar13;
    int iVar14;
    std::uint64_t uVar15;
    int iVar16;
    long lVar17;
    
    iVar9 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar9 = param_3 + 0x1f;
    }
    if (0 < param_2) {
      if (param_3 < 1) {
        if ((std::uint32_t)param_2 < 2) {
          uVar8 = 0;
        }
        else {
          uVar8 = param_2 & 0xfffffffe;
          uVar12 = uVar8;
          do {
            uVar12 = uVar12 - 2;
          } while (uVar12 != 0);
          if (uVar8 == param_2) {
            return 1;
          }
        }
        iVar9 = param_2 - uVar8;
        do {
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      else {
        lVar17 = 0;
        iVar11 = 0;
        iVar14 = 0;
        iVar13 = 0;
        iVar4 = (iVar9 >> 5) * 4;
        iVar9 = iVar4;
        if (iVar4 < 2) {
          iVar9 = 1;
        }
        uVar2 = (std::uint64_t)(iVar9 - 1U) + 1;
        uVar15 = uVar2 & 0x1fffffffe;
        do {
          iVar16 = (int)lVar17;
          lVar17 = (long)iVar16;
          if (iVar9 - 1U == 0) {
            iVar5 = 0;
            uVar10 = 0;
  LAB_001ba254:
            do {
              lVar3 = lVar17 + 1;
              iVar5 = iVar5 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*(byte *)((long)param_1 + lVar17)];
              uVar8 = (int)uVar10 + 1;
              lVar17 = lVar3;
              uVar10 = (std::uint64_t)uVar8;
            } while ((int)uVar8 < iVar4);
          }
          else {
            iVar7 = 0;
            iVar5 = 0;
            lVar17 = lVar17 + uVar15;
            uVar10 = uVar15;
            pbVar6 = (byte *)((long)param_1 + (long)iVar16 + 1);
            do {
              iVar7 = iVar7 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar6[-1]];
              iVar5 = iVar5 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar6];
              uVar10 = uVar10 - 2;
              pbVar6 = pbVar6 + 2;
            } while (uVar10 != 0);
            iVar5 = iVar5 + iVar7;
            uVar10 = uVar15;
            if (uVar2 != uVar15) goto LAB_001ba254;
          }
          if (iVar5 == 0) {
            iVar16 = iVar14 + 1;
            bVar1 = param_4 <= iVar14;
            iVar14 = iVar16;
            if (bVar1) {
              iVar11 = 0;
            }
          }
          else {
            iVar11 = iVar5 + iVar11;
            iVar14 = 0;
            if (param_5 < iVar11) {
              return 0;
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != param_2);
      }
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alnoises() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:370854-371090 @ 001ba2dc
  // original_name: alnoises
  #if 0
  std::uint64_t alnoises(std::uint32_t *param_1,int param_2,int param_3,int param_4,int param_5)

  {
    bool bVar1;
    int iVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    std::uint64_t uVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    std::uint64_t uVar10;
    byte *pbVar11;
    int iVar12;
    int iVar13;
    std::uint32_t uVar14;
    int iVar15;
    int iVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    long lVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    std::uint64_t uVar24;
    long lVar25;
    
    uVar6 = 0xffffffff;
    if ((0 < param_2) && (0 < param_3)) {
      iVar5 = param_3 + 0x3e;
      if (-1 < param_3 + 0x1f) {
        iVar5 = param_3 + 0x1f;
      }
      uVar3 = iVar5 >> 5;
      uVar14 = uVar3 * param_2;
      if ((int)uVar14 < 1) {
        uVar18 = 0;
      }
      else {
        uVar17 = 0;
        do {
          uVar18 = uVar17;
          if (param_1[uVar17] != 0) break;
          uVar17 = uVar17 + 1;
          uVar18 = (std::uint64_t)uVar14;
        } while (uVar14 != uVar17);
      }
      lVar19 = (long)(int)uVar14;
      iVar5 = 0;
      if (uVar3 != 0) {
        iVar5 = (int)uVar18 / (int)uVar3;
      }
      do {
        uVar14 = uVar14 - 1;
        if (lVar19 < 1) break;
        lVar25 = lVar19 + -1;
        lVar19 = lVar19 + -1;
      } while (param_1[lVar25] == 0);
      iVar15 = 0;
      if (uVar3 != 0) {
        iVar15 = (int)uVar14 / (int)uVar3;
      }
      iVar2 = iVar15 + 1;
      if (iVar2 - iVar5 < 1) {
        uVar6 = 0xffffffff;
      }
      else {
        iVar13 = 0;
        if (param_5 != 0) {
          iVar13 = (iVar2 - iVar5) / param_5;
        }
        if (param_3 <= iVar13) {
          iVar13 = param_3 + -1;
        }
        iVar16 = iVar5;
        iVar23 = iVar2;
        if (iVar5 <= iVar15) {
          iVar4 = uVar3 * 4;
          iVar12 = (int)((std::uint64_t)uVar3 << 2);
          if (param_3 < 1) {
            iVar21 = 1;
            do {
              if (param_4 <= iVar21) {
                iVar16 = iVar5 + iVar21;
              }
              iVar21 = iVar21 + 1;
            } while (iVar5 + iVar21 + -2 < iVar15);
          }
          else {
            iVar21 = 0;
            lVar19 = 0;
            iVar20 = 0;
            iVar8 = iVar4;
            if (iVar4 < 2) {
              iVar8 = 1;
            }
            uVar18 = (std::uint64_t)(iVar8 - 1U) + 1;
            uVar17 = uVar18 & 0x1fffffffe;
            iVar7 = iVar5;
  LAB_001ba42c:
            do {
              iVar9 = (int)lVar19;
              lVar25 = (long)iVar9;
              iVar22 = 0;
              uVar24 = 0;
              if (iVar8 - 1U == 0) {
  LAB_001ba484:
                do {
                  lVar19 = lVar25 + 1;
                  iVar22 = iVar22 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)
                                                [*(byte *)((long)param_1 +
                                                          lVar25 + (long)iVar5 * (long)iVar12)];
                  uVar14 = (int)uVar24 + 1;
                  uVar24 = (std::uint64_t)uVar14;
                  lVar25 = lVar19;
                } while ((int)uVar14 < iVar12);
              }
              else {
                lVar19 = lVar25 + uVar17;
                uVar10 = uVar17;
                pbVar11 = (byte *)((long)param_1 + (long)iVar9 + (long)iVar5 * (long)iVar12 + 1);
                do {
                  iVar22 = iVar22 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar11[-1]];
                  uVar14 = (int)uVar24 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar11];
                  uVar24 = (std::uint64_t)uVar14;
                  uVar10 = uVar10 - 2;
                  pbVar11 = pbVar11 + 2;
                } while (uVar10 != 0);
                iVar22 = uVar14 + iVar22;
                uVar24 = uVar17;
                lVar25 = lVar19;
                if (uVar18 != uVar17) goto LAB_001ba484;
              }
              if (iVar22 != 0) {
                iVar20 = iVar22 + iVar20;
                if (iVar13 < iVar20) break;
                iVar21 = 0;
                bVar1 = iVar15 <= iVar7;
                iVar7 = iVar7 + 1;
                if (bVar1) break;
                goto LAB_001ba42c;
              }
              iVar21 = iVar21 + 1;
              if (param_4 <= iVar21) {
                iVar16 = iVar7 + 1;
                iVar20 = 0;
              }
              bVar1 = iVar7 < iVar15;
              iVar7 = iVar7 + 1;
            } while (bVar1);
          }
          if (param_3 < 1) {
            iVar13 = 1;
            do {
              if (param_4 <= iVar13) {
                iVar23 = iVar15;
              }
              iVar13 = iVar13 + 1;
              bVar1 = iVar5 < iVar15;
              iVar15 = iVar15 + -1;
            } while (bVar1);
          }
          else {
            iVar21 = 0;
            lVar19 = 0;
            iVar20 = 0;
            lVar25 = (long)iVar2 * (-(std::uint64_t)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar3 << 2)
                     + -1;
            if (iVar4 < 2) {
              iVar4 = 1;
            }
            uVar18 = (std::uint64_t)(iVar4 - 1U) + 1;
            uVar17 = uVar18 & 0x1fffffffe;
            do {
              iVar7 = (int)lVar19;
              lVar19 = (long)iVar7;
              iVar8 = 0;
              uVar24 = 0;
              if (iVar4 - 1U == 0) {
  LAB_001ba5b0:
                lVar19 = -lVar19;
                do {
                  iVar8 = iVar8 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)
                                              [*(byte *)((long)param_1 + lVar19 + lVar25)];
                  uVar14 = (int)uVar24 + 1;
                  uVar24 = (std::uint64_t)uVar14;
                  lVar19 = lVar19 + -1;
                } while ((int)uVar14 < iVar12);
                lVar19 = -lVar19;
                if (iVar8 == 0) goto LAB_001ba534;
  LAB_001ba5d8:
                iVar20 = iVar8 + iVar20;
                if (iVar13 < iVar20) break;
                iVar21 = 0;
              }
              else {
                lVar19 = lVar19 + uVar17;
                pbVar11 = (byte *)((long)param_1 + (lVar25 - iVar7));
                uVar10 = uVar17;
                do {
                  iVar8 = iVar8 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar11];
                  uVar14 = (int)uVar24 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar11[-1]];
                  uVar24 = (std::uint64_t)uVar14;
                  pbVar11 = pbVar11 + -2;
                  uVar10 = uVar10 - 2;
                } while (uVar10 != 0);
                iVar8 = uVar14 + iVar8;
                uVar24 = uVar17;
                if (uVar18 != uVar17) goto LAB_001ba5b0;
                if (iVar8 != 0) goto LAB_001ba5d8;
  LAB_001ba534:
                iVar21 = iVar21 + 1;
                if (param_4 <= iVar21) {
                  iVar20 = 0;
                  iVar23 = iVar15;
                }
              }
              bVar1 = iVar5 < iVar15;
              iVar15 = iVar15 + -1;
            } while (bVar1);
          }
        }
        if (iVar16 < iVar23) {
          if ((int)(iVar5 * uVar3) < (int)(iVar16 * uVar3)) {
            _bzero(param_1 + (int)(iVar5 * uVar3),(std::uint64_t)(uVar3 * (iVar16 - iVar5) - 1) * 4 + 4);
          }
          if ((int)(iVar23 * uVar3) < (int)(iVar2 * uVar3)) {
            _bzero(param_1 + (int)(iVar23 * uVar3),(std::uint64_t)(uVar3 * (iVar2 - iVar23) - 1) * 4 + 4);
          }
        }
        uVar6 = 0;
      }
    }
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alnoiseb() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371099-371244 @ 001ba690
  // original_name: alnoiseb
  #if 0
  std::uint64_t alnoiseb(std::uint32_t *param_1,int param_2,int param_3,int param_4,int param_5)

  {
    bool bVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    long lVar8;
    std::uint64_t uVar9;
    int iVar10;
    int iVar11;
    std::uint32_t uVar12;
    int iVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    int iVar16;
    int iVar17;
    long lVar18;
    int iVar19;
    int iVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    byte *pbVar23;
    
    iVar3 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar3 = param_3 + 0x1f;
    }
    iVar3 = iVar3 >> 5;
    uVar12 = iVar3 * param_2;
    if ((int)uVar12 < 1) {
      uVar15 = 0;
    }
    else {
      uVar14 = 0;
      do {
        uVar15 = uVar14;
        if (param_1[uVar14] != 0) break;
        uVar14 = uVar14 + 1;
        uVar15 = (std::uint64_t)uVar12;
      } while (uVar12 != uVar14);
    }
    iVar5 = iVar3 * 4;
    lVar18 = (long)(int)uVar12;
    iVar6 = 0;
    if (iVar3 != 0) {
      iVar6 = (int)uVar15 / iVar3;
    }
    do {
      uVar12 = uVar12 - 1;
      if (lVar18 < 1) break;
      lVar8 = lVar18 + -1;
      lVar18 = lVar18 + -1;
    } while (param_1[lVar8] == 0);
    iVar16 = 0;
    if (iVar3 != 0) {
      iVar16 = (int)uVar12 / iVar3;
    }
    if (iVar16 < iVar6) {
      uVar9 = 0xffffffff;
    }
    else {
      iVar2 = iVar16 + 1;
      iVar17 = iVar2;
      if (param_3 < 1) {
        iVar13 = 0;
        do {
          iVar13 = iVar13 + 1;
          if (param_4 <= iVar13) {
            iVar17 = iVar16;
          }
          bVar1 = iVar6 < iVar16;
          iVar16 = iVar16 + -1;
        } while (bVar1);
      }
      else {
        iVar13 = 0;
        iVar10 = 0;
        lVar18 = 0;
        iVar19 = 0;
        iVar7 = iVar2 * iVar5 + -1;
        iVar4 = iVar5;
        if (iVar5 < 2) {
          iVar4 = 1;
        }
        uVar15 = (std::uint64_t)(iVar4 - 1U) + 1;
        uVar14 = uVar15 & 0x1fffffffe;
        do {
          iVar11 = (int)lVar18;
          lVar18 = (long)iVar11;
          iVar20 = 0;
          uVar21 = 0;
          if (iVar4 - 1U == 0) {
  LAB_001ba7fc:
            lVar18 = -lVar18;
            do {
              iVar20 = iVar20 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)
                                            [*(byte *)((long)param_1 + lVar18 + iVar7)];
              uVar12 = (int)uVar21 + 1;
              uVar21 = (std::uint64_t)uVar12;
              lVar18 = lVar18 + -1;
            } while ((int)uVar12 < iVar5);
            lVar18 = -lVar18;
            if (iVar20 == 0) goto LAB_001ba77c;
  LAB_001ba824:
            iVar19 = iVar20 + iVar19;
            if (param_5 < iVar19) break;
            iVar10 = 0;
          }
          else {
            lVar18 = lVar18 + uVar14;
            pbVar23 = (byte *)((long)param_1 + ((long)iVar7 - (long)iVar11));
            uVar22 = uVar14;
            do {
              iVar20 = iVar20 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar23];
              uVar12 = (int)uVar21 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar23[-1]];
              uVar21 = (std::uint64_t)uVar12;
              pbVar23 = pbVar23 + -2;
              uVar22 = uVar22 - 2;
            } while (uVar22 != 0);
            iVar20 = uVar12 + iVar20;
            uVar21 = uVar14;
            if (uVar15 != uVar14) goto LAB_001ba7fc;
            if (iVar20 != 0) goto LAB_001ba824;
  LAB_001ba77c:
            iVar10 = iVar10 + 1;
            iVar13 = iVar13 + 1;
            if (param_4 <= iVar10) {
              iVar19 = 0;
              iVar17 = iVar16;
            }
          }
          bVar1 = iVar6 < iVar16;
          iVar16 = iVar16 + -1;
        } while (bVar1);
      }
      if ((((iVar2 - iVar17) - iVar13) * 4 <= iVar17 - iVar6) && (iVar17 * iVar3 < iVar2 * iVar3)) {
        _bzero(param_1 + iVar17 * iVar3,(std::uint64_t)(iVar3 * (iVar2 - iVar17) - 1) * 4 + 4);
      }
      uVar9 = 0;
    }
    return uVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool allight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371253-371292 @ 001ba8b0
  // original_name: allight
  #if 0
  bool allight(std::uint32_t *param_1,int param_2,int param_3)

  {
    std::uint32_t uVar1;
    bool bVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    byte *pbVar6;
    
    bVar2 = false;
    if ((2 < param_2) && (2 < param_3)) {
      if (param_2 < 0xc) {
        return true;
      }
      iVar3 = param_3 + 0x3e;
      if (-1 < param_3 + 0x1f) {
        iVar3 = param_3 + 0x1f;
      }
      uVar1 = param_2 * (iVar3 >> 5) * 4;
      if ((int)uVar1 < 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar4 = 0;
        uVar5 = (std::uint64_t)uVar1;
        pbVar6 = (byte *)((long)param_1 + 1);
        do {
          iVar3 = iVar3 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar6[-1]];
          iVar4 = iVar4 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar6];
          uVar5 = uVar5 - 2;
          pbVar6 = pbVar6 + 2;
        } while (uVar5 != 0);
        iVar3 = (iVar4 + iVar3) * 2;
      }
      bVar2 = iVar3 <= param_3 * param_2;
    }
    return bVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t alblurre() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371301-371461 @ 001ba954
  // original_name: alblurre
  #if 0
  std::uint64_t alblurre(std::uint32_t *param_1,std::uint32_t *param_2,int param_3,int param_4)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    int iVar4;
    std::uint32_t uVar5;
    std::uint32_t *puVar6;
    long lVar7;
    int iVar8;
    std::uint32_t *puVar9;
    long lVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    int iVar13;
    long lVar14;
    
    if (param_4 < 0x21) {
      uVar5 = *param_1;
      uVar2 = -1 << (std::uint64_t)(-param_4 & 0x1f);
      *param_2 = (uVar5 | uVar5 << 1 | uVar5 >> 1 | param_1[1] << 1 | param_1[1] >> 1) & uVar2;
      uVar5 = param_1[1];
      uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | *param_1 << 1 | *param_1 >> 1;
      if (2 < param_3) {
        puVar9 = param_1 + 2;
        lVar10 = (std::uint64_t)(param_3 - 1) - 1;
        puVar6 = param_2;
        do {
          puVar6 = puVar6 + 1;
          *puVar6 = (uVar5 | *puVar9 << 1 | *puVar9 >> 1) & uVar2;
          uVar5 = *puVar9;
          uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | puVar9[-1] << 1 | puVar9[-1] >> 1;
          puVar9 = puVar9 + 1;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        param_2[param_3 - 1] = uVar5 & uVar2;
        return 0;
      }
      param_2[1] = uVar5 & uVar2;
      return 0;
    }
    uVar5 = param_4 + 0x3e;
    if (-1 < (int)(param_4 + 0x1fU)) {
      uVar5 = param_4 + 0x1fU;
    }
    iVar1 = (int)uVar5 >> 5;
    iVar4 = iVar1 + -1;
    uVar3 = -1 << (std::uint64_t)(-(param_4 & 0x1fU) & 0x1f);
    lVar10 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x25;
    uVar5 = *param_1;
    uVar2 = param_1[iVar1];
    uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | uVar2 << 1 | uVar2 >> 1;
    *param_2 = uVar5;
    *param_2 = uVar5 | ((param_1 + iVar1)[1] | param_1[1]) >> 0x1f;
    iVar8 = 1;
    uVar12 = 1;
    do {
      uVar5 = param_1[uVar12];
      puVar9 = param_1 + uVar12 + lVar10;
      uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | *puVar9 << 1 | *puVar9 >> 1;
      param_2[uVar12] = uVar5;
      uVar5 = uVar5 | (puVar9[-1] | (param_1 + uVar12)[-1]) << 0x1f;
      param_2[uVar12] = uVar5;
      if (iVar8 < iVar4) {
        uVar5 = uVar5 | (puVar9[1] | param_1[uVar12 + 1]) >> 0x1f;
      }
      else {
        uVar5 = uVar5 & uVar3;
      }
      uVar11 = uVar12 + 1;
      param_2[uVar12] = uVar5;
      iVar8 = iVar8 + 1;
      uVar12 = uVar11;
    } while (iVar8 < iVar1);
    if (2 < param_3) {
      if (param_4 < 1) {
        return 0;
      }
      iVar8 = 1;
      do {
        lVar14 = (long)(int)uVar11;
        uVar12 = -(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar11 & 0xffffffff) << 2;
        uVar5 = *(std::uint32_t *)((long)param_1 + uVar12);
        uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | param_1[lVar14 - lVar10] << 1 |
                param_1[lVar14 - lVar10] >> 1 | param_1[lVar14 + lVar10] << 1 |
                param_1[lVar14 + lVar10] >> 1;
        *(std::uint32_t *)((long)param_2 + uVar12) = uVar5;
        if (param_4 < 0x21) {
          param_2[lVar14] = uVar5 & uVar3;
          if (param_4 < 0x21) goto LAB_001baafc;
  LAB_001bab94:
          iVar13 = 1;
          uVar12 = lVar14 + 1;
          do {
            uVar5 = param_1[uVar12];
            puVar9 = param_1 + (uVar12 - lVar10);
            puVar6 = param_1 + uVar12 + lVar10;
            uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | *puVar9 << 1 | *puVar9 >> 1 | *puVar6 << 1 |
                    *puVar6 >> 1;
            param_2[uVar12] = uVar5;
            uVar5 = uVar5 | (puVar9[-1] | (param_1 + uVar12)[-1] | puVar6[-1]) << 0x1f;
            param_2[uVar12] = uVar5;
            if (iVar13 < iVar4) {
              uVar5 = uVar5 | (puVar9[1] | param_1[uVar12 + 1] | puVar6[1]) >> 0x1f;
            }
            else {
              uVar5 = uVar5 & uVar3;
            }
            uVar11 = uVar12 + 1;
            param_2[uVar12] = uVar5;
            iVar13 = iVar13 + 1;
            uVar12 = uVar11;
          } while (iVar13 < iVar1);
        }
        else {
          param_2[lVar14] =
               uVar5 | (param_1[(lVar14 - lVar10) + 1] | param_1[lVar14 + 1] |
                       param_1[lVar14 + lVar10 + 1]) >> 0x1f;
          if (0x20 < param_4) goto LAB_001bab94;
  LAB_001baafc:
          uVar11 = lVar14 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != param_3 + -1);
    }
    if (0 < param_4) {
      lVar14 = (long)(int)uVar11;
      uVar12 = -(uVar11 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar11 & 0xffffffff) << 2;
      uVar5 = *(std::uint32_t *)((long)param_1 + uVar12);
      uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | param_1[lVar14 - lVar10] << 1 |
              param_1[lVar14 - lVar10] >> 1;
      *(std::uint32_t *)((long)param_2 + uVar12) = uVar5;
      if (param_4 < 0x21) {
        param_2[lVar14] = uVar5 & uVar3;
      }
      else {
        param_2[lVar14] = uVar5 | (param_1[(lVar14 - lVar10) + 1] | param_1[lVar14 + 1]) >> 0x1f;
        iVar8 = 1;
        do {
          lVar7 = lVar14 + 1;
          uVar5 = param_1[lVar7];
          puVar9 = param_1 + (lVar7 - lVar10);
          uVar5 = uVar5 | uVar5 << 1 | uVar5 >> 1 | *puVar9 << 1 | *puVar9 >> 1;
          param_2[lVar7] = uVar5;
          uVar5 = uVar5 | (puVar9[-1] | (param_1 + lVar7)[-1]) << 0x1f;
          param_2[lVar7] = uVar5;
          if (iVar8 < iVar4) {
            uVar5 = uVar5 | (puVar9[1] | param_1[lVar14 + 2]) >> 0x1f;
          }
          else {
            uVar5 = uVar5 & uVar3;
          }
          param_2[lVar7] = uVar5;
          iVar8 = iVar8 + 1;
          lVar14 = lVar7;
        } while (iVar8 < iVar1);
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t althickn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371470-371516 @ 001bad50
  // original_name: althickn
  #if 0
  std::uint64_t althickn(std::uint32_t *param_1,std::uint32_t *param_2,int param_3,int param_4,int *param_5)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    long lVar6;
    byte *pbVar7;
    byte *pbVar8;
    
    iVar1 = param_4 + 0x3e;
    if (-1 < param_4 + 0x1f) {
      iVar1 = param_4 + 0x1f;
    }
    iVar1 = param_3 * (iVar1 >> 5) * 4;
    if (0 < iVar1) {
      iVar2 = 0;
      iVar3 = 0;
      iVar4 = 0;
      iVar5 = 0;
      lVar6 = (std::uint64_t)(iVar1 - 1) + 1;
      pbVar7 = (byte *)((long)param_2 + 1);
      pbVar8 = (byte *)((long)param_1 + 1);
      do {
        iVar4 = iVar4 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar8[-1]];
        iVar5 = iVar5 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar8];
        iVar2 = iVar2 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar7[-1] & pbVar8[-1]];
        iVar3 = iVar3 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar7 & *pbVar8];
        lVar6 = lVar6 + -2;
        pbVar7 = pbVar7 + 2;
        pbVar8 = pbVar8 + 2;
      } while (lVar6 != 0);
      iVar1 = (iVar5 + iVar4) - (iVar3 + iVar2);
      if (0 < iVar1) {
        iVar4 = 0;
        if (iVar1 != 0) {
          iVar4 = ((iVar3 + iVar2) * 0x100) / iVar1;
        }
        *param_5 = iVar4;
        return 0;
      }
    }
    *param_5 = 0;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void alredwid() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371525-371754 @ 001bae24
  // original_name: alredwid
  #if 0
  void alredwid(std::uint32_t *param_1,int param_2,int param_3,int *param_4,int *param_5)

  {
    bool bVar1;
    std::uint32_t *puVar2;
    std::uint64_t uVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint32_t uVar9;
    std::uint64_t uVar10;
    std::uint32_t uVar11;
    int iVar12;
    long lVar13;
    std::uint64_t uVar14;
    std::uint64_t *puVar15;
    long lVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    int iStack_d4;
    int iStack_d0;
    int iStack_cc;
    std::uint32_t local_c8 [2];
    std::uint64_t auStack_c0 [15];
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar4 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar4 = param_3 + 0x1f;
    }
    uVar9 = iVar4 >> 5;
    if (0 < param_3) {
      uVar11 = uVar9;
      if ((int)uVar9 < 2) {
        uVar11 = 1;
      }
      _bzero(local_c8,(std::uint64_t)uVar11 << 2);
    }
    if (param_2 < 1) {
  LAB_001baf5c:
      if (param_3 < 1) goto LAB_001bafac;
      lVar13 = 0;
      while (uVar11 = local_c8[lVar13], -1 < (int)uVar11) {
        uVar8 = 0;
        do {
          uVar7 = uVar8;
          uVar11 = uVar11 << 1;
          uVar8 = uVar7 + 1;
          if ((int)uVar11 < 0) break;
        } while (uVar7 < 0x1f);
        if ((uVar7 < 0x1f) || (lVar13 = lVar13 + 1, (int)uVar9 <= lVar13)) goto LAB_001bafc0;
      }
      uVar8 = 0;
  LAB_001bafc0:
      *param_4 = uVar8 + (int)lVar13 * 0x20;
      uVar5 = (long)(int)(uVar9 - 1);
      do {
        uVar9 = local_c8[uVar5];
        if ((uVar9 & 1) != 0) {
          iVar4 = 0x1f;
          goto LAB_001bb01c;
        }
        iVar4 = -0x1f;
        do {
          iVar12 = iVar4;
          if (iVar12 == 0) break;
          uVar9 = uVar9 >> 1;
          iVar4 = iVar12 + 1;
        } while (uVar9 == (uVar9 & 0x7ffffffe));
        if (iVar12 != 0) {
          iVar4 = -(iVar12 + 1);
          goto LAB_001bb01c;
        }
        uVar6 = uVar5 - 1;
        bVar1 = 0 < (long)uVar5;
        uVar5 = uVar6;
      } while (bVar1);
      iVar4 = -1;
    }
    else {
      if (0 < param_3) {
        lVar13 = 0;
        iVar4 = 0;
        uVar6 = (std::uint64_t)(int)uVar9;
        uVar5 = uVar6;
        if ((long)uVar6 < 2) {
          uVar5 = 1;
        }
        uVar10 = uVar5 & 0x7ffffffffffffff8;
        do {
          iVar12 = (int)lVar13;
          if (uVar5 < 8) {
            uVar14 = 0;
            lVar16 = (long)iVar12;
  LAB_001baf30:
            do {
              lVar13 = lVar16 + 1;
              local_c8[uVar14] = local_c8[uVar14] | param_1[lVar16];
              uVar14 = uVar14 + 1;
              lVar16 = lVar13;
            } while ((long)uVar14 < (long)uVar6);
          }
          else {
            lVar13 = (long)iVar12 + uVar10;
            puVar2 = param_1 + (long)iVar12 + 4;
            uVar14 = uVar10;
            puVar15 = auStack_c0 + 1;
            do {
              uVar17 = *(std::uint64_t *)(puVar2 + -2);
              uVar3 = *(std::uint64_t *)(puVar2 + -4);
              uVar19 = *(std::uint64_t *)(puVar2 + 2);
              uVar18 = *(std::uint64_t *)puVar2;
              uVar21 = puVar15[-1];
              uVar20 = puVar15[-2];
              uVar23 = puVar15[1];
              uVar22 = *puVar15;
              puVar15[-1] = CONCAT17((byte)((std::uint64_t)uVar21 >> 0x38) | (byte)((std::uint64_t)uVar17 >> 0x38),
                                     CONCAT16((byte)((std::uint64_t)uVar21 >> 0x30) |
                                              (byte)((std::uint64_t)uVar17 >> 0x30),
                                              CONCAT15((byte)((std::uint64_t)uVar21 >> 0x28) |
                                                       (byte)((std::uint64_t)uVar17 >> 0x28),
                                                       CONCAT14((byte)((std::uint64_t)uVar21 >> 0x20) |
                                                                (byte)((std::uint64_t)uVar17 >> 0x20),
                                                                CONCAT13((byte)((std::uint64_t)uVar21 >> 0x18)
                                                                         | (byte)((std::uint64_t)uVar17 >>
                                                                                 0x18),
                                                                         CONCAT12((byte)((std::uint64_t)uVar21
                                                                                        >> 0x10) |
                                                                                  (byte)((std::uint64_t)uVar17
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar21 >> 8) | (byte)((std::uint64_t)uVar17 >> 8),
                                                    (byte)uVar21 | (byte)uVar17)))))));
              puVar15[-2] = CONCAT17((byte)((std::uint64_t)uVar20 >> 0x38) | (byte)((std::uint64_t)uVar3 >> 0x38),
                                     CONCAT16((byte)((std::uint64_t)uVar20 >> 0x30) |
                                              (byte)((std::uint64_t)uVar3 >> 0x30),
                                              CONCAT15((byte)((std::uint64_t)uVar20 >> 0x28) |
                                                       (byte)((std::uint64_t)uVar3 >> 0x28),
                                                       CONCAT14((byte)((std::uint64_t)uVar20 >> 0x20) |
                                                                (byte)((std::uint64_t)uVar3 >> 0x20),
                                                                CONCAT13((byte)((std::uint64_t)uVar20 >> 0x18)
                                                                         | (byte)((std::uint64_t)uVar3 >> 0x18
                                                                                 ),
                                                                         CONCAT12((byte)((std::uint64_t)uVar20
                                                                                        >> 0x10) |
                                                                                  (byte)((std::uint64_t)uVar3
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar20 >> 8) | (byte)((std::uint64_t)uVar3 >> 8),
                                                    (byte)uVar20 | (byte)uVar3)))))));
              puVar15[1] = CONCAT17((byte)((std::uint64_t)uVar23 >> 0x38) | (byte)((std::uint64_t)uVar19 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar23 >> 0x30) |
                                             (byte)((std::uint64_t)uVar19 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar23 >> 0x28) |
                                                      (byte)((std::uint64_t)uVar19 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar23 >> 0x20) |
                                                               (byte)((std::uint64_t)uVar19 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar23 >> 0x18)
                                                                        | (byte)((std::uint64_t)uVar19 >> 0x18
                                                                                ),
                                                                        CONCAT12((byte)((std::uint64_t)uVar23
                                                                                       >> 0x10) |
                                                                                 (byte)((std::uint64_t)uVar19
                                                                                       >> 0x10),
                                                                                 CONCAT11((byte)((
                                                    std::uint64_t)uVar23 >> 8) | (byte)((std::uint64_t)uVar19 >> 8),
                                                    (byte)uVar23 | (byte)uVar19)))))));
              *puVar15 = CONCAT17((byte)((std::uint64_t)uVar22 >> 0x38) | (byte)((std::uint64_t)uVar18 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar22 >> 0x30) |
                                           (byte)((std::uint64_t)uVar18 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar22 >> 0x28) |
                                                    (byte)((std::uint64_t)uVar18 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar22 >> 0x20) |
                                                             (byte)((std::uint64_t)uVar18 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar22 >> 0x18) |
                                                                      (byte)((std::uint64_t)uVar18 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar22 >>
                                                                                     0x10) |
                                                                               (byte)((std::uint64_t)uVar18 >>
                                                                                     0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar22 >> 8) | (byte)((std::uint64_t)uVar18 >> 8),
                                                    (byte)uVar22 | (byte)uVar18)))))));
              puVar15 = puVar15 + 4;
              puVar2 = puVar2 + 8;
              uVar14 = uVar14 - 8;
            } while (uVar14 != 0);
            uVar14 = uVar10;
            lVar16 = lVar13;
            if (uVar5 != uVar10) goto LAB_001baf30;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != param_2);
        goto LAB_001baf5c;
      }
  LAB_001bafac:
      iVar4 = 0;
      *param_4 = 0;
      uVar5 = (std::uint64_t)(uVar9 - 1);
    }
  LAB_001bb01c:
    iVar4 = ((int)uVar5 << 5 | 1U) + iVar4;
    *param_5 = iVar4;
    iVar12 = param_3;
    if (iVar4 != param_3 || *param_4 != 0) {
      puVar2 = (std::uint32_t *)nnsegmt3(*param_4,iVar4,param_1,param_2,param_3,param_1,&iStack_cc,&iStack_d0,
                                &iStack_d4);
      if (puVar2 != param_1) {
        uVar3 = 0xffffffff;
        goto LAB_001bb084;
      }
      iVar12 = *param_5;
    }
    uVar3 = 0;
    *param_5 = param_3 - iVar12;
  LAB_001bb084:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t alblackn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371763-371787 @ 001bb0b8
  // original_name: alblackn
  #if 0
  std::uint64_t alblackn(std::uint32_t *param_1,int param_2,int param_3,int *param_4)

  {
    std::uint32_t uVar1;
    int iVar2;
    std::uint64_t uVar3;
    
    iVar2 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar2 = param_3 + 0x1f;
    }
    uVar1 = param_2 * (iVar2 >> 5) * 4;
    *param_4 = 0;
    if (0 < (int)uVar1) {
      iVar2 = 0;
      uVar3 = (std::uint64_t)uVar1;
      do {
        iVar2 = iVar2 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(byte)*param_1];
        *param_4 = iVar2;
        uVar3 = uVar3 - 1;
        param_1 = (std::uint32_t *)((long)param_1 + 1);
      } while (uVar3 != 0);
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alscale() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371796-371964 @ 001bb110
  // original_name: alscale
  #if 0
  std::uint64_t alscale(std::uint32_t *param_1,int param_2,int param_3,std::uint32_t *param_4)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    byte *pbVar4;
    std::uint32_t uVar5;
    int iVar6;
    int iVar7;
    std::uint32_t uVar8;
    int iVar9;
    std::uint32_t uVar10;
    bool bVar11;
    int iVar12;
    std::uint32_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint32_t *puVar16;
    std::uint64_t uVar17;
    long lVar18;
    int iVar19;
    long lVar20;
    std::uint64_t uVar21;
    long lVar22;
    std::uint64_t uVar23;
    long lVar24;
    
    iVar6 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar6 = param_3 + 0x1f;
    }
    iVar6 = iVar6 >> 5;
    iVar1 = param_2 + 2;
    if (-1 < param_2 + 1) {
      iVar1 = param_2 + 1;
    }
    iVar2 = param_3 + 2;
    if (-1 < param_3 + 1) {
      iVar2 = param_3 + 1;
    }
    iVar3 = (iVar2 >> 1) + 0x1f;
    iVar2 = (iVar2 >> 1) + 0x3e;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar2 = iVar2 >> 5;
    uVar10 = iVar2 * 2;
    if (0 < param_3) {
      uVar8 = uVar10;
      if ((int)uVar10 < 2) {
        uVar8 = 1;
      }
      _bzero(param_4,(std::uint64_t)uVar8 << 2);
    }
    iVar3 = iVar6 * param_2;
    if (0 < iVar3) {
      uVar8 = iVar2 * 4 + iVar6 * -2;
      if ((int)uVar8 < 1) {
        iVar19 = 0;
        lVar18 = 0;
        iVar12 = 0;
        do {
          uVar8 = param_1[(long)(iVar6 * 2) + (long)(iVar19 + iVar6)] |
                  param_1[(long)(iVar6 * 2) + (long)iVar19];
          pbVar4 = (byte *)((long)param_4 + (long)(int)lVar18 + (long)(int)uVar10 * 4);
          *pbVar4 = (&v_ubx_halfscale)[(std::uint64_t)(uVar8 >> 0x10) & 0xff] |
                    (&v_ubx_halfscale)[uVar8 >> 0x18] << 4;
          lVar18 = (long)(int)lVar18 + 2;
          pbVar4[1] = (&v_ubx_halfscale)[(std::uint64_t)uVar8 & 0xff] |
                      (&v_ubx_halfscale)[(std::uint64_t)(uVar8 >> 8) & 0xff] << 4;
          bVar11 = iVar12 + 1 != iVar6;
          iVar7 = iVar6;
          if (bVar11) {
            iVar7 = 0;
          }
          iVar9 = 0;
          if (bVar11) {
            iVar9 = iVar12 + 1;
          }
          iVar19 = iVar19 + iVar7 + 1;
          iVar12 = iVar9;
        } while (iVar19 < iVar3);
      }
      else {
        iVar19 = 0;
        lVar18 = 0;
        iVar12 = 0;
        uVar5 = uVar8 & 0xfffffffc;
        do {
          uVar13 = param_1[(long)(iVar6 * 2) + (long)(iVar19 + iVar6)] |
                   param_1[(long)(iVar6 * 2) + (long)iVar19];
          pbVar4 = (byte *)((long)param_4 + (long)(int)lVar18 + (long)(int)uVar10 * 4);
          *pbVar4 = (&v_ubx_halfscale)[(std::uint64_t)(uVar13 >> 0x10) & 0xff] |
                    (&v_ubx_halfscale)[uVar13 >> 0x18] << 4;
          lVar18 = (long)(int)lVar18 + 2;
          pbVar4[1] = (&v_ubx_halfscale)[(std::uint64_t)uVar13 & 0xff] |
                      (&v_ubx_halfscale)[(std::uint64_t)(uVar13 >> 8) & 0xff] << 4;
          iVar19 = iVar19 + 1;
          iVar12 = iVar12 + 1;
          if (iVar12 == iVar6) {
            lVar18 = (long)(int)lVar18;
            _bzero((void *)((long)param_4 + lVar18 + (long)(int)uVar10 * 4),(std::uint64_t)(uVar8 - 2) + 2);
            if (uVar8 < 4) {
              uVar13 = 0;
  LAB_001bb2e0:
              iVar12 = uVar8 - uVar13;
              do {
                lVar18 = lVar18 + 1;
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
            else {
              lVar20 = 0;
              lVar22 = 0;
              lVar24 = 0;
              uVar13 = uVar5;
              do {
                lVar18 = lVar18 + 1;
                lVar24 = lVar24 + 1;
                lVar20 = lVar20 + 1;
                lVar22 = lVar22 + 1;
                uVar13 = uVar13 - 4;
              } while (uVar13 != 0);
              lVar18 = lVar20 + lVar18 + lVar22 + lVar24;
              uVar13 = uVar5;
              if (uVar8 != uVar5) goto LAB_001bb2e0;
            }
            iVar12 = 0;
            iVar19 = iVar19 + iVar6;
          }
        } while (iVar19 < iVar3);
      }
    }
    uVar8 = iVar2 * (iVar1 >> 1);
    if (0 < (int)uVar8) {
      uVar14 = (std::uint64_t)uVar8;
      if (uVar8 < 4) {
        uVar15 = 0;
      }
      else {
        uVar15 = uVar14 & 0xfffffffc;
        puVar16 = param_4 + (long)(int)uVar10 + 2;
        uVar17 = uVar15;
        do {
          uVar21 = NEON_rev32(*(std::uint64_t *)(puVar16 + -2),1);
          uVar23 = NEON_rev32(*(std::uint64_t *)puVar16,1);
          *(std::uint64_t *)(puVar16 + -2) = uVar21;
          *(std::uint64_t *)puVar16 = uVar23;
          puVar16 = puVar16 + 4;
          uVar17 = uVar17 - 4;
        } while (uVar17 != 0);
        if (uVar15 == uVar14) goto LAB_001bb3f4;
      }
      lVar18 = uVar14 - uVar15;
      puVar16 = param_4 + uVar15 + (long)(int)uVar10;
      do {
        uVar5 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
        *puVar16 = uVar5 >> 0x10 | uVar5 << 0x10;
        lVar18 = lVar18 + -1;
        puVar16 = puVar16 + 1;
      } while (lVar18 != 0);
    }
  LAB_001bb3f4:
    if ((int)uVar8 < iVar2 * ((iVar1 >> 1) + 2)) {
      _bzero(param_4 + (long)(int)uVar10 + (long)(int)uVar8,(std::uint64_t)(uVar10 - 2) * 4 + 8);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void alstrip1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:371973-373097 @ 001bb440
  // original_name: alstrip1
  #if 0
  void alstrip1(std::uint32_t *param_1,int param_2,int param_3,std::uint32_t *param_4)

  {
    std::uint32_t uVar1;
    bool bVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    std::uint32_t *puVar6;
    long lVar7;
    std::uint32_t *puVar8;
    int iVar9;
    std::uint32_t uVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t *puVar14;
    std::uint32_t *puVar15;
    long lVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    int iVar19;
    byte bVar21;
    int iVar20;
    int iVar22;
    std::uint64_t uVar23;
    byte bVar26;
    std::uint64_t uVar24;
    int iVar25;
    int iVar27;
    std::uint64_t uVar28;
    byte bVar30;
    int iVar29;
    int iVar31;
    std::uint64_t uVar32;
    std::uint64_t uVar33;
    byte bVar36;
    std::uint64_t uVar34;
    int iVar35;
    std::uint32_t uVar37;
    std::uint64_t uVar38;
    std::uint64_t uVar39;
    std::uint64_t uVar40;
    std::uint64_t uVar41;
    byte bVar44;
    byte bVar45;
    std::uint64_t uVar42;
    std::uint64_t uVar43;
    byte bVar48;
    byte bVar49;
    std::uint64_t uVar46;
    std::uint64_t uVar47;
    std::uint32_t uVar50;
    std::uint32_t uVar51;
    std::uint32_t uVar52;
    std::uint32_t uVar53;
    std::uint32_t uVar54;
    std::uint32_t uVar55;
    std::uint32_t uVar56;
    std::uint32_t uVar57;
    std::uint32_t local_474;
    std::uint32_t local_470 [2];
    std::uint64_t uStack_468;
    std::uint8_t auStack_45c [1004];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar9 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar9 = param_3 + 0x1f;
    }
    uVar3 = 0xffffffff;
    if ((param_2 < 1) || (param_3 < 1)) goto LAB_001bbd58;
    uVar1 = iVar9 >> 5;
    uVar18 = (std::uint64_t)uVar1;
    uVar10 = (std::uint32_t)param_2 >> 3;
    if (uVar10 < 4) {
      uVar10 = 3;
    }
    if (param_3 < 0x21) {
      uVar17 = (std::uint64_t)(std::uint32_t)param_2;
      if ((std::uint32_t)param_2 < 8) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar17 & 0xfffffff8;
        puVar11 = (std::uint64_t *)(param_1 + 4);
        puVar5 = (std::uint64_t *)&stack0xfffffffffffffba0;
        uVar12 = uVar4;
        do {
          uVar23 = puVar11[-1];
          uVar13 = puVar11[-2];
          uVar33 = puVar11[1];
          uVar28 = *puVar11;
          uVar37 = (std::uint32_t)(uVar13 >> 1) & 0x7fffffff;
          uVar50 = (std::uint32_t)(uVar13 >> 0x21);
          uVar51 = (std::uint32_t)(uVar23 >> 1) & 0x7fffffff;
          uVar52 = (std::uint32_t)(uVar23 >> 0x21);
          uVar53 = (std::uint32_t)(uVar28 >> 1) & 0x7fffffff;
          uVar54 = (std::uint32_t)(uVar28 >> 0x21);
          uVar55 = (std::uint32_t)(uVar33 >> 1) & 0x7fffffff;
          uVar56 = (std::uint32_t)(uVar33 >> 0x21);
          bVar21 = (byte)(uVar13 >> 0x38);
          bVar26 = (byte)(uVar23 >> 0x38);
          bVar30 = (byte)(uVar28 >> 0x38);
          bVar36 = (byte)(uVar33 >> 0x38);
          puVar5[-1] = CONCAT17(bVar26 >> 1 | bVar26,
                                CONCAT16((byte)(uVar52 >> 0x10) | (byte)(uVar23 >> 0x30),
                                         CONCAT15((byte)(uVar52 >> 8) | (byte)(uVar23 >> 0x28),
                                                  CONCAT14((byte)uVar52 | (byte)(uVar23 >> 0x20),
                                                           CONCAT13((byte)(uVar51 >> 0x18) |
                                                                    (byte)(uVar23 >> 0x18),
                                                                    CONCAT12((byte)(uVar51 >> 0x10) |
                                                                             (byte)(uVar23 >> 0x10),
                                                                             CONCAT11((byte)(uVar51 >>
                                                                                            8) |
                                                                                      (byte)(uVar23 >>
                                                                                            8),(byte)
                                                    uVar51 | (byte)uVar23)))))));
          puVar5[-2] = CONCAT17(bVar21 >> 1 | bVar21,
                                CONCAT16((byte)(uVar50 >> 0x10) | (byte)(uVar13 >> 0x30),
                                         CONCAT15((byte)(uVar50 >> 8) | (byte)(uVar13 >> 0x28),
                                                  CONCAT14((byte)uVar50 | (byte)(uVar13 >> 0x20),
                                                           CONCAT13((byte)(uVar37 >> 0x18) |
                                                                    (byte)(uVar13 >> 0x18),
                                                                    CONCAT12((byte)(uVar37 >> 0x10) |
                                                                             (byte)(uVar13 >> 0x10),
                                                                             CONCAT11((byte)(uVar37 >>
                                                                                            8) |
                                                                                      (byte)(uVar13 >>
                                                                                            8),(byte)
                                                    uVar37 | (byte)uVar13)))))));
          puVar5[1] = CONCAT17(bVar36 >> 1 | bVar36,
                               CONCAT16((byte)(uVar56 >> 0x10) | (byte)(uVar33 >> 0x30),
                                        CONCAT15((byte)(uVar56 >> 8) | (byte)(uVar33 >> 0x28),
                                                 CONCAT14((byte)uVar56 | (byte)(uVar33 >> 0x20),
                                                          CONCAT13((byte)(uVar55 >> 0x18) |
                                                                   (byte)(uVar33 >> 0x18),
                                                                   CONCAT12((byte)(uVar55 >> 0x10) |
                                                                            (byte)(uVar33 >> 0x10),
                                                                            CONCAT11((byte)(uVar55 >>
                                                                                           8) |
                                                                                     (byte)(uVar33 >>
                                                                                           8),(byte)
                                                    uVar55 | (byte)uVar33)))))));
          *puVar5 = CONCAT17(bVar30 >> 1 | bVar30,
                             CONCAT16((byte)(uVar54 >> 0x10) | (byte)(uVar28 >> 0x30),
                                      CONCAT15((byte)(uVar54 >> 8) | (byte)(uVar28 >> 0x28),
                                               CONCAT14((byte)uVar54 | (byte)(uVar28 >> 0x20),
                                                        CONCAT13((byte)(uVar53 >> 0x18) |
                                                                 (byte)(uVar28 >> 0x18),
                                                                 CONCAT12((byte)(uVar53 >> 0x10) |
                                                                          (byte)(uVar28 >> 0x10),
                                                                          CONCAT11((byte)(uVar53 >> 8)
                                                                                   | (byte)(uVar28 >>
                                                                                           8),
                                                                                   (byte)uVar53 |
                                                                                   (byte)uVar28)))))))
          ;
          puVar11 = puVar11 + 4;
          puVar5 = puVar5 + 4;
          uVar12 = uVar12 - 8;
        } while (uVar12 != 0);
        if (uVar4 == uVar17) goto LAB_001bb668;
      }
      lVar7 = uVar17 - uVar4;
      puVar6 = local_470 + uVar4;
      puVar8 = param_1 + uVar4;
      do {
        *puVar6 = *puVar8 | *puVar8 >> 1;
        lVar7 = lVar7 + -1;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar17 = 0;
      iVar9 = 0;
      uVar37 = uVar1 - 3;
      uVar12 = (std::uint64_t)uVar37 + 1 & 0x1fffffff8;
      do {
        uVar4 = -(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffffff) << 2;
        uVar51 = *(std::uint32_t *)((long)param_1 + uVar4);
        *(std::uint32_t *)((long)local_470 + uVar4) = uVar51 | uVar51 >> 1;
        uVar50 = (int)uVar17 + 1;
        uVar4 = (std::uint64_t)(int)uVar50;
        uVar17 = -(std::uint64_t)(uVar50 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar50 << 2;
        uVar52 = *(std::uint32_t *)((long)param_1 + uVar17);
        *(std::uint32_t *)((long)local_470 + uVar17) = uVar52 | uVar52 >> 1 | uVar51 << 0x1f;
        uVar17 = uVar4 + 1;
        if (0x40 < param_3) {
          uVar13 = uVar17;
          uVar51 = 2;
          if ((6 < uVar37) && ((int)uVar50 <= (int)(uVar50 + uVar37))) {
            uVar17 = uVar17 + uVar12;
            lVar7 = uVar4 << 0x20;
            puVar6 = param_1 + uVar4 + 5;
            puVar5 = (std::uint64_t *)(auStack_45c + uVar4 * 4);
            uVar13 = uVar12;
            do {
              puVar14 = (std::uint64_t *)((long)param_1 + (lVar7 >> 0x1e));
              uVar3 = *puVar14;
              uVar32 = puVar14[3];
              uVar24 = puVar14[2];
              uVar38 = *(std::uint64_t *)(puVar6 + -2);
              uVar34 = *(std::uint64_t *)(puVar6 + -4);
              uVar40 = *(std::uint64_t *)(puVar6 + 2);
              uVar39 = *(std::uint64_t *)puVar6;
              uVar50 = (std::uint32_t)uVar34 >> 1;
              uVar51 = (std::uint32_t)((std::uint64_t)uVar34 >> 0x21);
              uVar52 = (std::uint32_t)uVar38 >> 1;
              uVar53 = (std::uint32_t)((std::uint64_t)uVar38 >> 0x21);
              uVar54 = (std::uint32_t)uVar39 >> 1;
              uVar55 = (std::uint32_t)((std::uint64_t)uVar39 >> 0x21);
              uVar56 = (std::uint32_t)uVar40 >> 1;
              uVar57 = (std::uint32_t)((std::uint64_t)uVar40 >> 0x21);
              bVar21 = (byte)((std::uint64_t)uVar34 >> 0x18);
              bVar26 = (byte)((std::uint64_t)uVar34 >> 0x38);
              bVar30 = (byte)((std::uint64_t)uVar38 >> 0x18);
              bVar36 = (byte)((std::uint64_t)uVar38 >> 0x38);
              bVar44 = (byte)((std::uint64_t)uVar39 >> 0x18);
              bVar45 = (byte)((std::uint64_t)uVar39 >> 0x38);
              bVar48 = (byte)((std::uint64_t)uVar40 >> 0x18);
              bVar49 = (byte)((std::uint64_t)uVar40 >> 0x38);
              puVar5[-1] = CONCAT17(bVar36 >> 1 | bVar36 |
                                    (byte)((std::uint32_t)((int)((std::uint64_t)puVar14[1] >> 0x20) << 0x1f) >> 0x18),
                                    CONCAT16((byte)(uVar53 >> 0x10) | (byte)((std::uint64_t)uVar38 >> 0x30),
                                             CONCAT15((byte)(uVar53 >> 8) |
                                                      (byte)((std::uint64_t)uVar38 >> 0x28),
                                                      CONCAT14((byte)uVar53 |
                                                               (byte)((std::uint64_t)uVar38 >> 0x20),
                                                               CONCAT13(bVar30 >> 1 | bVar30 |
                                                                        (byte)((std::uint32_t)((int)puVar14[1]
                                                                                     << 0x1f) >> 0x18)
                                                                        ,CONCAT12((byte)(uVar52 >>
                                                                                        0x10) |
                                                                                  (byte)((std::uint64_t)uVar38
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)(
                                                    uVar52 >> 8) | (byte)((std::uint64_t)uVar38 >> 8),
                                                    (byte)uVar52 | (byte)uVar38)))))));
              puVar5[-2] = CONCAT17(bVar26 >> 1 | bVar26 |
                                    (byte)((std::uint32_t)((int)((std::uint64_t)uVar3 >> 0x20) << 0x1f) >> 0x18),
                                    CONCAT16((byte)(uVar51 >> 0x10) | (byte)((std::uint64_t)uVar34 >> 0x30),
                                             CONCAT15((byte)(uVar51 >> 8) |
                                                      (byte)((std::uint64_t)uVar34 >> 0x28),
                                                      CONCAT14((byte)uVar51 |
                                                               (byte)((std::uint64_t)uVar34 >> 0x20),
                                                               CONCAT13(bVar21 >> 1 | bVar21 |
                                                                        (byte)((std::uint32_t)((int)uVar3 <<
                                                                                     0x1f) >> 0x18),
                                                                        CONCAT12((byte)(uVar50 >> 0x10
                                                                                       ) | (byte)((
                                                    std::uint64_t)uVar34 >> 0x10),
                                                    CONCAT11((byte)(uVar50 >> 8) |
                                                             (byte)((std::uint64_t)uVar34 >> 8),
                                                             (byte)uVar50 | (byte)uVar34)))))));
              puVar5[1] = CONCAT17(bVar49 >> 1 | bVar49 |
                                   (byte)((std::uint32_t)((int)((std::uint64_t)uVar32 >> 0x20) << 0x1f) >> 0x18),
                                   CONCAT16((byte)(uVar57 >> 0x10) | (byte)((std::uint64_t)uVar40 >> 0x30),
                                            CONCAT15((byte)(uVar57 >> 8) |
                                                     (byte)((std::uint64_t)uVar40 >> 0x28),
                                                     CONCAT14((byte)uVar57 |
                                                              (byte)((std::uint64_t)uVar40 >> 0x20),
                                                              CONCAT13(bVar48 >> 1 | bVar48 |
                                                                       (byte)((std::uint32_t)((int)uVar32 <<
                                                                                    0x1f) >> 0x18),
                                                                       CONCAT12((byte)(uVar56 >> 0x10)
                                                                                | (byte)((std::uint64_t)uVar40
                                                                                        >> 0x10),
                                                                                CONCAT11((byte)(uVar56
                                                                                               >> 8) |
                                                                                         (byte)((std::uint64_t
                                                    )uVar40 >> 8),(byte)uVar56 | (byte)uVar40)))))));
              *puVar5 = CONCAT17(bVar45 >> 1 | bVar45 |
                                 (byte)((std::uint32_t)((int)((std::uint64_t)uVar24 >> 0x20) << 0x1f) >> 0x18),
                                 CONCAT16((byte)(uVar55 >> 0x10) | (byte)((std::uint64_t)uVar39 >> 0x30),
                                          CONCAT15((byte)(uVar55 >> 8) | (byte)((std::uint64_t)uVar39 >> 0x28)
                                                   ,CONCAT14((byte)uVar55 |
                                                             (byte)((std::uint64_t)uVar39 >> 0x20),
                                                             CONCAT13(bVar44 >> 1 | bVar44 |
                                                                      (byte)((std::uint32_t)((int)uVar24 <<
                                                                                   0x1f) >> 0x18),
                                                                      CONCAT12((byte)(uVar54 >> 0x10)
                                                                               | (byte)((std::uint64_t)uVar39
                                                                                       >> 0x10),
                                                                               CONCAT11((byte)(uVar54 
                                                    >> 8) | (byte)((std::uint64_t)uVar39 >> 8),
                                                    (byte)uVar54 | (byte)uVar39)))))));
              lVar7 = lVar7 + 0x800000000;
              puVar6 = puVar6 + 8;
              puVar5 = puVar5 + 4;
              uVar13 = uVar13 - 8;
            } while (uVar13 != 0);
            uVar4 = uVar12 + uVar4;
            uVar13 = uVar17;
            uVar51 = (std::uint32_t)uVar12 | 2;
            if ((std::uint64_t)uVar37 + 1 == uVar12) goto LAB_001bb4e8;
          }
          do {
            local_470[uVar13] =
                 param_1[uVar13] | param_1[uVar13] >> 1 |
                 *(int *)((long)param_1 +
                         (-(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar4 & 0xffffffff) << 2)) <<
                 0x1f;
            uVar51 = uVar51 + 1;
            uVar17 = uVar13 + 1;
            uVar4 = uVar13;
            uVar13 = uVar17;
          } while ((int)uVar51 < (int)uVar1);
        }
  LAB_001bb4e8:
        iVar9 = iVar9 + 1;
      } while (iVar9 != param_2);
    }
  LAB_001bb668:
    iVar9 = param_2 + -1;
    if (0 < param_2) {
      if (param_3 < 0x21) {
        uVar17 = (std::uint64_t)(std::uint32_t)param_2;
        if (((std::uint32_t)param_2 < 8) || ((param_4 < param_1 + uVar17 && (param_1 < param_4 + uVar17)))) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar17 & 0xfffffff8;
          puVar6 = param_1 + 4;
          puVar5 = (std::uint64_t *)&stack0xfffffffffffffba0;
          puVar8 = param_4 + 4;
          uVar4 = uVar12;
          do {
            iVar19 = (int)*(std::uint64_t *)(puVar6 + -4) << 1;
            iVar20 = (int)((std::uint64_t)*(std::uint64_t *)(puVar6 + -4) >> 0x20) << 1;
            iVar22 = (int)*(std::uint64_t *)(puVar6 + -2) << 1;
            iVar25 = (int)((std::uint64_t)*(std::uint64_t *)(puVar6 + -2) >> 0x20) << 1;
            iVar27 = (int)*(std::uint64_t *)puVar6 << 1;
            iVar29 = (int)((std::uint64_t)*(std::uint64_t *)puVar6 >> 0x20) << 1;
            iVar31 = (int)*(std::uint64_t *)(puVar6 + 2) << 1;
            iVar35 = (int)((std::uint64_t)*(std::uint64_t *)(puVar6 + 2) >> 0x20) << 1;
            uVar24 = puVar5[-1];
            uVar3 = puVar5[-2];
            uVar34 = puVar5[1];
            uVar32 = *puVar5;
            uVar3 = CONCAT17((byte)((std::uint64_t)uVar3 >> 0x38) | (byte)((std::uint32_t)iVar20 >> 0x18),
                             CONCAT16((byte)((std::uint64_t)uVar3 >> 0x30) | (byte)((std::uint32_t)iVar20 >> 0x10),
                                      CONCAT15((byte)((std::uint64_t)uVar3 >> 0x28) |
                                               (byte)((std::uint32_t)iVar20 >> 8),
                                               CONCAT14((byte)((std::uint64_t)uVar3 >> 0x20) | (byte)iVar20,
                                                        CONCAT13((byte)((std::uint64_t)uVar3 >> 0x18) |
                                                                 (byte)((std::uint32_t)iVar19 >> 0x18),
                                                                 CONCAT12((byte)((std::uint64_t)uVar3 >> 0x10)
                                                                          | (byte)((std::uint32_t)iVar19 >>
                                                                                  0x10),
                                                                          CONCAT11((byte)((std::uint64_t)uVar3
                                                                                         >> 8) |
                                                                                   (byte)((std::uint32_t)iVar19
                                                                                         >> 8),
                                                                                   (byte)uVar3 |
                                                                                   (byte)iVar19)))))))
            ;
            uVar24 = CONCAT17((byte)((std::uint64_t)uVar24 >> 0x38) | (byte)((std::uint32_t)iVar25 >> 0x18),
                              CONCAT16((byte)((std::uint64_t)uVar24 >> 0x30) | (byte)((std::uint32_t)iVar25 >> 0x10),
                                       CONCAT15((byte)((std::uint64_t)uVar24 >> 0x28) |
                                                (byte)((std::uint32_t)iVar25 >> 8),
                                                CONCAT14((byte)((std::uint64_t)uVar24 >> 0x20) | (byte)iVar25,
                                                         CONCAT13((byte)((std::uint64_t)uVar24 >> 0x18) |
                                                                  (byte)((std::uint32_t)iVar22 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar24 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint32_t)iVar22 >> 0x10
                                                                                 ),CONCAT11((byte)((
                                                    std::uint64_t)uVar24 >> 8) | (byte)((std::uint32_t)iVar22 >> 8),
                                                    (byte)uVar24 | (byte)iVar22)))))));
            uVar32 = CONCAT17((byte)((std::uint64_t)uVar32 >> 0x38) | (byte)((std::uint32_t)iVar29 >> 0x18),
                              CONCAT16((byte)((std::uint64_t)uVar32 >> 0x30) | (byte)((std::uint32_t)iVar29 >> 0x10),
                                       CONCAT15((byte)((std::uint64_t)uVar32 >> 0x28) |
                                                (byte)((std::uint32_t)iVar29 >> 8),
                                                CONCAT14((byte)((std::uint64_t)uVar32 >> 0x20) | (byte)iVar29,
                                                         CONCAT13((byte)((std::uint64_t)uVar32 >> 0x18) |
                                                                  (byte)((std::uint32_t)iVar27 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar32 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint32_t)iVar27 >> 0x10
                                                                                 ),CONCAT11((byte)((
                                                    std::uint64_t)uVar32 >> 8) | (byte)((std::uint32_t)iVar27 >> 8),
                                                    (byte)uVar32 | (byte)iVar27)))))));
            uVar34 = CONCAT17((byte)((std::uint64_t)uVar34 >> 0x38) | (byte)((std::uint32_t)iVar35 >> 0x18),
                              CONCAT16((byte)((std::uint64_t)uVar34 >> 0x30) | (byte)((std::uint32_t)iVar35 >> 0x10),
                                       CONCAT15((byte)((std::uint64_t)uVar34 >> 0x28) |
                                                (byte)((std::uint32_t)iVar35 >> 8),
                                                CONCAT14((byte)((std::uint64_t)uVar34 >> 0x20) | (byte)iVar35,
                                                         CONCAT13((byte)((std::uint64_t)uVar34 >> 0x18) |
                                                                  (byte)((std::uint32_t)iVar31 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar34 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint32_t)iVar31 >> 0x10
                                                                                 ),CONCAT11((byte)((
                                                    std::uint64_t)uVar34 >> 8) | (byte)((std::uint32_t)iVar31 >> 8),
                                                    (byte)uVar34 | (byte)iVar31)))))));
            puVar5[-1] = uVar24;
            puVar5[-2] = uVar3;
            puVar5[1] = uVar34;
            *puVar5 = uVar32;
            *(std::uint64_t *)(puVar8 + -2) = uVar24;
            *(std::uint64_t *)(puVar8 + -4) = uVar3;
            *(std::uint64_t *)(puVar8 + 2) = uVar34;
            *(std::uint64_t *)puVar8 = uVar32;
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 4;
            puVar8 = puVar8 + 8;
            uVar4 = uVar4 - 8;
          } while (uVar4 != 0);
          if (uVar12 == uVar17) goto LAB_001bb774;
        }
        lVar7 = uVar17 - uVar12;
        puVar6 = param_4 + uVar12;
        puVar8 = local_470 + uVar12;
        puVar15 = param_1 + uVar12;
        do {
          uVar37 = *puVar8 | *puVar15 << 1;
          *puVar8 = uVar37;
          *puVar6 = uVar37;
          lVar7 = lVar7 + -1;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar7 != 0);
      }
      else {
        uVar17 = 0;
        iVar19 = 0;
        do {
          lVar7 = 0;
          uVar37 = *(int *)((long)param_1 +
                           (-(uVar17 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffffff) << 2))
                   << 1;
          lVar16 = (long)(int)uVar17;
          do {
            uVar37 = uVar37 | param_1[lVar16 + lVar7 + 1] >> 0x1f | local_470[lVar16 + lVar7];
            local_470[lVar16 + lVar7] = uVar37;
            param_4[lVar16 + lVar7] = uVar37;
            uVar37 = param_1[lVar16 + lVar7 + 1] << 1;
            lVar7 = lVar7 + 1;
          } while ((int)lVar7 < (int)(uVar1 - 1));
          uVar50 = local_470[lVar16 + lVar7];
          local_470[lVar16 + lVar7] = uVar50 | uVar37;
          param_4[lVar16 + lVar7] = uVar50 | uVar37;
          uVar17 = lVar16 + lVar7 + 1;
          iVar19 = iVar19 + 1;
        } while (iVar19 != param_2);
      }
    }
  LAB_001bb774:
    local_474 = param_2;
    if (uVar10 != 0) {
      uVar37 = 0;
      uVar50 = uVar1;
      if ((int)uVar1 < 2) {
        uVar50 = 1;
      }
      uVar17 = (std::uint64_t)(uVar50 - 1) + 1;
      uVar12 = uVar17 & 0x1fffffff8;
      do {
        if (param_2 < 2) {
          uVar4 = 0;
  LAB_001bb8ac:
          if (0 < param_3) {
            _bzero((void *)((long)local_470 + ((long)(uVar4 << 0x20) >> 0x1e)),(std::uint64_t)uVar50 << 2);
            param_2 = local_474;
          }
        }
        else if (0 < param_3) {
          iVar19 = 0;
          uVar13 = 0;
          do {
            iVar20 = (int)uVar13;
            uVar4 = (std::uint64_t)iVar20;
            if (uVar50 - 1 < 7) {
              uVar13 = 0;
  LAB_001bb880:
              do {
                local_470[uVar4] = local_470[uVar4] & local_470[(long)(int)uVar1 + uVar4];
                uVar4 = uVar4 + 1;
                uVar51 = (int)uVar13 + 1;
                uVar13 = (std::uint64_t)uVar51;
              } while ((int)uVar51 < (int)uVar1);
            }
            else {
              uVar13 = -(uVar13 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar13 & 0xffffffff) << 2;
              lVar7 = (long)(int)uVar1 + (long)iVar20;
              if ((std::uint32_t *)((long)local_470 + uVar13) < local_470 + uVar17 + lVar7 &&
                  local_470 + lVar7 < (std::uint32_t *)((long)local_470 + uVar13 + uVar17 * 4)) {
                uVar13 = 0;
                goto LAB_001bb880;
              }
              uVar4 = uVar4 + uVar12;
              puVar14 = (std::uint64_t *)(auStack_45c + ((long)(int)uVar1 + (long)iVar20) * 4 + -4);
              puVar5 = (std::uint64_t *)(auStack_45c + (long)iVar20 * 4 + -4);
              uVar13 = uVar12;
              do {
                uVar24 = puVar14[-1];
                uVar3 = puVar14[-2];
                uVar34 = puVar14[1];
                uVar32 = *puVar14;
                uVar39 = puVar5[-1];
                uVar38 = puVar5[-2];
                uVar41 = puVar5[1];
                uVar40 = *puVar5;
                puVar5[-1] = CONCAT17((byte)((std::uint64_t)uVar39 >> 0x38) & (byte)((std::uint64_t)uVar24 >> 0x38),
                                      CONCAT16((byte)((std::uint64_t)uVar39 >> 0x30) &
                                               (byte)((std::uint64_t)uVar24 >> 0x30),
                                               CONCAT15((byte)((std::uint64_t)uVar39 >> 0x28) &
                                                        (byte)((std::uint64_t)uVar24 >> 0x28),
                                                        CONCAT14((byte)((std::uint64_t)uVar39 >> 0x20) &
                                                                 (byte)((std::uint64_t)uVar24 >> 0x20),
                                                                 CONCAT13((byte)((std::uint64_t)uVar39 >> 0x18
                                                                                ) & (byte)((std::uint64_t)
                                                    uVar24 >> 0x18),
                                                    CONCAT12((byte)((std::uint64_t)uVar39 >> 0x10) &
                                                             (byte)((std::uint64_t)uVar24 >> 0x10),
                                                             CONCAT11((byte)((std::uint64_t)uVar39 >> 8) &
                                                                      (byte)((std::uint64_t)uVar24 >> 8),
                                                                      (byte)uVar39 & (byte)uVar24)))))
                                              ));
                puVar5[-2] = CONCAT17((byte)((std::uint64_t)uVar38 >> 0x38) & (byte)((std::uint64_t)uVar3 >> 0x38),
                                      CONCAT16((byte)((std::uint64_t)uVar38 >> 0x30) &
                                               (byte)((std::uint64_t)uVar3 >> 0x30),
                                               CONCAT15((byte)((std::uint64_t)uVar38 >> 0x28) &
                                                        (byte)((std::uint64_t)uVar3 >> 0x28),
                                                        CONCAT14((byte)((std::uint64_t)uVar38 >> 0x20) &
                                                                 (byte)((std::uint64_t)uVar3 >> 0x20),
                                                                 CONCAT13((byte)((std::uint64_t)uVar38 >> 0x18
                                                                                ) & (byte)((std::uint64_t)
                                                    uVar3 >> 0x18),
                                                    CONCAT12((byte)((std::uint64_t)uVar38 >> 0x10) &
                                                             (byte)((std::uint64_t)uVar3 >> 0x10),
                                                             CONCAT11((byte)((std::uint64_t)uVar38 >> 8) &
                                                                      (byte)((std::uint64_t)uVar3 >> 8),
                                                                      (byte)uVar38 & (byte)uVar3))))))
                                     );
                puVar5[1] = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & (byte)((std::uint64_t)uVar34 >> 0x38),
                                     CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) &
                                              (byte)((std::uint64_t)uVar34 >> 0x30),
                                              CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) &
                                                       (byte)((std::uint64_t)uVar34 >> 0x28),
                                                       CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) &
                                                                (byte)((std::uint64_t)uVar34 >> 0x20),
                                                                CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18)
                                                                         & (byte)((std::uint64_t)uVar34 >>
                                                                                 0x18),
                                                                         CONCAT12((byte)((std::uint64_t)uVar41
                                                                                        >> 0x10) &
                                                                                  (byte)((std::uint64_t)uVar34
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar41 >> 8) & (byte)((std::uint64_t)uVar34 >> 8),
                                                    (byte)uVar41 & (byte)uVar34)))))));
                *puVar5 = CONCAT17((byte)((std::uint64_t)uVar40 >> 0x38) & (byte)((std::uint64_t)uVar32 >> 0x38),
                                   CONCAT16((byte)((std::uint64_t)uVar40 >> 0x30) &
                                            (byte)((std::uint64_t)uVar32 >> 0x30),
                                            CONCAT15((byte)((std::uint64_t)uVar40 >> 0x28) &
                                                     (byte)((std::uint64_t)uVar32 >> 0x28),
                                                     CONCAT14((byte)((std::uint64_t)uVar40 >> 0x20) &
                                                              (byte)((std::uint64_t)uVar32 >> 0x20),
                                                              CONCAT13((byte)((std::uint64_t)uVar40 >> 0x18) &
                                                                       (byte)((std::uint64_t)uVar32 >> 0x18),
                                                                       CONCAT12((byte)((std::uint64_t)uVar40
                                                                                      >> 0x10) &
                                                                                (byte)((std::uint64_t)uVar32
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((std::uint64_t
                                                    )uVar40 >> 8) & (byte)((std::uint64_t)uVar32 >> 8),
                                                    (byte)uVar40 & (byte)uVar32)))))));
                puVar14 = puVar14 + 4;
                puVar5 = puVar5 + 4;
                uVar13 = uVar13 - 8;
              } while (uVar13 != 0);
              uVar13 = uVar12;
              if (uVar17 != uVar12) goto LAB_001bb880;
            }
            iVar19 = iVar19 + 1;
            uVar13 = uVar4;
          } while (iVar19 != iVar9);
          goto LAB_001bb8ac;
        }
        uVar37 = uVar37 + 1;
      } while (uVar37 < uVar10);
    }
    bVar2 = 1 < param_2 && 0 < param_3;
    if (bVar2) {
      uVar37 = uVar1;
      if ((int)uVar1 < 2) {
        uVar37 = 1;
      }
      uVar17 = (std::uint64_t)(uVar37 - 1) + 1;
      uVar12 = uVar17 & 0x1fffffff8;
      uVar50 = 1;
      do {
        uVar4 = (std::uint64_t)(int)uVar18;
        if (uVar37 - 1 < 7) {
          uVar18 = uVar4;
          uVar4 = 0;
  LAB_001bb998:
          do {
            local_470[uVar18] =
                 local_470[uVar18] & (param_4[(4 - (long)(int)uVar1) + (uVar18 - 4)] ^ 0xffffffff);
            uVar18 = uVar18 + 1;
            uVar51 = (int)uVar4 + 1;
            uVar4 = (std::uint64_t)uVar51;
          } while ((int)uVar51 < (int)uVar1);
        }
        else {
          uVar18 = uVar12 + uVar4;
          puVar6 = param_4 + (4 - (long)(int)uVar1) + uVar4;
          puVar5 = (std::uint64_t *)(auStack_45c + uVar4 * 4 + -4);
          uVar4 = uVar12;
          do {
            uVar24 = *(std::uint64_t *)(puVar6 + -2);
            uVar3 = *(std::uint64_t *)(puVar6 + -4);
            uVar34 = *(std::uint64_t *)(puVar6 + 2);
            uVar32 = *(std::uint64_t *)puVar6;
            uVar39 = puVar5[-1];
            uVar38 = puVar5[-2];
            uVar41 = puVar5[1];
            uVar40 = *puVar5;
            puVar5[-1] = CONCAT17((byte)((std::uint64_t)uVar39 >> 0x38) & ~(byte)((std::uint64_t)uVar24 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar39 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar24 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar39 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar24 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar39 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar24 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar39 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar24 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar39 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar24
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar39 >> 8) & ~(byte)((std::uint64_t)uVar24 >> 8),
                                                    (byte)uVar39 & ~(byte)uVar24)))))));
            puVar5[-2] = CONCAT17((byte)((std::uint64_t)uVar38 >> 0x38) & ~(byte)((std::uint64_t)uVar3 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar38 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar3 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar38 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar3 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar38 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar3 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar38 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar3 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar38 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar3 >>
                                                                                      0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar38 >> 8) & ~(byte)((std::uint64_t)uVar3 >> 8),
                                                    (byte)uVar38 & ~(byte)uVar3)))))));
            puVar5[1] = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & ~(byte)((std::uint64_t)uVar34 >> 0x38),
                                 CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) &
                                          ~(byte)((std::uint64_t)uVar34 >> 0x30),
                                          CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) &
                                                   ~(byte)((std::uint64_t)uVar34 >> 0x28),
                                                   CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) &
                                                            ~(byte)((std::uint64_t)uVar34 >> 0x20),
                                                            CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) &
                                                                     ~(byte)((std::uint64_t)uVar34 >> 0x18),
                                                                     CONCAT12((byte)((std::uint64_t)uVar41 >>
                                                                                    0x10) &
                                                                              ~(byte)((std::uint64_t)uVar34 >>
                                                                                     0x10),
                                                                              CONCAT11((byte)((std::uint64_t)
                                                    uVar41 >> 8) & ~(byte)((std::uint64_t)uVar34 >> 8),
                                                    (byte)uVar41 & ~(byte)uVar34)))))));
            *puVar5 = CONCAT17((byte)((std::uint64_t)uVar40 >> 0x38) & ~(byte)((std::uint64_t)uVar32 >> 0x38),
                               CONCAT16((byte)((std::uint64_t)uVar40 >> 0x30) & ~(byte)((std::uint64_t)uVar32 >> 0x30)
                                        ,CONCAT15((byte)((std::uint64_t)uVar40 >> 0x28) &
                                                  ~(byte)((std::uint64_t)uVar32 >> 0x28),
                                                  CONCAT14((byte)((std::uint64_t)uVar40 >> 0x20) &
                                                           ~(byte)((std::uint64_t)uVar32 >> 0x20),
                                                           CONCAT13((byte)((std::uint64_t)uVar40 >> 0x18) &
                                                                    ~(byte)((std::uint64_t)uVar32 >> 0x18),
                                                                    CONCAT12((byte)((std::uint64_t)uVar40 >>
                                                                                   0x10) &
                                                                             ~(byte)((std::uint64_t)uVar32 >>
                                                                                    0x10),
                                                                             CONCAT11((byte)((std::uint64_t)
                                                    uVar40 >> 8) & ~(byte)((std::uint64_t)uVar32 >> 8),
                                                    (byte)uVar40 & ~(byte)uVar32)))))));
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 4;
            uVar4 = uVar4 - 8;
          } while (uVar4 != 0);
          uVar4 = uVar12;
          if (uVar17 != uVar12) goto LAB_001bb998;
        }
        uVar50 = uVar50 + 1;
      } while (uVar50 != param_2);
    }
    if (0 < param_2 && 0 < param_3) {
      lVar7 = 0;
      uVar37 = 0;
      uVar50 = uVar1;
      if ((int)uVar1 < 2) {
        uVar50 = 1;
      }
      uVar18 = (std::uint64_t)(uVar50 - 1) + 1;
      uVar17 = uVar18 & 0x1fffffff8;
      do {
        lVar16 = (long)(int)lVar7;
        if (uVar50 - 1 < 7) {
          lVar7 = lVar16;
          uVar12 = 0;
  LAB_001bba74:
          do {
            uVar51 = param_4[lVar7] & (local_470[lVar7] ^ 0xffffffff);
            local_470[lVar7] = uVar51;
            param_4[lVar7] = uVar51;
            lVar7 = lVar7 + 1;
            uVar51 = (int)uVar12 + 1;
            uVar12 = (std::uint64_t)uVar51;
          } while ((int)uVar51 < (int)uVar1);
        }
        else {
          lVar7 = lVar16 + uVar17;
          puVar6 = param_4 + lVar16 + 4;
          puVar5 = (std::uint64_t *)(auStack_45c + lVar16 * 4 + -4);
          uVar12 = uVar17;
          do {
            uVar24 = *(std::uint64_t *)(puVar6 + -2);
            uVar3 = *(std::uint64_t *)(puVar6 + -4);
            uVar34 = *(std::uint64_t *)(puVar6 + 2);
            uVar32 = *(std::uint64_t *)puVar6;
            uVar39 = puVar5[-1];
            uVar38 = puVar5[-2];
            uVar41 = puVar5[1];
            uVar40 = *puVar5;
            uVar3 = CONCAT17((byte)((std::uint64_t)uVar3 >> 0x38) & ~(byte)((std::uint64_t)uVar38 >> 0x38),
                             CONCAT16((byte)((std::uint64_t)uVar3 >> 0x30) & ~(byte)((std::uint64_t)uVar38 >> 0x30),
                                      CONCAT15((byte)((std::uint64_t)uVar3 >> 0x28) &
                                               ~(byte)((std::uint64_t)uVar38 >> 0x28),
                                               CONCAT14((byte)((std::uint64_t)uVar3 >> 0x20) &
                                                        ~(byte)((std::uint64_t)uVar38 >> 0x20),
                                                        CONCAT13((byte)((std::uint64_t)uVar3 >> 0x18) &
                                                                 ~(byte)((std::uint64_t)uVar38 >> 0x18),
                                                                 CONCAT12((byte)((std::uint64_t)uVar3 >> 0x10)
                                                                          & ~(byte)((std::uint64_t)uVar38 >>
                                                                                   0x10),
                                                                          CONCAT11((byte)((std::uint64_t)uVar3
                                                                                         >> 8) &
                                                                                   ~(byte)((std::uint64_t)
                                                    uVar38 >> 8),(byte)uVar3 & ~(byte)uVar38)))))));
            uVar24 = CONCAT17((byte)((std::uint64_t)uVar24 >> 0x38) & ~(byte)((std::uint64_t)uVar39 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar24 >> 0x30) & ~(byte)((std::uint64_t)uVar39 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar24 >> 0x28) &
                                                ~(byte)((std::uint64_t)uVar39 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar24 >> 0x20) &
                                                         ~(byte)((std::uint64_t)uVar39 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar24 >> 0x18) &
                                                                  ~(byte)((std::uint64_t)uVar39 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar24 >>
                                                                                 0x10) &
                                                                           ~(byte)((std::uint64_t)uVar39 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar24 >> 8) & ~(byte)((std::uint64_t)uVar39 >> 8),
                                                    (byte)uVar24 & ~(byte)uVar39)))))));
            uVar32 = CONCAT17((byte)((std::uint64_t)uVar32 >> 0x38) & ~(byte)((std::uint64_t)uVar40 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar32 >> 0x30) & ~(byte)((std::uint64_t)uVar40 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar32 >> 0x28) &
                                                ~(byte)((std::uint64_t)uVar40 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar32 >> 0x20) &
                                                         ~(byte)((std::uint64_t)uVar40 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar32 >> 0x18) &
                                                                  ~(byte)((std::uint64_t)uVar40 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar32 >>
                                                                                 0x10) &
                                                                           ~(byte)((std::uint64_t)uVar40 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar32 >> 8) & ~(byte)((std::uint64_t)uVar40 >> 8),
                                                    (byte)uVar32 & ~(byte)uVar40)))))));
            uVar34 = CONCAT17((byte)((std::uint64_t)uVar34 >> 0x38) & ~(byte)((std::uint64_t)uVar41 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar34 >> 0x30) & ~(byte)((std::uint64_t)uVar41 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar34 >> 0x28) &
                                                ~(byte)((std::uint64_t)uVar41 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar34 >> 0x20) &
                                                         ~(byte)((std::uint64_t)uVar41 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar34 >> 0x18) &
                                                                  ~(byte)((std::uint64_t)uVar41 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar34 >>
                                                                                 0x10) &
                                                                           ~(byte)((std::uint64_t)uVar41 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar34 >> 8) & ~(byte)((std::uint64_t)uVar41 >> 8),
                                                    (byte)uVar34 & ~(byte)uVar41)))))));
            puVar5[-1] = uVar24;
            puVar5[-2] = uVar3;
            puVar5[1] = uVar34;
            *puVar5 = uVar32;
            *(std::uint64_t *)(puVar6 + -2) = uVar24;
            *(std::uint64_t *)(puVar6 + -4) = uVar3;
            *(std::uint64_t *)(puVar6 + 2) = uVar34;
            *(std::uint64_t *)puVar6 = uVar32;
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 4;
            uVar12 = uVar12 - 8;
          } while (uVar12 != 0);
          uVar12 = uVar17;
          if (uVar18 != uVar17) goto LAB_001bba74;
        }
        uVar37 = uVar37 + 1;
      } while (uVar37 != param_2);
    }
    uVar37 = param_2;
    if (uVar10 != 0) {
      uVar50 = 0;
      uVar51 = uVar1;
      if ((int)uVar1 < 2) {
        uVar51 = 1;
      }
      do {
        if ((int)uVar37 < 2) {
          uVar52 = 0;
  joined_r0x001bbb60:
          if (0 < param_3) {
            _bzero((void *)((long)local_470 +
                           ((~(std::uint64_t)(uVar51 - 1) + (long)(int)(uVar1 * param_2)) * 4 -
                           ((long)((std::uint64_t)uVar52 << 0x20) >> 0x1e))),(std::uint64_t)uVar51 << 2);
            uVar37 = local_474;
          }
        }
        else if (0 < param_3) {
          iVar9 = 0;
          iVar19 = 0;
          do {
            iVar22 = iVar19;
            iVar20 = 0;
            puVar6 = &local_474 + ((long)(int)(uVar1 * param_2) - (long)iVar22);
            do {
              *puVar6 = *puVar6 & puVar6[-(long)(int)uVar1];
              iVar20 = iVar20 + 1;
              puVar6 = puVar6 + -1;
            } while (iVar20 < (int)uVar1);
            iVar9 = iVar9 + 1;
            iVar19 = iVar22 + iVar20;
          } while (iVar9 != param_2 - 1U);
          uVar52 = iVar20 + iVar22;
          goto joined_r0x001bbb60;
        }
        uVar50 = uVar50 + 1;
      } while (uVar50 < uVar10);
    }
    if (bVar2) {
      lVar7 = 0;
      iVar9 = 0;
      uVar10 = uVar1;
      if ((int)uVar1 < 2) {
        uVar10 = 1;
      }
      uVar18 = (std::uint64_t)(uVar10 - 1) + 1;
      uVar17 = uVar18 & 0x1fffffff8;
      do {
        iVar19 = (int)lVar7;
        lVar7 = (long)iVar19;
        if (uVar10 - 1 < 7) {
          uVar12 = 0;
  LAB_001bbc24:
          do {
            local_470[lVar7] = local_470[lVar7] & (param_4[(int)uVar1 + lVar7] ^ 0xffffffff);
            lVar7 = lVar7 + 1;
            uVar50 = (int)uVar12 + 1;
            uVar12 = (std::uint64_t)uVar50;
          } while ((int)uVar50 < (int)uVar1);
        }
        else {
          lVar7 = lVar7 + uVar17;
          puVar6 = param_4 + (long)(int)uVar1 + (long)iVar19 + 4;
          puVar5 = (std::uint64_t *)(auStack_45c + (long)iVar19 * 4 + -4);
          uVar12 = uVar17;
          do {
            uVar24 = *(std::uint64_t *)(puVar6 + -2);
            uVar3 = *(std::uint64_t *)(puVar6 + -4);
            uVar34 = *(std::uint64_t *)(puVar6 + 2);
            uVar32 = *(std::uint64_t *)puVar6;
            uVar39 = puVar5[-1];
            uVar38 = puVar5[-2];
            uVar41 = puVar5[1];
            uVar40 = *puVar5;
            puVar5[-1] = CONCAT17((byte)((std::uint64_t)uVar39 >> 0x38) & ~(byte)((std::uint64_t)uVar24 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar39 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar24 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar39 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar24 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar39 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar24 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar39 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar24 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar39 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar24
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar39 >> 8) & ~(byte)((std::uint64_t)uVar24 >> 8),
                                                    (byte)uVar39 & ~(byte)uVar24)))))));
            puVar5[-2] = CONCAT17((byte)((std::uint64_t)uVar38 >> 0x38) & ~(byte)((std::uint64_t)uVar3 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar38 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar3 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar38 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar3 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar38 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar3 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar38 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar3 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar38 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar3 >>
                                                                                      0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar38 >> 8) & ~(byte)((std::uint64_t)uVar3 >> 8),
                                                    (byte)uVar38 & ~(byte)uVar3)))))));
            puVar5[1] = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & ~(byte)((std::uint64_t)uVar34 >> 0x38),
                                 CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) &
                                          ~(byte)((std::uint64_t)uVar34 >> 0x30),
                                          CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) &
                                                   ~(byte)((std::uint64_t)uVar34 >> 0x28),
                                                   CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) &
                                                            ~(byte)((std::uint64_t)uVar34 >> 0x20),
                                                            CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) &
                                                                     ~(byte)((std::uint64_t)uVar34 >> 0x18),
                                                                     CONCAT12((byte)((std::uint64_t)uVar41 >>
                                                                                    0x10) &
                                                                              ~(byte)((std::uint64_t)uVar34 >>
                                                                                     0x10),
                                                                              CONCAT11((byte)((std::uint64_t)
                                                    uVar41 >> 8) & ~(byte)((std::uint64_t)uVar34 >> 8),
                                                    (byte)uVar41 & ~(byte)uVar34)))))));
            *puVar5 = CONCAT17((byte)((std::uint64_t)uVar40 >> 0x38) & ~(byte)((std::uint64_t)uVar32 >> 0x38),
                               CONCAT16((byte)((std::uint64_t)uVar40 >> 0x30) & ~(byte)((std::uint64_t)uVar32 >> 0x30)
                                        ,CONCAT15((byte)((std::uint64_t)uVar40 >> 0x28) &
                                                  ~(byte)((std::uint64_t)uVar32 >> 0x28),
                                                  CONCAT14((byte)((std::uint64_t)uVar40 >> 0x20) &
                                                           ~(byte)((std::uint64_t)uVar32 >> 0x20),
                                                           CONCAT13((byte)((std::uint64_t)uVar40 >> 0x18) &
                                                                    ~(byte)((std::uint64_t)uVar32 >> 0x18),
                                                                    CONCAT12((byte)((std::uint64_t)uVar40 >>
                                                                                   0x10) &
                                                                             ~(byte)((std::uint64_t)uVar32 >>
                                                                                    0x10),
                                                                             CONCAT11((byte)((std::uint64_t)
                                                    uVar40 >> 8) & ~(byte)((std::uint64_t)uVar32 >> 8),
                                                    (byte)uVar40 & ~(byte)uVar32)))))));
            puVar6 = puVar6 + 8;
            puVar5 = puVar5 + 4;
            uVar12 = uVar12 - 8;
          } while (uVar12 != 0);
          uVar12 = uVar17;
          if (uVar18 != uVar17) goto LAB_001bbc24;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != param_2 - 1U);
    }
    if (0 < param_2 && 0 < param_3) {
      lVar7 = 0;
      uVar10 = 0;
      uVar50 = uVar1;
      if ((int)uVar1 < 2) {
        uVar50 = 1;
      }
      uVar18 = (std::uint64_t)(uVar50 - 1) + 1;
      uVar17 = uVar18 & 0x1fffffff8;
      do {
        lVar16 = (long)(int)lVar7;
        if (uVar50 - 1 < 7 || param_4 < param_1 + uVar18 && param_1 < param_4 + uVar18) {
          uVar12 = 0;
          lVar7 = lVar16;
  LAB_001bbd24:
          do {
            param_4[lVar7] = param_1[lVar7] & (local_470[lVar7] ^ 0xffffffff) & param_4[lVar7];
            lVar7 = lVar7 + 1;
            uVar51 = (int)uVar12 + 1;
            uVar12 = (std::uint64_t)uVar51;
          } while ((int)uVar51 < (int)uVar1);
        }
        else {
          lVar7 = lVar16 + uVar17;
          puVar6 = param_1 + lVar16 + 4;
          puVar8 = param_4 + lVar16 + 4;
          puVar5 = (std::uint64_t *)(auStack_45c + lVar16 * 4 + -4);
          uVar12 = uVar17;
          do {
            uVar24 = *(std::uint64_t *)(puVar6 + -2);
            uVar3 = *(std::uint64_t *)(puVar6 + -4);
            uVar34 = *(std::uint64_t *)(puVar6 + 2);
            uVar32 = *(std::uint64_t *)puVar6;
            uVar40 = puVar5[-1];
            uVar38 = puVar5[-2];
            uVar46 = puVar5[1];
            uVar42 = *puVar5;
            uVar41 = *(std::uint64_t *)(puVar8 + -2);
            uVar39 = *(std::uint64_t *)(puVar8 + -4);
            uVar47 = *(std::uint64_t *)(puVar8 + 2);
            uVar43 = *(std::uint64_t *)puVar8;
            *(std::uint64_t *)(puVar8 + -2) =
                 CONCAT17((byte)((std::uint64_t)uVar24 >> 0x38) & ~(byte)((std::uint64_t)uVar40 >> 0x38) &
                          (byte)((std::uint64_t)uVar41 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar24 >> 0x30) & ~(byte)((std::uint64_t)uVar40 >> 0x30) &
                                   (byte)((std::uint64_t)uVar41 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar24 >> 0x28) &
                                            ~(byte)((std::uint64_t)uVar40 >> 0x28) &
                                            (byte)((std::uint64_t)uVar41 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar24 >> 0x20) &
                                                     ~(byte)((std::uint64_t)uVar40 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar41 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar24 >> 0x18) &
                                                              ~(byte)((std::uint64_t)uVar40 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar41 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar24 >> 0x10) &
                                                                       ~(byte)((std::uint64_t)uVar40 >> 0x10)
                                                                       & (byte)((std::uint64_t)uVar41 >> 0x10)
                                                                       ,CONCAT11((byte)((std::uint64_t)uVar24
                                                                                       >> 8) &
                                                                                 ~(byte)((std::uint64_t)uVar40
                                                                                        >> 8) &
                                                                                 (byte)((std::uint64_t)uVar41
                                                                                       >> 8),
                                                                                 (byte)uVar24 &
                                                                                 ~(byte)uVar40 &
                                                                                 (byte)uVar41)))))));
            *(std::uint64_t *)(puVar8 + -4) =
                 CONCAT17((byte)((std::uint64_t)uVar3 >> 0x38) & ~(byte)((std::uint64_t)uVar38 >> 0x38) &
                          (byte)((std::uint64_t)uVar39 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar3 >> 0x30) & ~(byte)((std::uint64_t)uVar38 >> 0x30) &
                                   (byte)((std::uint64_t)uVar39 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar3 >> 0x28) &
                                            ~(byte)((std::uint64_t)uVar38 >> 0x28) &
                                            (byte)((std::uint64_t)uVar39 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar3 >> 0x20) &
                                                     ~(byte)((std::uint64_t)uVar38 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar39 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar3 >> 0x18) &
                                                              ~(byte)((std::uint64_t)uVar38 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar39 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar3 >> 0x10) &
                                                                       ~(byte)((std::uint64_t)uVar38 >> 0x10)
                                                                       & (byte)((std::uint64_t)uVar39 >> 0x10)
                                                                       ,CONCAT11((byte)((std::uint64_t)uVar3
                                                                                       >> 8) &
                                                                                 ~(byte)((std::uint64_t)uVar38
                                                                                        >> 8) &
                                                                                 (byte)((std::uint64_t)uVar39
                                                                                       >> 8),
                                                                                 (byte)uVar3 &
                                                                                 ~(byte)uVar38 &
                                                                                 (byte)uVar39)))))));
            *(std::uint64_t *)(puVar8 + 2) =
                 CONCAT17((byte)((std::uint64_t)uVar34 >> 0x38) & ~(byte)((std::uint64_t)uVar46 >> 0x38) &
                          (byte)((std::uint64_t)uVar47 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar34 >> 0x30) & ~(byte)((std::uint64_t)uVar46 >> 0x30) &
                                   (byte)((std::uint64_t)uVar47 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar34 >> 0x28) &
                                            ~(byte)((std::uint64_t)uVar46 >> 0x28) &
                                            (byte)((std::uint64_t)uVar47 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar34 >> 0x20) &
                                                     ~(byte)((std::uint64_t)uVar46 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar47 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar34 >> 0x18) &
                                                              ~(byte)((std::uint64_t)uVar46 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar47 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar34 >> 0x10) &
                                                                       ~(byte)((std::uint64_t)uVar46 >> 0x10)
                                                                       & (byte)((std::uint64_t)uVar47 >> 0x10)
                                                                       ,CONCAT11((byte)((std::uint64_t)uVar34
                                                                                       >> 8) &
                                                                                 ~(byte)((std::uint64_t)uVar46
                                                                                        >> 8) &
                                                                                 (byte)((std::uint64_t)uVar47
                                                                                       >> 8),
                                                                                 (byte)uVar34 &
                                                                                 ~(byte)uVar46 &
                                                                                 (byte)uVar47)))))));
            *(std::uint64_t *)puVar8 =
                 CONCAT17((byte)((std::uint64_t)uVar32 >> 0x38) & ~(byte)((std::uint64_t)uVar42 >> 0x38) &
                          (byte)((std::uint64_t)uVar43 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar32 >> 0x30) & ~(byte)((std::uint64_t)uVar42 >> 0x30) &
                                   (byte)((std::uint64_t)uVar43 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar32 >> 0x28) &
                                            ~(byte)((std::uint64_t)uVar42 >> 0x28) &
                                            (byte)((std::uint64_t)uVar43 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar32 >> 0x20) &
                                                     ~(byte)((std::uint64_t)uVar42 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar43 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar32 >> 0x18) &
                                                              ~(byte)((std::uint64_t)uVar42 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar43 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar32 >> 0x10) &
                                                                       ~(byte)((std::uint64_t)uVar42 >> 0x10)
                                                                       & (byte)((std::uint64_t)uVar43 >> 0x10)
                                                                       ,CONCAT11((byte)((std::uint64_t)uVar32
                                                                                       >> 8) &
                                                                                 ~(byte)((std::uint64_t)uVar42
                                                                                        >> 8) &
                                                                                 (byte)((std::uint64_t)uVar43
                                                                                       >> 8),
                                                                                 (byte)uVar32 &
                                                                                 ~(byte)uVar42 &
                                                                                 (byte)uVar43)))))));
            puVar6 = puVar6 + 8;
            puVar8 = puVar8 + 8;
            puVar5 = puVar5 + 4;
            uVar12 = uVar12 - 8;
          } while (uVar12 != 0);
          uVar12 = uVar17;
          if (uVar18 != uVar17) goto LAB_001bbd24;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar37);
    }
    uVar3 = 0;
  LAB_001bbd58:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t alstrip2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:373106-374063 @ 001bbdec
  // original_name: alstrip2
  #if 0
  std::uint64_t alstrip2(std::uint32_t *param_1,int param_2,int param_3,std::uint32_t *param_4)

  {
    bool bVar1;
    std::uint32_t uVar2;
    std::uint32_t *puVar3;
    std::uint32_t *puVar4;
    std::uint64_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint32_t *puVar10;
    long lVar11;
    std::uint64_t uVar12;
    long lVar13;
    long lVar14;
    std::uint32_t uVar15;
    std::uint32_t uVar16;
    std::uint32_t uVar17;
    std::uint64_t uVar18;
    long lVar19;
    std::uint64_t uVar20;
    std::uint32_t *puVar21;
    std::uint32_t *puVar22;
    byte bVar23;
    byte bVar24;
    byte bVar25;
    byte bVar26;
    byte bVar27;
    byte bVar28;
    byte bVar29;
    byte bVar30;
    byte bVar31;
    byte bVar33;
    byte bVar34;
    byte bVar35;
    byte bVar36;
    byte bVar37;
    byte bVar38;
    std::uint64_t uVar32;
    byte bVar39;
    int iVar40;
    std::uint64_t uVar41;
    std::uint64_t uVar42;
    int iVar43;
    int iVar44;
    std::uint64_t uVar45;
    std::uint64_t uVar46;
    int iVar47;
    int iVar48;
    int iVar49;
    int iVar50;
    int iVar51;
    int iVar52;
    std::uint64_t uVar53;
    int iVar54;
    int iVar55;
    std::uint64_t uVar56;
    int iVar57;
    std::uint64_t local_478;
    std::uint32_t local_470 [2];
    std::uint64_t auStack_468 [127];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar40 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar40 = param_3 + 0x1f;
    }
    uVar7 = 0xffffffff;
    if ((param_2 < 1) || (param_3 < 1)) goto LAB_001bc718;
    iVar40 = iVar40 >> 5;
    iVar43 = param_2;
    if (param_3 <= param_2) {
      iVar43 = param_3;
    }
    iVar44 = iVar43 + 7;
    if (-1 < iVar43) {
      iVar44 = iVar43;
    }
    iVar47 = 3;
    if (0x17 < iVar43) {
      iVar47 = iVar44 >> 3;
    }
    lVar11 = (long)iVar40;
    iVar44 = iVar40 + -1;
    iVar43 = iVar40;
    if (iVar40 < 2) {
      iVar43 = 1;
    }
    uVar2 = iVar43 - 1;
    uVar8 = (std::uint64_t)uVar2;
    uVar9 = uVar8 + 1;
    if (uVar2 < 7) {
      uVar12 = 0;
      uVar6 = uVar12;
  LAB_001bbe94:
      do {
        uVar17 = param_1[uVar12];
        uVar15 = param_1[lVar11 + uVar12];
        local_470[uVar12] = uVar15 | uVar17;
        param_4[uVar12] = uVar15 | uVar17;
        uVar12 = uVar12 + 1;
        uVar17 = (int)uVar6 + 1;
        uVar6 = (std::uint64_t)uVar17;
      } while ((int)uVar17 < iVar40);
    }
    else {
      uVar12 = 0;
      iVar43 = iVar40;
      if (iVar40 < 2) {
        iVar43 = 1;
      }
      uVar20 = (std::uint64_t)(iVar43 - 1);
      uVar6 = uVar12;
      if ((param_4 < param_1 + lVar11 + uVar20 + 1 && param_1 + lVar11 < param_4 + uVar20 + 1) ||
         (param_4 < param_1 + uVar20 + 1 && param_1 < param_4 + uVar20 + 1)) goto LAB_001bbe94;
      uVar12 = uVar9 & 0x1fffffff8;
      puVar3 = param_1 + 4;
      puVar4 = param_4 + 4;
      puVar5 = auStack_468 + 1;
      uVar6 = uVar12;
      do {
        uVar32 = *(std::uint64_t *)(puVar3 + -2);
        uVar7 = *(std::uint64_t *)(puVar3 + -4);
        uVar42 = *(std::uint64_t *)(puVar3 + 2);
        uVar41 = *(std::uint64_t *)puVar3;
        puVar10 = puVar3 + lVar11;
        uVar46 = *(std::uint64_t *)(puVar10 + -2);
        uVar45 = *(std::uint64_t *)(puVar10 + -4);
        uVar56 = *(std::uint64_t *)(puVar10 + 2);
        uVar53 = *(std::uint64_t *)puVar10;
        uVar7 = CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) | (byte)((std::uint64_t)uVar7 >> 0x38),
                         CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) | (byte)((std::uint64_t)uVar7 >> 0x30),
                                  CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) |
                                           (byte)((std::uint64_t)uVar7 >> 0x28),
                                           CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) |
                                                    (byte)((std::uint64_t)uVar7 >> 0x20),
                                                    CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18) |
                                                             (byte)((std::uint64_t)uVar7 >> 0x18),
                                                             CONCAT12((byte)((std::uint64_t)uVar45 >> 0x10) |
                                                                      (byte)((std::uint64_t)uVar7 >> 0x10),
                                                                      CONCAT11((byte)((std::uint64_t)uVar45 >>
                                                                                     8) |
                                                                               (byte)((std::uint64_t)uVar7 >>
                                                                                     8),(byte)uVar45 |
                                                                                        (byte)uVar7)))
                                                   ))));
        uVar32 = CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) | (byte)((std::uint64_t)uVar32 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) | (byte)((std::uint64_t)uVar32 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) |
                                            (byte)((std::uint64_t)uVar32 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) |
                                                     (byte)((std::uint64_t)uVar32 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar46 >> 0x18) |
                                                              (byte)((std::uint64_t)uVar32 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar46 >> 0x10) |
                                                                       (byte)((std::uint64_t)uVar32 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar46
                                                                                      >> 8) |
                                                                                (byte)((std::uint64_t)uVar32
                                                                                      >> 8),
                                                                                (byte)uVar46 |
                                                                                (byte)uVar32)))))));
        uVar41 = CONCAT17((byte)((std::uint64_t)uVar53 >> 0x38) | (byte)((std::uint64_t)uVar41 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar53 >> 0x30) | (byte)((std::uint64_t)uVar41 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar53 >> 0x28) |
                                            (byte)((std::uint64_t)uVar41 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar53 >> 0x20) |
                                                     (byte)((std::uint64_t)uVar41 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar53 >> 0x18) |
                                                              (byte)((std::uint64_t)uVar41 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar53 >> 0x10) |
                                                                       (byte)((std::uint64_t)uVar41 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar53
                                                                                      >> 8) |
                                                                                (byte)((std::uint64_t)uVar41
                                                                                      >> 8),
                                                                                (byte)uVar53 |
                                                                                (byte)uVar41)))))));
        uVar42 = CONCAT17((byte)((std::uint64_t)uVar56 >> 0x38) | (byte)((std::uint64_t)uVar42 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar56 >> 0x30) | (byte)((std::uint64_t)uVar42 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar56 >> 0x28) |
                                            (byte)((std::uint64_t)uVar42 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar56 >> 0x20) |
                                                     (byte)((std::uint64_t)uVar42 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar56 >> 0x18) |
                                                              (byte)((std::uint64_t)uVar42 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar56 >> 0x10) |
                                                                       (byte)((std::uint64_t)uVar42 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar56
                                                                                      >> 8) |
                                                                                (byte)((std::uint64_t)uVar42
                                                                                      >> 8),
                                                                                (byte)uVar56 |
                                                                                (byte)uVar42)))))));
        puVar5[-1] = uVar32;
        puVar5[-2] = uVar7;
        puVar5[1] = uVar42;
        *puVar5 = uVar41;
        *(std::uint64_t *)(puVar4 + -2) = uVar32;
        *(std::uint64_t *)(puVar4 + -4) = uVar7;
        *(std::uint64_t *)(puVar4 + 2) = uVar42;
        *(std::uint64_t *)puVar4 = uVar41;
        puVar3 = puVar3 + 8;
        puVar4 = puVar4 + 8;
        puVar5 = puVar5 + 4;
        uVar6 = uVar6 - 8;
      } while (uVar6 != 0);
      uVar6 = uVar12;
      if (uVar9 != uVar12) goto LAB_001bbe94;
    }
    if (param_2 < 3) {
      local_478 = uVar9;
  LAB_001bc10c:
      local_478 = uVar9;
      if (param_3 < 1) {
        bVar1 = false;
      }
      else {
        lVar13 = (long)(int)uVar12;
        uVar6 = 0;
        lVar19 = lVar13;
        if (uVar2 < 7) {
  LAB_001bc1f0:
          puVar3 = param_1 + lVar19;
          puVar4 = local_470 + lVar19;
          puVar10 = param_4 + lVar19;
          do {
            uVar17 = *puVar3;
            uVar15 = puVar3[-lVar11];
            *puVar4 = uVar15 | uVar17;
            *puVar10 = uVar15 | uVar17;
            uVar17 = (int)uVar6 + 1;
            uVar6 = (std::uint64_t)uVar17;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
            puVar10 = puVar10 + 1;
          } while ((int)uVar17 < iVar40);
        }
        else {
          uVar12 = -(uVar12 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar12 & 0xffffffff) << 2;
          puVar3 = (std::uint32_t *)((long)param_4 + uVar12);
          lVar14 = lVar13 + uVar8 + 1;
          if ((puVar3 < param_1 + (lVar14 - lVar11) && param_1 + (lVar13 - lVar11) < param_4 + lVar14)
             || (puVar3 < param_1 + lVar14 && (std::uint32_t *)((long)param_1 + uVar12) < param_4 + lVar14))
          goto LAB_001bc1f0;
          uVar6 = uVar9 & 0x1fffffff8;
          lVar19 = lVar13 + uVar6;
          puVar3 = param_1 + lVar13 + 4;
          puVar4 = param_4 + lVar13 + 4;
          puVar5 = (std::uint64_t *)((long)auStack_468 + lVar13 * 4 + 8);
          uVar8 = uVar6;
          do {
            uVar32 = *(std::uint64_t *)(puVar3 + -2);
            uVar7 = *(std::uint64_t *)(puVar3 + -4);
            uVar42 = *(std::uint64_t *)(puVar3 + 2);
            uVar41 = *(std::uint64_t *)puVar3;
            puVar10 = puVar3 + -lVar11;
            uVar46 = *(std::uint64_t *)(puVar10 + -2);
            uVar45 = *(std::uint64_t *)(puVar10 + -4);
            uVar56 = *(std::uint64_t *)(puVar10 + 2);
            uVar53 = *(std::uint64_t *)puVar10;
            uVar7 = CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) | (byte)((std::uint64_t)uVar7 >> 0x38),
                             CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) | (byte)((std::uint64_t)uVar7 >> 0x30),
                                      CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) |
                                               (byte)((std::uint64_t)uVar7 >> 0x28),
                                               CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) |
                                                        (byte)((std::uint64_t)uVar7 >> 0x20),
                                                        CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18) |
                                                                 (byte)((std::uint64_t)uVar7 >> 0x18),
                                                                 CONCAT12((byte)((std::uint64_t)uVar45 >> 0x10
                                                                                ) | (byte)((std::uint64_t)
                                                    uVar7 >> 0x10),
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) |
                                                             (byte)((std::uint64_t)uVar7 >> 8),
                                                             (byte)uVar45 | (byte)uVar7)))))));
            uVar32 = CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) | (byte)((std::uint64_t)uVar32 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) | (byte)((std::uint64_t)uVar32 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) |
                                                (byte)((std::uint64_t)uVar32 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) |
                                                         (byte)((std::uint64_t)uVar32 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar46 >> 0x18) |
                                                                  (byte)((std::uint64_t)uVar32 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar46 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint64_t)uVar32 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar46 >> 8) | (byte)((std::uint64_t)uVar32 >> 8),
                                                    (byte)uVar46 | (byte)uVar32)))))));
            uVar41 = CONCAT17((byte)((std::uint64_t)uVar53 >> 0x38) | (byte)((std::uint64_t)uVar41 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar53 >> 0x30) | (byte)((std::uint64_t)uVar41 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar53 >> 0x28) |
                                                (byte)((std::uint64_t)uVar41 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar53 >> 0x20) |
                                                         (byte)((std::uint64_t)uVar41 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar53 >> 0x18) |
                                                                  (byte)((std::uint64_t)uVar41 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar53 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint64_t)uVar41 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar53 >> 8) | (byte)((std::uint64_t)uVar41 >> 8),
                                                    (byte)uVar53 | (byte)uVar41)))))));
            uVar42 = CONCAT17((byte)((std::uint64_t)uVar56 >> 0x38) | (byte)((std::uint64_t)uVar42 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar56 >> 0x30) | (byte)((std::uint64_t)uVar42 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar56 >> 0x28) |
                                                (byte)((std::uint64_t)uVar42 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar56 >> 0x20) |
                                                         (byte)((std::uint64_t)uVar42 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar56 >> 0x18) |
                                                                  (byte)((std::uint64_t)uVar42 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar56 >>
                                                                                 0x10) |
                                                                           (byte)((std::uint64_t)uVar42 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar56 >> 8) | (byte)((std::uint64_t)uVar42 >> 8),
                                                    (byte)uVar56 | (byte)uVar42)))))));
            puVar5[-1] = uVar32;
            puVar5[-2] = uVar7;
            puVar5[1] = uVar42;
            *puVar5 = uVar41;
            *(std::uint64_t *)(puVar4 + -2) = uVar32;
            *(std::uint64_t *)(puVar4 + -4) = uVar7;
            *(std::uint64_t *)(puVar4 + 2) = uVar42;
            *(std::uint64_t *)puVar4 = uVar41;
            puVar3 = puVar3 + 8;
            puVar4 = puVar4 + 8;
            puVar5 = puVar5 + 4;
            uVar8 = uVar8 - 8;
          } while (uVar8 != 0);
          if (uVar9 != uVar6) goto LAB_001bc1f0;
        }
        bVar1 = true;
      }
      if (iVar47 < 1) goto LAB_001bc364;
  LAB_001bc260:
      if (0 < param_2) {
        iVar43 = 0;
        uVar8 = (std::uint64_t)(std::uint32_t)param_2;
        uVar12 = uVar8 & 0xfffffff8;
        do {
          if (param_3 < 0x21) {
            uVar6 = uVar12;
            puVar5 = auStack_468 + 1;
            if ((std::uint32_t)param_2 < 8) {
              uVar6 = 0;
            }
            else {
              do {
                uVar32 = puVar5[-1];
                uVar7 = puVar5[-2];
                uVar42 = puVar5[1];
                uVar41 = *puVar5;
                iVar48 = (int)uVar7 << 1;
                iVar49 = (int)((std::uint64_t)uVar7 >> 0x20) << 1;
                iVar50 = (int)uVar32 << 1;
                iVar51 = (int)((std::uint64_t)uVar32 >> 0x20) << 1;
                iVar52 = (int)uVar41 << 1;
                iVar54 = (int)((std::uint64_t)uVar41 >> 0x20) << 1;
                iVar55 = (int)uVar42 << 1;
                iVar57 = (int)((std::uint64_t)uVar42 >> 0x20) << 1;
                puVar5[-1] = CONCAT17((byte)((std::uint32_t)iVar51 >> 0x18) & (byte)((std::uint64_t)uVar32 >> 0x38),
                                      CONCAT16((byte)((std::uint32_t)iVar51 >> 0x10) &
                                               (byte)((std::uint64_t)uVar32 >> 0x30),
                                               CONCAT15((byte)((std::uint32_t)iVar51 >> 8) &
                                                        (byte)((std::uint64_t)uVar32 >> 0x28),
                                                        CONCAT14((byte)iVar51 &
                                                                 (byte)((std::uint64_t)uVar32 >> 0x20),
                                                                 CONCAT13((byte)((std::uint32_t)iVar50 >> 0x18)
                                                                          & (byte)((std::uint64_t)uVar32 >>
                                                                                  0x18),
                                                                          CONCAT12((byte)((std::uint32_t)iVar50
                                                                                         >> 0x10) &
                                                                                   (byte)((std::uint64_t)
                                                    uVar32 >> 0x10),
                                                    CONCAT11((byte)((std::uint32_t)iVar50 >> 8) &
                                                             (byte)((std::uint64_t)uVar32 >> 8),
                                                             (byte)iVar50 & (byte)uVar32)))))));
                puVar5[-2] = CONCAT17((byte)((std::uint32_t)iVar49 >> 0x18) & (byte)((std::uint64_t)uVar7 >> 0x38),
                                      CONCAT16((byte)((std::uint32_t)iVar49 >> 0x10) &
                                               (byte)((std::uint64_t)uVar7 >> 0x30),
                                               CONCAT15((byte)((std::uint32_t)iVar49 >> 8) &
                                                        (byte)((std::uint64_t)uVar7 >> 0x28),
                                                        CONCAT14((byte)iVar49 &
                                                                 (byte)((std::uint64_t)uVar7 >> 0x20),
                                                                 CONCAT13((byte)((std::uint32_t)iVar48 >> 0x18)
                                                                          & (byte)((std::uint64_t)uVar7 >>
                                                                                  0x18),
                                                                          CONCAT12((byte)((std::uint32_t)iVar48
                                                                                         >> 0x10) &
                                                                                   (byte)((std::uint64_t)uVar7
                                                                                         >> 0x10),
                                                                                   CONCAT11((byte)((
                                                    std::uint32_t)iVar48 >> 8) & (byte)((std::uint64_t)uVar7 >> 8),
                                                    (byte)iVar48 & (byte)uVar7)))))));
                puVar5[1] = CONCAT17((byte)((std::uint32_t)iVar57 >> 0x18) & (byte)((std::uint64_t)uVar42 >> 0x38),
                                     CONCAT16((byte)((std::uint32_t)iVar57 >> 0x10) &
                                              (byte)((std::uint64_t)uVar42 >> 0x30),
                                              CONCAT15((byte)((std::uint32_t)iVar57 >> 8) &
                                                       (byte)((std::uint64_t)uVar42 >> 0x28),
                                                       CONCAT14((byte)iVar57 &
                                                                (byte)((std::uint64_t)uVar42 >> 0x20),
                                                                CONCAT13((byte)((std::uint32_t)iVar55 >> 0x18)
                                                                         & (byte)((std::uint64_t)uVar42 >>
                                                                                 0x18),
                                                                         CONCAT12((byte)((std::uint32_t)iVar55
                                                                                        >> 0x10) &
                                                                                  (byte)((std::uint64_t)uVar42
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint32_t)iVar55 >> 8) & (byte)((std::uint64_t)uVar42 >> 8),
                                                    (byte)iVar55 & (byte)uVar42)))))));
                *puVar5 = CONCAT17((byte)((std::uint32_t)iVar54 >> 0x18) & (byte)((std::uint64_t)uVar41 >> 0x38),
                                   CONCAT16((byte)((std::uint32_t)iVar54 >> 0x10) &
                                            (byte)((std::uint64_t)uVar41 >> 0x30),
                                            CONCAT15((byte)((std::uint32_t)iVar54 >> 8) &
                                                     (byte)((std::uint64_t)uVar41 >> 0x28),
                                                     CONCAT14((byte)iVar54 &
                                                              (byte)((std::uint64_t)uVar41 >> 0x20),
                                                              CONCAT13((byte)((std::uint32_t)iVar52 >> 0x18) &
                                                                       (byte)((std::uint64_t)uVar41 >> 0x18),
                                                                       CONCAT12((byte)((std::uint32_t)iVar52 >>
                                                                                      0x10) &
                                                                                (byte)((std::uint64_t)uVar41
                                                                                      >> 0x10),
                                                                                CONCAT11((byte)((std::uint32_t)
                                                    iVar52 >> 8) & (byte)((std::uint64_t)uVar41 >> 8),
                                                    (byte)iVar52 & (byte)uVar41)))))));
                uVar6 = uVar6 - 8;
                puVar5 = puVar5 + 4;
              } while (uVar6 != 0);
              uVar6 = uVar12;
              if (uVar12 == uVar8) goto LAB_001bc280;
            }
            lVar19 = uVar8 - uVar6;
            puVar3 = local_470 + uVar6;
            do {
              *puVar3 = *puVar3 & *puVar3 << 1;
              lVar19 = lVar19 + -1;
              puVar3 = puVar3 + 1;
            } while (lVar19 != 0);
          }
          else {
            uVar6 = 0;
            iVar48 = 0;
            do {
              lVar19 = 0;
              uVar17 = *(std::uint32_t *)((long)local_470 +
                                (-(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2
                                ));
              uVar15 = uVar17 << 1;
              iVar49 = (int)uVar6;
              do {
                uVar16 = (local_470 + iVar49 + lVar19)[1];
                local_470[iVar49 + lVar19] = (uVar15 | uVar16 >> 0x1f) & uVar17;
                uVar15 = uVar16 << 1;
                lVar19 = lVar19 + 1;
                uVar17 = uVar16;
              } while ((int)lVar19 < iVar44);
              local_470[iVar49 + lVar19] = uVar15 & uVar16;
              uVar6 = lVar19 + iVar49 + 1;
              iVar48 = iVar48 + 1;
            } while (iVar48 != param_2);
          }
  LAB_001bc280:
          iVar43 = iVar43 + 1;
        } while (iVar43 != iVar47);
        goto LAB_001bc364;
      }
    }
    else {
      if (0 < param_3) {
        puVar3 = param_4 + uVar9;
        local_478 = uVar9;
        uVar6 = uVar9 & 0x1fffffffc;
        iVar43 = 1;
        do {
          uVar20 = (std::uint64_t)(int)uVar12;
          if ((uVar2 < 3) ||
             (uVar18 = -(uVar12 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar12 & 0xffffffff) << 2,
             lVar19 = lVar11 + (int)uVar12,
             ((std::uint32_t *)((long)param_4 + uVar18) < param_1 + uVar9 + lVar19 &&
              param_1 + lVar19 < (std::uint32_t *)((long)puVar3 + uVar18) ||
             param_4 < param_1 + (uVar8 - lVar11) + 1 && param_1 + -lVar11 < puVar3) ||
             param_4 < param_1 + uVar9 && param_1 < puVar3)) {
            uVar12 = uVar20;
            uVar20 = 0;
  LAB_001bbf8c:
            lVar19 = 0;
            do {
              uVar17 = (param_1 + -lVar11)[uVar12 + lVar19] | param_1[uVar12 + lVar19] |
                       param_1[lVar11 + uVar12 + lVar19];
              local_470[uVar12 + lVar19] = uVar17;
              param_4[uVar12 + lVar19] = uVar17;
              lVar19 = lVar19 + 1;
            } while ((int)uVar20 + (int)lVar19 < iVar40);
            uVar12 = uVar12 + lVar19;
          }
          else {
            uVar12 = uVar20 + uVar6;
            puVar4 = param_1 + uVar20;
            puVar10 = local_470 + uVar20;
            puVar21 = param_4 + uVar20;
            uVar18 = uVar6;
            puVar22 = param_1 + lVar11 + uVar20;
            do {
              uVar32 = *(std::uint64_t *)(puVar4 + 2);
              uVar7 = *(std::uint64_t *)puVar4;
              uVar45 = *(std::uint64_t *)(puVar4 + -lVar11 + 2);
              uVar41 = *(std::uint64_t *)(puVar4 + -lVar11);
              uVar46 = *(std::uint64_t *)(puVar22 + 2);
              uVar42 = *(std::uint64_t *)puVar22;
              uVar7 = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) | (byte)((std::uint64_t)uVar7 >> 0x38) |
                               (byte)((std::uint64_t)uVar42 >> 0x38),
                               CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) | (byte)((std::uint64_t)uVar7 >> 0x30) |
                                        (byte)((std::uint64_t)uVar42 >> 0x30),
                                        CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) |
                                                 (byte)((std::uint64_t)uVar7 >> 0x28) |
                                                 (byte)((std::uint64_t)uVar42 >> 0x28),
                                                 CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) |
                                                          (byte)((std::uint64_t)uVar7 >> 0x20) |
                                                          (byte)((std::uint64_t)uVar42 >> 0x20),
                                                          CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) |
                                                                   (byte)((std::uint64_t)uVar7 >> 0x18) |
                                                                   (byte)((std::uint64_t)uVar42 >> 0x18),
                                                                   CONCAT12((byte)((std::uint64_t)uVar41 >>
                                                                                  0x10) |
                                                                            (byte)((std::uint64_t)uVar7 >>
                                                                                  0x10) |
                                                                            (byte)((std::uint64_t)uVar42 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((std::uint64_t)
                                                    uVar41 >> 8) | (byte)((std::uint64_t)uVar7 >> 8) |
                                                    (byte)((std::uint64_t)uVar42 >> 8),
                                                    (byte)uVar41 | (byte)uVar7 | (byte)uVar42)))))));
              uVar32 = CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) | (byte)((std::uint64_t)uVar32 >> 0x38) |
                                (byte)((std::uint64_t)uVar46 >> 0x38),
                                CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) | (byte)((std::uint64_t)uVar32 >> 0x30)
                                         | (byte)((std::uint64_t)uVar46 >> 0x30),
                                         CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) |
                                                  (byte)((std::uint64_t)uVar32 >> 0x28) |
                                                  (byte)((std::uint64_t)uVar46 >> 0x28),
                                                  CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) |
                                                           (byte)((std::uint64_t)uVar32 >> 0x20) |
                                                           (byte)((std::uint64_t)uVar46 >> 0x20),
                                                           CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18) |
                                                                    (byte)((std::uint64_t)uVar32 >> 0x18) |
                                                                    (byte)((std::uint64_t)uVar46 >> 0x18),
                                                                    CONCAT12((byte)((std::uint64_t)uVar45 >>
                                                                                   0x10) |
                                                                             (byte)((std::uint64_t)uVar32 >>
                                                                                   0x10) |
                                                                             (byte)((std::uint64_t)uVar46 >>
                                                                                   0x10),
                                                                             CONCAT11((byte)((std::uint64_t)
                                                    uVar45 >> 8) | (byte)((std::uint64_t)uVar32 >> 8) |
                                                    (byte)((std::uint64_t)uVar46 >> 8),
                                                    (byte)uVar45 | (byte)uVar32 | (byte)uVar46)))))));
              *(std::uint64_t *)(puVar10 + 2) = uVar32;
              *(std::uint64_t *)puVar10 = uVar7;
              *(std::uint64_t *)(puVar21 + 2) = uVar32;
              *(std::uint64_t *)puVar21 = uVar7;
              puVar4 = puVar4 + 4;
              uVar18 = uVar18 - 4;
              puVar10 = puVar10 + 4;
              puVar21 = puVar21 + 4;
              puVar22 = puVar22 + 4;
            } while (uVar18 != 0);
            uVar20 = uVar6;
            if (uVar9 != uVar6) goto LAB_001bbf8c;
          }
          iVar43 = iVar43 + 1;
        } while (iVar43 != param_2 + -1);
        goto LAB_001bc10c;
      }
      bVar1 = false;
      if (0 < iVar47) goto LAB_001bc260;
  LAB_001bc364:
      lVar11 = lVar11 * param_2;
      lVar19 = lVar11 * 4 + -0x474;
      if (param_2 < 1) {
        bVar1 = false;
      }
      else {
        if (param_3 < 0x21) {
          uVar8 = (std::uint64_t)(std::uint32_t)param_2;
          if ((std::uint32_t)param_2 < 2) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar8 & 0xfffffffe;
            puVar3 = (std::uint32_t *)((long)&local_478 + lVar11 * 4 + 4);
            uVar12 = uVar6;
            do {
              puVar3[-1] = puVar3[-1] & (puVar3[-1] >> 1 ^ 0xffffffff);
              *puVar3 = *puVar3 & (*puVar3 >> 1 ^ 0xffffffff);
              puVar3 = puVar3 + -2;
              uVar12 = uVar12 - 2;
            } while (uVar12 != 0);
            if (uVar6 == uVar8) goto LAB_001bc488;
          }
          puVar3 = local_470 + (lVar11 - uVar6);
          lVar13 = uVar8 - uVar6;
          do {
            puVar3 = puVar3 + -1;
            *puVar3 = *puVar3 & (*puVar3 >> 1 ^ 0xffffffff);
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        else {
          uVar17 = 0;
          iVar43 = 0;
          do {
            iVar48 = 0;
            puVar3 = (std::uint32_t *)((long)&local_478 + (long)(int)-uVar17 * 4 + lVar19 + 0x478);
            uVar15 = *puVar3;
            uVar16 = uVar15 >> 1;
            lVar13 = (std::uint64_t)uVar17 << 0x20;
            do {
              puVar4 = (std::uint32_t *)((long)&local_478 +
                               (lVar13 >> 0x20 ^ 0xffffffffffffffffU) * 4 + lVar19 + 0x478);
              *puVar3 = uVar15 & ((uVar16 | *puVar4 << 0x1f) ^ 0xffffffff);
              iVar48 = iVar48 + 1;
              uVar15 = *puVar4;
              uVar16 = uVar15 >> 1;
              lVar13 = lVar13 + 0x100000000;
              puVar3 = puVar4;
            } while (iVar48 < iVar44);
            *puVar4 = uVar15 & (uVar16 ^ 0xffffffff);
            uVar17 = uVar17 + iVar48 + 1;
            iVar43 = iVar43 + 1;
          } while (iVar43 != param_2);
        }
  LAB_001bc488:
        if (bVar1) {
          lVar13 = 0;
          iVar43 = 0;
          uVar8 = uVar9 & 0x1fffffff8;
          do {
            lVar14 = (long)(int)lVar13;
            if (uVar2 < 7) {
              lVar13 = lVar14;
              uVar12 = 0;
  LAB_001bc514:
              do {
                uVar17 = param_4[lVar13] & (local_470[lVar13] ^ 0xffffffff);
                local_470[lVar13] = uVar17;
                param_4[lVar13] = uVar17;
                lVar13 = lVar13 + 1;
                uVar17 = (int)uVar12 + 1;
                uVar12 = (std::uint64_t)uVar17;
              } while ((int)uVar17 < iVar40);
            }
            else {
              lVar13 = lVar14 + uVar8;
              puVar3 = param_4 + lVar14 + 4;
              puVar5 = (std::uint64_t *)((long)auStack_468 + lVar14 * 4 + 8);
              uVar12 = uVar8;
              do {
                uVar32 = *(std::uint64_t *)(puVar3 + -2);
                uVar7 = *(std::uint64_t *)(puVar3 + -4);
                uVar42 = *(std::uint64_t *)(puVar3 + 2);
                uVar41 = *(std::uint64_t *)puVar3;
                uVar46 = puVar5[-1];
                uVar45 = puVar5[-2];
                uVar56 = puVar5[1];
                uVar53 = *puVar5;
                uVar7 = CONCAT17((byte)((std::uint64_t)uVar7 >> 0x38) & ~(byte)((std::uint64_t)uVar45 >> 0x38),
                                 CONCAT16((byte)((std::uint64_t)uVar7 >> 0x30) &
                                          ~(byte)((std::uint64_t)uVar45 >> 0x30),
                                          CONCAT15((byte)((std::uint64_t)uVar7 >> 0x28) &
                                                   ~(byte)((std::uint64_t)uVar45 >> 0x28),
                                                   CONCAT14((byte)((std::uint64_t)uVar7 >> 0x20) &
                                                            ~(byte)((std::uint64_t)uVar45 >> 0x20),
                                                            CONCAT13((byte)((std::uint64_t)uVar7 >> 0x18) &
                                                                     ~(byte)((std::uint64_t)uVar45 >> 0x18),
                                                                     CONCAT12((byte)((std::uint64_t)uVar7 >>
                                                                                    0x10) &
                                                                              ~(byte)((std::uint64_t)uVar45 >>
                                                                                     0x10),
                                                                              CONCAT11((byte)((std::uint64_t)
                                                    uVar7 >> 8) & ~(byte)((std::uint64_t)uVar45 >> 8),
                                                    (byte)uVar7 & ~(byte)uVar45)))))));
                uVar32 = CONCAT17((byte)((std::uint64_t)uVar32 >> 0x38) & ~(byte)((std::uint64_t)uVar46 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar32 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar46 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar32 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar46 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar32 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar46 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar32 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar46 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar32 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar46
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar32 >> 8) & ~(byte)((std::uint64_t)uVar46 >> 8),
                                                    (byte)uVar32 & ~(byte)uVar46)))))));
                uVar41 = CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & ~(byte)((std::uint64_t)uVar53 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar53 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar53 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar53 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar53 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar41 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar53
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar41 >> 8) & ~(byte)((std::uint64_t)uVar53 >> 8),
                                                    (byte)uVar41 & ~(byte)uVar53)))))));
                uVar42 = CONCAT17((byte)((std::uint64_t)uVar42 >> 0x38) & ~(byte)((std::uint64_t)uVar56 >> 0x38),
                                  CONCAT16((byte)((std::uint64_t)uVar42 >> 0x30) &
                                           ~(byte)((std::uint64_t)uVar56 >> 0x30),
                                           CONCAT15((byte)((std::uint64_t)uVar42 >> 0x28) &
                                                    ~(byte)((std::uint64_t)uVar56 >> 0x28),
                                                    CONCAT14((byte)((std::uint64_t)uVar42 >> 0x20) &
                                                             ~(byte)((std::uint64_t)uVar56 >> 0x20),
                                                             CONCAT13((byte)((std::uint64_t)uVar42 >> 0x18) &
                                                                      ~(byte)((std::uint64_t)uVar56 >> 0x18),
                                                                      CONCAT12((byte)((std::uint64_t)uVar42 >>
                                                                                     0x10) &
                                                                               ~(byte)((std::uint64_t)uVar56
                                                                                      >> 0x10),
                                                                               CONCAT11((byte)((std::uint64_t)
                                                    uVar42 >> 8) & ~(byte)((std::uint64_t)uVar56 >> 8),
                                                    (byte)uVar42 & ~(byte)uVar56)))))));
                puVar5[-1] = uVar32;
                puVar5[-2] = uVar7;
                puVar5[1] = uVar42;
                *puVar5 = uVar41;
                *(std::uint64_t *)(puVar3 + -2) = uVar32;
                *(std::uint64_t *)(puVar3 + -4) = uVar7;
                *(std::uint64_t *)(puVar3 + 2) = uVar42;
                *(std::uint64_t *)puVar3 = uVar41;
                puVar3 = puVar3 + 8;
                puVar5 = puVar5 + 4;
                uVar12 = uVar12 - 8;
              } while (uVar12 != 0);
              uVar12 = uVar8;
              if (uVar9 != uVar8) goto LAB_001bc514;
            }
            iVar43 = iVar43 + 1;
          } while (iVar43 != param_2);
        }
        bVar1 = true;
      }
      if (0 < iVar47) {
        if (!bVar1) goto LAB_001bc714;
        iVar40 = 0;
        uVar9 = (std::uint64_t)(std::uint32_t)param_2;
        uVar8 = uVar9 & 0xfffffffe;
        puVar3 = (std::uint32_t *)((long)&local_478 + lVar11 * 4 + 4);
        do {
          if (param_3 < 0x21) {
            uVar12 = uVar8;
            puVar4 = puVar3;
            if ((std::uint32_t)param_2 < 2) {
              uVar12 = 0;
            }
            else {
              do {
                puVar4[-1] = puVar4[-1] & puVar4[-1] >> 1;
                *puVar4 = *puVar4 & *puVar4 >> 1;
                uVar12 = uVar12 - 2;
                puVar4 = puVar4 + -2;
              } while (uVar12 != 0);
              uVar12 = uVar8;
              if (uVar8 == uVar9) goto LAB_001bc574;
            }
            lVar11 = uVar9 - uVar12;
            puVar4 = puVar3 + -uVar12;
            do {
              *puVar4 = *puVar4 & *puVar4 >> 1;
              lVar11 = lVar11 + -1;
              puVar4 = puVar4 + -1;
            } while (lVar11 != 0);
          }
          else {
            uVar2 = 0;
            iVar43 = 0;
            do {
              iVar48 = 0;
              puVar4 = (std::uint32_t *)((long)&local_478 + (long)(int)-uVar2 * 4 + lVar19 + 0x478);
              uVar17 = *puVar4;
              uVar15 = uVar17 >> 1;
              lVar11 = (std::uint64_t)uVar2 << 0x20;
              do {
                puVar10 = (std::uint32_t *)((long)&local_478 +
                                  (lVar11 >> 0x20 ^ 0xffffffffffffffffU) * 4 + lVar19 + 0x478);
                *puVar4 = (uVar15 | *puVar10 << 0x1f) & uVar17;
                iVar48 = iVar48 + 1;
                uVar17 = *puVar10;
                uVar15 = uVar17 >> 1;
                lVar11 = lVar11 + 0x100000000;
                puVar4 = puVar10;
              } while (iVar48 < iVar44);
              *puVar10 = uVar15 & uVar17;
              uVar2 = uVar2 + iVar48 + 1;
              iVar43 = iVar43 + 1;
            } while (iVar43 != param_2);
          }
  LAB_001bc574:
          iVar40 = iVar40 + 1;
        } while (iVar40 != iVar47);
      }
      if (bVar1) {
        if (param_3 < 0x21) {
          uVar9 = (std::uint64_t)(std::uint32_t)param_2;
          if (((std::uint32_t)param_2 < 4) || ((param_4 < param_1 + uVar9 && (param_1 < param_4 + uVar9)))) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar9 & 0xfffffffc;
            puVar3 = local_470;
            uVar12 = uVar8;
            puVar4 = param_4;
            puVar10 = param_1;
            do {
              uVar32 = *(std::uint64_t *)(puVar3 + 2);
              uVar7 = *(std::uint64_t *)puVar3;
              iVar40 = (int)uVar7 << 1;
              iVar43 = (int)((std::uint64_t)uVar7 >> 0x20) << 1;
              iVar44 = (int)uVar32 << 1;
              iVar47 = (int)((std::uint64_t)uVar32 >> 0x20) << 1;
              bVar23 = (byte)uVar7 & ~(byte)iVar40;
              bVar24 = (byte)((std::uint64_t)uVar7 >> 8) & ~(byte)((std::uint32_t)iVar40 >> 8);
              bVar25 = (byte)((std::uint64_t)uVar7 >> 0x10) & ~(byte)((std::uint32_t)iVar40 >> 0x10);
              bVar26 = (byte)((std::uint64_t)uVar7 >> 0x18) & ~(byte)((std::uint32_t)iVar40 >> 0x18);
              bVar27 = (byte)((std::uint64_t)uVar7 >> 0x20) & ~(byte)iVar43;
              bVar28 = (byte)((std::uint64_t)uVar7 >> 0x28) & ~(byte)((std::uint32_t)iVar43 >> 8);
              bVar29 = (byte)((std::uint64_t)uVar7 >> 0x30) & ~(byte)((std::uint32_t)iVar43 >> 0x10);
              bVar30 = (byte)((std::uint64_t)uVar7 >> 0x38) & ~(byte)((std::uint32_t)iVar43 >> 0x18);
              bVar31 = (byte)uVar32 & ~(byte)iVar44;
              bVar33 = (byte)((std::uint64_t)uVar32 >> 8) & ~(byte)((std::uint32_t)iVar44 >> 8);
              bVar34 = (byte)((std::uint64_t)uVar32 >> 0x10) & ~(byte)((std::uint32_t)iVar44 >> 0x10);
              bVar35 = (byte)((std::uint64_t)uVar32 >> 0x18) & ~(byte)((std::uint32_t)iVar44 >> 0x18);
              bVar36 = (byte)((std::uint64_t)uVar32 >> 0x20) & ~(byte)iVar47;
              bVar37 = (byte)((std::uint64_t)uVar32 >> 0x28) & ~(byte)((std::uint32_t)iVar47 >> 8);
              bVar38 = (byte)((std::uint64_t)uVar32 >> 0x30) & ~(byte)((std::uint32_t)iVar47 >> 0x10);
              bVar39 = (byte)((std::uint64_t)uVar32 >> 0x38) & ~(byte)((std::uint32_t)iVar47 >> 0x18);
              *(std::uint64_t *)(puVar3 + 2) =
                   CONCAT17(bVar39,CONCAT16(bVar38,CONCAT15(bVar37,CONCAT14(bVar36,CONCAT13(bVar35,
                                                    CONCAT12(bVar34,CONCAT11(bVar33,bVar31)))))));
              *(std::uint64_t *)puVar3 =
                   CONCAT17(bVar30,CONCAT16(bVar29,CONCAT15(bVar28,CONCAT14(bVar27,CONCAT13(bVar26,
                                                    CONCAT12(bVar25,CONCAT11(bVar24,bVar23)))))));
              uVar41 = *(std::uint64_t *)(puVar10 + 2);
              uVar7 = *(std::uint64_t *)puVar10;
              uVar42 = *(std::uint64_t *)(puVar4 + 2);
              uVar32 = *(std::uint64_t *)puVar4;
              *(std::uint64_t *)(puVar4 + 2) =
                   CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & ~bVar39 & (byte)((std::uint64_t)uVar42 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) & ~bVar38 &
                                     (byte)((std::uint64_t)uVar42 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) & ~bVar37 &
                                              (byte)((std::uint64_t)uVar42 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) & ~bVar36 &
                                                       (byte)((std::uint64_t)uVar42 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) &
                                                                ~bVar35 & (byte)((std::uint64_t)uVar42 >> 0x18
                                                                                ),
                                                                CONCAT12((byte)((std::uint64_t)uVar41 >> 0x10)
                                                                         & ~bVar34 &
                                                                         (byte)((std::uint64_t)uVar42 >> 0x10)
                                                                         ,CONCAT11((byte)((std::uint64_t)
                                                    uVar41 >> 8) & ~bVar33 &
                                                    (byte)((std::uint64_t)uVar42 >> 8),
                                                    (byte)uVar41 & ~bVar31 & (byte)uVar42)))))));
              *(std::uint64_t *)puVar4 =
                   CONCAT17((byte)((std::uint64_t)uVar7 >> 0x38) & ~bVar30 & (byte)((std::uint64_t)uVar32 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar7 >> 0x30) & ~bVar29 &
                                     (byte)((std::uint64_t)uVar32 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar7 >> 0x28) & ~bVar28 &
                                              (byte)((std::uint64_t)uVar32 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar7 >> 0x20) & ~bVar27 &
                                                       (byte)((std::uint64_t)uVar32 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar7 >> 0x18) & ~bVar26
                                                                & (byte)((std::uint64_t)uVar32 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar7 >> 0x10)
                                                                         & ~bVar25 &
                                                                         (byte)((std::uint64_t)uVar32 >> 0x10)
                                                                         ,CONCAT11((byte)((std::uint64_t)uVar7
                                                                                         >> 8) &
                                                                                   ~bVar24 & (byte)((
                                                    std::uint64_t)uVar32 >> 8),
                                                    (byte)uVar7 & ~bVar23 & (byte)uVar32)))))));
              uVar12 = uVar12 - 4;
              puVar3 = puVar3 + 4;
              puVar4 = puVar4 + 4;
              puVar10 = puVar10 + 4;
            } while (uVar12 != 0);
            if (uVar8 == uVar9) goto LAB_001bc714;
          }
          lVar11 = uVar9 - uVar8;
          puVar3 = param_4 + uVar8;
          puVar4 = param_1 + uVar8;
          puVar10 = local_470 + uVar8;
          do {
            uVar2 = *puVar10 & (*puVar10 << 1 ^ 0xffffffff);
            *puVar10 = uVar2;
            *puVar3 = *puVar4 & (uVar2 ^ 0xffffffff) & *puVar3;
            lVar11 = lVar11 + -1;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar11 != 0);
          uVar7 = 0;
          goto LAB_001bc718;
        }
        uVar9 = 0;
        iVar40 = 0;
        do {
          lVar11 = 0;
          uVar2 = *(std::uint32_t *)((long)local_470 +
                           (-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2));
          uVar17 = uVar2 << 1;
          lVar19 = (long)(int)uVar9;
          puVar3 = local_470 + lVar19 + 1;
          do {
            puVar4 = puVar3;
            uVar2 = uVar2 & ((uVar17 | *puVar4 >> 0x1f) ^ 0xffffffff);
            puVar4[-1] = uVar2;
            param_4[lVar19 + lVar11] =
                 param_1[lVar19 + lVar11] & (uVar2 ^ 0xffffffff) & param_4[lVar19 + lVar11];
            uVar2 = *puVar4;
            uVar17 = uVar2 << 1;
            lVar11 = lVar11 + 1;
            puVar3 = puVar4 + 1;
          } while ((int)lVar11 < iVar44);
          uVar2 = uVar2 & (uVar17 ^ 0xffffffff);
          *puVar4 = uVar2;
          param_4[lVar19 + lVar11] =
               param_1[lVar19 + lVar11] & (uVar2 ^ 0xffffffff) & param_4[lVar19 + lVar11];
          uVar9 = lVar19 + lVar11 + 1;
          iVar40 = iVar40 + 1;
        } while (iVar40 != param_2);
      }
    }
  LAB_001bc714:
    uVar7 = 0;
  LAB_001bc718:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return uVar7;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t alstrip3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:374072-374454 @ 001bc814
  // original_name: alstrip3
  #if 0
  std::uint32_t * alstrip3(std::uint32_t *param_1,int *param_2,int *param_3)

  {
    long lVar1;
    int iVar2;
    int iVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    std::uint8_t auVar6 [16];
    std::uint8_t auVar7 [16];
    std::uint8_t auVar8 [16];
    int iVar9;
    int iVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint32_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint32_t uVar16;
    std::uint32_t *puVar17;
    byte bVar18;
    byte bVar19;
    byte bVar20;
    byte bVar21;
    byte bVar22;
    byte bVar23;
    byte bVar24;
    byte bVar25;
    byte bVar26;
    byte bVar27;
    byte bVar28;
    byte bVar29;
    byte bVar30;
    byte bVar31;
    byte bVar32;
    byte bVar33;
    byte bVar34;
    byte bVar35;
    byte bVar36;
    byte bVar37;
    byte bVar38;
    byte bVar39;
    byte bVar40;
    byte bVar41;
    byte bVar42;
    byte bVar43;
    byte bVar44;
    byte bVar45;
    byte bVar46;
    byte bVar47;
    byte bVar48;
    byte bVar49;
    byte bVar50;
    byte bVar51;
    byte bVar52;
    byte bVar53;
    byte bVar54;
    byte bVar55;
    byte bVar56;
    byte bVar57;
    byte bVar58;
    byte bVar59;
    byte bVar60;
    byte bVar61;
    byte bVar62;
    byte bVar63;
    byte bVar64;
    byte bVar65;
    byte bVar66;
    byte bVar68;
    byte bVar69;
    byte bVar70;
    byte bVar71;
    byte bVar72;
    byte bVar73;
    byte bVar74;
    byte bVar75;
    byte bVar76;
    byte bVar77;
    byte bVar78;
    byte bVar79;
    byte bVar80;
    byte bVar81;
    byte bVar82;
    std::uint8_t auVar67 [16];
    std::uint64_t uVar83;
    std::uint64_t uVar84;
    std::uint64_t uVar85;
    std::uint64_t uVar86;
    int local_3c;
    int local_38;
    int iStack_34;
    
    iVar3 = *param_3;
    iVar2 = iVar3 + 0x3e;
    if (-1 < iVar3 + 0x1f) {
      iVar2 = iVar3 + 0x1f;
    }
    iVar2 = iVar2 >> 5;
    uVar4 = *param_2 * iVar2;
    if ((int)uVar4 < 1) {
      uVar13 = 0;
      iVar9 = 2;
      goto LAB_001bc96c;
    }
    uVar11 = (std::uint64_t)iVar2;
    uVar5 = 0;
    if (uVar11 != 0) {
      uVar5 = ((std::uint64_t)uVar4 - 1) / uVar11;
    }
    uVar5 = uVar5 + 1;
    if (uVar5 < 8 || 0x1f < iVar3 - 1U) {
      lVar12 = 0;
      uVar13 = 0;
      uVar16 = 0;
  LAB_001bc930:
      do {
        uVar16 = param_1[lVar12] | uVar16;
        lVar1 = lVar12 + uVar11;
        uVar13 = param_1[uVar11 + lVar12 + -1] | uVar13;
        lVar12 = lVar1;
      } while (lVar1 < (long)(std::uint64_t)uVar4);
    }
    else {
      uVar14 = 0;
      uVar15 = uVar5 & 0xfffffffffffffff8;
      lVar12 = uVar15 * uVar11;
      bVar18 = 0;
      bVar19 = 0;
      bVar20 = 0;
      bVar21 = 0;
      bVar22 = 0;
      bVar23 = 0;
      bVar24 = 0;
      bVar25 = 0;
      bVar26 = 0;
      bVar27 = 0;
      bVar28 = 0;
      bVar29 = 0;
      bVar30 = 0;
      bVar31 = 0;
      bVar32 = 0;
      bVar33 = 0;
      bVar34 = 0;
      bVar35 = 0;
      bVar36 = 0;
      bVar37 = 0;
      bVar38 = 0;
      bVar39 = 0;
      bVar40 = 0;
      bVar41 = 0;
      bVar42 = 0;
      bVar43 = 0;
      bVar44 = 0;
      bVar45 = 0;
      bVar46 = 0;
      bVar47 = 0;
      bVar48 = 0;
      bVar49 = 0;
      bVar50 = 0;
      bVar51 = 0;
      bVar52 = 0;
      bVar53 = 0;
      bVar54 = 0;
      bVar55 = 0;
      bVar56 = 0;
      bVar57 = 0;
      bVar58 = 0;
      bVar59 = 0;
      bVar60 = 0;
      bVar61 = 0;
      bVar62 = 0;
      bVar63 = 0;
      bVar64 = 0;
      bVar65 = 0;
      bVar66 = 0;
      bVar68 = 0;
      bVar69 = 0;
      bVar70 = 0;
      bVar71 = 0;
      bVar72 = 0;
      bVar73 = 0;
      bVar74 = 0;
      bVar75 = 0;
      bVar76 = 0;
      bVar77 = 0;
      bVar78 = 0;
      bVar79 = 0;
      bVar80 = 0;
      bVar81 = 0;
      bVar82 = 0;
      puVar17 = param_1;
      do {
        uVar84 = *(std::uint64_t *)(puVar17 + 2);
        uVar83 = *(std::uint64_t *)puVar17;
        uVar86 = *(std::uint64_t *)(puVar17 + 6);
        uVar85 = *(std::uint64_t *)(puVar17 + 4);
        bVar50 = (byte)uVar83 | bVar50;
        bVar51 = (byte)((std::uint64_t)uVar83 >> 8) | bVar51;
        bVar52 = (byte)((std::uint64_t)uVar83 >> 0x10) | bVar52;
        bVar53 = (byte)((std::uint64_t)uVar83 >> 0x18) | bVar53;
        bVar54 = (byte)((std::uint64_t)uVar83 >> 0x20) | bVar54;
        bVar55 = (byte)((std::uint64_t)uVar83 >> 0x28) | bVar55;
        bVar56 = (byte)((std::uint64_t)uVar83 >> 0x30) | bVar56;
        bVar57 = (byte)((std::uint64_t)uVar83 >> 0x38) | bVar57;
        bVar58 = (byte)uVar84 | bVar58;
        bVar59 = (byte)((std::uint64_t)uVar84 >> 8) | bVar59;
        bVar60 = (byte)((std::uint64_t)uVar84 >> 0x10) | bVar60;
        bVar61 = (byte)((std::uint64_t)uVar84 >> 0x18) | bVar61;
        bVar62 = (byte)((std::uint64_t)uVar84 >> 0x20) | bVar62;
        bVar63 = (byte)((std::uint64_t)uVar84 >> 0x28) | bVar63;
        bVar64 = (byte)((std::uint64_t)uVar84 >> 0x30) | bVar64;
        bVar65 = (byte)((std::uint64_t)uVar84 >> 0x38) | bVar65;
        bVar66 = (byte)uVar85 | bVar66;
        bVar68 = (byte)((std::uint64_t)uVar85 >> 8) | bVar68;
        bVar69 = (byte)((std::uint64_t)uVar85 >> 0x10) | bVar69;
        bVar70 = (byte)((std::uint64_t)uVar85 >> 0x18) | bVar70;
        bVar71 = (byte)((std::uint64_t)uVar85 >> 0x20) | bVar71;
        bVar72 = (byte)((std::uint64_t)uVar85 >> 0x28) | bVar72;
        bVar73 = (byte)((std::uint64_t)uVar85 >> 0x30) | bVar73;
        bVar74 = (byte)((std::uint64_t)uVar85 >> 0x38) | bVar74;
        bVar75 = (byte)uVar86 | bVar75;
        bVar76 = (byte)((std::uint64_t)uVar86 >> 8) | bVar76;
        bVar77 = (byte)((std::uint64_t)uVar86 >> 0x10) | bVar77;
        bVar78 = (byte)((std::uint64_t)uVar86 >> 0x18) | bVar78;
        bVar79 = (byte)((std::uint64_t)uVar86 >> 0x20) | bVar79;
        bVar80 = (byte)((std::uint64_t)uVar86 >> 0x28) | bVar80;
        bVar81 = (byte)((std::uint64_t)uVar86 >> 0x30) | bVar81;
        bVar82 = (byte)((std::uint64_t)uVar86 >> 0x38) | bVar82;
        uVar84 = *(std::uint64_t *)(puVar17 + uVar11 + 1);
        uVar83 = *(std::uint64_t *)(puVar17 + (uVar11 - 1));
        uVar86 = *(std::uint64_t *)(puVar17 + uVar11 + 5);
        uVar85 = *(std::uint64_t *)(puVar17 + uVar11 + 3);
        bVar18 = (byte)uVar83 | bVar18;
        bVar19 = (byte)((std::uint64_t)uVar83 >> 8) | bVar19;
        bVar20 = (byte)((std::uint64_t)uVar83 >> 0x10) | bVar20;
        bVar21 = (byte)((std::uint64_t)uVar83 >> 0x18) | bVar21;
        bVar22 = (byte)((std::uint64_t)uVar83 >> 0x20) | bVar22;
        bVar23 = (byte)((std::uint64_t)uVar83 >> 0x28) | bVar23;
        bVar24 = (byte)((std::uint64_t)uVar83 >> 0x30) | bVar24;
        bVar25 = (byte)((std::uint64_t)uVar83 >> 0x38) | bVar25;
        bVar26 = (byte)uVar84 | bVar26;
        bVar27 = (byte)((std::uint64_t)uVar84 >> 8) | bVar27;
        bVar28 = (byte)((std::uint64_t)uVar84 >> 0x10) | bVar28;
        bVar29 = (byte)((std::uint64_t)uVar84 >> 0x18) | bVar29;
        bVar30 = (byte)((std::uint64_t)uVar84 >> 0x20) | bVar30;
        bVar31 = (byte)((std::uint64_t)uVar84 >> 0x28) | bVar31;
        bVar32 = (byte)((std::uint64_t)uVar84 >> 0x30) | bVar32;
        bVar33 = (byte)((std::uint64_t)uVar84 >> 0x38) | bVar33;
        bVar34 = (byte)uVar85 | bVar34;
        bVar35 = (byte)((std::uint64_t)uVar85 >> 8) | bVar35;
        bVar36 = (byte)((std::uint64_t)uVar85 >> 0x10) | bVar36;
        bVar37 = (byte)((std::uint64_t)uVar85 >> 0x18) | bVar37;
        bVar38 = (byte)((std::uint64_t)uVar85 >> 0x20) | bVar38;
        bVar39 = (byte)((std::uint64_t)uVar85 >> 0x28) | bVar39;
        bVar40 = (byte)((std::uint64_t)uVar85 >> 0x30) | bVar40;
        bVar41 = (byte)((std::uint64_t)uVar85 >> 0x38) | bVar41;
        bVar42 = (byte)uVar86 | bVar42;
        bVar43 = (byte)((std::uint64_t)uVar86 >> 8) | bVar43;
        bVar44 = (byte)((std::uint64_t)uVar86 >> 0x10) | bVar44;
        bVar45 = (byte)((std::uint64_t)uVar86 >> 0x18) | bVar45;
        bVar46 = (byte)((std::uint64_t)uVar86 >> 0x20) | bVar46;
        bVar47 = (byte)((std::uint64_t)uVar86 >> 0x28) | bVar47;
        bVar48 = (byte)((std::uint64_t)uVar86 >> 0x30) | bVar48;
        bVar49 = (byte)((std::uint64_t)uVar86 >> 0x38) | bVar49;
        uVar14 = uVar14 + 8;
        puVar17 = puVar17 + uVar11 * 8;
      } while (uVar14 != uVar15);
      auVar67[1] = bVar19;
      auVar67[0] = bVar18;
      auVar67[2] = bVar20;
      auVar67[3] = bVar21;
      auVar67[4] = bVar22;
      auVar67[5] = bVar23;
      auVar67[6] = bVar24;
      auVar67[7] = bVar25;
      auVar67[8] = bVar26;
      auVar67[9] = bVar27;
      auVar67[10] = bVar28;
      auVar67[0xb] = bVar29;
      auVar67[0xc] = bVar30;
      auVar67[0xd] = bVar31;
      auVar67[0xe] = bVar32;
      auVar67[0xf] = bVar33;
      auVar8[1] = bVar68 | bVar51;
      auVar8[0] = bVar66 | bVar50;
      auVar8[2] = bVar69 | bVar52;
      auVar8[3] = bVar70 | bVar53;
      auVar8[4] = bVar71 | bVar54;
      auVar8[5] = bVar72 | bVar55;
      auVar8[6] = bVar73 | bVar56;
      auVar8[7] = bVar74 | bVar57;
      auVar8[8] = bVar75 | bVar58;
      auVar8[9] = bVar76 | bVar59;
      auVar8[10] = bVar77 | bVar60;
      auVar8[0xb] = bVar78 | bVar61;
      auVar8[0xc] = bVar79 | bVar62;
      auVar8[0xd] = bVar80 | bVar63;
      auVar8[0xe] = bVar81 | bVar64;
      auVar8[0xf] = bVar82 | bVar65;
      auVar67 = NEON_ext(auVar8,auVar67,8,1);
      uVar16 = CONCAT13(bVar70 | bVar53 | auVar67[3] | bVar74 | bVar57 | auVar67[7],
                        CONCAT12(bVar69 | bVar52 | auVar67[2] | bVar73 | bVar56 | auVar67[6],
                                 CONCAT11(bVar68 | bVar51 | auVar67[1] | bVar72 | bVar55 | auVar67[5],
                                          bVar66 | bVar50 | auVar67[0] | bVar71 | bVar54 | auVar67[4])
                                ));
      bVar34 = bVar34 | bVar18;
      bVar35 = bVar35 | bVar19;
      bVar36 = bVar36 | bVar20;
      bVar37 = bVar37 | bVar21;
      bVar38 = bVar38 | bVar22;
      bVar39 = bVar39 | bVar23;
      bVar40 = bVar40 | bVar24;
      bVar41 = bVar41 | bVar25;
      auVar6[1] = bVar35;
      auVar6[0] = bVar34;
      auVar6[2] = bVar36;
      auVar6[3] = bVar37;
      auVar6[4] = bVar38;
      auVar6[5] = bVar39;
      auVar6[6] = bVar40;
      auVar6[7] = bVar41;
      auVar6[8] = bVar42 | bVar26;
      auVar6[9] = bVar43 | bVar27;
      auVar6[10] = bVar44 | bVar28;
      auVar6[0xb] = bVar45 | bVar29;
      auVar6[0xc] = bVar46 | bVar30;
      auVar6[0xd] = bVar47 | bVar31;
      auVar6[0xe] = bVar48 | bVar32;
      auVar6[0xf] = bVar49 | bVar33;
      auVar7[1] = bVar35;
      auVar7[0] = bVar34;
      auVar7[2] = bVar36;
      auVar7[3] = bVar37;
      auVar7[4] = bVar38;
      auVar7[5] = bVar39;
      auVar7[6] = bVar40;
      auVar7[7] = bVar41;
      auVar7[8] = bVar42 | bVar26;
      auVar7[9] = bVar43 | bVar27;
      auVar7[10] = bVar44 | bVar28;
      auVar7[0xb] = bVar45 | bVar29;
      auVar7[0xc] = bVar46 | bVar30;
      auVar7[0xd] = bVar47 | bVar31;
      auVar7[0xe] = bVar48 | bVar32;
      auVar7[0xf] = bVar49 | bVar33;
      auVar67 = NEON_ext(auVar6,auVar7,8,1);
      uVar13 = CONCAT13(bVar37 | auVar67[3] | bVar41 | auVar67[7],
                        CONCAT12(bVar36 | auVar67[2] | bVar40 | auVar67[6],
                                 CONCAT11(bVar35 | auVar67[1] | bVar39 | auVar67[5],
                                          bVar34 | auVar67[0] | bVar38 | auVar67[4])));
      if (uVar5 != uVar15) goto LAB_001bc930;
    }
    iVar10 = 1;
    if ((uVar16 & 0x40000000) == 0) {
      iVar10 = 2;
    }
    iVar9 = 0;
    if (-1 < (int)uVar16) {
      iVar9 = iVar10;
    }
  LAB_001bc96c:
    uVar13 = uVar13 >> (std::uint64_t)(0x1fU - (iVar3 + -1) & 0x1f);
    if ((uVar13 & 1) == 0) {
      iVar10 = 1;
      if ((uVar13 >> 1 & 1) == 0) {
        iVar10 = 2;
      }
      if (iVar10 == 0 && iVar9 == 0) {
        return param_1;
      }
    }
    else {
      iVar10 = 0;
      if (iVar9 == 0) {
        return param_1;
      }
    }
    nnsegmt3(iVar9,iVar3 - iVar10,param_1,*param_2,iVar3,param_1,&local_38,&local_3c,&iStack_34);
    *param_3 = iStack_34;
    *param_2 = local_3c - local_38;
    return param_1 + local_38 * iVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t alighter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:374463-374548 @ 001bca08
  // original_name: alighter
  #if 0
  std::uint32_t * alighter(std::uint32_t *param_1,int *param_2,int *param_3,std::uint32_t *param_4)

  {
    byte *pbVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    std::uint32_t uVar6;
    int iVar7;
    long lVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    std::uint32_t *puVar12;
    std::uint32_t local_458 [256];
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar3 = *param_2;
    if (0xb < iVar3) {
      iVar4 = *param_3;
      iVar2 = iVar4 + 0x3e;
      if (-1 < iVar4 + 0x1f) {
        iVar2 = iVar4 + 0x1f;
      }
      iVar2 = iVar2 >> 5;
      iVar5 = iVar3 * iVar2 * 4;
      if (0 < iVar5) {
        iVar7 = 0;
        iVar9 = 0;
        iVar10 = 0;
        iVar11 = 0;
        uVar6 = iVar2 * (iVar3 + 4);
        lVar8 = (std::uint64_t)(iVar5 - 1) + 1;
        puVar12 = param_1;
        do {
          pbVar1 = (byte *)((long)puVar12 +
                           (-(std::uint64_t)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar6 << 2));
          iVar10 = iVar10 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(byte)*puVar12];
          iVar11 = iVar11 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*(byte *)((long)puVar12 + 1)];
          iVar7 = iVar7 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar1 & (byte)*puVar12];
          iVar9 = iVar9 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar1[1] & *(byte *)((long)puVar12 + 1)];
          puVar12 = (std::uint32_t *)((long)puVar12 + 2);
          lVar8 = lVar8 + -2;
        } while (lVar8 != 0);
        iVar5 = (iVar11 + iVar10) - (iVar9 + iVar7);
        if (0 < iVar5) {
          iVar10 = 0;
          if (iVar5 != 0) {
            iVar10 = ((iVar9 + iVar7) * 0x100) / iVar5;
          }
          iVar5 = iVar3;
          if (iVar3 < 0x19) {
            iVar5 = 0x18;
          }
          if (iVar5 * 0x180 < iVar10 * 0x18) {
            alstrip1(param_1,iVar3,iVar4,local_458);
            alstrip2(param_1,*param_2,*param_3,param_4);
            if (0 < *param_2 * iVar2) {
              lVar8 = 0;
              do {
                param_4[lVar8] = param_4[lVar8] & local_458[lVar8];
                lVar8 = lVar8 + 1;
              } while (lVar8 < (long)*param_2 * (long)iVar2);
            }
          }
          else {
            iVar2 = iVar4;
            if (iVar4 < 0x19) {
              iVar2 = 0x18;
            }
            if (iVar10 * 0x18 <= iVar2 * 0x180) goto LAB_001bcbdc;
            alstrip2(param_1,iVar3,iVar4,param_4);
          }
          param_1 = (std::uint32_t *)alstrip3(param_4,param_2,param_3);
        }
      }
    }
  LAB_001bcbdc:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_58) {
      return param_1;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t albold() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:374557-375287 @ 001bcc18
  // original_name: albold
  #if 0
  std::uint64_t albold(std::uint32_t *param_1,int param_2,int param_3,std::uint8_t *param_4)

  {
    unkbyte9 *pVar1;
    long lVar2;
    std::uint32_t *puVar3;
    std::uint32_t *puVar4;
    std::uint8_t (*pauVar5) [16];
    std::uint32_t uVar6;
    std::uint8_t auVar7 [16];
    std::uint8_t auVar8 [16];
    std::uint64_t uVar9;
    std::uint8_t auVar10 [16];
    std::uint8_t auVar11 [16];
    std::uint8_t auVar12 [16];
    std::uint8_t auVar13 [16];
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    byte bVar16;
    byte bVar17;
    byte bVar18;
    byte bVar19;
    byte bVar20;
    byte bVar21;
    byte bVar22;
    byte bVar23;
    byte bVar24;
    byte bVar25;
    byte bVar26;
    byte bVar27;
    byte bVar28;
    byte bVar29;
    byte bVar30;
    byte bVar31;
    byte bVar32;
    byte bVar33;
    byte bVar34;
    byte bVar35;
    std::uint64_t uVar36;
    int iVar37;
    std::uint64_t uVar38;
    long lVar39;
    std::uint64_t *puVar40;
    byte *pbVar41;
    std::uint32_t *puVar42;
    byte *pbVar43;
    int iVar44;
    std::uint64_t uVar45;
    std::uint8_t uVar46;
    long lVar47;
    std::uint32_t *puVar48;
    std::uint64_t uVar49;
    std::uint32_t *puVar50;
    std::uint64_t uVar51;
    long lVar52;
    int iVar53;
    std::uint64_t uVar54;
    std::uint64_t uVar55;
    std::uint32_t *puVar56;
    std::uint32_t uVar57;
    std::uint32_t *puVar58;
    unkbyte9 *pVar59;
    std::uint64_t uVar60;
    std::uint32_t uVar61;
    std::uint64_t uVar62;
    std::uint32_t uVar63;
    std::uint8_t in_b0;
    std::uint8_t uVar64;
    std::uint8_t in_register_00005001;
    std::uint8_t uVar65;
    std::uint8_t in_register_00005002;
    std::uint8_t uVar66;
    byte in_register_00005003;
    byte bVar67;
    std::uint8_t in_register_00005004;
    std::uint8_t uVar68;
    std::uint8_t in_register_00005005;
    std::uint8_t uVar69;
    std::uint8_t in_register_00005006;
    std::uint8_t uVar70;
    byte in_register_00005007;
    byte bVar71;
    std::uint8_t in_register_00005008;
    std::uint8_t uVar72;
    std::uint8_t in_register_00005009;
    std::uint8_t uVar73;
    std::uint8_t in_register_0000500a;
    std::uint8_t uVar74;
    byte in_register_0000500b;
    byte bVar75;
    std::uint8_t in_register_0000500c;
    std::uint8_t uVar76;
    std::uint8_t in_register_0000500d;
    std::uint8_t uVar77;
    std::uint8_t in_register_0000500e;
    std::uint8_t uVar78;
    byte in_register_0000500f;
    byte bVar79;
    std::uint8_t uVar80;
    std::uint8_t uVar81;
    byte bVar82;
    std::uint8_t uVar83;
    std::uint8_t uVar84;
    std::uint8_t uVar85;
    byte bVar86;
    std::uint8_t auVar87 [16];
    std::uint8_t auVar88 [16];
    std::uint32_t uVar89;
    std::uint32_t uVar90;
    std::uint32_t uVar91;
    std::uint32_t uVar92;
    std::uint32_t uVar93;
    std::uint32_t uVar94;
    std::uint32_t local_c70;
    std::uint64_t local_c6c [2];
    byte abStack_c5c [1004];
    std::uint32_t local_870 [256];
    std::uint32_t local_470;
    std::uint64_t uStack_46c;
    std::uint8_t auStack_460 [4];
    std::uint8_t auStack_45c [1004];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iVar53 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar53 = param_3 + 0x1f;
    }
    uVar45 = 0xffffffff;
    uVar6 = param_2 - 5;
    if ((param_2 < 5) || (param_3 < 1)) goto LAB_001bd268;
    uVar63 = iVar53 >> 5;
    iVar53 = (param_2 * 4 + -0x10) * uVar63;
    if (iVar53 < 1) {
  LAB_001bcd90:
      uVar46 = '\0';
    }
    else {
      iVar44 = 0;
      iVar37 = 0;
      uVar51 = -(std::uint64_t)(uVar63 >> 0x1f) & 0xfffffffe00000000 | (std::uint64_t)uVar63 << 1;
      puVar50 = param_1 + (long)(int)uVar63 * 2;
      uVar49 = (std::uint64_t)(iVar53 - 1) + 1;
      uVar38 = uVar49 & 0x1fffffffe;
      pbVar43 = (byte *)((long)param_1 + uVar51 * 4 + 1);
      uVar36 = uVar38;
      do {
        pbVar41 = pbVar43 + 2;
        iVar44 = iVar44 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[pbVar43[-1]];
        iVar37 = iVar37 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar43];
        uVar36 = uVar36 - 2;
        pbVar43 = pbVar41;
      } while (uVar36 != 0);
      iVar37 = iVar37 + iVar44;
      if (uVar49 != uVar38) {
        iVar53 = (iVar53 - (int)uVar38) + 1;
        pbVar43 = (byte *)((long)puVar50 + uVar38);
        do {
          iVar37 = iVar37 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[*pbVar43];
          iVar53 = iVar53 + -1;
          pbVar43 = pbVar43 + 1;
        } while (1 < iVar53);
      }
      if (iVar37 == 0) goto LAB_001bcd90;
      if (param_3 - 1U < 0x20) {
        if (param_2 < 7) goto LAB_001bd244;
        iVar53 = 0;
        lVar47 = (std::uint64_t)uVar6 - 1;
        puVar48 = param_1 + uVar51 + 2;
        uVar6 = puVar50[1];
        uVar63 = param_1[uVar51];
        do {
          uVar61 = uVar6;
          uVar6 = *puVar48;
          uVar63 = uVar61 & uVar63 & uVar6;
          uVar63 = uVar63 & uVar63 << 1 & uVar63 >> 1;
          iVar53 = iVar53 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)uVar63 & 0xfe] +
                   (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)(uVar63 >> 8) & 0xff] +
                   (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)(uVar63 >> 0x10) & 0xff] +
                   (std::uint32_t)(byte)(&v_ubx_nb_pixels)[uVar63 >> 0x18];
          lVar47 = lVar47 + -1;
          puVar48 = puVar48 + 1;
          uVar63 = uVar61;
        } while (lVar47 != 0);
      }
      else {
        if (6 < param_2) {
          lVar47 = (long)(int)uVar63 + -1;
          uVar49 = (std::uint64_t)(int)uVar63;
          if (0 < param_3) {
            lVar52 = 0;
            iVar53 = 0;
            uVar36 = uVar49;
            if ((long)uVar49 < 3) {
              uVar36 = 2;
            }
            uVar36 = uVar36 - 1;
            uVar38 = uVar49;
            if ((long)uVar49 < 2) {
              uVar38 = 1;
            }
            puVar3 = &local_470 + uVar38;
            uVar54 = uVar38 & 0x7ffffffffffffff8;
            uVar55 = uVar36 & 0xfffffffffffffff8;
            puVar48 = param_1 + uVar51 + 4;
            uVar63 = 1;
            puVar56 = param_1 + uVar49 + uVar51;
            puVar42 = param_1 + (uVar51 - uVar49);
            do {
              if (uVar38 < 8) {
                uVar62 = 0;
  LAB_001bcf80:
                do {
                  (&local_470)[uVar62] = puVar50[uVar62] & puVar42[uVar62] & puVar56[uVar62];
                  uVar62 = uVar62 + 1;
                } while ((long)uVar62 < (long)uVar49);
              }
              else {
                uVar62 = 0;
                lVar39 = lVar52 * uVar49;
                if (((&local_470 < param_1 + uVar38 + uVar49 + uVar51 + lVar39 &&
                      param_1 + uVar49 + uVar51 + lVar39 < puVar3) ||
                    (&local_470 < param_1 + uVar38 + uVar51 + lVar39 &&
                     param_1 + lVar39 + uVar51 < puVar3)) ||
                   (puVar40 = (std::uint64_t *)auStack_460, puVar58 = puVar48, uVar60 = uVar54,
                   &local_470 < param_1 + ((uVar38 + uVar51) - uVar49) + lVar39 &&
                   param_1 + (uVar51 - uVar49) + lVar39 < puVar3)) goto LAB_001bcf80;
                do {
                  puVar4 = puVar58 + -uVar49;
                  uVar9 = *(std::uint64_t *)(puVar4 + -2);
                  uVar45 = *(std::uint64_t *)(puVar4 + -4);
                  uVar15 = *(std::uint64_t *)(puVar4 + 2);
                  uVar14 = *(std::uint64_t *)puVar4;
                  uVar61 = puVar58[-4];
                  bVar71 = *(byte *)((long)puVar58 + -0xf);
                  bVar75 = *(byte *)((long)puVar58 + -0xe);
                  bVar79 = *(byte *)((long)puVar58 + -0xd);
                  uVar57 = puVar58[-3];
                  bVar67 = *(byte *)((long)puVar58 + -0xb);
                  bVar82 = *(byte *)((long)puVar58 + -10);
                  bVar86 = *(byte *)((long)puVar58 + -9);
                  uVar90 = *puVar58;
                  bVar16 = *(byte *)((long)puVar58 + 1);
                  bVar17 = *(byte *)((long)puVar58 + 2);
                  bVar18 = *(byte *)((long)puVar58 + 3);
                  uVar92 = puVar58[1];
                  bVar19 = *(byte *)((long)puVar58 + 5);
                  bVar20 = *(byte *)((long)puVar58 + 6);
                  bVar21 = *(byte *)((long)puVar58 + 7);
                  uVar89 = puVar58[2];
                  bVar22 = *(byte *)((long)puVar58 + 9);
                  bVar23 = *(byte *)((long)puVar58 + 10);
                  bVar24 = *(byte *)((long)puVar58 + 0xb);
                  uVar91 = puVar58[3];
                  bVar25 = *(byte *)((long)puVar58 + 0xd);
                  bVar26 = *(byte *)((long)puVar58 + 0xe);
                  bVar27 = *(byte *)((long)puVar58 + 0xf);
                  pauVar5 = (std::uint8_t (*) [16])(puVar58 + uVar49);
                  bVar28 = pauVar5[-1][0];
                  bVar29 = pauVar5[-1][1];
                  bVar30 = pauVar5[-1][2];
                  bVar31 = pauVar5[-1][3];
                  bVar32 = pauVar5[-1][4];
                  bVar33 = pauVar5[-1][5];
                  bVar34 = pauVar5[-1][6];
                  bVar35 = pauVar5[-1][7];
                  auVar87 = *pauVar5;
                  puVar40[-1] = CONCAT17(*(byte *)((long)puVar58 + -1) & (byte)((std::uint64_t)uVar9 >> 0x38)
                                         & pauVar5[-1][0xf],
                                         CONCAT16(*(byte *)((long)puVar58 + -2) &
                                                  (byte)((std::uint64_t)uVar9 >> 0x30) & pauVar5[-1][0xe],
                                                  CONCAT15(*(byte *)((long)puVar58 + -3) &
                                                           (byte)((std::uint64_t)uVar9 >> 0x28) &
                                                           pauVar5[-1][0xd],
                                                           CONCAT14((byte)puVar58[-1] &
                                                                    (byte)((std::uint64_t)uVar9 >> 0x20) &
                                                                    pauVar5[-1][0xc],
                                                                    CONCAT13(*(byte *)((long)puVar58 +
                                                                                      -5) &
                                                                             (byte)((std::uint64_t)uVar9 >>
                                                                                   0x18) &
                                                                             pauVar5[-1][0xb],
                                                                             CONCAT12(*(byte *)((long)
                                                    puVar58 + -6) & (byte)((std::uint64_t)uVar9 >> 0x10) &
                                                    pauVar5[-1][10],
                                                    CONCAT11(*(byte *)((long)puVar58 + -7) &
                                                             (byte)((std::uint64_t)uVar9 >> 8) &
                                                             pauVar5[-1][9],
                                                             (byte)puVar58[-2] & (byte)uVar9 &
                                                             pauVar5[-1][8])))))));
                  puVar40[-2] = CONCAT17(bVar86 & (byte)((std::uint64_t)uVar45 >> 0x38) & bVar35,
                                         CONCAT16(bVar82 & (byte)((std::uint64_t)uVar45 >> 0x30) & bVar34,
                                                  CONCAT15(bVar67 & (byte)((std::uint64_t)uVar45 >> 0x28) &
                                                           bVar33,CONCAT14((byte)uVar57 &
                                                                           (byte)((std::uint64_t)uVar45 >>
                                                                                 0x20) & bVar32,
                                                                           CONCAT13(bVar79 & (byte)((
                                                    std::uint64_t)uVar45 >> 0x18) & bVar31,
                                                    CONCAT12(bVar75 & (byte)((std::uint64_t)uVar45 >> 0x10) &
                                                             bVar30,CONCAT11(bVar71 & (byte)((std::uint64_t)
                                                    uVar45 >> 8) & bVar29,
                                                    (byte)uVar61 & (byte)uVar45 & bVar28)))))));
                  puVar40[1] = CONCAT17(bVar27 & (byte)((std::uint64_t)uVar15 >> 0x38) & auVar87[0xf],
                                        CONCAT16(bVar26 & (byte)((std::uint64_t)uVar15 >> 0x30) & auVar87[0xe]
                                                 ,CONCAT15(bVar25 & (byte)((std::uint64_t)uVar15 >> 0x28) &
                                                           auVar87[0xd],
                                                           CONCAT14((byte)uVar91 &
                                                                    (byte)((std::uint64_t)uVar15 >> 0x20) &
                                                                    auVar87[0xc],
                                                                    CONCAT13(bVar24 & (byte)((std::uint64_t)
                                                    uVar15 >> 0x18) & auVar87[0xb],
                                                    CONCAT12(bVar23 & (byte)((std::uint64_t)uVar15 >> 0x10) &
                                                             auVar87[10],
                                                             CONCAT11(bVar22 & (byte)((std::uint64_t)uVar15 >>
                                                                                     8) & auVar87[9],
                                                                      (byte)uVar89 & (byte)uVar15 &
                                                                      auVar87[8])))))));
                  *puVar40 = CONCAT17(bVar21 & (byte)((std::uint64_t)uVar14 >> 0x38) & auVar87[7],
                                      CONCAT16(bVar20 & (byte)((std::uint64_t)uVar14 >> 0x30) & auVar87[6],
                                               CONCAT15(bVar19 & (byte)((std::uint64_t)uVar14 >> 0x28) &
                                                        auVar87[5],
                                                        CONCAT14((byte)uVar92 &
                                                                 (byte)((std::uint64_t)uVar14 >> 0x20) &
                                                                 auVar87[4],
                                                                 CONCAT13(bVar18 & (byte)((std::uint64_t)
                                                    uVar14 >> 0x18) & auVar87[3],
                                                    CONCAT12(bVar17 & (byte)((std::uint64_t)uVar14 >> 0x10) &
                                                             auVar87[2],
                                                             CONCAT11(bVar16 & (byte)((std::uint64_t)uVar14 >>
                                                                                     8) & auVar87[1],
                                                                      (byte)uVar90 & (byte)uVar14 &
                                                                      auVar87[0])))))));
                  uVar60 = uVar60 - 8;
                  puVar40 = puVar40 + 4;
                  puVar58 = puVar58 + 8;
                } while (uVar60 != 0);
                uVar62 = uVar54;
                if (uVar38 != uVar54) goto LAB_001bcf80;
              }
              uVar61 = local_470;
              if (param_3 < 0x21) {
                local_870[lVar47] = (&local_470)[lVar47] << 1;
                local_c70 = uVar61 >> 1;
              }
              else {
                lVar39 = 0;
                uVar57 = local_470;
                do {
                  uVar90 = uVar57 << 1;
                  local_870[lVar39] = uVar90;
                  lVar2 = lVar39 + 1;
                  uVar57 = *(std::uint32_t *)((long)&uStack_46c + lVar39 * 4);
                  if ((int)uVar57 < 0) {
                    local_870[lVar39] = uVar90 | 1;
                  }
                  lVar39 = lVar2;
                } while (lVar2 < lVar47);
                local_870[lVar47] = (&local_470)[lVar47] << 1;
                local_c70 = uVar61 >> 1;
                if (0x20 < param_3) {
                  if (uVar36 < 8) {
                    uVar62 = 1;
                    uVar57 = uVar61;
                  }
                  else {
                    uVar64 = (std::uint8_t)uVar61;
                    uVar65 = (std::uint8_t)(uVar61 >> 8);
                    uVar66 = (std::uint8_t)(uVar61 >> 0x10);
                    bVar67 = (byte)(uVar61 >> 0x18);
                    uVar62 = uVar55;
                    pbVar43 = abStack_c5c;
                    pVar59 = (unkbyte9 *)auStack_45c;
                    uVar68 = uVar64;
                    uVar69 = uVar65;
                    uVar70 = uVar66;
                    bVar71 = bVar67;
                    uVar72 = uVar64;
                    uVar73 = uVar65;
                    uVar74 = uVar66;
                    bVar75 = bVar67;
                    uVar76 = uVar64;
                    uVar77 = uVar65;
                    uVar78 = uVar66;
                    bVar79 = bVar67;
                    do {
                      pVar1 = pVar59 + -1;
                      uVar15 = *(std::uint64_t *)((long)pVar59 + -8);
                      uVar80 = (std::uint8_t)((std::uint64_t)uVar15 >> 8);
                      uVar81 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x10);
                      bVar82 = (byte)((std::uint64_t)uVar15 >> 0x18);
                      uVar83 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x20);
                      uVar84 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x28);
                      uVar85 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x30);
                      bVar86 = (byte)((std::uint64_t)uVar15 >> 0x38);
                      uVar14 = *(std::uint64_t *)pVar1;
                      auVar87[1] = uVar65;
                      auVar87[0] = uVar64;
                      auVar87[2] = uVar66;
                      auVar87[3] = bVar67;
                      auVar87[4] = uVar68;
                      auVar87[5] = uVar69;
                      auVar87[6] = uVar70;
                      auVar87[7] = bVar71;
                      auVar87[8] = uVar72;
                      auVar87[9] = uVar73;
                      auVar87[10] = uVar74;
                      auVar87[0xb] = bVar75;
                      auVar87[0xc] = uVar76;
                      auVar87[0xd] = uVar77;
                      auVar87[0xe] = uVar78;
                      auVar87[0xf] = bVar79;
                      auVar10[9] = uVar80;
                      auVar10._0_9_ = *pVar1;
                      auVar10[10] = uVar81;
                      auVar10[0xb] = bVar82;
                      auVar10[0xc] = uVar83;
                      auVar10[0xd] = uVar84;
                      auVar10[0xe] = uVar85;
                      auVar10[0xf] = bVar86;
                      auVar87 = NEON_ext(auVar87,auVar10,0xc,1);
                      uVar9 = *(std::uint64_t *)((long)pVar59 + 8);
                      uVar72 = (std::uint8_t)uVar9;
                      uVar73 = (std::uint8_t)((std::uint64_t)uVar9 >> 8);
                      uVar74 = (std::uint8_t)((std::uint64_t)uVar9 >> 0x10);
                      bVar75 = (byte)((std::uint64_t)uVar9 >> 0x18);
                      uVar76 = (std::uint8_t)((std::uint64_t)uVar9 >> 0x20);
                      uVar77 = (std::uint8_t)((std::uint64_t)uVar9 >> 0x28);
                      uVar78 = (std::uint8_t)((std::uint64_t)uVar9 >> 0x30);
                      bVar79 = (byte)((std::uint64_t)uVar9 >> 0x38);
                      uVar45 = *(std::uint64_t *)pVar59;
                      uVar64 = (std::uint8_t)uVar45;
                      uVar65 = (std::uint8_t)((std::uint64_t)uVar45 >> 8);
                      uVar66 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x10);
                      bVar67 = (byte)((std::uint64_t)uVar45 >> 0x18);
                      uVar68 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x20);
                      uVar69 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x28);
                      uVar70 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x30);
                      bVar71 = (byte)((std::uint64_t)uVar45 >> 0x38);
                      auVar88[9] = uVar73;
                      auVar88._0_9_ = *pVar59;
                      auVar88[10] = uVar74;
                      auVar88[0xb] = bVar75;
                      auVar88[0xc] = uVar76;
                      auVar88[0xd] = uVar77;
                      auVar88[0xe] = uVar78;
                      auVar88[0xf] = bVar79;
                      auVar11[9] = uVar80;
                      auVar11._0_9_ = *pVar1;
                      auVar11[10] = uVar81;
                      auVar11[0xb] = bVar82;
                      auVar11[0xc] = uVar83;
                      auVar11[0xd] = uVar84;
                      auVar11[0xe] = uVar85;
                      auVar11[0xf] = bVar86;
                      auVar88 = NEON_ext(auVar11,auVar88,0xc,1);
                      uVar90 = (std::uint32_t)((std::uint64_t)uVar14 >> 0x21);
                      uVar92 = (std::uint32_t)((std::uint64_t)uVar15 >> 0x21);
                      uVar89 = (std::uint32_t)uVar45 >> 1;
                      uVar91 = (std::uint32_t)((std::uint64_t)uVar45 >> 0x21);
                      uVar93 = (std::uint32_t)uVar9 >> 1;
                      uVar57 = (std::uint32_t)((std::uint64_t)uVar9 >> 0x20);
                      uVar94 = uVar57 >> 1;
                      *(std::uint64_t *)(pbVar43 + -8) =
                           CONCAT17((byte)((std::uint32_t)(auVar87._12_4_ << 0x1f) >> 0x18) | bVar86 >> 1,
                                    CONCAT16((char)(uVar92 >> 0x10),
                                             CONCAT15((char)(uVar92 >> 8),
                                                      CONCAT14((char)uVar92,
                                                               CONCAT13((byte)((std::uint32_t)(auVar87._8_4_ <<
                                                                                     0x1f) >> 0x18) |
                                                                        bVar82 >> 1,
                                                                        (int3)((std::uint32_t)uVar15 >> 1))))))
                      ;
                      *(std::uint64_t *)(pbVar43 + -0x10) =
                           CONCAT17((byte)((std::uint32_t)(auVar87._4_4_ << 0x1f) >> 0x18) |
                                    (byte)((std::uint64_t)uVar14 >> 0x39),
                                    CONCAT16((char)(uVar90 >> 0x10),
                                             CONCAT15((char)(uVar90 >> 8),
                                                      CONCAT14((char)uVar90,
                                                               CONCAT13((byte)((std::uint32_t)(auVar87._0_4_ <<
                                                                                     0x1f) >> 0x18) |
                                                                        (byte)((std::uint64_t)uVar14 >> 0x18)
                                                                        >> 1,(int3)((std::uint32_t)uVar14 >> 1)
                                                                       )))));
                      pbVar43[8] = (byte)uVar93;
                      pbVar43[9] = (byte)(uVar93 >> 8);
                      pbVar43[10] = (byte)(uVar93 >> 0x10);
                      pbVar43[0xb] = (byte)((std::uint32_t)(auVar88._8_4_ << 0x1f) >> 0x18) | bVar75 >> 1;
                      pbVar43[0xc] = (byte)uVar94;
                      pbVar43[0xd] = (byte)(uVar94 >> 8);
                      pbVar43[0xe] = (byte)(uVar94 >> 0x10);
                      pbVar43[0xf] = (byte)((std::uint32_t)(auVar88._12_4_ << 0x1f) >> 0x18) | bVar79 >> 1;
                      *pbVar43 = (byte)uVar89;
                      pbVar43[1] = (byte)(uVar89 >> 8);
                      pbVar43[2] = (byte)(uVar89 >> 0x10);
                      pbVar43[3] = (byte)((std::uint32_t)(auVar88._0_4_ << 0x1f) >> 0x18) | bVar67 >> 1;
                      pbVar43[4] = (byte)uVar91;
                      pbVar43[5] = (byte)(uVar91 >> 8);
                      pbVar43[6] = (byte)(uVar91 >> 0x10);
                      pbVar43[7] = (byte)((std::uint32_t)(auVar88._4_4_ << 0x1f) >> 0x18) | bVar71 >> 1;
                      pbVar43 = pbVar43 + 0x20;
                      uVar62 = uVar62 - 8;
                      pVar59 = pVar59 + 2;
                    } while (uVar62 != 0);
                    uVar62 = uVar55 | 1;
                    if (uVar36 == uVar55) goto LAB_001bd0c0;
                  }
                  do {
                    uVar90 = (&local_470)[uVar62];
                    *(int *)((long)local_c6c + uVar62 * 4 + -4) = (int)(CONCAT44(uVar57,uVar90) >> 1);
                    uVar62 = uVar62 + 1;
                    uVar57 = uVar90;
                  } while ((long)uVar62 < (long)uVar49);
                }
              }
  LAB_001bd0c0:
              lVar39 = 0;
              while( true ) {
                uVar61 = uVar61 & local_870[lVar39] & *(std::uint32_t *)((long)local_c6c + lVar39 * 4 + -4);
                iVar53 = iVar53 + (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)uVar61 & 0xff] +
                         (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)(uVar61 >> 8) & 0xff] +
                         (std::uint32_t)(byte)(&v_ubx_nb_pixels)[(std::uint64_t)(uVar61 >> 0x10) & 0xff] +
                         (std::uint32_t)(byte)(&v_ubx_nb_pixels)[uVar61 >> 0x18];
                if ((long)uVar49 <= lVar39 + 1) break;
                uVar61 = *(std::uint32_t *)((long)&uStack_46c + lVar39 * 4);
                lVar39 = lVar39 + 1;
              }
              uVar63 = uVar63 + 1;
              lVar52 = lVar52 + 1;
              puVar48 = puVar48 + uVar49;
              puVar56 = puVar56 + uVar49;
              puVar50 = puVar50 + uVar49;
              puVar42 = puVar42 + uVar49;
            } while (uVar63 != uVar6);
            goto LAB_001bd248;
          }
          uVar36 = uVar49;
          if ((long)uVar49 < 3) {
            uVar36 = 2;
          }
          uVar36 = uVar36 - 1;
          uVar38 = uVar36 & 0xfffffffffffffff8;
          uVar63 = 1;
          do {
            if (param_3 < 0x21) {
              local_870[lVar47] = 0;
              local_c70 = 0;
            }
            else {
              lVar52 = 0;
              do {
                uVar57 = (int)pbVar41 << 1;
                local_870[lVar52] = uVar57;
                lVar39 = lVar52 + 1;
                uVar61 = *(std::uint32_t *)((long)&uStack_46c + lVar52 * 4);
                pbVar41 = (byte *)(std::uint64_t)uVar61;
                if ((int)uVar61 < 0) {
                  local_870[lVar52] = uVar57 | 1;
                }
                lVar52 = lVar39;
              } while (lVar39 < lVar47);
              local_870[lVar47] = 0;
              local_c70 = 0;
              if (0x20 < param_3) {
                uVar51 = uVar38;
                pbVar43 = abStack_c5c;
                pVar59 = (unkbyte9 *)auStack_45c;
                if (uVar36 < 8) {
                  uVar51 = 1;
                  pbVar43 = pbVar41;
                }
                else {
                  do {
                    pVar1 = pVar59 + -1;
                    uVar14 = *(std::uint64_t *)((long)pVar59 + -8);
                    uVar68 = (std::uint8_t)((std::uint64_t)uVar14 >> 8);
                    uVar69 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x10);
                    bVar71 = (byte)((std::uint64_t)uVar14 >> 0x18);
                    uVar70 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x20);
                    uVar72 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x28);
                    uVar73 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x30);
                    bVar75 = (byte)((std::uint64_t)uVar14 >> 0x38);
                    uVar9 = *(std::uint64_t *)pVar1;
                    auVar7[1] = in_register_00005001;
                    auVar7[0] = in_b0;
                    auVar7[2] = in_register_00005002;
                    auVar7[3] = in_register_00005003;
                    auVar7[4] = in_register_00005004;
                    auVar7[5] = in_register_00005005;
                    auVar7[6] = in_register_00005006;
                    auVar7[7] = in_register_00005007;
                    auVar7[8] = in_register_00005008;
                    auVar7[9] = in_register_00005009;
                    auVar7[10] = in_register_0000500a;
                    auVar7[0xb] = in_register_0000500b;
                    auVar7[0xc] = in_register_0000500c;
                    auVar7[0xd] = in_register_0000500d;
                    auVar7[0xe] = in_register_0000500e;
                    auVar7[0xf] = in_register_0000500f;
                    auVar12[9] = uVar68;
                    auVar12._0_9_ = *pVar1;
                    auVar12[10] = uVar69;
                    auVar12[0xb] = bVar71;
                    auVar12[0xc] = uVar70;
                    auVar12[0xd] = uVar72;
                    auVar12[0xe] = uVar73;
                    auVar12[0xf] = bVar75;
                    auVar87 = NEON_ext(auVar7,auVar12,0xc,1);
                    uVar54 = *(std::uint64_t *)((long)pVar59 + 8);
                    in_register_00005008 = (std::uint8_t)uVar54;
                    in_register_00005009 = (std::uint8_t)(uVar54 >> 8);
                    in_register_0000500a = (std::uint8_t)(uVar54 >> 0x10);
                    in_register_0000500b = (byte)(uVar54 >> 0x18);
                    in_register_0000500c = (std::uint8_t)(uVar54 >> 0x20);
                    in_register_0000500d = (std::uint8_t)(uVar54 >> 0x28);
                    in_register_0000500e = (std::uint8_t)(uVar54 >> 0x30);
                    in_register_0000500f = (byte)(uVar54 >> 0x38);
                    uVar45 = *(std::uint64_t *)pVar59;
                    in_b0 = (std::uint8_t)uVar45;
                    in_register_00005001 = (std::uint8_t)((std::uint64_t)uVar45 >> 8);
                    in_register_00005002 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x10);
                    in_register_00005003 = (byte)((std::uint64_t)uVar45 >> 0x18);
                    in_register_00005004 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x20);
                    in_register_00005005 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x28);
                    in_register_00005006 = (std::uint8_t)((std::uint64_t)uVar45 >> 0x30);
                    in_register_00005007 = (byte)((std::uint64_t)uVar45 >> 0x38);
                    auVar8[9] = in_register_00005009;
                    auVar8._0_9_ = *pVar59;
                    auVar8[10] = in_register_0000500a;
                    auVar8[0xb] = in_register_0000500b;
                    auVar8[0xc] = in_register_0000500c;
                    auVar8[0xd] = in_register_0000500d;
                    auVar8[0xe] = in_register_0000500e;
                    auVar8[0xf] = in_register_0000500f;
                    auVar13[9] = uVar68;
                    auVar13._0_9_ = *pVar1;
                    auVar13[10] = uVar69;
                    auVar13[0xb] = bVar71;
                    auVar13[0xc] = uVar70;
                    auVar13[0xd] = uVar72;
                    auVar13[0xe] = uVar73;
                    auVar13[0xf] = bVar75;
                    auVar88 = NEON_ext(auVar13,auVar8,0xc,1);
                    uVar61 = (std::uint32_t)((std::uint64_t)uVar9 >> 0x21);
                    uVar57 = (std::uint32_t)((std::uint64_t)uVar14 >> 0x21);
                    uVar90 = (std::uint32_t)uVar45 >> 1;
                    uVar92 = (std::uint32_t)((std::uint64_t)uVar45 >> 0x21);
                    uVar89 = (std::uint32_t)uVar54 >> 1;
                    uVar91 = (std::uint32_t)(uVar54 >> 0x21);
                    *(std::uint64_t *)(pbVar43 + -8) =
                         CONCAT17((byte)((std::uint32_t)(auVar87._12_4_ << 0x1f) >> 0x18) | bVar75 >> 1,
                                  CONCAT16((char)(uVar57 >> 0x10),
                                           CONCAT15((char)(uVar57 >> 8),
                                                    CONCAT14((char)uVar57,
                                                             CONCAT13((byte)((std::uint32_t)(auVar87._8_4_ <<
                                                                                   0x1f) >> 0x18) |
                                                                      bVar71 >> 1,
                                                                      (int3)((std::uint32_t)uVar14 >> 1))))));
                    *(std::uint64_t *)(pbVar43 + -0x10) =
                         CONCAT17((byte)((std::uint32_t)(auVar87._4_4_ << 0x1f) >> 0x18) |
                                  (byte)((std::uint64_t)uVar9 >> 0x39),
                                  CONCAT16((char)(uVar61 >> 0x10),
                                           CONCAT15((char)(uVar61 >> 8),
                                                    CONCAT14((char)uVar61,
                                                             CONCAT13((byte)((std::uint32_t)(auVar87._0_4_ <<
                                                                                   0x1f) >> 0x18) |
                                                                      (byte)((std::uint64_t)uVar9 >> 0x18) >>
                                                                      1,(int3)((std::uint32_t)uVar9 >> 1))))));
                    pbVar43[8] = (byte)uVar89;
                    pbVar43[9] = (byte)(uVar89 >> 8);
                    pbVar43[10] = (byte)(uVar89 >> 0x10);
                    pbVar43[0xb] = (byte)((std::uint32_t)(auVar88._8_4_ << 0x1f) >> 0x18) |
                                   in_register_0000500b >> 1;
                    pbVar43[0xc] = (byte)uVar91;
                    pbVar43[0xd] = (byte)(uVar91 >> 8);
                    pbVar43[0xe] = (byte)(uVar91 >> 0x10);
                    pbVar43[0xf] = (byte)((std::uint32_t)(auVar88._12_4_ << 0x1f) >> 0x18) |
                                   in_register_0000500f >> 1;
                    *pbVar43 = (byte)uVar90;
                    pbVar43[1] = (byte)(uVar90 >> 8);
                    pbVar43[2] = (byte)(uVar90 >> 0x10);
                    pbVar43[3] = (byte)((std::uint32_t)(auVar88._0_4_ << 0x1f) >> 0x18) |
                                 in_register_00005003 >> 1;
                    pbVar43[4] = (byte)uVar92;
                    pbVar43[5] = (byte)(uVar92 >> 8);
                    pbVar43[6] = (byte)(uVar92 >> 0x10);
                    pbVar43[7] = (byte)((std::uint32_t)(auVar88._4_4_ << 0x1f) >> 0x18) |
                                 in_register_00005007 >> 1;
                    pbVar41 = pbVar43 + 0x20;
                    uVar51 = uVar51 - 8;
                    pbVar43 = pbVar41;
                    pVar59 = pVar59 + 2;
                  } while (uVar51 != 0);
                  if (uVar36 == uVar38) goto LAB_001bd160;
                  pbVar43 = (byte *)(uVar54 >> 0x20);
                  uVar51 = uVar38 | 1;
                }
                do {
                  pbVar41 = (byte *)(std::uint64_t)(&local_470)[uVar51];
                  *(int *)((long)local_c6c + uVar51 * 4 + -4) =
                       (int)(((long)pbVar43 << 0x20 | (std::uint64_t)pbVar41) >> 1);
                  uVar51 = uVar51 + 1;
                  pbVar43 = pbVar41;
                } while ((long)uVar51 < (long)uVar49);
              }
            }
  LAB_001bd160:
            uVar63 = uVar63 + 1;
          } while (uVar63 != uVar6);
        }
  LAB_001bd244:
        iVar53 = 0;
      }
  LAB_001bd248:
      iVar44 = 0;
      if (iVar37 != 0) {
        iVar44 = (iVar53 << 8) / iVar37;
      }
      if (0xfe < iVar44) {
        iVar44 = 0xff;
      }
      uVar46 = (std::uint8_t)iVar44;
    }
    uVar45 = 0;
    *param_4 = uVar46;
  LAB_001bd268:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar45;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t althickness() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:375298-375898 @ 001bd2a8
  // original_name: althickness
  #if 0
  std::uint64_t
  althickness(std::uint32_t *param_1,int param_2,int param_3,std::uint8_t *param_4,std::uint8_t *param_5,std::uint8_t *param_6,
             std::uint8_t *param_7,std::uint8_t *param_8)

  {
    bool bVar1;
    bool bVar2;
    int iVar3;
    std::uint8_t auVar4 [16];
    std::uint8_t auVar5 [16];
    std::uint8_t auVar6 [16];
    int iVar7;
    long lVar8;
    bool bVar9;
    bool bVar10;
    std::uint32_t *puVar11;
    std::uint64_t uVar12;
    long lVar13;
    std::uint8_t *puVar14;
    int iVar15;
    int iVar16;
    std::uint8_t *puVar17;
    std::uint8_t uVar18;
    int iVar19;
    std::uint64_t uVar20;
    byte *pbVar21;
    std::uint64_t uVar22;
    std::uint8_t *puVar23;
    std::uint32_t uVar24;
    int iVar25;
    std::uint64_t uVar26;
    std::uint8_t *puVar27;
    int iVar28;
    std::uint8_t *puVar29;
    int iVar30;
    std::uint64_t uVar31;
    long lVar32;
    std::uint32_t uVar33;
    std::uint64_t uVar34;
    int iVar35;
    std::uint32_t uVar36;
    byte bVar37;
    byte bVar38;
    byte bVar39;
    byte bVar40;
    byte bVar41;
    byte bVar42;
    std::uint8_t auVar43 [16];
    int local_484;
    std::uint32_t auStack_470 [256];
    long local_70;
    
    uVar12 = (std::uint64_t)(std::uint32_t)param_3;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_6 = '\0';
    *param_4 = '\0';
    iVar28 = param_3 + 0x3e;
    if (-1 < param_3 + 0x1f) {
      iVar28 = param_3 + 0x1f;
    }
    if (param_2 < 1) {
      _bzero(auStack_470,0x400);
    }
    else {
      iVar28 = iVar28 >> 5;
      iVar35 = (iVar28 + -1) * 0x20;
      uVar22 = 0;
      if (param_3 < 0x21) {
        uVar33 = param_3 + iVar28 * -0x20 + 0x20;
        uVar26 = (std::uint64_t)uVar33;
        puVar27 = param_5 + iVar35;
        uVar31 = uVar26 & 0xfffffffc;
        puVar23 = puVar27 + 3;
        do {
          uVar36 = *param_1;
          if ((uVar36 != 0) && (iVar35 < param_3)) {
            puVar17 = puVar23;
            uVar34 = uVar31;
            iVar28 = 0;
            iVar19 = 1;
            iVar30 = 2;
            iVar25 = 3;
            if (uVar33 < 4) {
              uVar34 = 0;
            }
            else {
              do {
                iVar15 = -iVar19;
                iVar16 = -iVar30;
                iVar3 = -iVar25;
                auVar43._8_4_ = 0x80000000;
                auVar43._0_8_ = 0x8000000080000000;
                auVar43._12_4_ = 0x80000000;
                auVar6[4] = (char)iVar15;
                auVar6._0_4_ = -iVar28;
                auVar6[5] = (char)((std::uint32_t)iVar15 >> 8);
                auVar6[6] = (char)((std::uint32_t)iVar15 >> 0x10);
                auVar6[7] = (char)((std::uint32_t)iVar15 >> 0x18);
                auVar6[8] = (char)iVar16;
                auVar6[9] = (char)((std::uint32_t)iVar16 >> 8);
                auVar6[10] = (char)((std::uint32_t)iVar16 >> 0x10);
                auVar6[0xb] = (char)((std::uint32_t)iVar16 >> 0x18);
                auVar6[0xc] = (char)iVar3;
                auVar6[0xd] = (char)((std::uint32_t)iVar3 >> 8);
                auVar6[0xe] = (char)((std::uint32_t)iVar3 >> 0x10);
                auVar6[0xf] = (char)((std::uint32_t)iVar3 >> 0x18);
                auVar43 = NEON_ushl(auVar43,auVar6,4);
                bVar37 = (byte)uVar36;
                bVar38 = (byte)(uVar36 >> 8);
                bVar39 = (byte)(uVar36 >> 0x10);
                bVar40 = (byte)(uVar36 >> 0x18);
                if ((auVar43._0_4_ & uVar36) != 0) {
                  puVar17[-3] = '\x01';
                }
                bVar41 = ~(CONCAT13(auVar43[0xb] & bVar40,
                                    CONCAT12(auVar43[10] & bVar39,
                                             CONCAT11(auVar43[9] & bVar38,auVar43[8] & bVar37))) == 0)
                ;
                bVar42 = ~(CONCAT13(auVar43[0xf] & bVar40,
                                    CONCAT12(auVar43[0xe] & bVar39,
                                             CONCAT11(auVar43[0xd] & bVar38,auVar43[0xc] & bVar37)))
                          == 0);
                if ((bool)(~(CONCAT13(auVar43[7] & bVar40,
                                      CONCAT12(auVar43[6] & bVar39,
                                               CONCAT11(auVar43[5] & bVar38,auVar43[4] & bVar37))) ==
                            0) & 1)) {
                  puVar17[-2] = '\x01';
                  if (bVar41 == 0) goto LAB_001bd6ec;
  LAB_001bd704:
                  puVar17[-1] = '\x01';
                  if (bVar42 != 0) {
  LAB_001bd710:
                    *puVar17 = '\x01';
                  }
                }
                else {
                  if ((bool)(bVar41 & 1)) goto LAB_001bd704;
  LAB_001bd6ec:
                  if ((bool)(bVar42 & 1)) goto LAB_001bd710;
                }
                uVar34 = uVar34 - 4;
                puVar17 = puVar17 + 4;
                iVar28 = iVar28 + 4;
                iVar19 = iVar19 + 4;
                iVar30 = iVar30 + 4;
                iVar25 = iVar25 + 4;
              } while (uVar34 != 0);
              uVar34 = uVar31;
              if (uVar31 == uVar26) goto LAB_001bd658;
            }
            do {
              if ((int)(uVar36 << (std::uint64_t)((std::uint32_t)uVar34 & 0x1f)) < 0) {
                puVar27[uVar34] = '\x01';
              }
              uVar34 = uVar34 + 1;
            } while (uVar26 != uVar34);
          }
  LAB_001bd658:
          uVar22 = uVar22 + 1;
          puVar23 = puVar23 + param_3;
          puVar27 = puVar27 + param_3;
          param_1 = param_1 + 1;
          puVar17 = param_7;
        } while (uVar22 != (std::uint32_t)param_2);
      }
      else {
        uVar33 = param_3 + iVar28 * -0x20 + 0x20;
        uVar26 = (std::uint64_t)uVar33;
        puVar29 = param_5 + iVar35;
        uVar31 = uVar26 & 0xfffffffc;
        puVar23 = param_5 + 0xf;
        puVar27 = puVar29 + 3;
        do {
          lVar13 = 0;
          uVar36 = *param_1;
          puVar17 = (std::uint8_t *)(std::uint64_t)(uVar36 == 0);
          puVar11 = param_1 + 1;
          puVar14 = puVar23;
          do {
            if ((int)puVar17 == 0) {
              if ((int)uVar36 < 0) {
                puVar14[-0xf] = '\x01';
              }
              if ((uVar36 >> 0x1e & 1) != 0) {
                puVar14[-0xe] = '\x01';
              }
              if ((uVar36 >> 0x1d & 1) != 0) {
                puVar14[-0xd] = '\x01';
              }
              if ((uVar36 >> 0x1c & 1) != 0) {
                puVar14[-0xc] = '\x01';
              }
              if ((uVar36 >> 0x1b & 1) != 0) {
                puVar14[-0xb] = '\x01';
              }
              if ((uVar36 >> 0x1a & 1) != 0) {
                puVar14[-10] = '\x01';
              }
              if ((uVar36 >> 0x19 & 1) != 0) {
                puVar14[-9] = '\x01';
              }
              if ((uVar36 >> 0x18 & 1) != 0) {
                puVar14[-8] = '\x01';
              }
              if ((uVar36 >> 0x17 & 1) != 0) {
                puVar14[-7] = '\x01';
              }
              if ((uVar36 >> 0x16 & 1) != 0) {
                puVar14[-6] = '\x01';
              }
              if ((uVar36 >> 0x15 & 1) != 0) {
                puVar14[-5] = '\x01';
              }
              if ((uVar36 >> 0x14 & 1) != 0) {
                puVar14[-4] = '\x01';
              }
              if ((uVar36 >> 0x13 & 1) != 0) {
                puVar14[-3] = '\x01';
              }
              if ((uVar36 >> 0x12 & 1) != 0) {
                puVar14[-2] = '\x01';
              }
              if ((uVar36 >> 0x11 & 1) != 0) {
                puVar14[-1] = '\x01';
              }
              if ((uVar36 >> 0x10 & 1) != 0) {
                *puVar14 = '\x01';
              }
              if ((uVar36 >> 0xf & 1) != 0) {
                puVar14[1] = '\x01';
              }
              if ((uVar36 >> 0xe & 1) != 0) {
                puVar14[2] = '\x01';
              }
              if ((uVar36 >> 0xd & 1) != 0) {
                puVar14[3] = '\x01';
              }
              if ((uVar36 >> 0xc & 1) != 0) {
                puVar14[4] = '\x01';
              }
              if ((uVar36 >> 0xb & 1) != 0) {
                puVar14[5] = '\x01';
              }
              if ((uVar36 >> 10 & 1) != 0) {
                puVar14[6] = '\x01';
              }
              if ((uVar36 >> 9 & 1) != 0) {
                puVar14[7] = '\x01';
              }
              if ((uVar36 >> 8 & 1) != 0) {
                puVar14[8] = '\x01';
              }
              if ((uVar36 >> 7 & 1) != 0) {
                puVar14[9] = '\x01';
              }
              if ((uVar36 >> 6 & 1) != 0) {
                puVar14[10] = '\x01';
              }
              if ((uVar36 >> 5 & 1) != 0) {
                puVar14[0xb] = '\x01';
              }
              if ((uVar36 >> 4 & 1) != 0) {
                puVar14[0xc] = '\x01';
              }
              if ((uVar36 >> 3 & 1) != 0) {
                puVar14[0xd] = '\x01';
              }
              if ((uVar36 >> 2 & 1) != 0) {
                puVar14[0xe] = '\x01';
              }
              if ((uVar36 >> 1 & 1) != 0) {
                puVar14[0xf] = '\x01';
              }
              if ((uVar36 & 1) != 0) {
                puVar14[0x10] = '\x01';
              }
            }
            lVar13 = lVar13 + 1;
            param_1 = puVar11 + 1;
            uVar36 = *puVar11;
            puVar17 = (std::uint8_t *)(std::uint64_t)(uVar36 == 0);
            puVar14 = puVar14 + 0x20;
            puVar11 = param_1;
          } while (lVar13 < iVar28 + -1);
          if ((uVar36 != 0) && (iVar35 < param_3)) {
            puVar14 = puVar27;
            uVar34 = uVar31;
            iVar19 = 0;
            iVar30 = 1;
            iVar25 = 2;
            iVar15 = 3;
            if (uVar33 < 4) {
              uVar34 = 0;
            }
            else {
              do {
                iVar16 = -iVar30;
                iVar3 = -iVar25;
                iVar7 = -iVar15;
                auVar4._8_4_ = 0x80000000;
                auVar4._0_8_ = 0x8000000080000000;
                auVar4._12_4_ = 0x80000000;
                auVar5[4] = (char)iVar16;
                auVar5._0_4_ = -iVar19;
                auVar5[5] = (char)((std::uint32_t)iVar16 >> 8);
                auVar5[6] = (char)((std::uint32_t)iVar16 >> 0x10);
                auVar5[7] = (char)((std::uint32_t)iVar16 >> 0x18);
                auVar5[8] = (char)iVar3;
                auVar5[9] = (char)((std::uint32_t)iVar3 >> 8);
                auVar5[10] = (char)((std::uint32_t)iVar3 >> 0x10);
                auVar5[0xb] = (char)((std::uint32_t)iVar3 >> 0x18);
                auVar5[0xc] = (char)iVar7;
                auVar5[0xd] = (char)((std::uint32_t)iVar7 >> 8);
                auVar5[0xe] = (char)((std::uint32_t)iVar7 >> 0x10);
                auVar5[0xf] = (char)((std::uint32_t)iVar7 >> 0x18);
                auVar43 = NEON_ushl(auVar4,auVar5,4);
                bVar37 = (byte)uVar36;
                bVar38 = (byte)(uVar36 >> 8);
                bVar39 = (byte)(uVar36 >> 0x10);
                bVar40 = (byte)(uVar36 >> 0x18);
                if ((auVar43._0_4_ & uVar36) != 0) {
                  puVar14[-3] = '\x01';
                }
                iVar16 = -(std::uint32_t)(CONCAT13(auVar43[0xf] & bVar40,
                                          CONCAT12(auVar43[0xe] & bVar39,
                                                   CONCAT11(auVar43[0xd] & bVar38,
                                                            auVar43[0xc] & bVar37))) == 0);
                bVar41 = ~(CONCAT13(auVar43[0xb] & bVar40,
                                    CONCAT12(auVar43[10] & bVar39,
                                             CONCAT11(auVar43[9] & bVar38,auVar43[8] & bVar37))) == 0)
                ;
                bVar42 = ~(byte)iVar16;
                if ((bool)(~(CONCAT13(auVar43[7] & bVar40,
                                      CONCAT12(auVar43[6] & bVar39,
                                               CONCAT11(auVar43[5] & bVar38,auVar43[4] & bVar37))) ==
                            0) & 1)) {
                  puVar14[-2] = '\x01';
                  if (bVar41 != 0) goto LAB_001bd5d4;
                }
                else if ((bool)(bVar41 & 1)) {
  LAB_001bd5d4:
                  puVar14[-1] = '\x01';
                }
                puVar17 = (std::uint8_t *)(std::uint64_t)CONCAT11(~(byte)((std::uint32_t)iVar16 >> 8),bVar42);
                if ((bVar42 & 1) != 0) {
                  *puVar14 = '\x01';
                }
                uVar34 = uVar34 - 4;
                puVar14 = puVar14 + 4;
                iVar19 = iVar19 + 4;
                iVar30 = iVar30 + 4;
                iVar25 = iVar25 + 4;
                iVar15 = iVar15 + 4;
              } while (uVar34 != 0);
              uVar34 = uVar31;
              if (uVar31 == uVar26) goto LAB_001bd36c;
            }
            do {
              if ((int)(uVar36 << (std::uint64_t)((std::uint32_t)uVar34 & 0x1f)) < 0) {
                puVar29[uVar34] = '\x01';
              }
              uVar34 = uVar34 + 1;
            } while (uVar26 != uVar34);
          }
  LAB_001bd36c:
          uVar22 = uVar22 + 1;
          puVar23 = puVar23 + (std::uint32_t)param_3;
          puVar27 = puVar27 + (std::uint32_t)param_3;
          puVar29 = puVar29 + (std::uint32_t)param_3;
        } while (uVar22 != (std::uint32_t)param_2);
      }
      _bzero(auStack_470,0x400);
      local_484 = 0;
      iVar28 = 0;
      uVar33 = 0;
      iVar35 = 0;
      lVar13 = (long)param_3;
      uVar26 = (std::uint64_t)(std::uint32_t)param_2;
      uVar22 = 0;
      do {
        uVar31 = uVar22 + 1;
        if (0 < param_3) {
          uVar34 = 0;
          lVar32 = uVar22 * lVar13;
          do {
            if (param_5[uVar34 + lVar32] != '\0') {
              bVar37 = param_8[uVar34 + lVar32];
              uVar36 = (std::uint32_t)bVar37;
              if (bVar37 == 0) {
                uVar20 = uVar34 + 1;
                uVar24 = (std::uint32_t)uVar34;
                if ((long)uVar20 < lVar13) {
                  puVar23 = param_5 + uVar20 + lVar32;
                  do {
                    iVar19 = (int)uVar20;
                    if (*puVar23 == '\0') {
                      uVar36 = iVar19 - uVar24;
                      lVar8 = (long)iVar19;
                      goto joined_r0x001bd854;
                    }
                    puVar23 = puVar23 + 1;
                    uVar20 = (std::uint64_t)(iVar19 + 1U);
                  } while (param_3 != iVar19 + 1U);
                  uVar36 = param_3 - uVar24;
                  uVar20 = uVar12;
                  lVar8 = lVar13;
  joined_r0x001bd854:
                  if (lVar8 <= (long)uVar34) goto LAB_001bd880;
                }
                else {
                  uVar36 = 1;
                }
                _memset(param_8 + uVar34 + lVar32,uVar36,(std::uint64_t)((int)uVar20 + ~uVar24) + 1);
              }
  LAB_001bd880:
              pbVar21 = param_7 + uVar34 + lVar32;
              uVar24 = (std::uint32_t)*pbVar21;
              if (*pbVar21 == 0) {
                if (uVar31 < uVar26) {
                  puVar23 = param_5 + uVar34 + uVar31 * lVar13;
                  uVar20 = uVar31;
                  do {
                    iVar19 = (int)uVar20;
                    if (*puVar23 == '\0') {
                      uVar24 = iVar19 - (int)uVar22;
                      uVar20 = (long)iVar19;
                      goto joined_r0x001bd900;
                    }
                    puVar23 = puVar23 + lVar13;
                    uVar20 = (std::uint64_t)(iVar19 + 1U);
                  } while (param_2 != iVar19 + 1U);
                  uVar24 = param_2 - (int)uVar22;
                  iVar19 = param_2;
                  uVar20 = uVar26;
  joined_r0x001bd900:
                  if ((long)uVar20 <= (long)uVar22) goto LAB_001bd91c;
                }
                else {
                  uVar24 = 1;
                  iVar19 = (int)uVar31;
                }
                iVar19 = local_484 + iVar19;
                do {
                  *pbVar21 = (byte)uVar24;
                  pbVar21 = pbVar21 + lVar13;
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
              }
  LAB_001bd91c:
              if ((int)uVar36 <= (int)uVar24) {
                uVar24 = uVar36;
              }
              if (uVar24 != 1) {
                uVar36 = uVar24;
                if ((int)uVar24 <= (int)uVar33) {
                  uVar36 = uVar33;
                }
                param_5[uVar34 + lVar32] = (std::uint8_t)uVar24;
                iVar35 = uVar24 + iVar35;
                uVar20 = -(std::uint64_t)(uVar24 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar24 << 2;
                *(int *)((long)auStack_470 + uVar20) = *(int *)((long)auStack_470 + uVar20) + 1;
                iVar28 = iVar28 + 1;
                uVar33 = uVar36;
              }
            }
            uVar34 = uVar34 + 1;
          } while (uVar34 != uVar12);
        }
        local_484 = local_484 + -1;
        uVar22 = uVar31;
      } while (uVar31 != uVar26);
      if (iVar28 != 0) {
        iVar19 = 0;
        if (iVar28 != 0) {
          iVar19 = (iVar35 << 2) / iVar28;
        }
        if (iVar19 < 0x100) {
          *param_4 = (std::uint8_t)iVar19;
          *param_6 = (std::uint8_t)iVar19;
          if (((int)uVar33 < 0) || (iVar19 < 2)) goto LAB_001bd980;
          iVar19 = iVar19 * 2;
          uVar22 = (std::uint64_t)(uVar33 + 1);
          if (uVar33 == 0) {
            uVar26 = 0;
            iVar35 = 0;
            iVar28 = 0;
  LAB_001bdb04:
            iVar30 = (int)uVar26 << 2;
            do {
              while (iVar19 < iVar30) {
                auStack_470[uVar26] = 0;
                uVar26 = uVar26 + 1;
                iVar30 = iVar30 + 4;
                if (uVar22 == uVar26) goto LAB_001bdb54;
              }
              uVar33 = auStack_470[uVar26];
              if (uVar33 != 0) {
                iVar35 = uVar33 + iVar35;
                iVar28 = iVar28 + uVar33 * (int)uVar26;
              }
              uVar26 = uVar26 + 1;
              iVar30 = iVar30 + 4;
            } while (uVar22 != uVar26);
          }
          else {
            lVar13 = 0;
            uVar31 = 0;
            iVar25 = 0;
            iVar35 = 0;
            iVar30 = 0;
            iVar28 = 0;
            uVar26 = uVar22 & 0xfffffffe;
            do {
              uVar33 = (std::uint32_t)uVar12;
              iVar16 = (int)lVar13;
              iVar15 = iVar16 + 4;
              bVar1 = iVar19 < iVar15;
              bVar2 = iVar19 < iVar16;
              if (iVar19 < iVar16) {
                if (iVar15 <= iVar19) goto LAB_001bdabc;
  LAB_001bda94:
                if (iVar19 < iVar16) goto LAB_001bdac8;
  LAB_001bda9c:
                iVar16 = (int)puVar17;
              }
              else {
                uVar33 = *(std::uint32_t *)((long)auStack_470 + lVar13);
                if (iVar19 < iVar15) goto LAB_001bda94;
  LAB_001bdabc:
                puVar17 = (std::uint8_t *)(std::uint64_t)*(std::uint32_t *)((long)auStack_470 + lVar13 + 4);
                if (iVar16 <= iVar19) goto LAB_001bda9c;
  LAB_001bdac8:
                *(std::uint32_t *)((long)auStack_470 + lVar13) = 0;
                iVar16 = (int)puVar17;
              }
              iVar16 = iVar16 * ((int)uVar31 + 1);
              iVar3 = uVar33 * (int)uVar31;
              if (iVar19 < iVar15) {
                *(std::uint32_t *)((long)auStack_470 + lVar13 + 4) = 0;
              }
              iVar15 = (int)puVar17;
              bVar9 = iVar15 == 0;
              bVar10 = uVar33 == 0;
              if (bVar10 || bVar2) {
                iVar3 = 0;
                uVar33 = 0;
              }
              uVar12 = (std::uint64_t)uVar33;
              if (bVar9 || bVar1) {
                iVar16 = 0;
                iVar15 = 0;
              }
              iVar7 = 0;
              if (!bVar10 || bVar2) {
                iVar7 = iVar3;
              }
              iVar30 = iVar30 + iVar7;
              uVar36 = 0;
              if (!bVar10 || bVar2) {
                uVar36 = uVar33;
              }
              iVar3 = 0;
              if (!bVar9 || bVar1) {
                iVar3 = iVar16;
              }
              iVar28 = iVar28 + iVar3;
              iVar25 = iVar25 + uVar36;
              iVar16 = 0;
              if (!bVar9 || bVar1) {
                iVar16 = iVar15;
              }
              iVar35 = iVar35 + iVar16;
              uVar31 = uVar31 + 2;
              lVar13 = lVar13 + 8;
            } while (uVar26 != uVar31);
            iVar28 = iVar28 + iVar30;
            iVar35 = iVar35 + iVar25;
            if (uVar26 != uVar22) goto LAB_001bdb04;
          }
  LAB_001bdb54:
          if (iVar35 == 0) goto LAB_001bd980;
          uVar18 = '\0';
          if (iVar35 != 0) {
            uVar18 = (std::uint8_t)((iVar28 << 2) / iVar35);
          }
        }
        else {
          uVar18 = 0xff;
        }
        *param_4 = uVar18;
        goto LAB_001bd980;
      }
    }
    *param_4 = '\0';
  LAB_001bd980:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t alclosed() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:375907-376553 @ 001bdb68
  // original_name: alclosed
  #if 0
  std::uint64_t alclosed(std::uint32_t *param_1,std::uint32_t *param_2,int param_3,int param_4,int param_5)

  {
    bool bVar1;
    std::uint64_t uVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint32_t *puVar5;
    std::uint32_t *puVar6;
    std::uint64_t uVar7;
    long lVar8;
    std::uint64_t *puVar9;
    long lVar10;
    byte bVar14;
    std::uint32_t uVar11;
    std::uint64_t uVar12;
    byte bVar16;
    std::uint32_t uVar15;
    std::uint64_t uVar13;
    byte bVar20;
    std::uint32_t uVar17;
    std::uint64_t uVar18;
    byte bVar22;
    std::uint32_t uVar21;
    std::uint64_t uVar19;
    byte bVar26;
    std::uint32_t uVar23;
    std::uint64_t uVar24;
    byte bVar28;
    std::uint32_t uVar27;
    std::uint64_t uVar25;
    byte bVar32;
    std::uint32_t uVar29;
    std::uint64_t uVar30;
    byte bVar34;
    std::uint32_t uVar33;
    std::uint64_t uVar31;
    int iVar35;
    int iVar37;
    std::uint64_t uVar36;
    int iVar38;
    int iVar40;
    std::uint64_t uVar39;
    int iVar41;
    int iVar43;
    std::uint64_t uVar42;
    int iVar44;
    int iVar46;
    int iVar47;
    std::uint64_t uVar45;
    
    if (0x20 < param_5) {
      iVar35 = param_5 + 0x3e;
      if (-1 < param_5 + 0x1f) {
        iVar35 = param_5 + 0x1f;
      }
      uVar11 = iVar35 >> 5;
      uVar2 = (std::uint64_t)uVar11;
      if (0 < param_4) {
        iVar35 = 0;
        puVar5 = param_2;
        do {
          uVar15 = *param_1;
          *puVar5 = uVar15 & (uVar15 >> 1 ^ 0xffffffff) &
                    ((std::uint32_t)(CONCAT44(uVar15,param_1[1]) >> 0x1f) ^ 0xffffffff);
          uVar15 = param_1[1];
          if (param_5 < 0x41) {
            lVar3 = 1;
          }
          else {
            lVar8 = 0;
            do {
              lVar3 = lVar8;
              puVar6 = param_1 + lVar3;
              puVar5[lVar3 + 1] =
                   uVar15 & ((std::uint32_t)(CONCAT44(uVar15,puVar6[2]) >> 0x1f) ^ 0xffffffff) &
                   ((std::uint32_t)(CONCAT44(*puVar6,uVar15) >> 1) ^ 0xffffffff);
              uVar15 = puVar6[2];
              lVar8 = lVar3 + 1;
            } while (lVar3 + 2 < (long)(int)(uVar11 - 1));
            lVar3 = lVar3 + 2;
          }
          puVar5[lVar3] =
               uVar15 & ((std::uint32_t)(CONCAT44(*(std::uint32_t *)
                                          ((long)param_1 + ((lVar3 << 0x20) + -0x100000000 >> 0x1e)),
                                         uVar15) >> 1) ^ 0xffffffff);
          uVar4 = uVar2;
          uVar7 = -(std::uint64_t)(uVar11 - 2 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)(uVar11 - 2) << 2;
          lVar3 = (std::uint64_t)(uVar11 - 1) << 2;
          if (0x20 < param_5) {
            do {
              *(std::uint32_t *)((long)puVar5 + lVar3) =
                   *(std::uint32_t *)((long)puVar5 + lVar3) | *(std::uint32_t *)((long)param_1 + lVar3) |
                   *(std::uint32_t *)((long)puVar5 + lVar3) >> 1 | *(int *)((long)puVar5 + uVar7) << 0x1f;
              uVar15 = (int)uVar4 - 1;
              uVar4 = (std::uint64_t)uVar15;
              uVar7 = uVar7 - 4;
              lVar3 = lVar3 + -4;
            } while (1 < (int)uVar15);
          }
          *puVar5 = *puVar5 | *param_1 | *puVar5 >> 1;
          param_1 = param_1 + uVar2;
          puVar5 = puVar5 + uVar2;
          iVar35 = iVar35 + 1;
        } while (iVar35 != param_4);
      }
      if (param_3 < 1) {
        return 0;
      }
      iVar35 = 0;
      lVar3 = (long)(int)uVar11;
      uVar2 = -(std::uint64_t)(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar2 << 2;
      do {
        if (0 < param_4) {
          puVar5 = param_2;
          iVar37 = param_4;
          if (param_5 < 0x21) {
            do {
              *puVar5 = *puVar5 | *puVar5 >> 1;
              puVar5 = (std::uint32_t *)((long)puVar5 + uVar2);
              iVar37 = iVar37 + -1;
            } while (iVar37 != 0);
          }
          else {
            iVar37 = 0;
            lVar8 = lVar3;
            do {
              do {
                puVar5[lVar8 + -1] =
                     puVar5[lVar8 + -1] | puVar5[lVar8 + -1] >> 1 | puVar5[lVar8 + -2] << 0x1f;
                bVar1 = 2 < lVar8;
                lVar8 = lVar8 + -1;
              } while (bVar1);
              *puVar5 = *puVar5 | *puVar5 >> 1;
              puVar5 = (std::uint32_t *)((long)puVar5 + uVar2);
              iVar37 = iVar37 + 1;
              lVar8 = lVar3;
            } while (iVar37 != param_4);
          }
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 != param_3);
      iVar35 = 0;
      do {
        if (0 < param_4) {
          puVar5 = param_2 + 1;
          iVar37 = param_4;
          if (param_5 < 0x21) {
            do {
              *puVar5 = (*puVar5 << 1 | 1) & *puVar5;
              puVar5 = puVar5 + lVar3;
              iVar37 = iVar37 + -1;
            } while (iVar37 != 0);
          }
          else {
            iVar37 = 0;
            puVar5 = param_2;
            do {
              uVar11 = puVar5[1] << 1;
              lVar8 = 0;
              uVar15 = puVar5[1];
              do {
                lVar10 = lVar8;
                uVar17 = puVar5[lVar10 + 2];
                puVar5[lVar10 + 1] = (uVar11 | uVar17 >> 0x1f) & uVar15;
                uVar11 = uVar17 << 1;
                lVar8 = lVar10 + 1;
                uVar15 = uVar17;
              } while (lVar10 + 2 < lVar3);
              puVar5[lVar10 + 2] = (uVar11 | 1) & uVar17;
              puVar5 = puVar5 + lVar3;
              iVar37 = iVar37 + 1;
            } while (iVar37 != param_4);
          }
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 != param_3);
      return 0;
    }
    if (param_4 < 1) goto LAB_001bdf18;
    uVar2 = (std::uint64_t)(std::uint32_t)param_4;
    if (((std::uint32_t)param_4 < 8) ||
       ((param_1 + uVar2 > param_2 && param_1 <= param_2 + uVar2) &&
        (param_1 + uVar2 <= param_2 || param_2 + uVar2 != param_1))) {
      uVar4 = 0;
  LAB_001bde9c:
      lVar3 = uVar2 - uVar4;
      puVar5 = param_2 + uVar4;
      puVar6 = param_1 + uVar4;
      do {
        uVar11 = *puVar6;
        *puVar5 = uVar11 & (uVar11 << 1 ^ 0xffffffff) & (uVar11 >> 1 ^ 0xffffffff);
        lVar3 = lVar3 + -1;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (lVar3 != 0);
    }
    else {
      uVar4 = uVar2 & 0xfffffff8;
      puVar5 = param_1 + 4;
      puVar6 = param_2 + 4;
      uVar7 = uVar4;
      do {
        uVar18 = *(std::uint64_t *)(puVar5 + -2);
        uVar12 = *(std::uint64_t *)(puVar5 + -4);
        uVar30 = *(std::uint64_t *)(puVar5 + 2);
        uVar24 = *(std::uint64_t *)puVar5;
        iVar35 = (std::uint32_t)uVar12 << 1;
        uVar15 = (std::uint32_t)((std::uint64_t)uVar12 >> 0x20);
        iVar37 = uVar15 << 1;
        iVar38 = (std::uint32_t)uVar18 << 1;
        uVar21 = (std::uint32_t)((std::uint64_t)uVar18 >> 0x20);
        iVar40 = uVar21 << 1;
        iVar41 = (std::uint32_t)uVar24 << 1;
        uVar27 = (std::uint32_t)((std::uint64_t)uVar24 >> 0x20);
        iVar43 = uVar27 << 1;
        iVar44 = (std::uint32_t)uVar30 << 1;
        uVar33 = (std::uint32_t)((std::uint64_t)uVar30 >> 0x20);
        iVar46 = uVar33 << 1;
        bVar14 = (byte)((std::uint64_t)uVar12 >> 0x18);
        bVar16 = (byte)((std::uint64_t)uVar12 >> 0x38);
        bVar20 = (byte)((std::uint64_t)uVar18 >> 0x18);
        bVar22 = (byte)((std::uint64_t)uVar18 >> 0x38);
        bVar26 = (byte)((std::uint64_t)uVar24 >> 0x18);
        bVar28 = (byte)((std::uint64_t)uVar24 >> 0x38);
        bVar32 = (byte)((std::uint64_t)uVar30 >> 0x18);
        bVar34 = (byte)((std::uint64_t)uVar30 >> 0x38);
        uVar11 = (std::uint32_t)uVar12 >> 1;
        uVar15 = uVar15 >> 1;
        uVar17 = (std::uint32_t)uVar18 >> 1;
        uVar21 = uVar21 >> 1;
        uVar23 = (std::uint32_t)uVar24 >> 1;
        uVar27 = uVar27 >> 1;
        uVar29 = (std::uint32_t)uVar30 >> 1;
        uVar33 = uVar33 >> 1;
        *(std::uint64_t *)(puVar6 + -2) =
             CONCAT17(bVar22 & ~(byte)((std::uint32_t)iVar40 >> 0x18) & ~(bVar22 >> 1),
                      CONCAT16((byte)((std::uint64_t)uVar18 >> 0x30) & ~(byte)((std::uint32_t)iVar40 >> 0x10) &
                               ~(byte)(uVar21 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar18 >> 0x28) & ~(byte)((std::uint32_t)iVar40 >> 8) &
                                        ~(byte)(uVar21 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar18 >> 0x20) & ~(byte)iVar40 &
                                                 ~(byte)uVar21,
                                                 CONCAT13(bVar20 & ~(byte)((std::uint32_t)iVar38 >> 0x18) &
                                                          ~(bVar20 >> 1),
                                                          CONCAT12((byte)((std::uint64_t)uVar18 >> 0x10) &
                                                                   ~(byte)((std::uint32_t)iVar38 >> 0x10) &
                                                                   ~(byte)(uVar17 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar18 >> 8)
                                                                            & ~(byte)((std::uint32_t)iVar38 >>
                                                                                     8) &
                                                                            ~(byte)(uVar17 >> 8),
                                                                            (byte)uVar18 &
                                                                            ~(byte)iVar38 &
                                                                            ~(byte)uVar17)))))));
        *(std::uint64_t *)(puVar6 + -4) =
             CONCAT17(bVar16 & ~(byte)((std::uint32_t)iVar37 >> 0x18) & ~(bVar16 >> 1),
                      CONCAT16((byte)((std::uint64_t)uVar12 >> 0x30) & ~(byte)((std::uint32_t)iVar37 >> 0x10) &
                               ~(byte)(uVar15 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar12 >> 0x28) & ~(byte)((std::uint32_t)iVar37 >> 8) &
                                        ~(byte)(uVar15 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar12 >> 0x20) & ~(byte)iVar37 &
                                                 ~(byte)uVar15,
                                                 CONCAT13(bVar14 & ~(byte)((std::uint32_t)iVar35 >> 0x18) &
                                                          ~(bVar14 >> 1),
                                                          CONCAT12((byte)((std::uint64_t)uVar12 >> 0x10) &
                                                                   ~(byte)((std::uint32_t)iVar35 >> 0x10) &
                                                                   ~(byte)(uVar11 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar12 >> 8)
                                                                            & ~(byte)((std::uint32_t)iVar35 >>
                                                                                     8) &
                                                                            ~(byte)(uVar11 >> 8),
                                                                            (byte)uVar12 &
                                                                            ~(byte)iVar35 &
                                                                            ~(byte)uVar11)))))));
        *(std::uint64_t *)(puVar6 + 2) =
             CONCAT17(bVar34 & ~(byte)((std::uint32_t)iVar46 >> 0x18) & ~(bVar34 >> 1),
                      CONCAT16((byte)((std::uint64_t)uVar30 >> 0x30) & ~(byte)((std::uint32_t)iVar46 >> 0x10) &
                               ~(byte)(uVar33 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar30 >> 0x28) & ~(byte)((std::uint32_t)iVar46 >> 8) &
                                        ~(byte)(uVar33 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar30 >> 0x20) & ~(byte)iVar46 &
                                                 ~(byte)uVar33,
                                                 CONCAT13(bVar32 & ~(byte)((std::uint32_t)iVar44 >> 0x18) &
                                                          ~(bVar32 >> 1),
                                                          CONCAT12((byte)((std::uint64_t)uVar30 >> 0x10) &
                                                                   ~(byte)((std::uint32_t)iVar44 >> 0x10) &
                                                                   ~(byte)(uVar29 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar30 >> 8)
                                                                            & ~(byte)((std::uint32_t)iVar44 >>
                                                                                     8) &
                                                                            ~(byte)(uVar29 >> 8),
                                                                            (byte)uVar30 &
                                                                            ~(byte)iVar44 &
                                                                            ~(byte)uVar29)))))));
        *(std::uint64_t *)puVar6 =
             CONCAT17(bVar28 & ~(byte)((std::uint32_t)iVar43 >> 0x18) & ~(bVar28 >> 1),
                      CONCAT16((byte)((std::uint64_t)uVar24 >> 0x30) & ~(byte)((std::uint32_t)iVar43 >> 0x10) &
                               ~(byte)(uVar27 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar24 >> 0x28) & ~(byte)((std::uint32_t)iVar43 >> 8) &
                                        ~(byte)(uVar27 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar24 >> 0x20) & ~(byte)iVar43 &
                                                 ~(byte)uVar27,
                                                 CONCAT13(bVar26 & ~(byte)((std::uint32_t)iVar41 >> 0x18) &
                                                          ~(bVar26 >> 1),
                                                          CONCAT12((byte)((std::uint64_t)uVar24 >> 0x10) &
                                                                   ~(byte)((std::uint32_t)iVar41 >> 0x10) &
                                                                   ~(byte)(uVar23 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar24 >> 8)
                                                                            & ~(byte)((std::uint32_t)iVar41 >>
                                                                                     8) &
                                                                            ~(byte)(uVar23 >> 8),
                                                                            (byte)uVar24 &
                                                                            ~(byte)iVar41 &
                                                                            ~(byte)uVar23)))))));
        puVar5 = puVar5 + 8;
        puVar6 = puVar6 + 8;
        uVar7 = uVar7 - 8;
      } while (uVar7 != 0);
      if (uVar4 != uVar2) goto LAB_001bde9c;
    }
    if (((std::uint32_t)param_4 < 8) || ((param_2 < param_1 + uVar2 && (param_1 < param_2 + uVar2)))) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar2 & 0xfffffff8;
      puVar5 = param_1 + 4;
      puVar6 = param_2 + 4;
      uVar7 = uVar4;
      do {
        uVar18 = *(std::uint64_t *)(puVar5 + -2);
        uVar12 = *(std::uint64_t *)(puVar5 + -4);
        uVar30 = *(std::uint64_t *)(puVar5 + 2);
        uVar24 = *(std::uint64_t *)puVar5;
        uVar39 = *(std::uint64_t *)(puVar6 + -2);
        uVar36 = *(std::uint64_t *)(puVar6 + -4);
        uVar45 = *(std::uint64_t *)(puVar6 + 2);
        uVar42 = *(std::uint64_t *)puVar6;
        uVar11 = (std::uint32_t)uVar36 >> 1;
        uVar15 = (std::uint32_t)((std::uint64_t)uVar36 >> 0x21);
        uVar17 = (std::uint32_t)uVar39 >> 1;
        uVar21 = (std::uint32_t)((std::uint64_t)uVar39 >> 0x21);
        uVar23 = (std::uint32_t)uVar42 >> 1;
        uVar27 = (std::uint32_t)((std::uint64_t)uVar42 >> 0x21);
        uVar29 = (std::uint32_t)uVar45 >> 1;
        uVar33 = (std::uint32_t)((std::uint64_t)uVar45 >> 0x21);
        bVar14 = (byte)((std::uint64_t)uVar36 >> 0x18);
        bVar16 = (byte)((std::uint64_t)uVar36 >> 0x38);
        bVar20 = (byte)((std::uint64_t)uVar39 >> 0x18);
        bVar22 = (byte)((std::uint64_t)uVar39 >> 0x38);
        bVar26 = (byte)((std::uint64_t)uVar42 >> 0x18);
        bVar28 = (byte)((std::uint64_t)uVar42 >> 0x38);
        bVar32 = (byte)((std::uint64_t)uVar45 >> 0x18);
        bVar34 = (byte)((std::uint64_t)uVar45 >> 0x38);
        *(std::uint64_t *)(puVar6 + -2) =
             CONCAT17(bVar22 | (byte)((std::uint64_t)uVar18 >> 0x38) | bVar22 >> 1,
                      CONCAT16((byte)((std::uint64_t)uVar39 >> 0x30) | (byte)((std::uint64_t)uVar18 >> 0x30) |
                               (byte)(uVar21 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar39 >> 0x28) | (byte)((std::uint64_t)uVar18 >> 0x28)
                                        | (byte)(uVar21 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar39 >> 0x20) |
                                                 (byte)((std::uint64_t)uVar18 >> 0x20) | (byte)uVar21,
                                                 CONCAT13(bVar20 | (byte)((std::uint64_t)uVar18 >> 0x18) |
                                                          bVar20 >> 1,
                                                          CONCAT12((byte)((std::uint64_t)uVar39 >> 0x10) |
                                                                   (byte)((std::uint64_t)uVar18 >> 0x10) |
                                                                   (byte)(uVar17 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar39 >> 8)
                                                                            | (byte)((std::uint64_t)uVar18 >>
                                                                                    8) |
                                                                            (byte)(uVar17 >> 8),
                                                                            (byte)uVar39 |
                                                                            (byte)uVar18 |
                                                                            (byte)uVar17)))))));
        *(std::uint64_t *)(puVar6 + -4) =
             CONCAT17(bVar16 | (byte)((std::uint64_t)uVar12 >> 0x38) | bVar16 >> 1,
                      CONCAT16((byte)((std::uint64_t)uVar36 >> 0x30) | (byte)((std::uint64_t)uVar12 >> 0x30) |
                               (byte)(uVar15 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar36 >> 0x28) | (byte)((std::uint64_t)uVar12 >> 0x28)
                                        | (byte)(uVar15 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar36 >> 0x20) |
                                                 (byte)((std::uint64_t)uVar12 >> 0x20) | (byte)uVar15,
                                                 CONCAT13(bVar14 | (byte)((std::uint64_t)uVar12 >> 0x18) |
                                                          bVar14 >> 1,
                                                          CONCAT12((byte)((std::uint64_t)uVar36 >> 0x10) |
                                                                   (byte)((std::uint64_t)uVar12 >> 0x10) |
                                                                   (byte)(uVar11 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar36 >> 8)
                                                                            | (byte)((std::uint64_t)uVar12 >>
                                                                                    8) |
                                                                            (byte)(uVar11 >> 8),
                                                                            (byte)uVar36 |
                                                                            (byte)uVar12 |
                                                                            (byte)uVar11)))))));
        *(std::uint64_t *)(puVar6 + 2) =
             CONCAT17(bVar34 | (byte)((std::uint64_t)uVar30 >> 0x38) | bVar34 >> 1,
                      CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) | (byte)((std::uint64_t)uVar30 >> 0x30) |
                               (byte)(uVar33 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) | (byte)((std::uint64_t)uVar30 >> 0x28)
                                        | (byte)(uVar33 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) |
                                                 (byte)((std::uint64_t)uVar30 >> 0x20) | (byte)uVar33,
                                                 CONCAT13(bVar32 | (byte)((std::uint64_t)uVar30 >> 0x18) |
                                                          bVar32 >> 1,
                                                          CONCAT12((byte)((std::uint64_t)uVar45 >> 0x10) |
                                                                   (byte)((std::uint64_t)uVar30 >> 0x10) |
                                                                   (byte)(uVar29 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar45 >> 8)
                                                                            | (byte)((std::uint64_t)uVar30 >>
                                                                                    8) |
                                                                            (byte)(uVar29 >> 8),
                                                                            (byte)uVar45 |
                                                                            (byte)uVar30 |
                                                                            (byte)uVar29)))))));
        *(std::uint64_t *)puVar6 =
             CONCAT17(bVar28 | (byte)((std::uint64_t)uVar24 >> 0x38) | bVar28 >> 1,
                      CONCAT16((byte)((std::uint64_t)uVar42 >> 0x30) | (byte)((std::uint64_t)uVar24 >> 0x30) |
                               (byte)(uVar27 >> 0x10),
                               CONCAT15((byte)((std::uint64_t)uVar42 >> 0x28) | (byte)((std::uint64_t)uVar24 >> 0x28)
                                        | (byte)(uVar27 >> 8),
                                        CONCAT14((byte)((std::uint64_t)uVar42 >> 0x20) |
                                                 (byte)((std::uint64_t)uVar24 >> 0x20) | (byte)uVar27,
                                                 CONCAT13(bVar26 | (byte)((std::uint64_t)uVar24 >> 0x18) |
                                                          bVar26 >> 1,
                                                          CONCAT12((byte)((std::uint64_t)uVar42 >> 0x10) |
                                                                   (byte)((std::uint64_t)uVar24 >> 0x10) |
                                                                   (byte)(uVar23 >> 0x10),
                                                                   CONCAT11((byte)((std::uint64_t)uVar42 >> 8)
                                                                            | (byte)((std::uint64_t)uVar24 >>
                                                                                    8) |
                                                                            (byte)(uVar23 >> 8),
                                                                            (byte)uVar42 |
                                                                            (byte)uVar24 |
                                                                            (byte)uVar23)))))));
        puVar5 = puVar5 + 8;
        puVar6 = puVar6 + 8;
        uVar7 = uVar7 - 8;
      } while (uVar7 != 0);
      if (uVar4 == uVar2) goto LAB_001bdf18;
    }
    lVar3 = uVar2 - uVar4;
    puVar5 = param_2 + uVar4;
    puVar6 = param_1 + uVar4;
    do {
      *puVar5 = *puVar5 | *puVar6 | *puVar5 >> 1;
      lVar3 = lVar3 + -1;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar3 != 0);
  LAB_001bdf18:
    if ((0 < param_3) && (0 < param_4)) {
      iVar35 = 0;
      uVar2 = (std::uint64_t)(std::uint32_t)param_4;
      uVar4 = uVar2 & 0xfffffff8;
      do {
        uVar7 = uVar4;
        puVar9 = (std::uint64_t *)(param_2 + 4);
        if ((std::uint32_t)param_4 < 8) {
          uVar7 = 0;
  LAB_001bdf90:
          lVar3 = uVar2 - uVar7;
          puVar5 = param_2 + uVar7;
          do {
            *puVar5 = *puVar5 | *puVar5 >> 1;
            lVar3 = lVar3 + -1;
            puVar5 = puVar5 + 1;
          } while (lVar3 != 0);
        }
        else {
          do {
            uVar19 = puVar9[-1];
            uVar13 = puVar9[-2];
            uVar31 = puVar9[1];
            uVar25 = *puVar9;
            uVar11 = (std::uint32_t)(uVar13 >> 1) & 0x7fffffff;
            uVar15 = (std::uint32_t)(uVar13 >> 0x21);
            uVar17 = (std::uint32_t)(uVar19 >> 1) & 0x7fffffff;
            uVar21 = (std::uint32_t)(uVar19 >> 0x21);
            uVar23 = (std::uint32_t)(uVar25 >> 1) & 0x7fffffff;
            uVar27 = (std::uint32_t)(uVar25 >> 0x21);
            uVar29 = (std::uint32_t)(uVar31 >> 1) & 0x7fffffff;
            uVar33 = (std::uint32_t)(uVar31 >> 0x21);
            bVar14 = (byte)(uVar13 >> 0x38);
            bVar16 = (byte)(uVar19 >> 0x38);
            bVar20 = (byte)(uVar25 >> 0x38);
            bVar22 = (byte)(uVar31 >> 0x38);
            puVar9[-1] = CONCAT17(bVar16 >> 1 | bVar16,
                                  CONCAT16((byte)(uVar21 >> 0x10) | (byte)(uVar19 >> 0x30),
                                           CONCAT15((byte)(uVar21 >> 8) | (byte)(uVar19 >> 0x28),
                                                    CONCAT14((byte)uVar21 | (byte)(uVar19 >> 0x20),
                                                             CONCAT13((byte)(uVar17 >> 0x18) |
                                                                      (byte)(uVar19 >> 0x18),
                                                                      CONCAT12((byte)(uVar17 >> 0x10)
                                                                               | (byte)(uVar19 >> 0x10
                                                                                       ),
                                                                               CONCAT11((byte)(uVar17 
                                                    >> 8) | (byte)(uVar19 >> 8),
                                                    (byte)uVar17 | (byte)uVar19)))))));
            puVar9[-2] = CONCAT17(bVar14 >> 1 | bVar14,
                                  CONCAT16((byte)(uVar15 >> 0x10) | (byte)(uVar13 >> 0x30),
                                           CONCAT15((byte)(uVar15 >> 8) | (byte)(uVar13 >> 0x28),
                                                    CONCAT14((byte)uVar15 | (byte)(uVar13 >> 0x20),
                                                             CONCAT13((byte)(uVar11 >> 0x18) |
                                                                      (byte)(uVar13 >> 0x18),
                                                                      CONCAT12((byte)(uVar11 >> 0x10)
                                                                               | (byte)(uVar13 >> 0x10
                                                                                       ),
                                                                               CONCAT11((byte)(uVar11 
                                                    >> 8) | (byte)(uVar13 >> 8),
                                                    (byte)uVar11 | (byte)uVar13)))))));
            puVar9[1] = CONCAT17(bVar22 >> 1 | bVar22,
                                 CONCAT16((byte)(uVar33 >> 0x10) | (byte)(uVar31 >> 0x30),
                                          CONCAT15((byte)(uVar33 >> 8) | (byte)(uVar31 >> 0x28),
                                                   CONCAT14((byte)uVar33 | (byte)(uVar31 >> 0x20),
                                                            CONCAT13((byte)(uVar29 >> 0x18) |
                                                                     (byte)(uVar31 >> 0x18),
                                                                     CONCAT12((byte)(uVar29 >> 0x10) |
                                                                              (byte)(uVar31 >> 0x10),
                                                                              CONCAT11((byte)(uVar29 
                                                    >> 8) | (byte)(uVar31 >> 8),
                                                    (byte)uVar29 | (byte)uVar31)))))));
            *puVar9 = CONCAT17(bVar20 >> 1 | bVar20,
                               CONCAT16((byte)(uVar27 >> 0x10) | (byte)(uVar25 >> 0x30),
                                        CONCAT15((byte)(uVar27 >> 8) | (byte)(uVar25 >> 0x28),
                                                 CONCAT14((byte)uVar27 | (byte)(uVar25 >> 0x20),
                                                          CONCAT13((byte)(uVar23 >> 0x18) |
                                                                   (byte)(uVar25 >> 0x18),
                                                                   CONCAT12((byte)(uVar23 >> 0x10) |
                                                                            (byte)(uVar25 >> 0x10),
                                                                            CONCAT11((byte)(uVar23 >>
                                                                                           8) |
                                                                                     (byte)(uVar25 >>
                                                                                           8),(byte)
                                                    uVar23 | (byte)uVar25)))))));
            uVar7 = uVar7 - 8;
            puVar9 = puVar9 + 4;
          } while (uVar7 != 0);
          uVar7 = uVar4;
          if (uVar4 != uVar2) goto LAB_001bdf90;
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 != param_3);
      iVar35 = 0;
      uVar4 = uVar2 & 0xfffffff8;
      do {
        uVar7 = uVar4;
        puVar5 = param_2 + 4;
        if ((std::uint32_t)param_4 < 8) {
          uVar7 = 0;
  LAB_001be01c:
          lVar3 = uVar2 - uVar7;
          puVar5 = param_2 + uVar7;
          do {
            *puVar5 = (*puVar5 << 1 | 1) & *puVar5;
            lVar3 = lVar3 + -1;
            puVar5 = puVar5 + 1;
          } while (lVar3 != 0);
        }
        else {
          do {
            uVar18 = *(std::uint64_t *)(puVar5 + -2);
            uVar12 = *(std::uint64_t *)(puVar5 + -4);
            uVar30 = *(std::uint64_t *)(puVar5 + 2);
            uVar24 = *(std::uint64_t *)puVar5;
            iVar37 = (int)uVar12 << 1;
            iVar38 = (int)((std::uint64_t)uVar12 >> 0x20) << 1;
            iVar40 = (int)uVar18 << 1;
            iVar41 = (int)((std::uint64_t)uVar18 >> 0x20) << 1;
            iVar43 = (int)uVar24 << 1;
            iVar44 = (int)((std::uint64_t)uVar24 >> 0x20) << 1;
            iVar46 = (int)uVar30 << 1;
            iVar47 = (int)((std::uint64_t)uVar30 >> 0x20) << 1;
            *(std::uint64_t *)(puVar5 + -2) =
                 CONCAT17((byte)((std::uint32_t)iVar41 >> 0x18) & (byte)((std::uint64_t)uVar18 >> 0x38),
                          CONCAT16((byte)((std::uint32_t)iVar41 >> 0x10) & (byte)((std::uint64_t)uVar18 >> 0x30),
                                   CONCAT15((byte)((std::uint32_t)iVar41 >> 8) & (byte)((std::uint64_t)uVar18 >> 0x28),
                                            CONCAT14(((byte)iVar41 | 1) &
                                                     (byte)((std::uint64_t)uVar18 >> 0x20),
                                                     CONCAT13((byte)((std::uint32_t)iVar40 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar18 >> 0x18),
                                                              CONCAT12((byte)((std::uint32_t)iVar40 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar18 >> 0x10),
                                                                       CONCAT11((byte)((std::uint32_t)iVar40 >>
                                                                                      8) &
                                                                                (byte)((std::uint64_t)uVar18
                                                                                      >> 8),
                                                                                ((byte)iVar40 | 1) &
                                                                                (byte)uVar18)))))));
            *(std::uint64_t *)(puVar5 + -4) =
                 CONCAT17((byte)((std::uint32_t)iVar38 >> 0x18) & (byte)((std::uint64_t)uVar12 >> 0x38),
                          CONCAT16((byte)((std::uint32_t)iVar38 >> 0x10) & (byte)((std::uint64_t)uVar12 >> 0x30),
                                   CONCAT15((byte)((std::uint32_t)iVar38 >> 8) & (byte)((std::uint64_t)uVar12 >> 0x28),
                                            CONCAT14(((byte)iVar38 | 1) &
                                                     (byte)((std::uint64_t)uVar12 >> 0x20),
                                                     CONCAT13((byte)((std::uint32_t)iVar37 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar12 >> 0x18),
                                                              CONCAT12((byte)((std::uint32_t)iVar37 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar12 >> 0x10),
                                                                       CONCAT11((byte)((std::uint32_t)iVar37 >>
                                                                                      8) &
                                                                                (byte)((std::uint64_t)uVar12
                                                                                      >> 8),
                                                                                ((byte)iVar37 | 1) &
                                                                                (byte)uVar12)))))));
            *(std::uint64_t *)(puVar5 + 2) =
                 CONCAT17((byte)((std::uint32_t)iVar47 >> 0x18) & (byte)((std::uint64_t)uVar30 >> 0x38),
                          CONCAT16((byte)((std::uint32_t)iVar47 >> 0x10) & (byte)((std::uint64_t)uVar30 >> 0x30),
                                   CONCAT15((byte)((std::uint32_t)iVar47 >> 8) & (byte)((std::uint64_t)uVar30 >> 0x28),
                                            CONCAT14(((byte)iVar47 | 1) &
                                                     (byte)((std::uint64_t)uVar30 >> 0x20),
                                                     CONCAT13((byte)((std::uint32_t)iVar46 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar30 >> 0x18),
                                                              CONCAT12((byte)((std::uint32_t)iVar46 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar30 >> 0x10),
                                                                       CONCAT11((byte)((std::uint32_t)iVar46 >>
                                                                                      8) &
                                                                                (byte)((std::uint64_t)uVar30
                                                                                      >> 8),
                                                                                ((byte)iVar46 | 1) &
                                                                                (byte)uVar30)))))));
            *(std::uint64_t *)puVar5 =
                 CONCAT17((byte)((std::uint32_t)iVar44 >> 0x18) & (byte)((std::uint64_t)uVar24 >> 0x38),
                          CONCAT16((byte)((std::uint32_t)iVar44 >> 0x10) & (byte)((std::uint64_t)uVar24 >> 0x30),
                                   CONCAT15((byte)((std::uint32_t)iVar44 >> 8) & (byte)((std::uint64_t)uVar24 >> 0x28),
                                            CONCAT14(((byte)iVar44 | 1) &
                                                     (byte)((std::uint64_t)uVar24 >> 0x20),
                                                     CONCAT13((byte)((std::uint32_t)iVar43 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar24 >> 0x18),
                                                              CONCAT12((byte)((std::uint32_t)iVar43 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar24 >> 0x10),
                                                                       CONCAT11((byte)((std::uint32_t)iVar43 >>
                                                                                      8) &
                                                                                (byte)((std::uint64_t)uVar24
                                                                                      >> 8),
                                                                                ((byte)iVar43 | 1) &
                                                                                (byte)uVar24)))))));
            uVar7 = uVar7 - 8;
            puVar5 = puVar5 + 8;
          } while (uVar7 != 0);
          uVar7 = uVar4;
          if (uVar4 != uVar2) goto LAB_001be01c;
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 != param_3);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_al_darker() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:376562-376742 @ 001be0a0
  // original_name: drs_al_darker
  #if 0
  std::uint64_t drs_al_darker(std::uint32_t *param_1,int param_2,int param_3,std::uint32_t *param_4)

  {
    std::uint32_t *puVar1;
    int iVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    std::uint64_t uVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint32_t uVar9;
    std::uint32_t *puVar10;
    long lVar11;
    std::uint64_t uVar12;
    int iVar13;
    std::uint32_t uVar14;
    long lVar15;
    long lVar16;
    int iVar17;
    
    uVar3 = *param_1;
    uVar6 = (std::uint64_t)(param_3 - 1U);
    if (param_3 - 1U == 0) {
      uVar8 = param_1[1];
      *param_4 = uVar3 | uVar3 << 1 | uVar3 >> 1 | uVar8 | uVar8 << 1 | uVar8 >> 1;
      uVar7 = *param_1;
      uVar3 = param_1[1];
      uVar9 = uVar7 | uVar3;
      if (param_2 < 3) {
        uVar6 = 1;
      }
      else {
        uVar6 = (std::uint64_t)(param_2 - 1);
        puVar1 = param_1 + 2;
        lVar15 = uVar6 - 1;
        puVar10 = param_4;
        do {
          puVar10 = puVar10 + 1;
          uVar8 = *puVar1;
          *puVar10 = uVar3 >> 1 | uVar3 << 1 | uVar9 | uVar7 << 1 | uVar7 >> 1 | uVar8 | uVar8 << 1 |
                     uVar8 >> 1;
          uVar7 = puVar1[-1];
          uVar3 = *puVar1;
          uVar9 = uVar7 | uVar3;
          puVar1 = puVar1 + 1;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      uVar14 = uVar7 << 1;
      uVar7 = uVar7 >> 1;
      uVar3 = uVar3 >> 1 | uVar3 << 1;
    }
    else {
      lVar15 = (long)param_3;
      uVar8 = param_1[param_3];
      uVar12 = lVar15 + 1;
      *param_4 = uVar3 | uVar3 << 1 | uVar3 >> 1 | uVar8 | uVar8 << 1 | uVar8 >> 1 |
                 param_1[1] >> 0x1f | param_1[uVar12] >> 0x1f;
      uVar3 = param_1[1];
      uVar8 = param_1[uVar12];
      uVar9 = uVar8 | uVar3 | uVar3 << 1;
      if (param_3 < 3) {
        uVar6 = 1;
      }
      else {
        lVar11 = 0;
        puVar1 = param_1 + 2;
        do {
          iVar17 = param_3 + (int)lVar11;
          param_4[lVar11 + 1] =
               uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1 | uVar9 | *puVar1 >> 0x1f | puVar1[-2] << 0x1f |
               param_1[iVar17 + 2] >> 0x1f | param_1[iVar17] << 0x1f;
          uVar8 = param_1[lVar15 + lVar11 + 2];
          uVar3 = *puVar1;
          uVar9 = uVar8 | uVar3 | uVar3 << 1;
          lVar11 = lVar11 + 1;
          puVar1 = puVar1 + 1;
        } while (uVar6 - 1 != lVar11);
        uVar12 = (std::uint64_t)(param_3 + (int)lVar11 + 1);
      }
      param_4[uVar6] =
           uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1 | uVar9 | param_1[(long)(int)uVar6 + -1] << 0x1f |
           param_1[(int)uVar12 + -1] << 0x1f;
      lVar11 = (long)(int)uVar6 + 1;
      uVar3 = param_1[lVar11];
      iVar17 = (int)lVar11 - param_3;
      uVar8 = param_1[iVar17];
      uVar9 = uVar8 | uVar3;
      if (2 < param_2) {
        iVar5 = 1;
        do {
          iVar4 = (int)uVar6;
          uVar7 = iVar4 + 2;
          uVar6 = (std::uint64_t)uVar7;
          lVar16 = (long)(int)uVar7;
          uVar12 = -(std::uint64_t)(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
          uVar14 = param_1[lVar15 + (int)lVar11];
          param_4[lVar11] =
               uVar3 >> 1 | uVar3 << 1 | uVar9 | uVar8 << 1 | uVar8 >> 1 | uVar14 | uVar14 << 1 |
               uVar14 >> 1 | *(std::uint32_t *)((long)param_1 + uVar12) >> 0x1f | param_1[iVar17 + 1] >> 0x1f |
               (param_1 + lVar15 + (int)lVar11)[1] >> 0x1f;
          uVar3 = *(std::uint32_t *)((long)param_1 + uVar12);
          iVar13 = uVar7 - param_3;
          uVar8 = param_1[iVar13];
          iVar17 = uVar7 + param_3;
          uVar9 = param_1[iVar17];
          uVar7 = uVar8 | uVar3 | uVar3 << 1 | uVar9;
          if (2 < param_3) {
            lVar11 = 0;
            puVar1 = param_1 + lVar16 + 1;
            do {
              iVar17 = -param_3 + iVar4 + (int)lVar11;
              iVar13 = param_3 + iVar4 + (int)lVar11;
              param_4[lVar16 + lVar11] =
                   uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1 | uVar9 << 1 | uVar9 >> 1 | uVar7 |
                   *puVar1 >> 0x1f | puVar1[-2] << 0x1f | param_1[iVar17 + 3] >> 0x1f |
                   param_1[iVar17 + 1] << 0x1f | param_1[iVar13 + 3] >> 0x1f |
                   param_1[iVar13 + 1] << 0x1f;
              uVar3 = *puVar1;
              uVar8 = param_1[(1 - lVar15) + lVar16 + lVar11];
              uVar9 = param_1[lVar15 + lVar16 + lVar11 + 1];
              uVar7 = uVar8 | uVar3 | uVar3 << 1 | uVar9;
              lVar11 = lVar11 + 1;
              iVar2 = (int)lVar11;
              puVar1 = puVar1 + 1;
            } while (param_3 + -2 != iVar2);
            iVar17 = param_3 + iVar4 + iVar2 + 2;
            iVar13 = -param_3 + iVar4 + iVar2 + 2;
            uVar6 = (std::uint64_t)(iVar4 + iVar2 + 2);
            lVar16 = lVar16 + lVar11;
          }
          param_4[lVar16] =
               uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1 | uVar9 << 1 | uVar9 >> 1 | uVar7 |
               param_1[(long)(int)uVar6 + -1] << 0x1f | param_1[iVar13 + -1] << 0x1f |
               param_1[iVar17 + -1] << 0x1f;
          lVar11 = (long)(int)uVar6 + 1;
          uVar3 = param_1[lVar11];
          iVar5 = iVar5 + 1;
          iVar17 = (int)lVar11 - param_3;
          uVar8 = param_1[iVar17];
          uVar9 = uVar8 | uVar3;
        } while (iVar5 != param_2 + -1);
      }
      iVar5 = (int)uVar6;
      uVar7 = iVar5 + 2;
      uVar6 = (std::uint64_t)(int)uVar7;
      uVar12 = -(std::uint64_t)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar7 << 2;
      param_4[lVar11] =
           uVar3 >> 1 | uVar3 << 1 | uVar9 | uVar8 << 1 | uVar8 >> 1 |
           *(std::uint32_t *)((long)param_1 + uVar12) >> 0x1f | param_1[iVar17 + 1] >> 0x1f;
      uVar3 = *(std::uint32_t *)((long)param_1 + uVar12);
      iVar17 = uVar7 - param_3;
      uVar8 = param_1[iVar17];
      uVar9 = uVar8 | uVar3 | uVar3 << 1;
      if (2 < param_3) {
        lVar11 = 0;
        puVar1 = param_1 + uVar6 + 1;
        do {
          iVar17 = (iVar5 - param_3) + (int)lVar11;
          param_4[uVar6 + lVar11] =
               uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1 | uVar9 | *puVar1 >> 0x1f | puVar1[-2] << 0x1f |
               param_1[iVar17 + 3] >> 0x1f | param_1[iVar17 + 1] << 0x1f;
          uVar8 = param_1[((uVar6 + 1) - lVar15) + lVar11];
          uVar3 = *puVar1;
          uVar9 = uVar8 | uVar3 | uVar3 << 1;
          lVar11 = lVar11 + 1;
          iVar13 = (int)lVar11;
          puVar1 = puVar1 + 1;
        } while (param_3 + -2 != iVar13);
        iVar17 = (iVar5 - param_3) + iVar13 + 2;
        uVar7 = iVar5 + iVar13 + 2;
        uVar6 = uVar6 + lVar11;
      }
      uVar14 = param_1[(int)(uVar7 - 1)] << 0x1f;
      uVar7 = param_1[iVar17 + -1] << 0x1f;
      uVar3 = uVar8 << 1 | uVar3 >> 1 | uVar8 >> 1;
    }
    param_4[uVar6] = uVar3 | uVar9 | uVar14 | uVar7;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t recognize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:376751-376857 @ 001be5a4
  // original_name: recognize
  #if 0
  std::uint64_t 
  LineOcr::recognize(LineOcr *this,void *param_1,std::uint8_t *param_2,std::uint32_t *param_3,int param_4,int param_5,
                    int param_6,int param_7,int param_8,stt_score *param_9)

  {
    short sVar1;
    std::uint32_t uVar2;
    int iVar3;
    long lVar4;
    int in_stack_ffffffffffffffa8;
    std::uint16_t local_38;
    std::uint16_t local_36;
    std::uint16_t local_34;
    std::uint64_t local_32;
    std::uint64_t local_2a;
    
    local_38 = 0x11d;
    local_34 = 2;
    local_36 = (std::uint16_t)*(std::uint32_t *)(this + 0x40);
    sVar1 = (short)*(int *)(this + 0x44);
    local_2a = (std::uint64_t)(std::uint16_t)param_8 << 0x20;
    if (param_8 < 0) {
      sVar1 = (short)(*(int *)(this + 0x44) << 1);
      if (299 < sVar1) {
        sVar1 = 300;
      }
      uVar2 = CONCAT22((short)*(std::uint32_t *)(this + 0x50),sVar1);
      iVar3 = *(int *)(this + 0x48);
    }
    else {
      uVar2 = CONCAT22((short)*(std::uint32_t *)(this + 0x50),sVar1);
      iVar3 = *(int *)(this + 0x48);
    }
    local_32 = (std::uint64_t)uVar2 << 0x20;
    if (iVar3 != 0) {
      local_2a = CONCAT62(local_2a._2_6_,1);
    }
    if (*(short *)(this + 0x54) != 0) {
      local_2a = CONCAT26(1,(std::uint64_t)local_2a);
    }
    iVar3 = 6;
    switch(*(std::uint32_t *)(this + 0x4c)) {
    case 1:
    case 9:
      local_38 = 3;
      goto LAB_001be748;
    case 2:
      iVar3 = 1;
      local_32 = CONCAT44(uVar2,0x10000);
      local_32 = local_32 & 0xffffffffffff;
      local_34 = 5;
      local_38 = 0x21;
      break;
    case 3:
      iVar3 = 0;
      local_32 = CONCAT44(uVar2,0x10000);
      local_32 = local_32 & 0xffffffffffff;
      local_34 = 4;
      local_38 = 0x2d;
      break;
    case 4:
    case 5:
      lVar4 = (long)(sVar1 * 0x1e + 0x96) * 0x1b4e81b5;
      local_32 = CONCAT26((short)(std::uint32_t)((std::uint64_t)lVar4 >> 0x25) - (short)(lVar4 >> 0x3f),
                          (std::uint64_t)local_32);
      local_38 = 1;
      iVar3 = 2;
      break;
    case 6:
      lVar4 = (long)(sVar1 * 0x23 + 0x96) * 0x1b4e81b5;
      local_32 = CONCAT26((short)(std::uint32_t)((std::uint64_t)lVar4 >> 0x25) - (short)(lVar4 >> 0x3f),
                          (std::uint64_t)local_32);
      local_38 = 0x89;
      iVar3 = 4;
      break;
    case 7:
      local_34 = 4;
      lVar4 = (long)(sVar1 * 0x26 + 0x96) * 0x1b4e81b5;
      local_32 = CONCAT26((short)(std::uint32_t)((std::uint64_t)lVar4 >> 0x25) - (short)(lVar4 >> 0x3f),
                          (std::uint64_t)local_32);
      local_38 = 0x41;
      iVar3 = 3;
      break;
    case 8:
      break;
    case 10:
      local_38 = 0x13;
  LAB_001be748:
      iVar3 = 1;
      break;
    default:
      iVar3 = 0;
    }
    iVar3 = drs_al_line(*(DrsError **)this,
                        *(_func_int_void_ptr_int_int_int_int_int_ushort_ptr_int_int_int_uchar_uchar **
                         )(this + 0x38),param_1,(PrototypeLibrary *)&stack0xffffffffffffffb0,
                        *(stt_nn **)(this + 0x18),*(void **)(this + 0x28),*(std::uint8_t **)(this + 0x30),
                        (stt_oper *)&local_38,iVar3,0,(int)param_2,(std::uint8_t *)param_3,
                        (std::uint32_t *)CONCAT44(param_5,param_4),param_6,(int)param_9,
                        in_stack_ffffffffffffffa8,(int)*(std::uint64_t *)(this + 0x20),
                        *(stt_score **)(this + 8));
    if (-1 < iVar3) {
      return 0;
    }
    errorpath(*(DrsError **)this,0x1a00,0xc0,0x611);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbinit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:376866-376915 @ 001be824
  // original_name: allbinit
  #if 0
  std::uint64_t allbinit(DrsError *param_1,stt_al *param_2,int param_3)

  {
    stt_al *psVar1;
    int iVar2;
    stt_ctl asStack_80 [8];
    std::uint16_t local_78;
    std::uint16_t local_74;
    std::uint16_t local_72;
    
    iVar2 = alctlget(param_1,param_2,param_3,asStack_80);
    if (iVar2 < 0) {
      iVar2 = 0x11;
    }
    else {
      psVar1 = param_2 + (long)param_3 * 8;
      iVar2 = aludinit(param_1,local_78 + 0xc,(stt_aldico **)psVar1);
      if (iVar2 < 0) {
        iVar2 = 0x255;
      }
      else if (*(stt_aldico **)psVar1 == (stt_aldico *)0x0) {
        aludquit(param_1,(stt_aldico *)0x0);
        iVar2 = 0x25d;
      }
      else {
        iVar2 = alctinit(param_1,param_2,param_3,asStack_80);
        if (iVar2 < 0) {
          aludquit(param_1,*(stt_aldico **)psVar1);
          iVar2 = 0x275;
        }
        else {
          iVar2 = aldninit(param_1,param_2,param_3,(std::uint32_t)local_72);
          if (iVar2 < 0) {
            aludquit(param_1,*(stt_aldico **)psVar1);
            iVar2 = 0x299;
          }
          else {
            iVar2 = alusinit(param_1,param_2,param_3,(std::uint32_t)local_78,(std::uint32_t)local_74);
            if (-1 < iVar2) {
              return 0;
            }
            aludquit(param_1,*(stt_aldico **)psVar1);
            iVar2 = 0x285;
          }
        }
      }
    }
    errorpath(param_1,0x1a00,0xc0,iVar2);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbquit() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:376924-376935 @ 001be964
  // original_name: allbquit
  #if 0
  std::uint64_t allbquit(DrsError *param_1,stt_al *param_2,int param_3)

  {
    int iVar1;
    
    iVar1 = aludquit(param_1,*(stt_aldico **)(param_2 + (long)param_3 * 8));
    if (-1 < iVar1) {
      return 0;
    }
    errorpath(param_1,0x1a00,0xc0,0x269);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbload() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:376945-376992 @ 001be9b4
  // original_name: allbload
  #if 0
  std::uint64_t
  allbload(DrsError *param_1,_func_void_ptr_void_ptr *param_2,_func_int_void_ptr *param_3,
          _func_int_void_ptr_char_ptr_int *param_4,stt_al *param_5,int param_6,void *param_7)

  {
    int iVar1;
    std::uint64_t uVar2;
    stt_alfile *psVar3;
    int local_58;
    int iStack_54;
    
    alusnbpr(param_1,param_5,param_6,&local_58);
    if (local_58 == 0) {
      psVar3 = (stt_alfile *)
               alfiopen(param_1,param_2,param_3,param_4,(_func_int_void_ptr_char_ptr_int *)0x0,1,1,
                        param_7,&iStack_54);
      if (psVar3 == (stt_alfile *)0x0) {
        iVar1 = 0x241;
      }
      else {
        iVar1 = alctload(param_1,param_4,psVar3,param_5,param_6);
        if (iVar1 < 0) {
          iVar1 = 0x279;
        }
        else {
          iVar1 = alusload(param_1,param_4,psVar3,param_5,param_6);
          if (iVar1 < 0) {
            iVar1 = 0x289;
          }
          else {
            iVar1 = aldnload(param_1,param_4,psVar3,param_5,param_6);
            if (-1 < iVar1) {
              alficlos(param_1,param_3,(_func_int_void_ptr_char_ptr_int *)0x0,
                       (_func_int_void_ptr *)0x0,psVar3);
              return 0;
            }
            iVar1 = 0x1dd;
          }
        }
      }
      errorpath(param_1,0x1a00,0xc0,iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 1;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbsave() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:377002-377043 @ 001beb24
  // original_name: allbsave
  #if 0
  std::uint64_t
  allbsave(DrsError *param_1,_func_void_ptr_void_ptr *param_2,_func_int_void_ptr *param_3,
          _func_int_void_ptr_char_ptr_int *param_4,_func_int_void_ptr *param_5,stt_al *param_6,
          int param_7,void *param_8)

  {
    int iVar1;
    stt_alfile *psVar2;
    int local_58;
    int local_54;
    
    alusnbpr(param_1,param_6,param_7,&local_58);
    local_54 = local_58 + 0xc;
    psVar2 = (stt_alfile *)
             alfiopen(param_1,param_2,param_3,(_func_int_void_ptr_char_ptr_int *)0x0,param_4,1,2,
                      param_8,&local_54);
    if (psVar2 == (stt_alfile *)0x0) {
      iVar1 = 0x241;
    }
    else {
      iVar1 = alctsave(param_1,param_4,psVar2,param_6,param_7);
      if (iVar1 < 0) {
        iVar1 = 0x27d;
      }
      else {
        iVar1 = alussave(param_1,param_4,psVar2,param_6,param_7);
        if (iVar1 < 0) {
          iVar1 = 0x28d;
        }
        else {
          iVar1 = aldnsave(param_1,param_4,psVar2,param_6,param_7);
          if (-1 < iVar1) {
            alficlos(param_1,param_3,param_4,param_5,psVar2);
            return 0;
          }
          iVar1 = 0x1e1;
        }
      }
    }
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbnew() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:377052-377083 @ 001bec94
  // original_name: allbnew
  #if 0
  std::uint64_t allbnew(DrsError *param_1,stt_al *param_2,int param_3)

  {
    int iVar1;
    stt_ctl asStack_60 [48];
    
    iVar1 = alctlget(param_1,param_2,param_3,asStack_60);
    if (iVar1 < 0) {
      iVar1 = 0x11;
    }
    else {
      iVar1 = alctnew(param_1,param_2,param_3,asStack_60);
      if (iVar1 < 0) {
        iVar1 = 0x275;
      }
      else {
        iVar1 = alusnew(param_1,param_2,param_3);
        if (iVar1 < 0) {
          iVar1 = 0x291;
        }
        else {
          iVar1 = aldnnew(param_1,param_2,param_3);
          if (-1 < iVar1) {
            return 0;
          }
          iVar1 = 0x2a1;
        }
      }
    }
    errorpath(param_1,0x1a00,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t allbsize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:377092-377100 @ 001bed4c
  // original_name: allbsize
  #if 0
  std::uint64_t allbsize(DrsError *param_1,stt_al *param_2,int param_3,int *param_4)

  {
    if (0x40 < param_3) {
      return 0xffffffff;
    }
    *param_4 = (int)**(short **)(*(long *)(param_2 + (long)param_3 * 8) + 0xb8);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}
