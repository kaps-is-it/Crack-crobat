/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188D
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T00:52:25.245359+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t split_buffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20488-20532 @ 0001d24c
  // original_name: ~__split_buffer
  #if 0
  __split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&> * 
  std::__split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>::
  ~__split_buffer(__split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>
                  *this)

  {
    long lVar1;
    int iVar2;
    void *pvVar3;
    long *plVar4;
    long lVar5;
    
    lVar1 = *(long *)(this + 8);
    lVar5 = *(long *)(this + 0x10);
    while (lVar5 != lVar1) {
      *(std::uint64_t **)(this + 0x10) = (std::uint64_t *)(lVar5 + -0x68);
      plVar4 = *(long **)(lVar5 + -8);
      if (plVar4 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar4[1];
        *(int *)(plVar4 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          LOAcquire();
          iVar2 = *(int *)((long)plVar4 + 0xc);
          *(int *)((long)plVar4 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
      }
      pvVar3 = *(void **)(lVar5 + -0x68);
      if (pvVar3 != (void *)0x0) {
        *(void **)(lVar5 + -0x60) = pvVar3;
        operator_delete(pvVar3);
      }
      lVar5 = *(long *)(this + 0x10);
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t vector_base() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20543-20590 @ 0001d32c
  // original_name: ~__vector_base
  #if 0
  __vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>> * 
  std::__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>>::~__vector_base
            (__vector_base<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>> *this)

  {
    int iVar1;
    void *pvVar2;
    long *plVar3;
    void *pvVar4;
    void *pvVar5;
    
    pvVar4 = *(void **)this;
    if (pvVar4 != (void *)0x0) {
      pvVar5 = *(void **)(this + 8);
      pvVar2 = pvVar4;
      if (pvVar5 != pvVar4) {
        do {
          plVar3 = *(long **)((long)pvVar5 + -8);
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
          pvVar2 = *(void **)((long)pvVar5 + -0x68);
          if (pvVar2 != (void *)0x0) {
            *(void **)((long)pvVar5 + -0x60) = pvVar2;
            operator_delete(pvVar2);
          }
          pvVar5 = (void *)((long)pvVar5 + -0x68);
        } while (pvVar4 != pvVar5);
        pvVar2 = *(void **)this;
      }
      *(void **)(this + 8) = pvVar4;
      operator_delete(pvVar2);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void swap_TextElemConfidenceInfos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20602-20752 @ 0001d41c
  // original_name: swap<TextElemConfidenceInfos>
  #if 0
  void std::swap<TextElemConfidenceInfos>
                 (TextElemConfidenceInfos *param_1,TextElemConfidenceInfos *param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    TextElemConfidenceInfos TVar5;
    int iVar6;
    void *pvVar7;
    long lVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    TextElemConfidenceInfos *pTVar13;
    long *plVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint8_t local_71;
    std::uint64_t uStack_70;
    
    lVar8 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar1 = *(std::uint64_t *)param_1;
    uVar3 = *(std::uint64_t *)(param_1 + 8);
    uVar15 = *(std::uint64_t *)(param_1 + 0x10);
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = 0;
    *(std::uint64_t *)(param_1 + 0x10) = 0;
    uVar18 = *(std::uint64_t *)(param_1 + 0x20);
    uVar16 = *(std::uint64_t *)(param_1 + 0x18);
    uVar22 = *(std::uint64_t *)(param_1 + 0x30);
    uVar20 = *(std::uint64_t *)(param_1 + 0x28);
    uVar9 = *(std::uint64_t *)(param_1 + 0x38);
    pTVar13 = param_1 + 0x40;
    uVar10 = *(std::uint64_t *)pTVar13;
    uVar11 = *(std::uint64_t *)(param_1 + 0x48);
    uStack_70 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)(param_1 + 0x4f) >> 8);
    local_71 = (std::uint8_t)((std::uint64_t)uVar11 >> 0x38);
    TVar5 = param_1[0x57];
    *(std::uint64_t *)(param_1 + 0x48) = 0;
    *(std::uint64_t *)(param_1 + 0x50) = 0;
    *(std::uint64_t *)pTVar13 = 0;
    uVar2 = *(std::uint64_t *)(param_1 + 0x58);
    uVar4 = *(std::uint64_t *)(param_1 + 0x60);
    *(std::uint64_t *)(param_1 + 0x58) = 0;
    *(std::uint64_t *)(param_1 + 0x60) = 0;
    uVar12 = *(std::uint64_t *)param_2;
    *(std::uint64_t *)(param_1 + 8) = *(std::uint64_t *)(param_2 + 8);
    *(std::uint64_t *)param_1 = uVar12;
    *(std::uint64_t *)(param_1 + 0x10) = *(std::uint64_t *)(param_2 + 0x10);
    *(std::uint64_t *)(param_2 + 8) = 0;
    *(std::uint64_t *)(param_2 + 0x10) = 0;
    *(std::uint64_t *)param_2 = 0;
    uVar12 = *(std::uint64_t *)(param_2 + 0x38);
    uVar19 = *(std::uint64_t *)(param_2 + 0x30);
    uVar17 = *(std::uint64_t *)(param_2 + 0x28);
    uVar21 = *(std::uint64_t *)(param_2 + 0x18);
    *(std::uint64_t *)(param_1 + 0x20) = *(std::uint64_t *)(param_2 + 0x20);
    *(std::uint64_t *)(param_1 + 0x18) = uVar21;
    *(std::uint64_t *)(param_1 + 0x30) = uVar19;
    *(std::uint64_t *)(param_1 + 0x28) = uVar17;
    *(std::uint64_t *)(param_1 + 0x38) = uVar12;
    if ((char)param_1[0x57] < '\0') {
      operator_delete(*(void **)pTVar13);
    }
    uVar17 = *(std::uint64_t *)(param_2 + 0x48);
    uVar12 = *(std::uint64_t *)(param_2 + 0x40);
    *(std::uint64_t *)(param_1 + 0x50) = *(std::uint64_t *)(param_2 + 0x50);
    *(std::uint64_t *)(param_1 + 0x48) = uVar17;
    *(std::uint64_t *)pTVar13 = uVar12;
    param_2[0x57] = (TextElemConfidenceInfos)0x0;
    *(std::uint32_t *)(param_2 + 0x40) = 0;
    uVar12 = *(std::uint64_t *)(param_2 + 0x58);
    uVar17 = *(std::uint64_t *)(param_2 + 0x60);
    *(std::uint64_t *)(param_2 + 0x58) = 0;
    *(std::uint64_t *)(param_2 + 0x60) = 0;
    plVar14 = *(long **)(param_1 + 0x60);
    *(std::uint64_t *)(param_1 + 0x58) = uVar12;
    *(std::uint64_t *)(param_1 + 0x60) = uVar17;
    if (plVar14 != (long *)0x0) {
      LOAcquire();
      iVar6 = (int)plVar14[1];
      *(int *)(plVar14 + 1) = iVar6 + -1;
      LORelease();
      if (iVar6 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        LOAcquire();
        iVar6 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar6 + -1;
        LORelease();
        if (iVar6 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    pvVar7 = *(void **)param_2;
    if (pvVar7 != (void *)0x0) {
      *(void **)(param_2 + 8) = pvVar7;
      operator_delete(pvVar7);
      *(std::uint64_t *)param_2 = 0;
      *(std::uint64_t *)(param_2 + 8) = 0;
      *(std::uint64_t *)(param_2 + 0x10) = 0;
    }
    *(std::uint64_t *)param_2 = uVar1;
    *(std::uint64_t *)(param_2 + 8) = uVar3;
    *(std::uint64_t *)(param_2 + 0x10) = uVar15;
    *(std::uint64_t *)(param_2 + 0x38) = uVar9;
    *(std::uint64_t *)(param_2 + 0x20) = uVar18;
    *(std::uint64_t *)(param_2 + 0x18) = uVar16;
    *(std::uint64_t *)(param_2 + 0x30) = uVar22;
    *(std::uint64_t *)(param_2 + 0x28) = uVar20;
    if ((char)param_2[0x57] < '\0') {
      operator_delete(*(void **)(param_2 + 0x40));
    }
    *(std::uint64_t *)(param_2 + 0x40) = uVar10;
    *(std::uint64_t *)(param_2 + 0x4f) = CONCAT71(uStack_70,local_71);
    *(std::uint64_t *)(param_2 + 0x48) = uVar11;
    param_2[0x57] = TVar5;
    plVar14 = *(long **)(param_2 + 0x60);
    *(std::uint64_t *)(param_2 + 0x58) = uVar2;
    *(std::uint64_t *)(param_2 + 0x60) = uVar4;
    if (plVar14 != (long *)0x0) {
      LOAcquire();
      iVar6 = (int)plVar14[1];
      *(int *)(plVar14 + 1) = iVar6 + -1;
      LORelease();
      if (iVar6 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        LOAcquire();
        iVar6 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar6 + -1;
        LORelease();
        if (iVar6 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == lVar8) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t list4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20770-20799 @ 0001d658
  // original_name: list4
  #if 0
  list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
  * 
  boost::_bi::
  list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
  ::list4(list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
          *this,std::uint64_t param_2,std::uint32_t param_3,wstring *param_4,std::uint64_t param_5)

  {
    void *local_60 [2];
    char local_49;
    void *local_48 [2];
    char local_31;
    
    std::wstring::wstring((wstring *)local_60,param_4);
    std::wstring::wstring((wstring *)local_48,(wstring *)local_60);
    *(std::uint64_t *)this = param_2;
    *(std::uint32_t *)(this + 8) = param_3;
    std::wstring::wstring((wstring *)(this + 0x10),(wstring *)local_48);
    if (local_31 < '\0') {
      operator_delete(local_48[0]);
      *(std::uint64_t *)(this + 0x28) = param_5;
    }
    else {
      *(std::uint64_t *)(this + 0x28) = param_5;
    }
    if (local_49 < '\0') {
      operator_delete(local_60[0]);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void post_boost_asio_detail_work_dispatcher_boost_bi_bind_t_void_boost_mfi_cmf3_void_PosprocessWithHQOCR_int_const_std_wstring_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_list4_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_int_boost_bi_value_std_wstring_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_std_allocator_void() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20828-20878 @ 0001d748
  // original_name: post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>>
  #if 0
  void boost::asio::thread_pool::executor_type::
       post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>>
                 (work_dispatcher *param_1,allocator *param_2)

  {
    void *pvVar1;
    scheduler_operation sVar2;
    std::uint64_t *puVar3;
    scheduler_operation *psVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    
    pvVar1 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
    if (((pvVar1 != (void *)0x0) &&
        (puVar3 = *(std::uint64_t **)((long)pvVar1 + 8), puVar3 != (std::uint64_t *)0x0)) &&
       (psVar4 = (scheduler_operation *)*puVar3, psVar4 != (scheduler_operation *)0x0)) {
      *puVar3 = 0;
      sVar2 = *psVar4;
      if (0x19 < (byte)sVar2) goto LAB_0001d7b0;
      operator_delete(psVar4);
    }
    psVar4 = operator_new(0x69);
    sVar2 = (scheduler_operation)0x1a;
  LAB_0001d7b0:
    psVar4[0x68] = sVar2;
    *(std::uint64_t *)psVar4 = 0;
    *(code **)(psVar4 + 8) =
         detail::
         executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
         ::do_complete;
    *(std::uint32_t *)(psVar4 + 0x10) = 0;
    *(allocator *)(psVar4 + 0x19) = param_2[1];
    param_2[1] = (allocator)0x0;
    uVar5 = *(std::uint64_t *)(param_2 + 8);
    *(std::uint64_t *)(psVar4 + 0x28) = *(std::uint64_t *)(param_2 + 0x10);
    *(std::uint64_t *)(psVar4 + 0x20) = uVar5;
    uVar5 = *(std::uint64_t *)(param_2 + 0x18);
    *(std::uint64_t *)(psVar4 + 0x38) = *(std::uint64_t *)(param_2 + 0x20);
    *(std::uint64_t *)(psVar4 + 0x30) = uVar5;
    uVar6 = *(std::uint64_t *)(param_2 + 0x30);
    uVar5 = *(std::uint64_t *)(param_2 + 0x28);
    *(std::uint64_t *)(psVar4 + 0x50) = *(std::uint64_t *)(param_2 + 0x38);
    *(std::uint64_t *)(psVar4 + 0x48) = uVar6;
    *(std::uint64_t *)(psVar4 + 0x40) = uVar5;
    *(std::uint64_t *)(param_2 + 0x30) = 0;
    *(std::uint64_t *)(param_2 + 0x38) = 0;
    *(std::uint64_t *)(param_2 + 0x28) = 0;
    *(std::uint64_t *)(psVar4 + 0x58) = *(std::uint64_t *)(param_2 + 0x40);
    detail::scheduler::post_immediate_completion(*(scheduler **)(*(long *)param_1 + 8),psVar4,false);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t post_immediate_completion() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20888-20967 @ 0001d860
  // original_name: post_immediate_completion
  #if 0
  scheduler * 
  boost::asio::detail::scheduler::post_immediate_completion
            (scheduler *this,scheduler_operation *param_1,bool param_2)

  {
    scheduler sVar1;
    bool bVar2;
    std::uint32_t uVar3;
    scheduler *psVar4;
    long lVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    std::uint8_t local_31;
    
    psVar4 = this;
    if (this[0x28] != (scheduler)0x0 || param_2) {
      for (psVar4 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
          psVar4 != (scheduler *)0x0; psVar4 = *(scheduler **)(psVar4 + 0x10)) {
        if (*(scheduler **)psVar4 == this) {
          lVar5 = *(long *)(psVar4 + 8);
          if (lVar5 != 0) {
            *(long *)(lVar5 + 0x20) = *(long *)(lVar5 + 0x20) + 1;
            *(std::uint64_t *)param_1 = 0;
            if (*(std::uint64_t **)(lVar5 + 0x18) != (std::uint64_t *)0x0) {
              **(std::uint64_t **)(lVar5 + 0x18) = param_1;
              *(scheduler_operation **)(lVar5 + 0x18) = param_1;
              return psVar4;
            }
            *(scheduler_operation **)(lVar5 + 0x10) = param_1;
            *(scheduler_operation **)(lVar5 + 0x18) = param_1;
            return psVar4;
          }
          break;
        }
      }
    }
    LOAcquire();
    *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + 1;
    LORelease();
    sVar1 = this[0x78];
    if (sVar1 == (scheduler)0x0) {
      *(std::uint64_t *)param_1 = 0;
      puVar7 = *(std::uint64_t **)(this + 0xf8);
    }
    else {
      uVar3 = _pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
      psVar4 = (scheduler *)(std::uint64_t)uVar3;
      *(std::uint64_t *)param_1 = 0;
      puVar7 = *(std::uint64_t **)(this + 0xf8);
    }
    bVar2 = sVar1 != (scheduler)0x0;
    if (puVar7 == (std::uint64_t *)0x0) {
      *(scheduler_operation **)(this + 0xf8) = param_1;
      *(scheduler_operation **)(this + 0xf0) = param_1;
      sVar1 = this[0x78];
    }
    else {
      *puVar7 = param_1;
      *(scheduler_operation **)(this + 0xf8) = param_1;
      sVar1 = this[0x78];
    }
    if ((sVar1 != (scheduler)0x0) &&
       (uVar6 = *(std::uint64_t *)(this + 0xb8), *(std::uint64_t *)(this + 0xb8) = uVar6 | 1, 1 < uVar6)) {
      if (bVar2) {
        _pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
      }
      uVar3 = _pthread_cond_signal((pthread_cond_t *)(this + 0x88));
      return (scheduler *)(std::uint64_t)uVar3;
    }
    if ((this[0xe0] == (scheduler)0x0) && (*(long *)(this + 0xc0) != 0)) {
      this[0xe0] = (scheduler)0x1;
      local_31 = 0;
      psVar4 = (scheduler *)_write(*(int *)(*(long *)(this + 0xc0) + 0x88),&local_31,1);
    }
    if ((bVar2) && (this[0x78] != (scheduler)0x0)) {
      uVar3 = _pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
      psVar4 = (scheduler *)(std::uint64_t)uVar3;
    }
    return psVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void do_complete() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:20987-21087 @ 0001da0c
  // original_name: do_complete
  #if 0
  void boost::asio::detail::
       executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf3<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&>,boost::_bi::list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
       ::do_complete(void *param_1,scheduler_operation *param_2,error_code *param_3,std::uint64_t param_4)

  {
    void *pvVar1;
    scheduler_operation sVar2;
    std::uint64_t uVar3;
    std::uint8_t uVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    long *plVar7;
    code *pcVar8;
    std::uint64_t uVar9;
    std::uint64_t uStack_a8;
    void *local_a0;
    std::uint64_t uStack_98;
    std::uint8_t local_91;
    std::uint64_t uStack_90;
    scheduler_operation local_89;
    std::uint64_t local_88;
    std::uint64_t uStack_80;
    std::uint8_t local_79;
    std::uint64_t uStack_78;
    long local_70;
    std::uint64_t uStack_68;
    code *local_58;
    std::uint64_t uStack_50;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    param_2[0x19] = (scheduler_operation)0x0;
    uStack_50 = *(std::uint64_t *)(param_2 + 0x28);
    local_58 = *(code **)(param_2 + 0x20);
    uStack_68 = *(std::uint64_t *)(param_2 + 0x38);
    local_70 = *(long *)(param_2 + 0x30);
    pvVar1 = *(void **)(param_2 + 0x40);
    uStack_78 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)(param_2 + 0x4f) >> 8);
    uStack_80 = (std::uint64_t)*(std::uint64_t *)(param_2 + 0x48);
    local_79 = (std::uint8_t)((std::uint64_t)*(std::uint64_t *)(param_2 + 0x48) >> 0x38);
    sVar2 = param_2[0x57];
    *(std::uint64_t *)(param_2 + 0x40) = 0;
    *(std::uint64_t *)(param_2 + 0x48) = 0;
    *(std::uint64_t *)(param_2 + 0x50) = 0;
    uVar9 = *(std::uint64_t *)(param_2 + 0x58);
    uVar3 = uStack_80;
    uVar4 = local_79;
    uVar5 = uStack_78;
    if (param_2 != (scheduler_operation *)0x0) {
      pvVar6 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
      if (((pvVar6 == (void *)0x0) || (plVar7 = *(long **)((long)pvVar6 + 8), plVar7 == (long *)0x0))
         || (*plVar7 != 0)) {
        operator_delete(param_2);
        uVar3 = uStack_80;
        uVar4 = local_79;
        uVar5 = uStack_78;
      }
      else {
        *param_2 = param_2[0x68];
        *plVar7 = (long)param_2;
        uVar3 = uStack_80;
        uVar4 = local_79;
        uVar5 = uStack_78;
      }
    }
    if (param_1 == (void *)0x0) {
      uStack_80 = uVar3;
      local_79 = uVar4;
      uStack_78 = uVar5;
      if ((char)sVar2 < '\0') {
        operator_delete(pvVar1);
      }
    }
    else {
      uStack_80 = 0;
      local_79 = 0;
      uStack_78 = 0;
      plVar7 = (long *)(local_70 + ((long)uStack_50 >> 1));
      pcVar8 = local_58;
      if ((uStack_50 & 1) != 0) {
        pcVar8 = *(code **)(*plVar7 + ((std::uint64_t)local_58 & 0xffffffff));
      }
      uStack_a8 = uStack_68;
      local_a0 = pvVar1;
      uStack_98 = uVar3;
      local_91 = uVar4;
      uStack_90 = uVar5;
      local_89 = sVar2;
      local_88 = uVar9;
      (*pcVar8)(plVar7,&uStack_a8,&local_a0,uVar9);
      if ((char)local_89 < '\0') {
        operator_delete(local_a0);
      }
      DataMemoryBarrier(2,3);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_48) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sp_pointer_construct_TextElemConfidenceInfos_TextElemConfidenceInfos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21098-21129 @ 0001dbc0
  // original_name: sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
  #if 0
  void boost::detail::sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
                 (shared_ptr *param_1,TextElemConfidenceInfos *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00bfa608;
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21138-21144 @ 0001dcfc
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::~sp_counted_impl_p
            (sp_counted_impl_p<TextElemConfidenceInfos> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21153-21160 @ 0001dd00
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::~sp_counted_impl_p
            (sp_counted_impl_p<TextElemConfidenceInfos> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21169-21210 @ 0001dd04
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::dispose
            (sp_counted_impl_p<TextElemConfidenceInfos> *this)

  {
    int iVar1;
    void *pvVar2;
    std::uint64_t *puVar3;
    long *plVar4;
    
    puVar3 = *(std::uint64_t **)(this + 0x10);
    if (puVar3 != (std::uint64_t *)0x0) {
      plVar4 = (long *)puVar3[0xc];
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
      if (*(char *)((long)puVar3 + 0x57) < '\0') {
        operator_delete((void *)puVar3[8]);
      }
      pvVar2 = (void *)*puVar3;
      if (pvVar2 != (void *)0x0) {
        puVar3[1] = pvVar2;
        operator_delete(pvVar2);
      }
      operator_delete(puVar3);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21220-21224 @ 0001dda8
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21234-21239 @ 0001ddb0
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21248-21252 @ 0001ddb8
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<TextElemConfidenceInfos>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21264-21321 @ 0001ddc0
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
  ::rehash(__hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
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

[[maybe_unused]] void rehash_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:21333-21468 @ 0001debc
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
  ::__rehash(__hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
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
        *(__hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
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
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while ((int)plVar6[2] == (int)plVar9[2]);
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
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while ((int)plVar6[2] == (int)plVar9[2]);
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

[[maybe_unused]] bool list9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22354-22408 @ 0001edf8
  // original_name: list9
  #if 0
  list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
  * 
  boost::_bi::
  list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
  ::list9(list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
          *this,std::uint64_t param_2,TextElemConfidenceInfos *param_3,std::uint64_t param_4,
         std::uint32_t param_5,std::uint32_t param_6,std::uint8_t param_7,std::uint32_t param_8,
         std::uint32_t param_9,wstring *param_10)

  {
    long *plVar1;
    int iVar2;
    void *local_e0 [2];
    char local_c9;
    void *local_c8;
    void *local_c0;
    void *local_88;
    char local_71;
    long *local_68;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_c8,param_3);
    std::wstring::wstring((wstring *)local_e0,param_10);
    storage9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
    ::storage9((storage9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
                *)this,param_2,&local_c8,param_4,param_5,param_6,param_7,param_8,param_9,local_e0);
    plVar1 = local_68;
    if (local_c9 < '\0') {
      operator_delete(local_e0[0]);
      plVar1 = local_68;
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
    if (local_71 < '\0') {
      operator_delete(local_88);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool storage9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22429-22475 @ 0001efbc
  // original_name: storage9
  #if 0
  storage9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
  * 
  boost::_bi::
  storage9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
  ::storage9(storage9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
             *this,std::uint64_t param_2,TextElemConfidenceInfos *param_3,std::uint64_t param_4,
            std::uint32_t param_5,std::uint32_t param_6,std::uint8_t param_7,std::uint32_t param_8,
            std::uint32_t param_9,wstring *param_10)

  {
    int iVar1;
    void *local_b8;
    void *local_b0;
    void *local_78;
    char local_61;
    long *local_58;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_b8,param_3);
    storage8<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>>
    ::storage8((storage8<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>>
                *)this,param_2,&local_b8,param_4,param_5,param_6,param_7,param_8,param_9);
    if (local_58 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_58[1];
      *(int *)(local_58 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_58 + 0x10))(local_58);
        LOAcquire();
        iVar1 = *(int *)((long)local_58 + 0xc);
        *(int *)((long)local_58 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_58 + 0x18))(local_58);
        }
      }
    }
    if (local_61 < '\0') {
      operator_delete(local_78);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    std::wstring::wstring((wstring *)(this + 0x90),param_10);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool storage8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22495-22572 @ 0001f1cc
  // original_name: storage8
  #if 0
  storage8<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>>
  * 
  boost::_bi::
  storage8<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>>
  ::storage8(storage8<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>>
             *this,std::uint64_t param_2,TextElemConfidenceInfos *param_3,std::uint64_t param_4,
            std::uint32_t param_5,std::uint32_t param_6,std::uint8_t param_7,std::uint32_t param_8,
            std::uint32_t param_9)

  {
    int iVar1;
    void *local_130;
    void *local_128;
    void *local_f0;
    char local_d9;
    long *local_d0;
    void *local_c8;
    void *local_c0;
    void *local_88;
    char local_71;
    long *local_68;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_130,param_3);
    TextElemConfidenceInfos::TextElemConfidenceInfos
              ((TextElemConfidenceInfos *)&local_c8,(TextElemConfidenceInfos *)&local_130);
    storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
    ::storage6((storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
                *)this,param_2,&local_c8,param_4,param_5,param_6,param_7);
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
    if (local_71 < '\0') {
      operator_delete(local_88);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    *(std::uint32_t *)(this + 0x84) = param_8;
    if (local_d0 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_d0[1];
      *(int *)(local_d0 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_d0 + 0x10))(local_d0);
        LOAcquire();
        iVar1 = *(int *)((long)local_d0 + 0xc);
        *(int *)((long)local_d0 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_d0 + 0x18))(local_d0);
        }
      }
    }
    if (local_d9 < '\0') {
      operator_delete(local_f0);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      operator_delete(local_130);
    }
    *(std::uint32_t *)(this + 0x88) = param_9;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool storage6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22591-22669 @ 0001f434
  // original_name: storage6
  #if 0
  storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
  * 
  boost::_bi::
  storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
  ::storage6(storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
             *this,std::uint64_t param_2,TextElemConfidenceInfos *param_3,std::uint64_t param_4,
            std::uint32_t param_5,std::uint32_t param_6,
            storage6<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>>
            param_7)

  {
    int iVar1;
    void *local_130;
    void *local_128;
    void *local_f0;
    char local_d9;
    long *local_d0;
    void *local_c8;
    void *local_c0;
    void *local_88;
    char local_71;
    long *local_68;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_130,param_3);
    TextElemConfidenceInfos::TextElemConfidenceInfos
              ((TextElemConfidenceInfos *)&local_c8,(TextElemConfidenceInfos *)&local_130);
    storage4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>>
    ::storage4((storage4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>>
                *)this,param_2,&local_c8,param_4,param_5);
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
    if (local_71 < '\0') {
      operator_delete(local_88);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    *(std::uint32_t *)(this + 0x7c) = param_6;
    if (local_d0 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_d0[1];
      *(int *)(local_d0 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_d0 + 0x10))(local_d0);
        LOAcquire();
        iVar1 = *(int *)((long)local_d0 + 0xc);
        *(int *)((long)local_d0 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_d0 + 0x18))(local_d0);
        }
      }
    }
    if (local_d9 < '\0') {
      operator_delete(local_f0);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      operator_delete(local_130);
    }
    this[0x80] = param_7;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::int64_t storage4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22687-22763 @ 0001f68c
  // original_name: storage4
  #if 0
  storage4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>>
  * 
  boost::_bi::
  storage4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>>
  ::storage4(storage4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>>
             *this,std::uint64_t param_2,TextElemConfidenceInfos *param_3,std::uint64_t param_4,
            std::uint32_t param_5)

  {
    int iVar1;
    void *local_120;
    void *local_118;
    void *local_e0;
    char local_c9;
    long *local_c0;
    void *local_b8;
    void *local_b0;
    void *local_78;
    char local_61;
    long *local_58;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_120,param_3);
    TextElemConfidenceInfos::TextElemConfidenceInfos
              ((TextElemConfidenceInfos *)&local_b8,(TextElemConfidenceInfos *)&local_120);
    *(std::uint64_t *)this = param_2;
    TextElemConfidenceInfos::TextElemConfidenceInfos
              ((TextElemConfidenceInfos *)(this + 8),(TextElemConfidenceInfos *)&local_b8);
    if (local_58 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_58[1];
      *(int *)(local_58 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_58 + 0x10))(local_58);
        LOAcquire();
        iVar1 = *(int *)((long)local_58 + 0xc);
        *(int *)((long)local_58 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_58 + 0x18))(local_58);
        }
      }
    }
    if (local_61 < '\0') {
      operator_delete(local_78);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    *(std::uint64_t *)(this + 0x70) = param_4;
    if (local_c0 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)local_c0[1];
      *(int *)(local_c0 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*local_c0 + 0x10))(local_c0);
        LOAcquire();
        iVar1 = *(int *)((long)local_c0 + 0xc);
        *(int *)((long)local_c0 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*local_c0 + 0x18))(local_c0);
        }
      }
    }
    if (local_c9 < '\0') {
      operator_delete(local_e0);
    }
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      operator_delete(local_120);
    }
    *(std::uint32_t *)(this + 0x78) = param_5;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void post_boost_asio_thread_pool_executor_type_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22810-22912 @ 0001f8cc
  // original_name: post<boost::asio::thread_pool::executor_type,boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>
  #if 0
  void boost::asio::
       post<boost::asio::thread_pool::executor_type,boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>
                 (executor_type *param_1,bind_t *param_2,type *param_3)

  {
    long *plVar1;
    int iVar2;
    work_dispatcher wStack_e8;
    std::uint8_t local_e7;
    std::uint64_t local_e0;
    std::uint64_t uStack_d8;
    std::uint64_t local_d0;
    void *pvStack_c8;
    void *local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t uStack_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    std::uint64_t local_70;
    long *plStack_68;
    std::uint64_t local_60;
    std::uint64_t local_58;
    std::uint8_t local_50;
    std::uint64_t local_4c;
    void *local_40;
    std::uint64_t uStack_38;
    long local_30;
    allocator aaStack_28 [8];
    
    local_e7 = 1;
    uStack_d8 = *(std::uint64_t *)(param_2 + 8);
    local_e0 = *(std::uint64_t *)param_2;
    pvStack_c8 = *(void **)(param_2 + 0x18);
    local_d0 = *(std::uint64_t *)(param_2 + 0x10);
    uStack_b8 = *(std::uint64_t *)(param_2 + 0x28);
    local_c0 = *(void **)(param_2 + 0x20);
    *(std::uint64_t *)(param_2 + 0x18) = 0;
    *(std::uint64_t *)(param_2 + 0x20) = 0;
    *(std::uint64_t *)(param_2 + 0x28) = 0;
    uStack_a8 = *(std::uint64_t *)(param_2 + 0x38);
    local_b0 = *(std::uint64_t *)(param_2 + 0x30);
    uStack_98 = *(std::uint64_t *)(param_2 + 0x48);
    uStack_a0 = *(std::uint64_t *)(param_2 + 0x40);
    local_90 = *(std::uint64_t *)(param_2 + 0x50);
    uStack_80 = *(std::uint64_t *)(param_2 + 0x60);
    local_88 = *(void **)(param_2 + 0x58);
    local_78 = *(long *)(param_2 + 0x68);
    *(std::uint64_t *)(param_2 + 0x60) = 0;
    *(std::uint64_t *)(param_2 + 0x68) = 0;
    *(std::uint64_t *)(param_2 + 0x58) = 0;
    plStack_68 = *(long **)(param_2 + 0x78);
    local_70 = *(std::uint64_t *)(param_2 + 0x70);
    *(std::uint64_t *)(param_2 + 0x70) = 0;
    *(std::uint64_t *)(param_2 + 0x78) = 0;
    local_60 = *(std::uint64_t *)(param_2 + 0x80);
    local_58 = *(std::uint64_t *)(param_2 + 0x88);
    local_50 = param_2[0x90];
    local_4c = *(std::uint64_t *)(param_2 + 0x94);
    uStack_38 = *(std::uint64_t *)(param_2 + 0xa8);
    local_40 = *(void **)(param_2 + 0xa0);
    local_30 = *(long *)(param_2 + 0xb0);
    *(std::uint64_t *)(param_2 + 0xa8) = 0;
    *(std::uint64_t *)(param_2 + 0xb0) = 0;
    *(std::uint64_t *)(param_2 + 0xa0) = 0;
    thread_pool::executor_type::
    post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>>
              (param_1,&wStack_e8,aaStack_28);
    plVar1 = plStack_68;
    if (local_30 < 0) {
      operator_delete(local_40);
      plVar1 = plStack_68;
    }
    plStack_68 = plVar1;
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
    if (local_78 < 0) {
      operator_delete(local_88);
    }
    if (pvStack_c8 != (void *)0x0) {
      local_c0 = pvStack_c8;
      operator_delete(pvStack_c8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void post_boost_asio_detail_work_dispatcher_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring_std_allocator_void() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:22947-23047 @ 0001fac0
  // original_name: post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>>
  #if 0
  void 
  boost::asio::thread_pool::executor_type::
  post<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>>
            (executor_type *this,work_dispatcher *param_1,allocator *param_2)

  {
    void *pvVar1;
    scheduler_operation sVar2;
    std::uint64_t *puVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    allocator *local_38;
    scheduler_operation *local_30;
    scheduler_operation *local_28;
    
    local_38 = param_2;
    pvVar1 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
    if (((pvVar1 != (void *)0x0) &&
        (puVar3 = *(std::uint64_t **)((long)pvVar1 + 8), puVar3 != (std::uint64_t *)0x0)) &&
       (local_30 = (scheduler_operation *)*puVar3, local_30 != (scheduler_operation *)0x0)) {
      *puVar3 = 0;
      sVar2 = *local_30;
      if (0x37 < (byte)sVar2) goto LAB_0001fb28;
      operator_delete(local_30);
    }
    local_30 = operator_new(0xe1);
    sVar2 = (scheduler_operation)0x38;
  LAB_0001fb28:
    local_30[0xe0] = sVar2;
    *(std::uint64_t *)local_30 = 0;
    *(code **)(local_30 + 8) =
         detail::
         executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
         ::do_complete;
    *(std::uint32_t *)(local_30 + 0x10) = 0;
    *(work_dispatcher *)(local_30 + 0x19) = param_1[1];
    param_1[1] = (work_dispatcher)0x0;
    uVar4 = *(std::uint64_t *)(param_1 + 8);
    *(std::uint64_t *)(local_30 + 0x28) = *(std::uint64_t *)(param_1 + 0x10);
    *(std::uint64_t *)(local_30 + 0x20) = uVar4;
    uVar4 = *(std::uint64_t *)(param_1 + 0x18);
    *(std::uint64_t *)(local_30 + 0x40) = 0;
    *(std::uint64_t *)(local_30 + 0x48) = 0;
    *(std::uint64_t *)(local_30 + 0x30) = uVar4;
    *(std::uint64_t *)(local_30 + 0x38) = 0;
    uVar4 = *(std::uint64_t *)(param_1 + 0x20);
    *(std::uint64_t *)(local_30 + 0x40) = *(std::uint64_t *)(param_1 + 0x28);
    *(std::uint64_t *)(local_30 + 0x38) = uVar4;
    *(std::uint64_t *)(local_30 + 0x48) = *(std::uint64_t *)(param_1 + 0x30);
    *(std::uint64_t *)(param_1 + 0x20) = 0;
    *(std::uint64_t *)(param_1 + 0x28) = 0;
    *(std::uint64_t *)(param_1 + 0x30) = 0;
    uVar5 = *(std::uint64_t *)(param_1 + 0x40);
    uVar4 = *(std::uint64_t *)(param_1 + 0x38);
    uVar7 = *(std::uint64_t *)(param_1 + 0x50);
    uVar6 = *(std::uint64_t *)(param_1 + 0x48);
    *(std::uint64_t *)(local_30 + 0x70) = *(std::uint64_t *)(param_1 + 0x58);
    *(std::uint64_t *)(local_30 + 0x58) = uVar5;
    *(std::uint64_t *)(local_30 + 0x50) = uVar4;
    *(std::uint64_t *)(local_30 + 0x68) = uVar7;
    *(std::uint64_t *)(local_30 + 0x60) = uVar6;
    uVar5 = *(std::uint64_t *)(param_1 + 0x68);
    uVar4 = *(std::uint64_t *)(param_1 + 0x60);
    *(std::uint64_t *)(local_30 + 0x88) = *(std::uint64_t *)(param_1 + 0x70);
    *(std::uint64_t *)(local_30 + 0x80) = uVar5;
    *(std::uint64_t *)(local_30 + 0x78) = uVar4;
    *(std::uint64_t *)(param_1 + 0x68) = 0;
    *(std::uint64_t *)(param_1 + 0x70) = 0;
    *(std::uint64_t *)(param_1 + 0x60) = 0;
    *(std::uint64_t *)(local_30 + 0x98) = 0;
    uVar5 = *(std::uint64_t *)(param_1 + 0x80);
    uVar4 = *(std::uint64_t *)(param_1 + 0x78);
    *(std::uint64_t *)(param_1 + 0x80) = 0;
    *(std::uint64_t *)(local_30 + 0x98) = uVar5;
    *(std::uint64_t *)(local_30 + 0x90) = uVar4;
    *(std::uint64_t *)(param_1 + 0x78) = 0;
    *(std::uint64_t *)(local_30 + 0xa0) = *(std::uint64_t *)(param_1 + 0x88);
    *(std::uint32_t *)(local_30 + 0xa8) = *(std::uint32_t *)(param_1 + 0x90);
    *(std::uint32_t *)(local_30 + 0xac) = *(std::uint32_t *)(param_1 + 0x94);
    *(work_dispatcher *)(local_30 + 0xb0) = param_1[0x98];
    *(std::uint32_t *)(local_30 + 0xb4) = *(std::uint32_t *)(param_1 + 0x9c);
    *(std::uint32_t *)(local_30 + 0xb8) = *(std::uint32_t *)(param_1 + 0xa0);
    uVar5 = *(std::uint64_t *)(param_1 + 0xb0);
    uVar4 = *(std::uint64_t *)(param_1 + 0xa8);
    *(std::uint64_t *)(local_30 + 0xd0) = *(std::uint64_t *)(param_1 + 0xb8);
    *(std::uint64_t *)(local_30 + 200) = uVar5;
    *(std::uint64_t *)(local_30 + 0xc0) = uVar4;
    *(std::uint64_t *)(param_1 + 0xb0) = 0;
    *(std::uint64_t *)(param_1 + 0xb8) = 0;
    *(std::uint64_t *)(param_1 + 0xa8) = 0;
    local_28 = local_30;
    detail::scheduler::post_immediate_completion(*(scheduler **)(*(long *)this + 8),local_30,false);
    local_30 = (scheduler_operation *)0x0;
    local_28 = (scheduler_operation *)0x0;
    detail::
    executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
    ::ptr::reset((ptr *)&local_38);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void do_complete_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23070-23182 @ 0001fc54
  // original_name: do_complete
  #if 0
  void boost::asio::detail::
       executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
       ::do_complete(void *param_1,scheduler_operation *param_2,error_code *param_3,std::uint64_t param_4)

  {
    long *plVar1;
    int iVar2;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    std::uint64_t local_108;
    void *pvStack_100;
    void *local_f8;
    std::uint64_t uStack_f0;
    std::uint64_t local_e8;
    std::uint64_t uStack_e0;
    std::uint64_t local_d8;
    std::uint64_t uStack_d0;
    std::uint64_t local_c8;
    void *local_c0;
    std::uint64_t uStack_b8;
    long local_b0;
    std::uint64_t local_a8;
    long *plStack_a0;
    std::uint64_t local_98;
    std::uint64_t local_90;
    scheduler_operation local_88;
    std::uint64_t local_84;
    void *local_78;
    std::uint64_t uStack_70;
    long local_68;
    std::uint8_t *local_60;
    scheduler_operation *psStack_58;
    scheduler_operation *local_50;
    std::uint8_t auStack_48 [8];
    bind_t abStack_40 [16];
    
    local_60 = auStack_48;
    param_2[0x19] = (scheduler_operation)0x0;
    uStack_110 = *(std::uint64_t *)(param_2 + 0x28);
    local_118 = *(std::uint64_t *)(param_2 + 0x20);
    pvStack_100 = *(void **)(param_2 + 0x38);
    local_108 = *(std::uint64_t *)(param_2 + 0x30);
    uStack_f0 = *(std::uint64_t *)(param_2 + 0x48);
    local_f8 = *(void **)(param_2 + 0x40);
    *(std::uint64_t *)(param_2 + 0x38) = 0;
    *(std::uint64_t *)(param_2 + 0x40) = 0;
    *(std::uint64_t *)(param_2 + 0x48) = 0;
    uStack_e0 = *(std::uint64_t *)(param_2 + 0x58);
    local_e8 = *(std::uint64_t *)(param_2 + 0x50);
    uStack_d0 = *(std::uint64_t *)(param_2 + 0x68);
    local_d8 = *(std::uint64_t *)(param_2 + 0x60);
    local_c8 = *(std::uint64_t *)(param_2 + 0x70);
    uStack_b8 = *(std::uint64_t *)(param_2 + 0x80);
    local_c0 = *(void **)(param_2 + 0x78);
    local_b0 = *(long *)(param_2 + 0x88);
    *(std::uint64_t *)(param_2 + 0x80) = 0;
    *(std::uint64_t *)(param_2 + 0x88) = 0;
    *(std::uint64_t *)(param_2 + 0x78) = 0;
    plStack_a0 = *(long **)(param_2 + 0x98);
    local_a8 = *(std::uint64_t *)(param_2 + 0x90);
    *(std::uint64_t *)(param_2 + 0x90) = 0;
    *(std::uint64_t *)(param_2 + 0x98) = 0;
    local_98 = *(std::uint64_t *)(param_2 + 0xa0);
    local_90 = *(std::uint64_t *)(param_2 + 0xa8);
    local_88 = param_2[0xb0];
    local_84 = *(std::uint64_t *)(param_2 + 0xb4);
    uStack_70 = *(std::uint64_t *)(param_2 + 200);
    local_78 = *(void **)(param_2 + 0xc0);
    local_68 = *(long *)(param_2 + 0xd0);
    *(std::uint64_t *)(param_2 + 200) = 0;
    *(std::uint64_t *)(param_2 + 0xd0) = 0;
    *(std::uint64_t *)(param_2 + 0xc0) = 0;
    psStack_58 = param_2;
    local_50 = param_2;
    ptr::reset((ptr *)&local_60);
    if (param_1 != (void *)0x0) {
      system_executor::
      dispatch<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>,std::allocator<void>>
                (abStack_40,(allocator *)&local_118);
      DataMemoryBarrier(2,3);
    }
    plVar1 = plStack_a0;
    if (local_68 < 0) {
      operator_delete(local_78);
      plVar1 = plStack_a0;
    }
    plStack_a0 = plVar1;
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
    if (local_b0 < 0) {
      operator_delete(local_c0);
    }
    if (pvStack_100 != (void *)0x0) {
      local_f8 = pvStack_100;
      operator_delete(pvStack_100);
    }
    ptr::reset((ptr *)&local_60);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23204-23265 @ 0001fe9c
  // original_name: reset
  #if 0
  void 
  boost::asio::detail::
  executor_op<boost::asio::detail::work_dispatcher<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>>,std::allocator<void>,boost::asio::detail::scheduler_operation>
  ::ptr::reset(ptr *this)

  {
    int iVar1;
    void *pvVar2;
    long *plVar3;
    std::uint8_t *puVar4;
    long lVar5;
    
    lVar5 = *(long *)(this + 0x10);
    if (lVar5 != 0) {
      if (*(char *)(lVar5 + 0xd7) < '\0') {
        operator_delete(*(void **)(lVar5 + 0xc0));
        plVar3 = *(long **)(lVar5 + 0x98);
      }
      else {
        plVar3 = *(long **)(lVar5 + 0x98);
      }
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
      if (*(char *)(lVar5 + 0x8f) < '\0') {
        operator_delete(*(void **)(lVar5 + 0x78));
      }
      pvVar2 = *(void **)(lVar5 + 0x38);
      if (pvVar2 != (void *)0x0) {
        *(void **)(lVar5 + 0x40) = pvVar2;
        operator_delete(pvVar2);
      }
      *(std::uint64_t *)(this + 0x10) = 0;
    }
    puVar4 = *(std::uint8_t **)(this + 8);
    if (puVar4 != (std::uint8_t *)0x0) {
      pvVar2 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
      if (((pvVar2 == (void *)0x0) || (plVar3 = *(long **)((long)pvVar2 + 8), plVar3 == (long *)0x0))
         || (*plVar3 != 0)) {
        operator_delete(puVar4);
      }
      else {
        *puVar4 = puVar4[0xe0];
        *plVar3 = (long)puVar4;
      }
      *(std::uint64_t *)(this + 8) = 0;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void dispatch_boost_bi_bind_t_void_boost_mfi_cmf8_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_bi_list9_boost_reference_wrapper_PosprocessWithHQOCR_const_boost_bi_value_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_bi_value_int_boost_bi_value_int_boost_bi_value_bool_boost_bi_value_int_boost_bi_value_int_boost_bi_value_std_wstring_std_allocator_void() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23298-23395 @ 0001ffa4
  // original_name: dispatch<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>,std::allocator<void>>
  #if 0
  void boost::asio::system_executor::
       dispatch<boost::_bi::bind_t<void,boost::_mfi::cmf8<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&>,boost::_bi::list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>>,std::allocator<void>>
                 (bind_t *param_1,allocator *param_2)

  {
    long *plVar1;
    int iVar2;
    code *pcVar3;
    void *pvStack_c8;
    void *local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t uStack_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    void *local_88;
    std::uint64_t uStack_80;
    long local_78;
    std::uint64_t local_70;
    long *plStack_68;
    std::uint64_t local_60;
    std::uint64_t uStack_58;
    allocator local_50 [4];
    std::uint64_t local_4c;
    void *local_40;
    std::uint64_t uStack_38;
    long local_30;
    
    pcVar3 = *(code **)param_2;
    pvStack_c8 = *(void **)(param_2 + 0x18);
    uStack_b8 = *(std::uint64_t *)(param_2 + 0x28);
    local_c0 = *(void **)(param_2 + 0x20);
    *(std::uint64_t *)(param_2 + 0x18) = 0;
    *(std::uint64_t *)(param_2 + 0x20) = 0;
    *(std::uint64_t *)(param_2 + 0x28) = 0;
    uStack_a8 = *(std::uint64_t *)(param_2 + 0x38);
    local_b0 = *(std::uint64_t *)(param_2 + 0x30);
    uStack_98 = *(std::uint64_t *)(param_2 + 0x48);
    uStack_a0 = *(std::uint64_t *)(param_2 + 0x40);
    local_90 = *(std::uint64_t *)(param_2 + 0x50);
    uStack_80 = *(std::uint64_t *)(param_2 + 0x60);
    local_88 = *(void **)(param_2 + 0x58);
    local_78 = *(long *)(param_2 + 0x68);
    *(std::uint64_t *)(param_2 + 0x60) = 0;
    *(std::uint64_t *)(param_2 + 0x68) = 0;
    *(std::uint64_t *)(param_2 + 0x58) = 0;
    plStack_68 = *(long **)(param_2 + 0x78);
    local_70 = *(std::uint64_t *)(param_2 + 0x70);
    *(std::uint64_t *)(param_2 + 0x70) = 0;
    *(std::uint64_t *)(param_2 + 0x78) = 0;
    local_60 = *(std::uint64_t *)(param_2 + 0x80);
    uStack_58 = *(std::uint64_t *)(param_2 + 0x88);
    local_50[0] = param_2[0x90];
    local_4c = *(std::uint64_t *)(param_2 + 0x94);
    uStack_38 = *(std::uint64_t *)(param_2 + 0xa8);
    local_40 = *(void **)(param_2 + 0xa0);
    local_30 = *(long *)(param_2 + 0xb0);
    *(std::uint64_t *)(param_2 + 0xa8) = 0;
    *(std::uint64_t *)(param_2 + 0xb0) = 0;
    *(std::uint64_t *)(param_2 + 0xa0) = 0;
    plVar1 = (long *)(*(long *)(param_2 + 0x10) + ((long)*(std::uint64_t *)(param_2 + 8) >> 1));
    if ((*(std::uint64_t *)(param_2 + 8) & 1) != 0) {
      pcVar3 = *(code **)(*plVar1 + ((std::uint64_t)pcVar3 & 0xffffffff));
    }
    (*pcVar3)(plVar1,&pvStack_c8,local_60,&uStack_58,(long)&uStack_58 + 4,local_50,&local_4c,
              (long)&local_4c + 4,&local_40);
    plVar1 = plStack_68;
    if (local_30 < 0) {
      operator_delete(local_40);
      plVar1 = plStack_68;
    }
    plStack_68 = plVar1;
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
    if (local_78 < 0) {
      operator_delete(local_88);
    }
    if (pvStack_c8 != (void *)0x0) {
      local_c0 = pvStack_c8;
      operator_delete(pvStack_c8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23601-23679 @ 000205a4
  // original_name: operator()
  #if 0
  std::uint32_t * 
  boost::algorithm::detail::process_segment_helper<false>::operator()
            (std::uint64_t param_1_00,deque<wchar_t,std::allocator<wchar_t>> *param_1,std::uint64_t param_3,
            std::uint32_t *param_4,std::uint32_t *param_5,std::uint32_t *param_6)

  {
    std::uint64_t uVar1;
    size_t sVar2;
    long lVar3;
    std::uint64_t *puVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    
    lVar3 = *(long *)(param_1 + 0x28);
    while( true ) {
      if (lVar3 == 0) {
        if (param_4 != param_5) {
          sVar2 = (long)param_6 - (long)param_5;
          if (sVar2 != 0) {
            _memmove(param_4,param_5,sVar2);
          }
          param_6 = param_4 + ((long)sVar2 >> 2);
        }
        return param_6;
      }
      if (param_4 == param_5) break;
      puVar4 = *(std::uint64_t **)(param_1 + 8);
      uVar5 = *(std::uint64_t *)(param_1 + 0x20);
      *param_4 = *(std::uint32_t *)
                  (*(long *)((long)puVar4 + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4);
      lVar3 = lVar3 + -1;
      *(std::uint64_t *)(param_1 + 0x20) = uVar5 + 1;
      *(long *)(param_1 + 0x28) = lVar3;
      if (0x7ff < uVar5 + 1) {
        operator_delete((void *)*puVar4);
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
        lVar3 = *(long *)(param_1 + 0x28);
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -0x400;
      }
      param_4 = param_4 + 1;
    }
    if (param_4 == param_6) {
      return param_6;
    }
    puVar4 = *(std::uint64_t **)(param_1 + 8);
    uVar5 = *(std::uint64_t *)(param_1 + 0x20);
    while( true ) {
      uVar1 = 0;
      if (*(long *)(param_1 + 0x10) - (long)puVar4 != 0) {
        uVar1 = (*(long *)(param_1 + 0x10) - (long)puVar4) * 0x80 - 1;
      }
      uVar6 = lVar3 + uVar5;
      if (uVar1 == uVar6) {
        std::deque<wchar_t,std::allocator<wchar_t>>::__add_back_capacity(param_1);
        uVar5 = *(std::uint64_t *)(param_1 + 0x20);
        lVar3 = *(long *)(param_1 + 0x28);
        puVar4 = *(std::uint64_t **)(param_1 + 8);
        uVar6 = uVar5 + lVar3;
      }
      *(std::uint32_t *)
       (*(long *)((long)puVar4 + (uVar6 >> 7 & 0x1fffffffffffff8)) + (uVar6 & 0x3ff) * 4) = *param_4;
      *param_4 = *(std::uint32_t *)
                  (*(long *)((long)puVar4 + (uVar5 >> 7 & 0x1fffffffffffff8)) + (uVar5 & 0x3ff) * 4);
      uVar5 = uVar5 + 1;
      *(std::uint64_t *)(param_1 + 0x20) = uVar5;
      *(long *)(param_1 + 0x28) = lVar3;
      if (0x7ff < uVar5) {
        operator_delete((void *)*puVar4);
        puVar4 = (std::uint64_t *)(*(long *)(param_1 + 8) + 8);
        *(std::uint64_t **)(param_1 + 8) = puVar4;
        uVar5 = *(long *)(param_1 + 0x20) - 0x400;
        *(std::uint64_t *)(param_1 + 0x20) = uVar5;
      }
      if (param_6 == param_4 + 1) break;
      lVar3 = *(long *)(param_1 + 0x28);
      param_4 = param_4 + 1;
    }
    return param_6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add_back_capacity() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23688-23947 @ 0002072c
  // original_name: __add_back_capacity
  #if 0
  void 
  std::deque<wchar_t,std::allocator<wchar_t>>::__add_back_capacity
            (deque<wchar_t,std::allocator<wchar_t>> *this)

  {
    long lVar1;
    size_t sVar2;
    deque<wchar_t,std::allocator<wchar_t>> *pdVar3;
    std::uint64_t *puVar4;
    char *pcVar5;
    void *pvVar6;
    void *pvVar7;
    char *extraout_x0;
    std::uint64_t *puVar8;
    char *extraout_x0_00;
    long lVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t *puVar12;
    std::uint64_t *puVar13;
    std::uint64_t *puVar14;
    std::uint64_t *puVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar17;
    std::uint64_t *puVar18;
    wchar_t *local_68;
    
    pdVar3 = this;
    if (*(std::uint64_t *)(this + 0x20) < 0x400) {
      puVar14 = *(std::uint64_t **)(this + 8);
      puVar18 = *(std::uint64_t **)(this + 0x10);
      uVar11 = (long)puVar18 - (long)puVar14 >> 3;
      lVar9 = (long)*(std::uint64_t **)(this + 0x18) - *(long *)this;
      if ((std::uint64_t)(lVar9 >> 3) <= uVar11) {
        uVar10 = lVar9 >> 2;
        if (lVar9 == 0) {
          uVar10 = 1;
        }
        if (uVar10 >> 0x3d != 0) {
  LAB_00020b6c:
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)pdVar3);
        }
        puVar4 = operator_new(uVar10 * 8);
        pcVar5 = operator_new(0x1000);
        puVar15 = puVar4 + uVar11;
        puVar12 = puVar4 + uVar10;
        if (uVar11 == uVar10) {
          if (puVar4 <= puVar15 && (long)puVar15 - (long)puVar4 != 0) {
            lVar9 = (long)puVar15 - (long)puVar4 >> 3;
            uVar11 = lVar9 + 2;
            if (-1 < lVar9 + 1) {
              uVar11 = lVar9 + 1;
            }
            puVar15 = (std::uint64_t *)((long)puVar15 + (uVar11 & 0x3ffffffffffffffe) * -4);
            goto LAB_000208fc;
          }
          uVar11 = (long)puVar12 - (long)puVar4 >> 2;
          if ((long)puVar12 - (long)puVar4 == 0) {
            uVar11 = 1;
          }
          if (uVar11 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error(pcVar5);
          }
          puVar8 = operator_new(uVar11 << 3);
          puVar15 = (std::uint64_t *)((long)puVar8 + (uVar11 & 0x7ffffffffffffffc) * 2);
          puVar12 = puVar8 + uVar11;
          operator_delete(puVar4);
          puVar14 = *(std::uint64_t **)(this + 8);
          puVar18 = *(std::uint64_t **)(this + 0x10);
          *puVar15 = pcVar5;
          puVar4 = puVar15 + 1;
          pcVar5 = extraout_x0;
          if (puVar18 == puVar14) goto LAB_0002090c;
        }
        else {
  LAB_000208fc:
          *puVar15 = pcVar5;
          puVar8 = puVar4;
          puVar4 = puVar15 + 1;
          if (puVar18 == puVar14) goto LAB_0002090c;
        }
        do {
          puVar16 = puVar15;
          puVar14 = puVar4;
          if (puVar15 == puVar8) {
            if (puVar4 < puVar12) {
              lVar9 = (long)puVar12 - (long)puVar4 >> 3;
              uVar11 = lVar9 + 2;
              if (-1 < lVar9 + 1) {
                uVar11 = lVar9 + 1;
              }
              puVar14 = (std::uint64_t *)((long)puVar4 + (uVar11 & 0x3ffffffffffffffe) * 4);
              sVar2 = (long)puVar4 - (long)puVar15;
              puVar16 = puVar14;
              if (sVar2 != 0) {
                puVar16 = (std::uint64_t *)((long)puVar14 - sVar2);
                pcVar5 = _memmove(puVar16,puVar15,sVar2);
              }
            }
            else {
              uVar11 = (long)puVar12 - (long)puVar8 >> 2;
              if ((long)puVar12 - (long)puVar8 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar5);
              }
              puVar8 = operator_new(uVar11 << 3);
              puVar16 = puVar8 + (uVar11 + 3 >> 2);
              puVar12 = puVar8 + uVar11;
              lVar9 = (long)puVar4 - (long)puVar15;
              puVar14 = puVar16;
              if (lVar9 != 0) {
                puVar14 = (std::uint64_t *)((long)puVar16 + lVar9);
                lVar9 = (lVar9 >> 3) << 3;
                puVar4 = puVar16;
                puVar13 = puVar15;
                do {
                  *puVar4 = *puVar13;
                  lVar9 = lVar9 + -8;
                  puVar4 = puVar4 + 1;
                  puVar13 = puVar13 + 1;
                } while (lVar9 != 0);
              }
              operator_delete(puVar15);
              pcVar5 = extraout_x0_00;
            }
          }
          puVar18 = puVar18 + -1;
          puVar16[-1] = *puVar18;
          puVar15 = puVar16 + -1;
          puVar4 = puVar14;
        } while (puVar18 != *(std::uint64_t **)(this + 8));
  LAB_0002090c:
        pvVar6 = *(void **)this;
        *(std::uint64_t **)this = puVar8;
        *(std::uint64_t **)(this + 8) = puVar15;
        *(std::uint64_t **)(this + 0x10) = puVar4;
        *(std::uint64_t **)(this + 0x18) = puVar12;
        if (pvVar6 == (void *)0x0) {
          return;
        }
        operator_delete(pvVar6);
        return;
      }
      if (*(std::uint64_t **)(this + 0x18) != puVar18) {
        local_68 = operator_new(0x1000);
        __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_back
                  ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
        return;
      }
      local_68 = operator_new(0x1000);
      pdVar3 = (deque<wchar_t,std::allocator<wchar_t>> *)
               __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                         ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
      puVar18 = *(std::uint64_t **)(this + 0x10);
      puVar14 = *(std::uint64_t **)(this + 8) + 1;
      uVar17 = **(std::uint64_t **)(this + 8);
      *(std::uint64_t **)(this + 8) = puVar14;
      if (puVar18 != *(std::uint64_t **)(this + 0x18)) goto LAB_000209d0;
      puVar15 = *(std::uint64_t **)this;
      lVar9 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar9 == 0) {
        lVar9 = (long)*(std::uint64_t **)(this + 0x18) - (long)puVar15;
        uVar11 = lVar9 >> 2;
        if (lVar9 == 0) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) goto LAB_00020b6c;
        pvVar7 = operator_new(uVar11 * 8);
        puVar12 = (std::uint64_t *)((long)pvVar7 + (uVar11 >> 2) * 8);
        pvVar6 = (void *)((long)pvVar7 + uVar11 * 8);
        lVar9 = (long)puVar18 - (long)puVar14;
        if (lVar9 == 0) goto LAB_00020b50;
        puVar18 = (std::uint64_t *)((long)puVar12 + lVar9);
        lVar9 = (lVar9 >> 3) << 3;
        puVar15 = puVar12;
        do {
          *puVar15 = *puVar14;
          lVar9 = lVar9 + -8;
          puVar15 = puVar15 + 1;
          puVar14 = puVar14 + 1;
        } while (lVar9 != 0);
  LAB_000209b4:
        puVar15 = *(std::uint64_t **)this;
        *(void **)this = pvVar7;
        *(std::uint64_t **)(this + 8) = puVar12;
        *(std::uint64_t **)(this + 0x10) = puVar18;
        *(void **)(this + 0x18) = pvVar6;
        goto joined_r0x00020b5c;
      }
    }
    else {
      *(std::uint64_t *)(this + 0x20) = *(std::uint64_t *)(this + 0x20) - 0x400;
      puVar18 = *(std::uint64_t **)(this + 0x10);
      puVar14 = *(std::uint64_t **)(this + 8) + 1;
      uVar17 = **(std::uint64_t **)(this + 8);
      *(std::uint64_t **)(this + 8) = puVar14;
      if (puVar18 != *(std::uint64_t **)(this + 0x18)) goto LAB_000209d0;
      puVar15 = *(std::uint64_t **)this;
      lVar9 = (long)puVar14 - (long)puVar15;
      if (puVar14 < puVar15 || lVar9 == 0) {
        lVar9 = (long)*(std::uint64_t **)(this + 0x18) - (long)puVar15;
        uVar11 = lVar9 >> 2;
        if (lVar9 == 0) {
          uVar11 = 1;
        }
        if (uVar11 >> 0x3d != 0) goto LAB_00020b6c;
        pvVar7 = operator_new(uVar11 * 8);
        puVar12 = (std::uint64_t *)((long)pvVar7 + (uVar11 >> 2) * 8);
        pvVar6 = (void *)((long)pvVar7 + uVar11 * 8);
        lVar9 = (long)puVar18 - (long)puVar14;
        if (lVar9 != 0) {
          puVar18 = (std::uint64_t *)((long)puVar12 + lVar9);
          lVar9 = (lVar9 >> 3) << 3;
          puVar15 = puVar12;
          do {
            *puVar15 = *puVar14;
            lVar9 = lVar9 + -8;
            puVar15 = puVar15 + 1;
            puVar14 = puVar14 + 1;
          } while (lVar9 != 0);
          goto LAB_000209b4;
        }
  LAB_00020b50:
        *(void **)this = pvVar7;
        *(std::uint64_t **)(this + 8) = puVar12;
        *(std::uint64_t **)(this + 0x10) = puVar12;
        *(void **)(this + 0x18) = pvVar6;
        puVar18 = puVar12;
  joined_r0x00020b5c:
        if (puVar15 != (std::uint64_t *)0x0) {
          operator_delete(puVar15);
          puVar18 = *(std::uint64_t **)(this + 0x10);
        }
        goto LAB_000209d0;
      }
    }
    lVar9 = lVar9 >> 3;
    lVar1 = lVar9 + 2;
    if (-1 < lVar9 + 1) {
      lVar1 = lVar9 + 1;
    }
    puVar15 = puVar14 + -(lVar1 >> 1);
    sVar2 = (long)puVar18 - (long)puVar14;
    if (sVar2 != 0) {
      _memmove(puVar15,puVar14,sVar2);
      puVar14 = *(std::uint64_t **)(this + 8);
    }
    puVar18 = puVar15 + ((long)sVar2 >> 3);
    *(std::uint64_t **)(this + 8) = puVar14 + -(lVar1 >> 1);
    *(std::uint64_t **)(this + 0x10) = puVar18;
  LAB_000209d0:
    *puVar18 = uVar17;
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_back() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:23956-24038 @ 00020bb0
  // original_name: push_back
  #if 0
  void 
  std::__split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_back
            (__split_buffer<wchar_t*,std::allocator<wchar_t*>> *this,wchar_t **param_1)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    size_t sVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    long lVar7;
    std::uint64_t *puVar8;
    std::uint64_t *puVar9;
    std::uint64_t *puVar10;
    
    puVar10 = *(std::uint64_t **)(this + 0x10);
    if (puVar10 == *(std::uint64_t **)(this + 0x18)) {
      puVar9 = *(std::uint64_t **)this;
      puVar8 = *(std::uint64_t **)(this + 8);
      if (puVar8 < puVar9 || (long)puVar8 - (long)puVar9 == 0) {
        lVar7 = (long)*(std::uint64_t **)(this + 0x18) - (long)puVar9;
        uVar6 = lVar7 >> 2;
        if (lVar7 == 0) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar4 = operator_new(uVar6 * 8);
        puVar1 = (std::uint64_t *)((long)pvVar4 + (uVar6 >> 2) * 8);
        pvVar2 = (void *)((long)pvVar4 + uVar6 * 8);
        lVar7 = (long)puVar10 - (long)puVar8;
        if (lVar7 == 0) {
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar1;
          *(std::uint64_t **)(this + 0x10) = puVar1;
          *(void **)(this + 0x18) = pvVar2;
          puVar10 = puVar1;
        }
        else {
          puVar10 = (std::uint64_t *)((long)puVar1 + lVar7);
          lVar7 = (lVar7 >> 3) << 3;
          puVar9 = puVar1;
          do {
            *puVar9 = *puVar8;
            lVar7 = lVar7 + -8;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (lVar7 != 0);
          puVar9 = *(std::uint64_t **)this;
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar1;
          *(std::uint64_t **)(this + 0x10) = puVar10;
          *(void **)(this + 0x18) = pvVar2;
        }
        if (puVar9 != (std::uint64_t *)0x0) {
          operator_delete(puVar9);
          puVar10 = *(std::uint64_t **)(this + 0x10);
        }
      }
      else {
        lVar5 = (long)puVar8 - (long)puVar9 >> 3;
        lVar7 = lVar5 + 2;
        if (-1 < lVar5 + 1) {
          lVar7 = lVar5 + 1;
        }
        puVar9 = puVar8 + -(lVar7 >> 1);
        sVar3 = (long)puVar10 - (long)puVar8;
        if (sVar3 != 0) {
          _memmove(puVar9,puVar8,sVar3);
          puVar8 = *(std::uint64_t **)(this + 8);
        }
        puVar10 = puVar9 + ((long)sVar3 >> 3);
        *(std::uint64_t **)(this + 8) = puVar8 + -(lVar7 >> 1);
        *(std::uint64_t **)(this + 0x10) = puVar10;
      }
    }
    *puVar10 = *param_1;
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_front() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:24047-24130 @ 00020cf4
  // original_name: push_front
  #if 0
  void 
  std::__split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
            (__split_buffer<wchar_t*,std::allocator<wchar_t*>> *this,wchar_t **param_1)

  {
    long lVar1;
    void *pvVar2;
    size_t sVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    std::uint64_t *puVar8;
    std::uint64_t *puVar9;
    std::uint64_t uVar10;
    
    puVar9 = *(std::uint64_t **)(this + 8);
    if (puVar9 == *(std::uint64_t **)this) {
      uVar10 = *(std::uint64_t *)(this + 0x10);
      uVar6 = *(std::uint64_t *)(this + 0x18);
      if (uVar10 < uVar6) {
        lVar5 = (long)(uVar6 - uVar10) >> 3;
        lVar1 = lVar5 + 2;
        if (-1 < lVar5 + 1) {
          lVar1 = lVar5 + 1;
        }
        puVar8 = (std::uint64_t *)(uVar10 + (lVar1 >> 1) * 8);
        sVar3 = uVar10 - (long)puVar9;
        if (sVar3 != 0) {
          puVar8 = (std::uint64_t *)((long)puVar8 - sVar3);
          _memmove(puVar8,puVar9,sVar3);
          uVar10 = *(std::uint64_t *)(this + 0x10);
        }
        *(std::uint64_t **)(this + 8) = puVar8;
        *(std::uint64_t *)(this + 0x10) = uVar10 + (lVar1 >> 1) * 8;
        puVar9 = puVar8;
      }
      else {
        lVar1 = uVar6 - (long)*(std::uint64_t **)this;
        uVar6 = lVar1 >> 2;
        if (lVar1 == 0) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar4 = operator_new(uVar6 * 8);
        puVar8 = (std::uint64_t *)((long)pvVar4 + (uVar6 + 3 >> 2) * 8);
        pvVar2 = (void *)((long)pvVar4 + uVar6 * 8);
        lVar1 = uVar10 - (long)puVar9;
        if (lVar1 == 0) {
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar8;
          *(std::uint64_t **)(this + 0x10) = puVar8;
          *(void **)(this + 0x18) = pvVar2;
          puVar7 = puVar9;
        }
        else {
          lVar5 = (lVar1 >> 3) << 3;
          puVar7 = puVar8;
          do {
            *puVar7 = *puVar9;
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          } while (lVar5 != 0);
          puVar7 = *(std::uint64_t **)this;
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar8;
          *(long *)(this + 0x10) = (long)puVar8 + lVar1;
          *(void **)(this + 0x18) = pvVar2;
        }
        puVar9 = puVar8;
        if (puVar7 != (std::uint64_t *)0x0) {
          operator_delete(puVar7);
          puVar9 = *(std::uint64_t **)(this + 8);
        }
      }
    }
    puVar9[-1] = *param_1;
    *(long *)(this + 8) = *(long *)(this + 8) + -8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void add_front_capacity() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:24497-24816 @ 0002161c
  // original_name: __add_front_capacity
  #if 0
  void 
  std::deque<wchar_t,std::allocator<wchar_t>>::__add_front_capacity
            (deque<wchar_t,std::allocator<wchar_t>> *this,std::uint64_t param_1)

  {
    long lVar1;
    size_t sVar2;
    char *pcVar3;
    char *pcVar4;
    char *pcVar5;
    char *extraout_x0;
    void *pvVar6;
    char *pcVar7;
    char *extraout_x0_00;
    char *pcVar8;
    char *extraout_x0_01;
    std::uint64_t uVar9;
    long lVar10;
    long lVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    char *pcVar14;
    long lVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    char *pcVar18;
    std::uint64_t *puVar19;
    char *pcVar20;
    std::uint64_t *puVar21;
    char *pcVar22;
    wchar_t *local_68;
    
    lVar10 = *(long *)(this + 8);
    lVar1 = *(long *)(this + 0x10);
    lVar11 = lVar1 - lVar10;
    if (lVar11 == 0) {
      param_1 = param_1 + 1;
    }
    uVar16 = param_1 >> 10;
    if ((param_1 & 0x3ff) != 0) {
      uVar16 = uVar16 + 1;
    }
    lVar15 = 0;
    if (lVar11 != 0) {
      lVar15 = lVar11 * 0x80 + -1;
    }
    uVar17 = (std::uint64_t)(lVar15 - (*(long *)(this + 0x28) + *(long *)(this + 0x20))) >> 10;
    uVar13 = uVar16;
    if (uVar17 <= uVar16) {
      uVar13 = uVar17;
    }
    uVar17 = uVar16 - uVar13;
    if (uVar17 == 0) {
      *(std::uint64_t *)(this + 0x20) = *(long *)(this + 0x20) + uVar13 * 0x400;
      if (uVar13 != 0) {
        local_68 = *(wchar_t **)(lVar1 + -8);
        *(std::uint64_t **)(this + 0x10) = (std::uint64_t *)(lVar1 + -8);
        __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                  ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
        if (uVar13 != 1) {
          lVar10 = -uVar13;
          do {
            lVar10 = lVar10 + 1;
            local_68 = *(wchar_t **)(*(long *)(this + 0x10) + -8);
            *(std::uint64_t **)(this + 0x10) = (std::uint64_t *)(*(long *)(this + 0x10) + -8);
            __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                      ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
          } while (lVar10 != -1);
        }
      }
    }
    else {
      lVar15 = *(long *)(this + 0x18) - *(long *)this;
      if ((std::uint64_t)((lVar15 >> 3) - (lVar11 >> 3)) < uVar17) {
        uVar9 = lVar15 >> 2;
        uVar12 = (lVar11 >> 3) + uVar17;
        if (uVar12 <= uVar9) {
          uVar12 = uVar9;
        }
        if (uVar12 == 0) {
          pcVar3 = (char *)0x0;
        }
        else {
          if (uVar12 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)this);
          }
          pcVar3 = operator_new(uVar12 << 3);
        }
        pcVar22 = pcVar3 + uVar12 * 8;
        pcVar14 = pcVar3;
        pcVar7 = pcVar3;
        do {
          pcVar4 = operator_new(0x1000);
          pcVar5 = pcVar4;
          pcVar8 = pcVar3;
          pcVar18 = pcVar14;
          if (pcVar7 == pcVar22) {
            if (pcVar14 < pcVar3 || (long)pcVar14 - (long)pcVar3 == 0) {
              uVar12 = (long)pcVar22 - (long)pcVar3 >> 2;
              if ((long)pcVar22 - (long)pcVar3 == 0) {
                uVar12 = 1;
              }
              if (uVar12 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar4);
              }
              pcVar8 = operator_new(uVar12 << 3);
              pcVar18 = pcVar8 + (uVar12 >> 2) * 8;
              pcVar22 = pcVar8 + uVar12 * 8;
              lVar11 = (long)pcVar7 - (long)pcVar14;
              pcVar7 = pcVar18;
              if (lVar11 != 0) {
                pcVar7 = pcVar18 + lVar11;
                lVar11 = (lVar11 >> 3) << 3;
                pcVar5 = pcVar18;
                do {
                  *(std::uint64_t *)pcVar5 = *(std::uint64_t *)pcVar14;
                  lVar11 = lVar11 + -8;
                  pcVar5 = pcVar5 + 8;
                  pcVar14 = pcVar14 + 8;
                } while (lVar11 != 0);
              }
              pcVar5 = pcVar8;
              if (pcVar3 != (char *)0x0) {
                operator_delete(pcVar3);
                pcVar5 = extraout_x0;
              }
            }
            else {
              lVar11 = (long)pcVar14 - (long)pcVar3 >> 3;
              uVar12 = lVar11 + 2;
              if (-1 < lVar11 + 1) {
                uVar12 = lVar11 + 1;
              }
              pcVar18 = pcVar14 + (uVar12 & 0x3ffffffffffffffe) * -4;
              sVar2 = (long)pcVar7 - (long)pcVar14;
              if (sVar2 != 0) {
                pcVar5 = _memmove(pcVar18,pcVar14,sVar2);
              }
              pcVar7 = pcVar18 + ((long)sVar2 >> 3) * 8;
            }
          }
          pcVar20 = pcVar7 + 8;
          *(char **)pcVar7 = pcVar4;
          uVar17 = uVar17 - 1;
          pcVar3 = pcVar8;
          pcVar14 = pcVar18;
          pcVar7 = pcVar20;
        } while (uVar17 != 0);
        puVar19 = *(std::uint64_t **)(this + 0x10);
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          pcVar7 = pcVar8;
          pcVar3 = pcVar18;
          if (pcVar20 == pcVar22) {
            if (pcVar18 < pcVar8 || (long)pcVar18 - (long)pcVar8 == 0) {
              uVar17 = (long)pcVar22 - (long)pcVar8 >> 2;
              if ((long)pcVar22 - (long)pcVar8 == 0) {
                uVar17 = 1;
              }
              if (uVar17 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar5);
              }
              pcVar7 = operator_new(uVar17 << 3);
              pcVar3 = pcVar7 + (uVar17 >> 2) * 8;
              pcVar22 = pcVar7 + uVar17 * 8;
              lVar11 = (long)pcVar20 - (long)pcVar18;
              pcVar20 = pcVar3;
              if (lVar11 != 0) {
                pcVar20 = pcVar3 + lVar11;
                lVar11 = (lVar11 >> 3) << 3;
                pcVar14 = pcVar3;
                do {
                  *(std::uint64_t *)pcVar14 = *(std::uint64_t *)pcVar18;
                  lVar11 = lVar11 + -8;
                  pcVar14 = pcVar14 + 8;
                  pcVar18 = pcVar18 + 8;
                } while (lVar11 != 0);
              }
              pcVar5 = pcVar7;
              if (pcVar8 != (char *)0x0) {
                operator_delete(pcVar8);
                pcVar5 = extraout_x0_00;
              }
            }
            else {
              lVar11 = (long)pcVar18 - (long)pcVar8 >> 3;
              uVar17 = lVar11 + 2;
              if (-1 < lVar11 + 1) {
                uVar17 = lVar11 + 1;
              }
              pcVar3 = pcVar18 + (uVar17 & 0x3ffffffffffffffe) * -4;
              sVar2 = (long)pcVar20 - (long)pcVar18;
              if (sVar2 != 0) {
                pcVar5 = _memmove(pcVar3,pcVar18,sVar2);
              }
              pcVar20 = pcVar3 + ((long)sVar2 >> 3) * 8;
            }
          }
          *(std::uint64_t *)pcVar20 = puVar19[-1];
          puVar19 = (std::uint64_t *)(*(long *)(this + 0x10) + -8);
          *(std::uint64_t **)(this + 0x10) = puVar19;
          pcVar20 = pcVar20 + 8;
          pcVar8 = pcVar7;
          pcVar18 = pcVar3;
        }
        pcVar7 = pcVar8;
        pcVar14 = pcVar18;
        pcVar3 = pcVar20;
        puVar21 = *(std::uint64_t **)(this + 8);
        if (*(std::uint64_t **)(this + 8) != puVar19) {
          do {
            pcVar8 = pcVar7;
            pcVar18 = pcVar14;
            if (pcVar3 == pcVar22) {
              if (pcVar14 < pcVar7 || (long)pcVar14 - (long)pcVar7 == 0) {
                uVar13 = (long)pcVar22 - (long)pcVar7 >> 2;
                if ((long)pcVar22 - (long)pcVar7 == 0) {
                  uVar13 = 1;
                }
                if (uVar13 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar5);
                }
                pcVar8 = operator_new(uVar13 << 3);
                pcVar18 = pcVar8 + (uVar13 >> 2) * 8;
                pcVar22 = pcVar8 + uVar13 * 8;
                lVar11 = (long)pcVar3 - (long)pcVar14;
                pcVar3 = pcVar18;
                if (lVar11 != 0) {
                  pcVar3 = pcVar18 + lVar11;
                  lVar11 = (lVar11 >> 3) << 3;
                  pcVar5 = pcVar18;
                  do {
                    *(std::uint64_t *)pcVar5 = *(std::uint64_t *)pcVar14;
                    lVar11 = lVar11 + -8;
                    pcVar5 = pcVar5 + 8;
                    pcVar14 = pcVar14 + 8;
                  } while (lVar11 != 0);
                }
                pcVar5 = pcVar8;
                if (pcVar7 != (char *)0x0) {
                  operator_delete(pcVar7);
                  pcVar5 = extraout_x0_01;
                }
              }
              else {
                lVar11 = (long)pcVar14 - (long)pcVar7 >> 3;
                uVar13 = lVar11 + 2;
                if (-1 < lVar11 + 1) {
                  uVar13 = lVar11 + 1;
                }
                pcVar18 = pcVar14 + (uVar13 & 0x3ffffffffffffffe) * -4;
                sVar2 = (long)pcVar3 - (long)pcVar14;
                if (sVar2 != 0) {
                  pcVar5 = _memmove(pcVar18,pcVar14,sVar2);
                }
                pcVar3 = pcVar18 + ((long)sVar2 >> 3) * 8;
              }
            }
            puVar19 = puVar21 + 1;
            pcVar20 = pcVar3 + 8;
            *(std::uint64_t *)pcVar3 = *puVar21;
            pcVar7 = pcVar8;
            pcVar14 = pcVar18;
            pcVar3 = pcVar20;
            puVar21 = puVar19;
          } while (puVar19 != *(std::uint64_t **)(this + 0x10));
        }
        pvVar6 = *(void **)this;
        *(char **)this = pcVar8;
        *(char **)(this + 8) = pcVar18;
        *(char **)(this + 0x10) = pcVar20;
        *(char **)(this + 0x18) = pcVar22;
        *(std::uint64_t *)(this + 0x20) = (uVar16 * 0x400 - (std::uint64_t)(lVar1 == lVar10)) + *(long *)(this + 0x20)
        ;
        if (pvVar6 != (void *)0x0) {
          operator_delete(pvVar6);
          return;
        }
      }
      else {
        uVar16 = uVar17;
        if (*(long *)this != lVar10) {
          do {
            local_68 = operator_new(0x1000);
            __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                      ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
            lVar10 = 0x3ff;
            if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
              lVar10 = 0x400;
            }
            lVar10 = lVar10 + *(long *)(this + 0x20);
            *(long *)(this + 0x20) = lVar10;
            uVar17 = uVar17 - 1;
            if (uVar17 == 0) goto LAB_000217b8;
            uVar16 = uVar17;
          } while (*(long *)(this + 8) != *(long *)this);
        }
        do {
          local_68 = operator_new(0x1000);
          __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_back
                    ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
        uVar13 = uVar16 + uVar13;
        lVar10 = *(long *)(this + 0x20);
  LAB_000217b8:
        *(std::uint64_t *)(this + 0x20) = lVar10 + uVar13 * 0x400;
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          local_68 = *(wchar_t **)(*(long *)(this + 0x10) + -8);
          *(std::uint64_t **)(this + 0x10) = (std::uint64_t *)(*(long *)(this + 0x10) + -8);
          __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                    ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void add_back_capacity_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:24920-25370 @ 00021d9c
  // original_name: __add_back_capacity
  #if 0
  void 
  std::deque<wchar_t,std::allocator<wchar_t>>::__add_back_capacity
            (deque<wchar_t,std::allocator<wchar_t>> *this,std::uint64_t param_1)

  {
    deque<wchar_t,std::allocator<wchar_t>> *pdVar1;
    size_t sVar2;
    char *pcVar3;
    deque<wchar_t,std::allocator<wchar_t>> *extraout_x0;
    deque<wchar_t,std::allocator<wchar_t>> *pdVar4;
    char *pcVar5;
    char *pcVar6;
    char *extraout_x0_00;
    char *extraout_x0_01;
    void *pvVar7;
    char *pcVar8;
    char *extraout_x0_02;
    deque<wchar_t,std::allocator<wchar_t>> *extraout_x0_03;
    std::uint64_t uVar9;
    deque<wchar_t,std::allocator<wchar_t>> *pdVar10;
    std::uint64_t uVar11;
    long lVar12;
    char *pcVar13;
    std::uint64_t uVar14;
    long lVar15;
    char *pcVar16;
    char *pcVar17;
    std::uint64_t *puVar18;
    std::uint64_t uVar19;
    std::uint64_t *puVar20;
    std::uint64_t uVar21;
    deque<wchar_t,std::allocator<wchar_t>> *pdVar22;
    char *pcVar23;
    char *pcVar24;
    wchar_t *local_68;
    
    puVar18 = *(std::uint64_t **)(this + 8);
    pdVar10 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10);
    if ((long)pdVar10 - (long)puVar18 == 0) {
      param_1 = param_1 + 1;
    }
    uVar11 = param_1 >> 10;
    if ((param_1 & 0x3ff) != 0) {
      uVar11 = uVar11 + 1;
    }
    uVar14 = *(std::uint64_t *)(this + 0x20) >> 10;
    uVar21 = uVar11;
    if (uVar14 <= uVar11) {
      uVar21 = uVar14;
    }
    uVar11 = uVar11 - uVar21;
    pdVar4 = this;
    if (uVar11 == 0) {
      *(std::uint64_t *)(this + 0x20) = *(std::uint64_t *)(this + 0x20) + uVar21 * -0x400;
      if (uVar21 != 0) {
        while( true ) {
          puVar20 = puVar18 + 1;
          uVar19 = *puVar18;
          *(std::uint64_t **)(this + 8) = puVar20;
          pdVar22 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18);
          if (pdVar10 == pdVar22) {
            puVar18 = *(std::uint64_t **)this;
            if (puVar20 < puVar18 || (long)puVar20 - (long)puVar18 == 0) {
              uVar11 = (long)pdVar22 - (long)puVar18 >> 2;
              if ((long)pdVar22 - (long)puVar18 == 0) {
                uVar11 = 1;
              }
              if (uVar11 >> 0x3d != 0) goto LAB_000224a8;
              pdVar4 = operator_new(uVar11 * 8);
              pdVar1 = pdVar4 + (uVar11 >> 2) * 8;
              lVar12 = (long)pdVar22 - (long)puVar20;
              if (lVar12 == 0) {
                *(deque<wchar_t,std::allocator<wchar_t>> **)this = pdVar4;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 8) = pdVar1;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar1;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) = pdVar4 + uVar11 * 8;
                pdVar10 = pdVar1;
              }
              else {
                pdVar10 = pdVar1 + lVar12;
                lVar12 = (lVar12 >> 3) << 3;
                pdVar22 = pdVar1;
                do {
                  *(std::uint64_t *)pdVar22 = *puVar20;
                  lVar12 = lVar12 + -8;
                  pdVar22 = pdVar22 + 8;
                  puVar20 = puVar20 + 1;
                } while (lVar12 != 0);
                puVar18 = *(std::uint64_t **)this;
                *(deque<wchar_t,std::allocator<wchar_t>> **)this = pdVar4;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 8) = pdVar1;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) = pdVar4 + uVar11 * 8;
              }
              if (puVar18 != (std::uint64_t *)0x0) {
                operator_delete(puVar18);
                pdVar10 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10);
                pdVar4 = extraout_x0;
              }
            }
            else {
              lVar15 = (long)puVar20 - (long)puVar18 >> 3;
              lVar12 = lVar15 + 2;
              if (-1 < lVar15 + 1) {
                lVar12 = lVar15 + 1;
              }
              puVar18 = puVar20 + -(lVar12 >> 1);
              sVar2 = (long)pdVar22 - (long)puVar20;
              if (sVar2 != 0) {
                pdVar4 = _memmove(puVar18,puVar20,sVar2);
                puVar20 = *(std::uint64_t **)(this + 8);
              }
              pdVar10 = (deque<wchar_t,std::allocator<wchar_t>> *)(puVar18 + ((long)sVar2 >> 3));
              *(std::uint64_t **)(this + 8) = puVar20 + -(lVar12 >> 1);
              *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
            }
          }
          *(std::uint64_t *)pdVar10 = uVar19;
          pdVar10 = (deque<wchar_t,std::allocator<wchar_t>> *)(*(long *)(this + 0x10) + 8);
          *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
          uVar21 = uVar21 - 1;
          if (uVar21 == 0) break;
          puVar18 = *(std::uint64_t **)(this + 8);
        }
      }
    }
    else {
      lVar12 = (long)*(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) - *(long *)this;
      lVar15 = (long)pdVar10 - (long)puVar18 >> 3;
      if ((std::uint64_t)((lVar12 >> 3) - lVar15) < uVar11) {
        uVar9 = lVar12 >> 2;
        uVar14 = lVar15 + uVar11;
        if (lVar15 + uVar11 <= uVar9) {
          uVar14 = uVar9;
        }
        if (uVar14 == 0) {
          pcVar3 = (char *)0x0;
        }
        else {
          if (uVar14 >> 0x3d != 0) {
  LAB_000224a8:
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)pdVar4);
          }
          pcVar3 = operator_new(uVar14 << 3);
        }
        pcVar24 = pcVar3 + uVar14 * 8;
        pcVar13 = pcVar3 + (lVar15 - uVar21) * 8;
        pcVar16 = pcVar3 + (lVar15 - uVar21) * 8;
        do {
          pcVar5 = operator_new(0x1000);
          pcVar6 = pcVar5;
          pcVar8 = pcVar3;
          pcVar17 = pcVar13;
          if (pcVar16 == pcVar24) {
            if (pcVar13 < pcVar3 || (long)pcVar13 - (long)pcVar3 == 0) {
              uVar14 = (long)pcVar24 - (long)pcVar3 >> 2;
              if ((long)pcVar24 - (long)pcVar3 == 0) {
                uVar14 = 1;
              }
              if (uVar14 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar5);
              }
              pcVar8 = operator_new(uVar14 << 3);
              pcVar17 = pcVar8 + (uVar14 >> 2) * 8;
              pcVar24 = pcVar8 + uVar14 * 8;
              lVar12 = (long)pcVar16 - (long)pcVar13;
              pcVar16 = pcVar17;
              if (lVar12 != 0) {
                pcVar16 = pcVar17 + lVar12;
                lVar12 = (lVar12 >> 3) << 3;
                pcVar6 = pcVar17;
                do {
                  *(std::uint64_t *)pcVar6 = *(std::uint64_t *)pcVar13;
                  lVar12 = lVar12 + -8;
                  pcVar6 = pcVar6 + 8;
                  pcVar13 = pcVar13 + 8;
                } while (lVar12 != 0);
              }
              pcVar6 = pcVar8;
              if (pcVar3 != (char *)0x0) {
                operator_delete(pcVar3);
                pcVar6 = extraout_x0_00;
              }
            }
            else {
              lVar12 = (long)pcVar13 - (long)pcVar3 >> 3;
              uVar14 = lVar12 + 2;
              if (-1 < lVar12 + 1) {
                uVar14 = lVar12 + 1;
              }
              pcVar17 = pcVar13 + (uVar14 & 0x3ffffffffffffffe) * -4;
              sVar2 = (long)pcVar16 - (long)pcVar13;
              if (sVar2 != 0) {
                pcVar6 = _memmove(pcVar17,pcVar13,sVar2);
              }
              pcVar16 = pcVar17 + ((long)sVar2 >> 3) * 8;
            }
          }
          pcVar23 = pcVar16 + 8;
          *(char **)pcVar16 = pcVar5;
          uVar11 = uVar11 - 1;
          pcVar3 = pcVar8;
          pcVar13 = pcVar17;
          pcVar16 = pcVar23;
        } while (uVar11 != 0);
        if (uVar21 == 0) {
          puVar18 = *(std::uint64_t **)(this + 8);
        }
        else {
          puVar18 = *(std::uint64_t **)(this + 8);
          pcVar16 = pcVar8;
          uVar11 = uVar21;
          pcVar3 = pcVar23;
          do {
            pcVar8 = pcVar16;
            pcVar17 = pcVar13;
            if (pcVar3 == pcVar24) {
              if (pcVar13 < pcVar16 || (long)pcVar13 - (long)pcVar16 == 0) {
                uVar14 = (long)pcVar24 - (long)pcVar16 >> 2;
                if ((long)pcVar24 - (long)pcVar16 == 0) {
                  uVar14 = 1;
                }
                if (uVar14 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar6);
                }
                pcVar8 = operator_new(uVar14 << 3);
                pcVar17 = pcVar8 + (uVar14 >> 2) * 8;
                pcVar24 = pcVar8 + uVar14 * 8;
                lVar12 = (long)pcVar3 - (long)pcVar13;
                pcVar3 = pcVar17;
                if (lVar12 != 0) {
                  pcVar3 = pcVar17 + lVar12;
                  lVar12 = (lVar12 >> 3) << 3;
                  pcVar6 = pcVar17;
                  do {
                    *(std::uint64_t *)pcVar6 = *(std::uint64_t *)pcVar13;
                    lVar12 = lVar12 + -8;
                    pcVar6 = pcVar6 + 8;
                    pcVar13 = pcVar13 + 8;
                  } while (lVar12 != 0);
                }
                pcVar6 = pcVar8;
                if (pcVar16 != (char *)0x0) {
                  operator_delete(pcVar16);
                  pcVar6 = extraout_x0_01;
                }
              }
              else {
                lVar12 = (long)pcVar13 - (long)pcVar16 >> 3;
                uVar14 = lVar12 + 2;
                if (-1 < lVar12 + 1) {
                  uVar14 = lVar12 + 1;
                }
                pcVar17 = pcVar13 + (uVar14 & 0x3ffffffffffffffe) * -4;
                sVar2 = (long)pcVar3 - (long)pcVar13;
                if (sVar2 != 0) {
                  pcVar6 = _memmove(pcVar17,pcVar13,sVar2);
                }
                pcVar3 = pcVar17 + ((long)sVar2 >> 3) * 8;
              }
            }
            pcVar23 = pcVar3 + 8;
            *(std::uint64_t *)pcVar3 = *puVar18;
            puVar18 = (std::uint64_t *)(*(long *)(this + 8) + 8);
            *(std::uint64_t **)(this + 8) = puVar18;
            uVar11 = uVar11 - 1;
            pcVar16 = pcVar8;
            pcVar13 = pcVar17;
            pcVar3 = pcVar23;
          } while (uVar11 != 0);
        }
        puVar20 = *(std::uint64_t **)(this + 0x10);
        pcVar3 = pcVar23;
        if (puVar20 != puVar18) {
          do {
            pcVar16 = pcVar17;
            pcVar23 = pcVar3;
            if (pcVar17 == pcVar8) {
              if (pcVar3 < pcVar24) {
                lVar12 = (long)pcVar24 - (long)pcVar3 >> 3;
                uVar11 = lVar12 + 2;
                if (-1 < lVar12 + 1) {
                  uVar11 = lVar12 + 1;
                }
                pcVar23 = pcVar3 + (uVar11 & 0x3ffffffffffffffe) * 4;
                sVar2 = (long)pcVar3 - (long)pcVar17;
                pcVar16 = pcVar23;
                if (sVar2 != 0) {
                  pcVar16 = pcVar23 + -sVar2;
                  pcVar6 = _memmove(pcVar16,pcVar17,sVar2);
                }
              }
              else {
                uVar11 = (long)pcVar24 - (long)pcVar8 >> 2;
                if ((long)pcVar24 - (long)pcVar8 == 0) {
                  uVar11 = 1;
                }
                if (uVar11 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar6);
                }
                pcVar8 = operator_new(uVar11 << 3);
                pcVar16 = pcVar8 + (uVar11 + 3 >> 2) * 8;
                pcVar24 = pcVar8 + uVar11 * 8;
                lVar12 = (long)pcVar3 - (long)pcVar17;
                pcVar23 = pcVar16;
                if (lVar12 != 0) {
                  pcVar23 = pcVar16 + lVar12;
                  lVar12 = (lVar12 >> 3) << 3;
                  pcVar3 = pcVar16;
                  pcVar13 = pcVar17;
                  do {
                    *(std::uint64_t *)pcVar3 = *(std::uint64_t *)pcVar13;
                    lVar12 = lVar12 + -8;
                    pcVar3 = pcVar3 + 8;
                    pcVar13 = pcVar13 + 8;
                  } while (lVar12 != 0);
                }
                pcVar6 = pcVar8;
                if (pcVar17 != (char *)0x0) {
                  operator_delete(pcVar17);
                  pcVar6 = extraout_x0_02;
                }
              }
            }
            puVar20 = puVar20 + -1;
            *(std::uint64_t *)(pcVar16 + -8) = *puVar20;
            pcVar17 = pcVar16 + -8;
            pcVar3 = pcVar23;
          } while (puVar20 != *(std::uint64_t **)(this + 8));
        }
        pvVar7 = *(void **)this;
        *(char **)this = pcVar8;
        *(char **)(this + 8) = pcVar17;
        *(char **)(this + 0x10) = pcVar23;
        *(char **)(this + 0x18) = pcVar24;
        *(std::uint64_t *)(this + 0x20) = *(long *)(this + 0x20) + uVar21 * -0x400;
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
          return;
        }
      }
      else {
        uVar14 = uVar11;
        if (*(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) != pdVar10) {
          do {
            local_68 = operator_new(0x1000);
            pdVar4 = (deque<wchar_t,std::allocator<wchar_t>> *)
                     __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_back
                               ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
            uVar11 = uVar11 - 1;
            if (uVar11 == 0) {
              *(std::uint64_t *)(this + 0x20) = *(long *)(this + 0x20) + uVar21 * -0x400;
              goto joined_r0x00022360;
            }
            uVar14 = uVar11;
          } while (*(long *)(this + 0x18) != *(long *)(this + 0x10));
        }
        do {
          local_68 = operator_new(0x1000);
          pdVar4 = (deque<wchar_t,std::allocator<wchar_t>> *)
                   __split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
                             ((__split_buffer<wchar_t*,std::allocator<wchar_t*>> *)this,&local_68);
          lVar12 = 0x3ff;
          if (*(long *)(this + 0x10) - *(long *)(this + 8) != 8) {
            lVar12 = 0x400;
          }
          lVar15 = *(long *)(this + 0x20);
          *(long *)(this + 0x20) = lVar12 + lVar15;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        uVar21 = uVar14 + uVar21;
        *(std::uint64_t *)(this + 0x20) = lVar12 + lVar15 + uVar21 * -0x400;
  joined_r0x00022360:
        if (uVar21 != 0) {
          pdVar10 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10);
          do {
            puVar18 = *(std::uint64_t **)(this + 8) + 1;
            uVar19 = **(std::uint64_t **)(this + 8);
            *(std::uint64_t **)(this + 8) = puVar18;
            pdVar22 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18);
            if (pdVar10 == pdVar22) {
              puVar20 = *(std::uint64_t **)this;
              if (puVar18 < puVar20 || (long)puVar18 - (long)puVar20 == 0) {
                uVar11 = (long)pdVar22 - (long)puVar20 >> 2;
                if ((long)pdVar22 - (long)puVar20 == 0) {
                  uVar11 = 1;
                }
                if (uVar11 >> 0x3d != 0) goto LAB_000224a8;
                pdVar4 = operator_new(uVar11 * 8);
                pdVar1 = pdVar4 + (uVar11 >> 2) * 8;
                lVar12 = (long)pdVar22 - (long)puVar18;
                if (lVar12 == 0) {
                  *(deque<wchar_t,std::allocator<wchar_t>> **)this = pdVar4;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 8) = pdVar1;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar1;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) = pdVar4 + uVar11 * 8;
                  pdVar10 = pdVar1;
                }
                else {
                  pdVar10 = pdVar1 + lVar12;
                  lVar12 = (lVar12 >> 3) << 3;
                  pdVar22 = pdVar1;
                  do {
                    *(std::uint64_t *)pdVar22 = *puVar18;
                    lVar12 = lVar12 + -8;
                    pdVar22 = pdVar22 + 8;
                    puVar18 = puVar18 + 1;
                  } while (lVar12 != 0);
                  puVar20 = *(std::uint64_t **)this;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)this = pdVar4;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 8) = pdVar1;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
                  *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x18) = pdVar4 + uVar11 * 8;
                }
                if (puVar20 != (std::uint64_t *)0x0) {
                  operator_delete(puVar20);
                  pdVar10 = *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10);
                  pdVar4 = extraout_x0_03;
                }
              }
              else {
                lVar15 = (long)puVar18 - (long)puVar20 >> 3;
                lVar12 = lVar15 + 2;
                if (-1 < lVar15 + 1) {
                  lVar12 = lVar15 + 1;
                }
                puVar20 = puVar18 + -(lVar12 >> 1);
                sVar2 = (long)pdVar22 - (long)puVar18;
                if (sVar2 != 0) {
                  pdVar4 = _memmove(puVar20,puVar18,sVar2);
                  puVar18 = *(std::uint64_t **)(this + 8);
                }
                pdVar10 = (deque<wchar_t,std::allocator<wchar_t>> *)(puVar20 + ((long)sVar2 >> 3));
                *(std::uint64_t **)(this + 8) = puVar18 + -(lVar12 >> 1);
                *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
              }
            }
            *(std::uint64_t *)pdVar10 = uVar19;
            pdVar10 = (deque<wchar_t,std::allocator<wchar_t>> *)(*(long *)(this + 0x10) + 8);
            *(deque<wchar_t,std::allocator<wchar_t>> **)(this + 0x10) = pdVar10;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_front_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:25499-25582 @ 00022794
  // original_name: push_front
  #if 0
  void 
  std::__split_buffer<wchar_t*,std::allocator<wchar_t*>>::push_front
            (__split_buffer<wchar_t*,std::allocator<wchar_t*>> *this,wchar_t **param_1)

  {
    long lVar1;
    void *pvVar2;
    size_t sVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    std::uint64_t *puVar8;
    std::uint64_t *puVar9;
    std::uint64_t uVar10;
    
    puVar9 = *(std::uint64_t **)(this + 8);
    if (puVar9 == *(std::uint64_t **)this) {
      uVar10 = *(std::uint64_t *)(this + 0x10);
      uVar6 = *(std::uint64_t *)(this + 0x18);
      if (uVar10 < uVar6) {
        lVar5 = (long)(uVar6 - uVar10) >> 3;
        lVar1 = lVar5 + 2;
        if (-1 < lVar5 + 1) {
          lVar1 = lVar5 + 1;
        }
        puVar8 = (std::uint64_t *)(uVar10 + (lVar1 >> 1) * 8);
        sVar3 = uVar10 - (long)puVar9;
        if (sVar3 != 0) {
          puVar8 = (std::uint64_t *)((long)puVar8 - sVar3);
          _memmove(puVar8,puVar9,sVar3);
          uVar10 = *(std::uint64_t *)(this + 0x10);
        }
        *(std::uint64_t **)(this + 8) = puVar8;
        *(std::uint64_t *)(this + 0x10) = uVar10 + (lVar1 >> 1) * 8;
        puVar9 = puVar8;
      }
      else {
        lVar1 = uVar6 - (long)*(std::uint64_t **)this;
        uVar6 = lVar1 >> 2;
        if (lVar1 == 0) {
          uVar6 = 1;
        }
        if (uVar6 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar4 = operator_new(uVar6 * 8);
        puVar8 = (std::uint64_t *)((long)pvVar4 + (uVar6 + 3 >> 2) * 8);
        pvVar2 = (void *)((long)pvVar4 + uVar6 * 8);
        lVar1 = uVar10 - (long)puVar9;
        if (lVar1 == 0) {
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar8;
          *(std::uint64_t **)(this + 0x10) = puVar8;
          *(void **)(this + 0x18) = pvVar2;
          puVar7 = puVar9;
        }
        else {
          lVar5 = (lVar1 >> 3) << 3;
          puVar7 = puVar8;
          do {
            *puVar7 = *puVar9;
            lVar5 = lVar5 + -8;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          } while (lVar5 != 0);
          puVar7 = *(std::uint64_t **)this;
          *(void **)this = pvVar4;
          *(std::uint64_t **)(this + 8) = puVar8;
          *(long *)(this + 0x10) = (long)puVar8 + lVar1;
          *(void **)(this + 0x18) = pvVar2;
        }
        puVar9 = puVar8;
        if (puVar7 != (std::uint64_t *)0x0) {
          operator_delete(puVar7);
          puVar9 = *(std::uint64_t **)(this + 8);
        }
      }
    }
    puVar9[-1] = *param_1;
    *(long *)(this + 8) = *(long *)(this + 8) + -8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27147-27204 @ 00023f38
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
  ::rehash(__hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27219-27354 @ 00024034
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
  ::__rehash(__hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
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
        *(__hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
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
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while ((int)plVar6[2] == (int)plVar9[2]);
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
                  do {
                    plVar8 = plVar9;
                    plVar9 = (long *)*plVar8;
                    if (plVar9 == (long *)0x0) break;
                  } while ((int)plVar6[2] == (int)plVar9[2]);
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

[[maybe_unused]] void lock() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27450-27494 @ 000243e4
  // original_name: lock
  #if 0
  void 
  boost::unique_lock<boost::shared_mutex>::lock(unique_lock<boost::shared_mutex> *this)

  {
    code *pcVar1;
    std::uint64_t uVar2;
    std::uint8_t *local_58 [2];
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    std::uint64_t uStack_30;
    std::uint64_t local_28;
    
    if (*(shared_mutex **)this == (shared_mutex *)0x0) {
      uVar2 = system::detail::generic_category_ncx();
      std::runtime_error::runtime_error((runtime_error *)local_58,"boost unique_lock has no mutex");
      local_58[0] = PTR_vtable_00bf8468 + 0x10;
      local_48 = 1;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_40 = uVar2;
      throw_exception<boost::lock_error>((lock_error *)local_58);
    }
    else {
      if (this[8] == (unique_lock<boost::shared_mutex>)0x0) {
        shared_mutex::lock(*(shared_mutex **)this);
        this[8] = (unique_lock<boost::shared_mutex>)0x1;
        return;
      }
      uVar2 = system::detail::generic_category_ncx();
      std::runtime_error::runtime_error
                ((runtime_error *)local_58,"boost unique_lock owns already the mutex");
      local_58[0] = PTR_vtable_00bf8468 + 0x10;
      local_48 = 0xb;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_40 = uVar2;
      throw_exception<boost::lock_error>((lock_error *)local_58);
    }
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x244ac);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void lock_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27503-27528 @ 000244e8
  // original_name: lock
  #if 0
  void  boost::shared_mutex::lock(shared_mutex *this)

  {
    pthread_mutex_t *ppVar1;
    int iVar2;
    pthread_mutex_t *local_38;
    char local_30;
    disable_interruption adStack_28 [8];
    
    this_thread::disable_interruption::disable_interruption(adStack_28);
    local_38 = (pthread_mutex_t *)(this + 8);
    local_30 = '\0';
    unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_38);
    this[6] = (shared_mutex)0x1;
    while ((ppVar1 = local_38, *(int *)this != 0 || (this[4] != (shared_mutex)0x0))) {
      condition_variable::wait((condition_variable *)(this + 0xb8),(unique_lock *)&local_38);
    }
    this[4] = (shared_mutex)0x1;
    if (local_30 != '\0') {
      do {
        iVar2 = _pthread_mutex_unlock(ppVar1);
      } while (iVar2 == 4);
    }
    this_thread::disable_interruption::~disable_interruption(adStack_28);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void append() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27537-27688 @ 000245c4
  // original_name: __append
  #if 0
  void 
  std::vector<stt_zone,std::allocator<stt_zone>>::__append
            (vector<stt_zone,std::allocator<stt_zone>> *this,std::uint64_t param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    void *pvVar3;
    long lVar4;
    std::uint64_t *puVar5;
    std::uint64_t *puVar6;
    long lVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    
    puVar5 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar5 >> 2) * -0x1084210842108421) < param_1) {
      lVar4 = (long)puVar5 - *(long *)this >> 2;
      uVar1 = lVar4 * -0x1084210842108421 + param_1;
      if (0x210842108421084 < uVar1) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar7 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar8 = lVar7 * -0x2108421084210842;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      if (0x108421084210841 < (std::uint64_t)(lVar7 * -0x1084210842108421)) {
        uVar1 = 0x210842108421084;
      }
      if (uVar1 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        if (0x210842108421084 < uVar1) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar2 = operator_new(uVar1 * 0x7c);
      }
      lVar7 = 0;
      puVar6 = (std::uint64_t *)((long)pvVar2 + lVar4 * 4);
      lVar4 = (long)puVar6 + param_1 * 0x7c;
      puVar5 = puVar6;
      do {
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[7] = 0;
        puVar5[6] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        *(std::uint32_t *)((long)puVar6 + lVar7 + 0x58) = 0xffffffff;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x48) = 0xffffffffffffffff;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x50) = 0xffffffffffffffff;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x40) = 0xffffffffffffffff;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x5c) = 0xffffffff00000000;
        *(std::uint32_t *)((long)puVar6 + lVar7 + 100) = 0;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x68) = 0xffffffffffffffff;
        *(std::uint64_t *)((long)puVar6 + lVar7 + 0x70) = 0xffffffffffffffff;
        *(std::uint32_t *)((long)puVar6 + lVar7 + 0x78) = 0;
        puVar5 = (std::uint64_t *)((long)puVar6 + lVar7 + 0x7c);
        lVar7 = lVar7 + 0x7c;
      } while (param_1 * 0x7c - lVar7 != 0);
      pvVar3 = *(void **)this;
      pvVar9 = *(void **)(this + 8);
      if (pvVar9 != pvVar3) {
        do {
          uVar11 = *(std::uint64_t *)((long)pvVar9 + -0x74);
          uVar10 = *(std::uint64_t *)((long)pvVar9 + -0x7c);
          uVar13 = *(std::uint64_t *)((long)pvVar9 + -100);
          uVar12 = *(std::uint64_t *)((long)pvVar9 + -0x6c);
          uVar15 = *(std::uint64_t *)((long)pvVar9 + -0x54);
          uVar14 = *(std::uint64_t *)((long)pvVar9 + -0x5c);
          uVar16 = *(std::uint64_t *)((long)pvVar9 + -0x4c);
          *(std::uint64_t *)((long)puVar6 + -0x44) = *(std::uint64_t *)((long)pvVar9 + -0x44);
          *(std::uint64_t *)((long)puVar6 + -0x4c) = uVar16;
          *(std::uint64_t *)((long)puVar6 + -0x54) = uVar15;
          *(std::uint64_t *)((long)puVar6 + -0x5c) = uVar14;
          *(std::uint64_t *)((long)puVar6 + -100) = uVar13;
          *(std::uint64_t *)((long)puVar6 + -0x6c) = uVar12;
          *(std::uint64_t *)((long)puVar6 + -0x74) = uVar11;
          *(std::uint64_t *)((long)puVar6 + -0x7c) = uVar10;
          uVar11 = *(std::uint64_t *)((long)pvVar9 + -0x34);
          uVar10 = *(std::uint64_t *)((long)pvVar9 + -0x3c);
          uVar13 = *(std::uint64_t *)((long)pvVar9 + -0x24);
          uVar12 = *(std::uint64_t *)((long)pvVar9 + -0x2c);
          uVar15 = *(std::uint64_t *)((long)pvVar9 + -0x14);
          uVar14 = *(std::uint64_t *)((long)pvVar9 + -0x1c);
          puVar5 = (std::uint64_t *)((long)pvVar9 + -8);
          uVar16 = *(std::uint64_t *)((long)pvVar9 + -0x10);
          pvVar9 = (void *)((long)pvVar9 + -0x7c);
          puVar6[-1] = *puVar5;
          puVar6[-2] = uVar16;
          *(std::uint64_t *)((long)puVar6 + -0x14) = uVar15;
          *(std::uint64_t *)((long)puVar6 + -0x1c) = uVar14;
          *(std::uint64_t *)((long)puVar6 + -0x24) = uVar13;
          *(std::uint64_t *)((long)puVar6 + -0x2c) = uVar12;
          *(std::uint64_t *)((long)puVar6 + -0x34) = uVar11;
          *(std::uint64_t *)((long)puVar6 + -0x3c) = uVar10;
          puVar6 = (std::uint64_t *)((long)puVar6 + -0x7c);
        } while (pvVar3 != pvVar9);
        pvVar3 = *(void **)this;
      }
      *(std::uint64_t **)this = puVar6;
      *(long *)(this + 8) = lVar4;
      *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar1 * 0x7c);
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        return;
      }
    }
    else {
      puVar6 = puVar5;
      if (param_1 != 0) {
        puVar6 = (std::uint64_t *)((long)puVar5 + param_1 * 0x7c);
        lVar4 = param_1 * 0x7c;
        do {
          puVar5[5] = 0;
          puVar5[4] = 0;
          puVar5[7] = 0;
          puVar5[6] = 0;
          puVar5[1] = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          *(std::uint32_t *)(puVar5 + 0xb) = 0xffffffff;
          puVar5[10] = 0xffffffffffffffff;
          puVar5[9] = 0xffffffffffffffff;
          puVar5[8] = 0xffffffffffffffff;
          *(std::uint64_t *)((long)puVar5 + 0x5c) = 0xffffffff00000000;
          *(std::uint32_t *)((long)puVar5 + 100) = 0;
          puVar5[0xd] = 0xffffffffffffffff;
          puVar5[0xe] = 0xffffffffffffffff;
          *(std::uint32_t *)(puVar5 + 0xf) = 0;
          lVar4 = lVar4 + -0x7c;
          puVar5 = (std::uint64_t *)((long)puVar5 + 0x7c);
        } while (lVar4 != 0);
      }
      *(std::uint64_t **)(this + 8) = puVar6;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void append_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27697-27843 @ 000247f8
  // original_name: __append
  #if 0
  void 
  std::vector<line,std::allocator<line>>::__append
            (vector<line,std::allocator<line>> *this,std::uint64_t param_1)

  {
    std::uint32_t *puVar1;
    std::uint64_t uVar2;
    void *pvVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t *puVar6;
    std::uint64_t *puVar7;
    long lVar8;
    std::uint64_t uVar9;
    void *pvVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    
    puVar6 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar6 >> 2) * 0x34f72c234f72c235) < param_1) {
      lVar5 = (long)puVar6 - *(long *)this >> 2;
      uVar2 = lVar5 * 0x34f72c234f72c235 + param_1;
      if (0x234f72c234f72c2 < uVar2) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar8 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar9 = lVar8 * 0x69ee58469ee5846a;
      if (uVar2 <= uVar9) {
        uVar2 = uVar9;
      }
      if (0x11a7b9611a7b960 < (std::uint64_t)(lVar8 * 0x34f72c234f72c235)) {
        uVar2 = 0x234f72c234f72c2;
      }
      if (uVar2 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (0x234f72c234f72c2 < uVar2) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar3 = operator_new(uVar2 * 0x74);
      }
      puVar7 = (std::uint64_t *)((long)pvVar3 + lVar5 * 4);
      lVar8 = param_1 * 0x74;
      lVar5 = (long)puVar7 + lVar8;
      puVar6 = puVar7;
      do {
        *(std::uint32_t *)(puVar6 + 0xe) = 0;
        puVar6[0xb] = 0;
        puVar6[10] = 0;
        puVar6[0xd] = 0;
        puVar6[0xc] = 0;
        puVar6[7] = 0;
        puVar6[6] = 0;
        puVar6[9] = 0;
        puVar6[8] = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        lVar8 = lVar8 + -0x74;
        puVar6 = (std::uint64_t *)((long)puVar6 + 0x74);
      } while (lVar8 != 0);
      pvVar4 = *(void **)this;
      pvVar10 = *(void **)(this + 8);
      if (pvVar10 != pvVar4) {
        do {
          uVar12 = *(std::uint64_t *)((long)pvVar10 + -0x6c);
          uVar11 = *(std::uint64_t *)((long)pvVar10 + -0x74);
          uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x5c);
          uVar13 = *(std::uint64_t *)((long)pvVar10 + -100);
          uVar16 = *(std::uint64_t *)((long)pvVar10 + -0x4c);
          uVar15 = *(std::uint64_t *)((long)pvVar10 + -0x54);
          uVar17 = *(std::uint64_t *)((long)pvVar10 + -0x44);
          *(std::uint64_t *)((long)puVar7 + -0x3c) = *(std::uint64_t *)((long)pvVar10 + -0x3c);
          *(std::uint64_t *)((long)puVar7 + -0x44) = uVar17;
          *(std::uint64_t *)((long)puVar7 + -0x4c) = uVar16;
          *(std::uint64_t *)((long)puVar7 + -0x54) = uVar15;
          *(std::uint64_t *)((long)puVar7 + -0x5c) = uVar14;
          *(std::uint64_t *)((long)puVar7 + -100) = uVar13;
          *(std::uint64_t *)((long)puVar7 + -0x6c) = uVar12;
          *(std::uint64_t *)((long)puVar7 + -0x74) = uVar11;
          uVar12 = *(std::uint64_t *)((long)pvVar10 + -0x2c);
          uVar11 = *(std::uint64_t *)((long)pvVar10 + -0x34);
          uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x1c);
          uVar13 = *(std::uint64_t *)((long)pvVar10 + -0x24);
          uVar16 = *(std::uint64_t *)((long)pvVar10 + -0xc);
          uVar15 = *(std::uint64_t *)((long)pvVar10 + -0x14);
          puVar1 = (std::uint32_t *)((long)pvVar10 + -4);
          pvVar10 = (void *)((long)pvVar10 + -0x74);
          *(std::uint32_t *)((long)puVar7 + -4) = *puVar1;
          *(std::uint64_t *)((long)puVar7 + -0xc) = uVar16;
          *(std::uint64_t *)((long)puVar7 + -0x14) = uVar15;
          *(std::uint64_t *)((long)puVar7 + -0x1c) = uVar14;
          *(std::uint64_t *)((long)puVar7 + -0x24) = uVar13;
          *(std::uint64_t *)((long)puVar7 + -0x2c) = uVar12;
          *(std::uint64_t *)((long)puVar7 + -0x34) = uVar11;
          puVar7 = (std::uint64_t *)((long)puVar7 + -0x74);
        } while (pvVar4 != pvVar10);
        pvVar4 = *(void **)this;
      }
      *(std::uint64_t **)this = puVar7;
      *(long *)(this + 8) = lVar5;
      *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar2 * 0x74);
      if (pvVar4 != (void *)0x0) {
        operator_delete(pvVar4);
        return;
      }
    }
    else {
      puVar7 = puVar6;
      if (param_1 != 0) {
        puVar7 = (std::uint64_t *)((long)puVar6 + param_1 * 0x74);
        lVar5 = param_1 * 0x74;
        do {
          *(std::uint32_t *)(puVar6 + 0xe) = 0;
          puVar6[0xb] = 0;
          puVar6[10] = 0;
          puVar6[0xd] = 0;
          puVar6[0xc] = 0;
          puVar6[7] = 0;
          puVar6[6] = 0;
          puVar6[9] = 0;
          puVar6[8] = 0;
          puVar6[3] = 0;
          puVar6[2] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
          puVar6[1] = 0;
          *puVar6 = 0;
          lVar5 = lVar5 + -0x74;
          puVar6 = (std::uint64_t *)((long)puVar6 + 0x74);
        } while (lVar5 != 0);
      }
      *(std::uint64_t **)(this + 8) = puVar7;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_0() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27850-27854 @ 000249f0
  // original_name: _OUTLINED_FUNCTION_0
  #if 0
  void _OUTLINED_FUNCTION_0(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27861-27865 @ 000249fc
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27872-27876 @ 00024a14
  // original_name: _OUTLINED_FUNCTION_2
  #if 0
  void _OUTLINED_FUNCTION_2(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27883-27890 @ 00024a1c
  // original_name: _OUTLINED_FUNCTION_3
  #if 0
  void _OUTLINED_FUNCTION_3(void)

  {
    long unaff_x19;
    
    operator_delete(*(void **)(unaff_x19 + 0x40));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27897-27905 @ 00024a24
  // original_name: _OUTLINED_FUNCTION_4
  #if 0
  void _OUTLINED_FUNCTION_4(void *param_1)

  {
    long unaff_x19;
    
    *(void **)(unaff_x19 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27912-27916 @ 00024a2c
  // original_name: _OUTLINED_FUNCTION_5
  #if 0
  void _OUTLINED_FUNCTION_5(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27923-27931 @ 00024a38
  // original_name: _OUTLINED_FUNCTION_6
  #if 0
  void _OUTLINED_FUNCTION_6(void *param_1)

  {
    long unaff_x22;
    
    *(void **)(unaff_x22 + 8) = param_1;
    operator_delete(param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27938-27945 @ 00024a40
  // original_name: _OUTLINED_FUNCTION_7
  #if 0
  void _OUTLINED_FUNCTION_7(void)

  {
    long unaff_x22;
    
    operator_delete(*(void **)(unaff_x22 + 0x40));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void OUTLINED_FUNCTION_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27952-27962 @ 00024a48
  // original_name: _OUTLINED_FUNCTION_8
  #if 0
  void _OUTLINED_FUNCTION_8(void)

  {
    std::uint64_t *unaff_x19;
    std::uint32_t unaff_w20;
    std::uint64_t unaff_x21;
    
    *unaff_x19 = unaff_x21;
    *(std::uint32_t *)(unaff_x19 + 1) = unaff_w20;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_36() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:27969-28002 @ 00024a54
  // original_name: ___cxx_global_var_init.36
  #if 0
  void ___cxx_global_var_init_36(void)

  {
    std::uint8_t *puVar1;
    code *pcVar2;
    std::uint32_t uVar3;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    puVar1 = PTR_top__00bf8010;
    if ((*PTR_top__00bf8010 & 1) == 0) {
      uVar3 = _pthread_key_create((pthread_key_t *)PTR_top__00bf8108,(void *)0x0);
      uStack_50 = boost::system::detail::system_category_ncx();
      if (uVar3 != 0) {
        std::runtime_error::runtime_error((runtime_error *)local_68,"tss");
        local_68[0] = PTR_vtable_00bf8598 + 0x10;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        local_58 = (std::uint64_t)uVar3;
        boost::throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x24b0c);
        (*pcVar2)();
      }
      ___cxa_atexit(PTR__tss_ptr_00bf8148,PTR_top__00bf8108,0);
      *(std::uint64_t *)puVar1 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_37() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28009-28016 @ 00024b38
  // original_name: ___cxx_global_var_init.37
  #if 0
  void ___cxx_global_var_init_37(void)

  {
    if ((*PTR_id_00bf8050 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8050 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_38() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28023-28030 @ 00024b54
  // original_name: ___cxx_global_var_init.38
  #if 0
  void ___cxx_global_var_init_38(void)

  {
    if ((*PTR_id_00bf8048 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8048 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_39() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28037-28048 @ 00024b70
  // original_name: ___cxx_global_var_init.39
  #if 0
  void ___cxx_global_var_init_39(void)

  {
    std::uint8_t *puVar1;
    
    puVar1 = PTR_instance__00bf8040;
    if ((*PTR_instance__00bf8040 & 1) == 0) {
      ___cxa_atexit(PTR__posix_global_impl_00bf8130,PTR_instance__00bf8128,0);
      *(std::uint64_t *)puVar1 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_40() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28055-28088 @ 00024bbc
  // original_name: ___cxx_global_var_init.40
  #if 0
  void ___cxx_global_var_init_40(void)

  {
    std::uint8_t *puVar1;
    code *pcVar2;
    std::uint32_t uVar3;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    puVar1 = PTR_top__00bf8008;
    if ((*PTR_top__00bf8008 & 1) == 0) {
      uVar3 = _pthread_key_create((pthread_key_t *)PTR_top__00bf8100,(void *)0x0);
      uStack_50 = boost::system::detail::system_category_ncx();
      if (uVar3 != 0) {
        std::runtime_error::runtime_error((runtime_error *)local_68,"tss");
        local_68[0] = PTR_vtable_00bf8598 + 0x10;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        local_58 = (std::uint64_t)uVar3;
        boost::throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x24c74);
        (*pcVar2)();
      }
      ___cxa_atexit(PTR__tss_ptr_00bf8140,PTR_top__00bf8100,0);
      *(std::uint64_t *)puVar1 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_41() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28095-28102 @ 00024ca0
  // original_name: ___cxx_global_var_init.41
  #if 0
  void ___cxx_global_var_init_41(void)

  {
    if ((*PTR_id_00bf8020 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8020 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_42() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28109-28116 @ 00024cbc
  // original_name: ___cxx_global_var_init.42
  #if 0
  void ___cxx_global_var_init_42(void)

  {
    if ((*PTR_id_00bf8030 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8030 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_43() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28123-28130 @ 00024cd8
  // original_name: ___cxx_global_var_init.43
  #if 0
  void ___cxx_global_var_init_43(void)

  {
    if ((*PTR_id_00bf8038 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8038 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_44() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28137-28144 @ 00024cf4
  // original_name: ___cxx_global_var_init.44
  #if 0
  void ___cxx_global_var_init_44(void)

  {
    if ((*PTR_id_00bf8028 & 1) == 0) {
      *(std::uint64_t *)PTR_id_00bf8028 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_45() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28151-28184 @ 00024d10
  // original_name: ___cxx_global_var_init.45
  #if 0
  void ___cxx_global_var_init_45(void)

  {
    std::uint8_t *puVar1;
    code *pcVar2;
    std::uint32_t uVar3;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    puVar1 = PTR_top__00bf8018;
    if ((*PTR_top__00bf8018 & 1) == 0) {
      uVar3 = _pthread_key_create((pthread_key_t *)PTR_top__00bf8110,(void *)0x0);
      uStack_50 = boost::system::detail::system_category_ncx();
      if (uVar3 != 0) {
        std::runtime_error::runtime_error((runtime_error *)local_68,"tss");
        local_68[0] = PTR_vtable_00bf8598 + 0x10;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        local_58 = (std::uint64_t)uVar3;
        boost::throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x24dc8);
        (*pcVar2)();
      }
      ___cxa_atexit(PTR__tss_ptr_00bf8150,PTR_top__00bf8110,0);
      *(std::uint64_t *)puVar1 = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t GLOBAL_sub_I_PosprocessWithHQOCR_cpp() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28191-28227 @ 00024df4
  // original_name: __GLOBAL__sub_I_PosprocessWithHQOCR.cpp
  #if 0
  void __GLOBAL__sub_I_PosprocessWithHQOCR_cpp(void)

  {
    std::uint8_t *puVar1;
    int iVar2;
    
    DAT_00c4c6d0 = boost::system::detail::system_category_ncx();
    if (((*PTR_instance_00bf8060 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8060), puVar1 = PTR_instance_00bf86a0,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf86a0 = PTR_vtable_00bf8578 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80f0,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8060);
    }
    if (((*PTR_instance_00bf8068 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8068), puVar1 = PTR_instance_00bf86a8,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf86a8 = PTR_vtable_00bf8580 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80f8,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8068);
    }
    if (((*PTR_instance_00bf8058 & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(PTR_instance_00bf8058), puVar1 = PTR_instance_00bf8698,
       iVar2 != 0)) {
      *(std::uint8_t **)PTR_instance_00bf8698 = PTR_vtable_00bf8570 + 0x10;
      *(std::uint8_t ***)(puVar1 + 8) = &PTR__std_category_00bf8d70;
      *(std::uint8_t **)(puVar1 + 0x10) = puVar1;
      ___cxa_atexit(PTR__addrinfo_category_00bf80e8,puVar1,0);
      ___cxa_guard_release(PTR_instance_00bf8058);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProtobufUnloader() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28236-28241 @ 00024f4c
  // original_name: ~ProtobufUnloader
  #if 0
  ProtobufUnloader *  ProtobufUnloader::~ProtobufUnloader(ProtobufUnloader *this)

  {
    google::protobuf::ShutdownProtobufLibrary();
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t GLOBAL_sub_I_ProtobufUnloader_cpp() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28248-28253 @ 00024f74
  // original_name: __GLOBAL__sub_I_ProtobufUnloader.cpp
  #if 0
  void __GLOBAL__sub_I_ProtobufUnloader_cpp(void)

  {
    ___cxa_atexit(ProtobufUnloader::~ProtobufUnloader,&protobufUnloader,0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t do_asianocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28263-28941 @ 00024f90
  // original_name: do_asianocr
  #if 0
  std::uint64_t do_asianocr(stt_infos *param_1)

  {
    stt_infos *psVar1;
    std::uint16_t uVar2;
    std::uint32_t uVar3;
    int iVar4;
    std::uint32_t uVar5;
    char *pcVar6;
    std::uint64_t uVar7;
    stt_asianlib_wrapper *psVar8;
    DrsList *pDVar9;
    std::uint32_t *puVar10;
    DrsListT *pDVar11;
    DrsError *pDVar12;
    long *plVar13;
    DrsList *local_210;
    long *local_208;
    void *local_200;
    void *local_1f8;
    std::uint64_t local_1f0;
    void *local_1d0;
    void *local_1c8;
    std::uint64_t local_1c0;
    std::uint64_t local_1a0;
    std::uint64_t uStack_198;
    std::uint64_t local_190;
    std::uint32_t local_188;
    stt_infos **local_178;
    stt_segmset *psStack_170;
    std::uint64_t *local_168;
    stt_segmset asStack_158 [16];
    short local_148;
    std::uint16_t local_142;
    std::uint16_t local_13c;
    short local_13a;
    std::uint16_t local_12c;
    stt_infos *local_f0;
    std::uint64_t uStack_e8;
    std::uint32_t uStack_e3;
    std::uint64_t uStack_e0;
    std::uint8_t uStack_db;
    std::uint8_t uStack_da;
    std::uint8_t uStack_d9;
    std::uint64_t uStack_d8;
    stt_infos *local_d0;
    std::uint64_t local_c8;
    std::uint64_t local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t uStack_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint64_t uStack_88;
    std::uint64_t uStack_80;
    std::uint64_t local_78;
    std::uint64_t local_70;
    std::uint64_t uStack_68;
    std::uint32_t uStack_60;
    std::uint32_t local_5c;
    std::uint32_t uStack_58;
    std::uint32_t uStack_54;
    std::uint64_t local_50;
    
    if (param_1 == (stt_infos *)0x0) {
      return 0xfffffffd;
    }
    pDVar12 = *(DrsError **)(param_1 + 0x5060);
    pcVar6 = operator_new(0x20);
    builtin_strncpy(pcVar6,"Start Asian OCR processing.",0x1c);
    DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xa0,0,1,pcVar6);
    operator_delete(pcVar6);
    if ((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x30) == 0)) {
      drs_reset_entries(param_1);
      pcVar6 = operator_new(0x20);
      builtin_strncpy(pcVar6,"Input image is missing.",0x18);
      DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x31,1,pcVar6);
  LAB_00025228:
      operator_delete(pcVar6);
      return 0xfffffffd;
    }
    psVar1 = param_1 + 0x504c;
    if (*(short *)psVar1 == 1) {
      uVar3 = drs_asian_get_lang(pDVar12,*(void **)(param_1 + 0x5080),*(void **)(param_1 + 0x5088));
      *(short *)(param_1 + 0x50c4) = (short)uVar3;
      if ((uVar3 >> 0xf & 1) != 0) {
        drs_reset_entries(param_1);
        pcVar6 = operator_new(0x40);
        builtin_strncpy(pcVar6,"Cannot retrieve the asian language from the resource.",0x36);
        DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x61,1,pcVar6);
        goto LAB_00025228;
      }
    }
    if (*(long *)(param_1 + 0x50e0) == 0) {
      drs_reset_entries(param_1);
      pcVar6 = operator_new(0x20);
      builtin_strncpy(pcVar6,"Output function is missing.",0x1c);
      DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x34,1,pcVar6);
      goto LAB_00025104;
    }
    uVar7 = do_binarize(param_1);
    if ((int)uVar7 != 0) {
      drs_reset_entries(param_1);
      if ((int)uVar7 < 0) {
        uStack_d9 = 0x15;
        uStack_e8 = 0x206e6f6974;
        local_f0 = (stt_infos *)0x617a6972616e6942;
        uStack_e3 = 0x696166;
        uStack_e0 = 0x2e6572756c;
        uStack_db = 0;
        DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x3d,1,(char *)&local_f0);
        return uVar7;
      }
      return uVar7;
    }
    uVar7 = 0;
    if (*(stt_nn **)(param_1 + 0xf8) != (stt_nn *)0x0) {
      iVar4 = nn_chset(pDVar12,*(stt_nn **)(param_1 + 0xf8),(std::uint8_t *)(param_1 + 0x10c));
      if (iVar4 < 0) {
        drs_reset_entries(param_1);
        pcVar6 = operator_new(0x50);
        builtin_strncpy(pcVar6,"Internal: Fail to enter the character set into the OCR environment.",
                        0x44);
        DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x35,1,pcVar6);
        goto LAB_00025104;
      }
      uVar7 = *(std::uint64_t *)(param_1 + 0xf8);
    }
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_db = 0;
    uStack_da = 0;
    uStack_d9 = 0;
    local_c8 = 0;
    local_50 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_60 = 0;
    local_5c = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_e8 = (std::uint64_t)uVar7;
    uStack_e3 = (std::uint32_t)((std::uint64_t)uVar7 >> 0x28);
    local_d0 = param_1 + 0x10c;
    local_f0 = param_1;
    if (*(short *)psVar1 == 4) {
      uStack_68 = *(std::uint64_t *)(param_1 + 0x5090);
      uStack_b8 = (std::uint64_t)*(std::uint16_t *)(param_1 + 0x9e);
    }
    else if (*(short *)psVar1 == 1) {
      psVar8 = *(stt_asianlib_wrapper **)(param_1 + 0x5080);
      if (psVar8 == (stt_asianlib_wrapper *)0x0) {
        local_78 = 0;
        uVar5 = 0xffffffff;
      }
      else {
        local_78 = *(std::uint64_t *)(psVar8 + 8);
        uVar5 = drs_get_asian_library_version_v2(psVar8);
      }
      uStack_80 = CONCAT44(uVar5,(std::uint32_t)uStack_80);
      local_70 = *(std::uint64_t *)(param_1 + 0x5088);
    }
    uVar7 = *(std::uint64_t *)(param_1 + 0x50a0);
    uStack_e0 = (std::uint64_t)uVar7;
    uStack_db = (std::uint8_t)((std::uint64_t)uVar7 >> 0x28);
    uStack_da = (std::uint8_t)((std::uint64_t)uVar7 >> 0x30);
    uStack_d9 = (std::uint8_t)((std::uint64_t)uVar7 >> 0x38);
    uStack_a8 = CONCAT44((int)*(short *)(param_1 + 0x5052),(std::uint32_t)uStack_a8);
    local_5c = 1;
    uStack_58 = 1;
    local_c8 = 0x10;
    uStack_a0._0_6_ = CONCAT42(0xff,(std::uint16_t)uStack_a0);
    uVar2 = *(std::uint16_t *)(param_1 + 0x5050);
    uVar3 = (std::uint32_t)uVar2;
    if (uVar2 == 0) {
      uStack_b8 = uStack_b8 & 0xffffffff;
      uVar3 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x504e);
      if (uVar3 != 0) goto LAB_00025320;
    }
    else {
      if (uVar2 != 1) {
        uVar3 = 2;
      }
      uStack_b8 = CONCAT44(uVar3,(std::uint32_t)uStack_b8);
      uVar3 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x504e);
      if (*(std::uint16_t *)(param_1 + 0x504e) != 0) {
  LAB_00025320:
        local_b0 = CONCAT44(local_b0._4_4_,(*(std::uint16_t *)(param_1 + 0x9e) * uVar3) / 0x960);
      }
    }
    drs_set_param_segmentation(param_1,asStack_158);
    local_12c = 0;
    local_13a = *(short *)(param_1 + 0xc0);
    if (local_13a == 2) {
      local_13a = 1;
    }
    local_13c = (std::uint16_t)(((std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e) * 0x80 + 299) / 300);
    local_142 = 0;
    local_148 = *(short *)(param_1 + 0x5058);
    if (local_148 != 1) {
      if (local_148 == 0) {
        if (*(short *)psVar1 == 4) {
          local_148 = 1;
        }
        else {
  LAB_000253c4:
          local_148 = 0;
        }
      }
      else if (local_148 != 2) goto LAB_000253c4;
    }
    local_178 = &local_f0;
    psStack_170 = asStack_158;
    uStack_198 = *(std::uint64_t *)(param_1 + 0x5078);
    local_1a0 = *(std::uint64_t *)(param_1 + 0x5070);
    local_190 = 1;
    local_188 = 0;
    local_168 = &local_1a0;
    drs_reset_entries(param_1);
    iVar4 = drs_lock_layouts(param_1);
    if (iVar4 < 0) {
      drs_reset_entries(param_1);
      errorpath(pDVar12,0x1800,0xc0,0x43);
      return 0xffffffff;
    }
    iVar4 = drs_zn_zones_ext2in(pDVar12,*(DrsListT **)(param_1 + 0x50f8),
                                *(DrsListT **)(param_1 + 0x5108),(std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e),
                                (std::uint32_t)*(std::uint16_t *)(param_1 + 0xa0));
    if (iVar4 < 0) {
      drs_reset_entries(param_1);
      pcVar6 = operator_new(0x50);
      builtin_strncpy(pcVar6,
                      "Internal: Fail to convert the polygons of the zones from original resolution.",
                      0x4e);
      DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x3a,1,pcVar6);
  LAB_00025104:
      operator_delete(pcVar6);
      return 0xffffffff;
    }
    local_1d0 = (void *)0x0;
    local_1c8 = (void *)0x0;
    local_1c0 = 0;
    local_200 = (void *)0x0;
    local_1f8 = (void *)0x0;
    local_1f0 = 0;
    iVar4 = drs_despeckle_and_prepro
                      (param_1,(stt_param *)&local_178,(stt_image *)&local_1d0,(stt_image *)&local_200
                      );
    if (iVar4 < 0) {
      drs_reset_entries(param_1);
    }
    else {
      if (*(long *)(param_1 + 0x5118) == 0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        boost::shared_ptr<DrsListT<cell>>::shared_ptr<DrsListT<cell>>
                  ((shared_ptr<DrsListT<cell>> *)&local_210,(DrsListT *)pDVar9);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5118) = local_210;
        plVar13 = *(long **)(param_1 + 0x5120);
        *(long **)(param_1 + 0x5120) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
      }
      if (*(long *)(param_1 + 0x5128) == 0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        boost::shared_ptr<DrsListT<square>>::shared_ptr<DrsListT<square>>
                  ((shared_ptr<DrsListT<square>> *)&local_210,(DrsListT *)pDVar9);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5128) = local_210;
        plVar13 = *(long **)(param_1 + 0x5130);
        *(long **)(param_1 + 0x5130) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
      }
      if (*(long *)(param_1 + 0x5138) == 0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        boost::shared_ptr<DrsListT<line>>::shared_ptr<DrsListT<line>>
                  ((shared_ptr<DrsListT<line>> *)&local_210,(DrsListT *)pDVar9);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5138) = local_210;
        plVar13 = *(long **)(param_1 + 0x5140);
        *(long **)(param_1 + 0x5140) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
      }
      if (*(long *)(param_1 + 0x5148) == 0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        boost::shared_ptr<DrsListT<word>>::shared_ptr<DrsListT<word>>
                  ((shared_ptr<DrsListT<word>> *)&local_210,(DrsListT *)pDVar9);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5148) = local_210;
        plVar13 = *(long **)(param_1 + 0x5150);
        *(long **)(param_1 + 0x5150) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
      }
      if (*(long *)(param_1 + 0x5158) == 0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        boost::shared_ptr<DrsListT<sblob>>::shared_ptr<DrsListT<sblob>>
                  ((shared_ptr<DrsListT<sblob>> *)&local_210,(DrsListT *)pDVar9);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5158) = local_210;
        plVar13 = *(long **)(param_1 + 0x5160);
        *(long **)(param_1 + 0x5160) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
      }
      pDVar11 = *(DrsListT **)(param_1 + 0x5198);
      if (pDVar11 == (DrsListT *)0x0) {
        pDVar9 = operator_new(0x58);
        DrsList::DrsList(pDVar9);
        *(std::uint64_t *)(pDVar9 + 0x40) = 0;
        *(std::uint64_t *)(pDVar9 + 0x38) = 0;
        *(std::uint64_t *)(pDVar9 + 0x30) = 0;
        *(std::uint64_t *)(pDVar9 + 0x28) = 0;
        local_208 = (long *)0x0;
        local_210 = pDVar9;
        boost::detail::sp_pointer_construct<DrsListT<barcode>,DrsListT<barcode>>
                  ((shared_ptr *)&local_210,(DrsListT *)pDVar9,(shared_count *)&local_208);
        if (local_208 != (long *)0x0) {
          *(int *)(local_208 + 1) = (int)local_208[1] + 1;
        }
        *(DrsList **)(param_1 + 0x5198) = local_210;
        plVar13 = *(long **)(param_1 + 0x51a0);
        *(long **)(param_1 + 0x51a0) = local_208;
        if (plVar13 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)plVar13[1];
          *(int *)(plVar13 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        plVar13 = local_208;
        if (local_208 != (long *)0x0) {
          LOAcquire();
          iVar4 = (int)local_208[1];
          *(int *)(local_208 + 1) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*local_208 + 0x10))(local_208);
            LOAcquire();
            iVar4 = *(int *)((long)plVar13 + 0xc);
            *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
        }
        pDVar11 = *(DrsListT **)(param_1 + 0x5198);
      }
      iVar4 = drs_sg_asianocr(pDVar12,(stt_param *)&local_178,(stt_image *)&local_200,
                              (stt_image *)&local_1d0,*(std::uint8_t **)(param_1 + 0xb0),
                              *(DrsListT **)(param_1 + 0x50f8),*(DrsListT **)(param_1 + 0x5108),
                              *(DrsListT **)(param_1 + 0x5118),*(DrsListT **)(param_1 + 0x5128),
                              *(DrsListT **)(param_1 + 0x5138),*(DrsListT **)(param_1 + 0x5148),
                              *(DrsListT **)(param_1 + 0x5158),pDVar11);
      if (iVar4 == 0) {
        if (*(long *)(param_1 + 0x5178) == 0) {
          pDVar9 = operator_new(0x58);
          DrsList::DrsList(pDVar9);
          *(std::uint64_t *)(pDVar9 + 0x40) = 0;
          *(std::uint64_t *)(pDVar9 + 0x38) = 0;
          *(std::uint64_t *)(pDVar9 + 0x30) = 0;
          *(std::uint64_t *)(pDVar9 + 0x28) = 0;
          boost::shared_ptr<DrsListT<blobcleanup>>::shared_ptr<DrsListT<blobcleanup>>
                    ((shared_ptr<DrsListT<blobcleanup>> *)&local_210,(DrsListT *)pDVar9);
          if (local_208 != (long *)0x0) {
            *(int *)(local_208 + 1) = (int)local_208[1] + 1;
          }
          *(DrsList **)(param_1 + 0x5178) = local_210;
          plVar13 = *(long **)(param_1 + 0x5180);
          *(long **)(param_1 + 0x5180) = local_208;
          if (plVar13 != (long *)0x0) {
            LOAcquire();
            iVar4 = (int)plVar13[1];
            *(int *)(plVar13 + 1) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar13 + 0x10))(plVar13);
              LOAcquire();
              iVar4 = *(int *)((long)plVar13 + 0xc);
              *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar13 + 0x18))(plVar13);
              }
            }
          }
          plVar13 = local_208;
          if (local_208 != (long *)0x0) {
            LOAcquire();
            iVar4 = (int)local_208[1];
            *(int *)(local_208 + 1) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*local_208 + 0x10))(local_208);
              LOAcquire();
              iVar4 = *(int *)((long)plVar13 + 0xc);
              *(int *)((long)plVar13 + 0xc) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar13 + 0x18))(plVar13);
              }
            }
          }
        }
        drs_unlockinfos(param_1);
        puVar10 = (std::uint32_t *)_malloc_with_hook(6);
        if (puVar10 == (std::uint32_t *)0x0) {
          drs_reset_entries(param_1);
          pcVar6 = operator_new(0x20);
          builtin_strncpy(pcVar6,"Cannot allocate memory.",0x18);
          DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x100,1,pcVar6);
        }
        else {
          *puVar10 = 0x10000;
          **(std::uint64_t **)(param_1 + 0x50e0) = puVar10;
          iVar4 = drs_sg_add_links(pDVar12,(stt_param *)&local_178,*(DrsListT **)(param_1 + 0x50f8),
                                   *(DrsListT **)(param_1 + 0x5118),*(DrsListT **)(param_1 + 0x5138),
                                   *(DrsListT **)(param_1 + 0x5148),*(DrsListT **)(param_1 + 0x5158),
                                   true);
          if (-1 < iVar4) {
            if ((*(short *)(param_1 + 0xd0) == 0) || (iVar4 = drs_cleanup(param_1), -1 < iVar4)) {
              pcVar6 = operator_new(0x20);
              builtin_strncpy(pcVar6,"Finish Asian OCR processing.",0x1d);
              DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xa0,0,1,pcVar6);
              operator_delete(pcVar6);
              uVar7 = 0;
              goto LAB_00025d84;
            }
            _free_with_hook(puVar10);
            drs_reset_entries(param_1);
            errorpath(pDVar12,0x1800,0xc0,0x46);
            goto LAB_00025d80;
          }
          _free_with_hook(puVar10);
          drs_reset_entries(param_1);
          pcVar6 = operator_new(0x40);
          builtin_strncpy(pcVar6,"Internal: Fail to link properly lines, words and blobs.",0x38);
          DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,0x39,1,pcVar6);
        }
      }
      else {
        drs_reset_entries(param_1);
        if (-1 < iVar4) {
          uVar7 = 1;
          goto LAB_00025d84;
        }
        pcVar6 = operator_new(0x30);
        builtin_strncpy(pcVar6,"Internal: Fail to perform Asian OCR.",0x25);
        DrsLogger::logging(*(DrsLogger **)pDVar12,0x1800,0xc0,100,1,pcVar6);
      }
      operator_delete(pcVar6);
    }
  LAB_00025d80:
    uVar7 = 0xffffffff;
  LAB_00025d84:
    if (local_200 != (void *)0x0) {
      local_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1d0 != (void *)0x0) {
      local_1c8 = local_1d0;
      operator_delete(local_1d0);
      return uVar7;
    }
    return uVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_asian_get_lang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28950-28987 @ 00026360
  // original_name: drs_asian_get_lang
  #if 0
  std::uint64_t drs_asian_get_lang(DrsError *param_1,void *param_2,void *param_3)

  {
    int iVar1;
    std::uint64_t uVar2;
    char *pcVar3;
    
    if ((param_2 != (void *)0x0) && (param_3 != (void *)0x0)) {
      iVar1 = drs_get_asian_library_version_v2(param_2);
      if (iVar1 == 0) {
        iVar1 = drs_asian_lang(*(stt_asianlib **)((long)param_2 + 8),param_3);
        if (-1 < iVar1) {
          uVar2 = drs_asian_langid(iVar1);
          return uVar2;
        }
        pcVar3 = operator_new(0x40);
        builtin_strncpy(pcVar3,"Fail to get critical attributes from Asian OCR environment.",0x3c);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1800,0xc0,99,1,pcVar3);
      }
      else {
        iVar1 = drs_asianocr_nb_languages(*(stt_asianlib **)((long)param_2 + 8),param_3);
        if (0 < iVar1) {
          uVar2 = drs_asianocr_get_nth_language(*(stt_asianlib **)((long)param_2 + 8),param_3,0);
          return uVar2;
        }
        pcVar3 = operator_new(0x40);
        builtin_strncpy(pcVar3,"Fail to get critical attributes from Asian OCR environment.",0x3c);
        DrsLogger::logging(*(DrsLogger **)param_1,0x1800,0xc0,99,1,pcVar3);
      }
      operator_delete(pcVar3);
      return 0xffffffff;
    }
    pcVar3 = operator_new(0x30);
    builtin_strncpy(pcVar3,"asianocr environment is missing.",0x21);
    DrsLogger::logging(*(DrsLogger **)param_1,0x1800,0xc0,0x62,1,pcVar3);
    operator_delete(pcVar3);
    return 0xfffffffd;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_asian_get_asianlib() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:28996-29006 @ 00026510
  // original_name: drs_asian_get_asianlib
  #if 0
  std::uint64_t drs_asian_get_asianlib(void *param_1)

  {
    std::uint64_t uVar1;
    
    uVar1 = 0;
    if (param_1 != (void *)0x0) {
      uVar1 = *(std::uint64_t *)((long)param_1 + 8);
    }
    return uVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_asian_get_asian_ocr_v2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29015-29025 @ 0002651c
  // original_name: drs_asian_get_asian_ocr_v2
  #if 0
  std::uint64_t drs_asian_get_asian_ocr_v2(void *param_1)

  {
    std::uint64_t uVar1;
    
    if (param_1 != (void *)0x0) {
      uVar1 = drs_get_asian_library_version_v2(param_1);
      return uVar1;
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_asian_library_v2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29032-29068 @ 0002652c
  // original_name: _drsD_load_asian_library_v2
  #if 0
  long * _drsD_load_asian_library_v2(char *param_1,void *param_2)

  {
    int iVar1;
    long *plVar2;
    long lVar3;
    long *plVar4;
    
    plVar2 = operator_new(0x20);
    plVar2[1] = 0;
    plVar2[2] = 0;
    plVar2[3] = 0;
    lVar3 = drs_load_asian_library(1,param_1,param_2,(DrsError *)0x0);
    *plVar2 = lVar3;
    if (lVar3 == 0) {
      plVar4 = (long *)plVar2[2];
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
      operator_delete(plVar2);
      plVar2 = (long *)0x0;
    }
    return plVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsE_load_asian_library_v2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29077-29206 @ 000265f4
  // original_name: _drsE_load_asian_library_v2
  #if 0
  long * _drsE_load_asian_library_v2(char *param_1,void *param_2,long *param_3)

  {
    char *******pppppppcVar1;
    int iVar2;
    long *plVar3;
    DrsError *pDVar4;
    char *pcVar5;
    long lVar6;
    char *******pppppppcVar7;
    long *plVar8;
    char *******local_68;
    long *local_60;
    std::uint64_t uStack_58;
    
    if (param_3 == (long *)0x0) {
      return (long *)0x0;
    }
    plVar3 = operator_new(0x20);
    plVar3[1] = 0;
    plVar3[2] = 0;
    pDVar4 = operator_new(0x10);
    (**(code **)(*param_3 + 0x10))(pDVar4,param_3);
    boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_68,pDVar4);
    if (local_60 != (long *)0x0) {
      *(int *)(local_60 + 1) = (int)local_60[1] + 1;
    }
    plVar8 = (long *)plVar3[2];
    plVar3[1] = (long)local_68;
    plVar3[2] = (long)local_60;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar8[1];
      *(int *)(plVar8 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        LOAcquire();
        iVar2 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    plVar8 = local_60;
    if (local_60 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_60[1];
      *(int *)(local_60 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_60 + 0x10))(local_60);
        LOAcquire();
        iVar2 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    pDVar4 = (DrsError *)plVar3[1];
    plVar3[3] = (long)pDVar4;
    pcVar5 = operator_new(0x30);
    builtin_strncpy(pcVar5,"Start to load Asian OCR library (v2) : ",0x28);
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    plVar8 = (long *)_strlen(param_1);
    if ((long *)0xffffffffffffffef < plVar8) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((long *)((long)&MACH_HEADER.sizeofcmds + 2) < plVar8) {
      local_68 = operator_new((std::uint64_t)(plVar8 + 2) & 0xfffffffffffffff0);
      uStack_58 = (std::uint64_t)(plVar8 + 2) & 0xfffffffffffffff0 | 0x8000000000000000;
      pppppppcVar1 = local_68;
      local_60 = plVar8;
    }
    else {
      uStack_58 = CONCAT17((char)plVar8,(std::uint64_t)uStack_58);
      pppppppcVar7 = (char *******)&local_68;
      pppppppcVar1 = (char *******)&local_68;
      if (plVar8 == (long *)0x0) goto LAB_000267d4;
    }
    pppppppcVar7 = pppppppcVar1;
    _memcpy(pppppppcVar7,param_1,(size_t)plVar8);
  LAB_000267d4:
    *(char *)((long)pppppppcVar7 + (long)plVar8) = '\0';
    pppppppcVar1 = local_68;
    if (-1 < (long)uStack_58) {
      pppppppcVar1 = (char *******)&local_68;
    }
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_58 < 0) {
      operator_delete(local_68);
    }
    lVar6 = drs_load_asian_library(1,param_1,param_2,pDVar4);
    *plVar3 = lVar6;
    pcVar5 = operator_new(0x30);
    if (lVar6 == 0) {
      builtin_strncpy(pcVar5,"Fail to load Asian OCR library (v2).",0x25);
      DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xc0,0x6b,1,pcVar5);
      operator_delete(pcVar5);
      plVar8 = (long *)plVar3[2];
      if (plVar8 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar8[1];
        *(int *)(plVar8 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          LOAcquire();
          iVar2 = *(int *)((long)plVar8 + 0xc);
          *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
      operator_delete(plVar3);
      return (long *)0x0;
    }
    builtin_strncpy(pcVar5,"Finish to load Asian OCR library (v2).",0x27);
    DrsLogger::logging(*(DrsLogger **)pDVar4,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    return plVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_asian_library_v1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29213-29249 @ 00026a4c
  // original_name: _drsD_load_asian_library_v1
  #if 0
  long * _drsD_load_asian_library_v1(char *param_1,void *param_2)

  {
    int iVar1;
    long *plVar2;
    long lVar3;
    long *plVar4;
    
    plVar2 = operator_new(0x20);
    plVar2[1] = 0;
    plVar2[2] = 0;
    plVar2[3] = 0;
    lVar3 = drs_load_asian_library(0,param_1,param_2,(DrsError *)0x0);
    *plVar2 = lVar3;
    if (lVar3 == 0) {
      plVar4 = (long *)plVar2[2];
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
      operator_delete(plVar2);
      plVar2 = (long *)0x0;
    }
    return plVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsE_load_asian_library_v1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29258-29411 @ 00026b14
  // original_name: _drsE_load_asian_library_v1
  #if 0
  long * _drsE_load_asian_library_v1(char *param_1,void *param_2,long *param_3)

  {
    char *******pppppppcVar1;
    int iVar2;
    long *plVar3;
    DrsError *pDVar4;
    char *pcVar5;
    long lVar6;
    char *******pppppppcVar7;
    long *plVar8;
    std::uint64_t *puVar9;
    char *******local_68;
    long *local_60;
    std::uint64_t uStack_58;
    
    if (param_3 == (long *)0x0) {
      return (long *)0x0;
    }
    plVar3 = operator_new(0x20);
    plVar3[1] = 0;
    plVar3[2] = 0;
    pDVar4 = operator_new(0x10);
    (**(code **)(*param_3 + 0x10))(pDVar4,param_3);
    boost::shared_ptr<DrsError>::shared_ptr<DrsError>((shared_ptr<DrsError> *)&local_68,pDVar4);
    if (local_60 != (long *)0x0) {
      *(int *)(local_60 + 1) = (int)local_60[1] + 1;
    }
    plVar8 = (long *)plVar3[2];
    plVar3[1] = (long)local_68;
    plVar3[2] = (long)local_60;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar8[1];
      *(int *)(plVar8 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        LOAcquire();
        iVar2 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    plVar8 = local_60;
    if (local_60 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_60[1];
      *(int *)(local_60 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_60 + 0x10))(local_60);
        LOAcquire();
        iVar2 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    puVar9 = (std::uint64_t *)plVar3[1];
    plVar3[3] = (long)puVar9;
    pcVar5 = operator_new(0x30);
    builtin_strncpy(pcVar5,"Start to load Asian OCR library (v1) : ",0x28);
    DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,pcVar5);
    operator_delete(pcVar5);
    plVar8 = (long *)_strlen(param_1);
    if ((long *)0xffffffffffffffef < plVar8) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if ((long *)((long)&MACH_HEADER.sizeofcmds + 2) < plVar8) {
      local_68 = operator_new((std::uint64_t)(plVar8 + 2) & 0xfffffffffffffff0);
      uStack_58 = (std::uint64_t)(plVar8 + 2) & 0xfffffffffffffff0 | 0x8000000000000000;
      pppppppcVar1 = local_68;
      local_60 = plVar8;
    }
    else {
      uStack_58 = CONCAT17((char)plVar8,(std::uint64_t)uStack_58);
      pppppppcVar7 = (char *******)&local_68;
      pppppppcVar1 = (char *******)&local_68;
      if (plVar8 == (long *)0x0) goto LAB_00026cf4;
    }
    pppppppcVar7 = pppppppcVar1;
    _memcpy(pppppppcVar7,param_1,(size_t)plVar8);
  LAB_00026cf4:
    *(char *)((long)pppppppcVar7 + (long)plVar8) = '\0';
    pppppppcVar1 = local_68;
    if (-1 < (long)uStack_58) {
      pppppppcVar1 = (char *******)&local_68;
    }
    DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_58 < 0) {
      operator_delete(local_68);
    }
    (**(code **)(*param_3 + 0x10))(&local_68,param_3);
    lVar6 = drs_load_asian_library(0,param_1,param_2,(DrsError *)&local_68);
    *plVar3 = lVar6;
    if (lVar6 == 0) {
      pcVar5 = operator_new(0x30);
      builtin_strncpy(pcVar5,"Fail to load Asian OCR library (v1).",0x25);
      DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xc0,0x6a,1,pcVar5);
      operator_delete(pcVar5);
      plVar8 = (long *)plVar3[2];
      if (plVar8 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar8[1];
        *(int *)(plVar8 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          LOAcquire();
          iVar2 = *(int *)((long)plVar8 + 0xc);
          *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
      operator_delete(plVar3);
      plVar3 = (long *)0x0;
      plVar8 = local_60;
    }
    else {
      pcVar5 = operator_new(0x30);
      builtin_strncpy(pcVar5,"Finish to load Asian OCR library (v1).",0x27);
      DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,pcVar5);
      operator_delete(pcVar5);
      plVar8 = local_60;
    }
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar8[1];
      *(int *)(plVar8 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        local_60 = plVar8;
        (**(code **)(*plVar8 + 0x10))(plVar8);
        LOAcquire();
        iVar2 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    return plVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_asian_library() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29418-29454 @ 00027054
  // original_name: _drsD_load_asian_library
  #if 0
  long * _drsD_load_asian_library(char *param_1,void *param_2)

  {
    int iVar1;
    long *plVar2;
    long lVar3;
    long *plVar4;
    
    plVar2 = operator_new(0x20);
    plVar2[1] = 0;
    plVar2[2] = 0;
    plVar2[3] = 0;
    lVar3 = drs_load_asian_library(0,param_1,param_2,(DrsError *)0x0);
    *plVar2 = lVar3;
    if (lVar3 == 0) {
      plVar4 = (long *)plVar2[2];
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
      operator_delete(plVar2);
      plVar2 = (long *)0x0;
    }
    return plVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_free_asian_library() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29461-29517 @ 00027130
  // original_name: _drsD_free_asian_library
  #if 0
  std::uint64_t _drsD_free_asian_library(long *param_1)

  {
    int iVar1;
    stt_asianlib_wrapper *psVar2;
    char *pcVar3;
    std::uint64_t uVar4;
    long *plVar5;
    std::uint64_t *puVar6;
    
    if ((param_1 == (long *)0x0) ||
       (psVar2 = (stt_asianlib_wrapper *)*param_1, psVar2 == (stt_asianlib_wrapper *)0x0)) {
      return 0xffffffff;
    }
    puVar6 = (std::uint64_t *)param_1[3];
    if (puVar6 != (std::uint64_t *)0x0) {
      pcVar3 = operator_new(0x30);
      builtin_strncpy(pcVar3,"Start to unload Asian OCR library.",0x23);
      DrsLogger::logging((DrsLogger *)*puVar6,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      psVar2 = (stt_asianlib_wrapper *)*param_1;
    }
    uVar4 = drs_free_asian_library(psVar2);
    if ((int)uVar4 < 0) {
      if (puVar6 == (std::uint64_t *)0x0) goto LAB_0002725c;
      pcVar3 = operator_new(0x30);
      builtin_strncpy(pcVar3,"Fail to unload Asian OCR library.",0x22);
      DrsLogger::logging((DrsLogger *)*puVar6,0x1800,0xc0,0x6c,1,pcVar3);
    }
    else {
      if (puVar6 == (std::uint64_t *)0x0) goto LAB_0002725c;
      pcVar3 = operator_new(0x30);
      builtin_strncpy(pcVar3,"Finish to unload Asian OCR library.",0x24);
      DrsLogger::logging((DrsLogger *)*puVar6,0x1800,0xa0,0,1,pcVar3);
    }
    operator_delete(pcVar3);
  LAB_0002725c:
    plVar5 = (long *)param_1[2];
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
    operator_delete(param_1);
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_asian_ocr_v1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29526-29615 @ 000272ec
  // original_name: _drsD_load_asian_ocr_v1
  #if 0
  long _drsD_load_asian_ocr_v1(long *param_1,char *param_2)

  {
    char *******pppppppcVar1;
    char *pcVar2;
    size_t sVar3;
    long lVar4;
    char *******pppppppcVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == (long *)0x0) {
      return 0;
    }
    if (*param_1 == 0) {
      return 0;
    }
    puVar7 = (std::uint64_t *)param_1[3];
    if (puVar7 == (std::uint64_t *)0x0) goto joined_r0x0002741c;
    pcVar2 = operator_new(0x50);
    builtin_strncpy(pcVar2,"Start to load Asian OCR resources into Asian OCR environment (v1) : ",0x45
                   );
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar2);
    operator_delete(pcVar2);
    sVar3 = _strlen(param_2);
    if (0xffffffffffffffef < sVar3) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar3 < 0x17) {
      uStack_48 = CONCAT17((char)sVar3,(std::uint64_t)uStack_48);
      pppppppcVar5 = (char *******)&local_58;
      pppppppcVar1 = (char *******)&local_58;
      if (sVar3 != 0) goto LAB_000273d0;
    }
    else {
      uVar6 = sVar3 + 0x10 & 0xfffffffffffffff0;
      local_58 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      pppppppcVar1 = local_58;
      local_50 = sVar3;
  LAB_000273d0:
      pppppppcVar5 = pppppppcVar1;
      _memcpy(pppppppcVar5,param_2,sVar3);
    }
    *(char *)((long)pppppppcVar5 + sVar3) = '\0';
    pppppppcVar1 = local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
  joined_r0x0002741c:
    if (param_2 == (char *)0x0) {
      if (puVar7 == (std::uint64_t *)0x0) {
        return 0;
      }
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"Invalid parameters: path to engine.",0x24);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x60,1,pcVar2);
    }
    else {
      lVar4 = drs_load_asianocr(*(void **)(*param_1 + 8),param_2);
      if (lVar4 != 0) {
        if (puVar7 != (std::uint64_t *)0x0) {
          pcVar2 = operator_new(0x50);
          builtin_strncpy(pcVar2,"Finish to load Asian OCR resources into Asian OCR environment (v1)."
                          ,0x44);
          DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar2);
          operator_delete(pcVar2);
          return lVar4;
        }
        return lVar4;
      }
      if (puVar7 == (std::uint64_t *)0x0) {
        return 0;
      }
      pcVar2 = operator_new(0x50);
      builtin_strncpy(pcVar2,"Fail to load Asian OCR resources into Asian OCR environment (v1).",0x42)
      ;
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x66,1,pcVar2);
    }
    operator_delete(pcVar2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t drsD_load_asian_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29624-29713 @ 000275b4
  // original_name: _drsD_load_asian_ocr
  #if 0
  long _drsD_load_asian_ocr(long *param_1,char *param_2)

  {
    char *******pppppppcVar1;
    char *pcVar2;
    size_t sVar3;
    long lVar4;
    char *******pppppppcVar5;
    std::uint64_t uVar6;
    std::uint64_t *puVar7;
    char *******pppppppcStack_58;
    size_t sStack_50;
    std::uint64_t uStack_48;
    
    if (param_1 == (long *)0x0) {
      return 0;
    }
    if (*param_1 == 0) {
      return 0;
    }
    puVar7 = (std::uint64_t *)param_1[3];
    if (puVar7 == (std::uint64_t *)0x0) goto joined_r0x0002741c;
    pcVar2 = operator_new(0x50);
    builtin_strncpy(pcVar2,"Start to load Asian OCR resources into Asian OCR environment (v1) : ",0x45
                   );
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar2);
    operator_delete(pcVar2);
    sVar3 = _strlen(param_2);
    if (0xffffffffffffffef < sVar3) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar3 < 0x17) {
      uStack_48 = CONCAT17((char)sVar3,(std::uint64_t)uStack_48);
      pppppppcVar5 = (char *******)&pppppppcStack_58;
      pppppppcVar1 = (char *******)&pppppppcStack_58;
      if (sVar3 != 0) goto LAB_000273d0;
    }
    else {
      uVar6 = sVar3 + 0x10 & 0xfffffffffffffff0;
      pppppppcStack_58 = operator_new(uVar6);
      uStack_48 = uVar6 | 0x8000000000000000;
      pppppppcVar1 = pppppppcStack_58;
      sStack_50 = sVar3;
  LAB_000273d0:
      pppppppcVar5 = pppppppcVar1;
      _memcpy(pppppppcVar5,param_2,sVar3);
    }
    *(char *)((long)pppppppcVar5 + sVar3) = '\0';
    pppppppcVar1 = pppppppcStack_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&pppppppcStack_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(pppppppcStack_58);
    }
  joined_r0x0002741c:
    if (param_2 == (char *)0x0) {
      if (puVar7 == (std::uint64_t *)0x0) {
        return 0;
      }
      pcVar2 = operator_new(0x30);
      builtin_strncpy(pcVar2,"Invalid parameters: path to engine.",0x24);
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x60,1,pcVar2);
    }
    else {
      lVar4 = drs_load_asianocr(*(void **)(*param_1 + 8),param_2);
      if (lVar4 != 0) {
        if (puVar7 != (std::uint64_t *)0x0) {
          pcVar2 = operator_new(0x50);
          builtin_strncpy(pcVar2,"Finish to load Asian OCR resources into Asian OCR environment (v1)."
                          ,0x44);
          DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xa0,0,1,pcVar2);
          operator_delete(pcVar2);
          return lVar4;
        }
        return lVar4;
      }
      if (puVar7 == (std::uint64_t *)0x0) {
        return 0;
      }
      pcVar2 = operator_new(0x50);
      builtin_strncpy(pcVar2,"Fail to load Asian OCR resources into Asian OCR environment (v1).",0x42)
      ;
      DrsLogger::logging((DrsLogger *)*puVar7,0x1800,0xc0,0x66,1,pcVar2);
    }
    operator_delete(pcVar2);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_destroy_asian_ocr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29720-29766 @ 000275b8
  // original_name: _drsD_destroy_asian_ocr
  #if 0
  std::uint64_t _drsD_destroy_asian_ocr(long *param_1,asian_engine *param_2)

  {
    int iVar1;
    stt_asianlib_wrapper *psVar2;
    char *pcVar3;
    std::uint64_t uVar4;
    std::uint64_t *puVar5;
    
    if ((param_1 == (long *)0x0) ||
       (psVar2 = (stt_asianlib_wrapper *)*param_1, psVar2 == (stt_asianlib_wrapper *)0x0)) {
      uVar4 = 0;
    }
    else if (param_2 == (asian_engine *)0x0) {
      uVar4 = 0xffffffff;
    }
    else {
      puVar5 = (std::uint64_t *)param_1[3];
      if (puVar5 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x30);
        builtin_strncpy(pcVar3,"Start to delete Asian OCR enviroment.",0x26);
        DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        psVar2 = (stt_asianlib_wrapper *)*param_1;
      }
      iVar1 = drs_get_asian_library_version_v2(psVar2);
      if (iVar1 == 0) {
        uVar4 = drs_unload_asianocr(*(stt_asianlib **)(*param_1 + 8),param_2);
      }
      else {
        uVar4 = drs_asianocr_close(*(stt_asianlib **)(*param_1 + 8),param_2);
      }
      if (puVar5 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x30);
        if ((int)uVar4 < 0) {
          builtin_strncpy(pcVar3,"Fail to delete Asian OCR enviroment.",0x25);
          DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xc0,0x6d,1,pcVar3);
        }
        else {
          builtin_strncpy(pcVar3,"Finish to delete Asian OCR environment.",0x28);
          DrsLogger::logging((DrsLogger *)*puVar5,0x1800,0xa0,0,1,pcVar3);
        }
        operator_delete(pcVar3);
      }
    }
    return uVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drsD_load_asian_ocr_v2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29775-29913 @ 00027740
  // original_name: _drsD_load_asian_ocr_v2
  #if 0
  asian_engine * _drsD_load_asian_ocr_v2(long *param_1,char *param_2)

  {
    char *******pppppppcVar1;
    int iVar2;
    char *pcVar3;
    size_t sVar4;
    long lVar5;
    char *******pppppppcVar6;
    stt_asianlib *psVar7;
    std::uint64_t uVar8;
    std::uint64_t *puVar9;
    char *local_70;
    char *local_68;
    asian_engine *local_60;
    char *******local_58;
    size_t local_50;
    std::uint64_t uStack_48;
    
    if (param_1 == (long *)0x0) {
      return (asian_engine *)0x0;
    }
    lVar5 = *param_1;
    if (lVar5 == 0) {
      return (asian_engine *)0x0;
    }
    puVar9 = (std::uint64_t *)param_1[3];
    if (puVar9 == (std::uint64_t *)0x0) {
      if (param_2 == (char *)0x0) {
        return (asian_engine *)0x0;
      }
    }
    else {
      pcVar3 = operator_new(0x50);
      builtin_strncpy(pcVar3,"Start to load Asian OCR resources into Asian OCR environment (v2).",0x43
                     );
      DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,pcVar3);
      operator_delete(pcVar3);
      sVar4 = _strlen(param_2);
      if (0xffffffffffffffef < sVar4) goto LAB_00027ad0;
      if (sVar4 < 0x17) {
        uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
        pppppppcVar6 = (char *******)&local_58;
        pppppppcVar1 = (char *******)&local_58;
        if (sVar4 != 0) goto LAB_00027828;
      }
      else {
        uVar8 = sVar4 + 0x10 & 0xfffffffffffffff0;
        local_58 = operator_new(uVar8);
        uStack_48 = uVar8 | 0x8000000000000000;
        pppppppcVar1 = local_58;
        local_50 = sVar4;
  LAB_00027828:
        pppppppcVar6 = pppppppcVar1;
        _memcpy(pppppppcVar6,param_2,sVar4);
      }
      *(char *)((long)pppppppcVar6 + sVar4) = '\0';
      pppppppcVar1 = local_58;
      if (-1 < (long)uStack_48) {
        pppppppcVar1 = (char *******)&local_58;
      }
      DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,(char *)pppppppcVar1);
      if ((long)uStack_48 < 0) {
        operator_delete(local_58);
      }
      lVar5 = *param_1;
    }
    psVar7 = *(stt_asianlib **)(lVar5 + 8);
    local_70 = (char *)0x0;
    local_68 = (char *)0x0;
    iVar2 = split_file_path(param_2,&local_68,&local_70);
    if (iVar2 < 0) {
      if (puVar9 == (std::uint64_t *)0x0) {
        return (asian_engine *)0x0;
      }
      pcVar3 = operator_new(0x40);
      builtin_strncpy(pcVar3,"Invalid parameters: path to engine. Cannot split filename.",0x3b);
      DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xc0,0x60,1,pcVar3);
      operator_delete(pcVar3);
      return (asian_engine *)0x0;
    }
    iVar2 = drs_asianocr_load(psVar7,&local_60,local_70,&local_68,(char **)&local_60,
                              (asian_ressources_manager *)0x0);
    _free_with_hook(local_68);
    _free_with_hook(local_70);
    if (iVar2 == 0) {
      if (puVar9 != (std::uint64_t *)0x0) {
        pcVar3 = operator_new(0x50);
        builtin_strncpy(pcVar3,"Finish to load Asian OCR resources into Asian OCR environment (v2).",
                        0x44);
        DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xa0,0,1,pcVar3);
        operator_delete(pcVar3);
        return local_60;
      }
      return local_60;
    }
    pcVar3 = (char *)drs_asianocr_get_last_error(psVar7,local_60);
    if (puVar9 == (std::uint64_t *)0x0) goto LAB_00027aa4;
    sVar4 = _strlen(pcVar3);
    if (0xffffffffffffffef < sVar4) {
  LAB_00027ad0:
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar4 < 0x17) {
      uStack_48 = CONCAT17((char)sVar4,(std::uint64_t)uStack_48);
      pppppppcVar6 = (char *******)&local_58;
      pppppppcVar1 = (char *******)&local_58;
      if (sVar4 != 0) goto LAB_000279fc;
    }
    else {
      uVar8 = sVar4 + 0x10 & 0xfffffffffffffff0;
      local_58 = operator_new(uVar8);
      uStack_48 = uVar8 | 0x8000000000000000;
      pppppppcVar1 = local_58;
      local_50 = sVar4;
  LAB_000279fc:
      pppppppcVar6 = pppppppcVar1;
      _memcpy(pppppppcVar6,pcVar3,sVar4);
    }
    *(char *)((long)pppppppcVar6 + sVar4) = '\0';
    pppppppcVar1 = local_58;
    if (-1 < (long)uStack_48) {
      pppppppcVar1 = (char *******)&local_58;
    }
    DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xc0,0x65,1,(char *)pppppppcVar1);
    if ((long)uStack_48 < 0) {
      operator_delete(local_58);
    }
    pcVar3 = operator_new(0x50);
    builtin_strncpy(pcVar3,"Fail to load Asian OCR resources into Asian OCR environment (v2).",0x42);
    DrsLogger::logging((DrsLogger *)*puVar9,0x1800,0xc0,0x67,1,pcVar3);
    operator_delete(pcVar3);
  LAB_00027aa4:
    if (local_60 != (asian_engine *)0x0) {
      _drsD_destroy_asian_ocr(param_1);
    }
    return (asian_engine *)0x0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_cell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29922-29954 @ 00027b1c
  // original_name: shared_ptr<DrsListT<cell>>
  #if 0
  shared_ptr<DrsListT<cell>> * 
  boost::shared_ptr<DrsListT<cell>>::shared_ptr<DrsListT<cell>>
            (shared_ptr<DrsListT<cell>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<cell>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_cell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29963-29976 @ 00027c14
  // original_name: shared_count<DrsListT<cell>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<cell>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa668;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:29985-29991 @ 00027c90
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<cell>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<cell>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30000-30007 @ 00027c94
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<cell>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<cell>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30016-30039 @ 00027c98
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<cell>>::dispose(sp_counted_impl_p<DrsListT<cell>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30048-30052 @ 00027ce8
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<cell>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30062-30066 @ 00027cf0
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<cell>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30075-30079 @ 00027cf8
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<cell>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_square() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30088-30120 @ 00027d00
  // original_name: shared_ptr<DrsListT<square>>
  #if 0
  shared_ptr<DrsListT<square>> * 
  boost::shared_ptr<DrsListT<square>>::shared_ptr<DrsListT<square>>
            (shared_ptr<DrsListT<square>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<square>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_square() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30129-30142 @ 00027df8
  // original_name: shared_count<DrsListT<square>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<square>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa6c8;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30151-30157 @ 00027e74
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<square>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<square>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30166-30173 @ 00027e78
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<square>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<square>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30182-30206 @ 00027e7c
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<square>>::dispose
            (sp_counted_impl_p<DrsListT<square>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30215-30219 @ 00027ecc
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<square>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30229-30233 @ 00027ed4
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<square>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30242-30246 @ 00027edc
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<square>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30255-30287 @ 00027ee4
  // original_name: shared_ptr<DrsListT<line>>
  #if 0
  shared_ptr<DrsListT<line>> * 
  boost::shared_ptr<DrsListT<line>>::shared_ptr<DrsListT<line>>
            (shared_ptr<DrsListT<line>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<line>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30296-30309 @ 00027fdc
  // original_name: shared_count<DrsListT<line>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<line>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa728;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30318-30324 @ 00028058
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<line>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<line>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30333-30340 @ 0002805c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<line>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<line>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30349-30372 @ 00028060
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<line>>::dispose(sp_counted_impl_p<DrsListT<line>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30381-30385 @ 000280b0
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<line>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30395-30399 @ 000280b8
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<line>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30408-30412 @ 000280c0
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<line>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30421-30453 @ 000280c8
  // original_name: shared_ptr<DrsListT<word>>
  #if 0
  shared_ptr<DrsListT<word>> * 
  boost::shared_ptr<DrsListT<word>>::shared_ptr<DrsListT<word>>
            (shared_ptr<DrsListT<word>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<word>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30462-30475 @ 000281c0
  // original_name: shared_count<DrsListT<word>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<word>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa788;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30484-30490 @ 0002823c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<word>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<word>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30499-30506 @ 00028240
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<word>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<word>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30515-30538 @ 00028244
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<word>>::dispose(sp_counted_impl_p<DrsListT<word>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30547-30551 @ 00028294
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<word>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30561-30565 @ 0002829c
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<word>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30574-30578 @ 000282a4
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<word>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_sblob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30587-30619 @ 000282ac
  // original_name: shared_ptr<DrsListT<sblob>>
  #if 0
  shared_ptr<DrsListT<sblob>> * 
  boost::shared_ptr<DrsListT<sblob>>::shared_ptr<DrsListT<sblob>>
            (shared_ptr<DrsListT<sblob>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<sblob>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_sblob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30628-30641 @ 000283a4
  // original_name: shared_count<DrsListT<sblob>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<sblob>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa7e8;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_11() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30650-30656 @ 00028420
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<sblob>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<sblob>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_12() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30665-30672 @ 00028424
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<sblob>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<sblob>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30681-30704 @ 00028428
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<sblob>>::dispose(sp_counted_impl_p<DrsListT<sblob>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30713-30717 @ 00028478
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<sblob>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30727-30731 @ 00028480
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<sblob>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30740-30744 @ 00028488
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<sblob>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_DrsListT_barcode_DrsListT_barcode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30754-30785 @ 00028490
  // original_name: sp_pointer_construct<DrsListT<barcode>,DrsListT<barcode>>
  #if 0
  void boost::detail::sp_pointer_construct<DrsListT<barcode>,DrsListT<barcode>>
                 (shared_ptr *param_1,DrsListT *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00bfa848;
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

[[maybe_unused]] std::uint64_t sp_counted_impl_p_13() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30794-30800 @ 00028604
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<barcode>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<barcode>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_14() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30809-30816 @ 00028608
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<barcode>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<barcode>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30825-30878 @ 0002860c
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<barcode>>::dispose
            (sp_counted_impl_p<DrsListT<barcode>> *this)

  {
    int iVar1;
    void *pvVar2;
    std::uint64_t *puVar3;
    long *plVar4;
    void *pvVar5;
    void *pvVar6;
    
    puVar3 = *(std::uint64_t **)(this + 0x10);
    if (puVar3 == (std::uint64_t *)0x0) {
      return;
    }
    pvVar5 = (void *)puVar3[5];
    if (pvVar5 != (void *)0x0) {
      pvVar6 = (void *)puVar3[6];
      pvVar2 = pvVar5;
      if (pvVar6 != pvVar5) {
        do {
          plVar4 = *(long **)((long)pvVar6 + -8);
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
          pvVar6 = (void *)((long)pvVar6 + -0x20);
        } while (pvVar5 != pvVar6);
        pvVar2 = (void *)puVar3[5];
      }
      puVar3[6] = pvVar5;
      operator_delete(pvVar2);
    }
    pvVar5 = (void *)*puVar3;
    if (pvVar5 != (void *)0x0) {
      puVar3[1] = pvVar5;
      operator_delete(pvVar5);
    }
    operator_delete(puVar3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30888-30892 @ 000286f0
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<barcode>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30902-30906 @ 000286f8
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<barcode>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30915-30919 @ 00028700
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<barcode>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_blobcleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30929-30961 @ 00028708
  // original_name: shared_ptr<DrsListT<blobcleanup>>
  #if 0
  shared_ptr<DrsListT<blobcleanup>> * 
  boost::shared_ptr<DrsListT<blobcleanup>>::shared_ptr<DrsListT<blobcleanup>>
            (shared_ptr<DrsListT<blobcleanup>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<blobcleanup>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_blobcleanup() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30970-30984 @ 00028800
  // original_name: shared_count<DrsListT<blobcleanup>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<blobcleanup>>
            (shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa8a8;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_15() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:30993-30999 @ 0002887c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<blobcleanup>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_16() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31008-31015 @ 00028880
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<blobcleanup>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31024-31048 @ 00028884
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::dispose
            (sp_counted_impl_p<DrsListT<blobcleanup>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31058-31062 @ 000288d4
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31072-31077 @ 000288dc
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31086-31090 @ 000288e4
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<blobcleanup>>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsError() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31099-31130 @ 000288ec
  // original_name: shared_ptr<DrsError>
  #if 0
  shared_ptr<DrsError> * 
  boost::shared_ptr<DrsError>::shared_ptr<DrsError>(shared_ptr<DrsError> *this,DrsError *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsError **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsError>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsError() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31139-31152 @ 000289e4
  // original_name: shared_count<DrsError>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsError>(shared_count *this,DrsError *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa908;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_17() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31161-31166 @ 00028ab4
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsError>::~sp_counted_impl_p(sp_counted_impl_p<DrsError> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_18() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31175-31181 @ 00028ab8
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsError>::~sp_counted_impl_p(sp_counted_impl_p<DrsError> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31190-31221 @ 00028abc
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsError>::dispose(sp_counted_impl_p<DrsError> *this)

  {
    int iVar1;
    void *pvVar2;
    long *plVar3;
    
    pvVar2 = *(void **)(this + 0x10);
    if (pvVar2 != (void *)0x0) {
      plVar3 = *(long **)((long)pvVar2 + 8);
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
      operator_delete(pvVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31230-31234 @ 00028b40
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsError>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31243-31247 @ 00028b48
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsError>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31256-31260 @ 00028b50
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsError>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void OUTLINED_FUNCTION_0_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31267-31272 @ 00028b58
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

[[maybe_unused]] void OUTLINED_FUNCTION_1_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31279-31287 @ 00028b60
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

[[maybe_unused]] void OUTLINED_FUNCTION_2_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31294-31302 @ 00028b68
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

[[maybe_unused]] std::uint64_t OUTLINED_FUNCTION_3_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31309-31313 @ 00028b70
  // original_name: _OUTLINED_FUNCTION_3
  #if 0
  std::uint64_t _OUTLINED_FUNCTION_3(long param_1)

  {
    return *(std::uint64_t *)(param_1 + 0x28);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t do_autolang() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:31322-32044 @ 00028b7c
  // original_name: do_autolang
  #if 0
  std::uint64_t
  do_autolang(stt_infos *param_1,int *param_2,std::uint8_t *param_3,int *param_4,std::uint8_t *param_5,int *param_6,
             std::uint8_t *param_7)

  {
    stt_infos *psVar1;
    stt_infos *psVar2;
    long lVar3;
    int iVar4;
    std::uint32_t uVar5;
    DrsList *pDVar6;
    char *pcVar7;
    stt_al *psVar8;
    void *pvVar9;
    DrsListT *pDVar10;
    int iVar11;
    std::uint32_t uVar12;
    std::uint32_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    long lVar16;
    DrsError *pDVar17;
    short sVar18;
    long *plVar19;
    std::uint64_t uVar20;
    int local_5c8;
    std::uint8_t local_5c4;
    int local_5c0;
    std::uint8_t local_5bc;
    int local_5b8;
    std::uint8_t local_5b4;
    void *local_5b0;
    void *local_5a8;
    std::uint64_t local_5a0;
    void *local_580;
    void *local_578;
    std::uint64_t local_570;
    std::uint64_t local_550;
    std::uint64_t uStack_548;
    std::uint64_t local_540;
    std::uint32_t local_538;
    stt_infos **local_528;
    void **ppvStack_520;
    std::uint64_t *local_518;
    std::uint32_t local_510;
    stt_infos *local_508;
    std::uint64_t local_500;
    std::uint64_t uStack_4f8;
    stt_al *local_4f0;
    stt_infos *psStack_4e8;
    std::uint64_t local_4e0;
    std::uint64_t uStack_4d8;
    std::uint64_t local_4d0;
    std::uint64_t uStack_4c8;
    std::uint64_t local_4c0;
    std::uint64_t uStack_4b8;
    std::uint64_t local_4b0;
    std::uint64_t uStack_4a8;
    std::uint64_t local_4a0;
    std::uint64_t uStack_498;
    std::uint64_t local_490;
    std::uint64_t uStack_488;
    std::uint64_t local_480;
    std::uint32_t uStack_478;
    std::uint32_t uStack_474;
    std::uint32_t uStack_470;
    std::uint32_t uStack_46c;
    std::uint64_t uStack_468;
    void *local_460;
    std::uint64_t uStack_458;
    std::uint32_t uStack_453;
    short sStack_450;
    std::uint32_t uStack_44e;
    std::uint16_t local_44a;
    std::uint16_t local_448;
    std::uint16_t local_444;
    short local_442;
    std::uint16_t local_438;
    std::uint16_t local_434;
    long local_78;
    
    local_78 = *(long *)PTR____stack_chk_guard_00bf86c0;
    if (param_1 == (stt_infos *)0x0) {
      uVar20 = 0xfffffffd;
      goto LAB_00028f18;
    }
    psVar2 = param_1 + 0x504c;
    pDVar17 = *(DrsError **)(param_1 + 0x5060);
    *param_2 = 0;
    *param_4 = 0;
    *param_6 = 0;
    *param_3 = '\0';
    *param_5 = '\0';
    *param_7 = '\0';
    switch(*(std::uint16_t *)(param_1 + 0x50ee)) {
    case 0:
      *param_2 = 0;
      *param_3 = '\0';
      pcVar7 = operator_new(0x70);
      builtin_strncpy(pcVar7,
                      "Autolang stop because there is no alphabet information in DRS. Autolang need a valid alphabet value to work."
                      ,0x6d);
      DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xa0,0x150,1,pcVar7);
  LAB_00028c70:
      operator_delete(pcVar7);
      uVar20 = 0;
      goto LAB_00028f18;
    default:
      switch(*(std::uint16_t *)(param_1 + 0x50ee)) {
      case 1:
      case 3:
      case 9:
  switchD_00028cc4_caseD_1:
        iVar4 = drs_lock_layouts(param_1);
        if (iVar4 < 0) {
          drs_reset_entries(param_1);
          iVar4 = 0x1800;
          iVar11 = 0x43;
  LAB_00028f6c:
          errorpath(pDVar17,iVar4,0xc0,iVar11);
          uVar20 = 0xffffffff;
          goto LAB_00028f18;
        }
        if (*(int *)(*(long *)(param_1 + 0x50f8) + 0x18) == 0) {
          pcVar7 = operator_new(0x40);
          builtin_strncpy(pcVar7,"Autolang cannot get a valid zone. Please do drsZones() first.\n",
                          0x3f);
          DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xa0,0,1,pcVar7);
          goto LAB_00028c70;
        }
        if (*(short *)(param_1 + 0x50f2) == 0) {
          pcVar7 = operator_new(0x30);
          builtin_strncpy(pcVar7,"Autolang: Start autolang processing.",0x25);
          DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xa0,0,1,pcVar7);
          operator_delete(pcVar7);
        }
        if ((*(long *)(param_1 + 0x88) == 0) && (*(long *)(param_1 + 0x30) == 0)) {
          drs_reset_entries(param_1);
          pcVar7 = operator_new(0x20);
          builtin_strncpy(pcVar7,"Input image is missing.",0x18);
          DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x31,1,pcVar7);
        }
        else {
          if (*(short *)(param_1 + 0x50ee) == 6) {
  LAB_00028d64:
            if (*(long *)(param_1 + 0x5118) == 0) {
              pDVar6 = operator_new(0x58);
              DrsList::DrsList(pDVar6);
              *(std::uint64_t *)(pDVar6 + 0x40) = 0;
              *(std::uint64_t *)(pDVar6 + 0x38) = 0;
              *(std::uint64_t *)(pDVar6 + 0x30) = 0;
              *(std::uint64_t *)(pDVar6 + 0x28) = 0;
              boost::shared_ptr<DrsListT<cell>>::shared_ptr<DrsListT<cell>>
                        ((shared_ptr<DrsListT<cell>> *)&local_460,(DrsListT *)pDVar6);
              lVar3 = CONCAT35(uStack_453,uStack_458);
              if (lVar3 != 0) {
                *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
              }
              *(void **)(param_1 + 0x5118) = local_460;
              plVar19 = *(long **)(param_1 + 0x5120);
              *(long *)(param_1 + 0x5120) = lVar3;
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
              plVar19 = (long *)CONCAT35(uStack_453,uStack_458);
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
            }
            if (*(long *)(param_1 + 0x5128) == 0) {
              pDVar6 = operator_new(0x58);
              DrsList::DrsList(pDVar6);
              *(std::uint64_t *)(pDVar6 + 0x40) = 0;
              *(std::uint64_t *)(pDVar6 + 0x38) = 0;
              *(std::uint64_t *)(pDVar6 + 0x30) = 0;
              *(std::uint64_t *)(pDVar6 + 0x28) = 0;
              boost::shared_ptr<DrsListT<square>>::shared_ptr<DrsListT<square>>
                        ((shared_ptr<DrsListT<square>> *)&local_460,(DrsListT *)pDVar6);
              lVar3 = CONCAT35(uStack_453,uStack_458);
              if (lVar3 != 0) {
                *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
              }
              *(void **)(param_1 + 0x5128) = local_460;
              plVar19 = *(long **)(param_1 + 0x5130);
              *(long *)(param_1 + 0x5130) = lVar3;
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
              plVar19 = (long *)CONCAT35(uStack_453,uStack_458);
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
            }
            if (*(long *)(param_1 + 0x5138) == 0) {
              pDVar6 = operator_new(0x58);
              DrsList::DrsList(pDVar6);
              *(std::uint64_t *)(pDVar6 + 0x40) = 0;
              *(std::uint64_t *)(pDVar6 + 0x38) = 0;
              *(std::uint64_t *)(pDVar6 + 0x30) = 0;
              *(std::uint64_t *)(pDVar6 + 0x28) = 0;
              boost::shared_ptr<DrsListT<line>>::shared_ptr<DrsListT<line>>
                        ((shared_ptr<DrsListT<line>> *)&local_460,(DrsListT *)pDVar6);
              lVar3 = CONCAT35(uStack_453,uStack_458);
              if (lVar3 != 0) {
                *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
              }
              *(void **)(param_1 + 0x5138) = local_460;
              plVar19 = *(long **)(param_1 + 0x5140);
              *(long *)(param_1 + 0x5140) = lVar3;
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
              plVar19 = (long *)CONCAT35(uStack_453,uStack_458);
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
            }
            if (*(long *)(param_1 + 0x5168) == 0) {
              pDVar6 = operator_new(0x58);
              DrsList::DrsList(pDVar6);
              *(std::uint64_t *)(pDVar6 + 0x40) = 0;
              *(std::uint64_t *)(pDVar6 + 0x38) = 0;
              *(std::uint64_t *)(pDVar6 + 0x30) = 0;
              *(std::uint64_t *)(pDVar6 + 0x28) = 0;
              boost::shared_ptr<DrsListT<stt_box>>::shared_ptr<DrsListT<stt_box>>
                        ((shared_ptr<DrsListT<stt_box>> *)&local_460,(DrsListT *)pDVar6);
              lVar3 = CONCAT35(uStack_453,uStack_458);
              if (lVar3 != 0) {
                *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
              }
              *(void **)(param_1 + 0x5168) = local_460;
              plVar19 = *(long **)(param_1 + 0x5170);
              *(long *)(param_1 + 0x5170) = lVar3;
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
              plVar19 = (long *)CONCAT35(uStack_453,uStack_458);
              if (plVar19 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar19[1];
                *(int *)(plVar19 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar19 + 0x10))(plVar19);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar19 + 0xc);
                  *(int *)((long)plVar19 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar19 + 0x18))(plVar19);
                  }
                }
              }
              *(std::uint16_t *)(param_1 + 0x50f0) = 0;
            }
            uVar20 = do_binarize(param_1);
            if ((int)uVar20 != 0) {
              drs_reset_entries(param_1);
              if ((int)uVar20 < 0) {
                local_44a = CONCAT11(0x15,(std::uint8_t)local_44a);
                uStack_458 = 0x206e6f6974;
                local_460 = (void *)0x617a6972616e6942;
                uStack_453 = 0x696166;
                sStack_450 = 0x756c;
                uStack_44e = 0x2e6572;
                DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x3d,1,(char *)&local_460);
                if (local_44a < 0) {
                  operator_delete(local_460);
                }
              }
              goto LAB_00028f18;
            }
            uStack_468 = 0;
            uStack_470 = 0;
            uStack_46c = 0;
            uStack_478 = 0;
            uStack_474 = 0;
            local_480 = 0;
            uStack_488 = 0;
            local_490 = 0;
            uStack_498 = 0;
            local_4a0 = 0;
            uStack_4a8 = 0;
            local_4b0 = 0;
            uStack_4b8 = 0;
            local_4c0 = 0;
            uStack_4c8 = 0;
            local_4d0 = 0;
            uStack_4d8 = 0;
            local_4e0 = 0;
            psStack_4e8 = (stt_infos *)0x0;
            local_4f0 = (stt_al *)0x0;
            uStack_4f8 = 0;
            local_500 = 0;
            local_508 = param_1;
            psVar8 = (stt_al *)alarinit(pDVar17);
            if (psVar8 == (stt_al *)0x0) {
              iVar4 = 0x1aa0;
              iVar11 = 0x401;
              goto LAB_00028f6c;
            }
            local_4f0 = psVar8;
            pvVar9 = operator_new__(0x4f40);
            psVar1 = param_1 + 0x10c;
            _memcpy(pvVar9,psVar1,0x4f40);
            sVar18 = *(short *)(param_1 + 0x50ee);
            if (sVar18 == 9) {
              sVar18 = *(short *)psVar2;
              *(short *)psVar2 = 3;
              iVar4 = drs_set_char(param_1,(std::uint16_t *)0x0);
  LAB_00029560:
              *(short *)psVar2 = sVar18;
            }
            else {
              if (sVar18 == 6) {
                sVar18 = *(short *)psVar2;
                *(short *)psVar2 = 1;
                iVar4 = drs_set_char(param_1,(std::uint16_t *)0x0);
                goto LAB_00029560;
              }
              iVar4 = drs_get_charset_alphabet((int)sVar18,(std::uint16_t *)&local_460);
              if (iVar4 < 0) {
                iVar4 = -1;
              }
              else {
                drs_set_char(param_1,(std::uint16_t *)&local_460);
                iVar4 = 0;
              }
            }
            if (iVar4 < 0) {
              drs_reset_entries(param_1);
              pcVar7 = operator_new(0x30);
              builtin_strncpy(pcVar7,"Autolang fail to set character set.",0x24);
              DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
  LAB_000298a4:
              operator_delete(pcVar7);
              uVar20 = 0xffffffff;
            }
            else {
              iVar4 = nn_chset(pDVar17,*(stt_nn **)(param_1 + 0xf8),(std::uint8_t *)psVar1);
              if (iVar4 < 0) {
                drs_reset_entries(param_1);
                pcVar7 = operator_new(0x40);
                builtin_strncpy(pcVar7,"Internal: Fail to enter character set to OCR environment.",
                                0x3a);
                DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x35,1,pcVar7);
                goto LAB_000298a4;
              }
              uVar20 = 0;
              if (*(stt_nn **)(param_1 + 0x100) != (stt_nn *)0x0) {
                iVar4 = nn_chset(pDVar17,*(stt_nn **)(param_1 + 0x100),(std::uint8_t *)psVar1);
                if (iVar4 < 0) {
                  drs_reset_entries(param_1);
                  pcVar7 = operator_new(0x40);
                  builtin_strncpy(pcVar7,"Internal: Fail to enter character set to OCR environment.",
                                  0x3a);
                  DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x35,1,pcVar7);
                  goto LAB_000298a4;
                }
                uVar20 = *(std::uint64_t *)(param_1 + 0x100);
              }
              local_500 = *(std::uint64_t *)(param_1 + 0xf8);
              sVar18 = *(short *)(param_1 + 0x50ee);
              psStack_4e8 = psVar1;
              local_4b0 = local_500;
              uStack_4a8 = uVar20;
              if (sVar18 == 6) {
                local_490 = drs_asian_get_asianlib(*(void **)(param_1 + 0x5080));
                uVar5 = drs_asian_get_asian_ocr_v2(*(void **)(param_1 + 0x5080));
                uStack_498 = CONCAT44(uVar5,(std::uint32_t)uStack_498);
                uStack_488 = *(std::uint64_t *)(param_1 + 0x5088);
                sVar18 = *(short *)(param_1 + 0x50ee);
              }
              if (sVar18 == 9) {
                local_480 = *(std::uint64_t *)(param_1 + 0x5090);
              }
              uStack_4d8 = CONCAT62(uStack_4d8._2_6_,sVar18);
              uVar12 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e);
              uVar13 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x108);
              iVar4 = (int)(short)*(std::uint16_t *)(param_1 + 0x108);
              local_4a0 = CONCAT44((int)*(short *)(param_1 + 0x10a),iVar4);
              uStack_4c8 = CONCAT44(iVar4,(std::uint32_t)uStack_4c8);
              local_4c0 = CONCAT44((int)*(short *)(param_1 + 0x5052),(std::uint32_t)local_4c0);
              uStack_4f8 = *(std::uint64_t *)(param_1 + 0x50a0);
              local_4e0 = 0x100000010;
              uStack_478 = CONCAT31(uStack_478._1_3_,param_1[0x5211]);
              uStack_474 = 1;
              uStack_470 = 1;
              uStack_46c = 1;
              uStack_468 = CONCAT71(uStack_468._1_7_,param_1[0x5213]);
              uStack_4b8 = CONCAT26(uStack_4b8._6_2_,0xff0001);
              if ((uVar13 & 0xfffe) == 8) {
                uStack_4b8._0_6_ =
                     CONCAT24(*(std::uint16_t *)(param_1 + 0x5056),
                              CONCAT22(*(std::uint16_t *)(param_1 + 0x5054),1));
              }
              if ((*(short *)(param_1 + 0x5050) == 0) ||
                 ((uVar13 < 0x10 && ((1 << (std::uint64_t)(uVar13 & 0x1f) & 0x9c02U) != 0)))) {
                local_4d0 = (std::uint64_t)uVar12;
                uVar13 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x504e);
                if (*(std::uint16_t *)(param_1 + 0x504e) != 0) goto LAB_000296e8;
              }
              else {
                if (*(short *)(param_1 + 0x5050) == 1) {
                  uVar5 = 1;
                }
                else {
                  uVar5 = 2;
                }
                local_4d0 = CONCAT44(uVar5,uVar12);
                uVar13 = (std::uint32_t)*(std::uint16_t *)(param_1 + 0x504e);
                if (uVar13 != 0) {
  LAB_000296e8:
                  uStack_4c8 = CONCAT44(iVar4,(uVar13 * uVar12) / 0x960);
                }
              }
              drs_set_param_segmentation(param_1,(stt_segmset *)&local_460);
              local_460 = (void *)CONCAT62(local_460._2_6_,(std::uint16_t)(*(short *)(param_1 + 0x50ee) == 6)
                                          );
              local_434 = 0;
              local_438 = 0;
              local_442 = *(short *)(param_1 + 0xc0);
              if (local_442 == 2) {
                local_442 = 1;
              }
              uStack_44e = 0;
              if (*(short *)(param_1 + 0x50ee) == 6) {
                local_444 = (std::uint16_t)(((std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e) * 0x80 + 299) / 300);
                local_44a = 0;
                sStack_450 = *(short *)(param_1 + 0x5058);
                if ((sStack_450 != 1) && ((sStack_450 == 0 || (sStack_450 != 2)))) {
                  sStack_450 = 0;
                }
              }
              else {
                local_448 = (std::uint16_t)(((std::uint32_t)*(std::uint16_t *)(param_1 + 0x9e) * 3 + 299) / 300);
              }
              local_528 = &local_508;
              ppvStack_520 = &local_460;
              local_510 = *(std::uint32_t *)(param_1 + 0x50ac);
              uStack_548 = *(std::uint64_t *)(param_1 + 0x5078);
              local_550 = *(std::uint64_t *)(param_1 + 0x5070);
              local_540 = 1;
              local_538 = 0;
              local_518 = &local_550;
              local_580 = (void *)0x0;
              local_578 = (void *)0x0;
              local_570 = 0;
              local_5b0 = (void *)0x0;
              local_5a8 = (void *)0x0;
              local_5a0 = 0;
              iVar4 = drs_despeckle_and_prepro
                                (param_1,(stt_param *)&local_528,(stt_image *)&local_580,
                                 (stt_image *)&local_5b0);
              if (iVar4 < 0) {
                drs_reset_entries(param_1);
                uVar20 = 0xffffffff;
              }
              else {
                local_5c8 = 0;
                local_5c0 = 0;
                local_5b8 = 0;
                local_5c4 = '\0';
                local_5bc = '\0';
                local_5b4 = '\0';
                pDVar10 = *(DrsListT **)(param_1 + 0x50f8);
                iVar4 = *(int *)(pDVar10 + 0x1c);
                if (iVar4 != -1) {
                  lVar3 = *(long *)pDVar10;
                  uVar14 = (*(long *)(pDVar10 + 8) - lVar3 >> 2) * -0x5555555555555555;
                  do {
                    uVar15 = (std::uint64_t)iVar4;
                    if ((uVar14 < uVar15 || uVar14 - uVar15 == 0) ||
                       (*(char *)(lVar3 + uVar15 * 0xc + 8) == '\0')) {
                      lVar16 = 0;
                    }
                    else {
                      lVar16 = *(long *)(pDVar10 + 0x40) + uVar15 * 0x7c;
                    }
                    if ((*(std::uint16_t *)(lVar16 + 0x32) | 2) == 2) {
                      if (*(int *)(lVar16 + 100) == 0) {
                        iVar4 = drs_sg_autolang_pageDecomposition
                                          (pDVar17,(stt_param *)&local_528,pDVar10,
                                           *(DrsListT **)(param_1 + 0x5108),
                                           *(DrsListT **)(param_1 + 0x5118),
                                           *(DrsListT **)(param_1 + 0x5138),
                                           *(DrsListT **)(param_1 + 0x5168),
                                           *(DrsListT **)(param_1 + 0x5128),
                                           (AutoLangResult *)&local_5c8,(stt_image *)&local_5b0,
                                           (stt_image *)&local_580);
                        if (-1 < iVar4) goto LAB_00029b1c;
                        drs_reset_entries(param_1);
                        alarquit(pDVar17,local_4f0);
                        pcVar7 = operator_new(0x40);
                        builtin_strncpy(pcVar7,
                                        "Internal: Fail to process drs_sg_autolang_pageDecomposition()."
                                        ,0x3f);
                        DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
                      }
                      else {
                        iVar4 = drs_sg_autolang(pDVar17,(stt_param *)&local_528,pDVar10,
                                                *(DrsListT **)(param_1 + 0x5108),
                                                *(DrsListT **)(param_1 + 0x5118),
                                                *(DrsListT **)(param_1 + 0x5138),
                                                *(DrsListT **)(param_1 + 0x5168),
                                                (AutoLangResult *)&local_5c8,(stt_image *)&local_5b0,
                                                (stt_image *)&local_580);
                        if (-1 < iVar4) {
  LAB_00029b1c:
                          alarquit(pDVar17,psVar8);
                          _memcpy(psVar1,pvVar9,0x4f40);
                          *param_2 = local_5c8;
                          *param_4 = local_5c0;
                          *param_6 = local_5b8;
                          *param_3 = local_5c4;
                          *param_5 = local_5bc;
                          *param_7 = local_5b4;
                          if (*(short *)(param_1 + 0x50f2) == 0) {
                            pcVar7 = operator_new(0x30);
                            uVar20 = 0;
                            builtin_strncpy(pcVar7,"Autolang: Finish Autolang processing.",0x26);
                            DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xa0,0,1,pcVar7);
                            goto LAB_00029a00;
                          }
                          uVar20 = 0;
                          goto joined_r0x00029b74;
                        }
                        drs_reset_entries(param_1);
                        alarquit(pDVar17,local_4f0);
                        pcVar7 = operator_new(0x30);
                        builtin_strncpy(pcVar7,"Internal: Fail to process drs_sg_autolang().",0x2d);
                        DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
                      }
                      uVar20 = 0xffffffff;
                      goto LAB_00029a00;
                    }
                    iVar4 = *(int *)(lVar3 + uVar15 * 0xc + 4);
                  } while (iVar4 != -1);
                }
                drs_reset_entries(param_1);
                alarquit(pDVar17,local_4f0);
                pcVar7 = operator_new(0x30);
                uVar20 = 0;
                builtin_strncpy(pcVar7,"No text zone/tables is available for autolang.",0x2f);
                DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
  LAB_00029a00:
                operator_delete(pcVar7);
              }
  joined_r0x00029b74:
              if (local_5b0 != (void *)0x0) {
                local_5a8 = local_5b0;
                operator_delete(local_5b0);
              }
              if (local_580 != (void *)0x0) {
                local_578 = local_580;
                operator_delete(local_580);
              }
            }
            operator_delete__(pvVar9);
            goto LAB_00028f18;
          }
          if (*(long *)(param_1 + 0xf8) == 0) {
            drs_reset_entries(param_1);
            pcVar7 = operator_new(0x20);
            builtin_strncpy(pcVar7,"OCR environment is missing.",0x1c);
            DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x32,1,pcVar7);
          }
          else {
            if (*(long *)(param_1 + 0x50a0) != 0) goto LAB_00028d64;
            drs_reset_entries(param_1);
            pcVar7 = operator_new(0x30);
            builtin_strncpy(pcVar7,"Decision environment is missing.",0x21);
            DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x33,1,pcVar7);
          }
        }
        operator_delete(pcVar7);
        uVar20 = 0xfffffffd;
        goto LAB_00028f18;
      default:
        pcVar7 = operator_new(0x60);
        builtin_strncpy(pcVar7,
                        "Autolang need a valid alphabet value in DRS engine to work. Please do auto alphabet first."
                        ,0x5b);
        DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
        break;
      case 6:
        if (*(short *)psVar2 == 1) {
          iVar4 = drs_asian_get_lang(pDVar17,*(void **)(param_1 + 0x5080),*(void **)(param_1 + 0x5088)
                                    );
          if (-1 < iVar4) goto switchD_00028cc4_caseD_1;
          pcVar7 = operator_new(0x50);
          builtin_strncpy(pcVar7,
                          "Autolang need Asian OCR V2 engine dictionary chinese_generic loaded.",0x45)
          ;
          DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
        }
        else {
          pcVar7 = operator_new(0x70);
          builtin_strncpy(pcVar7,
                          "Autolang Chinese detection mode need the DRS AsianOCR V2 engine loaded with DRS_SCRIPT_ASIAN mode."
                          ,99);
          DrsLogger::logging(*(DrsLogger **)pDVar17,0x1800,0xc0,0x150,1,pcVar7);
        }
      }
      operator_delete(pcVar7);
      uVar20 = 0xffffffff;
      goto LAB_00028f18;
    case 2:
      iVar4 = 0x11;
      break;
    case 4:
      iVar4 = 0x4f;
      break;
    case 5:
      iVar4 = 0x37;
      break;
    case 7:
      iVar4 = 0xad;
      break;
    case 8:
      iVar4 = 0x25;
    }
    uVar20 = 0;
    *param_2 = iVar4;
    *param_3 = 'c';
  LAB_00028f18:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_78) {
      return uVar20;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t drs_get_charset_alphabet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32053-32291 @ 00029fc8
  // original_name: drs_get_charset_alphabet
  #if 0
  std::uint64_t drs_get_charset_alphabet(int param_1,std::uint16_t *param_2)

  {
    std::uint16_t uVar1;
    short sVar2;
    std::uint16_t *puVar3;
    std::uint16_t *puVar4;
    std::uint16_t *puVar5;
    long lVar6;
    
    if (6 < (std::uint32_t)param_1) {
      return 0xffffffff;
    }
    if ((1 << (std::uint64_t)(param_1 & 0x1f) & 0x4aU) == 0) {
      return 0xffffffff;
    }
    if (param_2 != (std::uint16_t *)0x0) {
      param_2[0] = 0x30;
      param_2[1] = 0x31;
      param_2[2] = 0x32;
      param_2[3] = 0x33;
      param_2[4] = 0x34;
      param_2[5] = 0x35;
      param_2[6] = 0x36;
      param_2[7] = 0x37;
      param_2[8] = 0x38;
      param_2[9] = 0x39;
      param_2[10] = 0;
    }
    if (param_1 == 6) {
  LAB_0002a038:
      if (param_2 != (std::uint16_t *)0x0) {
        puVar4 = param_2 + -1;
        do {
          puVar3 = puVar4;
          puVar4 = puVar3 + 1;
        } while (*puVar4 != 0);
        puVar5 = (std::uint16_t *)&char_capital;
        if (&UNK_00bd73e7 < puVar4 || puVar3 + 0x1c < &UNK_00bd73b3) {
          puVar3[5] = 0x45;
          puVar3[6] = 0x46;
          puVar3[7] = 0x47;
          puVar3[8] = 0x48;
          puVar4[0] = 0x41;
          puVar4[1] = 0x42;
          puVar4[2] = 0x43;
          puVar4[3] = 0x44;
          puVar3[0xd] = 0x4d;
          puVar3[0xe] = 0x4e;
          puVar3[0xf] = 0x4f;
          puVar3[0x10] = 0x50;
          puVar3[9] = 0x49;
          puVar3[10] = 0x4a;
          puVar3[0xb] = 0x4b;
          puVar3[0xc] = 0x4c;
          puVar3[0x15] = 0x55;
          puVar3[0x16] = 0x56;
          puVar3[0x17] = 0x57;
          puVar3[0x18] = 0x58;
          puVar3[0x11] = 0x51;
          puVar3[0x12] = 0x52;
          puVar3[0x13] = 0x53;
          puVar3[0x14] = 0x54;
          puVar4 = puVar3 + 0x19;
          puVar5 = &DAT_00bd73e2;
        }
        do {
          uVar1 = *puVar5;
          *puVar4 = uVar1;
          puVar3 = param_2 + -1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar1 != 0);
        do {
          puVar4 = puVar3;
          puVar3 = puVar4 + 1;
        } while (*puVar3 != 0);
        puVar5 = (std::uint16_t *)&char_small;
        if (&UNK_00bd741d < puVar3 || puVar4 + 0x1c < &UNK_00bd73e9) {
          puVar4[5] = 0x65;
          puVar4[6] = 0x66;
          puVar4[7] = 0x67;
          puVar4[8] = 0x68;
          puVar3[0] = 0x61;
          puVar3[1] = 0x62;
          puVar3[2] = 99;
          puVar3[3] = 100;
          puVar4[0xd] = 0x6d;
          puVar4[0xe] = 0x6e;
          puVar4[0xf] = 0x6f;
          puVar4[0x10] = 0x70;
          puVar4[9] = 0x69;
          puVar4[10] = 0x6a;
          puVar4[0xb] = 0x6b;
          puVar4[0xc] = 0x6c;
          puVar4[0x15] = 0x75;
          puVar4[0x16] = 0x76;
          puVar4[0x17] = 0x77;
          puVar4[0x18] = 0x78;
          puVar4[0x11] = 0x71;
          puVar4[0x12] = 0x72;
          puVar4[0x13] = 0x73;
          puVar4[0x14] = 0x74;
          puVar3 = puVar4 + 0x19;
          puVar5 = &DAT_00bd7418;
        }
        do {
          uVar1 = *puVar5;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar1 != 0);
      }
      if (param_1 != 2) {
  LAB_0002a104:
        puVar4 = param_2;
        if (param_2 == (std::uint16_t *)0x0) goto LAB_0002a1b8;
        do {
          puVar3 = puVar4;
          puVar4 = puVar3 + 1;
        } while (*puVar3 != 0);
        puVar3[0] = 0xb5;
        puVar3[1] = 0;
      }
    }
    else if (param_1 != 2) {
      if (param_1 == 1) goto LAB_0002a038;
      goto LAB_0002a104;
    }
    puVar4 = param_2;
    if (param_2 != (std::uint16_t *)0x0) {
      do {
        puVar3 = puVar4;
        puVar4 = puVar3 + 1;
      } while (*puVar3 != 0);
      puVar3[0] = 0x24;
      puVar3[1] = 0x20ac;
      puVar3[2] = 0;
      puVar4 = param_2 + -1;
      do {
        puVar3 = puVar4;
        puVar4 = puVar3 + 1;
      } while (*puVar4 != 0);
      puVar5 = &char_symbols;
      if (&UNK_00bd7487 < puVar4 || puVar3 + 0x36 < (std::uint16_t *)((long)&char_symbols + 1)) {
        puVar3[5] = 0x26;
        puVar3[6] = 0x27;
        puVar3[7] = 0x28;
        puVar3[8] = 0x29;
        puVar4[0] = 0x21;
        puVar4[1] = 0x22;
        puVar4[2] = 0x23;
        puVar4[3] = 0x25;
        puVar3[0xd] = 0x2e;
        puVar3[0xe] = 0x2f;
        puVar3[0xf] = 0x3a;
        puVar3[0x10] = 0x3b;
        puVar3[9] = 0x2a;
        puVar3[10] = 0x2b;
        puVar3[0xb] = 0x2c;
        puVar3[0xc] = 0x2d;
        puVar3[0x15] = 0x40;
        puVar3[0x16] = 0x5b;
        puVar3[0x17] = 0x5c;
        puVar3[0x18] = 0x5d;
        puVar3[0x11] = 0x3c;
        puVar3[0x12] = 0x3d;
        puVar3[0x13] = 0x3e;
        puVar3[0x14] = 0x3f;
        puVar3[0x1d] = 0xa7;
        puVar3[0x1e] = 0xa9;
        puVar3[0x1f] = 0xab;
        puVar3[0x20] = 0xad;
        puVar3[0x19] = 0x5f;
        puVar3[0x1a] = 0x7b;
        puVar3[0x1b] = 0x7d;
        puVar3[0x1c] = 0x7e;
        puVar3[0x25] = 0xbb;
        puVar3[0x26] = 0xbc;
        puVar3[0x27] = 0xbd;
        puVar3[0x28] = 0xbe;
        puVar3[0x21] = 0xae;
        puVar3[0x22] = 0xb0;
        puVar3[0x23] = 0xb1;
        puVar3[0x24] = 0xb7;
        puVar3[0x2d] = 0x25a1;
        puVar3[0x2e] = 0x25ba;
        puVar3[0x2f] = 0x25c4;
        puVar3[0x30] = 0x25ca;
        puVar3[0x29] = 0x2022;
        puVar3[0x2a] = 0x2122;
        puVar3[0x2b] = 0x21d2;
        puVar3[0x2c] = 0x25a0;
        puVar4 = puVar3 + 0x31;
        puVar5 = &DAT_00bd747e;
      }
      do {
        uVar1 = *puVar5;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar1 != 0);
    }
  LAB_0002a1b8:
    if (param_1 != 6) {
      if (param_1 == 3) {
        if (param_2 == (std::uint16_t *)0x0) {
          return 0;
        }
        puVar4 = param_2 + -1;
        do {
          puVar4 = puVar4 + 1;
        } while (*puVar4 != 0);
        lVar6 = 0;
        do {
          sVar2 = *(short *)((long)&char_cyrillic_for_auto_alphabet + lVar6);
          *(short *)((long)puVar4 + lVar6) = sVar2;
          lVar6 = lVar6 + 2;
        } while (sVar2 != 0);
        return 0;
      }
      if (param_1 != 1) {
        return 0;
      }
    }
    if (param_2 != (std::uint16_t *)0x0) {
      puVar4 = param_2 + -1;
      do {
        puVar4 = puVar4 + 1;
      } while (*puVar4 != 0);
      lVar6 = 0;
      do {
        sVar2 = *(short *)((long)&char_latin_for_auto_alphabet + lVar6);
        *(short *)((long)puVar4 + lVar6) = sVar2;
        lVar6 = lVar6 + 2;
      } while (sVar2 != 0);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_ptr_DrsListT_stt_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32300-32332 @ 0002a238
  // original_name: shared_ptr<DrsListT<stt_box>>
  #if 0
  shared_ptr<DrsListT<stt_box>> * 
  boost::shared_ptr<DrsListT<stt_box>>::shared_ptr<DrsListT<stt_box>>
            (shared_ptr<DrsListT<stt_box>> *this,DrsListT *param_1)

  {
    int iVar1;
    long *plVar2;
    long *local_28;
    
    *(DrsListT **)this = param_1;
    *(std::uint64_t *)(this + 8) = 0;
    detail::shared_count::shared_count<DrsListT<stt_box>>((shared_count *)&local_28,param_1);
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

[[maybe_unused]] std::uint64_t shared_count_DrsListT_stt_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32341-32354 @ 0002a330
  // original_name: shared_count<DrsListT<stt_box>>
  #if 0
  shared_count * 
  boost::detail::shared_count::shared_count<DrsListT<stt_box>>(shared_count *this,DrsListT *param_1)

  {
    std::uint64_t *puVar1;
    
    *(std::uint64_t *)this = 0;
    puVar1 = operator_new(0x18);
    puVar1[1] = 0x100000001;
    *puVar1 = &PTR__sp_counted_impl_p_00bfa968;
    puVar1[2] = param_1;
    *(std::uint64_t **)this = puVar1;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_19() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32363-32369 @ 0002a3ac
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<stt_box>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<stt_box>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_20() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32378-32385 @ 0002a3b0
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<stt_box>>::~sp_counted_impl_p
            (sp_counted_impl_p<DrsListT<stt_box>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32394-32418 @ 0002a3b4
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<DrsListT<stt_box>>::dispose
            (sp_counted_impl_p<DrsListT<stt_box>> *this)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 != (std::uint64_t *)0x0) {
      pvVar1 = (void *)puVar2[5];
      if (pvVar1 != (void *)0x0) {
        puVar2[6] = pvVar1;
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)*puVar2;
      if (pvVar1 != (void *)0x0) {
        puVar2[1] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(puVar2);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:32428-32432 @ 0002a404
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<DrsListT<stt_box>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}
