/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188C
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T00:52:20.585265+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t std_category() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9006-9011 @ 000110ec
  // original_name: ~std_category
  #if 0
  void  boost::system::error_category::std_category::~std_category(std_category *this)

  {
    std::error_category::~error_category((error_category *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t std_category_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9020-9028 @ 000110f0
  // original_name: ~std_category
  #if 0
  void  boost::system::error_category::std_category::~std_category(std_category *this)

  {
    void *pvVar1;
    
    pvVar1 = (void *)std::error_category::~error_category((error_category *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9037-9044 @ 00011104
  // original_name: name
  #if 0
  void  boost::system::error_category::std_category::name(std_category *this)

  {
                      /* WARNING: Could not recover jumptable at 0x00011110. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 0x10))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t default_error_condition() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9053-9063 @ 00011114
  // original_name: default_error_condition
  #if 0
  std::uint8_t  [16] boost::system::error_category::std_category::default_error_condition(int param_1)

  {
    std::uint8_t auVar1 [16];
    std::uint8_t auVar2 [16];
    
    auVar1 = (**(code **)(**(long **)((std::uint64_t)(std::uint32_t)param_1 + 8) + 0x20))();
    auVar2._0_8_ = auVar1._0_8_ & 0xffffffff;
    auVar2._8_8_ = auVar1._8_8_ + 8;
    return auVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t equivalent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9073-9111 @ 0001113c
  // original_name: equivalent
  #if 0
  std::uint64_t 
  boost::system::error_category::std_category::equivalent
            (std_category *this,int param_1,error_condition *param_2)

  {
    std::uint32_t uVar1;
    int iVar2;
    std_category *psVar3;
    long lVar4;
    long *plVar5;
    std::uint64_t uVar6;
    long extraout_x1;
    std_category *psVar7;
    long lVar8;
    std::uint32_t local_40 [2];
    long *local_38;
    
    psVar7 = *(std_category **)(param_2 + 8);
    if (psVar7 == this) {
      local_40[0] = *(std::uint32_t *)param_2;
      plVar5 = *(long **)(this + 8);
      local_38 = plVar5;
    }
    else {
      psVar3 = (std_category *)std::generic_category();
      if ((psVar7 != psVar3) &&
         (lVar8 = *(long *)(param_2 + 8), lVar4 = detail::generic_category_ncx(), lVar8 != lVar4 + 8))
      {
        iVar2 = (**(code **)(*(long *)this + 0x18))(this,param_1);
        return (std::uint64_t)(*(int *)param_2 == iVar2 && *(long *)(param_2 + 8) == extraout_x1);
      }
      uVar1 = *(std::uint32_t *)param_2;
      local_38 = (long *)detail::generic_category_ncx();
      plVar5 = *(long **)(this + 8);
      local_40[0] = uVar1;
    }
    uVar6 = (**(code **)(*plVar5 + 0x28))(plVar5,param_1,local_40);
    return uVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t equivalent_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9120-9164 @ 0001120c
  // original_name: equivalent
  #if 0
  std::uint64_t 
  boost::system::error_category::std_category::equivalent
            (std_category *this,error_code *param_1,int param_2)

  {
    std::uint32_t uVar1;
    std_category *psVar2;
    long lVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std_category *psVar6;
    long lVar7;
    std::uint32_t local_40 [2];
    long *local_38;
    
    psVar6 = *(std_category **)(param_1 + 8);
    if (psVar6 == this) {
      local_40[0] = *(std::uint32_t *)param_1;
      plVar4 = *(long **)(this + 8);
      local_38 = plVar4;
    }
    else {
      psVar2 = (std_category *)std::generic_category();
      if ((psVar6 != psVar2) &&
         (lVar7 = *(long *)(param_1 + 8), lVar3 = detail::generic_category_ncx(), lVar7 != lVar3 + 8))
      {
        lVar7 = *(long *)(this + 8);
        lVar3 = detail::generic_category_ncx();
        if (lVar7 != lVar3) {
          return 0;
        }
        plVar4 = (long *)std::generic_category();
                      /* WARNING: Could not recover jumptable at 0x000112e4. Too many branches */
                      /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1,param_2);
        return uVar5;
      }
      uVar1 = *(std::uint32_t *)param_1;
      local_38 = (long *)detail::generic_category_ncx();
      plVar4 = *(long **)(this + 8);
      local_40[0] = uVar1;
    }
    uVar5 = (**(code **)(*plVar4 + 0x30))(plVar4,local_40,param_2);
    return uVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void message() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9173-9180 @ 000112e8
  // original_name: message
  #if 0
  void boost::system::error_category::std_category::message(int param_1)

  {
                      /* WARNING: Could not recover jumptable at 0x000112f4. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)((std::uint64_t)(std::uint32_t)param_1 + 8) + 0x18))();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t name_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9189-9193 @ 000112f8
  // original_name: name
  #if 0
  char * boost::asio::error::detail::addrinfo_category::name(void)

  {
    return "asio.addrinfo";
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t message_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9202-9239 @ 00011304
  // original_name: message
  #if 0
  char * boost::asio::error::detail::addrinfo_category::message(int param_1)

  {
    char *pcVar1;
    int in_w1;
    char *in_x8;
    
    if (in_w1 == 10) {
      pcVar1 = operator_new(0x20);
      *(char **)in_x8 = pcVar1;
      in_x8[0x10] = ' ';
      in_x8[0x11] = '\0';
      in_x8[0x12] = '\0';
      in_x8[0x13] = '\0';
      in_x8[0x14] = '\0';
      in_x8[0x15] = '\0';
      in_x8[0x16] = '\0';
      in_x8[0x17] = -0x80;
      in_x8[8] = '\x19';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"Socket type not supported",0x1a);
      return pcVar1;
    }
    if (in_w1 == 9) {
      in_x8[0x17] = '\x11';
      builtin_strncpy(in_x8,"Service not found",0x12);
      return (char *)(std::uint64_t)(std::uint32_t)param_1;
    }
    in_x8[0x17] = '\x13';
    builtin_strncpy(in_x8,"asio.addrinfo error",0x14);
    return (char *)(std::uint64_t)(std::uint32_t)param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t name_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9248-9252 @ 000113d4
  // original_name: name
  #if 0
  char * boost::asio::error::detail::misc_category::name(void)

  {
    return "asio.misc";
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t message_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9261-9308 @ 000113e0
  // original_name: message
  #if 0
  char * boost::asio::error::detail::misc_category::message(int param_1)

  {
    char *pcVar1;
    std::uint32_t in_w1;
    char *in_x8;
    
    pcVar1 = (char *)(std::uint64_t)(std::uint32_t)param_1;
    switch(in_w1) {
    case 1:
      in_x8[0x17] = '\f';
      builtin_strncpy(in_x8,"Already open",0xd);
      return pcVar1;
    case 2:
      in_x8[0x17] = '\v';
      builtin_strncpy(in_x8,"End of file",0xc);
      return pcVar1;
    case 3:
      in_x8[0x17] = '\x11';
      builtin_strncpy(in_x8,"Element not found",0x12);
      return pcVar1;
    case 4:
      pcVar1 = operator_new(0x40);
      *(char **)in_x8 = pcVar1;
      in_x8[0x10] = '@';
      in_x8[0x11] = '\0';
      in_x8[0x12] = '\0';
      in_x8[0x13] = '\0';
      in_x8[0x14] = '\0';
      in_x8[0x15] = '\0';
      in_x8[0x16] = '\0';
      in_x8[0x17] = -0x80;
      in_x8[8] = '9';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"The descriptor does not fit into the select call\'s fd_set",0x3a);
      return pcVar1;
    default:
      in_x8[0x17] = '\x0f';
      builtin_strncpy(in_x8,"asio.misc error",0x10);
      return pcVar1;
    }
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t PosprocessWithHQOCR() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9317-9407 @ 00011524
  // original_name: ~PosprocessWithHQOCR
  #if 0
  PosprocessWithHQOCR * 
  PosprocessWithHQOCR::~PosprocessWithHQOCR(PosprocessWithHQOCR *this)

  {
    int iVar1;
    void *pvVar2;
    long lVar3;
    long lVar4;
    long lVar5;
    long *plVar6;
    std::uint64_t uVar7;
    
    lVar4 = *(long *)(this + 0x270);
    lVar5 = *(long *)(this + 0x268);
    if (lVar4 != lVar5) {
      uVar7 = 0;
      do {
        lVar3 = *(long *)(lVar5 + uVar7 * 8);
        if ((lVar3 != 0) && (lVar3 != *(long *)(this + 8))) {
          _hqocr_close();
          lVar4 = *(long *)(this + 0x270);
          lVar5 = *(long *)(this + 0x268);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (std::uint64_t)(lVar4 - lVar5 >> 3));
    }
    plVar6 = *(long **)(this + 0x298);
    if (plVar6 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar6[1];
      *(int *)(plVar6 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        LOAcquire();
        iVar1 = *(int *)((long)plVar6 + 0xc);
        *(int *)((long)plVar6 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
    plVar6 = *(long **)(this + 0x288);
    if (plVar6 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar6[1];
      *(int *)(plVar6 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        LOAcquire();
        iVar1 = *(int *)((long)plVar6 + 0xc);
        *(int *)((long)plVar6 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
    pvVar2 = *(void **)(this + 0x268);
    if (pvVar2 != (void *)0x0) {
      *(void **)(this + 0x270) = pvVar2;
      operator_delete(pvVar2);
    }
    boost::shared_mutex::~shared_mutex((shared_mutex *)(this + 0xd0));
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)(this + 0x90));
    } while (iVar1 == 4);
    plVar6 = *(long **)(this + 0x88);
    if (plVar6 != (long *)0x0) {
      LOAcquire();
      iVar1 = (int)plVar6[1];
      *(int *)(plVar6 + 1) = iVar1 + -1;
      LORelease();
      if (iVar1 == 1) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        LOAcquire();
        iVar1 = *(int *)((long)plVar6 + 0xc);
        *(int *)((long)plVar6 + 0xc) = iVar1 + -1;
        LORelease();
        if (iVar1 == 1) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
    if ((char)this[0x67] < '\0') {
      operator_delete(*(void **)(this + 0x50));
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t mutex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9416-9446 @ 0001171c
  // original_name: mutex
  #if 0
  mutex *  boost::mutex::mutex(mutex *this)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint8_t *local_58 [2];
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    std::uint64_t uStack_30;
    std::uint64_t local_28;
    
    uVar2 = _pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
    if (uVar2 == 0) {
      return this;
    }
    uVar3 = system::detail::generic_category_ncx();
    std::runtime_error::runtime_error
              ((runtime_error *)local_58,"boost:: mutex constructor failed in pthread_mutex_init");
    local_58[0] = PTR_vtable_00bf8568 + 0x10;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_48 = (std::uint64_t)uVar2;
    uStack_40 = uVar3;
    throw_exception<boost::thread_resource_error>((thread_resource_error *)local_58);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x11798);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_exception_boost_thread_resource_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9455-9488 @ 000117d0
  // original_name: throw_exception<boost::thread_resource_error>
  #if 0
  void boost::throw_exception<boost::thread_resource_error>(thread_resource_error *param_1)

  {
    std::uint64_t uVar1;
    error_info_injector *extraout_x1;
    std::uint8_t *local_90 [2];
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    string asStack_70 [24];
    std::uint8_t *local_58;
    std::uint64_t local_50;
    std::uint64_t uStack_48;
    std::uint64_t local_40;
    std::uint32_t local_38;
    
    uVar1 = ___cxa_allocate_exception(0x68);
    std::runtime_error::runtime_error((runtime_error *)local_90,(runtime_error *)param_1);
    local_90[0] = PTR_vtable_00bf8598 + 0x10;
    uStack_78 = *(std::uint64_t *)(param_1 + 0x18);
    local_80 = *(std::uint64_t *)(param_1 + 0x10);
    std::string::string(asStack_70,(string *)(param_1 + 0x20));
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_90[0] = PTR_vtable_00bf8510 + 0x10;
    local_58 = PTR_vtable_00bf8510 + 0x38;
    enable_current_exception<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
              ((boost *)local_90,extraout_x1);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(uVar1,&exception_detail::
                        clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
                        ::typeinfo,PTR__clone_impl_00bf8090);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t system_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9497-9508 @ 000118fc
  // original_name: ~system_error
  #if 0
  void  boost::system::system_error::~system_error(system_error *this)

  {
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[0x37]) {
      std::runtime_error::~runtime_error((runtime_error *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x20));
    std::runtime_error::~runtime_error((runtime_error *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void enable_current_exception_boost_exception_detail_error_info_injector_boost_thread_resource_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9520-9557 @ 0001194c
  // original_name: enable_current_exception<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
  #if 0
  void 
  boost::
  enable_current_exception<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
            (boost *this,error_info_injector *param_1)

  {
    std::uint8_t *puVar1;
    long *plVar2;
    runtime_error *in_x8;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    
    *(std::uint8_t **)(in_x8 + 0x60) = PTR_vtable_00bf8480 + 0x10;
    std::runtime_error::runtime_error(in_x8,(runtime_error *)this);
    *(std::uint8_t **)in_x8 = PTR_vtable_00bf8598 + 0x10;
    uVar3 = *(std::uint64_t *)(this + 0x10);
    *(std::uint64_t *)(in_x8 + 0x18) = *(std::uint64_t *)(this + 0x18);
    *(std::uint64_t *)(in_x8 + 0x10) = uVar3;
    std::string::string((string *)(in_x8 + 0x20),(string *)(this + 0x20));
    *(std::uint8_t **)in_x8 = PTR_vtable_00bf8568 + 0x10;
    plVar2 = *(long **)(this + 0x40);
    *(std::uint8_t **)(in_x8 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    *(long **)(in_x8 + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar4 = *(std::uint64_t *)(this + 0x50);
    uVar3 = *(std::uint64_t *)(this + 0x48);
    *(std::uint32_t *)(in_x8 + 0x58) = *(std::uint32_t *)(this + 0x58);
    *(std::uint64_t *)(in_x8 + 0x50) = uVar4;
    *(std::uint64_t *)(in_x8 + 0x48) = uVar3;
    puVar1 = PTR_vtable_00bf84a0;
    *(std::uint8_t **)in_x8 = PTR_vtable_00bf84a0 + 0x18;
    *(std::uint8_t **)(in_x8 + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(in_x8 + 0x60) = puVar1 + 0x88;
    exception_detail::copy_boost_exception((exception *)(in_x8 + 0x38),(exception *)(this + 0x38));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9567-9589 @ 00011a98
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    int iVar1;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[0x37]) {
      std::runtime_error::~runtime_error((runtime_error *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x20));
    std::runtime_error::~runtime_error((runtime_error *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9599-9619 @ 00011b18
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::thread_resource_error>::~error_info_injector
            (error_info_injector<boost::thread_resource_error> *this)

  {
    int iVar1;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[0x37]) {
      std::runtime_error::~runtime_error((runtime_error *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x20));
    std::runtime_error::~runtime_error((runtime_error *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void copy_boost_exception() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9628-9663 @ 00011b98
  // original_name: copy_boost_exception
  #if 0
  void boost::exception_detail::copy_boost_exception(exception *param_1,exception *param_2)

  {
    int iVar1;
    long *plVar2;
    std::uint64_t uVar3;
    long *local_38;
    
    if (*(long **)(param_2 + 8) == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      (**(code **)(**(long **)(param_2 + 8) + 0x28))(&local_38);
      plVar2 = local_38;
      if (local_38 != (long *)0x0) {
        (**(code **)(*local_38 + 0x18))(local_38);
        if ((local_38 != (long *)0x0) && (iVar1 = (**(code **)(*local_38 + 0x20))(), iVar1 != 0)) {
          local_38 = (long *)0x0;
        }
      }
    }
    *(std::uint32_t *)(param_1 + 0x20) = *(std::uint32_t *)(param_2 + 0x20);
    uVar3 = *(std::uint64_t *)(param_2 + 0x10);
    *(std::uint64_t *)(param_1 + 0x18) = *(std::uint64_t *)(param_2 + 0x18);
    *(std::uint64_t *)(param_1 + 0x10) = uVar3;
    if ((*(long **)(param_1 + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(param_1 + 8) = 0;
    }
    *(long **)(param_1 + 8) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
      (**(code **)(*plVar2 + 0x20))(plVar2);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9673-9695 @ 00011cd4
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[0x37] < '\0') {
      operator_delete(*(void **)(this + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)this);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t what() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9705-9749 @ 00011d48
  // original_name: what
  #if 0
  system_error *  boost::system::system_error::what(system_error *this)

  {
    system_error sVar1;
    std::uint64_t *******pppppppuVar2;
    system_error *psVar3;
    std::uint64_t *******local_48 [2];
    char local_31;
    
    sVar1 = this[0x37];
    if ((char)sVar1 < '\0') {
      if (*(long *)(this + 0x28) != 0) goto joined_r0x00011e30;
    }
    else if (sVar1 != (system_error)0x0) goto joined_r0x00011e30;
    psVar3 = this + 0x20;
    std::runtime_error::what();
    std::string::assign((char *)psVar3);
    if ((char)this[0x37] < '\0') {
      if (*(long *)(this + 0x28) != 0) goto LAB_00011dbc;
    }
    else if (this[0x37] != (system_error)0x0) {
  LAB_00011dbc:
      std::string::append((char *)psVar3);
    }
    (**(code **)(**(long **)(this + 0x18) + 0x18))
              (local_48,*(long **)(this + 0x18),*(std::uint32_t *)(this + 0x10));
    pppppppuVar2 = local_48[0];
    if (-1 < local_31) {
      pppppppuVar2 = local_48;
    }
    std::string::append((char *)psVar3,(std::uint64_t)pppppppuVar2);
    if (local_31 < '\0') {
      operator_delete(local_48[0]);
      sVar1 = this[0x37];
    }
    else {
      sVar1 = this[0x37];
    }
  joined_r0x00011e30:
    psVar3 = this + 0x20;
    if ((char)sVar1 < '\0') {
      psVar3 = *(system_error **)(this + 0x20);
    }
    return psVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9759-9799 @ 00011e90
  // original_name: clone
  #if 0
  runtime_error * 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::clone
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    std::uint8_t *puVar1;
    runtime_error *this_00;
    long *plVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    
    this_00 = operator_new(0x68);
    *(std::uint8_t **)(this_00 + 0x60) = PTR_vtable_00bf8480 + 0x10;
    plVar2 = (long *)std::runtime_error::runtime_error(this_00,(runtime_error *)this);
    *plVar2 = (long)(PTR_vtable_00bf8598 + 0x10);
    lVar3 = *(long *)(this + 0x10);
    plVar2[3] = *(long *)(this + 0x18);
    plVar2[2] = lVar3;
    std::string::string((string *)(plVar2 + 4),(string *)(this + 0x20));
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8568 + 0x10;
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    plVar2 = *(long **)(this + 0x40);
    *(long **)(this_00 + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar5 = *(std::uint64_t *)(this + 0x50);
    uVar4 = *(std::uint64_t *)(this + 0x48);
    *(std::uint32_t *)(this_00 + 0x58) = *(std::uint32_t *)(this + 0x58);
    *(std::uint64_t *)(this_00 + 0x50) = uVar5;
    *(std::uint64_t *)(this_00 + 0x48) = uVar4;
    puVar1 = PTR_vtable_00bf84a0;
    *(std::uint8_t **)this_00 = PTR_vtable_00bf84a0 + 0x18;
    *(std::uint8_t **)(this_00 + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(this_00 + 0x60) = puVar1 + 0x88;
    copy_boost_exception((exception *)(this_00 + 0x38),(exception *)(this + 0x38));
    return this_00 + *(long *)(*(long *)this_00 + -0x18);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rethrow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9809-9823 @ 00011ff8
  // original_name: rethrow
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::rethrow
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>> *this_00;
    
    this_00 = (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
               *)___cxa_allocate_exception(0x68);
    clone_impl(this_00,this);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&typeinfo,PTR__clone_impl_00bf8090);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9834-9858 @ 0001204c
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    int iVar1;
    runtime_error *this_00;
    
    this_00 = (runtime_error *)(this + -0x38);
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[-1]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this + -0x18));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9869-9891 @ 000120cc
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)(this + -0x38) = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[-1] < '\0') {
      operator_delete(*(void **)(this + -0x18));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)(this + -0x38));
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void clone_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9902-9911 @ 00012140
  // original_name: clone
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::clone
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    clone(this + *(long *)(*(long *)this + -0x18));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rethrow_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9922-9938 @ 00012150
  // original_name: rethrow
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::rethrow
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>> *this_00;
    long lVar1;
    
    lVar1 = *(long *)(*(long *)this + -0x20);
    this_00 = (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
               *)___cxa_allocate_exception(0x68);
    clone_impl(this_00,this + lVar1);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&typeinfo,PTR__clone_impl_00bf8090);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9949-9973 @ 000121ac
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    runtime_error *this_00;
    int iVar1;
    
    this_00 = (runtime_error *)(this + *(long *)(*(long *)this + -0x28));
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this_00 + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this_00 + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this_00 + 0x40) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this_00[0x37]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this_00 + 0x20));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:9984-10008 @ 00012234
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this)

  {
    runtime_error *this_00;
    int iVar1;
    void *pvVar2;
    
    this_00 = (runtime_error *)(this + *(long *)(*(long *)this + -0x28));
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this_00 + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this_00 + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this_00 + 0x40) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if ((char)this_00[0x37] < '\0') {
      operator_delete(*(void **)(this_00 + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error(this_00);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10018-10038 @ 000122b0
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::thread_resource_error>::~error_info_injector
            (error_info_injector<boost::thread_resource_error> *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[0x37] < '\0') {
      operator_delete(*(void **)(this + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)this);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10049-10071 @ 00012324
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::thread_resource_error>::~error_info_injector
            (error_info_injector<boost::thread_resource_error> *this)

  {
    int iVar1;
    runtime_error *this_00;
    
    this_00 = (runtime_error *)(this + -0x38);
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[-1]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this + -0x18));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10082-10102 @ 000123a4
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::thread_resource_error>::~error_info_injector
            (error_info_injector<boost::thread_resource_error> *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)(this + -0x38) = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[-1] < '\0') {
      operator_delete(*(void **)(this + -0x18));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)(this + -0x38));
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t system_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10111-10123 @ 00012418
  // original_name: ~system_error
  #if 0
  void  boost::system::system_error::~system_error(system_error *this)

  {
    void *pvVar1;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[0x37] < '\0') {
      operator_delete(*(void **)(this + 0x20));
    }
    pvVar1 = (void *)std::runtime_error::~runtime_error((runtime_error *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10134-10172 @ 0001245c
  // original_name: clone_impl
  #if 0
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>> * 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>::clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::thread_resource_error>>
             *this,clone_impl *param_1)

  {
    std::uint8_t *puVar1;
    long *plVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    
    *(std::uint8_t **)(this + 0x60) = PTR_vtable_00bf8480 + 0x10;
    plVar2 = (long *)std::runtime_error::runtime_error((runtime_error *)this,(runtime_error *)param_1)
    ;
    *plVar2 = (long)(PTR_vtable_00bf8598 + 0x10);
    lVar3 = *(long *)(param_1 + 0x10);
    plVar2[3] = *(long *)(param_1 + 0x18);
    plVar2[2] = lVar3;
    std::string::string((string *)(plVar2 + 4),(string *)(param_1 + 0x20));
    *(std::uint8_t **)this = PTR_vtable_00bf8568 + 0x10;
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    plVar2 = *(long **)(param_1 + 0x40);
    *(long **)(this + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar5 = *(std::uint64_t *)(param_1 + 0x50);
    uVar4 = *(std::uint64_t *)(param_1 + 0x48);
    *(std::uint32_t *)(this + 0x58) = *(std::uint32_t *)(param_1 + 0x58);
    *(std::uint64_t *)(this + 0x50) = uVar5;
    *(std::uint64_t *)(this + 0x48) = uVar4;
    puVar1 = PTR_vtable_00bf84a0;
    *(std::uint8_t **)this = PTR_vtable_00bf84a0 + 0x18;
    *(std::uint8_t **)(this + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(this + 0x60) = puVar1 + 0x88;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_mutex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10181-10191 @ 00012564
  // original_name: shared_mutex
  #if 0
  shared_mutex *  boost::shared_mutex::shared_mutex(shared_mutex *this)

  {
    *(std::uint32_t *)(this + 3) = 0;
    *(std::uint32_t *)this = 0;
    mutex::mutex((mutex *)(this + 8));
    condition_variable::condition_variable((condition_variable *)(this + 0x48));
    condition_variable::condition_variable((condition_variable *)(this + 0xb8));
    condition_variable::condition_variable((condition_variable *)(this + 0x128));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t condition_variable() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10200-10251 @ 00012654
  // original_name: condition_variable
  #if 0
  condition_variable * 
  boost::condition_variable::condition_variable(condition_variable *this)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    std::uint64_t uVar3;
    std::uint8_t *local_58 [2];
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    std::uint64_t uStack_30;
    std::uint64_t local_28;
    
    uVar2 = _pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
    if (uVar2 == 0) {
      uVar2 = _pthread_cond_init((pthread_cond_t *)(this + 0x40),(pthread_condattr_t *)0x0);
      if (uVar2 == 0) {
        return this;
      }
      _pthread_mutex_destroy((pthread_mutex_t *)this);
      uVar3 = system::detail::generic_category_ncx();
      std::runtime_error::runtime_error
                ((runtime_error *)local_58,
                 "boost::condition_variable::condition_variable() constructor failed in pthread::cond_init"
                );
      local_58[0] = PTR_vtable_00bf8568 + 0x10;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      local_48 = (std::uint64_t)uVar2;
      uStack_40 = uVar3;
      throw_exception<boost::thread_resource_error>((thread_resource_error *)local_58);
    }
    else {
      uVar3 = system::detail::generic_category_ncx();
      std::runtime_error::runtime_error
                ((runtime_error *)local_58,
                 "boost::condition_variable::condition_variable() constructor failed in pthread_mutex_init"
                );
      local_58[0] = PTR_vtable_00bf8568 + 0x10;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      local_48 = (std::uint64_t)uVar2;
      uStack_40 = uVar3;
      throw_exception<boost::thread_resource_error>((thread_resource_error *)local_58);
    }
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x12730);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shared_mutex_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10260-10287 @ 0001276c
  // original_name: ~shared_mutex
  #if 0
  shared_mutex *  boost::shared_mutex::~shared_mutex(shared_mutex *this)

  {
    int iVar1;
    
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)(this + 0x128));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_cond_destroy((pthread_cond_t *)(this + 0x168));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)(this + 0xb8));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_cond_destroy((pthread_cond_t *)(this + 0xf8));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)(this + 0x48));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_cond_destroy((pthread_cond_t *)(this + 0x88));
    } while (iVar1 == 4);
    do {
      iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
    } while (iVar1 == 4);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t thread_pool() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10296-10357 @ 00012834
  // original_name: thread_pool
  #if 0
  thread_pool *  boost::asio::thread_pool::thread_pool(thread_pool *this,std::uint64_t param_1)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    service_registry *this_00;
    long lVar3;
    posix_thread *ppVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint8_t *local_78;
    std::uint8_t *puStack_70;
    std::uint64_t local_68;
    std::uint64_t uStack_60;
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    
    this_00 = operator_new(0x58);
    uVar2 = _pthread_mutex_init((pthread_mutex_t *)(this_00 + 8),(pthread_mutexattr_t *)0x0);
    uStack_60 = system::detail::system_category_ncx();
    if (uVar2 == 0) {
      *(thread_pool **)(this_00 + 0x48) = this;
      *(std::uint64_t *)(this_00 + 0x50) = 0;
      *(service_registry **)this = this_00;
      local_78 = (std::uint8_t *)0x0;
      puStack_70 = PTR_id_00bf8138;
      lVar3 = detail::service_registry::do_use_service
                        (this_00,(key *)&local_78,
                         (_func_service_ptr_void_ptr *)
                         PTR_create<boost::asio::detail::scheduler,boost::asio::execution_context>_00bf8118
                         ,this);
      *(long *)(this + 8) = lVar3;
      *(std::uint64_t *)(this + 0x10) = 0;
      LOAcquire();
      *(long *)(lVar3 + 0xe8) = *(long *)(lVar3 + 0xe8) + 1;
      LORelease();
      if (param_1 != 0) {
        uVar5 = *(std::uint64_t *)(this + 8);
        do {
          ppVar4 = operator_new(0x18);
          uVar6 = *(std::uint64_t *)(this + 0x10);
          detail::posix_thread::posix_thread<boost::asio::thread_pool::thread_function>
                    (ppVar4,uVar5,0);
          *(std::uint64_t *)(ppVar4 + 0x10) = uVar6;
          *(posix_thread **)(this + 0x10) = ppVar4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      return this;
    }
    std::runtime_error::runtime_error((runtime_error *)&local_78,"mutex");
    local_68 = (std::uint64_t)uVar2;
    local_78 = PTR_vtable_00bf8598 + 0x10;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    throw_exception<boost::system::system_error>((system_error *)&local_78);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x12944);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t thread_group() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10366-10371 @ 00012a84
  // original_name: ~thread_group
  #if 0
  thread_group *  boost::asio::detail::thread_group::~thread_group(thread_group *this)

  {
    join(this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t execution_context() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10380-10412 @ 00012aac
  // original_name: ~execution_context
  #if 0
  execution_context * 
  boost::asio::execution_context::~execution_context(execution_context *this)

  {
    void *pvVar1;
    long *plVar2;
    long *plVar3;
    
    pvVar1 = *(void **)this;
    plVar2 = *(long **)((long)pvVar1 + 0x50);
    if (plVar2 != (long *)0x0) {
      do {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        plVar2 = (long *)plVar2[4];
      } while (plVar2 != (long *)0x0);
      pvVar1 = *(void **)this;
      plVar2 = *(long **)((long)pvVar1 + 0x50);
      if (*(long **)((long)pvVar1 + 0x50) != (long *)0x0) {
        do {
          plVar3 = (long *)plVar2[4];
          (**(code **)(*plVar2 + 8))();
          *(long **)((long)pvVar1 + 0x50) = plVar3;
          plVar2 = plVar3;
        } while (plVar3 != (long *)0x0);
        pvVar1 = *(void **)this;
      }
    }
    if (pvVar1 != (void *)0x0) {
      _pthread_mutex_destroy((pthread_mutex_t *)((long)pvVar1 + 8));
      operator_delete(pvVar1);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_exception_boost_system_system_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10421-10454 @ 00012b40
  // original_name: throw_exception<boost::system::system_error>
  #if 0
  void boost::throw_exception<boost::system::system_error>(system_error *param_1)

  {
    std::uint64_t uVar1;
    error_info_injector *extraout_x1;
    std::uint8_t *local_90 [2];
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    string asStack_70 [24];
    std::uint8_t *local_58;
    std::uint64_t local_50;
    std::uint64_t uStack_48;
    std::uint64_t local_40;
    std::uint32_t local_38;
    
    uVar1 = ___cxa_allocate_exception(0x68);
    std::runtime_error::runtime_error((runtime_error *)local_90,(runtime_error *)param_1);
    local_90[0] = PTR_vtable_00bf8598 + 0x10;
    uStack_78 = *(std::uint64_t *)(param_1 + 0x18);
    local_80 = *(std::uint64_t *)(param_1 + 0x10);
    std::string::string(asStack_70,(string *)(param_1 + 0x20));
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0xffffffff;
    local_90[0] = PTR_vtable_00bf8518 + 0x10;
    local_58 = PTR_vtable_00bf8518 + 0x38;
    enable_current_exception<boost::exception_detail::error_info_injector<boost::system::system_error>>
              ((boost *)local_90,extraout_x1);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(uVar1,&exception_detail::
                        clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
                        ::typeinfo,PTR__clone_impl_00bf8098);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void enable_current_exception_boost_exception_detail_error_info_injector_boost_system_system_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10466-10502 @ 00012c6c
  // original_name: enable_current_exception<boost::exception_detail::error_info_injector<boost::system::system_error>>
  #if 0
  void 
  boost::
  enable_current_exception<boost::exception_detail::error_info_injector<boost::system::system_error>>
            (boost *this,error_info_injector *param_1)

  {
    std::uint8_t *puVar1;
    long *plVar2;
    runtime_error *in_x8;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    
    *(std::uint8_t **)(in_x8 + 0x60) = PTR_vtable_00bf8480 + 0x10;
    std::runtime_error::runtime_error(in_x8,(runtime_error *)this);
    *(std::uint8_t **)in_x8 = PTR_vtable_00bf8598 + 0x10;
    uVar3 = *(std::uint64_t *)(this + 0x10);
    *(std::uint64_t *)(in_x8 + 0x18) = *(std::uint64_t *)(this + 0x18);
    *(std::uint64_t *)(in_x8 + 0x10) = uVar3;
    std::string::string((string *)(in_x8 + 0x20),(string *)(this + 0x20));
    plVar2 = *(long **)(this + 0x40);
    *(std::uint8_t **)(in_x8 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    *(long **)(in_x8 + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar4 = *(std::uint64_t *)(this + 0x50);
    uVar3 = *(std::uint64_t *)(this + 0x48);
    *(std::uint32_t *)(in_x8 + 0x58) = *(std::uint32_t *)(this + 0x58);
    *(std::uint64_t *)(in_x8 + 0x50) = uVar4;
    *(std::uint64_t *)(in_x8 + 0x48) = uVar3;
    puVar1 = PTR_vtable_00bf84a8;
    *(std::uint8_t **)in_x8 = PTR_vtable_00bf84a8 + 0x18;
    *(std::uint8_t **)(in_x8 + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(in_x8 + 0x60) = puVar1 + 0x88;
    exception_detail::copy_boost_exception((exception *)(in_x8 + 0x38),(exception *)(this + 0x38));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10512-10534 @ 00012da8
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    int iVar1;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[0x37]) {
      std::runtime_error::~runtime_error((runtime_error *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x20));
    std::runtime_error::~runtime_error((runtime_error *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10544-10564 @ 00012e28
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::system::system_error>::~error_info_injector
            (error_info_injector<boost::system::system_error> *this)

  {
    int iVar1;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[0x37]) {
      std::runtime_error::~runtime_error((runtime_error *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x20));
    std::runtime_error::~runtime_error((runtime_error *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10574-10596 @ 00012ea8
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[0x37] < '\0') {
      operator_delete(*(void **)(this + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)this);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10606-10645 @ 00012f1c
  // original_name: clone
  #if 0
  runtime_error * 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::clone
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    std::uint8_t *puVar1;
    runtime_error *this_00;
    long *plVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    
    this_00 = operator_new(0x68);
    *(std::uint8_t **)(this_00 + 0x60) = PTR_vtable_00bf8480 + 0x10;
    plVar2 = (long *)std::runtime_error::runtime_error(this_00,(runtime_error *)this);
    *plVar2 = (long)(PTR_vtable_00bf8598 + 0x10);
    lVar3 = *(long *)(this + 0x10);
    plVar2[3] = *(long *)(this + 0x18);
    plVar2[2] = lVar3;
    std::string::string((string *)(plVar2 + 4),(string *)(this + 0x20));
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    plVar2 = *(long **)(this + 0x40);
    *(long **)(this_00 + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar5 = *(std::uint64_t *)(this + 0x50);
    uVar4 = *(std::uint64_t *)(this + 0x48);
    *(std::uint32_t *)(this_00 + 0x58) = *(std::uint32_t *)(this + 0x58);
    *(std::uint64_t *)(this_00 + 0x50) = uVar5;
    *(std::uint64_t *)(this_00 + 0x48) = uVar4;
    puVar1 = PTR_vtable_00bf84a8;
    *(std::uint8_t **)this_00 = PTR_vtable_00bf84a8 + 0x18;
    *(std::uint8_t **)(this_00 + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(this_00 + 0x60) = puVar1 + 0x88;
    copy_boost_exception((exception *)(this_00 + 0x38),(exception *)(this + 0x38));
    return this_00 + *(long *)(*(long *)this_00 + -0x18);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rethrow_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10655-10669 @ 00013074
  // original_name: rethrow
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::rethrow
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>> *this_00;
    
    this_00 = (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>> *
              )___cxa_allocate_exception(0x68);
    clone_impl(this_00,this);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&typeinfo,PTR__clone_impl_00bf8098);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10680-10704 @ 000130c8
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    int iVar1;
    runtime_error *this_00;
    
    this_00 = (runtime_error *)(this + -0x38);
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[-1]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this + -0x18));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_11() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10715-10737 @ 00013148
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)(this + -0x38) = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[-1] < '\0') {
      operator_delete(*(void **)(this + -0x18));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)(this + -0x38));
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void clone_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10748-10757 @ 000131bc
  // original_name: clone
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::clone
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    clone(this + *(long *)(*(long *)this + -0x18));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rethrow_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10768-10784 @ 000131cc
  // original_name: rethrow
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::rethrow
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>> *this_00;
    long lVar1;
    
    lVar1 = *(long *)(*(long *)this + -0x20);
    this_00 = (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>> *
              )___cxa_allocate_exception(0x68);
    clone_impl(this_00,this + lVar1);
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(this_00,&typeinfo,PTR__clone_impl_00bf8098);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t clone_impl_12() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10795-10819 @ 00013228
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    runtime_error *this_00;
    int iVar1;
    
    this_00 = (runtime_error *)(this + *(long *)(*(long *)this + -0x28));
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this_00 + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this_00 + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this_00 + 0x40) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this_00[0x37]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this_00 + 0x20));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_13() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10830-10854 @ 000132b0
  // original_name: ~clone_impl
  #if 0
  void 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::~clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this)

  {
    runtime_error *this_00;
    int iVar1;
    void *pvVar2;
    
    this_00 = (runtime_error *)(this + *(long *)(*(long *)this + -0x28));
    *(std::uint8_t **)(this_00 + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this_00 + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this_00 + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this_00 + 0x40) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if ((char)this_00[0x37] < '\0') {
      operator_delete(*(void **)(this_00 + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error(this_00);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10864-10884 @ 0001332c
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::system::system_error>::~error_info_injector
            (error_info_injector<boost::system::system_error> *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 0x40) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 0x40) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 0x40) = 0;
    }
    *(std::uint8_t **)this = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[0x37] < '\0') {
      operator_delete(*(void **)(this + 0x20));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)this);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10895-10917 @ 000133a0
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::system::system_error>::~error_info_injector
            (error_info_injector<boost::system::system_error> *this)

  {
    int iVar1;
    runtime_error *this_00;
    
    this_00 = (runtime_error *)(this + -0x38);
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8598 + 0x10;
    if (-1 < (char)this[-1]) {
      std::runtime_error::~runtime_error(this_00);
      return;
    }
    operator_delete(*(void **)(this + -0x18));
    std::runtime_error::~runtime_error(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t error_info_injector_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10928-10948 @ 00013420
  // original_name: ~error_info_injector
  #if 0
  void 
  boost::exception_detail::error_info_injector<boost::system::system_error>::~error_info_injector
            (error_info_injector<boost::system::system_error> *this)

  {
    int iVar1;
    void *pvVar2;
    
    *(std::uint8_t **)this = PTR_vtable_00bf85c0 + 0x10;
    if ((*(long **)(this + 8) != (long *)0x0) &&
       (iVar1 = (**(code **)(**(long **)(this + 8) + 0x20))(), iVar1 != 0)) {
      *(std::uint64_t *)(this + 8) = 0;
    }
    *(std::uint8_t **)(this + -0x38) = PTR_vtable_00bf8598 + 0x10;
    if ((char)this[-1] < '\0') {
      operator_delete(*(void **)(this + -0x18));
    }
    pvVar2 = (void *)std::runtime_error::~runtime_error((runtime_error *)(this + -0x38));
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t clone_impl_14() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:10959-10996 @ 00013494
  // original_name: clone_impl
  #if 0
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>> * 
  boost::exception_detail::
  clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>::clone_impl
            (clone_impl<boost::exception_detail::error_info_injector<boost::system::system_error>>
             *this,clone_impl *param_1)

  {
    std::uint8_t *puVar1;
    long *plVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    
    *(std::uint8_t **)(this + 0x60) = PTR_vtable_00bf8480 + 0x10;
    plVar2 = (long *)std::runtime_error::runtime_error((runtime_error *)this,(runtime_error *)param_1)
    ;
    *plVar2 = (long)(PTR_vtable_00bf8598 + 0x10);
    lVar3 = *(long *)(param_1 + 0x10);
    plVar2[3] = *(long *)(param_1 + 0x18);
    plVar2[2] = lVar3;
    std::string::string((string *)(plVar2 + 4),(string *)(param_1 + 0x20));
    *(std::uint8_t **)(this + 0x38) = PTR_vtable_00bf85c0 + 0x10;
    plVar2 = *(long **)(param_1 + 0x40);
    *(long **)(this + 0x40) = plVar2;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x18))();
    }
    uVar5 = *(std::uint64_t *)(param_1 + 0x50);
    uVar4 = *(std::uint64_t *)(param_1 + 0x48);
    *(std::uint32_t *)(this + 0x58) = *(std::uint32_t *)(param_1 + 0x58);
    *(std::uint64_t *)(this + 0x50) = uVar5;
    *(std::uint64_t *)(this + 0x48) = uVar4;
    puVar1 = PTR_vtable_00bf84a8;
    *(std::uint8_t **)this = PTR_vtable_00bf84a8 + 0x18;
    *(std::uint8_t **)(this + 0x38) = puVar1 + 0x50;
    *(std::uint8_t **)(this + 0x60) = puVar1 + 0x88;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t create_boost_asio_detail_scheduler_boost_asio_execution_context() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11007-11035 @ 0001358c
  // original_name: create<boost::asio::detail::scheduler,boost::asio::execution_context>
  #if 0
  service * boost::asio::detail::service_registry::
            create<boost::asio::detail::scheduler,boost::asio::execution_context>(void *param_1)

  {
    service *psVar1;
    
    psVar1 = operator_new(0x108);
    *(std::uint8_t **)psVar1 = PTR_vtable_00bf8590 + 0x10;
    *(long *)(psVar1 + 8) = 0;
    *(long *)(psVar1 + 0x10) = 0;
    *(void **)(psVar1 + 0x18) = param_1;
    *(long *)(psVar1 + 0x20) = 0;
    psVar1[0x28] = (service)0x0;
    conditionally_enabled_mutex::conditionally_enabled_mutex
              ((conditionally_enabled_mutex *)(psVar1 + 0x30),true);
    conditionally_enabled_event::conditionally_enabled_event
              ((conditionally_enabled_event *)(psVar1 + 0x80));
    *(long *)(psVar1 + 0xc0) = 0;
    *(long *)(psVar1 + 200) = 0;
    *(std::uint32_t *)(psVar1 + 0xd8) = 0;
    *(long *)(psVar1 + 0xd0) = 0;
    psVar1[0xe0] = (service)0x1;
    *(long *)(psVar1 + 0xf0) = 0;
    *(long *)(psVar1 + 0xf8) = 0;
    *(long *)(psVar1 + 0xe8) = 0;
    *(std::uint16_t *)(psVar1 + 0x100) = 0;
    *(std::uint32_t *)(psVar1 + 0x104) = 0;
    return psVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t do_use_service() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11045-11173 @ 00013638
  // original_name: do_use_service
  #if 0
  service * 
  boost::asio::detail::service_registry::do_use_service
            (service_registry *this,key *param_1,_func_service_ptr_void_ptr *param_2,void *param_3)

  {
    service *psVar1;
    pthread_mutex_t *ppVar2;
    long lVar3;
    long lVar4;
    int iVar5;
    service *psVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    service *psVar9;
    service *psVar10;
    std::uint64_t uVar11;
    
    ppVar2 = (pthread_mutex_t *)(this + 8);
    _pthread_mutex_lock(ppVar2);
    psVar9 = *(service **)(this + 0x50);
    if (psVar9 != (service *)0x0) {
      lVar3 = *(long *)param_1;
      lVar4 = *(long *)(param_1 + 8);
      if (lVar4 == 0) {
        if (lVar3 == 0) {
          do {
            psVar9 = *(service **)(psVar9 + 0x20);
          } while (psVar9 != (service *)0x0);
        }
        else {
          do {
            if (*(long *)(psVar9 + 8) != 0) {
              uVar7 = *(std::uint64_t *)(*(long *)(psVar9 + 8) + 8);
              uVar8 = *(std::uint64_t *)(lVar3 + 8);
              if ((uVar7 == uVar8) ||
                 (((long)(uVar8 & uVar7) < 0 &&
                  (iVar5 = _strcmp((char *)(uVar7 & 0x7fffffffffffffff),
                                   (char *)(uVar8 & 0x7fffffffffffffff)), iVar5 == 0))))
              goto LAB_00013834;
            }
            psVar9 = *(service **)(psVar9 + 0x20);
          } while (psVar9 != (service *)0x0);
        }
      }
      else {
        do {
          if (*(long *)(psVar9 + 0x10) != 0 && *(long *)(psVar9 + 0x10) == lVar4) goto LAB_00013834;
          if (*(long *)(psVar9 + 8) != 0 && lVar3 != 0) {
            uVar7 = *(std::uint64_t *)(*(long *)(psVar9 + 8) + 8);
            uVar8 = *(std::uint64_t *)(lVar3 + 8);
            if ((uVar7 == uVar8) ||
               (((long)(uVar8 & uVar7) < 0 &&
                (iVar5 = _strcmp((char *)(uVar7 & 0x7fffffffffffffff),
                                 (char *)(uVar8 & 0x7fffffffffffffff)), iVar5 == 0))))
            goto LAB_00013834;
          }
          psVar9 = *(service **)(psVar9 + 0x20);
        } while (psVar9 != (service *)0x0);
      }
    }
    _pthread_mutex_unlock(ppVar2);
    psVar6 = (*param_2)(param_3);
    uVar11 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)(psVar6 + 0x10) = *(std::uint64_t *)(param_1 + 8);
    *(std::uint64_t *)(psVar6 + 8) = uVar11;
    _pthread_mutex_lock(ppVar2);
    psVar10 = *(service **)(this + 0x50);
    if (psVar10 != (service *)0x0) {
      lVar3 = *(long *)param_1;
      lVar4 = *(long *)(param_1 + 8);
      psVar9 = psVar10;
      if (lVar4 == 0) {
        if (lVar3 == 0) {
          do {
            psVar1 = psVar9 + 0x20;
            psVar9 = *(service **)psVar1;
          } while (*(service **)psVar1 != (service *)0x0);
        }
        else {
          do {
            if (*(long *)(psVar9 + 8) != 0) {
              uVar7 = *(std::uint64_t *)(*(long *)(psVar9 + 8) + 8);
              uVar8 = *(std::uint64_t *)(lVar3 + 8);
              if ((uVar7 == uVar8) ||
                 (((long)(uVar8 & uVar7) < 0 &&
                  (iVar5 = _strcmp((char *)(uVar7 & 0x7fffffffffffffff),
                                   (char *)(uVar8 & 0x7fffffffffffffff)), iVar5 == 0))))
              goto LAB_000137bc;
            }
            psVar1 = psVar9 + 0x20;
            psVar9 = *(service **)psVar1;
          } while (*(service **)psVar1 != (service *)0x0);
        }
      }
      else if (lVar3 == 0) {
        do {
          if (*(long *)(psVar9 + 0x10) != 0 && *(long *)(psVar9 + 0x10) == lVar4) goto LAB_000137bc;
          psVar1 = psVar9 + 0x20;
          psVar9 = *(service **)psVar1;
        } while (*(service **)psVar1 != (service *)0x0);
      }
      else {
        do {
          if (*(long *)(psVar9 + 0x10) != 0 && *(long *)(psVar9 + 0x10) == lVar4) goto LAB_000137bc;
          if (*(long *)(psVar9 + 8) != 0) {
            uVar7 = *(std::uint64_t *)(*(long *)(psVar9 + 8) + 8);
            uVar8 = *(std::uint64_t *)(lVar3 + 8);
            if ((uVar7 == uVar8) ||
               (((long)(uVar8 & uVar7) < 0 &&
                (iVar5 = _strcmp((char *)(uVar7 & 0x7fffffffffffffff),
                                 (char *)(uVar8 & 0x7fffffffffffffff)), iVar5 == 0))))
            goto LAB_000137bc;
          }
          psVar9 = *(service **)(psVar9 + 0x20);
        } while (psVar9 != (service *)0x0);
      }
    }
    *(service **)(psVar6 + 0x20) = psVar10;
    *(service **)(this + 0x50) = psVar6;
    psVar9 = psVar6;
  LAB_00013834:
    _pthread_mutex_unlock(ppVar2);
    return psVar9;
  LAB_000137bc:
    if (psVar6 != (service *)0x0) {
      (**(code **)(*(long *)psVar6 + 8))(psVar6);
    }
    goto LAB_00013834;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t conditionally_enabled_mutex() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11182-11212 @ 00013898
  // original_name: conditionally_enabled_mutex
  #if 0
  conditionally_enabled_mutex * 
  boost::asio::detail::conditionally_enabled_mutex::conditionally_enabled_mutex
            (conditionally_enabled_mutex *this,bool param_1)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    uVar2 = _pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
    uStack_50 = system::detail::system_category_ncx();
    if (uVar2 == 0) {
      this[0x48] = (conditionally_enabled_mutex)param_1;
      return this;
    }
    std::runtime_error::runtime_error((runtime_error *)local_68,"mutex");
    local_58 = (std::uint64_t)uVar2;
    local_68[0] = PTR_vtable_00bf8598 + 0x10;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x13928);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t conditionally_enabled_event() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11221-11251 @ 00013954
  // original_name: conditionally_enabled_event
  #if 0
  conditionally_enabled_event * 
  boost::asio::detail::conditionally_enabled_event::conditionally_enabled_event
            (conditionally_enabled_event *this)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    *(std::uint64_t *)(this + 0x38) = 0;
    uVar2 = _pthread_cond_init((pthread_cond_t *)(this + 8),(pthread_condattr_t *)0x0);
    uStack_50 = system::detail::system_category_ncx();
    if (uVar2 == 0) {
      return this;
    }
    std::runtime_error::runtime_error((runtime_error *)local_68,"event");
    local_58 = (std::uint64_t)uVar2;
    local_68[0] = PTR_vtable_00bf8598 + 0x10;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x139e0);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t scheduler() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11260-11287 @ 00013a0c
  // original_name: ~scheduler
  #if 0
  scheduler *  boost::asio::detail::scheduler::~scheduler(scheduler *this)

  {
    long lVar1;
    long *plVar2;
    code *pcVar3;
    std::uint32_t local_40 [2];
    std::uint64_t local_38;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8590 + 0x10;
    plVar2 = *(long **)(this + 0xf0);
    while (plVar2 != (long *)0x0) {
      lVar1 = *plVar2;
      *(long *)(this + 0xf0) = lVar1;
      if (lVar1 == 0) {
        *(std::uint64_t *)(this + 0xf8) = 0;
      }
      *plVar2 = 0;
      pcVar3 = (code *)plVar2[1];
      local_40[0] = 0;
      local_38 = system::detail::system_category_ncx();
      (*pcVar3)(0,plVar2,local_40,0);
      plVar2 = *(long **)(this + 0xf0);
    }
    _pthread_cond_destroy((pthread_cond_t *)(this + 0x88));
    _pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t scheduler_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11296-11324 @ 00013ab0
  // original_name: ~scheduler
  #if 0
  void  boost::asio::detail::scheduler::~scheduler(scheduler *this)

  {
    long lVar1;
    long *plVar2;
    code *pcVar3;
    std::uint32_t local_40 [2];
    std::uint64_t local_38;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8590 + 0x10;
    plVar2 = *(long **)(this + 0xf0);
    while (plVar2 != (long *)0x0) {
      lVar1 = *plVar2;
      *(long *)(this + 0xf0) = lVar1;
      if (lVar1 == 0) {
        *(std::uint64_t *)(this + 0xf8) = 0;
      }
      *plVar2 = 0;
      pcVar3 = (code *)plVar2[1];
      local_40[0] = 0;
      local_38 = system::detail::system_category_ncx();
      (*pcVar3)(0,plVar2,local_40,0);
      plVar2 = *(long **)(this + 0xf0);
    }
    _pthread_cond_destroy((pthread_cond_t *)(this + 0x88));
    _pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t shutdown() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11333-11384 @ 00013b58
  // original_name: shutdown
  #if 0
  scheduler *  boost::asio::detail::scheduler::shutdown(scheduler *this)

  {
    std::uint32_t uVar1;
    scheduler *psVar2;
    scheduler *psVar3;
    scheduler *psVar4;
    code *pcVar5;
    std::uint32_t local_40 [2];
    std::uint64_t local_38;
    
    if (this[0x78] == (scheduler)0x0) {
      this[0x101] = (scheduler)0x1;
      psVar4 = *(scheduler **)(this + 0xf0);
      psVar2 = this;
    }
    else {
      uVar1 = _pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
      this[0x101] = (scheduler)0x1;
      if (this[0x78] != (scheduler)0x0) {
        uVar1 = _pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
      }
      psVar2 = (scheduler *)(std::uint64_t)uVar1;
      psVar4 = *(scheduler **)(this + 0xf0);
    }
    if (psVar4 != (scheduler *)0x0) {
      do {
        while( true ) {
          psVar3 = *(scheduler **)psVar4;
          *(scheduler **)(this + 0xf0) = psVar3;
          if (psVar3 != (scheduler *)0x0) break;
          *(std::uint64_t *)(this + 0xf8) = 0;
          *(std::uint64_t *)psVar4 = 0;
          if (psVar4 != this + 200) goto LAB_00013bf4;
  LAB_00013bc0:
          psVar4 = psVar3;
          if (psVar3 == (scheduler *)0x0) goto LAB_00013c20;
        }
        *(std::uint64_t *)psVar4 = 0;
        if (psVar4 == this + 200) goto LAB_00013bc0;
  LAB_00013bf4:
        pcVar5 = *(code **)(psVar4 + 8);
        local_40[0] = 0;
        local_38 = system::detail::system_category_ncx();
        psVar2 = (scheduler *)(*pcVar5)(0,psVar4,local_40,0);
        psVar4 = *(scheduler **)(this + 0xf0);
      } while (psVar4 != (scheduler *)0x0);
    }
  LAB_00013c20:
    *(std::uint64_t *)(this + 0xc0) = 0;
    return psVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t func() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11393-11399 @ 00013c5c
  // original_name: ~func
  #if 0
  void 
  boost::asio::detail::posix_thread::func<boost::asio::thread_pool::thread_function>::~func
            (func<boost::asio::thread_pool::thread_function> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t posix_thread_boost_asio_thread_pool_thread_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11409-11447 @ 00013c60
  // original_name: posix_thread<boost::asio::thread_pool::thread_function>
  #if 0
  posix_thread * 
  boost::asio::detail::posix_thread::posix_thread<boost::asio::thread_pool::thread_function>
            (posix_thread *this,long param_2)

  {
    code *pcVar1;
    std::uint32_t uVar2;
    long *plVar3;
    std::uint64_t uVar4;
    std::uint8_t *local_68 [2];
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    std::uint64_t uStack_40;
    std::uint64_t local_38;
    
    this[8] = (posix_thread)0x0;
    plVar3 = operator_new(0x10);
    *plVar3 = (long)(PTR_vtable_00bf8588 + 0x10);
    plVar3[1] = param_2;
    uVar2 = _pthread_create((pthread_t *)this,(pthread_attr_t *)0x0,
                            (void **)PTR__boost_asio_detail_posix_thread_function_00bf86e0,plVar3);
    if (uVar2 == 0) {
      return this;
    }
    (**(code **)(*plVar3 + 8))(plVar3);
    uVar4 = system::detail::system_category_ncx();
    std::runtime_error::runtime_error((runtime_error *)local_68,"thread");
    local_68[0] = PTR_vtable_00bf8598 + 0x10;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    local_58 = (std::uint64_t)uVar2;
    uStack_50 = uVar4;
    throw_exception<boost::system::system_error>((system_error *)local_68);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x13d28);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t boost_asio_detail_posix_thread_function() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11454-11460 @ 00013d54
  // original_name: _boost_asio_detail_posix_thread_function
  #if 0
  std::uint64_t _boost_asio_detail_posix_thread_function(long *param_1)

  {
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 8))(param_1);
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t func_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11469-11476 @ 00013db0
  // original_name: ~func
  #if 0
  void 
  boost::asio::detail::posix_thread::func<boost::asio::thread_pool::thread_function>::~func
            (func<boost::asio::thread_pool::thread_function> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void run() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11485-11497 @ 00013db4
  // original_name: run
  #if 0
  void 
  boost::asio::detail::posix_thread::func<boost::asio::thread_pool::thread_function>::run
            (func<boost::asio::thread_pool::thread_function> *this)

  {
    std::uint32_t local_30 [2];
    std::uint64_t local_28;
    
    local_30[0] = 0;
    local_28 = system::detail::system_category_ncx();
    scheduler::run(*(scheduler **)(this + 8),(error_code *)local_30);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t run_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11506-11590 @ 00013df0
  // original_name: run
  #if 0
  long  boost::asio::detail::scheduler::run(scheduler *this,error_code *param_1)

  {
    scheduler sVar1;
    std::uint8_t *puVar2;
    std::uint64_t *puVar3;
    bool bVar4;
    std::uint64_t uVar5;
    long lVar6;
    std::uint64_t *puVar7;
    long lVar8;
    code *pcVar9;
    scheduler *local_98;
    char local_90;
    scheduler *local_88;
    void **local_80;
    void *local_78;
    void *local_70;
    void *pvStack_68;
    std::uint64_t *local_60;
    std::uint64_t local_58;
    std::uint64_t local_50;
    
    uVar5 = system::detail::system_category_ncx();
    *(std::uint32_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = uVar5;
    puVar2 = PTR_top__00bf8108;
    if (*(long *)(this + 0xe8) == 0) {
      stop(this);
      lVar8 = 0;
    }
    else {
      local_50 = 0;
      pvStack_68 = (void *)0x0;
      local_70 = (void *)0x0;
      local_58 = 0;
      local_60 = (std::uint64_t *)0x0;
      local_80 = &local_70;
      local_88 = this;
      local_78 = _pthread_getspecific(*(pthread_key_t *)PTR_top__00bf8108);
      _pthread_setspecific(*(pthread_key_t *)puVar2,&local_88);
      local_98 = this + 0x30;
      sVar1 = this[0x78];
      if (sVar1 != (scheduler)0x0) {
        _pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
      }
      lVar8 = 0;
      local_90 = sVar1 != (scheduler)0x0;
      while (lVar6 = do_run_one(this,(scoped_lock *)&local_98,(scheduler_thread_info *)&local_70,
                                param_1), lVar6 != 0) {
        bVar4 = lVar8 == -1;
        lVar8 = lVar8 + 1;
        if (bVar4) {
          lVar8 = -1;
        }
        if (local_98[0x48] != (scheduler)0x0 && local_90 == '\0') {
          _pthread_mutex_lock((pthread_mutex_t *)(local_98 + 8));
          local_90 = '\x01';
        }
      }
      if (local_90 != '\0') {
        _pthread_mutex_unlock((pthread_mutex_t *)(local_98 + 8));
      }
      _pthread_setspecific(*(pthread_key_t *)puVar2,local_78);
      while (puVar3 = local_60, local_60 != (std::uint64_t *)0x0) {
        puVar7 = (std::uint64_t *)*local_60;
        if (puVar7 == (std::uint64_t *)0x0) {
          local_58 = 0;
        }
        *local_60 = 0;
        pcVar9 = (code *)local_60[1];
        local_88 = (scheduler *)((std::uint64_t)local_88 & 0xffffffff00000000);
        local_60 = puVar7;
        local_80 = (void **)system::detail::system_category_ncx();
        (*pcVar9)(0,puVar3,&local_88,0);
      }
      if (local_70 != (void *)0x0) {
        operator_delete(local_70);
      }
      if (pvStack_68 != (void *)0x0) {
        operator_delete(pvStack_68);
      }
    }
    return lVar8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stop() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11599-11635 @ 00014028
  // original_name: stop
  #if 0
  scheduler *  boost::asio::detail::scheduler::stop(scheduler *this)

  {
    scheduler sVar1;
    bool bVar2;
    std::uint32_t uVar3;
    scheduler *psVar4;
    std::uint8_t local_21;
    
    if (this[0x78] == (scheduler)0x0) {
      bVar2 = false;
      this[0x100] = (scheduler)0x1;
      sVar1 = this[0xe0];
      psVar4 = this;
    }
    else {
      uVar3 = _pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
      this[0x100] = (scheduler)0x1;
      if (this[0x78] != (scheduler)0x0) {
        *(std::uint64_t *)(this + 0xb8) = *(std::uint64_t *)(this + 0xb8) | 1;
        uVar3 = _pthread_cond_broadcast((pthread_cond_t *)(this + 0x88));
      }
      psVar4 = (scheduler *)(std::uint64_t)uVar3;
      bVar2 = true;
      sVar1 = this[0xe0];
    }
    if ((sVar1 == (scheduler)0x0) && (*(long *)(this + 0xc0) != 0)) {
      this[0xe0] = (scheduler)0x1;
      local_21 = 0;
      psVar4 = (scheduler *)_write(*(int *)(*(long *)(this + 0xc0) + 0x88),&local_21,1);
    }
    if (bVar2) {
      uVar3 = _pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
      psVar4 = (scheduler *)(std::uint64_t)uVar3;
    }
    return psVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t do_run_one() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11645-11825 @ 00014104
  // original_name: do_run_one
  #if 0
  std::uint64_t 
  boost::asio::detail::scheduler::do_run_one
            (scheduler *this,scoped_lock *param_1,scheduler_thread_info *param_2,error_code *param_3)

  {
    scheduler *psVar1;
    pthread_cond_t *ppVar2;
    op_queue *poVar3;
    std::uint32_t uVar4;
    scoped_lock sVar5;
    long lVar6;
    long lVar7;
    scheduler *psVar8;
    std::uint64_t uVar9;
    std::uint8_t local_61;
    
    if (this[0x100] == (scheduler)0x0) {
      psVar1 = this + 200;
      ppVar2 = (pthread_cond_t *)(this + 0x88);
      poVar3 = (op_queue *)(param_2 + 0x10);
      do {
        psVar8 = *(scheduler **)(this + 0xf0);
        if (psVar8 == (scheduler *)0x0) {
          lVar7 = *(long *)param_1;
          if (*(char *)(lVar7 + 0x48) == '\0') {
            _pause();
          }
          else {
            *(std::uint64_t *)(this + 0xb8) = *(long *)(this + 0xb8) + 2U & 0xfffffffffffffffe;
            while( true ) {
              _pthread_cond_wait(ppVar2,(pthread_mutex_t *)(lVar7 + 8));
              lVar6 = *(long *)(this + 0xb8);
              uVar9 = lVar6 - 2;
              *(std::uint64_t *)(this + 0xb8) = uVar9;
              if ((uVar9 & 1) != 0) break;
              lVar7 = *(long *)param_1;
              *(long *)(this + 0xb8) = lVar6;
            }
          }
        }
        else {
          lVar7 = *(long *)psVar8;
          *(long *)(this + 0xf0) = lVar7;
          if (lVar7 == 0) {
            *(std::uint64_t *)(this + 0xf8) = 0;
          }
          *(std::uint64_t *)psVar8 = 0;
          if (psVar8 != psVar1) {
            uVar4 = *(std::uint32_t *)(psVar8 + 0x10);
            if ((lVar7 == 0) || (this[0x28] != (scheduler)0x0)) {
              sVar5 = param_1[8];
            }
            else {
              lVar7 = *(long *)param_1;
              if ((*(char *)(lVar7 + 0x48) != '\0') &&
                 (uVar9 = *(std::uint64_t *)(this + 0xb8), *(std::uint64_t *)(this + 0xb8) = uVar9 | 1, 1 < uVar9)) {
                if (param_1[8] != (scoped_lock)0x0) {
                  _pthread_mutex_unlock((pthread_mutex_t *)(lVar7 + 8));
                  param_1[8] = (scoped_lock)0x0;
                }
                _pthread_cond_signal(ppVar2);
                goto LAB_00014348;
              }
              if ((this[0xe0] == (scheduler)0x0) && (*(long *)(this + 0xc0) != 0)) {
                this[0xe0] = (scheduler)0x1;
                local_61 = 0;
                _write(*(int *)(*(long *)(this + 0xc0) + 0x88),&local_61,1);
              }
              sVar5 = param_1[8];
            }
            if (sVar5 != (scoped_lock)0x0) {
              if (*(char *)(*(long *)param_1 + 0x48) != '\0') {
                _pthread_mutex_unlock((pthread_mutex_t *)(*(long *)param_1 + 8));
              }
              param_1[8] = (scoped_lock)0x0;
            }
  LAB_00014348:
            (**(code **)(psVar8 + 8))(this,psVar8,param_3,uVar4);
            lVar7 = *(long *)(param_2 + 0x20);
            if (lVar7 < 2) {
              if (lVar7 != 1) {
                LOAcquire();
                lVar7 = *(long *)(this + 0xe8);
                *(long *)(this + 0xe8) = lVar7 + -1;
                LORelease();
                if (lVar7 == 1) {
                  stop(this);
                }
              }
            }
            else {
              LOAcquire();
              *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + lVar7 + -1;
              LORelease();
            }
            *(std::uint64_t *)(param_2 + 0x20) = 0;
            lVar7 = *(long *)(param_2 + 0x10);
            if (lVar7 != 0) {
              if ((*(char *)(*(long *)param_1 + 0x48) != '\0') && (param_1[8] == (scoped_lock)0x0)) {
                _pthread_mutex_lock((pthread_mutex_t *)(*(long *)param_1 + 8));
                param_1[8] = (scoped_lock)0x1;
                lVar7 = *(long *)poVar3;
                if (lVar7 == 0) {
                  return 1;
                }
              }
              psVar1 = this + 0xf0;
              if (*(scheduler **)(this + 0xf8) != (scheduler *)0x0) {
                psVar1 = *(scheduler **)(this + 0xf8);
              }
              *(long *)psVar1 = lVar7;
              *(std::uint64_t *)(this + 0xf8) = *(std::uint64_t *)(param_2 + 0x18);
              *(std::uint64_t *)poVar3 = 0;
              *(std::uint64_t *)(param_2 + 0x18) = 0;
            }
            return 1;
          }
          this[0xe0] = (scheduler)(lVar7 != 0);
          if ((lVar7 == 0) || (this[0x28] != (scheduler)0x0)) {
            if (param_1[8] != (scoped_lock)0x0) {
              if (*(char *)(*(long *)param_1 + 0x48) != '\0') {
                _pthread_mutex_unlock((pthread_mutex_t *)(*(long *)param_1 + 8));
              }
              param_1[8] = (scoped_lock)0x0;
            }
          }
          else {
            lVar6 = *(long *)param_1;
            if (*(char *)(lVar6 + 0x48) != '\0') {
              uVar9 = *(std::uint64_t *)(this + 0xb8);
              *(std::uint64_t *)(this + 0xb8) = uVar9 | 1;
              if (param_1[8] != (scoped_lock)0x0) {
                _pthread_mutex_unlock((pthread_mutex_t *)(lVar6 + 8));
                param_1[8] = (scoped_lock)0x0;
              }
              if (1 < uVar9) {
                _pthread_cond_signal(ppVar2);
              }
            }
          }
          kqueue_reactor::run(*(kqueue_reactor **)(this + 0xc0),-(std::uint64_t)(lVar7 == 0),poVar3);
          if (0 < *(long *)(param_2 + 0x20)) {
            LOAcquire();
            *(long *)(this + 0xe8) = *(long *)(this + 0xe8) + *(long *)(param_2 + 0x20);
            LORelease();
          }
          *(std::uint64_t *)(param_2 + 0x20) = 0;
          if ((*(char *)(*(long *)param_1 + 0x48) == '\0') || (param_1[8] != (scoped_lock)0x0)) {
            this[0xe0] = (scheduler)0x1;
            lVar7 = *(long *)poVar3;
          }
          else {
            _pthread_mutex_lock((pthread_mutex_t *)(*(long *)param_1 + 8));
            param_1[8] = (scoped_lock)0x1;
            this[0xe0] = (scheduler)0x1;
            lVar7 = *(long *)poVar3;
          }
          if (lVar7 != 0) {
            psVar8 = this + 0xf0;
            if (*(scheduler **)(this + 0xf8) != (scheduler *)0x0) {
              psVar8 = *(scheduler **)(this + 0xf8);
            }
            *(long *)psVar8 = lVar7;
            *(std::uint64_t *)(this + 0xf8) = *(std::uint64_t *)(param_2 + 0x18);
            *(std::uint64_t *)poVar3 = 0;
            *(std::uint64_t *)(param_2 + 0x18) = 0;
          }
          *(std::uint64_t *)(this + 200) = 0;
          if (*(std::uint64_t **)(this + 0xf8) == (std::uint64_t *)0x0) {
            *(scheduler **)(this + 0xf0) = psVar1;
            *(scheduler **)(this + 0xf8) = psVar1;
          }
          else {
            **(std::uint64_t **)(this + 0xf8) = psVar1;
            *(scheduler **)(this + 0xf8) = psVar1;
          }
        }
      } while (this[0x100] == (scheduler)0x0);
    }
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void run_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:11835-12169 @ 000145bc
  // original_name: run
  #if 0
  void 
  boost::asio::detail::kqueue_reactor::run(kqueue_reactor *this,long param_1,op_queue *param_2)

  {
    int *piVar1;
    op_queue *poVar2;
    bool bVar3;
    std::uint32_t uVar4;
    long lVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar8;
    int *piVar9;
    int16_t iVar10;
    std::uint64_t *puVar11;
    long *plVar12;
    op_queue *poVar13;
    long lVar14;
    std::uint64_t *puVar15;
    int16_t *piVar16;
    int *piVar17;
    long *plVar18;
    std::uint64_t *puVar19;
    int *piVar20;
    intptr_t *piVar21;
    uint16_t *puVar22;
    intptr_t iVar23;
    std::uint8_t auVar24 [16];
    timespec local_1480;
    kevent akStack_1470 [128];
    kevent local_470 [32];
    long local_70;
    int *piVar7;
    
    auVar24 = (*(code *)PTR____chkstk_darwin_00bf86b0)();
    uVar6 = auVar24._8_8_;
    lVar5 = auVar24._0_8_;
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    bVar3 = *(char *)(lVar5 + 0x78) != '\0';
    if (bVar3) {
      _pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x38));
    }
    if (uVar6 == 0) {
      local_1480.tv_nsec = 0;
      local_1480.tv_sec = 0;
    }
    else {
      local_1480.tv_nsec = 0;
      local_1480.tv_sec = 0;
      if (299999999 < uVar6) {
        uVar6 = 300000000;
      }
      for (plVar18 = *(long **)(lVar5 + 0x90); plVar18 != (long *)0x0; plVar18 = (long *)plVar18[1]) {
        uVar6 = (**(code **)(*plVar18 + 0x20))(plVar18);
      }
      local_1480.tv_sec = (long)uVar6 / 1000000;
      local_1480.tv_nsec = ((long)uVar6 % 1000000) * 1000;
    }
    if ((bVar3) && (*(char *)(lVar5 + 0x78) != '\0')) {
      _pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x38));
    }
    uVar4 = _kevent(*(int *)(lVar5 + 0x80),(kevent *)0x0,0,akStack_1470,0x80,&local_1480);
    piVar7 = (int *)(std::uint64_t)uVar4;
    piVar9 = piVar7;
    if (0 < (int)uVar4) {
      piVar20 = (int *)0x0;
      piVar1 = (int *)(lVar5 + 0x84);
      poVar2 = param_2 + 8;
      do {
        piVar17 = akStack_1470[(long)piVar20].udata;
        if (piVar17 == piVar1) {
          piVar9 = (int *)_read(*piVar1,local_470,0x400);
          while ((long)piVar9 < 0) {
            piVar9 = ___error();
            if (*piVar9 != 4) goto LAB_00014714;
            piVar9 = (int *)_read(*piVar1,local_470,0x400);
          }
          while ((dword *)piVar9 == &section_000003d0.offset) {
            piVar9 = (int *)_read(*piVar1,local_470,0x400);
          }
        }
        else {
          bVar3 = (char)piVar17[0x16] != '\0';
          if (bVar3) {
            uVar4 = _pthread_mutex_lock((pthread_mutex_t *)(piVar17 + 6));
            piVar9 = (int *)(std::uint64_t)uVar4;
          }
          piVar16 = &akStack_1470[(long)piVar20].filter;
          iVar10 = *piVar16;
          if (iVar10 == -2) {
            if ((piVar17[0x19] == 2) && (*(long *)(piVar17 + 0x1e) == 0)) {
              local_470[0].ident = (uintptr_t)piVar17[0x18];
              local_470[0].filter = -2;
              local_470[0].flags = 2;
              local_470[0]._12_8_ = 0;
              local_470[0]._20_8_ = 0;
              local_470[0].udata._4_4_ = 0;
              uVar4 = _kevent(*(int *)(lVar5 + 0x80),local_470,1,(kevent *)0x0,0,(timespec *)0x0);
              piVar9 = (int *)(std::uint64_t)uVar4;
              piVar17[0x19] = 1;
              iVar10 = *piVar16;
              goto LAB_0001484c;
            }
            puVar22 = &akStack_1470[(long)piVar20].flags;
            piVar21 = &akStack_1470[(long)piVar20].data;
  LAB_00014870:
            puVar19 = *(std::uint64_t **)(piVar17 + 0x1e);
            if (puVar19 != (std::uint64_t *)0x0) {
              do {
                while( true ) {
                  if ((*(byte *)((long)puVar22 + 1) >> 6 & 1) != 0) {
                    iVar23 = *piVar21;
                    uVar8 = system::detail::system_category_ncx();
                    *(int *)(puVar19 + 3) = (int)iVar23;
                    puVar19[4] = uVar8;
                    plVar18 = *(long **)(piVar17 + 0x1e);
                    if (plVar18 != (long *)0x0) {
                      lVar14 = *plVar18;
                      *(long *)(piVar17 + 0x1e) = lVar14;
                      if (lVar14 == 0) {
                        piVar17[0x20] = 0;
                        piVar17[0x21] = 0;
                      }
                      *plVar18 = 0;
                    }
                    *puVar19 = 0;
                    if (*(std::uint64_t **)poVar2 == (std::uint64_t *)0x0) {
                      *(std::uint64_t **)(param_2 + 8) = puVar19;
                      poVar13 = param_2;
                    }
                    else {
                      **(std::uint64_t **)poVar2 = puVar19;
                      poVar13 = poVar2;
                    }
                    *(std::uint64_t **)poVar13 = puVar19;
                  }
                  piVar9 = (int *)(*(code *)puVar19[6])(puVar19);
                  if ((int)piVar9 == 0) goto LAB_00014948;
                  puVar15 = *(std::uint64_t **)(piVar17 + 0x1e);
                  if (puVar15 != (std::uint64_t *)0x0) break;
                  puVar11 = (std::uint64_t *)0x0;
                  *puVar19 = 0;
                  puVar15 = *(std::uint64_t **)poVar2;
                  if (puVar15 != (std::uint64_t *)0x0) goto LAB_00014890;
  LAB_00014934:
                  *(std::uint64_t **)(param_2 + 8) = puVar19;
                  *(std::uint64_t **)param_2 = puVar19;
                  puVar19 = puVar11;
                  if (puVar11 == (std::uint64_t *)0x0) goto LAB_00014948;
                }
                puVar11 = (std::uint64_t *)*puVar15;
                *(std::uint64_t **)(piVar17 + 0x1e) = puVar11;
                if (puVar11 == (std::uint64_t *)0x0) {
                  piVar17[0x20] = 0;
                  piVar17[0x21] = 0;
                }
                *puVar15 = 0;
                *puVar19 = 0;
                puVar15 = *(std::uint64_t **)poVar2;
                if (puVar15 == (std::uint64_t *)0x0) goto LAB_00014934;
  LAB_00014890:
                *puVar15 = puVar19;
                *(std::uint64_t **)poVar2 = puVar19;
                puVar19 = puVar11;
              } while (puVar11 != (std::uint64_t *)0x0);
  LAB_00014948:
              iVar10 = *piVar16;
  LAB_00014950:
              if (iVar10 == -1) goto LAB_00014974;
            }
          }
          else {
  LAB_0001484c:
            puVar22 = &akStack_1470[(long)piVar20].flags;
            piVar21 = &akStack_1470[(long)piVar20].data;
            if (iVar10 != -1) {
  joined_r0x0001486c:
              if (iVar10 == -2) goto LAB_00014870;
              goto LAB_00014950;
            }
            if (((*(byte *)((long)&akStack_1470[(long)piVar20].flags + 1) >> 5 & 1) != 0) &&
               (puVar19 = *(std::uint64_t **)(piVar17 + 0x22),
               *(std::uint64_t **)(piVar17 + 0x22) != (std::uint64_t *)0x0)) {
              do {
                while( true ) {
                  if ((*(byte *)((long)&akStack_1470[(long)piVar20].flags + 1) >> 6 & 1) != 0) {
                    iVar23 = *piVar21;
                    uVar8 = system::detail::system_category_ncx();
                    *(int *)(puVar19 + 3) = (int)iVar23;
                    puVar19[4] = uVar8;
                    plVar18 = *(long **)(piVar17 + 0x22);
                    if (plVar18 != (long *)0x0) {
                      lVar14 = *plVar18;
                      *(long *)(piVar17 + 0x22) = lVar14;
                      if (lVar14 == 0) {
                        piVar17[0x24] = 0;
                        piVar17[0x25] = 0;
                      }
                      *plVar18 = 0;
                    }
                    *puVar19 = 0;
                    if (*(std::uint64_t **)poVar2 == (std::uint64_t *)0x0) {
                      *(std::uint64_t **)(param_2 + 8) = puVar19;
                      poVar13 = param_2;
                    }
                    else {
                      **(std::uint64_t **)poVar2 = puVar19;
                      poVar13 = poVar2;
                    }
                    *(std::uint64_t **)poVar13 = puVar19;
                  }
                  piVar9 = (int *)(*(code *)puVar19[6])(puVar19);
                  if ((int)piVar9 == 0) goto LAB_00014b28;
                  puVar15 = *(std::uint64_t **)(piVar17 + 0x22);
                  if (puVar15 != (std::uint64_t *)0x0) break;
                  puVar11 = (std::uint64_t *)0x0;
                  *puVar19 = 0;
                  puVar15 = *(std::uint64_t **)poVar2;
                  if (puVar15 != (std::uint64_t *)0x0) goto LAB_00014a70;
  LAB_00014b14:
                  *(std::uint64_t **)(param_2 + 8) = puVar19;
                  *(std::uint64_t **)param_2 = puVar19;
                  puVar19 = puVar11;
                  if (puVar11 == (std::uint64_t *)0x0) goto LAB_00014b28;
                }
                puVar11 = (std::uint64_t *)*puVar15;
                *(std::uint64_t **)(piVar17 + 0x22) = puVar11;
                if (puVar11 == (std::uint64_t *)0x0) {
                  piVar17[0x24] = 0;
                  piVar17[0x25] = 0;
                }
                *puVar15 = 0;
                *puVar19 = 0;
                puVar15 = *(std::uint64_t **)poVar2;
                if (puVar15 == (std::uint64_t *)0x0) goto LAB_00014b14;
  LAB_00014a70:
                *puVar15 = puVar19;
                *(std::uint64_t **)poVar2 = puVar19;
                puVar19 = puVar11;
              } while (puVar11 != (std::uint64_t *)0x0);
  LAB_00014b28:
              iVar10 = *piVar16;
              goto joined_r0x0001486c;
            }
  LAB_00014974:
            plVar18 = (long *)(piVar17 + 0x1a);
            puVar19 = (std::uint64_t *)*plVar18;
            while (puVar15 = puVar19, puVar19 != (std::uint64_t *)0x0) {
              while( true ) {
                if ((*(byte *)((long)puVar22 + 1) >> 6 & 1) != 0) {
                  iVar23 = *piVar21;
                  uVar8 = system::detail::system_category_ncx();
                  *(int *)(puVar15 + 3) = (int)iVar23;
                  puVar15[4] = uVar8;
                  plVar12 = (long *)*plVar18;
                  if (plVar12 != (long *)0x0) {
                    lVar14 = *plVar12;
                    *plVar18 = lVar14;
                    if (lVar14 == 0) {
                      piVar17[0x1c] = 0;
                      piVar17[0x1d] = 0;
                    }
                    *plVar12 = 0;
                  }
                  *puVar15 = 0;
                  if (*(std::uint64_t **)poVar2 == (std::uint64_t *)0x0) {
                    *(std::uint64_t **)(param_2 + 8) = puVar15;
                    poVar13 = param_2;
                  }
                  else {
                    **(std::uint64_t **)poVar2 = puVar15;
                    poVar13 = poVar2;
                  }
                  *(std::uint64_t **)poVar13 = puVar15;
                }
                piVar9 = (int *)(*(code *)puVar15[6])(puVar15);
                if ((int)piVar9 == 0) goto LAB_00014a48;
                puVar11 = (std::uint64_t *)*plVar18;
                if (puVar11 == (std::uint64_t *)0x0) {
                  puVar19 = (std::uint64_t *)0x0;
                  *puVar15 = 0;
                  puVar11 = *(std::uint64_t **)poVar2;
                }
                else {
                  puVar19 = (std::uint64_t *)*puVar11;
                  *plVar18 = (long)puVar19;
                  if (puVar19 == (std::uint64_t *)0x0) {
                    piVar17[0x1c] = 0;
                    piVar17[0x1d] = 0;
                  }
                  *puVar11 = 0;
                  *puVar15 = 0;
                  puVar11 = *(std::uint64_t **)poVar2;
                }
                if (puVar11 != (std::uint64_t *)0x0) break;
                *(std::uint64_t **)(param_2 + 8) = puVar15;
                *(std::uint64_t **)param_2 = puVar15;
                puVar15 = puVar19;
                if (puVar19 == (std::uint64_t *)0x0) goto LAB_00014a48;
              }
              *puVar11 = puVar15;
              *(std::uint64_t **)poVar2 = puVar15;
            }
          }
  LAB_00014a48:
          if (bVar3) {
            uVar4 = _pthread_mutex_unlock((pthread_mutex_t *)(piVar17 + 6));
            piVar9 = (int *)(std::uint64_t)uVar4;
          }
        }
  LAB_00014714:
        piVar20 = (int *)((long)piVar20 + 1);
      } while (piVar20 != piVar7);
    }
    bVar3 = *(char *)(lVar5 + 0x78) == '\0';
    if (bVar3) {
      plVar18 = *(long **)(lVar5 + 0x90);
    }
    else {
      uVar4 = _pthread_mutex_lock((pthread_mutex_t *)(lVar5 + 0x38));
      piVar9 = (int *)(std::uint64_t)uVar4;
      plVar18 = *(long **)(lVar5 + 0x90);
    }
    for (; plVar18 != (long *)0x0; plVar18 = (long *)plVar18[1]) {
      piVar9 = (int *)(**(code **)(*plVar18 + 0x28))(plVar18,param_2);
    }
    if (!bVar3) {
      uVar4 = _pthread_mutex_unlock((pthread_mutex_t *)(lVar5 + 0x38));
      piVar9 = (int *)(std::uint64_t)uVar4;
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_70) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail(piVar9);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void join() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12178-12209 @ 00014c64
  // original_name: join
  #if 0
  void  boost::asio::detail::thread_group::join(thread_group *this)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    
    puVar1 = *(std::uint64_t **)this;
    do {
      if (puVar1 == (std::uint64_t *)0x0) {
        return;
      }
      while (*(char *)(puVar1 + 1) == '\0') {
        _pthread_join((pthread_t)*puVar1,(void **)0x0);
        *(std::uint8_t *)(puVar1 + 1) = 1;
        puVar2 = *(std::uint64_t **)this;
        puVar1 = (std::uint64_t *)puVar2[2];
        *(std::uint64_t **)this = puVar1;
        if (puVar2 != (std::uint64_t *)0x0) goto LAB_00014ccc;
        if (puVar1 == (std::uint64_t *)0x0) {
          return;
        }
      }
      *(std::uint64_t *)this = puVar1[2];
      puVar2 = puVar1;
  LAB_00014ccc:
      if (*(char *)(puVar2 + 1) == '\0') {
        _pthread_detach((pthread_t)*puVar2);
      }
      operator_delete(puVar2);
      puVar1 = *(std::uint64_t **)this;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t wstringstream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12218-12238 @ 00014cfc
  // original_name: ~wstringstream
  #if 0
  void  std::wstringstream::~wstringstream(wstringstream *this)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    
    puVar2 = PTR_vtable_00bf8640;
    *(std::uint8_t **)(this + -0x10) = PTR_vtable_00bf8640 + 0x18;
    *(std::uint8_t **)(this + 0x70) = puVar2 + 0x68;
    puVar1 = PTR_vtable_00bf8630;
    *(std::uint8_t **)this = puVar2 + 0x40;
    *(std::uint8_t **)(this + 8) = puVar1 + 0x10;
    if ((char)this[0x5f] < '\0') {
      operator_delete(*(void **)(this + 0x48));
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)(this + 8));
    std::wostream::~wostream((wostream *)this);
    std::wistream::~wistream((wistream *)(this + -0x10));
    std::wios::~wios((wios *)(this + 0x70));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringstream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12247-12267 @ 00014d98
  // original_name: ~wstringstream
  #if 0
  void  std::wstringstream::~wstringstream(wstringstream *this)

  {
    wistream *this_00;
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8640;
    this_00 = (wistream *)(this + *(long *)(*(long *)this + -0x18));
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8640 + 0x18;
    *(std::uint8_t **)(this_00 + 0x80) = puVar1 + 0x68;
    *(std::uint8_t **)(this_00 + 0x10) = puVar1 + 0x40;
    *(std::uint8_t **)(this_00 + 0x18) = PTR_vtable_00bf8630 + 0x10;
    if ((char)this_00[0x6f] < '\0') {
      operator_delete(*(void **)(this_00 + 0x58));
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)(this_00 + 0x18));
    std::wostream::~wostream((wostream *)(this_00 + 0x10));
    std::wistream::~wistream(this_00);
    std::wios::~wios((wios *)(this_00 + 0x80));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12276-12283 @ 00014e3c
  // original_name: ~wiostream
  #if 0
  wiostream *  std::wiostream::~wiostream(wiostream *this)

  {
    std::wostream::~wostream((wostream *)(this + 0x10));
    std::wistream::~wistream((wistream *)this);
    std::wios::~wios((wios *)(this + 0x18));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12292-12300 @ 00014e84
  // original_name: ~wiostream
  #if 0
  void  std::wiostream::~wiostream(wiostream *this)

  {
    std::wostream::~wostream((wostream *)(this + 0x10));
    std::wistream::~wistream((wistream *)this);
    std::wios::~wios((wios *)(this + 0x18));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12309-12316 @ 00014ecc
  // original_name: ~wiostream
  #if 0
  void  std::wiostream::~wiostream(wiostream *this)

  {
    std::wostream::~wostream((wostream *)this);
    std::wistream::~wistream((wistream *)(this + -0x10));
    std::wios::~wios((wios *)(this + 8));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12325-12333 @ 00014f14
  // original_name: ~wiostream
  #if 0
  void  std::wiostream::~wiostream(wiostream *this)

  {
    std::wostream::~wostream((wostream *)this);
    std::wistream::~wistream((wistream *)(this + -0x10));
    std::wios::~wios((wios *)(this + 8));
    operator_delete((wistream *)(this + -0x10));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12342-12352 @ 00014f64
  // original_name: ~wiostream
  #if 0
  void  std::wiostream::~wiostream(wiostream *this)

  {
    wistream *this_00;
    
    this_00 = (wistream *)(this + *(long *)(*(long *)this + -0x18));
    std::wostream::~wostream((wostream *)(this_00 + 0x10));
    std::wistream::~wistream(this_00);
    std::wios::~wios((wios *)(this_00 + 0x18));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wiostream_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12361-12372 @ 00014fac
  // original_name: ~wiostream
  #if 0
  void  std::wiostream::~wiostream(wiostream *this)

  {
    wistream *this_00;
    
    this_00 = (wistream *)(this + *(long *)(*(long *)this + -0x18));
    std::wostream::~wostream((wostream *)(this_00 + 0x10));
    std::wistream::~wistream(this_00);
    std::wios::~wios((wios *)(this_00 + 0x18));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringstream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12381-12400 @ 00014ffc
  // original_name: ~wstringstream
  #if 0
  void  std::wstringstream::~wstringstream(wstringstream *this)

  {
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8640;
    *(std::uint8_t **)this = PTR_vtable_00bf8640 + 0x18;
    *(std::uint8_t **)(this + 0x80) = puVar1 + 0x68;
    *(std::uint8_t **)(this + 0x10) = puVar1 + 0x40;
    *(std::uint8_t **)(this + 0x18) = PTR_vtable_00bf8630 + 0x10;
    if ((char)this[0x6f] < '\0') {
      operator_delete(*(void **)(this + 0x58));
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)(this + 0x18));
    std::wostream::~wostream((wostream *)(this + 0x10));
    std::wistream::~wistream((wistream *)this);
    std::wios::~wios((wios *)(this + 0x80));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringstream_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12409-12432 @ 000150a0
  // original_name: ~wstringstream
  #if 0
  void  std::wstringstream::~wstringstream(wstringstream *this)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    wistream *this_00;
    
    puVar2 = PTR_vtable_00bf8640;
    this_00 = (wistream *)(this + -0x10);
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8640 + 0x18;
    *(std::uint8_t **)(this + 0x70) = puVar2 + 0x68;
    puVar1 = PTR_vtable_00bf8630;
    *(std::uint8_t **)this = puVar2 + 0x40;
    *(std::uint8_t **)(this + 8) = puVar1 + 0x10;
    if ((char)this[0x5f] < '\0') {
      operator_delete(*(void **)(this + 0x48));
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)(this + 8));
    std::wostream::~wostream((wostream *)this);
    std::wistream::~wistream(this_00);
    std::wios::~wios((wios *)(this + 0x70));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringstream_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12441-12462 @ 00015144
  // original_name: ~wstringstream
  #if 0
  void  std::wstringstream::~wstringstream(wstringstream *this)

  {
    wistream *this_00;
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8640;
    this_00 = (wistream *)(this + *(long *)(*(long *)this + -0x18));
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8640 + 0x18;
    *(std::uint8_t **)(this_00 + 0x80) = puVar1 + 0x68;
    *(std::uint8_t **)(this_00 + 0x10) = puVar1 + 0x40;
    *(std::uint8_t **)(this_00 + 0x18) = PTR_vtable_00bf8630 + 0x10;
    if ((char)this_00[0x6f] < '\0') {
      operator_delete(*(void **)(this_00 + 0x58));
    }
    std::wstreambuf::~wstreambuf((wstreambuf *)(this_00 + 0x18));
    std::wostream::~wostream((wostream *)(this_00 + 0x10));
    std::wistream::~wistream(this_00);
    std::wios::~wios((wios *)(this_00 + 0x80));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringbuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12471-12482 @ 000151f0
  // original_name: ~wstringbuf
  #if 0
  void  std::wstringbuf::~wstringbuf(wstringbuf *this)

  {
    *(std::uint8_t **)this = PTR_vtable_00bf8630 + 0x10;
    if (-1 < (char)this[0x57]) {
      std::wstreambuf::~wstreambuf((wstreambuf *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x40));
    std::wstreambuf::~wstreambuf((wstreambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t wstringbuf_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12491-12503 @ 00015240
  // original_name: ~wstringbuf
  #if 0
  void  std::wstringbuf::~wstringbuf(wstringbuf *this)

  {
    void *pvVar1;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8630 + 0x10;
    if ((char)this[0x57] < '\0') {
      operator_delete(*(void **)(this + 0x40));
    }
    pvVar1 = (void *)std::wstreambuf::~wstreambuf((wstreambuf *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void seekoff() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12512-12589 @ 00015284
  // original_name: seekoff
  #if 0
  void std::wstringbuf::seekoff
                 (std::uint64_t *param_1_00,long param_1,long param_3,int param_4,std::uint32_t param_5)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    long lVar4;
    long lVar5;
    
    uVar2 = *(std::uint64_t *)(param_1 + 0x30);
    uVar1 = *(std::uint64_t *)(param_1 + 0x58);
    if (*(std::uint64_t *)(param_1 + 0x58) < uVar2) {
      *(std::uint64_t *)(param_1 + 0x58) = uVar2;
      uVar1 = uVar2;
    }
    if (((param_5 & 0x18) != 0) && ((param_4 != 1 || ((param_5 & 0x18) != 0x18)))) {
      if (uVar1 == 0) {
        lVar4 = 0;
      }
      else {
        puVar3 = (std::uint64_t *)(param_1 + 0x40);
        if (*(char *)(param_1 + 0x57) < '\0') {
          puVar3 = (std::uint64_t *)*puVar3;
        }
        lVar4 = (long)(uVar1 - (long)puVar3) >> 2;
      }
      if (param_4 != 0) {
        lVar5 = lVar4;
        if (param_4 != 2) {
          if (param_4 != 1) goto LAB_000152b4;
          if ((param_5 >> 3 & 1) != 0) {
            param_3 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 2) + param_3;
            goto joined_r0x00015368;
          }
          lVar5 = (long)(uVar2 - *(long *)(param_1 + 0x28)) >> 2;
        }
        param_3 = lVar5 + param_3;
      }
  joined_r0x00015368:
      lVar5 = -1;
      if ((param_3 < 0) || (lVar5 = -1, lVar4 < param_3)) goto LAB_000152b8;
      if ((param_3 == 0) ||
         ((((param_5 >> 3 & 1) == 0 || (*(long *)(param_1 + 0x18) != 0)) &&
          (((param_5 >> 4 & 1) == 0 || (uVar2 != 0)))))) {
        if ((param_5 >> 3 & 1) != 0) {
          *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + param_3 * 4;
          *(std::uint64_t *)(param_1 + 0x20) = uVar1;
        }
        lVar5 = param_3;
        if ((param_5 >> 4 & 1) != 0) {
          *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x28) + ((param_3 << 0x20) >> 0x1e);
        }
        goto LAB_000152b8;
      }
    }
  LAB_000152b4:
    lVar5 = -1;
  LAB_000152b8:
    param_1_00[0xd] = 0;
    param_1_00[0xc] = 0;
    param_1_00[0xf] = 0;
    param_1_00[0xe] = 0;
    param_1_00[9] = 0;
    param_1_00[8] = 0;
    param_1_00[0xb] = 0;
    param_1_00[10] = 0;
    param_1_00[5] = 0;
    param_1_00[4] = 0;
    param_1_00[7] = 0;
    param_1_00[6] = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    param_1_00[0x10] = lVar5;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12598-12605 @ 000153b8
  // original_name: seekpos
  #if 0
  void  std::wstringbuf::seekpos(wstringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x000153cc. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t underflow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12614-12637 @ 000153d0
  // original_name: underflow
  #if 0
  std::uint32_t  std::wstringbuf::underflow(wstringbuf *this)

  {
    std::uint32_t *puVar1;
    std::uint32_t *puVar2;
    
    puVar2 = *(std::uint32_t **)(this + 0x30);
    puVar1 = *(std::uint32_t **)(this + 0x58);
    if (*(std::uint32_t **)(this + 0x58) < puVar2) {
      *(std::uint32_t **)(this + 0x58) = puVar2;
      puVar1 = puVar2;
    }
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      puVar2 = *(std::uint32_t **)(this + 0x20);
      if (*(std::uint32_t **)(this + 0x20) < puVar1) {
        *(std::uint32_t **)(this + 0x20) = puVar1;
        puVar2 = puVar1;
      }
      if (*(std::uint32_t **)(this + 0x18) < puVar2) {
        return **(std::uint32_t **)(this + 0x18);
      }
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t pbackfail() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12646-12673 @ 00015420
  // original_name: pbackfail
  #if 0
  int  std::wstringbuf::pbackfail(wstringbuf *this,int param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar2 = *(std::uint64_t *)(this + 0x30);
    uVar1 = *(std::uint64_t *)(this + 0x58);
    if (*(std::uint64_t *)(this + 0x58) < uVar2) {
      *(std::uint64_t *)(this + 0x58) = uVar2;
      uVar1 = uVar2;
    }
    uVar2 = *(std::uint64_t *)(this + 0x18);
    if (*(std::uint64_t *)(this + 0x10) < uVar2) {
      if (param_1 == -1) {
        *(std::uint64_t *)(this + 0x18) = uVar2 - 4;
        *(std::uint64_t *)(this + 0x20) = uVar1;
        return 0;
      }
      if ((((byte)this[0x60] >> 4 & 1) != 0) || (*(int *)(uVar2 - 4) == param_1)) {
        *(std::uint64_t *)(this + 0x18) = uVar2 - 4;
        *(std::uint64_t *)(this + 0x20) = uVar1;
        *(int *)(uVar2 - 4) = param_1;
        return param_1;
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t overflow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12682-12766 @ 0001548c
  // original_name: overflow
  #if 0
  std::uint64_t  std::wstringbuf::overflow(wstringbuf *this,int param_1)

  {
    long lVar1;
    long lVar2;
    std::uint64_t uVar3;
    wchar_t wVar4;
    std::uint64_t uVar5;
    wstringbuf *pwVar6;
    wstringbuf *pwVar7;
    wstringbuf *pwVar8;
    wstringbuf *pwVar9;
    long lVar10;
    long lVar11;
    wstringbuf *local_58;
    
    uVar3 = (std::uint64_t)(std::uint32_t)param_1;
    if (param_1 == -1) {
      uVar3 = 0;
    }
    else {
      lVar1 = *(long *)(this + 0x10);
      lVar2 = *(long *)(this + 0x18);
      pwVar9 = *(wstringbuf **)(this + 0x30);
      pwVar6 = *(wstringbuf **)(this + 0x38);
      if (pwVar9 == pwVar6) {
        if (((byte)this[0x60] >> 4 & 1) == 0) {
          return 0xffffffff;
        }
        lVar10 = *(long *)(this + 0x28);
        lVar11 = *(long *)(this + 0x58);
        pwVar7 = this + 0x40;
        std::wstring::push_back((wchar_t)pwVar7);
        if ((char)this[0x57] < '\0') {
          wVar4 = (int)*(std::uint64_t *)(this + 0x50) + L'\xffffffff';
        }
        else {
          wVar4 = L'\x04';
        }
        std::wstring::resize((std::uint64_t)pwVar7,wVar4);
        if ((char)this[0x57] < '\0') {
          pwVar7 = *(wstringbuf **)(this + 0x40);
          uVar5 = *(std::uint64_t *)(this + 0x48);
        }
        else {
          uVar5 = (std::uint64_t)(byte)this[0x57];
        }
        pwVar6 = pwVar7 + uVar5 * 4;
        pwVar9 = pwVar7 + ((long)pwVar9 - lVar10 >> 2) * 4;
        *(wstringbuf **)(this + 0x28) = pwVar7;
        *(wstringbuf **)(this + 0x30) = pwVar9;
        *(wstringbuf **)(this + 0x38) = pwVar6;
        pwVar7 = pwVar7 + (lVar11 - lVar10 >> 2) * 4;
        *(wstringbuf **)(this + 0x58) = pwVar7;
      }
      else {
        pwVar7 = *(wstringbuf **)(this + 0x58);
      }
      local_58 = pwVar9 + 4;
      pwVar8 = this + 0x58;
      if (pwVar7 <= local_58) {
        pwVar8 = (wstringbuf *)&local_58;
      }
      pwVar8 = *(wstringbuf **)pwVar8;
      *(wstringbuf **)(this + 0x58) = pwVar8;
      if (((byte)this[0x60] >> 3 & 1) != 0) {
        pwVar7 = this + 0x40;
        if ((char)this[0x57] < '\0') {
          pwVar7 = *(wstringbuf **)pwVar7;
        }
        *(wstringbuf **)(this + 0x10) = pwVar7;
        *(wstringbuf **)(this + 0x18) = pwVar7 + (lVar2 - lVar1 >> 2) * 4;
        *(wstringbuf **)(this + 0x20) = pwVar8;
      }
      if (pwVar9 == pwVar6) {
                      /* WARNING: Could not recover jumptable at 0x00015608. Too many branches */
                      /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(long *)this + 0x68))(this,uVar3);
        return uVar3;
      }
      *(wstringbuf **)(this + 0x30) = local_58;
      *(int *)pwVar9 = param_1;
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t TextElemConfidenceInfos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:12776-12847 @ 0001561c
  // original_name: TextElemConfidenceInfos
  #if 0
  TextElemConfidenceInfos * 
  TextElemConfidenceInfos::TextElemConfidenceInfos
            (TextElemConfidenceInfos *this,int param_1,int param_2,int param_3,bool param_4,
            double param_5,double param_6,double param_7,wstring *param_8)

  {
    std::uint64_t uVar1;
    int *piVar2;
    char *pcVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    void *pvVar7;
    size_t sVar8;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(int *)(this + 0x18) = param_2;
    *(int *)(this + 0x1c) = param_3;
    this[0x20] = (TextElemConfidenceInfos)param_4;
    *(double *)(this + 0x28) = param_5;
    *(double *)(this + 0x30) = param_6;
    *(double *)(this + 0x38) = param_7;
    pcVar3 = (char *)std::wstring::wstring((wstring *)(this + 0x40),param_8);
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x60) = 0;
    piVar2 = *(int **)(this + 8);
    if (piVar2 == *(int **)(this + 0x10)) {
      pvVar7 = *(void **)this;
      sVar8 = (long)piVar2 - (long)pvVar7;
      uVar1 = ((long)sVar8 >> 2) + 1;
      if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(int **)(this + 0x10) - (long)pvVar7;
      uVar6 = lVar5 >> 1;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar5 >> 2)) {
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
      piVar2 = (int *)((long)pvVar4 + ((long)sVar8 >> 2) * 4);
      *piVar2 = param_1;
      if (0 < (long)sVar8) {
        _memcpy(pvVar4,pvVar7,sVar8);
      }
      *(void **)this = pvVar4;
      *(int **)(this + 8) = piVar2 + 1;
      *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 4);
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
    }
    else {
      *piVar2 = param_1;
      *(int **)(this + 8) = piVar2 + 1;
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13042-13051 @ 00015ae8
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13060-13071 @ 00015b34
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

[[maybe_unused]] std::uint64_t TextElemConfidenceInfos_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13080-13131 @ 00015b60
  // original_name: TextElemConfidenceInfos
  #if 0
  TextElemConfidenceInfos * 
  TextElemConfidenceInfos::TextElemConfidenceInfos
            (TextElemConfidenceInfos *this,TextElemConfidenceInfos *param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    long lVar3;
    size_t sVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 != 0) {
      if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar1);
      *(void **)this = pvVar2;
      *(void **)(this + 8) = pvVar2;
      *(void **)(this + 0x10) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      if (0 < (long)sVar4) {
        _memcpy(pvVar2,*(void **)param_1,sVar4);
        pvVar2 = (void *)((long)pvVar2 + sVar4);
      }
      *(void **)(this + 8) = pvVar2;
    }
    uVar6 = *(std::uint64_t *)(param_1 + 0x20);
    uVar5 = *(std::uint64_t *)(param_1 + 0x18);
    uVar8 = *(std::uint64_t *)(param_1 + 0x30);
    uVar7 = *(std::uint64_t *)(param_1 + 0x28);
    *(std::uint64_t *)(this + 0x38) = *(std::uint64_t *)(param_1 + 0x38);
    *(std::uint64_t *)(this + 0x30) = uVar8;
    *(std::uint64_t *)(this + 0x28) = uVar7;
    *(std::uint64_t *)(this + 0x20) = uVar6;
    *(std::uint64_t *)(this + 0x18) = uVar5;
    std::wstring::wstring((wstring *)(this + 0x40),(wstring *)(param_1 + 0x40));
    *(std::uint64_t *)(this + 0x58) = *(std::uint64_t *)(param_1 + 0x58);
    lVar3 = *(long *)(param_1 + 0x60);
    *(long *)(this + 0x60) = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ostringstream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13140-13158 @ 00015c58
  // original_name: ~ostringstream
  #if 0
  void  std::ostringstream::~ostringstream(ostringstream *this)

  {
    ostream *this_00;
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8650;
    this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8650 + 0x18;
    *(std::uint8_t **)(this_00 + 0x70) = puVar1 + 0x40;
    *(std::uint8_t **)(this_00 + 8) = PTR_vtable_00bf8628 + 0x10;
    if ((char)this_00[0x5f] < '\0') {
      operator_delete(*(void **)(this_00 + 0x48));
    }
    std::streambuf::~streambuf((streambuf *)(this_00 + 8));
    std::ostream::~ostream(this_00);
    std::ios::~ios((ios *)(this_00 + 0x70));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ostringstream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13167-13184 @ 00015ce4
  // original_name: ~ostringstream
  #if 0
  void  std::ostringstream::~ostringstream(ostringstream *this)

  {
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8650;
    *(std::uint8_t **)this = PTR_vtable_00bf8650 + 0x18;
    *(std::uint8_t **)(this + 0x70) = puVar1 + 0x40;
    *(std::uint8_t **)(this + 8) = PTR_vtable_00bf8628 + 0x10;
    if ((char)this[0x5f] < '\0') {
      operator_delete(*(void **)(this + 0x48));
    }
    std::streambuf::~streambuf((streambuf *)(this + 8));
    std::ostream::~ostream((ostream *)this);
    std::ios::~ios((ios *)(this + 0x70));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ostringstream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13193-13212 @ 00015d70
  // original_name: ~ostringstream
  #if 0
  void  std::ostringstream::~ostringstream(ostringstream *this)

  {
    ostream *this_00;
    std::uint8_t *puVar1;
    
    puVar1 = PTR_vtable_00bf8650;
    this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
    *(std::uint8_t **)this_00 = PTR_vtable_00bf8650 + 0x18;
    *(std::uint8_t **)(this_00 + 0x70) = puVar1 + 0x40;
    *(std::uint8_t **)(this_00 + 8) = PTR_vtable_00bf8628 + 0x10;
    if ((char)this_00[0x5f] < '\0') {
      operator_delete(*(void **)(this_00 + 0x48));
    }
    std::streambuf::~streambuf((streambuf *)(this_00 + 8));
    std::ostream::~ostream(this_00);
    std::ios::~ios((ios *)(this_00 + 0x70));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stringbuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13221-13232 @ 00015e04
  // original_name: ~stringbuf
  #if 0
  void  std::stringbuf::~stringbuf(stringbuf *this)

  {
    *(std::uint8_t **)this = PTR_vtable_00bf8628 + 0x10;
    if (-1 < (char)this[0x57]) {
      std::streambuf::~streambuf((streambuf *)this);
      return;
    }
    operator_delete(*(void **)(this + 0x40));
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stringbuf_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13241-13253 @ 00015e54
  // original_name: ~stringbuf
  #if 0
  void  std::stringbuf::~stringbuf(stringbuf *this)

  {
    void *pvVar1;
    
    *(std::uint8_t **)this = PTR_vtable_00bf8628 + 0x10;
    if ((char)this[0x57] < '\0') {
      operator_delete(*(void **)(this + 0x40));
    }
    pvVar1 = (void *)std::streambuf::~streambuf((streambuf *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void seekoff_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13262-13339 @ 00015e98
  // original_name: seekoff
  #if 0
  void std::stringbuf::seekoff
                 (std::uint64_t *param_1_00,long param_1,long param_3,int param_4,std::uint32_t param_5)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    long lVar4;
    long lVar5;
    
    uVar2 = *(std::uint64_t *)(param_1 + 0x30);
    uVar1 = *(std::uint64_t *)(param_1 + 0x58);
    if (*(std::uint64_t *)(param_1 + 0x58) < uVar2) {
      *(std::uint64_t *)(param_1 + 0x58) = uVar2;
      uVar1 = uVar2;
    }
    if (((param_5 & 0x18) != 0) && ((param_4 != 1 || ((param_5 & 0x18) != 0x18)))) {
      if (uVar1 == 0) {
        lVar4 = 0;
      }
      else {
        puVar3 = (std::uint64_t *)(param_1 + 0x40);
        if (*(char *)(param_1 + 0x57) < '\0') {
          puVar3 = (std::uint64_t *)*puVar3;
        }
        lVar4 = uVar1 - (long)puVar3;
      }
      if (param_4 != 0) {
        lVar5 = lVar4;
        if (param_4 != 2) {
          if (param_4 != 1) goto LAB_00015ec8;
          if ((param_5 >> 3 & 1) != 0) {
            param_3 = (*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10)) + param_3;
            goto joined_r0x00015f70;
          }
          lVar5 = uVar2 - *(long *)(param_1 + 0x28);
        }
        param_3 = lVar5 + param_3;
      }
  joined_r0x00015f70:
      lVar5 = -1;
      if ((param_3 < 0) || (lVar5 = -1, lVar4 < param_3)) goto LAB_00015ecc;
      if ((param_3 == 0) ||
         ((((param_5 >> 3 & 1) == 0 || (*(long *)(param_1 + 0x18) != 0)) &&
          (((param_5 >> 4 & 1) == 0 || (uVar2 != 0)))))) {
        if ((param_5 >> 3 & 1) != 0) {
          *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x10) + param_3;
          *(std::uint64_t *)(param_1 + 0x20) = uVar1;
        }
        lVar5 = param_3;
        if ((param_5 >> 4 & 1) != 0) {
          *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x28) + (long)(int)param_3;
        }
        goto LAB_00015ecc;
      }
    }
  LAB_00015ec8:
    lVar5 = -1;
  LAB_00015ecc:
    param_1_00[0xd] = 0;
    param_1_00[0xc] = 0;
    param_1_00[0xf] = 0;
    param_1_00[0xe] = 0;
    param_1_00[9] = 0;
    param_1_00[8] = 0;
    param_1_00[0xb] = 0;
    param_1_00[10] = 0;
    param_1_00[5] = 0;
    param_1_00[4] = 0;
    param_1_00[7] = 0;
    param_1_00[6] = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    param_1_00[0x10] = lVar5;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13348-13355 @ 00015fbc
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x00015fd0. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t underflow_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13364-13387 @ 00015fd4
  // original_name: underflow
  #if 0
  std::uint64_t  std::stringbuf::underflow(stringbuf *this)

  {
    byte *pbVar1;
    byte *pbVar2;
    
    pbVar2 = *(byte **)(this + 0x30);
    pbVar1 = *(byte **)(this + 0x58);
    if (*(byte **)(this + 0x58) < pbVar2) {
      *(byte **)(this + 0x58) = pbVar2;
      pbVar1 = pbVar2;
    }
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      pbVar2 = *(byte **)(this + 0x20);
      if (*(byte **)(this + 0x20) < pbVar1) {
        *(byte **)(this + 0x20) = pbVar1;
        pbVar2 = pbVar1;
      }
      if (*(byte **)(this + 0x18) < pbVar2) {
        return (std::uint64_t)**(byte **)(this + 0x18);
      }
    }
    return 0xffffffff;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t pbackfail_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13396-13423 @ 00016024
  // original_name: pbackfail
  #if 0
  int  std::stringbuf::pbackfail(stringbuf *this,int param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    
    uVar2 = *(std::uint64_t *)(this + 0x30);
    uVar1 = *(std::uint64_t *)(this + 0x58);
    if (*(std::uint64_t *)(this + 0x58) < uVar2) {
      *(std::uint64_t *)(this + 0x58) = uVar2;
      uVar1 = uVar2;
    }
    uVar2 = *(std::uint64_t *)(this + 0x18);
    if (*(std::uint64_t *)(this + 0x10) < uVar2) {
      if (param_1 == -1) {
        *(std::uint64_t *)(this + 0x18) = uVar2 - 1;
        *(std::uint64_t *)(this + 0x20) = uVar1;
        return 0;
      }
      if ((((byte)this[0x60] >> 4 & 1) != 0) || ((std::uint32_t)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
        *(std::uint64_t *)(this + 0x18) = uVar2 - 1;
        *(std::uint64_t *)(this + 0x20) = uVar1;
        *(char *)(uVar2 - 1) = (char)param_1;
        return param_1;
      }
    }
    return -1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t overflow_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13432-13515 @ 00016090
  // original_name: overflow
  #if 0
  std::uint64_t  std::stringbuf::overflow(stringbuf *this,int param_1)

  {
    long lVar1;
    long lVar2;
    std::uint64_t uVar3;
    char cVar4;
    stringbuf *psVar5;
    stringbuf *psVar6;
    stringbuf *psVar7;
    stringbuf *psVar8;
    long lVar9;
    long lVar10;
    stringbuf *local_58;
    
    if (param_1 == -1) {
      uVar3 = 0;
    }
    else {
      lVar1 = *(long *)(this + 0x10);
      lVar2 = *(long *)(this + 0x18);
      psVar8 = *(stringbuf **)(this + 0x30);
      psVar5 = *(stringbuf **)(this + 0x38);
      if (psVar8 == psVar5) {
        if (((byte)this[0x60] >> 4 & 1) == 0) {
          return 0xffffffff;
        }
        lVar9 = *(long *)(this + 0x28);
        lVar10 = *(long *)(this + 0x58);
        psVar6 = this + 0x40;
        std::string::push_back((char)psVar6);
        if ((char)this[0x57] < '\0') {
          cVar4 = (char)*(std::uint64_t *)(this + 0x50) + -1;
        }
        else {
          cVar4 = '\x16';
        }
        std::string::resize((std::uint64_t)psVar6,cVar4);
        if ((char)this[0x57] < '\0') {
          psVar6 = *(stringbuf **)(this + 0x40);
          uVar3 = *(std::uint64_t *)(this + 0x48);
        }
        else {
          uVar3 = (std::uint64_t)(byte)this[0x57];
        }
        psVar5 = psVar6 + uVar3;
        psVar8 = psVar6 + ((long)psVar8 - lVar9);
        *(stringbuf **)(this + 0x28) = psVar6;
        *(stringbuf **)(this + 0x30) = psVar8;
        *(stringbuf **)(this + 0x38) = psVar5;
        psVar6 = psVar6 + (lVar10 - lVar9);
        *(stringbuf **)(this + 0x58) = psVar6;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x58);
      }
      local_58 = psVar8 + 1;
      psVar7 = this + 0x58;
      if (psVar6 <= local_58) {
        psVar7 = (stringbuf *)&local_58;
      }
      psVar7 = *(stringbuf **)psVar7;
      *(stringbuf **)(this + 0x58) = psVar7;
      if (((byte)this[0x60] >> 3 & 1) != 0) {
        psVar6 = this + 0x40;
        if ((char)this[0x57] < '\0') {
          psVar6 = *(stringbuf **)psVar6;
        }
        *(stringbuf **)(this + 0x10) = psVar6;
        *(stringbuf **)(this + 0x18) = psVar6 + (lVar2 - lVar1);
        *(stringbuf **)(this + 0x20) = psVar7;
      }
      if (psVar8 == psVar5) {
                      /* WARNING: Could not recover jumptable at 0x00016200. Too many branches */
                      /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
        return uVar3;
      }
      *(stringbuf **)(this + 0x30) = local_58;
      *psVar8 = SUB41(param_1,0);
      uVar3 = (std::uint64_t)(param_1 & 0xff);
    }
    return uVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13525-13538 @ 00016214
  // original_name: ~stream
  #if 0
  void 
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::~stream
            (stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>
             *this)

  {
    std::iostream::~iostream((iostream *)(this + -0x10));
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this + 8));
    std::ios::~ios((ios *)(this + 0x90));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13548-13564 @ 0001624c
  // original_name: ~stream
  #if 0
  void 
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::~stream
            (stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>
             *this)

  {
    iostream *this_00;
    
    this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
    std::iostream::~iostream(this_00);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this_00 + 0x18));
    std::ios::~ios((ios *)(this_00 + 0xa0));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13574-13590 @ 0001628c
  // original_name: ~stream_base
  #if 0
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  * 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    long lVar1;
    
    lVar1 = std::iostream::~iostream((iostream *)this);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(lVar1 + 0x18));
    std::ios::~ios((ios *)(this + 0xa0));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13600-13616 @ 000162c8
  // original_name: ~stream_base
  #if 0
  void 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    long lVar1;
    
    lVar1 = std::iostream::~iostream((iostream *)this);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(lVar1 + 0x18));
    std::ios::~ios((ios *)(this + 0xa0));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13627-13640 @ 00016304
  // original_name: ~stream_base
  #if 0
  void 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    std::iostream::~iostream((iostream *)(this + -0x10));
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this + 8));
    std::ios::~ios((ios *)(this + 0x90));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13651-13665 @ 0001633c
  // original_name: ~stream_base
  #if 0
  void 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    std::iostream::~iostream((iostream *)(this + -0x10));
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this + 8));
    std::ios::~ios((ios *)(this + 0x90));
    operator_delete((iostream *)(this + -0x10));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13675-13691 @ 00016380
  // original_name: ~stream_base
  #if 0
  void 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    iostream *this_00;
    
    this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
    std::iostream::~iostream(this_00);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this_00 + 0x18));
    std::ios::~ios((ios *)(this_00 + 0xa0));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_base_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13701-13718 @ 000163c0
  // original_name: ~stream_base
  #if 0
  void 
  boost::iostreams::detail::
  stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
  ::~stream_base(stream_base<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,std::iostream>
                 *this)

  {
    iostream *this_00;
    
    this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
    std::iostream::~iostream(this_00);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this_00 + 0x18));
    std::ios::~ios((ios *)(this_00 + 0xa0));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13728-13744 @ 00016408
  // original_name: ~stream
  #if 0
  void 
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::~stream
            (stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>
             *this)

  {
    long lVar1;
    
    lVar1 = std::iostream::~iostream((iostream *)this);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(lVar1 + 0x18));
    std::ios::~ios((ios *)(this + 0xa0));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13754-13768 @ 00016444
  // original_name: ~stream
  #if 0
  void 
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::~stream
            (stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>
             *this)

  {
    std::iostream::~iostream((iostream *)(this + -0x10));
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this + 8));
    std::ios::~ios((ios *)(this + 0x90));
    operator_delete((iostream *)(this + -0x10));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13778-13795 @ 00016488
  // original_name: ~stream
  #if 0
  void 
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::~stream
            (stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>
             *this)

  {
    iostream *this_00;
    
    this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
    std::iostream::~iostream(this_00);
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                      *)(this_00 + 0x18));
    std::ios::~ios((ios *)(this_00 + 0xa0));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_buffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13805-13814 @ 000164d0
  // original_name: ~stream_buffer
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
  ::~stream_buffer(stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                   *this)

  {
    ~stream_buffer(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream_buffer_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13824-13870 @ 000164d4
  // original_name: ~stream_buffer
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
  ::~stream_buffer(stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                   *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)this = &PTR__stream_buffer_00bf9bc8;
    if (((*(std::uint32_t *)(this + 0x80) ^ 0xffffffff) & 5) == 0) {
      detail::
      execute_all<boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::reset_operation<boost::iostreams::detail::optional<boost::iostreams::detail::concept_adapter<boost::iostreams::easy_file_sink<char>>>>>
                (this,8,this,0x10,this + 0x48);
      *(std::uint32_t *)(this + 0x80) = 0;
    }
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00bf9cd8;
    if (*(void **)(this + 0x68) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x68));
    }
    if (this[0x58] !=
        (stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
         )0x0) {
      plVar2 = *(long **)(this + 0x50);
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
      this[0x58] = (stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                    )0x0;
    }
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t indirect_streambuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:13881-13921 @ 000165e4
  // original_name: ~indirect_streambuf
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
  ::~indirect_streambuf
            (indirect_streambuf<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
             *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00bf9cd8;
    if (*(void **)(this + 0x68) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x68));
    }
    if (this[0x58] !=
        (indirect_streambuf<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
         )0x0) {
      plVar2 = *(long **)(this + 0x50);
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
      this[0x58] = (indirect_streambuf<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
                    )0x0;
    }
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}
