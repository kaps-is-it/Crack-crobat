/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188G
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:40:24.404110+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t drs_sg_blobs_dropcap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:220502-220593 @ 000fb7b8
  // original_name: drs_sg_blobs_dropcap
  #if 0
  std::uint64_t
  drs_sg_blobs_dropcap
            (DrsError *param_1,stt_param *param_2,int param_3,int param_4,std::uint8_t *param_5,
            std::uint8_t *param_6,int param_7,DrsListT *param_8,DrsListT *param_9,stt_score *param_10)

  {
    int iVar1;
    long lVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    int iStack_104;
    std::uint64_t local_100;
    int local_f8;
    std::uint32_t uStack_f4;
    std::uint64_t local_f0;
    int local_e4;
    std::uint64_t local_e0;
    std::uint64_t uStack_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t uStack_90;
    std::uint64_t uStack_88;
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    std::uint64_t local_70;
    std::uint64_t uStack_68;
    std::uint64_t local_60;
    std::uint64_t uStack_58;
    std::uint64_t uStack_50;
    std::uint64_t uStack_48;
    std::uint64_t local_40;
    
    lVar2 = 0;
    local_100 = 0;
    uVar4 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
    uVar3 = (std::uint64_t)param_4;
    if (uVar3 <= uVar4 && uVar4 - uVar3 != 0) {
      if (*(char *)(*(long *)param_8 + uVar3 * 0xc + 8) == '\0') {
        return 0;
      }
      lVar2 = *(long *)(param_8 + 0x40) + uVar3 * 0x3c;
    }
    if (1 < *(byte *)(lVar2 + 0x1d)) {
      puVar5 = *(std::uint64_t **)param_2;
      uStack_d8 = puVar5[1];
      local_e0 = *puVar5;
      uStack_c8 = puVar5[3];
      local_d0 = puVar5[2];
      uStack_b8 = puVar5[5];
      uStack_c0 = puVar5[4];
      uStack_a8 = puVar5[7];
      local_b0 = puVar5[6];
      uStack_98 = puVar5[9];
      local_a0 = puVar5[8];
      uStack_88 = puVar5[0xb];
      uStack_90 = puVar5[10];
      uStack_78 = puVar5[0xd];
      local_80 = puVar5[0xc];
      uStack_68 = puVar5[0xf];
      local_70 = puVar5[0xe];
      uStack_58 = puVar5[0x11];
      local_60 = puVar5[0x10];
      uStack_48 = puVar5[0x13];
      uStack_50 = puVar5[0x12];
      local_40 = puVar5[0x14];
      _local_f8 = CONCAT44(1,param_4);
      local_f0 = (std::uint64_t)CONCAT15(*(std::uint8_t *)(lVar2 + 0x1e),
                                 (uint5)(std::uint16_t)(*(short *)(lVar2 + 6) - *(short *)(lVar2 + 4)));
      iVar1 = drs_sg_blobs_blk(param_1,param_2,(stt_segocr *)&local_e0,(mutex *)0x0,
                               (shared_mutex *)0x0,param_3,param_5,param_6,param_7,(blk *)&local_100,
                               param_8,param_9,&local_e4,&iStack_104,param_10);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      if (local_e4 != -1) {
        do {
          iVar1 = *(int *)(*(long *)param_9 + (long)local_e4 * 0xc + 4);
          DrsList::remove((DrsList *)param_9,local_e4);
          local_e4 = iVar1;
        } while (iVar1 != -1);
        return 0;
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_dropcap_i() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:220603-220809 @ 000fb948
  // original_name: drs_sg_blobs_dropcap_i
  #if 0
  std::uint64_t
  drs_sg_blobs_dropcap_i
            (DrsError *param_1,stt_param *param_2,int param_3,int param_4,std::uint8_t *param_5,
            std::uint8_t *param_6,int param_7,DrsListT *param_8,DrsListT *param_9,stt_score *param_10)

  {
    short sVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint64_t *puVar6;
    long lVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    short *psVar10;
    DrsListT *in_stack_fffffffffffffe38;
    void *local_1a8;
    void *local_1a0;
    int local_190;
    int local_18c;
    void *local_180;
    void *pvStack_178;
    std::uint64_t uStack_170;
    long local_168;
    int iStack_14c;
    std::uint64_t local_148;
    std::uint64_t local_140;
    std::uint8_t local_138 [12];
    int local_12c;
    int local_128;
    int local_124;
    std::uint64_t local_120;
    std::uint64_t uStack_118;
    std::uint64_t local_110;
    std::uint64_t uStack_108;
    std::uint64_t uStack_100;
    std::uint64_t uStack_f8;
    std::uint64_t local_f0;
    std::uint64_t uStack_e8;
    std::uint64_t uStack_e0;
    std::uint64_t uStack_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t uStack_90;
    std::uint64_t uStack_88;
    std::uint64_t local_80;
    
    psVar10 = (short *)0x0;
    local_148 = 0;
    local_140 = 0;
    local_138._0_8_ = 0;
    *(std::uint32_t *)(param_10 + 0xc) = 0;
    *(std::uint64_t *)(param_10 + 4) = 0;
    *(std::uint32_t *)param_10 = 0xff;
    uVar8 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
    uVar5 = (std::uint64_t)param_4;
    if (uVar5 <= uVar8 && uVar8 - uVar5 != 0) {
      if (*(char *)(*(long *)param_8 + uVar5 * 0xc + 8) == '\0') {
        return 0;
      }
      psVar10 = (short *)(*(long *)(param_8 + 0x40) + uVar5 * 0x3c);
    }
    if (*(byte *)((long)psVar10 + 0x1d) < 2) {
      return 0;
    }
    iVar3 = (*(short *)(*(long *)(param_2 + 8) + 0x30) * 0x40 + 299) / 300;
    iVar4 = (int)psVar10[3] - (int)psVar10[2];
    if (iVar4 < iVar3) {
      return 0;
    }
    iVar2 = (int)psVar10[1] - (int)*psVar10;
    if (iVar2 < (*(short *)(*(long *)(param_2 + 8) + 0x30) * 0x30 + 299) / 300) {
      return 0;
    }
    iVar2 = iVar2 * 3;
    if (*(int *)(psVar10 + 10) * 4 < iVar2 * iVar4) {
      return 0;
    }
    iVar4 = drs_gr_framh_hmean(param_1,(std::uint32_t)*(byte *)(psVar10 + 0xf),param_5,param_7,(int)*psVar10,
                               (int)psVar10[1],(int)psVar10[2],(int)psVar10[3],&local_124,&local_128);
    if (iVar4 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x242);
      return 0xffffffff;
    }
    if (local_124 < iVar3) {
      return 0;
    }
    if (400 < local_128) {
      return 0;
    }
    if (local_124 * local_124 < local_128 * 0x40) {
      return 0;
    }
    if (*(int *)(psVar10 + 10) * 4 < iVar2 * local_124) {
      return 0;
    }
    puVar6 = *(std::uint64_t **)param_2;
    uStack_118 = puVar6[1];
    local_120 = *puVar6;
    uStack_108 = puVar6[3];
    local_110 = puVar6[2];
    uStack_f8 = puVar6[5];
    uStack_100 = puVar6[4];
    uStack_e8 = puVar6[7];
    local_f0 = puVar6[6];
    uStack_d8 = puVar6[9];
    uStack_e0 = puVar6[8];
    uStack_c8 = puVar6[0xb];
    local_d0 = puVar6[10];
    uStack_b8 = puVar6[0xd];
    uStack_c0 = puVar6[0xc];
    uStack_a8 = puVar6[0xf];
    local_b0 = puVar6[0xe];
    uStack_98 = puVar6[0x11];
    local_a0 = puVar6[0x10];
    uStack_88 = puVar6[0x13];
    uStack_90 = puVar6[0x12];
    local_80 = puVar6[0x14];
    DrsList::DrsList((DrsList *)&local_1a8);
    pvStack_178 = (void *)0x0;
    local_180 = (void *)0x0;
    local_168 = 0;
    uStack_170 = 0;
    iVar4 = drs_zn_boxes_rect(param_1,param_2,1 - (std::uint32_t)*(byte *)(psVar10 + 0xf),1,param_5,param_7,
                              (int)*psVar10,(int)psVar10[1],(int)psVar10[2],(int)&local_1a8,
                              (DrsListT *)0x0,in_stack_fffffffffffffe38);
    uVar9 = local_138._0_8_;
    if (iVar4 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x101);
  LAB_000fbd40:
      uVar9 = 0xffffffff;
    }
    else {
      if (local_190 == 1) {
        uVar5 = (std::uint64_t)local_18c;
        uVar8 = ((long)local_1a0 - (long)local_1a8 >> 2) * -0x5555555555555555;
        if ((uVar8 < uVar5 || uVar8 - uVar5 == 0) ||
           (*(char *)((long)local_1a8 + uVar5 * 0xc + 8) == '\0')) {
          lVar7 = 0;
        }
        else {
          lVar7 = local_168 + uVar5 * 0x3c;
        }
        local_140 = CONCAT44(1,local_18c);
        local_138._2_2_ = 0;
        local_138._0_2_ = *(short *)(lVar7 + 6) - *(short *)(lVar7 + 4);
        local_138[5] = '\x01' - (char)psVar10[0xf];
        local_138[7] = SUB81(uVar9,7);
        local_138[6] = 0;
        iVar4 = drs_sg_blobs_blk(param_1,param_2,(stt_segocr *)&local_120,(mutex *)0x0,
                                 (shared_mutex *)0x0,param_3,param_5,param_6,param_7,(blk *)&local_148
                                 ,(DrsListT *)&local_1a8,param_9,&local_12c,&iStack_14c,param_10);
        if (iVar4 < 0) goto LAB_000fbd40;
        if (local_12c != -1) {
          do {
            uVar5 = (std::uint64_t)local_12c;
            uVar8 = (*(long *)(param_9 + 8) - *(long *)param_9 >> 2) * -0x5555555555555555;
            if ((uVar8 < uVar5 || uVar8 - uVar5 == 0) ||
               (*(char *)(*(long *)param_9 + uVar5 * 0xc + 8) == '\0')) {
              lVar7 = 0;
            }
            else {
              lVar7 = *(long *)(param_9 + 0x40) + uVar5 * 0x15c;
            }
            *(std::uint64_t *)(lVar7 + 0x102) = 0;
            *(std::uint64_t *)(lVar7 + 0xfa) = 0;
            *(std::uint64_t *)(lVar7 + 0x122) = 0;
            *(std::uint64_t *)(lVar7 + 0x11a) = 0;
            *(std::uint64_t *)(lVar7 + 0x132) = 0;
            *(std::uint64_t *)(lVar7 + 0x12a) = 0;
            *(std::uint64_t *)(lVar7 + 0x112) = 0;
            *(std::uint64_t *)(lVar7 + 0x10a) = 0;
            psVar10 = (short *)(lVar7 + 0x38);
            do {
              sVar1 = *psVar10;
              psVar10 = psVar10 + 1;
            } while (sVar1 != 0);
            iVar4 = *(int *)(*(long *)param_9 + uVar5 * 0xc + 4);
            DrsList::remove((DrsList *)param_9,local_12c);
            local_12c = iVar4;
          } while (iVar4 != -1);
          uVar9 = 0;
          local_12c = -1;
          goto LAB_000fbd4c;
        }
      }
      uVar9 = 0;
    }
  LAB_000fbd4c:
    if (local_180 != (void *)0x0) {
      pvStack_178 = local_180;
      operator_delete(local_180);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
      return uVar9;
    }
    return uVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_bitmap() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:220819-220907 @ 000fbdc0
  // original_name: drs_sg_blobs_bitmap
  #if 0
  std::uint64_t
  drs_sg_blobs_bitmap(DrsError *param_1,int param_2,int param_3,std::uint8_t *param_4,int param_5,int param_6
                     ,int param_7,int param_8,int param_9,int param_10,DrsListT *param_11,
                     shared_ptr *param_12)

  {
    int iVar1;
    int iVar2;
    std::uint32_t uVar3;
    int iVar4;
    long *plVar5;
    long lVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    int iVar10;
    std::uint8_t *puVar11;
    short *psVar12;
    int in_stack_00000004;
    std::uint32_t in_stack_0000000c;
    int in_stack_ffffffffffffff88;
    
    iVar2 = param_6 + 0x1f;
    if (-1 < param_6) {
      iVar2 = param_6;
    }
    iVar2 = iVar2 >> 5;
    iVar4 = param_7 + 0x1e;
    if (-1 < param_7 + -1) {
      iVar4 = param_7 + -1;
    }
    iVar10 = param_9 - param_8;
    iVar4 = (iVar4 >> 5) - iVar2;
    if (param_3 == 2) {
      iVar1 = iVar10 + 2;
      if (-1 < iVar10 + 1) {
        iVar1 = iVar10 + 1;
      }
      iVar10 = iVar1 >> 1;
      iVar1 = iVar4 + 3;
      if (-1 < iVar4 + 2) {
        iVar1 = iVar4 + 2;
      }
      iVar1 = iVar1 >> 1;
    }
    else {
      if (param_3 != 1) {
        return 0xffffffff;
      }
      iVar1 = iVar4 + 1;
    }
    uVar3 = iVar10 + 0x3e;
    if (-1 < (int)(iVar10 + 0x1fU)) {
      uVar3 = iVar10 + 0x1fU;
    }
    iVar4 = (uVar3 & 0xffffffe0 | 1) * (iVar1 << 2 | 1U);
    lVar6 = drs_alloc_image(param_11,iVar4,1,1,300);
    if (lVar6 == 0) {
      pcVar7 = operator_new(0x20);
      builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar7);
      operator_delete(pcVar7);
      return 0xffffffff;
    }
    puVar11 = *(std::uint8_t **)(lVar6 + 0x18);
    _bzero(puVar11,(long)iVar4);
    *(short *)(lVar6 + 0x20) = (short)iVar10;
    *(short *)(lVar6 + 0x24) = (short)(iVar1 << 2);
    *(short *)(lVar6 + 0x22) = (short)(iVar1 << 5);
    if (in_stack_00000004 != -1) {
      plVar5 = (long *)CONCAT44(in_stack_0000000c,param_10);
      do {
        uVar8 = (std::uint64_t)in_stack_00000004;
        uVar9 = (plVar5[1] - *plVar5 >> 2) * -0x5555555555555555;
        if ((uVar9 < uVar8 || uVar9 - uVar8 == 0) || (*(char *)(*plVar5 + uVar8 * 0xc + 8) == '\0')) {
          psVar12 = (short *)0x0;
        }
        else {
          psVar12 = (short *)(plVar5[8] + uVar8 * 0x3c);
        }
        drs_sg_bitmap_add_box
                  (param_4 + (long)(iVar2 << 2) + (long)(param_8 * param_5),param_5,param_2,
                   (int)*psVar12 + iVar2 * -0x20,(int)psVar12[1] + iVar2 * -0x20,psVar12[2] - param_8,
                   psVar12[3] - param_8,puVar11,iVar1 << 2,in_stack_ffffffffffffff88);
        in_stack_00000004 = *(int *)(psVar12 + 0x1a);
      } while (in_stack_00000004 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_ocr_score() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:220917-220965 @ 000fc038
  // original_name: drs_sg_blobs_ocr_score
  #if 0
  std::uint64_t
  drs_sg_blobs_ocr_score
            (DrsError *param_1,stt_param *param_2,stt_segocr *param_3,stt_image *param_4,
            stt_score *param_5)

  {
    int iVar1;
    std::uint64_t uVar2;
    int in_stack_ffffffffffffff70;
    int local_8c;
    int in_stack_ffffffffffffff78;
    std::uint32_t in_stack_ffffffffffffff7c;
    
    if (**(short **)(param_2 + 8) == 0) {
      DrsList::DrsList((DrsList *)&stack0xffffffffffffff78);
      drs_sg_mirror_bitmap
                (*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                 (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24));
      iVar1 = drs_al_segocr(param_1,alcallback,&stack0xffffffffffffff78,param_3,(mutex *)0x0,
                            (shared_mutex *)0x0,(std::uint8_t *)0x0,*(std::uint32_t **)(param_4 + 0x18),
                            (std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),0,0,(int)param_5,
                            in_stack_ffffffffffffff70,
                            (stt_score *)CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78)
                           );
      if (iVar1 < 0) {
        errorpath(param_1,0x1aa0,0xc0,0x31);
        uVar2 = 0xffffffff;
      }
      else {
        drs_sg_mirror_bitmap
                  (*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                   (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24));
        uVar2 = 0;
      }
      if ((void *)CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78) != (void *)0x0) {
        operator_delete((void *)CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78));
      }
    }
    else {
      uVar2 = drs_sg_asianocr_weight
                        (param_1,param_2,*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20)
                         ,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x24),(int *)&stack0xffffffffffffff78,&local_8c)
      ;
      *(int *)param_5 = local_8c;
      *(int *)(param_5 + 4) = in_stack_ffffffffffffff78;
      *(std::uint64_t *)(param_5 + 8) = 0;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_ocr_weight() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:220975-221283 @ 000fc1a4
  // original_name: drs_sg_blobs_ocr_weight
  #if 0
  std::uint64_t
  drs_sg_blobs_ocr_weight
            (DrsError *param_1,stt_param *param_2,stt_segocr *param_3,stt_image *param_4,int *param_5)

  {
    int iVar1;
    bool bVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    int *piVar6;
    std::uint64_t uVar7;
    long lVar8;
    int iVar9;
    int local_cc;
    stt_score *in_stack_ffffffffffffff38;
    int local_b8;
    std::uint32_t uStack_b4;
    long local_b0;
    int local_9c;
    void *local_90;
    void *pvStack_88;
    std::uint64_t uStack_80;
    long local_78;
    
    iVar9 = 0;
    _memset_pattern16(param_5,&DAT_00861ec0,0x28);
    if (**(short **)(param_2 + 8) == 0) {
      if ((*(short **)(param_2 + 8))[1] == 0) {
        DrsList::DrsList((DrsList *)&local_b8);
        pvStack_88 = (void *)0x0;
        local_90 = (void *)0x0;
        local_78 = 0;
        uStack_80 = 0;
        drs_sg_mirror_bitmap
                  (*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                   (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24));
        iVar3 = drs_al_segocr(param_1,alcallback,&local_b8,param_3,(mutex *)0x0,(shared_mutex *)0x0,
                              (std::uint8_t *)0x0,*(std::uint32_t **)(param_4 + 0x18),
                              (std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),0,0,(int)&stack0xffffffffffffff38,
                              iVar9,in_stack_ffffffffffffff38);
        if (iVar3 < 0) {
          errorpath(param_1,0x1aa0,0xc0,0x31);
  LAB_000fc6e8:
          bVar2 = true;
        }
        else {
          drs_sg_mirror_bitmap
                    (*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                     (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24));
          piVar6 = param_5 + 1;
          param_5[3] = 0;
          param_5[4] = 0;
          piVar6[0] = 0;
          piVar6[1] = 0;
          param_5[9] = 0;
          param_5[7] = 0;
          param_5[8] = 0;
          param_5[5] = 0;
          param_5[6] = 0;
          if (local_9c == -1) {
            *param_5 = 0xff;
            _memset_pattern16(piVar6,&DAT_00861ec0,0x24);
            iVar3 = 1;
          }
          else {
            iVar3 = 0;
            lVar8 = CONCAT44(uStack_b4,local_b8);
            do {
              uVar7 = (std::uint64_t)local_9c;
              uVar5 = (local_b0 - lVar8 >> 2) * -0x5555555555555555;
              if ((uVar5 < uVar7 || uVar5 - uVar7 == 0) ||
                 (*(char *)(lVar8 + uVar7 * 0xc + 8) == '\0')) {
                lVar8 = 0;
              }
              else {
                lVar8 = local_78 + uVar7 * 0x15c;
              }
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,1,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              *piVar6 = *piVar6 + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,2,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[2] = param_5[2] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,3,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[3] = param_5[3] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,4,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[4] = param_5[4] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,5,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[5] = param_5[5] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,6,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[6] = param_5[6] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,7,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[7] = param_5[7] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,8,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              param_5[8] = param_5[8] + local_cc;
              iVar4 = drs_al_pro_weight_alphabet
                                (param_1,9,*(stt_al **)(param_3 + 0x18),*(int *)(lVar8 + 0x10),
                                 &local_cc);
              if (iVar4 < 0) goto LAB_000fc6e8;
              iVar4 = param_5[9] + local_cc;
              param_5[9] = iVar4;
              iVar3 = iVar3 + 1;
              lVar8 = CONCAT44(uStack_b4,local_b8);
              local_9c = *(int *)(lVar8 + uVar7 * 0xc + 4);
            } while (local_9c != -1);
            iVar9 = param_5[1];
            if (0xfe < iVar9) {
              iVar9 = 0xff;
            }
            iVar1 = param_5[2];
            if (iVar9 <= param_5[2]) {
              iVar1 = iVar9;
            }
            iVar9 = param_5[3];
            if (iVar1 <= param_5[3]) {
              iVar9 = iVar1;
            }
            iVar1 = param_5[4];
            if (iVar9 <= param_5[4]) {
              iVar1 = iVar9;
            }
            iVar9 = param_5[5];
            if (iVar1 <= param_5[5]) {
              iVar9 = iVar1;
            }
            iVar1 = param_5[6];
            if (iVar9 <= param_5[6]) {
              iVar1 = iVar9;
            }
            iVar9 = param_5[7];
            if (iVar1 <= param_5[7]) {
              iVar9 = iVar1;
            }
            *param_5 = iVar9;
            iVar1 = param_5[8];
            if ((param_5[8] < iVar9) || (iVar1 = iVar9, iVar4 < iVar9)) {
              if (iVar1 <= iVar4) {
                iVar4 = iVar1;
              }
              *param_5 = iVar4;
            }
          }
          bVar2 = false;
          iVar9 = iVar3;
        }
        if (local_90 != (void *)0x0) {
          pvStack_88 = local_90;
          operator_delete(local_90);
        }
        if ((void *)CONCAT44(uStack_b4,local_b8) != (void *)0x0) {
          operator_delete((void *)CONCAT44(uStack_b4,local_b8));
        }
        if (bVar2) {
          return 0xffffffff;
        }
        goto LAB_000fc264;
      }
      local_b8 = 0;
      drs_sg_arabic_zone_score
                (param_1,param_2,*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                 (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24),(int *)&stack0xffffffffffffff30,&local_b8);
    }
    else {
      local_b8 = 0xff;
      iVar3 = drs_sg_asianocr_weight
                        (param_1,param_2,*(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20)
                         ,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x24),(int *)&stack0xffffffffffffff30,&local_b8)
      ;
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    *param_5 = local_b8;
  LAB_000fc264:
    if (iVar9 == 0) {
      return 0;
    }
    if (*param_5 == 0xff) {
      iVar3 = param_5[1];
    }
    else {
      iVar3 = 0;
      if (iVar9 != 0) {
        iVar3 = *param_5 / iVar9;
      }
      *param_5 = iVar3;
      iVar3 = param_5[1];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[2];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[1] = iVar4;
      iVar3 = param_5[2];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[3];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[2] = iVar4;
      iVar3 = param_5[3];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[4];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[3] = iVar4;
      iVar3 = param_5[4];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[5];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[4] = iVar4;
      iVar3 = param_5[5];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[6];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[5] = iVar4;
      iVar3 = param_5[6];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[7];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[6] = iVar4;
      iVar3 = param_5[7];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[8];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[7] = iVar4;
      iVar3 = param_5[8];
    }
    if (iVar3 == 0xff) {
      iVar3 = param_5[9];
    }
    else {
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = iVar3 / iVar9;
      }
      param_5[8] = iVar4;
      iVar3 = param_5[9];
    }
    if (iVar3 == 0xff) {
      return 0;
    }
    iVar4 = 0;
    if (iVar9 != 0) {
      iVar4 = iVar3 / iVar9;
    }
    param_5[9] = iVar4;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_cut1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221293-221357 @ 000fc794
  // original_name: drs_sg_blobs_cut1
  #if 0
  std::uint64_t
  drs_sg_blobs_cut1(DrsError *param_1,int param_2,std::uint8_t *param_3,int param_4,DrsListT *param_5,
                   int param_6,vector *param_7,int *param_8)

  {
    int iVar1;
    int iVar2;
    short sVar3;
    short sVar4;
    int iVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    short *psVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint8_t *puVar11;
    int iVar12;
    
    psVar8 = (short *)(*(long *)(param_5 + 0x40) + (long)param_6 * 0x15c);
    sVar3 = psVar8[1];
    sVar4 = psVar8[2];
    iVar12 = (int)*psVar8;
    iVar2 = *psVar8 + 0x1f;
    if (-1 < iVar12) {
      iVar2 = iVar12;
    }
    iVar2 = iVar2 >> 5;
    iVar5 = sVar3 + -1;
    iVar1 = sVar3 + 0x1e;
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    iVar5 = (int)psVar8[3] - (int)sVar4;
    iVar1 = ((iVar1 >> 5) - iVar2) + 1;
    uVar9 = (std::uint64_t)((iVar5 + 1) * iVar1);
    puVar11 = *(std::uint8_t **)param_7;
    uVar10 = *(long *)(param_7 + 8) - (long)puVar11 >> 2;
    if (uVar10 < uVar9) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__append
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_7,uVar9 - uVar10);
      puVar11 = *(std::uint8_t **)param_7;
    }
    else if (uVar10 != uVar9) {
      *(std::uint8_t **)(param_7 + 8) = puVar11 + uVar9 * 4;
    }
    if (puVar11 == (std::uint8_t *)0x0) {
      pcVar7 = operator_new(0x20);
      builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar7);
      operator_delete(pcVar7);
      uVar6 = 0xffffffff;
    }
    else {
      _bzero(puVar11,-(std::uint64_t)((std::uint32_t)(iVar1 * iVar5) >> 0x1f) & 0xfffffffc00000000 |
                     (std::uint64_t)(std::uint32_t)(iVar1 * iVar5) << 2);
      drs_sg_bitmap_add_box
                (param_3 + (long)(iVar2 << 2) + (long)(sVar4 * param_4),param_4,param_2,
                 iVar12 + iVar2 * -0x20,(int)sVar3 + iVar2 * -0x20,0,iVar5,puVar11,iVar1 * 4,
                 (int)param_1);
      drs_sg_mirror_bitmap(puVar11,iVar5,iVar1 * 4);
      uVar6 = 0;
      *param_8 = iVar1;
    }
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobs_cut3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221367-221519 @ 000fc960
  // original_name: drs_sg_blobs_cut3
  #if 0
  std::uint64_t
  drs_sg_blobs_cut3(DrsError *param_1,int param_2,std::uint8_t *param_3,int param_4,DrsListT *param_5,
                   int param_6,int *param_7,int *param_8,int *param_9,int *param_10,vector *param_11,
                   int *param_12)

  {
    std::uint8_t *puVar1;
    int iVar2;
    short sVar3;
    std::uint64_t uVar4;
    char *pcVar5;
    int iVar6;
    int iVar7;
    std::uint64_t uVar8;
    int iVar9;
    long lVar10;
    std::uint64_t uVar11;
    long lVar12;
    int iVar13;
    short *psVar14;
    std::uint8_t *puVar15;
    short *psVar16;
    short *local_70;
    
    uVar8 = (std::uint64_t)param_6;
    uVar11 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
    if ((uVar11 < uVar8 || uVar11 - uVar8 == 0) ||
       (*(char *)(*(long *)param_5 + uVar8 * 0xc + 8) == '\0')) {
      psVar16 = (short *)0x0;
    }
    else {
      psVar16 = (short *)(*(long *)(param_5 + 0x40) + uVar8 * 0x15c);
    }
    *param_7 = (int)*psVar16;
    *param_8 = (int)psVar16[1];
    *param_9 = (int)psVar16[2];
    iVar7 = (int)psVar16[3];
    *param_10 = (int)psVar16[3];
    lVar10 = (long)*(int *)(psVar16 + 0x18);
    if (*(int *)(psVar16 + 0x18) == -1) {
      psVar14 = (short *)0x0;
      iVar9 = *(int *)(psVar16 + 0x16);
    }
    else {
      lVar12 = *(long *)(param_5 + 0x40);
      psVar14 = (short *)(lVar12 + lVar10 * 0x15c);
      if ((int)*psVar14 < *param_7) {
        *param_7 = (int)*psVar14;
      }
      sVar3 = *(short *)(lVar12 + lVar10 * 0x15c + 2);
      if (*param_8 < (int)sVar3) {
        *param_8 = (int)sVar3;
      }
      sVar3 = *(short *)(lVar12 + lVar10 * 0x15c + 4);
      if ((int)sVar3 < *param_9) {
        *param_9 = (int)sVar3;
      }
      iVar9 = (int)*(short *)(lVar12 + lVar10 * 0x15c + 6);
      iVar7 = *param_10;
      if (*param_10 < iVar9) {
        *param_10 = iVar9;
        iVar7 = iVar9;
      }
      iVar9 = *(int *)(psVar16 + 0x16);
    }
    if (iVar9 == -1) {
      local_70 = (short *)0x0;
    }
    else {
      lVar10 = (long)iVar9;
      lVar12 = *(long *)(param_5 + 0x40);
      local_70 = (short *)(lVar12 + lVar10 * 0x15c);
      if ((int)*local_70 < *param_7) {
        *param_7 = (int)*local_70;
      }
      sVar3 = *(short *)(lVar12 + lVar10 * 0x15c + 2);
      if (*param_8 < (int)sVar3) {
        *param_8 = (int)sVar3;
      }
      sVar3 = *(short *)(lVar12 + lVar10 * 0x15c + 4);
      if ((int)sVar3 < *param_9) {
        *param_9 = (int)sVar3;
      }
      iVar9 = (int)*(short *)(lVar12 + lVar10 * 0x15c + 6);
      iVar7 = *param_10;
      if (*param_10 < iVar9) {
        *param_10 = iVar9;
        iVar7 = iVar9;
      }
    }
    iVar2 = *param_7;
    iVar9 = iVar2 + 0x1f;
    if (-1 < iVar2) {
      iVar9 = iVar2;
    }
    iVar9 = iVar9 >> 5;
    iVar6 = *param_8 + -1;
    iVar2 = *param_8 + 0x1e;
    if (-1 < iVar6) {
      iVar2 = iVar6;
    }
    iVar7 = iVar7 - *param_9;
    iVar2 = ((iVar2 >> 5) - iVar9) + 1;
    uVar8 = (std::uint64_t)((iVar7 + 1) * iVar2);
    puVar15 = *(std::uint8_t **)param_11;
    uVar11 = *(long *)(param_11 + 8) - (long)puVar15 >> 2;
    if (uVar11 < uVar8) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::__append
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_11,uVar8 - uVar11);
      puVar15 = *(std::uint8_t **)param_11;
    }
    else if (uVar11 != uVar8) {
      *(std::uint8_t **)(param_11 + 8) = puVar15 + uVar8 * 4;
    }
    if (puVar15 == (std::uint8_t *)0x0) {
      pcVar5 = operator_new(0x20);
      builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar5);
      operator_delete(pcVar5);
      uVar4 = 0xffffffff;
    }
    else {
      _bzero(puVar15,-(std::uint64_t)((std::uint32_t)(iVar2 * iVar7) >> 0x1f) & 0xfffffffc00000000 |
                     (std::uint64_t)(std::uint32_t)(iVar2 * iVar7) << 2);
      iVar6 = *param_9;
      puVar1 = param_3 + (long)(iVar9 << 2) + (long)(iVar6 * param_4);
      if (psVar14 == (short *)0x0) {
        iVar13 = iVar9 << 5;
      }
      else {
        iVar13 = iVar9 * 0x20;
        drs_sg_bitmap_add_box
                  (puVar1,param_4,param_2,(int)*psVar14 + iVar9 * -0x20,
                   (int)psVar14[1] + iVar9 * -0x20,psVar14[2] - iVar6,psVar14[3] - iVar6,puVar15,
                   iVar2 * 4,(int)param_12);
        iVar6 = *param_9;
      }
      iVar9 = iVar2 * 4;
      drs_sg_bitmap_add_box
                (puVar1,param_4,param_2,*psVar16 - iVar13,psVar16[1] - iVar13,psVar16[2] - iVar6,
                 psVar16[3] - iVar6,puVar15,iVar9,(int)param_12);
      if (local_70 != (short *)0x0) {
        drs_sg_bitmap_add_box
                  (puVar1,param_4,param_2,*local_70 - iVar13,local_70[1] - iVar13,
                   (int)local_70[2] - *param_9,(int)local_70[3] - *param_9,puVar15,iVar9,(int)param_12
                  );
      }
      drs_sg_mirror_bitmap(puVar15,iVar7,iVar9);
      uVar4 = 0;
      *param_12 = iVar2;
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221529-221538 @ 000fcd68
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221547-221558 @ 000fcdb4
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

[[maybe_unused]] std::uint64_t drs_sg_hqocr_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221569-221761 @ 000fcde0
  // original_name: drs_sg_hqocr_zone
  #if 0
  std::uint64_t
  drs_sg_hqocr_zone(stt_param *param_1,DrsError *param_2,stt_image *param_3,std::uint8_t *param_4,int param_5
                   ,int param_6,int param_7,std::uint32_t param_8,std::uint32_t param_9,int param_10,int param_11,
                   DrsListT *param_12,DrsListT *param_13,DrsListT *param_14,DrsListT *param_15,
                   hqocr_engine *param_16)

  {
    long *plVar1;
    void *pvVar2;
    int iVar3;
    std::uint32_t uVar4;
    hqocr_ocr_result *phVar5;
    std::uint64_t uVar6;
    void *pvVar7;
    char *pcVar8;
    std::uint64_t *puVar9;
    long lVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint32_t uVar13;
    long lVar14;
    long lVar15;
    void *pvVar16;
    std::uint32_t in_stack_00000014;
    int in_stack_fffffffffffffe80;
    std::uint16_t uVar17;
    hqocr_engine *in_stack_fffffffffffffe88;
    BoxedImage aBStack_140 [48];
    BasicImage aBStack_110 [8];
    std::uint8_t *local_108;
    int local_f0;
    int iStack_ec;
    void *local_d0;
    std::uint64_t uStack_c8;
    void *local_c0;
    std::uint64_t uStack_b8;
    std::uint32_t local_b0;
    double local_90;
    double dStack_88;
    double local_80;
    double dStack_78;
    std::uint32_t local_70;
    std::uint32_t uStack_6c;
    
    plVar1 = (long *)CONCAT44(in_stack_00000014,param_11);
    lVar14 = **(long **)param_1;
    uVar11 = (std::uint64_t)param_10;
    uVar12 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
    if ((uVar12 < uVar11 || uVar12 - uVar11 == 0) || (*(char *)(*plVar1 + uVar11 * 0xc + 8) == '\0'))
    {
      lVar15 = 0;
    }
    else {
      lVar15 = plVar1[8] + uVar11 * 0x7c;
    }
    *(std::uint32_t *)(lVar15 + 0x40) = 0xffffffff;
    *(std::uint64_t *)(lVar15 + 0x60) = 0xffffffff;
    phVar5 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    local_90 = (double)(int)(param_8 + param_6);
    dStack_88 = (double)(int)(param_9 + param_5);
    local_80 = (double)(int)param_8;
    dStack_78 = (double)(int)param_9;
    uStack_6c = param_9;
    local_70 = param_8;
    if (*(long *)(lVar14 + 0xa8) == 0) {
      iVar3 = drs_rnnocr_read((hqocr_engine *)param_15,phVar5,(std::uint8_t *)0x0,param_4,param_6,param_5,
                              param_7,(std::uint32_t)*(std::uint16_t *)(lVar14 + 0x9e),
                              (std::uint32_t)*(std::uint16_t *)(lVar14 + 0x9e),(progress_monitor *)0x0);
      if (iVar3 != 0) {
        puVar9 = (std::uint64_t *)___cxa_allocate_exception(8);
        uVar6 = _hqocr_get_last_error(param_15);
        *puVar9 = uVar6;
                      /* WARNING: Subroutine does not return */
        ___cxa_throw(puVar9,PTR_typeinfo_00bf8388,0);
      }
    }
    else {
      common::BasicImage::BasicImage
                ((BasicImage *)&local_d0,*(long *)(lVar14 + 0xa8),*(std::uint16_t *)(lVar14 + 0x98),
                 *(std::uint16_t *)(lVar14 + 0x9a),2,*(std::uint16_t *)(lVar14 + 0x9e),
                 *(std::uint16_t *)(lVar14 + 0x9e));
      common::BoxedImage::BoxedImage(aBStack_140,(Image *)&local_d0,(BasicBox *)&local_90,true);
      common::BasicImage::BasicImage(aBStack_110,(Image *)aBStack_140);
      common::BoxedImage::~BoxedImage(aBStack_140);
      if (*(char *)(lVar14 + 0x5212) != '\0') {
        _hqocr_set_debug_log_directory(param_15,lVar14 + 0x5214);
        _hqocr_set_debug_mode(param_15,1);
      }
      iVar3 = drs_rnnocr_read((hqocr_engine *)param_15,phVar5,local_108,param_4,iStack_ec,local_f0,
                              param_7,(std::uint32_t)*(std::uint16_t *)(lVar14 + 0x9e),
                              (std::uint32_t)*(std::uint16_t *)(lVar14 + 0x9e),(progress_monitor *)0x0);
      if (iVar3 != 0) {
        puVar9 = (std::uint64_t *)___cxa_allocate_exception(8);
        uVar6 = _hqocr_get_last_error(param_15);
        *puVar9 = uVar6;
                      /* WARNING: Subroutine does not return */
        ___cxa_throw(puVar9,PTR_typeinfo_00bf8388,0);
      }
      common::BasicImage::~BasicImage(aBStack_110);
      common::BasicImage::~BasicImage((BasicImage *)&local_d0);
    }
    uVar6 = _hqocr_get_first_page(phVar5);
    if (((int)uVar6 != -1) && (uVar6 = _hqocr_get_first_text_zone(phVar5,uVar6), (int)uVar6 != -1)) {
      uVar6 = _hqocr_get_first_line(phVar5,uVar6);
      if ((int)uVar6 == -1) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        uVar13 = 0xffffffff;
        do {
          uVar17 = (std::uint16_t)((std::uint32_t)in_stack_fffffffffffffe80 >> 0x10);
          uVar4 = DrsListT<line>::insert((DrsListT<line> *)param_12,-2);
          if ((int)uVar4 < 0) {
            pcVar8 = operator_new(0x20);
            builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_2,0x1aa0,0xc0,0x22,1,pcVar8);
            operator_delete(pcVar8);
            return 0xffffffff;
          }
          uVar11 = (std::uint64_t)uVar4;
          lVar14 = *(long *)param_12;
          uVar12 = (*(long *)(param_12 + 8) - lVar14 >> 2) * -0x5555555555555555;
          if ((uVar12 < uVar11 || uVar12 - uVar11 == 0) ||
             (*(char *)(lVar14 + uVar11 * 0xc + 8) == '\0')) {
            lVar10 = 0;
          }
          else {
            lVar10 = *(long *)(param_12 + 0x40) + uVar11 * 0x74;
          }
          *(std::uint32_t *)(lVar10 + 0x6c) = 0xffffffff;
          *(int *)(lVar10 + 0x58) = param_10;
          *(std::uint64_t *)(lVar10 + 0x5c) = 0xffffffffffffffff;
          *(std::uint32_t *)(lVar10 + 100) = 0xffffffff;
          if (uVar13 == 0xffffffff) {
            *(std::uint32_t *)(lVar15 + 0x60) = uVar4;
            *(std::uint32_t *)(lVar15 + 0x40) = uVar4;
          }
          else {
            uVar11 = (std::uint64_t)(int)uVar13;
            if ((uVar12 < uVar11 || uVar12 - uVar11 == 0) ||
               (*(char *)(lVar14 + uVar11 * 0xc + 8) == '\0')) {
              lVar14 = 0;
            }
            else {
              lVar14 = *(long *)(param_12 + 0x40) + uVar11 * 0x74;
            }
            *(std::uint32_t *)(lVar14 + 0x6c) = uVar4;
            *(std::uint32_t *)(lVar14 + 0x70) = 1;
          }
          *(std::uint32_t *)(lVar10 + 0x68) = uVar13;
          *(std::uint32_t *)(lVar10 + 0x6c) = 0xffffffff;
          set_drs_line_properties_from_rnn
                    (param_12,phVar5,(BasicCoordinate *)&local_70,uVar4,(int)uVar6);
          uStack_c8 = 0;
          local_d0 = (void *)0x0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
          local_b0 = 0x3f800000;
          in_stack_fffffffffffffe80 =
               CONCAT31((int3)(CONCAT22(uVar17,0x100) >> 8),*(short *)(lVar15 + 0x36) == 1);
          create_drs_words_from_rnn_result_specific_line_and_make_link
                    (param_1,param_3,(unordered_map *)&local_d0,param_13,param_14,param_12,phVar5,
                     (BasicCoordinate *)&local_70,-1,uVar4,-1,(int)param_15,in_stack_fffffffffffffe80,
                     in_stack_fffffffffffffe88,SUB81(param_2,0),SUB81(param_14,0));
          pvVar2 = local_d0;
          puVar9 = local_c0;
          while (puVar9 != (void *)0x0) {
            pvVar16 = (void *)*puVar9;
            pvVar7 = (void *)puVar9[3];
            local_d0 = pvVar2;
            if (pvVar7 != (void *)0x0) {
              puVar9[4] = pvVar7;
              operator_delete(pvVar7);
            }
            operator_delete(puVar9);
            pvVar2 = local_d0;
            puVar9 = pvVar16;
          }
          local_d0 = (void *)0x0;
          if (pvVar2 != (void *)0x0) {
            operator_delete(pvVar2);
          }
          uVar6 = _hqocr_get_next_line(phVar5,uVar6);
          iVar3 = iVar3 + 1;
          uVar13 = uVar4;
        } while ((int)uVar6 != -1);
      }
      _hqocr_delete_ocr_result(phVar5);
      *(int *)(lVar15 + 100) = iVar3;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_hqocr_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:221771-222208 @ 000fd314
  // original_name: drs_sg_hqocr_line
  #if 0
  std::uint64_t
  drs_sg_hqocr_line(DrsError *param_1,stt_param *param_2,int param_3,DrsListT *param_4,std::uint8_t *param_5,
                   int param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                   int param_12,progress_monitor *param_13,hqocr_engine *param_14)

  {
    hqocr_engine *phVar1;
    char cVar2;
    short sVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    std::uint32_t uVar7;
    int iVar8;
    hqocr_ocr_result *phVar9;
    std::uint64_t uVar10;
    char *pcVar11;
    std::uint16_t uVar12;
    long lVar13;
    std::uint64_t uVar14;
    int iVar15;
    std::uint64_t uVar16;
    int iVar17;
    long *plVar18;
    AllFontMetrics *this;
    std::uint32_t uVar19;
    short *psVar20;
    int in_stack_00000004;
    int in_stack_0000000c;
    std::uint32_t in_stack_0000001c;
    std::uint64_t local_198;
    int local_190 [12];
    double local_160;
    std::uint8_t *local_158;
    int local_140;
    int iStack_13c;
    double local_120;
    double dStack_118;
    double local_110;
    double dStack_108;
    BasicImage aBStack_100 [8];
    std::uint8_t *local_f8;
    int local_e0;
    int local_dc;
    int local_d8;
    int local_c0;
    int local_bc [15];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    common::BasicImage::BasicImage
              (aBStack_100,param_5,param_7 * 0x20,param_6,param_7 << 2,1,in_stack_0000000c,
               in_stack_0000000c);
    phVar9 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    lVar13 = **(long **)param_2;
    this = *(AllFontMetrics **)(lVar13 + 0x5328);
    plVar18 = *(long **)(lVar13 + 0x5330);
    if (plVar18 != (long *)0x0) {
      *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
    }
    if (this == (AllFontMetrics *)0x0) {
      uVar10 = 0xffffffff;
    }
    else {
      phVar1 = (hqocr_engine *)CONCAT44(in_stack_0000001c,param_12);
      if (*(long *)(lVar13 + 0xa8) == 0) {
        drs_rnnocr_read_one_line
                  (phVar1,phVar9,local_f8,(std::uint8_t *)0x0,local_dc,local_e0,local_d8,in_stack_0000000c,
                   in_stack_0000000c,(progress_monitor *)0x0);
      }
      else {
        local_120 = (double)(param_7 * 0x20 + in_stack_00000004);
        dStack_118 = (double)(param_10 + param_6);
        local_110 = (double)in_stack_00000004;
        dStack_108 = (double)param_10;
        common::BasicImage::BasicImage
                  ((BasicImage *)&local_c0,*(long *)(lVar13 + 0xa8),*(std::uint16_t *)(lVar13 + 0x98),
                   *(std::uint16_t *)(lVar13 + 0x9a),2,*(std::uint16_t *)(lVar13 + 0x9e),
                   *(std::uint16_t *)(lVar13 + 0x9e));
        common::BoxedImage::BoxedImage
                  ((BoxedImage *)local_190,(Image *)&local_c0,(BasicBox *)&local_120,true);
        common::BasicImage::BasicImage((BasicImage *)&local_160,(Image *)local_190);
        common::BoxedImage::~BoxedImage((BoxedImage *)local_190);
        drs_rnnocr_read_one_line
                  (phVar1,phVar9,local_f8,local_158,iStack_13c,local_140,local_d8,in_stack_0000000c,
                   in_stack_0000000c,(progress_monitor *)0x0);
        common::BasicImage::~BasicImage((BasicImage *)&local_160);
        common::BasicImage::~BasicImage((BasicImage *)&local_c0);
      }
      iVar4 = _hqocr_get_nth_language(phVar1,0);
      cVar2 = common::AllFontMetrics::fontIndex
                        (this,(wstring *)&common::FontMetrics::TimesNewRoman_FontName);
      if (iVar4 == 0xad) {
        cVar2 = common::AllFontMetrics::fontIndex
                          (this,(wstring *)&common::FontMetrics::Tahoma_FontName);
      }
      iVar5 = _hqocr_get_first_page(phVar9);
      if (iVar5 == -1) {
        _hqocr_delete_ocr_result(phVar9);
      }
      else {
        iVar5 = _hqocr_get_first_text_zone(phVar9);
        if (iVar5 == -1) {
          _hqocr_delete_ocr_result(phVar9);
        }
        else {
          iVar5 = _hqocr_get_first_line(phVar9);
          uVar7 = 0xffffffff;
          for (; iVar5 != -1; iVar5 = _hqocr_get_next_line(phVar9,iVar5)) {
            for (iVar6 = _hqocr_get_first_word(phVar9); iVar6 != -1;
                iVar6 = _hqocr_get_next_word(phVar9,iVar6)) {
              uVar10 = _hqocr_get_first_blob(phVar9);
              uVar19 = uVar7;
              if ((int)uVar10 != -1) {
                do {
                  uVar7 = DrsListT<sblob>::insert((DrsListT<sblob> *)param_4,-2);
                  if ((int)uVar7 < 0) {
                    _hqocr_delete_ocr_result(phVar9);
                    pcVar11 = operator_new(0x20);
                    builtin_strncpy(pcVar11,"Cannot allocate memory.",0x18);
                    DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar11);
                    operator_delete(pcVar11);
                    uVar10 = 0xffffffff;
                    goto joined_r0x000fd8fc;
                  }
                  uVar14 = (std::uint64_t)uVar7;
                  uVar16 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
                  if ((uVar16 < uVar14 || uVar16 - uVar14 == 0) ||
                     (*(char *)(*(long *)param_4 + uVar14 * 0xc + 8) == '\0')) {
                    psVar20 = (short *)0x0;
                  }
                  else {
                    psVar20 = (short *)(*(long *)(param_4 + 0x40) + uVar14 * 0x15c);
                  }
                  psVar20[0x9c] = 0;
                  psVar20[0x9d] = 0;
                  psVar20[0x9e] = 0;
                  psVar20[0x9f] = 0;
                  psVar20[0x98] = 0;
                  psVar20[0x99] = 0;
                  psVar20[0x9a] = 0;
                  psVar20[0x9b] = 0;
                  psVar20[0xa4] = 0;
                  psVar20[0xa5] = 0;
                  psVar20[0xa6] = 0;
                  psVar20[0xa7] = 0;
                  psVar20[0xa0] = 0;
                  psVar20[0xa1] = 0;
                  psVar20[0xa2] = 0;
                  psVar20[0xa3] = 0;
                  psVar20[0x8c] = 0;
                  psVar20[0x8d] = 0;
                  psVar20[0x8e] = 0;
                  psVar20[0x8f] = 0;
                  psVar20[0x88] = 0;
                  psVar20[0x89] = 0;
                  psVar20[0x8a] = 0;
                  psVar20[0x8b] = 0;
                  psVar20[0x94] = 0;
                  psVar20[0x95] = 0;
                  psVar20[0x96] = 0;
                  psVar20[0x97] = 0;
                  psVar20[0x90] = 0;
                  psVar20[0x91] = 0;
                  psVar20[0x92] = 0;
                  psVar20[0x93] = 0;
                  psVar20[0x7c] = 0;
                  psVar20[0x7d] = 0;
                  psVar20[0x7e] = 0;
                  psVar20[0x7f] = 0;
                  psVar20[0x78] = 0;
                  psVar20[0x79] = 0;
                  psVar20[0x7a] = 0;
                  psVar20[0x7b] = 0;
                  psVar20[0x84] = 0;
                  psVar20[0x85] = 0;
                  psVar20[0x86] = 0;
                  psVar20[0x87] = 0;
                  psVar20[0x80] = 0;
                  psVar20[0x81] = 0;
                  psVar20[0x82] = 0;
                  psVar20[0x83] = 0;
                  psVar20[0x6c] = 0;
                  psVar20[0x6d] = 0;
                  psVar20[0x6e] = 0;
                  psVar20[0x6f] = 0;
                  psVar20[0x68] = 0;
                  psVar20[0x69] = 0;
                  psVar20[0x6a] = 0;
                  psVar20[0x6b] = 0;
                  psVar20[0x74] = 0;
                  psVar20[0x75] = 0;
                  psVar20[0x76] = 0;
                  psVar20[0x77] = 0;
                  psVar20[0x70] = 0;
                  psVar20[0x71] = 0;
                  psVar20[0x72] = 0;
                  psVar20[0x73] = 0;
                  psVar20[0x5c] = 0;
                  psVar20[0x5d] = 0;
                  psVar20[0x5e] = 0;
                  psVar20[0x5f] = 0;
                  psVar20[0x58] = 0;
                  psVar20[0x59] = 0;
                  psVar20[0x5a] = 0;
                  psVar20[0x5b] = 0;
                  psVar20[100] = 0;
                  psVar20[0x65] = 0;
                  psVar20[0x66] = 0;
                  psVar20[0x67] = 0;
                  psVar20[0x60] = 0;
                  psVar20[0x61] = 0;
                  psVar20[0x62] = 0;
                  psVar20[99] = 0;
                  psVar20[0x4c] = 0;
                  psVar20[0x4d] = 0;
                  psVar20[0x4e] = 0;
                  psVar20[0x4f] = 0;
                  psVar20[0x48] = 0;
                  psVar20[0x49] = 0;
                  psVar20[0x4a] = 0;
                  psVar20[0x4b] = 0;
                  psVar20[0x54] = 0;
                  psVar20[0x55] = 0;
                  psVar20[0x56] = 0;
                  psVar20[0x57] = 0;
                  psVar20[0x50] = 0;
                  psVar20[0x51] = 0;
                  psVar20[0x52] = 0;
                  psVar20[0x53] = 0;
                  psVar20[0x3c] = 0;
                  psVar20[0x3d] = 0;
                  psVar20[0x3e] = 0;
                  psVar20[0x3f] = 0;
                  psVar20[0x38] = 0;
                  psVar20[0x39] = 0;
                  psVar20[0x3a] = 0;
                  psVar20[0x3b] = 0;
                  psVar20[0x44] = 0;
                  psVar20[0x45] = 0;
                  psVar20[0x46] = 0;
                  psVar20[0x47] = 0;
                  psVar20[0x40] = 0;
                  psVar20[0x41] = 0;
                  psVar20[0x42] = 0;
                  psVar20[0x43] = 0;
                  psVar20[0x2c] = 0;
                  psVar20[0x2d] = 0;
                  psVar20[0x2e] = 0;
                  psVar20[0x2f] = 0;
                  psVar20[0x28] = 0;
                  psVar20[0x29] = 0;
                  psVar20[0x2a] = 0;
                  psVar20[0x2b] = 0;
                  psVar20[0x34] = 0;
                  psVar20[0x35] = 0;
                  psVar20[0x36] = 0;
                  psVar20[0x37] = 0;
                  psVar20[0x30] = 0;
                  psVar20[0x31] = 0;
                  psVar20[0x32] = 0;
                  psVar20[0x33] = 0;
                  psVar20[0x1c] = 0;
                  psVar20[0x1d] = 0;
                  psVar20[0x1e] = 0;
                  psVar20[0x1f] = 0;
                  psVar20[0x18] = 0;
                  psVar20[0x19] = 0;
                  psVar20[0x1a] = 0;
                  psVar20[0x1b] = 0;
                  psVar20[0x24] = 0;
                  psVar20[0x25] = 0;
                  psVar20[0x26] = 0;
                  psVar20[0x27] = 0;
                  psVar20[0x20] = 0;
                  psVar20[0x21] = 0;
                  psVar20[0x22] = 0;
                  psVar20[0x23] = 0;
                  psVar20[0xc] = 0;
                  psVar20[0xd] = 0;
                  psVar20[0xe] = 0;
                  psVar20[0xf] = 0;
                  psVar20[8] = 0;
                  psVar20[9] = 0;
                  psVar20[10] = 0;
                  psVar20[0xb] = 0;
                  psVar20[0x14] = 0;
                  psVar20[0x15] = 0;
                  psVar20[0x16] = 0;
                  psVar20[0x17] = 0;
                  psVar20[0x10] = 0;
                  psVar20[0x11] = 0;
                  psVar20[0x12] = 0;
                  psVar20[0x13] = 0;
                  psVar20[4] = 0;
                  psVar20[5] = 0;
                  psVar20[6] = 0;
                  psVar20[7] = 0;
                  psVar20[0] = 0;
                  psVar20[1] = 0;
                  psVar20[2] = 0;
                  psVar20[3] = 0;
                  psVar20[0xaa] = 0;
                  psVar20[0xab] = 0;
                  psVar20[0xac] = 0;
                  psVar20[0xad] = 0;
                  psVar20[0xa6] = 0;
                  psVar20[0xa7] = 0;
                  psVar20[0xa8] = 0;
                  psVar20[0xa9] = 0;
                  *(int *)(psVar20 + 0xa0) = param_3;
                  *(int *)(psVar20 + 0xa2) = 1 - param_3;
                  psVar20[8] = -1;
                  psVar20[9] = -1;
                  psVar20[10] = -1;
                  *(char *)((long)psVar20 + 0x14b) = (char)iVar4;
                  _hqocr_get_blob_value(phVar9,uVar10,&local_c0,0x10);
                  if (local_c0 == 0) {
                    uVar14 = 0;
                  }
                  else {
                    uVar16 = 0;
                    iVar8 = local_c0;
                    do {
                      psVar20[uVar16 + 0x1c] = (short)iVar8;
                      uVar14 = uVar16 + 1;
                      iVar8 = local_bc[uVar16];
                      uVar16 = uVar14;
                    } while (iVar8 != 0);
                    uVar14 = uVar14 & 0xffffffff;
                  }
                  psVar20[uVar14 + 0x1c] = 0;
                  sVar3 = _hqocr_get_blob_point_size(phVar9,uVar10);
                  psVar20[0x9d] = sVar3;
                  sVar3 = _hqocr_get_blob_streching_factor(phVar9,uVar10);
                  psVar20[0x9e] = sVar3;
                  *(char *)(psVar20 + 0xac) = cVar2 + 'd';
                  local_160 = 0.0;
                  _hqocr_get_blob_local_proba(phVar9,uVar10,&local_160);
                  psVar20[0x3d] = (short)(int)((1.0 - local_160) * 255.0);
                  psVar20[0x5d] = 0;
                  psVar20[0x4d] = 0;
                  sVar3 = psVar20[0x1c];
                  if (sVar3 == 0) {
                    psVar20[0x1c] = 0x1f;
                  }
                  *(bool *)(psVar20 + 0x3c) = sVar3 != 0;
                  local_190[0] = 0;
                  local_120 = (double)((std::uint64_t)local_120 & 0xffffffff00000000);
                  local_198 = 0;
                  drs_rnnocr_get_bbox_blob
                            (phVar9,(int)uVar10,local_190,(int *)&local_120,
                             (int *)((long)&local_198 + 4),(int *)&local_198);
                  iVar8 = local_120._0_4_;
                  if ((local_120._0_4_ < param_9 + param_8) && (local_120._0_4_ == local_190[0])) {
                    iVar8 = local_120._0_4_ + 1;
                    local_120 = (double)CONCAT44(local_120._4_4_,iVar8);
                  }
                  if ((param_8 < local_190[0]) && (iVar8 == local_190[0])) {
                    local_190[0] = local_190[0] + -1;
                  }
                  iVar17 = local_198._4_4_;
                  iVar15 = (int)local_198;
                  if (((int)local_198 < param_6) && ((int)local_198 == local_198._4_4_)) {
                    iVar15 = (int)local_198 + 1;
                    local_198 = CONCAT44(local_198._4_4_,iVar15);
                  }
                  if ((0 < iVar17) && (iVar15 == iVar17)) {
                    local_198 = CONCAT44(iVar17 + -1,(int)local_198);
                    iVar17 = iVar17 + -1;
                  }
                  *psVar20 = (short)local_190[0];
                  psVar20[1] = (short)iVar8;
                  psVar20[2] = (short)iVar17;
                  psVar20[3] = (short)iVar15;
                  if (uVar19 == 0xffffffff) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = (short)local_190[0] -
                             *(short *)(*(long *)(param_4 + 0x40) + (long)(int)uVar19 * 0x15c + 2);
                    uVar12 = uVar12 & ((short)uVar12 >> 0xf ^ 0xffffU);
                  }
                  psVar20[5] = uVar12;
                  psVar20[6] = uVar12;
                  psVar20[7] = uVar12;
                  psVar20[0xb] = 0;
                  psVar20[0xc] = 0;
                  iVar8 = _hqocr_is_blob_italic(phVar9,uVar10);
                  if (iVar8 == 1) {
                    psVar20[0xc] = psVar20[0xc] | 0x10;
                  }
                  *(std::uint8_t *)(psVar20 + 0xd) = 0;
                  psVar20[0x12] = -1;
                  psVar20[0x13] = -1;
                  psVar20[0x14] = -1;
                  psVar20[0x15] = -1;
                  iVar8 = _hqocr_is_blob_underlined(phVar9,uVar10);
                  if (iVar8 == 1) {
                    psVar20[0xc] = psVar20[0xc] | 2;
                  }
                  *(std::uint8_t *)(psVar20 + 0xa6) = 0;
                  uVar10 = _hqocr_get_next_blob(phVar9,uVar10);
                  uVar19 = uVar7;
                } while ((int)uVar10 != -1);
                *(std::uint8_t *)(psVar20 + 0xd) = 1;
              }
            }
          }
          _hqocr_delete_ocr_result(phVar9);
        }
      }
      uVar10 = 0;
    }
  joined_r0x000fd8fc:
    if (plVar18 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)plVar18[1];
      *(int *)(plVar18 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        LOAcquire();
        iVar4 = *(int *)((long)plVar18 + 0xc);
        *(int *)((long)plVar18 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar18 + 0x18))(plVar18);
        }
      }
    }
    common::BasicImage::~BasicImage(aBStack_100);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_80) {
      return uVar10;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222218-222227 @ 000fdac8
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222236-222247 @ 000fdb14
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

[[maybe_unused]] std::uint64_t drs_sg_linei() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222256-222306 @ 000fdb40
  // original_name: drs_sg_linei
  #if 0
  std::uint64_t drs_sg_linei(stt_param *param_1,stt_zone *param_2,DrsListT *param_3,DrsListT *param_4)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    int iVar4;
    DrsListT *pDVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    long lVar8;
    
    iVar3 = (int)param_4;
    if (*(short *)(param_2 + 0x32) == 2) {
      iVar4 = *(int *)(param_2 + 0x60);
      pDVar5 = param_3;
      while (iVar4 != -1) {
        uVar6 = (std::uint64_t)iVar4;
        uVar7 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
        if ((uVar7 < uVar6 || uVar7 - uVar6 == 0) ||
           (*(char *)(*(long *)param_3 + uVar6 * 0xc + 8) == '\0')) {
          lVar8 = 0;
          iVar4 = drs_sg_linei_interval
                            ((stt_param *)(std::uint64_t)(std::uint32_t)segment_command_00000020.segname._4_4_,iVar3,
                             pDVar5);
        }
        else {
          lVar8 = *(long *)(param_3 + 0x40) + uVar6 * 0x70;
          iVar4 = drs_sg_linei_interval((stt_param *)(std::uint64_t)*(std::uint32_t *)(lVar8 + 0x2c),iVar3,pDVar5);
        }
        if (iVar4 < 0) {
          uVar1 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x10;
          uVar2 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x18;
          segment_command_00000020.segname[4] = (char)segment_command_00000020.segname._4_4_;
          segment_command_00000020.segname[5] =
               (char)((std::uint32_t)segment_command_00000020.segname._4_4_ >> 8);
          segment_command_00000020.segname[6] = (char)uVar1;
          segment_command_00000020.segname[7] = (char)uVar2;
          return 0xffffffff;
        }
        iVar4 = *(int *)(lVar8 + 0x34);
      }
    }
    else if ((*(short *)(param_2 + 0x32) == 0) &&
            (iVar3 = drs_sg_linei_interval
                               ((stt_param *)(std::uint64_t)*(std::uint32_t *)(param_2 + 0x60),iVar3,param_3),
            iVar3 < 0)) {
      return 0xffffffff;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_linei_interval() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222315-222848 @ 000fdc20
  // original_name: drs_sg_linei_interval
  #if 0
  void drs_sg_linei_interval(stt_param *param_1,int param_2,DrsListT *param_3)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    std::uint32_t uVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint32_t uVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    long lVar13;
    long lVar14;
    short sVar15;
    std::uint32_t uVar16;
    int iVar17;
    int iVar18;
    std::uint32_t uVar19;
    std::uint64_t uVar20;
    int iVar21;
    long *plVar22;
    std::uint32_t uVar23;
    long lVar24;
    int iVar25;
    int iVar26;
    short *psVar27;
    std::uint32_t uVar28;
    stt_param *psVar29;
    int iVar30;
    long lVar31;
    long lVar32;
    int iVar33;
    int iVar34;
    int iVar35;
    int iVar36;
    stt_param *psVar37;
    std::uint64_t uVar38;
    std::uint32_t uVar39;
    long lVar40;
    std::uint32_t uVar41;
    int local_3e0 [220];
    long local_70;
    
    plVar22 = (long *)(std::uint64_t)(std::uint32_t)param_2;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    if ((int)param_1 != -1) {
      lVar13 = *plVar22;
      lVar14 = plVar22[1];
      lVar40 = plVar22[8];
      do {
        uVar41 = (std::uint32_t)param_1;
        uVar38 = (std::uint64_t)(int)uVar41;
        sVar15 = *(short *)(lVar40 + (long)(int)uVar41 * 0x74 + 0x14);
        uVar23 = (std::uint32_t)sVar15;
        iVar26 = sVar15 * 2;
        if (iVar26 < sVar15 || iVar26 < sVar15) {
          uVar39 = 0xffffffff;
          psVar29 = param_1;
        }
        else {
          iVar25 = 0;
          iVar26 = 0;
          psVar27 = (short *)(lVar40 + uVar38 * 0x74 + 0x10);
          psVar29 = (stt_param *)0xffffffff;
          psVar37 = param_1;
          uVar28 = uVar23;
          do {
            sVar15 = *psVar27;
            iVar36 = (int)psVar37;
            psVar27 = (short *)(lVar40 + (long)iVar36 * 0x74 + 0x10);
            if ((int)(uVar23 * 4) < (int)*psVar27 - (int)sVar15) {
              uVar39 = (std::uint32_t)psVar29;
              psVar29 = psVar37;
              break;
            }
            iVar33 = *(int *)(lVar40 + (long)iVar36 * 0x74 + 0x70);
            iVar25 = iVar25 + iVar33 * uVar28;
            iVar26 = iVar33 + iVar26;
            uVar28 = 0;
            if (iVar26 != 0) {
              uVar28 = iVar25 / iVar26;
            }
            if (0 < iVar26) {
              uVar23 = uVar28;
            }
            uVar39 = *(std::uint32_t *)(lVar40 + (long)iVar36 * 0x74 + 0x6c);
            psVar29 = (stt_param *)(std::uint64_t)uVar39;
            if (uVar39 == 0xffffffff) {
              uVar39 = 0xffffffff;
              psVar29 = (stt_param *)0xffffffff;
              break;
            }
            uVar28 = (std::uint32_t)*(short *)(lVar40 + (long)(int)uVar39 * 0x74 + 0x14);
            psVar37 = psVar29;
          } while ((int)uVar28 <= (int)(uVar23 * 2) && (int)uVar23 <= (int)(uVar28 * 2));
        }
        if ((int)uVar23 < 0x11) {
          uVar23 = 0x10;
        }
        _bzero(local_3e0 + 0x14,800);
        local_3e0[0xe] = 0;
        local_3e0[0xf] = 0;
        local_3e0[0xc] = 0;
        local_3e0[0xd] = 0;
        local_3e0[0x12] = 0;
        local_3e0[0x13] = 0;
        local_3e0[0x10] = 0;
        local_3e0[0x11] = 0;
        local_3e0[6] = 0;
        local_3e0[7] = 0;
        local_3e0[4] = 0;
        local_3e0[5] = 0;
        local_3e0[10] = 0;
        local_3e0[0xb] = 0;
        local_3e0[8] = 0;
        local_3e0[9] = 0;
        local_3e0[2] = 0;
        local_3e0[3] = 0;
        local_3e0[0] = 0;
        local_3e0[1] = 0;
        uVar28 = *(std::uint32_t *)(lVar40 + uVar38 * 0x74 + 0x6c);
        if (uVar28 == uVar39) {
          if (((std::uint64_t)((lVar14 - lVar13 >> 2) * -0x5555555555555555) <= uVar38) ||
             (*(char *)(lVar13 + uVar38 * 0xc + 8) == '\0' || lVar40 == 0)) {
  LAB_000fe38c:
            uVar20 = 0xffffffff;
            goto LAB_000fe390;
          }
          *(short *)(lVar40 + uVar38 * 0x74 + 0x12) = (short)(uVar23 << 1);
        }
        else {
          iVar26 = 0;
          uVar16 = uVar23 + 0x1f >> 5;
          lVar32 = lVar40 + uVar38 * 0x74;
          lVar24 = plVar22[8];
          uVar19 = 0;
          if (uVar16 != 0) {
            uVar19 = uVar23 / uVar16;
          }
          do {
            if (uVar28 == 0xffffffff) goto LAB_000fe38c;
            lVar31 = lVar24 + (long)(int)uVar28 * 0x74;
            uVar23 = 0;
            if (uVar16 != 0) {
              uVar23 = ((int)*(short *)(lVar31 + 0x10) - (int)*(short *)(lVar32 + 0x10)) /
                       (int)(uVar16 << 1);
            }
            iVar25 = *(int *)(lVar31 + 0x70);
            if (*(int *)(lVar32 + 0x70) <= *(int *)(lVar31 + 0x70)) {
              iVar25 = *(int *)(lVar32 + 0x70);
            }
            if (uVar23 < 200) {
              local_3e0[(std::uint64_t)uVar23 + 0x14] = local_3e0[(std::uint64_t)uVar23 + 0x14] + iVar25;
              iVar26 = iVar25 + iVar26;
            }
            uVar28 = *(std::uint32_t *)(lVar24 + (long)(int)uVar28 * 0x74 + 0x6c);
            lVar32 = lVar31;
          } while (uVar28 != uVar39);
          lVar32 = 0;
          iVar36 = 0;
          iVar33 = 0;
          iVar18 = uVar19 - 6;
          iVar25 = uVar19 - 3;
          if (-1 < iVar18) {
            iVar25 = iVar18;
          }
          iVar25 = iVar25 >> 2;
          iVar30 = uVar19 - 5;
          if (-1 < iVar18) {
            iVar30 = iVar18;
          }
          do {
            iVar35 = 0;
            if (iVar18 != 0) {
              iVar35 = iVar25 / iVar18;
            }
            iVar34 = 0;
            if (iVar18 != 0) {
              iVar34 = (iVar25 + 2) / iVar18;
            }
            iVar21 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar30 >> 1 <= iVar25 - iVar35 * iVar18) {
              iVar21 = 0;
            }
            iVar36 = iVar36 + iVar21;
            if (iVar30 >> 1 <= (iVar25 + 2) - iVar34 * iVar18) {
              iVar11 = 0;
            }
            iVar33 = iVar33 + iVar11;
            lVar32 = lVar32 + 8;
            iVar25 = iVar25 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar30 = 0;
          iVar35 = 0;
          iVar34 = uVar19 - 4;
          iVar25 = uVar19 - 1;
          if (-1 < iVar34) {
            iVar25 = iVar34;
          }
          iVar25 = iVar25 >> 2;
          iVar21 = uVar19 - 3;
          if (-1 < iVar34) {
            iVar21 = iVar34;
          }
          do {
            iVar11 = 0;
            if (iVar34 != 0) {
              iVar11 = iVar25 / iVar34;
            }
            iVar17 = 0;
            if (iVar34 != 0) {
              iVar17 = (iVar25 + 2) / iVar34;
            }
            iVar10 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar12 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar21 >> 1 <= iVar25 - iVar11 * iVar34) {
              iVar10 = 0;
            }
            iVar30 = iVar30 + iVar10;
            if (iVar21 >> 1 <= (iVar25 + 2) - iVar17 * iVar34) {
              iVar12 = 0;
            }
            iVar35 = iVar35 + iVar12;
            lVar32 = lVar32 + 8;
            iVar25 = iVar25 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar34 = 0;
          iVar21 = 0;
          uVar23 = iVar35 + iVar30;
          uVar28 = iVar33 + iVar36 & (iVar33 + iVar36 >> 0x1f ^ 0xffffffffU);
          iVar36 = uVar19 - 2;
          iVar25 = iVar36;
          if (iVar36 < 0) {
            iVar25 = uVar19 + 1;
          }
          iVar25 = iVar25 >> 2;
          iVar33 = uVar19 - 1;
          if (iVar36 >= 0) {
            iVar33 = iVar36;
          }
          do {
            iVar30 = 0;
            if (iVar36 != 0) {
              iVar30 = iVar25 / iVar36;
            }
            iVar35 = 0;
            if (iVar36 != 0) {
              iVar35 = (iVar25 + 2) / iVar36;
            }
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar17 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar33 >> 1 <= iVar25 - iVar30 * iVar36) {
              iVar11 = 0;
            }
            iVar34 = iVar34 + iVar11;
            if (iVar33 >> 1 <= (iVar25 + 2) - iVar35 * iVar36) {
              iVar17 = 0;
            }
            iVar21 = iVar21 + iVar17;
            lVar32 = lVar32 + 8;
            iVar25 = iVar25 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar25 = 0;
          iVar36 = 0;
          iVar33 = 0;
          uVar1 = iVar21 + iVar34;
          uVar6 = uVar23;
          if ((int)uVar23 <= (int)uVar28) {
            uVar6 = uVar28;
          }
          do {
            iVar30 = iVar25 * 2 + (uVar19 >> 2);
            iVar35 = (iVar25 * 2 | 2U) + (uVar19 >> 2);
            iVar34 = 0;
            if (uVar19 != 0) {
              iVar34 = iVar30 / (int)uVar19;
            }
            iVar21 = 0;
            if (uVar19 != 0) {
              iVar21 = iVar35 / (int)uVar19;
            }
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar17 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if ((int)(uVar19 >> 1) <= (int)(iVar30 - iVar34 * uVar19)) {
              iVar11 = 0;
            }
            iVar36 = iVar36 + iVar11;
            if ((int)(uVar19 >> 1) <= (int)(iVar35 - iVar21 * uVar19)) {
              iVar17 = 0;
            }
            iVar33 = iVar33 + iVar17;
            iVar25 = iVar25 + 2;
            lVar32 = lVar32 + 8;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar25 = 0;
          iVar30 = 0;
          uVar2 = iVar33 + iVar36;
          uVar7 = uVar1;
          if ((int)uVar1 <= (int)uVar6) {
            uVar7 = uVar6;
          }
          iVar36 = uVar19 + 2;
          iVar33 = uVar19 + 5;
          if (-1 < iVar36) {
            iVar33 = iVar36;
          }
          iVar33 = iVar33 >> 2;
          iVar35 = uVar19 + 3;
          if (-1 < iVar36) {
            iVar35 = iVar36;
          }
          do {
            iVar34 = 0;
            if (iVar36 != 0) {
              iVar34 = iVar33 / iVar36;
            }
            iVar21 = 0;
            if (iVar36 != 0) {
              iVar21 = (iVar33 + 2) / iVar36;
            }
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar17 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar35 >> 1 <= iVar33 - iVar34 * iVar36) {
              iVar11 = 0;
            }
            iVar25 = iVar25 + iVar11;
            if (iVar35 >> 1 <= (iVar33 + 2) - iVar21 * iVar36) {
              iVar17 = 0;
            }
            iVar30 = iVar30 + iVar17;
            lVar32 = lVar32 + 8;
            iVar33 = iVar33 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar36 = 0;
          iVar33 = 0;
          uVar3 = iVar30 + iVar25;
          uVar8 = uVar2;
          if ((int)uVar2 <= (int)uVar7) {
            uVar8 = uVar7;
          }
          iVar25 = uVar19 + 4;
          iVar30 = uVar19 + 7;
          if (-1 < iVar25) {
            iVar30 = iVar25;
          }
          iVar30 = iVar30 >> 2;
          iVar35 = uVar19 + 5;
          if (-1 < iVar25) {
            iVar35 = iVar25;
          }
          do {
            iVar34 = 0;
            if (iVar25 != 0) {
              iVar34 = iVar30 / iVar25;
            }
            iVar21 = 0;
            if (iVar25 != 0) {
              iVar21 = (iVar30 + 2) / iVar25;
            }
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar17 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar35 >> 1 <= iVar30 - iVar34 * iVar25) {
              iVar11 = 0;
            }
            iVar36 = iVar36 + iVar11;
            if (iVar35 >> 1 <= (iVar30 + 2) - iVar21 * iVar25) {
              iVar17 = 0;
            }
            iVar33 = iVar33 + iVar17;
            lVar32 = lVar32 + 8;
            iVar30 = iVar30 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          iVar25 = 0;
          iVar30 = 0;
          uVar4 = iVar33 + iVar36;
          uVar9 = uVar3;
          if ((int)uVar3 <= (int)uVar8) {
            uVar9 = uVar8;
          }
          iVar36 = uVar19 + 6;
          iVar33 = uVar19 + 9;
          if (-1 < iVar36) {
            iVar33 = iVar36;
          }
          iVar33 = iVar33 >> 2;
          iVar35 = uVar19 + 7;
          if (-1 < iVar36) {
            iVar35 = iVar36;
          }
          do {
            iVar34 = 0;
            if (iVar36 != 0) {
              iVar34 = iVar33 / iVar36;
            }
            iVar21 = 0;
            if (iVar36 != 0) {
              iVar21 = (iVar33 + 2) / iVar36;
            }
            iVar11 = *(int *)((long)local_3e0 + lVar32 + 0x50);
            iVar17 = *(int *)((long)local_3e0 + lVar32 + 0x54);
            if (iVar35 >> 1 <= iVar33 - iVar34 * iVar36) {
              iVar11 = 0;
            }
            iVar25 = iVar25 + iVar11;
            if (iVar35 >> 1 <= (iVar33 + 2) - iVar21 * iVar36) {
              iVar17 = 0;
            }
            iVar30 = iVar30 + iVar17;
            lVar32 = lVar32 + 8;
            iVar33 = iVar33 + 4;
          } while (lVar32 != 800);
          lVar32 = 0;
          uVar5 = iVar30 + iVar25;
          iVar25 = iVar26 + 7;
          if (-1 < iVar26) {
            iVar25 = iVar26;
          }
          iVar36 = 4;
          if ((int)uVar1 <= (int)uVar6) {
            iVar36 = (std::uint32_t)((int)uVar28 < (int)uVar23) << 1;
          }
          iVar33 = 6;
          if ((int)uVar2 <= (int)uVar7) {
            iVar33 = iVar36;
          }
          iVar36 = 8;
          if ((int)uVar3 <= (int)uVar8) {
            iVar36 = iVar33;
          }
          uVar23 = uVar4;
          if ((int)uVar4 <= (int)uVar9) {
            uVar23 = uVar9;
          }
          iVar33 = 10;
          if ((int)uVar4 <= (int)uVar9) {
            iVar33 = iVar36;
          }
          uVar28 = uVar5;
          if ((int)uVar5 <= (int)uVar23) {
            uVar28 = uVar23;
          }
          iVar36 = 0xc;
          if ((int)uVar5 <= (int)uVar23) {
            iVar36 = iVar33;
          }
          uVar23 = iVar36 + iVar18;
          if ((int)uVar28 <= iVar26 - (iVar25 >> 3)) {
            uVar23 = uVar19;
          }
          uVar28 = uVar23;
          if ((int)uVar23 < 0) {
            uVar28 = uVar23 + 1;
          }
          iVar26 = (int)uVar28 >> 1;
          do {
            uVar28 = 0;
            if (uVar23 != 0) {
              uVar28 = iVar26 / (int)uVar23;
            }
            if ((int)uVar28 < 0x14) {
              uVar38 = -(std::uint64_t)(uVar28 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar28 << 2;
              *(int *)((long)local_3e0 + uVar38) =
                   *(int *)((long)local_3e0 + uVar38) + *(int *)((long)local_3e0 + lVar32 + 0x50);
            }
            lVar32 = lVar32 + 4;
            iVar26 = iVar26 + 2;
          } while (lVar32 != 800);
          iVar26 = local_3e0[1] + local_3e0[0] + local_3e0[2] + local_3e0[3] + local_3e0[4];
          iVar25 = local_3e0[5] + local_3e0[9] + local_3e0[6] + local_3e0[10] +
                   local_3e0[7] + local_3e0[0xb] + local_3e0[8] + local_3e0[0xc] +
                   local_3e0[0xd] + local_3e0[0xe] + local_3e0[0xf] + local_3e0[0x10] +
                   local_3e0[0x11] + local_3e0[0x12] + local_3e0[0x13] + iVar26;
          iVar36 = iVar25 + 3;
          if (-1 < iVar25) {
            iVar36 = iVar25;
          }
          if (iVar26 < iVar36 >> 2) {
            sVar15 = (short)(uVar23 << 1);
          }
          else {
            iVar26 = local_3e0[2];
            if (local_3e0[2] < 0) {
              iVar26 = local_3e0[2] + 1;
            }
            iVar25 = local_3e0[4] + 3;
            if (-1 < local_3e0[4]) {
              iVar25 = local_3e0[4];
            }
            iVar26 = local_3e0[3] / 3 + (iVar26 >> 1) + (iVar25 >> 2);
            iVar25 = iVar26 + 3;
            if (-1 < iVar26) {
              iVar25 = iVar26;
            }
            if ((iVar25 >> 2) * 2 < local_3e0[2]) {
              sVar15 = (short)(uVar23 << 1);
            }
            else if ((iVar25 >> 2) * 3 < local_3e0[3]) {
              sVar15 = (short)uVar23 * 3;
            }
            else {
              sVar15 = (short)(uVar23 << 2);
            }
          }
          if (uVar41 != uVar39) {
            do {
              lVar32 = lVar24 + (long)(int)param_1 * 0x74;
              *(short *)(lVar32 + 0x12) = sVar15 * (short)uVar16;
              uVar23 = *(std::uint32_t *)(lVar32 + 0x6c);
              param_1 = (stt_param *)(std::uint64_t)uVar23;
            } while (uVar23 != uVar39);
          }
        }
        param_1 = psVar29;
      } while ((int)psVar29 != -1);
    }
    uVar20 = 0;
  LAB_000fe390:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar20);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t drs_sg_linei_eol() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222857-222904 @ 000fe3cc
  // original_name: drs_sg_linei_eol
  #if 0
  int drs_sg_linei_eol(DrsListT *param_1,int param_2)

  {
    short sVar1;
    short sVar2;
    int iVar3;
    int iVar4;
    std::uint32_t uVar5;
    std::uint64_t uVar6;
    long lVar7;
    long lVar8;
    std::uint64_t uVar9;
    
    uVar6 = (std::uint64_t)param_2;
    uVar9 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar6 || uVar9 - uVar6 == 0) ||
       (*(char *)(*(long *)param_1 + uVar6 * 0xc + 8) == '\0')) {
      lVar7 = 0;
      iVar3._0_1_ = 'x';
      iVar3._1_1_ = 't';
      iVar3._2_1_ = '\0';
      iVar3._3_1_ = '\0';
    }
    else {
      lVar7 = *(long *)(param_1 + 0x40) + uVar6 * 0x74;
      iVar3 = *(int *)(lVar7 + 0x6c);
      if (iVar3 == -1) {
        return 1;
      }
    }
    lVar8 = *(long *)(param_1 + 0x40) + (long)iVar3 * 0x74;
    uVar5 = (int)*(short *)(lVar8 + 0x10) - (int)*(short *)(lVar7 + 0x10);
    sVar1 = *(short *)(lVar8 + 0x12);
    sVar2 = *(short *)(lVar7 + 0x12);
    if (sVar1 <= *(short *)(lVar7 + 0x12)) {
      sVar2 = sVar1;
    }
    iVar4 = sVar2 * 5;
    iVar3 = iVar4 + 3;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    iVar4 = 0;
    if (iVar3 >> 2 != 0) {
      iVar4 = (int)(uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU)) / (iVar3 >> 2);
    }
    return iVar4 + 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_concatenate_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:222913-223028 @ 000fe47c
  // original_name: drs_sg_concatenate_lines
  #if 0
  std::uint64_t
  drs_sg_concatenate_lines(stt_param *param_1,stt_zone *param_2,DrsListT *param_3,DrsListT *param_4)

  {
    short sVar1;
    int iVar2;
    int iVar3;
    long lVar4;
    short *psVar5;
    std::uint64_t uVar6;
    long lVar7;
    int iVar8;
    long lVar9;
    short *psVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    
    if (((*(short *)(*(long *)(param_1 + 8) + 0x2e) == 2) && (*(int *)(param_2 + 100) != 0)) &&
       (*(short *)(param_2 + 0x32) == 0)) {
      iVar3 = *(int *)(param_2 + 0x60);
      lVar4 = *(long *)(param_3 + 0x40);
      lVar7 = lVar4 + (long)iVar3 * 0x74;
      *(std::uint32_t *)(lVar7 + 0x38) = 0;
      iVar8 = *(int *)(lVar7 + 0x6c);
      if (iVar8 != -1) {
        psVar5 = (short *)(lVar4 + (long)iVar3 * 0x74);
        do {
          psVar10 = (short *)(lVar4 + (long)iVar8 * 0x74);
          psVar10[0x1c] = 0;
          psVar10[0x1d] = 0;
          if ((*psVar10 < psVar5[1]) || (psVar5[7] < *(short *)(lVar4 + (long)iVar8 * 0x74 + 0xc))) {
            psVar5[0x1c] = 1;
            psVar5[0x1d] = 0;
          }
          iVar8 = *(int *)(lVar4 + (long)iVar8 * 0x74 + 0x6c);
          psVar5 = psVar10;
        } while (iVar8 != -1);
      }
      if (iVar3 != -1) {
        uVar11 = (std::uint64_t)iVar3;
  LAB_000fe58c:
        uVar6 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
        if ((uVar6 < uVar11 || uVar6 - uVar11 == 0) ||
           (*(char *)(*(long *)param_3 + uVar11 * 0xc + 8) == '\0')) {
          psVar5 = (short *)0x0;
          iVar3._0_1_ = 'x';
          iVar3._1_1_ = 't';
          iVar3._2_1_ = '\0';
          iVar3._3_1_ = '\0';
        }
        else {
          psVar5 = (short *)(*(long *)(param_3 + 0x40) + uVar11 * 0x74);
          iVar3 = *(int *)(psVar5 + 0x36);
          if (iVar3 == -1) goto LAB_000fe688;
        }
        lVar4 = (long)iVar3;
        if (*(int *)(psVar5 + 0x1c) == 0) {
          lVar7 = *(long *)(param_3 + 0x40);
          iVar8 = *(int *)(psVar5 + 0x30);
          lVar9 = *(long *)(param_4 + 0x40);
          psVar10 = (short *)(lVar7 + lVar4 * 0x74);
          iVar2 = *(int *)(psVar10 + 0x2e);
          *(int *)(lVar9 + (long)iVar8 * 0x48 + 0x38) = iVar2;
          *(int *)(lVar9 + (long)iVar2 * 0x48 + 0x3c) = iVar8;
          *(std::uint32_t *)(psVar5 + 0x30) = *(std::uint32_t *)(psVar10 + 0x30);
          *(int *)(psVar5 + 0x38) = *(int *)(psVar5 + 0x38) + *(int *)(psVar10 + 0x38);
          if (*psVar10 < *psVar5) {
            *psVar5 = *psVar10;
          }
          sVar1 = *(short *)(lVar7 + lVar4 * 0x74 + 2);
          if (psVar5[1] < sVar1) {
            psVar5[1] = sVar1;
          }
          sVar1 = *(short *)(lVar7 + lVar4 * 0x74 + 4);
          if (sVar1 < psVar5[2]) {
            psVar5[2] = sVar1;
          }
          sVar1 = *(short *)(lVar7 + lVar4 * 0x74 + 6);
          if (psVar5[3] < sVar1) {
            psVar5[3] = sVar1;
          }
          lVar7 = lVar7 + lVar4 * 0x74;
          uVar12 = *(std::uint64_t *)(lVar7 + 0x48);
          *(std::uint64_t *)(psVar5 + 0x28) =
               CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(psVar5 + 0x28) >> 0x20) +
                        (int)((std::uint64_t)*(std::uint64_t *)(lVar7 + 0x50) >> 0x20),
                        (int)*(std::uint64_t *)(psVar5 + 0x28) + (int)*(std::uint64_t *)(lVar7 + 0x50));
          *(std::uint64_t *)(psVar5 + 0x24) =
               CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(psVar5 + 0x24) >> 0x20) +
                        (int)((std::uint64_t)uVar12 >> 0x20),(int)*(std::uint64_t *)(psVar5 + 0x24) + (int)uVar12
                       );
          *(std::uint32_t *)(psVar5 + 0x1c) = *(std::uint32_t *)(lVar7 + 0x38);
          *(std::uint32_t *)(psVar5 + 0x36) = *(std::uint32_t *)(lVar7 + 0x6c);
          DrsList::remove((DrsList *)param_3,iVar3);
        }
        else {
          uVar11 = (std::uint64_t)iVar3;
        }
        goto LAB_000fe58c;
      }
  LAB_000fe688:
      if (*(int *)(param_2 + 0x60) != -1) {
        lVar4 = *(long *)(param_3 + 0x40);
        iVar8 = -1;
        iVar3 = *(int *)(param_2 + 0x60);
        do {
          lVar7 = lVar4 + (long)iVar3 * 0x74;
          *(std::uint32_t *)(lVar7 + 0x38) = 0;
          *(int *)(lVar7 + 0x68) = iVar8;
          iVar8 = iVar3;
          iVar3 = *(int *)(lVar7 + 0x6c);
        } while (*(int *)(lVar7 + 0x6c) != -1);
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_setup_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223037-223068 @ 000fe6d8
  // original_name: drs_setup_object
  #if 0
  long * drs_setup_object(int param_1,int param_2)

  {
    long *plVar1;
    long lVar2;
    
    plVar1 = (long *)_malloc_with_hook(0x28);
    if (plVar1 != (long *)0x0) {
      *(int *)(plVar1 + 1) = param_2;
      *(std::uint32_t *)((long)plVar1 + 0xc) = 0;
      *(std::uint32_t *)((long)plVar1 + 0x24) = 0xffffffff;
      *(std::uint64_t *)((long)plVar1 + 0x1c) = 0xffffffffffffffff;
      *(std::uint32_t *)(plVar1 + 2) = 0;
      *(int *)((long)plVar1 + 0x14) = param_1;
      if (param_1 < 0x81) {
        param_1 = 0x80;
      }
      *(int *)(plVar1 + 3) = param_1;
      if (param_1 * param_2 < 1) {
        *plVar1 = 0;
      }
      else {
        lVar2 = _malloc_with_hook(param_1 * param_2);
        *plVar1 = lVar2;
        if (lVar2 != 0) {
          return plVar1;
        }
      }
      _free_with_hook(plVar1);
    }
    return (long *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_upset_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223077-223086 @ 000fe76c
  // original_name: drs_upset_object
  #if 0
  std::uint64_t drs_upset_object(stt_lobjects *param_1)

  {
    if ((param_1 != (stt_lobjects *)0x0) && (*(long *)param_1 != 0)) {
      _free_with_hook();
      _free_with_hook(param_1);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_alloc_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223095-223182 @ 000fe7b4
  // original_name: drs_alloc_object
  #if 0
  int drs_alloc_object(stt_lobjects *param_1,int param_2)

  {
    stt_lobjects *psVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    long lVar5;
    int *piVar6;
    
    if (param_1 == (stt_lobjects *)0x0) {
      return -1;
    }
    lVar5 = *(long *)param_1;
    if (lVar5 == 0) {
      return -1;
    }
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x24);
    if (iVar4 == -1) {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar4 == 0x7fffffff) {
        return -1;
      }
      if (*(int *)(param_1 + 0x18) <= iVar4) {
        iVar4 = *(int *)(param_1 + 0x14);
        if (iVar4 < 0x81) {
          iVar4 = 0x80;
        }
        iVar4 = iVar4 + *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar4;
        iVar4 = iVar4 * iVar2;
        if (iVar4 < 1) {
          *(std::uint64_t *)param_1 = 0;
          return -1;
        }
        lVar5 = _realloc_with_hook(lVar5,iVar4);
        *(long *)param_1 = lVar5;
        if (lVar5 == 0) {
          return -1;
        }
        iVar4 = *(int *)(param_1 + 0x10);
      }
      *(int *)(param_1 + 0x10) = iVar4 + 1;
      piVar6 = (int *)(lVar5 + iVar4 * iVar2);
    }
    else {
      piVar6 = (int *)(lVar5 + iVar4 * iVar2);
      *(int *)(param_1 + 0x24) = piVar6[1];
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (param_2 == -1) {
      iVar3 = *(int *)(param_1 + 0x1c);
      *piVar6 = -1;
      piVar6[1] = iVar3;
      if (*(int *)(param_1 + 0x20) == -1) {
        *(int *)(param_1 + 0x1c) = iVar4;
        *(int *)(param_1 + 0x20) = iVar4;
        return iVar4;
      }
      *(int *)(lVar5 + iVar3 * iVar2) = iVar4;
    }
    else {
      if (param_2 == -2) {
        iVar3 = *(int *)(param_1 + 0x20);
        *piVar6 = iVar3;
        piVar6[1] = -1;
        psVar1 = param_1 + 0x1c;
        if (*(int *)(param_1 + 0x1c) != -1) {
          psVar1 = (stt_lobjects *)(lVar5 + iVar3 * iVar2 + 4);
        }
        *(int *)psVar1 = iVar4;
        *(int *)(param_1 + 0x20) = iVar4;
        return iVar4;
      }
      iVar3 = *(int *)(lVar5 + iVar2 * param_2);
      *(int *)(lVar5 + iVar2 * param_2) = iVar4;
      piVar6 = (int *)(lVar5 + iVar4 * iVar2);
      *piVar6 = iVar3;
      piVar6[1] = param_2;
      if (iVar3 != -1) {
        *(int *)(lVar5 + iVar3 * iVar2 + 4) = iVar4;
        return iVar4;
      }
    }
    *(int *)(param_1 + 0x1c) = iVar4;
    return iVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_initialize_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223191-223205 @ 000fe96c
  // original_name: drs_initialize_object
  #if 0
  std::uint64_t drs_initialize_object(stt_lobjects *param_1,int param_2)

  {
    std::uint64_t *puVar1;
    std::uint64_t uVar2;
    
    if ((param_1 != (stt_lobjects *)0x0) && (*(long *)param_1 != 0)) {
      puVar1 = (std::uint64_t *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * (long)param_2);
      uVar2 = *puVar1;
      _bzero(puVar1,(long)*(int *)(param_1 + 8));
      *puVar1 = uVar2;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_copy_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223214-223228 @ 000fe9c4
  // original_name: drs_copy_object
  #if 0
  std::uint64_t drs_copy_object(stt_lobjects *param_1,int param_2,stt_llink *param_3)

  {
    std::uint64_t *puVar1;
    std::uint64_t uVar2;
    
    if ((param_1 != (stt_lobjects *)0x0) && (*(long *)param_1 != 0)) {
      puVar1 = (std::uint64_t *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * (long)param_2);
      uVar2 = *puVar1;
      _memcpy(puVar1,param_3,(long)*(int *)(param_1 + 8));
      *puVar1 = uVar2;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_free_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223237-223286 @ 000fea20
  // original_name: drs_free_object
  #if 0
  std::uint32_t drs_free_object(stt_lobjects *param_1,int param_2)

  {
    int *piVar1;
    stt_lobjects *psVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    std::uint32_t uVar7;
    long lVar8;
    
    if (param_1 == (stt_lobjects *)0x0) {
      return 0xffffffff;
    }
    lVar8 = *(long *)param_1;
    uVar7 = 0xffffffff;
    if (lVar8 != 0) {
      iVar5 = *(int *)(param_1 + 8);
      piVar1 = (int *)(lVar8 + iVar5 * param_2);
      iVar3 = *piVar1;
      iVar4 = piVar1[1];
      iVar6 = *(int *)(param_1 + 0x24);
      *piVar1 = -1;
      piVar1[1] = iVar6;
      *(int *)(param_1 + 0x24) = param_2;
      psVar2 = param_1 + 0x1c;
      if (iVar3 != -1) {
        psVar2 = (stt_lobjects *)(lVar8 + iVar3 * iVar5 + 4);
      }
      *(int *)psVar2 = iVar4;
      if (iVar4 == -1) {
        *(int *)(param_1 + 0x20) = iVar3;
        iVar3 = *(int *)(param_1 + 0xc) + -1;
        *(int *)(param_1 + 0xc) = iVar3;
      }
      else {
        *(int *)(lVar8 + iVar4 * iVar5) = iVar3;
        iVar3 = *(int *)(param_1 + 0xc) + -1;
        *(int *)(param_1 + 0xc) = iVar3;
      }
      if (iVar3 != 0) {
        return 0;
      }
      *(std::uint32_t *)(param_1 + 0x24) = 0xffffffff;
      *(std::uint32_t *)(param_1 + 0x10) = 0;
      uVar7 = 0;
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_top_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223295-223302 @ 000feac0
  // original_name: drs_top_objects
  #if 0
  std::uint32_t drs_top_objects(stt_lobjects *param_1)

  {
    if (param_1 != (stt_lobjects *)0x0) {
      return *(std::uint32_t *)(param_1 + 0x10);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_nb_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223311-223318 @ 000fead4
  // original_name: drs_nb_objects
  #if 0
  std::uint32_t drs_nb_objects(stt_lobjects *param_1)

  {
    if (param_1 != (stt_lobjects *)0x0) {
      return *(std::uint32_t *)(param_1 + 0xc);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_available_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223327-223334 @ 000feae8
  // original_name: drs_available_objects
  #if 0
  int drs_available_objects(stt_lobjects *param_1)

  {
    if (param_1 != (stt_lobjects *)0x0) {
      return 0x7fffffff - *(int *)(param_1 + 0xc);
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_init_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223343-223375 @ 000feb04
  // original_name: drs_init_objects
  #if 0
  int drs_init_objects(stt_lobjects *param_1)

  {
    int iVar1;
    int iVar2;
    long lVar3;
    
    iVar2 = -1;
    if (param_1 != (stt_lobjects *)0x0) {
      *(std::uint32_t *)(param_1 + 0xc) = 0;
      *(std::uint32_t *)(param_1 + 0x10) = 0;
      *(std::uint64_t *)(param_1 + 0x1c) = 0xffffffffffffffff;
      *(std::uint32_t *)(param_1 + 0x24) = 0xffffffff;
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 < 0x81) {
        iVar2 = 0x80;
      }
      *(int *)(param_1 + 0x18) = iVar2;
      iVar1 = *(int *)(param_1 + 8);
      if (*(long *)param_1 != 0) {
        _free_with_hook();
      }
      if (iVar1 * iVar2 < 1) {
        lVar3 = 0;
      }
      else {
        lVar3 = _malloc_with_hook(iVar1 * iVar2);
      }
      *(long *)param_1 = lVar3;
      iVar2 = -(std::uint32_t)(lVar3 == 0);
    }
    return iVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_free_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223384-223393 @ 000feb84
  // original_name: drs_free_objects
  #if 0
  std::uint64_t drs_free_objects(stt_lobjects *param_1)

  {
    if (param_1 != (stt_lobjects *)0x0) {
      *(std::uint32_t *)(param_1 + 0xc) = 0;
      *(std::uint64_t *)(param_1 + 0x1c) = 0xffffffffffffffff;
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223402-223437 @ 000feba8
  // original_name: drs_set_object
  #if 0
  std::uint64_t drs_set_object(stt_lobjects *param_1,int param_2)

  {
    int *piVar1;
    stt_lobjects *psVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    long lVar6;
    
    if (param_1 == (stt_lobjects *)0x0) {
      return 0xffffffff;
    }
    lVar6 = *(long *)param_1;
    uVar5 = 0xffffffff;
    if (lVar6 != 0) {
      iVar3 = *(int *)(param_1 + 8);
      piVar1 = (int *)(lVar6 + iVar3 * param_2);
      iVar4 = *(int *)(param_1 + 0x20);
      *piVar1 = iVar4;
      piVar1[1] = -1;
      psVar2 = param_1 + 0x1c;
      if (*(int *)(param_1 + 0x1c) != -1) {
        psVar2 = (stt_lobjects *)(lVar6 + iVar4 * iVar3 + 4);
      }
      *(int *)psVar2 = param_2;
      *(int *)(param_1 + 0x20) = param_2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      if (param_2 < *(int *)(param_1 + 0x10)) {
        return 0;
      }
      uVar5 = 0;
      *(int *)(param_1 + 0x10) = param_2 + 1;
    }
    return uVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_new_object() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223446-223533 @ 000fec28
  // original_name: drs_new_object
  #if 0
  std::uint64_t drs_new_object(stt_lobjects *param_1,int param_2)

  {
    stt_lobjects *psVar1;
    std::uint32_t uVar2;
    int iVar3;
    long lVar4;
    int iVar5;
    std::uint64_t uVar6;
    int *piVar7;
    int iVar8;
    
    if ((param_1 == (stt_lobjects *)0x0) || (lVar4 = *(long *)param_1, lVar4 == 0)) {
      return 0xffffffff;
    }
    uVar2 = *(std::uint32_t *)(param_1 + 0x10);
    uVar6 = (std::uint64_t)uVar2;
    if ((int)uVar2 < param_2) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (uVar2 == param_2) {
      iVar5 = param_2;
      if (*(int *)(param_1 + 0x18) <= param_2) {
        iVar5 = *(int *)(param_1 + 0x14);
        if (iVar5 < 0x81) {
          iVar5 = 0x80;
        }
        iVar5 = iVar5 + *(int *)(param_1 + 0x18);
        *(int *)(param_1 + 0x18) = iVar5;
        iVar5 = iVar5 * iVar3;
        if (iVar5 < 1) {
          *(std::uint64_t *)param_1 = 0;
          return 0xffffffff;
        }
        lVar4 = _realloc_with_hook(lVar4,iVar5);
        *(long *)param_1 = lVar4;
        if (lVar4 == 0) {
          return 0xffffffff;
        }
        iVar5 = *(int *)(param_1 + 0x10);
      }
      *(int *)(param_1 + 0x10) = iVar5 + 1;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x24);
      if (iVar5 == -1) {
        iVar8 = -1;
  LAB_000fed1c:
        if (param_2 != -1) {
          return 0;
        }
      }
      else {
        uVar6 = lVar4 + iVar5 * iVar3;
        if (iVar5 == param_2) {
          iVar8 = -1;
        }
        else {
          do {
            iVar8 = iVar5;
            iVar5 = *(int *)(uVar6 + 4);
            if (iVar5 == -1) goto LAB_000fed1c;
            uVar6 = lVar4 + iVar5 * iVar3;
          } while (iVar5 != param_2);
        }
      }
      if (iVar8 == -1) {
        piVar7 = (int *)(lVar4 + (long)iVar3 * (long)param_2);
        *(int *)(param_1 + 0x24) = piVar7[1];
        goto LAB_000fed58;
      }
      *(std::uint32_t *)(lVar4 + iVar8 * iVar3 + 4) = *(std::uint32_t *)(uVar6 + 4);
    }
    piVar7 = (int *)(lVar4 + (long)iVar3 * (long)param_2);
  LAB_000fed58:
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    iVar5 = *(int *)(param_1 + 0x20);
    *piVar7 = iVar5;
    piVar7[1] = -1;
    psVar1 = param_1 + 0x1c;
    if (*(int *)(param_1 + 0x1c) != -1) {
      psVar1 = (stt_lobjects *)(lVar4 + iVar5 * iVar3 + 4);
    }
    *(int *)psVar1 = param_2;
    *(int *)(param_1 + 0x20) = param_2;
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_read_nbr_alternatives() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223542-223578 @ 000fedc4
  // original_name: drs_sg_read_nbr_alternatives
  #if 0
  std::uint32_t drs_sg_read_nbr_alternatives
                 (DrsError *param_1,stt_al *param_2,DrsListT *param_3,std::uint16_t param_4)

  {
    byte bVar1;
    int iVar2;
    std::uint64_t uVar3;
    long lVar4;
    std::uint64_t uVar5;
    std::uint32_t local_14;
    
    uVar3 = (std::uint64_t)param_4;
    uVar5 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if (((uVar3 <= uVar5 && uVar5 - uVar3 != 0) &&
        (*(char *)(*(long *)param_3 + uVar3 * 0xc + 8) != '\0')) &&
       (lVar4 = *(long *)(param_3 + 0x40), lVar4 != 0)) {
      iVar2 = *(int *)(lVar4 + uVar3 * 0x15c + 0x10);
      if (iVar2 == -1) {
        bVar1 = *(byte *)(lVar4 + uVar3 * 0x15c + 0x78);
        local_14 = (std::uint32_t)bVar1;
        if (bVar1 == 0) {
          if (*(short *)(lVar4 + uVar3 * 0x15c + 0x38) == 0) {
            return 0;
          }
          return 1;
        }
      }
      else {
        iVar2 = alproaltn(param_1,param_2,iVar2,(int *)&local_14);
        if (iVar2 < 0) {
          local_14 = 0xffffffff;
        }
      }
      return local_14;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_read_alternative() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223588-223656 @ 000fee98
  // original_name: drs_sg_read_alternative
  #if 0
  int drs_sg_read_alternative
                (DrsError *param_1,stt_al *param_2,DrsListT *param_3,std::uint16_t param_4,std::uint16_t param_5,
                std::uint16_t *param_6,std::uint8_t *param_7)

  {
    int iVar1;
    std::uint16_t uVar2;
    byte bVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint32_t uVar6;
    long lVar7;
    std::uint64_t uVar8;
    std::uint16_t *puVar9;
    std::uint32_t uVar10;
    std::uint16_t *puVar11;
    
    uVar5 = (std::uint64_t)param_4;
    uVar8 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if (((uVar5 <= uVar8 && uVar8 - uVar5 != 0) &&
        (*(char *)(*(long *)param_3 + uVar5 * 0xc + 8) != '\0')) &&
       (lVar7 = *(long *)(param_3 + 0x40), lVar7 != 0)) {
      iVar1 = *(int *)(lVar7 + uVar5 * 0x15c + 0x10);
      if (iVar1 == -1) {
        bVar3 = *(byte *)(lVar7 + uVar5 * 0x15c + 0x78);
        if (bVar3 == 0) {
          bVar3 = *(short *)(lVar7 + uVar5 * 0x15c + 0x38) != 0;
        }
        if (param_5 < bVar3) {
          puVar9 = (std::uint16_t *)(lVar7 + uVar5 * 0x15c + 0x38);
          uVar6 = (std::uint32_t)param_5;
          if (uVar6 != 0) {
            uVar10 = 0;
            do {
              if (puVar9 == (std::uint16_t *)0x0) {
                uVar8 = 0xffffffffffffffff;
              }
              else {
                puVar11 = puVar9 + -1;
                do {
                  puVar11 = puVar11 + 1;
                } while (*puVar11 != 0);
                uVar8 = (std::uint64_t)((long)puVar11 - (long)puVar9) >> 1;
              }
              puVar9 = (std::uint16_t *)((long)puVar9 + ((long)((uVar8 << 0x20) + 0x100000000) >> 0x1f));
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar6);
          }
          if ((param_6 != (std::uint16_t *)0x0) && (puVar9 != (std::uint16_t *)0x0)) {
            do {
              uVar2 = *puVar9;
              *param_6 = uVar2;
              param_6 = param_6 + 1;
              puVar9 = puVar9 + 1;
            } while (uVar2 != 0);
          }
          *param_7 = (std::uint8_t)*(std::uint16_t *)(lVar7 + uVar5 * 0x15c + (std::uint64_t)uVar6 * 2 + 0x7a);
          return 0;
        }
      }
      else {
        iVar4 = alproalt(param_1,param_2,iVar1,(std::uint32_t)param_5,param_6,param_7);
        if (-1 < iVar4) {
          return iVar1;
        }
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_add_links() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:223666-224233 @ 000fefe4
  // original_name: drs_sg_add_links
  #if 0
  std::uint64_t
  drs_sg_add_links(DrsError *param_1,stt_param *param_2,DrsListT *param_3,DrsListT *param_4,
                  DrsListT *param_5,DrsListT *param_6,DrsListT *param_7,bool param_8)

  {
    short *psVar1;
    long lVar2;
    int iVar3;
    std::uint16_t uVar4;
    bool bVar5;
    int iVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    int iVar9;
    char *pcVar10;
    std::uint64_t uVar11;
    long lVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    DrsListT *pDVar16;
    long lVar17;
    DrsListT *pDVar18;
    int *piVar19;
    long lVar20;
    long lVar21;
    short sVar22;
    long lVar23;
    long lVar24;
    std::uint64_t uVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    dword dVar28;
    std::uint64_t uVar29;
    long lVar30;
    long lVar31;
    long lVar32;
    long lVar33;
    int *piVar34;
    dword *unaff_x20;
    short *unaff_x22;
    long lVar35;
    short *psVar36;
    long lVar37;
    std::uint32_t uVar38;
    std::uint64_t uVar39;
    int iVar40;
    long lVar41;
    long lVar42;
    
    iVar9 = *(int *)(param_3 + 0x1c);
    pDVar16 = param_4;
    pDVar18 = param_6;
    if (iVar9 != -1) {
      lVar23 = *(long *)param_3;
      unaff_x20 = &MACH_HEADER.filetype;
      do {
        uVar39 = (std::uint64_t)iVar9;
        uVar27 = (*(long *)(param_3 + 8) - lVar23 >> 2) * -0x5555555555555555;
        if ((uVar27 < uVar39 || uVar27 - uVar39 == 0) ||
           (*(char *)(lVar23 + uVar39 * 0xc + 8) == '\0')) {
          lVar23 = 0;
          sVar22 = segment_command_00000020.segname._10_2_;
          if (segment_command_00000020.segname._10_2_ == 2) goto LAB_000ff0a0;
  LAB_000ff1b0:
          if (sVar22 == 0) {
            unaff_x22 = (short *)(std::uint64_t)*(std::uint32_t *)(lVar23 + 0x60);
            if (*(std::uint32_t *)(lVar23 + 0x60) == 0xffffffff) {
              unaff_x22 = (short *)0xffffffff;
            }
            else {
              do {
                while( true ) {
                  iVar9 = (int)unaff_x22;
                  lVar12 = (long)iVar9;
                  lVar24 = *(long *)(param_5 + 0x40);
                  if (*(int *)(lVar24 + (long)iVar9 * 0x74 + 0x5c) != -1) break;
                  iVar40 = *(int *)(lVar24 + lVar12 * 0x74 + 0x68);
                  if (iVar40 == -1) {
                    uVar8 = *(std::uint32_t *)(lVar24 + lVar12 * 0x74 + 0x6c);
                    *(std::uint32_t *)(lVar23 + 0x60) = uVar8;
                  }
                  else {
                    lVar12 = lVar24 + lVar12 * 0x74;
                    *(std::uint32_t *)(lVar24 + (long)iVar40 * 0x74 + 0x6c) =
                         *(std::uint32_t *)(lVar12 + 0x6c);
                    uVar8 = *(std::uint32_t *)(lVar12 + 0x6c);
                  }
                  unaff_x22 = (short *)(std::uint64_t)uVar8;
                  if (uVar8 != 0xffffffff) {
                    *(int *)(lVar24 + (long)(int)uVar8 * 0x74 + 0x68) = iVar40;
                  }
                  DrsList::remove((DrsList *)param_5,iVar9);
                  *(int *)(lVar23 + 100) = *(int *)(lVar23 + 100) + -1;
                  if (uVar8 == 0xffffffff) goto LAB_000ff048;
                }
                uVar8 = *(std::uint32_t *)(lVar24 + lVar12 * 0x74 + 0x6c);
                unaff_x22 = (short *)(std::uint64_t)uVar8;
              } while (uVar8 != 0xffffffff);
            }
          }
        }
        else {
          lVar23 = *(long *)(param_3 + 0x40) + uVar39 * 0x7c;
          sVar22 = *(short *)(lVar23 + 0x32);
          if (*(short *)(lVar23 + 0x32) != 2) goto LAB_000ff1b0;
  LAB_000ff0a0:
          iVar9 = *(int *)(lVar23 + 0x60);
          while (iVar9 != -1) {
            uVar27 = (std::uint64_t)iVar9;
            uVar29 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
            if ((uVar29 < uVar27 || uVar29 - uVar27 == 0) ||
               (*(char *)(*(long *)param_4 + uVar27 * 0xc + 8) == '\0')) {
              lVar23 = 0;
              unaff_x22 = (short *)(std::uint64_t)(std::uint32_t)segment_command_00000020.segname._4_4_;
              if (segment_command_00000020.segname._4_4_ != -1) goto LAB_000ff118;
              unaff_x22 = (short *)0xffffffff;
            }
            else {
              lVar23 = *(long *)(param_4 + 0x40) + uVar27 * 0x70;
              unaff_x22 = (short *)(std::uint64_t)*(std::uint32_t *)(lVar23 + 0x2c);
              if (*(std::uint32_t *)(lVar23 + 0x2c) == 0xffffffff) {
                unaff_x22 = (short *)0xffffffff;
              }
              else {
  LAB_000ff118:
                do {
                  while( true ) {
                    iVar9 = (int)unaff_x22;
                    lVar12 = (long)iVar9;
                    lVar24 = *(long *)(param_5 + 0x40);
                    if (*(int *)(lVar24 + (long)iVar9 * 0x74 + 0x5c) != -1) break;
                    iVar40 = *(int *)(lVar24 + lVar12 * 0x74 + 0x68);
                    if (iVar40 == -1) {
                      uVar8 = *(std::uint32_t *)(lVar24 + lVar12 * 0x74 + 0x6c);
                      *(std::uint32_t *)(lVar23 + 0x2c) = uVar8;
                    }
                    else {
                      lVar12 = lVar24 + lVar12 * 0x74;
                      *(std::uint32_t *)(lVar24 + (long)iVar40 * 0x74 + 0x6c) =
                           *(std::uint32_t *)(lVar12 + 0x6c);
                      uVar8 = *(std::uint32_t *)(lVar12 + 0x6c);
                    }
                    unaff_x22 = (short *)(std::uint64_t)uVar8;
                    if (uVar8 != 0xffffffff) {
                      *(int *)(lVar24 + (long)(int)uVar8 * 0x74 + 0x68) = iVar40;
                    }
                    DrsList::remove((DrsList *)param_5,iVar9);
                    *(int *)(lVar23 + 0x40) = *(int *)(lVar23 + 0x40) + -1;
                    if (uVar8 == 0xffffffff) goto LAB_000ff0a8;
                  }
                  uVar8 = *(std::uint32_t *)(lVar24 + lVar12 * 0x74 + 0x6c);
                  unaff_x22 = (short *)(std::uint64_t)uVar8;
                } while (uVar8 != 0xffffffff);
              }
            }
  LAB_000ff0a8:
            iVar9 = *(int *)(lVar23 + 0x34);
          }
        }
  LAB_000ff048:
        lVar23 = *(long *)param_3;
        iVar9 = *(int *)(lVar23 + uVar39 * 0xc + 4);
      } while (iVar9 != -1);
    }
    if (0 < *(int *)(param_6 + 0x18)) {
      iVar9 = *(int *)(param_5 + 0x1c);
      if (iVar9 != -1) {
        lVar23 = *(long *)(param_5 + 0x40);
        lVar12 = *(long *)(param_6 + 0x40);
        lVar24 = *(long *)param_5;
        do {
          if (0 < *(int *)(lVar23 + (long)iVar9 * 0x74 + 0x70)) {
            lVar33 = lVar23 + (long)iVar9 * 0x74;
            iVar14 = *(int *)(lVar33 + 0x5c);
            uVar27 = (std::uint64_t)iVar14;
            unaff_x20 = (dword *)(lVar12 + uVar27 * 0x48);
            iVar40 = unaff_x20[0xb];
            *(int *)(lVar33 + 0x5c) = iVar40;
            if (iVar14 == -1) {
              unaff_x22 = (short *)0x0;
            }
            else {
              unaff_x22 = (short *)0x0;
              lVar33 = *(long *)(param_7 + 0x40);
              while( true ) {
                iVar6 = (int)uVar27;
                iVar14 = iVar40;
                if (iVar40 != -1) {
                  do {
                    iVar13 = iVar14;
                    pDVar16 = (DrsListT *)(lVar33 + (long)iVar13 * 0x15c);
                    pDVar16[0x14a] = (DrsListT)(iVar13 == iVar40);
                    iVar14 = *(int *)(pDVar16 + 0x2c);
                  } while (*(int *)(pDVar16 + 0x2c) != -1);
                  unaff_x22 = (short *)(lVar33 + (long)iVar13 * 0x15c);
                }
                uVar8 = *(std::uint32_t *)(lVar12 + (long)iVar6 * 0x48 + 0x38);
                uVar27 = (std::uint64_t)uVar8;
                if (uVar8 == 0xffffffff) break;
                iVar40 = *(int *)(lVar12 + (long)(int)uVar8 * 0x48 + 0x2c);
                if (unaff_x22 != (short *)0x0) {
                  *(int *)(unaff_x22 + 0x16) = iVar40;
                }
              }
              unaff_x20 = (dword *)(lVar12 + (long)iVar6 * 0x48);
            }
          }
          iVar9 = *(int *)(lVar24 + (long)iVar9 * 0xc + 4);
        } while (iVar9 != -1);
      }
      DrsList::clearLinks((DrsList *)param_6);
      if (*(long *)(param_6 + 0x30) != *(long *)(param_6 + 0x28)) {
        *(long *)(param_6 + 0x30) = *(long *)(param_6 + 0x28);
      }
    }
    iVar9 = (int)param_5;
    drs_sg_tab_leader(0x2e,iVar9,param_7,pDVar16);
    drs_sg_tab_leader(0xff0e,iVar9,param_7,pDVar16);
    drs_sg_tab_leader(0x5f,iVar9,param_7,pDVar16);
    iVar9 = *(int *)(param_5 + 0x1c);
    bVar5 = true;
    if (iVar9 == -1) {
      iVar9 = -1;
    }
    else {
      lVar23 = *(long *)param_5;
      uVar8 = 0xffffffff;
      do {
        uVar39 = (std::uint64_t)iVar9;
        uVar27 = (*(long *)(param_5 + 8) - lVar23 >> 2) * -0x5555555555555555;
        if (((uVar39 <= uVar27 && uVar27 - uVar39 != 0) &&
            (*(char *)(lVar23 + uVar39 * 0xc + 8) != '\0')) &&
           (lVar23 = *(long *)(param_5 + 0x40) + uVar39 * 0x74, 0 < *(int *)(lVar23 + 0x70))) {
          iVar40 = *(int *)(lVar23 + 0x5c);
          uVar27 = (std::uint64_t)iVar40;
          *(std::uint8_t *)(*(long *)(param_7 + 0x40) + uVar27 * 0x15c + 0x14a) = 1;
          *(std::uint32_t *)(lVar23 + 0x5c) = 0xffffffff;
          *(std::uint32_t *)(lVar23 + 0x70) = 0;
          if (iVar40 != -1) {
            uVar38 = 0xffffffff;
            do {
              while( true ) {
                iVar40 = (int)uVar27;
                uVar27 = (std::uint64_t)iVar40;
                uVar29 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
                if ((uVar27 <= uVar29 && uVar29 - uVar27 != 0) &&
                   (*(char *)(*(long *)param_7 + uVar27 * 0xc + 8) != '\0')) break;
                psVar36 = (short *)0x0;
                uVar27 = (std::uint64_t)(std::uint32_t)segment_command_00000020.segname._4_4_;
  LAB_000ff4d0:
                *(int *)(unaff_x22 + 0x16) = iVar40;
                unaff_x20[0x11] = unaff_x20[0x11] + 1;
                unaff_x20[0xc] = iVar40;
                if (psVar36[0xa4] != 0) {
                  *(short *)((long)unaff_x20 + 0xe) = psVar36[0xa4];
                }
                unaff_x22 = psVar36;
                uVar7 = uVar38;
                if (*psVar36 < (short)*unaff_x20) {
                  *(short *)unaff_x20 = *psVar36;
                  sVar22 = psVar36[1];
                  if (*(short *)((long)unaff_x20 + 2) < sVar22) goto LAB_000ff5ec;
  LAB_000ff514:
                  sVar22 = psVar36[2];
                  if ((short)unaff_x20[1] <= sVar22) goto LAB_000ff600;
  LAB_000ff524:
                  *(short *)(unaff_x20 + 1) = sVar22;
                  sVar22 = psVar36[3];
                  if (*(short *)((long)unaff_x20 + 6) < sVar22) goto LAB_000ff610;
                }
                else {
                  sVar22 = psVar36[1];
                  if (sVar22 <= *(short *)((long)unaff_x20 + 2)) goto LAB_000ff514;
  LAB_000ff5ec:
                  *(short *)((long)unaff_x20 + 2) = sVar22;
                  sVar22 = psVar36[2];
                  if (sVar22 < (short)unaff_x20[1]) goto LAB_000ff524;
  LAB_000ff600:
                  sVar22 = psVar36[3];
                  if (sVar22 <= *(short *)((long)unaff_x20 + 6)) goto LAB_000ff674;
  LAB_000ff610:
                  *(short *)((long)unaff_x20 + 6) = sVar22;
                }
  LAB_000ff674:
                *(std::uint32_t *)(unaff_x22 + 0x10) = uVar8;
                unaff_x22[0x16] = -1;
                unaff_x22[0x17] = -1;
                uVar38 = uVar7;
                if ((int)uVar27 == -1) goto LAB_000ff3d8;
              }
              psVar36 = (short *)(*(long *)(param_7 + 0x40) + uVar27 * 0x15c);
              uVar27 = (std::uint64_t)*(std::uint32_t *)(psVar36 + 0x16);
              if ((char)psVar36[0xa5] == '\0') goto LAB_000ff4d0;
              if ((char)psVar36[0xa5] == '\x01') {
                uVar7 = DrsListT<word>::insert((DrsListT<word> *)param_6,-2);
                if (-1 < (int)uVar7) {
                  if (uVar38 != 0xffffffff) {
                    *(std::uint32_t *)(*(long *)(param_6 + 0x40) + (long)(int)uVar38 * 0x48 + 0x38) = uVar7;
                  }
                  uVar29 = (std::uint64_t)uVar7;
                  uVar25 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
                  if ((uVar25 < uVar29 || uVar25 - uVar29 == 0) ||
                     (*(char *)(*(long *)param_6 + uVar29 * 0xc + 8) == '\0')) {
                    unaff_x20 = (dword *)0x0;
                    iVar14 = *(int *)(lVar23 + 0x5c);
                  }
                  else {
                    unaff_x20 = (dword *)(*(long *)(param_6 + 0x40) + uVar29 * 0x48);
                    iVar14 = *(int *)(lVar23 + 0x5c);
                  }
                  if (iVar14 == -1) {
                    *(std::uint32_t *)(lVar23 + 0x5c) = uVar7;
                  }
                  *(std::uint32_t *)(lVar23 + 0x60) = uVar7;
                  *(int *)(lVar23 + 0x70) = *(int *)(lVar23 + 0x70) + 1;
                  unaff_x20[10] = iVar9;
                  unaff_x20[0xb] = iVar40;
                  unaff_x20[0xc] = iVar40;
                  *(short *)((long)(unaff_x20 + 0x11) + 0) = 1;
                  *(short *)((long)(unaff_x20 + 0x11) + 2) = 0;
                  *(short *)((long)(unaff_x20 + 0xe) + 0) = -1;
                  *(short *)((long)(unaff_x20 + 0xe) + 2) = -1;
                  *(std::uint64_t *)unaff_x20 = *(std::uint64_t *)psVar36;
                  *(short *)(unaff_x20 + 5) = 0;
                  *(short *)((long)unaff_x20 + 0xe) = 0;
                  psVar1 = (short *)(unaff_x20 + 7);
                  psVar1[0] = -1;
                  psVar1[1] = -1;
                  psVar1[2] = 0;
                  psVar1[3] = 0;
                  unaff_x22 = psVar36;
                  uVar8 = uVar7;
                  if (psVar36[0xa4] != 0) {
                    *(short *)((long)unaff_x20 + 0xe) = psVar36[0xa4];
                  }
                  goto LAB_000ff674;
                }
                pcVar10 = operator_new(0x20);
                builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar10);
                operator_delete(pcVar10);
                goto LAB_000ffab8;
              }
            } while (*(std::uint32_t *)(psVar36 + 0x16) != 0xffffffff);
          }
        }
  LAB_000ff3d8:
        lVar23 = *(long *)param_5;
        iVar9 = *(int *)(lVar23 + uVar39 * 0xc + 4);
      } while (iVar9 != -1);
      iVar9 = *(int *)(param_5 + 0x1c);
      if (iVar9 == -1) {
        iVar9 = -1;
        bVar5 = true;
      }
      else {
        lVar12 = *(long *)(param_5 + 0x40);
        iVar40 = iVar9;
        do {
          iVar14 = *(int *)(lVar12 + (long)iVar40 * 0x74 + 0x5c);
          if (iVar14 != -1) {
            lVar24 = *(long *)(param_6 + 0x40);
            lVar33 = *(long *)(param_7 + 0x40);
            iVar6 = -1;
            do {
              iVar13 = *(int *)(lVar24 + (long)iVar14 * 0x48 + 0x2c);
              if (iVar13 != -1) {
                iVar15 = -1;
                do {
                  lVar17 = lVar33 + (long)iVar13 * 0x15c;
                  *(int *)(lVar17 + 0x30) = iVar15;
                  iVar3 = *(int *)(lVar17 + 0x2c);
                  iVar15 = iVar13;
                  iVar13 = iVar3;
                } while (iVar3 != -1);
              }
              lVar17 = lVar24 + (long)iVar14 * 0x48;
              *(int *)(lVar17 + 0x3c) = iVar6;
              iVar13 = *(int *)(lVar17 + 0x38);
              iVar6 = iVar14;
              iVar14 = iVar13;
            } while (iVar13 != -1);
          }
          iVar40 = *(int *)(lVar23 + (long)iVar40 * 0xc + 4);
        } while (iVar40 != -1);
        lVar24 = *(long *)(param_6 + 0x40);
        lVar33 = *(long *)(param_7 + 0x40);
        iVar40 = iVar9;
        do {
          if ((*(int *)(lVar12 + (long)iVar40 * 0x74 + 0x70) == 1) &&
             (lVar17 = (long)*(int *)(lVar12 + (long)iVar40 * 0x74 + 0x5c),
             *(int *)(lVar24 + lVar17 * 0x48 + 0x44) == 1)) {
            lVar17 = lVar33 + (long)*(int *)(lVar24 + lVar17 * 0x48 + 0x2c) * 0x15c;
            *(std::uint16_t *)(lVar17 + 0x18) = *(std::uint16_t *)(lVar17 + 0x18) & 0xfffe;
          }
          iVar40 = *(int *)(lVar23 + (long)iVar40 * 0xc + 4);
        } while (iVar40 != -1);
        bVar5 = false;
        pDVar18 = param_6;
      }
    }
    lVar23 = *(long *)param_2;
    if ((((lVar23 != 0) && (*(long *)(lVar23 + 0x60) != 0)) &&
        ((*(std::uint32_t *)(lVar23 + 0x6c) & 0xfffffffe) == 8)) &&
       (iVar40 = *(int *)(param_3 + 0x1c), iVar40 != -1)) {
      lVar23 = *(long *)param_3;
      lVar24 = *(long *)(param_3 + 8);
      lVar33 = *(long *)(param_3 + 0x40);
      lVar12 = *(long *)param_5;
      uVar27 = (*(long *)(param_5 + 8) - lVar12 >> 2) * -0x5555555555555555;
      lVar17 = *(long *)(param_4 + 0x40);
      do {
        uVar39 = (std::uint64_t)iVar40;
        if (uVar39 < (std::uint64_t)((lVar24 - lVar23 >> 2) * -0x5555555555555555)) {
          lVar20 = 0;
          if (*(char *)(lVar23 + uVar39 * 0xc + 8) != '\0') {
            lVar20 = lVar33 + uVar39 * 0x7c;
          }
        }
        else {
          lVar20 = 0;
        }
        uVar4 = *(std::uint16_t *)(lVar20 + 0x32);
        if (((uVar4 | 2) == 2) && (*(char *)(lVar20 + 0x3e) != '\0')) {
          if (uVar4 == 0) {
            iVar40 = *(int *)(lVar20 + 0x60);
            if (iVar40 != -1) {
  LAB_000ff840:
              lVar21 = *(long *)(param_5 + 0x40);
              lVar30 = *(long *)param_6;
              uVar29 = (*(long *)(param_6 + 8) - lVar30 >> 2) * -0x5555555555555555;
  LAB_000ff868:
              do {
                uVar25 = (std::uint64_t)iVar40;
                if (uVar27 < uVar25 || uVar27 - uVar25 == 0) {
                  lVar35 = 0;
                  dVar28 = segment_command_00000020.initprot;
                }
                else {
                  lVar35 = 0;
                  if (*(char *)(lVar12 + uVar25 * 0xc + 8) != '\0') {
                    lVar35 = lVar21 + uVar25 * 0x74;
                  }
                  dVar28 = *(dword *)(lVar35 + 0x5c);
                }
                if (dVar28 != 0xffffffff) {
                  lVar37 = *(long *)(param_6 + 0x40);
                  lVar2 = *(long *)param_7;
                  uVar25 = (*(long *)(param_7 + 8) - lVar2 >> 2) * -0x5555555555555555;
                  do {
                    uVar26 = (std::uint64_t)(int)dVar28;
                    if (uVar29 < uVar26 || uVar29 - uVar26 == 0) {
                      lVar41 = 0;
                      iVar40 = segment_command_00000020.segname._4_4_;
                    }
                    else {
                      lVar41 = 0;
                      if (*(char *)(lVar30 + uVar26 * 0xc + 8) != '\0') {
                        lVar41 = lVar37 + uVar26 * 0x48;
                      }
                      iVar40 = *(int *)(lVar41 + 0x2c);
                    }
                    if (iVar40 != -1) {
                      lVar42 = *(long *)(param_7 + 0x40);
                      do {
                        uVar26 = (std::uint64_t)iVar40;
                        if (uVar25 < uVar26 || uVar25 - uVar26 == 0) {
                          lVar32 = 0;
                        }
                        else {
                          lVar32 = 0;
                          if (*(char *)(lVar2 + uVar26 * 0xc + 8) != '\0') {
                            lVar32 = lVar42 + uVar26 * 0x15c;
                          }
                        }
                        lVar31 = 0;
                        *(std::uint16_t *)(lVar32 + 0x18) = *(std::uint16_t *)(lVar32 + 0x18) & 0xff06;
                        do {
                          uVar4 = *(std::uint16_t *)(lVar32 + 0x38 + lVar31);
                          if (uVar4 == 0) break;
                          if (uVar4 - 0x41 < 0x1a) {
                            *(std::uint16_t *)(lVar32 + 0x38 + lVar31) = uVar4 + 0x20;
                          }
                          lVar31 = lVar31 + 2;
                        } while (lVar31 != 0x40);
                        iVar40 = *(int *)(lVar32 + 0x2c);
                      } while (iVar40 != -1);
                    }
                    dVar28 = *(dword *)(lVar41 + 0x38);
                  } while (dVar28 != 0xffffffff);
                }
                iVar40 = *(int *)(lVar35 + 0x6c);
              } while (iVar40 != -1);
              if (*(short *)(lVar20 + 0x32) == 2) {
                do {
                  if (*(int *)(pDVar18 + 0x34) == -1) goto LAB_000ff778;
                  pDVar18 = (DrsListT *)
                            (*(long *)(param_4 + 0x40) + (long)*(int *)(pDVar18 + 0x34) * 0x70);
                  iVar40 = *(int *)(pDVar18 + 0x2c);
                } while (iVar40 == -1);
                goto LAB_000ff868;
              }
            }
          }
          else if ((uVar4 == 2) && (iVar40 = *(int *)(lVar20 + 0x60), iVar40 != -1)) {
            do {
              lVar30 = (long)iVar40;
              iVar40 = *(int *)(lVar17 + (long)iVar40 * 0x70 + 0x2c);
              if (iVar40 != -1) {
                pDVar18 = (DrsListT *)(lVar17 + lVar30 * 0x70);
                goto LAB_000ff840;
              }
              iVar40 = *(int *)(lVar17 + lVar30 * 0x70 + 0x34);
            } while (iVar40 != -1);
            pDVar18 = (DrsListT *)(lVar17 + lVar30 * 0x70);
          }
        }
  LAB_000ff778:
        iVar40 = *(int *)(lVar23 + uVar39 * 0xc + 4);
      } while (iVar40 != -1);
    }
    if (!bVar5) {
      lVar23 = *(long *)(param_5 + 0x40);
      lVar12 = *(long *)(param_6 + 0x40);
      lVar24 = *(long *)param_5;
      do {
        piVar34 = (int *)(lVar23 + (long)iVar9 * 0x74 + 0x5c);
        iVar40 = *piVar34;
        if (iVar40 == -1) {
          iVar40 = -1;
        }
        else {
          lVar33 = *(long *)(param_7 + 0x40);
          do {
            piVar19 = (int *)(lVar12 + (long)iVar40 * 0x48 + 0x2c);
            iVar14 = *piVar19;
            if (iVar14 != -1) {
              do {
                lVar17 = lVar33 + (long)iVar14 * 0x15c;
                *(std::uint8_t *)(lVar17 + 0x14a) = 0;
                iVar14 = *(int *)(lVar17 + 0x2c);
                *(int *)(lVar17 + 0x34) = iVar14;
              } while (iVar14 != -1);
              iVar14 = *piVar19;
            }
            lVar17 = lVar12 + (long)iVar40 * 0x48;
            *(int *)(lVar17 + 0x34) = iVar14;
            iVar40 = *(int *)(lVar17 + 0x38);
            *(int *)(lVar17 + 0x40) = iVar40;
          } while (iVar40 != -1);
          iVar40 = *piVar34;
        }
        *(int *)(lVar23 + (long)iVar9 * 0x74 + 100) = iVar40;
        iVar9 = *(int *)(lVar24 + (long)iVar9 * 0xc + 4);
      } while (iVar9 != -1);
    }
    iVar9 = drs_sg_bidi(param_1,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar9 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0xaa);
  LAB_000ffab8:
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = 0;
    }
    return uVar11;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_tab_leader() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:224242-224373 @ 000ffc44
  // original_name: drs_sg_tab_leader
  #if 0
  void drs_sg_tab_leader(std::uint16_t param_1,int param_2,DrsListT *param_3,DrsListT *param_4)

  {
    long lVar1;
    long lVar2;
    long *plVar3;
    int iVar4;
    std::uint16_t uVar6;
    dword dVar7;
    dword dVar8;
    long lVar10;
    long lVar11;
    int in_w7;
    std::uint64_t uVar12;
    long lVar13;
    std::uint64_t uVar14;
    long lVar15;
    dword dVar16;
    short *psVar17;
    std::uint64_t uVar18;
    std::uint16_t *puVar19;
    std::uint64_t uVar5;
    long lVar9;
    
    plVar3 = (long *)(std::uint64_t)(std::uint32_t)param_2;
    iVar4 = *(int *)((long)plVar3 + 0x1c);
    if (iVar4 != -1) {
      lVar1 = *plVar3;
      uVar12 = (plVar3[1] - lVar1 >> 2) * -0x5555555555555555;
      lVar13 = plVar3[8];
      lVar2 = *(long *)param_3;
      uVar14 = (*(long *)(param_3 + 8) - lVar2 >> 2) * -0x5555555555555555;
      dVar7 = 0xffffffff;
      lVar15 = *(long *)(param_3 + 0x40);
      do {
        uVar5 = (std::uint64_t)iVar4;
        if (uVar12 < uVar5 || uVar12 - uVar5 == 0) {
          lVar11 = 0;
          dVar16 = segment_command_00000020.initprot;
        }
        else {
          lVar11 = 0;
          if (*(char *)(lVar1 + uVar5 * 0xc + 8) != '\0') {
            lVar11 = lVar13 + uVar5 * 0x74;
          }
          dVar16 = *(dword *)(lVar11 + 0x5c);
        }
        if (dVar16 != 0xffffffff) {
          lVar10 = *(long *)(param_3 + 0x40);
          do {
            uVar18 = (std::uint64_t)(int)dVar16;
            if (uVar14 < uVar18 || uVar14 - uVar18 == 0) {
              psVar17 = (short *)0x0;
              if (dVar7 != 0xffffffff) goto LAB_000ffd3c;
  LAB_000ffdcc:
              uVar6 = psVar17[0x1c];
              if (uVar6 == param_1) {
                plVar3 = (long *)0x0;
                do {
                  uVar6 = psVar17[(long)plVar3 + 0x1d];
                  plVar3 = (long *)((long)plVar3 + 1);
                } while (uVar6 == param_1);
              }
              else {
                plVar3 = (long *)0x0;
              }
              dVar7 = dVar16;
              if (uVar6 != 0) {
                dVar7 = 0xffffffff;
              }
            }
            else {
              psVar17 = (short *)0x0;
              if (*(char *)(lVar2 + uVar18 * 0xc + 8) != '\0') {
                psVar17 = (short *)(lVar10 + uVar18 * 0x15c);
              }
              if (dVar7 == 0xffffffff) goto LAB_000ffdcc;
  LAB_000ffd3c:
              if (*(short *)(lVar11 + 0x18) * 4 < *psVar17 - in_w7) {
  LAB_000ffdb8:
                dVar7 = 0xffffffff;
              }
              else {
                uVar6 = psVar17[0x1c];
                if (uVar6 == param_1) {
                  puVar19 = (std::uint16_t *)(psVar17 + 0x1d);
                  do {
                    plVar3 = (long *)(std::uint64_t)((int)plVar3 + 1);
                    uVar6 = *puVar19;
                    puVar19 = puVar19 + 1;
                  } while (uVar6 == param_1);
                }
                if (uVar6 != 0) {
                  if (1 < (int)plVar3) {
                    dVar8 = *(dword *)(lVar10 + (long)(int)dVar7 * 0x15c + 0x2c);
                    if (dVar8 != dVar16 && dVar8 != 0xffffffff) {
                      do {
                        lVar9 = lVar10 + (long)(int)dVar8 * 0x15c;
                        *(std::uint8_t *)(lVar9 + 0x14a) = 0;
                        dVar8 = *(dword *)(lVar9 + 0x2c);
                      } while (dVar8 != dVar16 && dVar8 != 0xffffffff);
                    }
                    *(std::uint8_t *)(lVar10 + (long)(int)dVar7 * 0x15c + 0x14a) = 1;
                    *(std::uint8_t *)(psVar17 + 0xa5) = 1;
                  }
                  goto LAB_000ffdb8;
                }
              }
            }
            in_w7 = (int)psVar17[1];
            dVar16 = *(dword *)(psVar17 + 0x16);
          } while (dVar16 != 0xffffffff);
        }
        if ((dVar7 != 0xffffffff) && (1 < (int)plVar3)) {
          iVar4 = *(int *)(lVar15 + (long)(int)dVar7 * 0x15c + 0x2c);
          while (iVar4 != -1) {
            lVar11 = lVar15 + (long)iVar4 * 0x15c;
            *(std::uint8_t *)(lVar11 + 0x14a) = 0;
            iVar4 = *(int *)(lVar11 + 0x2c);
          }
          *(std::uint8_t *)(lVar15 + (long)(int)dVar7 * 0x15c + 0x14a) = 1;
          dVar16 = dVar7;
          do {
            if (dVar16 == 0xffffffff) break;
            dVar16 = *(dword *)(*(long *)(param_3 + 0x40) + (long)(int)dVar16 * 0x15c + 0x2c);
          } while (dVar16 != 0xffffffff);
        }
        iVar4 = *(int *)(lVar1 + uVar5 * 0xc + 4);
      } while (iVar4 != -1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:224383-224392 @ 000ffe64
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:224401-224412 @ 000ffeb0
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

[[maybe_unused]] std::int64_t drs_sg_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:224423-225629 @ 000ffedc
  // original_name: drs_sg_ocr
  #if 0
  std::uint64_t drs_sg_ocr(DrsError *param_1,stt_infos *param_2,stt_param *param_3,stt_imcolor *param_4,
                  stt_image *param_5,stt_image *param_6,std::uint8_t *param_7,DrsListT *param_8,
                  DrsListT *param_9,DrsListT *param_10,DrsListT *param_11,DrsListT *param_12,
                  DrsListT *param_13,DrsListT *param_14,DrsListT *param_15,DrsListT *param_16)

  {
    ostream *this;
    DrsLogger DVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    std::uint16_t uVar4;
    short sVar5;
    bool bVar6;
    int iVar7;
    std::uint32_t uVar8;
    int iVar9;
    int iVar10;
    void *pvVar11;
    std::uint8_t *puVar12;
    char *pcVar13;
    std::uint32_t uVar14;
    std::uint64_t uVar15;
    byte *pbVar16;
    stt_image *psVar17;
    long lVar18;
    std::uint8_t *puVar19;
    std::uint64_t uVar20;
    byte *pbVar21;
    std::uint8_t *puVar22;
    std::uint64_t uVar23;
    long lVar24;
    long lVar25;
    long extraout_x11;
    long extraout_x11_00;
    long extraout_x11_01;
    long extraout_x11_02;
    long extraout_x11_03;
    long extraout_x11_04;
    long extraout_x11_05;
    long extraout_x11_06;
    long extraout_x11_07;
    long extraout_x11_08;
    long extraout_x11_09;
    byte *pbVar26;
    long extraout_x11_10;
    long extraout_x11_11;
    long extraout_x11_12;
    long extraout_x11_13;
    std::uint8_t *puVar27;
    long lVar28;
    long lVar29;
    DrsLogger *this_00;
    sblob *psVar30;
    std::uint8_t *puVar31;
    stt_image *psVar32;
    stt_zone *psVar33;
    stt_advance *psVar34;
    DrsLogger *this_01;
    std::uint8_t *puVar35;
    byte bVar36;
    byte bVar38;
    byte bVar39;
    byte bVar40;
    byte bVar41;
    byte bVar42;
    byte bVar43;
    std::uint64_t uVar37;
    byte bVar44;
    byte bVar45;
    byte bVar47;
    byte bVar48;
    byte bVar49;
    byte bVar50;
    byte bVar51;
    byte bVar52;
    std::uint64_t uVar46;
    byte bVar53;
    byte bVar54;
    byte bVar56;
    byte bVar57;
    byte bVar58;
    byte bVar59;
    byte bVar60;
    byte bVar61;
    std::uint64_t uVar55;
    byte bVar62;
    byte bVar63;
    byte bVar65;
    byte bVar66;
    byte bVar67;
    byte bVar68;
    byte bVar69;
    byte bVar70;
    std::uint64_t uVar64;
    byte bVar71;
    std::uint64_t uVar72;
    std::uint64_t uVar73;
    std::uint64_t uVar74;
    std::uint64_t uVar75;
    DrsListT *in_stack_fffffffffffffda0;
    DrsListT *in_stack_fffffffffffffdb0;
    DrsListT *in_stack_fffffffffffffdb8;
    DrsListT *in_stack_fffffffffffffdc0;
    stt_infos *psVar76;
    int local_1a8;
    std::uint32_t uStack_1a4;
    void *local_180;
    void *pvStack_178;
    std::uint64_t uStack_170;
    std::uint64_t uStack_168;
    std::uint8_t *local_150;
    std::uint8_t *local_148;
    std::uint64_t local_140;
    void *local_128;
    void *pvStack_120;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    void *local_f8;
    void *local_f0;
    std::uint64_t local_e8;
    void *local_e0;
    void *local_d8;
    std::uint64_t local_d0;
    int local_c4;
    std::uint16_t local_be;
    int iStack_bc;
    int local_b8;
    int iStack_b4;
    int local_b0 [16];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    this_00 = *(DrsLogger **)param_1;
    if (*(int *)(this_00 + 8) < 0x8d) {
      DrsLogger::logging(this_00,0,0x8c,0,1,"<SG_OCR Descrption=\"Logging SG_OCR() result\">\n");
    }
    psVar34 = *(stt_advance **)(param_3 + 0x10);
    if (psVar34 == (stt_advance *)0x0) goto LAB_00100238;
    *(std::uint64_t *)(psVar34 + 0x10) = 1;
    *(std::uint32_t *)(psVar34 + 0x18) = 0;
    if (*(int *)(*(long *)param_3 + 0x4c) == 0) {
      iVar7 = drs_advance(psVar34);
      if (-1 < iVar7) {
        if (*(int *)(param_8 + 0x18) != 0) {
          iVar7 = drs_zn_zones_sort_order(param_1,param_8);
          if (iVar7 < 0) {
            iVar7 = 0x155;
            goto LAB_00100234;
          }
          iVar7 = *(int *)(param_8 + 0x1c);
          *(std::uint32_t *)(psVar34 + 0x18) = 0;
          if (iVar7 != -1) {
            iVar10 = 0;
            lVar18 = *(long *)param_8;
            uVar15 = (*(long *)(param_8 + 8) - lVar18 >> 2) * -0x5555555555555555;
            lVar24 = *(long *)(param_8 + 0x40);
            do {
              uVar20 = (std::uint64_t)iVar7;
              if (uVar15 < uVar20 || uVar15 - uVar20 == 0) {
                lVar25 = 0;
                uVar2 = segment_command_00000020.segname._10_2_;
              }
              else {
                lVar25 = 0;
                if (*(char *)(lVar18 + uVar20 * 0xc + 8) != '\0') {
                  lVar25 = lVar24 + uVar20 * 0x7c;
                }
                uVar2 = *(std::uint16_t *)(lVar25 + 0x32);
              }
              if ((uVar2 | 2) == 2) {
                iVar10 = ((int)*(short *)(lVar25 + 0xe) - (int)*(short *)(lVar25 + 0xc)) + iVar10;
                *(int *)(psVar34 + 0x18) = iVar10;
              }
              iVar7 = *(int *)(lVar18 + uVar20 * 0xc + 4);
            } while (iVar7 != -1);
          }
          iVar7 = drs_advance(psVar34);
          if (iVar7 < 0) goto LAB_00100bd8;
          iVar7 = *(int *)(param_8 + 0x1c);
          if (iVar7 != -1) {
            lVar18 = *(long *)param_8;
            lVar24 = *(long *)(param_8 + 8);
            iVar10 = iVar7;
            if (*(short *)(*(long *)(param_3 + 8) + 0x26) == 0) {
              do {
                iVar10 = *(int *)(lVar18 + (long)iVar10 * 0xc + 4);
              } while (iVar10 != -1);
            }
            else {
              lVar25 = *(long *)(param_8 + 0x40);
              do {
                lVar29 = lVar18 + (long)iVar10 * 0xc;
                lVar28 = 0;
                if (*(char *)(lVar29 + 8) != '\0') {
                  lVar28 = lVar25 + (long)iVar10 * 0x7c;
                }
                *(std::uint8_t *)(lVar28 + 0x3d) = 2;
                iVar10 = *(int *)(lVar29 + 4);
              } while (iVar10 != -1);
            }
            while( true ) {
              uVar20 = (std::uint64_t)iVar7;
              uVar15 = (lVar24 - lVar18 >> 2) * -0x5555555555555555;
              if ((uVar15 < uVar20 || uVar15 - uVar20 == 0) ||
                 (*(char *)(lVar18 + uVar20 * 0xc + 8) == '\0')) {
                psVar33 = (stt_zone *)0x0;
              }
              else {
                psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar20 * 0x7c);
              }
              stt_zone::sort_sides(psVar33,param_9);
              lVar18 = *(long *)param_8;
              iVar7 = *(int *)(lVar18 + uVar20 * 0xc + 4);
              if (iVar7 == -1) break;
              lVar24 = *(long *)(param_8 + 8);
            }
          }
          psVar76 = param_2 + 0x50c0;
          uVar14 = *(std::uint32_t *)(param_8 + 0x1c);
          psVar32 = (stt_image *)(std::uint64_t)uVar14;
          iVar7 = (int)param_8;
          if (*(short *)psVar76 == 2) {
            DrsList::destroyLinks((DrsList *)param_12);
            pvVar11 = *(void **)(param_12 + 0x28);
            *(std::uint64_t *)(param_12 + 0x30) = 0;
            *(std::uint64_t *)(param_12 + 0x38) = 0;
            *(std::uint64_t *)(param_12 + 0x28) = 0;
            lVar18 = extraout_x11;
            if (pvVar11 != (void *)0x0) {
              operator_delete(pvVar11);
              lVar18 = extraout_x11_00;
            }
            if (uVar14 != 0xffffffff) {
              uVar20 = 0xffffffff;
              lVar24 = *(long *)param_8;
              do {
                iVar10 = (int)psVar32;
                psVar32 = (stt_image *)(long)iVar10;
                psVar17 = (stt_image *)((*(long *)(param_8 + 8) - lVar24 >> 2) * -0x5555555555555555);
                if ((psVar17 < psVar32 || (long)psVar17 - (long)psVar32 == 0) ||
                   (*(char *)(lVar24 + (long)psVar32 * 0xc + 8) == '\0')) {
                  psVar33 = (stt_zone *)0x0;
                  if (segment_command_00000020.segname._10_2_ != 0) goto LAB_00100468;
  LAB_00100398:
                  local_150 = (std::uint8_t *)0x0;
                  local_148 = (std::uint8_t *)0x0;
                  local_140 = 0;
                  in_stack_fffffffffffffda0 = (DrsListT *)&local_1a8;
                  iVar9 = drs_zn_extract_zone(param_1,0,psVar33,param_9,*(std::uint8_t **)(param_5 + 0x18),
                                              (std::uint32_t)*(std::uint16_t *)(param_5 + 0x20),
                                              (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),(vector *)&local_150,
                                              (int *)in_stack_fffffffffffffda0,local_b0);
                  lVar18 = extraout_x11_01;
                  if (iVar9 < 0) {
  LAB_00100770:
                    uVar15 = 0xffffffff;
                    bVar6 = true;
                  }
                  else {
                    uVar14 = (std::uint32_t)*(short *)(psVar33 + 0xc);
                    if (local_1a8 != (int)*(short *)(psVar33 + 0xe) - uVar14) {
                      pcVar13 = operator_new(0x30);
                      builtin_strncpy(pcVar13,"Unexpected height while extracting zone image",0x2e);
                      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,4,1,pcVar13);
                      operator_delete(pcVar13);
                      lVar18 = extraout_x11_06;
                      goto LAB_00100770;
                    }
                    sVar5 = *(short *)(psVar33 + 8);
                    uVar8 = (int)sVar5 + 7;
                    if (-1 < sVar5) {
                      uVar8 = (int)sVar5;
                    }
                    in_stack_fffffffffffffda0 = (DrsListT *)(std::uint64_t)uVar14;
                    in_stack_fffffffffffffdb8 = param_12;
                    in_stack_fffffffffffffdc0 = param_14;
                    uVar8 = drs_sg_hqocr_zone(param_3,param_1,param_5,local_150,local_1a8,
                                              local_b0[0] << 3,local_b0[0],uVar8 & 0xfffffff8,uVar14,
                                              iVar10,iVar7,param_12,param_14,param_15,
                                              *(DrsListT **)(param_2 + 0x5090),(hqocr_engine *)psVar76
                                             );
                    bVar6 = uVar8 != 0;
                    uVar14 = (std::uint32_t)uVar20;
                    if (bVar6) {
                      uVar14 = uVar8;
                    }
                    uVar15 = (std::uint64_t)uVar14;
                    lVar18 = extraout_x11_02;
                  }
                  if (local_150 != (std::uint8_t *)0x0) {
                    local_148 = local_150;
                    operator_delete(local_150);
                    lVar18 = extraout_x11_07;
                  }
                  uVar20 = uVar15;
                  if (bVar6) goto LAB_00100bdc;
                }
                else {
                  psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + (long)psVar32 * 0x7c);
                  if (*(short *)(psVar33 + 0x32) == 0) goto LAB_00100398;
  LAB_00100468:
                  if (psVar17 < psVar32 || (long)psVar17 - (long)psVar32 == 0) {
                    psVar33 = (stt_zone *)0x0;
                    this_01 = *(DrsLogger **)param_1;
                    DVar1 = this_01[0xc];
                  }
                  else if (*(char *)(lVar24 + (long)psVar32 * 0xc + 8) == '\0') {
                    psVar33 = (stt_zone *)0x0;
                    this_01 = *(DrsLogger **)param_1;
                    DVar1 = this_01[0xc];
                  }
                  else {
                    psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + (long)psVar32 * 0x7c);
                    this_01 = *(DrsLogger **)param_1;
                    DVar1 = this_01[0xc];
                  }
                  if (((byte)DVar1 >> 5 & 1) != 0) {
                    this = (ostream *)(this_01 + 0x18);
                    std::__put_character_sequence<char,std::char_traits<char>>
                              (this,"<LOG_SG_OCR_ZONE ID=\"",0x15);
                    std::ostream::operator<<(this,iVar10);
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Type=\"",8);
                    std::ostream::operator<<(this,*(short *)(psVar33 + 0x32));
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
                    lVar18 = *(long *)(this_01 + 0x18);
                    *(std::uint32_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0xa8) = 0x30;
                    *(std::uint64_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0x30) = 4;
                    std::ostream::operator<<(this,*(short *)(psVar33 + 8));
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
                    lVar18 = *(long *)(this_01 + 0x18);
                    *(std::uint32_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0xa8) = 0x30;
                    *(std::uint64_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0x30) = 4;
                    std::ostream::operator<<(this,*(short *)(psVar33 + 10));
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
                    lVar18 = *(long *)(this_01 + 0x18);
                    *(std::uint32_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0xa8) = 0x30;
                    *(std::uint64_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0x30) = 4;
                    std::ostream::operator<<(this,*(short *)(psVar33 + 0xc));
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
                    lVar18 = *(long *)(this_01 + 0x18);
                    *(std::uint32_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0xa8) = 0x30;
                    *(std::uint64_t *)(this_01 + *(long *)(lVar18 + -0x18) + 0x30) = 4;
                    std::ostream::operator<<(this,*(short *)(psVar33 + 0xe));
                    std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
                    DrsLogger::flushSS(this_01,0,0x8c,0);
                  }
                  in_stack_fffffffffffffda0 = param_11;
                  uVar15 = drs_sg_ocr_zone_segment
                                     (param_1,param_3,(stt_imcolor *)param_5,param_6,psVar32,iVar7,
                                      param_9,param_10,param_11,param_12,param_13,
                                      in_stack_fffffffffffffdb8);
                  if ((int)uVar15 != 0) goto LAB_00100bdc;
                  if (*(short *)(psVar33 + 0x32) == 2) {
  LAB_00100670:
                    if (0 < *(int *)(psVar33 + 100)) {
                      in_stack_fffffffffffffda0 = param_10;
                      in_stack_fffffffffffffdb8 = param_15;
                      uVar15 = drs_recognize_zone(param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),
                                                  (std::uint8_t *)0x0,param_7,
                                                  (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar33,param_9,
                                                  param_10,param_12,param_13,param_15);
                      if ((int)uVar15 != 0) {
                        if ((int)uVar15 < 0) {
                          errorpath(param_1,0x1aa0,0xc0,1);
                        }
                        goto LAB_00100bdc;
                      }
                    }
                    iVar10 = drs_sg_ocr_zone_words
                                       (param_1,param_3,iVar10,param_8,param_10,param_12,param_14,
                                        param_15);
                    if (iVar10 < 0) goto LAB_00100238;
                    lVar18 = extraout_x11_04;
                    if (((byte)this_01[0xc] >> 5 & 1) != 0) {
                      DrsLogger::logging(this_01,0,0x8c,0,1,"</LOG_SG_OCR_ZONE>\n");
                      lVar18 = extraout_x11_05;
                    }
                  }
                  else {
                    lVar18 = extraout_x11_03;
                    if (*(short *)(psVar33 + 0x32) == 0) {
                      iVar9 = drs_sg_analyze_dropcaps_in_zone
                                        (param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),param_7,
                                         (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar33,param_12,param_13);
                      if (-1 < iVar9) goto LAB_00100670;
                      goto LAB_00100238;
                    }
                  }
                }
                lVar24 = *(long *)param_8;
                uVar14 = *(std::uint32_t *)(lVar24 + (long)psVar32 * 0xc + 4);
                psVar32 = (stt_image *)(std::uint64_t)uVar14;
              } while (uVar14 != 0xffffffff);
            }
          }
          else {
            while (uVar14 != 0xffffffff) {
              uVar15 = drs_sg_ocr_zone_segment
                                 (param_1,param_3,(stt_imcolor *)param_5,param_6,psVar32,iVar7,param_9
                                  ,param_10,param_11,param_12,param_13,in_stack_fffffffffffffdb8);
              if ((int)uVar15 != 0) goto LAB_00100bdc;
              uVar14 = *(std::uint32_t *)(*(long *)param_8 + (long)(int)psVar32 * 0xc + 4);
              psVar32 = (stt_image *)(std::uint64_t)uVar14;
            }
            iVar10 = drs_sg_analyze_dropcaps_all_zones
                               (param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),param_7,
                                (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),param_8,param_12,param_13);
            if (iVar10 < 0) goto LAB_00100238;
            local_150 = (std::uint8_t *)0x0;
            local_148 = (std::uint8_t *)0x0;
            local_140 = 0;
            uVar15 = drs_recognize_all_zones
                               (param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),param_7,
                                (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),param_8,param_10,param_12,param_13,
                                param_15,(vector *)&local_150);
            lVar18 = extraout_x11_08;
            if ((int)uVar15 == 0) {
              iVar10 = *(int *)(param_8 + 0x1c);
              if (iVar10 == -1) {
                uVar15 = 0;
              }
              else {
                do {
                  if ((0 < *(int *)(*(long *)(param_8 + 0x40) + (long)iVar10 * 0x7c + 100)) &&
                     (iVar9 = drs_sg_ocr_zone_words
                                        (param_1,param_3,iVar10,param_8,param_10,param_12,param_14,
                                         param_15), lVar18 = extraout_x11_10, iVar9 < 0)) {
                    uVar15 = 0xffffffff;
                    goto LAB_00100e40;
                  }
                  iVar10 = *(int *)(*(long *)param_8 + (long)iVar10 * 0xc + 4);
                } while (iVar10 != -1);
                uVar15 = 0;
              }
            }
            else if ((int)uVar15 < 0) {
              errorpath(param_1,0x1aa0,0xc0,1);
              lVar18 = extraout_x11_09;
            }
  LAB_00100e40:
            in_stack_fffffffffffffda0 = param_13;
            if (local_150 != (std::uint8_t *)0x0) {
              local_148 = local_150;
              operator_delete(local_150);
              lVar18 = extraout_x11_11;
              in_stack_fffffffffffffda0 = param_13;
            }
            if ((int)uVar15 != 0) goto LAB_00100bdc;
          }
          iVar10 = *(int *)(param_8 + 0x1c);
          if (iVar10 != -1) {
            lVar24 = *(long *)param_8;
            do {
              uVar20 = (std::uint64_t)iVar10;
              uVar15 = (*(long *)(param_8 + 8) - lVar24 >> 2) * -0x5555555555555555;
              if ((uVar15 < uVar20 || uVar15 - uVar20 == 0) ||
                 (*(char *)(lVar24 + uVar20 * 0xc + 8) == '\0')) {
                psVar33 = (stt_zone *)0x0;
                sVar5 = segment_command_00000020.segname._10_2_;
              }
              else {
                psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar20 * 0x7c);
                sVar5 = *(short *)(psVar33 + 0x32);
              }
              if (sVar5 == 3) {
                lVar18 = *(long *)(param_3 + 8);
                in_stack_fffffffffffffda0 =
                     (DrsListT *)
                     (std::uint64_t)CONCAT24(*(std::uint16_t *)(param_5 + 0x22),(std::uint32_t)*(std::uint16_t *)(param_5 + 0x20)
                                    );
                iVar10 = drs_sg_bcode(param_1,*(void **)(lVar18 + 0x48),*(std::uint32_t *)(lVar18 + 0x50),
                                      *(std::uint32_t *)(lVar18 + 0x54),*(std::uint32_t *)(lVar18 + 0x58),psVar33,
                                      param_9,*(std::uint8_t **)(param_5 + 0x18),
                                      (std::uint32_t)*(std::uint16_t *)(param_5 + 0x20),
                                      (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),(int)param_16,
                                      (int)in_stack_fffffffffffffdb8,in_stack_fffffffffffffdc0);
                if (iVar10 < 0) {
                  iVar7 = 0xa4;
                  goto LAB_00100234;
                }
                lVar24 = *(long *)param_8;
                lVar18 = extraout_x11_12;
              }
              iVar10 = *(int *)(lVar24 + uVar20 * 0xc + 4);
            } while (iVar10 != -1);
          }
          if (((byte)this_00[0xc] >> 4 & 1) != 0) {
            drs_sg_log_bbox(*(stt_param **)param_1,*(DrsError **)(param_5 + 0x18),
                            (std::uint8_t *)(std::uint64_t)*(std::uint16_t *)(param_5 + 0x24),iVar7,param_10,param_12,
                            param_14,param_15,in_stack_fffffffffffffda0);
            lVar18 = extraout_x11_13;
          }
          if ((*(short *)psVar76 != 2) && (iVar7 = *(int *)(param_8 + 0x1c), iVar7 != -1)) {
            lVar24 = *(long *)param_8;
            do {
              uVar20 = (std::uint64_t)iVar7;
              uVar15 = (*(long *)(param_8 + 8) - lVar24 >> 2) * -0x5555555555555555;
              if ((uVar15 < uVar20 || uVar15 - uVar20 == 0) ||
                 (*(char *)(lVar24 + uVar20 * 0xc + 8) == '\0')) {
                lVar25 = 0;
              }
              else {
                lVar25 = *(long *)(param_8 + 0x40) + uVar20 * 0x7c;
              }
              if (*(short *)(lVar25 + 0x32) == 0) {
                iVar7 = *(int *)(lVar25 + 0x60);
                if (iVar7 != -1) {
  LAB_001013ac:
                  while( true ) {
                    do {
                      uVar15 = (std::uint64_t)iVar7;
                      uVar23 = (*(long *)(param_12 + 8) - *(long *)param_12 >> 2) *
                               -0x5555555555555555;
                      if ((uVar23 < uVar15 || uVar23 - uVar15 == 0) ||
                         (*(char *)(*(long *)param_12 + uVar15 * 0xc + 8) == '\0')) {
                        lVar24 = 0;
                      }
                      else {
                        lVar24 = *(long *)(param_12 + 0x40) + uVar15 * 0x74;
                      }
                      iVar7 = *(int *)(lVar24 + 0x5c);
                      while (iVar7 != -1) {
                        uVar15 = (std::uint64_t)iVar7;
                        uVar23 = (*(long *)(param_14 + 8) - *(long *)param_14 >> 2) *
                                 -0x5555555555555555;
                        if ((uVar23 < uVar15 || uVar23 - uVar15 == 0) ||
                           (*(char *)(*(long *)param_14 + uVar15 * 0xc + 8) == '\0')) {
                          lVar28 = 0;
                        }
                        else {
                          lVar28 = *(long *)(param_14 + 0x40) + uVar15 * 0x48;
                        }
                        iVar7 = *(int *)(lVar28 + 0x2c);
                        while (iVar7 != -1) {
                          uVar15 = (std::uint64_t)iVar7;
                          uVar23 = (*(long *)(param_15 + 8) - *(long *)param_15 >> 2) *
                                   -0x5555555555555555;
                          if ((uVar23 < uVar15 || uVar23 - uVar15 == 0) ||
                             (*(char *)(*(long *)param_15 + uVar15 * 0xc + 8) == '\0')) {
                            psVar30 = (sblob *)0x0;
                          }
                          else {
                            psVar30 = (sblob *)(*(long *)(param_15 + 0x40) + uVar15 * 0x15c);
                          }
                          iVar7 = drs_sg_blobs_reject_sol(param_1,param_3,psVar30);
                          if (iVar7 < 0) goto LAB_00100238;
                          iVar7 = *(int *)(psVar30 + 0x2c);
                        }
                        iVar7 = *(int *)(lVar28 + 0x38);
                      }
                      iVar7 = *(int *)(lVar24 + 0x6c);
                    } while (iVar7 != -1);
                    if (*(short *)(lVar25 + 0x32) != 2) break;
                    do {
                      if (*(int *)(lVar18 + 0x34) == -1) goto LAB_001012f4;
                      lVar18 = *(long *)(param_10 + 0x40) + (long)*(int *)(lVar18 + 0x34) * 0x70;
                      iVar7 = *(int *)(lVar18 + 0x2c);
                    } while (iVar7 == -1);
                  }
  LAB_001012f4:
                  lVar24 = *(long *)param_8;
                }
              }
              else if ((*(short *)(lVar25 + 0x32) == 2) &&
                      (iVar7 = *(int *)(lVar25 + 0x60), iVar7 != -1)) {
                lVar18 = *(long *)(param_10 + 0x40);
                do {
                  lVar28 = (long)iVar7;
                  iVar7 = *(int *)(lVar18 + (long)iVar7 * 0x70 + 0x2c);
                  if (iVar7 != -1) {
                    lVar18 = lVar18 + lVar28 * 0x70;
                    goto LAB_001013ac;
                  }
                  iVar7 = *(int *)(lVar18 + lVar28 * 0x70 + 0x34);
                } while (iVar7 != -1);
                lVar18 = lVar18 + lVar28 * 0x70;
              }
              iVar7 = *(int *)(lVar24 + uVar20 * 0xc + 4);
            } while (iVar7 != -1);
          }
          if (*(int *)(this_00 + 8) < 0x8d) {
            DrsLogger::logging(this_00,0,0x8c,0,1,"</SG_OCR>\n");
          }
        }
        uVar15 = 0;
        goto LAB_00100bdc;
      }
    }
    else {
      *(std::uint64_t *)(psVar34 + 0x10) = 1;
      *(std::uint32_t *)(psVar34 + 0x18) = 0;
      iVar7 = drs_advance(psVar34);
      if (-1 < iVar7) {
        uVar2 = *(std::uint16_t *)(param_5 + 0x20);
        uVar3 = *(std::uint16_t *)(param_5 + 0x22);
        uVar4 = *(std::uint16_t *)(param_5 + 0x24);
        iVar7 = drs_zn_sides_clear_all(param_8,param_9,param_10,param_11,param_12,param_13);
        if (iVar7 < 0) {
          iVar7 = 0x152;
  LAB_00100234:
          errorpath(param_1,0x1aa0,0xc0,iVar7);
        }
        else {
          iVar7 = drs_zn_zone_add(param_1,param_8,0,0,&local_be);
          if (iVar7 < 0) {
            iVar7 = 0x156;
            goto LAB_00100234;
          }
          iVar7 = drs_zn_sides_add_one(param_8,param_9,(std::uint32_t)local_be,0,0,(std::uint32_t)uVar3);
          if (iVar7 < 0) {
  LAB_0010018c:
            iVar7 = 0x157;
            goto LAB_00100234;
          }
          uVar14 = (std::uint32_t)uVar3;
          iVar7 = drs_zn_sides_add_one(param_8,param_9,(std::uint32_t)local_be,(std::uint32_t)uVar2,0,(std::uint32_t)uVar3);
          if (iVar7 < 0) goto LAB_0010018c;
          uVar15 = (std::uint64_t)local_be;
          uVar20 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
          if (uVar20 < uVar15 || uVar20 - uVar15 == 0) {
            psVar33 = (stt_zone *)0x0;
          }
          else if (*(char *)(*(long *)param_8 + uVar15 * 0xc + 8) == '\0') {
            psVar33 = (stt_zone *)0x0;
          }
          else {
            psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar15 * 0x7c);
          }
          *(std::uint32_t *)(psVar33 + 0x68) = 0xffffffff;
          *(std::uint64_t *)(psVar33 + 0x60) = 0xffffffff;
          if (*(short *)(*(long *)(param_3 + 8) + 0x26) != 0) {
            psVar33[0x3d] = (stt_zone)0x2;
          }
          *(int *)(psVar34 + 0x18) = (int)*(short *)(psVar33 + 0xe) - (int)*(short *)(psVar33 + 0xc);
          iVar7 = drs_advance(psVar34);
          if (iVar7 < 0) goto LAB_00100bd8;
          stt_zone::sort_sides(psVar33,param_9);
          if (*(int *)(*(long *)param_3 + 0x4c) == 1) {
            iVar7 = drs_gr_area_black(param_1,*(std::uint8_t **)(param_5 + 0x18),
                                      (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar33,param_9,&iStack_b4,
                                      &local_b8,&iStack_bc);
            if (iVar7 < 0) {
              iVar7 = 0x247;
              goto LAB_00100234;
            }
            iVar7 = local_b8 * 2;
            iVar10 = uVar14 * uVar2;
            puVar35 = *(std::uint8_t **)(param_5 + 0x18);
            puVar31 = *(std::uint8_t **)(param_6 + 0x18);
            uVar20 = (std::uint64_t)uVar4 * (std::uint64_t)uVar2;
            local_e0 = (void *)0x0;
            local_d8 = (void *)0x0;
            local_d0 = 0;
            uVar8 = (std::uint32_t)uVar20;
            pvVar11 = (void *)drs_resize_vec_uchar((vector *)&local_e0,uVar8);
            if (pvVar11 == (void *)0x0) {
              pcVar13 = operator_new(0x20);
              builtin_strncpy(pcVar13,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar13);
              operator_delete(pcVar13);
              uVar15 = 0xffffffff;
            }
            else {
              _memcpy(pvVar11,puVar35,uVar20);
              if (uVar8 != 0 && iVar10 < iVar7) {
                if ((uVar8 < 0x20) || ((puVar35 < puVar31 + uVar20 && (puVar31 < puVar35 + uVar20))))
                {
                  uVar15 = 0;
                }
                else {
                  uVar15 = uVar20 & 0xffffffe0;
                  puVar12 = puVar35 + 0x10;
                  puVar19 = puVar31 + 0x10;
                  uVar23 = uVar15;
                  do {
                    uVar46 = *(std::uint64_t *)(puVar12 + -8);
                    uVar37 = *(std::uint64_t *)(puVar12 + -0x10);
                    uVar64 = *(std::uint64_t *)(puVar12 + 8);
                    uVar55 = *(std::uint64_t *)puVar12;
                    *(std::uint64_t *)(puVar12 + -8) =
                         CONCAT17(~(byte)((std::uint64_t)uVar46 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar46 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar46 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar46 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar46 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar46
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar46 >> 8),~(byte)uVar46)))))));
                    *(std::uint64_t *)(puVar12 + -0x10) =
                         CONCAT17(~(byte)((std::uint64_t)uVar37 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar37 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar37 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar37 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar37 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar37
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar37 >> 8),~(byte)uVar37)))))));
                    *(std::uint64_t *)(puVar12 + 8) =
                         CONCAT17(~(byte)((std::uint64_t)uVar64 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar64 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar64 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar64 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar64 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar64
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar64 >> 8),~(byte)uVar64)))))));
                    *(std::uint64_t *)puVar12 =
                         CONCAT17(~(byte)((std::uint64_t)uVar55 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar55 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar55 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar55 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar55 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar55
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar55 >> 8),~(byte)uVar55)))))));
                    uVar46 = *(std::uint64_t *)(puVar19 + -8);
                    uVar37 = *(std::uint64_t *)(puVar19 + -0x10);
                    uVar64 = *(std::uint64_t *)(puVar19 + 8);
                    uVar55 = *(std::uint64_t *)puVar19;
                    *(std::uint64_t *)(puVar19 + -8) =
                         CONCAT17(~(byte)((std::uint64_t)uVar46 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar46 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar46 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar46 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar46 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar46
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar46 >> 8),~(byte)uVar46)))))));
                    *(std::uint64_t *)(puVar19 + -0x10) =
                         CONCAT17(~(byte)((std::uint64_t)uVar37 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar37 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar37 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar37 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar37 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar37
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar37 >> 8),~(byte)uVar37)))))));
                    *(std::uint64_t *)(puVar19 + 8) =
                         CONCAT17(~(byte)((std::uint64_t)uVar64 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar64 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar64 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar64 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar64 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar64
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar64 >> 8),~(byte)uVar64)))))));
                    *(std::uint64_t *)puVar19 =
                         CONCAT17(~(byte)((std::uint64_t)uVar55 >> 0x38),
                                  CONCAT16(~(byte)((std::uint64_t)uVar55 >> 0x30),
                                           CONCAT15(~(byte)((std::uint64_t)uVar55 >> 0x28),
                                                    CONCAT14(~(byte)((std::uint64_t)uVar55 >> 0x20),
                                                             CONCAT13(~(byte)((std::uint64_t)uVar55 >> 0x18),
                                                                      CONCAT12(~(byte)((std::uint64_t)uVar55
                                                                                      >> 0x10),
                                                                               CONCAT11(~(byte)((std::uint64_t
                                                    )uVar55 >> 8),~(byte)uVar55)))))));
                    puVar12 = puVar12 + 0x20;
                    puVar19 = puVar19 + 0x20;
                    uVar23 = uVar23 - 0x20;
                  } while (uVar23 != 0);
                  if (uVar15 == uVar20) goto LAB_001009f0;
                }
                lVar18 = uVar20 - uVar15;
                pbVar16 = puVar35 + uVar15;
                pbVar21 = puVar31 + uVar15;
                do {
                  *pbVar16 = ~*pbVar16;
                  *pbVar21 = ~*pbVar21;
                  lVar18 = lVar18 + -1;
                  pbVar16 = pbVar16 + 1;
                  pbVar21 = pbVar21 + 1;
                } while (lVar18 != 0);
              }
  LAB_001009f0:
              local_f8 = (void *)0x0;
              local_f0 = (void *)0x0;
              local_e8 = 0;
              puVar12 = (std::uint8_t *)drs_resize_vec_uchar((vector *)&local_f8,uVar8);
              if (puVar12 == (std::uint8_t *)0x0) {
                pcVar13 = operator_new(0x20);
                builtin_strncpy(pcVar13,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar13);
                operator_delete(pcVar13);
                uVar15 = 0xffffffff;
              }
              else {
                _memset(puVar12,0xff,uVar20);
                uVar3 = *(std::uint16_t *)(param_5 + 0x26);
                DrsList::DrsList((DrsList *)&local_150);
                uStack_110 = 0;
                local_118 = 0;
                pvStack_120 = (void *)0x0;
                local_128 = (void *)0x0;
                iVar9 = remove_line_v(param_1,puVar35,(std::uint32_t)uVar2,uVar14,(std::uint32_t)uVar4,uVar2 - 1,
                                      ((std::uint32_t)uVar3 * 0x30) / 300,uVar3 / 0x96,uVar3 / 300,
                                      (int)&local_150,in_stack_fffffffffffffdb0);
                if (iVar9 < 0) {
                  pcVar13 = operator_new(0x20);
                  builtin_strncpy(pcVar13,"Cannot allocate memory.",0x18);
                  DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar13);
                  operator_delete(pcVar13);
  LAB_00100ff4:
                  uVar15 = 0xffffffff;
                }
                else {
                  li_tabs_v((DrsListT *)&local_150,0x20,&local_c4,(std::uint16_t *)local_b0);
                  iVar9 = drs_pencline(puVar35,(std::uint32_t)uVar2,uVar14,(std::uint32_t)uVar4,
                                       (std::uint32_t)*(std::uint16_t *)(param_5 + 0x26),puVar12);
                  if (iVar9 < 0) goto LAB_00100ff4;
                  if (uVar8 != 0) {
                    if (uVar8 < 0x20) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = 0;
                      if (((puVar31 + uVar20 <= puVar35 || puVar35 + uVar20 <= puVar31) &&
                          (puVar12 + uVar20 <= puVar35 || puVar35 + uVar20 <= puVar12)) &&
                         (puVar12 + uVar20 <= puVar31 || puVar31 + uVar20 <= puVar12)) {
                        uVar15 = uVar20 & 0xffffffe0;
                        puVar19 = puVar12 + 0x10;
                        puVar22 = puVar35 + 0x10;
                        puVar27 = puVar31 + 0x10;
                        uVar23 = uVar15;
                        do {
                          uVar46 = *(std::uint64_t *)(puVar19 + -8);
                          uVar37 = *(std::uint64_t *)(puVar19 + -0x10);
                          uVar64 = *(std::uint64_t *)(puVar19 + 8);
                          uVar55 = *(std::uint64_t *)puVar19;
                          uVar73 = *(std::uint64_t *)(puVar22 + -8);
                          uVar72 = *(std::uint64_t *)(puVar22 + -0x10);
                          uVar75 = *(std::uint64_t *)(puVar22 + 8);
                          uVar74 = *(std::uint64_t *)puVar22;
                          bVar36 = (byte)uVar72 & (byte)uVar37;
                          bVar38 = (byte)((std::uint64_t)uVar72 >> 8) & (byte)((std::uint64_t)uVar37 >> 8);
                          bVar39 = (byte)((std::uint64_t)uVar72 >> 0x10) & (byte)((std::uint64_t)uVar37 >> 0x10);
                          bVar40 = (byte)((std::uint64_t)uVar72 >> 0x18) & (byte)((std::uint64_t)uVar37 >> 0x18);
                          bVar41 = (byte)((std::uint64_t)uVar72 >> 0x20) & (byte)((std::uint64_t)uVar37 >> 0x20);
                          bVar42 = (byte)((std::uint64_t)uVar72 >> 0x28) & (byte)((std::uint64_t)uVar37 >> 0x28);
                          bVar43 = (byte)((std::uint64_t)uVar72 >> 0x30) & (byte)((std::uint64_t)uVar37 >> 0x30);
                          bVar44 = (byte)((std::uint64_t)uVar72 >> 0x38) & (byte)((std::uint64_t)uVar37 >> 0x38);
                          bVar45 = (byte)uVar73 & (byte)uVar46;
                          bVar47 = (byte)((std::uint64_t)uVar73 >> 8) & (byte)((std::uint64_t)uVar46 >> 8);
                          bVar48 = (byte)((std::uint64_t)uVar73 >> 0x10) & (byte)((std::uint64_t)uVar46 >> 0x10);
                          bVar49 = (byte)((std::uint64_t)uVar73 >> 0x18) & (byte)((std::uint64_t)uVar46 >> 0x18);
                          bVar50 = (byte)((std::uint64_t)uVar73 >> 0x20) & (byte)((std::uint64_t)uVar46 >> 0x20);
                          bVar51 = (byte)((std::uint64_t)uVar73 >> 0x28) & (byte)((std::uint64_t)uVar46 >> 0x28);
                          bVar52 = (byte)((std::uint64_t)uVar73 >> 0x30) & (byte)((std::uint64_t)uVar46 >> 0x30);
                          bVar53 = (byte)((std::uint64_t)uVar73 >> 0x38) & (byte)((std::uint64_t)uVar46 >> 0x38);
                          bVar54 = (byte)uVar74 & (byte)uVar55;
                          bVar56 = (byte)((std::uint64_t)uVar74 >> 8) & (byte)((std::uint64_t)uVar55 >> 8);
                          bVar57 = (byte)((std::uint64_t)uVar74 >> 0x10) & (byte)((std::uint64_t)uVar55 >> 0x10);
                          bVar58 = (byte)((std::uint64_t)uVar74 >> 0x18) & (byte)((std::uint64_t)uVar55 >> 0x18);
                          bVar59 = (byte)((std::uint64_t)uVar74 >> 0x20) & (byte)((std::uint64_t)uVar55 >> 0x20);
                          bVar60 = (byte)((std::uint64_t)uVar74 >> 0x28) & (byte)((std::uint64_t)uVar55 >> 0x28);
                          bVar61 = (byte)((std::uint64_t)uVar74 >> 0x30) & (byte)((std::uint64_t)uVar55 >> 0x30);
                          bVar62 = (byte)((std::uint64_t)uVar74 >> 0x38) & (byte)((std::uint64_t)uVar55 >> 0x38);
                          bVar63 = (byte)uVar75 & (byte)uVar64;
                          bVar65 = (byte)((std::uint64_t)uVar75 >> 8) & (byte)((std::uint64_t)uVar64 >> 8);
                          bVar66 = (byte)((std::uint64_t)uVar75 >> 0x10) & (byte)((std::uint64_t)uVar64 >> 0x10);
                          bVar67 = (byte)((std::uint64_t)uVar75 >> 0x18) & (byte)((std::uint64_t)uVar64 >> 0x18);
                          bVar68 = (byte)((std::uint64_t)uVar75 >> 0x20) & (byte)((std::uint64_t)uVar64 >> 0x20);
                          bVar69 = (byte)((std::uint64_t)uVar75 >> 0x28) & (byte)((std::uint64_t)uVar64 >> 0x28);
                          bVar70 = (byte)((std::uint64_t)uVar75 >> 0x30) & (byte)((std::uint64_t)uVar64 >> 0x30);
                          bVar71 = (byte)((std::uint64_t)uVar75 >> 0x38) & (byte)((std::uint64_t)uVar64 >> 0x38);
                          *(std::uint64_t *)(puVar22 + -8) =
                               CONCAT17(bVar53,CONCAT16(bVar52,CONCAT15(bVar51,CONCAT14(bVar50,
                                                    CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,
                                                    bVar45)))))));
                          *(std::uint64_t *)(puVar22 + -0x10) =
                               CONCAT17(bVar44,CONCAT16(bVar43,CONCAT15(bVar42,CONCAT14(bVar41,
                                                    CONCAT13(bVar40,CONCAT12(bVar39,CONCAT11(bVar38,
                                                    bVar36)))))));
                          *(std::uint64_t *)(puVar22 + 8) =
                               CONCAT17(bVar71,CONCAT16(bVar70,CONCAT15(bVar69,CONCAT14(bVar68,
                                                    CONCAT13(bVar67,CONCAT12(bVar66,CONCAT11(bVar65,
                                                    bVar63)))))));
                          *(std::uint64_t *)puVar22 =
                               CONCAT17(bVar62,CONCAT16(bVar61,CONCAT15(bVar60,CONCAT14(bVar59,
                                                    CONCAT13(bVar58,CONCAT12(bVar57,CONCAT11(bVar56,
                                                    bVar54)))))));
                          uVar46 = *(std::uint64_t *)(puVar27 + -8);
                          uVar37 = *(std::uint64_t *)(puVar27 + -0x10);
                          uVar64 = *(std::uint64_t *)(puVar27 + 8);
                          uVar55 = *(std::uint64_t *)puVar27;
                          *(std::uint64_t *)(puVar27 + -8) =
                               CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar53,
                                        CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar52,
                                                 CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar51,
                                                          CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                   bVar50,CONCAT13((byte)((std::uint64_t)
                                                    uVar46 >> 0x18) & bVar49,
                                                    CONCAT12((byte)((std::uint64_t)uVar46 >> 0x10) & bVar48,
                                                             CONCAT11((byte)((std::uint64_t)uVar46 >> 8) &
                                                                      bVar47,(byte)uVar46 & bVar45))))
                                                    )));
                          *(std::uint64_t *)(puVar27 + -0x10) =
                               CONCAT17((byte)((std::uint64_t)uVar37 >> 0x38) & bVar44,
                                        CONCAT16((byte)((std::uint64_t)uVar37 >> 0x30) & bVar43,
                                                 CONCAT15((byte)((std::uint64_t)uVar37 >> 0x28) & bVar42,
                                                          CONCAT14((byte)((std::uint64_t)uVar37 >> 0x20) &
                                                                   bVar41,CONCAT13((byte)((std::uint64_t)
                                                    uVar37 >> 0x18) & bVar40,
                                                    CONCAT12((byte)((std::uint64_t)uVar37 >> 0x10) & bVar39,
                                                             CONCAT11((byte)((std::uint64_t)uVar37 >> 8) &
                                                                      bVar38,(byte)uVar37 & bVar36))))
                                                    )));
                          *(std::uint64_t *)(puVar27 + 8) =
                               CONCAT17((byte)((std::uint64_t)uVar64 >> 0x38) & bVar71,
                                        CONCAT16((byte)((std::uint64_t)uVar64 >> 0x30) & bVar70,
                                                 CONCAT15((byte)((std::uint64_t)uVar64 >> 0x28) & bVar69,
                                                          CONCAT14((byte)((std::uint64_t)uVar64 >> 0x20) &
                                                                   bVar68,CONCAT13((byte)((std::uint64_t)
                                                    uVar64 >> 0x18) & bVar67,
                                                    CONCAT12((byte)((std::uint64_t)uVar64 >> 0x10) & bVar66,
                                                             CONCAT11((byte)((std::uint64_t)uVar64 >> 8) &
                                                                      bVar65,(byte)uVar64 & bVar63))))
                                                    )));
                          *(std::uint64_t *)puVar27 =
                               CONCAT17((byte)((std::uint64_t)uVar55 >> 0x38) & bVar62,
                                        CONCAT16((byte)((std::uint64_t)uVar55 >> 0x30) & bVar61,
                                                 CONCAT15((byte)((std::uint64_t)uVar55 >> 0x28) & bVar60,
                                                          CONCAT14((byte)((std::uint64_t)uVar55 >> 0x20) &
                                                                   bVar59,CONCAT13((byte)((std::uint64_t)
                                                    uVar55 >> 0x18) & bVar58,
                                                    CONCAT12((byte)((std::uint64_t)uVar55 >> 0x10) & bVar57,
                                                             CONCAT11((byte)((std::uint64_t)uVar55 >> 8) &
                                                                      bVar56,(byte)uVar55 & bVar54))))
                                                    )));
                          puVar19 = puVar19 + 0x20;
                          puVar22 = puVar22 + 0x20;
                          puVar27 = puVar27 + 0x20;
                          uVar23 = uVar23 - 0x20;
                        } while (uVar23 != 0);
                        if (uVar15 == uVar20) goto LAB_00100b18;
                      }
                    }
                    lVar18 = uVar20 - uVar15;
                    pbVar16 = puVar12 + uVar15;
                    pbVar21 = puVar31 + uVar15;
                    pbVar26 = puVar35 + uVar15;
                    do {
                      bVar36 = *pbVar16;
                      bVar38 = *pbVar26;
                      *pbVar26 = bVar38 & bVar36;
                      *pbVar21 = *pbVar21 & bVar38 & bVar36;
                      lVar18 = lVar18 + -1;
                      pbVar16 = pbVar16 + 1;
                      pbVar21 = pbVar21 + 1;
                      pbVar26 = pbVar26 + 1;
                    } while (lVar18 != 0);
                  }
  LAB_00100b18:
                  if (uVar8 != 0 && iVar10 < iVar7) {
                    if ((uVar8 < 0x20) ||
                       ((puVar35 < puVar31 + uVar20 && (puVar31 < puVar35 + uVar20)))) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = uVar20 & 0xffffffe0;
                      puVar19 = puVar35 + 0x10;
                      puVar22 = puVar31 + 0x10;
                      uVar23 = uVar15;
                      do {
                        uVar46 = *(std::uint64_t *)(puVar19 + -8);
                        uVar37 = *(std::uint64_t *)(puVar19 + -0x10);
                        uVar64 = *(std::uint64_t *)(puVar19 + 8);
                        uVar55 = *(std::uint64_t *)puVar19;
                        *(std::uint64_t *)(puVar19 + -8) =
                             CONCAT17(~(byte)((std::uint64_t)uVar46 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar46 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar46 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar46 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar46 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar46 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar46 >> 8),~(byte)uVar46
                                                            )))))));
                        *(std::uint64_t *)(puVar19 + -0x10) =
                             CONCAT17(~(byte)((std::uint64_t)uVar37 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar37 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar37 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar37 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar37 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar37 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar37 >> 8),~(byte)uVar37
                                                            )))))));
                        *(std::uint64_t *)(puVar19 + 8) =
                             CONCAT17(~(byte)((std::uint64_t)uVar64 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar64 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar64 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar64 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar64 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar64 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar64 >> 8),~(byte)uVar64
                                                            )))))));
                        *(std::uint64_t *)puVar19 =
                             CONCAT17(~(byte)((std::uint64_t)uVar55 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar55 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar55 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar55 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar55 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar55 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar55 >> 8),~(byte)uVar55
                                                            )))))));
                        uVar46 = *(std::uint64_t *)(puVar22 + -8);
                        uVar37 = *(std::uint64_t *)(puVar22 + -0x10);
                        uVar64 = *(std::uint64_t *)(puVar22 + 8);
                        uVar55 = *(std::uint64_t *)puVar22;
                        *(std::uint64_t *)(puVar22 + -8) =
                             CONCAT17(~(byte)((std::uint64_t)uVar46 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar46 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar46 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar46 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar46 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar46 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar46 >> 8),~(byte)uVar46
                                                            )))))));
                        *(std::uint64_t *)(puVar22 + -0x10) =
                             CONCAT17(~(byte)((std::uint64_t)uVar37 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar37 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar37 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar37 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar37 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar37 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar37 >> 8),~(byte)uVar37
                                                            )))))));
                        *(std::uint64_t *)(puVar22 + 8) =
                             CONCAT17(~(byte)((std::uint64_t)uVar64 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar64 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar64 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar64 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar64 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar64 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar64 >> 8),~(byte)uVar64
                                                            )))))));
                        *(std::uint64_t *)puVar22 =
                             CONCAT17(~(byte)((std::uint64_t)uVar55 >> 0x38),
                                      CONCAT16(~(byte)((std::uint64_t)uVar55 >> 0x30),
                                               CONCAT15(~(byte)((std::uint64_t)uVar55 >> 0x28),
                                                        CONCAT14(~(byte)((std::uint64_t)uVar55 >> 0x20),
                                                                 CONCAT13(~(byte)((std::uint64_t)uVar55 >>
                                                                                 0x18),
                                                                          CONCAT12(~(byte)((std::uint64_t)
                                                    uVar55 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar55 >> 8),~(byte)uVar55
                                                            )))))));
                        puVar19 = puVar19 + 0x20;
                        puVar22 = puVar22 + 0x20;
                        uVar23 = uVar23 - 0x20;
                      } while (uVar23 != 0);
                      if (uVar15 == uVar20) goto LAB_00100b6c;
                    }
                    lVar18 = uVar20 - uVar15;
                    pbVar16 = puVar35 + uVar15;
                    pbVar21 = puVar31 + uVar15;
                    do {
                      *pbVar16 = ~*pbVar16;
                      *pbVar21 = ~*pbVar21;
                      lVar18 = lVar18 + -1;
                      pbVar16 = pbVar16 + 1;
                      pbVar21 = pbVar21 + 1;
                    } while (lVar18 != 0);
                  }
  LAB_00100b6c:
                  DrsList::DrsList((DrsList *)&local_1a8);
                  pvStack_178 = (void *)0x0;
                  local_180 = (void *)0x0;
                  uStack_168 = 0;
                  uStack_170 = 0;
                  uVar15 = drs_zn_blocks_oneline
                                     (param_1,param_3,(std::uint32_t)(iVar10 < iVar7),param_5,param_6,psVar33,
                                      param_9,param_12,(DrsListT *)&local_1a8);
                  if ((int)uVar15 == 0) {
                    if (((**(short **)(param_3 + 8) == 0) && ((*(short **)(param_3 + 8))[1] == 0)) &&
                       ((psVar33[0x3e] == (stt_zone)0x0 &&
                        (iVar7 = drs_sg_add_underline
                                           (param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),
                                            (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar33,param_10,
                                            param_12,param_13), iVar7 < 0)))) {
                      errorpath(param_1,0x1aa0,0xc0,0xb2);
  LAB_001012d0:
                      uVar15 = 0xffffffff;
                    }
                    else {
                      uVar15 = drs_recognize_zone(param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),
                                                  *(std::uint8_t **)(param_6 + 0x18),puVar12,
                                                  (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar33,param_9,
                                                  param_10,param_12,(DrsListT *)&local_1a8,param_15);
                      if ((int)uVar15 == 0) {
                        _memcpy(*(void **)(param_5 + 0x18),pvVar11,uVar20);
                        pvVar11 = local_e0;
                        local_d8 = (void *)0x0;
                        local_d0 = 0;
                        local_e0 = (void *)0x0;
                        if (pvVar11 != (void *)0x0) {
                          operator_delete(pvVar11);
                        }
                        pvVar11 = local_f8;
                        local_f0 = (void *)0x0;
                        local_e8 = 0;
                        local_f8 = (void *)0x0;
                        if (pvVar11 != (void *)0x0) {
                          operator_delete(pvVar11);
                        }
                        iVar7 = drs_sg_words(param_1,param_3,psVar33,param_10,param_12,param_14,
                                             param_15);
                        if (iVar7 < 0) {
                          errorpath(param_1,0x1aa0,0xc0,2);
                          goto LAB_001012d0;
                        }
                        drs_sg_blobs_pentabs(param_15,local_c4,(std::uint16_t *)local_b0);
                        uVar15 = 0;
                      }
                      else if ((int)uVar15 < 0) {
                        errorpath(param_1,0x1aa0,0xc0,1);
                      }
                    }
                  }
                  if (local_180 != (void *)0x0) {
                    pvStack_178 = local_180;
                    operator_delete(local_180);
                  }
                  if ((void *)CONCAT44(uStack_1a4,local_1a8) != (void *)0x0) {
                    operator_delete((void *)CONCAT44(uStack_1a4,local_1a8));
                  }
                }
                if (local_128 != (void *)0x0) {
                  pvStack_120 = local_128;
                  operator_delete(local_128);
                }
                if (local_150 != (std::uint8_t *)0x0) {
                  local_148 = local_150;
                  operator_delete(local_150);
                }
              }
              if (local_f8 != (void *)0x0) {
                local_f0 = local_f8;
                operator_delete(local_f8);
              }
            }
            if (local_e0 != (void *)0x0) {
              local_d8 = local_e0;
              operator_delete(local_e0);
            }
            goto LAB_00100bdc;
          }
          if (*(short *)(param_4 + 0x10) == 1) {
            uVar15 = (std::uint64_t)*(int *)(param_8 + 0x1c);
            uVar20 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
            if (uVar20 < uVar15 || uVar20 - uVar15 == 0) {
              psVar33 = (stt_zone *)0x0;
            }
            else if (*(char *)(*(long *)param_8 + uVar15 * 0xc + 8) == '\0') {
              psVar33 = (stt_zone *)0x0;
            }
            else {
              psVar33 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar15 * 0x7c);
            }
            iVar7 = drs_tuv_chars(param_1,param_3,*(std::uint8_t **)param_4,(std::uint32_t)*(std::uint16_t *)(param_4 + 8),
                                  (std::uint32_t)*(std::uint16_t *)(param_4 + 10),(std::uint32_t)*(std::uint16_t *)(param_4 + 0xc),
                                  psVar33,param_10,param_12,param_15);
            if (-1 < iVar7) {
              lVar18 = *(long *)param_3;
              *(std::uint32_t *)(lVar18 + 0x3c) = 0;
              *(std::uint32_t *)(lVar18 + 0x40) = 0;
              iVar7 = drs_sg_words(param_1,param_3,psVar33,param_10,param_12,param_14,param_15);
              uVar15 = 0;
              if (-1 < iVar7) goto LAB_00100bdc;
              iVar7 = 2;
              goto LAB_00100234;
            }
          }
        }
  LAB_00100238:
        uVar15 = 0xffffffff;
        goto LAB_00100bdc;
      }
    }
  LAB_00100bd8:
    uVar15 = 1;
  LAB_00100bdc:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return uVar15;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_log_bbox() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:225639-225936 @ 001016f0
  // original_name: drs_sg_log_bbox
  #if 0
  void drs_sg_log_bbox(stt_param *param_1,DrsError *param_2,std::uint8_t *param_3,int param_4,
                      DrsListT *param_5,DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,
                      DrsListT *param_9)

  {
    ostream *this;
    int iVar1;
    long *plVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    int iVar6;
    long lVar7;
    short *psVar8;
    std::uint64_t uVar9;
    short *psVar10;
    short *psVar11;
    short *local_b0;
    
    plVar2 = (long *)(std::uint64_t)(std::uint32_t)param_4;
    this = (ostream *)(param_1 + 0x18);
    std::__put_character_sequence<char,std::char_traits<char>>
              (this,"<SG_LOG_BBOX Description=\"Logging drs_sg_log_bbbox()\">\n",0x37);
    iVar6 = *(int *)((long)plVar2 + 0x1c);
    do {
      if (iVar6 == -1) {
        std::__put_character_sequence<char,std::char_traits<char>>(this,"</SG_LOG_BBOX>\n",0xf);
        DrsLogger::flushSS((DrsLogger *)param_1,0,0x8c,0);
        return;
      }
      uVar5 = (std::uint64_t)iVar6;
      uVar4 = (plVar2[1] - *plVar2 >> 2) * -0x5555555555555555;
      if ((uVar4 < uVar5 || uVar4 - uVar5 == 0) || (*(char *)(*plVar2 + uVar5 * 0xc + 8) == '\0')) {
        lVar7 = 0;
      }
      else {
        lVar7 = plVar2[8] + uVar5 * 0x7c;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(this,"<ZONE ID=\"",10);
      std::ostream::operator<<(this,iVar6);
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Type=\"",8);
      std::ostream::operator<<(this,*(short *)(lVar7 + 0x32));
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
      lVar3 = *(long *)this;
      *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
      *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
      std::ostream::operator<<(this,*(short *)(lVar7 + 8));
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
      lVar3 = *(long *)this;
      *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
      *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
      std::ostream::operator<<(this,*(short *)(lVar7 + 10));
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
      lVar3 = *(long *)this;
      *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
      *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
      std::ostream::operator<<(this,*(short *)(lVar7 + 0xc));
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
      lVar3 = *(long *)this;
      *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
      *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
      std::ostream::operator<<(this,*(short *)(lVar7 + 0xe));
      std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
      if (*(short *)(lVar7 + 0x32) == 0) {
        iVar6 = *(int *)(lVar7 + 0x60);
        if (iVar6 != -1) {
  LAB_00101b6c:
          while( true ) {
            do {
              uVar9 = (std::uint64_t)iVar6;
              uVar4 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
              if ((uVar4 < uVar9 || uVar4 - uVar9 == 0) ||
                 (*(char *)(*(long *)param_6 + uVar9 * 0xc + 8) == '\0')) {
                psVar8 = (short *)0x0;
              }
              else {
                psVar8 = (short *)(*(long *)(param_6 + 0x40) + uVar9 * 0x74);
              }
              std::__put_character_sequence<char,std::char_traits<char>>(this,"<LINE ID=\"",10);
              std::ostream::operator<<(this,iVar6);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,*psVar8);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,psVar8[1]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,psVar8[2]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,psVar8[3]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
              iVar6 = *(int *)(psVar8 + 0x2e);
              while (iVar6 != -1) {
                uVar9 = (std::uint64_t)iVar6;
                uVar4 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
                if ((uVar4 < uVar9 || uVar4 - uVar9 == 0) ||
                   (*(char *)(*(long *)param_7 + uVar9 * 0xc + 8) == '\0')) {
                  psVar10 = (short *)0x0;
                }
                else {
                  psVar10 = (short *)(*(long *)(param_7 + 0x40) + uVar9 * 0x48);
                }
                std::__put_character_sequence<char,std::char_traits<char>>(this,"<Word ID=\"",10);
                std::ostream::operator<<(this,iVar6);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
                lVar3 = *(long *)this;
                *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                std::ostream::operator<<(this,*psVar10);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
                lVar3 = *(long *)this;
                *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                std::ostream::operator<<(this,psVar10[1]);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
                lVar3 = *(long *)this;
                *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                std::ostream::operator<<(this,psVar10[2]);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
                lVar3 = *(long *)this;
                *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                std::ostream::operator<<(this,psVar10[3]);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
                iVar6 = *(int *)(psVar10 + 0x16);
                while (iVar6 != -1) {
                  uVar9 = (std::uint64_t)iVar6;
                  uVar4 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
                  if ((uVar4 < uVar9 || uVar4 - uVar9 == 0) ||
                     (*(char *)(*(long *)param_8 + uVar9 * 0xc + 8) == '\0')) {
                    psVar11 = (short *)0x0;
                  }
                  else {
                    psVar11 = (short *)(*(long *)(param_8 + 0x40) + uVar9 * 0x15c);
                  }
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"<BLOB ID=\"",10);
                  std::ostream::operator<<(this,iVar6);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
                  lVar3 = *(long *)(param_1 + 0x18);
                  *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                  *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                  std::ostream::operator<<(this,*psVar11);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
                  lVar3 = *(long *)(param_1 + 0x18);
                  *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                  *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                  std::ostream::operator<<(this,psVar11[1]);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
                  lVar3 = *(long *)(param_1 + 0x18);
                  *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                  *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                  std::ostream::operator<<(this,psVar11[2]);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
                  lVar3 = *(long *)(param_1 + 0x18);
                  *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
                  *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
                  std::ostream::operator<<(this,psVar11[3]);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\"\n",2);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"key_pro=\"",9);
                  std::ostream::operator<<(this,*(int *)(psVar11 + 8));
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\" alt=\"",7);
                  std::ostream::operator<<(this,psVar11[10]);
                  std::__put_character_sequence<char,std::char_traits<char>>
                            (this,"\" from_rnn=\"",0xc);
                  std::ostream::operator<<(this,(std::uint32_t)*(byte *)(psVar11 + 0xac));
                  std::__put_character_sequence<char,std::char_traits<char>>
                            (this,"\" from_separ=\"",0xe);
                  std::ostream::operator<<(this,(std::uint32_t)*(byte *)((long)psVar11 + 0x1d));
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"\">",2);
                  DrsLogger::logUnicode((std::uint16_t *)param_1);
                  std::__put_character_sequence<char,std::char_traits<char>>(this,"</BLOB>\n",8);
                  if (param_2 != (DrsError *)0x0) {
                    DrsLogger::printBitmap
                              ((DrsLogger *)param_1,(std::uint8_t *)param_2,(int)*psVar11,(int)psVar11[1],
                               (int)psVar11[2],(int)psVar11[3],(int)param_3);
                  }
                  iVar6 = *(int *)(psVar11 + 0x16);
                }
                iVar6 = *(int *)(psVar10 + 0x1c);
                std::__put_character_sequence<char,std::char_traits<char>>(this,"</WORD>\n",8);
              }
              iVar6 = *(int *)(psVar8 + 0x36);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"</LINE>\n",8);
            } while (iVar6 != -1);
            if (*(short *)(lVar7 + 0x32) != 2) break;
            do {
              iVar6 = *(int *)(local_b0 + 0x1a);
              uVar4 = (std::uint64_t)iVar6;
              if (iVar6 == -1) goto LAB_00101ad8;
              uVar9 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
              if ((uVar9 < uVar4 || uVar9 - uVar4 == 0) ||
                 (*(char *)(*(long *)param_5 + uVar4 * 0xc + 8) == '\0')) {
                local_b0 = (short *)0x0;
              }
              else {
                local_b0 = (short *)(*(long *)(param_5 + 0x40) + uVar4 * 0x70);
              }
              std::__put_character_sequence<char,std::char_traits<char>>(this,"</CELL>\n",8);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"<CELL ID=\"",10);
              std::ostream::operator<<(this,iVar6);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,*local_b0);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,local_b0[1]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,local_b0[2]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
              lVar3 = *(long *)this;
              *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
              *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
              std::ostream::operator<<(this,local_b0[3]);
              std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
              iVar6 = *(int *)(local_b0 + 0x16);
            } while (iVar6 == -1);
          }
        }
  LAB_00101768:
        iVar6 = *(int *)(*plVar2 + uVar5 * 0xc + 4);
      }
      else {
        if (*(short *)(lVar7 + 0x32) != 2) goto LAB_00101768;
        iVar6 = *(int *)(lVar7 + 0x60);
        if (iVar6 == -1) {
          iVar6 = *(int *)(*plVar2 + uVar5 * 0xc + 4);
  LAB_00101b28:
          std::__put_character_sequence<char,std::char_traits<char>>(this,"</CELL>\n",8);
        }
        else {
          do {
            uVar9 = (std::uint64_t)iVar6;
            uVar4 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
            if ((uVar4 < uVar9 || uVar4 - uVar9 == 0) ||
               (*(char *)(*(long *)param_5 + uVar9 * 0xc + 8) == '\0')) {
              local_b0 = (short *)0x0;
              iVar1 = *(int *)(lVar7 + 0x60);
            }
            else {
              local_b0 = (short *)(*(long *)(param_5 + 0x40) + uVar9 * 0x70);
              iVar1 = *(int *)(lVar7 + 0x60);
            }
            if (iVar6 != iVar1) {
              std::__put_character_sequence<char,std::char_traits<char>>(this,"</CELL>\n",8);
            }
            std::__put_character_sequence<char,std::char_traits<char>>(this,"<CELL ID=\"",10);
            std::ostream::operator<<(this,iVar6);
            std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X0=\"",6);
            lVar3 = *(long *)this;
            *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
            *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
            std::ostream::operator<<(this,*local_b0);
            std::__put_character_sequence<char,std::char_traits<char>>(this,"\" X1=\"",6);
            lVar3 = *(long *)this;
            *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
            *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
            std::ostream::operator<<(this,local_b0[1]);
            std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y0=\"",6);
            lVar3 = *(long *)this;
            *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
            *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
            std::ostream::operator<<(this,local_b0[2]);
            std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Y1=\"",6);
            lVar3 = *(long *)this;
            *(std::uint32_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0xa8) = 0x30;
            *(std::uint64_t *)(param_1 + *(long *)(lVar3 + -0x18) + 0x30) = 4;
            std::ostream::operator<<(this,local_b0[3]);
            std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
            iVar6 = *(int *)(local_b0 + 0x16);
            if (iVar6 != -1) goto LAB_00101b6c;
            iVar6 = *(int *)(local_b0 + 0x1a);
          } while (iVar6 != -1);
  LAB_00101ad8:
          iVar6 = *(int *)(*plVar2 + uVar5 * 0xc + 4);
          if (*(short *)(lVar7 + 0x32) == 2) goto LAB_00101b28;
        }
      }
      std::__put_character_sequence<char,std::char_traits<char>>(this,"</ZONE>\n",8);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void drs_sg_ocr_zone_score() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:225946-226075 @ 00102274
  // original_name: drs_sg_ocr_zone_score
  #if 0
  void drs_sg_ocr_zone_score
                 (stt_param *param_1,DrsError *param_2,DrsListT *param_3,int param_4,DrsListT *param_5
                 ,DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,int *param_9,int *param_10)

  {
    dword dVar1;
    short sVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint32_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    long lVar9;
    long lVar10;
    long lVar11;
    long local_d8;
    long local_c8;
    byte local_a9;
    std::uint16_t auStack_a8 [32];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_9 = 0;
    *param_10 = 0;
    uVar7 = (std::uint64_t)param_4;
    uVar8 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if ((uVar8 < uVar7 || uVar8 - uVar7 == 0) ||
       (*(char *)(*(long *)param_3 + uVar7 * 0xc + 8) == '\0')) {
      lVar11 = 0;
      sVar2 = segment_command_00000020.segname._10_2_;
    }
    else {
      lVar11 = *(long *)(param_3 + 0x40) + uVar7 * 0x7c;
      sVar2 = *(short *)(lVar11 + 0x32);
    }
    if (sVar2 == 0) {
      iVar3 = *(int *)(lVar11 + 0x60);
      if (iVar3 != -1) {
  LAB_00102384:
        do {
          do {
            uVar7 = (std::uint64_t)iVar3;
            uVar8 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
            if ((uVar8 < uVar7 || uVar8 - uVar7 == 0) ||
               (*(char *)(*(long *)param_6 + uVar7 * 0xc + 8) == '\0')) {
              local_c8 = 0;
              dVar1 = segment_command_00000020.initprot;
            }
            else {
              local_c8 = *(long *)(param_6 + 0x40) + uVar7 * 0x74;
              dVar1 = *(dword *)(local_c8 + 0x5c);
            }
            while (dVar1 != 0xffffffff) {
              uVar7 = (std::uint64_t)(int)dVar1;
              uVar8 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
              if ((uVar8 < uVar7 || uVar8 - uVar7 == 0) ||
                 (*(char *)(*(long *)param_7 + uVar7 * 0xc + 8) == '\0')) {
                lVar10 = 0;
              }
              else {
                lVar10 = *(long *)(param_7 + 0x40) + uVar7 * 0x48;
              }
              iVar4 = *(int *)(lVar10 + 0x2c);
              while (iVar4 != -1) {
                uVar8 = (std::uint64_t)iVar4;
                uVar7 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
                if ((uVar7 < uVar8 || uVar7 - uVar8 == 0) ||
                   (*(char *)(*(long *)param_8 + uVar8 * 0xc + 8) == '\0')) {
                  lVar9 = 0;
                }
                else {
                  lVar9 = *(long *)(param_8 + 0x40) + uVar8 * 0x15c;
                }
                iVar3 = drs_sg_read_nbr_alternatives
                                  (param_2,*(stt_al **)(*(long *)param_1 + 0x18),param_8,(std::uint16_t)iVar4
                                  );
                if (iVar3 < 0) {
  LAB_00102548:
                  uVar5 = 0xffffffff;
                  goto LAB_0010254c;
                }
                if (iVar3 == 0) {
                  uVar6 = 0xff;
                  local_a9 = 0xff;
                }
                else {
                  iVar4 = drs_sg_read_alternative
                                    (param_2,*(stt_al **)(*(long *)param_1 + 0x18),param_8,
                                     (std::uint16_t)iVar4,0,auStack_a8,&local_a9);
                  if (iVar4 < 0) goto LAB_00102548;
                  uVar6 = (std::uint32_t)local_a9;
                }
                *param_9 = *param_9 + 1;
                *param_10 = *param_10 + uVar6;
                iVar4 = *(int *)(lVar9 + 0x2c);
              }
              dVar1 = *(dword *)(lVar10 + 0x38);
            }
            iVar3 = *(int *)(local_c8 + 0x6c);
          } while (iVar3 != -1);
          if (*(short *)(lVar11 + 0x32) != 2) break;
          do {
            if (*(int *)(local_d8 + 0x34) == -1) goto LAB_00102364;
            local_d8 = *(long *)(param_5 + 0x40) + (long)*(int *)(local_d8 + 0x34) * 0x70;
            iVar3 = *(int *)(local_d8 + 0x2c);
          } while (iVar3 == -1);
        } while( true );
      }
    }
    else if ((sVar2 == 2) && (iVar4 = *(int *)(lVar11 + 0x60), iVar4 != -1)) {
      lVar10 = *(long *)(param_5 + 0x40);
      do {
        iVar3 = *(int *)(lVar10 + (long)iVar4 * 0x70 + 0x2c);
        if (iVar3 != -1) {
          local_d8 = lVar10 + (long)iVar4 * 0x70;
          goto LAB_00102384;
        }
        iVar4 = *(int *)(lVar10 + (long)iVar4 * 0x70 + 0x34);
      } while (iVar4 != -1);
    }
  LAB_00102364:
    uVar5 = 0;
  LAB_0010254c:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_68) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_ocr_zone_clear() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226085-226205 @ 00102588
  // original_name: drs_sg_ocr_zone_clear
  #if 0
  std::uint64_t
  drs_sg_ocr_zone_clear
            (stt_param *param_1,DrsError *param_2,DrsListT *param_3,int param_4,DrsListT *param_5,
            DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,DrsListT *param_9)

  {
    int iVar1;
    int iVar2;
    short sVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    int iVar6;
    long lVar7;
    int iVar8;
    long lVar9;
    long lVar10;
    long local_78;
    
    uVar4 = (std::uint64_t)param_4;
    uVar5 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if ((uVar5 < uVar4 || uVar5 - uVar4 == 0) ||
       (*(char *)(*(long *)param_3 + uVar4 * 0xc + 8) == '\0')) {
      lVar10 = 0;
      sVar3 = segment_command_00000020.segname._10_2_;
    }
    else {
      lVar10 = *(long *)(param_3 + 0x40) + uVar4 * 0x7c;
      sVar3 = *(short *)(lVar10 + 0x32);
    }
    if (sVar3 == 0) {
      iVar8 = *(int *)(lVar10 + 0x60);
      if (iVar8 != -1) {
  LAB_00102728:
        while( true ) {
          do {
            uVar5 = (std::uint64_t)iVar8;
            uVar4 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
            if ((uVar4 < uVar5 || uVar4 - uVar5 == 0) ||
               (*(char *)(*(long *)param_7 + uVar5 * 0xc + 8) == '\0')) {
              lVar9 = 0;
            }
            else {
              lVar9 = *(long *)(param_7 + 0x40) + uVar5 * 0x74;
            }
            iVar6 = *(int *)(lVar9 + 0x5c);
            while (iVar6 != -1) {
              uVar5 = (std::uint64_t)iVar6;
              uVar4 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
              if ((uVar4 < uVar5 || uVar4 - uVar5 == 0) ||
                 (*(char *)(*(long *)param_8 + uVar5 * 0xc + 8) == '\0')) {
                lVar7 = 0;
                iVar1 = segment_command_00000020.segname._4_4_;
              }
              else {
                lVar7 = *(long *)(param_8 + 0x40) + uVar5 * 0x48;
                iVar1 = *(int *)(lVar7 + 0x2c);
              }
              while (iVar1 != -1) {
                iVar2 = *(int *)(*(long *)(param_9 + 0x40) + (long)iVar1 * 0x15c + 0x2c);
                DrsList::remove((DrsList *)param_9,iVar1);
                iVar1 = iVar2;
              }
              iVar1 = *(int *)(lVar7 + 0x38);
              DrsList::remove((DrsList *)param_8,iVar6);
              iVar6 = iVar1;
            }
            iVar6 = *(int *)(lVar9 + 0x6c);
            DrsList::remove((DrsList *)param_7,iVar8);
            iVar8 = iVar6;
          } while (iVar6 != -1);
          if (*(short *)(lVar10 + 0x32) != 2) break;
          iVar6 = *(int *)(local_78 + 0x34);
          while( true ) {
            if (iVar6 == -1) goto LAB_00102674;
            lVar9 = *(long *)(param_5 + 0x40);
            iVar8 = *(int *)(lVar9 + (long)iVar6 * 0x70 + 0x2c);
            if (iVar8 != -1) break;
            iVar8 = *(int *)(lVar9 + (long)iVar6 * 0x70 + 0x34);
            DrsList::remove((DrsList *)param_5,iVar6);
            iVar6 = iVar8;
          }
          local_78 = lVar9 + (long)iVar6 * 0x70;
        }
      }
    }
    else if (sVar3 == 2) {
      iVar6 = *(int *)(lVar10 + 0x60);
      if (iVar6 == -1) {
        *(std::uint64_t *)(lVar10 + 0x60) = 0xffffffff;
        iVar8 = *(int *)(lVar10 + 0x74);
      }
      else {
        do {
          lVar9 = *(long *)(param_5 + 0x40);
          iVar8 = *(int *)(lVar9 + (long)iVar6 * 0x70 + 0x2c);
          if (iVar8 != -1) {
            local_78 = lVar9 + (long)iVar6 * 0x70;
            goto LAB_00102728;
          }
          iVar8 = *(int *)(lVar9 + (long)iVar6 * 0x70 + 0x34);
          DrsList::remove((DrsList *)param_5,iVar6);
          iVar6 = iVar8;
        } while (iVar8 != -1);
  LAB_00102674:
        *(std::uint64_t *)(lVar10 + 0x60) = 0xffffffff;
        if (*(short *)(lVar10 + 0x32) != 2) {
          return 0;
        }
        iVar8 = *(int *)(lVar10 + 0x74);
      }
      while (iVar8 != -1) {
        iVar6 = *(int *)(*(long *)(param_6 + 0x40) + (long)iVar8 * 0x24 + 0x1c);
        DrsList::remove((DrsList *)param_6,iVar8);
        iVar8 = iVar6;
      }
      *(std::uint32_t *)(lVar10 + 0x74) = 0xffffffff;
      return 0;
    }
    *(std::uint64_t *)(lVar10 + 0x60) = 0xffffffff;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_ocr_clear_bad_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226215-226245 @ 00102894
  // original_name: drs_sg_ocr_clear_bad_zones
  #if 0
  std::uint64_t
  drs_sg_ocr_clear_bad_zones
            (DrsError *param_1,stt_param *param_2,int param_3,DrsListT *param_4,DrsListT *param_5,
            DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,DrsListT *param_9)

  {
    int iVar1;
    std::uint8_t auVar2 [16];
    int local_68;
    int iStack_64;
    
    iVar1 = *(int *)(param_4 + 0x1c);
    do {
      if (iVar1 == -1) {
        return 0;
      }
      if ((*(std::uint16_t *)(*(long *)(param_4 + 0x40) + (long)iVar1 * 0x7c + 0x32) | 2) == 2) {
        auVar2 = drs_sg_ocr_zone_score
                           (param_2,param_1,param_4,iVar1,param_5,param_7,param_8,param_9,&iStack_64,
                            &local_68);
        if (auVar2._0_4_ < 0) {
          return 0xffffffff;
        }
        if (iStack_64 * param_3 < local_68) {
          drs_sg_ocr_zone_clear
                    (auVar2._0_8_,auVar2._8_8_,param_4,iVar1,param_5,param_6,param_7,param_8,param_9);
        }
      }
      iVar1 = *(int *)(*(long *)param_4 + (long)iVar1 * 0xc + 4);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_log_objects() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226255-226266 @ 001029b8
  // original_name: drs_sg_log_objects
  #if 0
  void drs_sg_log_objects(stt_param *param_1,DrsError *param_2,std::uint8_t *param_3,int param_4,
                         DrsListT *param_5,DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,
                         DrsListT *param_9)

  {
    if (((byte)(*(stt_param **)param_2)[0xc] >> 4 & 1) == 0) {
      return;
    }
    drs_sg_log_bbox(*(stt_param **)param_2,(DrsError *)param_3,(std::uint8_t *)(std::uint64_t)(std::uint32_t)param_4,
                    (int)param_5,param_6,param_7,param_8,param_9,param_9);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t flushSS() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226275-226306 @ 001029ec
  // original_name: flushSS
  #if 0
  std::uint64_t  DrsLogger::flushSS(DrsLogger *this,int param_1,int param_2,int param_3)

  {
    string *psVar1;
    std::uint64_t uVar2;
    string local_58;
    std::uint64_t uStack_57;
    char local_41;
    
    if (param_2 < *(int *)(this + 8)) {
      uVar2 = 0;
    }
    else {
      std::stringbuf::str();
      psVar1 = (string *)CONCAT71(uStack_57,local_58);
      if (-1 < local_41) {
        psVar1 = &local_58;
      }
      uVar2 = (**(code **)(*(long *)this + 0x20))(this,param_1,param_2,param_3,psVar1);
      if (local_41 < '\0') {
        operator_delete((void *)CONCAT71(uStack_57,local_58));
      }
    }
    local_41 = '\0';
    local_58 = (string)0x0;
    std::stringbuf::str((stringbuf *)(this + 0x20),&local_58);
    if (local_41 < '\0') {
      operator_delete((void *)CONCAT71(uStack_57,local_58));
    }
    std::ios_base::clear((int)(this + 0x18) + (int)*(std::uint64_t *)(*(long *)(this + 0x18) + -0x18));
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_ocr_zone_segment() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226317-226469 @ 00102af4
  // original_name: drs_sg_ocr_zone_segment
  #if 0
  long drs_sg_ocr_zone_segment
                 (DrsError *param_1,stt_param *param_2,stt_imcolor *param_3,stt_image *param_4,
                 stt_image *param_5,int param_6,DrsListT *param_7,DrsListT *param_8,DrsListT *param_9,
                 DrsListT *param_10,DrsListT *param_11,DrsListT *param_12)

  {
    std::uint32_t uVar1;
    bool bVar2;
    int iVar3;
    long lVar4;
    long *plVar5;
    int iVar6;
    std::uint64_t uVar7;
    long lVar8;
    std::uint32_t *puVar9;
    std::uint64_t uVar10;
    stt_zone *psVar11;
    void *local_b8;
    void *local_b0;
    void *local_90;
    void *pvStack_88;
    std::uint64_t uStack_80;
    std::uint64_t uStack_78;
    
    plVar5 = (long *)(std::uint64_t)(std::uint32_t)param_6;
    uVar7 = (std::uint64_t)(int)param_5;
    uVar10 = (plVar5[1] - *plVar5 >> 2) * -0x5555555555555555;
    if ((uVar10 < uVar7 || uVar10 - uVar7 == 0) || (*(char *)(*plVar5 + uVar7 * 0xc + 8) == '\0')) {
      psVar11 = (stt_zone *)0x0;
    }
    else {
      psVar11 = (stt_zone *)(plVar5[8] + uVar7 * 0x7c);
    }
    *(std::uint64_t *)(psVar11 + 0x20) = 0;
    if ((*(std::uint16_t *)(psVar11 + 0x32) | 2) != 2) {
      *(std::uint32_t *)(psVar11 + 100) = 0;
      return 0;
    }
    if (*(int *)(psVar11 + 100) == 0) {
      if ((int)*(short *)(psVar11 + 10) - (int)*(short *)(psVar11 + 8) < 3) {
        return 0;
      }
      if ((int)*(short *)(psVar11 + 0xe) - (int)*(short *)(psVar11 + 0xc) < 3) {
        return 0;
      }
      lVar8 = drs_zn_is_zone_inverted(param_1,param_2,(stt_image *)param_3,psVar11,param_7);
      if ((int)lVar8 < 0) {
        iVar3 = 0x247;
        goto LAB_00102d24;
      }
      DrsList::DrsList((DrsList *)&local_b8);
      pvStack_88 = (void *)0x0;
      local_90 = (void *)0x0;
      uStack_78 = 0;
      uStack_80 = 0;
      lVar4 = drs_zn_blocks_one(param_1,param_2,(int)lVar8,(stt_image *)param_3,param_4,(int)param_5,
                                psVar11,param_7,param_8,param_9,param_10,(DrsListT *)&local_b8);
      if ((int)lVar4 == 0) {
        if (*(short *)(psVar11 + 0x32) == 0) {
          iVar3 = *(int *)(psVar11 + 0x60);
          if (iVar3 != -1) {
  LAB_00102e08:
            uVar7 = (std::uint64_t)iVar3;
            uVar10 = (*(long *)(param_10 + 8) - *(long *)param_10 >> 2) * -0x5555555555555555;
            if ((uVar10 < uVar7 || uVar10 - uVar7 == 0) ||
               (*(char *)(*(long *)param_10 + uVar7 * 0xc + 8) == '\0')) {
              lVar4 = 0;
            }
            else {
              lVar4 = *(long *)(param_10 + 0x40) + uVar7 * 0x74;
            }
            iVar3 = drs_zn_copy_boxes_in_line(param_1,param_10,iVar3,(DrsListT *)&local_b8,param_11);
            if (-1 < iVar3) {
              iVar3 = *(int *)(lVar4 + 0x6c);
              if (iVar3 == -1) {
                if (*(short *)(psVar11 + 0x32) != 2) goto LAB_00102eb0;
                do {
                  if (*(int *)(lVar8 + 0x34) == -1) goto LAB_00102eb0;
                  lVar8 = *(long *)(param_8 + 0x40) + (long)*(int *)(lVar8 + 0x34) * 0x70;
                  iVar3 = *(int *)(lVar8 + 0x2c);
                } while (iVar3 == -1);
              }
              goto LAB_00102e08;
            }
            errorpath(param_1,0x1aa0,0xc0,0x102);
            lVar4 = 0xffffffff;
            goto LAB_00102e80;
          }
        }
        else if ((*(short *)(psVar11 + 0x32) == 2) && (iVar6 = *(int *)(psVar11 + 0x60), iVar6 != -1))
        {
          lVar8 = *(long *)(param_8 + 0x40);
          do {
            iVar3 = *(int *)(lVar8 + (long)iVar6 * 0x70 + 0x2c);
            if (iVar3 != -1) {
              lVar8 = lVar8 + (long)iVar6 * 0x70;
              goto LAB_00102e08;
            }
            iVar6 = *(int *)(lVar8 + (long)iVar6 * 0x70 + 0x34);
          } while (iVar6 != -1);
        }
  LAB_00102eb0:
        bVar2 = false;
      }
      else {
        if ((int)lVar4 < 0) {
          errorpath(param_1,0x1aa0,0xc0,0x102);
        }
  LAB_00102e80:
        bVar2 = true;
      }
      if (local_90 != (void *)0x0) {
        pvStack_88 = local_90;
        operator_delete(local_90);
      }
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
      }
      if (bVar2) {
        return lVar4;
      }
    }
    lVar8 = *(long *)param_2;
    if (*(short *)(psVar11 + 0x34) == 0) {
      *(std::uint64_t *)(lVar8 + 8) = *(std::uint64_t *)(lVar8 + 0x58);
      puVar9 = (std::uint32_t *)(lVar8 + 0x68);
    }
    else {
      *(std::uint64_t *)(lVar8 + 8) = *(std::uint64_t *)(lVar8 + 0x60);
      puVar9 = (std::uint32_t *)(lVar8 + 0x6c);
    }
    uVar1 = *puVar9;
    *(std::uint32_t *)(lVar8 + 0x44) = uVar1;
    psVar11[0x3e] = (stt_zone)((uVar1 & 0xfffffffe) == 8);
    iVar3 = drs_sg_zone_speckle(param_1,*(std::uint8_t **)(param_3 + 0x18),*(std::uint8_t **)(param_4 + 0x18),
                                (std::uint32_t)*(std::uint16_t *)(param_3 + 0x24),psVar11,param_7);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if ((((**(short **)(param_2 + 8) != 0) || ((*(short **)(param_2 + 8))[1] != 0)) ||
        (psVar11[0x3e] != (stt_zone)0x0)) ||
       (iVar3 = drs_sg_add_underline
                          (param_1,param_2,*(std::uint8_t **)(param_3 + 0x18),
                           (std::uint32_t)*(std::uint16_t *)(param_3 + 0x24),psVar11,param_8,param_10,param_11),
       -1 < iVar3)) {
      return 0;
    }
    iVar3 = 0xb2;
  LAB_00102d24:
    errorpath(param_1,0x1aa0,0xc0,iVar3);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_ocr_zone_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226479-226525 @ 00102f08
  // original_name: drs_sg_ocr_zone_words
  #if 0
  std::uint64_t
  drs_sg_ocr_zone_words
            (DrsError *param_1,stt_param *param_2,int param_3,DrsListT *param_4,DrsListT *param_5,
            DrsListT *param_6,DrsListT *param_7,DrsListT *param_8)

  {
    dword dVar1;
    int iVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    stt_zone *psVar6;
    
    uVar4 = (std::uint64_t)param_3;
    uVar5 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
    if ((uVar5 < uVar4 || uVar5 - uVar4 == 0) ||
       (*(char *)(*(long *)param_4 + uVar4 * 0xc + 8) == '\0')) {
      psVar6 = (stt_zone *)0x0;
      dVar1 = segment_command_00000020.flags;
    }
    else {
      psVar6 = (stt_zone *)(*(long *)(param_4 + 0x40) + uVar4 * 0x7c);
      dVar1 = *(dword *)(psVar6 + 100);
    }
    if (dVar1 == 0) {
  LAB_00103008:
      uVar3 = 0;
    }
    else {
      drs_sg_zone_remove_empty_lines(psVar6,param_5,param_6);
      iVar2 = drs_sg_words(param_1,param_2,psVar6,param_5,param_6,param_7,param_8);
      if (iVar2 < 0) {
        iVar2 = 2;
      }
      else {
        if ((*(short *)(*(long *)(param_2 + 8) + 0x2e) == 2) && (*(short *)(psVar6 + 0x32) == 0)) {
          drs_sg_concatenate_lines(param_2,psVar6,param_6,param_7);
        }
        iVar2 = drs_sg_linei(param_2,psVar6,param_5,param_6);
        if (-1 < iVar2) goto LAB_00103008;
        iVar2 = 0x14;
      }
      errorpath(param_1,0x1aa0,0xc0,iVar2);
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void str() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226534-226596 @ 00103054
  // original_name: str
  #if 0
  void  std::stringbuf::str(stringbuf *this,string *param_1)

  {
    char cVar1;
    std::uint64_t uVar2;
    string *psVar3;
    string *psVar4;
    string *this_00;
    std::uint64_t uVar5;
    
    this_00 = (string *)(this + 0x40);
    std::string::operator=(this_00,param_1);
    *(std::uint64_t *)(this + 0x58) = 0;
    if ((*(std::uint32_t *)(this + 0x60) >> 3 & 1) != 0) {
      if ((char)this[0x57] < '\0') {
        psVar4 = *(string **)(this + 0x40);
        psVar3 = psVar4 + *(long *)(this + 0x48);
      }
      else {
        psVar3 = this_00 + (byte)this[0x57];
        psVar4 = this_00;
      }
      *(string **)(this + 0x58) = psVar3;
      *(string **)(this + 0x10) = psVar4;
      *(string **)(this + 0x18) = psVar4;
      *(string **)(this + 0x20) = psVar3;
    }
    if ((*(std::uint32_t *)(this + 0x60) >> 4 & 1) != 0) {
      if ((char)this[0x57] < '\0') {
        uVar5 = *(std::uint64_t *)(this + 0x48);
        *(std::uint64_t *)(this + 0x58) = *(long *)(this + 0x40) + uVar5;
        cVar1 = (char)*(std::uint64_t *)(this + 0x50) + -1;
      }
      else {
        uVar5 = (std::uint64_t)(byte)this[0x57];
        *(string **)(this + 0x58) = this_00 + uVar5;
        cVar1 = '\x16';
      }
      std::string::resize((std::uint64_t)this_00,cVar1);
      if ((char)this[0x57] < '\0') {
        this_00 = *(string **)(this + 0x40);
        uVar2 = *(std::uint64_t *)(this + 0x48);
      }
      else {
        uVar2 = (std::uint64_t)(byte)this[0x57];
      }
      *(string **)(this + 0x28) = this_00;
      *(string **)(this + 0x30) = this_00;
      *(string **)(this + 0x38) = this_00 + uVar2;
      if (((byte)this[0x60] & 3) != 0) {
        if (uVar5 >> 0x1f != 0) {
          uVar2 = (uVar5 - 0x80000000) / 0x7fffffff;
          this_00 = this_00 + uVar2 * 0x7fffffff + 0x7fffffff;
          uVar5 = (uVar5 + uVar2 * -0x7fffffff) - 0x7fffffff;
          *(string **)(this + 0x30) = this_00;
        }
        if (uVar5 != 0) {
          *(string **)(this + 0x30) = this_00 + (int)uVar5;
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_resize_vec_uchar() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226605-226667 @ 00103184
  // original_name: drs_resize_vec_uchar
  #if 0
  std::uint64_t drs_resize_vec_uchar(vector *param_1,int param_2)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    void *pvVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    
    uVar8 = (std::uint64_t)param_2;
    pvVar3 = *(void **)param_1;
    pvVar2 = *(void **)(param_1 + 8);
    uVar6 = (long)pvVar2 - (long)pvVar3;
    if (uVar6 < uVar8) {
      uVar7 = uVar8 - uVar6;
      if ((std::uint64_t)(*(long *)(param_1 + 0x10) - (long)pvVar2) < uVar7) {
        if (param_2 < 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        uVar4 = *(long *)(param_1 + 0x10) - (long)pvVar3;
        uVar5 = uVar4 * 2;
        uVar1 = uVar8;
        if (uVar8 <= uVar5) {
          uVar1 = uVar5;
        }
        if (0x3ffffffffffffffe < uVar4) {
          uVar1 = 0x7fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar2 = (void *)0x0;
        }
        else {
          pvVar2 = operator_new(uVar1);
        }
        _bzero((void *)((long)pvVar2 + uVar6),uVar7);
        if (0 < (long)uVar6) {
          _memcpy(pvVar2,pvVar3,uVar6);
        }
        *(void **)param_1 = pvVar2;
        *(std::uint64_t *)(param_1 + 8) = (long)pvVar2 + uVar8;
        *(std::uint64_t *)(param_1 + 0x10) = (long)pvVar2 + uVar1;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
      }
      else {
        pvVar3 = pvVar2;
        if (uVar7 != 0) {
          pvVar3 = (void *)((long)pvVar2 + uVar7);
          _bzero(pvVar2,uVar7);
        }
        *(void **)(param_1 + 8) = pvVar3;
      }
    }
    else if (uVar6 != uVar8) {
      *(std::uint64_t *)(param_1 + 8) = (long)pvVar3 + uVar8;
    }
    return *(std::uint64_t *)param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_ocr_one_char() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226678-226695 @ 001032a8
  // original_name: drs_sg_ocr_one_char
  #if 0
  void drs_sg_ocr_one_char(DrsError *param_1,stt_segocr *param_2,std::uint8_t *param_3,int param_4,
                          int param_5,std::uint8_t *param_6,std::uint8_t *param_7,int param_8,int param_9,
                          int param_10,int param_11,int param_12,int *param_13,int *param_14,
                          int *param_15,int *param_16,int param_17,int *param_18,std::uint16_t *param_19,
                          std::uint8_t *param_20)

  {
    int in_stack_00000004;
    int in_stack_0000000c;
    std::uint32_t in_stack_00000014;
    std::uint32_t in_stack_0000001c;
    std::uint32_t in_stack_00000044;
    
    drs_sg_oneocr(param_1,param_2,param_6,param_7,param_8,param_9,in_stack_00000004,param_10,
                  in_stack_0000000c,_param_11,_param_12,param_13,param_14,(int)param_15,param_16,
                  _param_17,(std::uint8_t *)param_18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_photo() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:226705-227061 @ 001032f4
  // original_name: drs_sg_photo
  #if 0
  std::uint64_t drs_sg_photo(DrsError *param_1,stt_param *param_2,DrsListT *param_3,stt_image *param_4)

  {
    long lVar1;
    int iVar2;
    short sVar3;
    short sVar4;
    int iVar5;
    bool bVar6;
    int iVar7;
    int iVar8;
    char cVar9;
    int iVar10;
    path *ppVar11;
    size_t sVar12;
    std::uint64_t *******pppppppuVar13;
    string *psVar14;
    ostream *poVar15;
    long *plVar16;
    int iVar17;
    int iVar18;
    std::uint64_t uVar19;
    long lVar20;
    long lVar21;
    short *psVar22;
    std::uint64_t uVar23;
    int iVar24;
    long lVar25;
    char *pcVar26;
    std::uint64_t uVar27;
    std::uint64_t local_130;
    std::uint32_t uStack_12b;
    std::uint64_t uStack_128;
    std::uint8_t local_123;
    char local_119;
    std::uint64_t ******local_118;
    size_t local_110;
    std::uint64_t uStack_108;
    void *local_100 [2];
    char local_e9;
    ostream *local_e8;
    long *local_e0;
    void *local_d8;
    void *local_d0;
    int local_bc;
    void *local_b0;
    void *pvStack_a8;
    std::uint64_t local_a0;
    long lStack_98;
    string local_80 [8];
    long *local_78;
    
    psVar22 = *(short **)(param_2 + 8);
    sVar3 = *psVar22;
    iVar17 = (int)psVar22[0x18];
    iVar10 = (iVar17 * 8 + 299) / 300;
    DrsList::DrsList((DrsList *)&local_d8);
    lStack_98 = 0;
    local_a0 = 0;
    pvStack_a8 = (void *)0x0;
    local_b0 = (void *)0x0;
    iVar10 = drs_sgblocks(param_1,param_3,iVar10,iVar10,(DrsListT *)&local_d8);
    if (iVar10 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x13);
      uVar23 = 0xffffffff;
      goto joined_r0x001033f4;
    }
    local_e8 = (ostream *)0x0;
    local_e0 = (long *)0x0;
    lVar25 = *(long *)(param_2 + 8);
    if (*(char *)(lVar25 + 0x5c) != '\0') {
      ppVar11 = operator_new(0x138);
      pcVar26 = *(char **)(lVar25 + 0x60);
      sVar12 = _strlen(pcVar26);
      if (0xffffffffffffffef < sVar12) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar12 < 0x17) {
        pppppppuVar13 = &local_118;
        uStack_108 = CONCAT17((char)sVar12,(std::uint64_t)uStack_108);
        if (sVar12 != 0) goto LAB_0010341c;
      }
      else {
        uVar19 = sVar12 + 0x10 & 0xfffffffffffffff0;
        pppppppuVar13 = operator_new(uVar19);
        uStack_108 = uVar19 | 0x8000000000000000;
        local_118 = pppppppuVar13;
        local_110 = sVar12;
  LAB_0010341c:
        _memcpy(pppppppuVar13,pcVar26,sVar12);
      }
      *(std::uint8_t *)((long)pppppppuVar13 + sVar12) = 0;
      local_119 = '\r';
      local_130 = 0x68705f6773;
      uStack_12b = 0x6f746f;
      uStack_128 = 0x676f6c2e73;
      local_123 = 0;
      std::string::string(local_80,(string *)&local_118);
      psVar14 = (string *)boost::filesystem::path::operator/=((path *)local_80,(path *)&local_130);
      std::string::string((string *)local_100,psVar14);
      boost::iostreams::
      stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
      stream<boost::filesystem::path>(ppVar11,(type *)local_100);
      boost::shared_ptr<std::ostream>::
      reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                ((shared_ptr<std::ostream> *)&local_e8,(stream *)ppVar11);
      if (local_e9 < '\0') {
        operator_delete(local_100[0]);
      }
      if (local_119 < '\0') {
        operator_delete((void *)CONCAT35(uStack_12b,local_130));
      }
      if ((long)uStack_108 < 0) {
        operator_delete(local_118);
      }
      make_image(local_80,0x3f800000,&local_d8,param_4,0);
      if (local_78 != (long *)0x0) {
        LOAcquire();
        iVar10 = (int)local_78[1];
        *(int *)(local_78 + 1) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*local_78 + 0x10))(local_78);
          LOAcquire();
          iVar10 = *(int *)((long)local_78 + 0xc);
          *(int *)((long)local_78 + 0xc) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*local_78 + 0x18))(local_78);
          }
        }
      }
    }
    iVar10 = 0xc;
    if (sVar3 == 0) {
      iVar10 = 0x10;
    }
    if (local_bc != -1) {
      sVar4 = psVar22[0x18];
      iVar7 = (sVar4 * 0x20 + 299) / 300;
      iVar8 = (sVar4 * 4 + 299) / 300;
      iVar24 = local_bc;
      do {
        uVar27 = (std::uint64_t)iVar24;
        uVar19 = ((long)local_d0 - (long)local_d8 >> 2) * -0x5555555555555555;
        if ((uVar19 < uVar27 || uVar19 - uVar27 == 0) ||
           (*(char *)((long)local_d8 + uVar27 * 0xc + 8) == '\0')) {
          psVar22 = (short *)0x0;
        }
        else {
          psVar22 = (short *)(lStack_98 + uVar27 * 0x54);
        }
        iVar2 = *(int *)((long)local_d8 + uVar27 * 0xc + 4);
        iVar5 = 0;
        if (iVar17 != 0) {
          iVar5 = (iVar17 + -1 + *(int *)(psVar22 + 0x12) * 300) / iVar17;
        }
        if (iVar5 < 5) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," as image because it is too small",0x21);
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put((char)poVar15);
            std::ostream::flush();
          }
          bVar6 = true;
          iVar18 = *(int *)(psVar22 + 0x10);
        }
        else {
          bVar6 = false;
          iVar18 = *(int *)(psVar22 + 0x10);
        }
        if (iVar5 < iVar18 * 4) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," as image because it has too many stokes ",0x29);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x10));
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15," * ",3);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,4);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15," > ",3);
            cVar9 = std::ostream::operator<<(poVar15,iVar5);
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put(cVar9);
            std::ostream::flush();
          }
          bVar6 = true;
        }
        if (((sVar4 * 0x80 + 299) / 300 < (int)psVar22[3] - (int)psVar22[2]) &&
           (iVar5 < ((int)psVar22[3] - (int)psVar22[2]) * 2)) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," as image because it is too heigh and narrow ",0x2d);
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put((char)poVar15);
            std::ostream::flush();
          }
          bVar6 = true;
        }
        if (((0x28 < iVar5) && (iVar5 * 2 < *(int *)(psVar22 + 0x10) * iVar10)) &&
           (iVar5 * 3 < *(int *)(psVar22 + 0x14))) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," as image because it has too many strokes and outlines",0x36
                                );
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x10));
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15," * ",3);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,4);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15," > ",3);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar5);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," outlines = ",0xc);
            cVar9 = std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x14));
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put(cVar9);
            std::ostream::flush();
          }
          bVar6 = true;
        }
        iVar18 = (int)psVar22[1] - (int)*psVar22;
        if (((iVar7 < iVar18) && (iVar7 < (int)psVar22[3] - (int)psVar22[2])) &&
           ((iVar5 < *(int *)(psVar22 + 0x10) * iVar10 && (iVar5 * 5 < *(int *)(psVar22 + 0x14) * 2)))
           ) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," as image because it is big and has too many strokes ",0x35)
            ;
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x10));
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," and outlines = ",0x10);
            cVar9 = std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x14));
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put(cVar9);
            std::ostream::flush();
            iVar18 = (int)psVar22[1] - (int)*psVar22;
          }
          bVar6 = true;
        }
        if (((iVar7 < iVar18) && (iVar7 < (int)psVar22[3] - (int)psVar22[2])) &&
           (iVar5 * 6 < *(int *)(psVar22 + 0x14) + *(int *)(psVar22 + 0x10) * 0x24)) {
          if (local_e8 != (ostream *)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (local_e8,"classifying block ",0x12);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,iVar24);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15,
                                 " as image because it is big and has too many combined strokes and outlines"
                                 ,0x4a);
            poVar15 = (ostream *)std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x10));
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15," and outlines = ",0x10);
            cVar9 = std::ostream::operator<<(poVar15,*(int *)(psVar22 + 0x14));
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)local_80);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)local_80);
            std::ostream::put(cVar9);
            std::ostream::flush();
          }
          bVar6 = true;
        }
        if (sVar3 == 0) {
  LAB_00103b90:
          if (bVar6) {
  LAB_00103b94:
            iVar24 = *(int *)(psVar22 + 0x16);
            if (iVar24 != -1) {
              lVar25 = *(long *)(param_3 + 0x40);
              do {
                lVar20 = lVar25 + (long)iVar24 * 0x3c;
                iVar24 = *(int *)(lVar20 + 0x34);
                *(std::uint8_t *)(lVar20 + 0x1c) = 1;
              } while (iVar24 != -1);
            }
          }
        }
        else {
          if (iVar5 < 6) goto LAB_00103b94;
          if (iVar8 <= (int)psVar22[1] - (int)*psVar22) goto LAB_00103b90;
          if ((bVar6) || ((int)psVar22[3] - (int)psVar22[2] < iVar8)) goto LAB_00103b94;
        }
        iVar24 = iVar2;
      } while (iVar2 != -1);
    }
    plVar16 = local_e0;
    iVar10 = *(int *)(param_3 + 0x1c);
    if (iVar10 != -1) {
      lVar25 = *(long *)param_3;
      lVar20 = *(long *)(param_3 + 0x40);
      do {
        lVar21 = lVar25 + (long)iVar10 * 0xc;
        lVar1 = 0;
        if (*(char *)(lVar21 + 8) != '\0') {
          lVar1 = lVar20 + (long)iVar10 * 0x3c;
        }
        *(std::uint64_t *)(lVar1 + 0x30) = 0xffffffffffffffff;
        iVar10 = *(int *)(lVar21 + 4);
      } while (iVar10 != -1);
    }
    if (local_e0 != (long *)0x0) {
      LOAcquire();
      iVar10 = (int)local_e0[1];
      *(int *)(local_e0 + 1) = iVar10 + -1;
      LORelease();
      if (iVar10 == 1) {
        (**(code **)(*local_e0 + 0x10))(local_e0);
        LOAcquire();
        iVar10 = *(int *)((long)plVar16 + 0xc);
        *(int *)((long)plVar16 + 0xc) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
    uVar23 = 0;
  joined_r0x001033f4:
    if (local_b0 != (void *)0x0) {
      pvStack_a8 = local_b0;
      operator_delete(local_b0);
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      operator_delete(local_d8);
    }
    return uVar23;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_brokenv() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:227070-227123 @ 00103e40
  // original_name: drs_sg_brokenv
  #if 0
  std::uint64_t drs_sg_brokenv(DrsError *param_1,stt_param *param_2,DrsListT *param_3)

  {
    int iVar1;
    int iVar2;
    short sVar3;
    long lVar4;
    int iVar5;
    std::uint64_t uVar6;
    void *local_98;
    void *local_90;
    int local_7c;
    void *local_70;
    void *pvStack_68;
    std::uint64_t uStack_60;
    long local_58;
    
    sVar3 = *(short *)(*(long *)(param_2 + 8) + 0x30);
    DrsList::DrsList((DrsList *)&local_98);
    pvStack_68 = (void *)0x0;
    local_70 = (void *)0x0;
    local_58 = 0;
    uStack_60 = 0;
    iVar5 = drs_sgblocks_brokenv
                      (param_1,param_3,0xc,(sVar3 * 0x100 + 299) / 300,(sVar3 * 0x14 + 299) / 300,
                       (sVar3 * 8 + 299) / 300,(sVar3 * 0x28 + 299) / 300,(DrsListT *)&local_98);
    iVar1 = local_7c;
    if (iVar5 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x13);
      uVar6 = 0xffffffff;
    }
    else {
      while (iVar1 != -1) {
        lVar4 = (long)iVar1;
        iVar1 = *(int *)((long)local_98 + (long)iVar1 * 0xc + 4);
        iVar5 = *(int *)(local_58 + lVar4 * 0x54 + 0x2c);
        while (iVar5 != -1) {
          iVar2 = *(int *)(*(long *)(param_3 + 0x40) + (long)iVar5 * 0x3c + 0x34);
          drs_sg_free_box(param_3,iVar5);
          iVar5 = iVar2;
        }
      }
      uVar6 = 0;
    }
    if (local_70 != (void *)0x0) {
      pvStack_68 = local_70;
      operator_delete(local_70);
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_free_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:227132-227194 @ 0010401c
  // original_name: drs_sg_free_box
  #if 0
  std::uint64_t drs_sg_free_box(DrsListT *param_1,int param_2)

  {
    char cVar1;
    int iVar2;
    std::uint64_t uVar3;
    long lVar4;
    std::uint64_t uVar5;
    long lVar6;
    dword dVar7;
    long lVar8;
    
    uVar5 = (std::uint64_t)param_2;
    lVar4 = *(long *)param_1;
    uVar3 = (*(long *)(param_1 + 8) - lVar4 >> 2) * -0x5555555555555555;
    if ((uVar3 < uVar5 || uVar3 - uVar5 == 0) || (*(char *)(lVar4 + uVar5 * 0xc + 8) == '\0')) {
      lVar6 = 0;
      cVar1 = '\0';
    }
    else {
      lVar6 = *(long *)(param_1 + 0x40) + uVar5 * 0x3c;
      cVar1 = *(char *)(lVar6 + 0x1c);
      if (cVar1 == '\x03') {
        dVar7 = *(dword *)(lVar6 + 0x28);
        do {
          while( true ) {
            if (dVar7 == 0xffffffff) goto LAB_00104138;
            uVar5 = (std::uint64_t)(int)dVar7;
            if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) break;
            lVar8 = 0;
            dVar7 = segment_command_00000020.cmdsize;
            if (segment_command_00000020.cmdsize == param_2) goto LAB_001040c8;
          }
          lVar8 = 0;
          if (*(char *)(lVar4 + uVar5 * 0xc + 8) != '\0') {
            lVar8 = *(long *)(param_1 + 0x40) + uVar5 * 0x3c;
          }
          dVar7 = *(dword *)(lVar8 + 0x24);
        } while (dVar7 != param_2);
  LAB_001040c8:
        *(std::uint32_t *)(lVar8 + 0x24) = *(std::uint32_t *)(lVar6 + 0x24);
        goto LAB_00104138;
      }
    }
    if (cVar1 == '\a' || cVar1 == '\x04') {
      iVar2 = *(int *)(lVar6 + 0x24);
      *(std::uint32_t *)(lVar6 + 0x24) = 0xffffffff;
      if (iVar2 != -1) {
        lVar4 = *(long *)(param_1 + 0x40);
        do {
          if (*(char *)(lVar4 + (long)iVar2 * 0x3c + 0x1c) != '\x03') {
            return 0xffffffff;
          }
          lVar6 = lVar4 + (long)iVar2 * 0x3c;
          iVar2 = *(int *)(lVar6 + 0x24);
          *(std::uint64_t *)(lVar6 + 0x24) = 0xffffffffffffffff;
        } while (iVar2 != -1);
      }
    }
  LAB_00104138:
    DrsList::remove((DrsList *)param_1,param_2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool should_be_separated() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:227203-227252 @ 00104154
  // original_name: should_be_separated
  #if 0
  bool should_be_separated(sblob *param_1,bool param_2)

  {
    std::uint16_t uVar1;
    bool bVar2;
    std::uint32_t uVar3;
    sblob *psVar4;
    int iVar5;
    sblob *psVar6;
    
    if ((*(int *)(param_1 + 0x24) == -1) && (*(int *)(param_1 + 0x10) != -1)) {
      psVar4 = param_1 + 0x38;
      psVar6 = param_1 + 0x36;
      do {
        psVar6 = psVar6 + 2;
      } while (*(short *)psVar6 != 0);
      iVar5 = (int)((std::uint64_t)((long)psVar6 - (long)psVar4) >> 1);
      bVar2 = 1 < iVar5;
      if ((1 < iVar5) && (!param_2)) {
        do {
          uVar1 = *(std::uint16_t *)psVar4;
          uVar3 = (std::uint32_t)uVar1;
          if (uVar1 < 0x2666) {
            if (uVar3 - 0x25a0 < 0x25 && (1L << ((std::uint64_t)(uVar3 - 0x25a0) & 0x3f) & 0x1004000003U) != 0
               ) {
              return true;
            }
            if (uVar3 == 0) goto LAB_00104160;
            if (uVar3 == 0x21d2) {
              return true;
            }
          }
          else if (uVar1 < 0x2756) {
            if (uVar3 == 0x2666 || uVar3 == 0x2713) {
              return true;
            }
          }
          else if (uVar1 == 0x2756 || uVar1 == 0x2794) {
            return true;
          }
          psVar4 = psVar4 + 2;
        } while( true );
      }
    }
    else {
  LAB_00104160:
      bVar2 = false;
    }
    return bVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void drs_sg_separ() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:227261-227552 @ 00104234
  // original_name: drs_sg_separ
  #if 0
  void drs_sg_separ(DrsError *param_1,stt_al *param_2,DrsListT *param_3,DrsListT *param_4,bool param_5
                   )

  {
    dword dVar1;
    int iVar2;
    int iVar3;
    std::uint16_t uVar4;
    short sVar5;
    int iVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint16_t *puVar10;
    long lVar11;
    short *psVar12;
    int iVar13;
    std::uint64_t uVar14;
    DrsListT *pDVar15;
    std::uint16_t *puVar16;
    std::uint64_t uVar17;
    long lVar18;
    short *psVar19;
    std::uint64_t uVar20;
    std::uint64_t *puVar21;
    std::uint32_t uVar22;
    DrsListT *pDVar23;
    DrsListT *pDVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int *in_stack_fffffffffffffba8;
    int local_3f4;
    std::uint32_t local_3f0 [4];
    std::uint64_t auStack_3e0 [14];
    int aiStack_370 [32];
    int aiStack_2f0 [32];
    int aiStack_270 [32];
    int aiStack_1f0 [32];
    int aiStack_170 [32];
    int aiStack_f0 [32];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_3f4 = 0;
    iVar6 = *(int *)(param_4 + 0x1c);
    if (iVar6 != -1) {
      lVar11 = *(long *)param_4;
      uVar14 = (*(long *)(param_4 + 8) - lVar11 >> 2) * -0x5555555555555555;
      local_3f4 = 0;
      if (!param_5) {
  LAB_00104384:
        uVar9 = (std::uint64_t)iVar6;
        if (uVar14 < uVar9 || uVar14 - uVar9 == 0) {
          lVar18 = 0;
          dVar1 = segment_command_00000020.cmdsize;
        }
        else {
          lVar18 = 0;
          if (*(char *)(lVar11 + uVar9 * 0xc + 8) != '\0') {
            lVar18 = *(long *)(param_4 + 0x40) + uVar9 * 0x15c;
          }
          dVar1 = *(dword *)(lVar18 + 0x24);
        }
        if ((dVar1 == 0xffffffff) && (*(int *)(lVar18 + 0x10) != -1)) {
          puVar10 = (std::uint16_t *)(lVar18 + 0x38);
          psVar12 = (short *)(lVar18 + 0x36);
          do {
            psVar12 = psVar12 + 1;
          } while (*psVar12 != 0);
          if (1 < (int)((std::uint64_t)((long)psVar12 - (long)puVar10) >> 1)) {
            do {
              uVar4 = *puVar10;
              uVar22 = (std::uint32_t)uVar4;
              if (uVar4 < 0x2666) {
                if (uVar22 - 0x25a0 < 0x25 &&
                    (1L << ((std::uint64_t)(uVar22 - 0x25a0) & 0x3f) & 0x1004000003U) != 0) goto LAB_00104438;
                if (uVar22 == 0) break;
                if (uVar22 == 0x21d2) goto LAB_00104438;
              }
              else if (uVar4 < 0x2756) {
                if (uVar22 == 0x2666 || uVar22 == 0x2713) goto LAB_00104438;
              }
              else if (uVar4 == 0x2756 || uVar4 == 0x2794) goto LAB_00104438;
              puVar10 = puVar10 + 1;
            } while( true );
          }
        }
        goto LAB_00104374;
      }
      do {
        uVar9 = (std::uint64_t)iVar6;
        if (uVar14 < uVar9 || uVar14 - uVar9 == 0) {
          lVar18 = 0;
          dVar1 = segment_command_00000020.cmdsize;
        }
        else {
          lVar18 = 0;
          if (*(char *)(lVar11 + uVar9 * 0xc + 8) != '\0') {
            lVar18 = *(long *)(param_4 + 0x40) + uVar9 * 0x15c;
          }
          dVar1 = *(dword *)(lVar18 + 0x24);
        }
        if ((dVar1 == 0xffffffff) && (*(int *)(lVar18 + 0x10) != -1)) {
          psVar12 = (short *)(lVar18 + 0x36);
          do {
            psVar12 = psVar12 + 1;
          } while (*psVar12 != 0);
          if (1 < (int)((std::uint64_t)((long)psVar12 - (lVar18 + 0x38)) >> 1)) {
            local_3f4 = local_3f4 + 1;
          }
        }
        iVar6 = *(int *)(lVar11 + uVar9 * 0xc + 4);
      } while (iVar6 != -1);
  LAB_00104440:
      if (local_3f4 != 0) {
        iVar6 = alpglbadd(param_1,param_2);
        if (iVar6 < 0) {
  LAB_001048b4:
          uVar8 = 0xffffffff;
          goto LAB_00104854;
        }
        local_3f4 = 0;
        iVar6 = *(int *)(param_4 + 0x1c);
        if (iVar6 != -1) {
          iVar2 = *(int *)(param_4 + 0x20);
          lVar11 = *(long *)param_4;
          do {
            pDVar23 = (DrsListT *)(long)iVar6;
            pDVar15 = (DrsListT *)((*(long *)(param_4 + 8) - lVar11 >> 2) * -0x5555555555555555);
            if ((pDVar15 < pDVar23 || (long)pDVar15 - (long)pDVar23 == 0) ||
               (*(char *)(lVar11 + (long)pDVar23 * 0xc + 8) == '\0')) {
              lVar11 = 0;
              dVar1 = segment_command_00000020.cmdsize;
            }
            else {
              lVar11 = *(long *)(param_4 + 0x40) + (long)pDVar23 * 0x15c;
              dVar1 = *(dword *)(lVar11 + 0x24);
            }
            if ((dVar1 == 0xffffffff) && (iVar3 = *(int *)(lVar11 + 0x10), iVar3 != -1)) {
              puVar10 = (std::uint16_t *)(lVar11 + 0x38);
              psVar12 = (short *)(lVar11 + 0x36);
              psVar19 = psVar12;
              do {
                psVar19 = psVar19 + 1;
              } while (*psVar19 != 0);
              iVar7 = (int)((std::uint64_t)((long)psVar19 - (long)puVar10) >> 1);
              if ((1 < iVar7) && (puVar16 = puVar10, !param_5)) {
                do {
                  uVar4 = *puVar16;
                  uVar22 = (std::uint32_t)uVar4;
                  if (uVar4 < 0x2666) {
                    if (uVar22 - 0x25a0 < 0x25 &&
                        (1L << ((std::uint64_t)(uVar22 - 0x25a0) & 0x3f) & 0x1004000003U) != 0)
                    goto LAB_001045e0;
                    if (uVar22 == 0) goto LAB_00104660;
                    if (uVar22 == 0x21d2) goto LAB_001045e0;
                  }
                  else if (uVar4 < 0x2756) {
                    if (uVar22 == 0x2666 || uVar22 == 0x2713) goto LAB_001045e0;
                  }
                  else if (uVar4 == 0x2756 || uVar4 == 0x2794) goto LAB_001045e0;
                  puVar16 = puVar16 + 1;
                } while( true );
              }
              if (1 < iVar7) {
  LAB_001045e0:
                iVar7 = drs_al_separ(param_1,param_2,puVar10,iVar3,(int)*(short *)(lVar11 + 0x14),
                                     aiStack_170,aiStack_f0,aiStack_1f0,aiStack_270,aiStack_2f0,
                                     aiStack_370);
                if (iVar7 < 0) {
                  iVar6 = 0x481;
                  goto LAB_001048b0;
                }
                if (iVar7 == 0) {
                  do {
                    psVar12 = psVar12 + 1;
                  } while (*psVar12 != 0);
                  uVar14 = (long)psVar12 - (long)puVar10;
                  iVar7 = (int)(uVar14 >> 1);
                  if (0 < iVar7) {
                    uVar9 = uVar14 >> 1 & 0xffffffff;
                    if (uVar9 < 8) {
                      uVar17 = 0;
                    }
                    else {
                      uVar20 = uVar14 >> 1 & 7;
                      uVar17 = uVar9 - uVar20;
                      uVar14 = uVar17;
                      puVar21 = auStack_3e0;
                      iVar13 = 0;
                      iVar25 = 1;
                      iVar27 = 3;
                      iVar26 = 2;
                      do {
                        puVar21[-1] = CONCAT44(iVar27 + 1,iVar26 + 1);
                        puVar21[-2] = CONCAT44(iVar25 + 1,iVar13 + 1);
                        puVar21[1] = CONCAT44(iVar27 + 5,iVar26 + 5);
                        *puVar21 = CONCAT44(iVar25 + 5,iVar13 + 5);
                        iVar26 = iVar26 + 8;
                        iVar27 = iVar27 + 8;
                        iVar13 = iVar13 + 8;
                        iVar25 = iVar25 + 8;
                        puVar21 = puVar21 + 4;
                        uVar14 = uVar14 - 8;
                      } while (uVar14 != 0);
                      if (uVar20 == 0) goto LAB_00104700;
                    }
                    do {
                      uVar14 = uVar17 + 1;
                      local_3f0[uVar17] = (int)uVar14;
                      uVar17 = uVar14;
                    } while (uVar9 != uVar14);
                  }
  LAB_00104700:
                  if (iVar6 != -1) {
                    lVar11 = *(long *)param_4;
                    iVar13 = iVar6;
                    do {
                      pDVar24 = (DrsListT *)(long)iVar13;
                      pDVar15 = (DrsListT *)
                                ((*(long *)(param_4 + 8) - lVar11 >> 2) * -0x5555555555555555);
                      if ((pDVar15 < pDVar24 || (long)pDVar15 - (long)pDVar24 == 0) ||
                         (*(char *)(lVar11 + (long)pDVar24 * 0xc + 8) == '\0')) {
                        lVar18 = 0;
                        if (pDVar23 <= pDVar15 && (long)pDVar15 - (long)pDVar23 != 0)
                        goto LAB_00104758;
  LAB_0010477c:
                        lVar11 = 0;
                        iVar25 = *(int *)(lVar18 + 0x10);
                      }
                      else {
                        lVar18 = *(long *)(param_4 + 0x40) + (long)pDVar24 * 0x15c;
                        if (pDVar15 < pDVar23 || (long)pDVar15 - (long)pDVar23 == 0)
                        goto LAB_0010477c;
  LAB_00104758:
                        if (*(char *)(lVar11 + (long)pDVar23 * 0xc + 8) == '\0') goto LAB_0010477c;
                        lVar11 = *(long *)(param_4 + 0x40) + (long)pDVar23 * 0x15c;
                        iVar25 = *(int *)(lVar18 + 0x10);
                      }
                      if (iVar25 == iVar3) {
                        psVar12 = (short *)(lVar18 + 0x38);
                        psVar19 = (short *)(lVar11 + 0x38);
                        do {
                          sVar5 = *psVar12;
                          if (sVar5 != *psVar19) goto LAB_00104818;
                          psVar19 = psVar19 + 1;
                          psVar12 = psVar12 + 1;
                        } while (sVar5 != 0);
                        drs_sg_separ_new((DrsError *)param_4,pDVar24,iVar7,(int)local_3f0,aiStack_1f0,
                                         aiStack_270,aiStack_2f0,aiStack_370,aiStack_170,aiStack_f0,
                                         &local_3f4,in_stack_fffffffffffffba8);
                      }
  LAB_00104818:
                      if (iVar13 == iVar2) break;
                      lVar11 = *(long *)param_4;
                      iVar13 = *(int *)(lVar11 + (long)pDVar24 * 0xc + 4);
                    } while (iVar13 != -1);
                  }
                }
              }
            }
  LAB_00104660:
            if (iVar6 == iVar2) break;
            lVar11 = *(long *)param_4;
            iVar6 = *(int *)(lVar11 + (long)pDVar23 * 0xc + 4);
          } while (iVar6 != -1);
          if ((local_3f4 != 0) &&
             (iVar6 = drs_sg_separ_update_links((DrsError *)param_3,param_4,(DrsListT *)&DAT_00002755)
             , iVar6 < 0)) {
            iVar6 = 0x483;
  LAB_001048b0:
            errorpath(param_1,0x1aa0,0xc0,iVar6);
            goto LAB_001048b4;
          }
        }
      }
    }
    uVar8 = 0;
  LAB_00104854:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar8);
  LAB_00104438:
    local_3f4 = local_3f4 + 1;
  LAB_00104374:
    iVar6 = *(int *)(lVar11 + uVar9 * 0xc + 4);
    if (iVar6 == -1) goto LAB_00104440;
    goto LAB_00104384;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void drs_sg_separ_new() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:227562-228024 @ 001048c0
  // original_name: drs_sg_separ_new
  #if 0
  void drs_sg_separ_new(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,int *param_5,
                       int *param_6,int *param_7,int *param_8,int *param_9,int *param_10,int *param_11
                       ,int *param_12)

  {
    short sVar1;
    short sVar2;
    byte bVar3;
    short sVar4;
    int iVar5;
    int iVar6;
    short *psVar7;
    short *psVar8;
    int iVar9;
    short *psVar10;
    long lVar11;
    short *psVar12;
    std::uint64_t uVar13;
    int *piVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    short *psVar18;
    int iVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    int iVar22;
    short *psVar23;
    std::uint64_t uVar24;
    long lVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    std::uint64_t uVar28;
    std::uint64_t uVar29;
    
    piVar14 = (int *)(std::uint64_t)(std::uint32_t)param_4;
    uVar24 = (std::uint64_t)(int)param_2;
    uVar20 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar20 < uVar24 || uVar20 - uVar24 == 0) ||
       (*(char *)(*(long *)param_1 + uVar24 * 0xc + 8) == '\0')) {
      psVar23 = (short *)0x0;
    }
    else {
      psVar23 = (short *)(*(long *)(param_1 + 0x40) + uVar24 * 0x15c);
    }
    if (0 < param_3) {
      iVar5 = DrsListT<sblob>::insert((DrsListT<sblob> *)param_1,-2);
      if (iVar5 != -1) {
        uVar20 = 0;
        lVar25 = 0;
        iVar19 = -1;
        do {
          iVar6 = iVar5;
          uVar17 = (std::uint64_t)iVar6;
          uVar21 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
          if ((uVar21 < uVar17 || uVar21 - uVar17 == 0) ||
             (*(char *)(*(long *)param_1 + uVar17 * 0xc + 8) == '\0')) {
            psVar18 = (short *)0x0;
          }
          else {
            psVar18 = (short *)(*(long *)(param_1 + 0x40) + uVar17 * 0x15c);
          }
          psVar18[0x9c] = 0;
          psVar18[0x9d] = 0;
          psVar18[0x9e] = 0;
          psVar18[0x9f] = 0;
          psVar18[0x98] = 0;
          psVar18[0x99] = 0;
          psVar18[0x9a] = 0;
          psVar18[0x9b] = 0;
          psVar18[0xa4] = 0;
          psVar18[0xa5] = 0;
          psVar18[0xa6] = 0;
          psVar18[0xa7] = 0;
          psVar18[0xa0] = 0;
          psVar18[0xa1] = 0;
          psVar18[0xa2] = 0;
          psVar18[0xa3] = 0;
          psVar18[0x8c] = 0;
          psVar18[0x8d] = 0;
          psVar18[0x8e] = 0;
          psVar18[0x8f] = 0;
          psVar18[0x88] = 0;
          psVar18[0x89] = 0;
          psVar18[0x8a] = 0;
          psVar18[0x8b] = 0;
          psVar18[0x94] = 0;
          psVar18[0x95] = 0;
          psVar18[0x96] = 0;
          psVar18[0x97] = 0;
          psVar18[0x90] = 0;
          psVar18[0x91] = 0;
          psVar18[0x92] = 0;
          psVar18[0x93] = 0;
          psVar18[0x7c] = 0;
          psVar18[0x7d] = 0;
          psVar18[0x7e] = 0;
          psVar18[0x7f] = 0;
          psVar18[0x78] = 0;
          psVar18[0x79] = 0;
          psVar18[0x7a] = 0;
          psVar18[0x7b] = 0;
          psVar18[0x84] = 0;
          psVar18[0x85] = 0;
          psVar18[0x86] = 0;
          psVar18[0x87] = 0;
          psVar18[0x80] = 0;
          psVar18[0x81] = 0;
          psVar18[0x82] = 0;
          psVar18[0x83] = 0;
          psVar18[0x6c] = 0;
          psVar18[0x6d] = 0;
          psVar18[0x6e] = 0;
          psVar18[0x6f] = 0;
          psVar18[0x68] = 0;
          psVar18[0x69] = 0;
          psVar18[0x6a] = 0;
          psVar18[0x6b] = 0;
          psVar18[0x74] = 0;
          psVar18[0x75] = 0;
          psVar18[0x76] = 0;
          psVar18[0x77] = 0;
          psVar18[0x70] = 0;
          psVar18[0x71] = 0;
          psVar18[0x72] = 0;
          psVar18[0x73] = 0;
          psVar18[0x5c] = 0;
          psVar18[0x5d] = 0;
          psVar18[0x5e] = 0;
          psVar18[0x5f] = 0;
          psVar18[0x58] = 0;
          psVar18[0x59] = 0;
          psVar18[0x5a] = 0;
          psVar18[0x5b] = 0;
          psVar18[100] = 0;
          psVar18[0x65] = 0;
          psVar18[0x66] = 0;
          psVar18[0x67] = 0;
          psVar18[0x60] = 0;
          psVar18[0x61] = 0;
          psVar18[0x62] = 0;
          psVar18[99] = 0;
          psVar18[0x4c] = 0;
          psVar18[0x4d] = 0;
          psVar18[0x4e] = 0;
          psVar18[0x4f] = 0;
          psVar18[0x48] = 0;
          psVar18[0x49] = 0;
          psVar18[0x4a] = 0;
          psVar18[0x4b] = 0;
          psVar18[0x54] = 0;
          psVar18[0x55] = 0;
          psVar18[0x56] = 0;
          psVar18[0x57] = 0;
          psVar18[0x50] = 0;
          psVar18[0x51] = 0;
          psVar18[0x52] = 0;
          psVar18[0x53] = 0;
          psVar18[0x3c] = 0;
          psVar18[0x3d] = 0;
          psVar18[0x3e] = 0;
          psVar18[0x3f] = 0;
          psVar18[0x38] = 0;
          psVar18[0x39] = 0;
          psVar18[0x3a] = 0;
          psVar18[0x3b] = 0;
          psVar18[0x44] = 0;
          psVar18[0x45] = 0;
          psVar18[0x46] = 0;
          psVar18[0x47] = 0;
          psVar18[0x40] = 0;
          psVar18[0x41] = 0;
          psVar18[0x42] = 0;
          psVar18[0x43] = 0;
          psVar18[0x2c] = 0;
          psVar18[0x2d] = 0;
          psVar18[0x2e] = 0;
          psVar18[0x2f] = 0;
          psVar18[0x28] = 0;
          psVar18[0x29] = 0;
          psVar18[0x2a] = 0;
          psVar18[0x2b] = 0;
          psVar18[0x34] = 0;
          psVar18[0x35] = 0;
          psVar18[0x36] = 0;
          psVar18[0x37] = 0;
          psVar18[0x30] = 0;
          psVar18[0x31] = 0;
          psVar18[0x32] = 0;
          psVar18[0x33] = 0;
          psVar18[0x1c] = 0;
          psVar18[0x1d] = 0;
          psVar18[0x1e] = 0;
          psVar18[0x1f] = 0;
          psVar18[0x18] = 0;
          psVar18[0x19] = 0;
          psVar18[0x1a] = 0;
          psVar18[0x1b] = 0;
          psVar18[0x24] = 0;
          psVar18[0x25] = 0;
          psVar18[0x26] = 0;
          psVar18[0x27] = 0;
          psVar18[0x20] = 0;
          psVar18[0x21] = 0;
          psVar18[0x22] = 0;
          psVar18[0x23] = 0;
          psVar18[0xc] = 0;
          psVar18[0xd] = 0;
          psVar18[0xe] = 0;
          psVar18[0xf] = 0;
          psVar18[8] = 0;
          psVar18[9] = 0;
          psVar18[10] = 0;
          psVar18[0xb] = 0;
          psVar18[0x14] = 0;
          psVar18[0x15] = 0;
          psVar18[0x16] = 0;
          psVar18[0x17] = 0;
          psVar18[0x10] = 0;
          psVar18[0x11] = 0;
          psVar18[0x12] = 0;
          psVar18[0x13] = 0;
          psVar18[4] = 0;
          psVar18[5] = 0;
          psVar18[6] = 0;
          psVar18[7] = 0;
          psVar18[0] = 0;
          psVar18[1] = 0;
          psVar18[2] = 0;
          psVar18[3] = 0;
          psVar18[0xaa] = 0;
          psVar18[0xab] = 0;
          psVar18[0xac] = 0;
          psVar18[0xad] = 0;
          psVar18[0xa6] = 0;
          psVar18[0xa7] = 0;
          psVar18[0xa8] = 0;
          psVar18[0xa9] = 0;
          uVar17 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
          if ((uVar17 < uVar24 || uVar17 - uVar24 == 0) ||
             (*(char *)(*(long *)param_1 + uVar24 * 0xc + 8) == '\0')) {
            psVar23 = (short *)0x0;
          }
          else {
            psVar23 = (short *)(*(long *)(param_1 + 0x40) + uVar24 * 0x15c);
          }
          sVar4 = *psVar23 + (short)param_5[lVar25];
          *psVar18 = sVar4;
          sVar2 = *psVar23 + (short)param_6[lVar25];
          psVar18[1] = sVar2;
          sVar1 = psVar23[1];
          if (sVar2 <= psVar23[1]) {
            sVar1 = sVar2;
          }
          psVar18[1] = sVar1;
          if (sVar1 <= sVar4) {
            *psVar18 = sVar1 + -1;
          }
          sVar4 = psVar23[2] + (short)param_7[lVar25];
          psVar18[2] = sVar4;
          sVar2 = psVar23[2];
          if (psVar23[2] <= sVar4) {
            sVar2 = sVar4;
          }
          psVar18[2] = sVar2;
          sVar4 = psVar23[2] + (short)param_8[lVar25];
          psVar18[3] = sVar4;
          sVar1 = psVar23[3];
          if (sVar4 <= psVar23[3]) {
            sVar1 = sVar4;
          }
          psVar18[3] = sVar1;
          if (sVar1 <= sVar2) {
            psVar18[2] = sVar1 + -1;
          }
          psVar18[5] = 0;
          psVar18[6] = 0;
          psVar18[7] = 0;
          *(int *)(psVar18 + 8) = param_9[lVar25];
          psVar18[10] = (short)param_10[lVar25];
          *(std::uint8_t *)(psVar18 + 0x3c) = 0;
          bVar3 = *(byte *)(psVar23 + 0x3c);
          if ((std::uint64_t)bVar3 == 0) {
            iVar5 = 0;
          }
          else {
            uVar17 = 0;
            iVar5 = 0;
            iVar22 = (int)uVar20;
            uVar21 = (std::uint64_t)iVar22;
            psVar7 = psVar18 + 0x1c;
            psVar8 = psVar23 + 0x1c;
            do {
              psVar12 = psVar23 + 0x1b;
              if (psVar8 == (short *)0x0) {
                iVar9 = -1;
              }
              else {
                psVar10 = psVar8 + -1;
                do {
                  psVar10 = psVar10 + 1;
                } while (*psVar10 != 0);
                iVar9 = (int)((std::uint64_t)((long)psVar10 - (long)psVar8) >> 1);
              }
              do {
                psVar12 = psVar12 + 1;
              } while (*psVar12 != 0);
              if (iVar9 == (int)((std::uint64_t)((long)psVar12 - (long)(psVar23 + 0x1c)) >> 1)) {
                lVar11 = (long)piVar14[lVar25];
                uVar13 = uVar20;
                if (iVar22 < piVar14[lVar25]) {
                  uVar15 = lVar11 - uVar21;
                  uVar13 = uVar21;
                  if ((0xf < uVar15) &&
                     (psVar8 + lVar11 <= psVar7 || psVar7 + (lVar11 - uVar21) <= psVar8 + uVar21)) {
                    uVar16 = uVar15 & 0xfffffffffffffff0;
                    uVar13 = uVar16 + uVar21;
                    psVar12 = psVar7 + 8;
                    psVar10 = psVar8 + uVar21 + 8;
                    uVar26 = uVar16;
                    do {
                      uVar27 = *(std::uint64_t *)(psVar10 + -8);
                      uVar29 = *(std::uint64_t *)(psVar10 + 4);
                      uVar28 = *(std::uint64_t *)psVar10;
                      *(std::uint64_t *)(psVar12 + -4) = *(std::uint64_t *)(psVar10 + -4);
                      *(std::uint64_t *)(psVar12 + -8) = uVar27;
                      *(std::uint64_t *)(psVar12 + 4) = uVar29;
                      *(std::uint64_t *)psVar12 = uVar28;
                      psVar12 = psVar12 + 0x10;
                      psVar10 = psVar10 + 0x10;
                      uVar26 = uVar26 - 0x10;
                    } while (uVar26 != 0);
                    if (uVar15 == uVar16) goto LAB_00104c78;
                  }
                  do {
                    psVar7[uVar13 - uVar21] = psVar8[uVar13];
                    uVar13 = uVar13 + 1;
                  } while ((long)uVar13 < lVar11);
                }
  LAB_00104c78:
                psVar7[(int)uVar13 - iVar22] = 0;
                if (0 < iVar5) {
                  iVar9 = 0;
                  psVar12 = psVar18 + 0x1c;
                  do {
                    if (psVar12 == (short *)0x0) {
  LAB_00104cd0:
                      uVar13 = 0xffffffffffffffff;
                    }
                    else {
                      lVar11 = 0;
                      while (psVar10 = (short *)((long)psVar7 + lVar11),
                            *psVar10 == *(short *)((long)psVar12 + lVar11)) {
                        lVar11 = lVar11 + 2;
                        if (*psVar10 == 0) goto LAB_00104d34;
                      }
                      if (psVar12 == (short *)0x0) goto LAB_00104cd0;
                      psVar10 = psVar12 + -1;
                      do {
                        psVar10 = psVar10 + 1;
                      } while (*psVar10 != 0);
                      uVar13 = (std::uint64_t)((long)psVar10 - (long)psVar12) >> 1;
                    }
                    psVar12 = (short *)((long)psVar12 +
                                       ((long)((uVar13 << 0x20) + 0x100000000) >> 0x1f));
                    iVar9 = iVar9 + 1;
                  } while (iVar9 != iVar5);
                }
                psVar18[(long)iVar5 + 0x3d] = psVar23[uVar17 + 0x3d];
                psVar18[(long)iVar5 + 0x5d] = psVar23[uVar17 + 0x5d];
                psVar18[(long)iVar5 + 0x4d] = psVar23[uVar17 + 0x4d];
                iVar5 = iVar5 + 1;
                if (psVar7 == (short *)0x0) {
                  uVar13 = 0xffffffffffffffff;
                }
                else {
                  psVar12 = psVar7 + -1;
                  do {
                    psVar12 = psVar12 + 1;
                  } while (*psVar12 != 0);
                  uVar13 = (std::uint64_t)((long)psVar12 - (long)psVar7) >> 1;
                }
                psVar7 = (short *)((long)psVar7 + ((long)((uVar13 << 0x20) + 0x100000000) >> 0x1f));
              }
  LAB_00104d34:
              if (psVar8 == (short *)0x0) {
                uVar13 = 0xffffffffffffffff;
              }
              else {
                psVar12 = psVar8 + -1;
                do {
                  psVar12 = psVar12 + 1;
                } while (*psVar12 != 0);
                uVar13 = (std::uint64_t)((long)psVar12 - (long)psVar8) >> 1;
              }
              psVar8 = (short *)((long)psVar8 + ((long)((uVar13 << 0x20) + 0x100000000) >> 0x1f));
              uVar17 = uVar17 + 1;
            } while (uVar17 < bVar3);
          }
          *(char *)(psVar18 + 0x3c) = (char)iVar5;
          uVar20 = (std::uint64_t)(std::uint32_t)piVar14[lVar25];
          psVar18[0xb] = psVar23[0xb];
          psVar18[0xc] = psVar23[0xc];
          *(std::uint8_t *)((long)psVar18 + 0x1b) = *(std::uint8_t *)((long)psVar23 + 0x1b);
          *(char *)(psVar18 + 0xd) = (char)psVar23[0xd];
          *(int *)(psVar18 + 0x10) = (int)param_2;
          psVar18[0x12] = -1;
          psVar18[0x13] = -1;
          psVar18[0x16] = -1;
          psVar18[0x17] = -1;
          *(int *)(psVar18 + 0x18) = iVar19;
          psVar18[0x9d] = psVar23[0x9d];
          *(std::uint64_t *)(psVar18 + 0xa0) = *(std::uint64_t *)(psVar23 + 0xa0);
          psVar18[0xa4] = psVar23[0xa4];
          *(std::uint8_t *)((long)psVar18 + 0x14b) = *(std::uint8_t *)((long)psVar23 + 0x14b);
          *(char *)(psVar18 + 0xa6) = (char)psVar23[0xa6];
          *(char *)(psVar18 + 0xac) = (char)psVar23[0xac];
          if (iVar19 == -1) {
            *(int *)(psVar23 + 0x12) = iVar6;
            psVar18[5] = psVar23[5];
            psVar18[6] = psVar23[6];
            psVar18[7] = psVar23[7];
          }
          else {
            uVar17 = (std::uint64_t)iVar19;
            uVar21 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
            if ((uVar21 < uVar17 || uVar21 - uVar17 == 0) ||
               (*(char *)(*(long *)param_1 + uVar17 * 0xc + 8) == '\0')) {
              lVar11 = 0;
            }
            else {
              lVar11 = *(long *)(param_1 + 0x40) + uVar17 * 0x15c;
            }
            *(int *)(lVar11 + 0x2c) = iVar6;
            sVar4 = *psVar18 - *(short *)(lVar11 + 2);
            psVar18[5] = sVar4;
            psVar18[6] = sVar4;
            psVar18[7] = sVar4;
            *param_11 = *param_11 + 1;
          }
          if (lVar25 + 1U == (std::uint64_t)(std::uint32_t)param_3) {
            return;
          }
          lVar25 = lVar25 + 1;
          iVar5 = DrsListT<sblob>::insert((DrsListT<sblob> *)param_1,-2);
          iVar19 = iVar6;
        } while (iVar5 != -1);
        if ((int)lVar25 != 0) {
          return;
        }
      }
      sVar4 = *psVar23 + (short)*param_5;
      *psVar23 = sVar4;
      psVar23[1] = sVar4 + (short)*param_6;
      sVar4 = psVar23[2] + (short)*param_7;
      psVar23[2] = sVar4;
      psVar23[3] = sVar4 + (short)*param_8;
      *(int *)(psVar23 + 8) = *param_9;
      psVar23[10] = (short)*param_10;
      psVar23[(long)*piVar14 + 0x1c] = 0;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_separ_update_links() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:228033-228248 @ 00104ee8
  // original_name: drs_sg_separ_update_links
  #if 0
  std::uint64_t drs_sg_separ_update_links(DrsError *param_1,DrsListT *param_2,DrsListT *param_3)

  {
    long lVar1;
    int iVar2;
    int iVar3;
    std::uint32_t uVar4;
    char cVar5;
    int iVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint64_t uVar9;
    int iVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint64_t uVar13;
    long lVar14;
    long lVar15;
    int iVar16;
    std::uint64_t uVar17;
    long lVar18;
    int *piVar19;
    
    iVar2 = *(int *)(param_2 + 0x1c);
    do {
      do {
        iVar6 = iVar2;
        if (iVar6 == -1) {
          uVar7 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x10;
          uVar8 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x18;
          segment_command_00000020.segname[0xc] = (char)segment_command_00000020.segname._12_4_;
          segment_command_00000020.segname[0xd] =
               (char)((std::uint32_t)segment_command_00000020.segname._12_4_ >> 8);
          segment_command_00000020.segname[0xe] = (char)uVar7;
          segment_command_00000020.segname[0xf] = (char)uVar8;
          uVar7 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x10;
          uVar8 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x18;
          segment_command_00000020.segname[4] = (char)segment_command_00000020.segname._4_4_;
          segment_command_00000020.segname[5] =
               (char)((std::uint32_t)segment_command_00000020.segname._4_4_ >> 8);
          segment_command_00000020.segname[6] = (char)uVar7;
          segment_command_00000020.segname[7] = (char)uVar8;
          return 0;
        }
        uVar9 = (std::uint64_t)iVar6;
        lVar1 = *(long *)param_2;
        uVar11 = (*(long *)(param_2 + 8) - lVar1 >> 2) * -0x5555555555555555;
        if ((uVar11 < uVar9 || uVar11 - uVar9 == 0) || (*(char *)(lVar1 + uVar9 * 0xc + 8) == '\0')) {
          lVar12 = 0;
        }
        else {
          lVar12 = *(long *)(param_2 + 0x40) + uVar9 * 0x15c;
        }
        iVar2 = *(int *)(lVar1 + uVar9 * 0xc + 4);
        iVar10 = *(int *)(lVar12 + 0x24);
      } while (iVar10 == -1);
      uVar9 = (std::uint64_t)iVar10;
      if ((uVar11 < uVar9 || uVar11 - uVar9 == 0) || (*(char *)(lVar1 + uVar9 * 0xc + 8) == '\0')) {
        lVar15 = 0;
        iVar3 = *(int *)(lVar12 + 0x20);
      }
      else {
        lVar15 = *(long *)(param_2 + 0x40) + uVar9 * 0x15c;
        iVar3 = *(int *)(lVar12 + 0x20);
      }
      if (iVar3 == -1) {
        uVar7 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x10;
        uVar8 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x18;
        segment_command_00000020.segname[4] = (char)segment_command_00000020.segname._4_4_;
        segment_command_00000020.segname[5] =
             (char)((std::uint32_t)segment_command_00000020.segname._4_4_ >> 8);
        segment_command_00000020.segname[6] = (char)uVar7;
        segment_command_00000020.segname[7] = (char)uVar8;
        uVar7 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x10;
        uVar8 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x18;
        segment_command_00000020.segname[0xc] = (char)segment_command_00000020.segname._12_4_;
        segment_command_00000020.segname[0xd] =
             (char)((std::uint32_t)segment_command_00000020.segname._12_4_ >> 8);
        segment_command_00000020.segname[0xe] = (char)uVar7;
        segment_command_00000020.segname[0xf] = (char)uVar8;
        return 0xffffffff;
      }
      uVar13 = (std::uint64_t)iVar3;
      uVar17 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
      if ((uVar17 < uVar13 || uVar17 - uVar13 == 0) ||
         (*(char *)(*(long *)param_1 + uVar13 * 0xc + 8) == '\0')) {
        lVar14 = 0;
        if (segment_command_00000020.segname._4_4_ != iVar6) goto LAB_0010500c;
  LAB_0010505c:
        if (*(int *)(lVar14 + 0x34) == iVar6) {
          *(int *)(lVar14 + 0x34) = iVar10;
        }
        *(int *)(lVar14 + 0x2c) = iVar10;
        iVar16 = *(int *)(lVar12 + 0x30);
      }
      else {
        lVar14 = *(long *)(param_1 + 0x40) + uVar13 * 0x48;
        if (*(int *)(lVar14 + 0x2c) == iVar6) goto LAB_0010505c;
  LAB_0010500c:
        iVar16 = *(int *)(lVar12 + 0x30);
        if (iVar16 == -1) {
          uVar7 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x10;
          uVar8 = (std::uint32_t)segment_command_00000020.segname._4_4_ >> 0x18;
          segment_command_00000020.segname[4] = (char)segment_command_00000020.segname._4_4_;
          segment_command_00000020.segname[5] =
               (char)((std::uint32_t)segment_command_00000020.segname._4_4_ >> 8);
          segment_command_00000020.segname[6] = (char)uVar7;
          segment_command_00000020.segname[7] = (char)uVar8;
          uVar7 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x10;
          uVar8 = (std::uint32_t)segment_command_00000020.segname._12_4_ >> 0x18;
          segment_command_00000020.segname[0xc] = (char)segment_command_00000020.segname._12_4_;
          segment_command_00000020.segname[0xd] =
               (char)((std::uint32_t)segment_command_00000020.segname._12_4_ >> 8);
          segment_command_00000020.segname[0xe] = (char)uVar7;
          segment_command_00000020.segname[0xf] = (char)uVar8;
          return 0xffffffff;
        }
        uVar13 = (std::uint64_t)iVar16;
        if ((uVar11 < uVar13 || uVar11 - uVar13 == 0) || (*(char *)(lVar1 + uVar13 * 0xc + 8) == '\0')
           ) {
          lVar18 = 0;
          if (segment_command_00000020.segname._12_4_ == segment_command_00000020.segname._4_4_)
          goto LAB_0010508c;
        }
        else {
          lVar18 = *(long *)(param_2 + 0x40) + uVar13 * 0x15c;
          if (*(int *)(lVar18 + 0x34) == *(int *)(lVar18 + 0x2c)) {
  LAB_0010508c:
            *(int *)(lVar18 + 0x34) = iVar10;
          }
        }
        *(int *)(lVar18 + 0x2c) = iVar10;
      }
      *(int *)(lVar15 + 0x30) = iVar16;
      lVar18 = *(long *)(param_2 + 0x40);
      cVar5 = *(char *)(lVar12 + 0x14c);
      iVar16 = *(int *)(lVar14 + 0x44);
      lVar15 = lVar18 + uVar9 * 0x15c;
      *(std::uint8_t *)(lVar15 + 0x1d) = 1;
      *(int *)(lVar15 + 0x20) = iVar3;
      iVar16 = iVar16 + 1;
      lVar15 = lVar18 + uVar9 * 0x15c;
      if (cVar5 == '\x02') {
        piVar19 = (int *)(lVar15 + 0x2c);
        *(std::uint32_t *)(lVar15 + 0x34) = *(std::uint32_t *)(lVar15 + 0x30);
        iVar3 = *piVar19;
        if (*piVar19 != -1) {
          do {
            iVar10 = iVar3;
            uVar4 = *(std::uint32_t *)(lVar12 + 0x20);
            lVar15 = lVar18 + (long)iVar10 * 0x15c;
            piVar19 = (int *)(lVar15 + 0x2c);
            *(std::uint8_t *)(lVar15 + 0x1d) = 1;
            *(std::uint32_t *)(lVar15 + 0x20) = uVar4;
            iVar16 = iVar16 + 1;
            *(std::uint32_t *)(lVar15 + 0x34) = *(std::uint32_t *)(lVar15 + 0x30);
            iVar3 = *piVar19;
          } while (*piVar19 != -1);
  LAB_0010513c:
          uVar9 = (std::uint64_t)iVar10;
        }
      }
      else {
        piVar19 = (int *)(lVar15 + 0x2c);
        iVar3 = *piVar19;
        *(int *)(lVar15 + 0x34) = iVar3;
        if (iVar3 != -1) {
          do {
            iVar10 = iVar3;
            uVar4 = *(std::uint32_t *)(lVar12 + 0x20);
            lVar15 = lVar18 + (long)iVar10 * 0x15c;
            piVar19 = (int *)(lVar15 + 0x2c);
            iVar3 = *piVar19;
            *(std::uint8_t *)(lVar15 + 0x1d) = 1;
            *(std::uint32_t *)(lVar15 + 0x20) = uVar4;
            iVar16 = iVar16 + 1;
            *(int *)(lVar15 + 0x34) = iVar3;
          } while (iVar3 != -1);
          goto LAB_0010513c;
        }
      }
      *(int *)(lVar14 + 0x44) = iVar16;
      iVar3 = *(int *)(lVar12 + 0x2c);
      *piVar19 = iVar3;
      if (cVar5 != '\x02') {
        *(int *)(lVar18 + uVar9 * 0x15c + 0x34) = iVar3;
      }
      piVar19 = (int *)(lVar14 + 0x30);
      if (*piVar19 == iVar6) {
        if (*(int *)(lVar14 + 0x34) == iVar6) {
          *(int *)(lVar14 + 0x34) = iVar10;
        }
      }
      else {
        uVar9 = (std::uint64_t)*(int *)(lVar12 + 0x2c);
        if (*(int *)(lVar12 + 0x2c) == -1) {
          return 0xffffffff;
        }
        if (uVar11 < uVar9 || uVar11 - uVar9 == 0) {
          lVar12 = 0;
        }
        else {
          lVar12 = 0;
          if (*(char *)(lVar1 + uVar9 * 0xc + 8) != '\0') {
            lVar12 = lVar18 + uVar9 * 0x15c;
          }
        }
        piVar19 = (int *)(lVar12 + 0x30);
        if (*(int *)(lVar12 + 0x34) == *piVar19) {
          *(int *)(lVar12 + 0x34) = iVar10;
        }
      }
      *piVar19 = iVar10;
      DrsList::remove((DrsList *)param_2,iVar6);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_divide() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:228257-228385 @ 001051f0
  // original_name: drs_sg_divide
  #if 0
  void drs_sg_divide(DrsError *param_1,stt_al *param_2,std::uint8_t *param_3,int param_4,DrsListT *param_5,
                    DrsListT *param_6)

  {
    std::uint32_t uVar1;
    int iVar2;
    dword dVar3;
    bool bVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    std::uint64_t uVar8;
    DrsListT *pDVar9;
    std::uint32_t uVar10;
    DrsListT *pDVar11;
    short *psVar12;
    long lVar13;
    short *psVar14;
    DrsListT *pDVar15;
    int *piVar16;
    std::uint32_t local_418;
    int local_414;
    DrsListT *local_410;
    DrsListT *local_408;
    std::uint64_t local_400;
    int local_3f4;
    int aiStack_3f0 [32];
    int aiStack_370 [32];
    int aiStack_2f0 [32];
    int aiStack_270 [32];
    int aiStack_1f0 [32];
    int aiStack_170 [32];
    int aiStack_f0 [32];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    pDVar9 = (DrsListT *)param_3;
    iVar5 = alpglbadd(param_1,param_2);
    if (iVar5 < 0) {
  LAB_00105484:
      uVar8 = 0xffffffff;
    }
    else {
      local_3f4 = 0;
      iVar5 = *(int *)(param_6 + 0x1c);
      if (iVar5 != -1) {
        iVar2 = *(int *)(param_6 + 0x20);
        lVar13 = *(long *)param_6;
        do {
          pDVar15 = (DrsListT *)(long)iVar5;
          pDVar11 = (DrsListT *)((*(long *)(param_6 + 8) - lVar13 >> 2) * -0x5555555555555555);
          if ((pDVar11 < pDVar15 || (long)pDVar11 - (long)pDVar15 == 0) ||
             (*(char *)(lVar13 + (long)pDVar15 * 0xc + 8) == '\0')) {
            psVar14 = (short *)0x0;
            dVar3 = segment_command_00000020.cmdsize;
          }
          else {
            psVar14 = (short *)(*(long *)(param_6 + 0x40) + (long)pDVar15 * 0x15c);
            dVar3 = *(dword *)(psVar14 + 0x12);
          }
          if (dVar3 == 0xffffffff) {
            iVar7 = *(int *)(psVar14 + 8);
            psVar12 = psVar14 + 0x1b;
            do {
              psVar12 = psVar12 + 1;
            } while (*psVar12 != 0);
            if (((psVar14[10] != -1) && (iVar7 != -1)) &&
               (1 < (int)((std::uint64_t)((long)psVar12 - (long)(psVar14 + 0x1c)) >> 1))) {
              local_410 = (DrsListT *)0x0;
              local_408 = (DrsListT *)0x0;
              local_400 = 0;
              pDVar9 = (DrsListT *)param_3;
              iVar6 = drs_sg_blobs_cut1(param_1,(std::uint16_t)psVar14[0xc] >> 2 & 1,param_3,param_4,param_6,
                                        iVar5,(vector *)&local_410,&local_414);
              if (iVar6 < 0) {
  LAB_00105418:
                bVar4 = true;
              }
              else {
                uVar10 = (std::uint32_t)*psVar14;
                uVar1 = (int)*psVar14 + 0x1f;
                if (-1 < (int)uVar10) {
                  uVar1 = uVar10;
                }
                piVar16 = aiStack_170;
                pDVar9 = local_410;
                iVar7 = drs_al_divide(param_1,param_2,(std::uint32_t *)local_410,local_414,
                                      uVar10 - (uVar1 & 0xffffffe0),(int)psVar14[1] - uVar10,
                                      (int)psVar14[3] - (int)psVar14[2],(std::uint16_t *)(psVar14 + 0x1c),
                                      iVar7,(int)&local_418,aiStack_1f0,piVar16,aiStack_f0,aiStack_270
                                      ,aiStack_2f0,aiStack_370,aiStack_3f0,(int *)param_5);
                if (iVar7 < 0) {
                  pDVar9 = (DrsListT *)(section_000000b8.sectname + 8);
                  errorpath(param_1,0x1aa0,0xc0,0x484);
                  goto LAB_00105418;
                }
                if (iVar7 == 0) {
                  pDVar9 = (DrsListT *)(std::uint64_t)local_418;
                  drs_sg_separ_new((DrsError *)param_6,pDVar15,local_418,(int)aiStack_1f0,aiStack_270,
                                   aiStack_2f0,aiStack_370,aiStack_3f0,aiStack_170,aiStack_f0,
                                   &local_3f4,piVar16);
                }
                bVar4 = false;
              }
              if (local_410 != (DrsListT *)0x0) {
                local_408 = local_410;
                operator_delete(local_410);
              }
              if (bVar4) goto LAB_00105484;
            }
          }
          if (iVar5 == iVar2) break;
          lVar13 = *(long *)param_6;
          iVar5 = *(int *)(lVar13 + (long)pDVar15 * 0xc + 4);
        } while (iVar5 != -1);
        if ((local_3f4 != 0) &&
           (iVar5 = drs_sg_separ_update_links((DrsError *)param_5,param_6,pDVar9), iVar5 < 0)) {
          errorpath(param_1,0x1aa0,0xc0,0x483);
          goto LAB_00105484;
        }
      }
      uVar8 = 0;
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar8);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_cleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:228394-228635 @ 001054e8
  // original_name: drs_sg_cleanup
  #if 0
  std::uint64_t
  drs_sg_cleanup(DrsError *param_1,std::uint8_t *param_2,int param_3,DrsListT *param_4,DrsListT *param_5)

  {
    int *piVar1;
    int *piVar2;
    int *piVar3;
    int *piVar4;
    int *piVar5;
    std::uint64_t *puVar6;
    long lVar7;
    std::uint16_t uVar8;
    short sVar9;
    short sVar10;
    short sVar11;
    short sVar12;
    std::uint32_t uVar13;
    std::uint32_t uVar14;
    bool bVar15;
    int *piVar16;
    void *pvVar17;
    std::uint32_t *puVar18;
    int iVar19;
    int iVar20;
    char *pcVar21;
    std::uint64_t uVar22;
    long lVar23;
    int *piVar24;
    int *piVar25;
    std::uint64_t uVar26;
    std::uint64_t *puVar27;
    std::uint64_t uVar28;
    long lVar29;
    int iVar30;
    long lVar31;
    sblob *psVar32;
    std::uint64_t uVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    std::uint64_t uVar36;
    int *in_stack_fffffffffffffed8;
    int *piVar37;
    int *local_c8;
    int *local_c0;
    std::uint64_t local_b8;
    void *local_b0;
    void *local_a8;
    std::uint64_t local_a0;
    std::uint32_t *local_98;
    std::uint32_t *local_90;
    std::uint64_t local_88;
    int local_7c;
    int local_78;
    int local_74;
    int local_70;
    int aiStack_6c [3];
    
    iVar30 = *(int *)(param_4 + 0x1c);
    do {
      if (iVar30 == -1) {
        return 0;
      }
      uVar33 = (std::uint64_t)iVar30;
      uVar22 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
      if ((uVar22 < uVar33 || uVar22 - uVar33 == 0) ||
         (*(char *)(*(long *)param_4 + uVar33 * 0xc + 8) == '\0')) {
        psVar32 = (sblob *)0x0;
      }
      else {
        psVar32 = (sblob *)(*(long *)(param_4 + 0x40) + uVar33 * 0x15c);
      }
      uVar8 = *(std::uint16_t *)(psVar32 + 0x18);
      sVar9 = *(short *)(psVar32 + 2);
      sVar10 = *(short *)psVar32;
      sVar11 = *(short *)(psVar32 + 6);
      sVar12 = *(short *)(psVar32 + 4);
      local_c8 = (int *)0x0;
      local_c0 = (int *)0x0;
      local_b8 = 0;
      iVar20 = (int)sVar11 - (int)sVar12;
      if ((iVar20 == 0) ||
         (std::vector<int,std::allocator<int>>::__append
                    ((vector<int,std::allocator<int>> *)&local_c8,(long)(iVar20 * 2)),
         piVar16 = local_c8, local_c8 == (int *)0x0)) {
        pcVar21 = operator_new(0x20);
        builtin_strncpy(pcVar21,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar21);
        operator_delete(pcVar21);
  LAB_00105a60:
        bVar15 = true;
      }
      else {
        uVar14 = uVar8 >> 2 & 1;
        uVar22 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
        if ((uVar22 < uVar33 || uVar22 - uVar33 == 0) ||
           (*(char *)(*(long *)param_4 + uVar33 * 0xc + 8) == '\0')) {
          lVar31 = 0;
        }
        else {
          lVar31 = *(long *)(param_4 + 0x40) + uVar33 * 0x15c;
        }
        local_98 = (std::uint32_t *)0x0;
        local_90 = (std::uint32_t *)0x0;
        local_88 = 0;
        iVar19 = drs_sg_blobs_cut3(param_1,uVar14,param_2,param_3,param_4,iVar30,aiStack_6c,&local_70,
                                   &local_74,&local_78,(vector *)&local_98,&local_7c);
        puVar18 = local_98;
        piVar1 = piVar16 + iVar20;
        if (iVar19 < 0) {
          bVar15 = true;
        }
        else {
          lVar7 = (long)local_78;
          piVar37 = (int *)(long)local_70;
          local_b0 = (void *)0x0;
          local_a8 = (void *)0x0;
          local_a0 = 0;
          iVar19 = local_78 - local_70;
          if (iVar19 == 0) {
  LAB_001058d8:
            pcVar21 = operator_new(0x20);
            builtin_strncpy(pcVar21,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar21);
            operator_delete(pcVar21);
            bVar15 = true;
          }
          else {
            std::vector<int,std::allocator<int>>::__append
                      ((vector<int,std::allocator<int>> *)&local_b0,(long)(iVar19 * 2));
            pvVar17 = local_b0;
            if (local_b0 == (void *)0x0) goto LAB_001058d8;
            _bzero(local_b0,(long)(iVar19 * 2) << 2);
            iVar19 = drs_al_divide_cut(param_1,param_2,param_3,puVar18,local_7c,aiStack_6c[0],local_70
                                       ,local_74,local_78,(int)*(short *)(lVar31 + 2),
                                       (int)*(short *)(lVar31 + 6),(int)pvVar17,
                                       (int)pvVar17 + iVar19 * 4,in_stack_fffffffffffffed8,piVar37);
            if (iVar19 < 0) {
              bVar15 = true;
            }
            else {
              uVar13 = (int)*(short *)(lVar31 + 6) - (int)*(short *)(lVar31 + 4);
              uVar22 = (std::uint64_t)uVar13;
              if ((int)uVar13 < 1) {
                bVar15 = false;
              }
              else {
                lVar29 = (long)(int)sVar11;
                lVar23 = (long)(int)sVar12;
                lVar31 = (long)(*(short *)(lVar31 + 4) - local_74);
                if (uVar13 < 8) {
  LAB_00105744:
                  uVar26 = 0;
  LAB_00105748:
                  piVar25 = (int *)((long)pvVar17 + (uVar26 + lVar31) * 4);
                  lVar31 = uVar22 - uVar26;
                  piVar24 = piVar16 + uVar26;
                  do {
                    *piVar24 = *piVar25;
                    piVar24[lVar29 - lVar23] = piVar25[lVar7 - (long)piVar37];
                    piVar25 = piVar25 + 1;
                    piVar24 = piVar24 + 1;
                    lVar31 = lVar31 + -1;
                  } while (lVar31 != 0);
                }
                else {
                  uVar26 = 0;
                  piVar25 = piVar16 + uVar22;
                  piVar24 = piVar16 + ((lVar29 + uVar22) - lVar23);
                  piVar2 = (int *)((long)pvVar17 + lVar31 * 4);
                  piVar3 = (int *)((long)pvVar17 + (lVar31 + uVar22) * 4);
                  piVar4 = (int *)((long)pvVar17 + ((lVar7 + lVar31) - (long)piVar37) * 4);
                  piVar5 = (int *)((long)pvVar17 + ((lVar7 + lVar31 + uVar22) - (long)piVar37) * 4);
                  if (piVar16 < piVar24 && piVar1 < piVar25) goto LAB_00105744;
                  if ((((piVar16 < piVar3 && piVar2 < piVar25) ||
                       (piVar16 < piVar5 && piVar4 < piVar25)) ||
                      (piVar1 < piVar3 && piVar2 < piVar24)) || (piVar1 < piVar5 && piVar4 < piVar24))
                  goto LAB_00105748;
                  uVar26 = uVar22 & 0xfffffff8;
                  puVar27 = (std::uint64_t *)((long)pvVar17 + lVar31 * 4 + 0x10);
                  piVar25 = piVar16 + 4;
                  uVar28 = uVar26;
                  do {
                    uVar34 = puVar27[-2];
                    uVar36 = puVar27[1];
                    uVar35 = *puVar27;
                    *(std::uint64_t *)(piVar25 + -2) = puVar27[-1];
                    *(std::uint64_t *)(piVar25 + -4) = uVar34;
                    *(std::uint64_t *)(piVar25 + 2) = uVar36;
                    *(std::uint64_t *)piVar25 = uVar35;
                    puVar6 = (std::uint64_t *)((long)puVar27 + lVar7 * 4 + (long)piVar37 * -4);
                    uVar34 = puVar6[-2];
                    uVar36 = puVar6[1];
                    uVar35 = *puVar6;
                    piVar24 = piVar25 + (lVar29 - lVar23);
                    *(std::uint64_t *)(piVar24 + -2) = puVar6[-1];
                    *(std::uint64_t *)(piVar24 + -4) = uVar34;
                    *(std::uint64_t *)(piVar24 + 2) = uVar36;
                    *(std::uint64_t *)piVar24 = uVar35;
                    puVar27 = puVar27 + 4;
                    piVar25 = piVar25 + 8;
                    uVar28 = uVar28 - 8;
                  } while (uVar28 != 0);
                  if (uVar26 != uVar22) goto LAB_00105748;
                }
                bVar15 = false;
              }
            }
          }
          if (local_b0 != (void *)0x0) {
            local_a8 = local_b0;
            operator_delete(local_b0);
          }
        }
        if (local_98 != (std::uint32_t *)0x0) {
          local_90 = local_98;
          operator_delete(local_98);
        }
        if (bVar15) {
          bVar15 = true;
        }
        else {
          *(std::uint32_t *)(psVar32 + 0x28) = 0xffffffff;
          iVar19 = drs_sg_blobcleanup(param_1,0,piVar16,iVar20,(int)sVar9 - (int)sVar10,psVar32,
                                      param_5);
          if (((iVar19 < 0) ||
              (iVar20 = drs_sg_blobcleanup(param_1,1,piVar1,iVar20,(int)sVar9 - (int)sVar10,psVar32,
                                           param_5), iVar20 < 0)) ||
             (iVar20 = drs_sg_cleanup_xtract(param_1,uVar14,param_2,param_3,iVar30,param_4,param_5),
             iVar20 < 0)) goto LAB_00105a60;
          bVar15 = false;
          iVar30 = *(int *)(*(long *)param_4 + uVar33 * 0xc + 4);
        }
      }
      if (local_c8 != (int *)0x0) {
        local_c0 = local_c8;
        operator_delete(local_c8);
      }
      if (bVar15) {
        return 0xffffffff;
      }
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_blobcleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:228644-228831 @ 00105b58
  // original_name: drs_sg_blobcleanup
  #if 0
  std::uint64_t
  drs_sg_blobcleanup(DrsError *param_1,int param_2,int *param_3,int param_4,int param_5,sblob *param_6
                    ,DrsListT *param_7)

  {
    short sVar1;
    short sVar2;
    bool bVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    char *pcVar7;
    short sVar8;
    std::uint64_t uVar9;
    short *psVar10;
    std::uint64_t uVar11;
    long lVar12;
    int iVar13;
    int iVar14;
    long lVar15;
    long lVar16;
    short sVar17;
    long lVar18;
    short sVar19;
    std::uint64_t local_70;
    
    sVar8 = (short)param_5;
    iVar14 = *(int *)(param_6 + 0x28);
    iVar13 = *param_3;
    sVar19 = -(short)iVar13;
    if (param_4 < 1) {
      local_70 = 0;
      sVar17 = 0;
    }
    else {
      local_70 = (std::uint64_t)(std::uint32_t)param_4;
      lVar15 = 0;
      lVar18 = 0;
      lVar12 = local_70 - 1;
      if (param_2 == 0) {
        while (bVar3 = lVar12 != lVar15, lVar16 = lVar15, lVar15 = lVar18, iVar5 = iVar13, bVar3) {
          while( true ) {
            lVar15 = lVar16 + 1;
            iVar13 = param_3[lVar16 + 1];
            if (iVar13 == iVar5) break;
            if (iVar5 == 0) {
              iVar13 = param_3[lVar15];
            }
            else {
              iVar6 = DrsListT<blobcleanup>::insert((DrsListT<blobcleanup> *)param_7,-2);
              if (iVar6 == -1) goto LAB_00105eec;
              uVar9 = (std::uint64_t)iVar6;
              uVar11 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
              if ((uVar11 < uVar9 || uVar11 - uVar9 == 0) ||
                 (*(char *)(*(long *)param_7 + uVar9 * 0xc + 8) == '\0')) {
                psVar10 = (short *)0x0;
              }
              else {
                psVar10 = (short *)(*(long *)(param_7 + 0x40) + uVar9 * 0xc);
              }
              sVar19 = *(short *)param_6;
              *psVar10 = sVar19;
              psVar10[1] = sVar19 + (short)iVar5;
              sVar19 = *(short *)(param_6 + 4);
              psVar10[2] = sVar19 + (short)lVar18;
              psVar10[3] = sVar19 + (short)lVar15;
              psVar10[4] = -1;
              psVar10[5] = -1;
              if (iVar14 == -1) {
                *(int *)(param_6 + 0x28) = iVar6;
              }
              else {
                *(int *)(*(long *)(param_7 + 0x40) + (long)iVar14 * 0xc + 8) = iVar6;
              }
              iVar13 = param_3[lVar15];
              iVar14 = iVar6;
            }
            lVar16 = lVar15;
            lVar18 = lVar15;
            iVar5 = iVar13;
            if (lVar12 == lVar15) goto LAB_00105ed4;
          }
        }
  LAB_00105ed4:
        sVar17 = (short)lVar15;
        sVar19 = -(short)iVar13;
      }
      else {
  LAB_00105cbc:
        iVar6 = -iVar13;
        sVar19 = (short)iVar6;
        lVar16 = lVar15;
        iVar5 = iVar13;
        iVar4 = iVar14;
        while (lVar15 = lVar18, iVar14 = iVar4, lVar12 != lVar16) {
          while( true ) {
            lVar15 = lVar16 + 1;
            iVar13 = param_3[lVar16 + 1];
            if (iVar13 == iVar5) goto LAB_00105cbc;
            lVar16 = lVar15;
            if (iVar5 == 0) break;
            iVar4 = DrsListT<blobcleanup>::insert((DrsListT<blobcleanup> *)param_7,-2);
            if (iVar4 == -1) goto LAB_00105eec;
            uVar9 = (std::uint64_t)iVar4;
            uVar11 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
            if (uVar11 < uVar9 || uVar11 - uVar9 == 0) {
              psVar10 = (short *)0x0;
            }
            else if (*(char *)(*(long *)param_7 + uVar9 * 0xc + 8) == '\0') {
              psVar10 = (short *)0x0;
            }
            else {
              psVar10 = (short *)(*(long *)(param_7 + 0x40) + uVar9 * 0xc);
            }
            sVar19 = *(short *)param_6;
            *psVar10 = sVar19 + (short)iVar6 + sVar8;
            psVar10[1] = sVar19 + sVar8;
            sVar19 = *(short *)(param_6 + 4);
            psVar10[2] = sVar19 + (short)lVar18;
            psVar10[3] = sVar19 + (short)lVar15;
            psVar10[4] = -1;
            psVar10[5] = -1;
            if (iVar14 == -1) {
              *(int *)(param_6 + 0x28) = iVar4;
            }
            else {
              *(int *)(*(long *)(param_7 + 0x40) + (long)iVar14 * 0xc + 8) = iVar4;
            }
            iVar5 = param_3[lVar15];
            iVar6 = -iVar5;
            sVar19 = (short)iVar6;
            lVar18 = lVar15;
            iVar14 = iVar4;
            if (lVar12 == lVar15) goto LAB_00105d74;
          }
          iVar5 = param_3[lVar15];
          iVar6 = -iVar5;
          sVar19 = (short)iVar6;
          lVar18 = lVar15;
          iVar4 = iVar14;
        }
  LAB_00105d74:
        sVar17 = (short)lVar15;
        iVar13 = iVar5;
        iVar14 = iVar4;
      }
    }
    if (iVar13 == 0) {
      return 0;
    }
    iVar5 = DrsListT<blobcleanup>::insert((DrsListT<blobcleanup> *)param_7,-2);
    if (iVar5 != -1) {
      sVar2 = *(short *)param_6;
      sVar1 = 0;
      if (param_2 != 0) {
        sVar1 = sVar19 + sVar8;
      }
      sVar19 = (short)iVar13;
      if (param_2 != 0) {
        sVar19 = sVar8;
      }
      psVar10 = (short *)(*(long *)(param_7 + 0x40) + (long)iVar5 * 0xc);
      *psVar10 = sVar2 + sVar1;
      psVar10[1] = sVar2 + sVar19;
      sVar19 = *(short *)(param_6 + 4);
      psVar10[2] = sVar19 + sVar17;
      psVar10[3] = sVar19 + (short)local_70;
      psVar10[4] = -1;
      psVar10[5] = -1;
      if (iVar14 != -1) {
        *(int *)(*(long *)(param_7 + 0x40) + (long)iVar14 * 0xc + 8) = iVar5;
        return 0;
      }
      *(int *)(param_6 + 0x28) = iVar5;
      return 0;
    }
    pcVar7 = operator_new(0x20);
    builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar7);
  LAB_00105f34:
    operator_delete(pcVar7);
    return 0xffffffff;
  LAB_00105eec:
    pcVar7 = operator_new(0x20);
    builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar7);
    goto LAB_00105f34;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_cleanup_xtract() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:228841-229219 @ 00105f8c
  // original_name: drs_sg_cleanup_xtract
  #if 0
  std::uint64_t
  drs_sg_cleanup_xtract
            (DrsError *param_1,int param_2,std::uint8_t *param_3,int param_4,int param_5,DrsListT *param_6,
            DrsListT *param_7)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    byte bVar3;
    bool bVar4;
    byte *pbVar5;
    char *pcVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    int iVar10;
    long lVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    byte *pbVar14;
    byte *pbVar15;
    std::uint32_t uVar16;
    std::uint64_t uVar17;
    short *psVar18;
    int iVar19;
    long lVar20;
    std::uint64_t uVar21;
    short sVar22;
    short sVar23;
    short sVar24;
    short sVar25;
    byte *pbVar26;
    std::uint32_t uVar27;
    byte *pbVar28;
    std::uint32_t uVar29;
    std::uint32_t uVar30;
    short *psVar31;
    int iVar32;
    std::uint32_t uVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    std::uint64_t uVar36;
    std::uint64_t uVar37;
    
    uVar8 = (std::uint64_t)param_5;
    uVar17 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
    if ((uVar17 < uVar8 || uVar17 - uVar8 == 0) ||
       (*(char *)(*(long *)param_6 + uVar8 * 0xc + 8) == '\0')) {
      psVar31 = (short *)0x0;
    }
    else {
      psVar31 = (short *)(*(long *)(param_6 + 0x40) + uVar8 * 0x15c);
    }
    sVar22 = psVar31[1];
    sVar25 = psVar31[2];
    sVar24 = psVar31[3];
    uVar33 = (int)sVar24 - (int)sVar25;
    uVar29 = (std::uint32_t)*psVar31;
    uVar27 = (int)*psVar31 + 7;
    if (-1 < (int)uVar29) {
      uVar27 = uVar29;
    }
    uVar16 = (int)sVar22 + 7;
    uVar2 = (int)sVar22 + 0xe;
    if (-1 < (int)uVar16) {
      uVar2 = uVar16;
    }
    lVar20 = (long)((std::uint64_t)uVar27 << 0x20) >> 0x23;
    lVar11 = ((long)((std::uint64_t)uVar2 << 0x20) >> 0x23) - lVar20;
    iVar10 = (int)lVar11;
    iVar19 = iVar10 + 6;
    if (-1 < iVar10 + 3) {
      iVar19 = iVar10 + 3;
    }
    uVar16 = iVar19 >> 2;
    uVar17 = -(std::uint64_t)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar16 << 2;
    uVar8 = uVar17 * (long)(int)uVar33;
    if ((int)uVar8 == 0) {
      pcVar6 = operator_new(0x20);
      builtin_strncpy(pcVar6,"Cannot allocate memory.",0x18);
      DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar6);
      operator_delete(pcVar6);
      return 0xffffffff;
    }
    if ((int)uVar8 < 0) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    pbVar5 = operator_new(uVar8);
    iVar19 = (int)sVar22 - uVar29;
    _bzero(pbVar5,uVar8);
    if ((int)uVar33 < 1) goto LAB_0010634c;
    uVar29 = uVar29 - (uVar27 & 0xfffffff8);
    iVar32 = (int)((std::uint64_t)uVar16 << 2);
    if (iVar10 < 1) {
      if (uVar33 < 2) {
        uVar27 = 0;
      }
      else {
        uVar27 = uVar33 & 0xfffffffe;
        uVar16 = uVar27;
        do {
          uVar16 = uVar16 - 2;
        } while (uVar16 != 0);
        if (uVar33 == uVar27) goto LAB_00106270;
      }
      iVar7 = (uVar27 + (int)sVar25) - (int)sVar24;
      do {
        bVar4 = iVar7 != -1;
        iVar7 = iVar7 + 1;
      } while (bVar4);
    }
    else {
      uVar30 = 0;
      uVar2 = (int)uVar2 >> 3;
      pbVar15 = param_3 + lVar20 + (long)sVar25 * (long)param_4;
      uVar27 = (int)uVar27 >> 3;
      uVar1 = uVar27 + iVar32 + ~uVar2;
      uVar8 = (std::uint64_t)uVar1 + 1;
      uVar21 = (std::uint64_t)(uVar2 + ~uVar27) + 1;
      uVar12 = uVar21 & 0x1ffffffe0;
      uVar13 = uVar8 & 0x1fffffffe;
      pbVar14 = pbVar5;
      do {
        if ((uVar2 + ~uVar27 < 0x1f) || ((pbVar14 < pbVar15 + uVar21 && (pbVar15 < pbVar14 + uVar21)))
           ) {
          uVar9 = 0;
          pbVar26 = pbVar15;
          pbVar28 = pbVar14;
  LAB_00106178:
          iVar7 = (uVar27 - uVar2) + (int)uVar9;
          pbVar15 = pbVar26;
          do {
            pbVar26 = pbVar15 + 1;
            *pbVar28 = *pbVar15;
            bVar4 = iVar7 != -1;
            iVar7 = iVar7 + 1;
            pbVar15 = pbVar26;
            pbVar14 = pbVar28 + 1;
            pbVar28 = pbVar28 + 1;
          } while (bVar4);
        }
        else {
          pbVar28 = pbVar14 + uVar12;
          pbVar26 = pbVar15 + uVar12;
          pbVar15 = pbVar15 + 0x10;
          pbVar14 = pbVar14 + 0x10;
          uVar9 = uVar12;
          do {
            uVar34 = *(std::uint64_t *)(pbVar15 + -0x10);
            uVar36 = *(std::uint64_t *)(pbVar15 + 8);
            uVar35 = *(std::uint64_t *)pbVar15;
            *(std::uint64_t *)(pbVar14 + -8) = *(std::uint64_t *)(pbVar15 + -8);
            *(std::uint64_t *)(pbVar14 + -0x10) = uVar34;
            *(std::uint64_t *)(pbVar14 + 8) = uVar36;
            *(std::uint64_t *)pbVar14 = uVar35;
            pbVar15 = pbVar15 + 0x20;
            pbVar14 = pbVar14 + 0x20;
            uVar9 = uVar9 - 0x20;
          } while (uVar9 != 0);
          uVar9 = uVar12;
          pbVar14 = pbVar28;
          if (uVar21 != uVar12) goto LAB_00106178;
        }
        if (iVar10 < iVar32) {
          _bzero(pbVar14,uVar8);
          iVar7 = iVar10;
          if (uVar1 != 0) {
            pbVar14 = pbVar14 + uVar13;
            uVar9 = uVar13;
            do {
              uVar9 = uVar9 - 2;
            } while (uVar9 != 0);
            iVar7 = iVar10 + (int)uVar13;
            if (uVar8 == uVar13) goto LAB_00106138;
          }
          iVar7 = uVar16 * -4 + iVar7;
          do {
            pbVar14 = pbVar14 + 1;
            bVar4 = iVar7 != -1;
            iVar7 = iVar7 + 1;
          } while (bVar4);
        }
  LAB_00106138:
        pbVar15 = pbVar26 + ((long)param_4 - (long)iVar10);
        uVar30 = uVar30 + 1;
      } while (uVar30 != uVar33);
    }
  LAB_00106270:
    uVar27 = (iVar10 * 8 - iVar19) - uVar29;
    if (0 < (int)uVar27) {
      pbVar15 = pbVar5 + lVar11 + -1;
      uVar16 = uVar33;
      do {
        *pbVar15 = *pbVar15 & (byte)(-1 << (std::uint64_t)(uVar27 & 0x1f));
        pbVar15 = pbVar15 + uVar17;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    if (0 < (int)uVar29) {
      pbVar15 = pbVar5;
      uVar27 = uVar33;
      if (iVar10 < 1) {
        do {
          *pbVar15 = *pbVar15 << (std::uint64_t)(uVar29 & 0x1f);
          uVar27 = uVar27 - 1;
          pbVar15 = pbVar15 + uVar17;
        } while (uVar27 != 0);
      }
      else {
        uVar27 = 0;
        do {
          lVar20 = 0;
          iVar10 = (std::uint32_t)*pbVar15 << (std::uint64_t)(uVar29 & 0x1f);
          do {
            pbVar14 = pbVar15 + lVar20;
            lVar20 = lVar20 + 1;
            bVar3 = pbVar14[1];
            *pbVar14 = bVar3 >> (std::uint64_t)(8 - uVar29 & 0x1f) | (byte)iVar10;
            iVar10 = (std::uint32_t)bVar3 << (std::uint64_t)(uVar29 & 0x1f);
          } while (lVar20 < iVar32 + -1);
          pbVar15[lVar20] = (byte)iVar10;
          pbVar15 = pbVar15 + uVar17;
          uVar27 = uVar27 + 1;
        } while (uVar27 != uVar33);
      }
    }
  LAB_0010634c:
    if (param_2 != 0) {
      uVar27 = iVar19 + 0xe;
      if (-1 < (int)(iVar19 + 7U)) {
        uVar27 = iVar19 + 7U;
      }
      if (0 < (int)uVar33) {
        uVar29 = (uVar27 & 0xfffffff8) - iVar19;
        lVar20 = (long)((int)uVar27 >> 3) + -1;
        bVar3 = (byte)(-1 << (std::uint64_t)(uVar29 & 0x1f));
        if (iVar19 < 1) {
          if (0 < (int)uVar29) {
            pbVar15 = pbVar5 + lVar20;
            do {
              *pbVar15 = *pbVar15 & bVar3;
              pbVar15 = pbVar15 + uVar17;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
        }
        else {
          uVar16 = 0;
          uVar21 = (std::uint64_t)((int)uVar27 >> 3);
          uVar8 = uVar21;
          if ((long)uVar21 < 2) {
            uVar8 = 1;
          }
          uVar12 = uVar8 & 0x7fffffffffffffe0;
          pbVar15 = pbVar5;
          do {
            if (uVar8 < 0x20) {
              uVar13 = 0;
  LAB_00106408:
              do {
                pbVar15[uVar13] = ~pbVar15[uVar13];
                uVar13 = uVar13 + 1;
              } while ((long)uVar13 < (long)uVar21);
            }
            else {
              uVar13 = 0;
              do {
                pbVar14 = pbVar15 + uVar13;
                uVar35 = *(std::uint64_t *)(pbVar14 + 8);
                uVar34 = *(std::uint64_t *)pbVar14;
                uVar37 = *(std::uint64_t *)(pbVar14 + 0x18);
                uVar36 = *(std::uint64_t *)(pbVar14 + 0x10);
                *(std::uint64_t *)(pbVar14 + 8) =
                     CONCAT17(~(byte)((std::uint64_t)uVar35 >> 0x38),
                              CONCAT16(~(byte)((std::uint64_t)uVar35 >> 0x30),
                                       CONCAT15(~(byte)((std::uint64_t)uVar35 >> 0x28),
                                                CONCAT14(~(byte)((std::uint64_t)uVar35 >> 0x20),
                                                         CONCAT13(~(byte)((std::uint64_t)uVar35 >> 0x18),
                                                                  CONCAT12(~(byte)((std::uint64_t)uVar35 >>
                                                                                  0x10),
                                                                           CONCAT11(~(byte)((std::uint64_t)
                                                    uVar35 >> 8),~(byte)uVar35)))))));
                *(std::uint64_t *)pbVar14 =
                     CONCAT17(~(byte)((std::uint64_t)uVar34 >> 0x38),
                              CONCAT16(~(byte)((std::uint64_t)uVar34 >> 0x30),
                                       CONCAT15(~(byte)((std::uint64_t)uVar34 >> 0x28),
                                                CONCAT14(~(byte)((std::uint64_t)uVar34 >> 0x20),
                                                         CONCAT13(~(byte)((std::uint64_t)uVar34 >> 0x18),
                                                                  CONCAT12(~(byte)((std::uint64_t)uVar34 >>
                                                                                  0x10),
                                                                           CONCAT11(~(byte)((std::uint64_t)
                                                    uVar34 >> 8),~(byte)uVar34)))))));
                *(std::uint64_t *)(pbVar14 + 0x18) =
                     CONCAT17(~(byte)((std::uint64_t)uVar37 >> 0x38),
                              CONCAT16(~(byte)((std::uint64_t)uVar37 >> 0x30),
                                       CONCAT15(~(byte)((std::uint64_t)uVar37 >> 0x28),
                                                CONCAT14(~(byte)((std::uint64_t)uVar37 >> 0x20),
                                                         CONCAT13(~(byte)((std::uint64_t)uVar37 >> 0x18),
                                                                  CONCAT12(~(byte)((std::uint64_t)uVar37 >>
                                                                                  0x10),
                                                                           CONCAT11(~(byte)((std::uint64_t)
                                                    uVar37 >> 8),~(byte)uVar37)))))));
                *(std::uint64_t *)(pbVar14 + 0x10) =
                     CONCAT17(~(byte)((std::uint64_t)uVar36 >> 0x38),
                              CONCAT16(~(byte)((std::uint64_t)uVar36 >> 0x30),
                                       CONCAT15(~(byte)((std::uint64_t)uVar36 >> 0x28),
                                                CONCAT14(~(byte)((std::uint64_t)uVar36 >> 0x20),
                                                         CONCAT13(~(byte)((std::uint64_t)uVar36 >> 0x18),
                                                                  CONCAT12(~(byte)((std::uint64_t)uVar36 >>
                                                                                  0x10),
                                                                           CONCAT11(~(byte)((std::uint64_t)
                                                    uVar36 >> 8),~(byte)uVar36)))))));
                uVar13 = uVar13 + 0x20;
              } while (uVar12 != uVar13);
              uVar13 = uVar12;
              if (uVar8 != uVar12) goto LAB_00106408;
            }
            if (0 < (int)uVar29) {
              pbVar15[lVar20] = pbVar15[lVar20] & bVar3;
            }
            pbVar15 = pbVar15 + uVar17;
            uVar16 = uVar16 + 1;
          } while (uVar16 != uVar33);
        }
      }
    }
    iVar19 = *(int *)(psVar31 + 0x14);
    do {
      if (iVar19 == -1) {
        if (pbVar5 != (byte *)0x0) {
          operator_delete(pbVar5);
        }
        return 0;
      }
      uVar8 = (std::uint64_t)iVar19;
      uVar21 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
      if ((uVar21 < uVar8 || uVar21 - uVar8 == 0) ||
         (*(char *)(*(long *)param_7 + uVar8 * 0xc + 8) == '\0')) {
        psVar18 = (short *)0x0;
        sVar24 = 0xc;
        sVar22 = 0x100;
  LAB_001064e8:
        sVar23 = psVar31[2];
        iVar19 = (int)sVar24 - (int)sVar23;
        pbVar15 = pbVar5 + (long)iVar19 * uVar17;
        sVar24 = *psVar31;
        sVar25 = psVar18[1];
        do {
          if (*psVar18 < sVar25) {
            uVar27 = (int)*psVar18 - (int)sVar24;
            do {
              uVar33 = uVar27 + 7;
              if (-1 < (int)uVar27) {
                uVar33 = uVar27;
              }
              lVar20 = (long)((std::uint64_t)uVar33 << 0x20) >> 0x23;
              pbVar15[lVar20] =
                   pbVar15[lVar20] & (*(byte *)((long)&ubx_mask + (long)((int)uVar27 % 8)) ^ 0xff);
              uVar27 = uVar27 + 1;
              sVar25 = psVar18[1];
              sVar24 = *psVar31;
            } while ((int)uVar27 < (int)sVar25 - (int)sVar24);
            sVar22 = psVar18[3];
            sVar23 = psVar31[2];
          }
          pbVar15 = pbVar15 + uVar17;
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)sVar22 - (int)sVar23);
      }
      else {
        psVar18 = (short *)(*(long *)(param_7 + 0x40) + uVar8 * 0xc);
        sVar24 = psVar18[2];
        sVar22 = psVar18[3];
        if (sVar24 < sVar22) goto LAB_001064e8;
      }
      iVar19 = *(int *)(psVar18 + 4);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t insert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229228-229316 @ 00106664
  // original_name: insert
  #if 0
  std::uint64_t  DrsListT<blobcleanup>::insert(DrsListT<blobcleanup> *this,int param_1)

  {
    std::uint64_t *puVar1;
    int iVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    void *pvVar5;
    long lVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    std::uint64_t *puVar9;
    std::uint64_t uVar10;
    vector<blobcleanup,std::allocator<blobcleanup>> *this_00;
    std::uint64_t *puVar11;
    std::uint64_t *puVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    
    uVar3 = DrsList::insertLink((DrsList *)this,param_1);
    iVar2 = (int)uVar3;
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      pcVar4 = (char *)(*(long *)(this + 0x10) - *(long *)this);
      this_00 = (vector<blobcleanup,std::allocator<blobcleanup>> *)(this + 0x28);
      puVar13 = *(std::uint64_t **)this_00;
      uVar14 = ((long)pcVar4 >> 2) * -0x5555555555555555;
      lVar6 = *(long *)(this + 0x38) - (long)puVar13 >> 2;
      if ((std::uint64_t)(lVar6 * -0x5555555555555555) <= uVar14 && uVar14 + lVar6 * 0x5555555555555555 != 0)
      {
        if (0x1555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar4);
        }
        puVar11 = *(std::uint64_t **)(this + 0x30);
        pvVar5 = operator_new((std::uint64_t)pcVar4);
        pvVar7 = (void *)((long)pvVar5 + ((long)pcVar4 >> 2) * 4);
        puVar1 = (std::uint64_t *)((long)pvVar5 + ((long)puVar11 - (long)puVar13));
        puVar9 = puVar1;
        if ((long)puVar11 - (long)puVar13 == 0) {
          *(std::uint64_t **)(this + 0x28) = puVar1;
          *(std::uint64_t **)(this + 0x30) = puVar1;
          *(void **)(this + 0x38) = pvVar7;
          puVar13 = puVar1;
        }
        else {
          do {
            puVar12 = (std::uint64_t *)((long)puVar11 + -0xc);
            uVar10 = *puVar12;
            *(std::uint32_t *)((long)puVar9 + -4) = *(std::uint32_t *)((long)puVar11 + -4);
            *(std::uint64_t *)((long)puVar9 + -0xc) = uVar10;
            puVar9 = (std::uint64_t *)((long)puVar9 + -0xc);
            puVar11 = puVar12;
          } while (puVar13 != puVar12);
          puVar11 = *(std::uint64_t **)this_00;
          *(std::uint64_t **)(this + 0x28) = puVar9;
          *(std::uint64_t **)(this + 0x30) = puVar1;
          *(void **)(this + 0x38) = pvVar7;
          puVar13 = puVar9;
        }
        if (puVar11 != (std::uint64_t *)0x0) {
          operator_delete(puVar11);
          puVar13 = *(std::uint64_t **)this_00;
        }
        *(std::uint64_t **)(this + 0x40) = puVar13;
        *(std::uint64_t **)(this + 0x48) = puVar13;
        *(std::uint64_t **)(this + 0x50) = puVar13;
      }
      lVar6 = *(long *)(this + 0x30) - (long)puVar13 >> 2;
      uVar14 = lVar6 * -0x5555555555555555;
      if (uVar14 < (std::uint64_t)(long)iVar2 || uVar14 - (long)iVar2 == 0) {
        uVar8 = (std::uint64_t)(iVar2 + 1);
        if (uVar14 < uVar8) {
          std::vector<blobcleanup,std::allocator<blobcleanup>>::__append
                    (this_00,uVar8 + lVar6 * 0x5555555555555555);
          puVar13 = *(std::uint64_t **)this_00;
        }
        else if (uVar14 - uVar8 != 0) {
          *(void **)(this + 0x30) = (void *)((long)puVar13 + uVar8 * 0xc);
        }
        *(std::uint64_t **)(this + 0x40) = puVar13;
        *(std::uint64_t **)(this + 0x48) = puVar13;
        *(std::uint64_t **)(this + 0x50) = puVar13;
      }
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229326-229335 @ 001067e8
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229344-229355 @ 00106834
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

[[maybe_unused]] void append() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229364-229427 @ 00106860
  // original_name: __append
  #if 0
  void 
  std::vector<int,std::allocator<int>>::__append(vector<int,std::allocator<int>> *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    char *pcVar3;
    void *pvVar4;
    char *pcVar5;
    long lVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    size_t sVar9;
    
    pcVar3 = *(char **)(this + 8);
    if ((std::uint64_t)(*(long *)(this + 0x10) - (long)pcVar3 >> 2) < param_1) {
      pvVar8 = *(void **)this;
      sVar9 = (long)pcVar3 - (long)pvVar8;
      uVar1 = ((long)sVar9 >> 2) + param_1;
      if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = *(long *)(this + 0x10) - (long)pvVar8;
      uVar7 = lVar6 >> 1;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar6 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar3);
        }
        pvVar4 = operator_new(uVar1 << 2);
      }
      pvVar2 = (void *)((long)pvVar4 + ((long)sVar9 >> 2) * 4);
      _bzero(pvVar2,param_1 * 4);
      if (0 < (long)sVar9) {
        _memcpy(pvVar4,pvVar8,sVar9);
      }
      *(void **)this = pvVar4;
      *(void **)(this + 8) = (void *)((long)pvVar2 + param_1 * 4);
      *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 4);
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
        return;
      }
    }
    else {
      pcVar5 = pcVar3;
      if (param_1 != 0) {
        pcVar5 = pcVar3 + param_1 * 4;
        _bzero(pcVar3,param_1 * 4);
      }
      *(char **)(this + 8) = pcVar5;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void append_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229436-229524 @ 00106988
  // original_name: __append
  #if 0
  void 
  std::vector<blobcleanup,std::allocator<blobcleanup>>::__append
            (vector<blobcleanup,std::allocator<blobcleanup>> *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    std::uint64_t *puVar3;
    long lVar4;
    std::uint64_t *puVar5;
    long lVar6;
    std::uint64_t uVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar10;
    std::uint64_t *puVar9;
    
    puVar3 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar3 >> 2) * -0x5555555555555555) < param_1) {
      lVar4 = (long)puVar3 - *(long *)this >> 2;
      uVar1 = lVar4 * -0x5555555555555555 + param_1;
      if (0x1555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar7 = lVar6 * 0x5555555555555556;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
        uVar1 = 0x1555555555555555;
      }
      if (uVar1 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        if (0x1555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar2 = operator_new(uVar1 * 0xc);
      }
      puVar5 = (std::uint64_t *)((long)pvVar2 + lVar4 * 4);
      lVar6 = param_1 * 0xc;
      lVar4 = (long)puVar5 + lVar6;
      puVar3 = puVar5;
      do {
        *(std::uint32_t *)(puVar3 + 1) = 0;
        *puVar3 = 0;
        lVar6 = lVar6 + -0xc;
        puVar3 = (std::uint64_t *)((long)puVar3 + 0xc);
      } while (lVar6 != 0);
      puVar3 = *(std::uint64_t **)this;
      puVar9 = *(std::uint64_t **)(this + 8);
      if (*(std::uint64_t **)(this + 8) != puVar3) {
        do {
          puVar8 = (std::uint64_t *)((long)puVar9 + -0xc);
          uVar10 = *puVar8;
          *(std::uint32_t *)((long)puVar5 + -4) = *(std::uint32_t *)((long)puVar9 + -4);
          *(std::uint64_t *)((long)puVar5 + -0xc) = uVar10;
          puVar5 = (std::uint64_t *)((long)puVar5 + -0xc);
          puVar9 = puVar8;
        } while (puVar3 != puVar8);
        puVar3 = *(std::uint64_t **)this;
      }
      *(std::uint64_t **)this = puVar5;
      *(long *)(this + 8) = lVar4;
      *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar1 * 0xc);
      if (puVar3 != (std::uint64_t *)0x0) {
        operator_delete(puVar3);
        return;
      }
    }
    else {
      puVar5 = puVar3;
      if (param_1 != 0) {
        puVar5 = (std::uint64_t *)((long)puVar3 + param_1 * 0xc);
        lVar4 = param_1 * 0xc;
        do {
          *(std::uint32_t *)(puVar3 + 1) = 0;
          *puVar3 = 0;
          lVar4 = lVar4 + -0xc;
          puVar3 = (std::uint64_t *)((long)puVar3 + 0xc);
        } while (lVar4 != 0);
      }
      *(std::uint64_t **)(this + 8) = puVar5;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void drs_sg_skew() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229533-229612 @ 00106b0c
  // original_name: drs_sg_skew
  #if 0
  void drs_sg_skew(stt_param *param_1,DrsListT *param_2,int param_3,int param_4,int param_5,
                  int param_6,int *param_7)

  {
    int iVar1;
    std::uint64_t uVar2;
    double dStack_100;
    int local_f4;
    int local_f0;
    int iStack_ec;
    int iStack_e8;
    int iStack_e4;
    int iStack_e0;
    int local_dc;
    int iStack_d8;
    std::uint32_t uStack_d4;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t uStack_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint64_t uStack_80;
    std::uint64_t uStack_78;
    std::uint32_t local_70;
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_7 = 0;
    iStack_e8 = 8;
    iStack_e4 = 0xc;
    local_f0 = 0;
    iStack_ec = 4;
    iStack_d8 = 0x18;
    uStack_d4 = 0x1c;
    iStack_e0 = 0x10;
    local_dc = 0x14;
    uStack_c8 = 0x2c00000028;
    local_d0 = 0x2400000020;
    uStack_b8 = 0x3c00000038;
    uStack_c0 = 0x3400000030;
    uStack_a8 = 0xfffffff4fffffff8;
    local_b0 = 0xfffffffc00000040;
    uStack_98 = 0xffffffe4ffffffe8;
    uStack_a0 = 0xffffffecfffffff0;
    uStack_88 = 0xffffffd4ffffffd8;
    local_90 = 0xffffffdcffffffe0;
    uStack_78 = 0xffffffc4ffffffc8;
    uStack_80 = 0xffffffccffffffd0;
    local_70 = 0xffffffc0;
    iVar1 = drs_sg_skew0((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),0x21,&local_f0,
                         param_2,param_3,param_4,param_5,param_6,&local_f4,&dStack_100);
    if (-1 < iVar1) {
      local_f0 = local_f4;
      iStack_ec = local_f4 + 1;
      iStack_e8 = local_f4 + 2;
      iStack_e4 = local_f4 + 3;
      iStack_e0 = local_f4 + -1;
      local_dc = local_f4 + -2;
      iStack_d8 = local_f4 + -3;
      iVar1 = drs_sg_skew0((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),7,&local_f0,
                           param_2,param_3,param_4,param_5,param_6,&local_f4,&dStack_100);
      if (-1 < iVar1) {
        uVar2 = 0;
        *param_7 = local_f4;
        goto LAB_00106c60;
      }
    }
    uVar2 = 0xffffffff;
  LAB_00106c60:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_68) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_skew0() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229621-229864 @ 00106c9c
  // original_name: drs_sg_skew0
  #if 0
  std::uint64_t
  drs_sg_skew0(stt_param *param_1,int param_2,int *param_3,DrsListT *param_4,int param_5,int param_6,
              int param_7,int param_8,int *param_9,double *param_10)

  {
    std::uint32_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    short sVar4;
    short sVar5;
    int iVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    short sVar10;
    long lVar11;
    std::uint64_t uVar12;
    long lVar13;
    std::uint64_t uVar14;
    int iVar15;
    int iVar16;
    int *piVar17;
    long lVar18;
    short *psVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    short *psVar22;
    long lVar23;
    std::uint64_t uVar24;
    double dVar25;
    double dVar26;
    std::uint64_t uVar27;
    std::uint32_t uVar28;
    std::uint32_t uVar30;
    std::uint64_t uVar29;
    std::uint64_t uVar31;
    std::uint32_t uVar32;
    std::uint32_t uVar33;
    short *local_78;
    short *local_70;
    std::uint64_t local_68;
    
    if (param_2 < 1) {
      iVar15 = 0;
    }
    else {
      uVar12 = (std::uint64_t)(std::uint32_t)param_2;
      if ((std::uint32_t)param_2 < 4) {
        uVar14 = 0;
        iVar15 = 0;
      }
      else {
        uVar14 = uVar12 & 0xfffffffc;
        uVar21 = 0;
        piVar17 = param_3 + 2;
        uVar27 = 0;
        uVar8 = uVar14;
        do {
          uVar28 = MP_INT_ABS((int)*(std::uint64_t *)(piVar17 + -2));
          uVar30 = MP_INT_ABS((int)((std::uint64_t)*(std::uint64_t *)(piVar17 + -2) >> 0x20));
          uVar32 = MP_INT_ABS((int)*(std::uint64_t *)piVar17);
          uVar33 = MP_INT_ABS((int)((std::uint64_t)*(std::uint64_t *)piVar17 >> 0x20));
          uVar21 = NEON_smax(uVar21,CONCAT44(uVar30,uVar28),4);
          uVar27 = NEON_smax(uVar27,CONCAT44(uVar33,uVar32),4);
          piVar17 = piVar17 + 4;
          uVar8 = uVar8 - 4;
        } while (uVar8 != 0);
        uVar21 = NEON_smax(uVar21,uVar27,4);
        uVar28 = (std::uint32_t)((std::uint64_t)uVar21 >> 0x20);
        uVar21 = NEON_smax(uVar21,CONCAT44(uVar28,uVar28),4);
        iVar15 = (int)uVar21;
        if (uVar14 == uVar12) goto LAB_00106d74;
      }
      lVar13 = uVar12 - uVar14;
      piVar17 = param_3 + uVar14;
      iVar16 = iVar15;
      do {
        iVar3 = *piVar17;
        iVar15 = -iVar3;
        if (-1 < iVar3) {
          iVar15 = iVar3;
        }
        if (iVar15 <= iVar16) {
          iVar15 = iVar16;
        }
        lVar13 = lVar13 + -1;
        piVar17 = piVar17 + 1;
        iVar16 = iVar15;
      } while (lVar13 != 0);
    }
  LAB_00106d74:
    iVar15 = iVar15 * (param_6 - param_5);
    iVar16 = iVar15 + 0x1ff;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    uVar1 = (param_8 - param_7) + (iVar16 >> 9) * 2;
    iVar15 = uVar1 * param_2;
    local_78 = (short *)0x0;
    local_70 = (short *)0x0;
    local_68 = 0;
    if (iVar15 != 0) {
      std::vector<short,std::allocator<short>>::__append
                ((vector<short,std::allocator<short>> *)&local_78,(long)iVar15);
      psVar22 = local_78;
      if (local_78 != (short *)0x0) {
        _bzero(local_78,(long)iVar15);
        iVar15 = *(int *)(param_4 + 0x1c);
        if (iVar15 != -1) {
          lVar13 = *(long *)param_4;
          uVar12 = (*(long *)(param_4 + 8) - lVar13 >> 2) * -0x5555555555555555;
          lVar18 = *(long *)(param_4 + 0x40);
          do {
            uVar8 = (std::uint64_t)iVar15;
            if (uVar12 < uVar8 || uVar12 - uVar8 == 0) {
              psVar19 = (short *)0x0;
  LAB_00106e84:
              if ((char)psVar19[0xe] == '\0') {
                if ((int)psVar19[1] - (int)*psVar19 < (int)(short)param_1) {
                  sVar4 = psVar19[3];
                  sVar5 = psVar19[2];
                  iVar15 = (int)sVar4 - (int)sVar5;
                  if (iVar15 < (short)param_1 && 6 < iVar15) {
                    iVar6 = *psVar19 - param_5;
                    iVar7 = psVar19[1] - param_5;
                    iVar3 = iVar6 + iVar7;
                    if (iVar3 < 0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (0 < param_2) {
                      uVar9 = 0;
                      sVar10 = (short)iVar7 - (short)iVar6;
                      uVar14 = (std::uint64_t)(iVar15 - 7U) + 1;
                      uVar20 = uVar14 & 0x1fffffff0;
                      psVar19 = psVar22 + (iVar16 >> 9);
                      do {
                        iVar7 = param_3[uVar9] * (iVar3 >> 1);
                        iVar6 = iVar7 + 0x1ff;
                        if (-1 < iVar7) {
                          iVar6 = iVar7;
                        }
                        iVar6 = iVar6 >> 9;
                        iVar7 = (3 - param_7) + (int)sVar5 + iVar6;
                        if (iVar7 < (-3 - param_7) + (int)sVar4 + iVar6) {
                          lVar23 = (long)iVar7;
                          lVar11 = lVar23;
                          if (0xe < iVar15 - 7U) {
                            lVar11 = uVar20 + lVar23;
                            lVar23 = lVar23 << 1;
                            uVar24 = uVar20;
                            do {
                              puVar2 = (std::uint64_t *)((long)psVar19 + lVar23);
                              uVar27 = puVar2[1];
                              uVar21 = *puVar2;
                              uVar31 = puVar2[3];
                              uVar29 = puVar2[2];
                              puVar2[1] = CONCAT26((short)((std::uint64_t)uVar27 >> 0x30) + sVar10,
                                                   CONCAT24((short)((std::uint64_t)uVar27 >> 0x20) + sVar10,
                                                            CONCAT22((short)((std::uint64_t)uVar27 >> 0x10) +
                                                                     sVar10,(short)uVar27 + sVar10)));
                              *puVar2 = CONCAT26((short)((std::uint64_t)uVar21 >> 0x30) + sVar10,
                                                 CONCAT24((short)((std::uint64_t)uVar21 >> 0x20) + sVar10,
                                                          CONCAT22((short)((std::uint64_t)uVar21 >> 0x10) +
                                                                   sVar10,(short)uVar21 + sVar10)));
                              puVar2[3] = CONCAT26((short)((std::uint64_t)uVar31 >> 0x30) + sVar10,
                                                   CONCAT24((short)((std::uint64_t)uVar31 >> 0x20) + sVar10,
                                                            CONCAT22((short)((std::uint64_t)uVar31 >> 0x10) +
                                                                     sVar10,(short)uVar31 + sVar10)));
                              puVar2[2] = CONCAT26((short)((std::uint64_t)uVar29 >> 0x30) + sVar10,
                                                   CONCAT24((short)((std::uint64_t)uVar29 >> 0x20) + sVar10,
                                                            CONCAT22((short)((std::uint64_t)uVar29 >> 0x10) +
                                                                     sVar10,(short)uVar29 + sVar10)));
                              lVar23 = lVar23 + 0x20;
                              uVar24 = uVar24 - 0x10;
                            } while (uVar24 != 0);
                            if (uVar14 == uVar20) goto LAB_00106f10;
                          }
                          do {
                            psVar19[lVar11] = psVar19[lVar11] + sVar10;
                            lVar11 = lVar11 + 1;
                          } while (((param_7 - sVar4) - iVar6) + (int)lVar11 != -3);
                        }
  LAB_00106f10:
                        uVar9 = uVar9 + 1;
                        psVar19 = (short *)((long)psVar19 +
                                           (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffffe00000000 |
                                           (std::uint64_t)uVar1 << 1));
                      } while (uVar9 != (std::uint32_t)param_2);
                    }
                  }
                }
              }
            }
            else {
              psVar19 = (short *)0x0;
              if (*(char *)(lVar13 + uVar8 * 0xc + 8) != '\0') {
                psVar19 = (short *)(lVar18 + uVar8 * 0x3c);
              }
              if (0x10 < *(int *)(psVar19 + 10)) goto LAB_00106e84;
            }
            iVar15 = *(int *)(lVar13 + uVar8 * 0xc + 4);
          } while (iVar15 != -1);
        }
        lVar13 = 0;
        dVar25 = 0.0;
        if ((0 < param_2) && (0 < (int)uVar1)) {
          uVar12 = 0;
          iVar15 = 0;
          dVar26 = 0.0;
          do {
            dVar25 = 0.0;
            uVar8 = (std::uint64_t)uVar1;
            psVar19 = psVar22;
            do {
              dVar25 = dVar25 + (double)((int)*psVar19 * (int)*psVar19);
              uVar8 = uVar8 - 1;
              psVar19 = psVar19 + 1;
            } while (uVar8 != 0);
            iVar16 = (int)uVar12;
            if (dVar25 <= dVar26) {
              dVar25 = dVar26;
              iVar16 = iVar15;
            }
            iVar15 = iVar16;
            uVar12 = uVar12 + 1;
            psVar22 = psVar22 + uVar1;
            dVar26 = dVar25;
          } while (uVar12 != (std::uint32_t)param_2);
          lVar13 = (long)iVar15;
        }
        uVar21 = 0;
        *param_9 = param_3[lVar13];
        *param_10 = dVar25;
        goto joined_r0x0010705c;
      }
    }
    uVar21 = 0xffffffff;
  joined_r0x0010705c:
    if (local_78 != (short *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    return uVar21;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_skew_orient() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:229873-229991 @ 001070ac
  // original_name: drs_sg_skew_orient
  #if 0
  void drs_sg_skew_orient(stt_param *param_1,DrsListT *param_2,int param_3,int param_4,int param_5,
                         int param_6)

  {
    int iVar1;
    std::uint64_t uVar2;
    double local_118;
    double dStack_110;
    int local_108;
    int local_104;
    int local_100;
    int iStack_fc;
    int iStack_f8;
    int iStack_f4;
    int local_f0;
    int iStack_ec;
    int iStack_e8;
    std::uint32_t uStack_e4;
    std::uint64_t local_e0;
    std::uint64_t uStack_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint32_t local_80;
    long local_78;
    
    local_78 = *(long *)PTR____stack_chk_guard_00bf86c0;
    iStack_f8 = 8;
    iStack_f4 = 0xc;
    local_100 = 0;
    iStack_fc = 4;
    iStack_e8 = 0x18;
    uStack_e4 = 0x1c;
    local_f0 = 0x10;
    iStack_ec = 0x14;
    uStack_d8 = 0x2c00000028;
    local_e0 = 0x2400000020;
    uStack_c8 = 0x3c00000038;
    local_d0 = 0x3400000030;
    uStack_b8 = 0xfffffff4fffffff8;
    local_c0 = 0xfffffffc00000040;
    uStack_a8 = 0xffffffe4ffffffe8;
    local_b0 = 0xffffffecfffffff0;
    uStack_98 = 0xffffffd4ffffffd8;
    local_a0 = 0xffffffdcffffffe0;
    uStack_88 = 0xffffffc4ffffffc8;
    local_90 = 0xffffffccffffffd0;
    local_80 = 0xffffffc0;
    iVar1 = drs_sg_skew0((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),0x21,&local_100,
                         param_2,param_3,param_4,param_5,param_6,&local_104,&dStack_110);
    if (-1 < iVar1) {
      local_100 = local_104;
      iStack_fc = local_104 + 1;
      iStack_f8 = local_104 + 2;
      iStack_f4 = local_104 + 3;
      local_f0 = local_104 + -1;
      iStack_ec = local_104 + -2;
      iStack_e8 = local_104 + -3;
      iVar1 = drs_sg_skew0((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),7,&local_100,
                           param_2,param_3,param_4,param_5,param_6,&local_104,&dStack_110);
      if (-1 < iVar1) {
        iStack_f8 = 8;
        iStack_f4 = 0xc;
        local_100 = 0;
        iStack_fc = 4;
        iStack_e8 = 0x18;
        uStack_e4 = 0x1c;
        local_f0 = 0x10;
        iStack_ec = 0x14;
        uStack_d8 = 0x2c00000028;
        local_e0 = 0x2400000020;
        uStack_c8 = 0x3c00000038;
        local_d0 = 0x3400000030;
        uStack_b8 = 0xfffffff4fffffff8;
        local_c0 = 0xfffffffc00000040;
        uStack_a8 = 0xffffffe4ffffffe8;
        local_b0 = 0xffffffecfffffff0;
        uStack_98 = 0xffffffd4ffffffd8;
        local_a0 = 0xffffffdcffffffe0;
        uStack_88 = 0xffffffc4ffffffc8;
        local_90 = 0xffffffccffffffd0;
        local_80 = 0xffffffc0;
        iVar1 = drs_sg_skew1((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),0x21,
                             &local_100,param_2,param_3,param_4,param_5,param_6,&local_108,&local_118)
        ;
        if (-1 < iVar1) {
          local_100 = local_108;
          iStack_fc = local_108 + 1;
          iStack_f8 = local_108 + 2;
          iStack_f4 = local_108 + 3;
          local_f0 = local_108 + -1;
          iStack_ec = local_108 + -2;
          iStack_e8 = local_108 + -3;
          iVar1 = drs_sg_skew1((stt_param *)(std::uint64_t)*(std::uint16_t *)(*(long *)(param_1 + 8) + 8),7,
                               &local_100,param_2,param_3,param_4,param_5,param_6,&local_108,
                               &local_118);
          if (-1 < iVar1) {
            local_118 = local_118 * (double)(param_4 - param_3);
            uVar2 = (std::uint64_t)(dStack_110 * (double)(param_6 - param_5) * 3.0 < local_118 + local_118);
            goto LAB_00107314;
          }
        }
      }
    }
    uVar2 = 0xffffffff;
  LAB_00107314:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_78) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar2);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_skew1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230000-230246 @ 00107354
  // original_name: drs_sg_skew1
  #if 0
  std::uint64_t
  drs_sg_skew1(stt_param *param_1,int param_2,int *param_3,DrsListT *param_4,int param_5,int param_6,
              int param_7,int param_8,int *param_9,double *param_10)

  {
    std::uint32_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    short sVar4;
    short sVar5;
    std::uint32_t uVar6;
    int iVar7;
    int iVar8;
    std::uint64_t uVar9;
    short *psVar10;
    std::uint64_t uVar11;
    short sVar12;
    long lVar13;
    std::uint64_t uVar14;
    long lVar15;
    std::uint64_t uVar16;
    int iVar17;
    int iVar18;
    int *piVar19;
    long lVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    short *psVar23;
    long lVar24;
    std::uint64_t uVar25;
    double dVar26;
    double dVar27;
    std::uint64_t uVar28;
    std::uint32_t uVar29;
    std::uint32_t uVar31;
    std::uint64_t uVar30;
    std::uint64_t uVar32;
    std::uint32_t uVar33;
    std::uint32_t uVar34;
    short *local_78;
    short *local_70;
    std::uint64_t local_68;
    
    if (param_2 < 1) {
      iVar17 = 0;
    }
    else {
      uVar14 = (std::uint64_t)(std::uint32_t)param_2;
      if ((std::uint32_t)param_2 < 4) {
        uVar16 = 0;
        iVar17 = 0;
      }
      else {
        uVar16 = uVar14 & 0xfffffffc;
        uVar22 = 0;
        piVar19 = param_3 + 2;
        uVar28 = 0;
        uVar9 = uVar16;
        do {
          uVar29 = MP_INT_ABS((int)*(std::uint64_t *)(piVar19 + -2));
          uVar31 = MP_INT_ABS((int)((std::uint64_t)*(std::uint64_t *)(piVar19 + -2) >> 0x20));
          uVar33 = MP_INT_ABS((int)*(std::uint64_t *)piVar19);
          uVar34 = MP_INT_ABS((int)((std::uint64_t)*(std::uint64_t *)piVar19 >> 0x20));
          uVar22 = NEON_smax(uVar22,CONCAT44(uVar31,uVar29),4);
          uVar28 = NEON_smax(uVar28,CONCAT44(uVar34,uVar33),4);
          piVar19 = piVar19 + 4;
          uVar9 = uVar9 - 4;
        } while (uVar9 != 0);
        uVar22 = NEON_smax(uVar22,uVar28,4);
        uVar29 = (std::uint32_t)((std::uint64_t)uVar22 >> 0x20);
        uVar22 = NEON_smax(uVar22,CONCAT44(uVar29,uVar29),4);
        iVar17 = (int)uVar22;
        if (uVar16 == uVar14) goto LAB_0010742c;
      }
      lVar15 = uVar14 - uVar16;
      piVar19 = param_3 + uVar16;
      iVar18 = iVar17;
      do {
        iVar3 = *piVar19;
        iVar17 = -iVar3;
        if (-1 < iVar3) {
          iVar17 = iVar3;
        }
        if (iVar17 <= iVar18) {
          iVar17 = iVar18;
        }
        lVar15 = lVar15 + -1;
        piVar19 = piVar19 + 1;
        iVar18 = iVar17;
      } while (lVar15 != 0);
    }
  LAB_0010742c:
    iVar17 = iVar17 * (param_8 - param_7);
    iVar18 = iVar17 + 0x1ff;
    if (-1 < iVar17) {
      iVar18 = iVar17;
    }
    uVar1 = (param_6 - param_5) + (iVar18 >> 9) * 2;
    iVar17 = uVar1 * param_2;
    local_78 = (short *)0x0;
    local_70 = (short *)0x0;
    local_68 = 0;
    if (iVar17 != 0) {
      std::vector<short,std::allocator<short>>::__append
                ((vector<short,std::allocator<short>> *)&local_78,(long)iVar17);
      psVar23 = local_78;
      if (local_78 != (short *)0x0) {
        _bzero(local_78,(long)iVar17);
        iVar17 = *(int *)(param_4 + 0x1c);
        if (iVar17 != -1) {
          lVar15 = *(long *)param_4;
          uVar14 = (*(long *)(param_4 + 8) - lVar15 >> 2) * -0x5555555555555555;
          lVar20 = *(long *)(param_4 + 0x40);
          do {
            uVar9 = (std::uint64_t)iVar17;
            if (uVar14 < uVar9 || uVar14 - uVar9 == 0) {
              psVar10 = (short *)0x0;
  LAB_0010753c:
              if ((char)psVar10[0xe] == '\0') {
                sVar4 = psVar10[1];
                sVar5 = *psVar10;
                iVar17 = (int)sVar4 - (int)sVar5;
                if (iVar17 < (short)param_1) {
                  iVar3 = (int)psVar10[3] - (int)psVar10[2];
                  if (iVar3 < (short)param_1 && 6 < iVar3) {
                    iVar7 = psVar10[2] - param_7;
                    iVar8 = psVar10[3] - param_7;
                    iVar3 = iVar7 + iVar8;
                    if (iVar3 < 0) {
                      iVar3 = iVar3 + 1;
                    }
                    if (0 < param_2) {
                      uVar11 = 0;
                      sVar12 = (short)iVar8 - (short)iVar7;
                      uVar6 = iVar17 - 7;
                      uVar16 = (std::uint64_t)uVar6 + 1;
                      uVar21 = uVar16 & 0x1fffffff0;
                      psVar10 = psVar23 + (iVar18 >> 9);
                      do {
                        iVar7 = param_3[uVar11] * (iVar3 >> 1);
                        iVar17 = iVar7 + 0x1ff;
                        if (-1 < iVar7) {
                          iVar17 = iVar7;
                        }
                        iVar17 = iVar17 >> 9;
                        iVar7 = (3 - param_5) + (int)sVar5 + iVar17;
                        if (iVar7 < (-3 - param_5) + (int)sVar4 + iVar17) {
                          lVar24 = (long)iVar7;
                          lVar13 = lVar24;
                          if (0xe < uVar6) {
                            lVar13 = uVar21 + lVar24;
                            lVar24 = lVar24 << 1;
                            uVar25 = uVar21;
                            do {
                              puVar2 = (std::uint64_t *)((long)psVar10 + lVar24);
                              uVar28 = puVar2[1];
                              uVar22 = *puVar2;
                              uVar32 = puVar2[3];
                              uVar30 = puVar2[2];
                              puVar2[1] = CONCAT26((short)((std::uint64_t)uVar28 >> 0x30) + sVar12,
                                                   CONCAT24((short)((std::uint64_t)uVar28 >> 0x20) + sVar12,
                                                            CONCAT22((short)((std::uint64_t)uVar28 >> 0x10) +
                                                                     sVar12,(short)uVar28 + sVar12)));
                              *puVar2 = CONCAT26((short)((std::uint64_t)uVar22 >> 0x30) + sVar12,
                                                 CONCAT24((short)((std::uint64_t)uVar22 >> 0x20) + sVar12,
                                                          CONCAT22((short)((std::uint64_t)uVar22 >> 0x10) +
                                                                   sVar12,(short)uVar22 + sVar12)));
                              puVar2[3] = CONCAT26((short)((std::uint64_t)uVar32 >> 0x30) + sVar12,
                                                   CONCAT24((short)((std::uint64_t)uVar32 >> 0x20) + sVar12,
                                                            CONCAT22((short)((std::uint64_t)uVar32 >> 0x10) +
                                                                     sVar12,(short)uVar32 + sVar12)));
                              puVar2[2] = CONCAT26((short)((std::uint64_t)uVar30 >> 0x30) + sVar12,
                                                   CONCAT24((short)((std::uint64_t)uVar30 >> 0x20) + sVar12,
                                                            CONCAT22((short)((std::uint64_t)uVar30 >> 0x10) +
                                                                     sVar12,(short)uVar30 + sVar12)));
                              lVar24 = lVar24 + 0x20;
                              uVar25 = uVar25 - 0x10;
                            } while (uVar25 != 0);
                            if (uVar16 == uVar21) goto LAB_001075c8;
                          }
                          do {
                            psVar10[lVar13] = psVar10[lVar13] + sVar12;
                            lVar13 = lVar13 + 1;
                          } while (((param_5 - sVar4) - iVar17) + (int)lVar13 != -3);
                        }
  LAB_001075c8:
                        uVar11 = uVar11 + 1;
                        psVar10 = (short *)((long)psVar10 +
                                           (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffffe00000000 |
                                           (std::uint64_t)uVar1 << 1));
                      } while (uVar11 != (std::uint32_t)param_2);
                    }
                  }
                }
              }
            }
            else {
              psVar10 = (short *)0x0;
              if (*(char *)(lVar15 + uVar9 * 0xc + 8) != '\0') {
                psVar10 = (short *)(lVar20 + uVar9 * 0x3c);
              }
              if (0x10 < *(int *)(psVar10 + 10)) goto LAB_0010753c;
            }
            iVar17 = *(int *)(lVar15 + uVar9 * 0xc + 4);
          } while (iVar17 != -1);
        }
        lVar15 = 0;
        dVar26 = 0.0;
        if ((0 < param_2) && (0 < (int)uVar1)) {
          uVar14 = 0;
          iVar17 = 0;
          dVar27 = 0.0;
          do {
            dVar26 = 0.0;
            uVar9 = (std::uint64_t)uVar1;
            psVar10 = psVar23;
            do {
              dVar26 = dVar26 + (double)((int)*psVar10 * (int)*psVar10);
              uVar9 = uVar9 - 1;
              psVar10 = psVar10 + 1;
            } while (uVar9 != 0);
            iVar18 = (int)uVar14;
            if (dVar26 <= dVar27) {
              dVar26 = dVar27;
              iVar18 = iVar17;
            }
            iVar17 = iVar18;
            uVar14 = uVar14 + 1;
            psVar23 = psVar23 + uVar1;
            dVar27 = dVar26;
          } while (uVar14 != (std::uint32_t)param_2);
          lVar15 = (long)iVar17;
        }
        uVar22 = 0;
        *param_9 = param_3[lVar15];
        *param_10 = dVar26;
        goto joined_r0x00107714;
      }
    }
    uVar22 = 0xffffffff;
  joined_r0x00107714:
    if (local_78 != (short *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
    return uVar22;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_skew_max() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230256-230260 @ 00107764
  // original_name: drs_sg_skew_max
  #if 0
  std::uint64_t drs_sg_skew_max(void)

  {
    return 0x200;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_skew_corr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230269-230281 @ 0010776c
  // original_name: drs_sg_skew_corr
  #if 0
  int drs_sg_skew_corr(int param_1,int param_2)

  {
    int iVar1;
    int iVar2;
    
    iVar2 = param_2 * param_1;
    iVar1 = iVar2 + 0x1ff;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1 >> 9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_boxes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230290-230446 @ 00107784
  // original_name: drs_sg_reskew_boxes
  #if 0
  std::uint64_t drs_sg_reskew_boxes(int param_1,int param_2,int param_3,int param_4,DrsListT *param_5)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    long lVar3;
    int iVar4;
    std::uint32_t uVar5;
    std::uint16_t uVar6;
    std::uint16_t uVar7;
    std::uint32_t uVar8;
    std::uint32_t uVar9;
    short sVar10;
    int iVar11;
    int iVar12;
    std::uint64_t uVar13;
    long lVar14;
    int iVar15;
    std::uint16_t *puVar17;
    std::uint64_t uVar16;
    
    iVar15 = *(int *)(param_5 + 0x1c);
    iVar4 = param_2 * param_1;
    if (param_1 < 0) {
      iVar11 = 0;
      if (-1 < iVar4 + -0x1ff) {
        iVar4 = iVar4 + -0x1ff;
      }
      iVar12 = (param_4 * 8 - (iVar4 >> 9)) * param_1;
      iVar4 = iVar12 + -0x1ff;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
      iVar12 = iVar12 >> 9;
    }
    else {
      iVar12 = 0;
      iVar11 = iVar4 + 0x3fe;
      if (-1 < iVar4 + 0x1ff) {
        iVar11 = iVar4 + 0x1ff;
      }
      iVar11 = iVar11 >> 9;
    }
    if (iVar15 != -1) {
      lVar3 = *(long *)param_5;
      uVar13 = (*(long *)(param_5 + 8) - lVar3 >> 2) * -0x5555555555555555;
      lVar14 = *(long *)(param_5 + 0x40);
      do {
        uVar16 = (std::uint64_t)iVar15;
        if (uVar13 < uVar16 || uVar13 - uVar16 == 0) {
          puVar17 = (std::uint16_t *)0x0;
        }
        else {
          puVar17 = (std::uint16_t *)0x0;
          if (*(char *)(lVar3 + uVar16 * 0xc + 8) != '\0') {
            puVar17 = (std::uint16_t *)(lVar14 + uVar16 * 0x3c);
          }
        }
        iVar4 = (int)(short)puVar17[1] + (int)(short)*puVar17;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        iVar15 = (iVar4 >> 1) * param_1;
        iVar4 = iVar15 + 0x1ff;
        if (-1 < iVar15) {
          iVar4 = iVar15;
        }
        iVar4 = (iVar4 >> 9) - iVar12;
        uVar5 = (std::uint32_t)puVar17[2] - iVar4;
        uVar6 = (std::uint16_t)uVar5;
        puVar17[2] = uVar6;
        sVar10 = (short)iVar4;
        uVar7 = puVar17[3] - sVar10;
        uVar8 = (std::uint32_t)(short)uVar7;
        puVar17[3] = uVar7;
        uVar7 = puVar17[4] - sVar10;
        uVar9 = (std::uint32_t)(short)uVar7;
        puVar17[4] = uVar7;
        uVar1 = 0;
        if (-1 < (short)uVar6) {
          uVar1 = uVar5;
        }
        uVar5 = param_2;
        if ((int)(uVar1 & 0xffff) <= param_2) {
          uVar5 = uVar1;
        }
        if (((short)uVar6 < 0) || (param_2 < (int)(uVar1 & 0xffff))) {
          puVar17[2] = (std::uint16_t)uVar5;
        }
        uVar1 = 0;
        if (-1 < (int)uVar8) {
          uVar1 = uVar8;
        }
        uVar2 = param_2;
        if ((int)(uVar1 & 0xffff) <= param_2) {
          uVar2 = uVar1;
        }
        if (((int)uVar8 < 0) || (param_2 < (int)(uVar1 & 0xffff))) {
          puVar17[3] = (std::uint16_t)uVar2;
        }
        uVar1 = 0;
        if (-1 < (int)uVar9) {
          uVar1 = uVar9;
        }
        uVar1 = uVar1 & 0xffff;
        if (((int)uVar9 < 0) || (param_2 < (int)uVar1)) {
          uVar8 = param_2;
          if ((int)uVar1 <= param_2) {
            uVar8 = uVar1;
          }
          puVar17[4] = (std::uint16_t)uVar8;
        }
        iVar4 = (int)(short)(std::uint16_t)uVar2 + (int)(short)(std::uint16_t)uVar5;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 1;
        }
        iVar15 = (iVar4 >> 1) * param_1;
        iVar4 = iVar15 + 0x1ff;
        if (-1 < iVar15) {
          iVar4 = iVar15;
        }
        iVar4 = iVar11 - (iVar4 >> 9);
        uVar5 = (std::uint32_t)*puVar17 - iVar4;
        uVar6 = (std::uint16_t)uVar5;
        *puVar17 = uVar6;
        uVar7 = puVar17[1] - (short)iVar4;
        uVar8 = (std::uint32_t)(short)uVar7;
        puVar17[1] = uVar7;
        uVar1 = 0;
        if (-1 < (short)uVar6) {
          uVar1 = uVar5;
        }
        uVar1 = uVar1 & 0xffff;
        if (((short)uVar6 < 0) || (param_3 < (int)uVar1)) {
          uVar5 = param_3;
          if ((int)uVar1 <= param_3) {
            uVar5 = uVar1;
          }
          *puVar17 = (std::uint16_t)uVar5;
        }
        uVar1 = 0;
        if (-1 < (int)uVar8) {
          uVar1 = uVar8;
        }
        uVar1 = uVar1 & 0xffff;
        if (((int)uVar8 < 0) || (param_3 < (int)uVar1)) {
          uVar5 = param_3;
          if ((int)uVar1 <= param_3) {
            uVar5 = uVar1;
          }
          puVar17[1] = (std::uint16_t)uVar5;
        }
        iVar15 = *(int *)(lVar3 + uVar16 * 0xc + 4);
      } while (iVar15 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230455-230558 @ 001079b0
  // original_name: drs_sg_reskew_box
  #if 0
  std::uint64_t drs_sg_reskew_box(int param_1,int param_2,int param_3,int param_4,stt_box *param_5)

  {
    int iVar1;
    short sVar2;
    std::uint16_t uVar3;
    std::uint16_t uVar4;
    short sVar5;
    short sVar6;
    bool bVar7;
    int iVar8;
    std::uint32_t uVar9;
    
    iVar1 = param_2 * param_1;
    iVar8 = iVar1 + 0x3fe;
    if (-1 < iVar1 + 0x1ff) {
      iVar8 = iVar1 + 0x1ff;
    }
    sVar6 = (short)(iVar8 >> 9);
    if (-1 < iVar1 + -0x1ff) {
      iVar1 = iVar1 + -0x1ff;
    }
    iVar8 = (param_4 * 8 - (iVar1 >> 9)) * param_1;
    iVar1 = iVar8 + -0x1ff;
    if (-1 < iVar1) {
      iVar8 = iVar1;
    }
    bVar7 = (param_1 & 0x80000000U) != 0;
    if (bVar7) {
      sVar6 = 0;
    }
    sVar5 = 0;
    if (bVar7) {
      sVar5 = (short)(iVar8 >> 9);
    }
    iVar8 = (int)*(short *)(param_5 + 2) + (int)*(short *)param_5;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 1;
    }
    iVar1 = (iVar8 >> 1) * param_1;
    iVar8 = iVar1 + 0x1ff;
    if (-1 < iVar1) {
      iVar8 = iVar1;
    }
    sVar5 = (short)(iVar8 >> 9) - sVar5;
    uVar3 = *(short *)(param_5 + 4) - sVar5;
    iVar8 = (int)(short)uVar3;
    *(std::uint16_t *)(param_5 + 4) = uVar3;
    sVar5 = *(short *)(param_5 + 6) - sVar5;
    *(short *)(param_5 + 6) = sVar5;
    sVar2 = (short)param_2;
    if (iVar8 < 0) {
      iVar8 = 0;
      *(std::uint16_t *)(param_5 + 4) = 0;
      if (param_2 < 0) goto LAB_00107ae8;
    }
    else if (param_2 < (int)(std::uint32_t)uVar3) {
  LAB_00107ae8:
      *(short *)(param_5 + 4) = sVar2;
      iVar8 = param_2;
    }
    uVar9 = (std::uint32_t)sVar5;
    if ((int)uVar9 < 0) {
      uVar9 = 0;
      *(std::uint16_t *)(param_5 + 6) = 0;
    }
    uVar9 = uVar9 & 0xffff;
    if (param_2 < (int)uVar9) {
      *(short *)(param_5 + 6) = sVar2;
      uVar9 = (std::uint32_t)sVar2;
    }
    iVar8 = uVar9 + (int)(short)iVar8;
    if (iVar8 < 0) {
      iVar8 = iVar8 + 1;
    }
    iVar1 = (iVar8 >> 1) * param_1;
    iVar8 = iVar1 + 0x1ff;
    if (-1 < iVar1) {
      iVar8 = iVar1;
    }
    sVar6 = sVar6 - (short)(iVar8 >> 9);
    uVar4 = *(short *)param_5 - sVar6;
    *(std::uint16_t *)param_5 = uVar4;
    uVar3 = *(short *)(param_5 + 2) - sVar6;
    *(std::uint16_t *)(param_5 + 2) = uVar3;
    if ((short)uVar4 < 0) {
      *(std::uint16_t *)param_5 = 0;
      if (param_3 < 0) goto LAB_00107b14;
    }
    else if (param_3 < (int)(std::uint32_t)uVar4) {
  LAB_00107b14:
      *(short *)param_5 = (short)param_3;
    }
    if ((short)uVar3 < 0) {
      *(std::uint16_t *)(param_5 + 2) = 0;
      if (param_3 < 0) goto LAB_00107b2c;
    }
    else if (param_3 < (int)(std::uint32_t)uVar3) {
  LAB_00107b2c:
      *(short *)(param_5 + 2) = (short)param_3;
      return 0;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_deskew_boxes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230567-230651 @ 00107b38
  // original_name: drs_sg_deskew_boxes
  #if 0
  std::uint64_t drs_sg_deskew_boxes(int param_1,int param_2,int param_3,DrsListT *param_4)

  {
    long lVar1;
    int iVar2;
    short sVar3;
    int iVar4;
    short sVar5;
    short sVar6;
    short sVar7;
    std::uint64_t uVar8;
    long lVar9;
    int iVar10;
    short *psVar12;
    std::uint64_t uVar11;
    
    iVar10 = *(int *)(param_4 + 0x1c);
    iVar2 = param_2 * param_1;
    if (param_1 < 0) {
      sVar6 = 0;
      if (-1 < iVar2 + -0x1ff) {
        iVar2 = iVar2 + -0x1ff;
      }
      iVar2 = (param_3 * 8 - (iVar2 >> 9)) * param_1;
      iVar4 = iVar2 + -0x1ff;
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
      sVar7 = (short)(iVar2 >> 9);
    }
    else {
      sVar7 = 0;
      iVar4 = iVar2 + 0x3fe;
      if (-1 < iVar2 + 0x1ff) {
        iVar4 = iVar2 + 0x1ff;
      }
      sVar6 = (short)(iVar4 >> 9);
    }
    if (iVar10 != -1) {
      lVar1 = *(long *)param_4;
      uVar8 = (*(long *)(param_4 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar9 = *(long *)(param_4 + 0x40);
      do {
        uVar11 = (std::uint64_t)iVar10;
        if (uVar8 < uVar11 || uVar8 - uVar11 == 0) {
          psVar12 = (short *)0x0;
        }
        else {
          psVar12 = (short *)0x0;
          if (*(char *)(lVar1 + uVar11 * 0xc + 8) != '\0') {
            psVar12 = (short *)(lVar9 + uVar11 * 0x3c);
          }
        }
        iVar2 = (int)psVar12[3] + (int)psVar12[2];
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        iVar10 = (iVar2 >> 1) * param_1;
        iVar2 = iVar10 + 0x1ff;
        if (-1 < iVar10) {
          iVar2 = iVar10;
        }
        sVar5 = sVar6 - (short)(iVar2 >> 9);
        sVar3 = *psVar12 + sVar5;
        *psVar12 = sVar3;
        sVar5 = psVar12[1] + sVar5;
        psVar12[1] = sVar5;
        iVar2 = (int)sVar3 + (int)sVar5;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        iVar10 = (iVar2 >> 1) * param_1;
        iVar2 = iVar10 + 0x1ff;
        if (-1 < iVar10) {
          iVar2 = iVar10;
        }
        sVar3 = (short)(iVar2 >> 9) - sVar7;
        psVar12[2] = psVar12[2] + sVar3;
        psVar12[3] = psVar12[3] + sVar3;
        psVar12[4] = psVar12[4] + sVar3;
        iVar10 = *(int *)(lVar1 + uVar11 * 0xc + 4);
      } while (iVar10 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_deskew_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230660-230719 @ 00107c90
  // original_name: drs_sg_deskew_box
  #if 0
  std::uint64_t drs_sg_deskew_box(int param_1,int param_2,int param_3,stt_box *param_4)

  {
    int iVar1;
    int iVar2;
    short sVar3;
    short sVar4;
    short sVar5;
    bool bVar6;
    
    iVar1 = param_2 * param_1;
    iVar2 = iVar1 + 0x3fe;
    if (-1 < iVar1 + 0x1ff) {
      iVar2 = iVar1 + 0x1ff;
    }
    sVar4 = (short)(iVar2 >> 9);
    if (-1 < iVar1 + -0x1ff) {
      iVar1 = iVar1 + -0x1ff;
    }
    iVar2 = (param_3 * 8 - (iVar1 >> 9)) * param_1;
    iVar1 = iVar2 + -0x1ff;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    bVar6 = (param_1 & 0x80000000U) != 0;
    if (bVar6) {
      sVar4 = 0;
    }
    sVar5 = 0;
    if (bVar6) {
      sVar5 = (short)(iVar2 >> 9);
    }
    iVar2 = (int)*(short *)(param_4 + 6) + (int)*(short *)(param_4 + 4);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = (iVar2 >> 1) * param_1;
    iVar2 = iVar1 + 0x1ff;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    sVar4 = sVar4 - (short)(iVar2 >> 9);
    sVar3 = *(short *)param_4 + sVar4;
    *(short *)param_4 = sVar3;
    sVar4 = *(short *)(param_4 + 2) + sVar4;
    *(short *)(param_4 + 2) = sVar4;
    iVar2 = (int)sVar3 + (int)sVar4;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar1 = (iVar2 >> 1) * param_1;
    iVar2 = iVar1 + 0x1ff;
    if (-1 < iVar1) {
      iVar2 = iVar1;
    }
    sVar5 = (short)(iVar2 >> 9) - sVar5;
    *(short *)(param_4 + 4) = *(short *)(param_4 + 4) + sVar5;
    *(short *)(param_4 + 6) = *(short *)(param_4 + 6) + sVar5;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_point() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230728-230773 @ 00107d64
  // original_name: drs_sg_reskew_point
  #if 0
  std::uint64_t
  drs_sg_reskew_point(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                     int *param_7)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    iVar1 = param_2 * param_1;
    if (param_1 < 0) {
      iVar3 = 0;
      if (-1 < iVar1 + -0x1ff) {
        iVar1 = iVar1 + -0x1ff;
      }
      iVar4 = (param_3 * 8 - (iVar1 >> 9)) * param_1;
      iVar1 = iVar4 + -0x1ff;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      iVar4 = iVar4 >> 9;
    }
    else {
      iVar4 = 0;
      iVar3 = iVar1 + 0x3fe;
      if (-1 < iVar1 + 0x1ff) {
        iVar3 = iVar1 + 0x1ff;
      }
      iVar3 = -(iVar3 >> 9);
    }
    iVar2 = param_4 * param_1;
    iVar1 = iVar2 + 0x1ff;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    iVar4 = iVar4 + (param_5 - (iVar1 >> 9));
    *param_7 = iVar4;
    iVar4 = iVar4 * param_1;
    iVar1 = iVar4 + 0x1ff;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    *param_6 = iVar3 + param_4 + (iVar1 >> 9);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_blocks() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:230784-231319 @ 00107df4
  // original_name: drs_sg_reskew_blocks
  #if 0
  std::uint64_t
  drs_sg_reskew_blocks
            (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            stt_param *param_8,DrsListT *param_9,DrsListT *param_10,DrsListT *param_11)

  {
    std::uint32_t uVar1;
    std::uint16_t *puVar2;
    long lVar3;
    long lVar4;
    long lVar5;
    std::uint16_t uVar6;
    std::uint16_t uVar7;
    std::uint16_t uVar8;
    int iVar9;
    std::uint16_t uVar10;
    std::uint16_t uVar11;
    int iVar12;
    std::uint16_t uVar13;
    int iVar14;
    int iVar15;
    short *psVar16;
    long lVar17;
    long lVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    long lVar25;
    std::uint64_t uVar26;
    long lVar27;
    int iVar28;
    std::uint64_t uVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    int iVar34;
    int iVar35;
    int iVar36;
    int iVar37;
    std::uint16_t *puVar38;
    int local_64;
    std::uint64_t uVar24;
    
    iVar9 = param_2 * param_1;
    if (param_1 < 0) {
      local_64 = 0;
      iVar19 = iVar9;
      if (-1 < iVar9 + -0x1ff) {
        iVar19 = iVar9 + -0x1ff;
      }
      iVar19 = (param_3 * 8 - (iVar19 >> 9)) * param_1;
      iVar21 = iVar19 + -0x1ff;
      if (-1 < iVar21) {
        iVar19 = iVar21;
      }
      iVar19 = iVar19 >> 9;
      iVar21 = *(int *)(param_9 + 0x1c);
    }
    else {
      iVar19 = 0;
      local_64 = iVar9 + 0x3fe;
      if (-1 < iVar9 + 0x1ff) {
        local_64 = iVar9 + 0x1ff;
      }
      local_64 = local_64 >> 9;
      iVar21 = *(int *)(param_9 + 0x1c);
    }
    if (iVar21 != -1) {
      lVar3 = *(long *)param_9;
      lVar5 = *(long *)(param_9 + 8);
      lVar25 = *(long *)(param_9 + 0x40);
      lVar18 = *(long *)param_10;
      iVar33 = iVar9 + 0x3fe;
      if (-1 < iVar9 + 0x1ff) {
        iVar33 = iVar9 + 0x1ff;
      }
      if (-1 < iVar9 + -0x1ff) {
        iVar9 = iVar9 + -0x1ff;
      }
      iVar9 = (param_3 * 8 - (iVar9 >> 9)) * param_1;
      iVar12 = iVar9 + -0x1ff;
      if (-1 < iVar12) {
        iVar9 = iVar12;
      }
      uVar1 = param_1 >> 0x1f & iVar9 >> 9;
      iVar12 = (int)(short)param_6;
      iVar9 = 0;
      if (-1 < param_1) {
        iVar9 = -(iVar33 >> 9);
      }
      do {
        uVar24 = (std::uint64_t)iVar21;
        if (uVar24 < (std::uint64_t)((lVar5 - lVar3 >> 2) * -0x5555555555555555)) {
          psVar16 = (short *)0x0;
          if (*(char *)(lVar3 + uVar24 * 0xc + 8) != '\0') {
            psVar16 = (short *)(lVar25 + uVar24 * 0x54);
          }
          uVar6 = psVar16[0x26];
        }
        else {
          psVar16 = (short *)0x0;
          uVar6 = segment_command_00000020.fileoff._4_2_;
        }
        if ((uVar6 >> 1 & 1) == 0) {
          iVar21 = *(int *)(psVar16 + 0x16);
          if (iVar21 == -1) {
            iVar33 = -0x7fff;
            iVar36 = 0x7fff;
            iVar14 = 0x7fff;
            iVar35 = -0x7fff;
          }
          else {
            lVar4 = *(long *)param_11;
            uVar29 = (*(long *)(param_11 + 8) - lVar4 >> 2) * -0x5555555555555555;
            lVar17 = *(long *)(param_10 + 0x40);
            iVar14 = 0x7fff;
            iVar35 = -0x7fff;
            iVar33 = -0x7fff;
            iVar36 = 0x7fff;
            do {
              puVar2 = (std::uint16_t *)0x0;
              if (*(char *)(lVar18 + (long)iVar21 * 0xc + 8) != '\0') {
                puVar2 = (std::uint16_t *)(lVar17 + (long)iVar21 * 0x74);
              }
              puVar2[0] = 0x7fff;
              puVar2[1] = 0x8001;
              puVar2[2] = 0x7fff;
              puVar2[3] = 0x8001;
              iVar21 = *(int *)(puVar2 + 0x2e);
              if (iVar21 != -1) {
                lVar27 = *(long *)(param_11 + 0x40);
                iVar30 = 0x7fff;
                iVar22 = 0x8001;
                iVar20 = 0x8001;
                iVar32 = 0x7fff;
                iVar37 = iVar36;
                iVar34 = iVar33;
                iVar15 = iVar14;
                do {
                  uVar26 = (std::uint64_t)iVar21;
                  if (uVar29 < uVar26 || uVar29 - uVar26 == 0) {
                    puVar38 = (std::uint16_t *)0x0;
                  }
                  else {
                    puVar38 = (std::uint16_t *)0x0;
                    if (*(char *)(lVar4 + uVar26 * 0xc + 8) != '\0') {
                      puVar38 = (std::uint16_t *)(lVar27 + uVar26 * 0x3c);
                    }
                  }
                  iVar21 = (int)(short)puVar38[1] + (int)(short)*puVar38;
                  if (iVar21 < 0) {
                    iVar21 = iVar21 + 1;
                  }
                  iVar33 = (iVar21 >> 1) * param_1;
                  iVar21 = iVar33 + 0x1ff;
                  if (-1 < iVar33) {
                    iVar21 = iVar33;
                  }
                  iVar33 = (iVar21 >> 9) - iVar19;
                  uVar7 = puVar38[3];
                  uVar8 = puVar38[4];
                  uVar10 = (std::uint16_t)((std::uint32_t)puVar38[2] - iVar33);
                  iVar36 = (int)(short)uVar10;
                  iVar21 = param_6;
                  iVar31 = iVar12;
                  if (param_6 <= iVar36) {
                    iVar21 = (std::uint32_t)puVar38[2] - iVar33;
                    iVar31 = iVar36;
                  }
                  iVar14 = param_7;
                  if (iVar31 <= param_7) {
                    iVar14 = iVar21;
                  }
                  puVar38[2] = uVar10;
                  uVar10 = (std::uint16_t)((std::uint32_t)uVar7 - iVar33);
                  puVar38[3] = uVar10;
                  uVar11 = (std::uint16_t)((std::uint32_t)uVar8 - iVar33);
                  puVar38[4] = uVar11;
                  uVar13 = (std::uint16_t)iVar14;
                  iVar14 = (int)(short)uVar13;
                  if (iVar36 < param_6 || param_7 < iVar31) {
                    puVar38[2] = uVar13;
                  }
                  iVar36 = (int)(short)uVar10;
                  iVar21 = param_6;
                  iVar31 = iVar12;
                  if (param_6 <= iVar36) {
                    iVar21 = (std::uint32_t)uVar7 - iVar33;
                    iVar31 = iVar36;
                  }
                  iVar28 = param_7;
                  if (iVar31 <= param_7) {
                    iVar28 = iVar21;
                  }
                  uVar7 = (std::uint16_t)iVar28;
                  iVar21 = (int)(short)uVar7;
                  if (iVar36 < param_6 || param_7 < iVar31) {
                    puVar38[3] = uVar7;
                  }
                  iVar31 = (int)(short)uVar11;
                  iVar36 = param_6;
                  iVar28 = iVar12;
                  if (param_6 <= iVar31) {
                    iVar36 = (std::uint32_t)uVar8 - iVar33;
                    iVar28 = iVar31;
                  }
                  iVar33 = param_7;
                  if (iVar28 <= param_7) {
                    iVar33 = iVar36;
                  }
                  uVar8 = (std::uint16_t)iVar33;
                  if (iVar31 < param_6 || param_7 < iVar28) {
                    puVar38[4] = uVar8;
                  }
                  iVar33 = iVar21 + iVar14;
                  if (iVar33 < 0) {
                    iVar33 = iVar33 + 1;
                  }
                  iVar36 = (iVar33 >> 1) * param_1;
                  iVar33 = iVar36 + 0x1ff;
                  if (-1 < iVar36) {
                    iVar33 = iVar36;
                  }
                  iVar31 = local_64 - (iVar33 >> 9);
                  iVar36 = (std::uint32_t)*puVar38 - iVar31;
                  iVar31 = (std::uint32_t)puVar38[1] - iVar31;
                  uVar10 = (std::uint16_t)iVar36;
                  iVar28 = (int)(short)uVar10;
                  iVar33 = param_4;
                  iVar23 = (int)(short)param_4;
                  if (param_4 <= iVar28) {
                    iVar33 = iVar36;
                    iVar23 = iVar28;
                  }
                  iVar36 = param_5;
                  if (iVar23 <= param_5) {
                    iVar36 = iVar33;
                  }
                  *puVar38 = uVar10;
                  uVar10 = (std::uint16_t)iVar31;
                  puVar38[1] = uVar10;
                  uVar11 = (std::uint16_t)iVar36;
                  iVar36 = (int)(short)uVar11;
                  if (iVar28 < param_4 || param_5 < iVar23) {
                    *puVar38 = uVar11;
                  }
                  iVar28 = (int)(short)uVar10;
                  iVar33 = param_4;
                  iVar23 = (int)(short)param_4;
                  if (param_4 <= iVar28) {
                    iVar33 = iVar31;
                    iVar23 = iVar28;
                  }
                  iVar31 = param_5;
                  if (iVar23 <= param_5) {
                    iVar31 = iVar33;
                  }
                  uVar10 = (std::uint16_t)iVar31;
                  iVar33 = (int)(short)uVar10;
                  if (iVar28 < param_4 || param_5 < iVar23) {
                    puVar38[1] = uVar10;
                  }
                  if (iVar36 < (short)iVar32) {
                    *puVar2 = uVar11;
                    iVar32 = iVar36;
                  }
                  if ((short)iVar20 < iVar33) {
                    puVar2[1] = uVar10;
                    iVar20 = iVar33;
                  }
                  if (iVar14 < (short)iVar30) {
                    puVar2[2] = uVar13;
                    iVar30 = iVar14;
                  }
                  if ((short)iVar22 < iVar21) {
                    puVar2[3] = uVar7;
                    iVar22 = iVar21;
                  }
                  if (iVar37 <= iVar36) {
                    iVar36 = iVar37;
                  }
                  if (iVar33 <= iVar34) {
                    iVar33 = iVar34;
                  }
                  if (iVar15 <= iVar14) {
                    iVar14 = iVar15;
                  }
                  if (iVar21 <= iVar35) {
                    iVar21 = iVar35;
                  }
                  iVar35 = (int)(short)uVar8;
                  if ((short)uVar8 <= iVar21) {
                    iVar35 = iVar21;
                  }
                  iVar21 = *(int *)(puVar38 + 0x1a);
                  iVar37 = iVar36;
                  iVar34 = iVar33;
                  iVar15 = iVar14;
                } while (iVar21 != -1);
              }
              iVar21 = *(int *)(puVar2 + 0x36);
            } while (iVar21 != -1);
          }
          if (((uVar6 >> 2 & 1) == 0) && (*(int *)(psVar16 + 0x1e) != 0)) {
            iVar30 = *psVar16 * param_1;
            iVar21 = iVar30 + 0x1ff;
            if (-1 < iVar30) {
              iVar21 = iVar30;
            }
            iVar30 = uVar1 + ((int)psVar16[2] - (iVar21 >> 9));
            iVar32 = iVar30 * param_1;
            iVar20 = iVar32 + 0x1ff;
            if (-1 < iVar32) {
              iVar20 = iVar32;
            }
            iVar20 = iVar20 >> 9;
            iVar32 = iVar9 + *psVar16;
            iVar34 = psVar16[1] * param_1;
            iVar37 = iVar34 + 0x1ff;
            if (-1 < iVar34) {
              iVar37 = iVar34;
            }
            iVar15 = uVar1 + ((int)psVar16[2] - (iVar37 >> 9));
            iVar34 = iVar15 * param_1;
            iVar31 = iVar34 + 0x1ff;
            if (-1 < iVar34) {
              iVar31 = iVar34;
            }
            iVar31 = iVar31 >> 9;
            iVar22 = iVar9 + psVar16[1];
            iVar28 = uVar1 + ((int)psVar16[3] - (iVar21 >> 9));
            iVar21 = iVar28 * param_1;
            iVar23 = iVar21 + 0x1ff;
            if (-1 < iVar21) {
              iVar23 = iVar21;
            }
            iVar23 = iVar23 >> 9;
            iVar37 = uVar1 + ((int)psVar16[3] - (iVar37 >> 9));
            iVar21 = iVar37 * param_1;
            iVar34 = iVar21 + 0x1ff;
            if (-1 < iVar21) {
              iVar34 = iVar21;
            }
            iVar34 = iVar34 >> 9;
          }
          else {
            iVar33 = *psVar16 * param_1;
            iVar21 = iVar33 + 0x1ff;
            if (-1 < iVar33) {
              iVar21 = iVar33;
            }
            iVar21 = iVar21 >> 9;
            iVar30 = uVar1 + (psVar16[2] - iVar21);
            iVar33 = iVar30 * param_1;
            iVar20 = iVar33 + 0x1ff;
            if (-1 < iVar33) {
              iVar20 = iVar33;
            }
            iVar20 = iVar20 >> 9;
            iVar32 = iVar9 + *psVar16;
            iVar33 = psVar16[1] * param_1;
            iVar36 = iVar33 + 0x1ff;
            if (-1 < iVar33) {
              iVar36 = iVar33;
            }
            iVar36 = iVar36 >> 9;
            iVar37 = uVar1 + (psVar16[3] - iVar36);
            iVar33 = iVar37 * param_1;
            iVar34 = iVar33 + 0x1ff;
            if (-1 < iVar33) {
              iVar34 = iVar33;
            }
            iVar34 = iVar34 >> 9;
            iVar22 = iVar9 + psVar16[1];
            iVar15 = uVar1 + (psVar16[2] - iVar36);
            iVar33 = iVar15 * param_1;
            iVar31 = iVar33 + 0x1ff;
            if (-1 < iVar33) {
              iVar31 = iVar33;
            }
            iVar31 = iVar31 >> 9;
            iVar33 = iVar31;
            if (iVar31 <= iVar34) {
              iVar33 = iVar34;
            }
            iVar28 = uVar1 + (psVar16[3] - iVar21);
            iVar14 = iVar28 * param_1;
            iVar23 = iVar14 + 0x1ff;
            if (-1 < iVar14) {
              iVar23 = iVar14;
            }
            iVar14 = iVar15;
            if (iVar36 <= iVar21) {
              iVar14 = iVar30;
            }
            iVar33 = iVar22 + iVar33;
            iVar23 = iVar23 >> 9;
            iVar35 = iVar28;
            if (iVar36 <= iVar21) {
              iVar35 = iVar37;
            }
            iVar36 = iVar23;
            if (iVar20 <= iVar23) {
              iVar36 = iVar20;
            }
            iVar36 = iVar32 + iVar36;
          }
          iVar21 = param_4;
          if (param_4 <= iVar36) {
            iVar21 = iVar36;
          }
          iVar36 = param_5;
          if (iVar21 <= param_5) {
            iVar36 = iVar21;
          }
          iVar21 = param_4;
          if (param_4 <= iVar33) {
            iVar21 = iVar33;
          }
          iVar33 = param_5;
          if (iVar21 <= param_5) {
            iVar33 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar14) {
            iVar21 = iVar14;
          }
          iVar14 = param_7;
          if (iVar21 <= param_7) {
            iVar14 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar35) {
            iVar21 = iVar35;
          }
          iVar35 = param_7;
          if (iVar21 <= param_7) {
            iVar35 = iVar21;
          }
          iVar21 = param_4;
          if (param_4 <= iVar32 + iVar20) {
            iVar21 = iVar32 + iVar20;
          }
          iVar20 = param_5;
          if (iVar21 <= param_5) {
            iVar20 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar30) {
            iVar21 = iVar30;
          }
          psVar16[4] = (short)iVar20;
          iVar30 = param_7;
          if (iVar21 <= param_7) {
            iVar30 = iVar21;
          }
          psVar16[5] = (short)iVar30;
          iVar21 = param_4;
          if (param_4 <= iVar22 + iVar31) {
            iVar21 = iVar22 + iVar31;
          }
          iVar31 = param_5;
          if (iVar21 <= param_5) {
            iVar31 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar15) {
            iVar21 = iVar15;
          }
          iVar15 = param_7;
          if (iVar21 <= param_7) {
            iVar15 = iVar21;
          }
          psVar16[6] = (short)iVar31;
          psVar16[7] = (short)iVar15;
          iVar21 = param_4;
          if (param_4 <= iVar32 + iVar23) {
            iVar21 = iVar32 + iVar23;
          }
          iVar32 = param_5;
          if (iVar21 <= param_5) {
            iVar32 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar28) {
            iVar21 = iVar28;
          }
          psVar16[8] = (short)iVar32;
          iVar28 = param_7;
          if (iVar21 <= param_7) {
            iVar28 = iVar21;
          }
          psVar16[9] = (short)iVar28;
          iVar21 = param_4;
          if (param_4 <= iVar22 + iVar34) {
            iVar21 = iVar22 + iVar34;
          }
          iVar34 = param_5;
          if (iVar21 <= param_5) {
            iVar34 = iVar21;
          }
          iVar21 = param_6;
          if (param_6 <= iVar37) {
            iVar21 = iVar37;
          }
          iVar37 = param_7;
          if (iVar21 <= param_7) {
            iVar37 = iVar21;
          }
          psVar16[10] = (short)iVar34;
          psVar16[0xb] = (short)iVar37;
          if ((short)iVar28 < (short)iVar30) {
            return 0xffffffff;
          }
          if ((short)iVar31 < (short)iVar20) {
            return 0xffffffff;
          }
          if ((short)iVar34 < (short)iVar32) {
            return 0xffffffff;
          }
          if (iVar37 * 0x10000 < iVar15 * 0x10000) {
            return 0xffffffff;
          }
          *psVar16 = (short)iVar36;
          psVar16[1] = (short)iVar33;
          psVar16[2] = (short)iVar14;
          psVar16[3] = (short)iVar35;
        }
        iVar21 = *(int *)(lVar3 + uVar24 * 0xc + 4);
      } while (iVar21 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:231328-231422 @ 00108584
  // original_name: drs_sg_reskew_zone
  #if 0
  std::uint64_t
  drs_sg_reskew_zone(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7,int *param_8,int *param_9,int *param_10,int *param_11)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    
    iVar2 = param_2 * param_1;
    if (param_1 < 0) {
      iVar6 = 0;
      if (-1 < iVar2 + -0x1ff) {
        iVar2 = iVar2 + -0x1ff;
      }
      iVar5 = (param_3 * 8 - (iVar2 >> 9)) * param_1;
      iVar2 = iVar5 + -0x1ff;
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
      iVar5 = iVar5 >> 9;
    }
    else {
      iVar5 = 0;
      iVar6 = iVar2 + 0x3fe;
      if (-1 < iVar2 + 0x1ff) {
        iVar6 = iVar2 + 0x1ff;
      }
      iVar6 = -(iVar6 >> 9);
    }
    iVar3 = param_4 * param_1;
    iVar2 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = iVar5 + (param_6 - (iVar2 >> 9));
    *param_10 = iVar3;
    iVar3 = iVar3 * param_1;
    iVar7 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar7 = iVar3;
    }
    *param_8 = iVar6 + param_4 + (iVar7 >> 9);
    iVar7 = param_5 * param_1;
    iVar3 = iVar7 + 0x1ff;
    if (-1 < iVar7) {
      iVar3 = iVar7;
    }
    iVar7 = iVar5 + (param_7 - (iVar3 >> 9));
    *param_11 = iVar7;
    iVar7 = iVar7 * param_1;
    iVar1 = iVar7 + 0x1ff;
    if (-1 < iVar7) {
      iVar1 = iVar7;
    }
    iVar7 = iVar6 + param_5 + (iVar1 >> 9);
    *param_9 = iVar7;
    iVar3 = iVar5 + (param_6 - (iVar3 >> 9));
    iVar4 = iVar3 * param_1;
    iVar1 = iVar4 + 0x1ff;
    if (-1 < iVar4) {
      iVar1 = iVar4;
    }
    iVar1 = iVar6 + param_5 + (iVar1 >> 9);
    if (iVar3 < *param_10) {
      *param_10 = iVar3;
      iVar7 = *param_9;
    }
    if (iVar7 < iVar1) {
      *param_9 = iVar1;
    }
    iVar5 = iVar5 + (param_7 - (iVar2 >> 9));
    iVar3 = iVar5 * param_1;
    iVar2 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar2 = iVar6 + param_4 + (iVar2 >> 9);
    if (*param_11 < iVar5) {
      *param_11 = iVar5;
      iVar6 = *param_8;
    }
    else {
      iVar6 = *param_8;
    }
    if (iVar6 <= iVar2) {
      return 0;
    }
    *param_8 = iVar2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_tables() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:231433-232248 @ 001086e8
  // original_name: drs_sg_reskew_tables
  #if 0
  std::uint64_t
  drs_sg_reskew_tables
            (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            stt_param *param_8,DrsListT *param_9,DrsListT *param_10,DrsListT *param_11,
            DrsListT *param_12,DrsListT *param_13)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint16_t *puVar4;
    long lVar5;
    long lVar6;
    long lVar7;
    long lVar8;
    long lVar9;
    long lVar10;
    long lVar11;
    std::uint16_t uVar12;
    std::uint16_t uVar13;
    std::uint16_t uVar14;
    short sVar15;
    short sVar16;
    std::uint16_t uVar17;
    std::uint16_t uVar18;
    short sVar19;
    short sVar20;
    short sVar21;
    short sVar22;
    int iVar23;
    std::uint16_t uVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    long lVar28;
    int iVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    int iVar34;
    int iVar35;
    int iVar36;
    int iVar37;
    long lVar38;
    short *psVar39;
    long lVar40;
    int iVar41;
    int iVar42;
    int iVar43;
    int iVar44;
    short sVar45;
    long lVar46;
    std::uint64_t uVar47;
    std::uint64_t uVar48;
    long lVar49;
    std::uint64_t uVar50;
    int iVar51;
    short sVar52;
    std::uint16_t *puVar53;
    short *psVar54;
    int iVar55;
    int iVar56;
    int iVar57;
    int iVar58;
    int iVar59;
    int local_64;
    
    iVar42 = param_2 * param_1;
    if (param_1 < 0) {
      local_64 = 0;
      iVar41 = iVar42;
      if (-1 < iVar42 + -0x1ff) {
        iVar41 = iVar42 + -0x1ff;
      }
      iVar41 = (param_3 * 8 - (iVar41 >> 9)) * param_1;
      iVar33 = iVar41 + -0x1ff;
      if (-1 < iVar33) {
        iVar41 = iVar33;
      }
      iVar41 = iVar41 >> 9;
      iVar33 = *(int *)(param_9 + 0x1c);
    }
    else {
      iVar41 = 0;
      local_64 = iVar42 + 0x3fe;
      if (-1 < iVar42 + 0x1ff) {
        local_64 = iVar42 + 0x1ff;
      }
      local_64 = local_64 >> 9;
      iVar33 = *(int *)(param_9 + 0x1c);
    }
    if (iVar33 != -1) {
      lVar5 = *(long *)param_9;
      lVar9 = *(long *)(param_9 + 8);
      lVar46 = *(long *)(param_9 + 0x40);
      iVar35 = iVar42 + 0x3fe;
      if (-1 < iVar42 + 0x1ff) {
        iVar35 = iVar42 + 0x1ff;
      }
      if (-1 < iVar42 + -0x1ff) {
        iVar42 = iVar42 + -0x1ff;
      }
      iVar42 = (param_3 * 8 - (iVar42 >> 9)) * param_1;
      iVar23 = iVar42 + -0x1ff;
      if (-1 < iVar23) {
        iVar42 = iVar23;
      }
      lVar6 = *(long *)param_10;
      lVar10 = *(long *)(param_10 + 8);
      lVar7 = *(long *)param_11;
      lVar11 = *(long *)(param_11 + 8);
      iVar25 = (int)(short)param_6;
      iVar23 = 0;
      if (-1 < param_1) {
        iVar23 = -(iVar35 >> 9);
      }
      uVar3 = param_1 >> 0x1f & iVar42 >> 9;
      do {
        uVar47 = (std::uint64_t)iVar33;
        if (uVar47 < (std::uint64_t)((lVar9 - lVar5 >> 2) * -0x5555555555555555)) {
          psVar39 = (short *)0x0;
          if (*(char *)(lVar5 + uVar47 * 0xc + 8) != '\0') {
            psVar39 = (short *)(lVar46 + uVar47 * 0x54);
          }
          uVar12 = psVar39[0x26];
        }
        else {
          psVar39 = (short *)0x0;
          uVar12 = segment_command_00000020.fileoff._4_2_;
        }
        if ((uVar12 >> 1 & 1) != 0) {
          iVar32 = (int)*psVar39;
          iVar33 = (int)psVar39[1];
          iVar34 = (int)psVar39[2];
          iVar35 = (int)psVar39[3];
          iVar42 = *(int *)(psVar39 + 0x16);
          if (iVar42 == -1) {
            iVar36 = -0x7fff;
            iVar55 = 0x7fff;
            iVar29 = 0x7fff;
            iVar51 = -0x7fff;
          }
          else {
            lVar49 = *(long *)(param_10 + 0x40);
            lVar38 = *(long *)param_12;
            iVar29 = 0x7fff;
            iVar51 = -0x7fff;
            iVar36 = -0x7fff;
            iVar55 = 0x7fff;
            do {
              iVar43 = *(int *)(lVar49 + (long)iVar42 * 0x70 + 0x2c);
              if (iVar43 != -1) {
                lVar40 = *(long *)(param_12 + 0x40);
                lVar8 = *(long *)param_13;
                uVar50 = (*(long *)(param_13 + 8) - lVar8 >> 2) * -0x5555555555555555;
                do {
                  puVar4 = (std::uint16_t *)0x0;
                  if (*(char *)(lVar38 + (long)iVar43 * 0xc + 8) != '\0') {
                    puVar4 = (std::uint16_t *)(lVar40 + (long)iVar43 * 0x74);
                  }
                  puVar4[0] = 0x7fff;
                  puVar4[1] = 0x8001;
                  puVar4[2] = 0x7fff;
                  puVar4[3] = 0x8001;
                  iVar43 = *(int *)(puVar4 + 0x2e);
                  if (iVar43 != -1) {
                    lVar28 = *(long *)(param_13 + 0x40);
                    iVar44 = 0x7fff;
                    iVar59 = 0x8001;
                    iVar58 = 0x8001;
                    iVar57 = 0x7fff;
                    iVar56 = iVar55;
                    iVar37 = iVar36;
                    iVar30 = iVar29;
                    do {
                      uVar48 = (std::uint64_t)iVar43;
                      if (uVar50 < uVar48 || uVar50 - uVar48 == 0) {
                        puVar53 = (std::uint16_t *)0x0;
                      }
                      else {
                        puVar53 = (std::uint16_t *)0x0;
                        if (*(char *)(lVar8 + uVar48 * 0xc + 8) != '\0') {
                          puVar53 = (std::uint16_t *)(lVar28 + uVar48 * 0x3c);
                        }
                      }
                      iVar55 = (int)(short)puVar53[1] + (int)(short)*puVar53;
                      if (iVar55 < 0) {
                        iVar55 = iVar55 + 1;
                      }
                      iVar36 = (iVar55 >> 1) * param_1;
                      iVar55 = iVar36 + 0x1ff;
                      if (-1 < iVar36) {
                        iVar55 = iVar36;
                      }
                      iVar36 = (iVar55 >> 9) - iVar41;
                      uVar13 = puVar53[3];
                      uVar14 = puVar53[4];
                      uVar17 = (std::uint16_t)((std::uint32_t)puVar53[2] - iVar36);
                      iVar43 = (int)(short)uVar17;
                      iVar55 = param_6;
                      iVar27 = iVar25;
                      if (param_6 <= iVar43) {
                        iVar55 = (std::uint32_t)puVar53[2] - iVar36;
                        iVar27 = iVar43;
                      }
                      iVar29 = param_7;
                      if (iVar27 <= param_7) {
                        iVar29 = iVar55;
                      }
                      puVar53[2] = uVar17;
                      uVar17 = (std::uint16_t)((std::uint32_t)uVar13 - iVar36);
                      puVar53[3] = uVar17;
                      uVar18 = (std::uint16_t)((std::uint32_t)uVar14 - iVar36);
                      puVar53[4] = uVar18;
                      uVar24 = (std::uint16_t)iVar29;
                      iVar29 = (int)(short)uVar24;
                      if (iVar43 < param_6 || param_7 < iVar27) {
                        puVar53[2] = uVar24;
                      }
                      iVar43 = (int)(short)uVar17;
                      iVar55 = param_6;
                      iVar27 = iVar25;
                      if (param_6 <= iVar43) {
                        iVar55 = (std::uint32_t)uVar13 - iVar36;
                        iVar27 = iVar43;
                      }
                      iVar31 = param_7;
                      if (iVar27 <= param_7) {
                        iVar31 = iVar55;
                      }
                      uVar13 = (std::uint16_t)iVar31;
                      iVar31 = (int)(short)uVar13;
                      if (iVar43 < param_6 || param_7 < iVar27) {
                        puVar53[3] = uVar13;
                      }
                      iVar43 = (int)(short)uVar18;
                      iVar55 = param_6;
                      iVar27 = iVar25;
                      if (param_6 <= iVar43) {
                        iVar55 = (std::uint32_t)uVar14 - iVar36;
                        iVar27 = iVar43;
                      }
                      iVar36 = param_7;
                      if (iVar27 <= param_7) {
                        iVar36 = iVar55;
                      }
                      uVar14 = (std::uint16_t)iVar36;
                      if (iVar43 < param_6 || param_7 < iVar27) {
                        puVar53[4] = uVar14;
                      }
                      iVar55 = iVar31 + iVar29;
                      if (iVar55 < 0) {
                        iVar55 = iVar55 + 1;
                      }
                      iVar36 = (iVar55 >> 1) * param_1;
                      iVar55 = iVar36 + 0x1ff;
                      if (-1 < iVar36) {
                        iVar55 = iVar36;
                      }
                      iVar43 = local_64 - (iVar55 >> 9);
                      iVar36 = (std::uint32_t)*puVar53 - iVar43;
                      iVar43 = (std::uint32_t)puVar53[1] - iVar43;
                      uVar17 = (std::uint16_t)iVar36;
                      iVar27 = (int)(short)uVar17;
                      iVar55 = param_4;
                      iVar26 = (int)(short)param_4;
                      if (param_4 <= iVar27) {
                        iVar55 = iVar36;
                        iVar26 = iVar27;
                      }
                      iVar36 = param_5;
                      if (iVar26 <= param_5) {
                        iVar36 = iVar55;
                      }
                      *puVar53 = uVar17;
                      uVar17 = (std::uint16_t)iVar43;
                      puVar53[1] = uVar17;
                      uVar18 = (std::uint16_t)iVar36;
                      iVar55 = (int)(short)uVar18;
                      if (iVar27 < param_4 || param_5 < iVar26) {
                        *puVar53 = uVar18;
                      }
                      iVar27 = (int)(short)uVar17;
                      iVar36 = param_4;
                      iVar26 = (int)(short)param_4;
                      if (param_4 <= iVar27) {
                        iVar36 = iVar43;
                        iVar26 = iVar27;
                      }
                      iVar43 = param_5;
                      if (iVar26 <= param_5) {
                        iVar43 = iVar36;
                      }
                      uVar17 = (std::uint16_t)iVar43;
                      iVar36 = (int)(short)uVar17;
                      if (iVar27 < param_4 || param_5 < iVar26) {
                        puVar53[1] = uVar17;
                      }
                      if (iVar55 < (short)iVar57) {
                        *puVar4 = uVar18;
                        iVar57 = iVar55;
                      }
                      if ((short)iVar58 < iVar36) {
                        puVar4[1] = uVar17;
                        iVar58 = iVar36;
                      }
                      if (iVar29 < (short)iVar44) {
                        puVar4[2] = uVar24;
                        iVar44 = iVar29;
                      }
                      if ((short)iVar59 < iVar31) {
                        puVar4[3] = uVar13;
                        iVar59 = iVar31;
                      }
                      if (iVar56 <= iVar55) {
                        iVar55 = iVar56;
                      }
                      if (iVar36 <= iVar37) {
                        iVar36 = iVar37;
                      }
                      if (iVar30 <= iVar29) {
                        iVar29 = iVar30;
                      }
                      if (iVar31 <= iVar51) {
                        iVar31 = iVar51;
                      }
                      iVar51 = (int)(short)uVar14;
                      if ((short)uVar14 <= iVar31) {
                        iVar51 = iVar31;
                      }
                      iVar43 = *(int *)(puVar53 + 0x1a);
                      iVar56 = iVar55;
                      iVar37 = iVar36;
                      iVar30 = iVar29;
                    } while (iVar43 != -1);
                  }
                  iVar43 = *(int *)(puVar4 + 0x36);
                } while (iVar43 != -1);
              }
              iVar42 = *(int *)(lVar49 + (long)iVar42 * 0x70 + 0x34);
            } while (iVar42 != -1);
          }
          iVar43 = iVar32 * param_1;
          iVar42 = iVar43 + 0x1ff;
          if (-1 < iVar43) {
            iVar42 = iVar43;
          }
          iVar42 = iVar42 >> 9;
          iVar43 = uVar3 + (iVar34 - iVar42);
          iVar58 = iVar43 * param_1;
          iVar44 = iVar58 + 0x1ff;
          if (-1 < iVar58) {
            iVar44 = iVar58;
          }
          iVar58 = iVar23 + iVar32;
          if ((uVar12 >> 2 & 1) == 0) {
            iVar56 = iVar33 * param_1;
            iVar57 = iVar56 + 0x1ff;
            if (-1 < iVar56) {
              iVar57 = iVar56;
            }
            iVar37 = uVar3 + (iVar34 - (iVar57 >> 9));
            iVar30 = iVar37 * param_1;
            iVar56 = iVar30 + 0x1ff;
            if (-1 < iVar30) {
              iVar56 = iVar30;
            }
            iVar59 = iVar23 + iVar33 + (iVar56 >> 9);
            iVar27 = uVar3 + (iVar35 - iVar42);
            iVar56 = iVar27 * param_1;
            iVar42 = iVar56 + 0x1ff;
            if (-1 < iVar56) {
              iVar42 = iVar56;
            }
            iVar31 = iVar58 + (iVar42 >> 9);
            iVar56 = uVar3 + (iVar35 - (iVar57 >> 9));
            iVar57 = iVar56 * param_1;
            iVar42 = iVar57 + 0x1ff;
            if (-1 < iVar57) {
              iVar42 = iVar57;
            }
            iVar30 = iVar23 + iVar33 + (iVar42 >> 9);
          }
          else {
            iVar57 = (iVar44 >> 9) + iVar58;
            iVar36 = iVar33 * param_1;
            iVar55 = iVar36 + 0x1ff;
            if (-1 < iVar36) {
              iVar55 = iVar36;
            }
            iVar55 = iVar55 >> 9;
            iVar56 = uVar3 + (iVar35 - iVar55);
            iVar29 = iVar56 * param_1;
            iVar36 = iVar29 + 0x1ff;
            if (-1 < iVar29) {
              iVar36 = iVar29;
            }
            iVar30 = iVar23 + iVar33 + (iVar36 >> 9);
            iVar37 = uVar3 + (iVar34 - iVar55);
            iVar29 = iVar37 * param_1;
            iVar36 = iVar29 + 0x1ff;
            if (-1 < iVar29) {
              iVar36 = iVar29;
            }
            iVar59 = iVar23 + iVar33 + (iVar36 >> 9);
            iVar36 = iVar59;
            if (iVar59 <= iVar30) {
              iVar36 = iVar30;
            }
            iVar27 = uVar3 + (iVar35 - iVar42);
            iVar29 = iVar27 * param_1;
            iVar51 = iVar29 + 0x1ff;
            if (-1 < iVar29) {
              iVar51 = iVar29;
            }
            iVar29 = iVar37;
            if (iVar55 <= iVar42) {
              iVar29 = iVar43;
            }
            iVar31 = iVar58 + (iVar51 >> 9);
            iVar51 = iVar27;
            if (iVar55 <= iVar42) {
              iVar51 = iVar56;
            }
            iVar55 = iVar31;
            if (iVar57 <= iVar31) {
              iVar55 = iVar57;
            }
          }
          iVar58 = iVar58 + (iVar44 >> 9);
          iVar42 = param_4;
          if (param_4 <= iVar55) {
            iVar42 = iVar55;
          }
          iVar55 = param_6;
          if (param_6 <= iVar29) {
            iVar55 = iVar29;
          }
          iVar29 = param_5;
          if (iVar36 <= param_5) {
            iVar29 = iVar36;
          }
          iVar36 = param_7;
          if (iVar51 <= param_7) {
            iVar36 = iVar51;
          }
          iVar51 = param_4;
          if (param_4 <= iVar58) {
            iVar51 = iVar58;
          }
          iVar44 = param_6;
          if (param_6 <= iVar43) {
            iVar44 = iVar43;
          }
          iVar43 = param_5;
          if (iVar51 <= param_5) {
            iVar43 = iVar51;
          }
          psVar39[4] = (short)iVar43;
          iVar51 = param_7;
          if (iVar44 <= param_7) {
            iVar51 = iVar44;
          }
          psVar39[5] = (short)iVar51;
          iVar44 = param_4;
          if (param_4 <= iVar59) {
            iVar44 = iVar59;
          }
          iVar58 = param_6;
          if (param_6 <= iVar37) {
            iVar58 = iVar37;
          }
          iVar57 = param_5;
          if (iVar44 <= param_5) {
            iVar57 = iVar44;
          }
          iVar44 = param_7;
          if (iVar58 <= param_7) {
            iVar44 = iVar58;
          }
          psVar39[6] = (short)iVar57;
          psVar39[7] = (short)iVar44;
          iVar58 = param_4;
          if (param_4 <= iVar31) {
            iVar58 = iVar31;
          }
          iVar37 = param_6;
          if (param_6 <= iVar27) {
            iVar37 = iVar27;
          }
          iVar59 = param_5;
          if (iVar58 <= param_5) {
            iVar59 = iVar58;
          }
          psVar39[8] = (short)iVar59;
          iVar58 = param_7;
          if (iVar37 <= param_7) {
            iVar58 = iVar37;
          }
          psVar39[9] = (short)iVar58;
          iVar37 = param_4;
          if (param_4 <= iVar30) {
            iVar37 = iVar30;
          }
          iVar30 = param_6;
          if (param_6 <= iVar56) {
            iVar30 = iVar56;
          }
          iVar56 = param_5;
          if (iVar37 <= param_5) {
            iVar56 = iVar37;
          }
          iVar37 = param_7;
          if (iVar30 <= param_7) {
            iVar37 = iVar30;
          }
          psVar39[10] = (short)iVar56;
          psVar39[0xb] = (short)iVar37;
          if ((short)iVar58 < (short)iVar51) {
            return 0xffffffff;
          }
          if ((short)iVar57 < (short)iVar43) {
            return 0xffffffff;
          }
          if ((short)iVar56 < (short)iVar59) {
            return 0xffffffff;
          }
          if (iVar37 * 0x10000 < iVar44 * 0x10000) {
            return 0xffffffff;
          }
          iVar33 = iVar33 - iVar32;
          iVar35 = iVar35 - iVar34;
          sVar19 = (short)iVar42;
          *psVar39 = sVar19;
          sVar20 = (short)iVar29;
          psVar39[1] = sVar20;
          sVar21 = (short)iVar55;
          psVar39[2] = sVar21;
          sVar22 = (short)iVar36;
          psVar39[3] = sVar22;
          iVar29 = iVar29 - iVar42;
          iVar36 = iVar36 - iVar55;
          iVar51 = *(int *)(psVar39 + 0x16);
          if (iVar51 != -1) {
            lVar38 = *(long *)(param_10 + 0x40);
            do {
              uVar50 = (std::uint64_t)iVar51;
              if (uVar50 < (std::uint64_t)((lVar10 - lVar6 >> 2) * -0x5555555555555555)) {
                psVar54 = (short *)0x0;
                if (*(char *)(lVar6 + uVar50 * 0xc + 8) != '\0') {
                  psVar54 = (short *)(lVar38 + uVar50 * 0x70);
                }
              }
              else {
                psVar54 = (short *)0x0;
              }
              sVar15 = *psVar54;
              sVar52 = psVar54[2];
              iVar43 = sVar15 * param_1;
              iVar51 = iVar43 + 0x1ff;
              if (-1 < iVar43) {
                iVar51 = iVar43;
              }
              iVar43 = uVar3 + ((int)sVar52 - (iVar51 >> 9));
              iVar58 = iVar43 * param_1;
              iVar44 = iVar58 + 0x1ff;
              if (-1 < iVar58) {
                iVar44 = iVar58;
              }
              iVar58 = iVar23 + sVar15;
              iVar44 = iVar58 + (iVar44 >> 9);
              iVar57 = param_4;
              if (param_4 <= iVar44) {
                iVar57 = iVar44;
              }
              iVar44 = param_6;
              if (param_6 <= iVar43) {
                iVar44 = iVar43;
              }
              iVar43 = param_5;
              if (iVar57 <= param_5) {
                iVar43 = iVar57;
              }
              psVar54[4] = (short)iVar43;
              iVar57 = param_7;
              if (iVar44 <= param_7) {
                iVar57 = iVar44;
              }
              psVar54[5] = (short)iVar57;
              sVar45 = psVar54[1];
              iVar56 = sVar45 * param_1;
              iVar44 = iVar56 + 0x1ff;
              if (-1 < iVar56) {
                iVar44 = iVar56;
              }
              iVar56 = uVar3 + ((int)sVar52 - (iVar44 >> 9));
              iVar30 = iVar56 * param_1;
              iVar37 = iVar30 + 0x1ff;
              if (-1 < iVar30) {
                iVar37 = iVar30;
              }
              iVar30 = iVar23 + sVar45;
              iVar37 = iVar30 + (iVar37 >> 9);
              iVar59 = param_4;
              if (param_4 <= iVar37) {
                iVar59 = iVar37;
              }
              iVar37 = param_6;
              if (param_6 <= iVar56) {
                iVar37 = iVar56;
              }
              iVar56 = param_5;
              if (iVar59 <= param_5) {
                iVar56 = iVar59;
              }
              iVar59 = param_7;
              if (iVar37 <= param_7) {
                iVar59 = iVar37;
              }
              psVar54[6] = (short)iVar56;
              psVar54[7] = (short)iVar59;
              sVar16 = psVar54[3];
              iVar51 = uVar3 + ((int)sVar16 - (iVar51 >> 9));
              iVar27 = iVar51 * param_1;
              iVar37 = iVar27 + 0x1ff;
              if (-1 < iVar27) {
                iVar37 = iVar27;
              }
              iVar58 = iVar58 + (iVar37 >> 9);
              iVar37 = param_4;
              if (param_4 <= iVar58) {
                iVar37 = iVar58;
              }
              iVar58 = param_6;
              if (param_6 <= iVar51) {
                iVar58 = iVar51;
              }
              iVar51 = param_5;
              if (iVar37 <= param_5) {
                iVar51 = iVar37;
              }
              psVar54[8] = (short)iVar51;
              iVar37 = param_7;
              if (iVar58 <= param_7) {
                iVar37 = iVar58;
              }
              psVar54[9] = (short)iVar37;
              iVar44 = uVar3 + ((int)sVar16 - (iVar44 >> 9));
              iVar27 = iVar44 * param_1;
              iVar58 = iVar27 + 0x1ff;
              if (-1 < iVar27) {
                iVar58 = iVar27;
              }
              iVar30 = iVar30 + (iVar58 >> 9);
              iVar58 = param_4;
              if (param_4 <= iVar30) {
                iVar58 = iVar30;
              }
              iVar30 = param_6;
              if (param_6 <= iVar44) {
                iVar30 = iVar44;
              }
              iVar44 = param_5;
              if (iVar58 <= param_5) {
                iVar44 = iVar58;
              }
              iVar58 = param_7;
              if (iVar30 <= param_7) {
                iVar58 = iVar30;
              }
              psVar54[10] = (short)iVar44;
              psVar54[0xb] = (short)iVar58;
              if ((short)iVar37 < (short)iVar57) {
                return 0xffffffff;
              }
              if ((short)iVar56 < (short)iVar43 || (short)iVar44 < (short)iVar51) {
                return 0xffffffff;
              }
              if (iVar58 * 0x10000 < iVar59 * 0x10000) {
                return 0xffffffff;
              }
              iVar51 = 0;
              if (iVar33 != 0) {
                iVar51 = ((sVar15 - iVar32) * iVar29) / iVar33;
              }
              sVar15 = (short)(iVar51 + iVar42);
              *psVar54 = sVar15;
              iVar43 = 0;
              if (iVar33 != 0) {
                iVar43 = ((sVar45 - iVar32) * iVar29) / iVar33;
              }
              sVar45 = (short)(iVar43 + iVar42);
              psVar54[1] = sVar45;
              iVar44 = 0;
              if (iVar35 != 0) {
                iVar44 = ((sVar52 - iVar34) * iVar36) / iVar35;
              }
              uVar1 = iVar44 + iVar55;
              sVar52 = (short)uVar1;
              psVar54[2] = sVar52;
              iVar44 = 0;
              if (iVar35 != 0) {
                iVar44 = ((sVar16 - iVar34) * iVar36) / iVar35;
              }
              uVar2 = iVar44 + iVar55;
              sVar16 = (short)uVar2;
              psVar54[3] = sVar16;
              if ((iVar43 + iVar42 & 0xffffU) == (iVar51 + iVar42 & 0xffffU)) {
                sVar45 = sVar15 + 1;
                psVar54[1] = sVar45;
                if ((uVar2 & 0xffff) == (uVar1 & 0xffff)) {
  LAB_0010913c:
                  sVar16 = sVar52 + 1;
                  psVar54[3] = sVar16;
                }
              }
              else if ((uVar2 & 0xffff) == (uVar1 & 0xffff)) goto LAB_0010913c;
              if (sVar45 <= sVar15) {
                return 0xffffffff;
              }
              if (sVar22 < sVar16) {
                return 0xffffffff;
              }
              if (sVar52 < sVar21) {
                return 0xffffffff;
              }
              if (sVar20 < sVar45) {
                return 0xffffffff;
              }
              if (sVar15 < sVar19) {
                return 0xffffffff;
              }
              if (sVar16 <= sVar52) {
                return 0xffffffff;
              }
              iVar51 = *(int *)(psVar54 + 0x1a);
            } while (iVar51 != -1);
          }
          iVar51 = *(int *)(psVar39 + 0x20);
          if (iVar51 != -1) {
            lVar38 = *(long *)(param_11 + 0x40);
            do {
              uVar50 = (std::uint64_t)iVar51;
              if (uVar50 < (std::uint64_t)((lVar11 - lVar7 >> 2) * -0x5555555555555555)) {
                psVar39 = (short *)0x0;
                if (*(char *)(lVar7 + uVar50 * 0xc + 8) != '\0') {
                  psVar39 = (short *)(lVar38 + uVar50 * 0x24);
                }
              }
              else {
                psVar39 = (short *)0x0;
              }
              iVar51 = 0;
              if (iVar33 != 0) {
                iVar51 = ((*psVar39 - iVar32) * iVar29) / iVar33;
              }
              sVar15 = (short)(iVar51 + iVar42);
              *psVar39 = sVar15;
              iVar43 = 0;
              if (iVar33 != 0) {
                iVar43 = ((psVar39[1] - iVar32) * iVar29) / iVar33;
              }
              sVar52 = (short)(iVar43 + iVar42);
              psVar39[1] = sVar52;
              iVar44 = 0;
              if (iVar35 != 0) {
                iVar44 = ((psVar39[2] - iVar34) * iVar36) / iVar35;
              }
              uVar1 = iVar44 + iVar55;
              sVar45 = (short)uVar1;
              psVar39[2] = sVar45;
              iVar44 = 0;
              if (iVar35 != 0) {
                iVar44 = ((psVar39[3] - iVar34) * iVar36) / iVar35;
              }
              uVar2 = iVar44 + iVar55;
              sVar16 = (short)uVar2;
              psVar39[3] = sVar16;
              if ((iVar43 + iVar42 & 0xffffU) == (iVar51 + iVar42 & 0xffffU)) {
                sVar52 = sVar15 + 1;
                psVar39[1] = sVar52;
                if ((uVar2 & 0xffff) == (uVar1 & 0xffff)) {
  LAB_00109298:
                  sVar16 = sVar45 + 1;
                  psVar39[3] = sVar16;
                }
              }
              else if ((uVar2 & 0xffff) == (uVar1 & 0xffff)) goto LAB_00109298;
              if (sVar52 <= sVar15) {
                return 0xffffffff;
              }
              if (sVar22 < sVar16) {
                return 0xffffffff;
              }
              if (sVar45 < sVar21) {
                return 0xffffffff;
              }
              if (sVar20 < sVar52) {
                return 0xffffffff;
              }
              if (sVar15 < sVar19) {
                return 0xffffffff;
              }
              if (sVar16 <= sVar45) {
                return 0xffffffff;
              }
              iVar51 = *(int *)(psVar39 + 0xe);
            } while (iVar51 != -1);
          }
        }
        iVar33 = *(int *)(lVar5 + uVar47 * 0xc + 4);
      } while (iVar33 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_reskew_graphics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232257-232486 @ 00109330
  // original_name: drs_sg_reskew_graphics
  #if 0
  std::uint64_t
  drs_sg_reskew_graphics
            (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            DrsListT *param_8)

  {
    int iVar1;
    int iVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    long lVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    std::uint64_t uVar19;
    long lVar20;
    std::uint64_t uVar21;
    short *psVar22;
    
    iVar18 = *(int *)(param_8 + 0x1c);
    if (iVar18 != -1) {
      lVar9 = *(long *)param_8;
      uVar19 = (*(long *)(param_8 + 8) - lVar9 >> 2) * -0x5555555555555555;
      lVar20 = *(long *)(param_8 + 0x40);
      iVar10 = param_2 * param_1;
      iVar11 = iVar10 + 0x3fe;
      if (-1 < iVar10 + 0x1ff) {
        iVar11 = iVar10 + 0x1ff;
      }
      if (-1 < iVar10 + -0x1ff) {
        iVar10 = iVar10 + -0x1ff;
      }
      iVar10 = (param_3 * 8 - (iVar10 >> 9)) * param_1;
      iVar17 = iVar10 + -0x1ff;
      if (-1 < iVar17) {
        iVar10 = iVar17;
      }
      uVar3 = param_1 >> 0x1f & iVar10 >> 9;
      iVar10 = 0;
      if (-1 < param_1) {
        iVar10 = -(iVar11 >> 9);
      }
      do {
        uVar21 = (std::uint64_t)iVar18;
        if (uVar19 < uVar21 || uVar19 - uVar21 == 0) {
          psVar22 = (short *)0x0;
        }
        else {
          psVar22 = (short *)0x0;
          if (*(char *)(lVar9 + uVar21 * 0xc + 8) != '\0') {
            psVar22 = (short *)(lVar20 + uVar21 * 0x54);
          }
        }
        iVar11 = *psVar22 * param_1;
        iVar18 = iVar11 + 0x1ff;
        if (-1 < iVar11) {
          iVar18 = iVar11;
        }
        iVar18 = iVar18 >> 9;
        iVar11 = uVar3 + (psVar22[2] - iVar18);
        iVar12 = iVar11 * param_1;
        iVar17 = iVar12 + 0x1ff;
        if (-1 < iVar12) {
          iVar17 = iVar12;
        }
        iVar17 = iVar17 >> 9;
        iVar12 = iVar10 + *psVar22;
        iVar13 = psVar22[1] * param_1;
        iVar4 = iVar13 + 0x1ff;
        if (-1 < iVar13) {
          iVar4 = iVar13;
        }
        iVar4 = iVar4 >> 9;
        iVar13 = uVar3 + (psVar22[3] - iVar4);
        iVar14 = iVar13 * param_1;
        iVar5 = iVar14 + 0x1ff;
        if (-1 < iVar14) {
          iVar5 = iVar14;
        }
        iVar5 = iVar5 >> 9;
        iVar14 = iVar10 + psVar22[1];
        iVar1 = uVar3 + (psVar22[2] - iVar4);
        iVar15 = iVar1 * param_1;
        iVar6 = iVar15 + 0x1ff;
        if (-1 < iVar15) {
          iVar6 = iVar15;
        }
        iVar6 = iVar6 >> 9;
        iVar15 = iVar6;
        if (iVar6 <= iVar5) {
          iVar15 = iVar5;
        }
        iVar2 = uVar3 + (psVar22[3] - iVar18);
        iVar16 = iVar2 * param_1;
        iVar7 = iVar16 + 0x1ff;
        if (-1 < iVar16) {
          iVar7 = iVar16;
        }
        iVar16 = iVar1;
        if (iVar4 <= iVar18) {
          iVar16 = iVar11;
        }
        iVar7 = iVar7 >> 9;
        iVar8 = iVar2;
        if (iVar4 <= iVar18) {
          iVar8 = iVar13;
        }
        iVar18 = iVar7;
        if (iVar17 <= iVar7) {
          iVar18 = iVar17;
        }
        iVar4 = param_4;
        if (param_4 <= iVar12 + iVar18) {
          iVar4 = iVar12 + iVar18;
        }
        iVar18 = param_6;
        if (param_6 <= iVar16) {
          iVar18 = iVar16;
        }
        iVar16 = param_5;
        if (iVar14 + iVar15 <= param_5) {
          iVar16 = iVar14 + iVar15;
        }
        iVar15 = param_7;
        if (iVar8 <= param_7) {
          iVar15 = iVar8;
        }
        iVar8 = param_4;
        if (param_4 <= iVar12 + iVar17) {
          iVar8 = iVar12 + iVar17;
        }
        iVar17 = param_6;
        if (param_6 <= iVar11) {
          iVar17 = iVar11;
        }
        iVar11 = param_5;
        if (iVar8 <= param_5) {
          iVar11 = iVar8;
        }
        psVar22[4] = (short)iVar11;
        iVar8 = param_7;
        if (iVar17 <= param_7) {
          iVar8 = iVar17;
        }
        psVar22[5] = (short)iVar8;
        iVar17 = param_4;
        if (param_4 <= iVar14 + iVar6) {
          iVar17 = iVar14 + iVar6;
        }
        iVar6 = param_6;
        if (param_6 <= iVar1) {
          iVar6 = iVar1;
        }
        iVar1 = param_5;
        if (iVar17 <= param_5) {
          iVar1 = iVar17;
        }
        iVar17 = param_7;
        if (iVar6 <= param_7) {
          iVar17 = iVar6;
        }
        psVar22[6] = (short)iVar1;
        psVar22[7] = (short)iVar17;
        iVar6 = param_4;
        if (param_4 <= iVar12 + iVar7) {
          iVar6 = iVar12 + iVar7;
        }
        iVar12 = param_6;
        if (param_6 <= iVar2) {
          iVar12 = iVar2;
        }
        iVar2 = param_5;
        if (iVar6 <= param_5) {
          iVar2 = iVar6;
        }
        psVar22[8] = (short)iVar2;
        iVar6 = param_7;
        if (iVar12 <= param_7) {
          iVar6 = iVar12;
        }
        psVar22[9] = (short)iVar6;
        iVar12 = param_4;
        if (param_4 <= iVar14 + iVar5) {
          iVar12 = iVar14 + iVar5;
        }
        iVar5 = param_6;
        if (param_6 <= iVar13) {
          iVar5 = iVar13;
        }
        iVar13 = param_5;
        if (iVar12 <= param_5) {
          iVar13 = iVar12;
        }
        iVar12 = param_7;
        if (iVar5 <= param_7) {
          iVar12 = iVar5;
        }
        psVar22[10] = (short)iVar13;
        psVar22[0xb] = (short)iVar12;
        if ((short)iVar6 < (short)iVar8) {
          return 0xffffffff;
        }
        if ((short)iVar1 < (short)iVar11) {
          return 0xffffffff;
        }
        if ((short)iVar13 < (short)iVar2) {
          return 0xffffffff;
        }
        if (iVar12 * 0x10000 < iVar17 * 0x10000) {
          return 0xffffffff;
        }
        *psVar22 = (short)iVar4;
        psVar22[1] = (short)iVar16;
        psVar22[2] = (short)iVar18;
        psVar22[3] = (short)iVar15;
        iVar18 = *(int *)(lVar9 + uVar21 * 0xc + 4);
      } while (iVar18 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_deskew_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232495-232588 @ 00109618
  // original_name: drs_sg_deskew_zone
  #if 0
  std::uint64_t
  drs_sg_deskew_zone(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7,int *param_8,int *param_9,int *param_10,int *param_11)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    bool bVar7;
    
    iVar2 = param_2 * param_1;
    iVar1 = iVar2 + 0x3fe;
    if (-1 < iVar2 + 0x1ff) {
      iVar1 = iVar2 + 0x1ff;
    }
    iVar1 = iVar1 >> 9;
    if (-1 < iVar2 + -0x1ff) {
      iVar2 = iVar2 + -0x1ff;
    }
    iVar2 = (param_3 * 8 - (iVar2 >> 9)) * param_1;
    iVar6 = iVar2 + -0x1ff;
    if (-1 < iVar6) {
      iVar2 = iVar6;
    }
    bVar7 = (param_1 & 0x80000000U) != 0;
    if (bVar7) {
      iVar1 = 0;
    }
    iVar6 = 0;
    if (bVar7) {
      iVar6 = -(iVar2 >> 9);
    }
    iVar3 = param_6 * param_1;
    iVar2 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar3 = iVar1 + (param_4 - (iVar2 >> 9));
    *param_8 = iVar3;
    iVar3 = iVar3 * param_1;
    iVar4 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar4 = iVar3;
    }
    *param_10 = iVar6 + param_6 + (iVar4 >> 9);
    iVar4 = param_7 * param_1;
    iVar3 = iVar4 + 0x1ff;
    if (-1 < iVar4) {
      iVar3 = iVar4;
    }
    iVar4 = iVar1 + (param_5 - (iVar3 >> 9));
    *param_9 = iVar4;
    iVar4 = iVar4 * param_1;
    iVar5 = iVar4 + 0x1ff;
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    *param_11 = iVar6 + param_7 + (iVar5 >> 9);
    iVar2 = iVar1 + (param_5 - (iVar2 >> 9));
    iVar5 = iVar2 * param_1;
    iVar4 = iVar5 + 0x1ff;
    if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    iVar4 = iVar6 + param_6 + (iVar4 >> 9);
    if (*param_9 < iVar2) {
      *param_9 = iVar2;
    }
    if (iVar4 < *param_10) {
      *param_10 = iVar4;
    }
    iVar1 = iVar1 + (param_4 - (iVar3 >> 9));
    iVar3 = iVar1 * param_1;
    iVar2 = iVar3 + 0x1ff;
    if (-1 < iVar3) {
      iVar2 = iVar3;
    }
    iVar2 = iVar6 + param_7 + (iVar2 >> 9);
    if (iVar1 < *param_8) {
      *param_8 = iVar1;
      iVar1 = *param_11;
    }
    else {
      iVar1 = *param_11;
    }
    if (iVar2 <= iVar1) {
      return 0;
    }
    *param_11 = iVar2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_rotate_boxes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232597-232634 @ 00109778
  // original_name: drs_sg_rotate_boxes
  #if 0
  std::uint64_t drs_sg_rotate_boxes(int param_1,DrsListT *param_2)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    short *psVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_2 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_2;
      uVar3 = (*(long *)(param_2 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_2 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          psVar7 = (short *)0x0;
        }
        else {
          psVar7 = (short *)0x0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            psVar7 = (short *)(lVar4 + uVar6 * 0x3c);
          }
        }
        sVar2 = *psVar7;
        *(std::uint32_t *)psVar7 = *(std::uint32_t *)(psVar7 + 2);
        psVar7[2] = (short)param_1 - psVar7[1];
        sVar2 = (short)param_1 - sVar2;
        psVar7[4] = sVar2;
        psVar7[3] = sVar2;
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_flip_blocks() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232643-232680 @ 00109810
  // original_name: drs_sg_flip_blocks
  #if 0
  std::uint64_t drs_sg_flip_blocks(int param_1,int param_2,DrsListT *param_3)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    short *psVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_3 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_3;
      uVar3 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_3 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          psVar7 = (short *)0x0;
        }
        else {
          psVar7 = (short *)0x0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            psVar7 = (short *)(lVar4 + uVar6 * 0x54);
          }
        }
        sVar2 = *psVar7;
        *psVar7 = (short)param_2 - psVar7[1];
        psVar7[1] = (short)param_2 - sVar2;
        sVar2 = psVar7[2];
        psVar7[2] = (short)param_1 - psVar7[3];
        psVar7[3] = (short)param_1 - sVar2;
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_flip_cells() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232689-232726 @ 001098b4
  // original_name: drs_sg_flip_cells
  #if 0
  std::uint64_t drs_sg_flip_cells(int param_1,int param_2,DrsListT *param_3)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    short *psVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_3 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_3;
      uVar3 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_3 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          psVar7 = (short *)0x0;
        }
        else {
          psVar7 = (short *)0x0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            psVar7 = (short *)(lVar4 + uVar6 * 0x70);
          }
        }
        sVar2 = *psVar7;
        *psVar7 = (short)param_2 - psVar7[1];
        psVar7[1] = (short)param_2 - sVar2;
        sVar2 = psVar7[2];
        psVar7[2] = (short)param_1 - psVar7[3];
        psVar7[3] = (short)param_1 - sVar2;
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_flip_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232735-232772 @ 00109958
  // original_name: drs_sg_flip_lines
  #if 0
  std::uint64_t drs_sg_flip_lines(int param_1,int param_2,DrsListT *param_3)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    short *psVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_3 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_3;
      uVar3 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_3 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          psVar7 = (short *)0x0;
        }
        else {
          psVar7 = (short *)0x0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            psVar7 = (short *)(lVar4 + uVar6 * 0x74);
          }
        }
        sVar2 = *psVar7;
        *psVar7 = (short)param_2 - psVar7[1];
        psVar7[1] = (short)param_2 - sVar2;
        sVar2 = psVar7[2];
        psVar7[2] = (short)param_1 - psVar7[3];
        psVar7[3] = (short)param_1 - sVar2;
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_flip_boxes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232781-232820 @ 001099fc
  // original_name: drs_sg_flip_boxes
  #if 0
  std::uint64_t drs_sg_flip_boxes(int param_1,int param_2,DrsListT *param_3)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    short *psVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_3 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_3;
      uVar3 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_3 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          psVar7 = (short *)0x0;
        }
        else {
          psVar7 = (short *)0x0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            psVar7 = (short *)(lVar4 + uVar6 * 0x3c);
          }
        }
        sVar2 = *psVar7;
        *psVar7 = (short)param_2 - psVar7[1];
        psVar7[1] = (short)param_2 - sVar2;
        sVar2 = psVar7[2];
        psVar7[2] = (short)param_1 - psVar7[3];
        sVar2 = (short)param_1 - sVar2;
        psVar7[4] = sVar2;
        psVar7[3] = sVar2;
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_flip_rows() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232829-232869 @ 00109aa4
  // original_name: drs_sg_flip_rows
  #if 0
  std::uint64_t drs_sg_flip_rows(int param_1,int param_2,DrsListT *param_3)

  {
    long lVar1;
    short sVar2;
    short sVar3;
    std::uint64_t uVar4;
    long lVar5;
    int iVar6;
    short *psVar8;
    std::uint64_t uVar7;
    
    iVar6 = *(int *)(param_3 + 0x1c);
    if (iVar6 != -1) {
      lVar1 = *(long *)param_3;
      uVar4 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar5 = *(long *)(param_3 + 0x40);
      do {
        uVar7 = (std::uint64_t)iVar6;
        if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
          psVar8 = (short *)0x0;
        }
        else {
          psVar8 = (short *)0x0;
          if (*(char *)(lVar1 + uVar7 * 0xc + 8) != '\0') {
            psVar8 = (short *)(lVar5 + uVar7 * 0x14);
          }
        }
        sVar2 = *psVar8;
        *psVar8 = (short)param_2 - psVar8[1];
        psVar8[1] = (short)param_2 - sVar2;
        sVar2 = psVar8[2];
        sVar3 = (short)param_1;
        psVar8[2] = sVar3 - psVar8[3];
        psVar8[3] = sVar3 - sVar2;
        psVar8[4] = sVar3 - psVar8[4];
        iVar6 = *(int *)(lVar1 + uVar7 * 0xc + 4);
      } while (iVar6 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232879-232888 @ 00109b54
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232897-232908 @ 00109ba0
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

[[maybe_unused]] std::uint64_t drs_sg_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:232919-233452 @ 00109bcc
  // original_name: drs_sg_words
  #if 0
  std::uint64_t
  drs_sg_words(DrsError *param_1,stt_param *param_2,stt_zone *param_3,DrsListT *param_4,
              DrsListT *param_5,DrsListT *param_6,DrsListT *param_7)

  {
    line *plVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    short sVar4;
    short sVar5;
    short sVar6;
    short sVar7;
    bool bVar8;
    std::uint32_t uVar9;
    int iVar10;
    int iVar11;
    std::uint32_t uVar12;
    int iVar13;
    int iVar14;
    stt_nn *psVar15;
    char *pcVar16;
    std::uint16_t *puVar17;
    std::uint16_t *puVar18;
    short sVar19;
    long lVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    int iVar23;
    std::uint32_t uVar24;
    std::uint64_t uVar25;
    std::uint16_t *puVar26;
    long lVar27;
    std::uint16_t *puVar28;
    long lVar29;
    int iVar30;
    short *psVar31;
    short *psVar32;
    std::uint16_t *puVar33;
    std::uint32_t uVar34;
    std::uint16_t *puVar35;
    int iVar36;
    std::uint16_t *puVar37;
    int *in_stack_ffffffffffffff00;
    long local_d0;
    int local_7c;
    std::uint16_t local_78;
    std::uint16_t local_76;
    std::uint16_t local_74;
    std::uint16_t local_72;
    int local_70;
    std::uint16_t local_6c;
    std::uint16_t local_6a;
    
    sVar4 = *(short *)(*(long *)(param_2 + 8) + 0x30);
    if (*(short *)(param_3 + 0x32) == 0) {
      iVar36 = *(int *)(param_3 + 0x60);
      if (iVar36 != -1) {
        local_d0 = 0;
  LAB_00109ca0:
        do {
          uVar22 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
          do {
            do {
            } while (uVar22 < (std::uint64_t)(long)iVar36 || uVar22 - (long)iVar36 == 0);
            plVar1 = (line *)0x0;
            if (*(char *)(*(long *)param_5 + (long)iVar36 * 0xc + 8) != '\0') {
              plVar1 = (line *)(*(long *)(param_5 + 0x40) + (long)iVar36 * 0x74);
            }
          } while (*(int *)(plVar1 + 0x70) < 1);
          iVar10 = *(int *)(*(long *)param_2 + 0x3c);
          local_7c = *(int *)(*(long *)param_2 + 0x40);
          if (iVar10 == 2) {
            sVar19 = *(short *)(plVar1 + 0x1a);
            if (sVar19 == 0) {
              iVar10 = drs_sg_find_pitch(param_1,param_2,param_5,iVar36,param_7,&local_7c);
              if (iVar10 < 0) {
                return 0xffffffff;
              }
              goto LAB_00109d88;
            }
  LAB_00109d58:
            local_7c = (int)sVar19;
  LAB_00109df0:
            iVar11 = local_7c * 3;
            iVar10 = iVar11 + 3;
            if (-1 < iVar11) {
              iVar10 = iVar11;
            }
            iVar10 = iVar10 >> 2;
            *(std::uint16_t *)(plVar1 + 0x18) = 0;
            bVar8 = true;
            *(short *)(plVar1 + 0x1a) = (short)local_7c;
            iVar11 = *(int *)(plVar1 + 0x5c);
            if (iVar11 == -1) goto LAB_00109de8;
  LAB_00109e20:
            lVar20 = *(long *)(param_7 + 0x40);
            iVar23 = -1;
            do {
              iVar30 = iVar11;
              lVar27 = lVar20 + (long)iVar30 * 0x15c;
              *(int *)(lVar27 + 0x30) = iVar23;
              iVar11 = *(int *)(lVar27 + 0x2c);
              iVar23 = iVar30;
            } while (iVar11 != -1);
            iVar11 = *(int *)(plVar1 + 0x5c);
          }
          else {
            if (iVar10 == 0) {
              if (local_7c == 0) {
                sVar19 = *(short *)(plVar1 + 0x1a);
                if (sVar19 != 0) goto LAB_00109d58;
                iVar10 = drs_sg_find_pitch(param_1,param_2,param_5,iVar36,param_7,&local_7c);
                if (iVar10 < 0) {
                  return 0xffffffff;
                }
              }
              goto LAB_00109df0;
            }
  LAB_00109d88:
            if (iVar10 == 0) goto LAB_00109df0;
            iVar11 = drs_sg_find_break((int)sVar4,param_5,iVar36,param_7);
            iVar10 = iVar11;
            if (param_3[0x3e] != (stt_zone)0x0) {
              iVar23 = local_7c;
              if (local_7c < 0) {
                iVar23 = local_7c + 1;
              }
              iVar10 = iVar23 >> 1;
              if (iVar23 >> 1 <= iVar11) {
                iVar10 = iVar11;
              }
            }
            bVar8 = false;
            *(short *)(plVar1 + 0x18) = (short)iVar10;
            *(std::uint16_t *)(plVar1 + 0x1a) = 0;
            iVar11 = *(int *)(plVar1 + 0x5c);
            if (iVar11 != -1) goto LAB_00109e20;
  LAB_00109de8:
            iVar11 = -1;
          }
          uVar22 = (std::uint64_t)iVar11;
          uVar25 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
          if ((uVar25 < uVar22 || uVar25 - uVar22 == 0) ||
             (*(char *)(*(long *)param_7 + uVar22 * 0xc + 8) == '\0')) {
            puVar33 = (std::uint16_t *)0x0;
          }
          else {
            puVar33 = (std::uint16_t *)(*(long *)(param_7 + 0x40) + uVar22 * 0x15c);
          }
          iVar23 = *(int *)(puVar33 + 0x16);
          uVar12 = DrsListT<word>::insert((DrsListT<word> *)param_6,-2);
          if ((int)uVar12 < 0) {
            pcVar16 = operator_new(0x20);
            builtin_strncpy(pcVar16,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar16);
  LAB_0010a708:
            operator_delete(pcVar16);
            return 0xffffffff;
          }
          uVar22 = (std::uint64_t)uVar12;
          uVar25 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
          if (uVar25 < uVar22 || uVar25 - uVar22 == 0) {
            puVar37 = (std::uint16_t *)0x0;
          }
          else if (*(char *)(*(long *)param_6 + uVar22 * 0xc + 8) == '\0') {
            puVar37 = (std::uint16_t *)0x0;
          }
          else {
            puVar37 = (std::uint16_t *)(*(long *)(param_6 + 0x40) + uVar22 * 0x48);
          }
          *(std::uint64_t *)(puVar37 + 0x1e) = 0;
          *(std::uint64_t *)(puVar37 + 0x1a) = 0;
          *(std::uint64_t *)(puVar37 + 0x18) = 0;
          *(std::uint64_t *)(puVar37 + 0x14) = 0;
          *(std::uint64_t *)(puVar37 + 0x10) = 0;
          *(std::uint64_t *)(puVar37 + 0xc) = 0;
          *(std::uint64_t *)(puVar37 + 8) = 0;
          *(std::uint64_t *)(puVar37 + 4) = 0;
          *(std::uint32_t *)(plVar1 + 0x5c) = uVar12;
          *(std::uint32_t *)(plVar1 + 0x60) = uVar12;
          *(std::uint32_t *)(plVar1 + 0x70) = 1;
          *(int *)(puVar37 + 0x14) = iVar36;
          *(int *)(puVar37 + 0x16) = iVar11;
          *(int *)(puVar37 + 0x18) = iVar11;
          *(std::uint32_t *)(puVar37 + 0x22) = 1;
          *(std::uint32_t *)(puVar37 + 0x1c) = 0xffffffff;
          *puVar37 = *puVar33;
          puVar37[1] = puVar33[1];
          sVar19 = puVar33[2];
          puVar37[2] = sVar19;
          uVar21 = (std::uint32_t)(std::uint16_t)puVar33[3];
          puVar37[3] = puVar33[3];
          *(std::uint32_t *)(puVar37 + 0xe) = 0xffffffff;
          *(std::uint32_t *)(puVar33 + 0x10) = uVar12;
          *(std::uint32_t *)(puVar33 + 0x16) = 0xffffffff;
          *(std::uint8_t *)(puVar33 + 0xd) = 0;
          uVar9 = uVar12;
          while (iVar23 != -1) {
            uVar25 = (std::uint64_t)iVar23;
            lVar20 = *(long *)param_7;
            uVar22 = (*(long *)(param_7 + 8) - lVar20 >> 2) * -0x5555555555555555;
            if ((uVar22 < uVar25 || uVar22 - uVar25 == 0) ||
               (*(char *)(lVar20 + uVar25 * 0xc + 8) == '\0')) {
              puVar35 = (std::uint16_t *)0x0;
              uVar34 = 0;
              iVar11 = segment_command_00000020.segname._4_4_;
              if (!bVar8) goto LAB_00109fcc;
  LAB_0010a018:
              if ((int)uVar34 <= iVar10) goto LAB_0010a130;
  LAB_0010a020:
              uVar34 = DrsListT<word>::insert((DrsListT<word> *)param_6,-2);
              if ((int)uVar34 < 0) {
                pcVar16 = operator_new(0x20);
                builtin_strncpy(pcVar16,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar16);
                goto LAB_0010a708;
              }
              lVar20 = *(long *)param_6;
              uVar25 = (*(long *)(param_6 + 8) - lVar20 >> 2) * -0x5555555555555555;
              lVar27 = *(long *)(param_6 + 0x40);
              *(std::uint32_t *)(lVar27 + (long)(int)uVar9 * 0x48 + 0x38) = uVar34;
              uVar22 = (std::uint64_t)uVar34;
              if (uVar25 < uVar22 || uVar25 - uVar22 == 0) {
                puVar37 = (std::uint16_t *)0x0;
              }
              else {
                puVar37 = (std::uint16_t *)0x0;
                if (*(char *)(lVar20 + uVar22 * 0xc + 8) != '\0') {
                  puVar37 = (std::uint16_t *)(lVar27 + uVar22 * 0x48);
                }
              }
              *(std::uint64_t *)(puVar37 + 0x18) = 0;
              *(std::uint64_t *)(puVar37 + 0x14) = 0;
              *(std::uint64_t *)(puVar37 + 0x1e) = 0;
              *(std::uint64_t *)(puVar37 + 0x1a) = 0;
              *(std::uint64_t *)(puVar37 + 0x10) = 0;
              *(std::uint64_t *)(puVar37 + 0xc) = 0;
              *(std::uint64_t *)(puVar37 + 8) = 0;
              *(std::uint64_t *)(puVar37 + 4) = 0;
              *(int *)(puVar37 + 0x14) = iVar36;
              *(int *)(puVar37 + 0x16) = iVar23;
              *(int *)(puVar37 + 0x18) = iVar23;
              *(std::uint32_t *)(puVar37 + 0x22) = 1;
              *(std::uint32_t *)(puVar37 + 0x1c) = 0xffffffff;
              *puVar37 = *puVar35;
              puVar37[1] = puVar35[1];
              sVar19 = puVar35[2];
              puVar37[2] = sVar19;
              uVar21 = (std::uint32_t)(std::uint16_t)puVar35[3];
              puVar37[3] = puVar35[3];
              *(std::uint32_t *)(puVar37 + 0xe) = 0xffffffff;
              *(std::uint32_t *)(puVar35 + 0x10) = uVar34;
              *(std::uint32_t *)(puVar35 + 0x18) = 0xffffffff;
              *(std::uint32_t *)(plVar1 + 0x60) = uVar34;
              *(int *)(plVar1 + 0x70) = *(int *)(plVar1 + 0x70) + 1;
              uVar12 = uVar34;
            }
            else {
              puVar35 = (std::uint16_t *)(*(long *)(param_7 + 0x40) + uVar25 * 0x15c);
              uVar34 = (std::uint32_t)(short)puVar35[5];
              iVar11 = *(int *)(puVar35 + 0x16);
              if (bVar8) goto LAB_0010a018;
  LAB_00109fcc:
              uVar25 = (std::uint64_t)*(int *)(puVar33 + 0x18);
              if (((*(int *)(puVar33 + 0x18) == -1) || (uVar22 < uVar25 || uVar22 - uVar25 == 0)) ||
                 (*(char *)(lVar20 + uVar25 * 0xc + 8) == '\0')) {
                puVar28 = (std::uint16_t *)0x0;
                uVar3 = puVar33[0x1c];
                if (uVar3 != 0) goto LAB_0010a09c;
  LAB_0010a114:
                iVar30 = 0;
              }
              else {
                puVar28 = (std::uint16_t *)(*(long *)(param_7 + 0x40) + uVar25 * 0x15c);
                uVar3 = puVar33[0x1c];
                if (uVar3 == 0) goto LAB_0010a114;
  LAB_0010a09c:
                puVar26 = puVar33 + 0x1c;
                uVar2 = puVar35[0x1c];
                if (uVar2 == 0) goto LAB_0010a114;
                iVar30 = 0;
                if ((uVar3 >> 5 < 0x13d) && (uVar2 >> 5 < 0x13d)) {
                  psVar31 = puVar33 + 0x1c;
                  psVar32 = psVar31;
                  do {
                    psVar32 = psVar32 + 1;
                  } while (*psVar32 != 0);
                  uVar3 = *(std::uint16_t *)
                           ((long)puVar33 +
                           (((long)psVar32 - (long)puVar26) * 0x80000000 + -0x100000000 >> 0x1f) +
                           0x38);
                  psVar32 = psVar31;
                  do {
                    psVar32 = psVar32 + 1;
                  } while (*psVar32 != 0);
                  if ((int)((std::uint64_t)((long)psVar32 - (long)puVar26) >> 1) < 2) {
                    if (puVar28 != (std::uint16_t *)0x0) {
                      puVar26 = puVar28 + 0x1c;
                      psVar31 = puVar28 + 0x1b;
                      do {
                        psVar31 = psVar31 + 1;
                      } while (*psVar31 != 0);
                      lVar20 = -0x100000000;
                      goto LAB_0010a25c;
                    }
                    uVar24 = 0;
                  }
                  else {
                    do {
                      psVar31 = psVar31 + 1;
                    } while (*psVar31 != 0);
                    lVar20 = -0x200000000;
                    puVar28 = puVar33;
  LAB_0010a25c:
                    uVar24 = (std::uint32_t)*(std::uint16_t *)
                                    ((long)puVar28 +
                                    (lVar20 + ((long)psVar31 - (long)puVar26) * 0x80000000 >> 0x1f) +
                                    0x38);
                  }
                  iVar14 = (int)sVar19;
                  iVar30 = (int)(short)uVar21;
                  sVar19 = puVar35[2];
                  sVar5 = puVar35[3];
                  local_70 = 0;
                  if ((uVar2 == 0x2f) && (uVar3 == 0x2f)) {
                    iVar30 = iVar30 - iVar14;
                    local_70 = iVar30 + 7;
                    if (-1 < iVar30) {
                      local_70 = iVar30;
                    }
                    local_70 = local_70 >> 3;
                    iVar30 = local_70;
                  }
                  else if ((uVar2 == 0x31) && (uVar3 == 0x31)) {
                    iVar30 = (iVar30 - iVar14) * 0x60;
  LAB_0010a2c8:
                    local_70 = iVar30 + 0xff;
                    if (-1 < iVar30) {
                      local_70 = iVar30;
                    }
                    local_70 = local_70 >> 8;
                    iVar30 = local_70;
                  }
                  else {
                    uVar21 = (std::uint32_t)uVar2;
                    if (((uVar3 == 1) || (uVar3 == 0x6c)) || (uVar3 == 0x31)) {
                      local_6c = (std::uint16_t)uVar24;
                      local_6a = 0;
                      if ((uVar24 - 0x4f < 0x21 &&
                           (1L << ((std::uint64_t)(uVar24 - 0x4f) & 0x3f) & 0x120000001U) != 0 || uVar24 < 2)
                         || ((iVar13 = drs_nn_is_capital(&local_6c), iVar13 == 0 &&
                             (iVar13 = drs_nn_is_small(&local_6c), iVar13 == 0)))) {
                        if ((uVar21 == 1) || ((uVar21 == 0x6c || (uVar21 == 0x31)))) {
                          iVar30 = (iVar30 - iVar14) * 5;
                          goto LAB_0010a39c;
                        }
                        if ((uVar21 - 0x30 < 10) ||
                           ((uVar21 < 0x2f && ((1L << ((std::uint64_t)uVar2 & 0x3f) & 0x708000000000U) != 0)))
                           ) {
                          iVar30 = (iVar30 - iVar14) * 0x30;
                          goto LAB_0010a2c8;
                        }
                        if (uVar21 == 0x6c) goto LAB_0010a36c;
                      }
                    }
                    else if (((uVar2 == 1) || (uVar2 == 0x6c)) || (uVar21 == 0x31)) {
  LAB_0010a36c:
                      if ((uVar3 - 0x30 < 10) ||
                         ((uVar3 < 0x2f && ((1L << ((std::uint64_t)uVar3 & 0x3f) & 0x601000000000U) != 0)))) {
                        iVar30 = ((int)sVar5 - (int)sVar19) * 3;
  LAB_0010a39c:
                        iVar30 = iVar30 * 0x10;
                        local_70 = iVar30 + 0xff;
                        if (-1 < iVar30) {
                          local_70 = iVar30;
                        }
                        local_70 = local_70 >> 8;
                        iVar30 = local_70;
                        goto LAB_0010a118;
                      }
                    }
                    iVar14 = drs_sg_correction_2((std::uint32_t)uVar3,(std::uint32_t)uVar2,(int)(short)puVar33[2],
                                                 (int)(short)puVar33[3],(int)(short)puVar35[2],
                                                 (int)(short)puVar35[3],&local_70);
                    iVar30 = local_70;
                    if (iVar14 == 0) {
                      if (**(short **)(param_2 + 8) == 0) {
                        psVar15 = *(stt_nn **)(*(long *)param_2 + 8);
                        if (((psVar15 != (stt_nn *)0x0) && (puVar33[0x1d] == 0)) &&
                           (puVar35[0x1d] == 0)) {
                          local_74 = puVar33[0x1c];
                          local_72 = 0;
                          local_78 = puVar35[0x1c];
                          local_76 = 0;
                          sVar19 = puVar33[3];
                          if ((short)puVar33[3] <= (short)puVar35[3]) {
                            sVar19 = puVar35[3];
                          }
                          sVar6 = puVar35[2];
                          sVar7 = puVar33[2];
                          sVar5 = sVar7;
                          if ((int)sVar6 <= (int)sVar7) {
                            sVar5 = sVar6;
                          }
                          puVar17 = &local_74;
                          puVar18 = &local_78;
                          drs_nn_topolo(psVar15,*(std::uint8_t **)(*(long *)param_2 + 0x20),0,1,1,puVar17,
                                        puVar18,(int)sVar19 - (int)sVar5,(int)sVar7 - (int)sVar6,
                                        (int)&local_6c,in_stack_ffffffffffffff00);
                          drs_sg_correction_3((std::uint32_t)local_74,(std::uint32_t)local_78,(int)(short)puVar33[2],
                                              (int)(short)puVar33[3],
                                              (int)&stack0xfffffffffffffff0 + -0x60,(int)puVar17,
                                              (int *)puVar18);
                          iVar30 = local_70;
                          goto LAB_0010a118;
                        }
                      }
                      iVar30 = 0;
                    }
                  }
                }
              }
  LAB_0010a118:
              uVar34 = uVar34 - iVar30 & ((int)(uVar34 - iVar30) >> 0x1f ^ 0xffffffffU);
              puVar35[7] = (short)uVar34;
              if (iVar10 < (int)uVar34) goto LAB_0010a020;
  LAB_0010a130:
              *(int *)(puVar33 + 0x16) = iVar23;
              *(int *)(puVar37 + 0x22) = *(int *)(puVar37 + 0x22) + 1;
              *(int *)(puVar37 + 0x18) = iVar23;
              if ((short)puVar37[1] < (short)puVar35[1]) {
                puVar37[1] = puVar35[1];
                sVar19 = puVar35[2];
                if (sVar19 < (short)puVar37[2]) goto LAB_0010a194;
  LAB_0010a168:
                uVar21 = (std::uint32_t)(short)puVar35[3];
                if ((short)puVar37[3] < (short)puVar35[3]) goto LAB_0010a178;
              }
              else {
                sVar19 = puVar35[2];
                if ((short)puVar37[2] <= sVar19) goto LAB_0010a168;
  LAB_0010a194:
                puVar37[2] = sVar19;
                uVar21 = (std::uint32_t)(short)puVar35[3];
                if ((int)(short)puVar37[3] < (int)uVar21) {
  LAB_0010a178:
                  puVar37[3] = (short)uVar21;
                }
              }
              if (((bVar8) && ((int)*(short *)(plVar1 + 0x18) < (int)uVar34)) &&
                 (*(short *)(plVar1 + 0x18) < iVar10)) {
                *(short *)(plVar1 + 0x18) = (short)iVar10;
              }
              *(std::uint32_t *)(puVar35 + 0x10) = uVar12;
              uVar34 = uVar9;
            }
            *(std::uint32_t *)(puVar35 + 0x16) = 0xffffffff;
            *(std::uint8_t *)(puVar35 + 0xd) = 0;
            iVar23 = iVar11;
            puVar33 = puVar35;
            uVar9 = uVar34;
          }
          iVar11 = *(int *)(plVar1 + 0x5c);
          if (iVar11 != -1) {
            lVar20 = *(long *)(param_6 + 0x40);
            lVar27 = *(long *)(param_7 + 0x40);
            do {
              iVar23 = *(int *)(lVar20 + (long)iVar11 * 0x48 + 0x2c);
              while (iVar23 != -1) {
                lVar29 = lVar27 + (long)iVar23 * 0x15c;
                uVar12 = *(std::uint16_t *)(lVar29 + 0x18) >> 2 & 1;
                *(std::uint32_t *)(lVar29 + 0x140) = uVar12;
                *(std::uint32_t *)(lVar29 + 0x144) = uVar12 ^ 1;
                iVar23 = *(int *)(lVar29 + 0x2c);
              }
              iVar11 = *(int *)(lVar20 + (long)iVar11 * 0x48 + 0x38);
            } while (iVar11 != -1);
            if (*(int *)(plVar1 + 0x5c) != -1) {
              lVar20 = *(long *)(param_6 + 0x40);
              lVar27 = *(long *)(param_7 + 0x40);
              iVar23 = -1;
              iVar11 = *(int *)(plVar1 + 0x5c);
              do {
                iVar30 = *(int *)(lVar20 + (long)iVar11 * 0x48 + 0x2c);
                if (iVar30 != -1) {
                  iVar14 = -1;
                  do {
                    lVar29 = lVar27 + (long)iVar30 * 0x15c;
                    *(int *)(lVar29 + 0x30) = iVar14;
                    iVar13 = *(int *)(lVar29 + 0x2c);
                    iVar14 = iVar30;
                    iVar30 = iVar13;
                  } while (iVar13 != -1);
                }
                lVar29 = lVar20 + (long)iVar11 * 0x48;
                *(int *)(lVar29 + 0x3c) = iVar23;
                iVar30 = *(int *)(lVar29 + 0x38);
                iVar23 = iVar11;
                iVar11 = iVar30;
              } while (iVar30 != -1);
            }
          }
          if ((*(byte *)(*(long *)param_1 + 0xc) & 1) != 0) {
            drs_sg_words_log(param_1,iVar10,iVar36,plVar1,param_6,param_7);
          }
          iVar36 = *(int *)(plVar1 + 0x6c);
          if (iVar36 == -1) {
            if (*(short *)(param_3 + 0x32) != 2) {
              return 0;
            }
            do {
              if (*(int *)(local_d0 + 0x34) == -1) {
                return 0;
              }
              local_d0 = *(long *)(param_4 + 0x40) + (long)*(int *)(local_d0 + 0x34) * 0x70;
              iVar36 = *(int *)(local_d0 + 0x2c);
            } while (iVar36 == -1);
          }
        } while( true );
      }
    }
    else if ((*(short *)(param_3 + 0x32) == 2) && (iVar10 = *(int *)(param_3 + 0x60), iVar10 != -1)) {
      local_d0 = *(long *)(param_4 + 0x40);
      do {
        iVar36 = *(int *)(local_d0 + (long)iVar10 * 0x70 + 0x2c);
        if (iVar36 != -1) {
          local_d0 = local_d0 + (long)iVar10 * 0x70;
          goto LAB_00109ca0;
        }
        iVar10 = *(int *)(local_d0 + (long)iVar10 * 0x70 + 0x34);
      } while (iVar10 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_find_pitch() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:233461-233606 @ 0010a798
  // original_name: drs_sg_find_pitch
  #if 0
  std::uint64_t drs_sg_find_pitch(DrsError *param_1,stt_param *param_2,DrsListT *param_3,int param_4,
                         DrsListT *param_5,int *param_6)

  {
    std::uint16_t uVar1;
    int iVar2;
    std::uint32_t uVar3;
    char *pcVar4;
    int iVar5;
    int iVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    short *psVar9;
    long lVar10;
    int iVar11;
    long lVar12;
    std::uint64_t *puVar13;
    void *local_c0;
    void *local_b8;
    int local_a8;
    int local_a4;
    void *local_98;
    void *pvStack_90;
    std::uint64_t local_88;
    long lStack_80;
    int local_64;
    
    *param_6 = 0;
    uVar7 = (std::uint64_t)param_4;
    uVar8 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if (((uVar8 < uVar7 || uVar8 - uVar7 == 0) ||
        (*(char *)(*(long *)param_3 + uVar7 * 0xc + 8) == '\0')) ||
       (lVar12 = *(long *)(param_3 + 0x40) + uVar7 * 0x74, *(int *)(lVar12 + 0x70) == 0)) {
      return 0xffffffff;
    }
    DrsList::DrsList((DrsList *)&local_c0);
    lStack_80 = 0;
    local_88 = 0;
    pvStack_90 = (void *)0x0;
    local_98 = (void *)0x0;
    iVar6 = *(int *)(lVar12 + 0x5c);
    while (iVar11 = local_a4, iVar6 != -1) {
      uVar7 = (std::uint64_t)iVar6;
      uVar8 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
      if ((uVar8 < uVar7 || uVar8 - uVar7 == 0) ||
         (*(char *)(*(long *)param_5 + uVar7 * 0xc + 8) == '\0')) {
        puVar13 = (std::uint64_t *)0x0;
      }
      else {
        puVar13 = (std::uint64_t *)(*(long *)(param_5 + 0x40) + uVar7 * 0x15c);
      }
      uVar3 = DrsListT<grp>::insert((DrsListT<grp> *)&local_c0,-2);
      if ((int)uVar3 < 0) {
        pcVar4 = operator_new(0x20);
        builtin_strncpy(pcVar4,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar4);
        operator_delete(pcVar4);
        uVar7 = 0xffffffff;
        goto joined_r0x0010aa88;
      }
      psVar9 = (short *)((long)puVar13 + 0x36);
      *(std::uint64_t *)(lStack_80 + (std::uint64_t)uVar3 * 0xc) = *puVar13;
      do {
        psVar9 = psVar9 + 1;
      } while (*psVar9 != 0);
      uVar1 = (std::uint16_t)((std::uint64_t)((long)psVar9 - (long)(puVar13 + 7)) >> 1);
      if (((long)psVar9 - (long)(puVar13 + 7) & 0x1fffeU) == 0) {
        uVar1 = 1;
      }
      *(std::uint16_t *)(lStack_80 + (std::uint64_t)uVar3 * 0xc + 8) = uVar1;
      iVar6 = *(int *)((long)puVar13 + 0x2c);
    }
    while (iVar6 = iVar11, iVar6 != -1) {
      lVar10 = ((long)iVar6 + (long)iVar6 * 2) * 4;
      iVar11 = *(int *)((long)local_c0 + lVar10 + 4);
      lVar10 = lStack_80 + lVar10;
      if (((int)*(short *)(lVar10 + 6) - (int)*(short *)(lVar10 + 4) < 2) &&
         (psVar9 = (short *)(lStack_80 + (long)iVar6 * 0xc), (int)psVar9[1] - (int)*psVar9 < 2)) {
        DrsList::remove((DrsList *)&local_c0,iVar6);
      }
    }
    if (local_a8 == 0) {
      *param_6 = 0;
      uVar7 = 1;
      goto joined_r0x0010aa88;
    }
    if (local_a4 == -1) {
      *param_6 = 0;
  LAB_0010ab28:
      iVar6 = (int)*(short *)(lVar12 + 6) - (int)*(short *)(lVar12 + 4);
    }
    else {
      iVar6 = 0;
      iVar5 = 0;
      iVar11 = local_a4;
      do {
        psVar9 = (short *)(lStack_80 + (long)iVar11 * 0xc);
        iVar5 = (iVar5 + psVar9[1]) - (int)*psVar9;
        iVar6 = iVar6 + psVar9[4];
        iVar11 = *(int *)((long)local_c0 + (long)iVar11 * 0xc + 4);
      } while (iVar11 != -1);
      iVar11 = iVar5;
      if ((0 < iVar6) && (iVar11 = 0, iVar6 != 0)) {
        iVar11 = iVar5 / iVar6;
      }
      iVar5 = 0;
      iVar6 = 0;
      do {
        psVar9 = (short *)(lStack_80 + (long)local_a4 * 0xc);
        iVar2 = (int)psVar9[1] - (int)*psVar9;
        if (iVar2 < iVar11 * 2 && iVar11 < iVar2 * 2) {
          iVar6 = iVar2 + iVar6;
          iVar5 = iVar5 + *(short *)(lStack_80 + (long)local_a4 * 0xc + 8);
        }
        local_a4 = *(int *)((long)local_c0 + (long)local_a4 * 0xc + 4);
      } while (local_a4 != -1);
      if ((0 < iVar5) && (iVar11 = 0, iVar5 != 0)) {
        iVar11 = iVar6 / iVar5;
      }
      iVar6 = iVar11 * 3;
      if (iVar6 < 0) {
        iVar6 = iVar6 + 1;
      }
      *param_6 = iVar6 >> 1;
      if (iVar11 == 0) goto LAB_0010ab28;
      if ((7 < iVar5) ||
         (iVar6 = (int)*(short *)(lVar12 + 6) - (int)*(short *)(lVar12 + 4), iVar11 * 2 <= iVar6 * 3))
      {
        drs_zn_pitch_grp(param_2,1,(DrsListT *)&local_c0,iVar11,param_6,&local_64);
        uVar7 = (std::uint64_t)(*param_6 * *param_6 * 4 <= local_64);
        goto joined_r0x0010aa88;
      }
    }
    *param_6 = iVar6;
    uVar7 = 1;
  joined_r0x0010aa88:
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if (local_c0 != (void *)0x0) {
      local_b8 = local_c0;
      operator_delete(local_c0);
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_find_break() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:233615-234561 @ 0010abe0
  // original_name: drs_sg_find_break
  #if 0
  void drs_sg_find_break(int param_1,DrsListT *param_2,int param_3,DrsListT *param_4)

  {
    std::uint32_t uVar1;
    int iVar2;
    std::uint8_t auVar3 [16];
    int *piVar4;
    std::uint64_t uVar5;
    bool bVar6;
    int iVar7;
    long lVar8;
    long lVar9;
    std::uint32_t *puVar10;
    short *psVar11;
    long lVar12;
    int iVar13;
    std::uint64_t uVar14;
    std::uint32_t uVar15;
    std::uint64_t uVar16;
    long lVar17;
    int iVar18;
    std::uint64_t uVar19;
    int iVar20;
    std::uint64_t uVar21;
    std::uint32_t *puVar22;
    std::uint32_t uVar23;
    std::uint32_t *puVar24;
    std::uint32_t uVar25;
    std::uint64_t uVar26;
    int iVar27;
    std::uint64_t uVar28;
    int iVar29;
    short *psVar30;
    std::uint16_t *puVar31;
    std::uint32_t unaff_w23;
    std::uint16_t unaff_w25;
    std::uint32_t uVar32;
    std::uint8_t auVar33 [16];
    std::uint32_t auStack_660 [61];
    std::uint32_t auStack_56c [67];
    std::uint64_t local_460;
    std::uint64_t uStack_458;
    std::uint64_t uStack_450;
    std::uint64_t uStack_448;
    std::uint64_t local_440;
    std::uint64_t uStack_438;
    std::uint64_t uStack_430;
    std::uint64_t uStack_428;
    std::uint64_t local_420;
    std::uint64_t uStack_418;
    std::uint64_t uStack_410;
    std::uint64_t uStack_408;
    std::uint64_t local_400;
    std::uint64_t uStack_3f8;
    std::uint64_t uStack_3f0;
    std::uint64_t uStack_3e8;
    std::uint64_t local_3e0;
    std::uint64_t uStack_3d8;
    std::uint64_t uStack_3d0;
    std::uint64_t uStack_3c8;
    std::uint64_t local_3c0;
    std::uint64_t uStack_3b8;
    std::uint64_t uStack_3b0;
    std::uint64_t uStack_3a8;
    std::uint64_t local_3a0;
    std::uint64_t uStack_398;
    std::uint64_t uStack_390;
    std::uint64_t uStack_388;
    std::uint64_t local_380;
    std::uint64_t uStack_378;
    std::uint64_t local_370;
    std::uint64_t uStack_368;
    int local_360 [64];
    std::uint32_t local_260 [2];
    std::uint64_t uStack_258;
    std::uint64_t local_250;
    std::uint64_t uStack_248;
    std::uint64_t local_240;
    std::uint64_t uStack_238;
    std::uint64_t local_230;
    std::uint64_t uStack_228;
    std::uint64_t local_220;
    std::uint64_t uStack_218;
    std::uint64_t local_210;
    std::uint64_t uStack_208;
    std::uint64_t local_200;
    std::uint64_t uStack_1f8;
    std::uint64_t local_1f0;
    std::uint64_t uStack_1e8;
    std::uint64_t local_1e0;
    std::uint64_t uStack_1d8;
    std::uint64_t local_1d0;
    std::uint64_t uStack_1c8;
    std::uint64_t local_1c0;
    std::uint64_t uStack_1b8;
    std::uint64_t local_1b0;
    std::uint64_t uStack_1a8;
    std::uint64_t local_1a0;
    std::uint64_t uStack_198;
    std::uint64_t local_190;
    std::uint64_t uStack_188;
    std::uint64_t local_180;
    std::uint64_t uStack_178;
    std::uint64_t local_170;
    std::uint64_t uStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    std::uint64_t local_150;
    std::uint64_t uStack_148;
    std::uint64_t local_140;
    std::uint64_t uStack_138;
    std::uint64_t local_130;
    std::uint64_t uStack_128;
    std::uint64_t local_120;
    std::uint64_t uStack_118;
    std::uint64_t local_110;
    std::uint64_t uStack_108;
    std::uint64_t local_100;
    std::uint64_t uStack_f8;
    std::uint64_t local_f0;
    std::uint64_t uStack_e8;
    std::uint64_t local_e0;
    std::uint64_t uStack_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    std::uint64_t local_70;
    std::uint64_t uStack_68;
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_1d8 = 0;
    local_1e0 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    local_210 = 0;
    uStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = 0;
    local_360[0x3e] = 0;
    local_360[0x3f] = 0;
    local_360[0x3c] = 0;
    local_360[0x3d] = 0;
    uStack_258 = 0;
    local_260[0] = 0;
    local_260[1] = 0;
    uStack_248 = 0;
    local_250 = 0;
    auStack_56c[0x3d] = 0;
    auStack_56c[0x3e] = 0;
    auStack_56c[0x3b] = 0;
    auStack_56c[0x3c] = 0;
    auStack_56c[0x41] = 0;
    auStack_56c[0x42] = 0;
    auStack_56c[0x3f] = 0;
    auStack_56c[0x40] = 0;
    auStack_56c[0x35] = 0;
    auStack_56c[0x36] = 0;
    auStack_56c[0x33] = 0;
    auStack_56c[0x34] = 0;
    auStack_56c[0x39] = 0;
    auStack_56c[0x3a] = 0;
    auStack_56c[0x37] = 0;
    auStack_56c[0x38] = 0;
    auStack_56c[0x2d] = 0;
    auStack_56c[0x2e] = 0;
    auStack_56c[0x2b] = 0;
    auStack_56c[0x2c] = 0;
    auStack_56c[0x31] = 0;
    auStack_56c[0x32] = 0;
    auStack_56c[0x2f] = 0;
    auStack_56c[0x30] = 0;
    auStack_56c[0x25] = 0;
    auStack_56c[0x26] = 0;
    auStack_56c[0x23] = 0;
    auStack_56c[0x24] = 0;
    auStack_56c[0x29] = 0;
    auStack_56c[0x2a] = 0;
    auStack_56c[0x27] = 0;
    auStack_56c[0x28] = 0;
    auStack_56c[0x1d] = 0;
    auStack_56c[0x1e] = 0;
    auStack_56c[0x1b] = 0;
    auStack_56c[0x1c] = 0;
    auStack_56c[0x21] = 0;
    auStack_56c[0x22] = 0;
    auStack_56c[0x1f] = 0;
    auStack_56c[0x20] = 0;
    auStack_56c[0x15] = 0;
    auStack_56c[0x16] = 0;
    auStack_56c[0x13] = 0;
    auStack_56c[0x14] = 0;
    auStack_56c[0x19] = 0;
    auStack_56c[0x1a] = 0;
    auStack_56c[0x17] = 0;
    auStack_56c[0x18] = 0;
    auStack_56c[0xd] = 0;
    auStack_56c[0xe] = 0;
    auStack_56c[0xb] = 0;
    auStack_56c[0xc] = 0;
    auStack_56c[0x11] = 0;
    auStack_56c[0x12] = 0;
    auStack_56c[0xf] = 0;
    auStack_56c[0x10] = 0;
    auStack_56c[5] = 0;
    auStack_56c[6] = 0;
    auStack_56c[3] = 0;
    auStack_56c[4] = 0;
    auStack_56c[9] = 0;
    auStack_56c[10] = 0;
    auStack_56c[7] = 0;
    auStack_56c[8] = 0;
    local_360[0x36] = 0;
    local_360[0x37] = 0;
    local_360[0x34] = 0;
    local_360[0x35] = 0;
    local_360[0x3a] = 0;
    local_360[0x3b] = 0;
    local_360[0x38] = 0;
    local_360[0x39] = 0;
    local_360[0x2e] = 0;
    local_360[0x2f] = 0;
    local_360[0x2c] = 0;
    local_360[0x2d] = 0;
    local_360[0x32] = 0;
    local_360[0x33] = 0;
    local_360[0x30] = 0;
    local_360[0x31] = 0;
    local_360[0x26] = 0;
    local_360[0x27] = 0;
    local_360[0x24] = 0;
    local_360[0x25] = 0;
    local_360[0x2a] = 0;
    local_360[0x2b] = 0;
    local_360[0x28] = 0;
    local_360[0x29] = 0;
    local_360[0x1e] = 0;
    local_360[0x1f] = 0;
    local_360[0x1c] = 0;
    local_360[0x1d] = 0;
    local_360[0x22] = 0;
    local_360[0x23] = 0;
    local_360[0x20] = 0;
    local_360[0x21] = 0;
    local_360[0x16] = 0;
    local_360[0x17] = 0;
    local_360[0x14] = 0;
    local_360[0x15] = 0;
    local_360[0x1a] = 0;
    local_360[0x1b] = 0;
    local_360[0x18] = 0;
    local_360[0x19] = 0;
    local_360[0xe] = 0;
    local_360[0xf] = 0;
    local_360[0xc] = 0;
    local_360[0xd] = 0;
    local_360[0x12] = 0;
    local_360[0x13] = 0;
    local_360[0x10] = 0;
    local_360[0x11] = 0;
    local_360[6] = 0;
    local_360[7] = 0;
    local_360[4] = 0;
    local_360[5] = 0;
    local_360[10] = 0;
    local_360[0xb] = 0;
    local_360[8] = 0;
    local_360[9] = 0;
    uVar16 = (std::uint64_t)param_3;
    local_360[2] = 0;
    local_360[3] = 0;
    local_360[0] = 0;
    local_360[1] = 0;
    uVar19 = (*(long *)(param_2 + 8) - *(long *)param_2 >> 2) * -0x5555555555555555;
    if (((uVar19 < uVar16 || uVar19 - uVar16 == 0) ||
        (*(char *)(*(long *)param_2 + uVar16 * 0xc + 8) == '\0')) ||
       (lVar17 = *(long *)(param_2 + 0x40) + uVar16 * 0x74, *(int *)(lVar17 + 0x70) < 1)) {
      iVar13 = -1;
      goto LAB_0010b898;
    }
    iVar13 = *(int *)(lVar17 + 0x5c);
    if (iVar13 != -1) {
      uVar15 = 0;
      iVar18 = 0;
      iVar20 = 0;
      uVar16 = (std::uint64_t)iVar13;
      lVar17 = *(long *)(param_4 + 0x40);
      do {
        lVar9 = (long)iVar13;
        psVar30 = (short *)(lVar17 + (long)iVar13 * 0x15c);
        psVar11 = (short *)(lVar17 + 0x36 + (long)iVar13 * 0x15c);
        do {
          psVar11 = psVar11 + 1;
        } while (*psVar11 != 0);
        if (param_1 * 4 * (int)((long)psVar11 - (long)(psVar30 + 0x1c)) <
            ((int)psVar30[1] - (int)*psVar30) * 300) {
          iVar20 = ((int)psVar30[1] - (int)*psVar30) + iVar20;
          iVar13 = (int)((std::uint64_t)((long)psVar11 - (long)(psVar30 + 0x1c)) >> 1);
          if (iVar13 < 2) {
            iVar18 = iVar18 + 1;
          }
          else {
            uVar23 = iVar13 - 1;
            uVar19 = (std::uint64_t)uVar23;
            uVar15 = uVar15 + uVar23;
            iVar18 = iVar18 + iVar13;
            if (uVar23 < 2) {
              uVar14 = 0;
            }
            else {
              iVar13 = 0;
              iVar29 = 0;
              uVar14 = uVar19 & 0xfffffffe;
              puVar31 = (std::uint16_t *)(lVar17 + 0x3c + lVar9 * 0x15c);
              uVar21 = uVar14;
              do {
                if (puVar31[-2] == 0x2e) {
                  unaff_w23 = (std::uint32_t)puVar31[-1];
                }
                if (puVar31[-1] == 0x2e) {
                  unaff_w25 = *puVar31;
                }
                bVar6 = unaff_w25 == 0x2e;
                unaff_w25 = (std::uint16_t)bVar6;
                uVar23 = (std::uint32_t)((unaff_w23 & 0xffff) == 0x2e && puVar31[-2] == 0x2e);
                unaff_w23 = (std::uint32_t)(bVar6 && puVar31[-1] == 0x2e);
                uVar15 = uVar15 - uVar23;
                iVar13 = iVar13 - unaff_w23;
                iVar18 = iVar18 - uVar23;
                iVar29 = iVar29 - unaff_w23;
                puVar31 = puVar31 + 2;
                uVar21 = uVar21 - 2;
              } while (uVar21 != 0);
              iVar18 = iVar29 + iVar18;
              uVar15 = iVar13 + uVar15;
              if (uVar14 == uVar19) goto LAB_0010ad78;
            }
            lVar12 = uVar14 - uVar19;
            psVar11 = (short *)(lVar17 + 0x3a + (uVar14 + lVar9 * 0xae) * 2);
            do {
              if (psVar11[-1] == 0x2e) {
                if (*psVar11 == 0x2e) {
                  iVar18 = iVar18 + -1;
                  uVar15 = uVar15 - 1;
                }
              }
              psVar11 = psVar11 + 1;
              bVar6 = lVar12 != -1;
              lVar12 = lVar12 + 1;
            } while (bVar6);
          }
        }
  LAB_0010ad78:
        iVar13 = *(int *)(lVar17 + lVar9 * 0x15c + 0x2c);
      } while (iVar13 != -1);
      local_160 = (std::uint64_t)uVar15;
      if (0 < iVar18) {
        iVar13 = 0;
        if (iVar18 != 0) {
          iVar13 = iVar20 / iVar18;
        }
        if (iVar18 < 5) {
          iVar13 = iVar13 << 1;
        }
        else {
          iVar18 = iVar13 + 0x3e;
          if (-1 < iVar13 + 0x1f) {
            iVar18 = iVar13 + 0x1f;
          }
          lVar17 = *(long *)param_4;
          uVar19 = (*(long *)(param_4 + 8) - lVar17 >> 2) * -0x5555555555555555;
          iVar18 = iVar18 >> 5;
          if ((uVar19 < uVar16 || uVar19 - uVar16 == 0) ||
             (*(char *)(lVar17 + uVar16 * 0xc + 8) == '\0')) {
            lVar9 = 0;
            iVar20 = segment_command_00000020.segname._4_4_;
          }
          else {
            lVar9 = *(long *)(param_4 + 0x40) + uVar16 * 0x15c;
            iVar20 = *(int *)(lVar9 + 0x2c);
          }
          if (iVar20 != -1) {
            lVar12 = *(long *)(param_4 + 0x40);
            do {
              uVar16 = (std::uint64_t)iVar20;
              if (uVar19 < uVar16 || uVar19 - uVar16 == 0) {
                lVar8 = 0;
              }
              else {
                lVar8 = 0;
                if (*(char *)(lVar17 + uVar16 * 0xc + 8) != '\0') {
                  lVar8 = lVar12 + uVar16 * 0x15c;
                }
              }
              psVar11 = (short *)(lVar9 + 0x36);
              do {
                psVar11 = psVar11 + 1;
              } while (*psVar11 != 0);
              uVar16 = (long)psVar11 - (lVar9 + 0x38);
              if ((((uVar16 & 0x1fffffffe) == 0) || (*(short *)(lVar8 + 0x38) != 0x2e)) ||
                 (*(short *)(lVar9 + ((long)(uVar16 * 0x80000000 + -0x100000000) >> 0x1f) + 0x38) !=
                  0x2e)) {
                uVar23 = 0;
                if (iVar18 != 0) {
                  uVar23 = (iVar18 + -1 + (int)*(short *)(lVar8 + 10)) / iVar18;
                }
                uVar23 = uVar23 & ((int)uVar23 >> 0x1f ^ 0xffffffffU);
                if (0x3e < (int)uVar23) {
                  uVar23 = 0x3f;
                }
                *(int *)((long)&local_160 + (std::uint64_t)uVar23 * 4) =
                     *(int *)((long)&local_160 + (std::uint64_t)uVar23 * 4) + 1;
                uVar15 = uVar15 + 1;
              }
              iVar20 = *(int *)(lVar8 + 0x2c);
              lVar9 = lVar8;
            } while (iVar20 != -1);
          }
          iVar20 = 0;
          if (iVar18 != 0) {
            iVar20 = iVar13 / iVar18;
          }
          if (4 < (int)uVar15) {
            uStack_398 = uStack_98;
            local_3a0 = local_a0;
            uStack_388 = uStack_88;
            uStack_390 = local_90;
            uStack_378 = uStack_78;
            local_380 = local_80;
            uStack_3d8 = uStack_d8;
            local_3e0 = local_e0;
            uStack_3c8 = uStack_c8;
            uStack_3d0 = local_d0;
            uStack_3b8 = uStack_b8;
            local_3c0 = local_c0;
            uStack_3a8 = uStack_a8;
            uStack_3b0 = local_b0;
            uStack_418 = uStack_118;
            local_420 = local_120;
            uStack_408 = uStack_108;
            uStack_410 = local_110;
            uStack_3f8 = uStack_f8;
            local_400 = local_100;
            uStack_3e8 = uStack_e8;
            uStack_3f0 = local_f0;
            uStack_458 = uStack_158;
            uVar5 = uStack_458;
            local_460 = local_160;
            uVar16 = local_460;
            uStack_448 = uStack_148;
            uStack_450 = local_150;
            uStack_438 = uStack_138;
            local_440 = local_140;
            uStack_428 = uStack_128;
            uStack_430 = local_130;
            iVar13 = iVar20;
            if (iVar20 < 0) {
              iVar13 = iVar20 + 1;
            }
            uVar23 = iVar13 >> 1;
            puVar22 = (std::uint32_t *)(std::uint64_t)(uStack_68._4_4_ + 1U);
            uStack_68 = CONCAT44(uStack_68._4_4_ + 1U,(std::uint32_t)uStack_68);
            uStack_368 = uStack_68;
            local_370 = local_70;
            if (0xd < iVar20) {
              lVar17 = 0;
              do {
                if (((*(int *)((long)&local_160 + lVar17 + 4) == 0) &&
                    (0 < *(int *)((long)&local_160 + lVar17))) &&
                   (0 < *(int *)((long)&uStack_158 + lVar17))) {
                  *(std::uint32_t *)(((std::uint64_t)&local_460 | 4) + lVar17) = 1;
                }
                lVar17 = lVar17 + 4;
              } while (lVar17 != 0xf8);
            }
            local_460._0_4_ = (int)local_160;
            local_460._4_4_ = (int)(local_160 >> 0x20);
            uStack_458._0_4_ = (int)uStack_158;
            uVar32 = uVar15;
            if ((int)uVar15 < 0) {
              uVar32 = uVar15 + 1;
            }
            iVar13 = (int)uVar32 >> 1;
            uVar32 = 2;
            if (iVar13 < local_460._4_4_ + (int)local_460) {
              uVar32 = (std::uint32_t)((int)local_460 <= iVar13);
            }
            uVar1 = 3;
            if (iVar13 < local_460._4_4_ + (int)local_460 + (int)uStack_458) {
              uVar1 = uVar32;
            }
            uVar21 = (std::uint64_t)uVar1;
            iVar13 = -1;
            iVar29 = 0x200;
            iVar27 = 0;
            uVar19 = uVar21;
            if (uVar23 + 2 != 0) {
              iVar27 = 0x200 / (int)(uVar23 + 2);
            }
            do {
              if (iVar13 < 0) {
                if (*(int *)((long)&local_460 + uVar19 * 4) != 0) {
                  iVar13 = 0;
                }
              }
              else {
                iVar2 = *(int *)((long)&local_460 + uVar19 * 4);
                iVar7 = (int)uVar19;
                if (iVar13 == 0) {
                  if (iVar2 == 0) {
                    uVar32 = iVar7 + 2U & 0xffff;
                    iVar29 = 0x200;
                    uVar25 = 0;
                    if (uVar32 != 0) {
                      uVar25 = 0x200 / uVar32;
                    }
                    auStack_56c[uVar19 + 3] = uVar25;
                    iVar13 = 1;
                  }
                  else {
                    if (*(int *)((long)&local_160 + uVar19 * 4) != 0) goto LAB_0010b228;
                    uVar32 = iVar7 * 2 + 8;
                    uVar25 = 0;
                    if (uVar32 != 0) {
                      uVar25 = 0x200 / uVar32;
                    }
                    local_260[uVar19] = uVar25;
                    iVar13 = 0;
                  }
                }
                else if (iVar2 == 0) {
                  iVar29 = iVar29 + iVar27;
                  uVar32 = 0;
                  if (iVar7 + 2 != 0) {
                    uVar32 = iVar29 / (iVar7 + 2);
                  }
                  auStack_56c[uVar19 + 3] = uVar32;
                  iVar13 = iVar13 + 1;
                }
                else if (uVar21 < uVar19) {
                  iVar29 = 0x200;
                  uVar14 = uVar19;
                  do {
                    iVar13 = (int)uVar14 + 1;
                    uVar32 = 0;
                    if (iVar13 != 0) {
                      uVar32 = iVar29 / iVar13;
                    }
                    if ((int)auStack_56c[uVar14 + 2] <= (int)uVar32) break;
                    auStack_56c[uVar14 + 2] = uVar32;
                    uVar14 = uVar14 - 1;
                    iVar29 = iVar29 + iVar27;
                  } while ((long)uVar21 < (long)uVar14);
  LAB_0010b228:
                  iVar13 = 0;
                }
                else {
                  iVar13 = 0;
                  iVar29 = 0x200;
                }
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != 0x40);
            uVar19 = 0;
            iVar13 = local_260[0];
            uStack_258 = CONCAT44((int)((std::uint64_t)uStack_258 >> 0x20) + auStack_56c[6],
                                  (int)uStack_258 + auStack_56c[5]);
            local_260[1] = local_260[1] + auStack_56c[4];
            local_260[0] = iVar13 + auStack_56c[3];
            uStack_248 = CONCAT44((int)((std::uint64_t)uStack_248 >> 0x20) + SUB84(auStack_56c._36_8_,4),
                                  (int)uStack_248 + (int)auStack_56c._36_8_);
            local_250 = CONCAT44((int)((std::uint64_t)local_250 >> 0x20) + SUB84(auStack_56c._28_8_,4),
                                 (int)local_250 + (int)auStack_56c._28_8_);
            uStack_238 = CONCAT44((int)((std::uint64_t)uStack_238 >> 0x20) + auStack_56c[0xe],
                                  (int)uStack_238 + auStack_56c[0xd]);
            local_240 = CONCAT44((int)((std::uint64_t)local_240 >> 0x20) + auStack_56c[0xc],
                                 (int)local_240 + auStack_56c[0xb]);
            uStack_228 = CONCAT44((int)((std::uint64_t)uStack_228 >> 0x20) + SUB84(auStack_56c._68_8_,4),
                                  (int)uStack_228 + (int)auStack_56c._68_8_);
            local_230 = CONCAT44((int)((std::uint64_t)local_230 >> 0x20) + SUB84(auStack_56c._60_8_,4),
                                 (int)local_230 + (int)auStack_56c._60_8_);
            uStack_218 = CONCAT44((int)((std::uint64_t)uStack_218 >> 0x20) + auStack_56c[0x16],
                                  (int)uStack_218 + auStack_56c[0x15]);
            local_220 = CONCAT44((int)((std::uint64_t)local_220 >> 0x20) + auStack_56c[0x14],
                                 (int)local_220 + auStack_56c[0x13]);
            uStack_208 = CONCAT44((int)((std::uint64_t)uStack_208 >> 0x20) + SUB84(auStack_56c._100_8_,4),
                                  (int)uStack_208 + (int)auStack_56c._100_8_);
            local_210 = CONCAT44((int)((std::uint64_t)local_210 >> 0x20) + SUB84(auStack_56c._92_8_,4),
                                 (int)local_210 + (int)auStack_56c._92_8_);
            uStack_1f8 = CONCAT44((int)((std::uint64_t)uStack_1f8 >> 0x20) + auStack_56c[0x1e],
                                  (int)uStack_1f8 + auStack_56c[0x1d]);
            local_200 = CONCAT44((int)((std::uint64_t)local_200 >> 0x20) + auStack_56c[0x1c],
                                 (int)local_200 + auStack_56c[0x1b]);
            uStack_1e8 = CONCAT44((int)((std::uint64_t)uStack_1e8 >> 0x20) + SUB84(auStack_56c._132_8_,4),
                                  (int)uStack_1e8 + (int)auStack_56c._132_8_);
            local_1f0 = CONCAT44((int)((std::uint64_t)local_1f0 >> 0x20) + SUB84(auStack_56c._124_8_,4),
                                 (int)local_1f0 + (int)auStack_56c._124_8_);
            uStack_1d8 = CONCAT44((int)((std::uint64_t)uStack_1d8 >> 0x20) + auStack_56c[0x26],
                                  (int)uStack_1d8 + auStack_56c[0x25]);
            local_1e0 = CONCAT44((int)((std::uint64_t)local_1e0 >> 0x20) + auStack_56c[0x24],
                                 (int)local_1e0 + auStack_56c[0x23]);
            uStack_1c8 = CONCAT44((int)((std::uint64_t)uStack_1c8 >> 0x20) + SUB84(auStack_56c._164_8_,4),
                                  (int)uStack_1c8 + (int)auStack_56c._164_8_);
            local_1d0 = CONCAT44((int)((std::uint64_t)local_1d0 >> 0x20) + SUB84(auStack_56c._156_8_,4),
                                 (int)local_1d0 + (int)auStack_56c._156_8_);
            uStack_1b8 = CONCAT44((int)((std::uint64_t)uStack_1b8 >> 0x20) + auStack_56c[0x2e],
                                  (int)uStack_1b8 + auStack_56c[0x2d]);
            local_1c0 = CONCAT44((int)((std::uint64_t)local_1c0 >> 0x20) + auStack_56c[0x2c],
                                 (int)local_1c0 + auStack_56c[0x2b]);
            uStack_1a8 = CONCAT44((int)((std::uint64_t)uStack_1a8 >> 0x20) + SUB84(auStack_56c._196_8_,4),
                                  (int)uStack_1a8 + (int)auStack_56c._196_8_);
            local_1b0 = CONCAT44((int)((std::uint64_t)local_1b0 >> 0x20) + SUB84(auStack_56c._188_8_,4),
                                 (int)local_1b0 + (int)auStack_56c._188_8_);
            uStack_198 = CONCAT44((int)((std::uint64_t)uStack_198 >> 0x20) + auStack_56c[0x36],
                                  (int)uStack_198 + auStack_56c[0x35]);
            local_1a0 = CONCAT44((int)((std::uint64_t)local_1a0 >> 0x20) + auStack_56c[0x34],
                                 (int)local_1a0 + auStack_56c[0x33]);
            uStack_188 = CONCAT44((int)((std::uint64_t)uStack_188 >> 0x20) + SUB84(auStack_56c._228_8_,4),
                                  (int)uStack_188 + (int)auStack_56c._228_8_);
            local_190 = CONCAT44((int)((std::uint64_t)local_190 >> 0x20) + SUB84(auStack_56c._220_8_,4),
                                 (int)local_190 + (int)auStack_56c._220_8_);
            uStack_178 = CONCAT44((int)((std::uint64_t)uStack_178 >> 0x20) + SUB84(auStack_56c._244_8_,4),
                                  (int)uStack_178 + (int)auStack_56c._244_8_);
            local_180 = CONCAT44((int)((std::uint64_t)local_180 >> 0x20) + SUB84(auStack_56c._236_8_,4),
                                 (int)local_180 + (int)auStack_56c._236_8_);
            uVar28 = 0x40 - uVar21 & 0x7c;
            uVar14 = uVar28 | uVar21;
            auVar33._8_4_ = 1;
            auVar33._0_8_ = 0x100000001;
            auVar33._12_4_ = 1;
            uStack_168 = CONCAT44((int)((std::uint64_t)uStack_168 >> 0x20) + SUB84(auStack_56c._260_8_,4),
                                  (int)uStack_168 + (int)auStack_56c._260_8_);
            local_170 = CONCAT44((int)((std::uint64_t)local_170 >> 0x20) + SUB84(auStack_56c._252_8_,4),
                                 (int)local_170 + (int)auStack_56c._252_8_);
            do {
              auVar3._12_4_ =
                   (int)((std::uint64_t)*(std::uint64_t *)((long)&uStack_258 + (uVar19 | uVar21) * 4) >> 0x20);
              auVar3._0_12_ = *(std::uint8_t (*) [12])(local_260 + (uVar19 | uVar21));
              auVar33 = NEON_smax(auVar3,auVar33,4);
              uVar19 = uVar19 + 4;
            } while (uVar28 != uVar19);
            uVar32 = NEON_smaxv(auVar33,4);
            uVar25 = uVar32;
            if (0x40 - uVar21 != uVar28) {
              do {
                uVar32 = local_260[uVar14];
                if ((int)local_260[uVar14] <= (int)uVar25) {
                  uVar32 = uVar25;
                }
                uVar14 = uVar14 + 1;
                uVar25 = uVar32;
              } while (uVar14 != 0x40);
            }
            lVar17 = uVar21 << 2;
            do {
              iVar13 = 0;
              if (uVar32 != 0) {
                iVar13 = (*(int *)((long)local_260 + lVar17) << 5) / (int)uVar32;
              }
              *(int *)((long)local_260 + lVar17) = iVar13 + 1;
              lVar17 = lVar17 + 4;
            } while (lVar17 != 0x100);
            if (iVar20 < 0x80) {
              lVar17 = (long)(int)uVar23;
              iVar13 = 0x14;
              do {
                local_260[lVar17] = local_260[lVar17] + iVar13;
                if (0x3e < lVar17) break;
                lVar17 = lVar17 + 1;
                bVar6 = 1 < iVar13;
                iVar13 = (iVar13 << 1) / 3;
              } while (bVar6);
              if (3 < iVar20) goto LAB_0010b450;
            }
            else {
  LAB_0010b450:
              lVar17 = (long)(int)uVar23;
              iVar13 = 0xd;
              do {
                local_360[lVar17 + 0x3f] = local_360[lVar17 + 0x3f] + iVar13;
                if (lVar17 < 3) break;
                lVar17 = lVar17 + -1;
                bVar6 = 1 < iVar13;
                iVar13 = (iVar13 << 1) / 3;
              } while (bVar6);
            }
            lVar17 = 0;
            do {
              local_360[*(int *)((long)&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)::
                                        r_lim + lVar17)] =
                   local_360[*(int *)((long)&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)
                                             ::r_lim + lVar17)] + *(int *)((long)&local_160 + lVar17);
              lVar17 = lVar17 + 4;
            } while (lVar17 != 0x100);
            local_360[1] = local_360[0];
            local_360[3] = local_360[2];
            local_360[4] = local_360[2];
            if (uVar1 == 0) {
              uVar1 = 1;
            }
            lVar17 = (long)(int)(&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)::r_lim)
                                [uVar1];
            local_360[6] = local_360[5];
            lVar12 = (lVar17 << 0x20) + 0x200000000;
            lVar9 = lVar17 + -1;
            lVar8 = (lVar17 << 0x20) + -0x100000000;
            iVar13 = local_360[lVar17];
            iVar29 = 0;
            piVar4 = local_360 + lVar17;
            do {
              iVar2 = piVar4[1];
              iVar7 = ((iVar2 + piVar4[2]) - iVar13) - piVar4[-1];
              iVar27 = (int)lVar17;
              uVar19 = (std::uint64_t)uVar23;
              if ((iVar29 != 0) && ((3 < iVar27 - iVar29 || (iVar7 + iVar13 * 2 < 0)))) {
                uVar14 = 0xffffffff;
                uVar28 = lVar8 >> 0x20;
                iVar13 = 0x7fff;
                goto LAB_0010b5c0;
              }
              lVar17 = lVar17 + 1;
              if (-1 < iVar7) {
                iVar27 = iVar29;
              }
              lVar12 = lVar12 + 0x100000000;
              lVar9 = lVar9 + 1;
              lVar8 = lVar8 + 0x100000000;
              iVar13 = iVar2;
              iVar29 = iVar27;
              piVar4 = piVar4 + 1;
            } while (lVar9 < 0x16);
            goto LAB_0010b604;
          }
          iVar13 = iVar18 * iVar20 * 2;
        }
        iVar13 = iVar13 / 3;
        goto LAB_0010b898;
      }
    }
    iVar13 = param_1 / 0x19;
    goto LAB_0010b898;
    while (bVar6 = (long)uVar28 < lVar12 >> 0x20, uVar14 = uVar26, uVar28 = uVar28 + 1,
          iVar13 = iVar29, bVar6) {
  LAB_0010b5c0:
      iVar29 = local_360[uVar28];
      uVar26 = uVar28;
      if ((iVar13 <= iVar29) && (bVar6 = iVar13 < iVar29, uVar26 = uVar14, iVar29 = iVar13, bVar6))
      break;
    }
    iVar13 = (int)uVar26;
    uVar14 = uVar21;
    if (0 < iVar13) {
      while ((int)(&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)::r_lim)[uVar14] <=
             iVar13) {
        uVar19 = uVar14;
        if (((&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)::r_lim)[uVar14] == iVar13)
           || (uVar14 = uVar14 + 1, uVar19 = uVar26, uVar14 == 0x40)) goto LAB_0010b604;
      }
      uVar19 = (std::uint64_t)((int)uVar14 - 1);
    }
  LAB_0010b604:
    iVar13 = (int)uVar19;
    if (iVar13 < 0x40) {
      lVar17 = (long)iVar13;
      iVar29 = 0x14;
      do {
        local_260[lVar17] = local_260[lVar17] + iVar29;
        if (0x3e < lVar17) break;
        lVar17 = lVar17 + 1;
        bVar6 = 1 < iVar29;
        iVar29 = (iVar29 << 1) / 3;
      } while (bVar6);
      if (1 < iVar13) goto LAB_0010b664;
    }
    else {
  LAB_0010b664:
      uVar19 = uVar19 & 0xffffffff;
      iVar13 = 0xd;
      do {
        local_360[uVar19 + 0x3f] = local_360[uVar19 + 0x3f] + iVar13;
        if ((long)uVar19 < 3) break;
        uVar19 = uVar19 - 1;
        bVar6 = 1 < iVar13;
        iVar13 = (iVar13 << 1) / 3;
      } while (bVar6);
    }
    if (5 < (int)uVar15) {
      iVar13 = 0;
      auStack_56c[2] = uVar15;
      lVar17 = 0xf8;
      while( true ) {
        iVar13 = (int)puVar22 + iVar13;
        uVar23 = 0;
        if (iVar13 != 0) {
          uVar23 = (int)uVar15 / iVar13;
        }
        uVar32 = uVar15;
        if (0 < iVar13) {
          uVar32 = uVar23;
        }
        *(std::uint32_t *)((long)auStack_660 + lVar17) = uVar32;
        if (lVar17 == 0) break;
        puVar22 = (std::uint32_t *)(std::uint64_t)*(std::uint32_t *)((long)&local_160 + lVar17);
        lVar17 = lVar17 + -4;
      }
      puVar22 = local_260;
      puVar24 = (std::uint32_t *)&uStack_168;
      lVar17 = 0;
      lVar9 = 0x3e;
      do {
        uVar23 = auStack_56c[lVar17];
        uVar32 = (int)(auStack_56c[1] + uVar23 + auStack_56c[lVar17 + 2]) / 3;
        if (uVar32 < 0x20) {
          uVar32 = (int)(*puVar24 *
                        (int)(char)(&drs_sg_find_break(int,DrsListT<line>&,int,DrsListT<sblob>&)::freq
                                   )[uVar32]) / 0x12;
          puVar10 = puVar24;
        }
        else {
          uVar32 = (int)*puVar24 / 6;
          puVar10 = puVar22 + lVar9;
        }
        uVar19 = lVar17 + 0x3e;
        lVar17 = lVar17 + -1;
        *puVar10 = uVar32;
        puVar24 = puVar24 + -1;
        lVar9 = lVar9 + -1;
        auStack_56c[1] = uVar23;
      } while (1 < uVar19);
    }
    uVar23 = 0;
    do {
      uVar1 = local_260[uVar21];
      uVar32 = (std::uint32_t)uVar21;
      if ((int)uVar1 <= (int)uVar23) {
        uVar32 = (std::uint32_t)puVar22;
      }
      puVar22 = (std::uint32_t *)(std::uint64_t)uVar32;
      if ((int)uVar1 <= (int)uVar23) {
        uVar1 = uVar23;
      }
      uVar21 = uVar21 + 1;
      uVar23 = uVar1;
    } while (uVar21 != 0x40);
    iVar13 = iVar20 + 2;
    iVar29 = iVar20 + 5;
    if (-1 < iVar13) {
      iVar29 = iVar13;
    }
    uVar23 = iVar29 >> 2;
    if (iVar29 >> 2 <= (int)uVar32) {
      uVar23 = uVar32;
    }
    if ((int)uVar15 < 10) {
      if (-1 < iVar20 + 1) {
        iVar13 = iVar20 + 1;
      }
      uVar15 = iVar13 >> 1;
      if (((int)uVar23 < (int)uVar15) && (uVar23 = uVar15, iVar20 < 0x7d)) {
        iVar13 = (iVar20 << 1) / 3;
        if ((int)(uVar15 + 1) < iVar13) {
          lVar17 = (long)(int)(uVar15 + 1);
          uVar32 = 0;
          do {
            uVar1 = local_260[lVar17];
            uVar23 = (std::uint32_t)lVar17;
            if ((int)local_260[lVar17] <= (int)uVar32) {
              uVar1 = uVar32;
              uVar23 = uVar15;
            }
            uVar15 = uVar23;
            uVar23 = uVar15;
          } while ((lVar17 < 0x3f) && (lVar17 = lVar17 + 1, uVar32 = uVar1, lVar17 < iVar13));
        }
      }
    }
    iVar13 = (uVar23 - 1) * iVar18 + 1;
    local_460 = uVar16;
    uStack_458 = uVar5;
  LAB_0010b898:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_58) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail(iVar13);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_words_log() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:234570-234662 @ 0010b8d0
  // original_name: drs_sg_words_log
  #if 0
  std::uint64_t
  drs_sg_words_log(DrsError *param_1,int param_2,int param_3,line *param_4,DrsListT *param_5,
                  DrsListT *param_6)

  {
    ostream *this;
    int iVar1;
    bool bVar2;
    int iVar3;
    std::uint64_t uVar4;
    DrsLogger *this_00;
    long lVar5;
    std::uint64_t uVar6;
    long lVar7;
    
    this_00 = *(DrsLogger **)param_1;
    this = (ostream *)(this_00 + 0x18);
    std::__put_character_sequence<char,std::char_traits<char>>(this,"<SG_WORD LineID=\"",0x11);
    std::ostream::operator<<(this,param_3);
    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" Breakval=\"",0xc);
    std::ostream::operator<<(this,param_2);
    std::__put_character_sequence<char,std::char_traits<char>>(this,"\" NbChild=\"",0xb);
    std::ostream::operator<<(this,*(int *)(param_4 + 0x70));
    std::__put_character_sequence<char,std::char_traits<char>>(this,"\">\n",3);
    iVar3 = *(int *)(param_4 + 0x5c);
    if (iVar3 != -1) {
      bVar2 = false;
      do {
        uVar6 = (std::uint64_t)iVar3;
        uVar4 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
        if ((uVar4 < uVar6 || uVar4 - uVar6 == 0) ||
           (*(char *)(*(long *)param_5 + uVar6 * 0xc + 8) == '\0')) {
          lVar5 = 0;
        }
        else {
          lVar5 = *(long *)(param_5 + 0x40) + uVar6 * 0x48;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(this,"<WORD ID=\"",10);
        std::ostream::operator<<(this,iVar3);
        std::__put_character_sequence<char,std::char_traits<char>>(this,"\">",2);
        uVar4 = (std::uint64_t)*(int *)(lVar5 + 0x2c);
        uVar6 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
        if ((uVar6 < uVar4 || uVar6 - uVar4 == 0) ||
           (*(char *)(*(long *)param_6 + uVar4 * 0xc + 8) == '\0')) {
          lVar7 = 0;
        }
        else {
          lVar7 = *(long *)(param_6 + 0x40) + uVar4 * 0x15c;
        }
        if (bVar2) {
          std::__put_character_sequence<char,std::char_traits<char>>(this,"[",1);
          std::ostream::operator<<(this,*(short *)(lVar7 + 10));
          if (*(short *)(lVar7 + 10) != *(short *)(lVar7 + 0xe)) {
            std::__put_character_sequence<char,std::char_traits<char>>(this,"/",1);
            std::ostream::operator<<(this,*(short *)(lVar7 + 0xe));
          }
          std::__put_character_sequence<char,std::char_traits<char>>(this,"]",1);
        }
        DrsLogger::logUnicode((std::uint16_t *)this_00);
        iVar3 = *(int *)(lVar7 + 0x2c);
        while (iVar3 != -1) {
          uVar4 = (std::uint64_t)iVar3;
          uVar6 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
          if ((uVar6 < uVar4 || uVar6 - uVar4 == 0) ||
             (*(char *)(*(long *)param_6 + uVar4 * 0xc + 8) == '\0')) {
            lVar7 = 0;
            iVar1 = *(int *)(this_00 + 0x10);
          }
          else {
            lVar7 = *(long *)(param_6 + 0x40) + uVar4 * 0x15c;
            iVar1 = *(int *)(this_00 + 0x10);
          }
          if ((2 < iVar1) && (iVar3 != *(int *)(lVar5 + 0x2c))) {
            std::__put_character_sequence<char,std::char_traits<char>>(this,"[",1);
            std::ostream::operator<<(this,*(short *)(lVar7 + 10));
            if (*(short *)(lVar7 + 10) != *(short *)(lVar7 + 0xe)) {
              std::__put_character_sequence<char,std::char_traits<char>>(this,"/",1);
              std::ostream::operator<<(this,*(short *)(lVar7 + 0xe));
            }
            std::__put_character_sequence<char,std::char_traits<char>>(this,"]",1);
          }
          DrsLogger::logUnicode((std::uint16_t *)this_00);
          iVar3 = *(int *)(lVar7 + 0x2c);
        }
        std::__put_character_sequence<char,std::char_traits<char>>(this,"</WORD>\n",8);
        iVar3 = *(int *)(lVar5 + 0x38);
        bVar2 = true;
      } while (iVar3 != -1);
    }
    std::__put_character_sequence<char,std::char_traits<char>>(this,"</SG_WORD>\n",0xb);
    DrsLogger::flushSS(this_00,0,0x8c,0);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t insert_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:234671-234758 @ 0010bc2c
  // original_name: insert
  #if 0
  std::uint64_t  DrsListT<grp>::insert(DrsListT<grp> *this,int param_1)

  {
    std::uint64_t *puVar1;
    int iVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    void *pvVar5;
    long lVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    std::uint64_t *puVar9;
    std::uint64_t uVar10;
    vector<grp,std::allocator<grp>> *this_00;
    std::uint64_t *puVar11;
    std::uint64_t *puVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    
    uVar3 = DrsList::insertLink((DrsList *)this,param_1);
    iVar2 = (int)uVar3;
    if (iVar2 < 0) {
      uVar3 = 0xffffffff;
    }
    else {
      pcVar4 = (char *)(*(long *)(this + 0x10) - *(long *)this);
      this_00 = (vector<grp,std::allocator<grp>> *)(this + 0x28);
      puVar13 = *(std::uint64_t **)this_00;
      uVar14 = ((long)pcVar4 >> 2) * -0x5555555555555555;
      lVar6 = *(long *)(this + 0x38) - (long)puVar13 >> 2;
      if ((std::uint64_t)(lVar6 * -0x5555555555555555) <= uVar14 && uVar14 + lVar6 * 0x5555555555555555 != 0)
      {
        if (0x1555555555555555 < uVar14) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar4);
        }
        puVar11 = *(std::uint64_t **)(this + 0x30);
        pvVar5 = operator_new((std::uint64_t)pcVar4);
        pvVar7 = (void *)((long)pvVar5 + ((long)pcVar4 >> 2) * 4);
        puVar1 = (std::uint64_t *)((long)pvVar5 + ((long)puVar11 - (long)puVar13));
        puVar9 = puVar1;
        if ((long)puVar11 - (long)puVar13 == 0) {
          *(std::uint64_t **)(this + 0x28) = puVar1;
          *(std::uint64_t **)(this + 0x30) = puVar1;
          *(void **)(this + 0x38) = pvVar7;
          puVar13 = puVar1;
        }
        else {
          do {
            puVar12 = (std::uint64_t *)((long)puVar11 + -0xc);
            uVar10 = *puVar12;
            *(std::uint32_t *)((long)puVar9 + -4) = *(std::uint32_t *)((long)puVar11 + -4);
            *(std::uint64_t *)((long)puVar9 + -0xc) = uVar10;
            puVar9 = (std::uint64_t *)((long)puVar9 + -0xc);
            puVar11 = puVar12;
          } while (puVar13 != puVar12);
          puVar11 = *(std::uint64_t **)this_00;
          *(std::uint64_t **)(this + 0x28) = puVar9;
          *(std::uint64_t **)(this + 0x30) = puVar1;
          *(void **)(this + 0x38) = pvVar7;
          puVar13 = puVar9;
        }
        if (puVar11 != (std::uint64_t *)0x0) {
          operator_delete(puVar11);
          puVar13 = *(std::uint64_t **)this_00;
        }
        *(std::uint64_t **)(this + 0x40) = puVar13;
        *(std::uint64_t **)(this + 0x48) = puVar13;
        *(std::uint64_t **)(this + 0x50) = puVar13;
      }
      lVar6 = *(long *)(this + 0x30) - (long)puVar13 >> 2;
      uVar14 = lVar6 * -0x5555555555555555;
      if (uVar14 < (std::uint64_t)(long)iVar2 || uVar14 - (long)iVar2 == 0) {
        uVar8 = (std::uint64_t)(iVar2 + 1);
        if (uVar14 < uVar8) {
          std::vector<grp,std::allocator<grp>>::__append(this_00,uVar8 + lVar6 * 0x5555555555555555);
          puVar13 = *(std::uint64_t **)this_00;
        }
        else if (uVar14 - uVar8 != 0) {
          *(void **)(this + 0x30) = (void *)((long)puVar13 + uVar8 * 0xc);
        }
        *(std::uint64_t **)(this + 0x40) = puVar13;
        *(std::uint64_t **)(this + 0x48) = puVar13;
        *(std::uint64_t **)(this + 0x50) = puVar13;
      }
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_dec_corr_dx() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:234767-234815 @ 0010bdb0
  // original_name: drs_sg_dec_corr_dx
  #if 0
  int drs_sg_dec_corr_dx(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

  {
    int iVar1;
    int *piVar2;
    int local_34;
    
    local_34 = 0;
    if ((param_1 == 0x2f) && (param_2 == 0x2f)) {
      iVar1 = param_4 - param_3;
      local_34 = iVar1 + 7;
      if (-1 < iVar1) {
        local_34 = iVar1;
      }
      local_34 = local_34 >> 3;
    }
    else {
      if ((param_1 == 0x31) && (param_2 == 0x31)) {
        iVar1 = (param_4 - param_3) * 0x60;
      }
      else {
        if ((param_1 == 0x31) && ((param_2 - 0x30U < 10 || (param_2 - 0x2cU < 3)))) {
          iVar1 = param_4 - param_3;
        }
        else {
          if ((param_2 != 0x31) ||
             ((9 < param_1 - 0x30U &&
              ((0x2e < (std::uint32_t)param_1 || ((1L << ((std::uint64_t)(std::uint32_t)param_1 & 0x3f) & 0x601000000000U) == 0)
               ))))) {
            piVar2 = &local_34;
            iVar1 = drs_sg_correction_2(param_1,param_2,param_3,param_4,param_5,param_6,piVar2);
            if (iVar1 != 0) {
              return local_34;
            }
            drs_sg_correction_3(param_1,param_2,param_3,param_4,(int)&local_34,param_6,piVar2);
            return local_34;
          }
          iVar1 = param_6 - param_5;
        }
        iVar1 = iVar1 * 0x30;
      }
      local_34 = iVar1 + 0xff;
      if (-1 < iVar1) {
        local_34 = iVar1;
      }
      local_34 = local_34 >> 8;
    }
    return local_34;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_correction_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:234824-234917 @ 0010beec
  // original_name: drs_sg_correction_2
  #if 0
  std::uint64_t
  drs_sg_correction_2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     int *param_7)

  {
    int iVar1;
    std::uint32_t uVar2;
    int iVar3;
    
    *param_7 = 0;
    iVar1 = nnchroot(param_1);
    if (iVar1 != 0) {
      param_1 = iVar1;
    }
    uVar2 = nnchroot(param_2);
    if (uVar2 != 0) {
      param_2 = uVar2;
    }
    if ((param_1 == 0x37) && ((param_2 | 2U) == 0x2e)) {
      iVar1 = param_6 - param_5;
      iVar3 = iVar1 + 7;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      iVar3 = iVar3 >> 3;
      goto LAB_0010c054;
    }
    if (param_1 == 0x2d) {
      iVar1 = 0x20;
      switch(param_2) {
      case 0x37:
        *param_7 = 0x20;
      default:
        iVar1 = 0x10;
        break;
      case 0x41:
      case 0x56:
      case 0x57:
      case 0x59:
      case 0x76:
      case 0x77:
      case 0x79:
        iVar1 = 0x1c;
        break;
      case 0x54:
        break;
      }
      *param_7 = iVar1;
      iVar3 = param_6 - param_5;
  LAB_0010c040:
      iVar1 = iVar1 * iVar3;
    }
    else {
      if (param_2 == 0x2d) {
        if (param_1 == 0x37) {
          *param_7 = 0x1c;
  LAB_0010bfbc:
          iVar1 = 0x18;
        }
        else {
          uVar2 = param_1 - 0x41;
          if (0x38 < uVar2) goto LAB_0010bfbc;
          if ((1L << ((std::uint64_t)uVar2 & 0x3f) & 0x160000001600001U) == 0) {
            if ((std::uint64_t)uVar2 != 0x13) goto LAB_0010bfbc;
            iVar1 = 0x20;
          }
          else {
            iVar1 = 0x1c;
          }
        }
        *param_7 = iVar1;
        iVar3 = param_4 - param_3;
        goto LAB_0010c040;
      }
      if (param_1 == 0x40) {
        iVar1 = param_4 - param_3;
      }
      else {
        if (param_2 != 0x40) {
          return 0;
        }
        iVar1 = param_6 - param_5;
      }
      iVar1 = iVar1 * 0x18;
    }
    iVar3 = iVar1 + 0xff;
    if (-1 < iVar1) {
      iVar3 = iVar1;
    }
    iVar3 = iVar3 >> 8;
  LAB_0010c054:
    *param_7 = iVar3;
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_sg_correction_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:234926-235115 @ 0010c084
  // original_name: drs_sg_correction_3
  #if 0
  void drs_sg_correction_3(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                          int *param_7)

  {
    int iVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    
    piVar3 = (int *)(std::uint64_t)(std::uint32_t)param_5;
    *piVar3 = 0;
    iVar1 = nnchroot(param_1);
    iVar4 = param_1;
    if (iVar1 != 0) {
      iVar4 = iVar1;
    }
    iVar2 = nnchroot(param_2);
    iVar1 = param_2;
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
    switch(iVar4) {
    case 0x41:
      switch(iVar1) {
      case 0x54:
  switchD_0010c248_caseD_41:
        iVar4 = 0x16;
        break;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x56:
  switchD_0010c1f0_caseD_41:
        iVar4 = 0x19;
        break;
      case 0x57:
  switchD_0010c21c_caseD_61:
        iVar4 = 0x10;
        break;
      case 0x59:
      case 0x77:
      case 0x79:
        goto switchD_0010c248_caseD_70;
      case 0x76:
        goto switchD_0010c164_caseD_57;
      }
      break;
    default:
      if (param_1 != 0x66) goto switchD_0010c248_caseD_42;
      if (param_2 == 0x57) {
        iVar4 = -0x12;
      }
      else if (param_2 == 0x50) {
        iVar4 = -0x28;
      }
      else {
        iVar4 = -0x10;
      }
      break;
    case 0x46:
      if (iVar1 != 0x41) goto switchD_0010c248_caseD_42;
  switchD_0010c164_caseD_57:
      iVar4 = 0xe;
      break;
    case 0x4c:
      switch(iVar1) {
      case 0x54:
      case 0x56:
        goto switchD_0010c248_caseD_70;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x57:
        goto switchD_0010c164_caseD_57;
      case 0x59:
  switchD_0010c248_caseD_61:
        iVar4 = 0x14;
        break;
      case 0x79:
  switchD_0010c248_caseD_69:
        iVar4 = 0xb;
      }
      break;
    case 0x50:
      if (iVar1 != 0x41) goto switchD_0010c248_caseD_42;
  switchD_0010c248_caseD_70:
      iVar4 = 0x12;
      break;
    case 0x52:
      switch(iVar1) {
      case 0x54:
  switchD_0010c21c_caseD_79:
        iVar4 = 0xc;
        break;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x56:
        goto switchD_0010c21c_caseD_61;
      case 0x57:
      case 0x59:
        goto switchD_0010c248_caseD_69;
      case 0x79:
  switchD_0010c21c_caseD_69:
        iVar4 = 8;
      }
      break;
    case 0x54:
      switch(iVar1) {
      case 0x41:
        goto switchD_0010c21c_caseD_61;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x4f:
        iVar4 = 3;
        break;
      case 0x61:
      case 99:
      case 0x65:
      case 0x6f:
      case 0x73:
      case 0x77:
      case 0x79:
        iVar4 = 0xd;
        break;
      case 0x69:
      case 0x72:
      case 0x75:
        iVar4 = 7;
      }
      break;
    case 0x56:
      switch(iVar1) {
      case 0x41:
      case 0x61:
      case 0x65:
      case 0x6f:
        goto switchD_0010c1f0_caseD_41;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x69:
      case 0x72:
      case 0x75:
        goto switchD_0010c21c_caseD_79;
      case 0x79:
        goto switchD_0010c248_caseD_41;
      }
    case 0x57:
      switch(iVar1) {
      case 0x41:
        goto switchD_0010c248_caseD_41;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x61:
      case 0x65:
      case 0x6f:
        goto switchD_0010c21c_caseD_61;
      case 0x69:
      case 0x72:
      case 0x75:
        goto switchD_0010c21c_caseD_69;
      case 0x79:
        goto switchD_0010c21c_caseD_79;
      }
    case 0x59:
      switch(iVar1) {
      case 0x41:
      case 0x71:
      case 0x75:
        goto switchD_0010c248_caseD_41;
      default:
        goto switchD_0010c248_caseD_42;
      case 0x61:
      case 0x65:
      case 0x6f:
      case 0x76:
        goto switchD_0010c248_caseD_61;
      case 0x69:
        goto switchD_0010c248_caseD_69;
      case 0x70:
        goto switchD_0010c248_caseD_70;
      }
    }
    *piVar3 = iVar4;
  switchD_0010c248_caseD_42:
    iVar1 = *piVar3 * (param_4 - param_3);
    iVar4 = iVar1 + 0xff;
    if (-1 < iVar1) {
      iVar4 = iVar1;
    }
    *piVar3 = iVar4 >> 8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_dec_correction_dx() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235124-235148 @ 0010c2c8
  // original_name: drs_sg_dec_correction_dx
  #if 0
  std::uint64_t drs_sg_dec_correction_dx(sblob *param_1,sblob *param_2)

  {
    std::uint16_t uVar1;
    std::uint16_t uVar2;
    std::uint64_t uVar3;
    sblob *psVar4;
    
    uVar2 = *(std::uint16_t *)(param_1 + 0x38);
    if ((((uVar2 != 0) && (uVar1 = *(std::uint16_t *)(param_2 + 0x38), uVar1 != 0)) && (uVar2 >> 5 < 0x13d))
       && (uVar1 >> 5 < 0x13d)) {
      psVar4 = param_1 + 0x38;
      do {
        psVar4 = psVar4 + 2;
      } while (*(short *)psVar4 != 0);
      uVar3 = drs_sg_dec_corr_dx((std::uint32_t)*(std::uint16_t *)
                                        (param_1 +
                                        (((long)psVar4 - (long)(param_1 + 0x38)) * 0x80000000 +
                                         -0x100000000 >> 0x1f) + 0x38),(std::uint32_t)uVar1,
                                 (int)*(short *)(param_1 + 4),(int)*(short *)(param_1 + 6),
                                 (int)*(short *)(param_2 + 4),(int)*(short *)(param_2 + 6));
      return uVar3;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_words_no_metrics_computation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235158-235528 @ 0010c338
  // original_name: drs_sg_words_no_metrics_computation
  #if 0
  std::uint64_t
  drs_sg_words_no_metrics_computation
            (DrsError *param_1,stt_param *param_2,stt_zone *param_3,DrsListT *param_4,
            DrsListT *param_5,DrsListT *param_6,DrsListT *param_7)

  {
    char cVar1;
    std::uint16_t uVar2;
    std::uint32_t uVar3;
    int iVar4;
    char *pcVar5;
    long lVar6;
    std::uint64_t uVar7;
    std::uint64_t *puVar8;
    short sVar9;
    long lVar10;
    int iVar11;
    std::uint64_t uVar12;
    long lVar13;
    long lVar14;
    long lVar15;
    int iVar16;
    int iVar17;
    long lVar18;
    long unaff_x19;
    short *psVar19;
    std::uint32_t uVar20;
    int iVar21;
    short *psVar22;
    std::uint64_t *puVar23;
    std::uint64_t *puVar24;
    std::uint64_t local_70;
    
    uVar2 = *(std::uint16_t *)(param_3 + 0x32);
    local_70 = (std::uint64_t)uVar2;
    if (param_3[0x3d] == (stt_zone)0x0) {
      if (uVar2 == 0) {
        local_70 = (std::uint64_t)*(std::uint32_t *)(param_3 + 0x60);
        if (*(std::uint32_t *)(param_3 + 0x60) == 0xffffffff) goto LAB_0010c438;
  LAB_0010c8e4:
        while( true ) {
          do {
            uVar7 = (std::uint64_t)(int)local_70;
            uVar12 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
            if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
               (*(char *)(*(long *)param_5 + uVar7 * 0xc + 8) == '\0')) {
              lVar6 = 0;
            }
            else {
              lVar6 = *(long *)(param_5 + 0x40) + uVar7 * 0x74;
            }
            uVar7 = (std::uint64_t)*(int *)(lVar6 + 0x5c);
            lVar10 = *(long *)param_7;
            lVar13 = *(long *)(param_7 + 8);
            uVar12 = (lVar13 - lVar10 >> 2) * -0x5555555555555555;
            if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
               (*(char *)(lVar10 + uVar7 * 0xc + 8) == '\0')) {
              psVar19 = (short *)0x0;
              iVar4 = segment_command_00000020.segname._4_4_;
            }
            else {
              psVar19 = (short *)(*(long *)(param_7 + 0x40) + uVar7 * 0x15c);
              iVar4 = *(int *)(psVar19 + 0x16);
            }
            if (iVar4 != -1) {
              iVar11 = 0;
              iVar21 = 0;
              while( true ) {
                uVar12 = (std::uint64_t)iVar4;
                uVar7 = (lVar13 - lVar10 >> 2) * -0x5555555555555555;
                if ((uVar7 < uVar12 || uVar7 - uVar12 == 0) ||
                   (*(char *)(lVar10 + uVar12 * 0xc + 8) == '\0')) {
                  psVar22 = (short *)0x0;
                  iVar4 = drs_nn_is_cjk((std::uint16_t *)(psVar19 + 0x1c));
                }
                else {
                  psVar22 = (short *)(*(long *)(param_7 + 0x40) + uVar12 * 0x15c);
                  iVar4 = drs_nn_is_cjk((std::uint16_t *)(psVar19 + 0x1c));
                }
                if ((iVar4 != 0) && (iVar4 = drs_nn_is_cjk((std::uint16_t *)(psVar22 + 0x1c)), iVar4 != 0)) {
                  iVar21 = (iVar21 + *psVar22) - (int)*psVar19;
                  iVar11 = iVar11 + 1;
                }
                iVar4 = *(int *)(psVar22 + 0x16);
                if (iVar4 == -1) break;
                lVar10 = *(long *)param_7;
                lVar13 = *(long *)(param_7 + 8);
                psVar19 = psVar22;
              }
              if (0 < iVar11) {
                uVar7 = (std::uint64_t)*(int *)(lVar6 + 0x5c);
                uVar12 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
                if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
                   (*(char *)(*(long *)param_7 + uVar7 * 0xc + 8) == '\0')) {
                  psVar19 = (short *)0x0;
                  iVar4 = segment_command_00000020.segname._4_4_;
                }
                else {
                  psVar19 = (short *)(*(long *)(param_7 + 0x40) + uVar7 * 0x15c);
                  iVar4 = *(int *)(psVar19 + 0x16);
                }
                if (iVar4 != -1) {
                  lVar10 = *(long *)(param_7 + 0x40);
                  iVar17 = 0;
                  if (iVar11 != 0) {
                    iVar17 = iVar21 / iVar11;
                  }
                  do {
                    psVar22 = (short *)(lVar10 + (long)iVar4 * 0x15c);
                    if (iVar17 < (int)*psVar22 - (int)psVar19[1]) {
                      *(std::uint8_t *)(psVar19 + 0xd) = 1;
                    }
                    iVar4 = *(int *)(lVar10 + (long)iVar4 * 0x15c + 0x2c);
                    psVar19 = psVar22;
                  } while (iVar4 != -1);
                }
              }
            }
            local_70 = (std::uint64_t)*(std::uint32_t *)(lVar6 + 0x6c);
          } while (*(std::uint32_t *)(lVar6 + 0x6c) != 0xffffffff);
          local_70 = (std::uint64_t)*(std::uint16_t *)(param_3 + 0x32);
          if (*(std::uint16_t *)(param_3 + 0x32) != 2) break;
          do {
            if (*(int *)(unaff_x19 + 0x34) == -1) goto LAB_0010c384;
            unaff_x19 = *(long *)(param_4 + 0x40) + (long)*(int *)(unaff_x19 + 0x34) * 0x70;
            local_70 = (std::uint64_t)*(std::uint32_t *)(unaff_x19 + 0x2c);
          } while (*(std::uint32_t *)(unaff_x19 + 0x2c) == 0xffffffff);
        }
      }
      else if (uVar2 == 2) {
        iVar4 = *(int *)(param_3 + 0x60);
        if (iVar4 != -1) {
          lVar6 = *(long *)(param_4 + 0x40);
          do {
            uVar3 = *(std::uint32_t *)(lVar6 + (long)iVar4 * 0x70 + 0x2c);
            local_70 = (std::uint64_t)uVar3;
            if (uVar3 != 0xffffffff) {
              unaff_x19 = lVar6 + (long)iVar4 * 0x70;
              goto LAB_0010c8e4;
            }
            iVar4 = *(int *)(lVar6 + (long)iVar4 * 0x70 + 0x34);
          } while (iVar4 != -1);
        }
        goto LAB_0010c384;
      }
    }
    if ((int)local_70 == 0) {
  LAB_0010c438:
      iVar4 = *(int *)(param_3 + 0x60);
      if (iVar4 == -1) {
        return 0;
      }
  LAB_0010c470:
      do {
        uVar7 = (std::uint64_t)iVar4;
        uVar12 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
        if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
           (*(char *)(*(long *)param_5 + uVar7 * 0xc + 8) == '\0')) {
          lVar6 = 0;
        }
        else {
          lVar6 = *(long *)(param_5 + 0x40) + uVar7 * 0x74;
        }
        iVar11 = *(int *)(lVar6 + 0x5c);
        uVar7 = (std::uint64_t)iVar11;
        uVar12 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
        if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
           (*(char *)(*(long *)param_7 + uVar7 * 0xc + 8) == '\0')) {
          puVar23 = (std::uint64_t *)0x0;
        }
        else {
          puVar23 = (std::uint64_t *)(*(long *)(param_7 + 0x40) + uVar7 * 0x15c);
        }
        iVar21 = *(int *)((long)puVar23 + 0x2c);
        uVar3 = DrsListT<word>::insert((DrsListT<word> *)param_6,-2);
        if ((int)uVar3 < 0) {
          pcVar5 = operator_new(0x20);
          builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar5);
  LAB_0010c888:
          operator_delete(pcVar5);
          return 0xffffffff;
        }
        uVar7 = (std::uint64_t)uVar3;
        uVar12 = (*(long *)(param_6 + 8) - *(long *)param_6 >> 2) * -0x5555555555555555;
        if (uVar12 < uVar7 || uVar12 - uVar7 == 0) {
          puVar8 = (std::uint64_t *)0x0;
        }
        else if (*(char *)(*(long *)param_6 + uVar7 * 0xc + 8) == '\0') {
          puVar8 = (std::uint64_t *)0x0;
        }
        else {
          puVar8 = (std::uint64_t *)(*(long *)(param_6 + 0x40) + uVar7 * 0x48);
        }
        *(std::uint64_t *)((long)puVar8 + 0x3c) = 0;
        *(std::uint64_t *)((long)puVar8 + 0x34) = 0;
        puVar8[6] = 0;
        puVar8[5] = 0;
        puVar8[4] = 0;
        puVar8[3] = 0;
        puVar8[2] = 0;
        puVar8[1] = 0;
        *(std::uint32_t *)(lVar6 + 0x5c) = uVar3;
        *(std::uint32_t *)(lVar6 + 0x70) = 1;
        *(int *)(puVar8 + 5) = iVar4;
        *(int *)((long)puVar8 + 0x2c) = iVar11;
        *(std::uint32_t *)((long)puVar8 + 0x44) = 1;
        *(std::uint32_t *)(puVar8 + 7) = 0xffffffff;
        *puVar8 = *puVar23;
        *(std::uint32_t *)((long)puVar8 + 0x1c) = 0xffffffff;
        *(std::uint32_t *)(puVar23 + 4) = uVar3;
        *(std::uint32_t *)((long)puVar23 + 0x2c) = 0xffffffff;
        cVar1 = *(char *)((long)puVar23 + 0x1a);
        *(std::uint8_t *)((long)puVar23 + 0x1a) = 0;
        uVar20 = uVar3;
        while (iVar21 != -1) {
          uVar7 = (std::uint64_t)iVar21;
          uVar12 = (*(long *)(param_7 + 8) - *(long *)param_7 >> 2) * -0x5555555555555555;
          if ((uVar12 < uVar7 || uVar12 - uVar7 == 0) ||
             (*(char *)(*(long *)param_7 + uVar7 * 0xc + 8) == '\0')) {
            puVar24 = (std::uint64_t *)0x0;
            iVar11 = segment_command_00000020.segname._4_4_;
            if (cVar1 != '\0') goto LAB_0010c6c4;
  LAB_0010c66c:
            *(int *)((long)puVar23 + 0x2c) = iVar21;
            *(int *)((long)puVar8 + 0x44) = *(int *)((long)puVar8 + 0x44) + 1;
            if (*(short *)((long)puVar8 + 2) < *(short *)((long)puVar24 + 2)) {
              *(short *)((long)puVar8 + 2) = *(short *)((long)puVar24 + 2);
              sVar9 = *(short *)((long)puVar24 + 4);
              if (*(short *)((long)puVar8 + 4) <= sVar9) goto LAB_0010c6a0;
  LAB_0010c724:
              *(short *)((long)puVar8 + 4) = sVar9;
              sVar9 = *(short *)((long)puVar24 + 6);
              if (sVar9 <= *(short *)((long)puVar8 + 6)) goto LAB_0010c610;
            }
            else {
              sVar9 = *(short *)((long)puVar24 + 4);
              if (sVar9 < *(short *)((long)puVar8 + 4)) goto LAB_0010c724;
  LAB_0010c6a0:
              sVar9 = *(short *)((long)puVar24 + 6);
              if (sVar9 <= *(short *)((long)puVar8 + 6)) goto LAB_0010c610;
            }
            *(short *)((long)puVar8 + 6) = sVar9;
          }
          else {
            puVar24 = (std::uint64_t *)(*(long *)(param_7 + 0x40) + uVar7 * 0x15c);
            iVar11 = *(int *)((long)puVar24 + 0x2c);
            if (cVar1 == '\0') goto LAB_0010c66c;
  LAB_0010c6c4:
            uVar3 = DrsListT<word>::insert((DrsListT<word> *)param_6,-2);
            if ((int)uVar3 < 0) {
              pcVar5 = operator_new(0x20);
              builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar5);
              goto LAB_0010c888;
            }
            lVar10 = *(long *)param_6;
            uVar12 = (*(long *)(param_6 + 8) - lVar10 >> 2) * -0x5555555555555555;
            lVar13 = *(long *)(param_6 + 0x40);
            *(std::uint32_t *)(lVar13 + (long)(int)uVar20 * 0x48 + 0x38) = uVar3;
            uVar7 = (std::uint64_t)uVar3;
            if (uVar12 < uVar7 || uVar12 - uVar7 == 0) {
              puVar8 = (std::uint64_t *)0x0;
            }
            else {
              puVar8 = (std::uint64_t *)0x0;
              if (*(char *)(lVar10 + uVar7 * 0xc + 8) != '\0') {
                puVar8 = (std::uint64_t *)(lVar13 + uVar7 * 0x48);
              }
            }
            puVar8[6] = 0;
            puVar8[5] = 0;
            *(std::uint64_t *)((long)puVar8 + 0x3c) = 0;
            *(std::uint64_t *)((long)puVar8 + 0x34) = 0;
            puVar8[4] = 0;
            puVar8[3] = 0;
            puVar8[2] = 0;
            puVar8[1] = 0;
            *(int *)(puVar8 + 5) = iVar4;
            *(int *)((long)puVar8 + 0x2c) = iVar21;
            *(std::uint32_t *)((long)puVar8 + 0x44) = 1;
            *(std::uint32_t *)(puVar8 + 7) = 0xffffffff;
            *puVar8 = *puVar24;
            *(std::uint32_t *)((long)puVar8 + 0x1c) = 0xffffffff;
            *(int *)(lVar6 + 0x70) = *(int *)(lVar6 + 0x70) + 1;
            uVar20 = uVar3;
          }
  LAB_0010c610:
          *(std::uint32_t *)(puVar24 + 4) = uVar3;
          *(std::uint32_t *)((long)puVar24 + 0x2c) = 0xffffffff;
          cVar1 = *(char *)((long)puVar24 + 0x1a);
          *(std::uint8_t *)((long)puVar24 + 0x1a) = 0;
          iVar21 = iVar11;
          puVar23 = puVar24;
        }
        *(std::uint32_t *)(lVar6 + 0x60) = 0xffffffff;
        if (*(int *)(lVar6 + 0x5c) != -1) {
          lVar10 = *(long *)param_6;
          uVar7 = (*(long *)(param_6 + 8) - lVar10 >> 2) * -0x5555555555555555;
          lVar13 = *(long *)(param_6 + 0x40);
          lVar14 = *(long *)(param_7 + 0x40);
          iVar11 = -1;
          iVar4 = *(int *)(lVar6 + 0x5c);
          do {
            uVar12 = (std::uint64_t)iVar4;
            if (uVar7 < uVar12 || uVar7 - uVar12 == 0) {
              lVar15 = 0;
              segment_command_00000020.segname[8] = -1;
              segment_command_00000020.segname[9] = -1;
              segment_command_00000020.segname[10] = -1;
              segment_command_00000020.segname[0xb] = -1;
              iVar21 = segment_command_00000020.segname._4_4_;
            }
            else {
              lVar15 = 0;
              if (*(char *)(lVar10 + uVar12 * 0xc + 8) != '\0') {
                lVar15 = lVar13 + uVar12 * 0x48;
              }
              *(std::uint32_t *)(lVar15 + 0x30) = 0xffffffff;
              iVar21 = *(int *)(lVar15 + 0x2c);
            }
            if (iVar21 != -1) {
              iVar17 = -1;
              do {
                iVar16 = iVar21;
                lVar18 = lVar14 + (long)iVar16 * 0x15c;
                *(int *)(lVar18 + 0x30) = iVar17;
                *(int *)(lVar15 + 0x30) = iVar16;
                iVar21 = *(int *)(lVar18 + 0x2c);
                iVar17 = iVar16;
              } while (iVar21 != -1);
            }
            *(int *)(lVar6 + 0x60) = iVar4;
            *(int *)(lVar15 + 0x3c) = iVar11;
            iVar11 = iVar4;
            iVar4 = *(int *)(lVar15 + 0x38);
          } while (*(int *)(lVar15 + 0x38) != -1);
        }
        iVar4 = *(int *)(lVar6 + 0x6c);
        if (iVar4 == -1) {
          if (*(short *)(param_3 + 0x32) != 2) {
            return 0;
          }
          do {
            if (*(int *)(local_70 + 0x34) == -1) {
              return 0;
            }
            local_70 = *(long *)(param_4 + 0x40) + (long)*(int *)(local_70 + 0x34) * 0x70;
            iVar4 = *(int *)(local_70 + 0x2c);
          } while (iVar4 == -1);
        }
      } while( true );
    }
    if ((int)local_70 != 2) {
      return 0;
    }
  LAB_0010c384:
    iVar11 = *(int *)(param_3 + 0x60);
    if (iVar11 != -1) {
      lVar6 = *(long *)(param_4 + 0x40);
      do {
        iVar4 = *(int *)(lVar6 + (long)iVar11 * 0x70 + 0x2c);
        if (iVar4 != -1) {
          local_70 = lVar6 + (long)iVar11 * 0x70;
          goto LAB_0010c470;
        }
        iVar11 = *(int *)(lVar6 + (long)iVar11 * 0x70 + 0x34);
      } while (iVar11 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235538-235547 @ 0010cb50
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235556-235567 @ 0010cb9c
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

[[maybe_unused]] void append_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235576-235663 @ 0010cbc8
  // original_name: __append
  #if 0
  void 
  std::vector<grp,std::allocator<grp>>::__append(vector<grp,std::allocator<grp>> *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    std::uint64_t *puVar3;
    long lVar4;
    std::uint64_t *puVar5;
    long lVar6;
    std::uint64_t uVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar10;
    std::uint64_t *puVar9;
    
    puVar3 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar3 >> 2) * -0x5555555555555555) < param_1) {
      lVar4 = (long)puVar3 - *(long *)this >> 2;
      uVar1 = lVar4 * -0x5555555555555555 + param_1;
      if (0x1555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar7 = lVar6 * 0x5555555555555556;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      if (0xaaaaaaaaaaaaaa9 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
        uVar1 = 0x1555555555555555;
      }
      if (uVar1 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        if (0x1555555555555555 < uVar1) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar2 = operator_new(uVar1 * 0xc);
      }
      puVar5 = (std::uint64_t *)((long)pvVar2 + lVar4 * 4);
      lVar6 = param_1 * 0xc;
      lVar4 = (long)puVar5 + lVar6;
      puVar3 = puVar5;
      do {
        *(std::uint32_t *)(puVar3 + 1) = 0;
        *puVar3 = 0;
        lVar6 = lVar6 + -0xc;
        puVar3 = (std::uint64_t *)((long)puVar3 + 0xc);
      } while (lVar6 != 0);
      puVar3 = *(std::uint64_t **)this;
      puVar9 = *(std::uint64_t **)(this + 8);
      if (*(std::uint64_t **)(this + 8) != puVar3) {
        do {
          puVar8 = (std::uint64_t *)((long)puVar9 + -0xc);
          uVar10 = *puVar8;
          *(std::uint32_t *)((long)puVar5 + -4) = *(std::uint32_t *)((long)puVar9 + -4);
          *(std::uint64_t *)((long)puVar5 + -0xc) = uVar10;
          puVar5 = (std::uint64_t *)((long)puVar5 + -0xc);
          puVar9 = puVar8;
        } while (puVar3 != puVar8);
        puVar3 = *(std::uint64_t **)this;
      }
      *(std::uint64_t **)this = puVar5;
      *(long *)(this + 8) = lVar4;
      *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar1 * 0xc);
      if (puVar3 != (std::uint64_t *)0x0) {
        operator_delete(puVar3);
        return;
      }
    }
    else {
      puVar5 = puVar3;
      if (param_1 != 0) {
        puVar5 = (std::uint64_t *)((long)puVar3 + param_1 * 0xc);
        lVar4 = param_1 * 0xc;
        do {
          *(std::uint32_t *)(puVar3 + 1) = 0;
          *puVar3 = 0;
          lVar4 = lVar4 + -0xc;
          puVar3 = (std::uint64_t *)((long)puVar3 + 0xc);
        } while (lVar4 != 0);
      }
      *(std::uint64_t **)(this + 8) = puVar5;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_advance() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235672-235686 @ 0010cd4c
  // original_name: drs_advance
  #if 0
  std::uint64_t drs_advance(stt_advance *param_1)

  {
    std::uint64_t uVar1;
    
    if ((param_1 != (stt_advance *)0x0) && (*(code **)param_1 != (code *)0x0)) {
                      /* WARNING: Could not recover jumptable at 0x0010cd68. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)param_1)
                        (*(std::uint64_t *)(param_1 + 8),*(std::uint32_t *)(param_1 + 0x10),
                         *(std::uint32_t *)(param_1 + 0x14),*(std::uint32_t *)(param_1 + 0x18));
      return uVar1;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_advance_backward_compatibility() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235695-235708 @ 0010cd74
  // original_name: drs_advance_backward_compatibility
  #if 0
  std::uint64_t
  drs_advance_backward_compatibility(progress_monitor *param_1,int param_2,int param_3,int param_4)

  {
    int iVar1;
    
    (**(code **)(param_1 + 0x10))(param_1,param_2);
    iVar1 = 0;
    if (param_4 != 0) {
      iVar1 = (param_3 * 100) / param_4;
    }
    (**(code **)param_1)(param_1,iVar1);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t dummy_report_progression() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235717-235721 @ 0010cdc4
  // original_name: dummy_report_progression
  #if 0
  std::uint8_t  [16] dummy_report_progression(progress_monitor *param_1,int param_2)

  {
    return ZEXT416((std::uint32_t)param_2) << 0x40;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dummy_delete() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235730-235735 @ 0010cdcc
  // original_name: dummy_delete
  #if 0
  void dummy_delete(progress_monitor *param_1)

  {
    _free_with_hook();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void dummy_set_phase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235744-235748 @ 0010cdd0
  // original_name: dummy_set_phase
  #if 0
  void dummy_set_phase(progress_monitor *param_1,int param_2)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_dummy_progress_monitor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235757-235764 @ 0010cdd4
  // original_name: init_dummy_progress_monitor
  #if 0
  void init_dummy_progress_monitor(progress_monitor *param_1)

  {
    *(code **)param_1 = dummy_report_progression;
    *(code **)(param_1 + 8) = dummy_delete;
    *(code **)(param_1 + 0x10) = dummy_set_phase;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void new_dummy_progress_monitor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235774-235784 @ 0010cdf8
  // original_name: new_dummy_progress_monitor
  #if 0
  void new_dummy_progress_monitor(void)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)_malloc_with_hook(0x18);
    *puVar1 = dummy_report_progression;
    puVar1[1] = dummy_delete;
    puVar1[2] = dummy_set_phase;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void progress_monitor_from_external_function_report_progression() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235793-235802 @ 0010ce30
  // original_name: progress_monitor_from_external_function_report_progression
  #if 0
  void progress_monitor_from_external_function_report_progression
                 (progress_monitor *param_1,int param_2)

  {
                      /* WARNING: Could not recover jumptable at 0x0010ce44. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))
              (*(std::uint64_t *)(param_1 + 0x20),*(std::uint32_t *)(param_1 + 0x28),param_2,100);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void progress_monitor_from_external_function_delete() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235811-235816 @ 0010ce48
  // original_name: progress_monitor_from_external_function_delete
  #if 0
  void progress_monitor_from_external_function_delete(progress_monitor *param_1)

  {
    _free_with_hook();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void progress_monitor_from_external_function_set_phase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235825-235830 @ 0010ce4c
  // original_name: progress_monitor_from_external_function_set_phase
  #if 0
  void progress_monitor_from_external_function_set_phase(progress_monitor *param_1,int param_2)

  {
    *(int *)(param_1 + 0x28) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_progress_monitor_from_external_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235840-235852 @ 0010ce54
  // original_name: init_progress_monitor_from_external_function
  #if 0
  void init_progress_monitor_from_external_function
                 (progress_monitor_from_external_function *param_1,
                 _func_int_void_ptr_int_int_int *param_2,void *param_3)

  {
    *(_func_int_void_ptr_int_int_int **)(param_1 + 0x18) = param_2;
    *(void **)(param_1 + 0x20) = param_3;
    *(code **)(param_1 + 0x10) = progress_monitor_from_external_function_set_phase;
    *(std::uint32_t *)(param_1 + 0x28) = 0;
    *(code **)param_1 = progress_monitor_from_external_function_report_progression;
    *(code **)(param_1 + 8) = progress_monitor_from_external_function_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void new_progress_monitor_from_external_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235861-235875 @ 0010ce80
  // original_name: new_progress_monitor_from_external_function
  #if 0
  void new_progress_monitor_from_external_function
                 (_func_int_void_ptr_int_int_int *param_1,void *param_2)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)_malloc_with_hook(0x30);
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[2] = progress_monitor_from_external_function_set_phase;
    *(std::uint32_t *)(puVar1 + 5) = 0;
    *puVar1 = progress_monitor_from_external_function_report_progression;
    puVar1[1] = progress_monitor_from_external_function_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void asian_progress_monitor_report_progression() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235884-235913 @ 0010ced0
  // original_name: asian_progress_monitor_report_progression
  #if 0
  void asian_progress_monitor_report_progression(progress_monitor *param_1,int param_2)

  {
    int iVar1;
    int iVar2;
    int iVar3;
    std::uint32_t uVar4;
    
    iVar2 = param_2 * 0xdc;
    if (iVar2 < 12000) {
                      /* WARNING: Could not recover jumptable at 0x0010cf2c. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x18))
                (*(std::uint64_t *)(param_1 + 0x20),1,((iVar2 / 100) * 100) / 0x78,100);
      return;
    }
    iVar3 = (iVar2 / 100) * 100;
    iVar1 = (iVar3 + -18000) / 0x28;
    if (iVar2 < 18000) {
      iVar1 = (iVar3 + -12000) / 0x3c;
    }
    uVar4 = 5;
    if (iVar2 < 18000) {
      uVar4 = 4;
    }
                      /* WARNING: Could not recover jumptable at 0x0010cf9c. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))(*(std::uint64_t *)(param_1 + 0x20),uVar4,iVar1,100);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_asian_progress_monitor_from_external_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235923-235935 @ 0010cfa0
  // original_name: init_asian_progress_monitor_from_external_function
  #if 0
  void init_asian_progress_monitor_from_external_function
                 (progress_monitor_from_external_function *param_1,
                 _func_int_void_ptr_int_int_int *param_2,void *param_3)

  {
    *(_func_int_void_ptr_int_int_int **)(param_1 + 0x18) = param_2;
    *(void **)(param_1 + 0x20) = param_3;
    *(code **)(param_1 + 0x10) = progress_monitor_from_external_function_set_phase;
    *(std::uint32_t *)(param_1 + 0x28) = 0;
    *(code **)param_1 = asian_progress_monitor_report_progression;
    *(code **)(param_1 + 8) = progress_monitor_from_external_function_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void new_asian_progress_monitor_from_external_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235944-235958 @ 0010cfcc
  // original_name: new_asian_progress_monitor_from_external_function
  #if 0
  void new_asian_progress_monitor_from_external_function
                 (_func_int_void_ptr_int_int_int *param_1,void *param_2)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)_malloc_with_hook(0x30);
    puVar1[3] = param_1;
    puVar1[4] = param_2;
    puVar1[2] = progress_monitor_from_external_function_set_phase;
    *(std::uint32_t *)(puVar1 + 5) = 0;
    *puVar1 = asian_progress_monitor_report_progression;
    puVar1[1] = progress_monitor_from_external_function_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sub_progress_monitor_report_progression() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235967-235977 @ 0010d01c
  // original_name: sub_progress_monitor_report_progression
  #if 0
  void sub_progress_monitor_report_progression(progress_monitor *param_1,int param_2)

  {
                      /* WARNING: Could not recover jumptable at 0x0010d04c. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (*(code *)**(std::uint64_t **)(param_1 + 0x18))
              (*(std::uint64_t **)(param_1 + 0x18),
               ((*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20)) * param_2) / 100 +
               *(int *)(param_1 + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sub_progress_monitor_delete() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:235986-235991 @ 0010d050
  // original_name: sub_progress_monitor_delete
  #if 0
  void sub_progress_monitor_delete(progress_monitor *param_1)

  {
    _free_with_hook();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sub_progress_monitor_set_phase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:236000-236007 @ 0010d054
  // original_name: sub_progress_monitor_set_phase
  #if 0
  void sub_progress_monitor_set_phase(progress_monitor *param_1,int param_2)

  {
                      /* WARNING: Could not recover jumptable at 0x0010d05c. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(param_1 + 0x18) + 0x10))(*(long *)(param_1 + 0x18),param_2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void new_sub_progress_monitor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:236016-236029 @ 0010d060
  // original_name: new_sub_progress_monitor
  #if 0
  void new_sub_progress_monitor(progress_monitor *param_1,int param_2,int param_3)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)_malloc_with_hook(0x28);
    puVar1[2] = sub_progress_monitor_set_phase;
    puVar1[3] = param_1;
    *(int *)(puVar1 + 4) = param_2;
    *(int *)((long)puVar1 + 0x24) = param_3;
    *puVar1 = sub_progress_monitor_report_progression;
    puVar1[1] = sub_progress_monitor_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_sub_progress_monitor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:236038-236049 @ 0010d0b8
  // original_name: init_sub_progress_monitor
  #if 0
  void init_sub_progress_monitor
                 (sub_progress_monitor *param_1,progress_monitor *param_2,int param_3,int param_4)

  {
    *(code **)(param_1 + 0x10) = sub_progress_monitor_set_phase;
    *(progress_monitor **)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x20) = param_3;
    *(int *)(param_1 + 0x24) = param_4;
    *(code **)param_1 = sub_progress_monitor_report_progression;
    *(code **)(param_1 + 8) = sub_progress_monitor_delete;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_sg_arabicocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:236060-236721 @ 0010d0e0
  // original_name: drs_sg_arabicocr
  #if 0
  std::uint64_t
  drs_sg_arabicocr(DrsError *param_1,void *param_2,stt_param *param_3,stt_imcolor *param_4,
                  stt_image *param_5,stt_image *param_6,std::uint8_t *param_7,DrsListT *param_8,
                  DrsListT *param_9,DrsListT *param_10,DrsListT *param_11,DrsListT *param_12,
                  DrsListT *param_13,DrsListT *param_14,DrsListT *param_15)

  {
    long lVar1;
    std::uint16_t uVar2;
    std::uint16_t uVar3;
    bool bVar4;
    int iVar5;
    long lVar6;
    std::uint8_t *puVar7;
    std::uint64_t uVar8;
    std::uint8_t *puVar9;
    char *pcVar10;
    std::uint32_t uVar11;
    size_t sVar12;
    std::uint32_t uVar13;
    short sVar14;
    std::uint32_t uVar15;
    byte *pbVar16;
    int iVar17;
    std::uint64_t uVar18;
    long lVar19;
    std::uint8_t *puVar20;
    byte *pbVar21;
    std::uint8_t *puVar22;
    long lVar23;
    long lVar24;
    stt_zone *psVar25;
    std::uint64_t uVar26;
    stt_advance *psVar27;
    std::uint64_t uVar28;
    std::uint64_t uVar29;
    std::uint64_t uVar30;
    std::uint64_t uVar31;
    std::uint64_t uVar32;
    std::uint64_t uVar33;
    std::uint64_t uVar34;
    DrsListT *in_stack_fffffffffffffde0;
    DrsListT *in_stack_fffffffffffffde8;
    DrsListT *in_stack_fffffffffffffdf0;
    void *local_1b8;
    void *local_1b0;
    void *local_190;
    void *pvStack_188;
    std::uint64_t uStack_180;
    std::uint64_t uStack_178;
    void *local_160;
    void *local_158;
    std::uint64_t local_150;
    void *local_148;
    void *local_140;
    std::uint64_t local_138;
    void *local_130;
    void *local_128;
    void *local_108;
    void *pvStack_100;
    std::uint64_t local_f8;
    std::uint64_t uStack_f0;
    int local_d4;
    std::uint16_t local_ce;
    int iStack_cc;
    int local_c8;
    int iStack_c4;
    std::uint16_t auStack_c0 [32];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    psVar27 = *(stt_advance **)(param_3 + 0x10);
    if (psVar27 == (stt_advance *)0x0) {
  LAB_0010d280:
      uVar26 = 0xffffffff;
      goto LAB_0010d8b8;
    }
    *(std::uint64_t *)(psVar27 + 0x10) = 1;
    *(std::uint32_t *)(psVar27 + 0x18) = 0;
    if (*(int *)(*(long *)param_3 + 0x4c) == 0) {
      iVar5 = drs_advance(psVar27);
      if (iVar5 < 0) {
  LAB_0010d868:
        uVar26 = 1;
      }
      else {
        iVar5 = drs_zn_zones_sort_order(param_1,param_8);
        if (iVar5 < 0) {
          iVar5 = 0x155;
  LAB_0010d3ac:
          errorpath(param_1,0x1aa0,0xc0,iVar5);
          uVar26 = 0xffffffff;
          goto LAB_0010d8b8;
        }
        if (*(int *)(param_8 + 0x18) != 0) {
          iVar5 = *(int *)(param_8 + 0x1c);
          *(std::uint32_t *)(psVar27 + 0x18) = 0;
          if (iVar5 != -1) {
            iVar17 = 0;
            do {
              lVar6 = *(long *)(param_8 + 0x40) + (long)iVar5 * 0x7c;
              iVar17 = ((int)*(short *)(lVar6 + 0xe) - (int)*(short *)(lVar6 + 0xc)) + iVar17;
              iVar5 = *(int *)(*(long *)param_8 + (long)iVar5 * 0xc + 4);
            } while (iVar5 != -1);
            *(int *)(psVar27 + 0x18) = iVar17;
          }
          iVar5 = drs_advance(psVar27);
          if (iVar5 < 0) goto LAB_0010d868;
          iVar5 = *(int *)(param_8 + 0x1c);
          if (iVar5 != -1) {
            lVar6 = *(long *)param_8;
            lVar19 = *(long *)(param_8 + 8);
            iVar17 = iVar5;
            if (*(short *)(*(long *)(param_3 + 8) + 0x26) == 0) {
              do {
                iVar17 = *(int *)(lVar6 + (long)iVar17 * 0xc + 4);
              } while (iVar17 != -1);
            }
            else {
              lVar23 = *(long *)(param_8 + 0x40);
              do {
                lVar24 = lVar6 + (long)iVar17 * 0xc;
                lVar1 = 0;
                if (*(char *)(lVar24 + 8) != '\0') {
                  lVar1 = lVar23 + (long)iVar17 * 0x7c;
                }
                *(std::uint8_t *)(lVar1 + 0x3d) = 2;
                iVar17 = *(int *)(lVar24 + 4);
              } while (iVar17 != -1);
            }
            while( true ) {
              uVar28 = (std::uint64_t)iVar5;
              uVar18 = (lVar19 - lVar6 >> 2) * -0x5555555555555555;
              if ((uVar18 < uVar28 || uVar18 - uVar28 == 0) ||
                 (*(char *)(lVar6 + uVar28 * 0xc + 8) == '\0')) {
                psVar25 = (stt_zone *)0x0;
              }
              else {
                psVar25 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar28 * 0x7c);
              }
              stt_zone::sort_sides(psVar25,param_9);
              lVar6 = *(long *)param_8;
              iVar5 = *(int *)(lVar6 + uVar28 * 0xc + 4);
              if (iVar5 == -1) break;
              lVar19 = *(long *)(param_8 + 8);
            }
            iVar5 = *(int *)(param_8 + 0x1c);
            if (iVar5 != -1) {
              iVar17 = 0;
              lVar6 = *(long *)param_8;
              uVar8 = 0xffffffff;
              do {
                uVar26 = uVar8;
                uVar28 = (std::uint64_t)iVar5;
                uVar18 = (*(long *)(param_8 + 8) - lVar6 >> 2) * -0x5555555555555555;
                uVar8 = uVar26;
                if ((uVar18 < uVar28 || uVar18 - uVar28 == 0) ||
                   (*(char *)(lVar6 + uVar28 * 0xc + 8) == '\0')) {
                  psVar25 = (stt_zone *)0x0;
                  sVar14 = segment_command_00000020.segname._10_2_;
                  if (segment_command_00000020.segname._10_2_ != 3) goto LAB_0010d668;
  LAB_0010d604:
                  lVar6 = *(long *)(param_3 + 8);
                  iVar5 = drs_sg_bcode(param_1,*(void **)(lVar6 + 0x48),*(std::uint32_t *)(lVar6 + 0x50),
                                       *(std::uint32_t *)(lVar6 + 0x54),*(std::uint32_t *)(lVar6 + 0x58),psVar25,param_9
                                       ,*(std::uint8_t **)(param_5 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_5 + 0x20),
                                       (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),(int)param_15,
                                       (int)in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
                  if (iVar5 < 0) {
                    iVar5 = 0xa4;
                    goto LAB_0010d3ac;
                  }
                }
                else {
                  psVar25 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar28 * 0x7c);
                  sVar14 = *(short *)(psVar25 + 0x32);
                  if (*(short *)(psVar25 + 0x32) == 3) goto LAB_0010d604;
  LAB_0010d668:
                  if (sVar14 == 2) {
                    DrsList::DrsList((DrsList *)&local_130);
                    pvStack_100 = (void *)0x0;
                    local_108 = (void *)0x0;
                    uStack_f0 = 0;
                    local_f8 = 0;
                    in_stack_fffffffffffffde8 = (DrsListT *)&local_130;
                    iVar5 = drs_zn_blocks_one(param_1,param_3,(int)*(short *)(psVar25 + 0x36),param_5,
                                              param_6,iVar5,psVar25,param_9,param_10,param_11,param_12
                                              ,in_stack_fffffffffffffde8);
                    if (iVar5 < 0) {
                      errorpath(param_1,0x1aa0,0xc0,0x102);
                    }
                    if (*(int *)(psVar25 + 100) < 1) {
  LAB_0010d7b8:
                      iVar5 = drs_sg_words_no_metrics_computation
                                        (param_1,param_3,psVar25,param_10,param_12,param_13,param_14);
                      if (iVar5 < 0) {
                        errorpath(param_1,0x1aa0,0xc0,2);
                        uVar8 = 0xffffffff;
  LAB_0010d7fc:
                        bVar4 = true;
                        uVar26 = uVar8;
                      }
                      else {
                        bVar4 = false;
                      }
                    }
                    else {
                      in_stack_fffffffffffffde8 = param_14;
                      uVar8 = drs_recognize_zone(param_1,param_3,*(std::uint8_t **)(param_5 + 0x18),
                                                 (std::uint8_t *)0x0,param_7,
                                                 (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar25,param_9,
                                                 param_10,param_12,(DrsListT *)&local_130,param_14);
                      if ((int)uVar8 == 0) goto LAB_0010d7b8;
                      if (-1 < (int)uVar8) goto LAB_0010d7fc;
                      bVar4 = true;
                      errorpath(param_1,0x1aa0,0xc0,1);
                      uVar26 = uVar8;
                    }
                    if (local_108 != (void *)0x0) {
                      pvStack_100 = local_108;
                      operator_delete(local_108);
                    }
                    if (local_130 != (void *)0x0) {
                      local_128 = local_130;
                      operator_delete(local_130);
                    }
                    uVar8 = uVar26;
                    if (bVar4) break;
                  }
                  else if ((sVar14 == 0) &&
                          (in_stack_fffffffffffffde8 = param_14,
                          iVar5 = drs_sg_arabic(param_1,param_3,*(std::uint8_t **)(param_6 + 0x18),
                                                (std::uint32_t)*(std::uint16_t *)(param_6 + 0x20),
                                                (std::uint32_t)*(std::uint16_t *)(param_6 + 0x24),
                                                (std::uint32_t)*(std::uint16_t *)(param_6 + 0x26),(std::uint16_t)iVar5,
                                                (int)param_8,param_9,param_12,param_13,param_14,
                                                in_stack_fffffffffffffdf0), iVar5 < 0)) {
                    iVar5 = 0xc1;
                    goto LAB_0010d3ac;
                  }
                }
                iVar17 = ((int)*(short *)(psVar25 + 0xe) - (int)*(short *)(psVar25 + 0xc)) + iVar17;
                *(int *)(psVar27 + 0x14) = iVar17;
                iVar5 = drs_advance(psVar27);
                if (iVar5 < 0) goto LAB_0010d868;
                lVar6 = *(long *)param_8;
                iVar5 = *(int *)(lVar6 + uVar28 * 0xc + 4);
                uVar26 = 0;
              } while (iVar5 != -1);
              goto LAB_0010d8b8;
            }
          }
        }
        uVar26 = 0;
      }
      goto LAB_0010d8b8;
    }
    lVar6 = _drsD_create_drs_clone_for_subengines(param_2,0,0);
    if (lVar6 == 0) goto LAB_0010d280;
    psVar27 = *(stt_advance **)(param_3 + 0x10);
    *(std::uint64_t *)(psVar27 + 0x10) = 1;
    *(std::uint32_t *)(psVar27 + 0x18) = 0;
    iVar5 = drs_advance(psVar27);
    if (iVar5 < 0) {
      uVar26 = 1;
    }
    else {
      uVar2 = *(std::uint16_t *)(param_5 + 0x20);
      uVar15 = (std::uint32_t)*(std::uint16_t *)(param_5 + 0x22);
      uVar3 = *(std::uint16_t *)(param_5 + 0x24);
      DrsList::DrsList((DrsList *)&local_130);
      uStack_f0 = 0;
      local_f8 = 0;
      pvStack_100 = (void *)0x0;
      local_108 = (void *)0x0;
      iVar5 = drs_zn_sides_clear_all
                        (param_8,param_9,(DrsListT *)0x0,(DrsListT *)0x0,(DrsListT *)0x0,
                         (DrsListT *)&local_130);
      if (iVar5 < 0) {
        errorpath(param_1,0x1aa0,0xc0,0x152);
  LAB_0010d88c:
        uVar26 = 0xffffffff;
      }
      else {
        iVar5 = drs_zn_zone_add(param_1,param_8,0,0,&local_ce);
        if (iVar5 < 0) {
          errorpath(param_1,0x1aa0,0xc0,0x156);
          goto LAB_0010d88c;
        }
        iVar5 = drs_zn_sides_add_one(param_8,param_9,(std::uint32_t)local_ce,0,0,uVar15);
        if (iVar5 < 0) {
          errorpath(param_1,0x1aa0,0xc0,0x157);
          goto LAB_0010d88c;
        }
        iVar5 = drs_zn_sides_add_one(param_8,param_9,(std::uint32_t)local_ce,(std::uint32_t)uVar2,0,uVar15);
        if (iVar5 < 0) {
          errorpath(param_1,0x1aa0,0xc0,0x157);
          goto LAB_0010d88c;
        }
        uVar28 = (std::uint64_t)local_ce;
        uVar18 = (*(long *)(param_8 + 8) - *(long *)param_8 >> 2) * -0x5555555555555555;
        if ((uVar18 < uVar28 || uVar18 - uVar28 == 0) ||
           (*(char *)(*(long *)param_8 + uVar28 * 0xc + 8) == '\0')) {
          psVar25 = (stt_zone *)0x0;
        }
        else {
          psVar25 = (stt_zone *)(*(long *)(param_8 + 0x40) + uVar28 * 0x7c);
        }
        *(std::uint32_t *)(psVar25 + 0x68) = 0xffffffff;
        *(std::uint64_t *)(psVar25 + 0x60) = 0xffffffff;
        *(int *)(psVar27 + 0x18) = (int)*(short *)(psVar25 + 0xe) - (int)*(short *)(psVar25 + 0xc);
        iVar5 = drs_advance(psVar27);
        if (iVar5 < 0) {
          uVar26 = 1;
        }
        else {
          stt_zone::sort_sides(psVar25,param_9);
          iVar5 = drs_gr_area_black(param_1,*(std::uint8_t **)(param_5 + 0x18),
                                    (std::uint32_t)*(std::uint16_t *)(param_5 + 0x24),psVar25,param_9,&iStack_c4,
                                    &local_c8,&iStack_cc);
          if (iVar5 < 0) {
            errorpath(param_1,0x1aa0,0xc0,0x247);
            goto LAB_0010d88c;
          }
          *(std::uint16_t *)(psVar25 + 0x36) = (std::uint16_t)((int)(uVar15 * uVar2) < local_c8 * 2);
          local_148 = (void *)0x0;
          local_140 = (void *)0x0;
          local_138 = 0;
          sVar12 = (std::uint64_t)uVar3 * (std::uint64_t)uVar2;
          uVar11 = (std::uint32_t)sVar12;
          puVar7 = (std::uint8_t *)drs_resize_vec_uchar((vector *)&local_148,uVar11);
          if (puVar7 == (std::uint8_t *)0x0) {
            pcVar10 = operator_new(0x20);
            builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
            DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar10);
            operator_delete(pcVar10);
            uVar26 = 0xffffffff;
          }
          else {
            _memcpy(puVar7,*(void **)(param_6 + 0x18),sVar12);
            bVar4 = uVar11 != 0 && (int)(uVar15 * uVar2) < local_c8 * 2;
            if (bVar4) {
              if (uVar11 < 0x20) {
                uVar28 = 0;
              }
              else {
                uVar28 = sVar12 & 0xffffffe0;
                puVar9 = puVar7 + 0x10;
                uVar18 = uVar28;
                do {
                  uVar26 = *(std::uint64_t *)(puVar9 + -8);
                  uVar8 = *(std::uint64_t *)(puVar9 + -0x10);
                  uVar30 = *(std::uint64_t *)(puVar9 + 8);
                  uVar29 = *(std::uint64_t *)puVar9;
                  *(std::uint64_t *)(puVar9 + -8) =
                       CONCAT17(~(byte)((std::uint64_t)uVar26 >> 0x38),
                                CONCAT16(~(byte)((std::uint64_t)uVar26 >> 0x30),
                                         CONCAT15(~(byte)((std::uint64_t)uVar26 >> 0x28),
                                                  CONCAT14(~(byte)((std::uint64_t)uVar26 >> 0x20),
                                                           CONCAT13(~(byte)((std::uint64_t)uVar26 >> 0x18),
                                                                    CONCAT12(~(byte)((std::uint64_t)uVar26 >>
                                                                                    0x10),
                                                                             CONCAT11(~(byte)((std::uint64_t)
                                                    uVar26 >> 8),~(byte)uVar26)))))));
                  *(std::uint64_t *)(puVar9 + -0x10) =
                       CONCAT17(~(byte)((std::uint64_t)uVar8 >> 0x38),
                                CONCAT16(~(byte)((std::uint64_t)uVar8 >> 0x30),
                                         CONCAT15(~(byte)((std::uint64_t)uVar8 >> 0x28),
                                                  CONCAT14(~(byte)((std::uint64_t)uVar8 >> 0x20),
                                                           CONCAT13(~(byte)((std::uint64_t)uVar8 >> 0x18),
                                                                    CONCAT12(~(byte)((std::uint64_t)uVar8 >>
                                                                                    0x10),
                                                                             CONCAT11(~(byte)((std::uint64_t)
                                                    uVar8 >> 8),~(byte)uVar8)))))));
                  *(std::uint64_t *)(puVar9 + 8) =
                       CONCAT17(~(byte)((std::uint64_t)uVar30 >> 0x38),
                                CONCAT16(~(byte)((std::uint64_t)uVar30 >> 0x30),
                                         CONCAT15(~(byte)((std::uint64_t)uVar30 >> 0x28),
                                                  CONCAT14(~(byte)((std::uint64_t)uVar30 >> 0x20),
                                                           CONCAT13(~(byte)((std::uint64_t)uVar30 >> 0x18),
                                                                    CONCAT12(~(byte)((std::uint64_t)uVar30 >>
                                                                                    0x10),
                                                                             CONCAT11(~(byte)((std::uint64_t)
                                                    uVar30 >> 8),~(byte)uVar30)))))));
                  *(std::uint64_t *)puVar9 =
                       CONCAT17(~(byte)((std::uint64_t)uVar29 >> 0x38),
                                CONCAT16(~(byte)((std::uint64_t)uVar29 >> 0x30),
                                         CONCAT15(~(byte)((std::uint64_t)uVar29 >> 0x28),
                                                  CONCAT14(~(byte)((std::uint64_t)uVar29 >> 0x20),
                                                           CONCAT13(~(byte)((std::uint64_t)uVar29 >> 0x18),
                                                                    CONCAT12(~(byte)((std::uint64_t)uVar29 >>
                                                                                    0x10),
                                                                             CONCAT11(~(byte)((std::uint64_t)
                                                    uVar29 >> 8),~(byte)uVar29)))))));
                  puVar9 = puVar9 + 0x20;
                  uVar18 = uVar18 - 0x20;
                } while (uVar18 != 0);
                if (uVar28 == sVar12) goto LAB_0010d998;
              }
              lVar19 = sVar12 - uVar28;
              pbVar16 = puVar7 + uVar28;
              do {
                *pbVar16 = ~*pbVar16;
                lVar19 = lVar19 + -1;
                pbVar16 = pbVar16 + 1;
              } while (lVar19 != 0);
            }
  LAB_0010d998:
            local_160 = (void *)0x0;
            local_158 = (void *)0x0;
            local_150 = 0;
            puVar9 = (std::uint8_t *)drs_resize_vec_uchar((vector *)&local_160,uVar11);
            if (puVar9 == (std::uint8_t *)0x0) {
              pcVar10 = operator_new(0x20);
              builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
              DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar10);
              operator_delete(pcVar10);
              uVar26 = 0xffffffff;
            }
            else {
              _memset(puVar9,0xff,sVar12);
              DrsList::DrsList((DrsList *)&local_1b8);
              pvStack_188 = (void *)0x0;
              local_190 = (void *)0x0;
              uStack_178 = 0;
              uStack_180 = 0;
              uVar13 = (std::uint32_t)uVar3;
              iVar5 = remove_line_v(param_1,puVar7,(std::uint32_t)uVar2,uVar15,uVar13,0x77,0x30,2,1,
                                    (int)&local_1b8,in_stack_fffffffffffffde0);
              if (iVar5 < 0) {
                pcVar10 = operator_new(0x20);
                builtin_strncpy(pcVar10,"Cannot allocate memory.",0x18);
                DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x91,1,pcVar10);
                operator_delete(pcVar10);
  LAB_0010dc3c:
                uVar26 = 0xffffffff;
              }
              else {
                li_tabs_v((DrsListT *)&local_1b8,0x20,&local_d4,auStack_c0);
                iVar5 = drs_pencline(puVar7,(std::uint32_t)uVar2,uVar15,uVar13,
                                     (std::uint32_t)*(std::uint16_t *)(param_5 + 0x26),puVar9);
                if (iVar5 < 0) goto LAB_0010dc3c;
                if (uVar11 != 0) {
                  if ((uVar11 < 0x20) || ((puVar7 < puVar9 + sVar12 && (puVar9 < puVar7 + sVar12)))) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = sVar12 & 0xffffffe0;
                    puVar20 = puVar9 + 0x10;
                    puVar22 = puVar7 + 0x10;
                    uVar28 = uVar18;
                    do {
                      uVar26 = *(std::uint64_t *)(puVar20 + -8);
                      uVar8 = *(std::uint64_t *)(puVar20 + -0x10);
                      uVar30 = *(std::uint64_t *)(puVar20 + 8);
                      uVar29 = *(std::uint64_t *)puVar20;
                      uVar32 = *(std::uint64_t *)(puVar22 + -8);
                      uVar31 = *(std::uint64_t *)(puVar22 + -0x10);
                      uVar34 = *(std::uint64_t *)(puVar22 + 8);
                      uVar33 = *(std::uint64_t *)puVar22;
                      *(std::uint64_t *)(puVar22 + -8) =
                           CONCAT17((byte)((std::uint64_t)uVar32 >> 0x38) & (byte)((std::uint64_t)uVar26 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar32 >> 0x30) &
                                             (byte)((std::uint64_t)uVar26 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar32 >> 0x28) &
                                                      (byte)((std::uint64_t)uVar26 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar32 >> 0x20) &
                                                               (byte)((std::uint64_t)uVar26 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar32 >> 0x18)
                                                                        & (byte)((std::uint64_t)uVar26 >> 0x18
                                                                                ),
                                                                        CONCAT12((byte)((std::uint64_t)uVar32
                                                                                       >> 0x10) &
                                                                                 (byte)((std::uint64_t)uVar26
                                                                                       >> 0x10),
                                                                                 CONCAT11((byte)((
                                                    std::uint64_t)uVar32 >> 8) & (byte)((std::uint64_t)uVar26 >> 8),
                                                    (byte)uVar32 & (byte)uVar26)))))));
                      *(std::uint64_t *)(puVar22 + -0x10) =
                           CONCAT17((byte)((std::uint64_t)uVar31 >> 0x38) & (byte)((std::uint64_t)uVar8 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar31 >> 0x30) &
                                             (byte)((std::uint64_t)uVar8 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar31 >> 0x28) &
                                                      (byte)((std::uint64_t)uVar8 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar31 >> 0x20) &
                                                               (byte)((std::uint64_t)uVar8 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar31 >> 0x18)
                                                                        & (byte)((std::uint64_t)uVar8 >> 0x18)
                                                                        ,CONCAT12((byte)((std::uint64_t)uVar31
                                                                                        >> 0x10) &
                                                                                  (byte)((std::uint64_t)uVar8
                                                                                        >> 0x10),
                                                                                  CONCAT11((byte)((
                                                    std::uint64_t)uVar31 >> 8) & (byte)((std::uint64_t)uVar8 >> 8),
                                                    (byte)uVar31 & (byte)uVar8)))))));
                      *(std::uint64_t *)(puVar22 + 8) =
                           CONCAT17((byte)((std::uint64_t)uVar34 >> 0x38) & (byte)((std::uint64_t)uVar30 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar34 >> 0x30) &
                                             (byte)((std::uint64_t)uVar30 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar34 >> 0x28) &
                                                      (byte)((std::uint64_t)uVar30 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar34 >> 0x20) &
                                                               (byte)((std::uint64_t)uVar30 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar34 >> 0x18)
                                                                        & (byte)((std::uint64_t)uVar30 >> 0x18
                                                                                ),
                                                                        CONCAT12((byte)((std::uint64_t)uVar34
                                                                                       >> 0x10) &
                                                                                 (byte)((std::uint64_t)uVar30
                                                                                       >> 0x10),
                                                                                 CONCAT11((byte)((
                                                    std::uint64_t)uVar34 >> 8) & (byte)((std::uint64_t)uVar30 >> 8),
                                                    (byte)uVar34 & (byte)uVar30)))))));
                      *(std::uint64_t *)puVar22 =
                           CONCAT17((byte)((std::uint64_t)uVar33 >> 0x38) & (byte)((std::uint64_t)uVar29 >> 0x38),
                                    CONCAT16((byte)((std::uint64_t)uVar33 >> 0x30) &
                                             (byte)((std::uint64_t)uVar29 >> 0x30),
                                             CONCAT15((byte)((std::uint64_t)uVar33 >> 0x28) &
                                                      (byte)((std::uint64_t)uVar29 >> 0x28),
                                                      CONCAT14((byte)((std::uint64_t)uVar33 >> 0x20) &
                                                               (byte)((std::uint64_t)uVar29 >> 0x20),
                                                               CONCAT13((byte)((std::uint64_t)uVar33 >> 0x18)
                                                                        & (byte)((std::uint64_t)uVar29 >> 0x18
                                                                                ),
                                                                        CONCAT12((byte)((std::uint64_t)uVar33
                                                                                       >> 0x10) &
                                                                                 (byte)((std::uint64_t)uVar29
                                                                                       >> 0x10),
                                                                                 CONCAT11((byte)((
                                                    std::uint64_t)uVar33 >> 8) & (byte)((std::uint64_t)uVar29 >> 8),
                                                    (byte)uVar33 & (byte)uVar29)))))));
                      puVar20 = puVar20 + 0x20;
                      puVar22 = puVar22 + 0x20;
                      uVar28 = uVar28 - 0x20;
                    } while (uVar28 != 0);
                    if (uVar18 == sVar12) goto LAB_0010da9c;
                  }
                  lVar19 = sVar12 - uVar18;
                  pbVar16 = puVar9 + uVar18;
                  pbVar21 = puVar7 + uVar18;
                  do {
                    *pbVar21 = *pbVar21 & *pbVar16;
                    lVar19 = lVar19 + -1;
                    pbVar16 = pbVar16 + 1;
                    pbVar21 = pbVar21 + 1;
                  } while (lVar19 != 0);
                }
  LAB_0010da9c:
                if (bVar4) {
                  if (uVar11 < 0x20) {
                    uVar28 = 0;
                  }
                  else {
                    uVar28 = sVar12 & 0xffffffe0;
                    puVar9 = puVar7 + 0x10;
                    uVar18 = uVar28;
                    do {
                      uVar26 = *(std::uint64_t *)(puVar9 + -8);
                      uVar8 = *(std::uint64_t *)(puVar9 + -0x10);
                      uVar30 = *(std::uint64_t *)(puVar9 + 8);
                      uVar29 = *(std::uint64_t *)puVar9;
                      *(std::uint64_t *)(puVar9 + -8) =
                           CONCAT17(~(byte)((std::uint64_t)uVar26 >> 0x38),
                                    CONCAT16(~(byte)((std::uint64_t)uVar26 >> 0x30),
                                             CONCAT15(~(byte)((std::uint64_t)uVar26 >> 0x28),
                                                      CONCAT14(~(byte)((std::uint64_t)uVar26 >> 0x20),
                                                               CONCAT13(~(byte)((std::uint64_t)uVar26 >> 0x18)
                                                                        ,CONCAT12(~(byte)((std::uint64_t)
                                                    uVar26 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar26 >> 8),~(byte)uVar26
                                                            )))))));
                      *(std::uint64_t *)(puVar9 + -0x10) =
                           CONCAT17(~(byte)((std::uint64_t)uVar8 >> 0x38),
                                    CONCAT16(~(byte)((std::uint64_t)uVar8 >> 0x30),
                                             CONCAT15(~(byte)((std::uint64_t)uVar8 >> 0x28),
                                                      CONCAT14(~(byte)((std::uint64_t)uVar8 >> 0x20),
                                                               CONCAT13(~(byte)((std::uint64_t)uVar8 >> 0x18),
                                                                        CONCAT12(~(byte)((std::uint64_t)uVar8
                                                                                        >> 0x10),
                                                                                 CONCAT11(~(byte)((
                                                    std::uint64_t)uVar8 >> 8),~(byte)uVar8)))))));
                      *(std::uint64_t *)(puVar9 + 8) =
                           CONCAT17(~(byte)((std::uint64_t)uVar30 >> 0x38),
                                    CONCAT16(~(byte)((std::uint64_t)uVar30 >> 0x30),
                                             CONCAT15(~(byte)((std::uint64_t)uVar30 >> 0x28),
                                                      CONCAT14(~(byte)((std::uint64_t)uVar30 >> 0x20),
                                                               CONCAT13(~(byte)((std::uint64_t)uVar30 >> 0x18)
                                                                        ,CONCAT12(~(byte)((std::uint64_t)
                                                    uVar30 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar30 >> 8),~(byte)uVar30
                                                            )))))));
                      *(std::uint64_t *)puVar9 =
                           CONCAT17(~(byte)((std::uint64_t)uVar29 >> 0x38),
                                    CONCAT16(~(byte)((std::uint64_t)uVar29 >> 0x30),
                                             CONCAT15(~(byte)((std::uint64_t)uVar29 >> 0x28),
                                                      CONCAT14(~(byte)((std::uint64_t)uVar29 >> 0x20),
                                                               CONCAT13(~(byte)((std::uint64_t)uVar29 >> 0x18)
                                                                        ,CONCAT12(~(byte)((std::uint64_t)
                                                    uVar29 >> 0x10),
                                                    CONCAT11(~(byte)((std::uint64_t)uVar29 >> 8),~(byte)uVar29
                                                            )))))));
                      puVar9 = puVar9 + 0x20;
                      uVar18 = uVar18 - 0x20;
                    } while (uVar18 != 0);
                    if (uVar28 == sVar12) goto LAB_0010dbdc;
                  }
                  lVar19 = sVar12 - uVar28;
                  pbVar16 = puVar7 + uVar28;
                  do {
                    *pbVar16 = ~*pbVar16;
                    lVar19 = lVar19 + -1;
                    pbVar16 = pbVar16 + 1;
                  } while (lVar19 != 0);
                }
  LAB_0010dbdc:
                iVar5 = drs_sg_arabic(param_1,param_3,puVar7,(std::uint32_t)uVar2,uVar13,
                                      (std::uint32_t)*(std::uint16_t *)(param_5 + 0x26),local_ce,(int)param_8,param_9,
                                      param_12,param_13,param_14,in_stack_fffffffffffffdf0);
                if (iVar5 < 0) {
                  errorpath(param_1,0x1aa0,0xc0,0xc1);
                  goto LAB_0010dc3c;
                }
                drs_sg_blobs_pentabs(param_14,local_d4,auStack_c0);
                uVar26 = 0;
              }
              if (local_190 != (void *)0x0) {
                pvStack_188 = local_190;
                operator_delete(local_190);
              }
              if (local_1b8 != (void *)0x0) {
                local_1b0 = local_1b8;
                operator_delete(local_1b8);
              }
            }
            if (local_160 != (void *)0x0) {
              local_158 = local_160;
              operator_delete(local_160);
            }
          }
          if (local_148 != (void *)0x0) {
            local_140 = local_148;
            operator_delete(local_148);
          }
        }
      }
      if (local_108 != (void *)0x0) {
        pvStack_100 = local_108;
        operator_delete(local_108);
      }
      if (local_130 != (void *)0x0) {
        local_128 = local_130;
        operator_delete(local_130);
      }
    }
    _drsD_destroy_drs(lVar6);
  LAB_0010d8b8:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_80) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return uVar26;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_arabic() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:236731-237213 @ 0010de3c
  // original_name: drs_sg_arabic
  #if 0
  std::uint64_t
  drs_sg_arabic(DrsError *param_1,stt_param *param_2,std::uint8_t *param_3,int param_4,int param_5,
               int param_6,std::uint16_t param_7,int param_8,DrsListT *param_9,DrsListT *param_10,
               DrsListT *param_11,DrsListT *param_12,DrsListT *param_13)

  {
    std::uint32_t uVar1;
    int iVar2;
    short sVar3;
    short sVar4;
    short sVar5;
    bool bVar6;
    std::uint8_t *puVar7;
    int iVar8;
    int iVar9;
    hqocr_ocr_result *phVar10;
    std::uint64_t uVar11;
    int iVar12;
    long lVar13;
    int iVar14;
    stt_zone *psVar15;
    short *psVar16;
    long lVar17;
    std::uint64_t uVar18;
    short *psVar19;
    long lVar20;
    short *psVar21;
    int iVar22;
    long *plVar23;
    long lVar24;
    long *plVar25;
    std::uint64_t uVar26;
    long lVar27;
    long *plVar28;
    std::uint64_t uVar29;
    long lVar30;
    hqocr_engine *phVar31;
    std::uint64_t uVar32;
    std::uint64_t uVar33;
    long lVar34;
    long lVar35;
    std::uint32_t uVar36;
    int iVar37;
    long lVar38;
    int iVar39;
    int iVar40;
    int *piVar41;
    std::uint32_t uVar42;
    int local_e0;
    int iStack_dc;
    std::uint8_t *local_d8;
    std::uint8_t *local_d0;
    std::uint64_t local_c8;
    long *local_c0;
    long *local_b8;
    int local_a4;
    void *local_98;
    void *pvStack_90;
    std::uint64_t local_88;
    long lStack_80;
    
    plVar23 = (long *)(std::uint64_t)(std::uint32_t)param_8;
    uVar32 = (std::uint64_t)(int)(std::uint32_t)param_7;
    uVar26 = (plVar23[1] - *plVar23 >> 2) * -0x5555555555555555;
    if ((uVar26 < uVar32 || uVar26 - uVar32 == 0) || (*(char *)(*plVar23 + uVar32 * 0xc + 8) == '\0'))
    {
      psVar15 = (stt_zone *)0x0;
    }
    else {
      psVar15 = (stt_zone *)(plVar23[8] + uVar32 * 0x7c);
    }
    local_d8 = (std::uint8_t *)0x0;
    local_d0 = (std::uint8_t *)0x0;
    local_c8 = 0;
    piVar41 = &iStack_dc;
    iVar9 = drs_zn_extract_zone(param_1,(int)*(short *)(psVar15 + 0x36),psVar15,param_9,param_3,
                                param_4,param_5,(vector *)&local_d8,piVar41,&local_e0);
    puVar7 = local_d8;
    uVar42 = (std::uint32_t)((std::uint64_t)piVar41 >> 0x20);
    if (iVar9 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x306);
    }
    else {
      if (((param_2 != (stt_param *)0x0) && (plVar25 = *(long **)param_2, plVar25 != (long *)0x0)) &&
         (lVar27 = *plVar25, lVar27 != 0)) {
        phVar31 = (hqocr_engine *)plVar25[0x11];
        plVar28 = *(long **)(lVar27 + 0x5328);
        plVar25 = *(long **)(lVar27 + 0x5330);
        if (plVar25 != (long *)0x0) {
          *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
        }
        if (plVar28 == (long *)0x0) {
          bVar6 = true;
        }
        else {
          uVar26 = (plVar23[1] - *plVar23 >> 2) * -0x5555555555555555;
          if ((uVar26 < uVar32 || uVar26 - uVar32 == 0) ||
             (*(char *)(*plVar23 + uVar32 * 0xc + 8) == '\0')) {
            lVar27 = 0;
          }
          else {
            lVar27 = plVar23[8] + uVar32 * 0x7c;
          }
          uVar36 = (std::uint32_t)*(short *)(lVar27 + 8);
          uVar1 = (int)*(short *)(lVar27 + 8) + 7;
          if (-1 < (int)uVar36) {
            uVar1 = uVar36;
          }
          iVar9 = uVar36 - (uVar1 & 0xfffffff8);
          sVar4 = *(short *)(lVar27 + 10);
          sVar3 = *(short *)(lVar27 + 0xc);
          *(short *)(lVar27 + 8) = (short)iVar9;
          sVar5 = (short)(uVar1 & 0xfffffff8);
          *(short *)(lVar27 + 10) = sVar4 - sVar5;
          *(std::uint16_t *)(lVar27 + 0xc) = 0;
          *(short *)(lVar27 + 0xe) = *(short *)(lVar27 + 0xe) - sVar3;
          phVar10 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
          iVar9 = drs_arabicocr_do(phVar31,puVar7,iStack_dc,local_e0,iVar9,
                                   ((int)sVar4 - uVar36) + iVar9,phVar10);
          if (iVar9 < 0) {
            errorpath(param_1,0x1aa0,0xc0,0xca);
            _hqocr_delete_ocr_result(phVar10);
          }
          else {
            if (plVar25 != (long *)0x0) {
              *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
            }
            local_c0 = plVar28;
            local_b8 = plVar25;
            iVar9 = drs_arabicocr_get(param_1,&local_c0,*(std::uint32_t *)(*(long *)param_2 + 0x4c),
                                      phVar10,param_6,(long)*(short *)(lVar27 + 0x36),0,0,
                                      CONCAT44(uVar42,(std::uint32_t)param_7),plVar23,param_10,param_11,
                                      param_12);
            plVar28 = local_b8;
            if (local_b8 != (long *)0x0) {
              LOAcquire();
              iVar8 = (int)local_b8[1];
              *(int *)(local_b8 + 1) = iVar8 + -1;
              LORelease();
              if (iVar8 == 1) {
                (**(code **)(*local_b8 + 0x10))(local_b8);
                LOAcquire();
                iVar8 = *(int *)((long)plVar28 + 0xc);
                *(int *)((long)plVar28 + 0xc) = iVar8 + -1;
                LORelease();
                if (iVar8 == 1) {
                  (**(code **)(*plVar28 + 0x18))(plVar28);
                }
              }
            }
            if (-1 < iVar9) {
              _hqocr_delete_ocr_result(phVar10);
              uVar26 = (plVar23[1] - *plVar23 >> 2) * -0x5555555555555555;
              if ((uVar26 < uVar32 || uVar26 - uVar32 == 0) ||
                 (*(char *)(*plVar23 + uVar32 * 0xc + 8) == '\0')) {
                lVar27 = 0;
              }
              else {
                lVar27 = plVar23[8] + uVar32 * 0x7c;
              }
              *(short *)(lVar27 + 8) = *(short *)(lVar27 + 8) + sVar5;
              *(short *)(lVar27 + 10) = *(short *)(lVar27 + 10) + sVar5;
              *(short *)(lVar27 + 0xc) = *(short *)(lVar27 + 0xc) + sVar3;
              *(short *)(lVar27 + 0xe) = *(short *)(lVar27 + 0xe) + sVar3;
              iVar9 = *(int *)(lVar27 + 0x60);
              if (iVar9 != -1) {
                lVar27 = *(long *)param_10;
                uVar26 = (*(long *)(param_10 + 8) - lVar27 >> 2) * -0x5555555555555555;
                lVar38 = *(long *)param_11;
                uVar29 = (*(long *)(param_11 + 8) - lVar38 >> 2) * -0x5555555555555555;
                lVar30 = *(long *)(param_10 + 0x40);
                do {
                  uVar11 = (std::uint64_t)iVar9;
                  if (uVar26 < uVar11 || uVar26 - uVar11 == 0) {
                    psVar16 = (short *)0x0;
                  }
                  else {
                    psVar16 = (short *)0x0;
                    if (*(char *)(lVar27 + uVar11 * 0xc + 8) != '\0') {
                      psVar16 = (short *)(lVar30 + uVar11 * 0x74);
                    }
                  }
                  *psVar16 = *psVar16 + sVar5;
                  psVar16[1] = psVar16[1] + sVar5;
                  psVar16[2] = psVar16[2] + sVar3;
                  psVar16[3] = psVar16[3] + sVar3;
                  iVar9 = *(int *)(psVar16 + 0x2e);
                  if (iVar9 != -1) {
                    lVar13 = *(long *)(param_11 + 0x40);
                    lVar17 = *(long *)param_12;
                    uVar11 = (*(long *)(param_12 + 8) - lVar17 >> 2) * -0x5555555555555555;
                    do {
                      uVar18 = (std::uint64_t)iVar9;
                      if (uVar29 < uVar18 || uVar29 - uVar18 == 0) {
                        psVar19 = (short *)0x0;
                      }
                      else {
                        psVar19 = (short *)0x0;
                        if (*(char *)(lVar38 + uVar18 * 0xc + 8) != '\0') {
                          psVar19 = (short *)(lVar13 + uVar18 * 0x48);
                        }
                      }
                      *psVar19 = *psVar19 + sVar5;
                      psVar19[1] = psVar19[1] + sVar5;
                      psVar19[2] = psVar19[2] + sVar3;
                      psVar19[3] = psVar19[3] + sVar3;
                      iVar9 = *(int *)(psVar19 + 0x16);
                      if (iVar9 != -1) {
                        lVar20 = *(long *)(param_12 + 0x40);
                        do {
                          uVar18 = (std::uint64_t)iVar9;
                          if (uVar11 < uVar18 || uVar11 - uVar18 == 0) {
                            psVar21 = (short *)0x0;
                          }
                          else {
                            psVar21 = (short *)0x0;
                            if (*(char *)(lVar17 + uVar18 * 0xc + 8) != '\0') {
                              psVar21 = (short *)(lVar20 + uVar18 * 0x15c);
                            }
                          }
                          *psVar21 = *psVar21 + sVar5;
                          psVar21[1] = psVar21[1] + sVar5;
                          psVar21[2] = psVar21[2] + sVar3;
                          psVar21[3] = psVar21[3] + sVar3;
                          iVar9 = *(int *)(psVar21 + 0x16);
                        } while (iVar9 != -1);
                      }
                      iVar9 = *(int *)(psVar19 + 0x1c);
                    } while (iVar9 != -1);
                  }
                  iVar9 = *(int *)(psVar16 + 0x36);
                } while (iVar9 != -1);
              }
              bVar6 = false;
              goto joined_r0x0010e148;
            }
            _hqocr_delete_ocr_result(phVar10);
            errorpath(param_1,0x1aa0,0xc0,0xcb);
          }
          bVar6 = true;
        }
  joined_r0x0010e148:
        if (plVar25 != (long *)0x0) {
          LOAcquire();
          iVar9 = (int)plVar25[1];
          *(int *)(plVar25 + 1) = iVar9 + -1;
          LORelease();
          if (iVar9 == 1) {
            (**(code **)(*plVar25 + 0x10))(plVar25);
            LOAcquire();
            iVar9 = *(int *)((long)plVar25 + 0xc);
            *(int *)((long)plVar25 + 0xc) = iVar9 + -1;
            LORelease();
            if (iVar9 == 1) {
              (**(code **)(*plVar25 + 0x18))(plVar25);
            }
          }
        }
        if (!bVar6) {
          uVar26 = (plVar23[1] - *plVar23 >> 2) * -0x5555555555555555;
          if ((uVar26 < uVar32 || uVar26 - uVar32 == 0) ||
             (*(char *)(*plVar23 + uVar32 * 0xc + 8) == '\0')) {
            psVar15 = (stt_zone *)0x0;
          }
          else {
            psVar15 = (stt_zone *)(plVar23[8] + uVar32 * 0x7c);
          }
          DrsList::DrsList((DrsList *)&local_c0);
          lStack_80 = 0;
          local_88 = 0;
          pvStack_90 = (void *)0x0;
          local_98 = (void *)0x0;
          iVar9 = drs_zn_boxes(param_1,param_2,(int)*(short *)(psVar15 + 0x36),0,param_3,param_5,
                               (std::uint8_t *)0x0,0,0,psVar15,param_9,(std::uint8_t *)0x0,(DrsListT *)&local_c0,
                               (DrsListT *)0x0);
          if (iVar9 < 0) {
            errorpath(param_1,0x1aa0,0xc0,0x101);
            bVar6 = true;
          }
          else {
            iVar9 = local_a4;
            if (local_a4 != -1) {
              do {
                iVar8 = *(int *)(psVar15 + 0x60);
                if (iVar8 == -1) {
                  iVar14 = -1;
                }
                else {
                  psVar16 = (short *)(lStack_80 + (long)iVar9 * 0x3c);
                  sVar3 = psVar16[1];
                  sVar4 = psVar16[3];
                  lVar27 = *(long *)(param_12 + 0x40);
                  iVar22 = 0x7fff;
                  iVar14 = -1;
                  do {
                    for (iVar37 = *(int *)(*(long *)(param_10 + 0x40) + (long)iVar8 * 0x74 + 0x5c);
                        iVar37 != -1;
                        iVar37 = *(int *)(*(long *)(param_11 + 0x40) + (long)iVar37 * 0x48 + 0x38)) {
                      for (lVar38 = *(long *)(param_11 + 0x40) + (long)iVar37 * 0x48;
                          iVar2 = *(int *)(lVar38 + 0x2c), iVar2 != -1;
                          lVar38 = lVar27 + lVar38 * 0x15c) {
                        lVar38 = (long)iVar2;
                        sVar5 = *(short *)(lVar27 + (long)iVar2 * 0x15c);
                        iVar39 = (int)sVar5 - (int)sVar3;
                        iVar12 = (int)psVar16[2];
                        iVar40 = (int)*psVar16;
                        if (iVar39 < 0) {
                          iVar39 = iVar40 - *(short *)(lVar27 + lVar38 * 0x15c + 2);
                          if (0 < iVar39) goto LAB_0010e610;
  LAB_0010e638:
                          if (iVar40 == sVar5 || iVar40 < sVar5) {
                            iVar40 = (int)sVar5;
                          }
                          iVar39 = (int)*(short *)(lVar27 + lVar38 * 0x15c + 2);
                          if (sVar3 < iVar39) {
                            iVar39 = (int)sVar3;
                          }
                          iVar39 = iVar40 - iVar39;
                          sVar5 = *(short *)(lVar27 + lVar38 * 0x15c + 4);
                          iVar40 = (int)sVar5 - (int)sVar4;
                        }
                        else {
                          if (iVar39 < 1) goto LAB_0010e638;
  LAB_0010e610:
                          sVar5 = *(short *)(lVar27 + lVar38 * 0x15c + 4);
                          iVar40 = (int)sVar5 - (int)sVar4;
                        }
                        if (iVar40 < 0) {
                          iVar40 = iVar12 - *(short *)(lVar27 + lVar38 * 0x15c + 6);
                        }
                        if (iVar40 < 1) {
                          if (iVar12 <= sVar5) {
                            iVar12 = (int)sVar5;
                          }
                          iVar40 = (int)*(short *)(lVar27 + lVar38 * 0x15c + 6);
                          if (sVar4 < iVar40) {
                            iVar40 = (int)sVar4;
                          }
                          iVar40 = iVar12 - iVar40;
                        }
                        iVar12 = iVar40 + iVar39;
                        if ((0 < iVar39 || 2 < iVar40) || iVar22 <= iVar40 + iVar39) {
                          iVar2 = iVar14;
                          iVar12 = iVar22;
                        }
                        iVar22 = iVar12;
                        iVar14 = iVar2;
                      }
                    }
                    iVar8 = *(int *)(*(long *)(param_10 + 0x40) + (long)iVar8 * 0x74 + 0x6c);
                  } while (iVar8 != -1);
                }
                *(int *)(lStack_80 + (long)iVar9 * 0x3c + 0x28) = iVar14;
                iVar9 = *(int *)((long)local_c0 + (long)iVar9 * 0xc + 4);
              } while (iVar9 != -1);
              lVar27 = *(long *)param_12;
              uVar32 = (*(long *)(param_12 + 8) - lVar27 >> 2) * -0x5555555555555555;
              lVar13 = *(long *)(param_12 + 0x40);
              lVar38 = *(long *)param_11;
              uVar29 = (*(long *)(param_11 + 8) - lVar38 >> 2) * -0x5555555555555555;
              lVar20 = *(long *)(param_11 + 0x40);
              lVar30 = *(long *)param_10;
              uVar26 = (*(long *)(param_10 + 8) - lVar30 >> 2) * -0x5555555555555555;
              lVar17 = *(long *)(param_10 + 0x40);
              do {
                lVar24 = (long)local_a4;
                iVar9 = *(int *)(lStack_80 + (long)local_a4 * 0x3c + 0x28);
                uVar11 = (std::uint64_t)iVar9;
                if (iVar9 != -1) {
                  if (uVar32 < uVar11 || uVar32 - uVar11 == 0) {
                    lVar34 = 0;
                  }
                  else {
                    lVar34 = 0;
                    if (*(char *)(lVar27 + uVar11 * 0xc + 8) != '\0') {
                      lVar34 = lVar13 + uVar11 * 0x15c;
                    }
                  }
                  sVar3 = *(short *)(lStack_80 + lVar24 * 0x3c + 4);
                  if (sVar3 < *(short *)(lVar34 + 4)) {
                    *(short *)(lVar34 + 4) = sVar3;
                  }
                  sVar4 = *(short *)(lStack_80 + lVar24 * 0x3c + 6);
                  if (*(short *)(lVar34 + 6) < sVar4) {
                    *(short *)(lVar34 + 6) = sVar4;
                  }
                  iVar9 = *(int *)(lVar34 + 0x24);
                  if (iVar9 != -1) {
                    lVar35 = *(long *)(param_12 + 0x40);
                    do {
                      uVar11 = (std::uint64_t)iVar9;
                      if (uVar32 < uVar11 || uVar32 - uVar11 == 0) {
                        lVar34 = 0;
                        if (sVar3 < 0xc) goto LAB_0010e7cc;
                      }
                      else {
                        lVar34 = 0;
                        if (*(char *)(lVar27 + uVar11 * 0xc + 8) != '\0') {
                          lVar34 = lVar35 + uVar11 * 0x15c;
                        }
                        if (sVar3 < *(short *)(lVar34 + 4)) {
  LAB_0010e7cc:
                          *(short *)(lVar34 + 4) = sVar3;
                        }
                      }
                      if (*(short *)(lVar34 + 6) < sVar4) {
                        *(short *)(lVar34 + 6) = sVar4;
                      }
                      iVar9 = *(int *)(lVar34 + 0x2c);
                    } while (iVar9 != -1);
                  }
                  uVar11 = (std::uint64_t)*(int *)(lVar34 + 0x20);
                  if (uVar29 < uVar11 || uVar29 - uVar11 == 0) {
                    lVar34 = 0;
                    if (sVar3 < 0xc) goto LAB_0010e824;
                  }
                  else {
                    lVar34 = 0;
                    if (*(char *)(lVar38 + uVar11 * 0xc + 8) != '\0') {
                      lVar34 = lVar20 + uVar11 * 0x48;
                    }
                    if (sVar3 < *(short *)(lVar34 + 4)) {
  LAB_0010e824:
                      *(short *)(lVar34 + 4) = sVar3;
                    }
                  }
                  if (*(short *)(lVar34 + 6) < sVar4) {
                    *(short *)(lVar34 + 6) = sVar4;
                    uVar11 = (std::uint64_t)*(int *)(lVar34 + 0x28);
                    if (uVar11 <= uVar26 && uVar26 - uVar11 != 0) goto LAB_0010e878;
  LAB_0010e844:
                    lVar34 = 0;
                    if (sVar3 < 0xc) goto LAB_0010e854;
                  }
                  else {
                    uVar11 = (std::uint64_t)*(int *)(lVar34 + 0x28);
                    if (uVar26 < uVar11 || uVar26 - uVar11 == 0) goto LAB_0010e844;
  LAB_0010e878:
                    lVar34 = 0;
                    if (*(char *)(lVar30 + uVar11 * 0xc + 8) != '\0') {
                      lVar34 = lVar17 + uVar11 * 0x74;
                    }
                    if (sVar3 < *(short *)(lVar34 + 4)) {
  LAB_0010e854:
                      *(short *)(lVar34 + 4) = sVar3;
                    }
                  }
                  if (*(short *)(lVar34 + 6) < sVar4) {
                    *(short *)(lVar34 + 6) = sVar4;
                  }
                }
                local_a4 = *(int *)((long)local_c0 + lVar24 * 0xc + 4);
              } while (local_a4 != -1);
            }
            bVar6 = false;
          }
          if (local_98 != (void *)0x0) {
            pvStack_90 = local_98;
            operator_delete(local_98);
          }
          if (local_c0 != (long *)0x0) {
            local_b8 = local_c0;
            operator_delete(local_c0);
          }
          if (!bVar6) {
            uVar33 = 0;
            goto joined_r0x0010e454;
          }
          errorpath(param_1,0x1aa0,0xc0,0xc3);
          goto LAB_0010e44c;
        }
      }
      errorpath(param_1,0x1aa0,0xc0,0xc2);
    }
  LAB_0010e44c:
    uVar33 = 0xffffffff;
  joined_r0x0010e454:
    if (local_d8 != (std::uint8_t *)0x0) {
      local_d0 = local_d8;
      operator_delete(local_d8);
    }
    return uVar33;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_arabic_orient() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237223-237487 @ 0010ea24
  // original_name: drs_sg_arabic_orient
  #if 0
  int drs_sg_arabic_orient
                (DrsError *param_1,stt_param *param_2,int param_3,stt_image *param_4,DrsListT *param_5
                ,DrsListT *param_6)

  {
    std::uint32_t uVar1;
    std::uint16_t uVar2;
    void *pvVar3;
    bool bVar4;
    int iVar5;
    std::uint8_t *puVar6;
    std::uint8_t *puVar7;
    long lVar8;
    std::uint64_t uVar9;
    int iVar10;
    int iVar11;
    std::uint64_t uVar12;
    stt_zone *psVar13;
    int iVar14;
    int iVar15;
    int local_d8;
    int local_d4;
    int local_d0;
    int local_cc;
    int local_c8;
    int local_c4;
    int local_c0;
    int local_bc;
    void *local_b8;
    void *local_b0;
    std::uint64_t local_a8;
    void *local_a0;
    void *local_98;
    std::uint64_t local_90;
    int local_88;
    int local_84;
    std::uint8_t *local_80;
    std::uint8_t *local_78;
    std::uint64_t local_70;
    
    if (*(int *)(param_5 + 0x18) == 0) {
      return param_3;
    }
    if ((param_3 != 1) ||
       (iVar5 = drs_zn_zones_rotate_090
                          (param_1,param_5,param_6,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x22),
                           (std::uint32_t)*(std::uint16_t *)(param_4 + 0x20)), -1 < iVar5)) {
      iVar5 = *(int *)(param_5 + 0x1c);
      if (iVar5 == -1) {
        iVar14 = 0;
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        iVar14 = 0;
        iVar11 = 0;
        iVar15 = 0;
        lVar8 = *(long *)param_5;
        do {
          uVar12 = (std::uint64_t)iVar5;
          uVar9 = (*(long *)(param_5 + 8) - lVar8 >> 2) * -0x5555555555555555;
          if ((uVar9 < uVar12 || uVar9 - uVar12 == 0) || (*(char *)(lVar8 + uVar12 * 0xc + 8) == '\0')
             ) {
            psVar13 = (stt_zone *)0x0;
          }
          else {
            psVar13 = (stt_zone *)(*(long *)(param_5 + 0x40) + uVar12 * 0x7c);
          }
          stt_zone::sort_sides(psVar13,param_6);
          uVar2 = *(std::uint16_t *)(psVar13 + 0x32);
          if ((uVar2 | 2) == 2) {
            iVar5 = drs_gr_area_black(param_1,*(std::uint8_t **)(param_4 + 0x18),
                                      (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24),psVar13,param_6,&local_c0,
                                      &local_c4,&local_c8);
            if (iVar5 < 0) {
              iVar5 = 0x247;
              goto LAB_0010efc4;
            }
            if (local_c8 == 0) {
              iVar5 = (int)*(short *)(*(long *)(param_2 + 8) + 8) *
                      (int)*(short *)(*(long *)(param_2 + 8) + 8);
              if (local_c0 < iVar5) {
                local_c0 = iVar5;
              }
              bVar4 = SBORROW4(local_c0 * 3,local_c4 * 4);
              iVar5 = local_c0 * 3 + local_c4 * -4;
            }
            else {
              bVar4 = SBORROW4(local_c0,local_c4 * 2);
              iVar5 = local_c0 + local_c4 * -2;
            }
            *(std::uint16_t *)(psVar13 + 0x36) = (std::uint16_t)(iVar5 < 0 != bVar4);
            uVar2 = *(std::uint16_t *)(psVar13 + 0x32);
          }
          if ((uVar2 | 2) == 2) {
            uVar9 = (*(long *)(param_5 + 8) - *(long *)param_5 >> 2) * -0x5555555555555555;
            if ((uVar9 < uVar12 || uVar9 - uVar12 == 0) ||
               (*(char *)(*(long *)param_5 + uVar12 * 0xc + 8) == '\0')) {
              psVar13 = (stt_zone *)0x0;
            }
            else {
              psVar13 = (stt_zone *)(*(long *)(param_5 + 0x40) + uVar12 * 0x7c);
            }
            local_80 = (std::uint8_t *)0x0;
            local_78 = (std::uint8_t *)0x0;
            local_70 = 0;
            iVar5 = drs_zn_extract_zone(param_1,(int)*(short *)(psVar13 + 0x36),psVar13,param_6,
                                        *(std::uint8_t **)(param_4 + 0x18),(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                                        (std::uint32_t)*(std::uint16_t *)(param_4 + 0x24),(vector *)&local_80,
                                        &local_84,&local_88);
            puVar7 = local_80;
            if (iVar5 < 0) {
              errorpath(param_1,0x1aa0,0xc0,0x306);
              bVar4 = true;
            }
            else {
              local_a0 = (void *)0x0;
              local_98 = (void *)0x0;
              local_90 = 0;
              puVar6 = local_80;
              if (param_3 == 1) {
                uVar1 = local_84 + 0x3e;
                if (-1 < (int)(local_84 + 0x1fU)) {
                  uVar1 = local_84 + 0x1fU;
                }
                iVar5 = local_88 * (uVar1 >> 5) * 0x40;
                puVar6 = (std::uint8_t *)drs_resize_vec_uchar((vector *)&local_a0,iVar5);
                if (puVar6 != (std::uint8_t *)0x0) {
                  rotate_270(puVar7,local_88 << 3,local_84,local_88,puVar6,iVar5,(int *)&local_b8);
                  puVar7 = local_80;
                  local_84 = local_88 << 3;
                  local_88 = (int)local_b8;
                  local_80 = (std::uint8_t *)0x0;
                  local_78 = (std::uint8_t *)0x0;
                  local_70 = 0;
                  if (puVar7 != (std::uint8_t *)0x0) {
                    operator_delete(puVar7);
                  }
                  goto LAB_0010ecf0;
                }
                bVar4 = true;
              }
              else {
  LAB_0010ecf0:
                iVar5 = drs_sg_arabic_zone_score
                                  (param_1,param_2,puVar6,local_84,local_88,&local_cc,&local_d4);
                if (iVar5 < 0) {
                  errorpath(param_1,0x1aa0,0xc0,0xc2);
                  bVar4 = true;
                }
                else {
                  local_b8 = (void *)0x0;
                  local_b0 = (void *)0x0;
                  local_a8 = 0;
                  iVar5 = local_88 * local_84;
                  puVar7 = (std::uint8_t *)drs_resize_vec_uchar((vector *)&local_b8,iVar5);
                  if (puVar7 == (std::uint8_t *)0x0) {
  LAB_0010ee18:
                    bVar4 = true;
                  }
                  else {
                    rotate_180(puVar6,local_88 << 3,local_84,local_88,puVar7,iVar5,&local_bc);
                    puVar6 = local_80;
                    local_88 = local_bc;
                    local_80 = (std::uint8_t *)0x0;
                    local_78 = (std::uint8_t *)0x0;
                    local_70 = 0;
                    if (puVar6 != (std::uint8_t *)0x0) {
                      operator_delete(puVar6);
                    }
                    pvVar3 = local_a0;
                    local_98 = (void *)0x0;
                    local_90 = 0;
                    local_a0 = (void *)0x0;
                    if (pvVar3 != (void *)0x0) {
                      operator_delete(pvVar3);
                    }
                    iVar5 = drs_sg_arabic_zone_score
                                      (param_1,param_2,puVar7,local_84,local_88,&local_d0,&local_d8);
                    if (iVar5 < 0) {
                      errorpath(param_1,0x1aa0,0xc0,0xc2);
                      goto LAB_0010ee18;
                    }
                    if (local_cc == 0) {
                      if (local_d0 == 0) goto LAB_0010ee48;
                      bVar4 = false;
                      local_d4 = local_d0 * 100;
                    }
                    else if (local_d0 == 0) {
                      bVar4 = false;
                      local_d8 = local_cc * 100;
                    }
                    else {
  LAB_0010ee48:
                      bVar4 = false;
                    }
                  }
                  if (local_b8 != (void *)0x0) {
                    local_b0 = local_b8;
                    operator_delete(local_b8);
                  }
                }
              }
              if (local_a0 != (void *)0x0) {
                local_98 = local_a0;
                operator_delete(local_a0);
              }
            }
            if (local_80 != (std::uint8_t *)0x0) {
              local_78 = local_80;
              operator_delete(local_80);
            }
            if (bVar4) {
              iVar5 = 0xc1;
              goto LAB_0010efc4;
            }
            iVar14 = local_d4 + iVar14;
            iVar10 = local_d8 + iVar10;
            iVar15 = local_cc + iVar15;
            iVar11 = local_d0 + iVar11;
            if ((((0x200 < iVar15) || (0x200 < iVar11)) &&
                ((iVar10 < iVar14 * 2 || (iVar14 < iVar10 * 2)))) ||
               ((0x400 < iVar15 || (0x400 < iVar11)))) break;
          }
          lVar8 = *(long *)param_5;
          iVar5 = *(int *)(lVar8 + uVar12 * 0xc + 4);
        } while (iVar5 != -1);
      }
      iVar5 = param_3 + 2;
      if (iVar14 * 2 <= iVar10 * 3) {
        iVar5 = param_3;
      }
      if (iVar5 == 3) {
        iVar5 = drs_zn_zones_rotate_090
                          (param_1,param_5,param_6,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                           (std::uint32_t)*(std::uint16_t *)(param_4 + 0x22));
        if (-1 < iVar5) {
          return 3;
        }
      }
      else if (iVar5 == 2) {
        iVar5 = drs_zn_zones_rotate_180
                          (param_1,param_5,param_6,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                           (std::uint32_t)*(std::uint16_t *)(param_4 + 0x22));
        if (-1 < iVar5) {
          return 2;
        }
      }
      else {
        if (iVar5 != 1) {
          return iVar5;
        }
        iVar5 = drs_zn_zones_rotate_270
                          (param_1,param_5,param_6,(std::uint32_t)*(std::uint16_t *)(param_4 + 0x20),
                           (std::uint32_t)*(std::uint16_t *)(param_4 + 0x22));
        if (-1 < iVar5) {
          return 1;
        }
      }
    }
    iVar5 = 0x175;
  LAB_0010efc4:
    errorpath(param_1,0x1aa0,0xc0,iVar5);
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_arabic_zone_score() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237496-237522 @ 0010f098
  // original_name: drs_sg_arabic_zone_score
  #if 0
  std::uint64_t
  drs_sg_arabic_zone_score
            (DrsError *param_1,stt_param *param_2,std::uint8_t *param_3,int param_4,int param_5,int *param_6,
            int *param_7)

  {
    int iVar1;
    hqocr_ocr_result *phVar2;
    hqocr_engine *phVar3;
    
    phVar3 = *(hqocr_engine **)(*(long *)param_2 + 0x88);
    phVar2 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    iVar1 = drs_arabicocr_do(phVar3,param_3,param_4,param_5,0,param_5 << 3,phVar2);
    if (iVar1 < 0) {
      iVar1 = 0xca;
    }
    else {
      iVar1 = drs_arabicocr_score(param_1,phVar2,param_6,param_7);
      _hqocr_delete_ocr_result(phVar2);
      if (-1 < iVar1) {
        return 0;
      }
      iVar1 = 0xcb;
    }
    errorpath(param_1,0x1aa0,0xc0,iVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_arab_add_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237532-237623 @ 0010f160
  // original_name: drs_sg_arab_add_line
  #if 0
  std::uint64_t drs_sg_arab_add_line
                  (DrsError *param_1,DrsListT *param_2,DrsListT *param_3,int param_4,int param_5,
                  int param_6,int param_7,int param_8,int param_9,int param_10)

  {
    long lVar1;
    long lVar2;
    int iVar3;
    int iVar4;
    char *pcVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint16_t *puVar9;
    int iVar10;
    long lVar11;
    
    uVar6 = (std::uint64_t)param_4;
    uVar7 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if ((uVar7 < uVar6 || uVar7 - uVar6 == 0) ||
       (*(char *)(*(long *)param_3 + uVar6 * 0xc + 8) == '\0')) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(long *)(param_3 + 0x40) + uVar6 * 0x7c;
    }
    *(std::uint8_t *)(lVar11 + 0x3d) = 2;
    uVar6 = 0xffffffff;
    if ((param_5 < param_6) && (param_7 < param_8)) {
      if ((param_5 < *(short *)(lVar11 + 8)) ||
         (((*(short *)(lVar11 + 10) < param_6 || (param_7 < *(short *)(lVar11 + 0xc))) ||
          (*(short *)(lVar11 + 0xe) < param_8)))) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = DrsListT<line>::insert((DrsListT<line> *)param_2,-2);
        iVar4 = (int)uVar6;
        if (iVar4 < 0) {
          pcVar5 = operator_new(0x20);
          builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar5);
          operator_delete(pcVar5);
          uVar6 = 0xffffffff;
        }
        else {
          uVar8 = uVar6 & 0xffffffff;
          lVar2 = *(long *)param_2;
          uVar7 = (*(long *)(param_2 + 8) - lVar2 >> 2) * -0x5555555555555555;
          if ((uVar7 < uVar8 || uVar7 - uVar8 == 0) || (*(char *)(lVar2 + uVar8 * 0xc + 8) == '\0')) {
            puVar9 = (std::uint16_t *)0x0;
          }
          else {
            puVar9 = (std::uint16_t *)(*(long *)(param_2 + 0x40) + uVar8 * 0x74);
          }
          *(int *)(puVar9 + 0x2c) = param_4;
          *(std::uint64_t *)(puVar9 + 0x2e) = 0xffffffffffffffff;
          *(std::uint64_t *)(puVar9 + 0x32) = 0xffffffffffffffff;
          *(std::uint64_t *)(puVar9 + 0x36) = 0xffffffff;
          if (*(int *)(lVar11 + 0x60) == -1) {
            *(int *)(lVar11 + 0x60) = iVar4;
          }
          else {
            iVar3 = *(int *)(lVar11 + 0x60);
            do {
              while (iVar10 = iVar3, uVar8 = (std::uint64_t)iVar10, uVar7 < uVar8 || uVar7 - uVar8 == 0) {
                iVar3._0_1_ = 'x';
                iVar3._1_1_ = 't';
                iVar3._2_1_ = '\0';
                iVar3._3_1_ = '\0';
              }
              lVar1 = 0;
              if (*(char *)(lVar2 + uVar8 * 0xc + 8) != '\0') {
                lVar1 = *(long *)(param_2 + 0x40) + uVar8 * 0x74;
              }
              iVar3 = *(int *)(lVar1 + 0x6c);
            } while (*(int *)(lVar1 + 0x6c) != -1);
            *(int *)(lVar1 + 0x6c) = iVar4;
            *(int *)(puVar9 + 0x34) = iVar10;
          }
          *(int *)(lVar11 + 100) = *(int *)(lVar11 + 100) + 1;
          *puVar9 = (short)param_5;
          puVar9[1] = (short)param_6;
          puVar9[2] = (short)param_7;
          puVar9[3] = (short)param_8;
          puVar9[9] = 1;
          puVar9[0xc] = (short)param_9;
          *(std::uint8_t *)(puVar9 + 0x18) = *(std::uint8_t *)(lVar11 + 0x36);
        }
      }
    }
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_arab_add_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237633-237744 @ 0010f3c4
  // original_name: drs_sg_arab_add_word
  #if 0
  std::uint64_t drs_sg_arab_add_word
                  (DrsError *param_1,DrsListT *param_2,DrsListT *param_3,int param_4,int param_5,
                  int param_6,int param_7,int param_8,int param_9,int param_10)

  {
    long lVar1;
    int iVar2;
    char *pcVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    int *piVar8;
    long lVar9;
    int iVar10;
    short *psVar11;
    std::uint16_t in_stack_00000004;
    
    uVar4 = (std::uint64_t)param_4;
    uVar6 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
    if ((uVar6 < uVar4 || uVar6 - uVar4 == 0) ||
       (*(char *)(*(long *)param_3 + uVar4 * 0xc + 8) == '\0')) {
      psVar11 = (short *)0x0;
    }
    else {
      psVar11 = (short *)(*(long *)(param_3 + 0x40) + uVar4 * 0x74);
    }
    uVar4 = 0xffffffff;
    if ((param_5 < param_6) && (uVar4 = 0xffffffff, param_7 < param_8)) {
      if ((param_5 < *psVar11) ||
         (((psVar11[1] < param_6 || (param_7 < psVar11[2])) || (psVar11[3] < param_8)))) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = DrsListT<word>::insert((DrsListT<word> *)param_2,-2);
        iVar2 = (int)uVar4;
        if (iVar2 < 0) {
          pcVar3 = operator_new(0x20);
          builtin_strncpy(pcVar3,"Cannot allocate memory.",0x18);
          DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar3);
          operator_delete(pcVar3);
          uVar4 = 0xffffffff;
        }
        else {
          uVar6 = uVar4 & 0xffffffff;
          uVar7 = (*(long *)(param_2 + 8) - *(long *)param_2 >> 2) * -0x5555555555555555;
          if ((uVar7 < uVar6 || uVar7 - uVar6 == 0) ||
             (*(char *)(*(long *)param_2 + uVar6 * 0xc + 8) == '\0')) {
            puVar5 = (std::uint64_t *)0x0;
          }
          else {
            puVar5 = (std::uint64_t *)(*(long *)(param_2 + 0x40) + uVar6 * 0x48);
          }
          puVar5[4] = 0;
          puVar5[1] = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          *(int *)(puVar5 + 5) = param_4;
          *(std::uint32_t *)((long)puVar5 + 0x44) = 0;
          *(std::uint64_t *)((long)puVar5 + 0x2c) = 0xffffffffffffffff;
          *(std::uint64_t *)((long)puVar5 + 0x34) = 0xffffffffffffffff;
          *(std::uint64_t *)((long)puVar5 + 0x3c) = 0xffffffffffffffff;
          if (*(int *)(psVar11 + 0x30) == -1) {
            *(int *)(psVar11 + 0x30) = iVar2;
            *(int *)(psVar11 + 0x32) = iVar2;
            piVar8 = (int *)(psVar11 + 0x2e);
          }
          else {
            uVar7 = (std::uint64_t)*(int *)(psVar11 + 0x2e);
            lVar1 = *(long *)param_2;
            uVar6 = (*(long *)(param_2 + 8) - lVar1 >> 2) * -0x5555555555555555;
            if ((uVar6 < uVar7 || uVar6 - uVar7 == 0) || (*(char *)(lVar1 + uVar7 * 0xc + 8) == '\0'))
            {
              lVar9 = 0;
            }
            else {
              lVar9 = *(long *)(param_2 + 0x40) + uVar7 * 0x48;
            }
            if (*(int *)(lVar9 + 0x40) != -1) {
              iVar10 = *(int *)(lVar9 + 0x40);
              do {
                while (uVar7 = (std::uint64_t)iVar10, uVar6 < uVar7 || uVar6 - uVar7 == 0) {
                  lVar9 = 0;
                  iVar10 = (int)segment_command_00000020.vmsize;
                  if ((int)segment_command_00000020.vmsize == -1) goto LAB_0010f62c;
                }
                lVar9 = 0;
                if (*(char *)(lVar1 + uVar7 * 0xc + 8) != '\0') {
                  lVar9 = *(long *)(param_2 + 0x40) + uVar7 * 0x48;
                }
                iVar10 = *(int *)(lVar9 + 0x40);
              } while (iVar10 != -1);
            }
  LAB_0010f62c:
            *(int *)(lVar9 + 0x3c) = iVar2;
            *(int *)(lVar9 + 0x40) = iVar2;
            piVar8 = (int *)(lVar9 + 0x38);
          }
          *piVar8 = iVar2;
          *(int *)(psVar11 + 0x38) = *(int *)(psVar11 + 0x38) + 1;
          *(short *)puVar5 = (short)param_5;
          *(short *)((long)puVar5 + 2) = (short)param_6;
          *(short *)((long)puVar5 + 4) = (short)param_7;
          *(short *)((long)puVar5 + 6) = (short)param_8;
          *(short *)((long)puVar5 + 0x24) = (short)param_9;
          *(std::uint16_t *)((long)puVar5 + 0x26) = in_stack_00000004;
        }
      }
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_sg_arab_add_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237754-237938 @ 0010f684
  // original_name: drs_sg_arab_add_blob
  #if 0
  std::uint64_t drs_sg_arab_add_blob
                  (std::uint64_t *param_1,std::uint64_t *param_2,DrsListT<sblob> *param_3,long *param_4,
                  int param_5,int param_6,int param_7,int param_8,int param_9,short *param_10,
                  std::uint64_t param_11,int param_12,std::uint64_t param_13)

  {
    long lVar1;
    short sVar2;
    std::uint8_t uVar3;
    int iVar4;
    char *pcVar5;
    int iVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    short *psVar10;
    short *psVar11;
    std::uint64_t *puVar12;
    
    uVar7 = (std::uint64_t)param_5;
    uVar8 = (param_4[1] - *param_4 >> 2) * -0x5555555555555555;
    if ((uVar8 < uVar7 || uVar8 - uVar7 == 0) || (*(char *)(*param_4 + uVar7 * 0xc + 8) == '\0')) {
      psVar11 = (short *)0x0;
    }
    else {
      psVar11 = (short *)(param_4[8] + uVar7 * 0x48);
    }
    uVar7 = 0xffffffff;
    if ((param_6 < param_7) && (uVar7 = 0xffffffff, param_8 < param_9)) {
      if ((param_6 < *psVar11) ||
         (((psVar11[1] < param_7 || (param_8 < psVar11[2])) || (psVar11[3] < param_9)))) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = DrsListT<sblob>::insert(param_3,-2);
        iVar4 = (int)uVar7;
        if (iVar4 < 0) {
          pcVar5 = operator_new(0x20);
          builtin_strncpy(pcVar5,"Cannot allocate memory.",0x18);
          DrsLogger::logging((DrsLogger *)*param_1,0x1aa0,0xc0,0x22,1,pcVar5);
          operator_delete(pcVar5);
          uVar7 = 0xffffffff;
        }
        else {
          uVar8 = uVar7 & 0xffffffff;
          uVar9 = (*(long *)(param_3 + 8) - *(long *)param_3 >> 2) * -0x5555555555555555;
          if ((uVar9 < uVar8 || uVar9 - uVar8 == 0) ||
             (*(char *)(*(long *)param_3 + uVar8 * 0xc + 8) == '\0')) {
            puVar12 = (std::uint64_t *)0x0;
          }
          else {
            puVar12 = (std::uint64_t *)(*(long *)(param_3 + 0x40) + uVar8 * 0x15c);
          }
          puVar12[0x27] = 0;
          puVar12[0x26] = 0;
          puVar12[0x29] = 0;
          puVar12[0x28] = 0;
          puVar12[0x23] = 0;
          puVar12[0x22] = 0;
          puVar12[0x25] = 0;
          puVar12[0x24] = 0;
          puVar12[0x1f] = 0;
          puVar12[0x1e] = 0;
          puVar12[0x21] = 0;
          puVar12[0x20] = 0;
          puVar12[0x1b] = 0;
          puVar12[0x1a] = 0;
          puVar12[0x1d] = 0;
          puVar12[0x1c] = 0;
          puVar12[0x17] = 0;
          puVar12[0x16] = 0;
          puVar12[0x19] = 0;
          puVar12[0x18] = 0;
          puVar12[0x13] = 0;
          puVar12[0x12] = 0;
          puVar12[0x15] = 0;
          puVar12[0x14] = 0;
          puVar12[0xf] = 0;
          puVar12[0xe] = 0;
          puVar12[0x11] = 0;
          puVar12[0x10] = 0;
          puVar12[0xb] = 0;
          puVar12[10] = 0;
          puVar12[0xd] = 0;
          puVar12[0xc] = 0;
          puVar12[7] = 0;
          puVar12[6] = 0;
          puVar12[9] = 0;
          puVar12[8] = 0;
          puVar12[3] = 0;
          puVar12[2] = 0;
          puVar12[5] = 0;
          puVar12[4] = 0;
          puVar12[1] = 0;
          *puVar12 = 0;
          *(std::uint64_t *)((long)puVar12 + 0x154) = 0;
          *(std::uint64_t *)((long)puVar12 + 0x14c) = 0;
          *(int *)(puVar12 + 4) = param_5;
          *(std::uint64_t *)((long)puVar12 + 0x24) = 0xffffffffffffffff;
          *(std::uint64_t *)((long)puVar12 + 0x2c) = 0xffffffffffffffff;
          *(std::uint32_t *)((long)puVar12 + 0x34) = 0xffffffff;
          if (*(int *)(psVar11 + 0x18) == -1) {
            *(int *)(psVar11 + 0x18) = iVar4;
            *(int *)(psVar11 + 0x1a) = iVar4;
            psVar10 = psVar11;
          }
          else {
            uVar9 = (std::uint64_t)*(int *)(psVar11 + 0x16);
            lVar1 = *(long *)param_3;
            uVar8 = (*(long *)(param_3 + 8) - lVar1 >> 2) * -0x5555555555555555;
            if ((uVar8 < uVar9 || uVar8 - uVar9 == 0) || (*(char *)(lVar1 + uVar9 * 0xc + 8) == '\0'))
            {
              psVar10 = (short *)0x0;
            }
            else {
              psVar10 = (short *)(*(long *)(param_3 + 0x40) + uVar9 * 0x15c);
            }
            if (*(int *)(psVar10 + 0x1a) != -1) {
              iVar6 = *(int *)(psVar10 + 0x1a);
              do {
                while (uVar9 = (std::uint64_t)iVar6, uVar8 < uVar9 || uVar8 - uVar9 == 0) {
                  psVar10 = (short *)0x0;
                  iVar6 = segment_command_00000020.segname._12_4_;
                  if (segment_command_00000020.segname._12_4_ == -1) goto LAB_0010f938;
                }
                psVar10 = (short *)0x0;
                if (*(char *)(lVar1 + uVar9 * 0xc + 8) != '\0') {
                  psVar10 = (short *)(*(long *)(param_3 + 0x40) + uVar9 * 0x15c);
                }
                iVar6 = *(int *)(psVar10 + 0x1a);
              } while (iVar6 != -1);
            }
  LAB_0010f938:
            *(int *)(psVar10 + 0x18) = iVar4;
            *(int *)(psVar10 + 0x1a) = iVar4;
          }
          *(int *)(psVar10 + 0x16) = iVar4;
          *(int *)(psVar11 + 0x22) = *(int *)(psVar11 + 0x22) + 1;
          *(short *)puVar12 = (short)param_6;
          *(short *)((long)puVar12 + 2) = (short)param_7;
          *(short *)((long)puVar12 + 4) = (short)param_8;
          *(short *)((long)puVar12 + 6) = (short)param_9;
          if (0xfe < (int)param_11) {
            param_11._0_4_ = 0xff;
          }
          *(std::uint16_t *)((long)puVar12 + 0x7a) =
               (std::uint16_t)(int)param_11 & ((std::uint16_t)((int)param_11 >> 0x1f) ^ 0xffff);
          *(std::uint16_t *)((long)puVar12 + 0xba) = 0;
          *(std::uint16_t *)((long)puVar12 + 0x9a) = 0;
          *(std::uint16_t *)((long)puVar12 + 0x13a) = param_11._4_2_;
          *(std::uint16_t *)((long)puVar12 + 0x13c) = 100;
          *(std::uint8_t *)((long)puVar12 + 0x14c) = param_13._4_1_;
          if (param_12 != 0) {
            *(std::uint16_t *)(puVar12 + 3) = 8;
          }
          *(int *)(puVar12 + 0x28) = (int)param_13;
          *(int *)((long)puVar12 + 0x144) = 1 - (int)param_13;
          *(std::uint32_t *)(puVar12 + 2) = 0xffffffff;
          *(std::uint16_t *)((long)puVar12 + 0x14) = 0xffff;
          uVar3 = common::AllFontMetrics::fontIndex
                            ((AllFontMetrics *)*param_2,
                             (wstring *)&common::FontMetrics::TimesNewRoman_FontName);
          *(std::uint8_t *)(puVar12 + 0x2b) = uVar3;
          if (param_10 == (short *)0x0) {
            *(std::uint8_t *)(puVar12 + 0xf) = 1;
          }
          else {
            psVar11 = param_10 + -1;
            do {
              psVar11 = psVar11 + 1;
            } while (*psVar11 != 0);
            *(bool *)(puVar12 + 0xf) = (int)((std::uint64_t)((long)psVar11 - (long)param_10) >> 1) != 0;
            psVar11 = (short *)(puVar12 + 7);
            do {
              sVar2 = *param_10;
              *psVar11 = sVar2;
              psVar11 = psVar11 + 1;
              param_10 = param_10 + 1;
            } while (sVar2 != 0);
          }
        }
      }
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_arabic_set_text_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237947-237983 @ 0010fa30
  // original_name: drs_sg_arabic_set_text_type
  #if 0
  std::uint64_t drs_sg_arabic_set_text_type(DrsListT *param_1)

  {
    long lVar1;
    short sVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    long lVar7;
    std::uint64_t uVar6;
    
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 != -1) {
      lVar1 = *(long *)param_1;
      uVar3 = (*(long *)(param_1 + 8) - lVar1 >> 2) * -0x5555555555555555;
      lVar4 = *(long *)(param_1 + 0x40);
      do {
        uVar6 = (std::uint64_t)iVar5;
        if (uVar3 < uVar6 || uVar3 - uVar6 == 0) {
          lVar7 = 0;
          sVar2 = segment_command_00000020.segname._10_2_;
        }
        else {
          lVar7 = 0;
          if (*(char *)(lVar1 + uVar6 * 0xc + 8) != '\0') {
            lVar7 = lVar4 + uVar6 * 0x7c;
          }
          sVar2 = *(short *)(lVar7 + 0x32);
        }
        if (sVar2 == 6) {
          *(std::uint16_t *)(lVar7 + 0x32) = 0;
        }
        iVar5 = *(int *)(lVar1 + uVar6 * 0xc + 4);
      } while (iVar5 != -1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_arabicocr_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:237993-238410 @ 0010fac4
  // original_name: drs_sg_arabicocr_line
  #if 0
  std::uint64_t
  drs_sg_arabicocr_line
            (DrsError *param_1,stt_param *param_2,int param_3,DrsListT *param_4,std::uint8_t *param_5,
            int param_6,int param_7,int param_8,int param_9,progress_monitor *param_10)

  {
    int *piVar1;
    short *psVar2;
    std::uint16_t uVar3;
    short sVar4;
    std::uint32_t uVar5;
    int iVar6;
    hqocr_ocr_result *phVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    char *pcVar11;
    std::uint16_t *puVar12;
    long lVar13;
    std::uint16_t uVar14;
    std::uint64_t uVar15;
    short *psVar16;
    std::uint32_t uVar17;
    short *psVar18;
    std::uint32_t uVar19;
    std::uint64_t uVar20;
    std::uint32_t uVar21;
    hqocr_engine *phVar22;
    std::uint64_t uVar23;
    int in_stack_fffffffffffffee0;
    std::uint32_t in_stack_fffffffffffffee8;
    std::uint32_t in_stack_fffffffffffffeec;
    int iVar24;
    std::uint32_t local_dc;
    double local_d8;
    int local_d0;
    int iStack_cc;
    int local_c8;
    int local_c4;
    int local_c0 [16];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_d0 = 0;
    iStack_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_d8 = 0.0;
    phVar22 = *(hqocr_engine **)(*(long *)param_2 + 0x88);
    phVar7 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    uVar20 = **(std::uint64_t **)param_2;
    uVar8 = drs_rnnocr_read(phVar22,phVar7,param_5,param_7 << 5,param_6,param_7 << 2,1,300,300,
                            param_9 + param_8,param_6,(int)param_10,in_stack_fffffffffffffee0,
                            (progress_monitor *)
                            CONCAT44(in_stack_fffffffffffffeec,in_stack_fffffffffffffee8));
    if ((int)uVar8 < 0) {
      errorpath(param_1,0x1aa0,0xc0,0x401);
      _hqocr_delete_ocr_result(phVar7);
    }
    else {
      _drs_get_page_language(uVar20,&local_dc);
      uVar8 = _hqocr_get_first_page(phVar7);
      if ((((int)uVar8 != -1) && (uVar8 = _hqocr_get_first_text_zone(phVar7,uVar8), (int)uVar8 != -1))
         && (uVar8 = _hqocr_get_first_line(phVar7,uVar8), (int)uVar8 != -1)) {
        iVar24 = 1 - param_3;
        uVar5 = 0xffffffff;
        do {
          uVar9 = _hqocr_get_first_word(phVar7,uVar8);
          iVar6 = (int)uVar9;
          while (iVar6 != -1) {
            uVar20 = _hqocr_get_first_blob(phVar7,uVar9);
            if ((int)uVar20 != -1) {
              uVar17 = (std::uint32_t)uVar9;
              uVar21 = uVar5;
              do {
                uVar5 = DrsListT<sblob>::insert((DrsListT<sblob> *)param_4,-2);
                if ((int)uVar5 < 0) {
                  _hqocr_delete_ocr_result(phVar7);
                  pcVar11 = operator_new(0x20);
                  builtin_strncpy(pcVar11,"Cannot allocate memory.",0x18);
                  DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar11);
                  operator_delete(pcVar11);
                  uVar8 = 0xffffffff;
                  goto LAB_001100cc;
                }
                uVar9 = (std::uint64_t)uVar5;
                uVar15 = (*(long *)(param_4 + 8) - *(long *)param_4 >> 2) * -0x5555555555555555;
                if ((uVar15 < uVar9 || uVar15 - uVar9 == 0) ||
                   (*(char *)(*(long *)param_4 + uVar9 * 0xc + 8) == '\0')) {
                  psVar18 = (short *)0x0;
                }
                else {
                  psVar18 = (short *)(*(long *)(param_4 + 0x40) + uVar9 * 0x15c);
                }
                uVar19 = 0;
                psVar18[0x9c] = 0;
                psVar18[0x9d] = 0;
                psVar18[0x9e] = 0;
                psVar18[0x9f] = 0;
                psVar18[0x98] = 0;
                psVar18[0x99] = 0;
                psVar18[0x9a] = 0;
                psVar18[0x9b] = 0;
                psVar18[0xa4] = 0;
                psVar18[0xa5] = 0;
                psVar18[0xa6] = 0;
                psVar18[0xa7] = 0;
                psVar18[0xa0] = 0;
                psVar18[0xa1] = 0;
                psVar18[0xa2] = 0;
                psVar18[0xa3] = 0;
                psVar18[0x8c] = 0;
                psVar18[0x8d] = 0;
                psVar18[0x8e] = 0;
                psVar18[0x8f] = 0;
                psVar18[0x88] = 0;
                psVar18[0x89] = 0;
                psVar18[0x8a] = 0;
                psVar18[0x8b] = 0;
                psVar18[0x94] = 0;
                psVar18[0x95] = 0;
                psVar18[0x96] = 0;
                psVar18[0x97] = 0;
                psVar18[0x90] = 0;
                psVar18[0x91] = 0;
                psVar18[0x92] = 0;
                psVar18[0x93] = 0;
                psVar18[0x7c] = 0;
                psVar18[0x7d] = 0;
                psVar18[0x7e] = 0;
                psVar18[0x7f] = 0;
                psVar18[0x78] = 0;
                psVar18[0x79] = 0;
                psVar18[0x7a] = 0;
                psVar18[0x7b] = 0;
                psVar18[0x84] = 0;
                psVar18[0x85] = 0;
                psVar18[0x86] = 0;
                psVar18[0x87] = 0;
                psVar18[0x80] = 0;
                psVar18[0x81] = 0;
                psVar18[0x82] = 0;
                psVar18[0x83] = 0;
                psVar18[0x6c] = 0;
                psVar18[0x6d] = 0;
                psVar18[0x6e] = 0;
                psVar18[0x6f] = 0;
                psVar18[0x68] = 0;
                psVar18[0x69] = 0;
                psVar18[0x6a] = 0;
                psVar18[0x6b] = 0;
                psVar18[0x74] = 0;
                psVar18[0x75] = 0;
                psVar18[0x76] = 0;
                psVar18[0x77] = 0;
                psVar18[0x70] = 0;
                psVar18[0x71] = 0;
                psVar18[0x72] = 0;
                psVar18[0x73] = 0;
                psVar18[0x5c] = 0;
                psVar18[0x5d] = 0;
                psVar18[0x5e] = 0;
                psVar18[0x5f] = 0;
                psVar18[0x58] = 0;
                psVar18[0x59] = 0;
                psVar18[0x5a] = 0;
                psVar18[0x5b] = 0;
                psVar18[100] = 0;
                psVar18[0x65] = 0;
                psVar18[0x66] = 0;
                psVar18[0x67] = 0;
                psVar18[0x60] = 0;
                psVar18[0x61] = 0;
                psVar18[0x62] = 0;
                psVar18[99] = 0;
                psVar18[0x4c] = 0;
                psVar18[0x4d] = 0;
                psVar18[0x4e] = 0;
                psVar18[0x4f] = 0;
                psVar18[0x48] = 0;
                psVar18[0x49] = 0;
                psVar18[0x4a] = 0;
                psVar18[0x4b] = 0;
                psVar18[0x54] = 0;
                psVar18[0x55] = 0;
                psVar18[0x56] = 0;
                psVar18[0x57] = 0;
                psVar18[0x50] = 0;
                psVar18[0x51] = 0;
                psVar18[0x52] = 0;
                psVar18[0x53] = 0;
                psVar18[0x3c] = 0;
                psVar18[0x3d] = 0;
                psVar18[0x3e] = 0;
                psVar18[0x3f] = 0;
                psVar18[0x38] = 0;
                psVar18[0x39] = 0;
                psVar18[0x3a] = 0;
                psVar18[0x3b] = 0;
                psVar18[0x44] = 0;
                psVar18[0x45] = 0;
                psVar18[0x46] = 0;
                psVar18[0x47] = 0;
                psVar18[0x40] = 0;
                psVar18[0x41] = 0;
                psVar18[0x42] = 0;
                psVar18[0x43] = 0;
                psVar18[0x2c] = 0;
                psVar18[0x2d] = 0;
                psVar18[0x2e] = 0;
                psVar18[0x2f] = 0;
                psVar18[0x28] = 0;
                psVar18[0x29] = 0;
                psVar18[0x2a] = 0;
                psVar18[0x2b] = 0;
                psVar18[0x34] = 0;
                psVar18[0x35] = 0;
                psVar18[0x36] = 0;
                psVar18[0x37] = 0;
                psVar18[0x30] = 0;
                psVar18[0x31] = 0;
                psVar18[0x32] = 0;
                psVar18[0x33] = 0;
                psVar18[0x1c] = 0;
                psVar18[0x1d] = 0;
                psVar18[0x1e] = 0;
                psVar18[0x1f] = 0;
                psVar18[0x18] = 0;
                psVar18[0x19] = 0;
                psVar18[0x1a] = 0;
                psVar18[0x1b] = 0;
                psVar18[0x24] = 0;
                psVar18[0x25] = 0;
                psVar18[0x26] = 0;
                psVar18[0x27] = 0;
                psVar18[0x20] = 0;
                psVar18[0x21] = 0;
                psVar18[0x22] = 0;
                psVar18[0x23] = 0;
                psVar18[0xc] = 0;
                psVar18[0xd] = 0;
                psVar18[0xe] = 0;
                psVar18[0xf] = 0;
                psVar18[8] = 0;
                psVar18[9] = 0;
                psVar18[10] = 0;
                psVar18[0xb] = 0;
                psVar18[0x14] = 0;
                psVar18[0x15] = 0;
                psVar18[0x16] = 0;
                psVar18[0x17] = 0;
                psVar18[0x10] = 0;
                psVar18[0x11] = 0;
                psVar18[0x12] = 0;
                psVar18[0x13] = 0;
                psVar18[4] = 0;
                psVar18[5] = 0;
                psVar18[6] = 0;
                psVar18[7] = 0;
                psVar18[0] = 0;
                psVar18[1] = 0;
                psVar18[2] = 0;
                psVar18[3] = 0;
                psVar18[0xaa] = 0;
                psVar18[0xab] = 0;
                psVar18[0xac] = 0;
                psVar18[0xad] = 0;
                psVar18[0xa6] = 0;
                psVar18[0xa7] = 0;
                psVar18[0xa8] = 0;
                psVar18[0xa9] = 0;
                psVar18[0x9d] = -1;
                *(int *)(psVar18 + 0xa0) = param_3;
                *(int *)(psVar18 + 0xa2) = iVar24;
                psVar18[8] = -1;
                psVar18[9] = -1;
                psVar18[10] = -1;
                psVar2 = psVar18 + 0x1c;
                *(char *)((long)psVar18 + 0x14b) = (char)local_dc;
                psVar16 = psVar2;
                uVar9 = 0;
                uVar10 = uVar20;
                do {
                  _hqocr_get_blob_value(phVar7,uVar10,local_c0,0x10);
                  if ((uVar9 != 0) && (local_c0[0] == 0)) {
  LAB_0010fe58:
                    sVar4 = *psVar2;
                    uVar15 = uVar9;
                    goto joined_r0x0010fe64;
                  }
                  lVar13 = 1;
                  iVar6 = local_c0[0];
                  while (iVar6 != 0) {
                    piVar1 = local_c0 + lVar13;
                    lVar13 = lVar13 + 1;
                    iVar6 = *piVar1;
                  }
                  uVar19 = uVar19 + (int)lVar13;
                  if (0x1f < uVar19) goto LAB_0010fe58;
                  uVar23 = 0;
                  iVar6 = local_c0[0];
                  if (local_c0[0] == 0) {
                    uVar15 = 0;
                  }
                  else {
                    do {
                      psVar16[uVar23] = (short)iVar6;
                      iVar6 = local_c0[uVar23 + 1];
                      uVar23 = uVar23 + 1;
                    } while (iVar6 != 0);
                    uVar15 = uVar23 & 0xffffffff;
                  }
                  psVar16[uVar15] = 0;
                  _hqocr_get_blob_local_proba(phVar7,uVar10,&local_d8);
                  psVar18[uVar9 + 0x3d] = (short)(int)((1.0 - local_d8) * 255.0);
                  psVar18[uVar9 + 0x5d] = 0;
                  psVar18[uVar9 + 0x4d] = 0;
                  uVar10 = _hqocr_get_next_alternate_blob(phVar7,uVar10);
                  uVar15 = uVar9 + 1;
                } while ((uVar9 < 4) &&
                        (psVar16 = psVar16 + ((int)uVar23 + 1), uVar9 = uVar15, (int)uVar10 != -1));
                sVar4 = *psVar2;
  joined_r0x0010fe64:
                if (sVar4 == 0) {
                  psVar18[0x1c] = 0x1f;
                  *(std::uint8_t *)(psVar18 + 0x3c) = 0;
                }
                else {
                  *(char *)(psVar18 + 0x3c) = (char)uVar15;
                  if ((uVar15 & 0xfe) != 0) {
                    uVar14 = psVar18[0x3d];
                    puVar12 = (std::uint16_t *)(psVar18 + 0x3e);
                    lVar13 = (uVar15 & 0xffffffff) - 1;
                    do {
                      uVar3 = *puVar12;
                      if (*puVar12 < uVar14) {
                        *puVar12 = uVar14;
                        uVar3 = uVar14;
                      }
                      uVar14 = uVar3;
                      puVar12 = puVar12 + 1;
                      lVar13 = lVar13 + -1;
                    } while (lVar13 != 0);
                  }
                }
                drs_rnnocr_get_bbox_blob(phVar7,(int)uVar20,&local_c4,&local_c8,&iStack_cc,&local_d0);
                if (local_c8 < param_9 + param_8 && local_c8 == local_c4) {
                  local_c8 = local_c8 + 1;
                }
                if ((param_8 < local_c4) && (local_c8 == local_c4)) {
                  local_c4 = local_c4 + -1;
                }
                if ((local_d0 < param_6) && (local_d0 == iStack_cc)) {
                  local_d0 = local_d0 + 1;
                }
                if ((0 < iStack_cc) && (local_d0 == iStack_cc)) {
                  iStack_cc = iStack_cc + -1;
                }
                sVar4 = _hqocr_get_blob_point_size(phVar7,uVar20);
                psVar18[0x9d] = sVar4;
                psVar18[0x9e] = 100;
                *psVar18 = (short)local_c4;
                psVar18[1] = (short)local_c8;
                psVar18[2] = (short)iStack_cc;
                psVar18[3] = (short)local_d0;
                if (uVar21 == 0xffffffff) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = (short)local_c4 -
                           *(short *)(*(long *)(param_4 + 0x40) + (long)(int)uVar21 * 0x15c + 2);
                  uVar14 = uVar14 & ((short)uVar14 >> 0xf ^ 0xffffU);
                }
                psVar18[5] = uVar14;
                psVar18[6] = uVar14;
                psVar18[7] = uVar14;
                psVar18[0xb] = 0;
                psVar18[0xc] = 0;
                iVar6 = _hqocr_is_blob_italic(phVar7,uVar20);
                if (iVar6 == 1) {
                  psVar18[0xc] = psVar18[0xc] | 0x10;
                }
                *(std::uint8_t *)(psVar18 + 0xd) = 0;
                psVar18[0x12] = -1;
                psVar18[0x13] = -1;
                psVar18[0x14] = -1;
                psVar18[0x15] = -1;
                iVar6 = _hqocr_is_blob_underlined(phVar7,uVar20);
                if (iVar6 == 1) {
                  psVar18[0xc] = psVar18[0xc] | 2;
                }
                *(std::uint8_t *)(psVar18 + 0xa6) = 2;
                iVar6 = _hqocr_get_blob_text_direction(phVar7,uVar20);
                if (iVar6 == 2) {
                  *(std::uint8_t *)(psVar18 + 0xa6) = 0;
                }
                uVar20 = _hqocr_get_next_blob(phVar7,uVar20);
                uVar21 = uVar5;
              } while ((int)uVar20 != -1);
              *(std::uint8_t *)(psVar18 + 0xd) = 1;
              uVar9 = (std::uint64_t)uVar17;
            }
            uVar9 = _hqocr_get_next_word(phVar7,uVar9);
            iVar6 = (int)uVar9;
          }
          uVar8 = _hqocr_get_next_line(phVar7,(int)uVar8);
        } while ((int)uVar8 != -1);
      }
      _hqocr_delete_ocr_result(phVar7);
      uVar8 = 0;
    }
  LAB_001100cc:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_80) {
      return uVar8;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238420-238429 @ 00110128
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

[[maybe_unused]] void length_error_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238438-238449 @ 00110174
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

[[maybe_unused]] std::uint64_t drs_sgblocks() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238458-238624 @ 001101a0
  // original_name: drs_sgblocks
  #if 0
  std::uint64_t
  drs_sgblocks(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,DrsListT *param_5)

  {
    int iVar1;
    std::uint32_t uVar2;
    short sVar3;
    short sVar4;
    int iVar5;
    bool bVar6;
    std::uint32_t uVar7;
    char *pcVar8;
    long lVar9;
    std::uint64_t *puVar10;
    std::uint64_t uVar11;
    long lVar12;
    int iVar13;
    std::uint64_t uVar14;
    int iVar15;
    short *psVar17;
    int iVar18;
    short *psVar19;
    std::uint32_t uVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar16;
    
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == -1) {
      return 0;
    }
    uVar20 = *(std::uint32_t *)(param_5 + 0x1c);
    lVar9 = *(long *)param_2;
  LAB_00110238:
    uVar14 = (std::uint64_t)iVar1;
    uVar11 = (*(long *)(param_2 + 8) - lVar9 >> 2) * -0x5555555555555555;
    if ((uVar11 < uVar14 || uVar11 - uVar14 == 0) || (*(char *)(lVar9 + uVar14 * 0xc + 8) == '\0')) {
      psVar19 = (short *)0x0;
    }
    else {
      psVar19 = (short *)(*(long *)(param_2 + 0x40) + uVar14 * 0x3c);
    }
    if (uVar20 != 0xffffffff) {
      do {
        if ((int)*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar20 * 0x54 + 4) <=
            psVar19[3] + param_4) {
          uVar7 = 0xffffffff;
          uVar21 = uVar20;
          goto LAB_00110354;
        }
        uVar20 = *(std::uint32_t *)(*(long *)param_5 + (long)(int)uVar20 * 0xc + 4);
      } while (uVar20 != 0xffffffff);
    }
    bVar6 = true;
    uVar21 = 0xffffffff;
    uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_5,-2);
    goto joined_r0x00110538;
  LAB_00110354:
    do {
      lVar9 = (long)(int)uVar21;
      lVar12 = *(long *)(param_5 + 0x40);
      uVar2 = *(std::uint32_t *)(*(long *)param_5 + (long)(int)uVar21 * 0xc + 4);
      iVar13 = (int)*(short *)(lVar12 + (long)(int)uVar21 * 0x54) - (int)psVar19[1];
      if (iVar13 < 0) {
        iVar13 = (int)*psVar19 - (int)*(short *)(lVar12 + lVar9 * 0x54 + 2);
      }
      sVar3 = psVar19[3];
      iVar5 = (int)*(short *)(lVar12 + lVar9 * 0x54 + 4) - (int)sVar3;
      if (iVar5 < 0) {
        if (iVar13 < param_3 && (int)psVar19[2] - (int)*(short *)(lVar12 + lVar9 * 0x54 + 6) < param_4
           ) goto LAB_001103cc;
      }
      else if (iVar13 < param_3 && iVar5 < param_4) {
  LAB_001103cc:
        iVar13 = *(int *)(lVar12 + lVar9 * 0x54 + 0x2c);
        if (iVar13 != -1) {
          uVar11 = (*(long *)(param_2 + 8) - *(long *)param_2 >> 2) * -0x5555555555555555;
          iVar5 = sVar3 + param_4;
          iVar15 = iVar13;
          do {
            uVar16 = (std::uint64_t)iVar15;
            if (uVar11 < uVar16 || uVar11 - uVar16 == 0) {
              psVar17 = (short *)0x0;
              sVar4 = 0xc;
              if (iVar5 < 0xc) break;
            }
            else {
              psVar17 = (short *)0x0;
              if (*(char *)(*(long *)param_2 + uVar16 * 0xc + 8) != '\0') {
                psVar17 = (short *)(*(long *)(param_2 + 0x40) + uVar16 * 0x3c);
              }
              sVar4 = psVar17[2];
              if (iVar5 < sVar4) break;
            }
            iVar15 = (int)*psVar17 - (int)psVar19[1];
            if (iVar15 < 0) {
              iVar15 = (int)*psVar19 - (int)psVar17[1];
              iVar18 = (int)sVar4 - (int)sVar3;
              if (-1 < iVar18) goto LAB_00110450;
  LAB_00110474:
              if (iVar15 < param_3 && (int)psVar19[2] - (int)psVar17[3] < param_4) goto LAB_0011049c;
            }
            else {
              iVar18 = (int)sVar4 - (int)sVar3;
              if (iVar18 < 0) goto LAB_00110474;
  LAB_00110450:
              if (iVar15 < param_3 && iVar18 < param_4) {
  LAB_0011049c:
                if (uVar7 == 0xffffffff) {
                  drs_sg_add_box_in_block(param_5,uVar21,param_2,iVar1);
                  uVar7 = uVar21;
                }
                else {
                  iVar5 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar13 * 0x3c + 0x34);
                  drs_sg_add_box_in_block(param_5,uVar7,param_2,iVar13);
                  while (iVar5 != -1) {
                    iVar13 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar5 * 0x3c + 0x34);
                    drs_sg_add_box_in_block(param_5,uVar7,param_2,iVar5);
                    iVar5 = iVar13;
                  }
                  DrsList::remove((DrsList *)param_5,uVar21);
                }
                break;
              }
            }
            iVar15 = *(int *)(psVar17 + 0x1a);
          } while (iVar15 != -1);
        }
      }
      uVar21 = uVar2;
    } while (uVar2 != 0xffffffff);
    if (uVar7 == 0xffffffff) {
      bVar6 = false;
      uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_5,-2);
      uVar21 = uVar20;
  joined_r0x00110538:
      if ((int)uVar7 < 0) {
        pcVar8 = operator_new(0x20);
        builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar8);
        operator_delete(pcVar8);
        return 0xffffffff;
      }
      uVar20 = uVar7;
      if (!bVar6) {
        uVar20 = uVar21;
      }
      puVar10 = (std::uint64_t *)(*(long *)(param_5 + 0x40) + (std::uint64_t)uVar7 * 0x54);
      *puVar10 = *(std::uint64_t *)psVar19;
      uVar22 = *(std::uint64_t *)(psVar19 + 6);
      *(std::uint64_t *)((long)puVar10 + 0x24) = *(std::uint64_t *)(psVar19 + 10);
      *(std::uint64_t *)((long)puVar10 + 0x1c) = uVar22;
      *(int *)((long)puVar10 + 0x2c) = iVar1;
      *(int *)(puVar10 + 7) = iVar1;
      *(std::uint64_t *)((long)puVar10 + 0x3c) = 0xffffffff00000001;
      *(std::uint16_t *)((long)puVar10 + 0x4e) = 0;
      *(std::uint32_t *)(psVar19 + 0x18) = uVar7;
      psVar19[0x1a] = -1;
      psVar19[0x1b] = -1;
    }
    lVar9 = *(long *)param_2;
    iVar1 = *(int *)(lVar9 + uVar14 * 0xc + 4);
    if (iVar1 == -1) {
      return 0;
    }
    goto LAB_00110238;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sg_add_box_in_block() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238633-238748 @ 001105d4
  // original_name: drs_sg_add_box_in_block
  #if 0
  std::uint64_t drs_sg_add_box_in_block(DrsListT *param_1,int param_2,DrsListT *param_3,int param_4)

  {
    long lVar1;
    long lVar2;
    int iVar3;
    std::uint64_t uVar4;
    int iVar5;
    int iVar6;
    stt_block *psVar7;
    int iVar8;
    std::uint64_t uVar9;
    long lVar10;
    stt_block *this;
    short *psVar11;
    std::uint64_t uVar12;
    
    uVar4 = (std::uint64_t)param_2;
    uVar9 = (*(long *)(param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar4 || uVar9 - uVar4 == 0) ||
       (*(char *)(*(long *)param_1 + uVar4 * 0xc + 8) == '\0')) {
      this = (stt_block *)0x0;
    }
    else {
      this = (stt_block *)(*(long *)(param_1 + 0x40) + uVar4 * 0x54);
    }
    uVar9 = (std::uint64_t)param_4;
    lVar2 = *(long *)param_3;
    uVar4 = (*(long *)(param_3 + 8) - lVar2 >> 2) * -0x5555555555555555;
    if ((uVar4 < uVar9 || uVar4 - uVar9 == 0) || (*(char *)(lVar2 + uVar9 * 0xc + 8) == '\0')) {
      psVar11 = (short *)0x0;
      iVar3 = *(int *)(this + 0x2c);
    }
    else {
      psVar11 = (short *)(*(long *)(param_3 + 0x40) + uVar9 * 0x3c);
      iVar3 = *(int *)(this + 0x2c);
    }
    psVar7 = this + 0x2c;
    if (iVar3 != -1) {
      lVar10 = 0;
      do {
        uVar9 = (std::uint64_t)iVar3;
        if (uVar4 < uVar9 || uVar4 - uVar9 == 0) {
          lVar1 = 0;
          if (psVar11[2] < 0xc) goto LAB_001106f4;
        }
        else {
          lVar1 = 0;
          if (*(char *)(lVar2 + uVar9 * 0xc + 8) != '\0') {
            lVar1 = *(long *)(param_3 + 0x40) + uVar9 * 0x3c;
          }
          if (psVar11[2] < *(short *)(lVar1 + 4)) {
  LAB_001106f4:
            psVar7 = this + 0x2c;
            if (lVar10 != 0) {
              psVar7 = (stt_block *)(lVar10 + 0x34);
            }
            *(int *)psVar7 = param_4;
            *(int *)(psVar11 + 0x1a) = iVar3;
            iVar3 = (int)*psVar11;
            if (*psVar11 < *(short *)this) goto LAB_001107d0;
            goto LAB_00110740;
          }
        }
        lVar10 = lVar1;
        iVar3 = *(int *)(lVar10 + 0x34);
      } while (iVar3 != -1);
      psVar7 = (stt_block *)(lVar10 + 0x34);
    }
    *(int *)psVar7 = param_4;
    psVar11[0x1a] = -1;
    psVar11[0x1b] = -1;
    *(int *)(this + 0x38) = param_4;
    iVar3 = (int)*psVar11;
    if (*psVar11 < *(short *)this) {
  LAB_001107d0:
      *(short *)this = (short)iVar3;
      iVar5 = (int)psVar11[1];
      if (iVar5 <= *(short *)(this + 2)) goto LAB_001107e4;
  LAB_00110750:
      *(short *)(this + 2) = (short)iVar5;
      iVar6 = (int)psVar11[2];
      if (*(short *)(this + 4) <= psVar11[2]) goto LAB_00110764;
  LAB_001107f4:
      *(short *)(this + 4) = (short)iVar6;
      iVar8 = (int)psVar11[3];
      if (iVar8 <= *(short *)(this + 6)) goto LAB_00110778;
    }
    else {
  LAB_00110740:
      iVar5 = (int)psVar11[1];
      if (*(short *)(this + 2) < psVar11[1]) goto LAB_00110750;
  LAB_001107e4:
      iVar6 = (int)psVar11[2];
      if (psVar11[2] < *(short *)(this + 4)) goto LAB_001107f4;
  LAB_00110764:
      iVar8 = (int)psVar11[3];
      if (psVar11[3] <= *(short *)(this + 6)) goto LAB_00110778;
    }
    *(short *)(this + 6) = (short)iVar8;
  LAB_00110778:
    uVar12 = *(std::uint64_t *)(psVar11 + 6);
    *(std::uint64_t *)(this + 0x24) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x24) >> 0x20) +
                  (int)((std::uint64_t)*(std::uint64_t *)(psVar11 + 10) >> 0x20),
                  (int)*(std::uint64_t *)(this + 0x24) + (int)*(std::uint64_t *)(psVar11 + 10));
    *(std::uint64_t *)(this + 0x1c) =
         CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x1c) >> 0x20) + (int)((std::uint64_t)uVar12 >> 0x20),
                  (int)*(std::uint64_t *)(this + 0x1c) + (int)uVar12);
    stt_block::update_average_width_and_height
              (this,(double)*(int *)(this + 0x3c) / (double)(*(int *)(this + 0x3c) + 1),iVar5 - iVar3,
               iVar8 - iVar6);
    *(int *)(psVar11 + 0x18) = param_2;
    *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sgblock0() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238757-238932 @ 0011080c
  // original_name: drs_sgblock0
  #if 0
  std::uint64_t
  drs_sgblock0(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,int param_5,int param_6,
              DrsListT *param_7)

  {
    int iVar1;
    std::uint32_t uVar2;
    short sVar3;
    short sVar4;
    short sVar5;
    int iVar6;
    bool bVar7;
    std::uint32_t uVar8;
    char *pcVar9;
    long lVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    long lVar13;
    int iVar14;
    std::uint64_t uVar15;
    int iVar16;
    short *psVar18;
    int iVar19;
    std::uint32_t uVar20;
    std::uint32_t uVar21;
    short *psVar22;
    std::uint64_t uVar23;
    std::uint64_t uVar17;
    
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == -1) {
      return 0;
    }
    uVar20 = *(std::uint32_t *)(param_7 + 0x1c);
    lVar10 = *(long *)param_2;
  LAB_001108a4:
    uVar15 = (std::uint64_t)iVar1;
    uVar12 = (*(long *)(param_2 + 8) - lVar10 >> 2) * -0x5555555555555555;
    if ((uVar12 < uVar15 || uVar12 - uVar15 == 0) || (*(char *)(lVar10 + uVar15 * 0xc + 8) == '\0')) {
      psVar22 = (short *)0x0;
  LAB_001108dc:
      sVar3 = psVar22[1];
      if ((param_6 <= (int)sVar3 - (int)*psVar22) || (param_5 <= (int)psVar22[3] - (int)psVar22[2]))
      goto LAB_00110890;
      if (uVar20 != 0xffffffff) {
        do {
          if ((int)*(short *)(*(long *)(param_7 + 0x40) + (long)(int)uVar20 * 0x54 + 4) <=
              psVar22[3] + param_4) {
            uVar21 = 0xffffffff;
            uVar8 = uVar20;
            goto LAB_001109bc;
          }
          uVar20 = *(std::uint32_t *)(*(long *)param_7 + (long)(int)uVar20 * 0xc + 4);
        } while (uVar20 != 0xffffffff);
      }
      bVar7 = true;
      uVar21 = 0xffffffff;
      uVar8 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_7,-2);
      goto joined_r0x00110c14;
    }
    psVar22 = (short *)(*(long *)(param_2 + 0x40) + uVar15 * 0x3c);
    if ((char)psVar22[0xe] == '\0') goto LAB_001108dc;
    goto LAB_00110890;
  LAB_001109bc:
    lVar10 = (long)(int)uVar8;
    lVar13 = *(long *)(param_7 + 0x40);
    uVar2 = *(std::uint32_t *)(*(long *)param_7 + (long)(int)uVar8 * 0xc + 4);
    iVar14 = (int)*(short *)(lVar13 + (long)(int)uVar8 * 0x54) - (int)sVar3;
    if (iVar14 < 0) {
      iVar14 = (int)*psVar22 - (int)*(short *)(lVar13 + lVar10 * 0x54 + 2);
    }
    sVar4 = psVar22[3];
    iVar6 = (int)*(short *)(lVar13 + lVar10 * 0x54 + 4) - (int)sVar4;
    if (iVar6 < 0) {
      if (iVar14 < param_3 && (int)psVar22[2] - (int)*(short *)(lVar13 + lVar10 * 0x54 + 6) < param_4)
      goto LAB_00110a34;
    }
    else if (iVar14 < param_3 && iVar6 < param_4) {
  LAB_00110a34:
      iVar14 = *(int *)(lVar13 + lVar10 * 0x54 + 0x2c);
      if (iVar14 != -1) {
        uVar12 = (*(long *)(param_2 + 8) - *(long *)param_2 >> 2) * -0x5555555555555555;
        iVar6 = sVar4 + param_4;
        iVar16 = iVar14;
        do {
          uVar17 = (std::uint64_t)iVar16;
          if (uVar12 < uVar17 || uVar12 - uVar17 == 0) {
            psVar18 = (short *)0x0;
            sVar5 = 0xc;
            if (iVar6 < 0xc) break;
          }
          else {
            psVar18 = (short *)0x0;
            if (*(char *)(*(long *)param_2 + uVar17 * 0xc + 8) != '\0') {
              psVar18 = (short *)(*(long *)(param_2 + 0x40) + uVar17 * 0x3c);
            }
            sVar5 = psVar18[2];
            if (iVar6 < sVar5) break;
          }
          iVar16 = (int)*psVar18 - (int)sVar3;
          if (iVar16 < 0) {
            iVar16 = (int)*psVar22 - (int)psVar18[1];
            iVar19 = (int)sVar5 - (int)sVar4;
            if (iVar19 < 0) goto LAB_00110adc;
  LAB_00110ab8:
            if (iVar16 < param_3 && iVar19 < param_4) goto LAB_00110b14;
          }
          else {
            iVar19 = (int)sVar5 - (int)sVar4;
            if (-1 < iVar19) goto LAB_00110ab8;
  LAB_00110adc:
            if (iVar16 < param_3 && (int)psVar22[2] - (int)psVar18[3] < param_4) {
  LAB_00110b14:
              if (uVar21 == 0xffffffff) {
                drs_sg_add_box_in_block(param_7,uVar8,param_2,iVar1);
                uVar21 = uVar8;
              }
              else {
                iVar6 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar14 * 0x3c + 0x34);
                drs_sg_add_box_in_block(param_7,uVar21,param_2,iVar14);
                while (iVar6 != -1) {
                  iVar14 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar6 * 0x3c + 0x34);
                  drs_sg_add_box_in_block(param_7,uVar21,param_2,iVar6);
                  iVar6 = iVar14;
                }
                DrsList::remove((DrsList *)param_7,uVar8);
              }
              break;
            }
          }
          iVar16 = *(int *)(psVar18 + 0x1a);
        } while (iVar16 != -1);
      }
    }
    if (uVar2 == 0xffffffff) goto LAB_00110be4;
    sVar3 = psVar22[1];
    uVar8 = uVar2;
    goto LAB_001109bc;
  LAB_00110be4:
    if (uVar21 == 0xffffffff) {
      bVar7 = false;
      uVar8 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_7,-2);
      uVar21 = uVar20;
  joined_r0x00110c14:
      if ((int)uVar8 < 0) {
        pcVar9 = operator_new(0x20);
        builtin_strncpy(pcVar9,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar9);
        operator_delete(pcVar9);
        return 0xffffffff;
      }
      uVar20 = uVar8;
      if (!bVar7) {
        uVar20 = uVar21;
      }
      puVar11 = (std::uint64_t *)(*(long *)(param_7 + 0x40) + (std::uint64_t)uVar8 * 0x54);
      *puVar11 = *(std::uint64_t *)psVar22;
      uVar23 = *(std::uint64_t *)(psVar22 + 6);
      *(std::uint64_t *)((long)puVar11 + 0x24) = *(std::uint64_t *)(psVar22 + 10);
      *(std::uint64_t *)((long)puVar11 + 0x1c) = uVar23;
      *(int *)((long)puVar11 + 0x2c) = iVar1;
      *(int *)(puVar11 + 7) = iVar1;
      *(std::uint64_t *)((long)puVar11 + 0x3c) = 0xffffffff00000001;
      *(std::uint16_t *)((long)puVar11 + 0x4e) = 0;
      *(std::uint32_t *)(psVar22 + 0x18) = uVar8;
      psVar22[0x1a] = -1;
      psVar22[0x1b] = -1;
    }
  LAB_00110890:
    lVar10 = *(long *)param_2;
    iVar1 = *(int *)(lVar10 + uVar15 * 0xc + 4);
    if (iVar1 == -1) {
      return 0;
    }
    goto LAB_001108a4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sgblock1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:238941-239059 @ 00110cb0
  // original_name: drs_sgblock1
  #if 0
  std::uint64_t
  drs_sgblock1(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,DrsListT *param_5)

  {
    int iVar1;
    std::uint32_t uVar2;
    int iVar3;
    bool bVar4;
    std::uint32_t uVar5;
    char *pcVar6;
    long lVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar9;
    long lVar10;
    int iVar11;
    std::uint64_t uVar12;
    short *psVar13;
    std::uint32_t uVar14;
    std::uint32_t uVar15;
    std::uint64_t uVar16;
    
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == -1) {
      return 0;
    }
    uVar14 = *(std::uint32_t *)(param_5 + 0x1c);
    lVar7 = *(long *)param_2;
  LAB_00110d48:
    uVar12 = (std::uint64_t)iVar1;
    uVar9 = (*(long *)(param_2 + 8) - lVar7 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar12 || uVar9 - uVar12 == 0) || (*(char *)(lVar7 + uVar12 * 0xc + 8) == '\0')) {
      psVar13 = (short *)0x0;
    }
    else {
      psVar13 = (short *)(*(long *)(param_2 + 0x40) + uVar12 * 0x3c);
    }
    if (uVar14 != 0xffffffff) {
      do {
        if ((int)*(short *)(*(long *)(param_5 + 0x40) + (long)(int)uVar14 * 0x54 + 4) <=
            psVar13[3] + param_4) {
          uVar5 = 0xffffffff;
          uVar15 = uVar14;
          goto LAB_00110e64;
        }
        uVar14 = *(std::uint32_t *)(*(long *)param_5 + (long)(int)uVar14 * 0xc + 4);
      } while (uVar14 != 0xffffffff);
    }
    bVar4 = true;
    uVar15 = 0xffffffff;
    uVar5 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_5,-2);
    goto joined_r0x00110f5c;
  LAB_00110e64:
    do {
      lVar7 = (long)(int)uVar15;
      lVar10 = *(long *)(param_5 + 0x40);
      uVar2 = *(std::uint32_t *)(*(long *)param_5 + (long)(int)uVar15 * 0xc + 4);
      iVar11 = (int)*(short *)(lVar10 + (long)(int)uVar15 * 0x54) - (int)psVar13[1];
      if (iVar11 < 0) {
        iVar11 = (int)*psVar13 - (int)*(short *)(lVar10 + lVar7 * 0x54 + 2);
      }
      iVar3 = (int)*(short *)(lVar10 + lVar7 * 0x54 + 4) - (int)psVar13[3];
      if (iVar3 < 0) {
        if (iVar11 < param_3 && (int)psVar13[2] - (int)*(short *)(lVar10 + lVar7 * 0x54 + 6) < param_4
           ) goto LAB_00110edc;
      }
      else if (iVar11 < param_3 && iVar3 < param_4) {
  LAB_00110edc:
        if (uVar5 == 0xffffffff) {
          drs_sg_add_box_in_block(param_5,uVar15,param_2,iVar1);
          uVar5 = uVar15;
        }
        else {
          iVar11 = *(int *)(lVar10 + lVar7 * 0x54 + 0x2c);
          while (iVar11 != -1) {
            iVar3 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar11 * 0x3c + 0x34);
            drs_sg_add_box_in_block(param_5,uVar5,param_2,iVar11);
            iVar11 = iVar3;
          }
          DrsList::remove((DrsList *)param_5,uVar15);
        }
      }
      uVar15 = uVar2;
    } while (uVar2 != 0xffffffff);
    if (uVar5 == 0xffffffff) {
      bVar4 = false;
      uVar5 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_5,-2);
      uVar15 = uVar14;
  joined_r0x00110f5c:
      if ((int)uVar5 < 0) {
        pcVar6 = operator_new(0x20);
        builtin_strncpy(pcVar6,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar6);
        operator_delete(pcVar6);
        return 0xffffffff;
      }
      uVar14 = uVar5;
      if (!bVar4) {
        uVar14 = uVar15;
      }
      puVar8 = (std::uint64_t *)(*(long *)(param_5 + 0x40) + (std::uint64_t)uVar5 * 0x54);
      *puVar8 = *(std::uint64_t *)psVar13;
      uVar16 = *(std::uint64_t *)(psVar13 + 6);
      *(std::uint64_t *)((long)puVar8 + 0x24) = *(std::uint64_t *)(psVar13 + 10);
      *(std::uint64_t *)((long)puVar8 + 0x1c) = uVar16;
      *(int *)((long)puVar8 + 0x2c) = iVar1;
      *(int *)(puVar8 + 7) = iVar1;
      *(std::uint64_t *)((long)puVar8 + 0x3c) = 0xffffffff00000001;
      *(std::uint16_t *)((long)puVar8 + 0x4e) = 0;
      *(std::uint32_t *)(psVar13 + 0x18) = uVar5;
      psVar13[0x1a] = -1;
      psVar13[0x1b] = -1;
    }
    lVar7 = *(long *)param_2;
    iVar1 = *(int *)(lVar7 + uVar12 * 0xc + 4);
    if (iVar1 == -1) {
      return 0;
    }
    goto LAB_00110d48;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sgblock2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:239068-239241 @ 00110ff8
  // original_name: drs_sgblock2
  #if 0
  std::uint64_t
  drs_sgblock2(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,int param_5,int param_6,
              int param_7,DrsListT *param_8)

  {
    int iVar1;
    std::uint32_t uVar2;
    short sVar3;
    short sVar4;
    int iVar5;
    bool bVar6;
    std::uint32_t uVar7;
    char *pcVar8;
    long lVar9;
    std::uint64_t *puVar10;
    std::uint64_t uVar11;
    long lVar12;
    int iVar13;
    std::uint64_t uVar14;
    int iVar15;
    short *psVar17;
    int iVar18;
    short *psVar19;
    std::uint32_t uVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar16;
    
    iVar1 = *(int *)(param_2 + 0x1c);
    if (iVar1 == -1) {
      return 0;
    }
    uVar20 = *(std::uint32_t *)(param_8 + 0x1c);
    lVar9 = *(long *)param_2;
  LAB_001110a0:
    uVar14 = (std::uint64_t)iVar1;
    uVar11 = (*(long *)(param_2 + 8) - lVar9 >> 2) * -0x5555555555555555;
    if ((uVar11 < uVar14 || uVar11 - uVar14 == 0) || (*(char *)(lVar9 + uVar14 * 0xc + 8) == '\0')) {
      psVar19 = (short *)0x0;
      if (param_3 < (int)0x959) goto LAB_001110f0;
  LAB_0011111c:
      if (uVar20 != 0xffffffff) {
        do {
          if ((int)*(short *)(*(long *)(param_8 + 0x40) + (long)(int)uVar20 * 0x54 + 4) <=
              psVar19[3] + param_7) {
            uVar7 = 0xffffffff;
            uVar21 = uVar20;
            goto LAB_001111fc;
          }
          uVar20 = *(std::uint32_t *)(*(long *)param_8 + (long)(int)uVar20 * 0xc + 4);
        } while (uVar20 != 0xffffffff);
      }
      bVar6 = true;
      uVar21 = 0xffffffff;
      uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_8,-2);
      goto joined_r0x001113e0;
    }
    psVar19 = (short *)(*(long *)(param_2 + 0x40) + uVar14 * 0x3c);
    if (*(int *)(psVar19 + 10) < param_3) goto LAB_0011111c;
  LAB_001110f0:
    if (((int)psVar19[1] - (int)*psVar19 < param_5) && ((int)psVar19[3] - (int)psVar19[2] < param_4))
    goto LAB_0011111c;
    goto LAB_0011108c;
  LAB_001111fc:
    do {
      lVar9 = (long)(int)uVar21;
      lVar12 = *(long *)(param_8 + 0x40);
      uVar2 = *(std::uint32_t *)(*(long *)param_8 + (long)(int)uVar21 * 0xc + 4);
      iVar13 = (int)*(short *)(lVar12 + (long)(int)uVar21 * 0x54) - (int)psVar19[1];
      if (iVar13 < 0) {
        iVar13 = (int)*psVar19 - (int)*(short *)(lVar12 + lVar9 * 0x54 + 2);
      }
      sVar3 = psVar19[3];
      iVar5 = (int)*(short *)(lVar12 + lVar9 * 0x54 + 4) - (int)sVar3;
      if (iVar5 < 0) {
        if (iVar13 < param_6 && (int)psVar19[2] - (int)*(short *)(lVar12 + lVar9 * 0x54 + 6) < param_7
           ) goto LAB_00111274;
      }
      else if (iVar13 < param_6 && iVar5 < param_7) {
  LAB_00111274:
        iVar13 = *(int *)(lVar12 + lVar9 * 0x54 + 0x2c);
        if (iVar13 != -1) {
          uVar11 = (*(long *)(param_2 + 8) - *(long *)param_2 >> 2) * -0x5555555555555555;
          iVar5 = sVar3 + param_7;
          iVar15 = iVar13;
          do {
            uVar16 = (std::uint64_t)iVar15;
            if (uVar11 < uVar16 || uVar11 - uVar16 == 0) {
              psVar17 = (short *)0x0;
              sVar4 = 0xc;
              if (iVar5 < 0xc) break;
            }
            else {
              psVar17 = (short *)0x0;
              if (*(char *)(*(long *)param_2 + uVar16 * 0xc + 8) != '\0') {
                psVar17 = (short *)(*(long *)(param_2 + 0x40) + uVar16 * 0x3c);
              }
              sVar4 = psVar17[2];
              if (iVar5 < sVar4) break;
            }
            iVar15 = (int)*psVar17 - (int)psVar19[1];
            if (iVar15 < 0) {
              iVar15 = (int)*psVar19 - (int)psVar17[1];
              iVar18 = (int)sVar4 - (int)sVar3;
              if (iVar18 < 0) goto LAB_0011131c;
  LAB_001112f8:
              if (iVar15 < param_6 && iVar18 < param_7) goto LAB_00111344;
            }
            else {
              iVar18 = (int)sVar4 - (int)sVar3;
              if (-1 < iVar18) goto LAB_001112f8;
  LAB_0011131c:
              if (iVar15 < param_6 && (int)psVar19[2] - (int)psVar17[3] < param_7) {
  LAB_00111344:
                if (uVar7 == 0xffffffff) {
                  drs_sg_add_box_in_block(param_8,uVar21,param_2,iVar1);
                  uVar7 = uVar21;
                }
                else {
                  iVar5 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar13 * 0x3c + 0x34);
                  drs_sg_add_box_in_block(param_8,uVar7,param_2,iVar13);
                  while (iVar5 != -1) {
                    iVar13 = *(int *)(*(long *)(param_2 + 0x40) + (long)iVar5 * 0x3c + 0x34);
                    drs_sg_add_box_in_block(param_8,uVar7,param_2,iVar5);
                    iVar5 = iVar13;
                  }
                  DrsList::remove((DrsList *)param_8,uVar21);
                }
                break;
              }
            }
            iVar15 = *(int *)(psVar17 + 0x1a);
          } while (iVar15 != -1);
        }
      }
      uVar21 = uVar2;
    } while (uVar2 != 0xffffffff);
    if (uVar7 == 0xffffffff) {
      bVar6 = false;
      uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_8,-2);
      uVar21 = uVar20;
  joined_r0x001113e0:
      if ((int)uVar7 < 0) {
        pcVar8 = operator_new(0x20);
        builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar8);
        operator_delete(pcVar8);
        return 0;
      }
      uVar20 = uVar7;
      if (!bVar6) {
        uVar20 = uVar21;
      }
      puVar10 = (std::uint64_t *)(*(long *)(param_8 + 0x40) + (std::uint64_t)uVar7 * 0x54);
      *puVar10 = *(std::uint64_t *)psVar19;
      uVar22 = *(std::uint64_t *)(psVar19 + 6);
      *(std::uint64_t *)((long)puVar10 + 0x24) = *(std::uint64_t *)(psVar19 + 10);
      *(std::uint64_t *)((long)puVar10 + 0x1c) = uVar22;
      *(int *)((long)puVar10 + 0x2c) = iVar1;
      *(int *)(puVar10 + 7) = iVar1;
      *(std::uint64_t *)((long)puVar10 + 0x3c) = 0xffffffff00000001;
      *(std::uint16_t *)((long)puVar10 + 0x4e) = 0;
      *(std::uint32_t *)(psVar19 + 0x18) = uVar7;
      psVar19[0x1a] = -1;
      psVar19[0x1b] = -1;
    }
  LAB_0011108c:
    lVar9 = *(long *)param_2;
    iVar1 = *(int *)(lVar9 + uVar14 * 0xc + 4);
    if (iVar1 == -1) {
      return 0;
    }
    goto LAB_001110a0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_sgblock3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:239251-239459 @ 00111474
  // original_name: drs_sgblock3
  #if 0
  std::uint64_t
  drs_sgblock3(DrsError *param_1,DrsListT *param_2,int param_3,int param_4,int param_5,int param_6,
              int param_7,int param_8,DrsListT *param_9)

  {
    std::uint32_t uVar1;
    short sVar2;
    short sVar3;
    short sVar4;
    short sVar5;
    bool bVar6;
    std::uint32_t uVar7;
    char *pcVar8;
    int iVar9;
    long lVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    short *psVar13;
    int iVar14;
    std::uint64_t uVar15;
    long lVar16;
    std::uint64_t uVar17;
    stt_block *this;
    short *psVar18;
    std::uint64_t uVar19;
    std::uint32_t uVar20;
    std::uint32_t uVar21;
    std::uint64_t uVar22;
    
    iVar14 = *(int *)(param_2 + 0x1c);
    if (iVar14 == -1) {
      return 0;
    }
    uVar20 = *(std::uint32_t *)(param_9 + 0x1c);
    lVar10 = *(long *)param_2;
  LAB_00111510:
    uVar19 = (std::uint64_t)iVar14;
    uVar15 = (*(long *)(param_2 + 8) - lVar10 >> 2) * -0x5555555555555555;
    if ((uVar15 < uVar19 || uVar15 - uVar19 == 0) || (*(char *)(lVar10 + uVar19 * 0xc + 8) == '\0')) {
      psVar18 = (short *)0x0;
      if (-0x532 < param_3) goto LAB_001114fc;
  LAB_00111560:
      sVar2 = psVar18[1];
      if (((param_4 <= sVar2) || (psVar18[2] <= param_5)) || (param_6 <= psVar18[3]))
      goto LAB_001114fc;
      if (uVar20 != 0xffffffff) {
        do {
          if ((int)*(short *)(*(long *)(param_9 + 0x40) + (long)(int)uVar20 * 0x54 + 4) <=
              psVar18[3] + param_8) {
            uVar7 = 0xffffffff;
            uVar21 = uVar20;
            goto LAB_0011162c;
          }
          uVar20 = *(std::uint32_t *)(*(long *)param_9 + (long)(int)uVar20 * 0xc + 4);
        } while (uVar20 != 0xffffffff);
      }
      bVar6 = true;
      uVar21 = 0xffffffff;
      uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_9,-2);
      goto joined_r0x00111878;
    }
    psVar18 = (short *)(*(long *)(param_2 + 0x40) + uVar19 * 0x3c);
    if (param_3 < *psVar18) goto LAB_00111560;
    goto LAB_001114fc;
  LAB_0011162c:
    uVar15 = (std::uint64_t)(int)uVar21;
    lVar10 = *(long *)param_9;
    lVar16 = *(long *)(param_9 + 0x40);
    uVar1 = *(std::uint32_t *)(lVar10 + (long)(int)uVar21 * 0xc + 4);
    sVar5 = *(short *)(lVar16 + (long)(int)uVar21 * 0x54);
    iVar14 = (int)sVar5 - (int)sVar2;
    if (iVar14 < 0) {
      iVar14 = (int)*psVar18 - (int)*(short *)(lVar16 + uVar15 * 0x54 + 2);
    }
    sVar3 = *(short *)(lVar16 + uVar15 * 0x54 + 4);
    sVar4 = psVar18[3];
    iVar9 = (int)sVar3 - (int)sVar4;
    if (iVar9 < 0) {
      iVar9 = (int)psVar18[2] - (int)*(short *)(lVar16 + uVar15 * 0x54 + 6);
    }
    if (iVar14 < param_7 && iVar9 < param_8) {
      uVar17 = (*(long *)(param_9 + 8) - lVar10 >> 2) * -0x5555555555555555;
      if (uVar7 == 0xffffffff) {
        if (uVar17 < uVar15 || uVar17 - uVar15 == 0) {
          this = (stt_block *)0x0;
          iVar14 = (int)*psVar18;
          if (*psVar18 < -0x531) goto LAB_001117ac;
        }
        else {
          this = (stt_block *)0x0;
          if (*(char *)(lVar10 + uVar15 * 0xc + 8) != '\0') {
            this = (stt_block *)(lVar16 + uVar15 * 0x54);
          }
          iVar14 = (int)*psVar18;
          if (*psVar18 < *(short *)this) {
  LAB_001117ac:
            *(short *)this = (short)iVar14;
          }
        }
        if (*(short *)(this + 2) < sVar2) {
          *(short *)(this + 2) = sVar2;
          iVar9 = (int)psVar18[2];
          if (psVar18[2] < *(short *)(this + 4)) goto LAB_00111850;
  LAB_001117d0:
          if ((int)*(short *)(this + 6) < (int)sVar4) goto LAB_001117dc;
        }
        else {
          iVar9 = (int)psVar18[2];
          if (*(short *)(this + 4) <= psVar18[2]) goto LAB_001117d0;
  LAB_00111850:
          *(short *)(this + 4) = (short)iVar9;
          if ((int)*(short *)(this + 6) < (int)sVar4) {
  LAB_001117dc:
            *(short *)(this + 6) = sVar4;
          }
        }
        uVar22 = *(std::uint64_t *)(psVar18 + 6);
        *(std::uint64_t *)(this + 0x24) =
             CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x24) >> 0x20) +
                      (int)((std::uint64_t)*(std::uint64_t *)(psVar18 + 10) >> 0x20),
                      (int)*(std::uint64_t *)(this + 0x24) + (int)*(std::uint64_t *)(psVar18 + 10));
        *(std::uint64_t *)(this + 0x1c) =
             CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(this + 0x1c) >> 0x20) +
                      (int)((std::uint64_t)uVar22 >> 0x20),(int)*(std::uint64_t *)(this + 0x1c) + (int)uVar22);
        stt_block::update_average_width_and_height
                  (this,(double)*(int *)(this + 0x3c) / (double)(*(int *)(this + 0x3c) + 1),
                   sVar2 - iVar14,sVar4 - iVar9);
        *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
        uVar7 = uVar21;
      }
      else {
        uVar12 = (std::uint64_t)(int)uVar7;
        if (uVar17 < uVar12 || uVar17 - uVar12 == 0) {
          psVar13 = (short *)0x0;
          if (sVar5 != -0x531 && sVar5 < -0x530) goto LAB_00111720;
        }
        else {
          psVar13 = (short *)0x0;
          if (*(char *)(lVar10 + uVar12 * 0xc + 8) != '\0') {
            psVar13 = (short *)(lVar16 + uVar12 * 0x54);
          }
          if (sVar5 < *psVar13) {
  LAB_00111720:
            *psVar13 = sVar5;
          }
        }
        sVar2 = *(short *)(lVar16 + uVar15 * 0x54 + 2);
        if (psVar13[1] < sVar2) {
          psVar13[1] = sVar2;
        }
        if ((int)psVar13[2] != (int)sVar3 && (int)sVar3 <= (int)psVar13[2]) {
          psVar13[2] = sVar3;
        }
        sVar2 = *(short *)(lVar16 + uVar15 * 0x54 + 6);
        if (psVar13[3] < sVar2) {
          psVar13[3] = sVar2;
        }
        lVar16 = lVar16 + uVar15 * 0x54;
        uVar22 = *(std::uint64_t *)(lVar16 + 0x1c);
        *(std::uint64_t *)(psVar13 + 0x12) =
             CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(psVar13 + 0x12) >> 0x20) +
                      (int)((std::uint64_t)*(std::uint64_t *)(lVar16 + 0x24) >> 0x20),
                      (int)*(std::uint64_t *)(psVar13 + 0x12) + (int)*(std::uint64_t *)(lVar16 + 0x24));
        *(std::uint64_t *)(psVar13 + 0xe) =
             CONCAT44((int)((std::uint64_t)*(std::uint64_t *)(psVar13 + 0xe) >> 0x20) +
                      (int)((std::uint64_t)uVar22 >> 0x20),(int)*(std::uint64_t *)(psVar13 + 0xe) + (int)uVar22);
        *(int *)(psVar13 + 0x1e) = *(int *)(psVar13 + 0x1e) + *(int *)(lVar16 + 0x3c);
        DrsList::remove((DrsList *)param_9,uVar21);
      }
    }
    if (uVar1 == 0xffffffff) goto LAB_001114e8;
    sVar2 = psVar18[1];
    uVar21 = uVar1;
    goto LAB_0011162c;
  LAB_001114e8:
    if (uVar7 == 0xffffffff) {
      bVar6 = false;
      uVar7 = DrsListT<stt_block>::insert((DrsListT<stt_block> *)param_9,-2);
      uVar21 = uVar20;
  joined_r0x00111878:
      if ((int)uVar7 < 0) {
        pcVar8 = operator_new(0x20);
        builtin_strncpy(pcVar8,"Cannot allocate memory.",0x18);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1aa0,0xc0,0x22,1,pcVar8);
        operator_delete(pcVar8);
        return 0xffffffff;
      }
      uVar20 = uVar7;
      if (!bVar6) {
        uVar20 = uVar21;
      }
      puVar11 = (std::uint64_t *)(*(long *)(param_9 + 0x40) + (std::uint64_t)uVar7 * 0x54);
      *puVar11 = *(std::uint64_t *)psVar18;
      uVar22 = *(std::uint64_t *)(psVar18 + 6);
      *(std::uint64_t *)((long)puVar11 + 0x24) = *(std::uint64_t *)(psVar18 + 10);
      *(std::uint64_t *)((long)puVar11 + 0x1c) = uVar22;
      *(std::uint32_t *)((long)puVar11 + 0x2c) = 0xffffffff;
      puVar11[7] = 0x1ffffffff;
      *(std::uint32_t *)(puVar11 + 8) = 0xffffffff;
      *(std::uint16_t *)((long)puVar11 + 0x4e) = 0;
    }
  LAB_001114fc:
    lVar10 = *(long *)param_2;
    iVar14 = *(int *)(lVar10 + uVar19 * 0xc + 4);
    if (iVar14 == -1) {
      return 0;
    }
    goto LAB_00111510;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}
