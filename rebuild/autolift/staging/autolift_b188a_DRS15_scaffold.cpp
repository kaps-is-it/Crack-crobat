/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188A
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T00:52:40.624697+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t drs_binarize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:16-95 @ 00005198
  // original_name: drs_binarize
  #if 0
  std::uint64_t
  drs_binarize(int param_1,std::uint64_t param_2,std::uint64_t param_3,int param_4,int param_5,
              _func_int_void_ptr_int_uchar_ptr *param_6,void *param_7,std::uint64_t param_8,
              std::uint64_t param_9,std::uint64_t param_10,int param_11,long *param_12,std::uint8_t *param_13)

  {
    int iVar1;
    int iVar2;
    long lVar3;
    std::uint64_t in_stack_ffffffffffffff88;
    std::uint32_t uVar4;
    std::uint8_t *in_stack_ffffffffffffff98;
    
    uVar4 = (std::uint32_t)((std::uint64_t)in_stack_ffffffffffffff88 >> 0x20);
    if (param_4 == 0) {
      if (param_1 == 1) {
        iVar2 = param_11 + 0x3e;
        if (-1 < param_11 + 0x1f) {
          iVar2 = param_11 + 0x1f;
        }
        lVar3 = _malloc_with_hook((long)(param_10._4_4_ * (iVar2 >> 5) * 4));
        *param_12 = lVar3;
        if (lVar3 == 0) {
          return 0xffffffff;
        }
        iVar2 = drs_bi_thresh(param_3,param_2,param_6,param_7,(int)param_10,param_11,0,param_11,0,
                              lVar3);
        if (-1 < iVar2) {
          *param_13 = 1;
          return 0;
        }
      }
      else {
        if (param_1 != 0) {
          return 0xffffffff;
        }
        iVar2 = param_11 + 0x3e;
        if (-1 < param_11 + 0x1f) {
          iVar2 = param_11 + 0x1f;
        }
        lVar3 = _malloc_with_hook((long)(param_10._4_4_ * (iVar2 >> 5) * 4));
        *param_12 = lVar3;
        if (lVar3 == 0) {
          return 0xffffffff;
        }
        if (param_5 == 0) {
          iVar2 = drs_bi_gradl_dropout
                            (param_3,param_6,param_7,param_8,param_9,(int)param_10,param_11,0,param_11
                             ,CONCAT44(uVar4,param_10._4_4_),lVar3);
        }
        else {
          iVar2 = drs_bi_gradlp(param_3,param_6,param_7,(int)param_10,param_11,0,param_11,0);
        }
        if (-1 < iVar2) {
          *param_13 = 1;
          return 0;
        }
      }
    }
    else {
      iVar2 = param_11 * 4 + 0x1f;
      iVar1 = param_11 * 4 + 0x3e;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      lVar3 = _malloc_with_hook((long)(param_10._4_4_ * (iVar1 >> 5) * 0x10));
      *param_12 = lVar3;
      if (lVar3 == 0) {
        return 0xffffffff;
      }
      iVar2 = binarweb((std::uint32_t)(param_1 == 1),(std::uint8_t)param_2,2,param_6,param_7,(int)param_10,param_11,0,
                       param_11,param_10._4_4_,(int)lVar3,in_stack_ffffffffffffff98);
      if (-1 < iVar2) {
        *param_13 = 4;
        return 0;
      }
    }
    _free_with_hook(*param_12);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t recognize_alphabet_and_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:104-294 @ 000053c0
  // original_name: recognize_alphabet_and_orientation
  #if 0
  std::uint64_t
  recognize_alphabet_and_orientation
            (stt_infos *param_1,ALPHABET_ORIENATATION_RESULT *param_2,int param_3)

  {
    long *plVar1;
    long lVar2;
    int iVar3;
    std::uint64_t uVar4;
    size_t sVar5;
    std::uint64_t ******ppppppuVar6;
    AlphabetOrientationRecognitionWithRnn *pAVar7;
    long lVar8;
    std::uint16_t uVar9;
    std::uint64_t uVar10;
    std::uint16_t uVar11;
    std::uint16_t uVar12;
    long *plVar13;
    char *pcVar14;
    BasicImage aBStack_268 [64];
    BasicImage aBStack_228 [64];
    AlphabetOrientationRecognitionWithRnn *local_1e8;
    long *plStack_1e0;
    BasicImage aBStack_1d8 [8];
    long *local_1d0;
    void *local_1c8;
    char local_1b1;
    std::uint64_t *****local_1b0;
    size_t local_1a8;
    std::uint64_t uStack_1a0;
    DrsProgressMonitor aDStack_198 [40];
    _func_int_void_ptr_int_int_int *local_170;
    void *pvStack_168;
    std::uint64_t local_160;
    std::uint32_t local_158;
    void *local_150;
    void *local_148;
    std::uint64_t local_140;
    std::uint64_t local_138;
    std::uint16_t local_130;
    std::uint16_t local_12e;
    std::uint16_t local_12a;
    void *local_120;
    void *local_118;
    std::uint64_t local_110;
    stt_param asStack_f0 [8];
    stt_segmset *local_e8;
    _func_int_void_ptr_int_int_int **local_e0;
    stt_segmset asStack_d0 [112];
    
    if ((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x30) == 0)) {
      drs_reset_entries(param_1);
      return 0xfffffffd;
    }
    uVar4 = do_binarize(param_1);
    if ((int)uVar4 != 0) {
      drs_reset_entries(param_1);
      return uVar4;
    }
    drs_set_param_segmentation(param_1,asStack_d0);
    local_120 = (void *)0x0;
    local_118 = (void *)0x0;
    local_110 = 0;
    local_150 = (void *)0x0;
    local_148 = (void *)0x0;
    local_140 = 0;
    local_e8 = asStack_d0;
    iVar3 = drs_despeckle_and_prepro
                      (param_1,asStack_f0,(stt_image *)&local_120,(stt_image *)&local_150);
    if (iVar3 < 0) {
      drs_reset_entries(param_1);
      uVar4 = 0xffffffff;
      goto joined_r0x00005494;
    }
    if (*(long *)(param_1 + 0x5338) != 0) {
      lVar8 = *(long *)(param_1 + 0xa8);
      if (lVar8 == 0) {
        uVar9 = 0;
        uVar12 = 0;
        uVar11 = 0;
      }
      else {
        uVar9 = *(std::uint16_t *)(param_1 + 0x98);
        uVar12 = *(std::uint16_t *)(param_1 + 0x9a);
        uVar11 = *(std::uint16_t *)(param_1 + 0x9e);
      }
      local_170 = *(_func_int_void_ptr_int_int_int **)(param_1 + 0x5070);
      pvStack_168 = *(void **)(param_1 + 0x5078);
      local_160 = 1;
      local_158 = 0;
      local_e0 = &local_170;
      common::DrsProgressMonitor::DrsProgressMonitor(aDStack_198,local_170,pvStack_168,0,100,1);
      pcVar14 = *(char **)(local_e8 + 0x60);
      sVar5 = _strlen(pcVar14);
      if (0xffffffffffffffef < sVar5) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar5 < 0x17) {
        ppppppuVar6 = &local_1b0;
        uStack_1a0 = CONCAT17((char)sVar5,(std::uint64_t)uStack_1a0);
        if (sVar5 != 0) goto LAB_00005554;
      }
      else {
        uVar10 = sVar5 + 0x10 & 0xfffffffffffffff0;
        ppppppuVar6 = operator_new(uVar10);
        uStack_1a0 = uVar10 | 0x8000000000000000;
        local_1b0 = ppppppuVar6;
        local_1a8 = sVar5;
  LAB_00005554:
        _memcpy(ppppppuVar6,pcVar14,sVar5);
      }
      *(std::uint8_t *)((long)ppppppuVar6 + sVar5) = 0;
      local_1e8 = *(AlphabetOrientationRecognitionWithRnn **)(param_1 + 0x5338);
      plVar13 = *(long **)(param_1 + 0x5340);
      pAVar7 = local_1e8;
      if (plVar13 != (long *)0x0) {
        plVar1 = plVar13 + 1;
        lVar2 = *plVar1;
        *(int *)plVar1 = (int)lVar2 + 1;
        pAVar7 = (AlphabetOrientationRecognitionWithRnn *)
                 CONCAT44((int)((std::uint64_t)plVar1 >> 0x20),(int)lVar2);
      }
      plStack_1e0 = plVar13;
      AlphabetOrientationRecognitionWithRnn::AlphabetOrientationRecognitionWithRnn
                (pAVar7,aBStack_1d8,&local_1e8,&local_1b0);
      if (plVar13 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar13[1];
        *(int *)(plVar13 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          LOAcquire();
          iVar3 = *(int *)((long)plVar13 + 0xc);
          *(int *)((long)plVar13 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
      }
      (**(code **)(**(long **)(param_1 + 0x5338) + 0x70))
                (*(long **)(param_1 + 0x5338),*(std::uint32_t *)(param_1 + 0x5324));
      common::BasicImage::BasicImage(aBStack_228,lVar8,uVar9,uVar12,2,uVar11,uVar11);
      common::BasicImage::BasicImage(aBStack_268,local_138,local_130,local_12e,1,local_12a,local_12a);
      AlphabetOrientationRecognitionWithRnn::recognize
                (aBStack_1d8,aBStack_228,(ALPHABET_ORIENATATION_RESULT *)aBStack_268,(int)param_2,
                 (ProgressMonitor *)(std::uint64_t)(std::uint32_t)param_3);
      if (0 < param_3) {
        *(short *)(param_1 + 0x50ea) = (short)*(std::uint32_t *)(param_2 + 4);
        *(short *)(param_1 + 0x50ee) = (short)*(std::uint32_t *)param_2;
      }
      common::BasicImage::~BasicImage(aBStack_268);
      common::BasicImage::~BasicImage(aBStack_228);
      if (local_1b1 < '\0') {
        operator_delete(local_1c8);
      }
      if (local_1d0 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)local_1d0[1];
        *(int *)(local_1d0 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*local_1d0 + 0x10))(local_1d0);
          LOAcquire();
          iVar3 = *(int *)((long)local_1d0 + 0xc);
          *(int *)((long)local_1d0 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*local_1d0 + 0x18))(local_1d0);
          }
        }
      }
      if ((long)uStack_1a0 < 0) {
        operator_delete(local_1b0);
      }
      common::ProgressMonitor::~ProgressMonitor((ProgressMonitor *)aDStack_198);
    }
    uVar4 = 0;
  joined_r0x00005494:
    if (local_150 != (void *)0x0) {
      local_148 = local_150;
      operator_delete(local_150);
    }
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      operator_delete(local_120);
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void AlphabetOrientationRecognitionWithRnn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:304-309 @ 000058ac
  // original_name: AlphabetOrientationRecognitionWithRnn
  #if 0
  void  AlphabetOrientationRecognitionWithRnn::AlphabetOrientationRecognitionWithRnn(void)

  {
    AlphabetOrientationRecognitionWithRnn();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t recognize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:320-438 @ 000058b0
  // original_name: recognize
  #if 0
  std::uint64_t
  AlphabetOrientationRecognitionWithRnn::recognize
            (BasicImage *param_1,BasicImage *param_2,ALPHABET_ORIENATATION_RESULT *param_3,int param_4
            ,ProgressMonitor *param_5)

  {
    long *plVar1;
    std::uint64_t *puVar2;
    long lVar3;
    long *plVar4;
    std::uint64_t *puVar5;
    int iVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    void *pvVar9;
    void *pvVar10;
    std::uint64_t *puVar11;
    AlphabetOrientationRecognitionWithRnn *local_98;
    long *plStack_90;
    AlphabetOrientationRecognitionWithRnn *local_88;
    long *local_80;
    std::uint8_t **local_78;
    std::uint64_t *local_70;
    std::uint64_t *puStack_68;
    std::uint64_t uStack_60;
    std::uint64_t *local_58;
    std::uint64_t *local_50;
    std::uint64_t uStack_48;
    
    local_78 = &PTR_name_00c1ee78;
    puStack_68 = (std::uint64_t *)0x0;
    local_70 = (std::uint64_t *)0x0;
    local_58 = (std::uint64_t *)0x0;
    uStack_60 = 0;
    uStack_48 = 0;
    local_50 = (std::uint64_t *)0x0;
    uVar7 = (**(code **)(**(long **)param_1 + 0x48))(&local_88);
    plVar4 = local_80;
    local_98 = local_88;
    plStack_90 = local_80;
    if (local_80 != (long *)0x0) {
      plVar1 = local_80 + 1;
      lVar3 = *plVar1;
      *(int *)plVar1 = (int)lVar3 + 1;
      local_88 = (AlphabetOrientationRecognitionWithRnn *)
                 CONCAT44((int)((std::uint64_t)plVar1 >> 0x20),(int)lVar3);
    }
    rnnToDrsAlphabetOrientationResult(local_88,uVar7,&local_98,param_4,param_5);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar6 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar6 + -1;
      LORelease();
      if (iVar6 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar6 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar6 + -1;
        LORelease();
        if (iVar6 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    if (local_80 != (long *)0x0) {
      LOAcquire();
      iVar6 = (int)local_80[1];
      *(int *)(local_80 + 1) = iVar6 + -1;
      LORelease();
      if (iVar6 == 1) {
        (**(code **)(*local_80 + 0x10))(local_80);
        LOAcquire();
        iVar6 = *(int *)((long)local_80 + 0xc);
        *(int *)((long)local_80 + 0xc) = iVar6 + -1;
        LORelease();
        if (iVar6 == 1) {
          (**(code **)(*local_80 + 0x18))(local_80);
        }
      }
    }
    puVar5 = local_58;
    local_78 = &PTR_name_00c1ee78;
    puVar11 = local_50;
    if (local_58 != (std::uint64_t *)0x0) {
      while (puVar2 = puVar11, puVar2 != puVar5) {
        puVar11 = puVar2 + -3;
        pvVar8 = (void *)*puVar11;
        if (pvVar8 != (void *)0x0) {
          puVar2[-2] = pvVar8;
          operator_delete(pvVar8);
        }
      }
      local_50 = puVar5;
      operator_delete(local_58);
    }
    puVar5 = local_70;
    puVar11 = puStack_68;
    if (local_70 != (std::uint64_t *)0x0) {
      while (puVar2 = puVar11, puVar2 != puVar5) {
        puVar11 = puVar2 + -3;
        pvVar8 = (void *)*puVar11;
        if (pvVar8 != (void *)0x0) {
          pvVar10 = (void *)puVar2[-2];
          pvVar9 = pvVar8;
          if (pvVar10 != pvVar8) {
            do {
              pvVar10 = (void *)((long)pvVar10 + -0x20);
            } while (pvVar8 != pvVar10);
            pvVar9 = (void *)*puVar11;
          }
          puVar2[-2] = pvVar8;
          operator_delete(pvVar9);
        }
      }
      puStack_68 = puVar5;
      operator_delete(local_70);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AlphabetOrientationRecognitionWithRnn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:448-481 @ 00005c14
  // original_name: AlphabetOrientationRecognitionWithRnn
  #if 0
  AlphabetOrientationRecognitionWithRnn * 
  AlphabetOrientationRecognitionWithRnn::AlphabetOrientationRecognitionWithRnn
            (AlphabetOrientationRecognitionWithRnn *this,std::uint64_t *param_2,string *param_3)

  {
    string *psVar1;
    long lVar2;
    char *local_50;
    std::uint64_t local_48;
    long lStack_40;
    void *local_38 [2];
    char local_21;
    
    *(std::uint64_t *)this = *param_2;
    lVar2 = param_2[1];
    *(long *)(this + 8) = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
    local_50 = operator_new(0x20);
    lStack_40 = -0x7fffffffffffffe0;
    local_48 = 0x1b;
    builtin_strncpy(local_50,"alphabet_orientation_engine",0x1c);
    std::string::string((string *)local_38,param_3);
    psVar1 = (string *)boost::filesystem::path::operator/=((path *)local_38,(path *)&local_50);
    std::string::string((string *)(this + 0x10),psVar1);
    if (local_21 < '\0') {
      operator_delete(local_38[0]);
    }
    if (lStack_40 < 0) {
      operator_delete(local_50);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rnnToDrsAlphabetOrientationResult() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:491-539 @ 00005d94
  // original_name: rnnToDrsAlphabetOrientationResult
  #if 0
  void 
  AlphabetOrientationRecognitionWithRnn::rnnToDrsAlphabetOrientationResult
            (std::uint64_t param_1,std::uint64_t *param_2,long param_3,std::uint32_t param_4)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t *puVar4;
    std::uint64_t uVar5;
    int local_70 [2];
    int local_68 [2];
    
    (**(code **)(*(long *)*param_2 + 0x10))(local_68);
    if ((int)param_4 < 1) {
      uVar3 = 0;
  LAB_00005eb8:
      if ((int)(std::uint32_t)uVar3 < (int)param_4) {
        _bzero((void *)(param_3 + (uVar3 & 0xffffffff) * 0x18),
               (std::uint64_t)(~(std::uint32_t)uVar3 + param_4) * 0x18 + 0x18);
      }
    }
    else {
      uVar3 = 0;
      puVar4 = (std::uint64_t *)(param_3 + 8);
      do {
        if (local_68[0] == -1) goto LAB_00005eb8;
        iVar1 = (**(code **)(*(long *)*param_2 + 0x20))((long *)*param_2,local_68);
        uVar2 = (**(code **)(*(long *)*param_2 + 0x28))((long *)*param_2,local_68);
        uVar5 = (**(code **)(*(long *)*param_2 + 0x30))((long *)*param_2,local_68);
        puVar4[1] = uVar5;
        *puVar4 = uVar5;
        if (iVar1 - 1U < 9) {
          *(std::uint32_t *)(puVar4 + -1) = *(std::uint32_t *)(&DAT_00858200 + (long)(int)(iVar1 - 1U) * 4);
        }
        else {
          *(std::uint32_t *)(puVar4 + -1) = 0;
        }
        if (uVar2 < 4) {
          *(std::uint32_t *)((long)puVar4 + -4) = uVar2;
        }
        uVar3 = uVar3 + 1;
        (**(code **)(*(long *)*param_2 + 0x18))(local_70,(long *)*param_2,local_68);
        local_68[0] = local_70[0];
        puVar4 = puVar4 + 3;
      } while (param_4 != uVar3);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clang_call_terminate() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:546-678 @ 00005efc
  // original_name: ___clang_call_terminate
  #if 0
  ostream * ___clang_call_terminate(void)

  {
    std::uint64_t uVar1;
    int iVar2;
    char **ppcVar3;
    char cVar4;
    ostream *poVar5;
    ostream *poVar6;
    long *plVar7;
    long *plVar8;
    wstring *extraout_x1;
    wstring *extraout_x1_00;
    int *piVar9;
    int *piVar10;
    std::uint8_t auVar11 [16];
    char *pcStack_80;
    std::uint64_t uStack_78;
    byte bStack_69;
    id aiStack_68 [8];
    
    ___cxa_begin_catch();
    auVar11 = std::terminate();
    plVar8 = auVar11._8_8_;
    poVar5 = auVar11._0_8_;
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,"DRS string: ",0xc);
    common::encode_utf8((common *)(plVar8 + 8),extraout_x1);
    uVar1 = uStack_78;
    ppcVar3 = (char **)pcStack_80;
    if (-1 < (char)bStack_69) {
      uVar1 = (std::uint64_t)bStack_69;
      ppcVar3 = &pcStack_80;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(char *)ppcVar3,uVar1);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_68);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_68);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    if ((char)bStack_69 < '\0') {
      operator_delete(pcStack_80);
      piVar9 = (int *)*plVar8;
      piVar10 = (int *)plVar8[1];
      if (piVar9 == piVar10) goto LAB_00006080;
    }
    else {
      piVar9 = (int *)*plVar8;
      piVar10 = (int *)plVar8[1];
      if (piVar9 == piVar10) goto LAB_00006080;
    }
    do {
      iVar2 = *piVar9;
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,"  ID: = ",8);
      cVar4 = std::ostream::operator<<(poVar6,iVar2);
      std::ios_base::getloc();
      plVar7 = (long *)std::locale::use_facet((id *)&pcStack_80);
      (**(code **)(*plVar7 + 0x38))(plVar7,10);
      std::locale::~locale((locale *)&pcStack_80);
      std::ostream::put(cVar4);
      std::ostream::flush();
      piVar9 = piVar9 + 1;
    } while (piVar10 != piVar9);
  LAB_00006080:
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"  averageWeight = ",0x12);
    cVar4 = std::ostream::operator<<(poVar6,(double)plVar8[7]);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&pcStack_80);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&pcStack_80);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"  wmaxTotalScoreDivWmaxScoreThreshold = ",0x28);
    cVar4 = std::ostream::operator<<(poVar6,(double)plVar8[6]);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&pcStack_80);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&pcStack_80);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"  totalScoreDivScoreThreshold = ",0x20);
    cVar4 = std::ostream::operator<<(poVar6,(double)plVar8[5]);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&pcStack_80);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&pcStack_80);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"  reprocessWholeElement = ",0x1a);
    cVar4 = std::ostream::operator<<(poVar6,SUB81(plVar8[4],0));
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&pcStack_80);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&pcStack_80);
    std::ostream::put(cVar4);
    std::ostream::flush();
    if (plVar8[0xb] != 0) {
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"  nextElement = ",0x10);
      std::ostream::operator<<(poVar6,(void *)plVar8[0xb]);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6," ",1);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,**(int **)plVar8[0xb]);
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6," ",1);
      common::encode_utf8((common *)(plVar8[0xb] + 0x40),extraout_x1_00);
      ppcVar3 = (char **)pcStack_80;
      if (-1 < (char)bStack_69) {
        uStack_78 = (std::uint64_t)bStack_69;
        ppcVar3 = &pcStack_80;
      }
      poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar6,(char *)ppcVar3,uStack_78);
      std::ios_base::getloc();
      plVar8 = (long *)std::locale::use_facet(aiStack_68);
      (**(code **)(*plVar8 + 0x38))(plVar8,10);
      std::locale::~locale((locale *)aiStack_68);
      std::ostream::put((char)poVar6);
      std::ostream::flush();
      if ((char)bStack_69 < '\0') {
        operator_delete(pcStack_80);
      }
    }
    std::ios_base::getloc();
    plVar8 = (long *)std::locale::use_facet((id *)&pcStack_80);
    (**(code **)(*plVar8 + 0x38))(plVar8,10);
    std::locale::~locale((locale *)&pcStack_80);
    std::ostream::put(auVar11[0]);
    std::ostream::flush();
    return poVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:687-812 @ 00005f08
  // original_name: operator<<
  #if 0
  ostream * operator<<(ostream *param_1,TextElemConfidenceInfos *param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    char **ppcVar3;
    char cVar4;
    ostream *poVar5;
    long *plVar6;
    wstring *extraout_x1;
    wstring *extraout_x1_00;
    int *piVar7;
    int *piVar8;
    char *local_70;
    std::uint64_t uStack_68;
    byte local_59;
    id aiStack_58 [8];
    
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"DRS string: ",0xc);
    common::encode_utf8((common *)(param_2 + 0x40),extraout_x1);
    uVar1 = uStack_68;
    ppcVar3 = (char **)local_70;
    if (-1 < (char)local_59) {
      uVar1 = (std::uint64_t)local_59;
      ppcVar3 = &local_70;
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,(char *)ppcVar3,uVar1);
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet(aiStack_58);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)aiStack_58);
    std::ostream::put((char)poVar5);
    std::ostream::flush();
    if ((char)local_59 < '\0') {
      operator_delete(local_70);
      piVar7 = *(int **)param_2;
      piVar8 = *(int **)(param_2 + 8);
      if (piVar7 == piVar8) goto LAB_00006080;
    }
    else {
      piVar7 = *(int **)param_2;
      piVar8 = *(int **)(param_2 + 8);
      if (piVar7 == piVar8) goto LAB_00006080;
    }
    do {
      iVar2 = *piVar7;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"  ID: = ",8);
      cVar4 = std::ostream::operator<<(poVar5,iVar2);
      std::ios_base::getloc();
      plVar6 = (long *)std::locale::use_facet((id *)&local_70);
      (**(code **)(*plVar6 + 0x38))(plVar6,10);
      std::locale::~locale((locale *)&local_70);
      std::ostream::put(cVar4);
      std::ostream::flush();
      piVar7 = piVar7 + 1;
    } while (piVar8 != piVar7);
  LAB_00006080:
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (param_1,"  averageWeight = ",0x12);
    cVar4 = std::ostream::operator<<(poVar5,*(double *)(param_2 + 0x38));
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet((id *)&local_70);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)&local_70);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (param_1,"  wmaxTotalScoreDivWmaxScoreThreshold = ",0x28);
    cVar4 = std::ostream::operator<<(poVar5,*(double *)(param_2 + 0x30));
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet((id *)&local_70);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)&local_70);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (param_1,"  totalScoreDivScoreThreshold = ",0x20);
    cVar4 = std::ostream::operator<<(poVar5,*(double *)(param_2 + 0x28));
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet((id *)&local_70);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)&local_70);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (param_1,"  reprocessWholeElement = ",0x1a);
    cVar4 = std::ostream::operator<<(poVar5,(bool)param_2[0x20]);
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet((id *)&local_70);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)&local_70);
    std::ostream::put(cVar4);
    std::ostream::flush();
    if (*(long *)(param_2 + 0x58) != 0) {
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (param_1,"  nextElement = ",0x10);
      std::ostream::operator<<(poVar5,*(void **)(param_2 + 0x58));
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)**(std::uint64_t **)(param_2 + 0x58));
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
      common::encode_utf8((common *)(*(long *)(param_2 + 0x58) + 0x40),extraout_x1_00);
      ppcVar3 = (char **)local_70;
      if (-1 < (char)local_59) {
        uStack_68 = (std::uint64_t)local_59;
        ppcVar3 = &local_70;
      }
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,(char *)ppcVar3,uStack_68);
      std::ios_base::getloc();
      plVar6 = (long *)std::locale::use_facet(aiStack_58);
      (**(code **)(*plVar6 + 0x38))(plVar6,10);
      std::locale::~locale((locale *)aiStack_58);
      std::ostream::put((char)poVar5);
      std::ostream::flush();
      if ((char)local_59 < '\0') {
        operator_delete(local_70);
      }
    }
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet((id *)&local_70);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)&local_70);
    std::ostream::put((char)param_1);
    std::ostream::flush();
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_hqocr_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:823-845 @ 0000641c
  // original_name: drs_hqocr_lines
  #if 0
  std::uint64_t
  drs_hqocr_lines(DrsError *param_1,hqocr_engine *param_2,stt_param *param_3,stt_image *param_4,
                 stt_imcolor *param_5,DrsListT *param_6,DrsListT *param_7,DrsListT *param_8,
                 DrsListT *param_9,DrsListT *param_10,int param_11,ProgressMonitor *param_12,
                 int param_13)

  {
    int in_stack_fffffffffffffd30;
    PosprocessWithHQOCR aPStack_2c8 [672];
    long local_28;
    
    local_28 = *(long *)PTR____stack_chk_guard_00bf86c0;
    PosprocessWithHQOCR::PosprocessWithHQOCR
              (aPStack_2c8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,in_stack_fffffffffffffd30);
    PosprocessWithHQOCR::run(aPStack_2c8,param_12);
    PosprocessWithHQOCR::~PosprocessWithHQOCR(aPStack_2c8);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_28) {
      return 0;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void PosprocessWithHQOCR() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:856-866 @ 000064dc
  // original_name: PosprocessWithHQOCR
  #if 0
  void 
  PosprocessWithHQOCR::PosprocessWithHQOCR
            (PosprocessWithHQOCR *this,DrsError *param_1,hqocr_engine *param_2,stt_param *param_3,
            stt_image *param_4,stt_imcolor *param_5,DrsListT *param_6,DrsListT *param_7,
            DrsListT *param_8,DrsListT *param_9,DrsListT *param_10,int param_11,int param_12)

  {
    PosprocessWithHQOCR(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t run() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:875-976 @ 000064f8
  // original_name: run
  #if 0
  std::uint64_t  PosprocessWithHQOCR::run(PosprocessWithHQOCR *this,ProgressMonitor *param_1)

  {
    scheduler *psVar1;
    void *pvVar2;
    long lVar3;
    scheduler *this_00;
    void *pvVar4;
    std::uint64_t *puVar5;
    std::uint64_t *puVar6;
    void *pvVar7;
    long lVar8;
    SubProgressMonitor aSStack_90 [32];
    void *local_70;
    std::uint64_t uStack_68;
    void *local_60;
    std::uint64_t uStack_58;
    std::uint32_t local_50;
    void *local_48;
    void *local_40;
    std::uint64_t local_38;
    
    (**(code **)(*(long *)param_1 + 0x10))(0,param_1);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
    uStack_68 = 0;
    local_70 = (void *)0x0;
    uStack_58 = 0;
    local_60 = (void *)0x0;
    local_50 = 0x3f800000;
    push_all_drs_blobs_with_properties_all_lines(this,(unordered_map *)&local_70);
    common::SubProgressMonitor::SubProgressMonitor(aSStack_90,param_1);
    common::SubProgressMonitor::start_new_phase(aSStack_90,85.0);
    common::SubProgressMonitor::report_percent(aSStack_90,0.0);
    reprocess_full_lines_with_low_confidence_level
              (this,(vector *)&local_48,(unordered_map *)&local_70,(ProgressMonitor *)aSStack_90);
    common::SubProgressMonitor::start_new_phase(aSStack_90,15.0);
    common::SubProgressMonitor::report_percent(aSStack_90,0.0);
    reprocess_words_with_low_confidence_level(this,(vector *)&local_48,(unordered_map *)&local_70);
    lVar8 = *(long *)(this + 0x80);
    if (lVar8 != 0) {
      this_00 = *(scheduler **)(lVar8 + 8);
      psVar1 = this_00 + 0xe8;
      LOAcquire();
      lVar3 = *(long *)psVar1;
      *(long *)psVar1 = lVar3 + -1;
      LORelease();
      if (lVar3 == 1) {
        boost::asio::detail::scheduler::stop(this_00);
      }
      puVar5 = *(std::uint64_t **)(lVar8 + 0x10);
  joined_r0x000065dc:
      puVar6 = puVar5;
      if (puVar6 != (std::uint64_t *)0x0) {
        do {
          if (*(char *)(puVar6 + 1) == '\0') {
            _pthread_join((pthread_t)*puVar6,(void **)0x0);
            *(std::uint8_t *)(puVar6 + 1) = 1;
            puVar6 = *(std::uint64_t **)(lVar8 + 0x10);
            puVar5 = (std::uint64_t *)puVar6[2];
            *(std::uint64_t **)(lVar8 + 0x10) = puVar5;
            if (puVar6 == (std::uint64_t *)0x0) goto joined_r0x000065dc;
            if (*(char *)(puVar6 + 1) == '\0') {
              _pthread_detach((pthread_t)*puVar6);
            }
          }
          else {
            *(std::uint64_t *)(lVar8 + 0x10) = puVar6[2];
          }
          operator_delete(puVar6);
          puVar6 = *(std::uint64_t **)(lVar8 + 0x10);
          if (puVar6 == (std::uint64_t *)0x0) break;
        } while( true );
      }
    }
    (**(code **)(*(long *)param_1 + 0x10))(0x4059000000000000,param_1);
    common::SubProgressMonitor::~SubProgressMonitor(aSStack_90);
    pvVar2 = local_70;
    puVar5 = local_60;
    while (puVar5 != (void *)0x0) {
      pvVar7 = (void *)*puVar5;
      pvVar4 = (void *)puVar5[3];
      local_70 = pvVar2;
      if (pvVar4 != (void *)0x0) {
        puVar5[4] = pvVar4;
        operator_delete(pvVar4);
      }
      operator_delete(puVar5);
      pvVar2 = local_70;
      puVar5 = pvVar7;
    }
    local_70 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t PosprocessWithHQOCR_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:987-1152 @ 00006758
  // original_name: PosprocessWithHQOCR
  #if 0
  PosprocessWithHQOCR * 
  PosprocessWithHQOCR::PosprocessWithHQOCR
            (PosprocessWithHQOCR *this,DrsError *param_1,hqocr_engine *param_2,stt_param *param_3,
            stt_image *param_4,stt_imcolor *param_5,DrsListT *param_6,DrsListT *param_7,
            DrsListT *param_8,DrsListT *param_9,DrsListT *param_10,int param_11,int param_12)

  {
    size_t sVar1;
    std::uint64_t ****ppppuVar2;
    string *psVar3;
    std::uint64_t *puVar4;
    path *ppVar5;
    string *psVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    std::uint32_t in_stack_0000001c;
    void *local_a0;
    std::uint64_t uStack_98;
    std::uint32_t uStack_91;
    std::uint8_t uStack_8d;
    std::uint8_t local_8c;
    char local_89;
    std::uint64_t ***local_80;
    size_t local_78;
    std::uint64_t uStack_70;
    void *local_68 [2];
    char local_51;
    
    *(DrsError **)this = param_1;
    *(hqocr_engine **)(this + 8) = param_2;
    *(stt_param **)(this + 0x10) = param_3;
    *(stt_image **)(this + 0x18) = param_4;
    *(stt_imcolor **)(this + 0x20) = param_5;
    *(DrsListT **)(this + 0x28) = param_6;
    *(DrsListT **)(this + 0x30) = param_7;
    *(DrsListT **)(this + 0x40) = param_9;
    *(DrsListT **)(this + 0x38) = param_8;
    *(DrsListT **)(this + 0x48) = param_10;
    pcVar7 = *(char **)(*(long *)(param_3 + 8) + 0x60);
    sVar1 = _strlen(pcVar7);
    if (0xffffffffffffffef < sVar1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0x17) {
      ppppuVar2 = &local_80;
      uStack_70 = CONCAT17((char)sVar1,(std::uint64_t)uStack_70);
      if (sVar1 == 0) goto LAB_000067fc;
    }
    else {
      uVar8 = sVar1 + 0x10 & 0xfffffffffffffff0;
      ppppuVar2 = operator_new(uVar8);
      uStack_70 = uVar8 | 0x8000000000000000;
      local_80 = ppppuVar2;
      local_78 = sVar1;
    }
    _memcpy(ppppuVar2,pcVar7,sVar1);
  LAB_000067fc:
    *(std::uint8_t *)((long)ppppuVar2 + sVar1) = 0;
    local_89 = '\x13';
    uStack_98 = 0x7365636f727073;
    uStack_91 = 0x676e6973;
    local_a0 = (void *)0x6f705f72636f7168;
    uStack_8d = 0;
    std::string::string((string *)local_68,(string *)&local_80);
    psVar3 = (string *)boost::filesystem::path::operator/=((path *)local_68,(path *)&local_a0);
    psVar6 = (string *)(this + 0x50);
    std::string::string(psVar6,psVar3);
    if (local_51 < '\0') {
      operator_delete(local_68[0]);
    }
    if (local_89 < '\0') {
      operator_delete(local_a0);
    }
    if ((long)uStack_70 < 0) {
      operator_delete(local_80);
    }
    *(std::uint16_t *)(this + 0x78) = 0x100;
    *(std::uint32_t *)(this + 0x7c) = in_stack_0000001c;
    *(std::uint64_t *)(this + 0x80) = 0;
    *(std::uint64_t *)(this + 0x88) = 0;
    boost::mutex::mutex((mutex *)(this + 0x90));
    boost::shared_mutex::shared_mutex((shared_mutex *)(this + 0xd0));
    *(std::uint64_t *)(this + 0x298) = 0;
    *(std::uint64_t *)(this + 0x280) = 0;
    *(std::uint64_t *)(this + 0x278) = 0;
    *(std::uint64_t *)(this + 0x290) = 0;
    *(std::uint64_t *)(this + 0x288) = 0;
    *(std::uint64_t *)(this + 0x270) = 0;
    *(std::uint64_t *)(this + 0x268) = 0;
    if ((-1 < param_11) && ((param_11 < 0x65 || (param_11 == 1000)))) {
      this[0x79] = (PosprocessWithHQOCR)0x1;
      this[0x78] = (PosprocessWithHQOCR)(param_11 == 1000);
      *(double *)(this + 0x68) = (double)param_11 / 100.0;
      *(double *)(this + 0x70) = (double)param_11 / 100.0;
      puVar4 = operator_new(8);
      *puVar4 = *(std::uint64_t *)(this + 8);
      *(std::uint64_t **)(this + 0x268) = puVar4;
      *(std::uint64_t **)(this + 0x270) = puVar4 + 1;
      *(std::uint64_t **)(this + 0x278) = puVar4 + 1;
      initialize_threadpool_and_clone_engine(this);
      if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
        ppVar5 = operator_new(0x138);
        local_89 = '\x14';
        uStack_8d = 0x74;
        uStack_98 = 0x6563616c706552;
        uStack_91 = 0x78742e64;
        local_a0 = (void *)0x73656e694c676f6c;
        local_8c = 0;
        std::string::string((string *)local_68,psVar6);
        psVar3 = (string *)boost::filesystem::path::operator/=((path *)local_68,(path *)&local_a0);
        std::string::string((string *)&local_80,psVar3);
        if (local_51 < '\0') {
          operator_delete(local_68[0]);
        }
        boost::iostreams::
        stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
        stream<boost::filesystem::path>(ppVar5,(type *)&local_80);
        boost::
        shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
        ::
        reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                  ((shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                    *)(this + 0x280),(stream *)ppVar5);
        if ((long)uStack_70 < 0) {
          operator_delete(local_80);
        }
        if (local_89 < '\0') {
          operator_delete(local_a0);
        }
        ppVar5 = operator_new(0x138);
        local_89 = '\x14';
        uStack_8d = 0x74;
        uStack_98 = 0x6563616c706552;
        uStack_91 = 0x78742e64;
        local_a0 = (void *)0x7364726f57676f6c;
        local_8c = 0;
        std::string::string((string *)local_68,psVar6);
        psVar6 = (string *)boost::filesystem::path::operator/=((path *)local_68,(path *)&local_a0);
        std::string::string((string *)&local_80,psVar6);
        if (local_51 < '\0') {
          operator_delete(local_68[0]);
        }
        boost::iostreams::
        stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
        stream<boost::filesystem::path>(ppVar5,(type *)&local_80);
        boost::
        shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
        ::
        reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                  ((shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                    *)(this + 0x290),(stream *)ppVar5);
        if ((long)uStack_70 < 0) {
          operator_delete(local_80);
        }
        if (local_89 < '\0') {
          operator_delete(local_a0);
        }
      }
      return this;
    }
    puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar4 = "workDepth is not in the range [0, 100] or equal to 1000";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1161-1169 @ 00006d64
  // original_name: ~path
  #if 0
  path *  boost::filesystem::path::~path(path *this)

  {
    if (-1 < (char)this[0x17]) {
      return this;
    }
    operator_delete(*(void **)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void compute_and_set_depth_parameters() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1178-1195 @ 00006da4
  // original_name: compute_and_set_depth_parameters
  #if 0
  void 
  PosprocessWithHQOCR::compute_and_set_depth_parameters(PosprocessWithHQOCR *this,int param_1)

  {
    std::uint64_t *puVar1;
    
    if ((-1 < param_1) && ((param_1 < 0x65 || (param_1 == 1000)))) {
      this[0x79] = (PosprocessWithHQOCR)0x1;
      this[0x78] = (PosprocessWithHQOCR)(param_1 == 1000);
      *(double *)(this + 0x68) = (double)param_1 / 100.0;
      *(double *)(this + 0x70) = (double)param_1 / 100.0;
      return;
    }
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar1 = "workDepth is not in the range [0, 100] or equal to 1000";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void initialize_threadpool_and_clone_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1204-1320 @ 00006e14
  // original_name: initialize_threadpool_and_clone_engine
  #if 0
  void 
  PosprocessWithHQOCR::initialize_threadpool_and_clone_engine(PosprocessWithHQOCR *this)

  {
    std::uint64_t uVar1;
    long *plVar2;
    std::uint32_t uVar3;
    int iVar4;
    thread_pool *this_00;
    char *pcVar5;
    void *pvVar6;
    long lVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    void *pvVar11;
    size_t sVar12;
    std::uint64_t local_70;
    long *plStack_68;
    
    uVar3 = *(std::uint32_t *)(this + 0x7c);
    if (1 < (int)uVar3) {
      this_00 = operator_new(0x18);
      boost::asio::thread_pool::thread_pool(this_00,(std::uint64_t)uVar3);
      boost::shared_ptr<boost::asio::thread_pool>::shared_ptr<boost::asio::thread_pool>
                ((shared_ptr<boost::asio::thread_pool> *)&local_70,this_00);
      uVar1 = *(std::uint64_t *)(this + 0x80);
      plVar2 = *(long **)(this + 0x88);
      *(long **)(this + 0x88) = plStack_68;
      *(std::uint64_t *)(this + 0x80) = local_70;
      plStack_68 = plVar2;
      if (plVar2 != (long *)0x0) {
        LOAcquire();
        iVar4 = (int)plVar2[1];
        *(int *)(plVar2 + 1) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          local_70 = uVar1;
          (**(code **)(*plVar2 + 0x10))(plVar2);
          LOAcquire();
          iVar4 = *(int *)((long)plVar2 + 0xc);
          *(int *)((long)plVar2 + 0xc) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
      if (1 < *(int *)(this + 0x7c)) {
        iVar4 = 0;
        do {
          local_70 = 0;
          pcVar5 = (char *)_hqocr_clone_engine(*(std::uint64_t *)(this + 8),&local_70);
          if ((int)pcVar5 != 0) {
            lVar7 = *(long *)(this + 0x268);
            if (1 < (std::uint64_t)(*(long *)(this + 0x270) - lVar7 >> 3)) {
              uVar10 = 1;
              do {
                release_hqocr_engine(this,*(hqocr_engine **)(lVar7 + uVar10 * 8));
                uVar10 = uVar10 + 1;
                lVar7 = *(long *)(this + 0x268);
              } while (uVar10 < (std::uint64_t)(*(long *)(this + 0x270) - lVar7 >> 3));
            }
            puVar8 = (std::uint64_t *)___cxa_allocate_exception(8);
            *puVar8 = "Could not clone engines for hqocr reprocessing in multi-threaded mode";
                      /* WARNING: Subroutine does not return */
            ___cxa_throw(puVar8,PTR_typeinfo_00bf8388,0);
          }
          puVar8 = *(std::uint64_t **)(this + 0x270);
          if (puVar8 == *(std::uint64_t **)(this + 0x278)) {
            pvVar11 = *(void **)(this + 0x268);
            sVar12 = (long)puVar8 - (long)pvVar11;
            uVar10 = ((long)sVar12 >> 3) + 1;
            if (uVar10 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar7 = (long)*(std::uint64_t **)(this + 0x278) - (long)pvVar11;
            uVar9 = lVar7 >> 2;
            if (uVar10 <= uVar9) {
              uVar10 = uVar9;
            }
            if (0xffffffffffffffe < (std::uint64_t)(lVar7 >> 3)) {
              uVar10 = 0x1fffffffffffffff;
            }
            if (uVar10 == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              if (uVar10 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar5);
              }
              pvVar6 = operator_new(uVar10 << 3);
            }
            puVar8 = (std::uint64_t *)((long)pvVar6 + ((long)sVar12 >> 3) * 8);
            *puVar8 = local_70;
            if (0 < (long)sVar12) {
              _memcpy(pvVar6,pvVar11,sVar12);
            }
            *(void **)(this + 0x268) = pvVar6;
            *(std::uint64_t **)(this + 0x270) = puVar8 + 1;
            *(void **)(this + 0x278) = (void *)((long)pvVar6 + uVar10 * 8);
            if (pvVar11 != (void *)0x0) {
              operator_delete(pvVar11);
            }
          }
          else {
            *puVar8 = local_70;
            *(std::uint64_t **)(this + 0x270) = puVar8 + 1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x7c) + -1);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset_boost_iostreams_stream_boost_iostreams_easy_file_sink_char_std_char_traits_char_std_allocator_char() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1333-1376 @ 00007064
  // original_name: reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
  #if 0
  void 
  boost::
  shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
  ::
  reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
            (shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
             *this,stream *param_1)

  {
    stream *psVar1;
    long *plVar2;
    int iVar3;
    stream *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::
    sp_pointer_construct<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>,boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    psVar1 = *(stream **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(stream **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = psVar1;
        plStack_28 = plVar2;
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
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t stream_boost_filesystem_path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1388-1430 @ 00007160
  // original_name: stream<boost::filesystem::path>
  #if 0
  path * boost::iostreams::
         stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
         stream<boost::filesystem::path>(path *param_1,type *param_2)

  {
    long *plVar1;
    int iVar2;
    std::uint64_t local_40;
    long *local_38;
    
    *(std::uint8_t **)(param_1 + 0xa0) = PTR_vtable_00bf8660 + 0x10;
    detail::
    stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
    ::stream_base();
    *(std::uint8_t ***)param_1 = &PTR__stream_00bf9900;
    *(std::uint8_t **)(param_1 + 0xa0) = &DAT_00bf9950;
    *(std::uint8_t **)(param_1 + 0x10) = &DAT_00bf9928;
    local_40 = 0;
    local_38 = (long *)0x0;
    easy_file_sink<char>::init((easy_file_sink<char> *)&local_40,(path *)param_2,0x18);
    std::ios_base::clear((int)param_1 + (int)*(std::uint64_t *)(*(long *)param_1 + -0x18));
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::open((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
            *)(param_1 + 0x18),(easy_file_sink *)&local_40,-1,-1);
    plVar1 = local_38;
    if (local_38 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_38[1];
      *(int *)(local_38 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_38 + 0x10))(local_38);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1440-1469 @ 00007348
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
  * 
  boost::
  shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
  ::~shared_ptr(shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 8);
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t vector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1478-1491 @ 000073bc
  // original_name: ~vector
  #if 0
  vector<hqocr_engine*,std::allocator<hqocr_engine*>> * 
  std::vector<hqocr_engine*,std::allocator<hqocr_engine*>>::~vector
            (vector<hqocr_engine*,std::allocator<hqocr_engine*>> *this)

  {
    void *pvVar1;
    
    pvVar1 = *(void **)this;
    if (pvVar1 != (void *)0x0) {
      *(void **)(this + 8) = pvVar1;
      operator_delete(pvVar1);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_mutex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1500-1505 @ 000073ec
  // original_name: ~shared_mutex
  #if 0
  void  boost::shared_mutex::~shared_mutex(shared_mutex *this)

  {
    ~shared_mutex(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t mutex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1514-1523 @ 000073f0
  // original_name: ~mutex
  #if 0
  mutex *  boost::mutex::~mutex(mutex *this)

  {
    int iVar1;
    
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)this);
    } while (iVar1 == 4);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1532-1557 @ 00007424
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<boost::asio::thread_pool> * 
  boost::shared_ptr<boost::asio::thread_pool>::~shared_ptr(shared_ptr<boost::asio::thread_pool> *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 8);
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        LOAcquire();
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void release_hqocr_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1566-1635 @ 00007498
  // original_name: release_hqocr_engine
  #if 0
  void 
  PosprocessWithHQOCR::release_hqocr_engine(PosprocessWithHQOCR *this,hqocr_engine *param_1)

  {
    std::uint64_t uVar1;
    pthread_mutex_t *ppVar2;
    int iVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t *puVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    size_t sVar9;
    pthread_mutex_t *local_60;
    char local_58;
    
    local_60 = (pthread_mutex_t *)(this + 0x90);
    local_58 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_60);
    puVar6 = *(std::uint64_t **)(this + 0x270);
    if (puVar6 == *(std::uint64_t **)(this + 0x278)) {
      pvVar8 = *(void **)(this + 0x268);
      sVar9 = (long)puVar6 - (long)pvVar8;
      uVar1 = ((long)sVar9 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x278) - (long)pvVar8;
      uVar7 = lVar5 >> 2;
      if (uVar1 <= uVar7) {
        uVar1 = uVar7;
      }
      if (0xffffffffffffffe < (std::uint64_t)(lVar5 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(this + 0x268));
        }
        pvVar4 = operator_new(uVar1 << 3);
      }
      puVar6 = (std::uint64_t *)((long)pvVar4 + ((long)sVar9 >> 3) * 8);
      *puVar6 = param_1;
      if (0 < (long)sVar9) {
        _memcpy(pvVar4,pvVar8,sVar9);
      }
      *(void **)(this + 0x268) = pvVar4;
      *(std::uint64_t **)(this + 0x270) = puVar6 + 1;
      *(void **)(this + 0x278) = (void *)((long)pvVar4 + uVar1 * 8);
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
    }
    else {
      *puVar6 = param_1;
      *(std::uint64_t **)(this + 0x270) = puVar6 + 1;
    }
    ppVar2 = local_60;
    if (local_58 != '\0') {
      do {
        iVar3 = _pthread_mutex_unlock(ppVar2);
      } while (iVar3 == 4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_all_drs_blobs_with_properties_all_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1647-1704 @ 00007600
  // original_name: push_all_drs_blobs_with_properties_all_lines
  #if 0
  void 
  PosprocessWithHQOCR::push_all_drs_blobs_with_properties_all_lines
            (PosprocessWithHQOCR *this,unordered_map *param_1)

  {
    short sVar1;
    long *plVar2;
    long lVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    
    plVar2 = *(long **)(this + 0x28);
    iVar4 = *(int *)((long)plVar2 + 0x1c);
    do {
      if (iVar4 == -1) {
        segment_command_00000020.segname[10] = (char)segment_command_00000020.segname._10_2_;
        segment_command_00000020.segname[0xb] =
             (char)((std::uint16_t)segment_command_00000020.segname._10_2_ >> 8);
        return;
      }
      uVar7 = (std::uint64_t)iVar4;
      uVar5 = (plVar2[1] - *plVar2 >> 2) * -0x5555555555555555;
      if ((uVar5 < uVar7 || uVar5 - uVar7 == 0) || (*(char *)(*plVar2 + uVar7 * 0xc + 8) == '\0')) {
        lVar3 = 0;
        sVar1 = segment_command_00000020.segname._10_2_;
        if (segment_command_00000020.segname._10_2_ != 2) goto LAB_0000770c;
  LAB_0000769c:
        iVar4 = *(int *)(lVar3 + 0x60);
        while (iVar4 != -1) {
          plVar2 = *(long **)(this + 0x30);
          uVar5 = (std::uint64_t)iVar4;
          uVar6 = (plVar2[1] - *plVar2 >> 2) * -0x5555555555555555;
          if ((uVar6 < uVar5 || uVar6 - uVar5 == 0) || (*(char *)(*plVar2 + uVar5 * 0xc + 8) == '\0'))
          {
            lVar3 = 0;
          }
          else {
            lVar3 = plVar2[8] + uVar5 * 0x70;
          }
          push_all_drs_blobs_with_properties_line_and_next_lines(this,param_1,*(int *)(lVar3 + 0x2c));
          iVar4 = *(int *)(lVar3 + 0x34);
        }
      }
      else {
        lVar3 = plVar2[8] + uVar7 * 0x7c;
        sVar1 = *(short *)(lVar3 + 0x32);
        if (*(short *)(lVar3 + 0x32) == 2) goto LAB_0000769c;
  LAB_0000770c:
        if (sVar1 == 0) {
          push_all_drs_blobs_with_properties_line_and_next_lines(this,param_1,*(int *)(lVar3 + 0x60));
        }
      }
      plVar2 = *(long **)(this + 0x28);
      iVar4 = *(int *)(*plVar2 + uVar7 * 0xc + 4);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reprocess_full_lines_with_low_confidence_level() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1717-1928 @ 0000773c
  // original_name: reprocess_full_lines_with_low_confidence_level
  #if 0
  void 
  PosprocessWithHQOCR::reprocess_full_lines_with_low_confidence_level
            (PosprocessWithHQOCR *this,vector *param_1,unordered_map *param_2,ProgressMonitor *param_3
            )

  {
    std::uint64_t uVar1;
    std::uint32_t *puVar2;
    std::uint32_t uVar3;
    std::uint64_t *puVar4;
    char *pcVar5;
    void *pvVar6;
    char *extraout_x0;
    long lVar7;
    std::uint64_t *puVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    char *pcVar11;
    void *pvVar12;
    size_t sVar13;
    std::uint64_t *puVar14;
    double dVar15;
    void *local_140 [2];
    char local_129;
    std::uint64_t local_128;
    std::uint64_t uStack_120;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    void *local_108;
    std::uint64_t uStack_100;
    long local_f8;
    std::uint64_t local_f0;
    std::uint64_t *local_e8;
    std::uint64_t *puStack_e0;
    std::uint64_t local_d8;
    std::uint64_t local_d0;
    allocator aStack_c8;
    std::uint8_t local_c7;
    std::uint64_t local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    void *local_a0;
    std::uint64_t uStack_98;
    char cStack_89;
    std::uint64_t local_88;
    
    local_e8 = (std::uint64_t *)0x0;
    puStack_e0 = (std::uint64_t *)0x0;
    local_d8 = 0;
    compute_confidence_level_for_all_lines_of_all_zones(this,(vector *)&local_e8);
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      print_debug_information_about_lines(this,(vector *)&local_e8);
    }
    common::
    quick_sort<std::__wrap_iter<TextElemConfidenceInfos*>,std::greater<TextElemConfidenceInfos>>
              (local_e8,puStack_e0);
    puVar4 = puStack_e0;
    if (local_e8 != puStack_e0) {
      puVar8 = puStack_e0 + -0xd;
      dVar15 = 0.0;
      puVar14 = local_e8;
      while (pcVar5 = (char *)(**(code **)(*(long *)param_3 + 0x10))
                                        ((dVar15 * 100.0) /
                                         (double)(std::uint64_t)(((long)puStack_e0 - (long)local_e8 >> 3) *
                                                        0x4ec4ec4ec4ec4ec5),param_3),
            dVar15 / (double)(std::uint64_t)(((long)puStack_e0 - (long)local_e8 >> 3) * 0x4ec4ec4ec4ec4ec5) <
            *(double *)(this + 0x68)) {
        if ((this[0x78] == (PosprocessWithHQOCR)0x0) && (*(char *)(puVar14 + 4) == '\0')) {
          uVar3 = *(std::uint32_t *)*puVar14;
          puVar2 = *(std::uint32_t **)(param_1 + 8);
          if (puVar2 == *(std::uint32_t **)(param_1 + 0x10)) {
            pvVar12 = *(void **)param_1;
            sVar13 = (long)puVar2 - (long)pvVar12;
            uVar1 = ((long)sVar13 >> 2) + 1;
            if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar7 = (long)*(std::uint32_t **)(param_1 + 0x10) - (long)pvVar12;
            uVar9 = lVar7 >> 1;
            if (uVar1 <= uVar9) {
              uVar1 = uVar9;
            }
            if (0x1ffffffffffffffe < (std::uint64_t)(lVar7 >> 2)) {
              uVar1 = 0x3fffffffffffffff;
            }
            if (uVar1 == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar5);
              }
              pvVar6 = operator_new(uVar1 << 2);
            }
            puVar2 = (std::uint32_t *)((long)pvVar6 + ((long)sVar13 >> 2) * 4);
            *puVar2 = uVar3;
            if (0 < (long)sVar13) {
              _memcpy(pvVar6,pvVar12,sVar13);
            }
            *(void **)param_1 = pvVar6;
            *(std::uint32_t **)(param_1 + 8) = puVar2 + 1;
            *(void **)(param_1 + 0x10) = (void *)((long)pvVar6 + uVar1 * 4);
            if (pvVar12 != (void *)0x0) {
              operator_delete(pvVar12);
            }
          }
          else {
            *puVar2 = uVar3;
            *(std::uint32_t **)(param_1 + 8) = puVar2 + 1;
          }
        }
        else {
          if (*(int *)(this + 0x7c) < 2) {
            reprocess_one_line_and_update_results
                      (this,(int *)*puVar14,(wstring *)(puVar14 + 8),param_2);
          }
          else {
            uVar10 = *(std::uint64_t *)(this + 0x80);
            uVar3 = *(std::uint32_t *)*puVar14;
            std::wstring::wstring((wstring *)local_140,(wstring *)(puVar14 + 8));
            boost::
            bind<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,int,std::wstring,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
                      (&local_128,reprocess_one_line_and_update_results,0,this,uVar3,local_140,param_2
                      );
            local_c7 = 1;
            uStack_b8 = uStack_120;
            local_c0 = local_128;
            uStack_a8 = uStack_110;
            local_b0 = local_118;
            cStack_89 = (char)((std::uint64_t)local_f8 >> 0x38);
            uStack_98 = uStack_100;
            local_a0 = local_108;
            uStack_100 = 0;
            local_f8 = 0;
            local_108 = (void *)0x0;
            local_88 = local_f0;
            local_d0 = uVar10;
            boost::asio::thread_pool::executor_type::
            post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>>
                      ((work_dispatcher *)&local_d0,&aStack_c8);
            if (cStack_89 < '\0') {
              operator_delete(local_a0);
            }
            if (local_f8 < 0) {
              operator_delete(local_108);
            }
            if (local_129 < '\0') {
              operator_delete(local_140[0]);
            }
          }
          dVar15 = dVar15 + 1.0;
        }
        if (puVar8 == puVar14) goto LAB_00007b1c;
        puVar14 = puVar14 + 0xd;
      }
      for (; puVar4 != puVar14; puVar14 = puVar14 + 0xd) {
        uVar3 = *(std::uint32_t *)*puVar14;
        puVar2 = *(std::uint32_t **)(param_1 + 8);
        if (puVar2 == *(std::uint32_t **)(param_1 + 0x10)) {
          pvVar12 = *(void **)param_1;
          sVar13 = (long)puVar2 - (long)pvVar12;
          uVar1 = ((long)sVar13 >> 2) + 1;
          if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar7 = (long)*(std::uint32_t **)(param_1 + 0x10) - (long)pvVar12;
          uVar9 = lVar7 >> 1;
          if (uVar1 <= uVar9) {
            uVar1 = uVar9;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)(lVar7 >> 2)) {
            uVar1 = 0x3fffffffffffffff;
          }
          if (uVar1 == 0) {
            pcVar11 = (char *)0x0;
          }
          else {
            if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar5);
            }
            pcVar5 = operator_new(uVar1 << 2);
            pcVar11 = pcVar5;
          }
          *(std::uint32_t *)(pcVar11 + ((long)sVar13 >> 2) * 4) = uVar3;
          if (0 < (long)sVar13) {
            pcVar5 = _memcpy(pcVar11,pvVar12,sVar13);
          }
          *(char **)param_1 = pcVar11;
          *(char **)(param_1 + 8) = pcVar11 + ((long)sVar13 >> 2) * 4 + 4;
          *(char **)(param_1 + 0x10) = pcVar11 + uVar1 * 4;
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
            pcVar5 = extraout_x0;
          }
        }
        else {
          *puVar2 = uVar3;
          *(std::uint32_t **)(param_1 + 8) = puVar2 + 1;
        }
      }
    }
  LAB_00007b1c:
    std::__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>>::
    ~__vector_base((__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>> *)
                   &local_e8);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reprocess_words_with_low_confidence_level() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:1942-2425 @ 00007bf4
  // original_name: reprocess_words_with_low_confidence_level
  #if 0
  void 
  PosprocessWithHQOCR::reprocess_words_with_low_confidence_level
            (PosprocessWithHQOCR *this,vector *param_1,unordered_map *param_2)

  {
    PosprocessWithHQOCR *pPVar1;
    wchar_t *pwVar2;
    wchar_t *******pppppppwVar3;
    char cVar4;
    byte bVar5;
    size_t sVar6;
    void *pvVar7;
    TextElemConfidenceInfos *pTVar8;
    int iVar9;
    char *pcVar10;
    wchar_t *pwVar11;
    char *extraout_x0;
    char *extraout_x0_00;
    shared_mutex *psVar12;
    std::uint64_t *puVar13;
    std::uint64_t *puVar14;
    long *plVar15;
    long lVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    void *pvVar19;
    TextElemConfidenceInfos *pTVar20;
    int iVar21;
    int iVar22;
    std::uint64_t uVar23;
    void *local_258 [2];
    char local_241;
    void *local_240 [8];
    void *local_200;
    char local_1e9;
    long *local_1e0;
    shared_mutex *local_1d8;
    size_t local_1d0;
    std::uint64_t local_1c8;
    void *local_1c0;
    void *local_180;
    char local_169;
    long *local_160;
    void *local_138;
    char local_121;
    int local_120;
    int local_11c;
    wchar_t *******local_118;
    size_t sStack_110;
    byte local_101;
    int local_fc;
    int local_f8;
    bool local_f1;
    TextElemConfidenceInfos *local_f0;
    TextElemConfidenceInfos *pTStack_e8;
    std::uint64_t local_e0;
    int local_d4;
    void *local_d0;
    std::uint64_t uStack_c8;
    void *local_c0;
    std::uint64_t uStack_b8;
    std::uint32_t local_b0;
    void *local_a0;
    void *local_98;
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint8_t local_81;
    std::uint64_t uStack_80;
    long local_78;
    
    local_78 = *(long *)PTR____stack_chk_guard_00bf86c0;
    if (*(long *)(param_1 + 8) != *(long *)param_1) {
      local_a0 = (void *)0x0;
      local_98 = (void *)0x0;
      local_90 = 0;
      uStack_c8 = 0;
      local_d0 = (void *)0x0;
      uStack_b8 = 0;
      local_c0 = (void *)0x0;
      local_b0 = 0x3f800000;
      local_d4 = 0;
      get_confidence_level_for_each_word
                (this,param_1,(vector *)&local_a0,(unordered_map *)&local_d0,&local_d4);
      local_f0 = (TextElemConfidenceInfos *)0x0;
      pTStack_e8 = (TextElemConfidenceInfos *)0x0;
      local_e0 = 0;
      select_and_merge_words(this,(vector *)&local_a0,(vector *)&local_f0,&local_d4);
      pTVar8 = pTStack_e8;
      if (local_f0 != pTStack_e8) {
        pPVar1 = this + 0xd0;
        pTVar20 = local_f0;
        do {
          plVar15 = *(long **)(this + 0x38);
          uVar17 = (std::uint64_t)*(int *)(pTVar20 + 0x18);
          uVar18 = (plVar15[1] - *plVar15 >> 2) * -0x5555555555555555;
          if ((uVar18 < uVar17 || uVar18 - uVar17 == 0) ||
             (*(char *)(*plVar15 + uVar17 * 0xc + 8) == '\0')) {
            lVar16 = 0;
          }
          else {
            lVar16 = plVar15[8] + uVar17 * 0x74;
          }
          cVar4 = *(char *)(lVar16 + 0x30);
          local_f1 = cVar4 == '\x01';
          iVar9 = **(int **)pTVar20;
          uVar17 = (std::uint64_t)*(int *)(*(long *)(pTVar20 + 8) + -4);
          local_f8 = iVar9;
          if (*(int *)(*(long *)(pTVar20 + 8) + -4) != -1) {
            local_1d0 = local_1d0 & 0xffffffffffffff00;
            local_1d8 = (shared_mutex *)pPVar1;
            boost::shared_lock<boost::shared_mutex>::lock
                      ((shared_lock<boost::shared_mutex> *)&local_1d8);
            uVar17 = (std::uint64_t)*(std::uint32_t *)(*(long *)(*(long *)(this + 0x40) + 0x40) + uVar17 * 0x48 + 0x38)
            ;
            if ((char)local_1d0 != '\0') {
              boost::shared_mutex::unlock_shared(local_1d8);
            }
          }
          iVar21 = (int)uVar17;
          local_fc = iVar21;
          if (this[0x79] != (PosprocessWithHQOCR)0x0) {
            if (iVar9 == -1) {
              iVar9 = -1;
            }
            else {
              local_1d0 = local_1d0 & 0xffffffffffffff00;
              local_1d8 = (shared_mutex *)pPVar1;
              boost::shared_lock<boost::shared_mutex>::lock
                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
              iVar22 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)iVar9 * 0x48 + 0x3c);
              if ((char)local_1d0 != '\0') {
                boost::shared_mutex::unlock_shared(local_1d8);
              }
              if (iVar22 != -1) {
                local_f8 = iVar22;
                iVar9 = iVar22;
              }
            }
            if (iVar21 != -1) {
              local_1d0 = local_1d0 & 0xffffffffffffff00;
              local_1d8 = (shared_mutex *)pPVar1;
              boost::shared_lock<boost::shared_mutex>::lock
                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
              uVar17 = (std::uint64_t)*(std::uint32_t *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)iVar21 * 0x48
                                       + 0x38);
              if ((char)local_1d0 != '\0') {
                boost::shared_mutex::unlock_shared(local_1d8);
              }
            }
            local_fc = (int)uVar17;
          }
          pcVar10 = (char *)std::wstring::wstring((wstring *)&local_118,(wstring *)(pTVar20 + 0x40));
          iVar21 = **(int **)pTVar20;
          if (iVar21 != -1) {
            local_1d0 = local_1d0 & 0xffffffffffffff00;
            local_1d8 = (shared_mutex *)pPVar1;
            pcVar10 = (char *)boost::shared_lock<boost::shared_mutex>::lock
                                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
            iVar21 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)iVar21 * 0x48 + 0x3c);
            if ((char)local_1d0 != '\0') {
              pcVar10 = (char *)boost::shared_mutex::unlock_shared(local_1d8);
            }
          }
          iVar22 = *(int *)(*(long *)(pTVar20 + 8) + -4);
          local_11c = iVar21;
          if (iVar22 != -1) {
            local_1d0 = local_1d0 & 0xffffffffffffff00;
            local_1d8 = (shared_mutex *)pPVar1;
            pcVar10 = (char *)boost::shared_lock<boost::shared_mutex>::lock
                                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
            iVar22 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)iVar22 * 0x48 + 0x38);
            if ((char)local_1d0 != '\0') {
              pcVar10 = (char *)boost::shared_mutex::unlock_shared(local_1d8);
            }
          }
          if (this[0x79] != (PosprocessWithHQOCR)0x0) {
            local_120 = iVar22;
            if (local_11c != -1) {
              pwVar11 = (wchar_t *)
                        std::
                        unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                        ::operator[]((unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                                      *)&local_d0,&local_11c);
              local_1d8 = (shared_mutex *)0x0;
              local_1d0 = 0;
              local_1c8 = 0;
              pwVar2 = *(wchar_t **)pwVar11;
              sVar6 = *(size_t *)(pwVar11 + 2);
              if (-1 < (char)*(byte *)((long)pwVar11 + 0x17)) {
                pwVar2 = pwVar11;
                sVar6 = (std::uint64_t)*(byte *)((long)pwVar11 + 0x17);
              }
              if (0x3fffffffffffffef < sVar6 + 1) {
                      /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar6 + 1 < 5) {
                psVar12 = (shared_mutex *)&local_1d8;
                local_1c8 = sVar6 << 0x38;
                if (sVar6 != 0) goto LAB_00007f30;
              }
              else {
                if (sVar6 + 5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error((char *)pwVar11);
                }
                uVar18 = sVar6 + 5 & 0xfffffffffffffffc;
                psVar12 = operator_new(uVar18 << 2);
                local_1c8 = uVar18 | 0x8000000000000000;
                local_1d8 = psVar12;
                local_1d0 = sVar6;
  LAB_00007f30:
                _wmemcpy((wchar_t *)psVar12,pwVar2,sVar6);
              }
              *(std::uint32_t *)(psVar12 + sVar6 * 4) = 0;
              std::wstring::append((wchar_t *)&local_1d8,0x85832c);
              pppppppwVar3 = local_118;
              if (-1 < (char)local_101) {
                pppppppwVar3 = (wchar_t *******)&local_118;
              }
              pcVar10 = (char *)std::wstring::append((wchar_t *)&local_1d8,(std::uint64_t)pppppppwVar3);
              pppppppwVar3 = *(wchar_t ********)pcVar10;
              uStack_80 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)(pcVar10 + 0xf) >> 8);
              uStack_88 = (std::uint64_t)*(std::uint64_t *)(pcVar10 + 8);
              local_81 = (std::uint8_t)((std::uint64_t)*(std::uint64_t *)(pcVar10 + 8) >> 0x38);
              bVar5 = pcVar10[0x17];
              pcVar10[0] = '\0';
              pcVar10[1] = '\0';
              pcVar10[2] = '\0';
              pcVar10[3] = '\0';
              pcVar10[4] = '\0';
              pcVar10[5] = '\0';
              pcVar10[6] = '\0';
              pcVar10[7] = '\0';
              pcVar10[8] = '\0';
              pcVar10[9] = '\0';
              pcVar10[10] = '\0';
              pcVar10[0xb] = '\0';
              pcVar10[0xc] = '\0';
              pcVar10[0xd] = '\0';
              pcVar10[0xe] = '\0';
              pcVar10[0xf] = '\0';
              pcVar10[0x10] = '\0';
              pcVar10[0x11] = '\0';
              pcVar10[0x12] = '\0';
              pcVar10[0x13] = '\0';
              pcVar10[0x14] = '\0';
              pcVar10[0x15] = '\0';
              pcVar10[0x16] = '\0';
              pcVar10[0x17] = '\0';
              if ((char)local_101 < '\0') {
                operator_delete(local_118);
                pcVar10 = extraout_x0;
              }
              local_118 = pppppppwVar3;
              local_101 = bVar5;
              if ((long)local_1c8 < 0) {
                operator_delete(local_1d8);
                pcVar10 = extraout_x0_00;
              }
            }
            if (local_120 != -1) {
              local_1d8 = (shared_mutex *)0x0;
              local_1d0 = 0;
              local_1c8 = 0;
              pppppppwVar3 = local_118;
              sVar6 = sStack_110;
              if (-1 < (char)local_101) {
                pppppppwVar3 = (wchar_t *******)&local_118;
                sVar6 = (std::uint64_t)local_101;
              }
              if (0x3fffffffffffffef < sVar6 + 1) {
                      /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (sVar6 + 1 < 5) {
                psVar12 = (shared_mutex *)&local_1d8;
                local_1c8 = sVar6 << 0x38;
                if (sVar6 != 0) goto LAB_00008060;
              }
              else {
                if (sVar6 + 5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar10);
                }
                uVar18 = sVar6 + 5 & 0xfffffffffffffffc;
                psVar12 = operator_new(uVar18 << 2);
                local_1c8 = uVar18 | 0x8000000000000000;
                local_1d8 = psVar12;
                local_1d0 = sVar6;
  LAB_00008060:
                _wmemcpy((wchar_t *)psVar12,(wchar_t *)pppppppwVar3,sVar6);
              }
              *(std::uint32_t *)(psVar12 + sVar6 * 4) = 0;
              std::wstring::append((wchar_t *)&local_1d8,0x85832c);
              puVar13 = (std::uint64_t *)
                        std::
                        unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                        ::operator[]((unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                                      *)&local_d0,&local_120);
              puVar14 = (std::uint64_t *)*puVar13;
              if (-1 < *(char *)((long)puVar13 + 0x17)) {
                puVar14 = puVar13;
              }
              puVar14 = (std::uint64_t *)std::wstring::append((wchar_t *)&local_1d8,(std::uint64_t)puVar14);
              pppppppwVar3 = (wchar_t *******)*puVar14;
              uStack_80 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)((long)puVar14 + 0xf) >> 8);
              uStack_88 = (std::uint64_t)puVar14[1];
              local_81 = (std::uint8_t)((std::uint64_t)puVar14[1] >> 0x38);
              bVar5 = *(byte *)((long)puVar14 + 0x17);
              *puVar14 = 0;
              puVar14[1] = 0;
              puVar14[2] = 0;
              if ((char)local_101 < '\0') {
                operator_delete(local_118);
              }
              local_118 = pppppppwVar3;
              local_101 = bVar5;
              if ((long)local_1c8 < 0) {
                operator_delete(local_1d8);
              }
            }
            lVar16 = (long)local_11c;
            iVar21 = local_11c;
            if (local_11c != -1) {
              local_1d0 = local_1d0 & 0xffffffffffffff00;
              local_1d8 = (shared_mutex *)pPVar1;
              boost::shared_lock<boost::shared_mutex>::lock
                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
              iVar21 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + lVar16 * 0x48 + 0x3c);
              if ((char)local_1d0 != '\0') {
                boost::shared_mutex::unlock_shared(local_1d8);
              }
            }
            lVar16 = (long)local_120;
            iVar22 = local_120;
            local_11c = iVar21;
            if (local_120 != -1) {
              local_1d0 = local_1d0 & 0xffffffffffffff00;
              local_1d8 = (shared_mutex *)pPVar1;
              boost::shared_lock<boost::shared_mutex>::lock
                        ((shared_lock<boost::shared_mutex> *)&local_1d8);
              iVar22 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + lVar16 * 0x48 + 0x38);
              if ((char)local_1d0 != '\0') {
                boost::shared_mutex::unlock_shared(local_1d8);
              }
            }
          }
          local_120 = iVar22;
          if (*(int *)(this + 0x7c) < 2) {
            reprocess_words_and_update_results
                      (this,pTVar20,param_2,&local_f8,&local_fc,&local_f1,&local_11c,&local_120,
                       (wstring *)&local_118);
          }
          else {
            uVar23 = *(std::uint64_t *)(this + 0x80);
            TextElemConfidenceInfos::TextElemConfidenceInfos
                      ((TextElemConfidenceInfos *)local_240,pTVar20);
            iVar22 = local_11c;
            iVar21 = local_120;
            std::wstring::wstring((wstring *)local_258,(wstring *)&local_118);
            boost::
            bind<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,TextElemConfidenceInfos,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,int,int,bool,int,int,std::wstring>
                      ((boost *)&local_1d8,reprocess_words_and_update_results,0,this,local_240,param_2
                       ,iVar9,uVar17,cVar4 == '\x01',CONCAT44(iVar21,iVar22),local_258);
            uStack_88 = (std::uint64_t)uVar23;
            local_81 = (std::uint8_t)((std::uint64_t)uVar23 >> 0x38);
            boost::asio::
            post<boost::asio::thread_pool::executor_type,boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>
                      ((executor_type *)&uStack_88,(bind_t *)&local_1d8,(type *)0x0);
            plVar15 = local_160;
            if (local_121 < '\0') {
              operator_delete(local_138);
              plVar15 = local_160;
            }
            local_160 = plVar15;
            if (plVar15 != (long *)0x0) {
              LOAcquire();
              iVar9 = (int)plVar15[1];
              *(int *)(plVar15 + 1) = iVar9 + -1;
              LORelease();
              if (iVar9 == 1) {
                (**(code **)(*plVar15 + 0x10))(plVar15);
                LOAcquire();
                iVar9 = *(int *)((long)plVar15 + 0xc);
                *(int *)((long)plVar15 + 0xc) = iVar9 + -1;
                LORelease();
                if (iVar9 == 1) {
                  (**(code **)(*plVar15 + 0x18))(plVar15);
                }
              }
            }
            if (local_169 < '\0') {
              operator_delete(local_180);
            }
            if (local_1c0 != (void *)0x0) {
              operator_delete(local_1c0);
            }
            plVar15 = local_1e0;
            if (local_241 < '\0') {
              operator_delete(local_258[0]);
              plVar15 = local_1e0;
            }
            local_1e0 = plVar15;
            if (plVar15 != (long *)0x0) {
              LOAcquire();
              iVar9 = (int)plVar15[1];
              *(int *)(plVar15 + 1) = iVar9 + -1;
              LORelease();
              if (iVar9 == 1) {
                (**(code **)(*plVar15 + 0x10))(plVar15);
                LOAcquire();
                iVar9 = *(int *)((long)plVar15 + 0xc);
                *(int *)((long)plVar15 + 0xc) = iVar9 + -1;
                LORelease();
                if (iVar9 == 1) {
                  (**(code **)(*plVar15 + 0x18))(plVar15);
                }
              }
            }
            if (local_1e9 < '\0') {
              operator_delete(local_200);
            }
            if (local_240[0] != (void *)0x0) {
              operator_delete(local_240[0]);
            }
          }
          if ((char)local_101 < '\0') {
            operator_delete(local_118);
          }
          pTVar20 = pTVar20 + 0x68;
        } while (pTVar8 != pTVar20);
      }
      std::__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>>::
      ~__vector_base((__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>> *
                     )&local_f0);
      pvVar7 = local_d0;
      puVar14 = local_c0;
      while (puVar14 != (void *)0x0) {
        pvVar19 = (void *)*puVar14;
        local_d0 = pvVar7;
        if (*(char *)((long)puVar14 + 0x2f) < '\0') {
          operator_delete((void *)puVar14[3]);
        }
        operator_delete(puVar14);
        pvVar7 = local_d0;
        puVar14 = pvVar19;
      }
      local_d0 = (void *)0x0;
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
      pvVar19 = local_a0;
      pvVar7 = local_98;
      if (local_a0 != (void *)0x0) {
        for (; pvVar7 != pvVar19; pvVar7 = (void *)((long)pvVar7 + -0x10)) {
          plVar15 = *(long **)((long)pvVar7 + -8);
          if (plVar15 != (long *)0x0) {
            LOAcquire();
            iVar9 = (int)plVar15[1];
            *(int *)(plVar15 + 1) = iVar9 + -1;
            LORelease();
            if (iVar9 == 1) {
              (**(code **)(*plVar15 + 0x10))(plVar15);
              LOAcquire();
              iVar9 = *(int *)((long)plVar15 + 0xc);
              *(int *)((long)plVar15 + 0xc) = iVar9 + -1;
              LORelease();
              if (iVar9 == 1) {
                (**(code **)(*plVar15 + 0x18))(plVar15);
              }
            }
          }
        }
        local_98 = pvVar19;
        operator_delete(local_a0);
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_78) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_first_line_id_from_rnn_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2434-2447 @ 00008754
  // original_name: get_first_line_id_from_rnn_result
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::get_first_line_id_from_rnn_result
            (PosprocessWithHQOCR *this,hqocr_ocr_result *param_1)

  {
    std::uint64_t uVar1;
    
    uVar1 = _hqocr_get_first_page(param_1);
    if (((int)uVar1 != -1) && (uVar1 = _hqocr_get_first_text_zone(param_1,uVar1), (int)uVar1 != -1)) {
      uVar1 = _hqocr_get_first_line(param_1,uVar1);
      return uVar1;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void get_rnn_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2456-2567 @ 000087ac
  // original_name: get_rnn_result
  #if 0
  void 
  PosprocessWithHQOCR::get_rnn_result
            (PosprocessWithHQOCR *this,hqocr_ocr_result *param_1,double *param_2,double *param_3)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    size_t sVar6;
    bool bVar7;
    int iVar8;
    double dVar9;
    double local_330;
    std::uint8_t *local_328;
    std::uint64_t local_320;
    std::uint8_t *local_318;
    std::uint8_t *local_310 [8];
    void *local_2d0;
    std::uint64_t uStack_2c8;
    long lStack_2c0;
    std::uint64_t uStack_2b8;
    std::uint32_t local_2b0;
    std::uint8_t *local_2a8 [17];
    std::uint64_t local_220;
    std::uint32_t local_218;
    wchar_t local_210 [100];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    *param_2 = 0.0;
    *param_3 = 1.0;
    puVar2 = PTR_vtable_00bf8640;
    puVar1 = PTR_vtable_00bf8640 + 0x40;
    local_2a8[0] = PTR_construction_vtable_00bf82e8 + 0x40;
    local_320 = 0;
    local_328 = PTR_construction_vtable_00bf82e8 + 0x18;
    local_318 = puVar1;
    std::ios_base::init((wios *)local_2a8);
    local_2a8[0] = puVar2 + 0x68;
    local_220 = 0;
    local_218 = 0xffffffff;
    local_328 = puVar2 + 0x18;
    local_318 = puVar1;
    std::wstreambuf::wstreambuf((wstreambuf *)local_310);
    local_310[0] = PTR_vtable_00bf8630 + 0x10;
    uStack_2c8 = 0;
    local_2d0 = (void *)0x0;
    uStack_2b8 = 0;
    lStack_2c0 = 0;
    local_2b0 = 0x18;
    uVar3 = _hqocr_get_first_page(param_1);
    uVar3 = _hqocr_get_first_text_zone(param_1,uVar3);
    uVar3 = _hqocr_get_first_line(param_1,uVar3);
    bVar7 = true;
    dVar9 = 0.0;
    while ((int)uVar3 != -1) {
      if (!bVar7) {
        local_210[0] = L'\n';
        std::__put_character_sequence<wchar_t,std::char_traits<wchar_t>>
                  ((wostream *)&local_318,local_210,1);
      }
      uVar4 = _hqocr_get_first_word(param_1,uVar3);
      bVar7 = true;
      while ((int)uVar4 != -1) {
        if (!bVar7) {
          std::operator<<((wostream *)&local_318," ");
        }
        uVar5 = _hqocr_get_first_blob(param_1,uVar4);
        iVar8 = (int)uVar5;
        while (iVar8 != -1) {
          _hqocr_get_blob_value(param_1,uVar5,local_210,100);
          sVar6 = _wcslen(local_210);
          std::__put_character_sequence<wchar_t,std::char_traits<wchar_t>>
                    ((wostream *)&local_318,local_210,sVar6);
          _hqocr_get_blob_local_proba(param_1,uVar5,&local_330);
          *param_2 = local_330 + *param_2;
          if (local_330 < *param_3) {
            *param_3 = local_330;
          }
          uVar5 = _hqocr_get_next_blob(param_1,uVar5);
          dVar9 = dVar9 + 1.0;
          iVar8 = (int)uVar5;
        }
        uVar4 = _hqocr_get_next_word(param_1,uVar4);
        bVar7 = false;
      }
      uVar3 = _hqocr_get_next_line(param_1,uVar3);
      bVar7 = false;
    }
    if (0.0 < dVar9) {
      *param_2 = *param_2 / dVar9;
    }
    std::wstringbuf::str();
    local_328 = PTR_vtable_00bf8640 + 0x18;
    local_2a8[0] = PTR_vtable_00bf8640 + 0x68;
    local_310[0] = PTR_vtable_00bf8630 + 0x10;
    local_318 = PTR_vtable_00bf8640 + 0x40;
    if (lStack_2c0 < 0) {
      operator_delete(local_2d0);
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)local_310);
    std::wostream::~wostream((wostream *)&local_318);
    std::wistream::~wistream((wistream *)&local_328);
    std::wios::~wios((wios *)local_2a8);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_80) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t operator_fn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2577-2600 @ 00008b74
  // original_name: operator<<
  #if 0
  wostream * std::operator<<(wostream *param_1,char *param_2)

  {
    std::uint32_t *puVar1;
    std::uint32_t uVar2;
    char cVar3;
    code *pcVar4;
    std::uint32_t uVar5;
    size_t sVar6;
    std::uint32_t *puVar7;
    long *plVar8;
    long lVar9;
    std::uint32_t *puVar10;
    wostream *pwVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    sentry local_210 [16];
    id aiStack_200 [8];
    std::uint32_t auStack_1f8 [100];
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    std::wostream::sentry::sentry(local_210,param_1);
    if (local_210[0] != (sentry)0x0) {
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}
