/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188E
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:40:16.753016+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t drsD_clone_drs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50127-50210 @ 0003c04c
  // original_name: _drsD_clone_drs
  #if 0
  stt_infos *
  _drsD_clone_drs(stt_infos *param_1,_func_int_void_ptr_int_int_int *param_2,void *param_3)

  {
    int iVar1;
    stt_infos *this;
    DrsError *this_00;
    void *pvVar2;
    std::uint64_t uVar3;
    long *plVar4;
    std::uint64_t local_50;
    long *plStack_48;
    
    if (param_1 != (stt_infos *)0x0) {
      this = operator_new(0x5348);
      *(std::uint64_t *)(this + 0x58) = 0;
      *(std::uint64_t *)(this + 0x48) = 0;
      *(std::uint64_t *)(this + 0x40) = 0;
      *(std::uint32_t *)(this + 0x50) = 0;
      *(std::uint64_t *)(this + 0x5068) = 0;
      *(std::uint64_t *)(this + 0x5060) = 0;
      *(std::uint64_t *)(this + 0x5100) = 0;
      *(std::uint64_t *)(this + 0x50f8) = 0;
      *(std::uint64_t *)(this + 0x5110) = 0;
      *(std::uint64_t *)(this + 0x5108) = 0;
      *(std::uint64_t *)(this + 0x5120) = 0;
      *(std::uint64_t *)(this + 0x5118) = 0;
      *(std::uint64_t *)(this + 0x5130) = 0;
      *(std::uint64_t *)(this + 0x5128) = 0;
      *(std::uint64_t *)(this + 0x5140) = 0;
      *(std::uint64_t *)(this + 0x5138) = 0;
      *(std::uint64_t *)(this + 0x5150) = 0;
      *(std::uint64_t *)(this + 0x5148) = 0;
      *(std::uint64_t *)(this + 0x5160) = 0;
      *(std::uint64_t *)(this + 0x5158) = 0;
      *(std::uint64_t *)(this + 0x5170) = 0;
      *(std::uint64_t *)(this + 0x5168) = 0;
      *(std::uint64_t *)(this + 0x5180) = 0;
      *(std::uint64_t *)(this + 0x5178) = 0;
      *(std::uint64_t *)(this + 0x5190) = 0;
      *(std::uint64_t *)(this + 0x5188) = 0;
      *(std::uint64_t *)(this + 0x51a0) = 0;
      *(std::uint64_t *)(this + 0x5198) = 0;
      *(std::uint64_t *)(this + 0x5330) = 0;
      *(std::uint64_t *)(this + 0x5328) = 0;
      *(std::uint64_t *)(this + 0x5340) = 0;
      *(std::uint64_t *)(this + 0x5338) = 0;
      stt_infos::operator=(this,param_1);
      if (param_2 != (_func_int_void_ptr_int_int_int *)0x0) {
        this_00 = operator_new(0x10);
        DrsError::DrsError(this_00,param_2,param_3);
        boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_50,this_00);
        uVar3 = *(std::uint64_t *)(this + 0x5060);
        plVar4 = *(long **)(this + 0x5068);
        *(long **)(this + 0x5068) = plStack_48;
        *(std::uint64_t *)(this + 0x5060) = local_50;
        local_50 = uVar3;
        plStack_48 = plVar4;
        if (plVar4 != (long *)0x0) {
          LOAcquire();
          iVar1 = (int)plVar4[1];
          *(int *)(plVar4 + 1) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar4 + 0x10))(plVar4);
            LOAcquire();
            iVar1 = *(int *)((long)plVar4 + 0xc);
            *(int *)((long)plVar4 + 0xc) = iVar1 + -1;
            LORelease();
            if (iVar1 == 1) {
              (**(code **)(*plVar4 + 0x18))(plVar4);
            }
          }
        }
      }
      iVar1 = drs_clone_copy_init(param_1,this,true);
      if (-1 < iVar1) {
        return this;
      }
      pvVar2 = (void *)stt_infos::~stt_infos(this);
      operator_delete(pvVar2);
    }
    return (stt_infos *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_create_drs_clone_for_subengines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50217-50320 @ 0003c1fc
  // original_name: _drsD_create_drs_clone_for_subengines
  #if 0
  stt_infos *
  _drsD_create_drs_clone_for_subengines
            (stt_infos *param_1,_func_int_void_ptr_int_int_int *param_2,void *param_3)

  {
    std::uint16_t uVar1;
    int iVar2;
    stt_infos *this;
    DrsError *this_00;
    void *pvVar3;
    std::uint64_t uVar4;
    long *plVar5;
    std::uint64_t local_50;
    long *plStack_48;
    
    if (param_1 != (stt_infos *)0x0) {
      this = operator_new(0x5348);
      *(std::uint64_t *)(this + 0x58) = 0;
      *(std::uint64_t *)(this + 0x48) = 0;
      *(std::uint64_t *)(this + 0x40) = 0;
      *(std::uint32_t *)(this + 0x50) = 0;
      *(std::uint64_t *)(this + 0x5068) = 0;
      *(std::uint64_t *)(this + 0x5060) = 0;
      *(std::uint64_t *)(this + 0x5100) = 0;
      *(std::uint64_t *)(this + 0x50f8) = 0;
      *(std::uint64_t *)(this + 0x5110) = 0;
      *(std::uint64_t *)(this + 0x5108) = 0;
      *(std::uint64_t *)(this + 0x5120) = 0;
      *(std::uint64_t *)(this + 0x5118) = 0;
      *(std::uint64_t *)(this + 0x5130) = 0;
      *(std::uint64_t *)(this + 0x5128) = 0;
      *(std::uint64_t *)(this + 0x5140) = 0;
      *(std::uint64_t *)(this + 0x5138) = 0;
      *(std::uint64_t *)(this + 0x5150) = 0;
      *(std::uint64_t *)(this + 0x5148) = 0;
      *(std::uint64_t *)(this + 0x5160) = 0;
      *(std::uint64_t *)(this + 0x5158) = 0;
      *(std::uint64_t *)(this + 0x5170) = 0;
      *(std::uint64_t *)(this + 0x5168) = 0;
      *(std::uint64_t *)(this + 0x5180) = 0;
      *(std::uint64_t *)(this + 0x5178) = 0;
      *(std::uint64_t *)(this + 0x5190) = 0;
      *(std::uint64_t *)(this + 0x5188) = 0;
      *(std::uint64_t *)(this + 0x51a0) = 0;
      *(std::uint64_t *)(this + 0x5198) = 0;
      *(std::uint64_t *)(this + 0x5330) = 0;
      *(std::uint64_t *)(this + 0x5328) = 0;
      *(std::uint64_t *)(this + 0x5340) = 0;
      *(std::uint64_t *)(this + 0x5338) = 0;
      stt_infos::operator=(this,param_1);
      if (param_2 != (_func_int_void_ptr_int_int_int *)0x0) {
        this_00 = operator_new(0x10);
        DrsError::DrsError(this_00,param_2,param_3);
        boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_50,this_00);
        uVar4 = *(std::uint64_t *)(this + 0x5060);
        plVar5 = *(long **)(this + 0x5068);
        *(long **)(this + 0x5068) = plStack_48;
        *(std::uint64_t *)(this + 0x5060) = local_50;
        local_50 = uVar4;
        plStack_48 = plVar5;
        if (plVar5 != (long *)0x0) {
          LOAcquire();
          iVar2 = (int)plVar5[1];
          *(int *)(plVar5 + 1) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            LOAcquire();
            iVar2 = *(int *)((long)plVar5 + 0xc);
            *(int *)((long)plVar5 + 0xc) = iVar2 + -1;
            LORelease();
            if (iVar2 == 1) {
              (**(code **)(*plVar5 + 0x18))(plVar5);
            }
          }
        }
      }
      iVar2 = drs_clone_copy_init(param_1,this,false);
      if (-1 < iVar2) {
        *(std::uint16_t *)(this + 0x504c) = 0;
        *(std::uint16_t *)(this + 0x50e8) = 0;
        *(std::uint16_t *)(this + 0x50ec) = 0;
        *(std::uint16_t *)(this + 0x50c0) = 0;
        uVar1 = *(std::uint16_t *)(param_1 + 0x50c2);
        if (*(short *)(param_1 + 0x504c) != 1) {
          uVar1 = 0;
        }
        *(std::uint16_t *)(this + 0x50c2) = uVar1;
        *(std::uint16_t *)(this + 0x50c8) = 0x28;
        *(std::uint16_t *)(this + 0x50a8) = 0;
        *(std::uint16_t *)(this + 0x5052) = 0;
        *(std::uint64_t *)(this + 0x5078) = 0;
        *(std::uint64_t *)(this + 0x5070) = 0;
        *(std::uint16_t *)(this + 0x50f2) = 1;
        *(std::uint32_t *)(this + 0x520c) = 1;
        *(std::uint64_t *)(this + 0x5320) = 0x100000001;
        *(std::uint64_t *)(this + 0x5318) = 0x100000001;
        return this;
      }
      pvVar3 = (void *)stt_infos::~stt_infos(this);
      operator_delete(pvVar3);
    }
    return (stt_infos *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsE_create_drs_clone_for_subengines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50327-50433 @ 0003c414
  // original_name: _drsE_create_drs_clone_for_subengines
  #if 0
  stt_infos * _drsE_create_drs_clone_for_subengines(stt_infos *param_1,DrsLogger *param_2)

  {
    std::uint16_t uVar1;
    int iVar2;
    stt_infos *this;
    DrsError *pDVar3;
    void *pvVar4;
    std::uint64_t uVar5;
    long *plVar6;
    std::uint64_t local_40;
    long *plStack_38;
    
    if (param_1 == (stt_infos *)0x0) {
      if (param_2 != (DrsLogger *)0x0) {
        DrsLogger::logging(param_2,0x1800,0xc0,0x300,1,"DRS environment is missing.");
      }
    }
    else {
      this = operator_new(0x5348);
      *(std::uint64_t *)(this + 0x58) = 0;
      *(std::uint64_t *)(this + 0x48) = 0;
      *(std::uint64_t *)(this + 0x40) = 0;
      *(std::uint32_t *)(this + 0x50) = 0;
      *(std::uint64_t *)(this + 0x5068) = 0;
      *(std::uint64_t *)(this + 0x5060) = 0;
      *(std::uint64_t *)(this + 0x5100) = 0;
      *(std::uint64_t *)(this + 0x50f8) = 0;
      *(std::uint64_t *)(this + 0x5110) = 0;
      *(std::uint64_t *)(this + 0x5108) = 0;
      *(std::uint64_t *)(this + 0x5120) = 0;
      *(std::uint64_t *)(this + 0x5118) = 0;
      *(std::uint64_t *)(this + 0x5130) = 0;
      *(std::uint64_t *)(this + 0x5128) = 0;
      *(std::uint64_t *)(this + 0x5140) = 0;
      *(std::uint64_t *)(this + 0x5138) = 0;
      *(std::uint64_t *)(this + 0x5150) = 0;
      *(std::uint64_t *)(this + 0x5148) = 0;
      *(std::uint64_t *)(this + 0x5160) = 0;
      *(std::uint64_t *)(this + 0x5158) = 0;
      *(std::uint64_t *)(this + 0x5170) = 0;
      *(std::uint64_t *)(this + 0x5168) = 0;
      *(std::uint64_t *)(this + 0x5180) = 0;
      *(std::uint64_t *)(this + 0x5178) = 0;
      *(std::uint64_t *)(this + 0x5190) = 0;
      *(std::uint64_t *)(this + 0x5188) = 0;
      *(std::uint64_t *)(this + 0x51a0) = 0;
      *(std::uint64_t *)(this + 0x5198) = 0;
      *(std::uint64_t *)(this + 0x5330) = 0;
      *(std::uint64_t *)(this + 0x5328) = 0;
      *(std::uint64_t *)(this + 0x5340) = 0;
      *(std::uint64_t *)(this + 0x5338) = 0;
      stt_infos::operator=(this,param_1);
      if (param_2 != (DrsLogger *)0x0) {
        pDVar3 = operator_new(0x10);
        (**(code **)(*(long *)param_2 + 0x10))(pDVar3,param_2);
        boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_40,pDVar3);
        uVar5 = *(std::uint64_t *)(this + 0x5060);
        plVar6 = *(long **)(this + 0x5068);
        *(long **)(this + 0x5068) = plStack_38;
        *(std::uint64_t *)(this + 0x5060) = local_40;
        local_40 = uVar5;
        plStack_38 = plVar6;
        if (plVar6 != (long *)0x0) {
          LOAcquire();
          iVar2 = (int)plVar6[1];
          *(int *)(plVar6 + 1) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            LOAcquire();
            iVar2 = *(int *)((long)plVar6 + 0xc);
            *(int *)((long)plVar6 + 0xc) = iVar2 + -1;
            LORelease();
            if (iVar2 == 1) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
        }
      }
      iVar2 = drs_clone_copy_init(param_1,this,false);
      if (-1 < iVar2) {
        *(std::uint16_t *)(this + 0x504c) = 0;
        *(std::uint16_t *)(this + 0x50e8) = 0;
        *(std::uint16_t *)(this + 0x50ec) = 0;
        *(std::uint16_t *)(this + 0x50c0) = 0;
        uVar1 = *(std::uint16_t *)(param_1 + 0x50c2);
        if (*(short *)(param_1 + 0x504c) != 1) {
          uVar1 = 0;
        }
        *(std::uint16_t *)(this + 0x50c2) = uVar1;
        *(std::uint16_t *)(this + 0x50c8) = 0x28;
        *(std::uint16_t *)(this + 0x50a8) = 0;
        *(std::uint16_t *)(this + 0x5052) = 0;
        *(std::uint64_t *)(this + 0x5078) = 0;
        *(std::uint64_t *)(this + 0x5070) = 0;
        *(std::uint16_t *)(this + 0x50f2) = 1;
        *(std::uint32_t *)(this + 0x520c) = 1;
        *(std::uint64_t *)(this + 0x5320) = 0x100000001;
        *(std::uint64_t *)(this + 0x5318) = 0x100000001;
        return this;
      }
      pvVar4 = (void *)stt_infos::~stt_infos(this);
      operator_delete(pvVar4);
    }
    return (stt_infos *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsE_logger_create() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50440-50449 @ 0003c68c
  // original_name: _drsE_logger_create
  #if 0
  DrsLogger_from_functor_5 *
  _drsE_logger_create(_func_int_void_ptr_int_int_int_char_ptr *param_1,void *param_2)

  {
    DrsLogger_from_functor_5 *this;
    
    this = operator_new(0x130);
    DrsLogger_from_functor_5::DrsLogger_from_functor_5(this,param_1,param_2,0xc0,0,1);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drsE_logger_set_callback() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50456-50464 @ 0003c704
  // original_name: _drsE_logger_set_callback
  #if 0
  void _drsE_logger_set_callback(std::uint64_t param_1,std::uint64_t param_2)

  {
    long lVar1;
    
    lVar1 = ___dynamic_cast(param_1,&DrsLogger::typeinfo,&DrsLogger_from_functor_5::typeinfo,0);
    *(std::uint64_t *)(lVar1 + 0x128) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void drsE_logger_set_handle() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50471-50479 @ 0003c73c
  // original_name: _drsE_logger_set_handle
  #if 0
  void _drsE_logger_set_handle(std::uint64_t param_1,std::uint64_t param_2)

  {
    long lVar1;
    
    lVar1 = ___dynamic_cast(param_1,&DrsLogger::typeinfo,&DrsLogger_from_functor_5::typeinfo,0);
    *(std::uint64_t *)(lVar1 + 0x120) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drsE_logger_set_level() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50486-50495 @ 0003c774
  // original_name: _drsE_logger_set_level
  #if 0
  std::uint64_t _drsE_logger_set_level(DrsLogger *param_1,int param_2)

  {
    if (((0x34 < param_2 - 0x8cU) ||
        ((1L << ((std::uint64_t)(param_2 - 0x8cU) & 0x3f) & 0x10010000100001U) == 0)) && (param_2 != 0x78)) {
      return 0xfffffffd;
    }
    DrsLogger::setFilter(param_1,param_2,0,1);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drsE_logger_destroy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50502-50512 @ 0003c7cc
  // original_name: _drsE_logger_destroy
  #if 0
  void _drsE_logger_destroy(long *param_1)

  {
    if (param_1 != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x0003c7d8. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void drs_set_latin_engine_for_arabic_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50519-50527 @ 0003c7e0
  // original_name: _drs_set_latin_engine_for_arabic_reprocessing
  #if 0
  void _drs_set_latin_engine_for_arabic_reprocessing(hqocr_engine *param_1,void *param_2)

  {
    DRS_functions aDStack_320 [752];
    
    drs_set_drs_functions(aDStack_320,param_2);
    _hqocr_set_drs_engine_reprocessing(param_1,param_2,aDStack_320);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drsE_set_env_arabicocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50534-50548 @ 0003c7e4
  // original_name: _drsE_set_env_arabicocr
  #if 0
  std::uint64_t
  _drsE_set_env_arabicocr
            (hqocr_engine *param_1,std::uint64_t param_2,std::uint64_t param_3,int param_4,void *param_5)

  {
    std::uint64_t uVar1;
    
    uVar1 = _set_env_hqocr();
    if ((((int)uVar1 == 0) && (uVar1 = _drs_set_script(param_1,(long)param_4), (int)uVar1 == 0)) &&
       ((param_5 == (void *)0x0 ||
        (uVar1 = drs_rnnocr_set_drs_engine_for_reprocessing(param_1,param_5), (int)uVar1 == 0)))) {
      return 0;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_create_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50555-50624 @ 0003c850
  // original_name: _drs_create_font_metrics
  #if 0
  std::uint64_t * _drs_create_font_metrics(void)

  {
    std::uint64_t *puVar1;
    AllFontMetrics *pAVar2;
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    puVar1 = operator_new(0x10);
    pAVar2 = operator_new(0x1b0);
    *(std::uint64_t *)(pAVar2 + 0xb8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xb0) = 0;
    *(std::uint64_t *)(pAVar2 + 200) = 0;
    *(std::uint64_t *)(pAVar2 + 0xc0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xd8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xd0) = 0;
    *(std::uint32_t *)(pAVar2 + 0xe0) = 0;
    *(std::uint64_t *)(pAVar2 + 0x100) = 0;
    *(std::uint64_t *)(pAVar2 + 0xf8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xf0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xe8) = 0;
    *(std::uint64_t *)(pAVar2 + 0x110) = 0;
    *(std::uint64_t *)(pAVar2 + 0x108) = 0;
    *(std::uint32_t *)(pAVar2 + 0x118) = 0;
    *(std::uint64_t *)(pAVar2 + 0x128) = 0;
    *(std::uint64_t *)(pAVar2 + 0x120) = 0;
    *(std::uint64_t *)(pAVar2 + 0x138) = 0;
    *(std::uint64_t *)(pAVar2 + 0x130) = 0;
    *(std::uint64_t *)(pAVar2 + 0x148) = 0;
    *(std::uint64_t *)(pAVar2 + 0x140) = 0;
    *(std::uint32_t *)(pAVar2 + 0x150) = 0;
    *(std::uint64_t *)(pAVar2 + 0x160) = 0;
    *(std::uint64_t *)(pAVar2 + 0x158) = 0;
    *(std::uint64_t *)(pAVar2 + 0x170) = 0;
    *(std::uint64_t *)(pAVar2 + 0x168) = 0;
    *(std::uint64_t *)(pAVar2 + 0x180) = 0;
    *(std::uint64_t *)(pAVar2 + 0x178) = 0;
    *(std::uint32_t *)(pAVar2 + 0x188) = 0;
    *(std::uint64_t *)(pAVar2 + 400) = 0;
    *(std::uint64_t *)(pAVar2 + 0x198) = 0;
    *(std::uint64_t *)(pAVar2 + 0x1a0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xa4) = 0;
    *(std::uint64_t *)(pAVar2 + 0x9c) = 0;
    *(std::uint64_t *)(pAVar2 + 0x88) = 0;
    *(std::uint64_t *)(pAVar2 + 0x80) = 0;
    *(std::uint64_t *)(pAVar2 + 0x98) = 0;
    *(std::uint64_t *)(pAVar2 + 0x90) = 0;
    *(std::uint64_t *)(pAVar2 + 0x68) = 0;
    *(std::uint64_t *)(pAVar2 + 0x60) = 0;
    *(std::uint64_t *)(pAVar2 + 0x78) = 0;
    *(std::uint64_t *)(pAVar2 + 0x70) = 0;
    *(std::uint64_t *)(pAVar2 + 0x48) = 0;
    *(std::uint64_t *)(pAVar2 + 0x40) = 0;
    *(std::uint64_t *)(pAVar2 + 0x58) = 0;
    *(std::uint64_t *)(pAVar2 + 0x50) = 0;
    *(std::uint64_t *)(pAVar2 + 0x28) = 0;
    *(std::uint64_t *)(pAVar2 + 0x20) = 0;
    *(std::uint64_t *)(pAVar2 + 0x38) = 0;
    *(std::uint64_t *)(pAVar2 + 0x30) = 0;
    *(std::uint64_t *)(pAVar2 + 8) = 0;
    *(std::uint64_t *)pAVar2 = 0;
    *(std::uint64_t *)(pAVar2 + 0x18) = 0;
    *(std::uint64_t *)(pAVar2 + 0x10) = 0;
    *(std::uint64_t *)(pAVar2 + 0x1a8) = 0xffffffffffffffff;
    boost::shared_ptr<common::AllFontMetrics>::shared_ptr<common::AllFontMetrics>
              ((shared_ptr<common::AllFontMetrics> *)&local_30,pAVar2);
    puVar1[1] = uStack_28;
    *puVar1 = local_30;
    return puVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_release_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50631-50659 @ 0003c908
  // original_name: _drs_release_font_metrics
  #if 0
  void _drs_release_font_metrics(void *param_1)

  {
    int iVar1;
    long *plVar2;
    
    if (param_1 != (void *)0x0) {
      plVar2 = *(long **)((long)param_1 + 8);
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
      operator_delete(param_1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_set_env_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50666-50728 @ 0003c98c
  // original_name: _drs_set_env_font_metrics
  #if 0
  std::uint64_t _drs_set_env_font_metrics(long param_1,long *param_2)

  {
    long lVar1;
    long *plVar2;
    int iVar3;
    std::uint64_t uVar4;
    long *plVar5;
    
    uVar4 = 0xfffffff6;
    if ((param_1 != 0) && (param_2 != (long *)0x0)) {
      lVar1 = *param_2;
      plVar2 = (long *)param_2[1];
      if (plVar2 != (long *)0x0) {
        *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
      }
      if (lVar1 == 0) {
        uVar4 = 0xfffffff6;
      }
      else {
        if (plVar2 != (long *)0x0) {
          *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
        }
        *(long *)(param_1 + 0x5328) = lVar1;
        plVar5 = *(long **)(param_1 + 0x5330);
        *(long **)(param_1 + 0x5330) = plVar2;
        if (plVar5 != (long *)0x0) {
          LOAcquire();
          iVar3 = (int)plVar5[1];
          *(int *)(plVar5 + 1) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            LOAcquire();
            iVar3 = *(int *)((long)plVar5 + 0xc);
            *(int *)((long)plVar5 + 0xc) = iVar3 + -1;
            LORelease();
            if (iVar3 == 1) {
              (**(code **)(*plVar5 + 0x18))(plVar5);
            }
          }
        }
        uVar4 = 0;
      }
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
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_load_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50739-50901 @ 0003ca98
  // original_name: _drs_load_font_metrics
  #if 0
  std::uint64_t
  _drs_load_font_metrics(std::uint64_t *param_1,std::uint64_t param_2,error_code *param_3,long param_4)

  {
    std::uint64_t uVar1;
    AllFontMetrics *this;
    long *plVar2;
    int iVar3;
    error_code *peVar4;
    std::uint64_t *******pppppppuVar5;
    string *psVar6;
    long lVar7;
    string *extraout_x1;
    string *extraout_x1_00;
    wstring *extraout_x1_01;
    wstring *extraout_x1_02;
    wstring *pwVar8;
    error_code *peVar9;
    std::uint64_t uVar10;
    void *local_108 [2];
    char local_f1;
    void *local_f0 [2];
    char local_d9;
    void *local_d8 [2];
    char local_c1;
    void *local_c0 [2];
    char local_a9;
    void *local_a8;
    std::uint64_t uStack_a0;
    long local_98;
    void *local_90 [2];
    char local_79;
    std::uint64_t *******local_78;
    error_code *local_70;
    std::uint64_t uStack_68;
    
    if (param_1 == (std::uint64_t *)0x0) {
      return 0xfffffff6;
    }
    if (param_3 == (error_code *)0x0) {
      return 0xfffffff6;
    }
    this = (AllFontMetrics *)*param_1;
    plVar2 = (long *)param_1[1];
    if (plVar2 != (long *)0x0) {
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
    }
    if (this == (AllFontMetrics *)0x0) {
      uVar10 = 0xfffffff6;
      goto joined_r0x0003cb18;
    }
    peVar9 = param_3;
    peVar4 = (error_code *)_strlen((char *)param_3);
    if ((error_code *)0xffffffffffffffef < peVar4) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((error_code *)((long)&MACH_HEADER.sizeofcmds + 2) < peVar4) {
      pppppppuVar5 = operator_new((std::uint64_t)(peVar4 + 0x10) & 0xfffffffffffffff0);
      uStack_68 = (std::uint64_t)(peVar4 + 0x10) & 0xfffffffffffffff0 | 0x8000000000000000;
      local_78 = pppppppuVar5;
      local_70 = peVar4;
  LAB_0003cb40:
      peVar9 = peVar4;
      _memcpy(pppppppuVar5,param_3,(size_t)peVar4);
      psVar6 = extraout_x1_00;
    }
    else {
      pppppppuVar5 = &local_78;
      uStack_68 = CONCAT17((char)peVar4,(std::uint64_t)uStack_68);
      psVar6 = extraout_x1;
      if (peVar4 != (error_code *)0x0) goto LAB_0003cb40;
    }
    *(error_code *)((long)pppppppuVar5 + (long)peVar4) = (error_code)0x0;
    common::decode_utf8((common *)&local_78,psVar6);
    local_a8 = (void *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    if (param_4 == 0) {
      std::string::assign((char *)&local_a8);
      pwVar8 = extraout_x1_02;
    }
    else {
      std::string::assign((char *)&local_a8);
      pwVar8 = extraout_x1_01;
    }
    common::encode_utf8((common *)local_90,pwVar8);
    common::string_to_path((common *)local_d8,local_f0);
    std::string::string((string *)local_108,(string *)&local_a8);
    std::string::string((string *)&local_78,(string *)local_d8);
    psVar6 = (string *)boost::filesystem::path::operator/=((path *)&local_78,(path *)local_108);
    std::string::string((string *)local_c0,psVar6);
    if (local_f1 < '\0') {
      operator_delete(local_108[0]);
    }
    if (local_c1 < '\0') {
      operator_delete(local_d8[0]);
    }
    if (local_d9 < '\0') {
      operator_delete(local_f0[0]);
    }
    boost::filesystem::detail::status((detail *)local_c0,(path *)0x0,peVar9);
    if ((std::uint32_t)local_78 < 2) {
      uVar10 = 0xffffffff;
    }
    else {
      lVar7 = common::AllFontMetrics::resourceFilePath(this,param_2);
      uVar1 = *(std::uint64_t *)(lVar7 + 8);
      if (-1 < (char)*(byte *)(lVar7 + 0x17)) {
        uVar1 = (std::uint64_t)*(byte *)(lVar7 + 0x17);
      }
      if (uVar1 == 0) {
        common::AllFontMetrics::setResourceFilePath(this,param_2,local_c0);
        switch((int)param_2) {
        case 1:
          common::AllFontMetrics::loadKoreanFontMetricsMap(this);
          break;
        case 2:
          common::AllFontMetrics::loadJapaneseFontMetricsMap(this);
          break;
        case 3:
          common::AllFontMetrics::loadSChineseFontMetricsMap(this);
          break;
        case 4:
          common::AllFontMetrics::loadTChineseFontMetricsMap(this);
          break;
        default:
          common::AllFontMetrics::loadDefaultFontMetricsMap(this);
        }
        uVar10 = 0;
      }
      else {
        uVar10 = 0xfffffffe;
      }
    }
    if (local_a9 < '\0') {
      operator_delete(local_c0[0]);
    }
    if (local_98 < 0) {
      operator_delete(local_a8);
    }
    if (local_79 < '\0') {
      operator_delete(local_90[0]);
    }
  joined_r0x0003cb18:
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
    return uVar10;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_DrsLogger_DrsLogger_from_functor_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50912-50943 @ 0003cf40
  // original_name: sp_pointer_construct<DrsLogger,DrsLogger_from_functor_4>
  #if 0
  void boost::detail::sp_pointer_construct<DrsLogger,DrsLogger_from_functor_4>
                 (shared_ptr *param_1,DrsLogger_from_functor_4 *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00bfb0b8;
    puVar2[2] = param_2;
    plVar3 = *(long **)param_3;
    *(std::uint64_t **)param_3 = puVar2;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50952-50958 @ 0003d010
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsLogger_from_functor_4> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50967-50974 @ 0003d014
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsLogger_from_functor_4> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:50983-50995 @ 0003d018
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::dispose
            (sp_counted_impl_p<DrsLogger_from_functor_4> *this)

  {
    if (*(long **)(this + 0x10) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x0003d028. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51005-51010 @ 0003d030
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51020-51025 @ 0003d038
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51034-51038 @ 0003d040
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsLogger_from_functor_4>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stt_infos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51047-51292 @ 0003d048
  // original_name: ~stt_infos
  #if 0
  stt_infos *  stt_infos::~stt_infos(stt_infos *this)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(this + 0x5340);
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
    plVar2 = *(long **)(this + 0x5330);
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
    plVar2 = *(long **)(this + 0x51a0);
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
    plVar2 = *(long **)(this + 0x5190);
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
    plVar2 = *(long **)(this + 0x5180);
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
    plVar2 = *(long **)(this + 0x5170);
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
    plVar2 = *(long **)(this + 0x5160);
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
    plVar2 = *(long **)(this + 0x5150);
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
    plVar2 = *(long **)(this + 0x5140);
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
    plVar2 = *(long **)(this + 0x5130);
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
    plVar2 = *(long **)(this + 0x5120);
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
    plVar2 = *(long **)(this + 0x5110);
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
    plVar2 = *(long **)(this + 0x5100);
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
    plVar2 = *(long **)(this + 0x5068);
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

[[maybe_unused]] std::uint64_t vector_base() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51305-51343 @ 0003d500
  // original_name: ~__vector_base
  #if 0
  __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
  * 
  std::
  __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
  ::~__vector_base(__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                   *this)

  {
    void *pvVar1;
    void *pvVar2;
    void *pvVar3;
    long lVar4;
    
    pvVar2 = *(void **)this;
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)(this + 8);
      pvVar1 = pvVar2;
      if (pvVar3 != pvVar2) {
        lVar4 = 0;
        do {
          pvVar1 = *(void **)((long)pvVar3 + lVar4 + -0x50);
          if (pvVar1 != (void *)0x0) {
            *(void **)((long)pvVar3 + lVar4 + -0x48) = pvVar1;
            operator_delete(pvVar1);
          }
          pvVar1 = *(void **)((long)pvVar3 + lVar4 + -0x68);
          if (pvVar1 != (void *)0x0) {
            *(void **)((long)pvVar3 + lVar4 + -0x60) = pvVar1;
            operator_delete(pvVar1);
          }
          lVar4 = lVar4 + -0xc0;
        } while ((long)pvVar2 - (long)pvVar3 != lVar4);
        pvVar1 = *(void **)this;
      }
      *(void **)(this + 8) = pvVar2;
      operator_delete(pvVar1);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_common_AllFontMetrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51353-51385 @ 0003d5f0
  // original_name: shared_ptr<common::AllFontMetrics>
  #if 0
  shared_ptr<common::AllFontMetrics> * 
  boost::shared_ptr<common::AllFontMetrics>::shared_ptr<common::AllFontMetrics>
            (shared_ptr<common::AllFontMetrics> *this,AllFontMetrics *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(AllFontMetrics **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<common::AllFontMetrics>((shared_count *)&local_28,param_1);
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = local_28;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_28 = plVar2;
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

[[maybe_unused]] std::uint64_t shared_count_common_AllFontMetrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51394-51408 @ 0003d6e8
  // original_name: shared_count<common::AllFontMetrics>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<common::AllFontMetrics>
            (shared_count *this,AllFontMetrics *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfb118;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51417-51423 @ 0003d768
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::AllFontMetrics>::~sp_counted_impl_p
            (sp_counted_impl_p<common::AllFontMetrics> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51432-51439 @ 0003d76c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::AllFontMetrics>::~sp_counted_impl_p
            (sp_counted_impl_p<common::AllFontMetrics> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51448-51461 @ 0003d770
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::AllFontMetrics>::dispose
            (sp_counted_impl_p<common::AllFontMetrics> *this)

  {
    void *pvVar1;
    
    if (*(AllFontMetrics **)(this + 0x10) != (AllFontMetrics *)0x0) {
      pvVar1 = (void *)common::AllFontMetrics::~AllFontMetrics(*(AllFontMetrics **)(this + 0x10));
      operator_delete(pvVar1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51471-51475 @ 0003d794
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<common::AllFontMetrics>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51485-51490 @ 0003d79c
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::AllFontMetrics>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51499-51503 @ 0003d7a4
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<common::AllFontMetrics>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AllFontMetrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51513-51611 @ 0003d7ac
  // original_name: ~AllFontMetrics
  #if 0
  AllFontMetrics *  common::AllFontMetrics::~AllFontMetrics(AllFontMetrics *this)

  {
    AllFontMetrics AVar1;
    void *pvVar2;
    void *pvVar3;
    void *pvVar4;
    
    pvVar4 = *(void **)(this + 400);
    if (pvVar4 != (void *)0x0) {
      pvVar3 = *(void **)(this + 0x198);
      pvVar2 = pvVar4;
      if (pvVar3 != pvVar4) {
        do {
          pvVar3 = (void *)((long)pvVar3 + -0x20);
        } while (pvVar4 != pvVar3);
        pvVar2 = *(void **)(this + 400);
      }
      *(void **)(this + 0x198) = pvVar4;
      operator_delete(pvVar2);
    }
    pvVar4 = *(void **)(this + 0x170);
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0x178) = pvVar4;
      operator_delete(pvVar4);
    }
    std::
    __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
    ::~__vector_base((__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                      *)(this + 0x158));
    pvVar4 = *(void **)(this + 0x138);
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0x140) = pvVar4;
      operator_delete(pvVar4);
    }
    std::
    __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
    ::~__vector_base((__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                      *)(this + 0x120));
    pvVar4 = *(void **)(this + 0x100);
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0x108) = pvVar4;
      operator_delete(pvVar4);
    }
    std::
    __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
    ::~__vector_base((__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                      *)(this + 0xe8));
    pvVar4 = *(void **)(this + 200);
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0xd0) = pvVar4;
      operator_delete(pvVar4);
    }
    std::
    __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
    ::~__vector_base((__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                      *)(this + 0xb0));
    pvVar4 = *(void **)(this + 0x90);
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0x98) = pvVar4;
      operator_delete(pvVar4);
    }
    std::
    __vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
    ::~__vector_base((__vector_base<std::pair<std::wstring,common::FontMetrics>,std::allocator<std::pair<std::wstring,common::FontMetrics>>>
                      *)(this + 0x78));
    if ((char)this[0x77] < '\0') {
      operator_delete(*(void **)(this + 0x60));
      AVar1 = this[0x5f];
    }
    else {
      AVar1 = this[0x5f];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)(this + 0x48));
      AVar1 = this[0x47];
    }
    else {
      AVar1 = this[0x47];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)(this + 0x30));
      AVar1 = this[0x2f];
    }
    else {
      AVar1 = this[0x2f];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)(this + 0x18));
      AVar1 = this[0x17];
    }
    else {
      AVar1 = this[0x17];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)this);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drsD_load_irislex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51618-51628 @ 0003d90c
  // original_name: _drsD_load_irislex
  #if 0
  void _drsD_load_irislex(void)

  {
    std::uint64_t *puVar1;
    
    puVar1 = operator_new(0x18);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drsE_load_irislex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51635-51738 @ 0003d940
  // original_name: _drsE_load_irislex
  #if 0
  std::uint64_t * _drsE_load_irislex(char *param_1,std::uint64_t param_2,long *param_3)

  {
    char *******pppppppcVar1;
    int iVar2;
    std::uint64_t *puVar3;
    DrsError *pDVar4;
    char *pcVar5;
    char *******pppppppcVar6;
    long *plVar7;
    std::uint64_t *puVar8;
    char ******local_58;
    long *local_50;
    std::uint64_t uStack_48;
    
    if (param_3 == (long *)0x0) {
      return (std::uint64_t *)0x0;
    }
    puVar3 = operator_new(0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    pDVar4 = operator_new(0x10);
    (**(code **)(*param_3 + 0x10))(pDVar4,param_3);
    boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_58,pDVar4);
    if (local_50 != (long *)0x0) {
      *(int *)(local_50 + 1) = (int)local_50[1] + 1;
    }
    plVar7 = (long *)puVar3[1];
    *puVar3 = local_58;
    puVar3[1] = local_50;
    if (plVar7 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar7[1];
      *(int *)(plVar7 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        LOAcquire();
        iVar2 = *(int *)((long)plVar7 + 0xc);
        *(int *)((long)plVar7 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    plVar7 = local_50;
    if (local_50 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_50[1];
      *(int *)(local_50 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_50 + 0x10))(local_50);
        LOAcquire();
        iVar2 = *(int *)((long)plVar7 + 0xc);
        *(int *)((long)plVar7 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    puVar8 = (std::uint64_t *)*puVar3;
    puVar3[2] = puVar8;
    pcVar5 = operator_new(0x20);
    builtin_strncpy(pcVar5,"Start to load irislex library: ",0x20);
    DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    plVar7 = (long *)_strlen(param_1);
    if ((long *)0xffffffffffffffef < plVar7) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((long *)((long)&MACH_HEADER.sizeofcmds + 2) < plVar7) {
      local_58 = operator_new((std::uint64_t)(plVar7 + 2) & 0xfffffffffffffff0);
      uStack_48 = (std::uint64_t)(plVar7 + 2) & 0xfffffffffffffff0 | 0x8000000000000000;
      pppppppcVar1 = (char *******)local_58;
      local_50 = plVar7;
    }
    else {
      uStack_48 = CONCAT17((char)plVar7,(std::uint64_t)uStack_48);
      pppppppcVar6 = &local_58;
      pppppppcVar1 = &local_58;
      if (plVar7 == (long *)0x0) goto LAB_0003db20;
    }
    pppppppcVar6 = pppppppcVar1;
    _memcpy(pppppppcVar6,param_1,(size_t)plVar7);
  LAB_0003db20:
    *(char *)((long)pppppppcVar6 + (long)plVar7) = '\0';
    pppppppcVar1 = (char *******)local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = &local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    pcVar5 = operator_new(0x20);
    builtin_strncpy(pcVar5,"Finish to load irislex library.",0x20);
    DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    return puVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_free_irislex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51745-51781 @ 0003dccc
  // original_name: _drsD_free_irislex
  #if 0
  std::uint64_t _drsD_free_irislex(void *param_1)

  {
    int iVar1;
    char *pcVar2;
    long *plVar3;
    std::uint64_t *puVar4;
    
    if (param_1 != (void *)0x0) {
      puVar4 = *(std::uint64_t **)((long)param_1 + 0x10);
      if (puVar4 != (std::uint64_t *)0x0) {
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Start to unload irislex library.",0x21);
        DrsLogger::logging((DrsLogger *)*puVar4,0x1800,0xa0,0,1,pcVar2);
        operator_delete(pcVar2);
      }
      plVar3 = *(long **)((long)param_1 + 8);
      if (plVar3 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)plVar3[1];
        *(int *)(plVar3 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          LOAcquire();
          iVar1 = *(int *)((long)plVar3 + 0xc);
          *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
      }
      operator_delete(param_1);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_load_lex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51790-51891 @ 0003ddb8
  // original_name: _drsD_load_lex
  #if 0
  std::uint64_t _drsD_load_lex(long param_1,char *param_2)

  {
    char *******pppppppcVar1;
    int iVar2;
    char *pcVar3;
    size_t sVar4;
    char *******pppppppcVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    std::uint64_t local_60;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == 0) {
      return 0;
    }
    puVar7 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar7 != (std::uint64_t *)0x0) {
      pcVar3 = operator_new(0x40);
      builtin_strncpy(pcVar3,"Start to load lexicon into lexicon environment: ",0x31);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      sVar4 = _strlen(param_2);
      if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar4 < 0x17) {
        uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
        pppppppcVar5 = (char *******)&local_58;
        pppppppcVar1 = (char *******)&local_58;
        if (sVar4 != 0) goto LAB_0003de84;
      }
      else {
        uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
        local_58 = operator_new(uVar6);
        uStack_48 = uVar6 | 0x8000000000000000;
        pppppppcVar1 = local_58;
        local_50 = sVar4;
  LAB_0003de84:
        pppppppcVar5 = pppppppcVar1;
        _memcpy(pppppppcVar5,param_2,sVar4);
      }
      *(char *)((long)pppppppcVar5 + sVar4) = '\0';
      pppppppcVar1 = local_58;
      if (-1 < (long)uStack_48) {
        pppppppcVar1 = (char *******)&local_58;
      }
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,(char *)pppppppcVar1);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
    }
    iVar2 = _lex_load(param_2,0,&local_60);
    if (iVar2 == 1) {
      if (puVar7 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x40);
        builtin_strncpy(pcVar3,"Finish to load lexicon into lexicon environment.",0x31);
        DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        return local_60;
      }
      return local_60;
    }
    if (puVar7 == (std::uint64_t *)0x0) {
      return 0;
    }
    pcVar3 = (char *)Commom::LastError::_lex_getLastError();
    sVar4 = _strlen(pcVar3);
    if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0x17) {
      uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
      pppppppcVar5 = (char *******)&local_58;
      pppppppcVar1 = (char *******)&local_58;
      if (sVar4 == 0) goto LAB_0003dfbc;
    }
    else {
      uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
      local_58 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      pppppppcVar1 = local_58;
      local_50 = sVar4;
    }
    pppppppcVar5 = pppppppcVar1;
    _memcpy(pppppppcVar5,pcVar3,sVar4);
  LAB_0003dfbc:
    *(char *)((long)pppppppcVar5 + sVar4) = '\0';
    pppppppcVar1 = local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x380,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_load_lex_lang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:51900-52040 @ 0003e084
  // original_name: _drsD_load_lex_lang
  #if 0
  std::uint64_t _drsD_load_lex_lang(long param_1,char *param_2,int param_3)

  {
    int iVar1;
    char *pcVar2;
    size_t sVar3;
    char *******pppppppcVar4;
    char *******pppppppcVar5;
    char *******pppppppcVar6;
    std::uint64_t uVar7;
    std::uint64_t *puVar8;
    char *******local_78;
    size_t local_70;
    std::uint64_t uStack_68;
    char *******local_60;
    size_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    
    if (param_1 == 0) {
      return 0;
    }
    puVar8 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar8 != (std::uint64_t *)0x0) {
      pcVar2 = operator_new(0x40);
      builtin_strncpy(pcVar2,"Start to load lexicon into lexicon environment: ",0x31);
      DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,pcVar2);
      operator_delete(pcVar2);
    }
    drs_lex_lang(param_3);
    sVar3 = _strlen(param_2);
    if (0xffffffffffffffef < sVar3) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar3 < 0x17) {
      pppppppcVar4 = (char *******)&local_60;
      uStack_50 = CONCAT17((char)sVar3,(std::uint64_t)uStack_50);
      if (sVar3 != 0) goto LAB_0003e154;
    }
    else {
      uVar7 = sVar3 + 0x10 & 0xfffffffffffffff0;
      pppppppcVar4 = operator_new(uVar7);
      uStack_50 = uVar7 | 0x8000000000000000;
      local_60 = pppppppcVar4;
      local_58 = sVar3;
  LAB_0003e154:
      _memcpy(pppppppcVar4,param_2,sVar3);
    }
    *(char *)((long)pppppppcVar4 + sVar3) = '\0';
    std::string::append((char *)&local_60);
    if (puVar8 != (std::uint64_t *)0x0) {
      pppppppcVar4 = local_60;
      if (-1 < (long)uStack_50) {
        pppppppcVar4 = (char *******)&local_60;
      }
      sVar3 = _strlen((char *)pppppppcVar4);
      if (0xffffffffffffffef < sVar3) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar3 < 0x17) {
        uStack_68 = CONCAT17((char)sVar3,(std::uint64_t)uStack_68);
        pppppppcVar5 = (char *******)&local_78;
        pppppppcVar6 = (char *******)&local_78;
        if (sVar3 != 0) goto LAB_0003e1e4;
      }
      else {
        uVar7 = sVar3 + 0x10 & 0xfffffffffffffff0;
        local_78 = operator_new(uVar7);
        uStack_68 = uVar7 | 0x8000000000000000;
        pppppppcVar6 = local_78;
        local_70 = sVar3;
  LAB_0003e1e4:
        pppppppcVar5 = pppppppcVar6;
        _memcpy(pppppppcVar5,pppppppcVar4,sVar3);
      }
      *(char *)((long)pppppppcVar5 + sVar3) = '\0';
      pppppppcVar4 = local_78;
      if (-1 < (long)uStack_68) {
        pppppppcVar4 = (char *******)&local_78;
      }
      DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,(char *)pppppppcVar4);
      if ((long)uStack_68 < 0) {
        operator_delete(local_78);
      }
    }
    pppppppcVar4 = local_60;
    if (-1 < (long)uStack_50) {
      pppppppcVar4 = (char *******)&local_60;
    }
    iVar1 = _lex_load(pppppppcVar4,0,&local_48);
    if (iVar1 == 1) {
      if (puVar8 != (std::uint64_t *)0x0) {
        pcVar2 = operator_new(0x40);
        builtin_strncpy(pcVar2,"Finish to load lexicon into lexicon environment.",0x31);
        DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xa0,0,1,pcVar2);
        operator_delete(pcVar2);
      }
      goto joined_r0x0003e398;
    }
    if (puVar8 != (std::uint64_t *)0x0) {
      pcVar2 = (char *)Commom::LastError::_lex_getLastError();
      sVar3 = _strlen(pcVar2);
      if (0xffffffffffffffef < sVar3) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar3 < 0x17) {
        uStack_68 = CONCAT17((char)sVar3,(std::uint64_t)uStack_68);
        pppppppcVar6 = (char *******)&local_78;
        pppppppcVar4 = (char *******)&local_78;
        if (sVar3 != 0) goto LAB_0003e324;
      }
      else {
        uVar7 = sVar3 + 0x10 & 0xfffffffffffffff0;
        local_78 = operator_new(uVar7);
        uStack_68 = uVar7 | 0x8000000000000000;
        pppppppcVar4 = local_78;
        local_70 = sVar3;
  LAB_0003e324:
        pppppppcVar6 = pppppppcVar4;
        _memcpy(pppppppcVar6,pcVar2,sVar3);
      }
      *(char *)((long)pppppppcVar6 + sVar3) = '\0';
      pppppppcVar4 = local_78;
      if (-1 < (long)uStack_68) {
        pppppppcVar4 = (char *******)&local_78;
      }
      DrsLogger::logging((DrsLogger *)*puVar8,0x1800,0xc0,0x380,1,(char *)pppppppcVar4);
      if ((long)uStack_68 < 0) {
        operator_delete(local_78);
      }
    }
    local_48 = 0;
  joined_r0x0003e398:
    if ((long)uStack_50 < 0) {
      operator_delete(local_60);
    }
    return local_48;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_load_userlex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52049-52150 @ 0003e480
  // original_name: _drsD_load_userlex
  #if 0
  std::uint64_t _drsD_load_userlex(long param_1,char *param_2)

  {
    char *******pppppppcVar1;
    int iVar2;
    char *pcVar3;
    size_t sVar4;
    char *******pppppppcVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    std::uint64_t local_60;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == 0) {
      return 0;
    }
    puVar7 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar7 != (std::uint64_t *)0x0) {
      pcVar3 = operator_new(0x40);
      builtin_strncpy(pcVar3,"Start to load user lexicon into lexicon environment: ",0x36);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      sVar4 = _strlen(param_2);
      if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar4 < 0x17) {
        uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
        pppppppcVar5 = (char *******)&local_58;
        pppppppcVar1 = (char *******)&local_58;
        if (sVar4 != 0) goto LAB_0003e554;
      }
      else {
        uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
        local_58 = operator_new(uVar6);
        uStack_48 = uVar6 | 0x8000000000000000;
        pppppppcVar1 = local_58;
        local_50 = sVar4;
  LAB_0003e554:
        pppppppcVar5 = pppppppcVar1;
        _memcpy(pppppppcVar5,param_2,sVar4);
      }
      *(char *)((long)pppppppcVar5 + sVar4) = '\0';
      pppppppcVar1 = local_58;
      if (-1 < (long)uStack_48) {
        pppppppcVar1 = (char *******)&local_58;
      }
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,(char *)pppppppcVar1);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
    }
    iVar2 = _lex_buildAndLoad(&local_60,param_2,0,0,0);
    if (iVar2 == 1) {
      if (puVar7 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x40);
        builtin_strncpy(pcVar3,"Finish to load user lexicon into lexicon environment.",0x36);
        DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        return local_60;
      }
      return local_60;
    }
    if (puVar7 == (std::uint64_t *)0x0) {
      return 0;
    }
    pcVar3 = (char *)Commom::LastError::_lex_getLastError();
    sVar4 = _strlen(pcVar3);
    if (0xffffffffffffffef < sVar4) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0x17) {
      uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
      pppppppcVar5 = (char *******)&local_58;
      pppppppcVar1 = (char *******)&local_58;
      if (sVar4 == 0) goto LAB_0003e69c;
    }
    else {
      uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
      local_58 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      pppppppcVar1 = local_58;
      local_50 = sVar4;
    }
    pppppppcVar5 = pppppppcVar1;
    _memcpy(pppppppcVar5,pcVar3,sVar4);
  LAB_0003e69c:
    *(char *)((long)pppppppcVar5 + sVar4) = '\0';
    pppppppcVar1 = local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x381,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_destroy_lex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52157-52181 @ 0003e764
  // original_name: _drsD_destroy_lex
  #if 0
  std::uint64_t _drsD_destroy_lex(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      puVar2 = *(std::uint64_t **)(param_1 + 0x10);
      if (puVar2 != (std::uint64_t *)0x0) {
        pcVar1 = operator_new(0x30);
        builtin_strncpy(pcVar1,"Start to delete lexicon environment.",0x25);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xa0,0,1,pcVar1);
        operator_delete(pcVar1);
      }
      _lex_close(param_2);
      if (puVar2 != (std::uint64_t *)0x0) {
        pcVar1 = operator_new(0x30);
        builtin_strncpy(pcVar1,"Finish to delete lexicon environment.",0x26);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xa0,0,1,pcVar1);
        operator_delete(pcVar1);
      }
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsE_load_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52190-52361 @ 0003e888
  // original_name: _drsE_load_ocr
  #if 0
  long * _drsE_load_ocr(char *param_1,_func_void_ptr_char_ptr *param_2,_func_int_void_ptr *param_3,
                       _func_int_void_ptr_void_ptr_int *param_4,long *param_5)

  {
    char *******pppppppcVar1;
    int iVar2;
    long *plVar3;
    DrsError *pDVar4;
    char *pcVar5;
    long lVar6;
    size_t sVar7;
    std::uint64_t *******pppppppuVar8;
    char *******pppppppcVar9;
    std::uint64_t uVar10;
    long *plVar11;
    void *local_a8 [2];
    char local_91;
    std::uint64_t *******local_90;
    size_t local_88;
    std::uint64_t uStack_80;
    char *******local_78;
    long *local_70;
    std::uint64_t uStack_68;
    
    if (param_5 == (long *)0x0) {
      return (long *)0x0;
    }
    plVar3 = operator_new(0x18);
    plVar3[1] = 0;
    plVar3[2] = 0;
    pDVar4 = operator_new(0x10);
    (**(code **)(*param_5 + 0x10))(pDVar4,param_5);
    boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_78,pDVar4);
    if (local_70 != (long *)0x0) {
      *(int *)(local_70 + 1) = (int)local_70[1] + 1;
    }
    plVar11 = (long *)plVar3[2];
    plVar3[1] = (long)local_78;
    plVar3[2] = (long)local_70;
    if (plVar11 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar11[1];
      *(int *)(plVar11 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        LOAcquire();
        iVar2 = *(int *)((long)plVar11 + 0xc);
        *(int *)((long)plVar11 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar11 = local_70;
    if (local_70 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_70[1];
      *(int *)(local_70 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_70 + 0x10))(local_70);
        LOAcquire();
        iVar2 = *(int *)((long)plVar11 + 0xc);
        *(int *)((long)plVar11 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    pDVar4 = (DrsError *)plVar3[1];
    pcVar5 = operator_new(0x40);
    builtin_strncpy(pcVar5,"Start to load OCR resources into OCR environment: ",0x33);
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    plVar11 = (long *)_strlen(param_1);
    if ((long *)0xffffffffffffffef < plVar11) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((long *)((long)&MACH_HEADER.sizeofcmds + 2) < plVar11) {
      local_78 = operator_new((std::uint64_t)(plVar11 + 2) & 0xfffffffffffffff0);
      uStack_68 = (std::uint64_t)(plVar11 + 2) & 0xfffffffffffffff0 | 0x8000000000000000;
      pppppppcVar1 = local_78;
      local_70 = plVar11;
  LAB_0003ea6c:
      pppppppcVar9 = pppppppcVar1;
      _memcpy(pppppppcVar9,param_1,(size_t)plVar11);
    }
    else {
      uStack_68 = CONCAT17((char)plVar11,(std::uint64_t)uStack_68);
      pppppppcVar9 = (char *******)&local_78;
      pppppppcVar1 = (char *******)&local_78;
      if (plVar11 != (long *)0x0) goto LAB_0003ea6c;
    }
    *(char *)((long)pppppppcVar9 + (long)plVar11) = '\0';
    pppppppcVar1 = local_78;
    if (-1 < (long)uStack_68) {
      pppppppcVar1 = (char *******)&local_78;
    }
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
    }
    lVar6 = nn_init(pDVar4,param_1,param_2,param_3,param_4);
    *plVar3 = lVar6;
    if (lVar6 == 0) {
      pcVar5 = operator_new(0x20);
      builtin_strncpy(pcVar5,"Fail to load OCR resources.",0x1c);
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xc0,0x308,1,pcVar5);
      operator_delete(pcVar5);
      plVar11 = (long *)plVar3[2];
      if (plVar11 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar11[1];
        *(int *)(plVar11 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          LOAcquire();
          iVar2 = *(int *)((long)plVar11 + 0xc);
          *(int *)((long)plVar11 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      operator_delete(plVar3);
      return (long *)0x0;
    }
    pcVar5 = operator_new(0x40);
    builtin_strncpy(pcVar5,"Finish to load OCR resources into OCR environment.",0x33);
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    sVar7 = _strlen(param_1);
    if (0xffffffffffffffef < sVar7) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar7 < 0x17) {
      uStack_80 = CONCAT17((char)sVar7,(std::uint64_t)uStack_80);
      pppppppuVar8 = &local_90;
      if (sVar7 == 0) goto LAB_0003ec3c;
    }
    else {
      uVar10 = sVar7 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar8 = operator_new(uVar10);
      uStack_80 = uVar10 | 0x8000000000000000;
      local_90 = pppppppuVar8;
      local_88 = sVar7;
    }
    _memcpy(pppppppuVar8,param_1,sVar7);
  LAB_0003ec3c:
    *(std::uint8_t *)((long)pppppppuVar8 + sVar7) = 0;
    common::string_to_path((common *)&local_78,&local_90);
    if ((long)uStack_80 < 0) {
      operator_delete(local_90);
    }
    boost::filesystem::path::parent_path();
    common::AllFontMetrics::setResourcesFallbackFolder(local_a8);
    if (local_91 < '\0') {
      operator_delete(local_a8[0]);
    }
    if ((long)uStack_68 < 0) {
      operator_delete(local_78);
      return plVar3;
    }
    return plVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52368-52496 @ 0003ee38
  // original_name: _drsD_load_ocr
  #if 0
  long * _drsD_load_ocr(char *param_1,_func_void_ptr_char_ptr *param_2,_func_int_void_ptr *param_3,
                       _func_int_void_ptr_void_ptr_int *param_4,
                       _func_int_void_ptr_int_int_int *param_5,void *param_6)

  {
    int iVar1;
    long *plVar2;
    DrsError *pDVar3;
    DrsLogger_from_functor_4 *this;
    long lVar4;
    size_t sVar5;
    std::uint64_t ******ppppppuVar6;
    long *plVar7;
    std::uint64_t uVar8;
    void *local_a8 [2];
    char local_91;
    std::uint64_t *****local_90;
    size_t local_88;
    std::uint64_t uStack_80;
    void *local_78;
    long *local_70;
    char local_61;
    
    plVar2 = operator_new(0x18);
    plVar2[1] = 0;
    plVar2[2] = 0;
    pDVar3 = operator_new(0x10);
    this = operator_new(0x130);
    DrsLogger_from_functor_4::DrsLogger_from_functor_4(this,param_5,param_6,0xc0,0,2);
    *(DrsLogger_from_functor_4 **)pDVar3 = this;
    *(std::uint64_t *)(pDVar3 + 8) = 0;
    boost::detail::sp_pointer_construct<DrsLogger,DrsLogger_from_functor_4>
              (pDVar3,this,(shared_count *)(pDVar3 + 8));
    boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_78,pDVar3);
    if (local_70 != (long *)0x0) {
      *(int *)(local_70 + 1) = (int)local_70[1] + 1;
    }
    plVar7 = (long *)plVar2[2];
    plVar2[1] = (long)local_78;
    plVar2[2] = (long)local_70;
    if (plVar7 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar7[1];
      *(int *)(plVar7 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        LOAcquire();
        iVar1 = *(int *)((long)plVar7 + 0xc);
        *(int *)((long)plVar7 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    if (local_70 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_70[1];
      *(int *)(local_70 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_70 + 0x10))(local_70);
        LOAcquire();
        iVar1 = *(int *)((long)local_70 + 0xc);
        *(int *)((long)local_70 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_70 + 0x18))(local_70);
        }
      }
    }
    lVar4 = nn_init((DrsError *)plVar2[1],param_1,param_2,param_3,param_4);
    *plVar2 = lVar4;
    if (lVar4 == 0) {
      plVar7 = (long *)plVar2[2];
      if (plVar7 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)plVar7[1];
        *(int *)(plVar7 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          LOAcquire();
          iVar1 = *(int *)((long)plVar7 + 0xc);
          *(int *)((long)plVar7 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
      operator_delete(plVar2);
      return (long *)0x0;
    }
    sVar5 = _strlen(param_1);
    if (0xffffffffffffffef < sVar5) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0x17) {
      uStack_80 = CONCAT17((char)sVar5,(std::uint64_t)uStack_80);
      ppppppuVar6 = &local_90;
      if (sVar5 == 0) goto LAB_0003f074;
    }
    else {
      uVar8 = sVar5 + 0x10 & 0xfffffffffffffff0;
      ppppppuVar6 = operator_new(uVar8);
      uStack_80 = uVar8 | 0x8000000000000000;
      local_90 = ppppppuVar6;
      local_88 = sVar5;
    }
    _memcpy(ppppppuVar6,param_1,sVar5);
  LAB_0003f074:
    *(std::uint8_t *)((long)ppppppuVar6 + sVar5) = 0;
    common::string_to_path((common *)&local_78,&local_90);
    if ((long)uStack_80 < 0) {
      operator_delete(local_90);
    }
    boost::filesystem::path::parent_path();
    common::AllFontMetrics::setResourcesFallbackFolder(local_a8);
    if (local_91 < '\0') {
      operator_delete(local_a8[0]);
    }
    if (local_61 < '\0') {
      operator_delete(local_78);
    }
    return plVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_destroy_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52503-52548 @ 0003f284
  // original_name: _drsD_destroy_ocr
  #if 0
  std::uint64_t _drsD_destroy_ocr(std::uint64_t *param_1)

  {
    int iVar1;
    char *pcVar2;
    std::uint64_t uVar3;
    long *plVar4;
    std::uint64_t *puVar5;
    
    puVar5 = (std::uint64_t *)param_1[1];
    pcVar2 = operator_new(0x30);
    builtin_strncpy(pcVar2,"Start to delete OCR environment.",0x21);
    DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xa0,0,1,pcVar2);
    operator_delete(pcVar2);
    uVar3 = nn_exit((stt_nn *)*param_1);
    if ((int)uVar3 < 0) {
      pcVar2 = operator_new(0x20);
      builtin_strncpy(pcVar2,"Fail to delete OCR environment.",0x20);
      DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xc0,0x309,1,pcVar2);
    }
    else {
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"Finish to delete OCR environment.",0x22);
      DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xa0,0,1,pcVar2);
    }
    operator_delete(pcVar2);
    plVar4 = (long *)param_1[2];
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar1 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    operator_delete(param_1);
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_load_shapes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52555-52588 @ 0003f43c
  // original_name: _drsD_load_shapes
  #if 0
  std::uint64_t
  _drsD_load_shapes(long param_1,void *param_2,_func_void_ptr_void_ptr *param_3,
                   _func_int_void_ptr *param_4,_func_int_void_ptr_char_ptr_int *param_5)

  {
    char *pcVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    
    if (param_1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Start to load shape dictionary.",0x20);
      DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      operator_delete(pcVar1);
      uVar2 = alshload(*(DrsError **)(&DAT_00005060 + param_1),param_3,param_4,param_5,
                       *(stt_al **)(param_1 + 0xf0),param_2);
      if ((int)uVar2 < 0) {
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Fail to load shape dictionary.",0x1f);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x452,1,pcVar1);
      }
      else {
        pcVar1 = operator_new(0x30);
        builtin_strncpy(pcVar1,"Finish to load shape dictionary.",0x21);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      }
      operator_delete(pcVar1);
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_save_shapes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52595-52629 @ 0003f5b0
  // original_name: _drsD_save_shapes
  #if 0
  std::uint64_t
  _drsD_save_shapes(long param_1,void *param_2,_func_void_ptr_void_ptr *param_3,
                   _func_int_void_ptr *param_4,_func_int_void_ptr_char_ptr_int *param_5,
                   _func_int_void_ptr *param_6)

  {
    char *pcVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    
    if (param_1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Start to save shape dictionary.",0x20);
      DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      operator_delete(pcVar1);
      uVar2 = alshsave(*(DrsError **)(&DAT_00005060 + param_1),param_3,param_4,param_5,param_6,
                       *(stt_al **)(param_1 + 0xf0),param_2);
      if ((int)uVar2 < 0) {
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Fail to save shape dictionary.",0x1f);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x453,1,pcVar1);
      }
      else {
        pcVar1 = operator_new(0x30);
        builtin_strncpy(pcVar1,"Finish to save shape dictionary.",0x21);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      }
      operator_delete(pcVar1);
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_new_shapes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52636-52665 @ 0003f72c
  // original_name: _drsD_new_shapes
  #if 0
  std::uint64_t _drsD_new_shapes(long param_1)

  {
    char *pcVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    
    if (param_1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Start to initialize shapes.",0x1c);
      DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      operator_delete(pcVar1);
      uVar2 = alshnew(*(DrsError **)(&DAT_00005060 + param_1),*(stt_al **)(param_1 + 0xf0));
      pcVar1 = operator_new(0x20);
      if ((int)uVar2 < 0) {
        builtin_strncpy(pcVar1,"Fail to initialize shapes.",0x1b);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x451,1,pcVar1);
      }
      else {
        builtin_strncpy(pcVar1,"Finish to initialize shapes.",0x1d);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xa0,0,1,pcVar1);
      }
      operator_delete(pcVar1);
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_lockinfos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52674-52692 @ 0003f86c
  // original_name: drs_lockinfos
  #if 0
  stt_infos * drs_lockinfos(stt_infos *param_1)

  {
    stt_infos *psVar1;
    
    if ((((((*(long *)(param_1 + 0x50f8) != 0) && (*(long *)(param_1 + 0x5108) != 0)) &&
          (*(long *)(param_1 + 0x5188) != 0)) &&
         ((*(long *)(param_1 + 0x5118) != 0 && (*(long *)(param_1 + 0x5128) != 0)))) &&
        ((*(long *)(param_1 + 0x5138) != 0 &&
         ((*(long *)(param_1 + 0x5148) != 0 && (*(long *)(param_1 + 0x5158) != 0)))))) &&
       (*(long *)(param_1 + 0x5178) != 0)) {
      psVar1 = (stt_infos *)0x0;
      if (*(long *)(param_1 + 0x5198) != 0) {
        psVar1 = param_1;
      }
      return psVar1;
    }
    return (stt_infos *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_unlockinfos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52701-52713 @ 0003f8cc
  // original_name: drs_unlockinfos
  #if 0
  int drs_unlockinfos(stt_infos *param_1)

  {
    if ((((((*(long *)(param_1 + 0x50f8) != 0) && (*(long *)(param_1 + 0x5108) != 0)) &&
          (*(long *)(param_1 + 0x5188) != 0)) &&
         ((*(long *)(param_1 + 0x5118) != 0 && (*(long *)(param_1 + 0x5128) != 0)))) &&
        ((*(long *)(param_1 + 0x5138) != 0 &&
         ((*(long *)(param_1 + 0x5148) != 0 && (*(long *)(param_1 + 0x5158) != 0)))))) &&
       (*(long *)(param_1 + 0x5178) != 0)) {
      return -(std::uint32_t)(*(long *)(param_1 + 0x5198) == 0);
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_reset_entries() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52722-52937 @ 0003f92c
  // original_name: drs_reset_entries
  #if 0
  std::uint64_t drs_reset_entries(stt_infos *param_1)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(param_1 + 0x5120);
    *(std::uint64_t *)(param_1 + 0x5120) = 0;
    *(std::uint64_t *)(param_1 + 0x5118) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5130);
    *(std::uint64_t *)(param_1 + 0x5128) = 0;
    *(std::uint64_t *)(param_1 + 0x5130) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5140);
    *(std::uint64_t *)(param_1 + 0x5138) = 0;
    *(std::uint64_t *)(param_1 + 0x5140) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5150);
    *(std::uint64_t *)(param_1 + 0x5148) = 0;
    *(std::uint64_t *)(param_1 + 0x5150) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5160);
    *(std::uint64_t *)(param_1 + 0x5158) = 0;
    *(std::uint64_t *)(param_1 + 0x5160) = 0;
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
    if (*(long *)(param_1 + 0x5178) != 0) {
      plVar2 = *(long **)(param_1 + 0x5180);
      *(std::uint64_t *)(param_1 + 0x5178) = 0;
      *(std::uint64_t *)(param_1 + 0x5180) = 0;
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
    }
    plVar2 = *(long **)(param_1 + 0x5170);
    *(std::uint64_t *)(param_1 + 0x5168) = 0;
    *(std::uint64_t *)(param_1 + 0x5170) = 0;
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
    if (*(DrsListT **)(param_1 + 0x5198) != (DrsListT *)0x0) {
      drs_sg_bcode_free(*(DrsListT **)(param_1 + 0x5198));
      plVar2 = *(long **)(param_1 + 0x51a0);
      *(std::uint64_t *)(param_1 + 0x5198) = 0;
      *(std::uint64_t *)(param_1 + 0x51a0) = 0;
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
    }
    if (*(stt_lobjects **)(param_1 + 0x51a8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51a8));
      *(std::uint64_t *)(param_1 + 0x51a8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51b0) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51b0));
      *(std::uint64_t *)(param_1 + 0x51b0) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51b8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51b8));
      *(std::uint64_t *)(param_1 + 0x51b8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51c8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51c8));
      *(std::uint64_t *)(param_1 + 0x51c8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51c0) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51c0));
      *(std::uint64_t *)(param_1 + 0x51c0) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51d0) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51d0));
      *(std::uint64_t *)(param_1 + 0x51d0) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51d8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51d8));
      *(std::uint64_t *)(param_1 + 0x51d8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51e0) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51e0));
      *(std::uint64_t *)(param_1 + 0x51e0) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51e8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51e8));
      *(std::uint64_t *)(param_1 + 0x51e8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51f0) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51f0));
      *(std::uint64_t *)(param_1 + 0x51f0) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x51f8) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x51f8));
      *(std::uint64_t *)(param_1 + 0x51f8) = 0;
    }
    if (*(stt_lobjects **)(param_1 + 0x5200) != (stt_lobjects *)0x0) {
      drs_upset_object(*(stt_lobjects **)(param_1 + 0x5200));
      *(std::uint64_t *)(param_1 + 0x5200) = 0;
    }
    if (*(DrsListT **)(param_1 + 0x50f8) != (DrsListT *)0x0) {
      drs_zn_zones_no_children(*(DrsListT **)(param_1 + 0x50f8));
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_lock_layouts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52946-52953 @ 0003fd00
  // original_name: drs_lock_layouts
  #if 0
  int drs_lock_layouts(stt_infos *param_1)

  {
    if ((*(long *)(param_1 + 0x50f8) != 0) && (*(long *)(param_1 + 0x5108) != 0)) {
      return -(std::uint32_t)(*(long *)(param_1 + 0x5188) == 0);
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_unlock_layouts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52962-52969 @ 0003fd28
  // original_name: drs_unlock_layouts
  #if 0
  int drs_unlock_layouts(stt_infos *param_1)

  {
    if ((*(long *)(param_1 + 0x50f8) != 0) && (*(long *)(param_1 + 0x5108) != 0)) {
      return -(std::uint32_t)(*(long *)(param_1 + 0x5188) == 0);
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_layouts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:52978-53130 @ 0003fd50
  // original_name: drs_set_layouts
  #if 0
  std::uint64_t drs_set_layouts(stt_infos *param_1)

  {
    int iVar1;
    DrsList *pDVar2;
    long *plVar3;
    std::uint64_t local_50;
    long *local_48;
    std::uint64_t local_40;
    long *local_38;
    std::uint64_t local_30;
    long *local_28;
    
    pDVar2 = operator_new(0x58);
    DrsList::DrsList(pDVar2);
    *(std::uint64_t *)(pDVar2 + 0x40) = 0;
    *(std::uint64_t *)(pDVar2 + 0x38) = 0;
    *(std::uint64_t *)(pDVar2 + 0x30) = 0;
    *(std::uint64_t *)(pDVar2 + 0x28) = 0;
    boost::shared_ptr<DrsListT<stt_zone>>::shared_ptr<DrsListT<stt_zone>>
              ((shared_ptr<DrsListT<stt_zone>> *)&local_30,(DrsListT *)pDVar2);
    if (local_28 != (long *)0x0) {
      *(int *)(local_28 + 1) = (int)local_28[1] + 1;
    }
    *(std::uint64_t *)(param_1 + 0x50f8) = local_30;
    plVar3 = *(long **)(param_1 + 0x5100);
    *(long **)(param_1 + 0x5100) = local_28;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    pDVar2 = operator_new(0x58);
    DrsList::DrsList(pDVar2);
    *(std::uint64_t *)(pDVar2 + 0x40) = 0;
    *(std::uint64_t *)(pDVar2 + 0x38) = 0;
    *(std::uint64_t *)(pDVar2 + 0x30) = 0;
    *(std::uint64_t *)(pDVar2 + 0x28) = 0;
    boost::shared_ptr<DrsListT<stt_side>>::shared_ptr<DrsListT<stt_side>>
              ((shared_ptr<DrsListT<stt_side>> *)&local_40,(DrsListT *)pDVar2);
    if (local_38 != (long *)0x0) {
      *(int *)(local_38 + 1) = (int)local_38[1] + 1;
    }
    *(std::uint64_t *)(param_1 + 0x5108) = local_40;
    plVar3 = *(long **)(param_1 + 0x5110);
    *(long **)(param_1 + 0x5110) = local_38;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    pDVar2 = operator_new(0x58);
    DrsList::DrsList(pDVar2);
    *(std::uint64_t *)(pDVar2 + 0x40) = 0;
    *(std::uint64_t *)(pDVar2 + 0x38) = 0;
    *(std::uint64_t *)(pDVar2 + 0x30) = 0;
    *(std::uint64_t *)(pDVar2 + 0x28) = 0;
    boost::shared_ptr<DrsListT<stt_gshape>>::shared_ptr<DrsListT<stt_gshape>>
              ((shared_ptr<DrsListT<stt_gshape>> *)&local_50,(DrsListT *)pDVar2);
    if (local_48 != (long *)0x0) {
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    *(std::uint64_t *)(param_1 + 0x5188) = local_50;
    plVar3 = *(long **)(param_1 + 0x5190);
    *(long **)(param_1 + 0x5190) = local_48;
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_48 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_48[1];
      *(int *)(local_48 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_48 + 0x10))(local_48);
        LOAcquire();
        iVar1 = *(int *)((long)local_48 + 0xc);
        *(int *)((long)local_48 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_48 + 0x18))(local_48);
        }
      }
    }
    if (local_38 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_38[1];
      *(int *)(local_38 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_38 + 0x10))(local_38);
        LOAcquire();
        iVar1 = *(int *)((long)local_38 + 0xc);
        *(int *)((long)local_38 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_38 + 0x18))(local_38);
        }
      }
    }
    if (local_28 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_28[1];
      *(int *)(local_28 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_28 + 0x10))(local_28);
        LOAcquire();
        iVar1 = *(int *)((long)local_28 + 0xc);
        *(int *)((long)local_28 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_28 + 0x18))(local_28);
        }
      }
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_reset_layouts() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53139-53203 @ 00040148
  // original_name: drs_reset_layouts
  #if 0
  std::uint64_t drs_reset_layouts(stt_infos *param_1)

  {
    int iVar1;
    long *plVar2;
    
    plVar2 = *(long **)(param_1 + 0x5100);
    *(std::uint64_t *)(param_1 + 0x5100) = 0;
    *(std::uint64_t *)(param_1 + 0x50f8) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5110);
    *(std::uint64_t *)(param_1 + 0x5108) = 0;
    *(std::uint64_t *)(param_1 + 0x5110) = 0;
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
    plVar2 = *(long **)(param_1 + 0x5190);
    *(std::uint64_t *)(param_1 + 0x5188) = 0;
    *(std::uint64_t *)(param_1 + 0x5190) = 0;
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
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void OUTLINED_FUNCTION_0() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53210-53215 @ 00040284
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void *param_1)

  {
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53222-53230 @ 0004028c
  // original_name: _OUTLINED_FUNCTION_1
  #if 0
  void _OUTLINED_FUNCTION_1(void *param_1)

  {
    long unaff_x19;
    
    *(void **)(unaff_x19 + 0x30) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53237-53245 @ 00040294
  // original_name: _OUTLINED_FUNCTION_2
  #if 0
  void _OUTLINED_FUNCTION_2(void *param_1)

  {
    long unaff_x19;
    
    *(void **)(unaff_x19 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_separ() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53254-53289 @ 0004029c
  // original_name: drs_separ
  #if 0
  std::uint64_t drs_separ(stt_infos *param_1)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    if (((*(std::uint16_t *)(param_1 + 0x504c) | 2) != 3) && (*(short *)(param_1 + 0xcc) == 0)) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (*(stt_al **)(param_1 + 0xf0) == (stt_al *)0x0) {
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Shape data structure is missing.",0x21);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x47,1,pcVar2);
      }
      else {
        if (*(long *)(param_1 + 0x50a0) != 0) {
          iVar1 = drs_sg_separ(pDVar3,*(stt_al **)(param_1 + 0xf0),*(DrsListT **)(param_1 + 0x5148),
                               *(DrsListT **)(param_1 + 0x5158),*(short *)(param_1 + 0xce) != 0);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
          *(std::uint16_t *)(param_1 + 0xcc) = 1;
          return 0;
        }
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Decision environment is missing.",0x21);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x33,1,pcVar2);
      }
      operator_delete(pcVar2);
      return 0xffffffff;
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_divide() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53298-53330 @ 000403e8
  // original_name: drs_divide
  #if 0
  int drs_divide(stt_infos *param_1)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    
    if (param_1 == (stt_infos *)0x0) {
      return -3;
    }
    if ((*(std::uint16_t *)(param_1 + 0x504c) | 2) == 3) {
      return 0;
    }
    pDVar3 = *(DrsError **)(param_1 + 0x5060);
    if (*(stt_al **)(param_1 + 0xf0) == (stt_al *)0x0) {
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"Shape data structure is missing.",0x21);
      DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x47,1,pcVar2);
    }
    else {
      if (*(long *)(param_1 + 0x50a0) != 0) {
        iVar1 = drs_sg_divide(pDVar3,*(stt_al **)(param_1 + 0xf0),*(std::uint8_t **)(param_1 + 0x90),
                              (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9c),*(DrsListT **)(param_1 + 0x5148),
                              *(DrsListT **)(param_1 + 0x5158));
        return iVar1 >> 0x1f;
      }
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"Decision environment is missing.",0x21);
      DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x33,1,pcVar2);
    }
    operator_delete(pcVar2);
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs_cleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53339-53351 @ 00040518
  // original_name: drs_cleanup
  #if 0
  int drs_cleanup(stt_infos *param_1)

  {
    int iVar1;
    
    if (param_1 != (stt_infos *)0x0) {
      iVar1 = drs_sg_cleanup(*(DrsError **)(param_1 + 0x5060),*(std::uint8_t **)(param_1 + 0x90),
                             (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9c),*(DrsListT **)(param_1 + 0x5158),
                             *(DrsListT **)(param_1 + 0x5178));
      return iVar1 >> 0x1f;
    }
    return -3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t all_font_metrics_instance() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53361-53481 @ 00040554
  // original_name: all_font_metrics_instance
  #if 0
  std::uint64_t * all_font_metrics_instance(void)

  {
    long lVar1;
    long *plVar2;
    pthread_mutex_t *ppVar3;
    int iVar4;
    AllFontMetrics *pAVar5;
    long lVar6;
    long *plVar7;
    pthread_mutex_t *local_40;
    char local_38;
    long local_30;
    long *plStack_28;
    
    if (((__MergedGlobals & 1) == 0) && (iVar4 = ___cxa_guard_acquire(&__MergedGlobals), iVar4 != 0))
    {
      boost::mutex::mutex((mutex *)&DAT_00c4c760);
      ___cxa_atexit(boost::mutex::~mutex,&DAT_00c4c760,0);
      ___cxa_guard_release(&__MergedGlobals);
    }
    local_40 = (pthread_mutex_t *)&DAT_00c4c760;
    local_38 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_40);
    if (((DAT_00c4c748 & 1) == 0) && (iVar4 = ___cxa_guard_acquire(&DAT_00c4c748), iVar4 != 0)) {
      DAT_00c4c758 = (long *)0x0;
      DAT_00c4c750 = 0;
      ___cxa_atexit(boost::shared_ptr<common::AllFontMetrics>::~shared_ptr,&DAT_00c4c750,0);
      ___cxa_guard_release(&DAT_00c4c748);
    }
    if (DAT_00c4c750 == 0) {
      pAVar5 = operator_new(0x1b0);
      *(std::uint32_t *)(pAVar5 + 0xe0) = 0;
      *(std::uint64_t *)(pAVar5 + 200) = 0;
      *(std::uint64_t *)(pAVar5 + 0xc0) = 0;
      *(std::uint64_t *)(pAVar5 + 0xd8) = 0;
      *(std::uint64_t *)(pAVar5 + 0xd0) = 0;
      *(std::uint64_t *)(pAVar5 + 0xb8) = 0;
      *(std::uint64_t *)(pAVar5 + 0xb0) = 0;
      *(std::uint64_t *)(pAVar5 + 0x100) = 0;
      *(std::uint64_t *)(pAVar5 + 0xf8) = 0;
      *(std::uint64_t *)(pAVar5 + 0xf0) = 0;
      *(std::uint64_t *)(pAVar5 + 0xe8) = 0;
      *(std::uint64_t *)(pAVar5 + 0x110) = 0;
      *(std::uint64_t *)(pAVar5 + 0x108) = 0;
      *(std::uint32_t *)(pAVar5 + 0x118) = 0;
      *(std::uint64_t *)(pAVar5 + 0x128) = 0;
      *(std::uint64_t *)(pAVar5 + 0x120) = 0;
      *(std::uint64_t *)(pAVar5 + 0x138) = 0;
      *(std::uint64_t *)(pAVar5 + 0x130) = 0;
      *(std::uint64_t *)(pAVar5 + 0x148) = 0;
      *(std::uint64_t *)(pAVar5 + 0x140) = 0;
      *(std::uint32_t *)(pAVar5 + 0x150) = 0;
      *(std::uint64_t *)(pAVar5 + 0x160) = 0;
      *(std::uint64_t *)(pAVar5 + 0x158) = 0;
      *(std::uint64_t *)(pAVar5 + 0x170) = 0;
      *(std::uint64_t *)(pAVar5 + 0x168) = 0;
      *(std::uint64_t *)(pAVar5 + 0x180) = 0;
      *(std::uint64_t *)(pAVar5 + 0x178) = 0;
      *(std::uint32_t *)(pAVar5 + 0x188) = 0;
      *(std::uint64_t *)(pAVar5 + 400) = 0;
      *(std::uint64_t *)(pAVar5 + 0x198) = 0;
      *(std::uint64_t *)(pAVar5 + 0x1a0) = 0;
      *(std::uint64_t *)(pAVar5 + 0xa4) = 0;
      *(std::uint64_t *)(pAVar5 + 0x9c) = 0;
      *(std::uint64_t *)(pAVar5 + 0x88) = 0;
      *(std::uint64_t *)(pAVar5 + 0x80) = 0;
      *(std::uint64_t *)(pAVar5 + 0x98) = 0;
      *(std::uint64_t *)(pAVar5 + 0x90) = 0;
      *(std::uint64_t *)(pAVar5 + 0x68) = 0;
      *(std::uint64_t *)(pAVar5 + 0x60) = 0;
      *(std::uint64_t *)(pAVar5 + 0x78) = 0;
      *(std::uint64_t *)(pAVar5 + 0x70) = 0;
      *(std::uint64_t *)(pAVar5 + 0x48) = 0;
      *(std::uint64_t *)(pAVar5 + 0x40) = 0;
      *(std::uint64_t *)(pAVar5 + 0x58) = 0;
      *(std::uint64_t *)(pAVar5 + 0x50) = 0;
      *(std::uint64_t *)(pAVar5 + 0x28) = 0;
      *(std::uint64_t *)(pAVar5 + 0x20) = 0;
      *(std::uint64_t *)(pAVar5 + 0x38) = 0;
      *(std::uint64_t *)(pAVar5 + 0x30) = 0;
      *(std::uint64_t *)(pAVar5 + 8) = 0;
      *(std::uint64_t *)pAVar5 = 0;
      *(std::uint64_t *)(pAVar5 + 0x18) = 0;
      *(std::uint64_t *)(pAVar5 + 0x10) = 0;
      *(std::uint64_t *)(pAVar5 + 0x1a8) = 0xffffffffffffffff;
      boost::shared_ptr<common::AllFontMetrics>::shared_ptr<common::AllFontMetrics>
                ((shared_ptr<common::AllFontMetrics> *)&local_30,pAVar5);
      plVar2 = DAT_00c4c758;
      lVar1 = DAT_00c4c750;
      plVar7 = plStack_28;
      lVar6 = local_30;
      DAT_00c4c758 = plStack_28;
      DAT_00c4c750 = local_30;
      local_30 = lVar1;
      plStack_28 = plVar2;
      if (plVar2 != (long *)0x0) {
        LOAcquire();
        iVar4 = (int)plVar2[1];
        *(int *)(plVar2 + 1) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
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
    }
    ppVar3 = local_40;
    if (local_38 != '\0') {
      do {
        iVar4 = _pthread_mutex_unlock(ppVar3);
      } while (iVar4 == 4);
    }
    return &DAT_00c4c750;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53490-53515 @ 0004078c
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<common::AllFontMetrics> * 
  boost::shared_ptr<common::AllFontMetrics>::~shared_ptr(shared_ptr<common::AllFontMetrics> *this)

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

[[maybe_unused]] void drs_glyphmetric() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53522-53563 @ 00040800
  // original_name: _drs_glyphmetric
  #if 0
  void _drs_glyphmetric(std::uint64_t param_1,int param_2,int param_3,std::uint64_t param_4,
                       std::uint64_t param_5)

  {
    long *plVar1;
    int iVar2;
    void *local_68 [2];
    char local_51;
    std::uint64_t local_50;
    long *plStack_48;
    
    all_font_metrics_instance();
    plVar1 = DAT_00c4c758;
    local_50 = DAT_00c4c750;
    plStack_48 = DAT_00c4c758;
    if (DAT_00c4c758 != (long *)0x0) {
      *(int *)(DAT_00c4c758 + 1) = (int)DAT_00c4c758[1] + 1;
    }
    decoded_family_name((char *)local_68);
    load_required_font_metrics(&local_50,local_68);
    if (local_51 < '\0') {
      operator_delete(local_68[0]);
    }
    if (plVar1 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar1[1];
      *(int *)(plVar1 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    _drs_glyphmetric_from_metrics(&DAT_00c4c750,param_1,param_2 != 0,param_3 != 0,param_4,param_5);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void load_required_font_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53572-53732 @ 00040988
  // original_name: load_required_font_metrics
  #if 0
  void load_required_font_metrics(std::uint64_t *param_1,std::uint64_t param_2)

  {
    std::uint64_t uVar1;
    int iVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    byte bVar5;
    
    bVar5 = *(byte *)(param_2 + 0x17);
    uVar3 = (std::uint64_t)bVar5;
    uVar4 = *(std::uint64_t *)(param_2 + 8);
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 5) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x859328);
      if (iVar2 == 0) goto LAB_00040ca4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 0xf) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x859340);
      if (iVar2 == 0) goto LAB_00040ca4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 0xb) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x859380);
      if (iVar2 == 0) goto LAB_00040ca4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 6) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8593b0);
      if (iVar2 == 0) {
  LAB_00040ca4:
        common::AllFontMetrics::loadDefaultFontMetricsMap((AllFontMetrics *)*param_1);
        return;
      }
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 6) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8593cc);
      if (iVar2 == 0) goto LAB_00040cb4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 0xc) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8593e8);
      if (iVar2 == 0) {
  LAB_00040cb4:
        common::AllFontMetrics::loadKoreanFontMetricsMap((AllFontMetrics *)*param_1);
        return;
      }
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 10) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x85941c);
      if (iVar2 == 0) goto LAB_00040cc4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 0x16) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x859448);
      if (iVar2 == 0) {
  LAB_00040cc4:
        common::AllFontMetrics::loadJapaneseFontMetricsMap((AllFontMetrics *)*param_1);
        return;
      }
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 6) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8594a4);
      if (iVar2 == 0) goto LAB_00040cd4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 3) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8594c0);
      if (iVar2 == 0) {
  LAB_00040cd4:
        common::AllFontMetrics::loadSChineseFontMetricsMap((AllFontMetrics *)*param_1);
        return;
      }
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    uVar1 = uVar4;
    if (-1 < (char)bVar5) {
      uVar1 = uVar3;
    }
    if (uVar1 == 8) {
      iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8594d0);
      if (iVar2 == 0) goto LAB_00040ce4;
      bVar5 = *(byte *)(param_2 + 0x17);
      uVar3 = (std::uint64_t)bVar5;
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    if (-1 < (char)bVar5) {
      uVar4 = uVar3;
    }
    if ((uVar4 != 7) ||
       (iVar2 = std::wstring::compare(param_2,0,(wchar_t *)0xffffffffffffffff,0x8594f4), iVar2 != 0))
    {
      return;
    }
  LAB_00040ce4:
    common::AllFontMetrics::loadTChineseFontMetricsMap((AllFontMetrics *)*param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void decoded_family_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53741-53807 @ 00040d24
  // original_name: decoded_family_name
  #if 0
  void decoded_family_name(char *param_1)

  {
    char *pcVar1;
    size_t sVar2;
    std::uint64_t ***pppuVar3;
    char *in_x1;
    wchar_t *pwVar4;
    string *extraout_x1;
    string *extraout_x1_00;
    string *psVar5;
    std::uint64_t uVar6;
    std::uint64_t **local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    pcVar1 = _strstr(in_x1,"Arial");
    if ((((pcVar1 != (char *)0x0) || (pcVar1 = _strstr(in_x1,"Helvetica"), pcVar1 != (char *)0x0)) ||
        (pcVar1 = _strstr(in_x1,"Helvetica CY"), pcVar1 != (char *)0x0)) ||
       ((pcVar1 = _strstr(in_x1,"Geneva"), pcVar1 != (char *)0x0 ||
        (pcVar1 = _strstr(in_x1,"FreeSans"), pcVar1 != (char *)0x0)))) {
      pwVar4 = L"Arial";
  LAB_00040db0:
      std::wstring::wstring<decltype(nullptr)>((wstring *)param_1,pwVar4);
      return;
    }
    pcVar1 = _strstr(in_x1,"Times New Roman");
    if (((pcVar1 != (char *)0x0) || (pcVar1 = _strstr(in_x1,"Times"), pcVar1 != (char *)0x0)) ||
       ((pcVar1 = _strstr(in_x1,"Times CY"), pcVar1 != (char *)0x0 ||
        (pcVar1 = _strstr(in_x1,"FreeSerif"), pcVar1 != (char *)0x0)))) {
      pwVar4 = L"Times New Roman";
      goto LAB_00040db0;
    }
    pcVar1 = _strstr(in_x1,"Courier New");
    if (((pcVar1 != (char *)0x0) || (pcVar1 = _strstr(in_x1,"Courier"), pcVar1 != (char *)0x0)) ||
       (pcVar1 = _strstr(in_x1,"FreeMono"), pcVar1 != (char *)0x0)) {
      pwVar4 = L"Courier New";
      goto LAB_00040db0;
    }
    sVar2 = _strlen(in_x1);
    if (0xffffffffffffffef < sVar2) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar2 < 0x17) {
      pppuVar3 = &local_58;
      uStack_48 = CONCAT17((char)sVar2,(std::uint64_t)uStack_48);
      psVar5 = extraout_x1;
      if (sVar2 == 0) goto LAB_00040ecc;
    }
    else {
      uVar6 = sVar2 + 0x10 & 0xfffffffffffffff0;
      pppuVar3 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      local_58 = pppuVar3;
      local_50 = sVar2;
    }
    _memcpy(pppuVar3,in_x1,sVar2);
    psVar5 = extraout_x1_00;
  LAB_00040ecc:
    *(std::uint8_t *)((long)pppuVar3 + sVar2) = 0;
    common::decode_utf8((common *)&local_58,psVar5);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_glyphmetric_from_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53814-53922 @ 00040f2c
  // original_name: _drs_glyphmetric_from_metrics
  #if 0
  std::uint64_t
  _drs_glyphmetric_from_metrics
            (std::uint64_t *param_1,long param_2,bool param_3,bool param_4,std::uint64_t param_5,
            std::uint64_t *param_6)

  {
    AllFontMetrics *this;
    long *plVar1;
    std::uint64_t uVar2;
    int iVar3;
    int iVar4;
    long lVar5;
    std::uint64_t uVar6;
    int *piVar7;
    long lVar8;
    long lVar9;
    std::uint64_t uVar10;
    int iVar11;
    int iVar12;
    void *local_58 [2];
    char local_41;
    
    if (param_1 == (std::uint64_t *)0x0) {
      return 0xffffffff;
    }
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if (param_6 == (std::uint64_t *)0x0) {
      return 0xffffffff;
    }
    this = (AllFontMetrics *)*param_1;
    plVar1 = (long *)param_1[1];
    if (plVar1 != (long *)0x0) {
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
    decoded_family_name((char *)local_58);
    lVar5 = common::AllFontMetrics::fontMetrics(this,(wstring *)local_58,param_3,param_4);
    if (local_41 < '\0') {
      operator_delete(local_58[0]);
    }
    if (lVar5 == 0) {
      uVar10 = 0xffffffff;
      goto joined_r0x00041004;
    }
    uVar6 = (std::uint64_t)*(int *)(lVar5 + 0x70);
    if (*(int *)(lVar5 + 0x70) == 0) {
  LAB_000410b0:
      *(std::uint16_t *)(param_6 + 1) = 0;
      *param_6 = 0;
    }
    else {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = param_5 / uVar6;
      }
      lVar9 = param_5 - uVar2 * uVar6;
      lVar8 = (long)*(short *)(*(long *)(lVar5 + 0x58) + lVar9 * 8 + 4);
      if (lVar8 == 0) goto LAB_000410b0;
      lVar9 = (long)*(int *)(*(long *)(lVar5 + 0x58) + lVar9 * 8);
      lVar5 = *(long *)(lVar5 + 0x40);
      if (*(int *)(lVar5 + lVar9 * 0x18) == (int)param_5) {
        piVar7 = (int *)(lVar5 + lVar9 * 0x18);
      }
      else {
        piVar7 = (int *)(lVar5 + lVar9 * 0x18);
        lVar8 = lVar8 * 0x18;
        do {
          piVar7 = piVar7 + 6;
          lVar8 = lVar8 + -0x18;
          if (lVar8 == 0) goto LAB_000410b0;
        } while (*piVar7 != (int)param_5);
      }
      iVar11 = (int)((std::uint64_t)*(std::uint64_t *)(piVar7 + 1) >> 0x20);
      iVar3 = (int)*(std::uint64_t *)(piVar7 + 1) * 0xf4;
      iVar4 = iVar11 * 0xf4;
      iVar11 = (piVar7[4] + iVar11) * 0xf4;
      iVar12 = piVar7[5] * 0xf4;
      *param_6 = CONCAT26(((short)(iVar12 / 0xfa) + (short)(iVar12 >> 0x1f)) -
                          (short)((long)iVar12 * 0x10624dd3 >> 0x3f),
                          CONCAT24(((short)(iVar11 / 0xfa) + (short)(iVar11 >> 0x1f)) -
                                   (short)((long)iVar11 * 0x10624dd3 >> 0x3f),
                                   CONCAT22(((short)(iVar4 / 0xfa) + (short)(iVar4 >> 0x1f)) -
                                            (short)((long)iVar4 * 0x10624dd3 >> 0x3f),
                                            ((short)(iVar3 / 0xfa) + (short)(iVar3 >> 0x1f)) -
                                            (short)((long)iVar3 * 0x10624dd3 >> 0x3f))));
      lVar5 = (long)(piVar7[3] * 0xf4) * 0x10624dd3;
      *(short *)(param_6 + 1) = (short)(std::uint32_t)((std::uint64_t)lVar5 >> 0x24) - (short)(lVar5 >> 0x3f);
    }
    uVar10 = 0;
  joined_r0x00041004:
    if (plVar1 != (long *)0x0) {
      LOAcquire();
      iVar11 = (int)plVar1[1];
      *(int *)(plVar1 + 1) = iVar11 + -1;
      LORelease();
      if (iVar11 == 1) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LOAcquire();
        iVar11 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar11 + -1;
        LORelease();
        if (iVar11 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return uVar10;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_fontmetric() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53929-53969 @ 000411a0
  // original_name: _drs_fontmetric
  #if 0
  void _drs_fontmetric(std::uint64_t param_1,int param_2,int param_3,std::uint64_t param_4)

  {
    long *plVar1;
    int iVar2;
    void *local_68 [2];
    char local_51;
    std::uint64_t local_50;
    long *plStack_48;
    
    all_font_metrics_instance();
    plVar1 = DAT_00c4c758;
    local_50 = DAT_00c4c750;
    plStack_48 = DAT_00c4c758;
    if (DAT_00c4c758 != (long *)0x0) {
      *(int *)(DAT_00c4c758 + 1) = (int)DAT_00c4c758[1] + 1;
    }
    decoded_family_name((char *)local_68);
    load_required_font_metrics(&local_50,local_68);
    if (local_51 < '\0') {
      operator_delete(local_68[0]);
    }
    if (plVar1 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar1[1];
      *(int *)(plVar1 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    _drs_fontmetric_from_metrics(&DAT_00c4c750,param_1,param_2 != 0,param_3 != 0,param_4);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_fontmetric_from_metrics() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:53976-54039 @ 00041320
  // original_name: _drs_fontmetric_from_metrics
  #if 0
  std::uint64_t
  _drs_fontmetric_from_metrics
            (std::uint64_t *param_1,long param_2,bool param_3,bool param_4,std::uint16_t *param_5)

  {
    AllFontMetrics *this;
    long *plVar1;
    int iVar2;
    long lVar3;
    std::uint64_t uVar4;
    void *local_58 [2];
    char local_41;
    
    if (param_1 == (std::uint64_t *)0x0) {
      return 0xffffffff;
    }
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if (param_5 == (std::uint16_t *)0x0) {
      return 0xffffffff;
    }
    this = (AllFontMetrics *)*param_1;
    plVar1 = (long *)param_1[1];
    if (plVar1 != (long *)0x0) {
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
    decoded_family_name((char *)local_58);
    lVar3 = common::AllFontMetrics::fontMetrics(this,(wstring *)local_58,param_3,param_4);
    if (local_41 < '\0') {
      operator_delete(local_58[0]);
    }
    if (lVar3 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0;
      *param_5 = *(std::uint16_t *)(lVar3 + 0x8c);
      param_5[1] = *(std::uint16_t *)(lVar3 + 0x8e);
      param_5[2] = *(std::uint16_t *)(lVar3 + 0x90);
      param_5[3] = *(std::uint16_t *)(lVar3 + 0x92);
      param_5[4] = *(std::uint16_t *)(lVar3 + 0x94);
      param_5[5] = *(std::uint16_t *)(lVar3 + 0x96);
      param_5[6] = *(std::uint16_t *)(lVar3 + 0x98);
      *(std::uint64_t *)(param_5 + 7) = *(std::uint64_t *)(lVar3 + 0x9a);
    }
    if (plVar1 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar1[1];
      *(int *)(plVar1 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LOAcquire();
        iVar2 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstring_decltype_nullptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54048-54081 @ 000414d4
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
        std::__throw_length_error(pcVar1);
                      /* WARNING: Subroutine does not return */
        ___clang_call_terminate();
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
      if (pcVar1 == (char *)0x0) goto LAB_00041558;
    }
    _wmemcpy((wchar_t *)pwVar2,param_1,(size_t)pcVar1);
  LAB_00041558:
    *(std::uint32_t *)(pwVar2 + (long)pcVar1 * 4) = 0;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54091-54100 @ 00041584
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54109-54120 @ 000415d0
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

[[maybe_unused]] std::uint64_t load_hqocr_library() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54127-54190 @ 000415fc
  // original_name: _load_hqocr_library
  #if 0
  std::uint64_t * _load_hqocr_library(std::uint64_t param_1,std::uint64_t param_2,long *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    DrsError *pDVar3;
    std::uint64_t uVar4;
    long *plVar5;
    std::uint64_t local_40;
    long *local_38;
    
    puVar2 = operator_new(0x18);
    *puVar2 = 0;
    puVar2[1] = 0;
    if (param_3 == (long *)0x0) {
      uVar4 = 0;
    }
    else {
      pDVar3 = operator_new(0x10);
      (**(code **)(*param_3 + 0x10))(pDVar3,param_3);
      boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_40,pDVar3);
      if (local_38 != (long *)0x0) {
        *(int *)(local_38 + 1) = (int)local_38[1] + 1;
      }
      plVar5 = (long *)puVar2[1];
      *puVar2 = local_40;
      puVar2[1] = local_38;
      if (plVar5 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)plVar5[1];
        *(int *)(plVar5 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
          LOAcquire();
          iVar1 = *(int *)((long)plVar5 + 0xc);
          *(int *)((long)plVar5 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*plVar5 + 0x18))(plVar5);
          }
        }
      }
      if (local_38 != (long *)0x0) {
        LOAcquire();
        iVar1 = (int)local_38[1];
        *(int *)(local_38 + 1) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_38 + 0x10))(local_38);
          LOAcquire();
          iVar1 = *(int *)((long)local_38 + 0xc);
          *(int *)((long)local_38 + 0xc) = iVar1 + -1;
          LORelease();
          if (iVar1 == 1) {
            (**(code **)(*local_38 + 0x18))(local_38);
          }
        }
      }
      uVar4 = *puVar2;
    }
    puVar2[2] = uVar4;
    return puVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t free_hqocr_library() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54197-54235 @ 00041800
  // original_name: _free_hqocr_library
  #if 0
  std::uint64_t _free_hqocr_library(void *param_1)

  {
    int iVar1;
    char *pcVar2;
    long *plVar3;
    std::uint64_t *puVar4;
    
    puVar4 = *(std::uint64_t **)((long)param_1 + 0x10);
    if (puVar4 != (std::uint64_t *)0x0) {
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"DRS: Start to unload HQ OCR library.",0x25);
      DrsLogger::logging((DrsLogger *)*puVar4,0x1800,0xa0,0,1,pcVar2);
      operator_delete(pcVar2);
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"DRS: Finish to unload HQ OCR library.",0x26);
      DrsLogger::logging((DrsLogger *)*puVar4,0x1800,0xa0,0,1,pcVar2);
      operator_delete(pcVar2);
    }
    plVar3 = *(long **)((long)param_1 + 8);
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar1 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    operator_delete(param_1);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t load_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54244-54396 @ 00041944
  // original_name: _load_hqocr
  #if 0
  std::uint64_t _load_hqocr(long param_1,char *param_2)

  {
    char *******pppppppcVar1;
    int iVar2;
    char *pcVar3;
    size_t sVar4;
    char *******pppppppcVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    void *local_88 [2];
    char local_71;
    char *local_70;
    char *local_68;
    hqocr_engine *local_60;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == 0) {
      return 0;
    }
    puVar7 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar7 == (std::uint64_t *)0x0) {
      if (param_2 == (char *)0x0) {
        return 0;
      }
    }
    else {
      pcVar3 = operator_new(0x30);
      builtin_strncpy(pcVar3,"DRS: Start to load HQ OCR resources.",0x25);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      sVar4 = _strlen(param_2);
      if (0xffffffffffffffef < sVar4) goto LAB_00041d24;
      if (sVar4 < 0x17) {
        uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
        pppppppcVar5 = (char *******)&local_58;
        pppppppcVar1 = (char *******)&local_58;
        if (sVar4 != 0) goto LAB_00041a1c;
      }
      else {
        uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
        local_58 = operator_new(uVar6);
        uStack_48 = uVar6 | 0x8000000000000000;
        pppppppcVar1 = local_58;
        local_50 = sVar4;
  LAB_00041a1c:
        pppppppcVar5 = pppppppcVar1;
        _memcpy(pppppppcVar5,param_2,sVar4);
      }
      *(char *)((long)pppppppcVar5 + sVar4) = '\0';
      pppppppcVar1 = local_58;
      if (-1 < (long)uStack_48) {
        pppppppcVar1 = (char *******)&local_58;
      }
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,(char *)pppppppcVar1);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
    }
    local_70 = (char *)0x0;
    local_68 = (char *)0x0;
    iVar2 = split_file_path(param_2,&local_68,&local_70);
    if (iVar2 < 0) {
      if (puVar7 == (std::uint64_t *)0x0) {
        return 0;
      }
      pcVar3 = operator_new(0x40);
      builtin_strncpy(pcVar3,"Invalid parameters: path to engine. Cannot split filename.",0x3b);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x60,1,pcVar3);
      goto LAB_00041d00;
    }
    if ((local_68 == (char *)0x0) || (*local_68 == '\0')) {
      system_dependent::get_exe_dir();
      common::path_to_utf8_string((common *)&local_58,local_88);
      if (local_71 < '\0') {
        operator_delete(local_88[0]);
      }
      sVar4 = local_50;
      if (-1 < (long)uStack_48) {
        sVar4 = uStack_48 >> 0x38;
      }
      local_68 = (char *)_malloc_with_hook(sVar4 + 1);
      *local_68 = '\0';
      sVar4 = local_50;
      pppppppcVar1 = local_58;
      if (-1 < (long)uStack_48) {
        sVar4 = uStack_48 >> 0x38;
        pppppppcVar1 = (char *******)&local_58;
      }
      _strncat(local_68,(char *)pppppppcVar1,sVar4);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
    }
    iVar2 = drs_rnnocr_load(&local_60,local_70,&local_68,(char **)&local_60,
                            (hqocr_ressources_manager *)0x0);
    _free_with_hook(local_68);
    _free_with_hook(local_70);
    if (iVar2 == 0) {
      if (puVar7 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x50);
        builtin_strncpy(pcVar3,"DRS: Finish to load HQ OCR resources into HQ OCR environment (v2).",
                        0x43);
        DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        return local_60;
      }
      return local_60;
    }
    pcVar3 = (char *)_hqocr_get_last_error(local_60);
    if (puVar7 == (std::uint64_t *)0x0) {
      return 0;
    }
    sVar4 = _strlen(pcVar3);
    if (0xffffffffffffffef < sVar4) {
  LAB_00041d24:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0x17) {
      uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
      pppppppcVar5 = (char *******)&local_58;
      pppppppcVar1 = (char *******)&local_58;
      if (sVar4 != 0) goto LAB_00041c60;
    }
    else {
      uVar6 = sVar4 + 0x10 & 0xfffffffffffffff0;
      local_58 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      pppppppcVar1 = local_58;
      local_50 = sVar4;
  LAB_00041c60:
      pppppppcVar5 = pppppppcVar1;
      _memcpy(pppppppcVar5,pcVar3,sVar4);
    }
    *(char *)((long)pppppppcVar5 + sVar4) = '\0';
    pppppppcVar1 = local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x65,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    pcVar3 = operator_new(0x40);
    builtin_strncpy(pcVar3,"Fail to load HQ OCR resources into HQ OCR environment (v2).",0x3c);
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x67,1,pcVar3);
  LAB_00041d00:
    operator_delete(pcVar3);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t destroy_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54403-54422 @ 00041d8c
  // original_name: _destroy_hqocr
  #if 0
  std::uint64_t _destroy_hqocr(long param_1,hqocr_engine *param_2)

  {
    std::uint64_t uVar1;
    char *pcVar2;
    std::uint64_t *puVar3;
    
    if (param_2 != (hqocr_engine *)0x0) {
      uVar1 = drs_rnnocr_close(param_2);
      return uVar1;
    }
    puVar3 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar3 != (std::uint64_t *)0x0) {
      pcVar2 = operator_new(0x20);
      builtin_strncpy(pcVar2,"trying to unload empty engine",0x1e);
      DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0,1,pcVar2);
      operator_delete(pcVar2);
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_env_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54429-54477 @ 00041e28
  // original_name: _set_env_hqocr
  #if 0
  std::uint64_t _set_env_hqocr(long param_1,long param_2,long param_3)

  {
    std::uint16_t uVar1;
    int iVar2;
    char *pcVar3;
    DrsError *pDVar4;
    long local_48;
    
    if (param_1 != 0) {
      pDVar4 = *(DrsError **)(&DAT_00005060 + param_1);
      pcVar3 = operator_new(0x50);
      builtin_strncpy(pcVar3,"DRS: Start to set Latin RNN OCR environment into DRS environment.",0x42)
      ;
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      if (param_2 == 0) {
        return 0xfffffffd;
      }
      if (param_3 == 0) {
        return 0xfffffffd;
      }
      if (*(hqocr_engine **)(&DAT_00005090 + param_1) != (hqocr_engine *)0x0) {
        drs_rnnocr_close(*(hqocr_engine **)(&DAT_00005090 + param_1));
        *(std::uint64_t *)(&DAT_00005090 + param_1) = 0;
      }
      iVar2 = _hqocr_clone_engine(param_3,&local_48);
      if (iVar2 == 0) {
        if (local_48 != 0) {
          *(long *)(&DAT_00005090 + param_1) = local_48;
          uVar1 = _hqocr_get_nth_language(param_3,0);
          *(std::uint16_t *)(&DAT_000050c6 + param_1) = uVar1;
          pcVar3 = operator_new(0x50);
          builtin_strncpy(pcVar3,"DRS: Finish to set Latin RNN OCR environment into DRS environment.",
                          0x43);
          DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar3);
          operator_delete(pcVar3);
          return 0;
        }
        errorpath(pDVar4,0x1800,0xc0,0x306);
        return 0xffffffff;
      }
      pcVar3 = operator_new(0x40);
      builtin_strncpy(pcVar3,"DRS: could not clone hqocr engine. (out of memory ?)",0x35);
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xc0,0,1,pcVar3);
      operator_delete(pcVar3);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t reset_env_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54484-54507 @ 00042008
  // original_name: _reset_env_hqocr
  #if 0
  std::uint64_t _reset_env_hqocr(long param_1)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x40);
      builtin_strncpy(pcVar1,"Start to remove HQOCR environment from DRS environment.",0x38);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xa0,0,1,pcVar1);
      operator_delete(pcVar1);
      if (*(hqocr_engine **)(&DAT_00005090 + param_1) != (hqocr_engine *)0x0) {
        drs_rnnocr_close(*(hqocr_engine **)(&DAT_00005090 + param_1));
        *(std::uint64_t *)(&DAT_00005090 + param_1) = 0;
      }
      pcVar1 = operator_new(0x40);
      builtin_strncpy(pcVar1,"Finish to remove HQOCR environment in DRS environment.",0x37);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xa0,0,1,pcVar1);
      operator_delete(pcVar1);
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_hqocr_font_resources() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54514-54519 @ 00042120
  // original_name: _set_hqocr_font_resources
  #if 0
  void _set_hqocr_font_resources(long param_1,std::uint64_t param_2)

  {
    _hqocr_set_font_metrics(param_2,param_1 + 0x5328);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t load_rnn_alphabet_orientation_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54533-54835 @ 00042134
  // original_name: _load_rnn_alphabet_orientation_engine
  #if 0
  std::uint64_t * _load_rnn_alphabet_orientation_engine(long param_1,char *param_2)

  {
    string *psVar1;
    long *plVar2;
    char *******pppppppcVar3;
    long *plVar4;
    string *psVar5;
    code *pcVar6;
    int iVar7;
    char *pcVar8;
    size_t sVar9;
    std::uint64_t *******pppppppuVar10;
    char *extraout_x0;
    void *pvVar11;
    string *psVar12;
    char *******pppppppcVar13;
    long lVar14;
    std::uint64_t uVar15;
    long lVar16;
    string *psVar17;
    std::uint64_t uVar18;
    std::uint64_t *puVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    void *local_108 [2];
    char local_f1;
    std::uint64_t *******local_f0;
    size_t local_e8;
    std::uint64_t uStack_e0;
    void *local_d8;
    long *plStack_d0;
    char local_c1;
    string *local_c0;
    string *local_b8;
    string *local_b0;
    std::uint64_t *******local_a8;
    size_t local_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    long *local_88;
    std::uint8_t local_80 [24];
    char *local_68;
    char *local_60;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == 0) {
      return (std::uint64_t *)0x0;
    }
    puVar19 = *(std::uint64_t **)(param_1 + 0x10);
    if (puVar19 == (std::uint64_t *)0x0) {
      if (param_2 == (char *)0x0) {
        return (std::uint64_t *)0x0;
      }
    }
    else {
      pcVar8 = operator_new(0x50);
      builtin_strncpy(pcVar8,"DRS: Start to load HQ Alphabet-Orientation Recognition resources.",0x42)
      ;
      DrsLogger::logging((DrsLogger *)*puVar19,0x1800,0xa0,0,1,pcVar8);
      operator_delete(pcVar8);
      sVar9 = _strlen(param_2);
      if (0xffffffffffffffef < sVar9) {
                      /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar9 < 0x17) {
        uStack_48 = CONCAT17((char)sVar9,(std::uint64_t)uStack_48);
        pppppppcVar13 = (char *******)&local_58;
        pppppppcVar3 = (char *******)&local_58;
        if (sVar9 != 0) goto LAB_00042210;
      }
      else {
        uVar18 = sVar9 + 0x10 & 0xfffffffffffffff0;
        local_58 = operator_new(uVar18);
        uStack_48 = uVar18 | 0x8000000000000000;
        pppppppcVar3 = local_58;
        local_50 = sVar9;
  LAB_00042210:
        pppppppcVar13 = pppppppcVar3;
        _memcpy(pppppppcVar13,param_2,sVar9);
      }
      *(char *)((long)pppppppcVar13 + sVar9) = '\0';
      pppppppcVar3 = local_58;
      if (-1 < (long)uStack_48) {
        pppppppcVar3 = (char *******)&local_58;
      }
      DrsLogger::logging((DrsLogger *)*puVar19,0x1800,0xa0,0,1,(char *)pppppppcVar3);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
    }
    local_68 = (char *)0x0;
    local_60 = (char *)0x0;
    iVar7 = split_file_path(param_2,&local_60,&local_68);
    if (iVar7 < 0) {
      if (puVar19 != (std::uint64_t *)0x0) {
        pcVar8 = operator_new(0x40);
        builtin_strncpy(pcVar8,"Invalid parameters: path to engine. Cannot split filename.",0x3b);
        DrsLogger::logging((DrsLogger *)*puVar19,0x1800,0xc0,0x60,1,pcVar8);
        operator_delete(pcVar8);
      }
      return (std::uint64_t *)0x0;
    }
    if ((local_60 == (char *)0x0) || (*local_60 == '\0')) {
      system_dependent::get_exe_dir();
      common::path_to_utf8_string((common *)&local_58,local_80);
      sVar9 = local_50;
      if (-1 < (long)uStack_48) {
        sVar9 = uStack_48 >> 0x38;
      }
      local_60 = (char *)_malloc_with_hook(sVar9 + 1);
      *local_60 = '\0';
      sVar9 = local_50;
      pppppppcVar3 = local_58;
      if (-1 < (long)uStack_48) {
        sVar9 = uStack_48 >> 0x38;
        pppppppcVar3 = (char *******)&local_58;
      }
      _strncat(local_60,(char *)pppppppcVar3,sVar9);
    }
    local_90 = 0;
    local_88 = (long *)0x0;
    sVar9 = _strlen(param_2);
    if (0xffffffffffffffef < sVar9) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar9 < 0x17) {
      uStack_98 = CONCAT17((char)sVar9,(std::uint64_t)uStack_98);
      pppppppuVar10 = &local_a8;
      if (sVar9 != 0) goto LAB_000423d0;
    }
    else {
      uVar18 = sVar9 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar10 = operator_new(uVar18);
      uStack_98 = uVar18 | 0x8000000000000000;
      local_a8 = pppppppuVar10;
      local_a0 = sVar9;
  LAB_000423d0:
      _memcpy(pppppppuVar10,param_2,sVar9);
    }
    *(std::uint8_t *)((long)pppppppuVar10 + sVar9) = 0;
    common::string_to_path((common *)&local_58,&local_a8);
    if ((long)uStack_98 < 0) {
      operator_delete(local_a8);
    }
    pcVar8 = local_60;
    local_c0 = (string *)0x0;
    local_b8 = (string *)0x0;
    local_b0 = (string *)0x0;
    sVar9 = _strlen(local_60);
    if (0xffffffffffffffef < sVar9) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar9 < 0x17) {
      pppppppuVar10 = &local_f0;
      uStack_e0 = CONCAT17((char)sVar9,(std::uint64_t)uStack_e0);
      if (sVar9 != 0) goto LAB_00042458;
    }
    else {
      uVar18 = sVar9 + 0x10 & 0xfffffffffffffff0;
      pppppppuVar10 = operator_new(uVar18);
      uStack_e0 = uVar18 | 0x8000000000000000;
      local_f0 = pppppppuVar10;
      local_e8 = sVar9;
  LAB_00042458:
      _memcpy(pppppppuVar10,pcVar8,sVar9);
    }
    *(std::uint8_t *)((long)pppppppuVar10 + sVar9) = 0;
    pcVar8 = (char *)common::string_to_path((common *)&local_d8,&local_f0);
    if ((long)uStack_e0 < 0) {
      operator_delete(local_f0);
      pcVar8 = extraout_x0;
      if (local_b8 != local_b0) goto LAB_0004248c;
    }
    else if (local_b8 != local_b0) {
  LAB_0004248c:
      psVar1 = local_b8;
      std::string::string(local_b8,(string *)&local_d8);
      local_b8 = psVar1 + 0x18;
      goto LAB_000425b8;
    }
    lVar16 = (long)local_b8 - (long)local_c0 >> 3;
    uVar18 = lVar16 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar18) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar14 = (long)local_b0 - (long)local_c0 >> 3;
    uVar15 = lVar14 * 0x5555555555555556;
    if (uVar18 <= uVar15) {
      uVar18 = uVar15;
    }
    if (0x555555555555554 < (std::uint64_t)(lVar14 * -0x5555555555555555)) {
      uVar18 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar18 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar18) {
        std::__throw_length_error(pcVar8);
                      /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x42788);
        (*pcVar6)();
      }
      pvVar11 = operator_new(uVar18 * 0x18);
    }
    psVar12 = (string *)
              std::string::string((string *)((long)pvVar11 + lVar16 * 8),(string *)&local_d8);
    psVar5 = local_c0;
    local_b0 = (string *)((long)pvVar11 + uVar18 * 0x18);
    psVar1 = psVar12 + 0x18;
    psVar17 = local_b8;
    if (local_b8 != local_c0) {
      do {
        uVar21 = *(std::uint64_t *)(psVar17 + -0x10);
        uVar20 = *(std::uint64_t *)(psVar17 + -0x18);
        *(std::uint64_t *)(psVar12 + -8) = *(std::uint64_t *)(psVar17 + -8);
        *(std::uint64_t *)(psVar12 + -0x10) = uVar21;
        *(std::uint64_t *)(psVar12 + -0x18) = uVar20;
        psVar17[-1] = (string)0x0;
        psVar17[-0x18] = (string)0x0;
        psVar17 = psVar17 + -0x18;
        psVar12 = psVar12 + -0x18;
      } while (local_c0 != psVar17);
      for (; local_b8 != local_c0; local_b8 = local_b8 + -0x18) {
      }
    }
    local_c0 = psVar12;
    local_b8 = psVar1;
    if (psVar5 != (string *)0x0) {
      operator_delete(psVar5);
    }
  LAB_000425b8:
    if (local_c1 < '\0') {
      operator_delete(local_d8);
    }
    std::string::string((string *)local_108,(string *)&local_58);
    AlphabetAndOrientationEngine::init
              ((AlphabetAndOrientationEngine *)&local_d8,local_108,local_c0,local_b8,&local_90);
    plVar4 = plStack_d0;
    pvVar11 = local_d8;
    local_d8 = (void *)0x0;
    plStack_d0 = (long *)0x0;
    if (local_f1 < '\0') {
      operator_delete(local_108[0]);
    }
    if (local_c0 != (string *)0x0) {
      for (; local_b8 != local_c0; local_b8 = local_b8 + -0x18) {
      }
      local_b8 = local_c0;
      operator_delete(local_c0);
    }
    plVar2 = local_88;
    if (local_88 != (long *)0x0) {
      LOAcquire();
      iVar7 = (int)local_88[1];
      *(int *)(local_88 + 1) = iVar7 + -1;
      LORelease();
      if (iVar7 == 1) {
        (**(code **)(*local_88 + 0x10))(local_88);
        LOAcquire();
        iVar7 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar7 + -1;
        LORelease();
        if (iVar7 == 1) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    _free_with_hook(local_60);
    _free_with_hook(local_68);
    puVar19 = operator_new(0x10);
    *puVar19 = pvVar11;
    puVar19[1] = plVar4;
    if (plVar4 == (long *)0x0) {
      return puVar19;
    }
    plVar2 = plVar4 + 1;
    *(int *)plVar2 = (int)*plVar2 + 1;
    LOAcquire();
    lVar16 = *plVar2;
    *(int *)plVar2 = (int)lVar16 + -1;
    LORelease();
    if ((int)lVar16 != 1) {
      return puVar19;
    }
    (**(code **)(*plVar4 + 0x10))(plVar4);
    LOAcquire();
    iVar7 = *(int *)((long)plVar4 + 0xc);
    *(int *)((long)plVar4 + 0xc) = iVar7 + -1;
    LORelease();
    if (iVar7 == 1) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      return puVar19;
    }
    return puVar19;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_env_rnn_alphabet_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54842-54899 @ 00042a34
  // original_name: _set_env_rnn_alphabet_orientation
  #if 0
  std::uint64_t _set_env_rnn_alphabet_orientation(long param_1,long param_2,std::uint64_t *param_3)

  {
    long lVar1;
    int iVar2;
    char *pcVar3;
    std::uint64_t uVar4;
    long *plVar5;
    std::uint64_t *puVar6;
    
    if (param_1 == 0) {
      uVar4 = 0xfffffffd;
    }
    else {
      puVar6 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar3 = operator_new(0x50);
      builtin_strncpy(pcVar3,
                      "DRS: Start to set Alphabet-Orientation RNN environment into DRS environment.",
                      0x4d);
      DrsLogger::logging((DrsLogger *)*puVar6,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      uVar4 = 0xfffffffd;
      if ((param_2 != 0) && (param_3 != (std::uint64_t *)0x0)) {
        uVar4 = *param_3;
        lVar1 = param_3[1];
        if (lVar1 != 0) {
          *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
        }
        *(std::uint64_t *)(param_1 + 0x5338) = uVar4;
        plVar5 = *(long **)(param_1 + 0x5340);
        *(long *)(param_1 + 0x5340) = lVar1;
        if (plVar5 != (long *)0x0) {
          LOAcquire();
          iVar2 = (int)plVar5[1];
          *(int *)(plVar5 + 1) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar5 + 0x10))(plVar5);
            LOAcquire();
            iVar2 = *(int *)((long)plVar5 + 0xc);
            *(int *)((long)plVar5 + 0xc) = iVar2 + -1;
            LORelease();
            if (iVar2 == 1) {
              (**(code **)(*plVar5 + 0x18))(plVar5);
            }
          }
        }
        pcVar3 = operator_new(0x50);
        builtin_strncpy(pcVar3,
                        "DRS: Finish to set Alphabet-Orientation RNN environment into DRS environment."
                        ,0x4e);
        DrsLogger::logging((DrsLogger *)*puVar6,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        uVar4 = 0;
      }
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t destroy_rnn_alphabet_orientation_engine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54906-54953 @ 00042bbc
  // original_name: _destroy_rnn_alphabet_orientation_engine
  #if 0
  std::uint64_t _destroy_rnn_alphabet_orientation_engine(std::uint64_t *param_1)

  {
    int iVar1;
    long *plVar2;
    
    if (param_1 != (std::uint64_t *)0x0) {
      plVar2 = (long *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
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
      plVar2 = (long *)param_1[1];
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
      operator_delete(param_1);
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54963-54972 @ 00042ca4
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54981-54992 @ 00042cf0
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

[[maybe_unused]] std::uint64_t drs_get_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:54999-55064 @ 00042d1c
  // original_name: _drs_get_zone
  #if 0
  std::uint64_t
  _drs_get_zone(stt_infos *param_1,int param_2,std::uint16_t *param_3,std::uint16_t *param_4,std::uint16_t *param_5,
               std::uint16_t *param_6,std::uint16_t *param_7,std::uint16_t *param_8,long *param_9)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    int local_64;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (param_3 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x0.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else if (param_4 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x1.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else if (param_5 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: y0.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else if (param_6 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: y1.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else if (param_7 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: order.",0x1b);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else if (param_8 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Invalid parameters: number of sides.",0x25);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else {
        if (param_9 != (long *)0x0) {
          iVar1 = drs_lock_layouts(param_1);
          if (-1 < iVar1) {
            iVar1 = drs_zn_zone_get(*(DrsListT **)(param_1 + 0x50f8),param_2,param_3,param_4,param_5,
                                    param_6,param_7,param_8,&local_64);
            if (-1 < iVar1) {
              *param_9 = (long)local_64;
              drs_unlock_layouts(param_1);
              return 0;
            }
            drs_unlock_layouts(param_1);
          }
          errorpath(pDVar3,0x1800,0xc0,0x401);
          return 0xffffffff;
        }
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: type.",0x1a);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_first_side() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55071-55125 @ 00043050
  // original_name: _drs_get_first_side
  #if 0
  std::uint64_t
  _drs_get_first_side(stt_infos *param_1,int param_2,std::uint16_t *param_3,std::uint16_t *param_4,std::uint16_t *param_5)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    char *local_60;
    std::uint64_t uStack_58;
    std::uint16_t uStack_52;
    std::uint64_t uStack_50;
    short local_4a;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (param_3 == (std::uint16_t *)0x0) {
        uStack_58 = 0x656d61726170;
        local_60 = (char *)0x2064696c61766e49;
        uStack_52 = 0x6574;
        uStack_50 = 0x2e79203a7372;
        local_4a = 0x1600;
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,(char *)&local_60);
        pcVar2 = local_60;
        if (-1 < local_4a) {
          return 0xfffffffd;
        }
      }
      else if (param_4 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x0.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else {
        if (param_5 != (std::uint16_t *)0x0) {
          iVar1 = drs_lock_layouts(param_1);
          if (-1 < iVar1) {
            iVar1 = drs_zn_sides_get_first
                              (*(DrsListT **)(param_1 + 0x50f8),*(DrsListT **)(param_1 + 0x5108),
                               param_2,param_3,param_4,param_5);
            drs_unlock_layouts(param_1);
            if (-1 < iVar1) {
              return 0;
            }
          }
          errorpath(pDVar3,0x1800,0xc0,0x402);
          return 0xffffffff;
        }
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x1.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_next_side() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55132-55186 @ 00043218
  // original_name: _drs_get_next_side
  #if 0
  std::uint64_t
  _drs_get_next_side(stt_infos *param_1,int param_2,std::uint16_t *param_3,std::uint16_t *param_4,std::uint16_t *param_5)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    char *local_60;
    std::uint64_t uStack_58;
    std::uint16_t uStack_52;
    std::uint64_t uStack_50;
    short local_4a;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (param_3 == (std::uint16_t *)0x0) {
        uStack_58 = 0x656d61726170;
        local_60 = (char *)0x2064696c61766e49;
        uStack_52 = 0x6574;
        uStack_50 = 0x2e79203a7372;
        local_4a = 0x1600;
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,(char *)&local_60);
        pcVar2 = local_60;
        if (-1 < local_4a) {
          return 0xfffffffd;
        }
      }
      else if (param_4 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x0.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else {
        if (param_5 != (std::uint16_t *)0x0) {
          iVar1 = drs_lock_layouts(param_1);
          if (-1 < iVar1) {
            iVar1 = drs_zn_sides_get_next
                              (*(DrsListT **)(param_1 + 0x50f8),*(DrsListT **)(param_1 + 0x5108),
                               param_2,param_3,param_4,param_5);
            drs_unlock_layouts(param_1);
            if (-1 < iVar1) {
              return 0;
            }
          }
          errorpath(pDVar3,0x1800,0xc0,0x402);
          return 0xffffffff;
        }
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: x1.",0x18);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_add_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55193-55228 @ 000433e0
  // original_name: _drs_set_add_zone
  #if 0
  std::uint64_t _drs_set_add_zone(stt_infos *param_1,std::uint64_t param_2,int param_3,std::uint16_t *param_4)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (param_4 == (std::uint16_t *)0x0) {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: zone.",0x1a);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else {
        if (param_2 < 4) {
          iVar1 = drs_lock_layouts(param_1);
          if (-1 < iVar1) {
            iVar1 = drs_zn_zone_add(*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x50f8),
                                    (int)param_2,param_3,param_4);
            drs_unlock_layouts(param_1);
            if (-1 < iVar1) {
              return 0;
            }
          }
          errorpath(pDVar3,0x1800,0xc0,0x401);
          return 0xffffffff;
        }
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: type.",0x1a);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_order_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55235-55255 @ 00043540
  // original_name: _drs_set_order_zone
  #if 0
  std::uint64_t _drs_set_order_zone(stt_infos *param_1,int param_2,int param_3)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (-1 < iVar1) {
      iVar1 = drs_zn_zone_set_order(*(DrsListT **)(param_1 + 0x50f8),param_2,param_3);
      drs_unlock_layouts(param_1);
      if (-1 < iVar1) {
        return 0;
      }
    }
    errorpath(pDVar2,0x1800,0xc0,0x406);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_typeocr_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55262-55282 @ 000435dc
  // original_name: _drs_set_typeocr_zone
  #if 0
  std::uint64_t _drs_set_typeocr_zone(stt_infos *param_1,int param_2,int param_3)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (-1 < iVar1) {
      iVar1 = drs_zn_zone_set_typeocr(*(DrsListT **)(param_1 + 0x50f8),param_2,param_3);
      drs_unlock_layouts(param_1);
      if (-1 < iVar1) {
        return 0;
      }
    }
    errorpath(pDVar2,0x1800,0xc0,0x406);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_add_side() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55289-55315 @ 00043678
  // original_name: _drs_set_add_side
  #if 0
  std::uint64_t _drs_set_add_side(stt_infos *param_1,int param_2,int param_3,int param_4,int param_5)

  {
    int iVar1;
    std::uint64_t uVar2;
    DrsError *pDVar3;
    
    if (param_1 == (stt_infos *)0x0) {
      uVar2 = 0xfffffffd;
    }
    else {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      iVar1 = drs_lock_layouts(param_1);
      if (-1 < iVar1) {
        iVar1 = drs_zn_sides_add_one
                          (*(DrsListT **)(param_1 + 0x50f8),*(DrsListT **)(param_1 + 0x5108),param_2,
                           param_3,param_4,param_5);
        drs_unlock_layouts(param_1);
        if (-1 < iVar1) {
          return 0;
        }
      }
      errorpath(pDVar3,0x1800,0xc0,0x402);
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_clear_one_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55322-55345 @ 00043718
  // original_name: _drs_set_clear_one_zone
  #if 0
  std::uint64_t _drs_set_clear_one_zone(stt_infos *param_1,int param_2)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (-1 < iVar1) {
      iVar1 = drs_zn_sides_clear_one
                        (*(DrsListT **)(param_1 + 0x50f8),param_2,*(DrsListT **)(param_1 + 0x5108),
                         *(DrsListT **)(param_1 + 0x5118),*(DrsListT **)(param_1 + 0x5128),
                         *(DrsListT **)(param_1 + 0x5138),*(DrsListT **)(param_1 + 0x5168));
      drs_unlock_layouts(param_1);
      if (-1 < iVar1) {
        return 0;
      }
    }
    errorpath(pDVar2,0x1800,0xc0,0x408);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_clear_all_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55352-55376 @ 000437c0
  // original_name: _drs_set_clear_all_zones
  #if 0
  std::uint64_t _drs_set_clear_all_zones(stt_infos *param_1)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (-1 < iVar1) {
      iVar1 = drs_zn_sides_clear_all
                        (*(DrsListT **)(param_1 + 0x50f8),*(DrsListT **)(param_1 + 0x5108),
                         *(DrsListT **)(param_1 + 0x5118),*(DrsListT **)(param_1 + 0x5128),
                         *(DrsListT **)(param_1 + 0x5138),*(DrsListT **)(param_1 + 0x5168));
      drs_unlock_layouts(param_1);
      if ((-1 < iVar1) && (iVar1 = drs_zn_gshapes_clear(*(DrsListT **)(param_1 + 0x5188)), -1 < iVar1)
         ) {
        return 0;
      }
    }
    errorpath(pDVar2,0x1800,0xc0,0x408);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_rotate_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55383-55468 @ 0004386c
  // original_name: _drs_rotate_zones
  #if 0
  std::uint64_t _drs_rotate_zones(stt_infos *param_1,std::uint64_t param_2)

  {
    int iVar1;
    std::uint64_t uVar2;
    char *pcVar3;
    DrsError *pDVar4;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar4 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (iVar1 < 0) goto LAB_000439a8;
    uVar2 = 0;
    switch(param_2) {
    case 0:
      goto switchD_000438b8_caseD_0;
    case 1:
      iVar1 = drs_zn_zones_rotate_270
                        (*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x50f8),
                         *(DrsListT **)(param_1 + 0x5108),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                         (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
      if (-1 < iVar1) {
        iVar1 = drs_zn_gshapes_rotate_270
                          (*(DrsListT **)(param_1 + 0x5188),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                           (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
  joined_r0x00043958:
        if (-1 < iVar1) {
          iVar1 = drs_zn_zones_in2ext(*(DrsError **)(param_1 + 0x5060),
                                      *(DrsListT **)(param_1 + 0x50f8),
                                      *(DrsListT **)(param_1 + 0x5108),
                                      *(DrsListT **)(param_1 + 0x5118),
                                      *(DrsListT **)(param_1 + 0x5128),
                                      *(DrsListT **)(param_1 + 0x5138),
                                      *(DrsListT **)(param_1 + 0x5168),
                                      (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e),
                                      (std::uint32_t)*(std::uint16_t *)(param_1 + 0xa0));
          drs_unlock_layouts(param_1);
          if (-1 < iVar1) {
            return 0;
          }
          goto LAB_000439a8;
        }
      }
      break;
    case 2:
      iVar1 = drs_zn_zones_rotate_180
                        (*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x50f8),
                         *(DrsListT **)(param_1 + 0x5108),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                         (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
      if (-1 < iVar1) {
        iVar1 = drs_zn_gshapes_rotate_180
                          (*(DrsListT **)(param_1 + 0x5188),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                           (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
        goto joined_r0x00043958;
      }
      break;
    case 3:
      iVar1 = drs_zn_zones_rotate_090
                        (*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x50f8),
                         *(DrsListT **)(param_1 + 0x5108),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                         (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
      if (-1 < iVar1) {
        iVar1 = drs_zn_gshapes_rotate_090
                          (*(DrsListT **)(param_1 + 0x5188),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98),
                           (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9a));
        goto joined_r0x00043958;
      }
      break;
    default:
      drs_unlock_layouts(param_1);
      pcVar3 = operator_new(0x30);
      builtin_strncpy(pcVar3,"Invalid parameters: orientation.",0x21);
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xc0,0x400,1,pcVar3);
      operator_delete(pcVar3);
      uVar2 = 0xfffffffd;
      goto switchD_000438b8_caseD_0;
    }
    drs_unlock_layouts(param_1);
  LAB_000439a8:
    errorpath(pDVar4,0x1800,0xc0,0x409);
    uVar2 = 0xffffffff;
  switchD_000438b8_caseD_0:
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_nb_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55475-55512 @ 00043a40
  // original_name: _drs_get_nb_zones
  #if 0
  std::uint64_t _drs_get_nb_zones(stt_infos *param_1,std::uint16_t *param_2)

  {
    int iVar1;
    DrsError *pDVar2;
    void *local_50;
    std::uint64_t uStack_48;
    std::uint32_t uStack_41;
    std::uint8_t local_3d;
    char local_39;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar2 = *(DrsError **)(param_1 + 0x5060);
      if (param_2 != (std::uint16_t *)0x0) {
        iVar1 = drs_lock_layouts(param_1);
        if (-1 < iVar1) {
          if (-1 < *(int *)(*(long *)(param_1 + 0x50f8) + 0x18)) {
            *param_2 = (short)*(int *)(*(long *)(param_1 + 0x50f8) + 0x18);
            drs_unlock_layouts(param_1);
            return 0;
          }
          drs_unlock_layouts(param_1);
        }
        errorpath(pDVar2,0x1800,0xc0,0x40a);
        return 0xffffffff;
      }
      local_39 = '\x13';
      uStack_48 = 0x74656d61726170;
      uStack_41 = 0x2e737265;
      local_50 = (void *)0x2064696c61766e49;
      local_3d = 0;
      DrsLogger::logging(*(DrsLogger **)pDVar2,0x1800,0xc0,0x400,1,(char *)&local_50);
      if (local_39 < '\0') {
        operator_delete(local_50);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_add_line_in_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55519-55603 @ 00043b44
  // original_name: _drs_set_add_line_in_zone
  #if 0
  std::uint64_t _drs_set_add_line_in_zone(stt_infos *param_1,std::uint16_t param_2,std::uint16_t *param_3)

  {
    int iVar1;
    DrsList *this;
    char *pcVar2;
    DrsListT *pDVar3;
    DrsError *pDVar4;
    long *plVar5;
    std::uint64_t local_50;
    long *local_48;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar4 = *(DrsError **)(param_1 + 0x5060);
      if (param_3 != (std::uint16_t *)0x0) {
        iVar1 = drs_lock_layouts(param_1);
        if (-1 < iVar1) {
          pDVar3 = *(DrsListT **)(param_1 + 0x5138);
          if (pDVar3 == (DrsListT *)0x0) {
            this = operator_new(0x58);
            DrsList::DrsList(this);
            *(std::uint64_t *)(this + 0x40) = 0;
            *(std::uint64_t *)(this + 0x38) = 0;
            *(std::uint64_t *)(this + 0x30) = 0;
            *(std::uint64_t *)(this + 0x28) = 0;
            boost::shared_ptr<DrsListT<line>>::shared_ptr<DrsListT<line>>
                      ((shared_ptr<DrsListT<line>> *)&local_50,(DrsListT *)this);
            if (local_48 != (long *)0x0) {
              *(int *)(local_48 + 1) = (int)local_48[1] + 1;
            }
            *(std::uint64_t *)(param_1 + 0x5138) = local_50;
            plVar5 = *(long **)(param_1 + 0x5140);
            *(long **)(param_1 + 0x5140) = local_48;
            if (plVar5 != (long *)0x0) {
              LOAcquire();
              iVar1 = (int)plVar5[1];
              *(int *)(plVar5 + 1) = iVar1 + -1;
              LORelease();
              if (iVar1 == 1) {
                (**(code **)(*plVar5 + 0x10))(plVar5);
                LOAcquire();
                iVar1 = *(int *)((long)plVar5 + 0xc);
                *(int *)((long)plVar5 + 0xc) = iVar1 + -1;
                LORelease();
                if (iVar1 == 1) {
                  (**(code **)(*plVar5 + 0x18))(plVar5);
                }
              }
            }
            if (local_48 != (long *)0x0) {
              LOAcquire();
              iVar1 = (int)local_48[1];
              *(int *)(local_48 + 1) = iVar1 + -1;
              LORelease();
              if (iVar1 == 1) {
                (**(code **)(*local_48 + 0x10))(local_48);
                LOAcquire();
                iVar1 = *(int *)((long)local_48 + 0xc);
                *(int *)((long)local_48 + 0xc) = iVar1 + -1;
                LORelease();
                if (iVar1 == 1) {
                  (**(code **)(*local_48 + 0x18))(local_48);
                }
              }
            }
            pDVar3 = *(DrsListT **)(param_1 + 0x5138);
          }
          iVar1 = drs_zn_line_add_in_zone
                            (*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x50f8),param_2
                             ,pDVar3,param_3);
          drs_unlock_layouts(param_1);
          if (-1 < iVar1) {
            return 0;
          }
        }
        errorpath(pDVar4,0x1800,0xc0,0x403);
        return 0xffffffff;
      }
      pcVar2 = operator_new(0x20);
      builtin_strncpy(pcVar2,"Invalid parameters: line.",0x1a);
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xc0,0x400,1,pcVar2);
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_add_box_in_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55610-55692 @ 00043de4
  // original_name: _drs_set_add_box_in_line
  #if 0
  std::uint64_t
  _drs_set_add_box_in_line
            (stt_infos *param_1,std::uint16_t param_2,short param_3,short param_4,short param_5,short param_6
            ,std::uint32_t param_7)

  {
    int iVar1;
    std::uint64_t uVar2;
    DrsList *this;
    DrsListT *pDVar3;
    DrsError *pDVar4;
    long *plVar5;
    std::uint64_t local_70;
    long *local_68;
    
    uVar2 = 0xfffffffd;
    if ((param_1 != (stt_infos *)0x0) && (param_7 < 2)) {
      pDVar4 = *(DrsError **)(param_1 + 0x5060);
      iVar1 = drs_lock_layouts(param_1);
      if (-1 < iVar1) {
        pDVar3 = *(DrsListT **)(param_1 + 0x5168);
        if (pDVar3 == (DrsListT *)0x0) {
          this = operator_new(0x58);
          DrsList::DrsList(this);
          *(std::uint64_t *)(this + 0x40) = 0;
          *(std::uint64_t *)(this + 0x38) = 0;
          *(std::uint64_t *)(this + 0x30) = 0;
          *(std::uint64_t *)(this + 0x28) = 0;
          boost::shared_ptr<DrsListT<stt_box>>::shared_ptr<DrsListT<stt_box>>
                    ((shared_ptr<DrsListT<stt_box>> *)&local_70,(DrsListT *)this);
          if (local_68 != (long *)0x0) {
            *(int *)(local_68 + 1) = (int)local_68[1] + 1;
          }
          *(std::uint64_t *)(param_1 + 0x5168) = local_70;
          plVar5 = *(long **)(param_1 + 0x5170);
          *(long **)(param_1 + 0x5170) = local_68;
          if (plVar5 != (long *)0x0) {
            LOAcquire();
            iVar1 = (int)plVar5[1];
            *(int *)(plVar5 + 1) = iVar1 + -1;
            LORelease();
            if (iVar1 == 1) {
              (**(code **)(*plVar5 + 0x10))(plVar5);
              LOAcquire();
              iVar1 = *(int *)((long)plVar5 + 0xc);
              *(int *)((long)plVar5 + 0xc) = iVar1 + -1;
              LORelease();
              if (iVar1 == 1) {
                (**(code **)(*plVar5 + 0x18))(plVar5);
              }
            }
          }
          if (local_68 != (long *)0x0) {
            LOAcquire();
            iVar1 = (int)local_68[1];
            *(int *)(local_68 + 1) = iVar1 + -1;
            LORelease();
            if (iVar1 == 1) {
              (**(code **)(*local_68 + 0x10))(local_68);
              LOAcquire();
              iVar1 = *(int *)((long)local_68 + 0xc);
              *(int *)((long)local_68 + 0xc) = iVar1 + -1;
              LORelease();
              if (iVar1 == 1) {
                (**(code **)(*local_68 + 0x18))(local_68);
              }
            }
          }
          pDVar3 = *(DrsListT **)(param_1 + 0x5168);
        }
        iVar1 = drs_zn_box_add_in_line
                          (*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x5138),param_2,
                           param_3,param_4,param_5,param_6,param_7,pDVar3);
        drs_unlock_layouts(param_1);
        if (-1 < iVar1) {
          return 0;
        }
      }
      errorpath(pDVar4,0x1800,0xc0,0x404);
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_zone_sides_sort() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55699-55721 @ 00043fc8
  // original_name: _drs_set_zone_sides_sort
  #if 0
  std::uint64_t _drs_set_zone_sides_sort(stt_infos *param_1,int param_2)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_lock_layouts(param_1);
    if (-1 < iVar1) {
      iVar1 = drs_zn_zone_sides_sort
                        (pDVar2,param_2,*(DrsListT **)(param_1 + 0x50f8),
                         *(DrsListT **)(param_1 + 0x5108));
      drs_unlock_layouts(param_1);
      if (-1 < iVar1) {
        return 0;
      }
    }
    errorpath(pDVar2,0x1800,0xc0,0x415);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_inverted_text() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55728-55750 @ 00044064
  // original_name: _drs_set_inverted_text
  #if 0
  std::uint64_t _drs_set_inverted_text(long param_1,long param_2)

  {
    void *local_40;
    char acStack_38 [15];
    char local_29;
    
    if (param_1 != 0) {
      if ((param_2 == 0) || (param_2 == 3)) {
        *(short *)(&DAT_0000505a + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x12';
      builtin_strncpy(acStack_38,"parameters",0xb);
      local_40 = (void *)0x2064696c61766e49;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_text_direction() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55757-55783 @ 0004412c
  // original_name: _drs_set_text_direction
  #if 0
  std::uint64_t _drs_set_text_direction(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 3) {
        *(short *)(&DAT_00005058 + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_auto_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55790-55816 @ 000441f4
  // original_name: _drs_set_auto_orientation
  #if 0
  std::uint64_t _drs_set_auto_orientation(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(&DAT_000050e8 + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55823-55831 @ 000442bc
  // original_name: _drs_get_orientation
  #if 0
  std::uint64_t _drs_get_orientation(long param_1,long *param_2)

  {
    if (param_1 != 0) {
      *param_2 = (long)*(short *)(&DAT_000050ea + param_1);
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_auto_alphabet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55838-55864 @ 000442e0
  // original_name: _drs_set_auto_alphabet
  #if 0
  std::uint64_t _drs_set_auto_alphabet(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(&DAT_000050ec + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_alphabet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55871-55879 @ 000443a8
  // original_name: _drs_get_alphabet
  #if 0
  std::uint64_t _drs_get_alphabet(long param_1,long *param_2)

  {
    if (param_1 != 0) {
      *param_2 = (long)*(short *)(&DAT_000050ee + param_1);
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_alphabet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55886-55894 @ 000443cc
  // original_name: _drs_set_alphabet
  #if 0
  std::uint64_t _drs_set_alphabet(long param_1,std::uint16_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint16_t *)(&DAT_000050ee + param_1) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55901-55909 @ 000443ec
  // original_name: _drs_set_orientation
  #if 0
  std::uint64_t _drs_set_orientation(long param_1,std::uint16_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint16_t *)(&DAT_000050ea + param_1) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_nb_gshapes() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55916-55953 @ 0004440c
  // original_name: _drs_get_nb_gshapes
  #if 0
  std::uint64_t _drs_get_nb_gshapes(stt_infos *param_1,std::uint16_t *param_2)

  {
    int iVar1;
    DrsError *pDVar2;
    void *local_50;
    std::uint64_t uStack_48;
    std::uint32_t uStack_41;
    std::uint8_t local_3d;
    char local_39;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar2 = *(DrsError **)(param_1 + 0x5060);
      if (param_2 != (std::uint16_t *)0x0) {
        iVar1 = drs_lock_layouts(param_1);
        if (-1 < iVar1) {
          if (-1 < *(int *)(*(long *)(param_1 + 0x5188) + 0x18)) {
            *param_2 = (short)*(int *)(*(long *)(param_1 + 0x5188) + 0x18);
            drs_unlock_layouts(param_1);
            return 0;
          }
          drs_unlock_layouts(param_1);
        }
        errorpath(pDVar2,0x1800,0xc0,0x40a);
        return 0xffffffff;
      }
      local_39 = '\x13';
      uStack_48 = 0x74656d61726170;
      uStack_41 = 0x2e737265;
      local_50 = (void *)0x2064696c61766e49;
      local_3d = 0;
      DrsLogger::logging(*(DrsLogger **)pDVar2,0x1800,0xc0,0x400,1,(char *)&local_50);
      if (local_39 < '\0') {
        operator_delete(local_50);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_gshape() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:55960-56004 @ 00044510
  // original_name: _drs_get_gshape
  #if 0
  std::uint64_t
  _drs_get_gshape(stt_infos *param_1,std::uint16_t param_2,int *param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8,int *param_9,int *param_10,int *param_11,
                 int *param_12)

  {
    int iVar1;
    DrsError *pDVar2;
    void *local_80;
    std::uint64_t uStack_78;
    std::uint32_t uStack_71;
    std::uint8_t local_6d;
    char local_69;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar2 = *(DrsError **)(param_1 + 0x5060);
      if ((((((param_3 != (int *)0x0) && (param_4 != (int *)0x0)) && (param_5 != (int *)0x0)) &&
           ((param_6 != (int *)0x0 && (param_7 != (int *)0x0)))) &&
          ((param_8 != (int *)0x0 && ((param_9 != (int *)0x0 && (param_10 != (int *)0x0)))))) &&
         ((param_11 != (int *)0x0 && (param_12 != (int *)0x0)))) {
        iVar1 = drs_lock_layouts(param_1);
        if (-1 < iVar1) {
          iVar1 = drs_zn_gshape_get(*(DrsError **)(param_1 + 0x5060),*(DrsListT **)(param_1 + 0x5188),
                                    param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                    param_10,param_11,param_12);
          drs_unlock_layouts(param_1);
          if (-1 < iVar1) {
            return 0;
          }
        }
        errorpath(pDVar2,0x1800,0xc0,0x415);
        return 0xffffffff;
      }
      local_69 = '\x13';
      uStack_78 = 0x74656d61726170;
      uStack_71 = 0x2e737265;
      local_80 = (void *)0x2064696c61766e49;
      local_6d = 0;
      DrsLogger::logging(*(DrsLogger **)pDVar2,0x1800,0xc0,0x400,1,(char *)&local_80);
      if (local_69 < '\0') {
        operator_delete(local_80);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_add_gshape() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56011-56051 @ 0004469c
  // original_name: _drs_set_add_gshape
  #if 0
  std::uint64_t
  _drs_set_add_gshape(stt_infos *param_1,int param_2,std::uint32_t param_3,int param_4,int param_5,int param_6,
                     int param_7,int param_8,std::uint64_t param_9)

  {
    int iVar1;
    char *pcVar2;
    DrsError *pDVar3;
    int unaff_w27;
    int unaff_w28;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (param_2 - 1U < 2) {
        if (param_3 < 2) {
          iVar1 = drs_lock_layouts(param_1);
          if (-1 < iVar1) {
            iVar1 = drs_zn_gshape_add(*(DrsError **)(param_1 + 0x5060),
                                      *(DrsListT **)(param_1 + 0x5188),param_2,param_3,param_4,param_5
                                      ,param_6,param_7,param_8,param_9._4_4_,unaff_w28,unaff_w27);
            drs_unlock_layouts(param_1);
            if (-1 < iVar1) {
              return 0;
            }
          }
          errorpath(pDVar3,0x1800,0xc0,0x415);
          return 0xffffffff;
        }
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Invalid parameters: is inverted.",0x21);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      else {
        pcVar2 = operator_new(0x20);
        builtin_strncpy(pcVar2,"Invalid parameters: type.",0x1a);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x400,1,pcVar2);
      }
      operator_delete(pcVar2);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_output_retn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56058-56084 @ 00044838
  // original_name: _drs_set_output_retn
  #if 0
  std::uint64_t _drs_set_output_retn(long param_1,long param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      *(long *)(&DAT_000050e0 + param_1) = param_2;
      if (param_2 != 0) {
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_output_retn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56091-56108 @ 000448f4
  // original_name: _drs_get_output_retn
  #if 0
  std::uint64_t _drs_get_output_retn(long param_1,long *param_2)

  {
    DrsError *pDVar1;
    long lVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    pDVar1 = *(DrsError **)(&DAT_00005060 + param_1);
    lVar2 = **(long **)(&DAT_000050e0 + param_1);
    *param_2 = lVar2;
    if (lVar2 != 0) {
      return 0;
    }
    errorpath(pDVar1,0x1800,0xc0,0x40f);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_separ() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56115-56141 @ 0004494c
  // original_name: _drs_set_separ
  #if 0
  std::uint64_t _drs_set_separ(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xce) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_blob_cleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56148-56174 @ 00044a10
  // original_name: _drs_set_blob_cleanup
  #if 0
  std::uint64_t _drs_set_blob_cleanup(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xd0) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_format_keeptableaders() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56181-56207 @ 00044ad4
  // original_name: _drs_set_format_keeptableaders
  #if 0
  std::uint64_t _drs_set_format_keeptableaders(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(&DAT_0000505c + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_page_analysis_color() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56214-56240 @ 00044b9c
  // original_name: _drs_set_page_analysis_color
  #if 0
  std::uint64_t _drs_set_page_analysis_color(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xd2) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_format_color() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56247-56273 @ 00044c60
  // original_name: _drs_set_format_color
  #if 0
  std::uint64_t _drs_set_format_color(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xd4) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56280-56336 @ 00044d24
  // original_name: _drs_set_image
  #if 0
  std::uint64_t
  _drs_set_image(stt_infos *param_1,std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,std::uint64_t param_5)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    stt_infos *psVar3;
    
    if (param_1 != (stt_infos *)0x0) {
      puVar2 = *(std::uint64_t **)(param_1 + 0x5060);
      if ((param_4 * param_3 < 0x47868c1) && ((param_4 | param_3 | param_5) < 0x8000)) {
        if ((param_5 & 3) == 0) {
          if (param_3 + 0x1f >> 5 <= param_5 >> 2) {
            if (*(short *)(param_1 + 0x80) != 0) {
              _free_with_hook(*(std::uint64_t *)(param_1 + 0x88));
              *(std::uint16_t *)(param_1 + 0x80) = 0;
            }
            if (*(long *)(param_1 + 0x90) != 0) {
              _free_with_hook();
              *(std::uint64_t *)(param_1 + 0x90) = 0;
            }
            psVar3 = param_1 + 0xa8;
            if (*(long *)psVar3 != 0) {
              _free_with_hook();
              *(std::uint64_t *)psVar3 = 0;
            }
            *(std::uint64_t *)(param_1 + 0x88) = param_2;
            *(std::uint64_t *)(param_1 + 0x30) = 0;
            *(std::uint64_t *)(param_1 + 0x38) = 0;
            *(short *)(param_1 + 0x9a) = (short)param_3;
            *(short *)(param_1 + 0x98) = (short)param_4;
            *(short *)(param_1 + 0x9c) = (short)param_5;
            *(std::uint64_t *)psVar3 = 0;
            *(std::uint64_t *)(param_1 + 0xb0) = 0;
            *(std::uint16_t *)(param_1 + 0x9e) = *(std::uint16_t *)(param_1 + 0xa0);
            drs_reset_entries(param_1);
            return 0;
          }
          pcVar1 = operator_new(0x20);
          builtin_strncpy(pcVar1,"Invalid parameters: byte width.",0x20);
          DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
        }
        else {
          pcVar1 = operator_new(0x20);
          builtin_strncpy(pcVar1,"Invalid parameters: byte width.",0x20);
          DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
        }
      }
      else {
        pcVar1 = operator_new(0x30);
        builtin_strncpy(pcVar1,"Invalid parameters: beyond the maximum.",0x28);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      }
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image_grey() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56343-56386 @ 00044f0c
  // original_name: _drs_set_image_grey
  #if 0
  std::uint64_t
  _drs_set_image_grey(stt_infos *param_1,std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,
                     std::uint64_t param_5)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    stt_infos *psVar3;
    
    if (param_1 != (stt_infos *)0x0) {
      if (((param_5 | param_4) >> 0xf == 0) && (param_5 * param_4 < 0x47868c1)) {
        if (*(short *)(param_1 + 0x80) != 0) {
          _free_with_hook(*(std::uint64_t *)(param_1 + 0x88));
          *(std::uint16_t *)(param_1 + 0x80) = 0;
        }
        if (*(long *)(param_1 + 0x90) != 0) {
          _free_with_hook();
          *(std::uint64_t *)(param_1 + 0x90) = 0;
        }
        psVar3 = param_1 + 0xa8;
        if (*(long *)psVar3 != 0) {
          _free_with_hook();
          *(std::uint64_t *)psVar3 = 0;
        }
        *(std::uint64_t *)(param_1 + 0x88) = 0;
        *(std::uint64_t *)(param_1 + 0x30) = param_2;
        *(std::uint64_t *)(param_1 + 0x38) = param_3;
        *(std::uint16_t *)(param_1 + 0x70) = 1;
        *(short *)(param_1 + 0x9a) = (short)param_4;
        *(short *)(param_1 + 0x98) = (short)param_5;
        *(std::uint64_t *)psVar3 = 0;
        *(std::uint64_t *)(param_1 + 0xb0) = 0;
        *(std::uint16_t *)(param_1 + 0x9e) = *(std::uint16_t *)(param_1 + 0xa0);
        drs_reset_entries(param_1);
        return 0;
      }
      puVar2 = *(std::uint64_t **)(param_1 + 0x5060);
      pcVar1 = operator_new(0x30);
      builtin_strncpy(pcVar1,"Invalid parameters: beyond the maximum.",0x28);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image_add_grey() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56393-56414 @ 00045044
  // original_name: _drs_set_image_add_grey
  #if 0
  std::uint64_t _drs_set_image_add_grey(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    if (*(long *)(param_1 + 0x88) != 0) {
      *(std::uint64_t *)(param_1 + 0x30) = param_2;
      *(std::uint64_t *)(param_1 + 0x38) = param_3;
      *(std::uint16_t *)(param_1 + 0x70) = 1;
      return 0;
    }
    puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
    pcVar1 = operator_new(0x30);
    builtin_strncpy(pcVar1,"Image data is missing in the DRS environment.",0x2e);
    DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x414,1,pcVar1);
    operator_delete(pcVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image_color() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56421-56462 @ 00045104
  // original_name: _drs_set_image_color
  #if 0
  std::uint64_t
  _drs_set_image_color
            (stt_infos *param_1,std::uint64_t param_2,std::uint64_t param_3,std::uint64_t param_4,std::uint64_t param_5)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != (stt_infos *)0x0) {
      if (((param_5 | param_4) >> 0xf == 0) && (param_5 * param_4 < 0x47868c1)) {
        if (*(short *)(param_1 + 0x80) != 0) {
          _free_with_hook(*(std::uint64_t *)(param_1 + 0x88));
          *(std::uint16_t *)(param_1 + 0x80) = 0;
        }
        if (*(long *)(param_1 + 0x90) != 0) {
          _free_with_hook();
          *(std::uint64_t *)(param_1 + 0x90) = 0;
        }
        if (*(long *)(param_1 + 0xa8) != 0) {
          _free_with_hook();
          *(std::uint64_t *)(param_1 + 0xa8) = 0;
        }
        *(std::uint64_t *)(param_1 + 0x88) = 0;
        *(std::uint64_t *)(param_1 + 0x30) = param_2;
        *(std::uint64_t *)(param_1 + 0x38) = param_3;
        *(std::uint16_t *)(param_1 + 0x70) = 3;
        *(short *)(param_1 + 0x9a) = (short)param_4;
        *(short *)(param_1 + 0x98) = (short)param_5;
        *(std::uint64_t *)(param_1 + 0xa8) = 0;
        *(std::uint64_t *)(param_1 + 0xb0) = 0;
        *(std::uint16_t *)(param_1 + 0x9e) = *(std::uint16_t *)(param_1 + 0xa0);
        drs_reset_entries(param_1);
        return 0;
      }
      puVar2 = *(std::uint64_t **)(param_1 + 0x5060);
      pcVar1 = operator_new(0x30);
      builtin_strncpy(pcVar1,"Invalid parameters: beyond the maximum.",0x28);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_grey_or_color_image_pointer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56469-56482 @ 00045238
  // original_name: _drs_set_grey_or_color_image_pointer
  #if 0
  std::uint64_t _drs_set_grey_or_color_image_pointer(long param_1,std::uint64_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(param_1 + 0x58) = param_2;
      *(std::uint64_t *)(param_1 + 0x40) =
           (std::uint64_t)CONCAT24(*(std::uint16_t *)(param_1 + 0x9a),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x98));
      *(std::uint32_t *)(param_1 + 0x48) = (std::uint32_t)*(std::uint16_t *)(param_1 + 0xa0);
      *(std::uint32_t *)(param_1 + 0x4c) = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x70);
      *(std::uint32_t *)(param_1 + 0x50) = 0;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image_add_color() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56489-56510 @ 00045278
  // original_name: _drs_set_image_add_color
  #if 0
  std::uint64_t _drs_set_image_add_color(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    if (*(long *)(param_1 + 0x88) != 0) {
      *(std::uint64_t *)(param_1 + 0x30) = param_2;
      *(std::uint64_t *)(param_1 + 0x38) = param_3;
      *(std::uint16_t *)(param_1 + 0x70) = 3;
      return 0;
    }
    puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
    pcVar1 = operator_new(0x30);
    builtin_strncpy(pcVar1,"Image data is missing in the DRS environment.",0x2e);
    DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x414,1,pcVar1);
    operator_delete(pcVar1);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56517-56558 @ 00045338
  // original_name: _drs_get_image
  #if 0
  std::uint64_t
  _drs_get_image(stt_infos *param_1,long *param_2,std::uint64_t *param_3,std::uint64_t *param_4,std::uint64_t *param_5)

  {
    std::uint64_t uVar1;
    char *pcVar2;
    DrsError *pDVar3;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    if (1 < (byte)param_1[0x72]) {
      *param_2 = 0;
      *param_5 = 0;
      *param_4 = 0;
      *param_3 = 0;
      return 0;
    }
    if (*(long *)(param_1 + 0x88) == 0) {
      pDVar3 = *(DrsError **)(param_1 + 0x5060);
      if (*(long *)(param_1 + 0x30) == 0) {
        pcVar2 = operator_new(0x30);
        builtin_strncpy(pcVar2,"Image data is missing in the DRS environment.",0x2e);
        DrsLogger::logging(*(DrsLogger **)pDVar3,0x1800,0xc0,0x414,1,pcVar2);
        operator_delete(pcVar2);
        return 0xffffffff;
      }
      uVar1 = do_binarize(param_1);
      if ((int)uVar1 != 0) {
        errorpath(pDVar3,0x1800,0xc0,0x428);
        return 0xffffffff;
      }
    }
    else {
      uVar1 = 0;
      *param_2 = *(long *)(param_1 + 0x88);
      *param_3 = (std::uint64_t)*(std::uint16_t *)(param_1 + 0x9a);
      *param_4 = (std::uint64_t)*(std::uint16_t *)(param_1 + 0x98);
      *param_5 = (std::uint64_t)*(std::uint16_t *)(param_1 + 0x9c);
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_image_crop() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56565-56584 @ 0004546c
  // original_name: _drs_set_image_crop
  #if 0
  std::uint64_t _drs_set_image_crop(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    if ((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x30) == 0)) {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x30);
      builtin_strncpy(pcVar1,"Image data is missing in the DRS environment.",0x2e);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x414,1,pcVar1);
      operator_delete(pcVar1);
      return 0xffffffff;
    }
    *(std::uint64_t *)(param_1 + 0xb0) = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_reco_verify() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56591-56596 @ 0004552c
  // original_name: _drs_set_reco_verify
  #if 0
  std::uint64_t _drs_set_reco_verify(long param_1)

  {
    *(std::uint64_t *)(&DAT_000050d8 + param_1) = 0;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_interactive_verification() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56603-56612 @ 00045538
  // original_name: _drs_set_interactive_verification
  #if 0
  std::uint64_t _drs_set_interactive_verification(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(&DAT_000050d0 + param_1) = param_2;
      *(std::uint64_t *)(&DAT_000050d8 + param_1) = param_3;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_spacing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56619-56658 @ 00045558
  // original_name: _drs_set_spacing
  #if 0
  std::uint64_t _drs_set_spacing(long param_1,long param_2,std::uint64_t param_3)

  {
    char *pcVar1;
    std::uint16_t uVar2;
    std::uint64_t *puVar3;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    if (1 < param_2 - 1U) {
      puVar3 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (param_2 != 0) {
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Invalid parameters. spacing",0x1c);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x400,1,pcVar1);
  LAB_00045638:
        operator_delete(pcVar1);
        return 0xfffffffd;
      }
      if (0xff < param_3) {
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Invalid parameters. pitch",0x1a);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x400,1,pcVar1);
        goto LAB_00045638;
      }
      if (param_3 != 0) {
        uVar2 = 0;
        if ((param_3 & 0xffff) != 0) {
          uVar2 = (std::uint16_t)(0x960 / ((std::uint32_t)param_3 & 0xffff));
        }
        goto LAB_00045578;
      }
    }
    uVar2 = 0;
  LAB_00045578:
    *(std::uint16_t *)(&DAT_0000504e + param_1) = uVar2;
    *(short *)(&DAT_00005050 + param_1) = (short)param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_spacing_w() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56665-56696 @ 00045684
  // original_name: _drs_set_spacing_w
  #if 0
  std::uint64_t _drs_set_spacing_w(long param_1,long param_2,long param_3)

  {
    char *pcVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    
    if (param_1 != 0) {
      if (param_2 - 1U < 2) {
        uVar2 = 0;
  LAB_000456a4:
        *(short *)(&DAT_0000504e + param_1) = (short)uVar2;
        *(short *)(&DAT_00005050 + param_1) = (short)param_2;
        return 0;
      }
      puVar3 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (param_2 == 0) {
        uVar2 = param_3 << 3;
        if (uVar2 < 0x8000) goto LAB_000456a4;
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Invalid parameters: pitch.",0x1b);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x400,1,pcVar1);
      }
      else {
        pcVar1 = operator_new(0x20);
        builtin_strncpy(pcVar1,"Invalid parameters: spacing.",0x1d);
        DrsLogger::logging((DrsLogger *)*puVar3,0x1800,0xc0,0x400,1,pcVar1);
      }
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_text_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56703-56721 @ 000457a0
  // original_name: _drs_set_text_type
  #if 0
  std::uint64_t _drs_set_text_type(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      if (param_2 < 0x100) {
        *(short *)(param_1 + 0x108) = (short)param_2;
        return 0;
      }
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Invalid parameters: text type.",0x1f);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_text_type2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56728-56746 @ 00045848
  // original_name: _drs_set_text_type2
  #if 0
  std::uint64_t _drs_set_text_type2(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      if (param_2 < 0x100) {
        *(short *)(param_1 + 0x10a) = (short)param_2;
        return 0;
      }
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Invalid parameters: text type.",0x1f);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_deci_ctrl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56753-56771 @ 000458f0
  // original_name: _drs_set_deci_ctrl
  #if 0
  std::uint64_t _drs_set_deci_ctrl(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(&DAT_000050a8 + param_1) = (short)param_2;
        return 0;
      }
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Invalid parameters: rlearn.",0x1c);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_limit_charset() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56778-56810 @ 0004599c
  // original_name: _drs_set_limit_charset
  #if 0
  std::uint64_t _drs_set_limit_charset(stt_infos *param_1,std::uint16_t *param_2)

  {
    int iVar1;
    DrsError *pDVar2;
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != (stt_infos *)0x0) {
      pDVar2 = *(DrsError **)(param_1 + 0x5060);
      if (param_2 != (std::uint16_t *)0x0) {
        iVar1 = drs_set_char(param_1,param_2);
        if (-1 < iVar1) {
          return 0;
        }
        errorpath(pDVar2,0x1800,0xc0,0x425);
        return 0xffffffff;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging(*(DrsLogger **)pDVar2,0x1800,0xc0,0x400,1,(char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_char() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:56819-57142 @ 00045a84
  // original_name: drs_set_char
  #if 0
  std::uint64_t drs_set_char(stt_infos *param_1,std::uint16_t *param_2)

  {
    std::uint64_t uVar1;
    std::uint16_t *puVar2;
    wchar_t *****pppppwVar3;
    std::uint16_t uVar4;
    code *pcVar5;
    std::uint32_t uVar6;
    int iVar7;
    long lVar8;
    std::uint16_t *puVar9;
    stt_asianlib *psVar10;
    std::uint16_t *puVar11;
    std::uint16_t *extraout_x0;
    std::uint16_t *puVar12;
    std::uint64_t uVar13;
    long lVar14;
    std::uint64_t uVar15;
    size_t sVar16;
    std::uint16_t *puVar17;
    std::uint16_t *puVar18;
    std::uint8_t auVar19 [16];
    std::uint16_t *local_d008;
    std::uint16_t *local_d000;
    std::uint16_t *local_cff8;
    std::uint64_t local_cff0;
    std::uint8_t auStack_9030 [64];
    char local_8ff0;
    wchar_t ****local_8fe8 [2];
    char local_8fd1;
    std::uint32_t local_8fd0;
    std::uint8_t local_8fcc;
    std::uint16_t *local_4fc8;
    std::uint16_t *local_4fc0;
    std::uint16_t *local_4fb8;
    std::uint16_t local_4fb0;
    std::uint16_t auStack_4fae [10143];
    long local_70;
    
    auVar19 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    puVar12 = auVar19._8_8_;
    lVar8 = auVar19._0_8_;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    _bzero((void *)(lVar8 + 0x10c),0x27a0);
    if (puVar12 == (std::uint16_t *)0x0) {
      if (*(short *)(&DAT_0000504c + lVar8) != 1) {
        puVar12 = &local_4fb0;
        _drs_get_charset_lang(1,&DAT_000027a0,&local_4fb0);
        uVar4 = local_4fb0;
        while (uVar4 != 0) {
          puVar12 = puVar12 + 1;
          if (uVar4 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)uVar4 + 0x10c) = 1;
          }
          uVar4 = *puVar12;
        }
        puVar12 = &local_4fb0;
        _drs_get_charset_lang(6,&DAT_000027a0,&local_4fb0);
        uVar4 = local_4fb0;
        while (uVar4 != 0) {
          puVar12 = puVar12 + 1;
          if (uVar4 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)uVar4 + 0x10c) = 1;
          }
          uVar4 = *puVar12;
        }
        puVar12 = &local_4fb0;
        _drs_get_charset_lang(2,&DAT_000027a0,&local_4fb0);
        uVar4 = local_4fb0;
        while (uVar4 != 0) {
          puVar12 = puVar12 + 1;
          if (uVar4 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)uVar4 + 0x10c) = 1;
          }
          uVar4 = *puVar12;
        }
        puVar12 = &local_4fb0;
        _drs_get_charset_lang(4,&DAT_000027a0,&local_4fb0);
        while (local_4fb0 != 0) {
          puVar12 = puVar12 + 1;
          if (local_4fb0 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)local_4fb0 + 0x10c) = 1;
          }
          local_4fb0 = *puVar12;
        }
        uVar15 = 0;
        *(std::uint64_t *)(lVar8 + 0x204) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1fc) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 500) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1ec) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1e4) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1dc) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1d4) = 0x101010101010101;
        *(std::uint64_t *)(lVar8 + 0x1cc) = 0x101010101010101;
        goto LAB_00046144;
      }
      if (*(long *)(&DAT_00005088 + lVar8) != 0) {
        iVar7 = drs_asian_get_asian_ocr_v2(*(void **)(&DAT_00005080 + lVar8));
        if (iVar7 != 0) {
          psVar10 = (stt_asianlib *)drs_asian_get_asianlib(*(void **)(&DAT_00005080 + lVar8));
          uVar15 = drs_asianocr_set_character_set
                             (psVar10,*(asian_engine **)(&DAT_00005088 + lVar8),true,(wchar_t *)0x0);
          if ((int)uVar15 != 0) goto LAB_00046144;
        }
        puVar12 = &local_4fb0;
        _drs_get_charset_lang(1,&DAT_000027a0,&local_4fb0);
        while (local_4fb0 != 0) {
          puVar12 = puVar12 + 1;
          if (local_4fb0 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)local_4fb0 + 0x10c) = 1;
          }
          local_4fb0 = *puVar12;
        }
      }
    }
    else {
      if (*(short *)(&DAT_0000504c + lVar8) == 1) {
        if (*(long *)(&DAT_00005088 + lVar8) != 0) {
          common::CharacterSet::CharacterSet((CharacterSet *)&local_4fb0,false);
          uVar6 = _drs_get_charset_lang_size(1);
          local_4fc0 = (std::uint16_t *)0x0;
          lVar14 = (long)(int)uVar6;
          local_4fc8 = (std::uint16_t *)0x0;
          local_4fb8 = (std::uint16_t *)0x0;
          if (uVar6 == 0) {
            puVar9 = (std::uint16_t *)0x0;
          }
          else {
            if ((int)uVar6 < 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            puVar9 = operator_new(lVar14 << 1);
            local_4fc8 = puVar9;
            local_4fb8 = puVar9 + lVar14;
            _bzero(puVar9,lVar14 << 1);
            local_4fc0 = puVar9 + lVar14;
          }
          _drs_get_charset_lang(1,lVar14,puVar9);
          if (0 < (int)uVar6) {
            lVar14 = 0;
            do {
              local_8fd0 = (std::uint32_t)*(std::uint16_t *)((long)local_4fc8 + lVar14);
              local_8fcc = 0;
              common::CharacterSet::push((CharacterSet *)&local_4fb0,(ExtendedUnicode *)&local_8fd0);
              lVar14 = lVar14 + 2;
            } while ((std::uint64_t)uVar6 * 2 - lVar14 != 0);
          }
          common::CharacterSet::CharacterSet((CharacterSet *)&local_8fd0,false);
          uVar6 = (std::uint32_t)*puVar12;
          puVar9 = puVar12;
          if (*puVar12 != 0) {
            do {
              local_cff0._4_1_ = 0;
              local_cff0._0_4_ = uVar6;
              common::CharacterSet::push((CharacterSet *)&local_8fd0,(ExtendedUnicode *)&local_cff0);
              uVar6 = (std::uint32_t)puVar9[1];
              puVar9 = puVar9 + 1;
            } while (uVar6 != 0);
          }
          common::CharacterSet::to_wstring((bool)((char)auStack_9030 + '`'),false);
          psVar10 = (stt_asianlib *)drs_asian_get_asianlib(*(void **)(&DAT_00005080 + lVar8));
          pppppwVar3 = (wchar_t *****)local_8fe8[0];
          if (-1 < local_8fd1) {
            pppppwVar3 = local_8fe8;
          }
          uVar15 = drs_asianocr_set_character_set
                             (psVar10,*(asian_engine **)(&DAT_00005088 + lVar8),false,
                              (wchar_t *)pppppwVar3);
          if ((int)uVar15 != 0) {
            if (local_8fd1 < '\0') {
              operator_delete(local_8fe8[0]);
            }
            if (local_4fc8 != (std::uint16_t *)0x0) {
              local_4fc0 = local_4fc8;
              operator_delete(local_4fc8);
            }
            goto LAB_00046144;
          }
          puVar11 = (std::uint16_t *)
                    common::CharacterSet::operator&
                              ((CharacterSet *)&local_8fd0,(CharacterSet *)&local_4fb0);
          local_d008 = (std::uint16_t *)0x0;
          local_d000 = (std::uint16_t *)0x0;
          local_cff8 = (std::uint16_t *)0x0;
          puVar9 = local_4fc8;
          puVar18 = local_4fc0;
          if (local_4fc8 == local_4fc0) {
  LAB_00046040:
            sVar16 = (long)local_d000 - (long)local_d008;
            if ((long)sVar16 < -2) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar1 = ((long)sVar16 >> 1) + 1;
            uVar13 = (long)local_cff8 - (long)local_d008;
            if (uVar1 <= uVar13) {
              uVar1 = uVar13;
            }
            if (0x3ffffffffffffffe < (std::uint64_t)((long)uVar13 >> 1)) {
              uVar1 = 0x7fffffffffffffff;
            }
            if (uVar1 == 0) {
              puVar9 = (std::uint16_t *)0x0;
            }
            else {
              if ((long)uVar1 < 0) {
                std::__throw_length_error((char *)puVar11);
  LAB_000461bc:
                      /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x461c0);
                (*pcVar5)();
              }
              puVar9 = operator_new(uVar1 << 1);
            }
            puVar9[(long)sVar16 >> 1] = 0;
            if (0 < (long)sVar16) {
              _memcpy(puVar9,local_d008,sVar16);
            }
            if (local_d008 != (std::uint16_t *)0x0) {
              operator_delete(local_d008);
            }
          }
          else {
            do {
              uVar4 = *puVar9;
              puVar17 = local_d008;
              if ((local_8ff0 != '\0') ||
                 ((*(std::uint64_t *)((long)&local_cff0 + ((std::uint64_t)(uVar4 >> 2) & 0x3ff8)) >>
                   (((std::uint64_t)uVar4 & 0x1f) << 1) & 1) != 0)) {
                if (local_d000 == local_cff8) {
                  sVar16 = (long)local_d000 - (long)local_d008;
                  if ((long)sVar16 < -2) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  uVar1 = ((long)sVar16 >> 1) + 1;
                  uVar13 = (long)local_cff8 - (long)local_d008;
                  if (uVar1 <= uVar13) {
                    uVar1 = uVar13;
                  }
                  if (0x3ffffffffffffffe < (std::uint64_t)((long)uVar13 >> 1)) {
                    uVar1 = 0x7fffffffffffffff;
                  }
                  if (uVar1 == 0) {
                    puVar17 = (std::uint16_t *)0x0;
                  }
                  else {
                    if ((long)uVar1 < 0) {
                      std::__throw_length_error((char *)puVar11);
                      goto LAB_000461bc;
                    }
                    puVar11 = operator_new(uVar1 << 1);
                    puVar17 = puVar11;
                  }
                  puVar2 = puVar17 + ((long)sVar16 >> 1);
                  local_cff8 = puVar17 + uVar1;
                  *puVar2 = uVar4;
                  if (0 < (long)sVar16) {
                    puVar11 = _memcpy(puVar17,local_d008,sVar16);
                  }
                  local_d000 = puVar2 + 1;
                  if (local_d008 != (std::uint16_t *)0x0) {
                    operator_delete(local_d008);
                    puVar11 = extraout_x0;
                    puVar18 = local_4fc0;
                  }
                }
                else {
                  *local_d000 = uVar4;
                  local_d000 = local_d000 + 1;
                }
              }
              local_d008 = puVar17;
              puVar9 = puVar9 + 1;
            } while (puVar9 != puVar18);
            if (local_cff8 <= local_d000) goto LAB_00046040;
            *local_d000 = 0;
            puVar9 = local_d008;
          }
          local_d008 = puVar9;
          uVar4 = *local_d008;
          puVar9 = local_d008;
          while (uVar4 != 0) {
            puVar9 = puVar9 + 1;
            if (uVar4 >> 5 < 0x13d) {
              *(std::uint8_t *)(lVar8 + (std::uint64_t)uVar4 + 0x10c) = 1;
            }
            uVar4 = *puVar9;
          }
          operator_delete(local_d008);
          if (local_8fd1 < '\0') {
            operator_delete(local_8fe8[0]);
          }
          if (local_4fc8 != (std::uint16_t *)0x0) {
            local_4fc0 = local_4fc8;
            operator_delete(local_4fc8);
          }
        }
      }
      else {
        uVar4 = *puVar12;
        puVar9 = puVar12;
        while (uVar4 != 0) {
          puVar9 = puVar9 + 1;
          if (uVar4 >> 5 < 0x13d) {
            *(std::uint8_t *)(lVar8 + (std::uint64_t)uVar4 + 0x10c) = 1;
          }
          uVar4 = *puVar9;
        }
      }
      if (*(hqocr_engine **)(&DAT_00005090 + lVar8) != (hqocr_engine *)0x0) {
        drs_rnnocr_set_character_set(*(hqocr_engine **)(&DAT_00005090 + lVar8),puVar12);
      }
    }
    uVar15 = 0;
  LAB_00046144:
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

[[maybe_unused]] std::uint64_t drs_set_full_charset() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57149-57165 @ 000462a0
  // original_name: _drs_set_full_charset
  #if 0
  std::uint64_t _drs_set_full_charset(stt_infos *param_1)

  {
    int iVar1;
    DrsError *pDVar2;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar2 = *(DrsError **)(param_1 + 0x5060);
    iVar1 = drs_set_char(param_1,(std::uint16_t *)0x0);
    if (-1 < iVar1) {
      return 0;
    }
    errorpath(pDVar2,0x1800,0xc0,0x425);
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_resolution() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57172-57199 @ 00046304
  // original_name: _drs_set_resolution
  #if 0
  std::uint64_t _drs_set_resolution(long param_1,long param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 - 0x48U < 0x469) {
        *(short *)(param_1 + 0x9e) = (short)param_2;
        *(short *)(param_1 + 0xa0) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_adjust_img() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57206-57225 @ 000463d0
  // original_name: _drs_set_adjust_img
  #if 0
  std::uint64_t _drs_set_adjust_img(long param_1,std::uint64_t param_2,std::uint8_t param_3)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(char *)(param_1 + 0x72) = (char)param_2;
        *(std::uint8_t *)(param_1 + 0x73) = param_3;
        return 0;
      }
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Invalid parameters: adjust.",0x1c);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_web_banner() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57232-57258 @ 0004647c
  // original_name: _drs_set_web_banner
  #if 0
  std::uint64_t _drs_set_web_banner(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(std::uint8_t *)(param_1 + 0x77) = 1;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_smoothing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57265-57291 @ 00046544
  // original_name: _drs_set_smoothing
  #if 0
  std::uint64_t _drs_set_smoothing(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(char *)(param_1 + 0x74) = (char)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_smooth_value() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57298-57306 @ 00046608
  // original_name: _drs_set_smooth_value
  #if 0
  std::uint64_t _drs_set_smooth_value(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x75) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_undithering() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57313-57339 @ 00046624
  // original_name: _drs_set_undithering
  #if 0
  std::uint64_t _drs_set_undithering(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(char *)(param_1 + 0x76) = (char)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_contrast() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57346-57361 @ 000466e8
  // original_name: _drs_set_contrast
  #if 0
  std::uint64_t _drs_set_contrast(long param_1,std::uint32_t param_2)

  {
    char cVar1;
    
    if (param_1 != 0) {
      *(char *)(param_1 + 0x78) = (char)param_2;
      cVar1 = (char)param_2 + -8;
      if (param_2 < 8) {
        cVar1 = '\0';
      }
      *(char *)(param_1 + 0x79) = cVar1;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_nb_threads_in_binarization() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57368-57391 @ 00046714
  // original_name: _drs_set_nb_threads_in_binarization
  #if 0
  std::uint64_t _drs_set_nb_threads_in_binarization(long param_1,long param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if ((param_1 != 0) && (param_2 != 0)) {
      if (*(char *)(param_1 + 0x7e) == '\0') {
        *(int *)(param_1 + 0x520c) = (int)param_2;
        return 0;
      }
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (puVar2 == (std::uint64_t *)0x0) {
        return 0xfffffffd;
      }
      pcVar1 = operator_new(0x60);
      builtin_strncpy(pcVar1,
                      "Invalid parameters: multi-threads is not compatible with normalize gradient magnitude."
                      ,0x57);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_brightness() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57398-57407 @ 000467ec
  // original_name: _drs_set_brightness
  #if 0
  std::uint64_t _drs_set_brightness(long param_1,int param_2)

  {
    if (param_1 != 0) {
      *(char *)(param_1 + 0x7a) = (char)param_2;
      *(char *)(param_1 + 0x7b) = (char)((std::uint32_t)(param_2 * 3) >> 2);
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_dropout() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57414-57423 @ 00046814
  // original_name: _drs_set_dropout
  #if 0
  std::uint64_t _drs_set_dropout(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(param_1 + 0x60) = param_2;
      *(std::uint64_t *)(param_1 + 0x68) = param_3;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_normalize_gradient_magnitude() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57430-57481 @ 00046830
  // original_name: _drs_set_normalize_gradient_magnitude
  #if 0
  std::uint64_t _drs_set_normalize_gradient_magnitude(long param_1,std::uint32_t param_2,int param_3)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    if (param_2 < 3) {
      if ((param_2 == 0) && (param_3 != 0)) {
        puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
        if (puVar2 == (std::uint64_t *)0x0) {
          return 0xfffffffd;
        }
        pcVar1 = operator_new(0x70);
        builtin_strncpy(pcVar1,
                        "Invalid parameters: internal smoothing cannot be enabled without gradient magnitude normalization."
                        ,99);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      }
      else {
        if (*(int *)(param_1 + 0x520c) < 2) {
          *(char *)(param_1 + 0x7e) = (char)param_2;
          *(char *)(param_1 + 0x7f) = (char)param_3;
          return 0;
        }
        puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
        if (puVar2 == (std::uint64_t *)0x0) {
          return 0xfffffffd;
        }
        pcVar1 = operator_new(0x60);
        builtin_strncpy(pcVar1,
                        "Invalid parameters: normalize gradient magnitude is not compatible with multi-threads."
                        ,0x57);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      }
    }
    else {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (puVar2 == (std::uint64_t *)0x0) {
        return 0xfffffffd;
      }
      pcVar1 = operator_new(0x50);
      builtin_strncpy(pcVar1,
                      "Invalid parameters: unknown option for gradient magnitude normalization.",0x49)
      ;
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
    }
    operator_delete(pcVar1);
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_force_one_text_zone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57488-57514 @ 000469d8
  // original_name: _drs_set_force_one_text_zone
  #if 0
  std::uint64_t _drs_set_force_one_text_zone(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xb8) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_debug_directory() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57521-57532 @ 00046a9c
  // original_name: _drs_set_debug_directory
  #if 0
  std::uint64_t _drs_set_debug_directory(long param_1,char *param_2)

  {
    size_t sVar1;
    
    if (param_1 != 0) {
      sVar1 = _strlen(param_2);
      _memcpy((void *)(param_1 + 0x5214),param_2,sVar1 + 1);
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_debug_segmentation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57539-57547 @ 00046ae8
  // original_name: _drs_set_debug_segmentation
  #if 0
  std::uint64_t _drs_set_debug_segmentation(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x5210) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_detect_photos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57554-57562 @ 00046b08
  // original_name: _drs_set_detect_photos
  #if 0
  std::uint64_t _drs_set_detect_photos(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 21000) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_debug_hqocr_postprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57569-57577 @ 00046b28
  // original_name: _drs_set_debug_hqocr_postprocessing
  #if 0
  std::uint64_t _drs_set_debug_hqocr_postprocessing(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x5211) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_debug_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57584-57592 @ 00046b48
  // original_name: _drs_set_debug_hqocr
  #if 0
  std::uint64_t _drs_set_debug_hqocr(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x5212) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_languages_hqocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57599-57609 @ 00046b68
  // original_name: _drs_set_languages_hqocr
  #if 0
  std::uint64_t _drs_set_languages_hqocr(long param_1,int *param_2,int param_3)

  {
    std::uint64_t uVar1;
    
    if ((param_1 != 0) && (*(hqocr_engine **)(&DAT_00005090 + param_1) != (hqocr_engine *)0x0)) {
      uVar1 = drs_rnnocr_set_languages(*(hqocr_engine **)(&DAT_00005090 + param_1),param_2,param_3);
      return uVar1;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_nb_threads_in_hqocr_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57616-57627 @ 00046b80
  // original_name: _drs_set_nb_threads_in_hqocr_reprocessing
  #if 0
  std::uint64_t _drs_set_nb_threads_in_hqocr_reprocessing(long param_1,int param_2)

  {
    std::uint64_t uVar1;
    
    uVar1 = 0xfffffffd;
    if ((param_1 != 0) && (0 < param_2)) {
      uVar1 = 0;
      *(int *)(param_1 + 0x5320) = param_2;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_nb_threads_in_alphabet_and_orientation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57634-57645 @ 00046ba4
  // original_name: _drs_set_nb_threads_in_alphabet_and_orientation
  #if 0
  std::uint64_t _drs_set_nb_threads_in_alphabet_and_orientation(long param_1,int param_2)

  {
    std::uint64_t uVar1;
    
    uVar1 = 0xfffffffd;
    if ((param_1 != 0) && (0 < param_2)) {
      uVar1 = 0;
      *(int *)(param_1 + 0x5324) = param_2;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_page_analysis_favors_images_over_text() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57652-57660 @ 00046bc8
  // original_name: _drs_set_page_analysis_favors_images_over_text
  #if 0
  std::uint64_t _drs_set_page_analysis_favors_images_over_text(long param_1,std::uint8_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x5213) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_rawseg() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57667-57693 @ 00046be8
  // original_name: _drs_set_rawseg
  #if 0
  std::uint64_t _drs_set_rawseg(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 3) {
        *(short *)(param_1 + 0xba) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_box_hmax() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57700-57711 @ 00046cac
  // original_name: _drs_set_box_hmax
  #if 0
  std::uint64_t _drs_set_box_hmax(long param_1,std::uint64_t param_2)

  {
    if (param_1 != 0) {
      if (0xff < param_2) {
        param_2 = 0x100;
      }
      *(short *)(param_1 + 0xbc) = (short)param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_line_hmax() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57718-57729 @ 00046cd4
  // original_name: _drs_set_line_hmax
  #if 0
  std::uint64_t _drs_set_line_hmax(long param_1,std::uint64_t param_2)

  {
    if (param_1 != 0) {
      if (0x143 < param_2) {
        param_2 = 0x144;
      }
      *(short *)(param_1 + 0xbe) = (short)param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_gr_filter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57736-57762 @ 00046cfc
  // original_name: _drs_set_gr_filter
  #if 0
  std::uint64_t _drs_set_gr_filter(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 3) {
        *(short *)(param_1 + 0xc0) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_underscore() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57769-57777 @ 00046dc0
  // original_name: _drs_set_underscore
  #if 0
  std::uint64_t _drs_set_underscore(long param_1,std::uint16_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint16_t *)(param_1 + 0xc4) = param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_adapt_to_isolated_pixels() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57784-57810 @ 00046ddc
  // original_name: _drs_set_adapt_to_isolated_pixels
  #if 0
  std::uint64_t _drs_set_adapt_to_isolated_pixels(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xc6) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_halftone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57817-57843 @ 00046ea0
  // original_name: _drs_set_halftone
  #if 0
  std::uint64_t _drs_set_halftone(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 200) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_interrupted_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57850-57876 @ 00046f64
  // original_name: _drs_set_interrupted_lines
  #if 0
  std::uint64_t _drs_set_interrupted_lines(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xca) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_barcode_framework_dir() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57883-57888 @ 00047028
  // original_name: _drs_set_barcode_framework_dir
  #if 0
  std::uint64_t _drs_set_barcode_framework_dir(long param_1,std::uint64_t param_2)

  {
    *(std::uint64_t *)(&DAT_00005098 + param_1) = param_2;
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_reset_barcode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57895-57905 @ 00047034
  // original_name: _drs_reset_barcode
  #if 0
  std::uint64_t _drs_reset_barcode(long param_1)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(param_1 + 0xd8) = 0;
      *(std::uint64_t *)(param_1 + 0xe0) = 0;
      *(std::uint64_t *)(param_1 + 0xe8) = 0;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_barcode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57912-57922 @ 00047054
  // original_name: _drs_set_barcode
  #if 0
  std::uint64_t _drs_set_barcode(long param_1,std::uint64_t param_2)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(param_1 + 0xd8) = param_2;
      *(std::uint64_t *)(param_1 + 0xe0) = param_2 & 0xffffffffff800000;
      *(std::uint64_t *)(param_1 + 0xe8) = param_2 & 0xffffffffff800000;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_add_barcode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57929-57981 @ 00047078
  // original_name: _drs_add_barcode
  #if 0
  std::uint64_t _drs_add_barcode(long param_1,std::uint64_t param_2,long param_3,long param_4)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 != 0) {
      if ((long)param_2 < 0x1000) {
        if ((long)param_2 < 0x80) {
          if ((param_2 - 2 < 0x3f) && ((1L << (param_2 - 2 & 0x3f) & 0x4000000040000005U) != 0))
          goto LAB_0004714c;
        }
        else if ((long)param_2 < 0x200) {
          if ((param_2 == 0x80) || (param_2 == 0x100)) {
  LAB_0004714c:
            *(std::uint64_t *)(param_1 + 0xd8) = *(std::uint64_t *)(param_1 + 0xd8) | param_2;
            if (param_3 == 0) {
              *(std::uint64_t *)(param_1 + 0xe0) = *(std::uint64_t *)(param_1 + 0xe0) & (param_2 ^ 0xffffffffffffffff)
              ;
            }
            else {
              *(std::uint64_t *)(param_1 + 0xe0) = *(std::uint64_t *)(param_1 + 0xe0) | param_2;
            }
            if (param_4 == 0) {
              param_2 = *(std::uint64_t *)(param_1 + 0xe8) & (param_2 ^ 0xffffffffffffffff);
            }
            else {
              param_2 = *(std::uint64_t *)(param_1 + 0xe8) | param_2;
            }
            *(std::uint64_t *)(param_1 + 0xe8) = param_2;
            return 0;
          }
        }
        else if ((param_2 == 0x200) || (param_2 == 0x400)) goto LAB_0004714c;
      }
      else if ((long)param_2 < 0x10000) {
        if ((long)param_2 < 0x4000) {
          if ((param_2 == 0x1000) || (param_2 == 0x2000)) goto LAB_0004714c;
        }
        else if ((param_2 == 0x4000) || (param_2 == 0x8000)) goto LAB_0004714c;
      }
      else if ((long)param_2 < 0x400000) {
        if ((param_2 == 0x10000) || (param_2 == 0x20000)) goto LAB_0004714c;
      }
      else if ((param_2 == 0x400000) || (param_2 == 0x800000)) goto LAB_0004714c;
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      pcVar1 = operator_new(0x20);
      builtin_strncpy(pcVar1,"Invalid parameters: barcode.",0x1d);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_clear_barcode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:57988-58034 @ 00047228
  // original_name: _drs_clear_barcode
  #if 0
  std::uint64_t _drs_clear_barcode(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if ((long)param_2 < 0x1000) {
        if ((long)param_2 < 0x80) {
          if ((param_2 - 2 < 0x3f) && ((1L << (param_2 - 2 & 0x3f) & 0x4000000040000005U) != 0))
          goto LAB_00047300;
        }
        else if ((long)param_2 < 0x200) {
          if ((param_2 == 0x80) || (param_2 == 0x100)) {
  LAB_00047300:
            *(std::uint64_t *)(param_1 + 0xd8) = *(std::uint64_t *)(param_1 + 0xd8) & (param_2 ^ 0xffffffffffffffff);
            return 0;
          }
        }
        else if ((param_2 == 0x200) || (param_2 == 0x400)) goto LAB_00047300;
      }
      else if ((long)param_2 < 0x10000) {
        if ((long)param_2 < 0x4000) {
          if ((param_2 == 0x1000) || (param_2 == 0x2000)) goto LAB_00047300;
        }
        else if ((param_2 == 0x4000) || (param_2 == 0x8000)) goto LAB_00047300;
      }
      else if ((long)param_2 < 0x400000) {
        if ((param_2 == 0x10000) || (param_2 == 0x20000)) goto LAB_00047300;
      }
      else if ((param_2 == 0x400000) || (param_2 == 0x800000)) goto LAB_00047300;
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_script() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58041-58067 @ 000473a4
  // original_name: _drs_set_script
  #if 0
  std::uint64_t _drs_set_script(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 5) {
        *(short *)(&DAT_0000504c + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_asian() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58074-58100 @ 0004746c
  // original_name: _drs_set_asian
  #if 0
  std::uint64_t _drs_set_asian(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 5) {
        *(short *)(&DAT_0000504c + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_work_depth() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58107-58133 @ 00047534
  // original_name: _drs_set_work_depth
  #if 0
  std::uint64_t _drs_set_work_depth(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if ((param_2 < 0x65) || (param_2 == 1000)) {
        *(short *)(&DAT_000050c8 + param_1) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_best_accuracy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58140-58177 @ 00047604
  // original_name: _drs_set_best_accuracy
  #if 0
  std::uint64_t _drs_set_best_accuracy(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    char *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (param_2 < 3) {
        if ((param_2 != 1) || (*(short *)(&DAT_000050c2 + param_1) != 1)) {
          *(short *)(&DAT_000050c0 + param_1) = (short)param_2;
          return 0;
        }
        pcVar1 = operator_new(0x40);
        builtin_strncpy(pcVar1,"Can not set best accuracy and hqocr at the same time.",0x36);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      }
      else {
        local_29 = '\x13';
        uStack_38 = 0x74656d61726170;
        uStack_31 = 0x2e737265;
        local_40 = (char *)0x2064696c61766e49;
        local_2d = 0;
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,(char *)&local_40);
        pcVar1 = local_40;
        if (-1 < local_29) {
          return 0xfffffffd;
        }
      }
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_best_accuracy_callback() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58184-58193 @ 00047740
  // original_name: _drs_set_best_accuracy_callback
  #if 0
  std::uint64_t _drs_set_best_accuracy_callback(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    if (param_1 != 0) {
      *(std::uint64_t *)(&DAT_000050b0 + param_1) = param_2;
      *(std::uint64_t *)(&DAT_000050b8 + param_1) = param_3;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_hqocr_reprocessing() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58200-58237 @ 00047760
  // original_name: _drs_set_hqocr_reprocessing
  #if 0
  std::uint64_t _drs_set_hqocr_reprocessing(long param_1,std::uint64_t param_2)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    char *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (param_2 < 2) {
        if ((param_2 != 1) || (*(short *)(&DAT_000050c0 + param_1) != 1)) {
          *(short *)(&DAT_000050c2 + param_1) = (short)param_2;
          return 0;
        }
        pcVar1 = operator_new(0x40);
        builtin_strncpy(pcVar1,"Can not set best accuracy and hqocr at the same time.",0x36);
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
      }
      else {
        local_29 = '\x13';
        uStack_38 = 0x74656d61726170;
        uStack_31 = 0x2e737265;
        local_40 = (char *)0x2064696c61766e49;
        local_2d = 0;
        DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,(char *)&local_40);
        pcVar1 = local_40;
        if (-1 < local_29) {
          return 0xfffffffd;
        }
      }
      operator_delete(pcVar1);
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_small_text() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58244-58270 @ 0004789c
  // original_name: _drs_set_small_text
  #if 0
  std::uint64_t _drs_set_small_text(long param_1,std::uint64_t param_2)

  {
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      if (param_2 < 2) {
        *(short *)(param_1 + 0xc2) = (short)param_2;
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)**(std::uint64_t **)(&DAT_00005060 + param_1),0x1800,0xc0,0x400,1,
                         (char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_ocr_reject_level() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58277-58304 @ 00047960
  // original_name: _drs_set_ocr_reject_level
  #if 0
  std::uint64_t _drs_set_ocr_reject_level(long param_1,std::uint64_t param_2,std::uint64_t param_3)

  {
    char *pcVar1;
    std::uint64_t *puVar2;
    
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
    if (param_2 < 0x100) {
      if (param_3 < 0x100) {
        *(short *)(&DAT_00005054 + param_1) = (short)param_2;
        *(short *)(&DAT_00005056 + param_1) = (short)param_3;
        return 0;
      }
      pcVar1 = operator_new(0x30);
      builtin_strncpy(pcVar1,"Invalid parameters: reject_dlevel.",0x23);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
    }
    else {
      pcVar1 = operator_new(0x30);
      builtin_strncpy(pcVar1,"Invalid parameters: reject level.",0x22);
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,pcVar1);
    }
    operator_delete(pcVar1);
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_irispen() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58311-58335 @ 00047a78
  // original_name: _drs_set_irispen
  #if 0
  std::uint64_t _drs_set_irispen(long param_1,long param_2)

  {
    std::uint8_t uVar1;
    std::uint8_t uVar2;
    
    if (param_1 != 0) {
      *(std::uint8_t *)(param_1 + 0x75) = 0xf8;
      *(std::uint16_t *)(param_1 + 0x78) = 0x2028;
      uVar1 = 0x80;
      if (param_2 != 0) {
        uVar1 = 0x40;
      }
      uVar2 = 0x60;
      if (param_2 != 0) {
        uVar2 = 0x30;
      }
      *(std::uint8_t *)(param_1 + 0x7a) = uVar1;
      *(std::uint8_t *)(param_1 + 0x7b) = uVar2;
      *(std::uint16_t *)(param_1 + 0x7c) = 0;
      *(short *)(&DAT_00005052 + param_1) = (short)param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_nb_threads_in_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58342-58350 @ 00047ad0
  // original_name: _drs_set_nb_threads_in_ocr
  #if 0
  std::uint64_t _drs_set_nb_threads_in_ocr(long param_1,long param_2)

  {
    if (param_2 != 0) {
      *(int *)(param_1 + 0x5318) = (int)param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_nb_threads_in_ocr_decision_module() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58357-58365 @ 00047af0
  // original_name: _drs_set_nb_threads_in_ocr_decision_module
  #if 0
  std::uint64_t _drs_set_nb_threads_in_ocr_decision_module(long param_1,long param_2)

  {
    if (param_2 != 0) {
      *(int *)(param_1 + 0x531c) = (int)param_2;
      return 0;
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_log() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58372-58382 @ 00047b10
  // original_name: _drs_set_log
  #if 0
  std::uint32_t _drs_set_log(long param_1)

  {
    std::uint32_t uVar1;
    
    uVar1 = 0xfffffffd;
    if (param_1 != 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_set_logger() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58389-58420 @ 00047b20
  // original_name: _drs_set_logger
  #if 0
  std::uint64_t _drs_set_logger(long param_1,int param_2,int param_3,int param_4)

  {
    int iVar1;
    std::uint64_t *puVar2;
    void *local_40;
    std::uint64_t uStack_38;
    std::uint32_t uStack_31;
    std::uint8_t local_2d;
    char local_29;
    
    if (param_1 != 0) {
      puVar2 = *(std::uint64_t **)(&DAT_00005060 + param_1);
      if (puVar2 == (std::uint64_t *)0x0) {
        return 0xffffffff;
      }
      iVar1 = DrsLogger::setFilter((DrsLogger *)*puVar2,param_2,param_3,param_4);
      if (iVar1 == 1) {
        return 0;
      }
      local_29 = '\x13';
      uStack_38 = 0x74656d61726170;
      uStack_31 = 0x2e737265;
      local_40 = (void *)0x2064696c61766e49;
      local_2d = 0;
      DrsLogger::logging((DrsLogger *)*puVar2,0x1800,0xc0,0x400,1,(char *)&local_40);
      if (local_29 < '\0') {
        operator_delete(local_40);
      }
    }
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void drs_set_defaults() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58429-58569 @ 00047bfc
  // original_name: drs_set_defaults
  #if 0
  void drs_set_defaults(stt_infos *param_1)

  {
    int iVar1;
    AllFontMetrics *pAVar2;
    std::uint64_t uVar3;
    long *plVar4;
    std::uint64_t local_40;
    long *plStack_38;
    
    _bzero(param_1,0x5348);
    *(std::uint64_t *)(param_1 + 0x73) = 0x8020280000f80180;
    *(std::uint32_t *)(param_1 + 0x7b) = 0x60;
    *(std::uint32_t *)(param_1 + 0xce) = 0;
    *(std::uint64_t *)(param_1 + 0x68) = 0;
    *(std::uint64_t *)(param_1 + 0x60) = 0;
    *(std::uint64_t *)(param_1 + 0x5078) = 0;
    *(std::uint64_t *)(param_1 + 0x5070) = 0;
    *(std::uint64_t *)(param_1 + 0x50e0) = 0;
    *(std::uint64_t *)(param_1 + 0x50d8) = 0;
    *(std::uint64_t *)(param_1 + 0x50d0) = 0;
    *(std::uint16_t *)(param_1 + 0x5050) = 2;
    *(std::uint32_t *)(param_1 + 0x9e) = 0x12c012c;
    *(std::uint32_t *)(param_1 + 0x504c) = 0;
    *(std::uint64_t *)(param_1 + 0x50c0) = 0;
    *(std::uint64_t *)(param_1 + 0x50b8) = 0;
    *(std::uint64_t *)(param_1 + 0x50b0) = 0;
    *(std::uint16_t *)(param_1 + 0x50c8) = 0x28;
    *(std::uint32_t *)(param_1 + 0x5054) = 0xff;
    *(std::uint64_t *)(param_1 + 0xe0) = 0xff800000;
    *(std::uint64_t *)(param_1 + 0xd8) = 0xffffffff;
    *(std::uint64_t *)(param_1 + 0xe8) = 0xff800000;
    *(std::uint64_t *)(param_1 + 0xc0) = 0x1000000010002;
    *(std::uint64_t *)(param_1 + 0xb8) = 0x144010000000000;
    *(std::uint32_t *)(param_1 + 200) = 0x10001;
    drs_set_char(param_1,(std::uint16_t *)0x0);
    *(std::uint16_t *)(param_1 + 0x5052) = 0;
    *(std::uint64_t *)(param_1 + 0xf8) = 0;
    *(std::uint64_t *)(param_1 + 0x100) = 0;
    *(std::uint32_t *)(param_1 + 0x108) = 0;
    *(std::uint64_t *)(param_1 + 0x5088) = 0;
    *(std::uint64_t *)(param_1 + 0x5080) = 0;
    *(std::uint64_t *)(param_1 + 0x5098) = 0;
    *(std::uint64_t *)(param_1 + 0x5090) = 0;
    *(std::uint64_t *)(param_1 + 0x50a2) = 0;
    *(std::uint64_t *)(param_1 + 0x509a) = 0;
    *(std::uint32_t *)(param_1 + 0x5058) = 0x30000;
    *(std::uint32_t *)(param_1 + 0x50e8) = 0;
    *(std::uint16_t *)(param_1 + 0x50ec) = 0;
    *(std::uint32_t *)(param_1 + 0x50f0) = 0;
    *(std::uint32_t *)(param_1 + 0xd2) = 0;
    *(std::uint16_t *)(param_1 + 0x505c) = 0;
    *(std::uint32_t *)(param_1 + 0x520c) = 1;
    param_1[21000] = (stt_infos)0x1;
    *(std::uint16_t *)(param_1 + 0x5210) = 0;
    param_1[0x5212] = (stt_infos)0x0;
    *(std::uint64_t *)(param_1 + 0x5320) = 0x100000001;
    *(std::uint64_t *)(param_1 + 0x5318) = 0x100000001;
    param_1[0x5213] = (stt_infos)0x0;
    pAVar2 = operator_new(0x1b0);
    *(std::uint64_t *)(pAVar2 + 0xb8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xb0) = 0;
    *(std::uint64_t *)(pAVar2 + 200) = 0;
    *(std::uint64_t *)(pAVar2 + 0xc0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xd8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xd0) = 0;
    *(std::uint32_t *)(pAVar2 + 0xe0) = 0;
    *(std::uint64_t *)(pAVar2 + 0x100) = 0;
    *(std::uint64_t *)(pAVar2 + 0xf8) = 0;
    *(std::uint64_t *)(pAVar2 + 0xf0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xe8) = 0;
    *(std::uint64_t *)(pAVar2 + 0x110) = 0;
    *(std::uint64_t *)(pAVar2 + 0x108) = 0;
    *(std::uint32_t *)(pAVar2 + 0x118) = 0;
    *(std::uint64_t *)(pAVar2 + 0x128) = 0;
    *(std::uint64_t *)(pAVar2 + 0x120) = 0;
    *(std::uint64_t *)(pAVar2 + 0x138) = 0;
    *(std::uint64_t *)(pAVar2 + 0x130) = 0;
    *(std::uint64_t *)(pAVar2 + 0x148) = 0;
    *(std::uint64_t *)(pAVar2 + 0x140) = 0;
    *(std::uint32_t *)(pAVar2 + 0x150) = 0;
    *(std::uint64_t *)(pAVar2 + 0x160) = 0;
    *(std::uint64_t *)(pAVar2 + 0x158) = 0;
    *(std::uint64_t *)(pAVar2 + 0x170) = 0;
    *(std::uint64_t *)(pAVar2 + 0x168) = 0;
    *(std::uint64_t *)(pAVar2 + 0x180) = 0;
    *(std::uint64_t *)(pAVar2 + 0x178) = 0;
    *(std::uint32_t *)(pAVar2 + 0x188) = 0;
    *(std::uint64_t *)(pAVar2 + 400) = 0;
    *(std::uint64_t *)(pAVar2 + 0x198) = 0;
    *(std::uint64_t *)(pAVar2 + 0x1a0) = 0;
    *(std::uint64_t *)(pAVar2 + 0xa4) = 0;
    *(std::uint64_t *)(pAVar2 + 0x9c) = 0;
    *(std::uint64_t *)(pAVar2 + 0x88) = 0;
    *(std::uint64_t *)(pAVar2 + 0x80) = 0;
    *(std::uint64_t *)(pAVar2 + 0x98) = 0;
    *(std::uint64_t *)(pAVar2 + 0x90) = 0;
    *(std::uint64_t *)(pAVar2 + 0x68) = 0;
    *(std::uint64_t *)(pAVar2 + 0x60) = 0;
    *(std::uint64_t *)(pAVar2 + 0x78) = 0;
    *(std::uint64_t *)(pAVar2 + 0x70) = 0;
    *(std::uint64_t *)(pAVar2 + 0x48) = 0;
    *(std::uint64_t *)(pAVar2 + 0x40) = 0;
    *(std::uint64_t *)(pAVar2 + 0x58) = 0;
    *(std::uint64_t *)(pAVar2 + 0x50) = 0;
    *(std::uint64_t *)(pAVar2 + 0x28) = 0;
    *(std::uint64_t *)(pAVar2 + 0x20) = 0;
    *(std::uint64_t *)(pAVar2 + 0x38) = 0;
    *(std::uint64_t *)(pAVar2 + 0x30) = 0;
    *(std::uint64_t *)(pAVar2 + 8) = 0;
    *(std::uint64_t *)pAVar2 = 0;
    *(std::uint64_t *)(pAVar2 + 0x18) = 0;
    *(std::uint64_t *)(pAVar2 + 0x10) = 0;
    *(std::uint64_t *)(pAVar2 + 0x1a8) = 0xffffffffffffffff;
    boost::shared_ptr<common::AllFontMetrics>::shared_ptr<common::AllFontMetrics>
              ((shared_ptr<common::AllFontMetrics> *)&local_40,pAVar2);
    uVar3 = *(std::uint64_t *)(param_1 + 0x5328);
    plVar4 = *(long **)(param_1 + 0x5330);
    *(long **)(param_1 + 0x5330) = plStack_38;
    *(std::uint64_t *)(param_1 + 0x5328) = local_40;
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        local_40 = uVar3;
        plStack_38 = plVar4;
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar1 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    *(std::uint32_t *)(param_1 + 0x50ac) = 0x14f;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t drs_add_char() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58578-58595 @ 00047e2c
  // original_name: drs_add_char
  #if 0
  std::uint64_t drs_add_char(stt_infos *param_1,std::uint16_t *param_2)

  {
    std::uint16_t uVar1;
    
    if (param_2 != (std::uint16_t *)0x0) {
      uVar1 = *param_2;
      while (uVar1 != 0) {
        param_2 = param_2 + 1;
        if (uVar1 >> 5 < 0x13d) {
          param_1[(std::uint64_t)uVar1 + 0x10c] = (stt_infos)0x1;
        }
        uVar1 = *param_2;
      }
      return 0;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drs15_copyright() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58605-58613 @ 00047e74
  // original_name: drs15_copyright
  #if 0
  int drs15_copyright(void)

  {
    int iVar1;
    
    _puts("DRS OCR Engine");
    iVar1 = _puts("DRS15 Copyright 1989-2015 I.R.I.S. SA");
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58623-58632 @ 00047e98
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58641-58652 @ 00047ee4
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

[[maybe_unused]] void OUTLINED_FUNCTION_0_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58659-58664 @ 00047f10
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void *param_1)

  {
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58673-58686 @ 00047f18
  // original_name: CannyParams
  #if 0
  void 
  CannyParams::CannyParams
            (CannyParams *this,bool param_1,std::uint8_t param_2,std::uint8_t param_3,std::uint8_t param_4,std::uint8_t param_5)

  {
    *this = (CannyParams)param_1;
    this[1] = (CannyParams)0x0;
    this[2] = (CannyParams)param_2;
    this[3] = (CannyParams)param_3;
    this[4] = (CannyParams)param_4;
    this[5] = (CannyParams)param_5;
    this[6] = (CannyParams)0x0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58695-58708 @ 00047f38
  // original_name: CannyParams
  #if 0
  void 
  CannyParams::CannyParams
            (CannyParams *this,bool param_1,std::uint8_t param_2,std::uint8_t param_3,std::uint8_t param_4,std::uint8_t param_5)

  {
    *this = (CannyParams)param_1;
    this[1] = (CannyParams)0x0;
    this[2] = (CannyParams)param_2;
    this[3] = (CannyParams)param_3;
    this[4] = (CannyParams)param_4;
    this[5] = (CannyParams)param_5;
    this[6] = (CannyParams)0x0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58717-58723 @ 00047f58
  // original_name: CannyParams
  #if 0
  void  CannyParams::CannyParams(CannyParams *this)

  {
    *(std::uint32_t *)(this + 3) = 0;
    *(std::uint32_t *)this = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58732-58738 @ 00047f64
  // original_name: CannyParams
  #if 0
  void  CannyParams::CannyParams(CannyParams *this)

  {
    *(std::uint32_t *)(this + 3) = 0;
    *(std::uint32_t *)this = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58747-58758 @ 00047f70
  // original_name: CannyParams
  #if 0
  void  CannyParams::CannyParams(CannyParams *this,CannyParams *param_1)

  {
    *this = *param_1;
    this[1] = param_1[1];
    this[2] = param_1[2];
    this[3] = param_1[3];
    this[4] = param_1[4];
    this[5] = param_1[5];
    this[6] = param_1[6];
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void CannyParams_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58767-58778 @ 00047fac
  // original_name: CannyParams
  #if 0
  void  CannyParams::CannyParams(CannyParams *this,CannyParams *param_1)

  {
    *this = *param_1;
    this[1] = param_1[1];
    this[2] = param_1[2];
    this[3] = param_1[3];
    this[4] = param_1[4];
    this[5] = param_1[5];
    this[6] = param_1[6];
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t bi_grey_with_canny_one_thread() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:58789-59306 @ 00047fe8
  // original_name: bi_grey_with_canny_one_thread
  #if 0
  std::uint64_t
  bi_grey_with_canny_one_thread
            (std::uint8_t *param_1,byte *param_2,std::uint64_t param_3,std::uint64_t param_4,void *param_5,
            std::uint64_t param_6)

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
    std::uint32_t uVar16;
    std::uint32_t uVar17;
    long lVar18;
    byte *pbVar19;
    std::uint64_t uVar20;
    std::uint32_t uVar21;
    byte *pbVar23;
    std::uint32_t uVar24;
    std::uint32_t uVar25;
    byte *pbVar26;
    byte bVar27;
    int iVar28;
    int iVar29;
    byte *pbVar30;
    int iVar31;
    std::uint32_t uVar32;
    long lVar33;
    long lVar34;
    long lVar35;
    long lVar36;
    long lVar37;
    long lVar38;
    int iVar39;
    std::uint64_t uVar40;
    void *pvVar41;
    byte *pbVar42;
    long lVar43;
    byte *pbVar44;
    std::uint64_t uVar45;
    long lVar46;
    long lVar47;
    std::uint64_t uVar48;
    std::uint64_t uVar49;
    byte *local_a8;
    std::uint8_t local_88;
    std::uint8_t local_87;
    std::uint8_t local_86;
    std::uint8_t local_85;
    std::uint8_t local_84;
    byte local_83;
    std::uint8_t local_82;
    byte *local_80;
    byte *local_78;
    byte *local_70;
    long lVar22;
    
    uVar25 = (std::uint32_t)param_4;
    iVar31 = uVar25 + 0x3e;
    if (-1 < (int)(uVar25 + 0x1f)) {
      iVar31 = uVar25 + 0x1f;
    }
    iVar28 = (iVar31 >> 5) * 4;
    uVar24 = (std::uint32_t)param_3;
    _bzero(param_5,(long)(int)(iVar28 * uVar24));
    iVar31 = uVar24 + 6;
    if (-1 < (int)(uVar24 + 3)) {
      iVar31 = uVar24 + 3;
    }
    lVar46 = (long)(int)uVar25;
    lVar1 = lVar46 + 3;
    iVar39 = (int)lVar1;
    iVar29 = iVar39 + 3;
    if (-1 < iVar39) {
      iVar29 = iVar39;
    }
    iVar31 = (iVar29 >> 2) * (iVar31 >> 2);
    uVar45 = (std::uint64_t)iVar31;
    local_80 = (byte *)0x0;
    local_78 = (byte *)0x0;
    local_70 = (byte *)0x0;
    if (iVar31 == 0) {
      pbVar19 = (byte *)0x0;
    }
    else {
      if (iVar31 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pbVar19 = operator_new(uVar45);
      local_80 = pbVar19;
      local_70 = pbVar19 + uVar45;
      _bzero(pbVar19,uVar45);
      local_78 = pbVar19 + uVar45;
    }
    local_88 = *param_1;
    local_87 = param_1[1];
    local_86 = param_1[2];
    local_85 = param_1[3];
    local_84 = param_1[4];
    pbVar42 = param_1 + 5;
    local_83 = *pbVar42;
    local_82 = param_1[6];
    bi_thresh_with_canny(&local_88,param_2,param_3,param_4,param_5,iVar28,pbVar19,param_6);
    if (0 < iVar31) {
      if ((iVar31 - 1U < 0xf) ||
         ((pbVar19 < param_1 + 6 && (pbVar42 < pbVar19 + (std::uint64_t)(iVar31 - 1) + 1)))) {
        uVar45 = 0;
        pbVar23 = pbVar19;
      }
      else {
        uVar20 = (std::uint64_t)(iVar31 - 1U) + 1;
        uVar45 = uVar20 & 0x1fffffff0;
        pbVar23 = pbVar19 + uVar45;
        bVar27 = *pbVar42;
        pbVar26 = pbVar19 + 7;
        uVar40 = uVar45;
        do {
          uVar49 = *(std::uint64_t *)(pbVar26 + 1);
          uVar48 = *(std::uint64_t *)(pbVar26 + -7);
          if ((byte)uVar48 < bVar27) {
            pbVar26[-7] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 8) < bVar27) {
            pbVar26[-6] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x10) < bVar27) {
            pbVar26[-5] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x18) < bVar27) {
            pbVar26[-4] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x20) < bVar27) {
            pbVar26[-3] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x28) < bVar27) {
            pbVar26[-2] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x30) < bVar27) {
            pbVar26[-1] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar48 >> 0x38) < bVar27) {
            *pbVar26 = bVar27;
          }
          if ((byte)uVar49 < bVar27) {
            pbVar26[1] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 8) < bVar27) {
            pbVar26[2] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x10) < bVar27) {
            pbVar26[3] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x18) < bVar27) {
            pbVar26[4] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x20) < bVar27) {
            pbVar26[5] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x28) < bVar27) {
            pbVar26[6] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x30) < bVar27) {
            pbVar26[7] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar49 >> 0x38) < bVar27) {
            pbVar26[8] = bVar27;
          }
          pbVar26 = pbVar26 + 0x10;
          uVar40 = uVar40 - 0x10;
        } while (uVar40 != 0);
        if (uVar20 == uVar45) goto LAB_00048300;
      }
      iVar31 = iVar31 - (int)uVar45;
      do {
        if (*pbVar23 < *pbVar42) {
          *pbVar23 = *pbVar42;
        }
        pbVar23 = pbVar23 + 1;
        iVar31 = iVar31 + -1;
      } while (iVar31 != 0);
    }
  LAB_00048300:
    uVar16 = uVar25 + 7;
    if (-1 < (int)uVar25) {
      uVar16 = uVar25;
    }
    if (0 < (int)uVar24) {
      uVar32 = 0;
      pvVar41 = param_5;
      pbVar42 = param_2;
      do {
        if (0xe < uVar25 + 7) {
          uVar45 = 0;
          pbVar23 = pbVar19 + 1;
          pbVar26 = pbVar42;
          do {
            bVar27 = pbVar23[-1];
            if (*pbVar26 < bVar27) {
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 0x80;
              bVar27 = pbVar23[-1];
              if (bVar27 <= pbVar26[1]) goto LAB_00048418;
  LAB_00048484:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 0x40;
              bVar27 = pbVar23[-1];
              if (bVar27 <= pbVar26[2]) goto LAB_00048424;
  LAB_000484a0:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 0x20;
              if (pbVar23[-1] <= pbVar26[3]) goto LAB_00048430;
  LAB_000484bc:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 0x10;
              bVar27 = *pbVar23;
              if (bVar27 <= pbVar26[4]) goto LAB_00048440;
  LAB_000484d8:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 8;
              bVar27 = *pbVar23;
              if (bVar27 <= pbVar26[5]) goto LAB_0004844c;
  LAB_000484f4:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 4;
              bVar27 = *pbVar23;
              if (bVar27 <= pbVar26[6]) goto LAB_00048458;
  LAB_00048510:
              *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 2;
              if (pbVar26[7] < *pbVar23) goto LAB_0004852c;
            }
            else {
              if (pbVar26[1] < bVar27) goto LAB_00048484;
  LAB_00048418:
              if (pbVar26[2] < bVar27) goto LAB_000484a0;
  LAB_00048424:
              if (pbVar26[3] < bVar27) goto LAB_000484bc;
  LAB_00048430:
              bVar27 = *pbVar23;
              if (pbVar26[4] < bVar27) goto LAB_000484d8;
  LAB_00048440:
              if (pbVar26[5] < bVar27) goto LAB_000484f4;
  LAB_0004844c:
              if (pbVar26[6] < bVar27) goto LAB_00048510;
  LAB_00048458:
              if (pbVar26[7] < bVar27) {
  LAB_0004852c:
                *(byte *)((long)pvVar41 + uVar45) = *(byte *)((long)pvVar41 + uVar45) | 1;
              }
            }
            uVar45 = uVar45 + 1;
            pbVar23 = pbVar23 + 2;
            pbVar26 = pbVar26 + 8;
          } while ((std::uint32_t)((int)uVar16 >> 3) != uVar45);
        }
        lVar22 = (long)(int)(uVar16 & 0xfffffff8);
        if ((int)(uVar16 & 0xfffffff8) < (int)uVar25) {
          do {
            uVar21 = (std::uint32_t)lVar22;
            uVar17 = uVar21 + 3;
            if (-1 < (int)uVar21) {
              uVar17 = uVar21;
            }
            if (pbVar42[lVar22] < pbVar19[(int)uVar17 >> 2]) {
              uVar17 = uVar21 + 7;
              if (-1 < (int)uVar21) {
                uVar17 = uVar21;
              }
              lVar43 = (long)((std::uint64_t)uVar17 << 0x20) >> 0x23;
              *(byte *)((long)pvVar41 + lVar43) =
                   *(byte *)((long)pvVar41 + lVar43) | (&v_ubx_mask)[(int)uVar21 % 8];
            }
            lVar22 = lVar22 + 1;
          } while ((int)uVar25 != lVar22);
        }
        pbVar42 = pbVar42 + (int)uVar25;
        pvVar41 = (void *)((long)pvVar41 + (long)iVar28);
        pbVar23 = pbVar19 + (iVar29 >> 2);
        if (((uVar32 ^ 0xffffffff) & 3) != 0) {
          pbVar23 = pbVar19;
        }
        uVar32 = uVar32 + 1;
        pbVar19 = pbVar23;
      } while (uVar32 != uVar24);
    }
    lVar43 = (long)iVar28;
    lVar22 = (long)(int)uVar25;
    pbVar19 = param_2 + lVar22;
    pbVar42 = (byte *)((long)param_5 + lVar43);
    if ((int)uVar25 < 9) {
      if ((2 < (int)uVar24) && (2 < (int)uVar25)) {
        iVar31 = 1;
        do {
          uVar45 = 1;
          do {
            bVar27 = param_1[4];
            if ((std::uint32_t)pbVar19[uVar45] < (std::uint32_t)bVar27) {
              uVar20 = uVar45 >> 3 & 0x1fffffff;
              if (((&v_ubx_mask)[uVar45 & 7] & pbVar42[uVar20]) == 0) {
                iVar28 = (int)uVar45 - uVar25;
                iVar29 = uVar25 + (int)uVar45;
                if ((std::uint32_t)pbVar19[uVar45 - 1] + (std::uint32_t)pbVar19[uVar45] + (std::uint32_t)pbVar19[uVar45 + 1] +
                    (std::uint32_t)pbVar19[iVar28 + -1] + (std::uint32_t)pbVar19[iVar28] + (std::uint32_t)pbVar19[iVar28 + 1] +
                    (std::uint32_t)pbVar19[iVar29 + -1] + (std::uint32_t)pbVar19[iVar29] + (std::uint32_t)pbVar19[iVar29 + 1] <
                    (std::uint32_t)bVar27 + (std::uint32_t)bVar27 * 8) {
                  pbVar42[uVar20] = (&v_ubx_mask)[uVar45 & 7] | pbVar42[uVar20];
                }
              }
            }
            uVar45 = uVar45 + 1;
          } while (uVar25 - 1 != uVar45);
          pbVar19 = pbVar19 + lVar22;
          pbVar42 = pbVar42 + lVar43;
          iVar31 = iVar31 + 1;
        } while (iVar31 != uVar24 - 1);
      }
    }
    else {
      iVar31 = uVar25 - 2;
      if (-1 < (int)(uVar25 - 9)) {
        iVar31 = uVar25 - 9;
      }
      if (2 < (int)uVar24) {
        lVar2 = lVar46 + 4;
        iVar28 = 1;
        lVar33 = 2 - lVar46;
        lVar3 = lVar46 + 1;
        lVar4 = lVar46 + 2;
        lVar34 = 3 - lVar46;
        lVar35 = 4 - lVar46;
        lVar36 = 5 - lVar46;
        lVar5 = lVar46 + 5;
        lVar37 = 6 - lVar46;
        lVar6 = lVar46 + 6;
        lVar7 = lVar46 + 7;
        uVar16 = (iVar31 >> 3) << 3 | 7;
        lVar8 = lVar22 + lVar7 + 8;
        lVar9 = lVar22 + lVar6 + 8;
        lVar10 = lVar22 + lVar3 + 8;
        lVar11 = lVar22 + lVar4 + 8;
        lVar12 = lVar22 + lVar1 + 8;
        lVar13 = lVar22 + lVar2 + 8;
        lVar14 = lVar22 + lVar5 + 8;
        lVar38 = (long)(int)uVar16 + -7;
        lVar15 = lVar22 * 2 + 8;
        pbVar23 = param_2 + lVar22 * 2 + lVar38;
        pbVar26 = param_2 + lVar38;
        pbVar30 = param_2 + lVar22 + lVar38;
        lVar38 = lVar22 - (int)uVar25;
        local_a8 = param_2;
        do {
          bVar27 = param_1[4];
          uVar32 = (std::uint32_t)bVar27;
          if ((((std::uint32_t)pbVar19[1] < (std::uint32_t)bVar27) && ((*pbVar42 >> 6 & 1) == 0)) &&
             ((std::uint32_t)*pbVar19 + (std::uint32_t)pbVar19[1] + (std::uint32_t)pbVar19[2] + (std::uint32_t)pbVar19[-lVar46] +
              (std::uint32_t)pbVar19[1 - lVar46] + (std::uint32_t)pbVar19[lVar33] + (std::uint32_t)pbVar19[lVar22] +
              (std::uint32_t)pbVar19[lVar3] + (std::uint32_t)pbVar19[lVar4] < (std::uint32_t)bVar27 + (std::uint32_t)bVar27 * 8)) {
            *pbVar42 = *pbVar42 | 0x40;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[2] < uVar32) && ((*pbVar42 >> 5 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[1] + (std::uint32_t)pbVar19[2] + (std::uint32_t)pbVar19[3] + (std::uint32_t)pbVar19[1 - lVar46] +
              (std::uint32_t)pbVar19[lVar33] + (std::uint32_t)pbVar19[lVar34] + (std::uint32_t)pbVar19[lVar3] +
              (std::uint32_t)pbVar19[lVar4] + (std::uint32_t)pbVar19[lVar1] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 0x20;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[3] < uVar32) && ((*pbVar42 >> 4 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[2] + (std::uint32_t)pbVar19[3] + (std::uint32_t)pbVar19[4] + (std::uint32_t)pbVar19[lVar33] +
              (std::uint32_t)pbVar19[lVar34] + (std::uint32_t)pbVar19[lVar35] + (std::uint32_t)pbVar19[lVar4] +
              (std::uint32_t)pbVar19[lVar1] + (std::uint32_t)pbVar19[lVar2] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 0x10;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[4] < uVar32) && ((*pbVar42 >> 3 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[3] + (std::uint32_t)pbVar19[4] + (std::uint32_t)pbVar19[5] + (std::uint32_t)pbVar19[lVar34] +
              (std::uint32_t)pbVar19[lVar35] + (std::uint32_t)pbVar19[lVar36] + (std::uint32_t)pbVar19[lVar1] +
              (std::uint32_t)pbVar19[lVar2] + (std::uint32_t)pbVar19[lVar5] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 8;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[5] < uVar32) && ((*pbVar42 >> 2 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[4] + (std::uint32_t)pbVar19[5] + (std::uint32_t)pbVar19[6] + (std::uint32_t)pbVar19[lVar35] +
              (std::uint32_t)pbVar19[lVar36] + (std::uint32_t)pbVar19[lVar37] + (std::uint32_t)pbVar19[lVar2] +
              (std::uint32_t)pbVar19[lVar5] + (std::uint32_t)pbVar19[lVar6] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 4;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[6] < uVar32) && ((*pbVar42 >> 1 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[5] + (std::uint32_t)pbVar19[6] + (std::uint32_t)pbVar19[7] + (std::uint32_t)pbVar19[lVar36] +
              (std::uint32_t)pbVar19[lVar37] + (std::uint32_t)pbVar19[7 - lVar46] + (std::uint32_t)pbVar19[lVar5] +
              (std::uint32_t)pbVar19[lVar6] + (std::uint32_t)pbVar19[lVar7] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 2;
            uVar32 = (std::uint32_t)(byte)param_1[4];
          }
          if (((pbVar19[7] < uVar32) && ((*pbVar42 & 1) == 0)) &&
             ((std::uint32_t)pbVar19[6] + (std::uint32_t)pbVar19[7] + (std::uint32_t)pbVar19[8] + (std::uint32_t)pbVar19[lVar37] +
              (std::uint32_t)pbVar19[7 - lVar46] + (std::uint32_t)pbVar19[8 - lVar46] + (std::uint32_t)pbVar19[lVar6] +
              (std::uint32_t)pbVar19[lVar7] + (std::uint32_t)pbVar19[lVar46 + 8] < uVar32 * 9)) {
            *pbVar42 = *pbVar42 | 1;
          }
          if (0x10 < (int)uVar25) {
            lVar47 = 0;
            pbVar44 = local_a8;
            do {
              bVar27 = param_1[4];
              uVar32 = (std::uint32_t)bVar27;
              if ((((std::uint32_t)pbVar44[lVar22 + 8] < (std::uint32_t)bVar27) && (-1 < (char)pbVar42[lVar47 + 1])) &&
                 ((std::uint32_t)pbVar44[lVar22 + 7] + (std::uint32_t)pbVar44[lVar22 + 8] + (std::uint32_t)pbVar44[lVar22 + 9] +
                  (std::uint32_t)pbVar44[lVar22 + (int)~uVar25 + 8] + (std::uint32_t)pbVar44[lVar38 + 8] +
                  (std::uint32_t)pbVar44[lVar38 + 9] + (std::uint32_t)pbVar44[lVar22 + (int)(uVar25 - 1) + 8] +
                  (std::uint32_t)pbVar44[lVar15] + (std::uint32_t)pbVar44[lVar10] < (std::uint32_t)bVar27 + (std::uint32_t)bVar27 * 8)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 0x80;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 9] < uVar32) && ((pbVar42[lVar47 + 1] >> 6 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 8] + (std::uint32_t)pbVar44[lVar22 + 9] + (std::uint32_t)pbVar44[lVar22 + 10] +
                  (std::uint32_t)pbVar44[lVar38 + 8] + (std::uint32_t)pbVar44[lVar38 + 9] + (std::uint32_t)pbVar44[lVar38 + 10] +
                  (std::uint32_t)pbVar44[lVar15] + (std::uint32_t)pbVar44[lVar10] + (std::uint32_t)pbVar44[lVar11] < uVar32 * 9))
              {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 0x40;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 10] < uVar32) && ((pbVar42[lVar47 + 1] >> 5 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 9] + (std::uint32_t)pbVar44[lVar22 + 10] + (std::uint32_t)pbVar44[lVar22 + 0xb]
                  + (std::uint32_t)pbVar44[lVar38 + 9] + (std::uint32_t)pbVar44[lVar38 + 10] +
                  (std::uint32_t)pbVar44[lVar38 + 0xb] + (std::uint32_t)pbVar44[lVar10] + (std::uint32_t)pbVar44[lVar11] +
                  (std::uint32_t)pbVar44[lVar12] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 0x20;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 0xb] < uVar32) && ((pbVar42[lVar47 + 1] >> 4 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 10] + (std::uint32_t)pbVar44[lVar22 + 0xb] +
                  (std::uint32_t)pbVar44[lVar22 + 0xc] + (std::uint32_t)pbVar44[lVar38 + 10] +
                  (std::uint32_t)pbVar44[lVar38 + 0xb] + (std::uint32_t)pbVar44[lVar38 + 0xc] + (std::uint32_t)pbVar44[lVar11] +
                  (std::uint32_t)pbVar44[lVar12] + (std::uint32_t)pbVar44[lVar13] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 0x10;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 0xc] < uVar32) && ((pbVar42[lVar47 + 1] >> 3 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 0xb] + (std::uint32_t)pbVar44[lVar22 + 0xc] +
                  (std::uint32_t)pbVar44[lVar22 + 0xd] + (std::uint32_t)pbVar44[lVar38 + 0xb] +
                  (std::uint32_t)pbVar44[lVar38 + 0xc] + (std::uint32_t)pbVar44[lVar38 + 0xd] + (std::uint32_t)pbVar44[lVar12] +
                  (std::uint32_t)pbVar44[lVar13] + (std::uint32_t)pbVar44[lVar14] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 8;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 0xd] < uVar32) && ((pbVar42[lVar47 + 1] >> 2 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 0xc] + (std::uint32_t)pbVar44[lVar22 + 0xd] +
                  (std::uint32_t)pbVar44[lVar22 + 0xe] + (std::uint32_t)pbVar44[lVar38 + 0xc] +
                  (std::uint32_t)pbVar44[lVar38 + 0xd] + (std::uint32_t)pbVar44[lVar38 + 0xe] + (std::uint32_t)pbVar44[lVar13] +
                  (std::uint32_t)pbVar44[lVar14] + (std::uint32_t)pbVar44[lVar9] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 4;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 0xe] < uVar32) && ((pbVar42[lVar47 + 1] >> 1 & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 0xd] + (std::uint32_t)pbVar44[lVar22 + 0xe] +
                  (std::uint32_t)pbVar44[lVar22 + 0xf] + (std::uint32_t)pbVar44[lVar38 + 0xd] +
                  (std::uint32_t)pbVar44[lVar38 + 0xe] + (std::uint32_t)pbVar44[lVar38 + 0xf] + (std::uint32_t)pbVar44[lVar14] +
                  (std::uint32_t)pbVar44[lVar9] + (std::uint32_t)pbVar44[lVar8] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 2;
                uVar32 = (std::uint32_t)(byte)param_1[4];
              }
              if (((pbVar44[lVar22 + 0xf] < uVar32) && ((pbVar42[lVar47 + 1] & 1) == 0)) &&
                 ((std::uint32_t)pbVar44[lVar22 + 0xe] + (std::uint32_t)pbVar44[lVar22 + 0xf] +
                  (std::uint32_t)pbVar44[lVar22 + 0x10] + (std::uint32_t)pbVar44[lVar38 + 0xe] +
                  (std::uint32_t)pbVar44[lVar38 + 0xf] + (std::uint32_t)pbVar44[lVar38 + 0x10] + (std::uint32_t)pbVar44[lVar9] +
                  (std::uint32_t)pbVar44[lVar8] + (std::uint32_t)pbVar44[lVar22 + lVar46 + 8 + 8] < uVar32 * 9)) {
                pbVar42[lVar47 + 1] = pbVar42[lVar47 + 1] | 1;
              }
              lVar47 = lVar47 + 1;
              pbVar44 = pbVar44 + 8;
            } while ((int)lVar47 < iVar31 >> 3);
          }
          if ((int)uVar16 < (int)(uVar25 - 1)) {
            lVar47 = 0;
            do {
              bVar27 = param_1[4];
              if ((std::uint32_t)pbVar30[lVar47 + 7] < (std::uint32_t)bVar27) {
                iVar29 = (uVar16 - 7) + (int)lVar47;
                uVar32 = iVar29 + 0xe;
                if (-1 < (int)(iVar29 + 7U)) {
                  uVar32 = iVar29 + 7U;
                }
                lVar18 = (long)((std::uint64_t)uVar32 << 0x20) >> 0x23;
                if ((((&v_ubx_mask)[(int)((iVar29 - (uVar32 & 0xfffffff8)) + 7)] & pbVar42[lVar18]) ==
                     0) && ((std::uint32_t)pbVar30[lVar47 + 6] + (std::uint32_t)pbVar30[lVar47 + 7] +
                            (std::uint32_t)pbVar30[lVar47 + 8] + (std::uint32_t)pbVar26[lVar47 + 6] +
                            (std::uint32_t)pbVar26[lVar47 + 7] + (std::uint32_t)pbVar26[lVar47 + 8] +
                            (std::uint32_t)pbVar23[lVar47 + 6] + (std::uint32_t)pbVar23[lVar47 + 7] +
                            (std::uint32_t)pbVar23[lVar47 + 8] < (std::uint32_t)bVar27 + (std::uint32_t)bVar27 * 8)) {
                  pbVar42[lVar18] =
                       (&v_ubx_mask)[(int)((iVar29 - (uVar32 & 0xfffffff8)) + 7)] | pbVar42[lVar18];
                }
              }
              lVar47 = lVar47 + 1;
            } while ((uVar25 - (uVar16 - 7)) + -8 != (int)lVar47);
          }
          pbVar19 = pbVar19 + lVar22;
          pbVar42 = pbVar42 + lVar43;
          iVar28 = iVar28 + 1;
          local_a8 = local_a8 + lVar22;
          pbVar26 = pbVar26 + lVar22;
          pbVar23 = pbVar23 + lVar22;
          pbVar30 = pbVar30 + lVar22;
        } while (iVar28 != uVar24 - 1);
      }
    }
    if (local_80 != (byte *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void bi_thresh_with_canny() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:59318-59868 @ 000490c4
  // original_name: bi_thresh_with_canny
  #if 0
  void bi_thresh_with_canny
                 (CannyParams *param_1,std::uint8_t *param_2,int param_3,int param_4,std::uint8_t *param_5,
                 int param_6,byte *param_7,path *param_8)

  {
    std::uint32_t uVar1;
    int iVar2;
    int iVar3;
    CannyParams CVar4;
    std::uint16_t uVar5;
    int iVar6;
    bool bVar7;
    bool bVar8;
    uint3 uVar9;
    uint6 uVar10;
    std::uint32_t uVar11;
    byte bVar12;
    std::uint8_t *puVar13;
    byte *pbVar14;
    std::uint64_t uVar15;
    long lVar16;
    byte *pbVar17;
    std::uint64_t uVar18;
    byte *pbVar19;
    std::uint64_t uVar20;
    byte *pbVar21;
    std::uint8_t *puVar22;
    std::uint32_t uVar23;
    std::uint64_t uVar24;
    std::uint8_t uVar25;
    byte bVar27;
    byte bVar28;
    byte bVar29;
    byte bVar30;
    byte bVar31;
    std::uint64_t uVar26;
    byte bVar32;
    std::uint64_t uVar33;
    std::uint8_t auVar34 [16];
    std::uint8_t auVar35 [16];
    std::uint8_t *local_c8;
    byte *local_b0;
    std::uint8_t *local_98;
    std::uint8_t *local_80;
    int local_64;
    
    iVar2 = param_3 + 6;
    if (-1 < param_3 + 3) {
      iVar2 = param_3 + 3;
    }
    iVar2 = iVar2 >> 2;
    iVar3 = param_4 + 6;
    if (-1 < param_4 + 3) {
      iVar3 = param_4 + 3;
    }
    iVar3 = iVar3 >> 2;
    uVar1 = (byte)param_1[2] + 8;
    if (0xfe < uVar1) {
      uVar1 = 0xff;
    }
    param_1[2] = SUB41(uVar1,0);
    if (((param_4 < 2) || (param_3 < 2)) || ((~uVar1 & 0xff) == 0)) {
      _bzero(param_7,(long)(iVar3 * iVar2));
      return;
    }
    iVar6 = param_4 * param_3;
    uVar24 = (std::uint64_t)iVar6;
    local_80 = (std::uint8_t *)0x0;
    if (iVar6 != 0) {
      if (iVar6 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_80 = operator_new(uVar24);
      _bzero(local_80,uVar24);
    }
    puVar22 = local_80;
    canny(param_2,param_3,param_4,param_1,local_80,&local_64,param_8);
    if (local_64 == 0) {
      _bzero(param_7,(long)(iVar3 * iVar2));
      goto LAB_00049c84;
    }
    if (iVar6 == 0) {
      puVar13 = (std::uint8_t *)0x0;
    }
    else {
      puVar13 = operator_new(uVar24);
      _bzero(puVar13,uVar24);
    }
    canny_edge2thresh(param_2,param_3,param_4,local_80,puVar13);
    bi_fill_iterate_near_known_thresh_3x3(1,local_80,param_4,param_3);
    binarize_with_local_threshold_map(param_2,param_3,param_4,local_80,param_5,param_6);
    uVar1 = iVar3 * iVar2;
    uVar24 = (std::uint64_t)(int)uVar1;
    local_98 = (std::uint8_t *)0x0;
    if (uVar1 != 0) {
      if ((int)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_98 = operator_new(uVar24);
      _bzero(local_98,uVar24);
    }
    bi_scale_thresh_scale_4(local_80,puVar13,param_3,param_4,param_7,local_98);
    local_80 = (std::uint8_t *)0x0;
    if (puVar22 != (std::uint8_t *)0x0) {
      operator_delete(puVar22);
    }
    if (puVar13 != (std::uint8_t *)0x0) {
      operator_delete(puVar13);
    }
    if (uVar1 == 0) {
      pbVar14 = (byte *)0x0;
    }
    else {
      pbVar14 = operator_new(uVar24);
      _bzero(pbVar14,uVar24);
    }
    _memcpy(pbVar14,param_7,uVar24);
    bVar12 = bi_mean_thresh(pbVar14,iVar2,iVar3,param_7);
    if (0 < (int)uVar1) {
      uVar15 = (std::uint64_t)uVar1;
      uVar11 = (std::uint32_t)(byte)param_1[2] * 0x11;
      if (uVar1 == 1) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar15 & 0xfffffffe;
        pbVar21 = local_98 + 1;
        pbVar19 = param_7 + 1;
        pbVar17 = pbVar14 + 1;
        uVar20 = uVar18;
        do {
          bVar27 = *pbVar21;
          uVar23 = (std::uint32_t)bVar27;
          if (uVar11 < (std::uint32_t)pbVar21[-1] * 0xc) {
            bVar27 = pbVar19[-1];
          }
          if (uVar11 < uVar23 * 0xc) {
            bVar12 = *pbVar19;
          }
          if ((std::uint32_t)pbVar21[-1] * 0xc <= uVar11) {
            bVar27 = 0;
          }
          bVar28 = bVar12;
          if (uVar23 * 0xc <= uVar11) {
            bVar28 = 0;
          }
          pbVar17[-1] = bVar27;
          *pbVar17 = bVar28;
          pbVar21 = pbVar21 + 2;
          pbVar19 = pbVar19 + 2;
          uVar20 = uVar20 - 2;
          pbVar17 = pbVar17 + 2;
        } while (uVar20 != 0);
        if (uVar18 == uVar15) goto LAB_000493ec;
      }
      pbVar21 = param_7 + uVar18;
      pbVar19 = local_98 + uVar18;
      lVar16 = uVar15 - uVar18;
      pbVar17 = pbVar14 + uVar18;
      do {
        if (uVar11 < (std::uint32_t)*pbVar19 * 0xc) {
          bVar12 = *pbVar21;
        }
        else {
          bVar12 = 0;
        }
        *pbVar17 = bVar12;
        pbVar21 = pbVar21 + 1;
        pbVar19 = pbVar19 + 1;
        lVar16 = lVar16 + -1;
        pbVar17 = pbVar17 + 1;
      } while (lVar16 != 0);
    }
  LAB_000493ec:
    local_b0 = (byte *)0x0;
    if (uVar1 != 0) {
      if ((int)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_b0 = operator_new(uVar24);
      _bzero(local_b0,uVar24);
    }
    bi_thresh_for_picture((std::uint8_t)param_1[2],param_2,param_3,param_4,pbVar14,local_b0,iVar2,iVar3);
    bi_fill_iterate_near_known_thresh_3x3(1,param_7,iVar3,iVar2);
    bi_fill_iterate_near_known_thresh_3x3(1,pbVar14,iVar3,iVar2);
    if (0 < (int)uVar1) {
      uVar15 = (std::uint64_t)uVar1;
      if (uVar1 == 1) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar15 & 0xfffffffe;
        pbVar21 = param_7 + 1;
        pbVar19 = local_b0 + 1;
        uVar20 = uVar18;
        do {
          bVar12 = *pbVar21;
          if (pbVar21[-1] != 0) {
            pbVar19[-1] = pbVar21[-1];
          }
          if (bVar12 != 0) {
            *pbVar19 = bVar12;
          }
          pbVar21 = pbVar21 + 2;
          pbVar19 = pbVar19 + 2;
          uVar20 = uVar20 - 2;
        } while (uVar20 != 0);
        if (uVar18 == uVar15) goto LAB_00049528;
      }
      pbVar21 = local_b0 + uVar18;
      pbVar19 = param_7 + uVar18;
      lVar16 = uVar15 - uVar18;
      do {
        if (*pbVar19 != 0) {
          *pbVar21 = *pbVar19;
        }
        pbVar21 = pbVar21 + 1;
        pbVar19 = pbVar19 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  LAB_00049528:
    local_c8 = (std::uint8_t *)0x0;
    if (uVar1 != 0) {
      if ((int)uVar1 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_c8 = operator_new(uVar24);
      _bzero(local_c8,uVar24);
    }
    _memcpy(local_c8,pbVar14,uVar24);
    bi_fill_all_unknown_thresh((bool)*param_1,param_7,iVar3,iVar2);
    bi_fill_all_unknown_thresh((bool)*param_1,pbVar14,iVar3,iVar2);
    bi_fill_all_unknown_thresh((bool)*param_1,local_b0,iVar3,iVar2);
    if (0 < (int)uVar1) {
      uVar15 = (std::uint64_t)uVar1;
      pbVar17 = param_7;
      pbVar19 = pbVar14;
      pbVar21 = local_b0;
      do {
        bVar12 = *pbVar19;
        bVar27 = *pbVar17;
        if (*pbVar17 < bVar12) {
          *pbVar17 = bVar12;
          bVar27 = bVar12;
        }
        if (bVar27 < *pbVar21) {
          *pbVar17 = *pbVar21;
        }
        pbVar21 = pbVar21 + 1;
        pbVar19 = pbVar19 + 1;
        pbVar17 = pbVar17 + 1;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    if (local_b0 != (byte *)0x0) {
      operator_delete(local_b0);
    }
    _memcpy(pbVar14,local_c8,uVar24);
    if (0 < (int)uVar1) {
      uVar24 = (std::uint64_t)uVar1;
      uVar11 = (std::uint32_t)(byte)param_1[2] * 5;
      if (uVar1 < 8) {
        uVar20 = 0;
      }
      else {
        uVar20 = uVar24 & 0xfffffff8;
        puVar22 = local_c8 + 3;
        puVar13 = local_98;
        uVar15 = uVar20;
        do {
          uVar26 = *(std::uint64_t *)puVar13;
          auVar35._0_8_ =
               CONCAT17(0,CONCAT16((char)((std::uint64_t)uVar26 >> 0x18),
                                   (uint6)CONCAT14((char)((std::uint64_t)uVar26 >> 0x10),
                                                   (std::uint32_t)CONCAT12((char)((std::uint64_t)uVar26 >> 8),
                                                                  (std::uint16_t)(byte)uVar26))));
          auVar35[8] = (char)((std::uint64_t)uVar26 >> 0x20);
          auVar35[9] = 0;
          auVar35[10] = (char)((std::uint64_t)uVar26 >> 0x28);
          auVar35[0xb] = 0;
          auVar35[0xc] = (char)((std::uint64_t)uVar26 >> 0x30);
          auVar35[0xd] = 0;
          auVar35[0xe] = (char)((std::uint64_t)uVar26 >> 0x38);
          auVar35[0xf] = 0;
          auVar34 = NEON_umull(auVar35._0_8_,0x3000300030003,2);
          bVar7 = auVar34._4_4_ <= uVar11;
          bVar8 = auVar34._8_4_ <= uVar11;
          if (uVar11 < auVar34._0_4_) {
            auVar35 = NEON_ext(auVar35,auVar35,8,1);
            uVar26 = auVar35._0_8_;
            if (bVar7) goto LAB_0004975c;
  LAB_000496e0:
            if (bVar8) goto LAB_0004976c;
  LAB_000496ec:
            auVar35 = NEON_umull(uVar26,0x3000300030003,2);
          }
          else {
            puVar22[-3] = '\0';
            auVar35 = NEON_ext(auVar35,auVar35,8,1);
            uVar26 = auVar35._0_8_;
            if (!bVar7) goto LAB_000496e0;
  LAB_0004975c:
            puVar22[-2] = '\0';
            if (!bVar8) goto LAB_000496ec;
  LAB_0004976c:
            puVar22[-1] = '\0';
            auVar35 = NEON_umull(uVar26,0x3000300030003,2);
          }
          if (auVar34._12_4_ <= uVar11) {
            *puVar22 = '\0';
          }
          if (auVar35._0_4_ <= uVar11) {
            puVar22[1] = '\0';
          }
          if (auVar35._4_4_ <= uVar11) {
            puVar22[2] = '\0';
          }
          if (auVar35._8_4_ <= uVar11) {
            puVar22[3] = '\0';
          }
          if (auVar35._12_4_ <= uVar11) {
            puVar22[4] = '\0';
          }
          puVar13 = puVar13 + 8;
          puVar22 = puVar22 + 8;
          uVar15 = uVar15 - 8;
        } while (uVar15 != 0);
        if (uVar20 == uVar24) goto LAB_000497d0;
      }
      puVar22 = local_c8 + uVar20;
      pbVar21 = local_98 + uVar20;
      lVar16 = uVar24 - uVar20;
      do {
        if ((std::uint32_t)*pbVar21 * 3 <= uVar11) {
          *puVar22 = '\0';
        }
        puVar22 = puVar22 + 1;
        pbVar21 = pbVar21 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  LAB_000497d0:
    bi_fill_iterate_near_known_thresh_3x3(1,local_c8,iVar3,iVar2);
    bi_fill_all_unknown_thresh((bool)*param_1,local_c8,iVar3,iVar2);
    if (0 < (int)uVar1) {
      uVar24 = (std::uint64_t)uVar1;
      if (uVar1 < 8) {
        uVar20 = 0;
  LAB_0004995c:
        pbVar21 = local_c8 + uVar20;
        pbVar19 = param_7 + uVar20;
        lVar16 = uVar24 - uVar20;
        do {
          if (*pbVar19 < *pbVar21) {
            *pbVar19 = *pbVar21;
          }
          pbVar21 = pbVar21 + 1;
          pbVar19 = pbVar19 + 1;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      else {
        uVar20 = uVar24 & 0xfffffff8;
        pbVar21 = param_7 + 3;
        puVar22 = local_c8;
        uVar15 = uVar20;
        do {
          uVar33 = *(std::uint64_t *)(pbVar21 + -3);
          uVar26 = *(std::uint64_t *)puVar22;
          bVar12 = (byte)((std::uint64_t)uVar26 >> 8);
          bVar27 = (byte)((std::uint64_t)uVar26 >> 0x10);
          bVar28 = (byte)((std::uint64_t)uVar26 >> 0x18);
          bVar29 = (byte)((std::uint64_t)uVar26 >> 0x20);
          bVar30 = (byte)((std::uint64_t)uVar26 >> 0x28);
          bVar31 = (byte)((std::uint64_t)uVar26 >> 0x30);
          bVar32 = (byte)((std::uint64_t)uVar26 >> 0x38);
          if ((byte)uVar33 < (byte)uVar26) {
            pbVar21[-3] = (byte)uVar26;
          }
          if ((byte)((std::uint64_t)uVar33 >> 8) < bVar12) {
            pbVar21[-2] = bVar12;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x10) < bVar27) {
            pbVar21[-1] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x18) < bVar28) {
            *pbVar21 = bVar28;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x20) < bVar29) {
            pbVar21[1] = bVar29;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x28) < bVar30) {
            pbVar21[2] = bVar30;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x30) < bVar31) {
            pbVar21[3] = bVar31;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x38) < bVar32) {
            pbVar21[4] = bVar32;
          }
          puVar22 = puVar22 + 8;
          pbVar21 = pbVar21 + 8;
          uVar15 = uVar15 - 8;
        } while (uVar15 != 0);
        if (uVar20 != uVar24) goto LAB_0004995c;
      }
      CVar4 = param_1[2];
      uVar5 = (std::uint16_t)(byte)CVar4 << 1;
      if (uVar1 < 8) {
        uVar20 = 0;
      }
      else {
        uVar20 = uVar24 & 0xfffffff8;
        pbVar21 = pbVar14 + 3;
        puVar22 = local_98;
        uVar15 = uVar20;
        do {
          uVar26 = *(std::uint64_t *)puVar22;
          uVar9 = CONCAT12((char)((std::uint64_t)uVar26 >> 8),(short)uVar26) & 0xff00ff;
          uVar25 = (std::uint8_t)((std::uint64_t)uVar26 >> 0x28);
          uVar10 = (uint6)CONCAT14((char)(uVar9 >> 0x10),(std::uint32_t)uVar9) & 0xffff0000ffff;
          if ((std::uint32_t)uVar10 <= (std::uint32_t)(byte)CVar4 << 1) {
            pbVar21[-3] = 0;
          }
          if ((std::uint16_t)(uVar10 >> 0x20) <= uVar5) {
            pbVar21[-2] = 0;
          }
          if ((std::uint32_t)(byte)((std::uint64_t)uVar26 >> 0x10) <= (std::uint32_t)(byte)CVar4 << 1) {
            pbVar21[-1] = 0;
          }
          uVar10 = (uint6)CONCAT14(uVar25,(std::uint32_t)CONCAT12(uVar25,(std::uint16_t)(byte)((std::uint64_t)uVar26 >> 0x20))
                                  ) & 0xffff0000ffff;
          if ((byte)((std::uint64_t)uVar26 >> 0x18) <= uVar5) {
            *pbVar21 = 0;
          }
          if ((std::uint32_t)uVar10 <= (std::uint32_t)(byte)CVar4 << 1) {
            pbVar21[1] = 0;
          }
          if ((std::uint16_t)(uVar10 >> 0x20) <= uVar5) {
            pbVar21[2] = 0;
          }
          if ((std::uint32_t)(byte)((std::uint64_t)uVar26 >> 0x30) <= (std::uint32_t)(byte)CVar4 << 1) {
            pbVar21[3] = 0;
          }
          if ((byte)((std::uint64_t)uVar26 >> 0x38) <= uVar5) {
            pbVar21[4] = 0;
          }
          puVar22 = puVar22 + 8;
          pbVar21 = pbVar21 + 8;
          uVar15 = uVar15 - 8;
        } while (uVar15 != 0);
        if (uVar20 == uVar24) goto LAB_00049ad8;
      }
      pbVar21 = pbVar14 + uVar20;
      pbVar19 = local_98 + uVar20;
      lVar16 = uVar24 - uVar20;
      do {
        if (*pbVar19 <= uVar5) {
          *pbVar21 = 0;
        }
        pbVar21 = pbVar21 + 1;
        pbVar19 = pbVar19 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  LAB_00049ad8:
    bi_fill_iterate_near_known_thresh_3x3(1,pbVar14,iVar3,iVar2);
    bi_fill_all_unknown_thresh((bool)*param_1,pbVar14,iVar3,iVar2);
    if (0 < (int)uVar1) {
      uVar24 = (std::uint64_t)uVar1;
      if (uVar1 < 8) {
        uVar20 = 0;
      }
      else {
        uVar20 = uVar24 & 0xfffffff8;
        pbVar21 = param_7 + 3;
        pbVar19 = pbVar14;
        uVar15 = uVar20;
        do {
          uVar33 = *(std::uint64_t *)(pbVar21 + -3);
          uVar26 = *(std::uint64_t *)pbVar19;
          bVar12 = (byte)((std::uint64_t)uVar26 >> 8);
          bVar27 = (byte)((std::uint64_t)uVar26 >> 0x10);
          bVar28 = (byte)((std::uint64_t)uVar26 >> 0x18);
          bVar29 = (byte)((std::uint64_t)uVar26 >> 0x20);
          bVar30 = (byte)((std::uint64_t)uVar26 >> 0x28);
          bVar31 = (byte)((std::uint64_t)uVar26 >> 0x30);
          bVar32 = (byte)((std::uint64_t)uVar26 >> 0x38);
          if ((byte)uVar33 < (byte)uVar26) {
            pbVar21[-3] = (byte)uVar26;
          }
          if ((byte)((std::uint64_t)uVar33 >> 8) < bVar12) {
            pbVar21[-2] = bVar12;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x10) < bVar27) {
            pbVar21[-1] = bVar27;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x18) < bVar28) {
            *pbVar21 = bVar28;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x20) < bVar29) {
            pbVar21[1] = bVar29;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x28) < bVar30) {
            pbVar21[2] = bVar30;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x30) < bVar31) {
            pbVar21[3] = bVar31;
          }
          if ((byte)((std::uint64_t)uVar33 >> 0x38) < bVar32) {
            pbVar21[4] = bVar32;
          }
          pbVar19 = pbVar19 + 8;
          pbVar21 = pbVar21 + 8;
          uVar15 = uVar15 - 8;
        } while (uVar15 != 0);
        if (uVar20 == uVar24) goto LAB_00049c48;
      }
      pbVar21 = pbVar14 + uVar20;
      param_7 = param_7 + uVar20;
      lVar16 = uVar24 - uVar20;
      do {
        if (*param_7 < *pbVar21) {
          *param_7 = *pbVar21;
        }
        pbVar21 = pbVar21 + 1;
        param_7 = param_7 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
    }
  LAB_00049c48:
    if (local_c8 != (std::uint8_t *)0x0) {
      operator_delete(local_c8);
    }
    if (pbVar14 != (byte *)0x0) {
      operator_delete(pbVar14);
    }
    if (local_98 != (std::uint8_t *)0x0) {
      operator_delete(local_98);
    }
  LAB_00049c84:
    if (local_80 != (std::uint8_t *)0x0) {
      operator_delete(local_80);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_grey_with_canny_one_thread_with_status() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:59878-59912 @ 00049e20
  // original_name: bi_grey_with_canny_one_thread_with_status
  #if 0
  void bi_grey_with_canny_one_thread_with_status
                 (CannyParams *param_1,std::uint8_t *param_2,int param_3,int param_4,std::uint8_t *param_5,
                 int *param_6)

  {
    int iVar1;
    CannyParams local_40;
    CannyParams local_3f;
    CannyParams local_3e;
    CannyParams local_3d;
    CannyParams local_3c;
    CannyParams local_3b;
    CannyParams local_3a;
    void *local_38;
    std::uint64_t uStack_30;
    long local_28;
    
    local_38 = (void *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_40 = *param_1;
    local_3f = param_1[1];
    local_3e = param_1[2];
    local_3d = param_1[3];
    local_3c = param_1[4];
    local_3b = param_1[5];
    local_3a = param_1[6];
    iVar1 = bi_grey_with_canny_one_thread(&local_40,param_2,param_3,param_4,param_5,&local_38);
    *param_6 = iVar1;
    if (-1 < local_28) {
      return;
    }
    operator_delete(local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t bi_grey_with_canny() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:59922-60361 @ 00049ed4
  // original_name: bi_grey_with_canny
  #if 0
  std::uint64_t bi_grey_with_canny(std::uint8_t *param_1,std::uint8_t *param_2,std::uint64_t param_3,std::uint64_t param_4,
                          std::uint64_t *param_5,std::uint32_t param_6,std::uint64_t param_7)

  {
    std::uint32_t uVar1;
    long lVar2;
    int iVar3;
    bool bVar4;
    std::uint16_t *puVar5;
    std::uint32_t uVar6;
    std::uint64_t uVar7;
    void *pvVar8;
    void *pvVar9;
    pthread_t p_Var10;
    int iVar11;
    int iVar12;
    long lVar13;
    std::uint64_t uVar14;
    std::uint64_t *puVar15;
    std::uint32_t *puVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    long *plVar19;
    int iVar20;
    int iVar21;
    long lVar22;
    std::uint8_t *puVar23;
    long *plVar24;
    std::uint64_t *puVar25;
    std::uint64_t uVar26;
    std::uint64_t uVar27;
    std::uint64_t uVar28;
    std::uint64_t uVar29;
    std::uint64_t uVar30;
    std::uint64_t *puVar31;
    std::uint16_t local_110;
    std::uint16_t uStack_10e;
    std::uint16_t uStack_10c;
    std::uint8_t local_10a;
    std::uint8_t local_108;
    std::uint8_t local_107;
    std::uint8_t local_106;
    std::uint8_t local_105;
    std::uint8_t local_104;
    std::uint8_t local_103;
    std::uint8_t local_102;
    thread_pool atStack_100 [8];
    scheduler *local_f8;
    std::uint64_t *local_f0;
    std::uint32_t *local_e8;
    std::uint32_t *local_e0;
    std::uint32_t *local_d8;
    std::uint64_t *local_d0;
    std::uint64_t *local_c8;
    std::uint8_t local_b8;
    std::uint8_t local_b7;
    std::uint8_t local_b6;
    std::uint8_t local_b5;
    std::uint8_t local_b4;
    std::uint8_t local_b3;
    std::uint8_t local_b2;
    thread_pool *local_b0;
    allocator aStack_a8;
    std::uint8_t local_a7;
    code *local_a0;
    std::uint64_t local_98;
    std::uint8_t *local_90;
    int local_88;
    int iStack_84;
    std::uint64_t local_80;
    std::uint32_t local_78;
    
    iVar11 = (int)param_3;
    iVar12 = (int)param_4;
    bi_blackmax(param_2,iVar11,iVar12,param_1 + 4,param_1 + 5);
    if (param_6 == 1) {
      local_b8 = *param_1;
      local_b7 = param_1[1];
      local_b6 = param_1[2];
      local_b5 = param_1[3];
      local_b4 = param_1[4];
      local_b3 = param_1[5];
      local_b2 = param_1[6];
      uVar7 = bi_grey_with_canny_one_thread(&local_b8,param_2,param_3,param_4,param_5,param_7);
    }
    else {
      uVar7 = (std::uint64_t)(int)param_6;
      std::
      vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
      ::vector((vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                *)&local_d0,uVar7);
      local_e8 = (std::uint32_t *)0x0;
      local_e0 = (std::uint32_t *)0x0;
      local_d8 = (std::uint32_t *)0x0;
      if (param_6 != 0) {
        if ((int)param_6 < 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        local_e8 = operator_new(uVar7 * 4);
        puVar16 = local_e8 + uVar7;
        local_d8 = puVar16;
        _bzero(local_e8,uVar7 * 4);
        local_e0 = puVar16;
      }
      boost::asio::thread_pool::thread_pool(atStack_100,uVar7);
      uVar6 = 0;
      if (param_6 != 0) {
        uVar6 = iVar11 / (int)param_6;
      }
      iVar3 = iVar12 + 0x3e;
      if (-1 < iVar12 + 0x1f) {
        iVar3 = iVar12 + 0x1f;
      }
      if ((int)uVar6 < 0x10) {
        local_108 = *param_1;
        local_107 = param_1[1];
        local_106 = param_1[2];
        local_105 = param_1[3];
        local_104 = param_1[4];
        local_103 = param_1[5];
        local_102 = param_1[6];
        uVar6 = bi_grey_with_canny_one_thread
                          (&local_108,param_2,param_3 & 0xffffffff,param_4,param_5,param_7);
  LAB_0004a054:
        bVar4 = true;
        boost::asio::thread_pool::~thread_pool(atStack_100);
      }
      else {
        uVar1 = iVar3 >> 5;
        iVar3 = uVar1 * 4 * uVar6;
        local_110 = 0;
        uStack_10e = (std::uint16_t)*(std::uint32_t *)(param_1 + 2);
        uStack_10c = (std::uint16_t)((std::uint32_t)*(std::uint32_t *)(param_1 + 2) >> 0x10);
        local_10a = 0;
        uVar7 = uVar7 - 1;
        if ((int)param_6 < 2) {
          iVar21 = 0;
          iVar20 = uVar1 << 4;
        }
        else {
          lVar22 = 0;
          iVar21 = 0;
          uVar28 = (long)iVar3 + (-(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff000000000 | (std::uint64_t)uVar1 << 4);
          uVar30 = (long)iVar3 + (long)(int)uVar1 * 0x20;
          uVar26 = 0;
          puVar23 = param_2;
          do {
            puVar31 = local_d0;
            puVar15 = (std::uint64_t *)((long)local_d0 + lVar22);
            pvVar8 = (void *)*puVar15;
            pvVar9 = (void *)puVar15[1];
            uVar27 = (long)pvVar9 - (long)pvVar8;
            if (lVar22 == 0) {
              if (uVar27 < uVar28) {
                uVar29 = uVar28 - uVar27;
                if ((std::uint64_t)(local_d0[2] - (long)pvVar9) < uVar29) {
                  if ((int)uVar28 < 0) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  uVar14 = local_d0[2] - (long)pvVar8;
                  uVar17 = uVar14 * 2;
                  uVar18 = uVar28;
                  if (uVar28 <= uVar17) {
                    uVar18 = uVar17;
                  }
                  if (0x3ffffffffffffffe < uVar14) {
                    uVar18 = 0x7fffffffffffffff;
                  }
                  if (uVar18 == 0) {
                    pvVar9 = (void *)0x0;
                  }
                  else {
                    pvVar9 = operator_new(uVar18);
                  }
                  _bzero((void *)((long)pvVar9 + uVar27),uVar29);
                  if (0 < (long)uVar27) {
                    _memcpy(pvVar9,pvVar8,uVar27);
                  }
                  *puVar15 = pvVar9;
                  puVar15[1] = (long)pvVar9 + uVar28;
                  puVar31[2] = (long)pvVar9 + uVar18;
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                }
                else {
                  pvVar8 = pvVar9;
                  if (uVar29 != 0) {
                    pvVar8 = (void *)((long)pvVar9 + uVar29);
                    _bzero(pvVar9,uVar29);
                  }
                  puVar15[1] = pvVar8;
                }
              }
              else if (uVar27 != uVar28) {
                puVar15[1] = (long)pvVar8 + uVar28;
              }
              local_80 = *local_d0;
              local_78 = *local_e8;
              local_b0 = atStack_100;
              local_a7 = 1;
              local_a0 = bi_grey_with_canny_one_thread_with_status;
              local_98 = &local_110;
              local_90 = puVar23;
              local_88 = uVar6 + 4;
              iStack_84 = iVar12;
              boost::asio::thread_pool::executor_type::
              post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,void(*)(CannyParams_const&,unsigned_char*,int,int,unsigned_char*,int&),boost::_bi::list6<boost::reference_wrapper<CannyParams>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>>>>,std::allocator<void>>
                        ((work_dispatcher *)&local_b0,&aStack_a8);
            }
            else {
              if (uVar27 < uVar30) {
                uVar29 = uVar30 - uVar27;
                lVar13 = *(long *)((long)local_d0 + lVar22 + 0x10);
                if ((std::uint64_t)(lVar13 - (long)pvVar9) < uVar29) {
                  if ((int)uVar30 < 0) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  uVar14 = lVar13 - (long)pvVar8;
                  uVar17 = uVar14 * 2;
                  uVar18 = uVar30;
                  if (uVar30 <= uVar17) {
                    uVar18 = uVar17;
                  }
                  if (0x3ffffffffffffffe < uVar14) {
                    uVar18 = 0x7fffffffffffffff;
                  }
                  if (uVar18 == 0) {
                    pvVar9 = (void *)0x0;
                  }
                  else {
                    pvVar9 = operator_new(uVar18);
                  }
                  _bzero((void *)((long)pvVar9 + uVar27),uVar29);
                  if (0 < (long)uVar27) {
                    _memcpy(pvVar9,pvVar8,uVar27);
                  }
                  *puVar15 = pvVar9;
                  puVar15[1] = (long)pvVar9 + uVar30;
                  *(std::uint64_t *)((long)puVar31 + lVar22 + 0x10) = (long)pvVar9 + uVar18;
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                }
                else {
                  pvVar8 = pvVar9;
                  if (uVar29 != 0) {
                    pvVar8 = (void *)((long)pvVar9 + uVar29);
                    _bzero(pvVar9,uVar29);
                  }
                  puVar15[1] = pvVar8;
                }
              }
              else if (uVar27 != uVar30) {
                puVar15[1] = (long)pvVar8 + uVar30;
              }
              local_90 = puVar23 + (long)iVar12 * -4;
              local_80 = *(std::uint64_t *)((long)local_d0 + lVar22);
              local_78 = local_e8[uVar26];
              local_b0 = atStack_100;
              local_a7 = 1;
              local_a0 = bi_grey_with_canny_one_thread_with_status;
              local_98 = &local_110;
              local_88 = uVar6 + 8;
              iStack_84 = iVar12;
              boost::asio::thread_pool::executor_type::
              post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,void(*)(CannyParams_const&,unsigned_char*,int,int,unsigned_char*,int&),boost::_bi::list6<boost::reference_wrapper<CannyParams>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>>>>,std::allocator<void>>
                        ((work_dispatcher *)&local_b0,&aStack_a8);
            }
            uVar26 = uVar26 + 1;
            puVar23 = puVar23 + (long)iVar12 * (std::uint64_t)uVar6;
            iVar21 = iVar21 + uVar6;
            lVar22 = lVar22 + 0x18;
          } while ((uVar7 & 0xffffffff) != uVar26);
          iVar20 = (int)((std::uint64_t)uVar1 << 4);
        }
        puVar15 = local_d0 + uVar7 * 3;
        puVar31 = (std::uint64_t *)(long)iVar20;
        uVar26 = (long)puVar31 + (long)(int)(uVar1 * 4 * (iVar11 - iVar21));
        plVar24 = puVar15 + 1;
        pvVar8 = (void *)*plVar24;
        pvVar9 = (void *)*puVar15;
        uVar28 = (long)pvVar8 - (long)pvVar9;
        if (uVar28 < uVar26) {
          uVar30 = uVar26 - uVar28;
          plVar19 = local_d0 + uVar7 * 3 + 2;
          lVar22 = *plVar19;
          if ((std::uint64_t)(lVar22 - (long)pvVar8) < uVar30) {
            if ((int)uVar26 < 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar29 = lVar22 - (long)pvVar9;
            uVar18 = uVar29 * 2;
            uVar27 = uVar26;
            if (uVar26 <= uVar18) {
              uVar27 = uVar18;
            }
            if (0x3ffffffffffffffe < uVar29) {
              uVar27 = 0x7fffffffffffffff;
            }
            if (uVar27 == 0) {
              pvVar8 = (void *)0x0;
            }
            else {
              pvVar8 = operator_new(uVar27);
            }
            _bzero((void *)((long)pvVar8 + uVar28),uVar30);
            if (0 < (long)uVar28) {
              _memcpy(pvVar8,pvVar9,uVar28);
            }
            *puVar15 = pvVar8;
            *plVar24 = (long)pvVar8 + uVar26;
            *plVar19 = (long)pvVar8 + uVar27;
            if (pvVar9 != (void *)0x0) {
              operator_delete(pvVar9);
            }
          }
          else {
            pvVar9 = pvVar8;
            if (uVar30 != 0) {
              pvVar9 = (void *)((long)pvVar8 + uVar30);
              _bzero(pvVar8,uVar30);
            }
            *plVar24 = (long)pvVar9;
          }
        }
        else if (uVar28 != uVar26) {
          *plVar24 = (long)pvVar9 + uVar26;
        }
        puVar5 = local_98;
        local_90 = param_2 + (iVar21 + -4) * iVar12;
        local_88 = (iVar11 - iVar21) + 4;
        local_80 = local_d0[uVar7 * 3];
        local_78 = local_e8[uVar7];
        local_b0 = atStack_100;
        local_a7 = 1;
        local_a0 = bi_grey_with_canny_one_thread_with_status;
        local_98._7_1_ = SUB81(puVar5,7);
        local_98._0_7_ = CONCAT16(local_10a,CONCAT24(uStack_10c,CONCAT22(uStack_10e,local_110)));
        iStack_84 = iVar12;
        boost::asio::thread_pool::executor_type::
        post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,void(*)(CannyParams_const&,unsigned_char*,int,int,unsigned_char*,int&),boost::_bi::list6<boost::_bi::value<CannyParams>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<unsigned_char*>,boost::_bi::value<int>>>>,std::allocator<void>>
                  ((work_dispatcher *)&local_b0,&aStack_a8);
        LOAcquire();
        lVar22 = *(long *)(local_f8 + 0xe8);
        *(long *)(local_f8 + 0xe8) = lVar22 + -1;
        LORelease();
        if (lVar22 == 1) {
          boost::asio::detail::scheduler::stop(local_f8);
        }
        while (local_f0 != (std::uint64_t *)0x0) {
          while (puVar15 = local_f0, *(char *)(local_f0 + 1) == '\0') {
            _pthread_join((pthread_t)*local_f0,(void **)0x0);
            puVar25 = local_f0;
            *(std::uint8_t *)(puVar15 + 1) = 1;
            puVar15 = (std::uint64_t *)local_f0[2];
            if (local_f0 != (std::uint64_t *)0x0) {
              if (*(char *)(local_f0 + 1) == '\0') {
                p_Var10 = (pthread_t)*local_f0;
                local_f0 = puVar15;
                _pthread_detach(p_Var10);
                puVar15 = local_f0;
              }
              goto LAB_0004a63c;
            }
            local_f0 = puVar15;
            if (puVar15 == (std::uint64_t *)0x0) goto LAB_0004a690;
          }
          puVar25 = local_f0;
          puVar15 = (std::uint64_t *)local_f0[2];
  LAB_0004a63c:
          local_f0 = puVar15;
          operator_delete(puVar25);
        }
  LAB_0004a690:
        puVar15 = local_f0;
        if (0 < (int)param_6) {
          puVar16 = local_e8;
          uVar26 = (std::uint64_t)param_6;
          do {
            uVar6 = *puVar16;
            if (uVar6 != 0) goto LAB_0004a054;
            puVar16 = puVar16 + 1;
            uVar26 = uVar26 - 1;
          } while (uVar26 != 0);
          _memcpy(param_5,(void *)*local_d0,((long)-iVar20 - (long)*local_d0) + local_d0[1]);
          puVar15 = param_5;
          if (param_6 != 1) {
            lVar22 = 0;
            puVar15 = (std::uint64_t *)(long)(int)(uVar1 << 5);
            uVar7 = uVar7 & 0xffffffff;
            lVar13 = (std::uint64_t)param_6 - 1;
            do {
              uVar7 = uVar7 - 1;
              param_5 = (std::uint64_t *)((long)param_5 + (long)iVar3);
              lVar2 = *(long *)((long)local_d0 + lVar22 + 0x18);
              puVar25 = puVar31;
              if (uVar7 != 0) {
                puVar25 = puVar15;
              }
              _memcpy(param_5,(void *)(lVar2 + (long)puVar31),
                      (*(long *)((long)local_d0 + lVar22 + 0x20) - lVar2) - (long)puVar25);
              lVar22 = lVar22 + 0x18;
              lVar13 = lVar13 + -1;
            } while (lVar13 != 0);
          }
        }
        uVar6 = (std::uint32_t)puVar15;
        bVar4 = false;
        boost::asio::thread_pool::~thread_pool(atStack_100);
      }
      if (local_e8 != (std::uint32_t *)0x0) {
        local_e0 = local_e8;
        operator_delete(local_e8);
      }
      puVar15 = local_d0;
      if (local_d0 != (std::uint64_t *)0x0) {
        while (puVar31 = local_c8, puVar31 != puVar15) {
          local_c8 = puVar31 + -3;
          pvVar8 = (void *)*local_c8;
          if (pvVar8 != (void *)0x0) {
            puVar31[-2] = pvVar8;
            operator_delete(pvVar8);
          }
        }
        local_c8 = puVar15;
        operator_delete(local_d0);
      }
      uVar1 = 0;
      if (bVar4) {
        uVar1 = uVar6;
      }
      uVar7 = (std::uint64_t)uVar1;
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t bi_blackmax() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:60370-60566 @ 0004a850
  // original_name: bi_blackmax
  #if 0
  std::uint64_t bi_blackmax(std::uint8_t *param_1,int param_2,int param_3,std::uint8_t *param_4,std::uint8_t *param_5)

  {
    byte bVar1;
    std::uint32_t uVar2;
    long lVar3;
    long lVar4;
    std::uint64_t uVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    byte *pbVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    int iVar12;
    int local_458 [256];
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    _bzero(local_458,0x400);
    iVar8 = param_3 * param_2;
    iVar6 = (iVar8 / 10) * 10;
    lVar3 = (long)iVar6;
    if (iVar6 != 0) {
      pbVar9 = param_1;
      do {
        local_458[*pbVar9] = local_458[*pbVar9] + 1;
        local_458[pbVar9[1]] = local_458[pbVar9[1]] + 1;
        local_458[pbVar9[2]] = local_458[pbVar9[2]] + 1;
        local_458[pbVar9[3]] = local_458[pbVar9[3]] + 1;
        local_458[pbVar9[4]] = local_458[pbVar9[4]] + 1;
        local_458[pbVar9[5]] = local_458[pbVar9[5]] + 1;
        local_458[pbVar9[6]] = local_458[pbVar9[6]] + 1;
        local_458[pbVar9[7]] = local_458[pbVar9[7]] + 1;
        local_458[pbVar9[8]] = local_458[pbVar9[8]] + 1;
        local_458[pbVar9[9]] = local_458[pbVar9[9]] + 1;
        pbVar9 = pbVar9 + 10;
      } while (pbVar9 != param_1 + lVar3);
    }
    if (iVar6 < iVar8) {
      lVar4 = iVar8 - lVar3;
      pbVar9 = param_1 + lVar3;
      do {
        local_458[*pbVar9] = local_458[*pbVar9] + 1;
        lVar4 = lVar4 + -1;
        pbVar9 = pbVar9 + 1;
      } while (lVar4 != 0);
    }
    uVar5 = 0;
    iVar6 = 0;
    do {
      iVar6 = local_458[uVar5] + iVar6;
      if (0 < iVar6) {
        if ((int)uVar5 < 0xff) {
          iVar6 = 0;
          uVar11 = 0xff;
          goto LAB_0004aa1c;
        }
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xff);
    uVar10 = 0xff;
    goto LAB_0004aa44;
    while (uVar11 = uVar11 - 1, uVar10 = uVar5, uVar5 < uVar11) {
  LAB_0004ac18:
      iVar7 = local_458[uVar11] + iVar7;
      uVar10 = uVar11;
      if (iVar8 < iVar7 * 0x10) break;
    }
    goto LAB_0004ac40;
    while (uVar11 = uVar11 - 1, uVar10 = uVar5, uVar5 < uVar11) {
  LAB_0004aa1c:
      iVar6 = local_458[uVar11] + iVar6;
      uVar10 = uVar11;
      if (iVar8 < iVar6 * 0x10) break;
    }
  LAB_0004aa44:
    iVar7 = (int)uVar5 + (int)uVar10;
    iVar6 = iVar7 + 2;
    if (-1 < iVar7 + 1) {
      iVar6 = iVar7 + 1;
    }
    iVar7 = param_2 / 0xc;
    if (0xb < param_2) {
      if (param_3 < 1) {
        param_1 = param_1 + ((std::uint64_t)(iVar7 - 1) + 1) * (long)param_3;
      }
      else {
        iVar12 = 0;
        do {
          uVar5 = 0;
          do {
            local_458[param_1[uVar5]] = local_458[param_1[uVar5]] + -1;
            uVar5 = uVar5 + 1;
          } while ((std::uint32_t)param_3 != uVar5);
          param_1 = param_1 + param_3;
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar7);
      }
    }
    iVar12 = param_2 - iVar7;
    if (iVar7 < iVar12) {
      lVar3 = (long)param_3;
      if (param_3 < 0xc) {
        param_1 = param_1 + ((std::uint64_t)((iVar7 * 2 ^ 0xffffffffU) + param_2) + 1) * lVar3;
      }
      else {
        do {
          uVar5 = 0;
          do {
            local_458[param_1[uVar5]] = local_458[param_1[uVar5]] + -1;
            uVar5 = uVar5 + 1;
            lVar4 = (long)(param_3 - param_3 / 0xc);
          } while ((std::uint32_t)(param_3 / 0xc) != uVar5);
          do {
            local_458[param_1[lVar4]] = local_458[param_1[lVar4]] + -1;
            lVar4 = lVar4 + 1;
          } while (lVar4 < lVar3);
          param_1 = param_1 + lVar3;
          iVar7 = iVar7 + 1;
        } while (iVar7 != iVar12);
      }
    }
    if ((0xb < param_2) && (0 < param_3)) {
      do {
        uVar5 = 0;
        do {
          local_458[param_1[uVar5]] = local_458[param_1[uVar5]] + -1;
          uVar5 = uVar5 + 1;
        } while ((std::uint32_t)param_3 != uVar5);
        param_1 = param_1 + param_3;
        iVar12 = iVar12 + 1;
      } while (iVar12 < param_2);
    }
    uVar5 = 0;
    iVar7 = 0;
    do {
      iVar7 = local_458[uVar5] + iVar7;
      if (0 < iVar7) {
        if ((int)uVar5 < 0xff) {
          iVar7 = 0;
          uVar11 = 0xff;
          goto LAB_0004ac18;
        }
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xff);
    uVar10 = 0xff;
  LAB_0004ac40:
    iVar7 = (int)uVar5 + (int)uVar10;
    iVar8 = iVar7 + 2;
    if (-1 < iVar7 + 1) {
      iVar8 = iVar7 + 1;
    }
    bVar1 = *param_4;
    iVar6 = iVar6 >> 1;
    if (iVar8 >> 1 <= (int)(std::uint32_t)bVar1) {
      iVar6 = iVar8 >> 1;
    }
    uVar2 = (std::uint32_t)bVar1;
    if (uVar2 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      if (uVar2 != 0) {
        iVar8 = (int)(iVar6 * (std::uint32_t)*param_5) / (int)(std::uint32_t)bVar1;
      }
    }
    iVar6 = iVar6 * (std::uint32_t)bVar1;
    iVar7 = iVar6 + 0x7f;
    if (-1 < iVar6) {
      iVar7 = iVar6;
    }
    iVar7 = iVar7 >> 7;
    if (0xfe < iVar7) {
      iVar7 = 0xff;
    }
    iVar8 = iVar8 * uVar2;
    iVar6 = iVar8 + 0x7f;
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    iVar6 = iVar6 >> 7;
    if (0xfe < iVar6) {
      iVar6 = 0xff;
    }
    *param_4 = (std::uint8_t)iVar7;
    *param_5 = (std::uint8_t)iVar6;
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_58) {
      return 0;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void binarize_with_local_threshold_map() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:60576-60664 @ 0004acfc
  // original_name: binarize_with_local_threshold_map
  #if 0
  void binarize_with_local_threshold_map
                 (std::uint8_t *param_1,int param_2,int param_3,std::uint8_t *param_4,std::uint8_t *param_5,int param_6)

  {
    std::uint32_t uVar1;
    int iVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    long lVar5;
    byte *pbVar6;
    
    uVar1 = param_3 + 7U;
    if (-1 < param_3) {
      uVar1 = param_3;
    }
    if (0 < param_2) {
      if (param_3 + 7U < 0xf) {
        iVar2 = 0;
        do {
          if (0 < param_3) {
            uVar3 = 0;
            do {
              if (param_1[uVar3] < param_4[uVar3]) {
                uVar4 = uVar3 >> 3 & 0x1fffffff;
                param_5[uVar4] = param_5[uVar4] | (&v_ubx_mask)[uVar3 & 7];
              }
              uVar3 = uVar3 + 1;
            } while ((std::uint32_t)param_3 != uVar3);
          }
          param_1 = param_1 + param_3;
          param_4 = param_4 + param_3;
          param_5 = param_5 + param_6;
          iVar2 = iVar2 + 1;
        } while (iVar2 != param_2);
      }
      else {
        iVar2 = 0;
        uVar1 = uVar1 & 0xfffffff8;
        uVar3 = (std::uint64_t)uVar1;
        do {
          lVar5 = 3;
          pbVar6 = param_5;
          do {
            if (param_1[lVar5 + -3] < param_4[lVar5 + -3]) {
              *pbVar6 = *pbVar6 | 0x80;
            }
            if (param_1[lVar5 + -2] < param_4[lVar5 + -2]) {
              *pbVar6 = *pbVar6 | 0x40;
            }
            if (param_1[lVar5 + -1] < param_4[lVar5 + -1]) {
              *pbVar6 = *pbVar6 | 0x20;
            }
            if (param_1[lVar5] < param_4[lVar5]) {
              *pbVar6 = *pbVar6 | 0x10;
            }
            if (param_1[lVar5 + 1] < param_4[lVar5 + 1]) {
              *pbVar6 = *pbVar6 | 8;
            }
            if (param_1[lVar5 + 2] < param_4[lVar5 + 2]) {
              *pbVar6 = *pbVar6 | 4;
            }
            if (param_1[lVar5 + 3] < param_4[lVar5 + 3]) {
              *pbVar6 = *pbVar6 | 2;
            }
            if (param_1[lVar5 + 4] < param_4[lVar5 + 4]) {
              *pbVar6 = *pbVar6 | 1;
            }
            pbVar6 = pbVar6 + 1;
            lVar5 = lVar5 + 8;
          } while (lVar5 - uVar3 != 3);
          if ((int)uVar1 < param_3) {
            lVar5 = 0;
            do {
              if (param_1[lVar5 + uVar3] < param_4[lVar5 + uVar3]) {
                uVar4 = uVar3 + lVar5 >> 3 & 0x1fffffff;
                param_5[uVar4] = param_5[uVar4] | (&v_ubx_mask)[uVar3 + lVar5 & 7];
              }
              lVar5 = lVar5 + 1;
            } while ((int)(uVar1 + (int)lVar5) < param_3);
          }
          param_1 = param_1 + param_3;
          param_4 = param_4 + param_3;
          param_5 = param_5 + param_6;
          iVar2 = iVar2 + 1;
        } while (iVar2 != param_2);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_build_mask_from_map() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:60673-60697 @ 0004af48
  // original_name: bi_build_mask_from_map
  #if 0
  void bi_build_mask_from_map(std::uint8_t *param_1,int param_2,int param_3,std::uint8_t *param_4,int param_5)

  {
    int iVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    
    if ((0 < param_2) && (0 < param_3)) {
      iVar1 = 0;
      do {
        uVar2 = 0;
        do {
          if (param_1[uVar2] != '\0') {
            uVar3 = uVar2 >> 3 & 0x1fffffff;
            param_4[uVar3] = param_4[uVar3] | (&v_ubx_mask)[uVar2 & 7];
          }
          uVar2 = uVar2 + 1;
        } while (param_3 != (int)uVar2);
        param_1 = param_1 + (std::uint64_t)(param_3 - 1) + 1;
        param_4 = param_4 + param_5;
        iVar1 = iVar1 + 1;
      } while (iVar1 != param_2);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_fill_iterate_near_known_thresh_3x3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:60706-61226 @ 0004afc4
  // original_name: bi_fill_iterate_near_known_thresh_3x3
  #if 0
  void bi_fill_iterate_near_known_thresh_3x3(int param_1,std::uint8_t *param_2,int param_3,int param_4)

  {
    long lVar1;
    byte *pbVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    byte bVar6;
    bool bVar7;
    byte *pbVar8;
    std::uint32_t uVar9;
    byte *pbVar10;
    std::uint64_t uVar11;
    byte *pbVar12;
    std::uint32_t uVar13;
    std::uint32_t uVar14;
    std::uint64_t uVar15;
    long lVar16;
    long lVar17;
    int iVar18;
    int iVar19;
    byte *pbVar20;
    std::uint64_t uVar21;
    byte *pbVar22;
    std::uint64_t uVar23;
    
    uVar5 = param_3 - 1;
    if ((uVar5 != 0) && (param_4 != 1)) {
      uVar23 = (std::uint64_t)(param_3 << 1);
      if (param_3 == 0) {
        pbVar8 = (byte *)0x0;
      }
      else {
        if (param_3 < 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        pbVar8 = operator_new(uVar23);
        _bzero(pbVar8,uVar23);
      }
      if (0 < param_1) {
        iVar19 = 0;
        uVar21 = (std::uint64_t)(std::uint32_t)param_3;
        uVar4 = param_3 + 5;
        if (-1 < (int)(param_3 - 2U)) {
          uVar4 = param_3 - 2U;
        }
        do {
          _memcpy(pbVar8,param_2,uVar23);
          if (2 < param_4) {
            iVar18 = 1;
            pbVar12 = pbVar8;
            pbVar20 = pbVar8 + uVar21;
            pbVar22 = param_2 + uVar21;
            do {
              pbVar10 = pbVar12;
              pbVar2 = pbVar22 + uVar21;
              if (*pbVar22 == 0) {
                uVar9 = (std::uint32_t)pbVar20[1];
                uVar14 = 1;
                if (uVar9 != 0) {
                  uVar14 = 2;
                }
                uVar13 = (std::uint32_t)(uVar9 != 0);
                if (*pbVar10 != 0) {
                  uVar13 = uVar14;
                }
                if (pbVar10[1] != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (*pbVar2 != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (pbVar2[1] != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (uVar13 != 0) {
                  bVar6 = 0;
                  if (uVar13 != 0) {
                    bVar6 = (byte)((*pbVar10 + uVar9 + (std::uint32_t)pbVar10[1] + (std::uint32_t)*pbVar2 +
                                   (std::uint32_t)pbVar2[1]) / uVar13);
                  }
                  *pbVar22 = bVar6;
                }
              }
              uVar11 = 1;
              uVar14 = 1;
              if (1 < (int)(uVar4 & 0xfffffff8)) {
                do {
                  if (pbVar22[uVar11] == 0) {
                    lVar17 = uVar11 - 1;
                    uVar13 = (std::uint32_t)pbVar20[lVar17];
                    lVar16 = uVar11 + 1;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar16] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[uVar11];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar16] + uVar13 + (std::uint32_t)pbVar10[lVar17] +
                                        (std::uint32_t)pbVar10[lVar16] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar17] +
                                       (std::uint32_t)pbVar2[lVar16]) / uVar3);
                      }
                      pbVar22[uVar11] = bVar6;
                    }
                  }
                  lVar16 = uVar11 + 1;
                  if (pbVar22[lVar16] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[uVar11];
                    lVar17 = uVar11 + 2;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar17] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[uVar11] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar16];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[uVar11] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar17] + uVar13 + (std::uint32_t)pbVar10[uVar11] +
                                        (std::uint32_t)pbVar10[lVar17] + uVar9 * 2 + (std::uint32_t)pbVar2[uVar11] +
                                       (std::uint32_t)pbVar2[lVar17]) / uVar3);
                      }
                      pbVar22[lVar16] = bVar6;
                    }
                  }
                  lVar17 = uVar11 + 2;
                  if (pbVar22[lVar17] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar16];
                    lVar1 = uVar11 + 3;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar17];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar16] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar16] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar17] = bVar6;
                    }
                  }
                  lVar16 = uVar11 + 3;
                  if (pbVar22[lVar16] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar17];
                    lVar1 = uVar11 + 4;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar16];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar17] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar17] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar16] = bVar6;
                    }
                  }
                  lVar17 = uVar11 + 4;
                  if (pbVar22[lVar17] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar16];
                    lVar1 = uVar11 + 5;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar17];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar16] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar16] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar17] = bVar6;
                    }
                  }
                  lVar16 = uVar11 + 5;
                  if (pbVar22[lVar16] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar17];
                    lVar1 = uVar11 + 6;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar16];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar17] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar17] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar16] = bVar6;
                    }
                  }
                  lVar17 = uVar11 + 6;
                  if (pbVar22[lVar17] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar16];
                    lVar1 = uVar11 + 7;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar17];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar16] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar16] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar17] = bVar6;
                    }
                  }
                  lVar16 = uVar11 + 7;
                  if (pbVar22[lVar16] == 0) {
                    uVar13 = (std::uint32_t)pbVar20[lVar17];
                    lVar1 = uVar11 + 8;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar1] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[lVar16];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar1] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar1] + uVar13 + (std::uint32_t)pbVar10[lVar17] +
                                        (std::uint32_t)pbVar10[lVar1] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar17] +
                                       (std::uint32_t)pbVar2[lVar1]) / uVar3);
                      }
                      pbVar22[lVar16] = bVar6;
                    }
                  }
                  uVar11 = uVar11 + 8;
                } while ((long)uVar11 < (long)(int)(uVar4 & 0xfffffff8));
              }
              uVar15 = uVar11 & 0xffffffff;
              pbVar12 = pbVar22 + uVar15;
              bVar7 = *pbVar12 == 0;
              uVar9 = (std::uint32_t)uVar11;
              uVar11 = uVar15;
              if ((int)uVar9 < (int)uVar5) {
                do {
                  if (bVar7) {
                    lVar17 = uVar15 - 1;
                    uVar13 = (std::uint32_t)pbVar20[lVar17];
                    lVar16 = uVar15 + 1;
                    uVar9 = uVar14;
                    if (uVar13 != 0) {
                      uVar9 = 2;
                    }
                    uVar3 = (std::uint32_t)(uVar13 != 0);
                    if (pbVar20[lVar16] != 0) {
                      uVar3 = uVar9;
                    }
                    if (pbVar10[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    uVar9 = (std::uint32_t)pbVar2[uVar15];
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar9 != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar10[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar17] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (pbVar2[lVar16] != 0) {
                      uVar3 = uVar3 + 1;
                    }
                    if (uVar3 != 0) {
                      bVar6 = 0;
                      if (uVar3 != 0) {
                        bVar6 = (byte)((pbVar20[lVar16] + uVar13 + (std::uint32_t)pbVar10[lVar17] +
                                        (std::uint32_t)pbVar10[lVar16] + uVar9 * 2 + (std::uint32_t)pbVar2[lVar17] +
                                       (std::uint32_t)pbVar2[lVar16]) / uVar3);
                      }
                      *pbVar12 = bVar6;
                    }
                  }
                  uVar15 = uVar15 + 1;
                  pbVar12 = pbVar22 + uVar15;
                  bVar7 = *pbVar12 == 0;
                  uVar9 = uVar5;
                  uVar11 = (std::uint64_t)uVar5;
                } while (uVar15 != uVar5);
              }
              if (bVar7) {
                lVar16 = (long)(int)uVar9 + -1;
                uVar9 = (std::uint32_t)pbVar20[lVar16];
                if (uVar9 != 0) {
                  uVar14 = 2;
                }
                uVar13 = (std::uint32_t)(uVar9 != 0);
                if (pbVar10[lVar16] != 0) {
                  uVar13 = uVar14;
                }
                uVar14 = (std::uint32_t)pbVar2[uVar11];
                if (uVar14 != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (uVar14 != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (pbVar2[lVar16] != 0) {
                  uVar13 = uVar13 + 1;
                }
                if (uVar13 != 0) {
                  bVar6 = 0;
                  if (uVar13 != 0) {
                    bVar6 = (byte)((pbVar10[lVar16] + uVar9 + (std::uint32_t)pbVar2[lVar16] + uVar14 * 2) /
                                  uVar13);
                  }
                  *pbVar12 = bVar6;
                }
              }
              _memcpy(pbVar10,pbVar2,uVar21);
              iVar18 = iVar18 + 1;
              pbVar12 = pbVar20;
              pbVar20 = pbVar10;
              pbVar22 = pbVar2;
            } while (iVar18 != param_4 + -1);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 != param_1);
      }
      if (pbVar8 != (byte *)0x0) {
        operator_delete(pbVar8);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_scale_thresh_scale_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:61236-61994 @ 0004b840
  // original_name: bi_scale_thresh_scale_4
  #if 0
  void bi_scale_thresh_scale_4
                 (std::uint8_t *param_1,std::uint8_t *param_2,int param_3,int param_4,std::uint8_t *param_5,std::uint8_t *param_6)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    int iVar3;
    int iVar4;
    byte bVar5;
    int iVar6;
    int iVar7;
    std::uint8_t *puVar8;
    std::uint32_t uVar9;
    byte *pbVar10;
    long lVar11;
    byte *pbVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint8_t *puVar15;
    std::uint8_t *puVar16;
    std::uint8_t uVar17;
    std::uint32_t uVar18;
    int iVar19;
    std::uint64_t uVar20;
    std::uint32_t uVar21;
    int iVar22;
    std::uint8_t *puVar23;
    int iVar24;
    int iVar25;
    long lVar26;
    std::uint8_t *puVar27;
    std::uint64_t uVar28;
    std::uint64_t uVar29;
    std::uint8_t *puVar30;
    int iVar31;
    std::uint64_t uVar32;
    int iVar33;
    long lVar34;
    std::uint32_t unaff_w19;
    std::uint32_t uVar35;
    int iVar36;
    long lVar37;
    int iVar38;
    std::uint64_t unaff_x27;
    std::uint32_t unaff_w28;
    int iVar39;
    
    iVar3 = param_3 + 6;
    if (-1 < param_3 + 3) {
      iVar3 = param_3 + 3;
    }
    iVar3 = iVar3 >> 2;
    iVar4 = param_4 + 6;
    if (-1 < param_4 + 3) {
      iVar4 = param_4 + 3;
    }
    iVar4 = iVar4 >> 2;
    iVar25 = iVar4 + -1;
    iVar33 = param_4 + iVar25 * -4;
    puVar15 = param_2;
    puVar16 = param_1;
    if (4 < param_3) {
      uVar29 = 0;
      iVar31 = 0;
      lVar34 = (long)param_4;
      uVar13 = -(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)(std::uint32_t)param_4 << 2;
      uVar14 = -(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffe00000000 | (std::uint64_t)(std::uint32_t)param_4 << 1;
      lVar11 = uVar14 + lVar34;
      iVar19 = param_4 + iVar4 * -4;
      uVar2 = iVar19 + 3;
      uVar32 = (std::uint64_t)uVar2 + 1;
      uVar28 = uVar32 & 0x1fffffffe;
      iVar19 = iVar19 + 4;
      puVar8 = param_6;
      do {
        if (param_4 < 5) {
          lVar37 = 0;
          if (0 < iVar33) goto LAB_0004bb74;
  LAB_0004b904:
          uVar17 = '\0';
          *param_5 = '\0';
        }
        else {
          lVar37 = 0;
          unaff_x27 = uVar29;
          do {
            pbVar10 = param_2 + unaff_x27;
            bVar5 = *pbVar10;
            unaff_w28 = (std::uint32_t)bVar5;
            if (bVar5 == 0) {
              uVar18 = 0;
              uVar9 = 0;
              uVar21 = (std::uint32_t)pbVar10[1];
              if (uVar21 != 0) goto LAB_0004b9a0;
            }
            else {
              uVar18 = (std::uint32_t)param_1[unaff_x27];
              uVar9 = 1;
              uVar21 = (std::uint32_t)pbVar10[1];
              if (pbVar10[1] != 0) {
  LAB_0004b9a0:
                uVar9 = uVar9 + 1;
                uVar18 = uVar18 + param_1[unaff_x27 + 1];
                unaff_w28 = bVar5 + uVar21;
              }
            }
            if (pbVar10[2] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + 2];
              unaff_w28 = unaff_w28 + pbVar10[2];
            }
            if (pbVar10[3] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + 3];
              unaff_w28 = unaff_w28 + pbVar10[3];
            }
            pbVar10 = pbVar10 + lVar34;
            if (*pbVar10 != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar34];
              unaff_w28 = unaff_w28 + *pbVar10;
            }
            if (pbVar10[1] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar34 + 1];
              unaff_w28 = unaff_w28 + pbVar10[1];
            }
            if (pbVar10[2] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar34 + 2];
              unaff_w28 = unaff_w28 + pbVar10[2];
            }
            if (pbVar10[3] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar34 + 3];
              unaff_w28 = unaff_w28 + pbVar10[3];
            }
            pbVar10 = pbVar10 + lVar34;
            if (*pbVar10 != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + uVar14];
              unaff_w28 = unaff_w28 + *pbVar10;
            }
            if (pbVar10[1] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + uVar14 + 1];
              unaff_w28 = unaff_w28 + pbVar10[1];
            }
            if (pbVar10[2] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + uVar14 + 2];
              unaff_w28 = unaff_w28 + pbVar10[2];
            }
            if (pbVar10[3] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + uVar14 + 3];
              unaff_w28 = unaff_w28 + pbVar10[3];
            }
            pbVar10 = pbVar10 + lVar34;
            if (*pbVar10 != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar11];
              unaff_w28 = unaff_w28 + *pbVar10;
            }
            if (pbVar10[1] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar11 + 1];
              unaff_w28 = unaff_w28 + pbVar10[1];
            }
            if (pbVar10[2] != 0) {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar11 + 2];
              unaff_w28 = unaff_w28 + pbVar10[2];
            }
            if (pbVar10[3] == 0) {
              if (uVar9 != 0) goto LAB_0004b95c;
              uVar17 = '\0';
              param_5[lVar37] = '\0';
            }
            else {
              uVar9 = uVar9 + 1;
              uVar18 = uVar18 + param_1[unaff_x27 + lVar11 + 3];
              unaff_w28 = unaff_w28 + pbVar10[3];
  LAB_0004b95c:
              uVar17 = '\0';
              if (uVar9 != 0) {
                uVar17 = (std::uint8_t)((uVar18 & 0xffff) / uVar9);
              }
              param_5[lVar37] = uVar17;
              uVar17 = '\0';
              if (uVar9 != 0) {
                uVar17 = (std::uint8_t)((unaff_w28 & 0xffff) / uVar9);
              }
            }
            puVar8[lVar37] = uVar17;
            lVar37 = lVar37 + 1;
            unaff_x27 = unaff_x27 + 4;
          } while (lVar37 < iVar25);
          param_5 = param_5 + lVar37;
          puVar8 = puVar8 + lVar37;
          if (iVar33 < 1) goto LAB_0004b904;
  LAB_0004bb74:
          iVar7 = (int)lVar37 * 4;
          lVar37 = (long)iVar7;
          if (uVar2 == 0) {
            unaff_w28 = 0;
            iVar6 = 0;
            unaff_x27 = 0;
            uVar20 = 0;
  LAB_0004be20:
            iVar38 = iVar19 - (int)uVar20;
            do {
              if (puVar15[lVar37] != 0) {
                unaff_w28 = unaff_w28 + 1;
                unaff_x27 = (std::uint64_t)((int)unaff_x27 + (std::uint32_t)puVar16[lVar37]);
                iVar6 = iVar6 + (std::uint32_t)puVar15[lVar37];
              }
              lVar37 = lVar37 + 1;
              iVar38 = iVar38 + -1;
            } while (iVar38 != 0);
          }
          else {
            iVar39 = 0;
            iVar22 = 0;
            iVar36 = 0;
            iVar6 = 0;
            iVar38 = 0;
            iVar24 = 0;
            lVar26 = uVar28 + lVar37;
            uVar20 = uVar28;
            uVar9 = unaff_w19;
            do {
              pbVar10 = puVar15 + lVar37;
              uVar18 = (std::uint32_t)*pbVar10;
              if (uVar18 != 0) {
                uVar9 = (std::uint32_t)puVar16[lVar37];
              }
              uVar21 = (std::uint32_t)pbVar10[1];
              if (uVar21 != 0) {
                pbVar10 = (byte *)(std::uint64_t)puVar16[lVar37 + 1];
              }
              unaff_w19 = 0;
              if (uVar18 != 0) {
                unaff_w19 = uVar9;
              }
              iVar38 = iVar38 + (unaff_w19 & 0xff);
              if (uVar18 != 0) {
                iVar39 = iVar39 + 1;
              }
              uVar9 = 0;
              if (uVar21 != 0) {
                uVar9 = (std::uint32_t)pbVar10;
              }
              iVar24 = iVar24 + (uVar9 & 0xff);
              iVar36 = iVar36 + uVar18;
              iVar6 = iVar6 + uVar21;
              if (uVar21 != 0) {
                iVar22 = iVar22 + 1;
              }
              lVar37 = lVar37 + 2;
              uVar20 = uVar20 - 2;
              uVar9 = unaff_w19;
            } while (uVar20 != 0);
            unaff_x27 = (std::uint64_t)(std::uint32_t)(iVar24 + iVar38);
            iVar6 = iVar6 + iVar36;
            unaff_w28 = iVar22 + iVar39;
            uVar20 = uVar28;
            lVar37 = lVar26;
            if (uVar32 != uVar28) goto LAB_0004be20;
          }
          iVar7 = iVar7 + param_4;
          lVar37 = (long)iVar7;
          if (uVar2 == 0) {
            uVar20 = 0;
  LAB_0004be58:
            iVar38 = iVar19 - (int)uVar20;
            do {
              if (puVar15[lVar37] != 0) {
                unaff_w28 = unaff_w28 + 1;
                unaff_x27 = (std::uint64_t)((int)unaff_x27 + (std::uint32_t)puVar16[lVar37]);
                iVar6 = iVar6 + (std::uint32_t)puVar15[lVar37];
              }
              lVar37 = lVar37 + 1;
              iVar38 = iVar38 + -1;
            } while (iVar38 != 0);
          }
          else {
            iVar36 = 0;
            iVar24 = 0;
            iVar38 = 0;
            lVar26 = lVar37 + 1;
            uVar20 = uVar28;
            uVar9 = unaff_w19;
            do {
              pbVar10 = puVar15 + lVar26;
              bVar5 = *pbVar10;
              uVar18 = (std::uint32_t)pbVar10[-1];
              if (uVar18 != 0) {
                pbVar10 = puVar16 + lVar26;
                uVar9 = (std::uint32_t)pbVar10[-1];
              }
              uVar21 = (std::uint32_t)pbVar10;
              uVar35 = (std::uint32_t)bVar5;
              if (uVar35 != 0) {
                uVar21 = (std::uint32_t)puVar16[lVar26];
              }
              unaff_w19 = 0;
              if (uVar18 != 0) {
                unaff_w19 = uVar9;
              }
              uVar1 = (int)unaff_x27 + (unaff_w19 & 0xff);
              unaff_x27 = (std::uint64_t)uVar1;
              if (uVar18 != 0) {
                unaff_w28 = unaff_w28 + 1;
              }
              uVar9 = 0;
              if (uVar35 != 0) {
                uVar9 = uVar21;
              }
              iVar38 = iVar38 + (uVar9 & 0xff);
              iVar6 = iVar6 + uVar18;
              iVar24 = iVar24 + uVar35;
              if (uVar35 != 0) {
                iVar36 = iVar36 + 1;
              }
              lVar26 = lVar26 + 2;
              uVar20 = uVar20 - 2;
              uVar9 = unaff_w19;
            } while (uVar20 != 0);
            unaff_x27 = (std::uint64_t)(iVar38 + uVar1);
            iVar6 = iVar24 + iVar6;
            unaff_w28 = iVar36 + unaff_w28;
            uVar20 = uVar28;
            lVar37 = uVar28 + lVar37;
            if (uVar32 != uVar28) goto LAB_0004be58;
          }
          iVar7 = iVar7 + param_4;
          lVar37 = (long)iVar7;
          if (uVar2 == 0) {
            uVar20 = 0;
  LAB_0004be90:
            iVar38 = iVar19 - (int)uVar20;
            do {
              if (puVar15[lVar37] != 0) {
                unaff_w28 = unaff_w28 + 1;
                unaff_x27 = (std::uint64_t)((int)unaff_x27 + (std::uint32_t)puVar16[lVar37]);
                iVar6 = iVar6 + (std::uint32_t)puVar15[lVar37];
              }
              lVar37 = lVar37 + 1;
              iVar38 = iVar38 + -1;
            } while (iVar38 != 0);
          }
          else {
            iVar36 = 0;
            iVar24 = 0;
            iVar38 = 0;
            lVar26 = lVar37 + 1;
            uVar20 = uVar28;
            uVar9 = unaff_w19;
            do {
              pbVar10 = puVar15 + lVar26;
              bVar5 = *pbVar10;
              uVar18 = (std::uint32_t)pbVar10[-1];
              if (uVar18 != 0) {
                pbVar10 = puVar16 + lVar26;
                uVar9 = (std::uint32_t)pbVar10[-1];
              }
              uVar21 = (std::uint32_t)pbVar10;
              uVar35 = (std::uint32_t)bVar5;
              if (uVar35 != 0) {
                uVar21 = (std::uint32_t)puVar16[lVar26];
              }
              unaff_w19 = 0;
              if (uVar18 != 0) {
                unaff_w19 = uVar9;
              }
              uVar1 = (int)unaff_x27 + (unaff_w19 & 0xff);
              unaff_x27 = (std::uint64_t)uVar1;
              if (uVar18 != 0) {
                unaff_w28 = unaff_w28 + 1;
              }
              uVar9 = 0;
              if (uVar35 != 0) {
                uVar9 = uVar21;
              }
              iVar38 = iVar38 + (uVar9 & 0xff);
              iVar6 = iVar6 + uVar18;
              iVar24 = iVar24 + uVar35;
              if (uVar35 != 0) {
                iVar36 = iVar36 + 1;
              }
              lVar26 = lVar26 + 2;
              uVar20 = uVar20 - 2;
              uVar9 = unaff_w19;
            } while (uVar20 != 0);
            unaff_x27 = (std::uint64_t)(iVar38 + uVar1);
            iVar6 = iVar24 + iVar6;
            unaff_w28 = iVar36 + unaff_w28;
            uVar20 = uVar28;
            lVar37 = uVar28 + lVar37;
            if (uVar32 != uVar28) goto LAB_0004be90;
          }
          lVar37 = (long)(iVar7 + param_4);
          if (uVar2 == 0) {
            uVar20 = 0;
  LAB_0004becc:
            iVar7 = iVar19 - (int)uVar20;
            do {
              if (puVar15[lVar37] != 0) {
                unaff_w28 = unaff_w28 + 1;
                unaff_x27 = (std::uint64_t)((int)unaff_x27 + (std::uint32_t)puVar16[lVar37]);
                iVar6 = iVar6 + (std::uint32_t)puVar15[lVar37];
              }
              lVar37 = lVar37 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          else {
            iVar24 = 0;
            iVar38 = 0;
            iVar7 = 0;
            lVar26 = lVar37 + 1;
            uVar20 = uVar28;
            uVar9 = unaff_w19;
            do {
              pbVar10 = puVar15 + lVar26;
              bVar5 = *pbVar10;
              uVar18 = (std::uint32_t)pbVar10[-1];
              if (uVar18 != 0) {
                pbVar10 = puVar16 + lVar26;
                uVar9 = (std::uint32_t)pbVar10[-1];
              }
              uVar21 = (std::uint32_t)pbVar10;
              uVar35 = (std::uint32_t)bVar5;
              if (uVar35 != 0) {
                uVar21 = (std::uint32_t)puVar16[lVar26];
              }
              unaff_w19 = 0;
              if (uVar18 != 0) {
                unaff_w19 = uVar9;
              }
              uVar1 = (int)unaff_x27 + (unaff_w19 & 0xff);
              unaff_x27 = (std::uint64_t)uVar1;
              if (uVar18 != 0) {
                unaff_w28 = unaff_w28 + 1;
              }
              uVar9 = 0;
              if (uVar35 != 0) {
                uVar9 = uVar21;
              }
              iVar7 = iVar7 + (uVar9 & 0xff);
              iVar6 = iVar6 + uVar18;
              iVar38 = iVar38 + uVar35;
              if (uVar35 != 0) {
                iVar24 = iVar24 + 1;
              }
              lVar26 = lVar26 + 2;
              uVar20 = uVar20 - 2;
              uVar9 = unaff_w19;
            } while (uVar20 != 0);
            unaff_x27 = (std::uint64_t)(iVar7 + uVar1);
            iVar6 = iVar38 + iVar6;
            unaff_w28 = iVar24 + unaff_w28;
            lVar37 = uVar28 + lVar37;
            uVar20 = uVar28;
            if (uVar32 != uVar28) goto LAB_0004becc;
          }
          if (unaff_w28 == 0) goto LAB_0004b904;
          uVar17 = '\0';
          if (unaff_w28 != 0) {
            uVar17 = (std::uint8_t)((int)unaff_x27 / (int)unaff_w28);
          }
          *param_5 = uVar17;
          uVar17 = '\0';
          if (unaff_w28 != 0) {
            uVar17 = (std::uint8_t)(iVar6 / (int)unaff_w28);
          }
        }
        param_6 = puVar8 + 1;
        *puVar8 = uVar17;
        param_5 = param_5 + 1;
        puVar16 = puVar16 + uVar13;
        puVar15 = puVar15 + uVar13;
        iVar31 = iVar31 + 1;
        uVar29 = uVar29 + uVar13;
        puVar8 = param_6;
      } while (iVar31 < iVar3 + -1);
    }
    iVar19 = param_3 + (iVar3 + -1) * -4;
    if (param_4 < 5) {
      uVar32 = 0;
      puVar8 = param_6;
      puVar30 = param_5;
    }
    else if (iVar19 < 1) {
      iVar31 = iVar25;
      if (iVar25 < 2) {
        iVar31 = 1;
      }
      if (iVar31 - 1U < 0x1f) {
  LAB_0004c0a4:
        uVar32 = 0;
      }
      else {
        iVar7 = iVar25;
        if (iVar25 < 2) {
          iVar7 = 1;
        }
        lVar11 = (std::uint64_t)(iVar7 - 1) + 1;
        if (param_5 < param_6 + lVar11 && param_6 < param_5 + lVar11) goto LAB_0004c0a4;
        uVar29 = (std::uint64_t)(iVar31 - 1U) + 1;
        uVar32 = uVar29 & 0x1ffffffe0;
        puVar8 = param_6 + uVar32;
        puVar30 = param_5 + uVar32;
        puVar23 = param_5 + 0x10;
        puVar27 = param_6 + 0x10;
        uVar13 = uVar32;
        do {
          puVar23[-8] = '\0';
          puVar23[-7] = '\0';
          puVar23[-6] = '\0';
          puVar23[-5] = '\0';
          puVar23[-4] = '\0';
          puVar23[-3] = '\0';
          puVar23[-2] = '\0';
          puVar23[-1] = '\0';
          puVar23[-0x10] = '\0';
          puVar23[-0xf] = '\0';
          puVar23[-0xe] = '\0';
          puVar23[-0xd] = '\0';
          puVar23[-0xc] = '\0';
          puVar23[-0xb] = '\0';
          puVar23[-10] = '\0';
          puVar23[-9] = '\0';
          puVar23[8] = '\0';
          puVar23[9] = '\0';
          puVar23[10] = '\0';
          puVar23[0xb] = '\0';
          puVar23[0xc] = '\0';
          puVar23[0xd] = '\0';
          puVar23[0xe] = '\0';
          puVar23[0xf] = '\0';
          puVar23[0] = '\0';
          puVar23[1] = '\0';
          puVar23[2] = '\0';
          puVar23[3] = '\0';
          puVar23[4] = '\0';
          puVar23[5] = '\0';
          puVar23[6] = '\0';
          puVar23[7] = '\0';
          puVar23 = puVar23 + 0x20;
          puVar27[-8] = '\0';
          puVar27[-7] = '\0';
          puVar27[-6] = '\0';
          puVar27[-5] = '\0';
          puVar27[-4] = '\0';
          puVar27[-3] = '\0';
          puVar27[-2] = '\0';
          puVar27[-1] = '\0';
          puVar27[-0x10] = '\0';
          puVar27[-0xf] = '\0';
          puVar27[-0xe] = '\0';
          puVar27[-0xd] = '\0';
          puVar27[-0xc] = '\0';
          puVar27[-0xb] = '\0';
          puVar27[-10] = '\0';
          puVar27[-9] = '\0';
          puVar27[8] = '\0';
          puVar27[9] = '\0';
          puVar27[10] = '\0';
          puVar27[0xb] = '\0';
          puVar27[0xc] = '\0';
          puVar27[0xd] = '\0';
          puVar27[0xe] = '\0';
          puVar27[0xf] = '\0';
          puVar27[0] = '\0';
          puVar27[1] = '\0';
          puVar27[2] = '\0';
          puVar27[3] = '\0';
          puVar27[4] = '\0';
          puVar27[5] = '\0';
          puVar27[6] = '\0';
          puVar27[7] = '\0';
          puVar27 = puVar27 + 0x20;
          uVar13 = uVar13 - 0x20;
        } while (uVar13 != 0);
        param_6 = puVar8;
        param_5 = puVar30;
        if (uVar29 == uVar32) goto LAB_0004c0c4;
      }
      do {
        *param_5 = '\0';
        *param_6 = '\0';
        uVar2 = (int)uVar32 + 1;
        uVar32 = (std::uint64_t)uVar2;
        puVar8 = param_6 + 1;
        param_6 = param_6 + 1;
        puVar30 = param_5 + 1;
        param_5 = param_5 + 1;
      } while ((int)uVar2 < iVar25);
    }
    else {
      iVar31 = 0;
      uVar32 = 0;
      do {
        iVar7 = 0;
        iVar24 = 0;
        iVar38 = 0;
        iVar36 = param_3 + iVar3 * -4 + 4;
        iVar6 = iVar31;
        do {
          lVar11 = (long)iVar6;
          if (puVar15[lVar11] != 0) {
            iVar7 = iVar7 + 1;
            iVar38 = iVar38 + (std::uint32_t)puVar16[lVar11];
            iVar24 = iVar24 + (std::uint32_t)puVar15[lVar11];
          }
          if (puVar15[lVar11 + 1] != 0) {
            iVar7 = iVar7 + 1;
            iVar38 = iVar38 + (std::uint32_t)puVar16[lVar11 + 1];
            iVar24 = iVar24 + (std::uint32_t)puVar15[lVar11 + 1];
          }
          if (puVar15[lVar11 + 2] != 0) {
            iVar7 = iVar7 + 1;
            iVar38 = iVar38 + (std::uint32_t)puVar16[lVar11 + 2];
            iVar24 = iVar24 + (std::uint32_t)puVar15[lVar11 + 2];
          }
          if (puVar15[lVar11 + 3] != 0) {
            iVar7 = iVar7 + 1;
            iVar38 = iVar38 + (std::uint32_t)puVar16[lVar11 + 3];
            iVar24 = iVar24 + (std::uint32_t)puVar15[lVar11 + 3];
          }
          iVar6 = iVar6 + param_4;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
        if (iVar7 == 0) {
          uVar17 = '\0';
          *param_5 = '\0';
        }
        else {
          uVar17 = '\0';
          if (iVar7 != 0) {
            uVar17 = (std::uint8_t)(iVar38 / iVar7);
          }
          *param_5 = uVar17;
          uVar17 = '\0';
          if (iVar7 != 0) {
            uVar17 = (std::uint8_t)(iVar24 / iVar7);
          }
        }
        *param_6 = uVar17;
        param_5 = param_5 + 1;
        uVar2 = (int)uVar32 + 1;
        uVar32 = (std::uint64_t)uVar2;
        iVar31 = iVar31 + 4;
        puVar8 = param_6 + 1;
        param_6 = param_6 + 1;
        puVar30 = param_5;
      } while ((int)uVar2 < iVar25);
    }
  LAB_0004c0c4:
    if ((0 < iVar19) && (0 < iVar33)) {
      iVar33 = 0;
      iVar19 = 0;
      iVar7 = 0;
      iVar25 = 0;
      iVar31 = (int)uVar32 << 2;
      iVar4 = param_4 + iVar4 * -4;
      uVar2 = iVar4 + 3;
      uVar32 = (std::uint64_t)uVar2 + 1;
      uVar29 = uVar32 & 0x1fffffffe;
      do {
        lVar11 = (long)iVar31;
        if (uVar2 == 0) {
          uVar13 = 0;
  LAB_0004c1cc:
          pbVar10 = puVar15 + lVar11;
          pbVar12 = puVar16 + lVar11;
          iVar6 = (iVar4 + 4) - (int)uVar13;
          do {
            if (*pbVar10 != 0) {
              iVar19 = iVar19 + 1;
              iVar25 = iVar25 + (std::uint32_t)*pbVar12;
              iVar7 = iVar7 + (std::uint32_t)*pbVar10;
            }
            pbVar10 = pbVar10 + 1;
            pbVar12 = pbVar12 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        else {
          iVar24 = 0;
          iVar38 = 0;
          iVar6 = 0;
          pbVar10 = puVar15 + lVar11 + 1;
          pbVar12 = puVar16 + lVar11 + 1;
          lVar11 = uVar29 + lVar11;
          uVar13 = uVar29;
          do {
            uVar18 = (std::uint32_t)unaff_x27;
            uVar9 = (std::uint32_t)pbVar10[-1];
            if (uVar9 != 0) {
              uVar18 = (std::uint32_t)pbVar12[-1];
            }
            uVar21 = (std::uint32_t)*pbVar10;
            if (uVar21 != 0) {
              unaff_w28 = (std::uint32_t)*pbVar12;
            }
            uVar35 = 0;
            if (uVar9 != 0) {
              uVar35 = uVar18;
            }
            iVar25 = iVar25 + (uVar35 & 0xff);
            if (uVar9 != 0) {
              iVar19 = iVar19 + 1;
            }
            uVar18 = 0;
            if (uVar21 != 0) {
              uVar18 = unaff_w28;
            }
            unaff_x27 = (std::uint64_t)uVar18;
            iVar6 = iVar6 + (uVar18 & 0xff);
            iVar7 = iVar7 + uVar9;
            iVar38 = iVar38 + uVar21;
            if (uVar21 != 0) {
              iVar24 = iVar24 + 1;
            }
            pbVar10 = pbVar10 + 2;
            pbVar12 = pbVar12 + 2;
            uVar13 = uVar13 - 2;
          } while (uVar13 != 0);
          iVar25 = iVar6 + iVar25;
          iVar7 = iVar38 + iVar7;
          iVar19 = iVar24 + iVar19;
          uVar13 = uVar29;
          if (uVar32 != uVar29) goto LAB_0004c1cc;
        }
        iVar33 = iVar33 + 1;
        iVar31 = iVar31 + param_4;
      } while (iVar33 != param_3 + iVar3 * -4 + 4);
      if (iVar19 != 0) {
        uVar17 = '\0';
        if (iVar19 != 0) {
          uVar17 = (std::uint8_t)(iVar25 / iVar19);
        }
        *puVar30 = uVar17;
        uVar17 = '\0';
        if (iVar19 != 0) {
          uVar17 = (std::uint8_t)(iVar7 / iVar19);
        }
        goto LAB_0004c224;
      }
    }
    uVar17 = '\0';
    *puVar30 = '\0';
  LAB_0004c224:
    *puVar8 = uVar17;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_scale_thresh() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:62003-62681 @ 0004c248
  // original_name: bi_scale_thresh
  #if 0
  void bi_scale_thresh(int param_1,std::uint8_t *param_2,std::uint8_t *param_3,int param_4,int param_5,
                      std::uint8_t *param_6,std::uint8_t *param_7)

  {
    std::uint64_t uVar1;
    std::uint32_t uVar2;
    byte bVar3;
    std::uint32_t uVar4;
    int iVar5;
    bool bVar6;
    std::uint8_t *puVar7;
    std::uint8_t *puVar8;
    byte *pbVar9;
    std::uint8_t uVar10;
    int iVar11;
    std::uint64_t uVar12;
    int iVar13;
    std::uint32_t uVar14;
    int iVar15;
    std::uint8_t *puVar16;
    std::uint64_t uVar17;
    int iVar18;
    std::uint32_t uVar19;
    std::uint64_t uVar20;
    byte *pbVar21;
    int iVar22;
    std::uint64_t uVar23;
    std::uint8_t *puVar24;
    int iVar25;
    int iVar26;
    long lVar27;
    std::uint32_t uVar28;
    int iVar29;
    std::uint64_t uVar30;
    std::uint64_t uVar31;
    std::uint32_t unaff_w19;
    int iVar32;
    int iVar33;
    long lVar34;
    int iVar35;
    std::uint32_t uVar36;
    std::uint64_t uVar37;
    std::uint32_t unaff_w27;
    int iVar38;
    std::uint8_t *unaff_x28;
    std::uint32_t unaff_w30;
    int local_6c;
    
    uVar36 = param_1 - 1;
    iVar5 = 0;
    if (param_1 != 0) {
      iVar5 = (int)(uVar36 + param_4) / param_1;
    }
    iVar29 = 0;
    if (param_1 != 0) {
      iVar29 = (int)(uVar36 + param_5) / param_1;
    }
    local_6c = iVar29 + -1;
    uVar4 = local_6c * param_1;
    uVar20 = (std::uint64_t)uVar4;
    if (1 < iVar5) {
      iVar25 = 0;
      uVar31 = (std::uint64_t)(~uVar4 + param_5) + 1;
      uVar17 = (std::uint64_t)(param_1 - 1U) + 1;
      uVar1 = (std::uint64_t)(iVar29 - 2U) + 1;
      uVar23 = uVar1 & 0x1ffffffe0;
      uVar30 = uVar17 & 0x1fffffffe;
      uVar37 = uVar31 & 0x1fffffffe;
      unaff_w27 = uVar4 - param_5;
      do {
        puVar8 = param_7;
        unaff_x28 = param_6;
        if (iVar29 < 2) {
          iVar15 = 0;
        }
        else {
          iVar15 = local_6c;
          if (param_1 < 1) {
            if ((iVar29 - 2U < 0x1f) || ((param_6 < param_7 + uVar1 && (param_7 < param_6 + uVar1))))
            {
              uVar12 = 0;
            }
            else {
              puVar8 = param_7 + uVar23;
              unaff_x28 = param_6 + uVar23;
              puVar7 = param_6 + 0x10;
              puVar16 = param_7 + 0x10;
              uVar20 = uVar23;
              do {
                puVar7[-8] = '\0';
                puVar7[-7] = '\0';
                puVar7[-6] = '\0';
                puVar7[-5] = '\0';
                puVar7[-4] = '\0';
                puVar7[-3] = '\0';
                puVar7[-2] = '\0';
                puVar7[-1] = '\0';
                puVar7[-0x10] = '\0';
                puVar7[-0xf] = '\0';
                puVar7[-0xe] = '\0';
                puVar7[-0xd] = '\0';
                puVar7[-0xc] = '\0';
                puVar7[-0xb] = '\0';
                puVar7[-10] = '\0';
                puVar7[-9] = '\0';
                puVar7[8] = '\0';
                puVar7[9] = '\0';
                puVar7[10] = '\0';
                puVar7[0xb] = '\0';
                puVar7[0xc] = '\0';
                puVar7[0xd] = '\0';
                puVar7[0xe] = '\0';
                puVar7[0xf] = '\0';
                puVar7[0] = '\0';
                puVar7[1] = '\0';
                puVar7[2] = '\0';
                puVar7[3] = '\0';
                puVar7[4] = '\0';
                puVar7[5] = '\0';
                puVar7[6] = '\0';
                puVar7[7] = '\0';
                puVar7 = puVar7 + 0x20;
                puVar16[-8] = '\0';
                puVar16[-7] = '\0';
                puVar16[-6] = '\0';
                puVar16[-5] = '\0';
                puVar16[-4] = '\0';
                puVar16[-3] = '\0';
                puVar16[-2] = '\0';
                puVar16[-1] = '\0';
                puVar16[-0x10] = '\0';
                puVar16[-0xf] = '\0';
                puVar16[-0xe] = '\0';
                puVar16[-0xd] = '\0';
                puVar16[-0xc] = '\0';
                puVar16[-0xb] = '\0';
                puVar16[-10] = '\0';
                puVar16[-9] = '\0';
                puVar16[8] = '\0';
                puVar16[9] = '\0';
                puVar16[10] = '\0';
                puVar16[0xb] = '\0';
                puVar16[0xc] = '\0';
                puVar16[0xd] = '\0';
                puVar16[0xe] = '\0';
                puVar16[0xf] = '\0';
                puVar16[0] = '\0';
                puVar16[1] = '\0';
                puVar16[2] = '\0';
                puVar16[3] = '\0';
                puVar16[4] = '\0';
                puVar16[5] = '\0';
                puVar16[6] = '\0';
                puVar16[7] = '\0';
                puVar16 = puVar16 + 0x20;
                uVar20 = uVar20 - 0x20;
              } while (uVar20 != 0);
              uVar12 = uVar23;
              uVar20 = uVar23;
              if (uVar1 == uVar23) goto LAB_0004c500;
            }
            iVar38 = local_6c - (int)uVar12;
            puVar7 = puVar8;
            puVar16 = unaff_x28;
            do {
              *puVar16 = '\0';
              puVar8 = puVar7 + 1;
              *puVar7 = '\0';
              iVar38 = iVar38 + -1;
              puVar7 = puVar8;
              unaff_x28 = puVar16 + 1;
              puVar16 = puVar16 + 1;
            } while (iVar38 != 0);
          }
          else {
            iVar22 = 0;
            iVar38 = 0;
            do {
              iVar32 = 0;
              unaff_w30 = 0;
              iVar18 = 0;
              iVar11 = 0;
              iVar13 = iVar22;
              do {
                lVar34 = (long)iVar13;
                if (param_1 - 1U == 0) {
                  iVar26 = 0;
  LAB_0004c448:
                  iVar26 = param_1 - iVar26;
                  do {
                    if (param_3[lVar34] != 0) {
                      unaff_w30 = unaff_w30 + 1;
                      uVar20 = (std::uint64_t)param_2[lVar34];
                      iVar11 = iVar11 + (std::uint32_t)param_2[lVar34];
                      iVar18 = iVar18 + (std::uint32_t)param_3[lVar34];
                    }
                    lVar34 = lVar34 + 1;
                    iVar26 = iVar26 + -1;
                  } while (iVar26 != 0);
                }
                else {
                  iVar33 = 0;
                  iVar35 = 0;
                  iVar26 = 0;
                  lVar27 = lVar34 + 1;
                  lVar34 = uVar30 + lVar34;
                  uVar12 = uVar30;
                  do {
                    pbVar21 = param_3 + lVar27;
                    bVar3 = *pbVar21;
                    uVar14 = (std::uint32_t)pbVar21[-1];
                    if (uVar14 != 0) {
                      pbVar21 = (byte *)(std::uint64_t)param_2[lVar27 + -1];
                    }
                    uVar28 = (std::uint32_t)bVar3;
                    if (uVar28 != 0) {
                      unaff_w19 = (std::uint32_t)param_2[lVar27];
                    }
                    uVar19 = 0;
                    if (uVar14 != 0) {
                      uVar19 = (std::uint32_t)pbVar21;
                    }
                    iVar11 = iVar11 + (uVar19 & 0xff);
                    if (uVar14 != 0) {
                      unaff_w30 = unaff_w30 + 1;
                    }
                    uVar19 = 0;
                    if (uVar28 != 0) {
                      uVar19 = unaff_w19;
                    }
                    uVar20 = (std::uint64_t)uVar19;
                    iVar26 = iVar26 + (uVar19 & 0xff);
                    iVar18 = iVar18 + uVar14;
                    iVar35 = iVar35 + uVar28;
                    if (uVar28 != 0) {
                      iVar33 = iVar33 + 1;
                    }
                    lVar27 = lVar27 + 2;
                    uVar12 = uVar12 - 2;
                  } while (uVar12 != 0);
                  iVar11 = iVar26 + iVar11;
                  iVar18 = iVar35 + iVar18;
                  unaff_w30 = iVar33 + unaff_w30;
                  iVar26 = (int)uVar30;
                  if (uVar17 != uVar30) goto LAB_0004c448;
                }
                iVar32 = iVar32 + 1;
                iVar13 = iVar13 + param_5;
              } while (iVar32 != param_1);
              if (unaff_w30 == 0) {
                uVar10 = '\0';
                *param_6 = '\0';
              }
              else {
                uVar10 = '\0';
                if (unaff_w30 != 0) {
                  uVar10 = (std::uint8_t)(iVar11 / (int)unaff_w30);
                }
                *param_6 = uVar10;
                uVar10 = '\0';
                if (unaff_w30 != 0) {
                  uVar10 = (std::uint8_t)(iVar18 / (int)unaff_w30);
                }
              }
              puVar8 = param_7 + 1;
              *param_7 = uVar10;
              param_6 = param_6 + 1;
              iVar38 = iVar38 + 1;
              iVar22 = iVar22 + param_1;
              param_7 = puVar8;
              unaff_x28 = param_6;
            } while (iVar38 != local_6c);
          }
        }
  LAB_0004c500:
        if ((int)(param_5 - uVar4) < 1 || param_1 < 1) {
  LAB_0004c30c:
          uVar10 = '\0';
          *unaff_x28 = '\0';
        }
        else {
          iVar22 = 0;
          iVar11 = 0;
          iVar32 = 0;
          iVar38 = 0;
          iVar15 = iVar15 * param_1;
          do {
            lVar34 = (long)iVar15;
            if (~uVar4 + param_5 == 0) {
              iVar13 = 0;
  LAB_0004c5d4:
              iVar13 = unaff_w27 + iVar13;
              do {
                if (param_3[lVar34] != 0) {
                  iVar11 = iVar11 + 1;
                  uVar20 = (std::uint64_t)param_2[lVar34];
                  iVar38 = iVar38 + (std::uint32_t)param_2[lVar34];
                  iVar32 = iVar32 + (std::uint32_t)param_3[lVar34];
                }
                lVar34 = lVar34 + 1;
                bVar6 = iVar13 != -1;
                iVar13 = iVar13 + 1;
              } while (bVar6);
            }
            else {
              iVar26 = 0;
              iVar18 = 0;
              iVar13 = 0;
              lVar27 = lVar34 + 1;
              lVar34 = uVar37 + lVar34;
              uVar20 = uVar37;
              do {
                pbVar21 = param_3 + lVar27;
                bVar3 = *pbVar21;
                uVar14 = (std::uint32_t)pbVar21[-1];
                if (uVar14 != 0) {
                  pbVar21 = (byte *)(std::uint64_t)param_2[lVar27 + -1];
                }
                uVar28 = (std::uint32_t)bVar3;
                if (uVar28 != 0) {
                  unaff_w19 = (std::uint32_t)param_2[lVar27];
                }
                uVar19 = 0;
                if (uVar14 != 0) {
                  uVar19 = (std::uint32_t)pbVar21;
                }
                iVar38 = iVar38 + (uVar19 & 0xff);
                if (uVar14 != 0) {
                  iVar11 = iVar11 + 1;
                }
                uVar19 = 0;
                if (uVar28 != 0) {
                  uVar19 = unaff_w19;
                }
                iVar13 = iVar13 + (uVar19 & 0xff);
                iVar32 = iVar32 + uVar14;
                iVar18 = iVar18 + uVar28;
                if (uVar28 != 0) {
                  iVar26 = iVar26 + 1;
                }
                lVar27 = lVar27 + 2;
                uVar20 = uVar20 - 2;
              } while (uVar20 != 0);
              iVar38 = iVar13 + iVar38;
              iVar32 = iVar18 + iVar32;
              iVar11 = iVar26 + iVar11;
              iVar13 = (int)uVar37;
              uVar20 = uVar31;
              if (uVar31 != uVar37) goto LAB_0004c5d4;
            }
            iVar22 = iVar22 + 1;
            iVar15 = iVar15 + param_5;
          } while (iVar22 != param_1);
          if (iVar11 == 0) goto LAB_0004c30c;
          uVar10 = '\0';
          if (iVar11 != 0) {
            uVar10 = (std::uint8_t)(iVar38 / iVar11);
          }
          *unaff_x28 = uVar10;
          uVar10 = '\0';
          if (iVar11 != 0) {
            uVar10 = (std::uint8_t)(iVar32 / iVar11);
          }
        }
        param_7 = puVar8 + 1;
        *puVar8 = uVar10;
        param_6 = unaff_x28 + 1;
        param_2 = param_2 + param_5 * param_1;
        param_3 = param_3 + param_5 * param_1;
        iVar25 = iVar25 + 1;
      } while (iVar25 != iVar5 + -1);
    }
    iVar5 = param_4 - (iVar5 + -1) * param_1;
    puVar8 = param_7;
    if (iVar29 < 2) {
      local_6c = 0;
    }
    else if (iVar5 < 1) {
      uVar36 = iVar29 - 2;
      if ((uVar36 < 0x1f) ||
         ((lVar34 = (std::uint64_t)uVar36 + 1, param_6 < param_7 + lVar34 && (param_7 < param_6 + lVar34)))) {
        uVar20 = 0;
        puVar7 = param_6;
      }
      else {
        uVar31 = (std::uint64_t)uVar36 + 1;
        uVar20 = uVar31 & 0x1ffffffe0;
        puVar8 = param_7 + uVar20;
        puVar7 = param_6 + uVar20;
        puVar16 = param_6 + 0x10;
        puVar24 = param_7 + 0x10;
        uVar17 = uVar20;
        do {
          puVar16[-8] = '\0';
          puVar16[-7] = '\0';
          puVar16[-6] = '\0';
          puVar16[-5] = '\0';
          puVar16[-4] = '\0';
          puVar16[-3] = '\0';
          puVar16[-2] = '\0';
          puVar16[-1] = '\0';
          puVar16[-0x10] = '\0';
          puVar16[-0xf] = '\0';
          puVar16[-0xe] = '\0';
          puVar16[-0xd] = '\0';
          puVar16[-0xc] = '\0';
          puVar16[-0xb] = '\0';
          puVar16[-10] = '\0';
          puVar16[-9] = '\0';
          puVar16[8] = '\0';
          puVar16[9] = '\0';
          puVar16[10] = '\0';
          puVar16[0xb] = '\0';
          puVar16[0xc] = '\0';
          puVar16[0xd] = '\0';
          puVar16[0xe] = '\0';
          puVar16[0xf] = '\0';
          puVar16[0] = '\0';
          puVar16[1] = '\0';
          puVar16[2] = '\0';
          puVar16[3] = '\0';
          puVar16[4] = '\0';
          puVar16[5] = '\0';
          puVar16[6] = '\0';
          puVar16[7] = '\0';
          puVar16 = puVar16 + 0x20;
          puVar24[-8] = '\0';
          puVar24[-7] = '\0';
          puVar24[-6] = '\0';
          puVar24[-5] = '\0';
          puVar24[-4] = '\0';
          puVar24[-3] = '\0';
          puVar24[-2] = '\0';
          puVar24[-1] = '\0';
          puVar24[-0x10] = '\0';
          puVar24[-0xf] = '\0';
          puVar24[-0xe] = '\0';
          puVar24[-0xd] = '\0';
          puVar24[-0xc] = '\0';
          puVar24[-0xb] = '\0';
          puVar24[-10] = '\0';
          puVar24[-9] = '\0';
          puVar24[8] = '\0';
          puVar24[9] = '\0';
          puVar24[10] = '\0';
          puVar24[0xb] = '\0';
          puVar24[0xc] = '\0';
          puVar24[0xd] = '\0';
          puVar24[0xe] = '\0';
          puVar24[0xf] = '\0';
          puVar24[0] = '\0';
          puVar24[1] = '\0';
          puVar24[2] = '\0';
          puVar24[3] = '\0';
          puVar24[4] = '\0';
          puVar24[5] = '\0';
          puVar24[6] = '\0';
          puVar24[7] = '\0';
          puVar24 = puVar24 + 0x20;
          uVar17 = uVar17 - 0x20;
        } while (uVar17 != 0);
        param_6 = puVar7;
        if (uVar31 == uVar20) goto joined_r0x0004c7ec;
      }
      iVar29 = ~(std::uint32_t)uVar20 + iVar29;
      puVar16 = puVar8;
      do {
        param_6 = puVar7 + 1;
        *puVar7 = '\0';
        puVar8 = puVar16 + 1;
        *puVar16 = '\0';
        iVar29 = iVar29 + -1;
        puVar7 = param_6;
        puVar16 = puVar8;
      } while (iVar29 != 0);
    }
    else {
      iVar25 = 0;
      iVar29 = 0;
      uVar31 = (std::uint64_t)uVar36 + 1 & 0x1fffffffe;
      do {
        if (param_1 < 1) {
  LAB_0004c6a0:
          uVar10 = '\0';
          *param_6 = '\0';
        }
        else {
          iVar38 = 0;
          iVar22 = 0;
          iVar32 = 0;
          iVar15 = 0;
          iVar11 = iVar25;
          do {
            lVar34 = (long)iVar11;
            if (uVar36 == 0) {
              uVar17 = 0;
  LAB_0004c794:
              pbVar21 = param_3 + lVar34;
              pbVar9 = param_2 + lVar34;
              iVar13 = param_1 - (int)uVar17;
              do {
                if (*pbVar21 != 0) {
                  iVar22 = iVar22 + 1;
                  uVar20 = (std::uint64_t)*pbVar9;
                  iVar15 = iVar15 + (std::uint32_t)*pbVar9;
                  iVar32 = iVar32 + (std::uint32_t)*pbVar21;
                }
                pbVar21 = pbVar21 + 1;
                pbVar9 = pbVar9 + 1;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
            else {
              iVar26 = 0;
              iVar18 = 0;
              iVar13 = 0;
              pbVar21 = param_3 + lVar34 + 1;
              pbVar9 = param_2 + lVar34 + 1;
              lVar34 = uVar31 + lVar34;
              uVar17 = uVar31;
              do {
                uVar28 = (std::uint32_t)uVar20;
                unaff_x28 = (std::uint8_t *)(std::uint64_t)*pbVar21;
                uVar14 = (std::uint32_t)pbVar21[-1];
                if (uVar14 != 0) {
                  uVar28 = (std::uint32_t)pbVar9[-1];
                }
                uVar19 = (std::uint32_t)*pbVar21;
                if (uVar19 != 0) {
                  unaff_w30 = (std::uint32_t)*pbVar9;
                }
                uVar2 = 0;
                if (uVar14 != 0) {
                  uVar2 = uVar28;
                }
                iVar15 = iVar15 + (uVar2 & 0xff);
                if (uVar14 != 0) {
                  iVar22 = iVar22 + 1;
                }
                uVar28 = 0;
                if (uVar19 != 0) {
                  uVar28 = unaff_w30;
                }
                uVar20 = (std::uint64_t)uVar28;
                iVar13 = iVar13 + (uVar28 & 0xff);
                iVar32 = iVar32 + uVar14;
                iVar18 = iVar18 + uVar19;
                if (uVar19 != 0) {
                  iVar26 = iVar26 + 1;
                }
                pbVar21 = pbVar21 + 2;
                pbVar9 = pbVar9 + 2;
                uVar17 = uVar17 - 2;
              } while (uVar17 != 0);
              iVar15 = iVar13 + iVar15;
              iVar32 = iVar18 + iVar32;
              iVar22 = iVar26 + iVar22;
              unaff_w27 = 0;
              uVar17 = uVar31;
              if ((std::uint64_t)uVar36 + 1 != uVar31) goto LAB_0004c794;
            }
            iVar38 = iVar38 + 1;
            iVar11 = iVar11 + param_5;
          } while (iVar38 != iVar5);
          if (iVar22 == 0) goto LAB_0004c6a0;
          uVar10 = '\0';
          if (iVar22 != 0) {
            uVar10 = (std::uint8_t)(iVar15 / iVar22);
          }
          *param_6 = uVar10;
          uVar10 = '\0';
          if (iVar22 != 0) {
            uVar10 = (std::uint8_t)(iVar32 / iVar22);
          }
        }
        puVar8 = param_7 + 1;
        *param_7 = uVar10;
        param_6 = param_6 + 1;
        iVar29 = iVar29 + 1;
        iVar25 = iVar25 + param_1;
        param_7 = puVar8;
      } while (iVar29 != local_6c);
    }
  joined_r0x0004c7ec:
    if ((0 < iVar5) && (0 < (int)(param_5 - uVar4))) {
      iVar25 = 0;
      iVar15 = 0;
      iVar38 = 0;
      iVar29 = 0;
      local_6c = local_6c * param_1;
      uVar20 = (std::uint64_t)(~uVar4 + param_5) + 1;
      uVar31 = uVar20 & 0x1fffffffe;
      do {
        lVar34 = (long)local_6c;
        if (~uVar4 + param_5 == 0) {
          uVar17 = 0;
  LAB_0004c948:
          pbVar21 = param_3 + lVar34;
          pbVar9 = param_2 + lVar34;
          iVar22 = (uVar4 - param_5) + (int)uVar17;
          do {
            if (*pbVar21 != 0) {
              iVar15 = iVar15 + 1;
              iVar29 = iVar29 + (std::uint32_t)*pbVar9;
              iVar38 = iVar38 + (std::uint32_t)*pbVar21;
            }
            pbVar21 = pbVar21 + 1;
            pbVar9 = pbVar9 + 1;
            bVar6 = iVar22 != -1;
            iVar22 = iVar22 + 1;
          } while (bVar6);
        }
        else {
          iVar32 = 0;
          iVar11 = 0;
          iVar22 = 0;
          pbVar21 = param_3 + lVar34 + 1;
          pbVar9 = param_2 + lVar34 + 1;
          lVar34 = uVar31 + lVar34;
          uVar17 = uVar31;
          do {
            uVar36 = (std::uint32_t)pbVar21[-1];
            if (uVar36 != 0) {
              unaff_w27 = (std::uint32_t)pbVar9[-1];
            }
            uVar14 = (std::uint32_t)*pbVar21;
            if (uVar14 != 0) {
              unaff_x28 = (std::uint8_t *)(std::uint64_t)*pbVar9;
            }
            uVar28 = 0;
            if (uVar36 != 0) {
              uVar28 = unaff_w27;
            }
            iVar29 = iVar29 + (uVar28 & 0xff);
            if (uVar36 != 0) {
              iVar15 = iVar15 + 1;
            }
            unaff_w27 = 0;
            if (uVar14 != 0) {
              unaff_w27 = (std::uint32_t)unaff_x28;
            }
            iVar22 = iVar22 + (unaff_w27 & 0xff);
            iVar38 = iVar38 + uVar36;
            iVar11 = iVar11 + uVar14;
            if (uVar14 != 0) {
              iVar32 = iVar32 + 1;
            }
            pbVar21 = pbVar21 + 2;
            pbVar9 = pbVar9 + 2;
            uVar17 = uVar17 - 2;
          } while (uVar17 != 0);
          iVar29 = iVar22 + iVar29;
          iVar38 = iVar11 + iVar38;
          iVar15 = iVar32 + iVar15;
          uVar17 = uVar31;
          if (uVar20 != uVar31) goto LAB_0004c948;
        }
        iVar25 = iVar25 + 1;
        local_6c = local_6c + param_5;
      } while (iVar25 != iVar5);
      if (iVar15 != 0) {
        uVar10 = '\0';
        if (iVar15 != 0) {
          uVar10 = (std::uint8_t)(iVar29 / iVar15);
        }
        *param_6 = uVar10;
        uVar10 = '\0';
        if (iVar15 != 0) {
          uVar10 = (std::uint8_t)(iVar38 / iVar15);
        }
        goto LAB_0004c9f0;
      }
    }
    uVar10 = '\0';
    *param_6 = '\0';
  LAB_0004c9f0:
    *puVar8 = uVar10;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_mean_thresh() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:62690-62805 @ 0004ca14
  // original_name: bi_mean_thresh
  #if 0
  void bi_mean_thresh(std::uint8_t *param_1,int param_2,int param_3,std::uint8_t *param_4)

  {
    std::uint64_t uVar1;
    byte *pbVar2;
    std::uint8_t uVar3;
    long lVar4;
    long lVar5;
    std::uint32_t uVar6;
    std::uint8_t *puVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    int iVar10;
    size_t sVar11;
    std::uint8_t *puVar12;
    std::uint8_t *puVar13;
    
    if ((param_2 == 1) || (param_3 + -1 == 0)) {
      _memcpy(param_4,param_1,(long)(param_3 * param_2));
      return;
    }
    sVar11 = (size_t)param_3;
    _bzero(param_4,sVar11);
    puVar13 = param_4 + sVar11;
    if (2 < param_2) {
      if (param_3 < 3) {
        _bzero(puVar13,(std::uint64_t)(param_2 - 2) << 1);
        if (param_2 - 3U == 0) {
          uVar6 = 1;
        }
        else {
          uVar1 = (std::uint64_t)(param_2 - 3U) + 1;
          uVar8 = uVar1 & 0x1fffffffe;
          uVar6 = (std::uint32_t)uVar1 | 1;
          puVar13 = puVar13 + uVar8 * 2;
          uVar9 = uVar8;
          do {
            uVar9 = uVar9 - 2;
          } while (uVar9 != 0);
          if (uVar1 == uVar8) goto LAB_0004cc68;
        }
        iVar10 = ~uVar6 + param_2;
        do {
          puVar13 = puVar13 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      else {
        puVar7 = param_1 + sVar11;
        iVar10 = 1;
        puVar12 = puVar13;
        do {
          *puVar12 = '\0';
          lVar4 = 0;
          do {
            while( true ) {
              lVar5 = lVar4;
              pbVar2 = puVar7 + lVar5;
              if (pbVar2[1] != 0) break;
  LAB_0004cb0c:
              puVar12[lVar5 + 1] = '\0';
              lVar4 = lVar5 + 1;
              if (param_3 + -2 == (int)(lVar5 + 1)) goto LAB_0004cac4;
            }
            uVar6 = 1;
            if (*pbVar2 != 0) {
              uVar6 = 2;
            }
            if (pbVar2[2] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + (long)~param_3 + 1] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + (1 - sVar11)] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + (long)(1 - param_3) + 1] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + (long)(param_3 + -1) + 1] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + sVar11 + 1] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (puVar7[lVar5 + (long)(param_3 + 1) + 1] != 0) {
              uVar6 = uVar6 + 1;
            }
            if (uVar6 < 3) goto LAB_0004cb0c;
            uVar3 = '\0';
            if (uVar6 != 0) {
              uVar3 = (std::uint8_t)(((std::uint32_t)*pbVar2 + (std::uint32_t)pbVar2[1] + (std::uint32_t)pbVar2[2] +
                               (std::uint32_t)puVar7[lVar5 + (long)~param_3 + 1] +
                               (std::uint32_t)puVar7[lVar5 + (1 - sVar11)] +
                               (std::uint32_t)puVar7[lVar5 + (long)(1 - param_3) + 1] +
                               (std::uint32_t)puVar7[lVar5 + (long)(param_3 + -1) + 1] +
                               (std::uint32_t)puVar7[lVar5 + sVar11 + 1] +
                              (std::uint32_t)puVar7[lVar5 + (long)(param_3 + 1) + 1]) / uVar6);
            }
            puVar12[lVar5 + 1] = uVar3;
            lVar4 = lVar5 + 1;
          } while (param_3 + -2 != (int)(lVar5 + 1));
  LAB_0004cac4:
          puVar13 = puVar12 + lVar5 + 3;
          puVar12[lVar5 + 2] = '\0';
          puVar7 = puVar7 + lVar5 + 3;
          iVar10 = iVar10 + 1;
          puVar12 = puVar13;
        } while (iVar10 != param_2 + -1);
      }
    }
  LAB_0004cc68:
    _bzero(puVar13,sVar11);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_thresh_for_picture() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:62815-63207 @ 0004cc94
  // original_name: bi_thresh_for_picture
  #if 0
  void bi_thresh_for_picture
                 (std::uint8_t param_1,std::uint8_t *param_2,int param_3,int param_4,std::uint8_t *param_5,std::uint8_t *param_6,
                 int param_7,int param_8)

  {
    std::uint8_t uVar1;
    uint3 uVar2;
    uint3 uVar3;
    uint3 uVar4;
    std::uint8_t *puVar5;
    long lVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint8_t *puVar9;
    byte *pbVar10;
    std::uint8_t *puVar11;
    byte *pbVar12;
    std::uint8_t *puVar13;
    std::uint64_t uVar14;
    int iVar15;
    std::uint64_t uVar16;
    byte bVar17;
    byte bVar18;
    byte bVar21;
    byte bVar22;
    byte bVar23;
    byte bVar24;
    std::uint16_t uVar19;
    std::uint16_t uVar20;
    byte bVar25;
    byte bVar26;
    byte bVar27;
    byte bVar28;
    std::uint16_t uVar29;
    int iVar30;
    std::uint64_t uVar31;
    int iVar32;
    std::uint64_t uVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    std::uint16_t uVar37;
    std::uint16_t uVar38;
    std::uint64_t uVar36;
    std::uint16_t uVar39;
    std::uint32_t uVar40;
    std::uint64_t uVar41;
    std::uint16_t uVar43;
    std::uint16_t uVar44;
    std::uint64_t uVar42;
    std::uint16_t uVar45;
    std::uint32_t uVar46;
    std::uint64_t uVar47;
    std::uint16_t uVar48;
    std::uint16_t uVar49;
    std::uint16_t uVar50;
    std::uint32_t uVar51;
    std::uint32_t uVar52;
    std::uint32_t uVar53;
    std::uint16_t uVar54;
    std::uint16_t uVar55;
    std::uint8_t *local_90;
    std::uint8_t *local_78;
    
    uVar40 = param_8 * param_7;
    uVar16 = (std::uint64_t)(int)uVar40;
    local_78 = (std::uint8_t *)0x0;
    if (uVar40 == 0) {
      puVar5 = (std::uint8_t *)0x0;
    }
    else {
      if ((int)uVar40 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_78 = operator_new(uVar16);
      _bzero(local_78,uVar16);
      puVar5 = operator_new(uVar16);
      _bzero(puVar5,uVar16);
    }
    bi_scale(4,param_2,param_3,param_4,param_6);
    dilate_grey(param_6,param_7,param_8,local_78);
    erode_grey(param_6,param_7,param_8,puVar5);
    if ((int)uVar40 < 1) {
      if (puVar5 == (std::uint8_t *)0x0) goto joined_r0x0004cdb0;
    }
    else {
      iVar15 = (std::uint32_t)param_1 * 2;
      uVar16 = (std::uint64_t)uVar40;
      if (uVar40 < 0x10) {
        uVar7 = 0;
      }
      else {
        iVar30 = (std::uint32_t)param_1 << 1;
        iVar32 = (std::uint32_t)param_1 << 1;
        uVar7 = uVar16 & 0xfffffff0;
        uVar8 = uVar7;
        puVar9 = param_6;
        puVar11 = local_78;
        puVar13 = puVar5;
        do {
          uVar33 = *(std::uint64_t *)(puVar13 + 8);
          uVar31 = *(std::uint64_t *)puVar13;
          uVar2 = CONCAT12((char)((std::uint64_t)uVar31 >> 8),(short)uVar31) & 0xff00ff;
          bVar21 = (byte)((std::uint64_t)uVar31 >> 0x28);
          uVar46 = (std::uint32_t)CONCAT12(bVar21,(std::uint16_t)(byte)((std::uint64_t)uVar31 >> 0x20));
          bVar26 = (byte)((std::uint64_t)uVar31 >> 0x38);
          uVar3 = CONCAT12((char)((std::uint64_t)uVar33 >> 8),(short)uVar33) & 0xff00ff;
          bVar22 = (byte)((std::uint64_t)uVar33 >> 0x28);
          uVar40 = (std::uint32_t)CONCAT12(bVar22,(std::uint16_t)(byte)((std::uint64_t)uVar33 >> 0x20));
          bVar27 = (byte)((std::uint64_t)uVar33 >> 0x38);
          uVar35 = *(std::uint64_t *)(puVar11 + 8);
          uVar34 = *(std::uint64_t *)puVar11;
          bVar17 = (byte)((std::uint64_t)uVar34 >> 8);
          uVar52 = (std::uint32_t)CONCAT12(bVar17,(std::uint16_t)(byte)uVar34);
          bVar18 = (byte)((std::uint64_t)uVar34 >> 0x18);
          uVar53 = (std::uint32_t)CONCAT12(bVar18,(std::uint16_t)(byte)((std::uint64_t)uVar34 >> 0x10));
          uVar54 = (std::uint16_t)(byte)((std::uint64_t)uVar34 >> 0x20);
          bVar23 = (byte)((std::uint64_t)uVar34 >> 0x28);
          bVar25 = (byte)((std::uint64_t)uVar34 >> 0x30);
          uVar55 = (std::uint16_t)(byte)((std::uint64_t)uVar34 >> 0x38);
          uVar4 = CONCAT12((char)((std::uint64_t)uVar35 >> 8),(short)uVar35) & 0xff00ff;
          bVar24 = (byte)((std::uint64_t)uVar35 >> 0x28);
          uVar51 = (std::uint32_t)CONCAT12(bVar24,(std::uint16_t)(byte)((std::uint64_t)uVar35 >> 0x20));
          bVar28 = (byte)((std::uint64_t)uVar35 >> 0x38);
          uVar19 = (std::uint16_t)(byte)((std::uint64_t)uVar33 >> 0x30);
          uVar29 = (std::uint16_t)(byte)((std::uint64_t)uVar35 >> 0x30);
          uVar37 = (std::uint16_t)(byte)(uVar3 >> 0x10);
          uVar38 = (std::uint16_t)(byte)((std::uint64_t)uVar33 >> 0x10);
          uVar39 = (std::uint16_t)(byte)((std::uint64_t)uVar33 >> 0x18);
          uVar48 = (std::uint16_t)(byte)(uVar4 >> 0x10);
          uVar49 = (std::uint16_t)(byte)((std::uint64_t)uVar35 >> 0x10);
          uVar50 = (std::uint16_t)(byte)((std::uint64_t)uVar35 >> 0x18);
          uVar20 = (std::uint16_t)(byte)((std::uint64_t)uVar31 >> 0x30);
          uVar43 = (std::uint16_t)(byte)(uVar2 >> 0x10);
          uVar44 = (std::uint16_t)(byte)((std::uint64_t)uVar31 >> 0x10);
          uVar45 = (std::uint16_t)(byte)((std::uint64_t)uVar31 >> 0x18);
          *(std::uint64_t *)(puVar9 + 8) =
               CONCAT17((byte)((std::uint16_t)((std::uint16_t)bVar28 + (std::uint16_t)bVar27) >> 1) &
                        -(iVar15 < (int)(((std::uint32_t)bVar27 - (std::uint32_t)bVar28) * 3)),
                        CONCAT16((byte)((std::uint16_t)(uVar29 + uVar19) >> 1) &
                                 -(iVar32 < (int)(((std::uint32_t)uVar19 - (std::uint32_t)uVar29) * 3)),
                                 CONCAT15((byte)((std::uint32_t)(std::uint16_t)bVar24 + (std::uint32_t)(std::uint16_t)bVar22 >> 1) &
                                          -(iVar15 < (int)(((std::uint32_t)(std::uint16_t)bVar22 -
                                                           (std::uint32_t)(std::uint16_t)bVar24) * 3)),
                                          CONCAT14((byte)((uVar51 & 0xffff) + (uVar40 & 0xffff) >> 1)
                                                   & -(iVar30 < (int)(((uVar40 & 0xffff) -
                                                                      (uVar51 & 0xffff)) * 3)),
                                                   CONCAT13((byte)((std::uint32_t)uVar50 + (std::uint32_t)uVar39 >> 1) &
                                                            -(iVar15 < (int)(((std::uint32_t)uVar39 -
                                                                             (std::uint32_t)uVar50) * 3)),
                                                            CONCAT12((byte)((std::uint32_t)uVar49 +
                                                                            (std::uint32_t)uVar38 >> 1) &
                                                                     -(iVar32 < (int)(((std::uint32_t)uVar38 -
                                                                                      (std::uint32_t)uVar49) *
                                                                                     3)),
                                                                     CONCAT11((byte)((std::uint32_t)uVar48 +
                                                                                     (std::uint32_t)uVar37 >> 1
                                                                                    ) & -(iVar15 < (
                                                    int)(((std::uint32_t)uVar37 - (std::uint32_t)uVar48) * 3)),
                                                    (byte)((uVar4 & 0xffff) + (uVar3 & 0xffff) >> 1) &
                                                    -(iVar30 < (int)(((uVar3 & 0xffff) -
                                                                     (uVar4 & 0xffff)) * 3)))))))));
          *(std::uint64_t *)puVar9 =
               CONCAT17((byte)((std::uint32_t)uVar55 + (std::uint32_t)bVar26 >> 1) &
                        -(iVar15 < (int)(((std::uint32_t)bVar26 - (std::uint32_t)uVar55) * 3)),
                        CONCAT16((byte)((std::uint32_t)bVar25 + (std::uint32_t)uVar20 >> 1) &
                                 -(iVar32 < (int)(((std::uint32_t)uVar20 - (std::uint32_t)bVar25) * 3)),
                                 CONCAT15((byte)((std::uint32_t)bVar23 + (std::uint32_t)(std::uint16_t)bVar21 >> 1) &
                                          -(iVar15 < (int)(((std::uint32_t)(std::uint16_t)bVar21 - (std::uint32_t)bVar23) * 3))
                                          ,CONCAT14((byte)((CONCAT12(bVar23,uVar54) & 0xffff) +
                                                           (uVar46 & 0xffff) >> 1) &
                                                    -(iVar30 < (int)(((uVar46 & 0xffff) -
                                                                     (CONCAT12(bVar23,uVar54) & 0xffff
                                                                     )) * 3)),
                                                    CONCAT13((byte)((std::uint32_t)bVar18 + (std::uint32_t)uVar45 >> 1)
                                                             & -(iVar15 < (int)(((std::uint32_t)uVar45 -
                                                                                (std::uint32_t)bVar18) * 3)),
                                                             CONCAT12((byte)((uVar53 & 0xffff) +
                                                                             (std::uint32_t)uVar44 >> 1) &
                                                                      -(iVar32 < (int)(((std::uint32_t)uVar44 -
                                                                                       (uVar53 & 
                                                    0xffff)) * 3)),
                                                    CONCAT11((byte)((std::uint32_t)bVar17 + (std::uint32_t)uVar43 >> 1)
                                                             & -(iVar15 < (int)(((std::uint32_t)uVar43 -
                                                                                (std::uint32_t)bVar17) * 3)),
                                                             (byte)((uVar52 & 0xffff) +
                                                                    (uVar2 & 0xffff) >> 1) &
                                                             -(iVar30 < (int)(((uVar2 & 0xffff) -
                                                                              (uVar52 & 0xffff)) * 3))
                                                            )))))));
          uVar8 = uVar8 - 0x10;
          puVar9 = puVar9 + 0x10;
          puVar11 = puVar11 + 0x10;
          puVar13 = puVar13 + 0x10;
        } while (uVar8 != 0);
        if (uVar7 == uVar16) goto LAB_0004d1a8;
      }
      lVar6 = uVar16 - uVar7;
      puVar9 = param_6 + uVar7;
      pbVar10 = local_78 + uVar7;
      pbVar12 = puVar5 + uVar7;
      do {
        uVar1 = (std::uint8_t)((std::uint32_t)*pbVar10 + (std::uint32_t)*pbVar12 >> 1);
        if ((int)(((std::uint32_t)*pbVar12 - (std::uint32_t)*pbVar10) * 3) <= iVar15) {
          uVar1 = '\0';
        }
        *puVar9 = uVar1;
        lVar6 = lVar6 + -1;
        puVar9 = puVar9 + 1;
        pbVar10 = pbVar10 + 1;
        pbVar12 = pbVar12 + 1;
      } while (lVar6 != 0);
    }
  LAB_0004d1a8:
    operator_delete(puVar5);
  joined_r0x0004cdb0:
    if (local_78 != (std::uint8_t *)0x0) {
      operator_delete(local_78);
    }
    uVar40 = param_8 + 0xe;
    if (-1 < (int)(param_8 + 7U)) {
      uVar40 = param_8 + 7U;
    }
    uVar46 = (int)uVar40 >> 3;
    uVar16 = (long)(int)uVar46 * (long)param_7;
    local_78 = (std::uint8_t *)0x0;
    iVar15 = (int)uVar16;
    if (iVar15 != 0) {
      if (iVar15 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_78 = operator_new(uVar16);
      _bzero(local_78,uVar16);
    }
    uVar8 = (long)((std::uint64_t)uVar40 << 0x20) >> 0x23;
    if ((0 < param_7) && (0 < param_8)) {
      iVar30 = 0;
      puVar5 = local_78;
      do {
        uVar7 = 0;
        do {
          if (param_5[uVar7] != '\0') {
            uVar14 = uVar7 >> 3 & 0x1fffffff;
            puVar5[uVar14] = puVar5[uVar14] | (&v_ubx_mask)[uVar7 & 7];
          }
          uVar7 = uVar7 + 1;
        } while (param_8 != (int)uVar7);
        param_5 = param_5 + (std::uint64_t)(param_8 - 1) + 1;
        puVar5 = puVar5 + uVar8;
        iVar30 = iVar30 + 1;
      } while (iVar30 != param_7);
    }
    local_90 = (std::uint8_t *)0x0;
    if (iVar15 != 0) {
      if (iVar15 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_90 = operator_new(uVar16);
      _bzero(local_90,uVar16);
    }
    _memcpy(local_90,local_78,uVar16);
    bi_eroding_x(1,local_78,uVar46,0,param_8,0,param_7);
    bi_eroding_y(1,local_90,uVar46,0,param_8,0,param_7);
    if ((0 < param_7) && (0 < param_8)) {
      iVar15 = 0;
      puVar5 = local_78;
      puVar9 = local_90;
      do {
        if (0x1f < uVar46) {
          uVar16 = 0;
          do {
            puVar11 = puVar9 + uVar16;
            uVar33 = *(std::uint64_t *)(puVar11 + 8);
            uVar31 = *(std::uint64_t *)puVar11;
            uVar35 = *(std::uint64_t *)(puVar11 + 0x18);
            uVar34 = *(std::uint64_t *)(puVar11 + 0x10);
            puVar11 = puVar5 + uVar16;
            uVar41 = *(std::uint64_t *)(puVar11 + 8);
            uVar36 = *(std::uint64_t *)puVar11;
            uVar47 = *(std::uint64_t *)(puVar11 + 0x18);
            uVar42 = *(std::uint64_t *)(puVar11 + 0x10);
            *(std::uint64_t *)(puVar11 + 8) =
                 CONCAT17((byte)((std::uint64_t)uVar41 >> 0x38) & (byte)((std::uint64_t)uVar33 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar41 >> 0x30) & (byte)((std::uint64_t)uVar33 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar41 >> 0x28) &
                                            (byte)((std::uint64_t)uVar33 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar41 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar33 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar41 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar33 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar41 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar33 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar41
                                                                                      >> 8) &
                                                                                (byte)((std::uint64_t)uVar33
                                                                                      >> 8),
                                                                                (byte)uVar41 &
                                                                                (byte)uVar33)))))));
            *(std::uint64_t *)puVar11 =
                 CONCAT17((byte)((std::uint64_t)uVar36 >> 0x38) & (byte)((std::uint64_t)uVar31 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar36 >> 0x30) & (byte)((std::uint64_t)uVar31 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar36 >> 0x28) &
                                            (byte)((std::uint64_t)uVar31 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar36 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar31 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar36 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar31 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar36 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar31 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar36
                                                                                      >> 8) &
                                                                                (byte)((std::uint64_t)uVar31
                                                                                      >> 8),
                                                                                (byte)uVar36 &
                                                                                (byte)uVar31)))))));
            *(std::uint64_t *)(puVar11 + 0x18) =
                 CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & (byte)((std::uint64_t)uVar35 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & (byte)((std::uint64_t)uVar35 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) &
                                            (byte)((std::uint64_t)uVar35 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar35 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar47 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar35 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar47 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar35 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar47
                                                                                      >> 8) &
                                                                                (byte)((std::uint64_t)uVar35
                                                                                      >> 8),
                                                                                (byte)uVar47 &
                                                                                (byte)uVar35)))))));
            *(std::uint64_t *)(puVar11 + 0x10) =
                 CONCAT17((byte)((std::uint64_t)uVar42 >> 0x38) & (byte)((std::uint64_t)uVar34 >> 0x38),
                          CONCAT16((byte)((std::uint64_t)uVar42 >> 0x30) & (byte)((std::uint64_t)uVar34 >> 0x30),
                                   CONCAT15((byte)((std::uint64_t)uVar42 >> 0x28) &
                                            (byte)((std::uint64_t)uVar34 >> 0x28),
                                            CONCAT14((byte)((std::uint64_t)uVar42 >> 0x20) &
                                                     (byte)((std::uint64_t)uVar34 >> 0x20),
                                                     CONCAT13((byte)((std::uint64_t)uVar42 >> 0x18) &
                                                              (byte)((std::uint64_t)uVar34 >> 0x18),
                                                              CONCAT12((byte)((std::uint64_t)uVar42 >> 0x10) &
                                                                       (byte)((std::uint64_t)uVar34 >> 0x10),
                                                                       CONCAT11((byte)((std::uint64_t)uVar42
                                                                                      >> 8) &
                                                                                (byte)((std::uint64_t)uVar34
                                                                                      >> 8),
                                                                                (byte)uVar42 &
                                                                                (byte)uVar34)))))));
            uVar16 = uVar16 + 0x20;
            uVar7 = uVar8 & 0xffffffe0;
            if ((uVar8 & 0xffffffe0) == uVar16) goto joined_r0x0004cfa0;
          } while( true );
        }
        uVar7 = 0;
        do {
          puVar5[uVar7] = puVar5[uVar7] & puVar9[uVar7];
          uVar7 = uVar7 + 1;
  joined_r0x0004cfa0:
        } while (uVar7 != (uVar8 & 0xffffffff));
        puVar5 = puVar5 + uVar8;
        puVar9 = puVar9 + uVar8;
        iVar15 = iVar15 + 1;
      } while (iVar15 != param_7);
    }
    if (local_90 != (std::uint8_t *)0x0) {
      operator_delete(local_90);
    }
    bi_dilating_x(0x10,local_78,uVar46,0,param_8,0,param_7);
    bi_dilating_y(0x10,local_78,uVar46,0,param_8,0,param_7);
    if ((0 < param_7) && (0 < param_8)) {
      iVar15 = 0;
      puVar5 = local_78;
      do {
        uVar16 = 0;
        do {
          if (((&v_ubx_mask)[uVar16 & 7] & puVar5[uVar16 >> 3 & 0x1fffffff]) != 0) {
            param_6[uVar16] = '\0';
          }
          uVar16 = uVar16 + 1;
        } while (param_8 != (int)uVar16);
        puVar5 = puVar5 + uVar8;
        iVar15 = iVar15 + 1;
        param_6 = param_6 + uVar16;
      } while (iVar15 != param_7);
    }
    if (local_78 != (std::uint8_t *)0x0) {
      operator_delete(local_78);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_fill_all_unknown_thresh() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:63217-63518 @ 0004d24c
  // original_name: bi_fill_all_unknown_thresh
  #if 0
  void bi_fill_all_unknown_thresh(bool param_1,std::uint8_t *param_2,int param_3,int param_4)

  {
    byte *pbVar1;
    std::uint8_t uVar2;
    byte bVar3;
    byte bVar4;
    byte bVar5;
    std::uint32_t uVar6;
    std::uint64_t uVar7;
    byte *pbVar8;
    std::uint64_t uVar9;
    char *pcVar10;
    std::uint8_t *puVar11;
    long lVar12;
    std::uint8_t *puVar13;
    int iVar14;
    std::uint64_t uVar15;
    std::uint8_t *puVar16;
    long lVar17;
    long lVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    void *local_68;
    
    if (param_1) {
      bi_fill_near_known_thresh_min_3x3(param_2,param_3,param_4);
      bi_fill_iterate_near_known_thresh_3x3(8,param_2,param_3,param_4);
      bi_fill_all_unknown_thresh_mean_5x5(param_2,param_3,param_4);
      return;
    }
    uVar6 = param_4 * param_3;
    if ((int)uVar6 < 1) {
      return;
    }
    uVar7 = 0;
    uVar19 = (std::uint64_t)uVar6;
    while (param_2[uVar7] == 0xff || param_2[uVar7] == '\0') {
      uVar7 = uVar7 + 1;
      if (uVar19 == uVar7) {
        return;
      }
    }
    uVar7 = (std::uint64_t)(int)uVar6;
    local_68 = (void *)0x0;
    if (uVar6 != 0) {
      if ((int)uVar6 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_68 = operator_new(uVar7);
      _bzero(local_68,uVar7);
    }
    _memcpy(local_68,param_2,uVar7);
    uVar6 = uVar6 % 10;
    uVar9 = (std::uint64_t)uVar6;
    puVar13 = param_2;
    if (param_2 + (uVar7 - uVar9) != param_2) {
      lVar12 = (uVar7 + (uVar19 / 10) * 10) - uVar19;
      puVar11 = param_2 + 4;
      do {
        if (puVar11[-4] == '\0') {
          puVar11[-4] = 0xff;
          if (puVar11[-3] == '\0') goto LAB_0004d408;
  LAB_0004d3b8:
          if (puVar11[-2] != '\0') goto LAB_0004d3c0;
  LAB_0004d414:
          puVar11[-2] = 0xff;
          if (puVar11[-1] == '\0') goto LAB_0004d420;
  LAB_0004d3c8:
          if (*puVar11 != '\0') goto LAB_0004d3d0;
  LAB_0004d42c:
          *puVar11 = 0xff;
          if (puVar11[1] == '\0') goto LAB_0004d438;
  LAB_0004d3d8:
          if (puVar11[2] != '\0') goto LAB_0004d3e0;
  LAB_0004d444:
          puVar11[2] = 0xff;
          if (puVar11[3] == '\0') goto LAB_0004d450;
  LAB_0004d3e8:
          if (puVar11[4] != '\0') goto LAB_0004d3f0;
  LAB_0004d45c:
          puVar11[4] = 0xff;
          uVar2 = puVar11[5];
        }
        else {
          if (puVar11[-3] != '\0') goto LAB_0004d3b8;
  LAB_0004d408:
          puVar11[-3] = 0xff;
          if (puVar11[-2] == '\0') goto LAB_0004d414;
  LAB_0004d3c0:
          if (puVar11[-1] != '\0') goto LAB_0004d3c8;
  LAB_0004d420:
          puVar11[-1] = 0xff;
          if (*puVar11 == '\0') goto LAB_0004d42c;
  LAB_0004d3d0:
          if (puVar11[1] != '\0') goto LAB_0004d3d8;
  LAB_0004d438:
          puVar11[1] = 0xff;
          if (puVar11[2] == '\0') goto LAB_0004d444;
  LAB_0004d3e0:
          if (puVar11[3] != '\0') goto LAB_0004d3e8;
  LAB_0004d450:
          puVar11[3] = 0xff;
          if (puVar11[4] == '\0') goto LAB_0004d45c;
  LAB_0004d3f0:
          uVar2 = puVar11[5];
        }
        if (uVar2 == '\0') {
          puVar11[5] = 0xff;
        }
        puVar11 = puVar11 + 10;
        lVar12 = lVar12 + -10;
        puVar13 = param_2 + (uVar7 - uVar9);
      } while (lVar12 != 0);
    }
    if (uVar6 != 0) {
      puVar11 = puVar13;
      if (7 < uVar6) {
        uVar15 = uVar9 & 8;
        puVar11 = puVar13 + uVar15;
        puVar16 = puVar13 + 3;
        uVar19 = uVar15;
        do {
          uVar20 = *(std::uint64_t *)(puVar16 + -3);
          if ((char)uVar20 == '\0') {
            puVar16[-3] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 8) == '\0') {
            puVar16[-2] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x10) == '\0') {
            puVar16[-1] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x18) == '\0') {
            *puVar16 = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x20) == '\0') {
            puVar16[1] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x28) == '\0') {
            puVar16[2] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x30) == '\0') {
            puVar16[3] = 0xff;
          }
          if ((char)((std::uint64_t)uVar20 >> 0x38) == '\0') {
            puVar16[4] = 0xff;
          }
          puVar16 = puVar16 + 8;
          uVar19 = uVar19 - 8;
        } while (uVar19 != 0);
        if (uVar15 == uVar9) goto LAB_0004d558;
      }
      do {
        if (*puVar11 == '\0') {
          *puVar11 = 0xff;
        }
        puVar11 = puVar11 + 1;
      } while (puVar13 + uVar9 != puVar11);
    }
  LAB_0004d558:
    pbVar8 = param_2 + 1;
    pcVar10 = (char *)((long)local_68 + 1);
    if (1 < param_3) {
      iVar14 = param_3 + -1;
      do {
        if ((*pcVar10 == '\0') && (pbVar8[-1] < *pbVar8)) {
          *pbVar8 = pbVar8[-1];
        }
        pbVar8 = pbVar8 + 1;
        pcVar10 = pcVar10 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      pcVar10 = (char *)((long)local_68 + (std::uint64_t)(param_3 - 2) + 2);
    }
    if (1 < param_4) {
      if (param_3 < 2) {
        iVar14 = param_4 + -1;
        do {
          if ((*pcVar10 == '\0') && (pbVar8[-(long)param_3] < *pbVar8)) {
            *pbVar8 = pbVar8[-(long)param_3];
          }
          pbVar8 = pbVar8 + 1;
          pcVar10 = pcVar10 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      else {
        iVar14 = 1;
        do {
          if ((*pcVar10 == '\0') && (pbVar8[-(long)param_3] < *pbVar8)) {
            *pbVar8 = pbVar8[-(long)param_3];
          }
          lVar12 = 0;
          do {
            lVar18 = lVar12;
            if (pcVar10[lVar18 + 1] == '\0') {
              pbVar1 = pbVar8 + lVar18;
              bVar3 = *pbVar1;
              bVar4 = pbVar1[1];
              if (bVar3 < bVar4) {
                pbVar1[1] = bVar3;
                bVar5 = pbVar8[lVar18 + (1 - (long)param_3)];
                if (bVar5 < bVar3) goto LAB_0004d67c;
  LAB_0004d658:
                bVar4 = pbVar8[lVar18 + (long)~param_3 + 1];
                if (bVar3 <= bVar4) goto LAB_0004d620;
              }
              else {
                bVar5 = pbVar8[lVar18 + (1 - (long)param_3)];
                bVar3 = bVar4;
                if (bVar4 <= bVar5) goto LAB_0004d658;
  LAB_0004d67c:
                pbVar1[1] = bVar5;
                bVar4 = pbVar8[lVar18 + (long)~param_3 + 1];
                if (bVar5 <= bVar4) goto LAB_0004d620;
              }
              pbVar1[1] = bVar4;
            }
  LAB_0004d620:
            lVar12 = lVar18 + 1;
          } while (param_3 + -1 != (int)(lVar18 + 1));
          pcVar10 = pcVar10 + (std::uint64_t)(param_3 - 2) + 2;
          iVar14 = iVar14 + 1;
          pbVar8 = pbVar8 + lVar18 + 2;
        } while (iVar14 != param_4);
      }
    }
    pbVar8 = param_2 + (uVar7 - 2);
    pcVar10 = (char *)((long)local_68 + (uVar7 - 2));
    if (1 < param_3) {
      iVar14 = param_3 + -1;
      do {
        if ((*pcVar10 == '\0') && (pbVar8[1] < *pbVar8)) {
          *pbVar8 = pbVar8[1];
        }
        pcVar10 = pcVar10 + -1;
        pbVar8 = pbVar8 + -1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
      pcVar10 = (char *)((long)local_68 + (uVar7 - (param_3 - 2)) + -3);
    }
    if (1 < param_4) {
      lVar12 = (long)param_3;
      if (param_3 < 2) {
        iVar14 = param_4 + -1;
        do {
          if ((*pcVar10 == '\0') && (pbVar8[lVar12] < *pbVar8)) {
            *pbVar8 = pbVar8[lVar12];
          }
          pbVar8 = pbVar8 + -1;
          pcVar10 = pcVar10 + -1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      else {
        iVar14 = 1;
        do {
          if ((*pcVar10 == '\0') && (pbVar8[lVar12] < *pbVar8)) {
            *pbVar8 = pbVar8[lVar12];
          }
          lVar18 = 0;
          do {
            lVar17 = lVar18;
            if (pcVar10[lVar17 + -1] == '\0') {
              pbVar1 = pbVar8 + lVar17;
              bVar4 = *pbVar1;
              bVar3 = pbVar1[-1];
              if (bVar4 < bVar3) {
                pbVar1[-1] = bVar4;
                bVar5 = pbVar8[lVar17 + lVar12 + -1];
                if (bVar5 < bVar4) goto LAB_0004d824;
  LAB_0004d800:
                bVar3 = pbVar8[lVar17 + lVar12];
                if (bVar4 <= bVar3) goto LAB_0004d7c8;
              }
              else {
                bVar5 = pbVar8[lVar17 + lVar12 + -1];
                bVar4 = bVar3;
                if (bVar3 <= bVar5) goto LAB_0004d800;
  LAB_0004d824:
                pbVar1[-1] = bVar5;
                bVar3 = pbVar8[lVar17 + lVar12];
                if (bVar5 <= bVar3) goto LAB_0004d7c8;
              }
              pbVar1[-1] = bVar3;
            }
  LAB_0004d7c8:
            lVar18 = lVar17 + -1;
          } while (1 - param_3 != (int)(lVar17 + -1));
          pcVar10 = pcVar10 + (-2 - (std::uint64_t)(param_3 - 2));
          iVar14 = iVar14 + 1;
          pbVar8 = pbVar8 + lVar17 + -2;
        } while (iVar14 != param_4);
      }
    }
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_scale() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:63527-63857 @ 0004d8d0
  // original_name: bi_scale
  #if 0
  void bi_scale(int param_1,std::uint8_t *param_2,int param_3,int param_4,std::uint8_t *param_5)

  {
    int iVar1;
    std::uint8_t uVar2;
    int iVar3;
    long lVar4;
    long lVar5;
    byte *pbVar6;
    std::uint32_t uVar7;
    int iVar8;
    std::uint64_t uVar9;
    byte *pbVar10;
    std::uint64_t uVar11;
    long lVar12;
    std::uint8_t *puVar13;
    int iVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint32_t uVar19;
    int iVar20;
    int iVar21;
    std::uint8_t *puVar22;
    std::uint8_t *puVar23;
    std::uint8_t *puVar24;
    std::uint64_t uVar25;
    std::uint64_t uVar26;
    
    uVar11 = (std::uint64_t)(std::uint32_t)param_4;
    iVar8 = 0;
    if (param_1 != 0) {
      iVar8 = (param_1 + -1 + param_3) / param_1;
    }
    iVar3 = iVar8 + -1;
    iVar21 = 0;
    if (param_1 != 0) {
      iVar21 = (param_1 + -1 + param_4) / param_1;
    }
    uVar7 = iVar21 - 1;
    iVar1 = param_4 - uVar7 * param_1;
    if (param_1 == 4) {
      if (1 < iVar8) {
        iVar8 = 0;
        lVar12 = (long)param_4;
        uVar16 = -(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
        do {
          if (iVar21 < 2) {
            uVar19 = 0;
            if (iVar1 < 1) goto LAB_0004da14;
  LAB_0004d95c:
            lVar4 = (long)(int)(uVar19 << 2);
            iVar20 = (param_4 + uVar7 * -4) *
                     ((std::uint32_t)param_2[lVar4] + (std::uint32_t)param_2[lVar12 + lVar4] +
                      (std::uint32_t)param_2[uVar16 + lVar4] + (std::uint32_t)param_2[uVar16 + lVar12 + lVar4]);
            puVar22 = param_5;
          }
          else {
            iVar20 = 0;
            uVar15 = (std::uint64_t)uVar7;
            puVar22 = param_5;
            do {
              param_5 = puVar22 + 1;
              *puVar22 = (std::uint8_t)((std::uint32_t)param_2[lVar12 + iVar20] + (std::uint32_t)param_2[iVar20] +
                                 (std::uint32_t)param_2[uVar16 + (long)iVar20] +
                                 (std::uint32_t)param_2[uVar16 + lVar12 + (long)iVar20] >> 2);
              iVar20 = iVar20 + 4;
              uVar15 = uVar15 - 1;
              puVar22 = param_5;
            } while (uVar15 != 0);
            uVar19 = uVar7;
            if (0 < iVar1) goto LAB_0004d95c;
  LAB_0004da14:
            iVar20 = 0;
            puVar22 = param_5;
          }
          uVar2 = '\0';
          if (iVar1 * 4 != 0) {
            uVar2 = (std::uint8_t)(iVar20 / (iVar1 * 4));
          }
          param_5 = puVar22 + 1;
          *puVar22 = uVar2;
          param_2 = param_2 + (-(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2);
          iVar8 = iVar8 + 1;
        } while (iVar8 != iVar3);
      }
    }
    else if (1 < iVar8) {
      iVar8 = 0;
      lVar12 = (long)param_4;
      uVar26 = (std::uint64_t)(std::uint32_t)param_1;
      uVar16 = (std::uint64_t)(iVar21 - 2U) + 1;
      uVar15 = uVar16 & 0x1fffffffe;
      uVar18 = uVar26 & 0xfffffffe;
      puVar24 = param_2 + lVar12;
      uVar25 = -(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
      puVar22 = param_5;
      do {
        if (iVar21 < 2) {
          uVar19 = 0;
        }
        else {
          uVar19 = uVar7;
          if (param_1 < 1) {
            _bzero(puVar22,(std::uint64_t)uVar7);
            if (iVar21 - 2U == 0) {
              iVar20 = 0;
            }
            else {
              puVar22 = puVar22 + uVar15;
              uVar9 = uVar15;
              do {
                uVar9 = uVar9 - 2;
              } while (uVar9 != 0);
              iVar20 = (int)uVar15;
              if (uVar16 == uVar15) goto LAB_0004dbf4;
            }
            iVar20 = uVar7 - iVar20;
            do {
              puVar22 = puVar22 + 1;
              iVar20 = iVar20 + -1;
            } while (iVar20 != 0);
          }
          else {
            uVar9 = 0;
            pbVar10 = param_2;
            puVar13 = puVar24;
            puVar23 = puVar22;
            do {
              if ((std::uint32_t)param_1 < 2) {
                iVar20 = 0;
                uVar17 = 0;
  LAB_0004db40:
                lVar4 = lVar12 * uVar17;
                lVar5 = uVar26 - uVar17;
                do {
                  iVar20 = iVar20 + (std::uint32_t)pbVar10[lVar4] * param_1;
                  lVar4 = lVar4 + lVar12;
                  lVar5 = lVar5 + -1;
                } while (lVar5 != 0);
              }
              else {
                lVar4 = 0;
                iVar14 = 0;
                iVar20 = 0;
                uVar17 = uVar18;
                do {
                  iVar14 = iVar14 + (std::uint32_t)pbVar10[lVar4] * param_1;
                  iVar20 = iVar20 + (std::uint32_t)puVar13[lVar4] * param_1;
                  lVar4 = lVar4 + uVar25;
                  uVar17 = uVar17 - 2;
                } while (uVar17 != 0);
                iVar20 = iVar20 + iVar14;
                uVar17 = uVar18;
                if (uVar18 != uVar26) goto LAB_0004db40;
              }
              uVar2 = '\0';
              if (param_1 * param_1 != 0) {
                uVar2 = (std::uint8_t)(iVar20 / (param_1 * param_1));
              }
              puVar22 = puVar23 + 1;
              *puVar23 = uVar2;
              uVar9 = uVar9 + 1;
              puVar13 = puVar13 + param_1;
              pbVar10 = pbVar10 + param_1;
              puVar23 = puVar22;
            } while (uVar9 != uVar7);
          }
        }
  LAB_0004dbf4:
        if (iVar1 < 1 || param_1 < 1) {
          iVar20 = 0;
        }
        else {
          if ((std::uint32_t)param_1 < 2) {
            iVar20 = 0;
            uVar9 = 0;
          }
          else {
            iVar14 = 0;
            iVar20 = 0;
            uVar9 = uVar18;
            lVar4 = (long)(int)(uVar19 * param_1);
            do {
              iVar14 = iVar14 + iVar1 * (std::uint32_t)param_2[lVar4];
              iVar20 = iVar20 + iVar1 * (std::uint32_t)puVar24[lVar4];
              lVar4 = lVar4 + uVar25;
              uVar9 = uVar9 - 2;
            } while (uVar9 != 0);
            iVar20 = iVar20 + iVar14;
            uVar9 = uVar18;
            if (uVar18 == uVar26) goto LAB_0004da98;
          }
          lVar4 = (long)(int)(uVar19 * param_1) + lVar12 * uVar9;
          lVar5 = uVar26 - uVar9;
          do {
            iVar20 = iVar20 + iVar1 * (std::uint32_t)param_2[lVar4];
            lVar4 = lVar4 + lVar12;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
  LAB_0004da98:
        uVar2 = '\0';
        if (iVar1 * param_1 != 0) {
          uVar2 = (std::uint8_t)(iVar20 / (iVar1 * param_1));
        }
        param_5 = puVar22 + 1;
        *puVar22 = uVar2;
        param_2 = param_2 + (long)param_4 * (long)param_1;
        iVar8 = iVar8 + 1;
        puVar24 = puVar24 + (long)param_4 * (long)param_1;
        puVar22 = param_5;
      } while (iVar8 != iVar3);
    }
    uVar19 = param_3 - iVar3 * param_1;
    if (iVar21 < 2) {
      uVar7 = 0;
    }
    else if ((int)uVar19 < 1) {
      _bzero(param_5,(std::uint64_t)uVar7);
      if (iVar21 - 2U == 0) {
        uVar11 = 0;
      }
      else {
        uVar16 = (std::uint64_t)(iVar21 - 2U) + 1;
        uVar11 = uVar16 & 0x1fffffffe;
        param_5 = param_5 + uVar11;
        uVar15 = uVar11;
        do {
          uVar15 = uVar15 - 2;
        } while (uVar15 != 0);
        if (uVar16 == uVar11) goto LAB_0004ddac;
      }
      iVar21 = ~(std::uint32_t)uVar11 + iVar21;
      do {
        param_5 = param_5 + 1;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
    }
    else {
      uVar16 = 0;
      lVar12 = (long)param_4;
      uVar15 = (std::uint64_t)uVar19;
      uVar18 = uVar15 & 0xfffffffe;
      pbVar10 = param_2;
      puVar22 = param_5;
      do {
        if (param_1 < 1) {
          iVar8 = 0;
        }
        else {
          if (uVar19 < 2) {
            iVar8 = 0;
            uVar25 = 0;
          }
          else {
            iVar21 = 0;
            iVar8 = 0;
            uVar25 = uVar18;
            pbVar6 = pbVar10;
            do {
              iVar21 = iVar21 + (std::uint32_t)*pbVar6 * param_1;
              iVar8 = iVar8 + (std::uint32_t)pbVar6[lVar12] * param_1;
              pbVar6 = pbVar6 + (-(std::uint64_t)((std::uint32_t)param_4 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1);
              uVar25 = uVar25 - 2;
            } while (uVar25 != 0);
            iVar8 = iVar8 + iVar21;
            uVar25 = uVar18;
            if (uVar18 == uVar15) goto LAB_0004dcb8;
          }
          lVar4 = lVar12 * uVar25;
          lVar5 = uVar15 - uVar25;
          do {
            iVar8 = iVar8 + (std::uint32_t)pbVar10[lVar4] * param_1;
            lVar4 = lVar4 + lVar12;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
  LAB_0004dcb8:
        uVar2 = '\0';
        if (uVar19 * param_1 != 0) {
          uVar2 = (std::uint8_t)(iVar8 / (int)(uVar19 * param_1));
        }
        param_5 = puVar22 + 1;
        *puVar22 = uVar2;
        uVar16 = uVar16 + 1;
        pbVar10 = pbVar10 + param_1;
        puVar22 = param_5;
      } while (uVar16 != uVar7);
    }
  LAB_0004ddac:
    iVar8 = 0;
    if ((0 < (int)uVar19) && (0 < iVar1)) {
      lVar12 = (long)param_4;
      uVar11 = (std::uint64_t)uVar19;
      if (uVar19 < 2) {
        uVar15 = 0;
        iVar8 = 0;
      }
      else {
        iVar21 = 0;
        iVar8 = 0;
        uVar15 = uVar11 & 0xfffffffe;
        pbVar10 = param_2 + (long)(int)uVar7 * (long)param_1;
        uVar16 = uVar15;
        do {
          iVar21 = iVar21 + iVar1 * (std::uint32_t)*pbVar10;
          iVar8 = iVar8 + iVar1 * (std::uint32_t)pbVar10[lVar12];
          pbVar10 = pbVar10 + lVar12 * 2;
          uVar16 = uVar16 - 2;
        } while (uVar16 != 0);
        iVar8 = iVar8 + iVar21;
        if (uVar15 == uVar11) goto LAB_0004de40;
      }
      pbVar10 = param_2 + (long)(int)uVar7 * (long)param_1 + uVar15 * lVar12;
      lVar4 = uVar11 - uVar15;
      do {
        iVar8 = iVar8 + iVar1 * (std::uint32_t)*pbVar10;
        pbVar10 = pbVar10 + lVar12;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  LAB_0004de40:
    uVar2 = '\0';
    if (iVar1 * uVar19 != 0) {
      uVar2 = (std::uint8_t)(iVar8 / (int)(iVar1 * uVar19));
    }
    *param_5 = uVar2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_eroding_x() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:63866-63950 @ 0004de6c
  // original_name: bi_eroding_x
  #if 0
  void bi_eroding_x(int param_1,std::uint8_t *param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7)

  {
    int iVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    long lVar4;
    std::uint32_t uVar5;
    int *piVar6;
    std::uint32_t uVar7;
    std::uint32_t uVar8;
    std::uint8_t *puVar9;
    std::uint64_t uVar10;
    
    if (param_3 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      if (param_3 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar10 = (-(std::uint64_t)((std::uint32_t)param_3 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)(std::uint32_t)param_3 << 3) * 4;
      piVar6 = operator_new(uVar10);
      _bzero(piVar6,uVar10);
    }
    if (param_6 < param_7) {
      puVar9 = param_2 + (long)param_6 * (long)param_3;
      do {
        uVar5 = drs_sgrunlen(0,puVar9,param_4,param_5 - param_4,piVar6);
        if (1 < (int)uVar5) {
          uVar10 = 0;
          do {
            uVar7 = piVar6[uVar10 * 2];
            uVar3 = *(std::uint32_t *)((long)piVar6 + (uVar10 << 3 | 4));
            iVar1 = uVar7 + param_1;
            uVar8 = uVar3 - param_1;
            if (iVar1 < (int)uVar8) {
              if (0 < param_1) {
                do {
                  uVar2 = uVar7 + 7;
                  if (-1 < (int)uVar7) {
                    uVar2 = uVar7;
                  }
                  lVar4 = (long)((std::uint64_t)uVar2 << 0x20) >> 0x23;
                  puVar9[lVar4] = puVar9[lVar4] & ((&v_ubx_mask)[(int)uVar7 % 8] ^ 0xff);
                  uVar7 = uVar7 + 1;
                } while ((int)uVar7 < iVar1);
                if (0 < param_1) {
                  do {
                    uVar7 = uVar8 + 7;
                    if (-1 < (int)uVar8) {
                      uVar7 = uVar8;
                    }
                    lVar4 = (long)((std::uint64_t)uVar7 << 0x20) >> 0x23;
                    puVar9[lVar4] = puVar9[lVar4] & ((&v_ubx_mask)[(int)uVar8 % 8] ^ 0xff);
                    uVar8 = uVar8 + 1;
                  } while ((int)uVar8 < (int)uVar3);
                }
              }
            }
            else if ((int)uVar7 < (int)uVar3) {
              do {
                uVar8 = uVar7 + 7;
                if (-1 < (int)uVar7) {
                  uVar8 = uVar7;
                }
                lVar4 = (long)((std::uint64_t)uVar8 << 0x20) >> 0x23;
                puVar9[lVar4] = puVar9[lVar4] & ((&v_ubx_mask)[(int)uVar7 % 8] ^ 0xff);
                uVar7 = uVar7 + 1;
              } while (uVar3 != uVar7);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar5 >> 1);
        }
        puVar9 = puVar9 + (std::uint32_t)param_3;
        param_6 = param_6 + 1;
      } while (param_6 != param_7);
    }
    if (piVar6 != (int *)0x0) {
      operator_delete(piVar6);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_eroding_y() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:63959-65100 @ 0004e0a8
  // original_name: bi_eroding_y
  #if 0
  void bi_eroding_y(int param_1,std::uint8_t *param_2,int param_3,int param_4,int param_5,int param_6,
                   int param_7)

  {
    int iVar1;
    int iVar2;
    size_t sVar3;
    std::uint8_t *puVar4;
    std::uint32_t uVar5;
    byte bVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    std::uint32_t uVar10;
    void *pvVar11;
    std::uint32_t uVar12;
    long lVar13;
    std::uint64_t uVar14;
    long lVar15;
    long lVar16;
    std::uint8_t *puVar17;
    long lVar18;
    std::uint8_t *puVar19;
    byte *pbVar20;
    int iVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    long lVar24;
    std::uint8_t *puVar25;
    int iVar26;
    long lVar27;
    long lVar28;
    byte *pbVar29;
    long lVar30;
    long lVar31;
    std::uint64_t uVar32;
    long lVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    int iVar36;
    std::uint64_t uVar37;
    long lVar38;
    long lVar39;
    std::uint64_t uVar40;
    long lVar41;
    std::uint64_t uVar42;
    std::uint64_t uVar43;
    std::uint64_t uVar44;
    std::uint64_t uVar45;
    std::uint64_t uVar46;
    std::uint64_t uVar47;
    std::uint64_t uVar48;
    std::uint64_t uVar49;
    std::uint64_t uVar50;
    std::uint64_t uVar51;
    std::uint8_t *local_e0;
    long local_d8;
    std::uint8_t *local_d0;
    std::uint8_t *local_b0;
    int *local_80;
    
    local_80 = (int *)0x0;
    if (param_3 == 0) {
      uVar34 = 0;
      pvVar11 = (void *)0x0;
      local_b0 = (std::uint8_t *)0x0;
    }
    else {
      if (param_3 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar35 = -(std::uint64_t)((std::uint32_t)param_3 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)(std::uint32_t)param_3 << 3;
      uVar34 = uVar35 << 2;
      local_80 = operator_new(uVar34);
      sVar3 = (uVar35 - 1) * 4 + 4;
      _bzero(local_80,sVar3);
      pvVar11 = operator_new(uVar34);
      _bzero(pvVar11,sVar3);
      uVar34 = (std::uint64_t)(std::uint32_t)param_3;
      local_b0 = operator_new(uVar34);
      _bzero(local_b0,uVar34);
    }
    iVar9 = param_5 - param_4;
    if (param_4 < param_5) {
      _memset((void *)((long)pvVar11 + (long)param_4 * 4),0xff,
              (std::uint64_t)(std::uint32_t)(~param_4 + param_5) * 4 + 4);
    }
    lVar38 = (long)param_6 * (long)param_3;
    local_d0 = param_2 + lVar38;
    uVar10 = drs_sgrunlen(0,local_d0,param_4,iVar9,local_80);
    if (1 < (int)uVar10) {
      uVar35 = 0;
      do {
        lVar27 = (long)local_80[uVar35 * 2];
        uVar37 = uVar35 << 1 | 1;
        if (local_80[uVar35 * 2] < local_80[uVar37]) {
          do {
            *(int *)((long)pvVar11 + lVar27 * 4) = param_6;
            lVar27 = lVar27 + 1;
          } while (lVar27 < local_80[uVar37]);
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 != uVar10 >> 1);
    }
    iVar8 = param_4 + 7;
    if (-1 < param_4) {
      iVar8 = param_4;
    }
    iVar21 = param_5 + 0xe;
    if (-1 < param_5 + 7) {
      iVar21 = param_5 + 7;
    }
    iVar1 = param_6 + 1;
    iVar36 = iVar1;
    if (iVar1 < param_7) {
      local_d8 = 0;
      lVar28 = (long)(iVar8 >> 3);
      lVar27 = (long)(iVar21 >> 3);
      uVar32 = lVar27 - lVar28;
      puVar19 = local_b0 + lVar28;
      uVar23 = uVar32 & 0xffffffffffffffe0;
      local_e0 = param_2 + lVar28 + lVar38 + 0x10;
      lVar41 = uVar34 * 0x20;
      uVar35 = (long)iVar1;
      uVar37 = (std::uint64_t)(std::uint32_t)param_6;
      iVar2 = iVar1 - param_1;
      do {
        uVar40 = uVar35;
        if (iVar8 >> 3 < iVar21 >> 3) {
          lVar24 = lVar28;
          if (0x1f < uVar32) {
            lVar39 = uVar34 * local_d8;
            if ((param_2 + lVar27 + lVar38 + lVar39 <= puVar19 ||
                 local_b0 + lVar27 <= param_2 + lVar28 + lVar38 + lVar39) &&
               (puVar17 = puVar19 + 0x10, puVar25 = local_e0, uVar35 = uVar23,
               param_2 + uVar34 + lVar27 + lVar38 + lVar39 <= puVar19 ||
               local_b0 + lVar27 <= param_2 + uVar34 + lVar28 + lVar38 + lVar39)) {
              do {
                puVar4 = puVar25 + uVar34;
                uVar45 = *(std::uint64_t *)(puVar4 + -8);
                uVar44 = *(std::uint64_t *)(puVar4 + -0x10);
                uVar47 = *(std::uint64_t *)(puVar4 + 8);
                uVar46 = *(std::uint64_t *)puVar4;
                uVar49 = *(std::uint64_t *)(puVar25 + -8);
                uVar48 = *(std::uint64_t *)(puVar25 + -0x10);
                uVar51 = *(std::uint64_t *)(puVar25 + 8);
                uVar50 = *(std::uint64_t *)puVar25;
                *(std::uint64_t *)(puVar17 + -8) =
                     CONCAT17((byte)((std::uint64_t)uVar49 >> 0x38) ^ (byte)((std::uint64_t)uVar45 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar49 >> 0x30) ^ (byte)((std::uint64_t)uVar45 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar49 >> 0x28) ^
                                                (byte)((std::uint64_t)uVar45 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar49 >> 0x20) ^
                                                         (byte)((std::uint64_t)uVar45 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar49 >> 0x18) ^
                                                                  (byte)((std::uint64_t)uVar45 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar49 >>
                                                                                 0x10) ^
                                                                           (byte)((std::uint64_t)uVar45 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar49 >> 8) ^ (byte)((std::uint64_t)uVar45 >> 8),
                                                    (byte)uVar49 ^ (byte)uVar45)))))));
                *(std::uint64_t *)(puVar17 + -0x10) =
                     CONCAT17((byte)((std::uint64_t)uVar48 >> 0x38) ^ (byte)((std::uint64_t)uVar44 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar48 >> 0x30) ^ (byte)((std::uint64_t)uVar44 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar48 >> 0x28) ^
                                                (byte)((std::uint64_t)uVar44 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar48 >> 0x20) ^
                                                         (byte)((std::uint64_t)uVar44 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar48 >> 0x18) ^
                                                                  (byte)((std::uint64_t)uVar44 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar48 >>
                                                                                 0x10) ^
                                                                           (byte)((std::uint64_t)uVar44 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar48 >> 8) ^ (byte)((std::uint64_t)uVar44 >> 8),
                                                    (byte)uVar48 ^ (byte)uVar44)))))));
                *(std::uint64_t *)(puVar17 + 8) =
                     CONCAT17((byte)((std::uint64_t)uVar51 >> 0x38) ^ (byte)((std::uint64_t)uVar47 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar51 >> 0x30) ^ (byte)((std::uint64_t)uVar47 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar51 >> 0x28) ^
                                                (byte)((std::uint64_t)uVar47 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar51 >> 0x20) ^
                                                         (byte)((std::uint64_t)uVar47 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar51 >> 0x18) ^
                                                                  (byte)((std::uint64_t)uVar47 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar51 >>
                                                                                 0x10) ^
                                                                           (byte)((std::uint64_t)uVar47 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar51 >> 8) ^ (byte)((std::uint64_t)uVar47 >> 8),
                                                    (byte)uVar51 ^ (byte)uVar47)))))));
                *(std::uint64_t *)puVar17 =
                     CONCAT17((byte)((std::uint64_t)uVar50 >> 0x38) ^ (byte)((std::uint64_t)uVar46 >> 0x38),
                              CONCAT16((byte)((std::uint64_t)uVar50 >> 0x30) ^ (byte)((std::uint64_t)uVar46 >> 0x30),
                                       CONCAT15((byte)((std::uint64_t)uVar50 >> 0x28) ^
                                                (byte)((std::uint64_t)uVar46 >> 0x28),
                                                CONCAT14((byte)((std::uint64_t)uVar50 >> 0x20) ^
                                                         (byte)((std::uint64_t)uVar46 >> 0x20),
                                                         CONCAT13((byte)((std::uint64_t)uVar50 >> 0x18) ^
                                                                  (byte)((std::uint64_t)uVar46 >> 0x18),
                                                                  CONCAT12((byte)((std::uint64_t)uVar50 >>
                                                                                 0x10) ^
                                                                           (byte)((std::uint64_t)uVar46 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((std::uint64_t)
                                                    uVar50 >> 8) ^ (byte)((std::uint64_t)uVar46 >> 8),
                                                    (byte)uVar50 ^ (byte)uVar46)))))));
                uVar35 = uVar35 - 0x20;
                puVar17 = puVar17 + 0x20;
                puVar25 = puVar25 + 0x20;
              } while (uVar35 != 0);
              lVar24 = uVar23 + lVar28;
              if (uVar32 == uVar23) goto LAB_0004e37c;
            }
          }
          lVar39 = uVar34 + lVar24;
          lVar30 = lVar27 - lVar24;
          pbVar20 = local_d0 + lVar24;
          pbVar29 = local_b0 + lVar24;
          do {
            *pbVar29 = *pbVar20 ^ local_d0[lVar39];
            lVar39 = lVar39 + 1;
            lVar30 = lVar30 + -1;
            pbVar20 = pbVar20 + 1;
            pbVar29 = pbVar29 + 1;
          } while (lVar30 != 0);
        }
  LAB_0004e37c:
        uVar10 = drs_sgrunlen(0,local_b0,param_4,iVar9,local_80);
        lVar24 = (long)iVar2;
        local_d0 = local_d0 + uVar34;
        param_6 = (int)uVar40;
        if (1 < (int)uVar10) {
          uVar35 = 0;
          lVar30 = (long)((iVar1 - param_1) + (int)local_d8);
          lVar31 = uVar40 - (long)param_1;
          iVar36 = (int)uVar37;
          lVar33 = (long)iVar36;
          lVar39 = lVar33;
          if (lVar33 <= lVar30) {
            lVar39 = lVar30;
          }
          uVar37 = (lVar39 - lVar30) + 1;
          lVar39 = lVar33;
          if (lVar33 <= lVar24) {
            lVar39 = lVar24;
          }
          do {
            lVar30 = (long)local_80[uVar35 * 2];
            uVar42 = uVar35 << 1 | 1;
            if (local_80[uVar35 * 2] < local_80[uVar42]) {
              if (lVar33 < lVar31) {
                do {
                  iVar7 = *(int *)((long)pvVar11 + lVar30 * 4);
                  lVar13 = (long)iVar7;
                  iVar26 = param_6;
                  if (iVar7 != -1) {
                    lVar16 = (long)(iVar7 + param_1);
                    uVar12 = (std::uint32_t)lVar30;
                    if (lVar16 < lVar31) {
                      if (0 < param_1) {
                        uVar5 = uVar12 + 7;
                        if (-1 < (int)uVar12) {
                          uVar5 = uVar12;
                        }
                        bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                        lVar18 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                        uVar22 = lVar16 - lVar13;
                        lVar15 = lVar13;
                        if (0x1f < uVar22 && uVar34 == 1) {
                          uVar43 = uVar22 & 0xffffffffffffffe0;
                          lVar15 = uVar43 + lVar13;
                          puVar17 = param_2 + lVar18 + uVar34 * lVar13 + 0x10;
                          uVar14 = uVar43;
                          do {
                            uVar45 = *(std::uint64_t *)(puVar17 + -8);
                            uVar44 = *(std::uint64_t *)(puVar17 + -0x10);
                            uVar47 = *(std::uint64_t *)(puVar17 + 8);
                            uVar46 = *(std::uint64_t *)puVar17;
                            *(std::uint64_t *)(puVar17 + -8) =
                                 CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar45 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar45 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar45 >> 8) &
                                                                      bVar6,(byte)uVar45 & bVar6))))))
                                         );
                            *(std::uint64_t *)(puVar17 + -0x10) =
                                 CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar44 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar44 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar44 >> 8) &
                                                                      bVar6,(byte)uVar44 & bVar6))))))
                                         );
                            *(std::uint64_t *)(puVar17 + 8) =
                                 CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar47 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar47 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar47 >> 8) &
                                                                      bVar6,(byte)uVar47 & bVar6))))))
                                         );
                            *(std::uint64_t *)puVar17 =
                                 CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar46 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar46 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar46 >> 8) &
                                                                      bVar6,(byte)uVar46 & bVar6))))))
                                         );
                            puVar17 = puVar17 + lVar41;
                            uVar14 = uVar14 - 0x20;
                          } while (uVar14 != 0);
                          if (uVar22 == uVar43) goto LAB_0004e464;
                        }
                        pbVar20 = param_2 + lVar18 + uVar34 * lVar15;
                        do {
                          *pbVar20 = *pbVar20 & bVar6;
                          lVar15 = lVar15 + 1;
                          pbVar20 = pbVar20 + uVar34;
                        } while (lVar15 < lVar16);
                      }
                    }
                    else if (iVar7 <= iVar36) {
                      uVar5 = uVar12 + 7;
                      if (-1 < (int)uVar12) {
                        uVar5 = uVar12;
                      }
                      bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                      lVar15 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                      lVar16 = lVar33;
                      if (lVar33 <= lVar13) {
                        lVar16 = lVar13;
                      }
                      uVar22 = (lVar16 - lVar13) + 1;
                      lVar16 = lVar13;
                      if (0x1f < uVar22 && uVar34 == 1) {
                        uVar43 = uVar22 & 0xffffffffffffffe0;
                        lVar16 = uVar43 + lVar13;
                        puVar17 = param_2 + lVar15 + uVar34 * lVar13 + 0x10;
                        uVar14 = uVar43;
                        do {
                          uVar45 = *(std::uint64_t *)(puVar17 + -8);
                          uVar44 = *(std::uint64_t *)(puVar17 + -0x10);
                          uVar47 = *(std::uint64_t *)(puVar17 + 8);
                          uVar46 = *(std::uint64_t *)puVar17;
                          *(std::uint64_t *)(puVar17 + -8) =
                               CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar45
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + -0x10) =
                               CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar44
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + 8) =
                               CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar47
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                          *(std::uint64_t *)puVar17 =
                               CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar46
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                          puVar17 = puVar17 + lVar41;
                          uVar14 = uVar14 - 0x20;
                        } while (uVar14 != 0);
                        if (uVar22 == uVar43) goto LAB_0004e464;
                      }
                      lVar13 = lVar16 + -1;
                      pbVar20 = param_2 + lVar15 + uVar34 * lVar16;
                      do {
                        *pbVar20 = *pbVar20 & bVar6;
                        lVar13 = lVar13 + 1;
                        pbVar20 = pbVar20 + uVar34;
                      } while (lVar13 < lVar33);
                    }
  LAB_0004e464:
                    iVar26 = -1;
                  }
                  *(int *)((long)pvVar11 + lVar30 * 4) = iVar26;
                  lVar30 = lVar30 + 1;
                } while (lVar30 < local_80[uVar42]);
              }
              else {
                do {
                  iVar7 = *(int *)((long)pvVar11 + lVar30 * 4);
                  lVar13 = (long)iVar7;
                  iVar26 = param_6;
                  if (iVar7 != -1) {
                    lVar16 = (long)(iVar7 + param_1);
                    uVar12 = (std::uint32_t)lVar30;
                    if (lVar16 < lVar31) {
                      uVar5 = uVar12 + 7;
                      if (-1 < (int)uVar12) {
                        uVar5 = uVar12;
                      }
                      iVar7 = (int)uVar12 % 8;
                      if (param_1 < 1) {
                        uVar5 = uVar12 + 7;
                        if (-1 < (int)uVar12) {
                          uVar5 = uVar12;
                        }
                        lVar15 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                        bVar6 = (&v_ubx_mask)[iVar7];
                      }
                      else {
                        bVar6 = ~(&v_ubx_mask)[iVar7];
                        lVar15 = (long)((int)uVar5 >> 3);
                        uVar22 = lVar16 - lVar13;
                        lVar18 = lVar13;
                        if (uVar22 < 0x20 || uVar34 != 1) {
  LAB_0004e6a4:
                          pbVar20 = param_2 + lVar15 + uVar34 * lVar18;
                          do {
                            *pbVar20 = *pbVar20 & bVar6;
                            lVar18 = lVar18 + 1;
                            pbVar20 = pbVar20 + uVar34;
                          } while (lVar18 < lVar16);
                        }
                        else {
                          uVar43 = uVar22 & 0xffffffffffffffe0;
                          lVar18 = uVar43 + lVar13;
                          puVar17 = param_2 + lVar15 + uVar34 * lVar13 + 0x10;
                          uVar14 = uVar43;
                          do {
                            uVar45 = *(std::uint64_t *)(puVar17 + -8);
                            uVar44 = *(std::uint64_t *)(puVar17 + -0x10);
                            uVar47 = *(std::uint64_t *)(puVar17 + 8);
                            uVar46 = *(std::uint64_t *)puVar17;
                            *(std::uint64_t *)(puVar17 + -8) =
                                 CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar45 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar45 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar45 >> 8) &
                                                                      bVar6,(byte)uVar45 & bVar6))))))
                                         );
                            *(std::uint64_t *)(puVar17 + -0x10) =
                                 CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar44 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar44 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar44 >> 8) &
                                                                      bVar6,(byte)uVar44 & bVar6))))))
                                         );
                            *(std::uint64_t *)(puVar17 + 8) =
                                 CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar47 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar47 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar47 >> 8) &
                                                                      bVar6,(byte)uVar47 & bVar6))))))
                                         );
                            *(std::uint64_t *)puVar17 =
                                 CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                          CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                                   CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                            CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                     bVar6,CONCAT13((byte)((std::uint64_t)
                                                    uVar46 >> 0x18) & bVar6,
                                                    CONCAT12((byte)((std::uint64_t)uVar46 >> 0x10) & bVar6,
                                                             CONCAT11((byte)((std::uint64_t)uVar46 >> 8) &
                                                                      bVar6,(byte)uVar46 & bVar6))))))
                                         );
                            puVar17 = puVar17 + lVar41;
                            uVar14 = uVar14 - 0x20;
                          } while (uVar14 != 0);
                          if (uVar22 != uVar43) goto LAB_0004e6a4;
                        }
                        bVar6 = (&v_ubx_mask)[iVar7];
                      }
                      bVar6 = ~bVar6;
                      lVar13 = lVar24;
                      if (0x1f < uVar37 && uVar34 == 1) {
                        puVar17 = param_2 + lVar15 + uVar34 * lVar24 + 0x10;
                        uVar22 = (lVar39 - lVar24) + 1U & 0xffffffffffffffe0;
                        do {
                          uVar45 = *(std::uint64_t *)(puVar17 + -8);
                          uVar44 = *(std::uint64_t *)(puVar17 + -0x10);
                          uVar47 = *(std::uint64_t *)(puVar17 + 8);
                          uVar46 = *(std::uint64_t *)puVar17;
                          *(std::uint64_t *)(puVar17 + -8) =
                               CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar45
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + -0x10) =
                               CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar44
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + 8) =
                               CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar47
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                          *(std::uint64_t *)puVar17 =
                               CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar46
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                          puVar17 = puVar17 + lVar41;
                          uVar22 = uVar22 - 0x20;
                        } while (uVar22 != 0);
                        lVar13 = (uVar37 & 0xffffffffffffffe0) + lVar24;
                        if (uVar37 == (uVar37 & 0xffffffffffffffe0)) goto LAB_0004e5ec;
                      }
                      lVar16 = lVar13 + -1;
                      pbVar20 = param_2 + lVar15 + uVar34 * lVar13;
                      do {
                        *pbVar20 = *pbVar20 & bVar6;
                        lVar16 = lVar16 + 1;
                        pbVar20 = pbVar20 + uVar34;
                      } while (lVar16 < lVar33);
                    }
                    else if (iVar7 <= iVar36) {
                      uVar5 = uVar12 + 7;
                      if (-1 < (int)uVar12) {
                        uVar5 = uVar12;
                      }
                      bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                      lVar15 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                      lVar16 = lVar33;
                      if (lVar33 <= lVar13) {
                        lVar16 = lVar13;
                      }
                      uVar22 = (lVar16 - lVar13) + 1;
                      lVar16 = lVar13;
                      if (0x1f < uVar22 && uVar34 == 1) {
                        uVar43 = uVar22 & 0xffffffffffffffe0;
                        lVar16 = uVar43 + lVar13;
                        puVar17 = param_2 + lVar15 + uVar34 * lVar13 + 0x10;
                        uVar14 = uVar43;
                        do {
                          uVar45 = *(std::uint64_t *)(puVar17 + -8);
                          uVar44 = *(std::uint64_t *)(puVar17 + -0x10);
                          uVar47 = *(std::uint64_t *)(puVar17 + 8);
                          uVar46 = *(std::uint64_t *)puVar17;
                          *(std::uint64_t *)(puVar17 + -8) =
                               CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar45
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + -0x10) =
                               CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar44
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                          *(std::uint64_t *)(puVar17 + 8) =
                               CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar47
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                          *(std::uint64_t *)puVar17 =
                               CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                        CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                                 CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                          CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) &
                                                                   bVar6,CONCAT13((byte)((std::uint64_t)uVar46
                                                                                        >> 0x18) &
                                                                                  bVar6,CONCAT12((byte
                                                    )((std::uint64_t)uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                          puVar17 = puVar17 + lVar41;
                          uVar14 = uVar14 - 0x20;
                        } while (uVar14 != 0);
                        if (uVar22 == uVar43) goto LAB_0004e5ec;
                      }
                      lVar13 = lVar16 + -1;
                      pbVar20 = param_2 + lVar15 + uVar34 * lVar16;
                      do {
                        *pbVar20 = *pbVar20 & bVar6;
                        lVar13 = lVar13 + 1;
                        pbVar20 = pbVar20 + uVar34;
                      } while (lVar13 < lVar33);
                    }
  LAB_0004e5ec:
                    iVar26 = -1;
                  }
                  *(int *)((long)pvVar11 + lVar30 * 4) = iVar26;
                  lVar30 = lVar30 + 1;
                } while (lVar30 < local_80[uVar42]);
              }
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 != uVar10 >> 1);
        }
        iVar2 = iVar2 + 1;
        local_d8 = local_d8 + 1;
        local_e0 = local_e0 + uVar34;
        uVar35 = uVar40 + 1;
        uVar37 = uVar40;
        iVar36 = param_7;
      } while ((int)(uVar40 + 1) != param_7);
    }
    uVar10 = drs_sgrunlen(0,local_d0,param_4,iVar9,local_80);
    if (1 < (int)uVar10) {
      uVar35 = 0;
      iVar9 = iVar36 - param_1;
      lVar27 = (long)param_6;
      lVar28 = (long)iVar9;
      lVar38 = lVar27;
      if (lVar27 <= lVar28) {
        lVar38 = lVar28;
      }
      uVar37 = (lVar38 - lVar28) + 1;
      uVar23 = uVar37 & 0xffffffffffffffe0;
      lVar38 = uVar34 * 0x20;
      do {
        lVar41 = (long)local_80[uVar35 * 2];
        uVar32 = uVar35 << 1 | 1;
        if (local_80[uVar35 * 2] < local_80[uVar32]) {
          if (param_6 < iVar9) {
            do {
              iVar8 = *(int *)((long)pvVar11 + lVar41 * 4);
              lVar24 = (long)iVar8;
              iVar21 = iVar36;
              if (iVar8 != -1) {
                uVar12 = (std::uint32_t)lVar41;
                if (iVar8 + param_1 < iVar9) {
                  if (0 < param_1) {
                    uVar5 = uVar12 + 7;
                    if (-1 < (int)uVar12) {
                      uVar5 = uVar12;
                    }
                    bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                    lVar30 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                    lVar39 = (long)(iVar8 + param_1);
                    if (iVar8 + param_1 <= iVar8) {
                      lVar39 = lVar24 + 1;
                    }
                    uVar40 = lVar39 - lVar24;
                    lVar39 = lVar24;
                    if (0x1f < uVar40 && uVar34 == 1) {
                      uVar22 = uVar40 & 0xffffffffffffffe0;
                      lVar39 = uVar22 + lVar24;
                      puVar19 = param_2 + lVar30 + uVar34 * lVar24 + 0x10;
                      uVar42 = uVar22;
                      do {
                        uVar45 = *(std::uint64_t *)(puVar19 + -8);
                        uVar44 = *(std::uint64_t *)(puVar19 + -0x10);
                        uVar47 = *(std::uint64_t *)(puVar19 + 8);
                        uVar46 = *(std::uint64_t *)puVar19;
                        *(std::uint64_t *)(puVar19 + -8) =
                             CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar45 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                        *(std::uint64_t *)(puVar19 + -0x10) =
                             CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar44 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                        *(std::uint64_t *)(puVar19 + 8) =
                             CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar47 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                        *(std::uint64_t *)puVar19 =
                             CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar46 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                        puVar19 = puVar19 + lVar38;
                        uVar42 = uVar42 - 0x20;
                      } while (uVar42 != 0);
                      if (uVar40 == uVar22) goto LAB_0004e9bc;
                    }
                    pbVar20 = param_2 + lVar30 + uVar34 * lVar39;
                    do {
                      *pbVar20 = *pbVar20 & bVar6;
                      lVar39 = lVar39 + 1;
                      pbVar20 = pbVar20 + uVar34;
                    } while (lVar39 < iVar8 + param_1);
                  }
                }
                else if (iVar8 <= param_6) {
                  uVar5 = uVar12 + 7;
                  if (-1 < (int)uVar12) {
                    uVar5 = uVar12;
                  }
                  bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                  lVar30 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                  lVar39 = lVar27;
                  if (lVar27 <= lVar24) {
                    lVar39 = lVar24;
                  }
                  uVar40 = (lVar39 - lVar24) + 1;
                  lVar39 = lVar24;
                  if (0x1f < uVar40 && uVar34 == 1) {
                    uVar22 = uVar40 & 0xffffffffffffffe0;
                    lVar39 = uVar22 + lVar24;
                    puVar19 = param_2 + lVar30 + uVar34 * lVar24 + 0x10;
                    uVar42 = uVar22;
                    do {
                      uVar45 = *(std::uint64_t *)(puVar19 + -8);
                      uVar44 = *(std::uint64_t *)(puVar19 + -0x10);
                      uVar47 = *(std::uint64_t *)(puVar19 + 8);
                      uVar46 = *(std::uint64_t *)puVar19;
                      *(std::uint64_t *)(puVar19 + -8) =
                           CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + -0x10) =
                           CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar44 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + 8) =
                           CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar47 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                      *(std::uint64_t *)puVar19 =
                           CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar46 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                      puVar19 = puVar19 + lVar38;
                      uVar42 = uVar42 - 0x20;
                    } while (uVar42 != 0);
                    if (uVar40 == uVar22) goto LAB_0004e9bc;
                  }
                  lVar24 = lVar39 + -1;
                  pbVar20 = param_2 + lVar30 + uVar34 * lVar39;
                  do {
                    *pbVar20 = *pbVar20 & bVar6;
                    lVar24 = lVar24 + 1;
                    pbVar20 = pbVar20 + uVar34;
                  } while (lVar24 < lVar27);
                }
  LAB_0004e9bc:
                iVar21 = -1;
              }
              *(int *)((long)pvVar11 + lVar41 * 4) = iVar21;
              lVar41 = lVar41 + 1;
            } while (lVar41 < local_80[uVar32]);
          }
          else {
            do {
              iVar8 = *(int *)((long)pvVar11 + lVar41 * 4);
              lVar24 = (long)iVar8;
              iVar21 = iVar36;
              if (iVar8 != -1) {
                uVar12 = (std::uint32_t)lVar41;
                if (iVar8 + param_1 < iVar9) {
                  uVar5 = uVar12 + 7;
                  if (-1 < (int)uVar12) {
                    uVar5 = uVar12;
                  }
                  iVar21 = (int)uVar12 % 8;
                  if (param_1 < 1) {
                    uVar5 = uVar12 + 7;
                    if (-1 < (int)uVar12) {
                      uVar5 = uVar12;
                    }
                    lVar39 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                    bVar6 = (&v_ubx_mask)[iVar21];
                  }
                  else {
                    bVar6 = ~(&v_ubx_mask)[iVar21];
                    lVar39 = (long)((int)uVar5 >> 3);
                    lVar30 = (long)(iVar8 + param_1);
                    if (iVar8 + param_1 <= iVar8) {
                      lVar30 = lVar24 + 1;
                    }
                    uVar40 = lVar30 - lVar24;
                    lVar30 = lVar24;
                    if (uVar40 < 0x20 || uVar34 != 1) {
  LAB_0004ec18:
                      pbVar20 = param_2 + lVar39 + uVar34 * lVar30;
                      do {
                        *pbVar20 = *pbVar20 & bVar6;
                        lVar30 = lVar30 + 1;
                        pbVar20 = pbVar20 + uVar34;
                      } while (lVar30 < iVar8 + param_1);
                    }
                    else {
                      uVar22 = uVar40 & 0xffffffffffffffe0;
                      lVar30 = uVar22 + lVar24;
                      puVar19 = param_2 + lVar39 + uVar34 * lVar24 + 0x10;
                      uVar42 = uVar22;
                      do {
                        uVar45 = *(std::uint64_t *)(puVar19 + -8);
                        uVar44 = *(std::uint64_t *)(puVar19 + -0x10);
                        uVar47 = *(std::uint64_t *)(puVar19 + 8);
                        uVar46 = *(std::uint64_t *)puVar19;
                        *(std::uint64_t *)(puVar19 + -8) =
                             CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar45 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                        *(std::uint64_t *)(puVar19 + -0x10) =
                             CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar44 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                        *(std::uint64_t *)(puVar19 + 8) =
                             CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar47 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                        *(std::uint64_t *)puVar19 =
                             CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                      CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                               CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                        CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) & bVar6
                                                                 ,CONCAT13((byte)((std::uint64_t)uVar46 >>
                                                                                 0x18) & bVar6,
                                                                           CONCAT12((byte)((std::uint64_t)
                                                    uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                        puVar19 = puVar19 + lVar38;
                        uVar42 = uVar42 - 0x20;
                      } while (uVar42 != 0);
                      if (uVar40 != uVar22) goto LAB_0004ec18;
                    }
                    bVar6 = (&v_ubx_mask)[iVar21];
                  }
                  bVar6 = ~bVar6;
                  lVar24 = lVar28;
                  if (0x1f < uVar37 && uVar34 == 1) {
                    puVar19 = param_2 + lVar39 + uVar34 * lVar28 + 0x10;
                    uVar40 = uVar23;
                    do {
                      uVar45 = *(std::uint64_t *)(puVar19 + -8);
                      uVar44 = *(std::uint64_t *)(puVar19 + -0x10);
                      uVar47 = *(std::uint64_t *)(puVar19 + 8);
                      uVar46 = *(std::uint64_t *)puVar19;
                      *(std::uint64_t *)(puVar19 + -8) =
                           CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + -0x10) =
                           CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar44 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + 8) =
                           CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar47 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                      *(std::uint64_t *)puVar19 =
                           CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar46 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                      puVar19 = puVar19 + lVar38;
                      uVar40 = uVar40 - 0x20;
                    } while (uVar40 != 0);
                    lVar24 = uVar23 + lVar28;
                    if (uVar37 == uVar23) goto LAB_0004eb54;
                  }
                  lVar30 = lVar24 + -1;
                  pbVar20 = param_2 + lVar39 + uVar34 * lVar24;
                  do {
                    *pbVar20 = *pbVar20 & bVar6;
                    lVar30 = lVar30 + 1;
                    pbVar20 = pbVar20 + uVar34;
                  } while (lVar30 < lVar27);
                }
                else if (iVar8 <= param_6) {
                  uVar5 = uVar12 + 7;
                  if (-1 < (int)uVar12) {
                    uVar5 = uVar12;
                  }
                  bVar6 = ~(&v_ubx_mask)[(int)uVar12 % 8];
                  lVar30 = (long)((std::uint64_t)uVar5 << 0x20) >> 0x23;
                  lVar39 = lVar27;
                  if (lVar27 <= lVar24) {
                    lVar39 = lVar24;
                  }
                  uVar40 = (lVar39 - lVar24) + 1;
                  lVar39 = lVar24;
                  if (0x1f < uVar40 && uVar34 == 1) {
                    uVar22 = uVar40 & 0xffffffffffffffe0;
                    lVar39 = uVar22 + lVar24;
                    puVar19 = param_2 + lVar30 + uVar34 * lVar24 + 0x10;
                    uVar42 = uVar22;
                    do {
                      uVar45 = *(std::uint64_t *)(puVar19 + -8);
                      uVar44 = *(std::uint64_t *)(puVar19 + -0x10);
                      uVar47 = *(std::uint64_t *)(puVar19 + 8);
                      uVar46 = *(std::uint64_t *)puVar19;
                      *(std::uint64_t *)(puVar19 + -8) =
                           CONCAT17((byte)((std::uint64_t)uVar45 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar45 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar45 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar45 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar45 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar45 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar45 >> 8) & bVar6,
                                                             (byte)uVar45 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + -0x10) =
                           CONCAT17((byte)((std::uint64_t)uVar44 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar44 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar44 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar44 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar44 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar44 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar44 >> 8) & bVar6,
                                                             (byte)uVar44 & bVar6)))))));
                      *(std::uint64_t *)(puVar19 + 8) =
                           CONCAT17((byte)((std::uint64_t)uVar47 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar47 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar47 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar47 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar47 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar47 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar47 >> 8) & bVar6,
                                                             (byte)uVar47 & bVar6)))))));
                      *(std::uint64_t *)puVar19 =
                           CONCAT17((byte)((std::uint64_t)uVar46 >> 0x38) & bVar6,
                                    CONCAT16((byte)((std::uint64_t)uVar46 >> 0x30) & bVar6,
                                             CONCAT15((byte)((std::uint64_t)uVar46 >> 0x28) & bVar6,
                                                      CONCAT14((byte)((std::uint64_t)uVar46 >> 0x20) & bVar6,
                                                               CONCAT13((byte)((std::uint64_t)uVar46 >> 0x18)
                                                                        & bVar6,CONCAT12((byte)((std::uint64_t
                                                    )uVar46 >> 0x10) & bVar6,
                                                    CONCAT11((byte)((std::uint64_t)uVar46 >> 8) & bVar6,
                                                             (byte)uVar46 & bVar6)))))));
                      puVar19 = puVar19 + lVar38;
                      uVar42 = uVar42 - 0x20;
                    } while (uVar42 != 0);
                    if (uVar40 == uVar22) goto LAB_0004eb54;
                  }
                  lVar24 = lVar39 + -1;
                  pbVar20 = param_2 + lVar30 + uVar34 * lVar39;
                  do {
                    *pbVar20 = *pbVar20 & bVar6;
                    lVar24 = lVar24 + 1;
                    pbVar20 = pbVar20 + uVar34;
                  } while (lVar24 < lVar27);
                }
  LAB_0004eb54:
                iVar21 = -1;
              }
              *(int *)((long)pvVar11 + lVar41 * 4) = iVar21;
              lVar41 = lVar41 + 1;
            } while (lVar41 < local_80[uVar32]);
          }
        }
        uVar35 = uVar35 + 1;
      } while (uVar35 != uVar10 >> 1);
    }
    if (local_b0 != (std::uint8_t *)0x0) {
      operator_delete(local_b0);
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    if (local_80 != (int *)0x0) {
      operator_delete(local_80);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_and() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:65109-65246 @ 0004ee74
  // original_name: bi_and
  #if 0
  void bi_and(std::uint8_t *param_1,std::uint8_t *param_2,int param_3,int param_4)

  {
    std::uint8_t *puVar1;
    std::uint64_t uVar2;
    long lVar3;
    long lVar4;
    std::uint64_t uVar5;
    std::uint8_t *puVar6;
    std::uint8_t *puVar7;
    std::uint64_t uVar8;
    long lVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    
    if ((0 < param_3) && (0 < param_4)) {
      lVar3 = 0;
      lVar4 = (long)param_4;
      uVar5 = (std::uint64_t)(std::uint32_t)param_4;
      puVar6 = param_1;
      puVar7 = param_2;
      do {
        if ((std::uint32_t)param_4 < 0x20) {
          uVar8 = 0;
        }
        else {
          lVar9 = lVar3 * lVar4;
          uVar8 = 0;
          if (param_2 + lVar9 + uVar5 <= param_1 + lVar9 || param_1 + lVar9 + uVar5 <= param_2 + lVar9
             ) {
            do {
              puVar1 = puVar7 + uVar8;
              uVar11 = *(std::uint64_t *)(puVar1 + 8);
              uVar10 = *(std::uint64_t *)puVar1;
              uVar13 = *(std::uint64_t *)(puVar1 + 0x18);
              uVar12 = *(std::uint64_t *)(puVar1 + 0x10);
              puVar1 = puVar6 + uVar8;
              uVar15 = *(std::uint64_t *)(puVar1 + 8);
              uVar14 = *(std::uint64_t *)puVar1;
              uVar17 = *(std::uint64_t *)(puVar1 + 0x18);
              uVar16 = *(std::uint64_t *)(puVar1 + 0x10);
              *(std::uint64_t *)(puVar1 + 8) =
                   CONCAT17((byte)((std::uint64_t)uVar15 >> 0x38) & (byte)((std::uint64_t)uVar11 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar15 >> 0x30) & (byte)((std::uint64_t)uVar11 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar15 >> 0x28) &
                                              (byte)((std::uint64_t)uVar11 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar15 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar11 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar15 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar11 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar15 >> 0x10)
                                                                         & (byte)((std::uint64_t)uVar11 >>
                                                                                 0x10),
                                                                         CONCAT11((byte)((std::uint64_t)uVar15
                                                                                        >> 8) &
                                                                                  (byte)((std::uint64_t)uVar11
                                                                                        >> 8),
                                                                                  (byte)uVar15 &
                                                                                  (byte)uVar11)))))));
              *(std::uint64_t *)puVar1 =
                   CONCAT17((byte)((std::uint64_t)uVar14 >> 0x38) & (byte)((std::uint64_t)uVar10 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar14 >> 0x30) & (byte)((std::uint64_t)uVar10 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar14 >> 0x28) &
                                              (byte)((std::uint64_t)uVar10 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar14 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar10 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar14 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar10 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar14 >> 0x10)
                                                                         & (byte)((std::uint64_t)uVar10 >>
                                                                                 0x10),
                                                                         CONCAT11((byte)((std::uint64_t)uVar14
                                                                                        >> 8) &
                                                                                  (byte)((std::uint64_t)uVar10
                                                                                        >> 8),
                                                                                  (byte)uVar14 &
                                                                                  (byte)uVar10)))))));
              *(std::uint64_t *)(puVar1 + 0x18) =
                   CONCAT17((byte)((std::uint64_t)uVar17 >> 0x38) & (byte)((std::uint64_t)uVar13 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar17 >> 0x30) & (byte)((std::uint64_t)uVar13 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar17 >> 0x28) &
                                              (byte)((std::uint64_t)uVar13 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar17 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar13 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar17 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar13 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar17 >> 0x10)
                                                                         & (byte)((std::uint64_t)uVar13 >>
                                                                                 0x10),
                                                                         CONCAT11((byte)((std::uint64_t)uVar17
                                                                                        >> 8) &
                                                                                  (byte)((std::uint64_t)uVar13
                                                                                        >> 8),
                                                                                  (byte)uVar17 &
                                                                                  (byte)uVar13)))))));
              *(std::uint64_t *)(puVar1 + 0x10) =
                   CONCAT17((byte)((std::uint64_t)uVar16 >> 0x38) & (byte)((std::uint64_t)uVar12 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar16 >> 0x30) & (byte)((std::uint64_t)uVar12 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar16 >> 0x28) &
                                              (byte)((std::uint64_t)uVar12 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar16 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar12 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar16 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar12 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar16 >> 0x10)
                                                                         & (byte)((std::uint64_t)uVar12 >>
                                                                                 0x10),
                                                                         CONCAT11((byte)((std::uint64_t)uVar16
                                                                                        >> 8) &
                                                                                  (byte)((std::uint64_t)uVar12
                                                                                        >> 8),
                                                                                  (byte)uVar16 &
                                                                                  (byte)uVar12)))))));
              uVar8 = uVar8 + 0x20;
              uVar2 = uVar5 & 0xffffffe0;
              if ((uVar5 & 0xffffffe0) == uVar8) goto joined_r0x0004ef1c;
            } while( true );
          }
        }
        do {
          puVar6[uVar8] = puVar6[uVar8] & puVar7[uVar8];
          uVar2 = uVar8 + 1;
  joined_r0x0004ef1c:
          uVar8 = uVar2;
        } while (uVar8 != uVar5);
        puVar6 = puVar6 + lVar4;
        puVar7 = puVar7 + lVar4;
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 != param_3);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bi_dilating_x() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:65255-65325 @ 0004ef44
  // original_name: bi_dilating_x
  #if 0
  void bi_dilating_x(int param_1,std::uint8_t *param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

  {
    std::uint32_t uVar1;
    int iVar2;
    long lVar3;
    std::uint32_t uVar4;
    std::uint32_t uVar5;
    int *piVar6;
    std::uint64_t uVar7;
    std::uint8_t *puVar8;
    
    if (param_3 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      if (param_3 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar7 = (-(std::uint64_t)((std::uint32_t)param_3 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)(std::uint32_t)param_3 << 3) * 4;
      piVar6 = operator_new(uVar7);
      _bzero(piVar6,uVar7);
    }
    if (param_6 < param_7) {
      puVar8 = param_2 + (long)param_6 * (long)param_3;
      do {
        uVar5 = drs_sgrunlen(0,puVar8,param_4,param_5 - param_4,piVar6);
        if (1 < (int)uVar5) {
          uVar7 = 0;
          do {
            iVar2 = piVar6[uVar7 * 2];
            uVar4 = iVar2 - param_1;
            uVar1 = param_4;
            if (param_4 <= (int)uVar4) {
              uVar1 = uVar4;
            }
            for (; (int)uVar1 < iVar2; uVar1 = uVar1 + 1) {
              uVar4 = uVar1 + 7;
              if (-1 < (int)uVar1) {
                uVar4 = uVar1;
              }
              lVar3 = (long)((std::uint64_t)uVar4 << 0x20) >> 0x23;
              puVar8[lVar3] = puVar8[lVar3] | (&v_ubx_mask)[(int)uVar1 % 8];
            }
            uVar4 = *(std::uint32_t *)((long)piVar6 + (uVar7 << 3 | 4));
            iVar2 = param_5;
            if ((int)(uVar4 + param_1) <= param_5) {
              iVar2 = uVar4 + param_1;
            }
            for (; (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
              uVar1 = uVar4 + 7;
              if (-1 < (int)uVar4) {
                uVar1 = uVar4;
              }
              lVar3 = (long)((std::uint64_t)uVar1 << 0x20) >> 0x23;
              puVar8[lVar3] = puVar8[lVar3] | (&v_ubx_mask)[(int)uVar4 % 8];
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != uVar5 >> 1);
        }
        puVar8 = puVar8 + (std::uint32_t)param_3;
        param_6 = param_6 + 1;
      } while (param_6 != param_7);
    }
    if (piVar6 != (int *)0x0) {
      operator_delete(piVar6);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}
