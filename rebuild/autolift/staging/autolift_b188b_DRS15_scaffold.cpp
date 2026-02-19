/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188B
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T00:52:16.762272+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t wstringstream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2669-2687 @ 00008dcc
  // original_name: ~wstringstream
  #if 0
  wstringstream *  std::wstringstream::~wstringstream(wstringstream *this)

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
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool is_regular_latin_letter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2696-2702 @ 00008e70
  // original_name: is_regular_latin_letter
  #if 0
  bool 
  PosprocessWithHQOCR::is_regular_latin_letter(PosprocessWithHQOCR *this,wchar_t param_1)

  {
    return (std::uint32_t)(param_1 + L'\xffffffd0') < 10 ||
           ((std::uint32_t)(param_1 + L'\xffffffbf') < 0x1a || (std::uint32_t)(param_1 + L'\xffffff9f') < 0x1a);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool is_punctuation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2711-2718 @ 00008e9c
  // original_name: is_punctuation
  #if 0
  bool  PosprocessWithHQOCR::is_punctuation(PosprocessWithHQOCR *this,wchar_t param_1)

  {
    if ((std::uint32_t)(param_1 + L'\xffffffdf') < 0x5e) {
      return 9 < (std::uint32_t)(param_1 + L'\xffffffd0') && 0x19 < (std::uint32_t)((param_1 & 0xffffffdfU) - 0x41U);
    }
    return false;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t is_consistent_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2727-2768 @ 00008ed4
  // original_name: is_consistent_word
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::is_consistent_word(PosprocessWithHQOCR *this,wstring *param_1)

  {
    std::uint64_t uVar1;
    std::uint32_t uVar2;
    wstring wVar3;
    wstring *pwVar4;
    long lVar5;
    
    wVar3 = param_1[0x17];
    uVar1 = *(std::uint64_t *)(param_1 + 8);
    if (-1 < (char)wVar3) {
      uVar1 = (std::uint64_t)(byte)wVar3;
    }
    if (uVar1 == 0) {
      return 0;
    }
    if (uVar1 != 1) {
      pwVar4 = *(wstring **)param_1;
      if (-1 < (char)wVar3) {
        pwVar4 = param_1;
      }
      if (uVar1 != 2) {
        lVar5 = uVar1 * 4 + -8;
        do {
          pwVar4 = pwVar4 + 4;
          uVar2 = *(std::uint32_t *)pwVar4;
          if ((uVar2 - 0x21 < 0x5e) && (9 < uVar2 - 0x30 && 0x19 < (uVar2 & 0xffffffdf) - 0x41)) {
            if (0x2e < uVar2) {
              return 0;
            }
            if ((1L << ((std::uint64_t)uVar2 & 0x3f) & 0x608000000000U) == 0) {
              return 0;
            }
          }
          lVar5 = lVar5 + -4;
        } while (lVar5 != 0);
      }
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void read_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2778-2794 @ 00008f84
  // original_name: read_one_line
  #if 0
  void PosprocessWithHQOCR::read_one_line
                 (hqocr_ocr_result *param_1,BasicImage *param_2,BasicImage *param_3,
                 hqocr_engine *param_4,path *param_5)

  {
    std::uint8_t *puVar1;
    
    puVar1 = (std::uint8_t *)0x0;
    if (param_4 != (hqocr_engine *)0x0) {
      puVar1 = *(std::uint8_t **)(param_4 + 8);
    }
    drs_rnnocr_read_one_line
              ((hqocr_engine *)param_5,(hqocr_ocr_result *)param_2,*(std::uint8_t **)(param_3 + 8),puVar1,
               *(int *)(param_3 + 0x24),*(int *)(param_3 + 0x20),*(int *)(param_3 + 0x28),
               *(int *)(param_3 + 0x2c),*(int *)(param_3 + 0x30),(progress_monitor *)0x0);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool is_whole_line_to_be_reprocessed() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:2804-3018 @ 00008fc8
  // original_name: is_whole_line_to_be_reprocessed
  #if 0
  bool 
  PosprocessWithHQOCR::is_whole_line_to_be_reprocessed
            (PosprocessWithHQOCR *this,int param_1,double *param_2,double *param_3,double *param_4,
            wstring *param_5)

  {
    wstring wVar1;
    std::uint16_t *puVar2;
    int iVar3;
    int iVar4;
    std::uint64_t uVar5;
    std::uint16_t *puVar6;
    long *plVar7;
    std::uint16_t *puVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    wstring *pwVar11;
    bool bVar12;
    int iVar13;
    long lVar14;
    int iVar15;
    wstring *pwVar16;
    word *pwVar17;
    int iVar18;
    std::uint64_t uVar19;
    int iVar20;
    int iVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    std::uint64_t local_80;
    std::uint16_t *local_78;
    shared_mutex *local_70;
    char local_68;
    
    plVar7 = *(long **)(this + 0x38);
    uVar5 = (std::uint64_t)param_1;
    uVar9 = (plVar7[1] - *plVar7 >> 2) * -0x5555555555555555;
    if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) || (*(char *)(*plVar7 + uVar5 * 0xc + 8) == '\0')) {
      lVar14 = 0;
      wVar1 = param_5[0x17];
    }
    else {
      lVar14 = plVar7[8] + uVar5 * 0x74;
      wVar1 = param_5[0x17];
    }
    if ((char)wVar1 < '\0') {
      **(std::uint32_t **)param_5 = 0;
      *(std::uint64_t *)(param_5 + 8) = 0;
    }
    else {
      *(std::uint32_t *)param_5 = 0;
      param_5[0x17] = (wstring)0x0;
    }
    local_70 = (shared_mutex *)(this + 0xd0);
    local_68 = '\0';
    boost::shared_lock<boost::shared_mutex>::lock((shared_lock<boost::shared_mutex> *)&local_70);
    iVar3 = *(int *)(lVar14 + 0x5c);
    if (iVar3 == -1) {
      iVar18 = 0;
      iVar20 = 0;
      iVar13 = 0;
      iVar21 = 0;
      iVar15 = 0;
    }
    else {
      iVar15 = 0;
      iVar21 = 0;
      iVar13 = 0;
      iVar20 = 0;
      iVar18 = 0;
      do {
        plVar7 = *(long **)(this + 0x40);
        uVar5 = (std::uint64_t)iVar3;
        uVar9 = (plVar7[1] - *plVar7 >> 2) * -0x5555555555555555;
        if ((uVar9 < uVar5 || uVar9 - uVar5 == 0) || (*(char *)(*plVar7 + uVar5 * 0xc + 8) == '\0')) {
          pwVar17 = (word *)0x0;
        }
        else {
          pwVar17 = (word *)(plVar7[8] + uVar5 * 0x48);
        }
        iVar3 = drs_dtw_string_inter(*(DrsError **)this,pwVar17,*(DrsListT **)(this + 0x48));
        if (iVar3 != 0) {
          bVar12 = false;
          goto joined_r0x000093ac;
        }
        local_78 = (std::uint16_t *)0x0;
        iVar3 = drs_dtw_string(*(DrsError **)this,pwVar17,*(DrsListT **)(this + 0x48),&local_78);
        puVar2 = local_78;
        if (iVar3 < 0) {
          if (local_78 != (std::uint16_t *)0x0) {
            _free_with_hook();
          }
          errorpath(*(DrsError **)this,0x1aa0,0xc0,0x823);
  LAB_000093d4:
          bVar12 = true;
          goto joined_r0x000093ac;
        }
        if (local_78 == (std::uint16_t *)0x0) {
          iVar3 = -1;
        }
        else {
          puVar6 = local_78 + -1;
          do {
            puVar6 = puVar6 + 1;
          } while (*puVar6 != 0);
          iVar3 = (int)((std::uint64_t)((long)puVar6 - (long)local_78) >> 1);
        }
        wVar1 = param_5[0x17];
        uVar5 = (std::uint64_t)iVar3;
        pwVar16 = *(wstring **)param_5;
        pwVar11 = *(wstring **)param_5 + *(std::uint64_t *)(param_5 + 8) * 4;
        if (-1 < (char)wVar1) {
          pwVar16 = param_5;
          pwVar11 = param_5 + (std::uint64_t)(byte)wVar1 * 4;
        }
        if (iVar3 != 0) {
          uVar19 = (long)pwVar11 - (long)pwVar16 >> 2;
          uVar9 = (*(std::uint64_t *)(param_5 + 0x10) & 0x7fffffffffffffff) - 1;
          uVar10 = *(std::uint64_t *)(param_5 + 8);
          if (-1 < (char)wVar1) {
            uVar9 = 4;
            uVar10 = (std::uint64_t)(byte)wVar1;
          }
          if (uVar9 - uVar10 < uVar5) {
            std::wstring::__grow_by((std::uint64_t)param_5,uVar9,(uVar10 + uVar5) - uVar9,uVar10,uVar19,0);
            pwVar16 = *(wstring **)param_5;
          }
          else if (uVar10 - uVar19 != 0) {
            _wmemmove((wchar_t *)(pwVar11 + uVar5 * 4),(wchar_t *)pwVar11,uVar10 - uVar19);
          }
          lVar14 = uVar10 + uVar5;
          if ((char)param_5[0x17] < '\0') {
            *(long *)(param_5 + 8) = lVar14;
          }
          else {
            param_5[0x17] = SUB81(lVar14,0);
          }
          *(std::uint32_t *)(pwVar16 + lVar14 * 4) = 0;
          pwVar16 = pwVar16 + uVar19 * 4;
          uVar5 = uVar5 * 2 - 2;
          puVar6 = puVar2;
          if (0xd < uVar5) {
            uVar5 = (uVar5 >> 1) + 1;
            uVar10 = uVar5 & 0xfffffffffffffff8;
            puVar6 = puVar2 + 4;
            pwVar11 = pwVar16 + 0x10;
            uVar9 = uVar10;
            do {
              uVar22 = *(std::uint64_t *)(puVar6 + -4);
              uVar23 = *(std::uint64_t *)puVar6;
              *(std::uint64_t *)(pwVar11 + -8) =
                   (std::uint64_t)CONCAT24((short)((std::uint64_t)uVar22 >> 0x30),
                                   (std::uint32_t)(std::uint16_t)((std::uint64_t)uVar22 >> 0x20));
              *(std::uint64_t *)(pwVar11 + -0x10) =
                   (std::uint64_t)(CONCAT24((short)((std::uint64_t)uVar22 >> 0x10),(int)uVar22) & 0xffff0000ffff);
              *(std::uint64_t *)(pwVar11 + 8) =
                   (std::uint64_t)CONCAT24((short)((std::uint64_t)uVar23 >> 0x30),
                                   (std::uint32_t)(std::uint16_t)((std::uint64_t)uVar23 >> 0x20));
              *(std::uint64_t *)pwVar11 =
                   (std::uint64_t)(CONCAT24((short)((std::uint64_t)uVar23 >> 0x10),(int)uVar23) & 0xffff0000ffff);
              puVar6 = puVar6 + 8;
              pwVar11 = pwVar11 + 0x20;
              uVar9 = uVar9 - 8;
            } while (uVar9 != 0);
            pwVar16 = pwVar16 + uVar10 * 4;
            puVar6 = puVar2 + uVar10;
            if (uVar5 == uVar10) goto LAB_00009280;
          }
          do {
            puVar8 = puVar6 + 1;
            *(std::uint32_t *)pwVar16 = (std::uint32_t)*puVar6;
            pwVar16 = pwVar16 + 4;
            puVar6 = puVar8;
          } while (puVar2 + iVar3 != puVar8);
        }
  LAB_00009280:
        std::wstring::push_back((wchar_t)param_5);
        if (local_78 != (std::uint16_t *)0x0) {
          _free_with_hook();
        }
        local_80 = 0;
        lVar14 = **(long **)(this + 0x10);
        iVar4 = drs_dtw_stringweight
                          (*(DrsError **)this,*(stt_al **)(lVar14 + 0x18),*(stt_nn **)(lVar14 + 8),
                           *(void **)(lVar14 + 0x10),*(std::uint8_t **)(lVar14 + 0x20),pwVar17,
                           *(DrsListT **)(this + 0x48),(int *)((long)&local_80 + 4),(int *)&local_80);
        if (iVar4 < 0) goto LAB_000093d4;
        iVar21 = iVar3 + iVar21;
        iVar15 = local_80._4_4_ + iVar15;
        iVar13 = iVar13 + iVar3 * 8;
        iVar20 = (int)local_80 + iVar20;
        iVar18 = iVar18 + 0x18;
        iVar3 = *(int *)(pwVar17 + 0x38);
      } while (iVar3 != -1);
    }
    boost::shared_lock<boost::shared_mutex>::unlock((shared_lock<boost::shared_mutex> *)&local_70);
    uVar5 = *(std::uint64_t *)(param_5 + 8);
    if (-1 < (char)param_5[0x17]) {
      uVar5 = (std::uint64_t)(byte)param_5[0x17];
    }
    if (uVar5 != 0) {
      std::wstring::erase((std::uint64_t)param_5,uVar5 - 1);
    }
    *param_2 = (double)iVar15 / (double)iVar13;
    *param_3 = (double)iVar20 / (double)iVar18;
    if (0 < iVar21) {
      *param_4 = (double)iVar15 / (double)iVar21;
    }
    bVar12 = iVar18 < iVar20 || iVar13 < iVar15;
  joined_r0x000093ac:
    if (local_68 != '\0') {
      boost::shared_mutex::unlock_shared(local_70);
    }
    return bVar12;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void unlock() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3027-3071 @ 00009450
  // original_name: unlock
  #if 0
  void 
  boost::shared_lock<boost::shared_mutex>::unlock(shared_lock<boost::shared_mutex> *this)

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
      std::runtime_error::runtime_error((runtime_error *)local_58,"boost shared_lock has no mutex");
      local_58[0] = PTR_vtable_00bf8468 + 0x10;
      local_48 = 1;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_40 = uVar2;
      throw_exception<boost::lock_error>((lock_error *)local_58);
    }
    else {
      if (this[8] != (shared_lock<boost::shared_mutex>)0x0) {
        shared_mutex::unlock_shared(*(shared_mutex **)this);
        this[8] = (shared_lock<boost::shared_mutex>)0x0;
        return;
      }
      uVar2 = system::detail::generic_category_ncx();
      std::runtime_error::runtime_error
                ((runtime_error *)local_58,"boost shared_lock doesn\'t own the mutex");
      local_58[0] = PTR_vtable_00bf8468 + 0x10;
      local_48 = 1;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_40 = uVar2;
      throw_exception<boost::lock_error>((lock_error *)local_58);
    }
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x9514);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t previous_word_id() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3080-3096 @ 00009550
  // original_name: previous_word_id
  #if 0
  int  PosprocessWithHQOCR::previous_word_id(PosprocessWithHQOCR *this,int param_1)

  {
    shared_mutex *local_30;
    char local_28;
    
    if (param_1 != -1) {
      local_30 = (shared_mutex *)(this + 0xd0);
      local_28 = '\0';
      boost::shared_lock<boost::shared_mutex>::lock((shared_lock<boost::shared_mutex> *)&local_30);
      param_1 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)param_1 * 0x48 + 0x3c);
      if (local_28 != '\0') {
        boost::shared_mutex::unlock_shared(local_30);
      }
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t next_word_id() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3105-3121 @ 000095c0
  // original_name: next_word_id
  #if 0
  int  PosprocessWithHQOCR::next_word_id(PosprocessWithHQOCR *this,int param_1)

  {
    shared_mutex *local_30;
    char local_28;
    
    if (param_1 != -1) {
      local_30 = (shared_mutex *)(this + 0xd0);
      local_28 = '\0';
      boost::shared_lock<boost::shared_mutex>::lock((shared_lock<boost::shared_mutex> *)&local_30);
      param_1 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)param_1 * 0x48 + 0x38);
      if (local_28 != '\0') {
        boost::shared_mutex::unlock_shared(local_30);
      }
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t create_minimal_box_surrounds_all_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3130-3210 @ 00009630
  // original_name: create_minimal_box_surrounds_all_words
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::create_minimal_box_surrounds_all_words
            (PosprocessWithHQOCR *this,int param_1,int param_2)

  {
    long *plVar1;
    std::uint64_t uVar2;
    int iVar3;
    short *psVar5;
    std::uint64_t uVar6;
    int iVar7;
    int iVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    double dVar13;
    shared_mutex *local_50;
    char local_48;
    std::uint64_t uVar4;
    
    local_50 = (shared_mutex *)(this + 0xd0);
    local_48 = '\0';
    boost::shared_lock<boost::shared_mutex>::lock((shared_lock<boost::shared_mutex> *)&local_50);
    if (param_1 == param_2) {
      iVar7 = 0;
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      iVar7 = 0;
      uVar6 = 0;
      plVar1 = *(long **)(this + 0x40);
      uVar2 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
      iVar3 = param_1;
      do {
        uVar4 = (std::uint64_t)iVar3;
        if ((uVar2 < uVar4 || uVar2 - uVar4 == 0) || (*(char *)(*plVar1 + uVar4 * 0xc + 8) == '\0')) {
          psVar5 = (short *)0x0;
        }
        else {
          psVar5 = (short *)(plVar1[8] + uVar4 * 0x48);
        }
        dVar9 = (double)(int)(uVar6 >> 0x20);
        dVar10 = (double)(int)psVar5[1];
        dVar11 = (double)(int)psVar5[3];
        dVar12 = (double)(int)*psVar5;
        dVar13 = (double)(int)psVar5[2];
        if (dVar10 <= (double)iVar8) {
          dVar10 = (double)iVar8;
        }
        if (dVar11 <= (double)iVar7) {
          dVar11 = (double)iVar7;
        }
        if ((double)(int)uVar6 <= dVar12) {
          dVar12 = (double)(int)uVar6;
        }
        if (dVar9 <= dVar13) {
          dVar13 = dVar9;
        }
        uVar4 = (std::uint64_t)(std::uint32_t)(int)dVar13;
        if (iVar3 == param_1) {
          uVar4 = (long)psVar5[2];
        }
        iVar8 = (int)dVar10;
        iVar7 = (int)dVar11;
        uVar6 = (std::uint64_t)(std::uint32_t)(int)dVar12;
        if (iVar3 == param_1) {
          iVar8 = (int)psVar5[1];
          iVar7 = (int)psVar5[3];
          uVar6 = (long)*psVar5 & 0xffffffff;
        }
        uVar6 = uVar6 | uVar4 << 0x20;
        iVar3 = *(int *)(psVar5 + 0x1c);
      } while (iVar3 != param_2);
    }
    if (local_48 != '\0') {
      boost::shared_mutex::unlock_shared(local_50);
    }
    return CONCAT44(iVar7,iVar8);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t create_image_of_words_from_blobs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3222-3624 @ 000097a0
  // original_name: create_image_of_words_from_blobs
  #if 0
  std::uint8_t  [16] 
  PosprocessWithHQOCR::create_image_of_words_from_blobs
            (PosprocessWithHQOCR *this,BasicImage *param_1,BasicImage *param_2,shared_ptr *param_3,
            int param_4,int param_5,bool param_6,bool *param_7,bool *param_8)

  {
    BasicBox *pBVar1;
    char cVar2;
    short sVar3;
    BasicBox *pBVar4;
    BasicImage *this_00;
    BasicBox *pBVar5;
    code *extraout_x0;
    code *pcVar6;
    code *extraout_x0_00;
    BasicBox *extraout_x0_01;
    code *pcVar7;
    int iVar8;
    int iVar9;
    long *plVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    code *pcVar13;
    code *pcVar14;
    std::uint64_t uVar15;
    int iVar16;
    int iVar17;
    code *pcVar18;
    size_t sVar19;
    short *psVar20;
    BasicBox *pBVar21;
    int iVar22;
    std::uint64_t uVar23;
    std::uint64_t uVar24;
    std::uint64_t uVar25;
    double dVar26;
    double dVar27;
    double dVar28;
    double dVar29;
    std::uint8_t auVar30 [16];
    long local_1f8;
    PosprocessWithHQOCR *local_1b8;
    double local_1b0;
    double local_1a8;
    double dStack_1a0;
    double local_198;
    double dStack_190;
    double local_188;
    double dStack_180;
    code *local_168;
    code *local_160;
    code *local_158;
    BasicBox *local_128;
    BasicBox *local_120;
    BasicBox *local_118;
    code *local_110;
    code *local_108;
    code *local_100;
    double local_f8;
    double dStack_f0;
    double local_e8;
    double dStack_e0;
    BoxedImage aBStack_b8 [56];
    
    *param_8 = false;
    auVar30 = create_minimal_box_surrounds_all_words(this,param_4,param_5);
    dVar28 = (double)auVar30._0_4_;
    dVar29 = (double)auVar30._4_4_;
    iVar8 = auVar30._8_4_;
    dVar26 = (double)iVar8;
    iVar9 = auVar30._12_4_;
    dVar27 = (double)iVar9;
    local_f8 = dVar28;
    dStack_f0 = dVar29;
    local_e8 = dVar26;
    dStack_e0 = dVar27;
    common::BoxedImage::BoxedImage(aBStack_b8,(Image *)param_1,(BasicBox *)&local_f8);
    common::BasicImage::BasicImage((BasicImage *)&local_f8,(Image *)aBStack_b8);
    local_110 = (code *)0x0;
    local_108 = (code *)0x0;
    local_100 = (code *)0x0;
    local_128 = (BasicBox *)0x0;
    local_120 = (BasicBox *)0x0;
    local_118 = (BasicBox *)0x0;
    plVar10 = *(long **)(this + 0x20);
    if (*plVar10 != 0) {
      common::BasicImage::BasicImage
                ((BasicImage *)&local_168,*plVar10,*(std::uint16_t *)((long)plVar10 + 10),
                 (short)plVar10[1],*(std::uint16_t *)((long)plVar10 + 0xc),2,
                 *(std::uint16_t *)((long)plVar10 + 0xe),*(std::uint16_t *)((long)plVar10 + 0xe));
      local_1b8 = (PosprocessWithHQOCR *)dVar28;
      local_1b0 = dVar29;
      local_1a8 = dVar26;
      dStack_1a0 = dVar27;
      common::BoxedImage::BoxedImage
                ((BoxedImage *)&local_198,(Image *)&local_168,(BasicBox *)&local_1b8);
      this_00 = operator_new(0x40);
      common::BasicImage::BasicImage(this_00,(Image *)&local_198);
      boost::shared_ptr<common::BasicImage>::reset<common::BasicImage>
                ((shared_ptr<common::BasicImage> *)param_3,this_00);
      common::BoxedImage::~BoxedImage((BoxedImage *)&local_198);
      common::BasicImage::~BasicImage((BasicImage *)&local_168);
    }
    common::BasicImage::reset(param_2,auVar30._4_4_ - iVar9,auVar30._0_4_ - iVar8,1,300,300);
    if (param_6) {
      common::Image::invert((Image *)&local_f8);
    }
    local_1b8 = this + 0xd0;
    local_1b0 = (double)((std::uint64_t)local_1b0 & 0xffffffffffffff00);
    pBVar5 = (BasicBox *)
             boost::shared_lock<boost::shared_mutex>::lock
                       ((shared_lock<boost::shared_mutex> *)&local_1b8);
    while (param_4 != param_5) {
      plVar10 = *(long **)(this + 0x40);
      uVar11 = (std::uint64_t)param_4;
      uVar12 = (plVar10[1] - *plVar10 >> 2) * -0x5555555555555555;
      if ((uVar12 < uVar11 || uVar12 - uVar11 == 0) ||
         (*(char *)(*plVar10 + uVar11 * 0xc + 8) == '\0')) {
        local_1f8 = 0;
        iVar16 = segment_command_00000020.segname._12_4_;
      }
      else {
        local_1f8 = plVar10[8] + uVar11 * 0x48;
        iVar16 = *(int *)(local_1f8 + 0x34);
      }
      while (iVar16 != -1) {
        while( true ) {
          pBVar4 = local_128;
          plVar10 = *(long **)(this + 0x48);
          uVar11 = (std::uint64_t)iVar16;
          uVar12 = (plVar10[1] - *plVar10 >> 2) * -0x5555555555555555;
          if ((uVar12 < uVar11 || uVar12 - uVar11 == 0) ||
             (*(char *)(*plVar10 + uVar11 * 0xc + 8) == '\0')) {
            psVar20 = (short *)0x0;
            cVar2 = *param_7;
          }
          else {
            psVar20 = (short *)(plVar10[8] + uVar11 * 0x15c);
            cVar2 = *param_7;
          }
          if (cVar2 != '\0') break;
          sVar3 = psVar20[1];
          iVar17 = (int)psVar20[3];
          iVar22 = (int)*psVar20;
          iVar16 = (int)psVar20[2];
          if (local_120 == local_118) {
            sVar19 = (long)local_120 - (long)local_128;
            uVar11 = ((long)sVar19 >> 4) + 1;
            if (uVar11 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar12 = (long)local_118 - (long)local_128 >> 3;
            if (uVar11 <= uVar12) {
              uVar11 = uVar12;
            }
            if (0x7fffffffffffffe < (std::uint64_t)((long)local_118 - (long)local_128 >> 4)) {
              uVar11 = 0xfffffffffffffff;
            }
            if (uVar11 == 0) {
              pBVar21 = (BasicBox *)0x0;
            }
            else {
              if (uVar11 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error((char *)pBVar5);
              }
              pBVar5 = operator_new(uVar11 << 4);
              pBVar21 = pBVar5;
            }
            pBVar1 = pBVar21 + ((long)sVar19 >> 4) * 0x10;
            *(int *)pBVar1 = (int)sVar3;
            *(int *)(pBVar1 + 4) = iVar17;
            *(int *)(pBVar1 + 8) = iVar22;
            *(int *)(pBVar1 + 0xc) = iVar16;
            if (0 < (long)sVar19) {
              pBVar5 = _memcpy(pBVar21,pBVar4,sVar19);
            }
            local_128 = pBVar21;
            local_120 = pBVar1 + 0x10;
            local_118 = pBVar21 + uVar11 * 0x10;
            if (pBVar4 != (BasicBox *)0x0) {
              operator_delete(pBVar4);
              pBVar5 = extraout_x0_01;
            }
          }
          else {
            *(int *)local_120 = (int)sVar3;
            *(int *)(local_120 + 4) = iVar17;
            *(int *)(local_120 + 8) = iVar22;
            *(int *)(local_120 + 0xc) = iVar16;
            local_120 = local_120 + 0x10;
          }
          pcVar6 = local_110;
          if (local_108 < local_100) {
            *(int *)local_108 = iVar17 - iVar16;
            local_108 = local_108 + 4;
          }
          else {
            sVar19 = (long)local_108 - (long)local_110;
            uVar11 = ((long)sVar19 >> 2) + 1;
            if (uVar11 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar12 = (long)local_100 - (long)local_110 >> 1;
            if (uVar11 <= uVar12) {
              uVar11 = uVar12;
            }
            if (0x1ffffffffffffffe < (std::uint64_t)((long)local_100 - (long)local_110 >> 2)) {
              uVar11 = 0x3fffffffffffffff;
            }
            if (uVar11 == 0) {
              pcVar7 = (code *)0x0;
            }
            else {
              if (uVar11 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error((char *)pBVar5);
              }
              pcVar7 = operator_new(uVar11 << 2);
            }
            pcVar14 = pcVar7 + ((long)sVar19 >> 2) * 4;
            *(int *)pcVar14 = iVar17 - iVar16;
            if (0 < (long)sVar19) {
              _memcpy(pcVar7,pcVar6,sVar19);
            }
            local_110 = pcVar7;
            local_108 = pcVar14 + 4;
            local_100 = pcVar7 + uVar11 * 4;
            if (pcVar6 != (code *)0x0) {
              operator_delete(pcVar6);
            }
          }
          local_198 = (double)(sVar3 - iVar8);
          dStack_190 = (double)(iVar17 - iVar9);
          local_188 = (double)(iVar22 - iVar8);
          dStack_180 = (double)(iVar16 - iVar9);
          common::BoxedImage::BoxedImage
                    ((BoxedImage *)&local_168,(Image *)&local_f8,(BasicBox *)&local_198,true);
          local_198 = (double)(int)((double)(long)(int)*psVar20 - dVar26);
          dStack_190 = (double)(int)((double)(long)(int)psVar20[2] - dVar27);
          common::Image::add((Image *)param_2,(Image *)&local_168,(BasicCoordinate *)&local_198);
          if ((*(byte *)(psVar20 + 0xc) & 1) != 0) {
            *param_7 = true;
            common::BoxedImage::~BoxedImage((BoxedImage *)&local_168);
            goto LAB_00009f20;
          }
          iVar16 = *(int *)(psVar20 + 0x16);
          pBVar5 = (BasicBox *)common::BoxedImage::~BoxedImage((BoxedImage *)&local_168);
          if (iVar16 == -1) goto LAB_00009ab4;
        }
        iVar16 = *(int *)(psVar20 + 0x16);
        *param_7 = false;
      }
  LAB_00009ab4:
      param_4 = *(int *)(local_1f8 + 0x38);
    }
    boost::shared_lock<boost::shared_mutex>::unlock((shared_lock<boost::shared_mutex> *)&local_1b8);
    local_168 = box_area_lower_than;
    std::
    __sort<bool(*&)(common::BasicBox<int>const&,common::BasicBox<int>const&),common::BasicBox<int>*>
              (local_128,local_120,(_func_bool_BasicBox_ptr_BasicBox_ptr *)&local_168);
    pBVar4 = local_120;
    pcVar6 = extraout_x0;
    pcVar7 = local_110;
    for (pBVar5 = local_128; local_110 = pcVar7, pBVar5 != pBVar4; pBVar5 = pBVar5 + 0x10) {
      iVar8 = *(int *)(pBVar5 + 4);
      iVar9 = *(int *)(pBVar5 + 0xc);
      if (local_108 < local_100) {
        *(int *)local_108 = iVar8 - iVar9;
        local_108 = local_108 + 4;
      }
      else {
        sVar19 = (long)local_108 - (long)pcVar7;
        uVar11 = ((long)sVar19 >> 2) + 1;
        if (uVar11 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        uVar12 = (long)local_100 - (long)pcVar7 >> 1;
        if (uVar11 <= uVar12) {
          uVar11 = uVar12;
        }
        if (0x1ffffffffffffffe < (std::uint64_t)((long)local_100 - (long)pcVar7 >> 2)) {
          uVar11 = 0x3fffffffffffffff;
        }
        if (uVar11 == 0) {
          pcVar14 = (code *)0x0;
        }
        else {
          if (uVar11 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)pcVar6);
          }
          pcVar6 = operator_new(uVar11 << 2);
          pcVar14 = pcVar6;
        }
        pcVar18 = pcVar14 + ((long)sVar19 >> 2) * 4;
        *(int *)pcVar18 = iVar8 - iVar9;
        if (0 < (long)sVar19) {
          pcVar6 = _memcpy(pcVar14,pcVar7,sVar19);
        }
        local_110 = pcVar14;
        local_108 = pcVar18 + 4;
        local_100 = pcVar14 + uVar11 * 4;
        if (pcVar7 != (code *)0x0) {
          operator_delete(pcVar7);
          pcVar6 = extraout_x0_00;
        }
      }
      pcVar7 = local_110;
    }
    if ((std::uint64_t)((long)local_108 - (long)pcVar7 >> 2) < 3) goto LAB_00009f20;
    std::__sort<std::__less<int,int>&,int*>((int *)pcVar7,(int *)local_108,(__less *)&local_168);
    pcVar14 = local_108;
    pcVar6 = local_110;
    pcVar18 = local_108 + -4;
    iVar8 = *(int *)pcVar18;
    uVar12 = (std::uint64_t)((long)pcVar18 - (long)local_110 >> 2) >> 1;
    pcVar7 = local_110 + uVar12 * 4;
    local_160 = (code *)0x0;
    local_158 = (code *)0x0;
    local_168 = (code *)0x0;
    uVar11 = (long)pcVar18 - (long)pcVar7;
    local_108 = pcVar18;
    if (uVar11 == 0) {
      dVar26 = 0.0;
    }
    else {
      if ((std::uint64_t)((long)uVar11 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_168 = operator_new(uVar11);
      local_158 = local_168 + ((long)uVar11 >> 2) * 4;
      local_160 = local_168;
      if (pcVar7 != pcVar18) {
        pcVar14 = pcVar14 + ((-2 - uVar12) * 4 - (long)pcVar6);
        pcVar13 = local_168;
        if (((code *)0x1b < pcVar14) &&
           (pcVar6 + (uVar12 + ((std::uint64_t)pcVar14 >> 2) + 1) * 4 <= local_168 ||
            local_168 + ((std::uint64_t)(pcVar14 + 4) & 0xfffffffffffffffc) <= pcVar7)) {
          uVar11 = ((std::uint64_t)pcVar14 >> 2) + 1;
          uVar15 = uVar11 & 0x7ffffffffffffff8;
          pcVar7 = pcVar7 + uVar15 * 4;
          pcVar6 = pcVar6 + (uVar12 + 4) * 4;
          pcVar14 = local_168 + 0x10;
          uVar12 = uVar15;
          do {
            uVar23 = *(std::uint64_t *)(pcVar6 + -0x10);
            uVar25 = *(std::uint64_t *)(pcVar6 + 8);
            uVar24 = *(std::uint64_t *)pcVar6;
            *(std::uint64_t *)(pcVar14 + -8) = *(std::uint64_t *)(pcVar6 + -8);
            *(std::uint64_t *)(pcVar14 + -0x10) = uVar23;
            *(std::uint64_t *)(pcVar14 + 8) = uVar25;
            *(std::uint64_t *)pcVar14 = uVar24;
            pcVar6 = pcVar6 + 0x20;
            pcVar14 = pcVar14 + 0x20;
            uVar12 = uVar12 - 8;
          } while (uVar12 != 0);
          local_160 = local_168 + uVar15 * 4;
          pcVar13 = local_168 + uVar15 * 4;
          if (uVar11 == uVar15) goto LAB_00009eb0;
        }
        do {
          pcVar6 = pcVar7 + 4;
          *(int *)pcVar13 = *(int *)pcVar7;
          local_160 = pcVar13 + 4;
          pcVar13 = pcVar13 + 4;
          pcVar7 = pcVar6;
        } while (pcVar18 != pcVar6);
      }
  LAB_00009eb0:
      dVar26 = 0.0;
      for (pcVar6 = local_168; pcVar6 != local_160; pcVar6 = pcVar6 + 4) {
        dVar26 = dVar26 + (double)*(int *)pcVar6;
      }
    }
    if (2.5 < (double)iVar8 /
              (double)(int)(dVar26 / (double)(std::uint64_t)((long)local_160 - (long)local_168 >> 2))) {
      *param_8 = true;
    }
    if (local_168 != (code *)0x0) {
      local_160 = local_168;
      operator_delete(local_168);
    }
  LAB_00009f20:
    if (local_1b0._0_1_ != '\0') {
      boost::shared_mutex::unlock_shared((shared_mutex *)local_1b8);
    }
    if (local_128 != (BasicBox *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    if (local_110 != (code *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    common::BasicImage::~BasicImage((BasicImage *)&local_f8);
    common::BoxedImage::~BoxedImage(aBStack_b8);
    return auVar30;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void reset_common_BasicImage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3633-3671 @ 0000a0c0
  // original_name: reset<common::BasicImage>
  #if 0
  void 
  boost::shared_ptr<common::BasicImage>::reset<common::BasicImage>
            (shared_ptr<common::BasicImage> *this,BasicImage *param_1)

  {
    BasicImage *pBVar1;
    long *plVar2;
    int iVar3;
    BasicImage *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pBVar1 = *(BasicImage **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(BasicImage **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pBVar1;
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

[[maybe_unused]] bool box_area_lower_than() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3680-3687 @ 0000a1bc
  // original_name: box_area_lower_than
  #if 0
  bool box_area_lower_than(BasicBox *param_1,BasicBox *param_2)

  {
    return (*(int *)(param_1 + 4) - *(int *)(param_1 + 0xc)) *
           (*(int *)param_1 - *(int *)(param_1 + 8)) <
           (*(int *)(param_2 + 4) - *(int *)(param_2 + 0xc)) *
           (*(int *)param_2 - *(int *)(param_2 + 8));
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void push_confidence_level_line_and_next_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3697-3930 @ 0000a1f0
  // original_name: push_confidence_level_line_and_next_lines
  #if 0
  void 
  PosprocessWithHQOCR::push_confidence_level_line_and_next_lines
            (PosprocessWithHQOCR *this,vector *param_1,int param_2,int param_3)

  {
    vector *pvVar1;
    std::uint64_t uVar2;
    std::uint64_t *puVar3;
    long *plVar4;
    int iVar5;
    bool bVar6;
    char *pcVar7;
    void *pvVar8;
    long lVar9;
    std::uint64_t *puVar10;
    long lVar11;
    std::uint64_t uVar12;
    std::uint64_t *puVar13;
    std::uint64_t *puVar14;
    std::uint64_t uVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    void *local_130;
    void *pvStack_128;
    std::uint64_t local_120;
    std::uint64_t local_118;
    std::uint64_t uStack_110;
    std::uint64_t uStack_108;
    std::uint64_t uStack_100;
    std::uint64_t local_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    long local_e0;
    std::uint64_t local_d8;
    long *plStack_d0;
    void *local_c0;
    std::uint64_t uStack_b8;
    long local_b0;
    double local_a8;
    double local_a0;
    double dStack_98;
    std::uint64_t *local_90;
    std::uint64_t *local_88;
    std::uint64_t *puStack_80;
    std::uint64_t *local_78;
    vector *pvStack_70;
    
    if (param_3 != -1) {
      pvVar1 = param_1 + 0x10;
      do {
        local_a0 = 0.0;
        dStack_98 = 0.0;
        local_b0 = 0;
        local_a8 = 0.0;
        local_c0 = (void *)0x0;
        uStack_b8 = 0;
        bVar6 = (bool)is_whole_line_to_be_reprocessed
                                (this,param_3,&dStack_98,&local_a0,&local_a8,(wstring *)&local_c0);
        pcVar7 = (char *)TextElemConfidenceInfos::TextElemConfidenceInfos
                                   ((TextElemConfidenceInfos *)&local_130,param_3,param_2,param_3,
                                    bVar6,dStack_98,local_a0,local_a8,(wstring *)&local_c0);
        plVar4 = plStack_d0;
        puVar16 = *(std::uint64_t **)(param_1 + 8);
        puVar13 = *(std::uint64_t **)(param_1 + 0x10);
        if (puVar16 < puVar13) {
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16[2] = 0;
          puVar16[1] = pvStack_128;
          *puVar16 = local_130;
          puVar16[2] = local_120;
          local_130 = (void *)0x0;
          pvStack_128 = (void *)0x0;
          local_120 = 0;
          puVar16[7] = local_f8;
          puVar16[6] = uStack_100;
          puVar16[5] = uStack_108;
          puVar16[4] = uStack_110;
          puVar16[3] = local_118;
          puVar16[10] = local_e0;
          puVar16[9] = uStack_e8;
          puVar16[8] = local_f0;
          uStack_e8 = 0;
          local_e0 = 0;
          local_f0 = (void *)0x0;
          puVar16[0xc] = 0;
          plStack_d0 = (long *)0x0;
          puVar16[0xc] = plVar4;
          puVar16[0xb] = local_d8;
          local_d8 = 0;
          *(std::uint64_t **)(param_1 + 8) = puVar16 + 0xd;
        }
        else {
          puVar14 = *(std::uint64_t **)param_1;
          lVar9 = (long)puVar16 - (long)puVar14 >> 3;
          uVar2 = lVar9 * 0x4ec4ec4ec4ec4ec5 + 1;
          if (0x276276276276276 < uVar2) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar11 = (long)puVar13 - (long)puVar14 >> 3;
          uVar12 = lVar11 * -0x6276276276276276;
          if (uVar2 <= uVar12) {
            uVar2 = uVar12;
          }
          if (0x13b13b13b13b13a < (std::uint64_t)(lVar11 * 0x4ec4ec4ec4ec4ec5)) {
            uVar2 = 0x276276276276276;
          }
          local_78 = (std::uint64_t *)0x0;
          pvStack_70 = pvVar1;
          if (uVar2 == 0) {
            pvVar8 = (void *)0x0;
          }
          else {
            if (0x276276276276276 < uVar2) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar7);
            }
            pvVar8 = operator_new(uVar2 * 0x68);
          }
          plVar4 = plStack_d0;
          uVar15 = local_d8;
          puVar10 = (std::uint64_t *)((long)pvVar8 + lVar9 * 8);
          puVar10[1] = pvStack_128;
          *puVar10 = local_130;
          puVar10[2] = local_120;
          local_130 = (void *)0x0;
          pvStack_128 = (void *)0x0;
          local_120 = 0;
          puVar10[7] = local_f8;
          puVar10[6] = uStack_100;
          puVar10[5] = uStack_108;
          puVar10[4] = uStack_110;
          puVar10[3] = local_118;
          puVar10[10] = local_e0;
          puVar10[9] = uStack_e8;
          puVar10[8] = local_f0;
          uStack_e8 = 0;
          local_e0 = 0;
          local_f0 = (void *)0x0;
          local_d8 = 0;
          plStack_d0 = (long *)0x0;
          puVar10[0xc] = plVar4;
          puVar10[0xb] = uVar15;
          puVar3 = puVar10 + 0xd;
          puStack_80 = puVar16;
          if (puVar16 != puVar14) {
            do {
              puVar10[-0xd] = 0;
              puVar10[-0xc] = 0;
              puVar10[-0xb] = 0;
              puVar13 = puVar16 + -0xd;
              uVar15 = *puVar13;
              puVar10[-0xc] = puVar16[-0xc];
              puVar10[-0xd] = uVar15;
              puVar10[-0xb] = puVar16[-0xb];
              *puVar13 = 0;
              puVar16[-0xc] = 0;
              puVar16[-0xb] = 0;
              uVar17 = puVar16[-9];
              uVar15 = puVar16[-10];
              uVar19 = puVar16[-7];
              uVar18 = puVar16[-8];
              puVar10[-6] = puVar16[-6];
              puVar10[-9] = uVar17;
              puVar10[-10] = uVar15;
              puVar10[-7] = uVar19;
              puVar10[-8] = uVar18;
              uVar17 = puVar16[-4];
              uVar15 = puVar16[-5];
              puVar10[-3] = puVar16[-3];
              puVar10[-4] = uVar17;
              puVar10[-5] = uVar15;
              puVar16[-4] = 0;
              puVar16[-3] = 0;
              puVar16[-5] = 0;
              puVar10[-1] = 0;
              uVar17 = puVar16[-1];
              uVar15 = puVar16[-2];
              puVar16[-1] = 0;
              puVar10[-1] = uVar17;
              puVar10[-2] = uVar15;
              puVar16[-2] = 0;
              puVar10 = puVar10 + -0xd;
              puVar16 = puVar13;
            } while (puVar14 != puVar13);
            puVar16 = *(std::uint64_t **)param_1;
            puVar13 = *(std::uint64_t **)(param_1 + 0x10);
            puStack_80 = *(std::uint64_t **)(param_1 + 8);
          }
          *(std::uint64_t **)param_1 = puVar10;
          *(std::uint64_t **)(param_1 + 8) = puVar3;
          *(void **)(param_1 + 0x10) = (void *)((long)pvVar8 + uVar2 * 0x68);
          local_90 = puVar16;
          local_88 = puVar16;
          local_78 = puVar13;
          std::__split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>::
          ~__split_buffer((__split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>
                           *)&local_90);
          plVar4 = plStack_d0;
          if (plStack_d0 != (long *)0x0) {
            LOAcquire();
            iVar5 = (int)plStack_d0[1];
            *(int *)(plStack_d0 + 1) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plStack_d0 + 0x10))(plStack_d0);
              LOAcquire();
              iVar5 = *(int *)((long)plVar4 + 0xc);
              *(int *)((long)plVar4 + 0xc) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                (**(code **)(*plVar4 + 0x18))(plVar4);
              }
            }
          }
        }
        if (local_e0 < 0) {
          operator_delete(local_f0);
        }
        if (local_130 != (void *)0x0) {
          pvStack_128 = local_130;
          operator_delete(local_130);
        }
        param_3 = *(int *)(*(long *)(*(long *)(this + 0x38) + 0x40) + (long)param_3 * 0x74 + 0x6c);
        if (local_b0 < 0) {
          operator_delete(local_c0);
        }
      } while (param_3 != -1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void compute_confidence_level_for_all_lines_of_all_zones() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:3941-4036 @ 0000a6a4
  // original_name: compute_confidence_level_for_all_lines_of_all_zones
  #if 0
  void 
  PosprocessWithHQOCR::compute_confidence_level_for_all_lines_of_all_zones
            (PosprocessWithHQOCR *this,vector *param_1)

  {
    short sVar1;
    int iVar2;
    void *pvVar3;
    long lVar4;
    int iVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    long lVar8;
    long *plVar9;
    std::uint64_t uVar10;
    
    lVar4 = *(long *)param_1;
    for (lVar8 = *(long *)(param_1 + 8); lVar8 != lVar4; lVar8 = lVar8 + -0x68) {
      plVar9 = *(long **)(lVar8 + -8);
      if (plVar9 != (long *)0x0) {
        LOAcquire();
        iVar2 = (int)plVar9[1];
        *(int *)(plVar9 + 1) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          LOAcquire();
          iVar2 = *(int *)((long)plVar9 + 0xc);
          *(int *)((long)plVar9 + 0xc) = iVar2 + -1;
          LORelease();
          if (iVar2 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      pvVar3 = *(void **)(lVar8 + -0x68);
      if (pvVar3 != (void *)0x0) {
        *(void **)(lVar8 + -0x60) = pvVar3;
        operator_delete(pvVar3);
      }
    }
    *(long *)(param_1 + 8) = lVar4;
    plVar9 = *(long **)(this + 0x28);
    iVar2 = *(int *)((long)plVar9 + 0x1c);
    do {
      if (iVar2 == -1) {
        segment_command_00000020.segname[4] = segment_command_00000020.segname[4];
        segment_command_00000020.segname[5] = segment_command_00000020.segname[5];
        segment_command_00000020.segname[6] = segment_command_00000020.segname[6];
        segment_command_00000020.segname[7] = segment_command_00000020.segname[7];
        segment_command_00000020.segname[10] = (char)segment_command_00000020.segname._10_2_;
        segment_command_00000020.segname[0xb] =
             (char)((std::uint16_t)segment_command_00000020.segname._10_2_ >> 8);
        return;
      }
      uVar10 = (std::uint64_t)iVar2;
      uVar6 = (plVar9[1] - *plVar9 >> 2) * -0x5555555555555555;
      if ((uVar6 < uVar10 || uVar6 - uVar10 == 0) || (*(char *)(*plVar9 + uVar10 * 0xc + 8) == '\0'))
      {
        lVar4 = 0;
        sVar1 = segment_command_00000020.segname._10_2_;
        if (segment_command_00000020.segname._10_2_ == 2) goto LAB_0000a7e4;
  LAB_0000a86c:
        if ((sVar1 == 0) && (*(int *)(lVar4 + 0x60) != -1)) {
          push_confidence_level_line_and_next_lines(this,param_1,iVar2,*(int *)(lVar4 + 0x60));
        }
      }
      else {
        lVar4 = plVar9[8] + uVar10 * 0x7c;
        sVar1 = *(short *)(lVar4 + 0x32);
        if (*(short *)(lVar4 + 0x32) != 2) goto LAB_0000a86c;
  LAB_0000a7e4:
        iVar5 = *(int *)(lVar4 + 0x60);
        while (iVar5 != -1) {
          plVar9 = *(long **)(this + 0x30);
          uVar6 = (std::uint64_t)iVar5;
          uVar7 = (plVar9[1] - *plVar9 >> 2) * -0x5555555555555555;
          if ((uVar7 < uVar6 || uVar7 - uVar6 == 0) || (*(char *)(*plVar9 + uVar6 * 0xc + 8) == '\0'))
          {
            lVar4 = 0;
            iVar5 = segment_command_00000020.segname._4_4_;
          }
          else {
            lVar4 = plVar9[8] + uVar6 * 0x70;
            iVar5 = *(int *)(lVar4 + 0x2c);
          }
          if (iVar5 != -1) {
            push_confidence_level_line_and_next_lines(this,param_1,iVar2,iVar5);
          }
          iVar5 = *(int *)(lVar4 + 0x34);
        }
      }
      plVar9 = *(long **)(this + 0x28);
      iVar2 = *(int *)(*plVar9 + uVar10 * 0xc + 4);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void print_debug_information_about_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4046-4114 @ 0000a8ac
  // original_name: print_debug_information_about_lines
  #if 0
  void 
  PosprocessWithHQOCR::print_debug_information_about_lines(PosprocessWithHQOCR *this,vector *param_1)

  {
    string *psVar1;
    ostream *poVar2;
    TextElemConfidenceInfos *pTVar3;
    TextElemConfidenceInfos *pTVar4;
    char *local_1b8;
    std::uint64_t local_1b0;
    long lStack_1a8;
    void *local_1a0 [2];
    char local_189;
    void *local_188 [2];
    char local_171;
    path apStack_170 [16];
    ostream aoStack_160 [8];
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_158 [136];
    ios aiStack_d0 [152];
    long local_38;
    
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_1b8 = operator_new(0x20);
    lStack_1a8 = -0x7fffffffffffffe0;
    local_1b0 = 0x17;
    builtin_strncpy(local_1b8,"lines_seen_by_hqocr.txt",0x18);
    std::string::string((string *)local_188,(string *)(this + 0x50));
    psVar1 = (string *)boost::filesystem::path::operator/=((path *)local_188,(path *)&local_1b8);
    std::string::string((string *)local_1a0,psVar1);
    if (local_171 < '\0') {
      operator_delete(local_188[0]);
    }
    boost::iostreams::
    stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path>(apStack_170,(type *)local_1a0);
    if (local_189 < '\0') {
      operator_delete(local_1a0[0]);
      if (-1 < lStack_1a8) goto LAB_0000a960;
  LAB_0000a980:
      operator_delete(local_1b8);
      pTVar4 = *(TextElemConfidenceInfos **)param_1;
      pTVar3 = *(TextElemConfidenceInfos **)(param_1 + 8);
      if (pTVar4 == pTVar3) goto LAB_0000a9b0;
    }
    else {
      if (lStack_1a8 < 0) goto LAB_0000a980;
  LAB_0000a960:
      pTVar4 = *(TextElemConfidenceInfos **)param_1;
      pTVar3 = *(TextElemConfidenceInfos **)(param_1 + 8);
      if (pTVar4 == pTVar3) goto LAB_0000a9b0;
    }
    poVar2 = aoStack_160;
    do {
      poVar2 = (ostream *)::operator<<(poVar2,pTVar4);
      pTVar4 = pTVar4 + 0x68;
    } while (pTVar3 != pTVar4);
  LAB_0000a9b0:
    std::iostream::~iostream((iostream *)apStack_170);
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer(asStack_158);
    std::ios::~ios(aiStack_d0);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_38) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bind_void_PosprocessWithHQOCR_int_const_std_wstring_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_boost_reference_wrapper_PosprocessWithHQOCR_const_int_std_wstring_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4270-4302 @ 0000acf0
  // original_name: bind<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,int,std::wstring,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
  #if 0
  void boost::
       bind<void,PosprocessWithHQOCR,int_const&,std::wstring_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,int,std::wstring,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
                 (std::uint64_t *param_1_00,std::uint64_t param_1,std::uint64_t param_3,std::uint64_t param_4,
                 std::uint32_t param_5,wstring *param_6,std::uint64_t param_7)

  {
    void *local_88 [2];
    char local_71;
    std::uint64_t local_70;
    std::uint64_t uStack_68;
    void *local_60 [2];
    char local_49;
    std::uint64_t local_48;
    
    std::wstring::wstring((wstring *)local_88,param_6);
    _bi::
    list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
    ::list4((list4<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<int>,boost::_bi::value<std::wstring>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>>
             *)&local_70,param_4,param_5,local_88,param_7);
    *param_1_00 = param_1;
    param_1_00[1] = param_3;
    param_1_00[3] = uStack_68;
    param_1_00[2] = local_70;
    std::wstring::wstring((wstring *)(param_1_00 + 4),(wstring *)local_60);
    param_1_00[7] = local_48;
    if (local_49 < '\0') {
      operator_delete(local_60[0]);
    }
    if (local_71 < '\0') {
      operator_delete(local_88[0]);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reprocess_one_line_and_update_results() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4315-4478 @ 0000ae00
  // original_name: reprocess_one_line_and_update_results
  #if 0
  void 
  PosprocessWithHQOCR::reprocess_one_line_and_update_results
            (PosprocessWithHQOCR *this,int *param_1,wstring *param_2,unordered_map *param_3)

  {
    pthread_mutex_t *ppVar1;
    int iVar2;
    hqocr_ocr_result *phVar3;
    PosprocessWithHQOCR *this_00;
    PosprocessWithHQOCR *extraout_x0;
    long lVar4;
    std::uint64_t uVar5;
    long *plVar6;
    std::uint64_t uVar7;
    hqocr_engine *phVar8;
    pthread_mutex_t *local_148;
    char local_140;
    char local_131;
    double local_130;
    double local_128;
    int local_11c;
    void *local_118;
    std::uint64_t uStack_110;
    long local_108;
    bool local_fb;
    std::uint16_t local_fa;
    long local_f8;
    long *local_f0;
    BasicImage aBStack_e8 [8];
    std::uint8_t *local_e0;
    int local_c8;
    int iStack_c4;
    int local_c0;
    int iStack_bc;
    int local_b8;
    BasicImage aBStack_a8 [64];
    std::uint8_t local_68 [16];
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    lVar4 = *(long *)(this + 0x18);
    common::BasicImage::BasicImage
              (aBStack_a8,*(std::uint64_t *)(lVar4 + 0x18),*(std::uint16_t *)(lVar4 + 0x22),
               *(std::uint16_t *)(lVar4 + 0x20),*(std::uint16_t *)(lVar4 + 0x24),1,
               *(std::uint16_t *)(lVar4 + 0x26),*(std::uint16_t *)(lVar4 + 0x26));
    common::BasicImage::BasicImage(aBStack_e8);
    lVar4 = 0;
    local_f8 = 0;
    local_f0 = (long *)0x0;
    local_fa = 0;
    plVar6 = *(long **)(this + 0x38);
    uVar5 = (std::uint64_t)*param_1;
    uVar7 = (plVar6[1] - *plVar6 >> 2) * -0x5555555555555555;
    if (uVar5 <= uVar7 && uVar7 - uVar5 != 0) {
      if (*(char *)(*plVar6 + uVar5 * 0xc + 8) == '\0') {
        lVar4 = 0;
      }
      else {
        lVar4 = plVar6[8] + uVar5 * 0x74;
      }
    }
    local_fb = *(char *)(lVar4 + 0x30) == '\x01';
    local_68 = create_image_of_words_from_blobs
                         (this,aBStack_a8,aBStack_e8,(shared_ptr *)&local_f8,*(int *)(lVar4 + 0x5c),-1
                          ,local_fb,(bool *)((long)&local_fa + 1),(bool *)&local_fa);
    local_118 = (void *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      set_rnn_debug_dir_for_line(this,*param_1,(path *)&local_118);
    }
    if (local_fa._0_1_ != false || local_fa._1_1_ != '\0') goto LAB_0000b0f8;
    phVar3 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    local_148 = (pthread_mutex_t *)(this + 0x90);
    local_140 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_148);
    ppVar1 = local_148;
    phVar8 = *(hqocr_engine **)(*(long *)(this + 0x270) + -8);
    *(std::uint64_t **)(this + 0x270) = (std::uint64_t *)(*(long *)(this + 0x270) + -8);
    if (local_140 != '\0') {
      do {
        iVar2 = _pthread_mutex_unlock(ppVar1);
      } while (iVar2 == 4);
    }
    if (local_f8 == 0) {
      iVar2 = drs_rnnocr_read_one_line
                        (phVar8,phVar3,local_e0,(std::uint8_t *)0x0,iStack_c4,local_c8,local_c0,iStack_bc,
                         local_b8,(progress_monitor *)0x0);
    }
    else {
      iVar2 = drs_rnnocr_read_one_line
                        (phVar8,phVar3,local_e0,*(std::uint8_t **)(local_f8 + 8),iStack_c4,local_c8,local_c0,
                         iStack_bc,local_b8,(progress_monitor *)0x0);
    }
    if (iVar2 != 0) {
      release_hqocr_engine(this,phVar8);
      _hqocr_delete_ocr_result(phVar3);
      goto LAB_0000b0f8;
    }
    this_00 = (PosprocessWithHQOCR *)_hqocr_get_first_page(phVar3);
    if ((int)this_00 == -1) {
  LAB_0000b0bc:
      local_11c = -1;
    }
    else {
      this_00 = (PosprocessWithHQOCR *)_hqocr_get_first_text_zone(phVar3);
      if ((int)this_00 == -1) goto LAB_0000b0bc;
      this_00 = (PosprocessWithHQOCR *)_hqocr_get_first_line(phVar3);
      local_11c = (int)this_00;
      if (-1 < local_11c) {
        local_148 = (pthread_mutex_t *)CONCAT44(local_148._4_4_,0xffffffff);
        local_128._0_4_ = -1;
        local_130._0_4_ = -1;
        this_00 = (PosprocessWithHQOCR *)
                  update_drs_result(this,param_3,phVar3,(BasicCoordinate *)(local_68 + 8),
                                    (int *)&local_148,(int *)&local_128,param_1,&local_11c,
                                    (int *)&local_130,phVar8,&local_fb);
        if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
          get_rnn_result(this_00,phVar3,&local_128,&local_130);
          this_00 = (PosprocessWithHQOCR *)
                    print_replaced_lines(this,param_1,param_2,(wstring *)&local_148);
          if (local_131 < '\0') {
            operator_delete(local_148);
            this_00 = extraout_x0;
          }
        }
      }
    }
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      print_drs_solution_in_current_debug_dir(this_00,param_2,(path *)&local_118,phVar8);
    }
    release_hqocr_engine(this,phVar8);
    _hqocr_delete_ocr_result(phVar3);
  LAB_0000b0f8:
    plVar6 = local_f0;
    if (local_108 < 0) {
      operator_delete(local_118);
      plVar6 = local_f0;
    }
    local_f0 = plVar6;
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
    common::BasicImage::~BasicImage(aBStack_e8);
    common::BasicImage::~BasicImage(aBStack_a8);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_58) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_rnn_debug_dir_for_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4488-4545 @ 0000b298
  // original_name: set_rnn_debug_dir_for_line
  #if 0
  void 
  PosprocessWithHQOCR::set_rnn_debug_dir_for_line(PosprocessWithHQOCR *this,int param_1,path *param_2)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    ostream *this_00;
    void *local_188 [2];
    char local_171;
    std::uint8_t *local_170;
    std::uint8_t *local_168 [8];
    void *local_128;
    std::uint64_t uStack_120;
    long local_118;
    std::uint64_t uStack_110;
    std::uint32_t local_108;
    std::uint8_t *local_100 [17];
    std::uint64_t local_78;
    std::uint32_t local_70;
    string local_68 [24];
    
    local_170 = PTR_construction_vtable_00bf82f8 + 0x18;
    local_100[0] = PTR_construction_vtable_00bf82f8 + 0x40;
    std::ios_base::init((ios *)local_100);
    puVar2 = PTR_vtable_00bf8650;
    local_78 = 0;
    local_70 = 0xffffffff;
    local_170 = PTR_vtable_00bf8650 + 0x18;
    local_100[0] = PTR_vtable_00bf8650 + 0x40;
    std::streambuf::streambuf((streambuf *)local_168);
    puVar1 = PTR_vtable_00bf8628;
    local_168[0] = PTR_vtable_00bf8628 + 0x10;
    uStack_120 = 0;
    local_128 = (void *)0x0;
    uStack_110 = 0;
    local_118 = 0;
    local_108 = 0x10;
    this_00 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)&local_170,"line_id_",8);
    std::ostream::operator<<(this_00,param_1);
    std::string::operator=((string *)param_2,(string *)(this + 0x50));
    std::stringbuf::str();
    std::string::string(local_68,(string *)local_188);
    boost::filesystem::path::operator/=(param_2,(path *)local_68);
    if (local_171 < '\0') {
      operator_delete(local_188[0]);
    }
    local_170 = puVar2 + 0x18;
    local_100[0] = puVar2 + 0x40;
    local_168[0] = puVar1 + 0x10;
    if (local_118 < 0) {
      operator_delete(local_128);
    }
    std::streambuf::~streambuf((streambuf *)local_168);
    std::ostream::~ostream((ostream *)&local_170);
    std::ios::~ios((ios *)local_100);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void update_drs_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4559-4601 @ 0000b4b8
  // original_name: update_drs_result
  #if 0
  void 
  PosprocessWithHQOCR::update_drs_result
            (PosprocessWithHQOCR *this,unordered_map *param_1,hqocr_ocr_result *param_2,
            BasicCoordinate *param_3,int *param_4,int *param_5,int *param_6,int *param_7,int *param_8,
            hqocr_engine *param_9,bool *param_10)

  {
    pthread_mutex_t *ppVar1;
    int iVar2;
    std::uint32_t in_stack_ffffffffffffff70;
    std::uint16_t uVar3;
    PosprocessWithHQOCR *this_00;
    char cVar4;
    pthread_mutex_t *local_70;
    char local_68;
    
    uVar3 = (std::uint16_t)((std::uint32_t)in_stack_ffffffffffffff70 >> 0x10);
    this_00 = this + 0xd0;
    cVar4 = false;
    boost::unique_lock<boost::shared_mutex>::lock
              ((unique_lock<boost::shared_mutex> *)&stack0xffffffffffffff80);
    create_drs_words_from_rnn_result_specific_line_and_make_link
              (*(stt_param **)(this + 0x10),*(stt_image **)(this + 0x18),param_1,
               *(DrsListT **)(this + 0x40),*(DrsListT **)(this + 0x48),*(DrsListT **)(this + 0x38),
               param_2,param_3,*param_4,*param_6,*param_8,(int)param_9,
               CONCAT31((int3)(((std::uint32_t)uVar3 << 0x10) >> 8),*param_10),(hqocr_engine *)param_3,
               (bool)SUB81(this_00,0),(bool)cVar4);
    if (cVar4 != '\0') {
      local_70 = (pthread_mutex_t *)((shared_mutex *)this_00 + 8);
      local_68 = '\0';
      boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_70);
      ((shared_mutex *)this_00)[4] = (shared_mutex)0x0;
      ((shared_mutex *)this_00)[6] = (shared_mutex)0x0;
      boost::shared_mutex::release_waiters((shared_mutex *)this_00);
      ppVar1 = local_70;
      if (local_68 != '\0') {
        do {
          iVar2 = _pthread_mutex_unlock(ppVar1);
        } while (iVar2 == 4);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void print_replaced_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4612-4711 @ 0000b638
  // original_name: print_replaced_lines
  #if 0
  void 
  PosprocessWithHQOCR::print_replaced_lines
            (PosprocessWithHQOCR *this,int *param_1,wstring *param_2,wstring *param_3)

  {
    char *******pppppppcVar1;
    char **ppcVar2;
    pthread_mutex_t *ppVar3;
    char cVar4;
    int iVar5;
    ostream *poVar6;
    long *plVar7;
    wstring *extraout_x1;
    wstring *extraout_x1_00;
    char *local_d0;
    std::uint64_t uStack_c8;
    byte local_b9;
    char *******local_b8;
    std::uint64_t uStack_b0;
    byte local_a1;
    pthread_mutex_t *local_a0;
    char local_98;
    id aiStack_90 [8];
    pthread_mutex_t pStack_88;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    boost::mutex::mutex((mutex *)&pStack_88);
    local_98 = '\0';
    local_a0 = &pStack_88;
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_a0);
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)(*(long *)(this + 0x280) + 0x10),"drs line Id = ",0xe);
    cVar4 = std::ostream::operator<<(poVar6,*param_1);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&local_b8);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&local_b8);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)(*(long *)(this + 0x280) + 0x10),"drs: ",5);
    common::encode_utf8((common *)param_2,extraout_x1);
    pppppppcVar1 = local_b8;
    if (-1 < (char)local_a1) {
      uStack_b0 = (std::uint64_t)local_a1;
      pppppppcVar1 = (char *******)&local_b8;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar6,(char *)pppppppcVar1,uStack_b0);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&local_d0);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&local_d0);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"rnn: ",5);
    common::encode_utf8((common *)param_3,extraout_x1_00);
    ppcVar2 = (char **)local_d0;
    if (-1 < (char)local_b9) {
      uStack_c8 = (std::uint64_t)local_b9;
      ppcVar2 = &local_d0;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar6,(char *)ppcVar2,uStack_c8);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    if ((char)local_b9 < '\0') {
      operator_delete(local_d0);
    }
    ppVar3 = local_a0;
    if ((char)local_a1 < '\0') {
      operator_delete(local_b8);
      ppVar3 = local_a0;
    }
    local_a0 = ppVar3;
    if (local_98 != '\0') {
      do {
        iVar5 = _pthread_mutex_unlock(ppVar3);
      } while (iVar5 == 4);
    }
    do {
      iVar5 = _pthread_mutex_destroy(&pStack_88);
    } while (iVar5 == 4);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void print_drs_solution_in_current_debug_dir() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4721-4807 @ 0000ba3c
  // original_name: print_drs_solution_in_current_debug_dir
  #if 0
  void 
  PosprocessWithHQOCR::print_drs_solution_in_current_debug_dir
            (PosprocessWithHQOCR *this,wstring *param_1,path *param_2,hqocr_engine *param_3)

  {
    std::uint64_t ****ppppuVar1;
    char ****ppppcVar2;
    string *psVar3;
    wstring *extraout_x1;
    wstring *pwVar4;
    wstring *extraout_x1_00;
    wstring *extraout_x1_01;
    void *local_1e0;
    char acStack_1d8 [15];
    char local_1c9;
    void *local_1c8 [2];
    char local_1b1;
    void *local_1b0 [2];
    char local_199;
    char ***local_198;
    std::uint64_t uStack_190;
    byte local_181;
    std::uint64_t ***local_180 [2];
    ostream aoStack_170 [7];
    char local_169;
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_168 [136];
    ios aiStack_e0 [152];
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    std::string::string((string *)local_1b0,(string *)param_2);
    common::path_to_utf8_string((common *)local_180,local_1b0);
    ppppuVar1 = (std::uint64_t ****)local_180[0];
    if (-1 < local_169) {
      ppppuVar1 = local_180;
    }
    _hqocr_set_debug_log_directory(param_3,ppppuVar1);
    if (local_169 < '\0') {
      operator_delete(local_180[0]);
    }
    if (local_199 < '\0') {
      operator_delete(local_1b0[0]);
    }
    local_1c9 = '\x10';
    builtin_strncpy(acStack_1d8,"tion.txt",9);
    local_1e0 = (void *)0x756c6f735f737264;
    std::string::string((string *)&local_198,(string *)param_2);
    psVar3 = (string *)boost::filesystem::path::operator/=((path *)&local_198,(path *)&local_1e0);
    std::string::string((string *)local_1c8,psVar3);
    if ((char)local_181 < '\0') {
      operator_delete(local_198);
    }
    boost::iostreams::
    stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path>((path *)local_180,(type *)local_1c8);
    pwVar4 = extraout_x1;
    if (local_1b1 < '\0') {
      operator_delete(local_1c8[0]);
      pwVar4 = extraout_x1_00;
    }
    if (local_1c9 < '\0') {
      operator_delete(local_1e0);
      pwVar4 = extraout_x1_01;
    }
    common::encode_utf8((common *)param_1,pwVar4);
    ppppcVar2 = (char ****)local_198;
    if (-1 < (char)local_181) {
      uStack_190 = (std::uint64_t)local_181;
      ppppcVar2 = &local_198;
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (aoStack_170,(char *)ppppcVar2,uStack_190);
    if ((char)local_181 < '\0') {
      operator_delete(local_198);
    }
    std::iostream::~iostream((iostream *)local_180);
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer(asStack_168);
    std::ios::~ios(aiStack_e0);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t post_processing_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4816-4820 @ 0000bcb4
  // original_name: post_processing_result
  #if 0
  int PosprocessWithHQOCR::post_processing_result(int param_1,int param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void post_processing_replace_hyphen_end_of_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4829-4889 @ 0000bcb8
  // original_name: post_processing_replace_hyphen_end_of_line
  #if 0
  void 
  PosprocessWithHQOCR::post_processing_replace_hyphen_end_of_line
            (PosprocessWithHQOCR *this,int param_1,int param_2)

  {
    long *plVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    long lVar4;
    int iVar5;
    
    if (param_2 == -1) {
      plVar1 = *(long **)(this + 0x40);
      uVar3 = (std::uint64_t)param_1;
      uVar2 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
      if ((uVar2 < uVar3 || uVar2 - uVar3 == 0) || (*(char *)(*plVar1 + uVar3 * 0xc + 8) == '\0')) {
        lVar4 = 0;
        iVar5 = (int)segment_command_00000020.vmsize;
      }
      else {
        lVar4 = plVar1[8] + uVar3 * 0x48;
        iVar5 = *(int *)(lVar4 + 0x40);
      }
      while (iVar5 != -1) {
        while (uVar3 = (std::uint64_t)iVar5, uVar2 < uVar3 || uVar2 - uVar3 == 0) {
          lVar4 = 0;
          iVar5 = (int)segment_command_00000020.vmsize;
          if ((int)segment_command_00000020.vmsize == -1) goto LAB_0000bd60;
        }
        lVar4 = plVar1[8] + uVar3 * 0x48;
        iVar5 = *(int *)(lVar4 + 0x40);
      }
  LAB_0000bd60:
      plVar1 = *(long **)(this + 0x48);
      uVar3 = (std::uint64_t)*(int *)(lVar4 + 0x2c);
      uVar2 = (plVar1[1] - *plVar1 >> 2) * -0x5555555555555555;
      if ((uVar2 < uVar3 || uVar2 - uVar3 == 0) || (*(char *)(*plVar1 + uVar3 * 0xc + 8) == '\0')) {
        lVar4 = 0;
        iVar5 = segment_command_00000020.segname._12_4_;
      }
      else {
        lVar4 = plVar1[8] + uVar3 * 0x15c;
        iVar5 = *(int *)(lVar4 + 0x34);
      }
      while (iVar5 != -1) {
        while (uVar3 = (std::uint64_t)iVar5, uVar2 < uVar3 || uVar2 - uVar3 == 0) {
          lVar4 = 0;
          iVar5 = segment_command_00000020.segname._12_4_;
          if (segment_command_00000020.segname._12_4_ == -1) goto LAB_0000bdfc;
        }
        lVar4 = plVar1[8] + uVar3 * 0x15c;
        iVar5 = *(int *)(lVar4 + 0x34);
      }
  LAB_0000bdfc:
      if ((*(short *)(lVar4 + 0x38) == 0x2d) && (*(short *)(lVar4 + 0x3a) == 0)) {
        *(std::uint16_t *)(lVar4 + 0x38) = 0xad;
        return;
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_confidence_level_for_each_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:4902-5448 @ 0000be1c
  // original_name: get_confidence_level_for_each_word
  #if 0
  void 
  PosprocessWithHQOCR::get_confidence_level_for_each_word
            (PosprocessWithHQOCR *this,vector *param_1,vector *param_2,unordered_map *param_3,
            int *param_4)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    int *piVar3;
    int iVar4;
    std::uint32_t uVar5;
    std::uint16_t *puVar6;
    int iVar7;
    int iVar8;
    char *pcVar9;
    std::uint16_t ******ppppppuVar10;
    std::uint32_t ******ppppppuVar11;
    TextElemConfidenceInfos *pTVar12;
    wstring *this_00;
    int *piVar13;
    long lVar14;
    std::uint16_t ******ppppppuVar15;
    std::uint32_t ******ppppppuVar16;
    std::uint16_t ******ppppppuVar17;
    std::uint64_t uVar18;
    std::uint16_t *puVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    int iVar22;
    std::uint64_t uVar23;
    long lVar24;
    long *plVar25;
    word *pwVar26;
    std::uint64_t uVar27;
    std::uint16_t *****pppppuVar28;
    double dVar29;
    std::uint64_t uVar30;
    std::uint16_t *****pppppuVar31;
    std::uint64_t uVar32;
    double dVar33;
    double dVar34;
    TextElemConfidenceInfos *local_108;
    long *local_100;
    std::uint64_t local_f8;
    std::uint32_t *****local_f0;
    std::uint64_t uStack_e8;
    std::uint64_t uStack_e0;
    std::uint16_t *****local_d8;
    std::uint64_t uStack_d0;
    std::uint64_t uStack_c8;
    std::uint16_t *local_c0;
    TextElemConfidenceInfos *local_b8;
    long *local_b0;
    int local_a4;
    PosprocessWithHQOCR *local_a0;
    char local_98;
    std::uint8_t local_8a;
    std::uint8_t auStack_89 [9];
    
    lVar14 = *(long *)param_2;
    for (lVar24 = *(long *)(param_2 + 8); lVar24 != lVar14; lVar24 = lVar24 + -0x10) {
      plVar25 = *(long **)(lVar24 + -8);
      if (plVar25 != (long *)0x0) {
        LOAcquire();
        iVar7 = (int)plVar25[1];
        *(int *)(plVar25 + 1) = iVar7 + -1;
        LORelease();
        if (iVar7 == 1) {
          (**(code **)(*plVar25 + 0x10))(plVar25);
          LOAcquire();
          iVar7 = *(int *)((long)plVar25 + 0xc);
          *(int *)((long)plVar25 + 0xc) = iVar7 + -1;
          LORelease();
          if (iVar7 == 1) {
            (**(code **)(*plVar25 + 0x18))(plVar25);
          }
        }
      }
    }
    *(long *)(param_2 + 8) = lVar14;
    *param_4 = 0;
    piVar13 = *(int **)param_1;
    piVar3 = *(int **)(param_1 + 8);
    local_a0 = this + 0xd0;
    local_98 = '\0';
    boost::shared_lock<boost::shared_mutex>::lock((shared_lock<boost::shared_mutex> *)&local_a0);
    if (piVar13 != piVar3) {
      do {
        iVar7 = *piVar13;
        uVar21 = (std::uint64_t)iVar7;
        plVar25 = *(long **)(this + 0x38);
        uVar18 = (plVar25[1] - *plVar25 >> 2) * -0x5555555555555555;
        if ((uVar18 < uVar21 || uVar18 - uVar21 == 0) ||
           (*(char *)(*plVar25 + uVar21 * 0xc + 8) == '\0')) {
          lVar14 = 0;
        }
        else {
          lVar14 = plVar25[8] + uVar21 * 0x74;
        }
        local_a4 = *(int *)(lVar14 + 0x5c);
        local_b8 = operator_new(0x68);
        *(std::uint64_t *)local_b8 = 0;
        *(std::uint64_t *)(local_b8 + 8) = 0;
        *(std::uint64_t *)(local_b8 + 0x10) = 0;
        *(std::uint64_t *)(local_b8 + 0x18) = 0xffffffffffffffff;
        local_b8[0x20] = (TextElemConfidenceInfos)0x0;
        *(std::uint64_t *)(local_b8 + 0x30) = 0;
        *(std::uint64_t *)(local_b8 + 0x28) = 0;
        *(std::uint64_t *)(local_b8 + 0x40) = 0;
        *(std::uint64_t *)(local_b8 + 0x38) = 0;
        *(std::uint64_t *)(local_b8 + 0x50) = 0;
        *(std::uint64_t *)(local_b8 + 0x48) = 0;
        *(std::uint64_t *)(local_b8 + 0x60) = 0;
        *(std::uint64_t *)(local_b8 + 0x58) = 0;
        local_b0 = (long *)0x0;
        boost::detail::sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
                  ((shared_ptr *)&local_b8,local_b8,(shared_count *)&local_b0);
        std::
        vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
        ::push_back((vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                     *)param_2,(shared_ptr *)&local_b8);
        if (local_a4 != -1) {
          iVar22 = 0;
  LAB_0000c008:
          do {
            plVar25 = *(long **)(this + 0x40);
            uVar18 = (std::uint64_t)local_a4;
            uVar21 = (plVar25[1] - *plVar25 >> 2) * -0x5555555555555555;
            if ((uVar21 < uVar18 || uVar21 - uVar18 == 0) ||
               (*(char *)(*plVar25 + uVar18 * 0xc + 8) == '\0')) {
              pwVar26 = (word *)0x0;
            }
            else {
              pwVar26 = (word *)(plVar25[8] + uVar18 * 0x48);
            }
            iVar4 = *(int *)(pwVar26 + 0x38);
            local_8a = 0xff;
            local_c0 = (std::uint16_t *)0x0;
            drs_dtw_string(*(DrsError **)this,pwVar26,*(DrsListT **)(this + 0x48),&local_c0);
            pcVar9 = (char *)drs_dtw_string_lex(*(DrsError **)this,
                                                *(void **)(**(long **)(this + 0x10) + 0x10),local_c0,
                                                auStack_89,&local_8a);
            puVar6 = local_c0;
            if (*local_c0 == 0) {
              uVar18 = 0;
              ppppppuVar10 = &local_d8;
              uStack_c8 = uStack_c8 & 0xffffffffffffff;
            }
            else {
              lVar14 = 0;
              uVar21 = 1;
              uVar18 = 0;
              do {
                uVar20 = uVar18;
                uVar23 = uVar21;
                uVar18 = uVar20 + 1;
                lVar14 = lVar14 + -2;
                uVar21 = uVar23 + 1;
              } while (local_c0[uVar20 + 1] != 0);
              if (0x7fffffffffffffef < uVar18) {
                      /* WARNING: Subroutine does not return */
                std::__basic_string_common<true>::__throw_length_error();
              }
              if (uVar18 < 0xb) {
                ppppppuVar10 = &local_d8;
                uStack_c8 = CONCAT17((char)uVar18,(std::uint64_t)uStack_c8);
                if (uVar18 == 0) goto LAB_0000c1b8;
              }
              else {
                if ((long)(uVar20 + 9) < 0) {
                      /* WARNING: Subroutine does not return */
                  std::__throw_length_error(pcVar9);
                }
                uVar21 = uVar20 + 9 & 0xfffffffffffffff8;
                ppppppuVar10 = operator_new(uVar21 << 1);
                uStack_d0 = uVar18;
                uStack_c8 = uVar21 | 0x8000000000000000;
                local_d8 = (std::uint16_t *****)ppppppuVar10;
              }
              ppppppuVar15 = ppppppuVar10;
              uVar21 = uVar18;
              puVar19 = puVar6;
              if ((0xf < uVar18) &&
                 (((std::uint16_t ******)((long)puVar6 - lVar14) <= ppppppuVar10 ||
                  ((std::uint16_t *)((long)ppppppuVar10 - lVar14) <= puVar6)))) {
                lVar14 = 0;
                uVar20 = uVar18 & 0xfffffffffffffff0;
                uVar21 = uVar18 & 0xf;
                uVar23 = uVar23 & 0xfffffffffffffff0;
                do {
                  puVar1 = (std::uint64_t *)((long)puVar6 + lVar14);
                  uVar27 = *puVar1;
                  uVar32 = puVar1[3];
                  uVar30 = puVar1[2];
                  puVar2 = (std::uint64_t *)((long)ppppppuVar10 + lVar14);
                  puVar2[1] = puVar1[1];
                  *puVar2 = uVar27;
                  puVar2[3] = uVar32;
                  puVar2[2] = uVar30;
                  lVar14 = lVar14 + 0x20;
                  uVar23 = uVar23 - 0x10;
                } while (uVar23 != 0);
                ppppppuVar15 = (std::uint16_t ******)((long)ppppppuVar10 + uVar20 * 2);
                puVar19 = puVar6 + uVar20;
                if (uVar18 == uVar20) goto LAB_0000c1b8;
              }
              do {
                *(std::uint16_t *)ppppppuVar15 = *puVar19;
                uVar21 = uVar21 - 1;
                ppppppuVar15 = (std::uint16_t ******)((long)ppppppuVar15 + 2);
                puVar19 = puVar19 + 1;
              } while (uVar21 != 0);
            }
  LAB_0000c1b8:
            *(std::uint16_t *)((long)ppppppuVar10 + uVar18 * 2) = 0;
            uVar18 = uStack_d0;
            ppppppuVar15 = (std::uint16_t ******)local_d8;
            if (-1 < (long)uStack_c8) {
              uVar18 = uStack_c8 >> 0x38;
              ppppppuVar15 = &local_d8;
            }
            uVar21 = (long)(uVar18 << 1) >> 1;
            if (0x3fffffffffffffef < uVar21) {
                      /* WARNING: Subroutine does not return */
              std::__basic_string_common<true>::__throw_length_error();
            }
            if (uVar21 < 5) {
              ppppppuVar11 = &local_f0;
              uStack_e0 = CONCAT17((char)uVar18,(std::uint64_t)uStack_e0);
            }
            else {
              if (uVar21 + 4 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error((char *)ppppppuVar10);
              }
              uVar23 = uVar21 + 4 & 0xfffffffffffffffc;
              ppppppuVar11 = operator_new(uVar23 << 2);
              uStack_e8 = uVar21;
              uStack_e0 = uVar23 | 0x8000000000000000;
              local_f0 = (std::uint32_t *****)ppppppuVar11;
            }
            if (uVar18 != 0) {
              uVar21 = uVar18 * 2 - 2;
              ppppppuVar10 = ppppppuVar15;
              if (0xd < uVar21) {
                uVar21 = (uVar21 >> 1) + 1;
                uVar20 = uVar21 & 0xfffffffffffffff8;
                ppppppuVar16 = (std::uint32_t ******)((long)ppppppuVar11 + uVar20 * 4);
                ppppppuVar10 = ppppppuVar15 + 1;
                ppppppuVar11 = ppppppuVar11 + 2;
                uVar23 = uVar20;
                do {
                  pppppuVar28 = ppppppuVar10[-1];
                  pppppuVar31 = *ppppppuVar10;
                  ppppppuVar11[-1] =
                       (std::uint32_t *****)
                       (std::uint64_t)CONCAT24((short)((std::uint64_t)pppppuVar28 >> 0x30),
                                       (std::uint32_t)(std::uint16_t)((std::uint64_t)pppppuVar28 >> 0x20));
                  ppppppuVar11[-2] =
                       (std::uint32_t *****)
                       (std::uint64_t)(CONCAT24((short)((std::uint64_t)pppppuVar28 >> 0x10),(int)pppppuVar28) &
                              0xffff0000ffff);
                  ppppppuVar11[1] =
                       (std::uint32_t *****)
                       (std::uint64_t)CONCAT24((short)((std::uint64_t)pppppuVar31 >> 0x30),
                                       (std::uint32_t)(std::uint16_t)((std::uint64_t)pppppuVar31 >> 0x20));
                  *ppppppuVar11 =
                       (std::uint32_t *****)
                       (std::uint64_t)(CONCAT24((short)((std::uint64_t)pppppuVar31 >> 0x10),(int)pppppuVar31) &
                              0xffff0000ffff);
                  ppppppuVar10 = ppppppuVar10 + 2;
                  ppppppuVar11 = ppppppuVar11 + 4;
                  uVar23 = uVar23 - 8;
                } while (uVar23 != 0);
                ppppppuVar11 = ppppppuVar16;
                ppppppuVar10 = (std::uint16_t ******)((long)ppppppuVar15 + uVar20 * 2);
                if (uVar21 == uVar20) goto LAB_0000c2b4;
              }
              ppppppuVar16 = ppppppuVar11;
              do {
                ppppppuVar17 = (std::uint16_t ******)((long)ppppppuVar10 + 2);
                *(std::uint32_t *)ppppppuVar16 = (std::uint32_t)*(std::uint16_t *)ppppppuVar10;
                ppppppuVar11 = (std::uint32_t ******)((long)ppppppuVar16 + 4);
                ppppppuVar16 = (std::uint32_t ******)((long)ppppppuVar16 + 4);
                ppppppuVar10 = ppppppuVar17;
              } while ((std::uint16_t ******)((long)ppppppuVar15 + uVar18 * 2) != ppppppuVar17);
            }
  LAB_0000c2b4:
            *(std::uint32_t *)ppppppuVar11 = 0;
            _free_with_hook(puVar6);
            uVar18 = uStack_e8;
            if (-1 < (long)uStack_e0) {
              uVar18 = uStack_e0 >> 0x38;
            }
            if (uVar18 == 0) {
  LAB_0000c484:
              local_f8 = 0;
              lVar14 = **(long **)(this + 0x10);
              drs_dtw_stringweight
                        (*(DrsError **)this,*(stt_al **)(lVar14 + 0x18),*(stt_nn **)(lVar14 + 8),
                         *(void **)(lVar14 + 0x10),*(std::uint8_t **)(lVar14 + 0x20),pwVar26,
                         *(DrsListT **)(this + 0x48),(int *)((long)&local_f8 + 4),(int *)&local_f8);
              iVar8 = drs_dtw_string_inter(*(DrsError **)this,pwVar26,*(DrsListT **)(this + 0x48));
              if (iVar8 == 0) {
              }
              else {
                local_f8._0_4_ = 0;
                local_f8._4_4_ = 0;
                local_f8 = 0;
              }
              uVar18 = uStack_e8;
              dVar29 = (double)uStack_e8;
              if (-1 < (long)uStack_e0) {
                uVar18 = uStack_e0 >> 0x38;
                dVar29 = (double)(uStack_e0 >> 0x38);
              }
              dVar34 = (double)local_f8._4_4_;
              dVar33 = dVar34 / (double)(int)(dVar29 * 5.6);
              dVar29 = (double)(int)local_f8;
              if (((1.0 < dVar29 / 16.799999999999997) || (1.0 < dVar33)) ||
                 ((int)*(short *)(pwVar26 + 6) - (int)*(short *)(pwVar26 + 4) < 5)) {
                pTVar12 = operator_new(0x68);
                TextElemConfidenceInfos::TextElemConfidenceInfos
                          (pTVar12,local_a4,iVar7,iVar22,true,dVar33,dVar29 / 16.799999999999997,
                           dVar34 / (double)uVar18,(wstring *)&local_f0);
                local_100 = (long *)0x0;
                local_108 = pTVar12;
                boost::detail::sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
                          ((shared_ptr *)&local_108,pTVar12,(shared_count *)&local_100);
                lVar14 = *(long *)(*(long *)(param_2 + 8) + -0x10);
                if (local_100 != (long *)0x0) {
                  *(int *)(local_100 + 1) = (int)local_100[1] + 1;
                }
                plVar25 = *(long **)(lVar14 + 0x60);
                *(TextElemConfidenceInfos **)(lVar14 + 0x58) = local_108;
                *(long **)(lVar14 + 0x60) = local_100;
                if (plVar25 != (long *)0x0) {
                  LOAcquire();
                  iVar8 = (int)plVar25[1];
                  *(int *)(plVar25 + 1) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*plVar25 + 0x10))(plVar25);
                    LOAcquire();
                    iVar8 = *(int *)((long)plVar25 + 0xc);
                    *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                    LORelease();
                    if (iVar8 == 1) {
                      (**(code **)(*plVar25 + 0x18))(plVar25);
                    }
                  }
                }
                std::
                vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                ::push_back((vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                             *)param_2,(shared_ptr *)&local_108);
                plVar25 = local_100;
                if (local_100 != (long *)0x0) {
                  LOAcquire();
                  iVar8 = (int)local_100[1];
                  *(int *)(local_100 + 1) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*local_100 + 0x10))(local_100);
                    LOAcquire();
                    iVar8 = *(int *)((long)plVar25 + 0xc);
                    *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                    LORelease();
                    if (iVar8 == 1) {
                      (**(code **)(*plVar25 + 0x18))(plVar25);
                    }
                  }
                }
              }
              else {
                pTVar12 = operator_new(0x68);
                TextElemConfidenceInfos::TextElemConfidenceInfos
                          (pTVar12,local_a4,iVar7,iVar22,false,0.0,0.0,0.0,(wstring *)&local_f0);
                local_100 = (long *)0x0;
                local_108 = pTVar12;
                boost::detail::sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
                          ((shared_ptr *)&local_108,pTVar12,(shared_count *)&local_100);
                lVar14 = *(long *)(*(long *)(param_2 + 8) + -0x10);
                if (local_100 != (long *)0x0) {
                  *(int *)(local_100 + 1) = (int)local_100[1] + 1;
                }
                plVar25 = *(long **)(lVar14 + 0x60);
                *(TextElemConfidenceInfos **)(lVar14 + 0x58) = local_108;
                *(long **)(lVar14 + 0x60) = local_100;
                if (plVar25 != (long *)0x0) {
                  LOAcquire();
                  iVar8 = (int)plVar25[1];
                  *(int *)(plVar25 + 1) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*plVar25 + 0x10))(plVar25);
                    LOAcquire();
                    iVar8 = *(int *)((long)plVar25 + 0xc);
                    *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                    LORelease();
                    if (iVar8 == 1) {
                      (**(code **)(*plVar25 + 0x18))(plVar25);
                    }
                  }
                }
                std::
                vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                ::push_back((vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                             *)param_2,(shared_ptr *)&local_108);
                plVar25 = local_100;
                if (local_100 != (long *)0x0) {
                  LOAcquire();
                  iVar8 = (int)local_100[1];
                  *(int *)(local_100 + 1) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*local_100 + 0x10))(local_100);
                    LOAcquire();
                    iVar8 = *(int *)((long)plVar25 + 0xc);
                    *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                    LORelease();
                    if (iVar8 == 1) {
                      (**(code **)(*plVar25 + 0x18))(plVar25);
                    }
                  }
                }
              }
            }
            else {
              if (uVar18 != 1) {
                ppppppuVar11 = (std::uint32_t ******)local_f0;
                if (-1 < (long)uStack_e0) {
                  ppppppuVar11 = &local_f0;
                }
                if (uVar18 != 2) {
                  lVar14 = uVar18 * 4 + -8;
                  do {
                    ppppppuVar11 = (std::uint32_t ******)((long)ppppppuVar11 + 4);
                    uVar5 = *(std::uint32_t *)ppppppuVar11;
                    if (((uVar5 - 0x21 < 0x5e) &&
                        (9 < uVar5 - 0x30 && 0x19 < (uVar5 & 0xffffffdf) - 0x41)) &&
                       ((0x2e < uVar5 || ((1L << ((std::uint64_t)uVar5 & 0x3f) & 0x608000000000U) == 0))))
                    goto LAB_0000c484;
                    lVar14 = lVar14 + -4;
                  } while (lVar14 != 0);
                }
              }
              if (local_8a == 0xff) goto LAB_0000c484;
              pTVar12 = operator_new(0x68);
              TextElemConfidenceInfos::TextElemConfidenceInfos
                        (pTVar12,local_a4,iVar7,iVar22,false,0.0,0.0,0.0,(wstring *)&local_f0);
              local_100 = (long *)0x0;
              local_108 = pTVar12;
              boost::detail::sp_pointer_construct<TextElemConfidenceInfos,TextElemConfidenceInfos>
                        ((shared_ptr *)&local_108,pTVar12,(shared_count *)&local_100);
              lVar14 = *(long *)(*(long *)(param_2 + 8) + -0x10);
              if (local_100 != (long *)0x0) {
                *(int *)(local_100 + 1) = (int)local_100[1] + 1;
              }
              plVar25 = *(long **)(lVar14 + 0x60);
              *(TextElemConfidenceInfos **)(lVar14 + 0x58) = local_108;
              *(long **)(lVar14 + 0x60) = local_100;
              if (plVar25 != (long *)0x0) {
                LOAcquire();
                iVar8 = (int)plVar25[1];
                *(int *)(plVar25 + 1) = iVar8 + -1;
                LORelease();
                if (iVar8 == 1) {
                  (**(code **)(*plVar25 + 0x10))(plVar25);
                  LOAcquire();
                  iVar8 = *(int *)((long)plVar25 + 0xc);
                  *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*plVar25 + 0x18))(plVar25);
                  }
                }
              }
              std::
              vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
              ::push_back((vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
                           *)param_2,(shared_ptr *)&local_108);
              plVar25 = local_100;
              if (local_100 != (long *)0x0) {
                LOAcquire();
                iVar8 = (int)local_100[1];
                *(int *)(local_100 + 1) = iVar8 + -1;
                LORelease();
                if (iVar8 == 1) {
                  (**(code **)(*local_100 + 0x10))(local_100);
                  LOAcquire();
                  iVar8 = *(int *)((long)plVar25 + 0xc);
                  *(int *)((long)plVar25 + 0xc) = iVar8 + -1;
                  LORelease();
                  if (iVar8 == 1) {
                    (**(code **)(*plVar25 + 0x18))(plVar25);
                  }
                }
              }
            }
            this_00 = (wstring *)
                      std::
                      unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                      ::operator[]((unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
                                    *)param_3,&local_a4);
            std::wstring::operator=(this_00,(wstring *)&local_f0);
            *param_4 = *param_4 + 1;
            local_a4 = iVar4;
            if ((long)uStack_e0 < 0) {
              operator_delete(local_f0);
              if (-1 < (long)uStack_c8) goto LAB_0000bffc;
  LAB_0000c7b8:
              iVar22 = iVar22 + 1;
              operator_delete(local_d8);
              if (local_a4 == -1) break;
              goto LAB_0000c008;
            }
            if ((long)uStack_c8 < 0) goto LAB_0000c7b8;
  LAB_0000bffc:
            iVar22 = iVar22 + 1;
          } while (local_a4 != -1);
        }
        plVar25 = local_b0;
        if (local_b0 != (long *)0x0) {
          LOAcquire();
          iVar7 = (int)local_b0[1];
          *(int *)(local_b0 + 1) = iVar7 + -1;
          LORelease();
          if (iVar7 == 1) {
            (**(code **)(*local_b0 + 0x10))(local_b0);
            LOAcquire();
            iVar7 = *(int *)((long)plVar25 + 0xc);
            *(int *)((long)plVar25 + 0xc) = iVar7 + -1;
            LORelease();
            if (iVar7 == 1) {
              (**(code **)(*plVar25 + 0x18))(plVar25);
            }
          }
        }
        piVar13 = piVar13 + 1;
      } while (piVar13 != piVar3);
    }
    if (local_98 != '\0') {
      boost::shared_mutex::unlock_shared((shared_mutex *)local_a0);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_back() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:5459-5571 @ 0000cc44
  // original_name: push_back
  #if 0
  void 
  std::
  vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
  ::push_back(vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
              *this,shared_ptr *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    void *pvVar4;
    long lVar5;
    long lVar6;
    std::uint64_t *puVar7;
    std::uint64_t uVar8;
    std::uint64_t *puVar9;
    long *plVar10;
    std::uint64_t *puVar11;
    std::uint64_t *puVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    
    puVar12 = *(std::uint64_t **)(this + 8);
    if (puVar12 == *(std::uint64_t **)(this + 0x10)) {
      puVar9 = *(std::uint64_t **)this;
      lVar5 = (long)puVar12 - (long)puVar9 >> 4;
      uVar1 = lVar5 + 1;
      if (uVar1 >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = (long)*(std::uint64_t **)(this + 0x10) - (long)puVar9;
      uVar8 = lVar6 >> 3;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar6 >> 4)) {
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
      puVar7 = (std::uint64_t *)((long)pvVar4 + lVar5 * 0x10);
      *puVar7 = *(std::uint64_t *)param_1;
      lVar5 = *(long *)(param_1 + 8);
      puVar7[1] = lVar5;
      if (lVar5 != 0) {
        *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
        puVar9 = *(std::uint64_t **)this;
        puVar12 = *(std::uint64_t **)(this + 8);
      }
      puVar2 = puVar7 + 2;
      if (puVar12 != puVar9) {
        do {
          puVar7[-1] = 0;
          puVar11 = puVar12 + -2;
          uVar14 = puVar12[-1];
          uVar13 = *puVar11;
          puVar12[-1] = 0;
          puVar7[-1] = uVar14;
          puVar7[-2] = uVar13;
          *puVar11 = 0;
          puVar7 = puVar7 + -2;
          puVar12 = puVar11;
        } while (puVar9 != puVar11);
        puVar9 = *(std::uint64_t **)this;
        puVar12 = *(std::uint64_t **)(this + 8);
      }
      *(std::uint64_t **)this = puVar7;
      *(std::uint64_t **)(this + 8) = puVar2;
      *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
      for (; puVar12 != puVar9; puVar12 = puVar12 + -2) {
        plVar10 = (long *)puVar12[-1];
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
      }
      if (puVar9 != (std::uint64_t *)0x0) {
        operator_delete(puVar9);
        return;
      }
    }
    else {
      *puVar12 = *(std::uint64_t *)param_1;
      lVar5 = *(long *)(param_1 + 8);
      puVar12[1] = lVar5;
      if (lVar5 != 0) {
        *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
      }
      *(std::uint64_t **)(this + 8) = puVar12 + 2;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:5581-5734 @ 0000cdf4
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
  ::operator[](unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
               *this,int *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
    *puVar4;
    std::uint64_t uVar5;
    long lVar6;
    long *plVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    iVar1 = *param_1;
    uVar9 = (std::uint64_t)iVar1;
    uVar8 = *(std::uint64_t *)(this + 8);
    if (uVar8 != 0) {
      uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar8))))
                                                  ))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar5 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar5 < 2) {
        unaff_x23 = uVar8 - 1 & uVar9;
        plVar7 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      else {
        unaff_x23 = uVar9;
        if (uVar8 <= uVar9) {
          uVar2 = 0;
          if (uVar8 != 0) {
            uVar2 = uVar9 / uVar8;
          }
          unaff_x23 = uVar9 - uVar2 * uVar8;
        }
        plVar7 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) {
          do {
            plVar7 = (long *)*plVar7;
            if ((plVar7 == (long *)0x0) ||
               (plVar7[1] != uVar9 && (plVar7[1] & uVar8 - 1) != unaff_x23)) goto LAB_0000cee4;
          } while ((int)plVar7[2] != iVar1);
        }
        else {
          do {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_0000cee4;
            uVar5 = plVar7[1];
            if (uVar5 != uVar9) {
              if (uVar8 <= uVar5) {
                uVar2 = 0;
                if (uVar8 != 0) {
                  uVar2 = uVar5 / uVar8;
                }
                uVar5 = uVar5 - uVar2 * uVar8;
              }
              if (uVar5 != unaff_x23) goto LAB_0000cee4;
            }
          } while ((int)plVar7[2] != iVar1);
        }
        goto LAB_0000d014;
      }
    }
  LAB_0000cee4:
    plVar7 = operator_new(0x30);
    *(int *)(plVar7 + 2) = iVar1;
    plVar7[3] = 0;
    plVar7[4] = 0;
    plVar7[5] = 0;
    *plVar7 = 0;
    plVar7[1] = uVar9;
    if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar8 = (std::uint64_t)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
      uVar5 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      __hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
      ::rehash((__hash_table<std::__hash_value_type<int,std::wstring>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::wstring>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::wstring>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::wstring>>>
                *)this,uVar5);
      uVar8 = *(std::uint64_t *)(this + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        unaff_x23 = uVar8 - 1 & uVar9;
        goto LAB_0000cf8c;
      }
      if (uVar9 < uVar8) {
        lVar6 = *(long *)this;
        plVar3 = *(long **)(lVar6 + uVar9 * 8);
        unaff_x23 = uVar9;
        goto joined_r0x0000cf80;
      }
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      unaff_x23 = uVar9 - uVar5 * uVar8;
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_0000cfb8;
  LAB_0000cf98:
      *plVar7 = *plVar3;
  LAB_0000d004:
      *plVar3 = (long)plVar7;
    }
    else {
  LAB_0000cf8c:
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
  joined_r0x0000cf80:
      if (plVar3 != (long *)0x0) goto LAB_0000cf98;
  LAB_0000cfb8:
      puVar4 = this + 0x10;
      *plVar7 = *(long *)puVar4;
      *(long **)puVar4 = plVar7;
      *(unordered_map<int,std::wstring,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::wstring>>>
        **)(lVar6 + unaff_x23 * 8) = puVar4;
      if (*plVar7 != 0) {
        uVar9 = *(std::uint64_t *)(*plVar7 + 8);
        if ((uVar8 & uVar8 - 1) == 0) {
          uVar9 = uVar9 & uVar8 - 1;
        }
        else if (uVar8 <= uVar9) {
          uVar5 = 0;
          if (uVar8 != 0) {
            uVar5 = uVar9 / uVar8;
          }
          uVar9 = uVar9 - uVar5 * uVar8;
        }
        plVar3 = (long *)(*(long *)this + uVar9 * 8);
        goto LAB_0000d004;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_0000d014:
    return plVar7 + 3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void select_and_merge_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:5745-6083 @ 0000d054
  // original_name: select_and_merge_words
  #if 0
  void 
  PosprocessWithHQOCR::select_and_merge_words
            (PosprocessWithHQOCR *this,vector *param_1,vector *param_2,int *param_3)

  {
    vector *pvVar1;
    long *plVar2;
    int iVar3;
    char *extraout_x0;
    char *pcVar4;
    char *extraout_x0_00;
    int iVar5;
    long *plVar6;
    long lVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t *puVar12;
    std::uint64_t *puVar13;
    long *plVar14;
    long lVar15;
    long *plVar16;
    TextElemConfidenceInfos *pTVar17;
    TextElemConfidenceInfos *pTVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    std::uint64_t uVar21;
    void *local_f8;
    void *local_f0;
    std::uint64_t local_e8;
    std::uint64_t local_e0;
    std::uint8_t local_d8;
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t local_c0;
    void *local_b8;
    std::uint64_t local_b0;
    long lStack_a8;
    std::uint64_t local_a0;
    long *local_98;
    std::uint64_t *local_90;
    TextElemConfidenceInfos *local_88;
    TextElemConfidenceInfos *pTStack_80;
    void *local_78;
    vector *pvStack_70;
    
    common::
    quick_sort<std::__wrap_iter<boost::shared_ptr<TextElemConfidenceInfos>*>,TextElemConfidenceInfos::pointer_comparator_greater_than>
              (*(std::uint64_t *)param_1,*(std::uint64_t *)(param_1 + 8));
    iVar5 = (int)(*(double *)(this + 0x70) * (double)(long)*param_3);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    lVar15 = *(long *)param_1;
    plVar16 = *(long **)(param_1 + 8);
    plVar6 = (long *)(lVar15 + (long)iVar5 * 0x10);
    if (plVar6 != plVar16) {
      uVar9 = (long)plVar16 + (~(long)iVar5 * 0x10 - lVar15);
      if (0x1f < uVar9) {
        uVar9 = (uVar9 >> 4) + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar14 = (long *)(lVar15 + (long)iVar5 * 0x10 + 0x10);
        uVar11 = uVar10;
        do {
          lVar15 = *plVar14;
          *(std::uint8_t *)(plVar14[-2] + 0x20) = 0;
          *(std::uint8_t *)(lVar15 + 0x20) = 0;
          uVar11 = uVar11 - 2;
          plVar14 = plVar14 + 4;
        } while (uVar11 != 0);
        plVar6 = plVar6 + uVar10 * 2;
        if (uVar9 == uVar10) goto LAB_0000d128;
      }
      do {
        plVar14 = plVar6 + 2;
        *(std::uint8_t *)(*plVar6 + 0x20) = 0;
        plVar6 = plVar14;
      } while (plVar16 != plVar14);
    }
  LAB_0000d128:
    std::
    vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
    ::erase((vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
             *)param_1);
    std::
    __sort<TextElemConfidenceInfos::pointer_comparator_based_on_order_less_than&,boost::shared_ptr<TextElemConfidenceInfos>*>
              (*(shared_ptr **)param_1,*(shared_ptr **)(param_1 + 8),
               (pointer_comparator_based_on_order_less_than *)&local_f8);
    pcVar4 = extraout_x0;
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      pcVar4 = (char *)print_debug_information_about_words(this,param_1);
    }
    plVar6 = *(long **)param_1;
    if (plVar6 != *(long **)(param_1 + 8)) {
      pvVar1 = param_2 + 0x10;
      do {
        pTVar17 = (TextElemConfidenceInfos *)*plVar6;
        if (pTVar17[0x20] != (TextElemConfidenceInfos)0x0) {
          plVar16 = (long *)plVar6[1];
          if (plVar16 != (long *)0x0) {
            *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
          }
          local_f8 = (void *)0x0;
          local_f0 = (void *)0x0;
          local_e8 = 0;
          local_e0 = 0xffffffffffffffff;
          local_d8 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          local_b8 = (void *)0x0;
          local_c0 = 0;
          lStack_a8 = 0;
          local_b0 = 0;
          local_98 = (long *)0x0;
          local_a0 = 0;
          if (pTVar17 == (TextElemConfidenceInfos *)0x0) {
  LAB_0000d518:
            if (-1 < lStack_a8) goto LAB_0000d520;
  LAB_0000d584:
            operator_delete(local_b8);
            if (local_f8 != (void *)0x0) goto LAB_0000d528;
            pcVar4 = (char *)0x0;
          }
          else {
            iVar5 = 3;
            plVar14 = plVar16;
            do {
              if (pTVar17[0x20] == (TextElemConfidenceInfos)0x0) {
                pcVar4 = (char *)TextElemConfidenceInfos::merge
                                           ((TextElemConfidenceInfos *)&local_f8,pTVar17);
                iVar5 = iVar5 + 1;
                pTVar17[0x20] = (TextElemConfidenceInfos)0x0;
                plVar16 = *(long **)(pTVar17 + 0x60);
                pTVar17 = *(TextElemConfidenceInfos **)(pTVar17 + 0x58);
              }
              else {
                pTVar18 = *(TextElemConfidenceInfos **)(param_2 + 8);
                if (iVar5 < 3) {
                  TextElemConfidenceInfos::merge(pTVar18 + -0x68,(TextElemConfidenceInfos *)&local_f8)
                  ;
                  TextElemConfidenceInfos::merge
                            ((TextElemConfidenceInfos *)(*(long *)(param_2 + 8) + -0x68),pTVar17);
                }
                else if (pTVar18 == *(TextElemConfidenceInfos **)(param_2 + 0x10)) {
                  lVar15 = (long)pTVar18 - *(long *)param_2 >> 3;
                  uVar9 = lVar15 * 0x4ec4ec4ec4ec4ec5 + 1;
                  if (0x276276276276276 < uVar9) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  lVar7 = (long)*(TextElemConfidenceInfos **)(param_2 + 0x10) - *(long *)param_2 >> 3;
                  uVar11 = lVar7 * -0x6276276276276276;
                  if (uVar9 <= uVar11) {
                    uVar9 = uVar11;
                  }
                  if (0x13b13b13b13b13a < (std::uint64_t)(lVar7 * 0x4ec4ec4ec4ec4ec5)) {
                    uVar9 = 0x276276276276276;
                  }
                  local_78 = (void *)0x0;
                  pvStack_70 = pvVar1;
                  if (uVar9 == 0) {
                    local_90 = (void *)0x0;
                  }
                  else {
                    if (0x276276276276276 < uVar9) {
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error(pcVar4);
                    }
                    local_90 = operator_new(uVar9 * 0x68);
                  }
                  local_88 = (TextElemConfidenceInfos *)((long)local_90 + lVar15 * 8);
                  local_78 = (void *)((long)local_90 + uVar9 * 0x68);
                  pTStack_80 = local_88;
                  TextElemConfidenceInfos::TextElemConfidenceInfos(local_88,pTVar17);
                  pTVar18 = pTStack_80 + 0x68;
                  local_90 = *(std::uint64_t **)param_2;
                  puVar12 = *(std::uint64_t **)(param_2 + 8);
                  pTStack_80 = (TextElemConfidenceInfos *)local_90;
                  if (puVar12 != local_90) {
                    do {
                      *(std::uint64_t *)(local_88 + -0x68) = 0;
                      *(std::uint64_t *)(local_88 + -0x60) = 0;
                      *(std::uint64_t *)(local_88 + -0x58) = 0;
                      puVar13 = puVar12 + -0xd;
                      uVar8 = *puVar13;
                      *(std::uint64_t *)(local_88 + -0x60) = puVar12[-0xc];
                      *(std::uint64_t *)(local_88 + -0x68) = uVar8;
                      *(std::uint64_t *)(local_88 + -0x58) = puVar12[-0xb];
                      *puVar13 = 0;
                      puVar12[-0xc] = 0;
                      puVar12[-0xb] = 0;
                      uVar19 = puVar12[-9];
                      uVar8 = puVar12[-10];
                      uVar21 = puVar12[-7];
                      uVar20 = puVar12[-8];
                      *(std::uint64_t *)(local_88 + -0x30) = puVar12[-6];
                      *(std::uint64_t *)(local_88 + -0x48) = uVar19;
                      *(std::uint64_t *)(local_88 + -0x50) = uVar8;
                      *(std::uint64_t *)(local_88 + -0x38) = uVar21;
                      *(std::uint64_t *)(local_88 + -0x40) = uVar20;
                      uVar19 = puVar12[-4];
                      uVar8 = puVar12[-5];
                      *(std::uint64_t *)(local_88 + -0x18) = puVar12[-3];
                      *(std::uint64_t *)(local_88 + -0x20) = uVar19;
                      *(std::uint64_t *)(local_88 + -0x28) = uVar8;
                      puVar12[-4] = 0;
                      puVar12[-3] = 0;
                      puVar12[-5] = 0;
                      *(std::uint64_t *)(local_88 + -8) = 0;
                      uVar19 = puVar12[-1];
                      uVar8 = puVar12[-2];
                      puVar12[-1] = 0;
                      *(std::uint64_t *)(local_88 + -8) = uVar19;
                      *(std::uint64_t *)(local_88 + -0x10) = uVar8;
                      puVar12[-2] = 0;
                      local_88 = local_88 + -0x68;
                      puVar12 = puVar13;
                    } while (local_90 != puVar13);
                    local_90 = *(std::uint64_t **)param_2;
                    pTStack_80 = (TextElemConfidenceInfos *)*(std::uint64_t **)(param_2 + 8);
                  }
                  *(TextElemConfidenceInfos **)param_2 = local_88;
                  *(TextElemConfidenceInfos **)(param_2 + 8) = pTVar18;
                  uVar8 = *(std::uint64_t *)(param_2 + 0x10);
                  *(void **)(param_2 + 0x10) = local_78;
                  local_88 = (TextElemConfidenceInfos *)local_90;
                  local_78 = (void *)uVar8;
                  std::
                  __split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>::
                  ~__split_buffer((__split_buffer<TextElemConfidenceInfos,std::allocator<TextElemConfidenceInfos>&>
                                   *)&local_90);
                }
                else {
                  TextElemConfidenceInfos::TextElemConfidenceInfos(pTVar18,pTVar17);
                  *(TextElemConfidenceInfos **)(param_2 + 8) = pTVar18 + 0x68;
                }
                local_f0 = local_f8;
                local_e0 = 0xffffffffffffffff;
                local_d8 = 0;
                local_d0 = 0;
                uStack_c8 = 0;
                local_c0 = 0;
                pcVar4 = (char *)std::wstring::assign((wchar_t *)&local_b8);
                plVar16 = local_98;
                local_a0 = 0;
                local_98 = (long *)0x0;
                if (plVar16 != (long *)0x0) {
                  LOAcquire();
                  iVar5 = (int)plVar16[1];
                  *(int *)(plVar16 + 1) = iVar5 + -1;
                  LORelease();
                  if (iVar5 == 1) {
                    pcVar4 = (char *)(**(code **)(*plVar16 + 0x10))(plVar16);
                    LOAcquire();
                    iVar5 = *(int *)((long)plVar16 + 0xc);
                    *(int *)((long)plVar16 + 0xc) = iVar5 + -1;
                    LORelease();
                    if (iVar5 == 1) {
                      pcVar4 = (char *)(**(code **)(*plVar16 + 0x18))(plVar16);
                    }
                  }
                }
                iVar5 = 0;
                pTVar17[0x20] = (TextElemConfidenceInfos)0x0;
                plVar16 = *(long **)(pTVar17 + 0x60);
                pTVar17 = *(TextElemConfidenceInfos **)(pTVar17 + 0x58);
              }
              if (plVar16 != (long *)0x0) {
                *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
              }
              if (plVar14 != (long *)0x0) {
                LOAcquire();
                iVar3 = (int)plVar14[1];
                *(int *)(plVar14 + 1) = iVar3 + -1;
                LORelease();
                if (iVar3 == 1) {
                  pcVar4 = (char *)(**(code **)(*plVar14 + 0x10))(plVar14);
                  LOAcquire();
                  iVar3 = *(int *)((long)plVar14 + 0xc);
                  *(int *)((long)plVar14 + 0xc) = iVar3 + -1;
                  LORelease();
                  if (iVar3 == 1) {
                    pcVar4 = (char *)(**(code **)(*plVar14 + 0x18))(plVar14);
                  }
                }
              }
              plVar2 = local_98;
              plVar14 = plVar16;
            } while (pTVar17 != (TextElemConfidenceInfos *)0x0);
            if (local_98 != (long *)0x0) {
              LOAcquire();
              iVar5 = (int)local_98[1];
              *(int *)(local_98 + 1) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                (**(code **)(*local_98 + 0x10))(local_98);
                LOAcquire();
                iVar5 = *(int *)((long)plVar2 + 0xc);
                *(int *)((long)plVar2 + 0xc) = iVar5 + -1;
                LORelease();
                if (iVar5 == 1) {
                  (**(code **)(*plVar2 + 0x18))(plVar2);
                }
              }
              goto LAB_0000d518;
            }
            if (lStack_a8 < 0) goto LAB_0000d584;
  LAB_0000d520:
            pcVar4 = (char *)0x0;
            if (local_f8 != (void *)0x0) {
  LAB_0000d528:
              local_f0 = local_f8;
              operator_delete(local_f8);
              pcVar4 = extraout_x0_00;
            }
          }
          if (plVar16 != (long *)0x0) {
            LOAcquire();
            iVar5 = (int)plVar16[1];
            *(int *)(plVar16 + 1) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              pcVar4 = (char *)(**(code **)(*plVar16 + 0x10))(plVar16);
              LOAcquire();
              iVar5 = *(int *)((long)plVar16 + 0xc);
              *(int *)((long)plVar16 + 0xc) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                pcVar4 = (char *)(**(code **)(*plVar16 + 0x18))(plVar16);
              }
            }
          }
        }
        plVar6 = plVar6 + 2;
      } while (plVar6 != *(long **)(param_1 + 8));
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t erase() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6359-6439 @ 0000db60
  // original_name: erase
  #if 0
  std::uint64_t * 
  std::
  vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
  ::erase(vector<boost::shared_ptr<TextElemConfidenceInfos>,std::allocator<boost::shared_ptr<TextElemConfidenceInfos>>>
          *this,std::uint64_t *param_2,std::uint64_t *param_3)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    int iVar3;
    long lVar4;
    std::uint64_t *puVar5;
    long *plVar6;
    std::uint64_t *puVar7;
    std::uint64_t *puVar8;
    
    if (param_2 == param_3) {
      return param_2;
    }
    puVar8 = (std::uint64_t *)((long)param_2 + ((long)param_3 - (long)param_2));
    puVar5 = *(std::uint64_t **)(this + 8);
    puVar7 = param_2;
    if (puVar8 == puVar5) {
      if (puVar8 == param_2) goto LAB_0000dc98;
    }
    else {
      lVar4 = (long)param_3 - (long)param_2 >> 4;
      do {
        puVar8 = puVar7 + lVar4 * 2;
        uVar1 = *puVar8;
        uVar2 = puVar8[1];
        *puVar8 = 0;
        puVar8[1] = 0;
        plVar6 = (long *)puVar7[1];
        *puVar7 = uVar1;
        puVar7[1] = uVar2;
        if (plVar6 != (long *)0x0) {
          LOAcquire();
          iVar3 = (int)plVar6[1];
          *(int *)(plVar6 + 1) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar6 + 0x10))(plVar6);
            LOAcquire();
            iVar3 = *(int *)((long)plVar6 + 0xc);
            *(int *)((long)plVar6 + 0xc) = iVar3 + -1;
            LORelease();
            if (iVar3 == 1) {
              (**(code **)(*plVar6 + 0x18))(plVar6);
            }
          }
        }
        puVar7 = puVar7 + 2;
      } while (puVar5 + lVar4 * -2 != puVar7);
      puVar8 = *(std::uint64_t **)(this + 8);
      if (puVar8 == puVar7) goto LAB_0000dc98;
    }
    do {
      plVar6 = (long *)puVar8[-1];
      if (plVar6 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar6[1];
        *(int *)(plVar6 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          LOAcquire();
          iVar3 = *(int *)((long)plVar6 + 0xc);
          *(int *)((long)plVar6 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
      puVar8 = puVar8 + -2;
    } while (puVar7 != puVar8);
  LAB_0000dc98:
    *(std::uint64_t **)(this + 8) = puVar7;
    return param_2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void print_debug_information_about_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6449-6517 @ 0000dcc0
  // original_name: print_debug_information_about_words
  #if 0
  void 
  PosprocessWithHQOCR::print_debug_information_about_words(PosprocessWithHQOCR *this,vector *param_1)

  {
    string *psVar1;
    ostream *poVar2;
    std::uint64_t *puVar3;
    std::uint64_t *puVar4;
    char *local_1b8;
    std::uint64_t local_1b0;
    long lStack_1a8;
    void *local_1a0 [2];
    char local_189;
    void *local_188 [2];
    char local_171;
    path apStack_170 [16];
    ostream aoStack_160 [8];
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_158 [136];
    ios aiStack_d0 [152];
    long local_38;
    
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_1b8 = operator_new(0x20);
    lStack_1a8 = -0x7fffffffffffffe0;
    local_1b0 = 0x17;
    builtin_strncpy(local_1b8,"words_seen_by_hqocr.txt",0x18);
    std::string::string((string *)local_188,(string *)(this + 0x50));
    psVar1 = (string *)boost::filesystem::path::operator/=((path *)local_188,(path *)&local_1b8);
    std::string::string((string *)local_1a0,psVar1);
    if (local_171 < '\0') {
      operator_delete(local_188[0]);
    }
    boost::iostreams::
    stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path>(apStack_170,(type *)local_1a0);
    if (local_189 < '\0') {
      operator_delete(local_1a0[0]);
      if (-1 < lStack_1a8) goto LAB_0000dd74;
  LAB_0000dd94:
      operator_delete(local_1b8);
      puVar4 = *(std::uint64_t **)param_1;
      puVar3 = *(std::uint64_t **)(param_1 + 8);
      if (puVar4 == puVar3) goto LAB_0000ddc4;
    }
    else {
      if (lStack_1a8 < 0) goto LAB_0000dd94;
  LAB_0000dd74:
      puVar4 = *(std::uint64_t **)param_1;
      puVar3 = *(std::uint64_t **)(param_1 + 8);
      if (puVar4 == puVar3) goto LAB_0000ddc4;
    }
    poVar2 = aoStack_160;
    do {
      poVar2 = (ostream *)::operator<<(poVar2,(TextElemConfidenceInfos *)*puVar4);
      puVar4 = puVar4 + 2;
    } while (puVar3 != puVar4);
  LAB_0000ddc4:
    std::iostream::~iostream((iostream *)apStack_170);
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer(asStack_158);
    std::ios::~ios(aiStack_d0);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_38) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6526-6626 @ 0000de90
  // original_name: merge
  #if 0
  void 
  TextElemConfidenceInfos::merge(TextElemConfidenceInfos *this,TextElemConfidenceInfos *param_1)

  {
    TextElemConfidenceInfos *pTVar1;
    std::uint64_t uVar2;
    long lVar3;
    int iVar4;
    char *pcVar5;
    wchar_t *****pppppwVar6;
    long *plVar7;
    std::uint64_t uVar8;
    double dVar9;
    wchar_t ****local_58;
    std::uint64_t uStack_50;
    std::uint64_t local_48;
    
    pcVar5 = (char *)std::vector<int,std::allocator<int>>::insert<std::__wrap_iter<int_const*>>
                               ((vector<int,std::allocator<int>> *)this,*(std::uint64_t *)(this + 8),
                                *(std::uint64_t *)param_1,*(std::uint64_t *)(param_1 + 8));
    local_58 = (wchar_t ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uVar8 = *(std::uint64_t *)(param_1 + 0x48);
    if (-1 < (char)param_1[0x57]) {
      uVar8 = (std::uint64_t)(byte)param_1[0x57];
    }
    if (0x3fffffffffffffef < uVar8 + 1) {
                      /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar8 + 1 < 5) {
      local_48 = 0x100000000000000;
      pppppwVar6 = &local_58;
    }
    else {
      if (uVar8 + 5 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar5);
      }
      uVar8 = uVar8 + 5 & 0xfffffffffffffffc;
      pppppwVar6 = operator_new(uVar8 << 2);
      local_48 = uVar8 | 0x8000000000000000;
      uStack_50 = 1;
      local_58 = (wchar_t ****)pppppwVar6;
    }
    _wmemcpy((wchar_t *)pppppwVar6,L" ",1);
    *(std::uint32_t *)((long)pppppwVar6 + 4) = 0;
    pTVar1 = *(TextElemConfidenceInfos **)(param_1 + 0x40);
    if (-1 < (char)param_1[0x57]) {
      pTVar1 = param_1 + 0x40;
    }
    std::wstring::append((wchar_t *)&local_58,(std::uint64_t)pTVar1);
    pppppwVar6 = (wchar_t *****)local_58;
    if (-1 < (long)local_48) {
      pppppwVar6 = &local_58;
    }
    std::wstring::append((wchar_t *)(this + 0x40),(std::uint64_t)pppppwVar6);
    if ((long)local_48 < 0) {
      operator_delete(local_58);
    }
    uVar2 = *(std::uint64_t *)(param_1 + 0x58);
    lVar3 = *(long *)(param_1 + 0x60);
    if (lVar3 != 0) {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    plVar7 = *(long **)(this + 0x60);
    *(std::uint64_t *)(this + 0x58) = uVar2;
    *(long *)(this + 0x60) = lVar3;
    if (plVar7 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)plVar7[1];
      *(int *)(plVar7 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        LOAcquire();
        iVar4 = *(int *)((long)plVar7 + 0xc);
        *(int *)((long)plVar7 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
    if (param_1[0x20] != (TextElemConfidenceInfos)0x0) {
      this[0x20] = (TextElemConfidenceInfos)0x1;
      dVar9 = *(double *)(param_1 + 0x28);
      if (*(double *)(param_1 + 0x28) <= *(double *)(this + 0x28)) {
        dVar9 = *(double *)(this + 0x28);
      }
      *(double *)(this + 0x28) = dVar9;
      dVar9 = *(double *)(param_1 + 0x30);
      if (*(double *)(param_1 + 0x30) <= *(double *)(this + 0x30)) {
        dVar9 = *(double *)(this + 0x30);
      }
      *(double *)(this + 0x30) = dVar9;
      *(double *)(this + 0x38) = (*(double *)(this + 0x38) + *(double *)(param_1 + 0x38)) * 0.5;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void bind_void_PosprocessWithHQOCR_TextElemConfidenceInfos_const_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_const_int_const_bool_const_int_const_int_const_std_wstring_const_boost_reference_wrapper_PosprocessWithHQOCR_const_TextElemConfidenceInfos_boost_reference_wrapper_std_unordered_map_int_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_std_hash_int_std_equal_to_int_std_allocator_std_pair_int_const_std_vector_DRSBlobProperties_std_allocator_DRSBlobProperties_const_int_int_bool_int_int_std_wstring() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6662-6764 @ 0000e0a4
  // original_name: bind<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,TextElemConfidenceInfos,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,int,int,bool,int,int,std::wstring>
  #if 0
  void 
  boost::
  bind<void,PosprocessWithHQOCR,TextElemConfidenceInfos_const&,std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const&,int_const&,int_const&,bool_const&,int_const&,int_const&,std::wstring_const&,boost::reference_wrapper<PosprocessWithHQOCR_const>,TextElemConfidenceInfos,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,int,int,bool,int,int,std::wstring>
            (std::uint64_t *param_1_00,boost *this,std::uint64_t param_1,std::uint64_t param_4,
            TextElemConfidenceInfos *param_5,std::uint64_t param_6,std::uint32_t param_7,std::uint32_t param_8,
            std::uint64_t param_9,std::uint64_t param_10,wstring *param_11)

  {
    long *plVar1;
    int iVar2;
    void *local_1a0 [2];
    char local_189;
    void *local_188;
    void *local_180;
    void *local_148;
    char local_131;
    long *local_128;
    std::uint64_t local_120;
    void *local_118;
    void *local_110;
    void *local_d8;
    char local_c1;
    long *local_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint8_t local_a0;
    std::uint64_t local_9c;
    void *local_90 [2];
    char local_79;
    
    TextElemConfidenceInfos::TextElemConfidenceInfos((TextElemConfidenceInfos *)&local_188,param_5);
    std::wstring::wstring((wstring *)local_1a0,param_11);
    _bi::
    list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
    ::list9((list9<boost::reference_wrapper<PosprocessWithHQOCR_const>,boost::_bi::value<TextElemConfidenceInfos>,boost::reference_wrapper<std::unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>const>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<bool>,boost::_bi::value<int>,boost::_bi::value<int>,boost::_bi::value<std::wstring>>
             *)&local_120,param_4,&local_188,param_6,param_7,param_8,param_9,(std::uint32_t)param_10,
            param_10._4_4_,local_1a0);
    *param_1_00 = this;
    param_1_00[1] = param_1;
    param_1_00[2] = local_120;
    TextElemConfidenceInfos::TextElemConfidenceInfos
              ((TextElemConfidenceInfos *)(param_1_00 + 3),(TextElemConfidenceInfos *)&local_118);
    param_1_00[0x10] = local_b0;
    param_1_00[0x11] = uStack_a8;
    *(std::uint8_t *)(param_1_00 + 0x12) = local_a0;
    *(std::uint64_t *)((long)param_1_00 + 0x94) = local_9c;
    std::wstring::wstring((wstring *)(param_1_00 + 0x14),(wstring *)local_90);
    plVar1 = local_b8;
    if (local_79 < '\0') {
      operator_delete(local_90[0]);
      plVar1 = local_b8;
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
    if (local_c1 < '\0') {
      operator_delete(local_d8);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
    if (local_189 < '\0') {
      operator_delete(local_1a0[0]);
    }
    if (local_128 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)local_128[1];
      *(int *)(local_128 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*local_128 + 0x10))(local_128);
        LOAcquire();
        iVar2 = *(int *)((long)local_128 + 0xc);
        *(int *)((long)local_128 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*local_128 + 0x18))(local_128);
        }
      }
    }
    if (local_131 < '\0') {
      operator_delete(local_148);
    }
    if (local_188 != (void *)0x0) {
      local_180 = local_188;
      operator_delete(local_188);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reprocess_words_and_update_results() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6777-6942 @ 0000e470
  // original_name: reprocess_words_and_update_results
  #if 0
  void 
  PosprocessWithHQOCR::reprocess_words_and_update_results
            (PosprocessWithHQOCR *this,TextElemConfidenceInfos *param_1,unordered_map *param_2,
            int *param_3,int *param_4,bool *param_5,int *param_6,int *param_7,wstring *param_8)

  {
    std::uint64_t uVar1;
    long *plVar2;
    pthread_mutex_t *ppVar3;
    int iVar4;
    hqocr_ocr_result *phVar5;
    PosprocessWithHQOCR *pPVar6;
    long lVar7;
    hqocr_engine *phVar8;
    double dVar9;
    int local_160;
    int local_15c;
    pthread_mutex_t *local_158;
    char local_150;
    std::uint64_t uStack_14f;
    byte local_141;
    double local_140;
    double local_138;
    void *local_130;
    std::uint64_t uStack_128;
    long local_120;
    long local_118;
    long *local_110;
    BasicImage aBStack_108 [8];
    std::uint8_t *local_100;
    int local_e8;
    int iStack_e4;
    int local_e0;
    int iStack_dc;
    int local_d8;
    BasicImage aBStack_c8 [70];
    std::uint16_t local_82;
    std::uint8_t local_80 [16];
    long local_70;
    
    local_70 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_82 = 0;
    lVar7 = *(long *)(this + 0x18);
    common::BasicImage::BasicImage
              (aBStack_c8,*(std::uint64_t *)(lVar7 + 0x18),*(std::uint16_t *)(lVar7 + 0x22),
               *(std::uint16_t *)(lVar7 + 0x20),*(std::uint16_t *)(lVar7 + 0x24),1,
               *(std::uint16_t *)(lVar7 + 0x26),*(std::uint16_t *)(lVar7 + 0x26));
    common::BasicImage::BasicImage(aBStack_108);
    local_118 = 0;
    local_110 = (long *)0x0;
    local_80 = create_image_of_words_from_blobs
                         (this,aBStack_c8,aBStack_108,(shared_ptr *)&local_118,*param_3,*param_4,
                          *param_5,(bool *)((long)&local_82 + 1),(bool *)&local_82);
    local_130 = (void *)0x0;
    uStack_128 = 0;
    local_120 = 0;
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      set_rnn_debug_dir_for_word(this,**(int **)param_1,(path *)&local_130);
    }
    if (local_82._0_1_ != false || local_82._1_1_ != '\0') goto LAB_0000e7ac;
    phVar5 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
    local_158 = (pthread_mutex_t *)(this + 0x90);
    local_150 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_158);
    ppVar3 = local_158;
    phVar8 = *(hqocr_engine **)(*(long *)(this + 0x270) + -8);
    *(std::uint64_t **)(this + 0x270) = (std::uint64_t *)(*(long *)(this + 0x270) + -8);
    if (local_150 != '\0') {
      do {
        iVar4 = _pthread_mutex_unlock(ppVar3);
      } while (iVar4 == 4);
    }
    if (local_118 == 0) {
      pPVar6 = (PosprocessWithHQOCR *)
               drs_rnnocr_read_one_line
                         (phVar8,phVar5,local_100,(std::uint8_t *)0x0,iStack_e4,local_e8,local_e0,iStack_dc,
                          local_d8,(progress_monitor *)0x0);
    }
    else {
      pPVar6 = (PosprocessWithHQOCR *)
               drs_rnnocr_read_one_line
                         (phVar8,phVar5,local_100,*(std::uint8_t **)(local_118 + 8),iStack_e4,local_e8,
                          local_e0,iStack_dc,local_d8,(progress_monitor *)0x0);
    }
    if ((int)pPVar6 != 0) {
      release_hqocr_engine(this,phVar8);
      _hqocr_delete_ocr_result(phVar5);
      goto LAB_0000e7ac;
    }
    pPVar6 = (PosprocessWithHQOCR *)get_rnn_result(pPVar6,phVar5,&local_138,&local_140);
    pPVar6 = (PosprocessWithHQOCR *)
             is_drs_string_to_be_replaced_by_rnn_string(pPVar6,param_8,(wstring *)&local_158);
    dVar9 = 0.0;
    if ((std::uint64_t)(*(long *)(param_1 + 8) - *(long *)param_1 >> 2) < 4) {
      dVar9 = 0.6;
    }
    uVar1 = CONCAT71(uStack_14f,local_150);
    if (-1 < (char)local_141) {
      uVar1 = (std::uint64_t)local_141;
    }
    if (((uVar1 != 0) &&
        (((50.0 < *(double *)(param_1 + 0x38) || (0.8 < local_138)) && (dVar9 <= local_140)))) &&
       ((((std::uint32_t)pPVar6 ^ 1) & 1) == 0)) {
      pPVar6 = (PosprocessWithHQOCR *)_hqocr_get_first_page(phVar5);
      if ((int)pPVar6 != -1) {
        pPVar6 = (PosprocessWithHQOCR *)_hqocr_get_first_text_zone(phVar5);
        if ((int)pPVar6 != -1) {
          pPVar6 = (PosprocessWithHQOCR *)_hqocr_get_first_line(phVar5);
          local_15c = (int)pPVar6;
          if (-1 < local_15c) {
            local_160 = (int)((std::uint64_t)(*(long *)(param_1 + 8) - *(long *)param_1) >> 2);
            pPVar6 = (PosprocessWithHQOCR *)
                     update_drs_result(this,param_2,phVar5,(BasicCoordinate *)(local_80 + 8),param_6,
                                       param_7,(int *)(param_1 + 0x18),&local_15c,&local_160,phVar8,
                                       param_5);
            if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
              pPVar6 = (PosprocessWithHQOCR *)
                       print_replaced_words
                                 (this,(int *)(param_1 + 0x18),param_3,param_8,(wstring *)&local_158);
            }
          }
          goto LAB_0000e768;
        }
      }
      local_15c = -1;
    }
  LAB_0000e768:
    if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
      print_drs_solution_in_current_debug_dir(pPVar6,param_8,(path *)&local_130,phVar8);
    }
    release_hqocr_engine(this,phVar8);
    _hqocr_delete_ocr_result(phVar5);
    if ((char)local_141 < '\0') {
      operator_delete(local_158);
    }
  LAB_0000e7ac:
    plVar2 = local_110;
    if (local_120 < 0) {
      operator_delete(local_130);
      plVar2 = local_110;
    }
    local_110 = plVar2;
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
    common::BasicImage::~BasicImage(aBStack_108);
    common::BasicImage::~BasicImage(aBStack_c8);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_70) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_rnn_debug_dir_for_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:6953-7059 @ 0000e958
  // original_name: set_rnn_debug_dir_for_word
  #if 0
  void 
  PosprocessWithHQOCR::set_rnn_debug_dir_for_word(PosprocessWithHQOCR *this,int param_1,path *param_2)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    std::uint8_t *puVar3;
    int iVar4;
    ostream *poVar5;
    void *local_2a8 [2];
    char local_291;
    std::uint8_t *local_290;
    std::uint8_t *local_288 [8];
    void *local_248;
    std::uint64_t uStack_240;
    long local_238;
    std::uint64_t uStack_230;
    std::uint32_t local_228;
    std::uint8_t *local_220 [17];
    std::uint64_t local_198;
    std::uint32_t local_190;
    std::uint8_t *local_188;
    std::uint8_t *local_180 [8];
    void *local_140;
    std::uint64_t uStack_138;
    long local_130;
    std::uint64_t uStack_128;
    std::uint32_t local_120;
    std::uint8_t *local_118 [17];
    std::uint64_t local_90;
    std::uint32_t local_88;
    string local_80 [32];
    
    puVar1 = PTR_construction_vtable_00bf82f8;
    iVar4 = *(int *)(*(long *)(*(long *)(this + 0x40) + 0x40) + (long)param_1 * 0x48 + 0x28);
    local_188 = PTR_construction_vtable_00bf82f8 + 0x18;
    local_118[0] = PTR_construction_vtable_00bf82f8 + 0x40;
    std::ios_base::init((ios *)local_118);
    puVar2 = PTR_vtable_00bf8650;
    local_90 = 0;
    local_88 = 0xffffffff;
    local_188 = PTR_vtable_00bf8650 + 0x18;
    local_118[0] = PTR_vtable_00bf8650 + 0x40;
    std::streambuf::streambuf((streambuf *)local_180);
    puVar3 = PTR_vtable_00bf8628;
    local_180[0] = PTR_vtable_00bf8628 + 0x10;
    uStack_138 = 0;
    local_140 = (void *)0x0;
    uStack_128 = 0;
    local_130 = 0;
    local_120 = 0x10;
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_188,"line_id_",8);
    std::ostream::operator<<(poVar5,iVar4);
    local_290 = puVar1 + 0x18;
    local_220[0] = puVar1 + 0x40;
    std::ios_base::init((ios *)local_220);
    local_198 = 0;
    local_190 = 0xffffffff;
    local_290 = puVar2 + 0x18;
    local_220[0] = puVar2 + 0x40;
    std::streambuf::streambuf((streambuf *)local_288);
    local_288[0] = puVar3 + 0x10;
    uStack_240 = 0;
    local_248 = (void *)0x0;
    uStack_230 = 0;
    local_238 = 0;
    local_228 = 0x10;
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_290,"word_id_",8);
    std::ostream::operator<<(poVar5,param_1);
    std::string::operator=((string *)param_2,(string *)(this + 0x50));
    std::stringbuf::str();
    std::string::string(local_80,(string *)local_2a8);
    boost::filesystem::path::operator/=(param_2,(path *)local_80);
    if (local_291 < '\0') {
      operator_delete(local_2a8[0]);
    }
    std::stringbuf::str();
    std::string::string(local_80,(string *)local_2a8);
    boost::filesystem::path::operator/=(param_2,(path *)local_80);
    if (local_291 < '\0') {
      operator_delete(local_2a8[0]);
    }
    puVar1 = puVar2 + 0x18;
    puVar2 = puVar2 + 0x40;
    puVar3 = puVar3 + 0x10;
    local_290 = puVar1;
    local_288[0] = puVar3;
    local_220[0] = puVar2;
    if (local_238 < 0) {
      operator_delete(local_248);
    }
    std::streambuf::~streambuf((streambuf *)local_288);
    std::ostream::~ostream((ostream *)&local_290);
    std::ios::~ios((ios *)local_220);
    local_188 = puVar1;
    local_180[0] = puVar3;
    local_118[0] = puVar2;
    if (local_130 < 0) {
      operator_delete(local_140);
    }
    std::streambuf::~streambuf((streambuf *)local_180);
    std::ostream::~ostream((ostream *)&local_188);
    std::ios::~ios((ios *)local_118);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t is_drs_string_to_be_replaced_by_rnn_string() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7070-7246 @ 0000ed0c
  // original_name: is_drs_string_to_be_replaced_by_rnn_string
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::is_drs_string_to_be_replaced_by_rnn_string
            (PosprocessWithHQOCR *this,wstring *param_1,wstring *param_2)

  {
    size_t sVar1;
    wchar_t *******pppppppwVar2;
    int iVar3;
    wchar_t *******pppppppwVar4;
    size_t sVar5;
    std::uint64_t uVar6;
    wchar_t *******pppppppwVar7;
    std::uint64_t uVar8;
    long lVar9;
    wchar_t *******pppppppwVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    long lVar13;
    long lVar14;
    long lVar15;
    wchar_t *******local_78;
    size_t local_70;
    byte local_61;
    wchar_t *******local_60;
    size_t local_58;
    byte local_49;
    std::uint8_t *local_48;
    std::uint8_t *puStack_40;
    
    uVar12 = *(std::uint64_t *)(param_1 + 8);
    if (-1 < (char)param_1[0x17]) {
      uVar12 = (std::uint64_t)(byte)param_1[0x17];
    }
    if (3 < uVar12) {
      return 1;
    }
    std::wstring::wstring((wstring *)&local_60,param_1);
    std::wstring::wstring((wstring *)&local_78,param_2);
    sVar1 = local_58;
    pppppppwVar4 = local_60;
    if (-1 < (char)local_49) {
      sVar1 = (std::uint64_t)local_49;
      pppppppwVar4 = (wchar_t *******)&local_60;
    }
    pppppppwVar2 = (wchar_t *******)((long)pppppppwVar4 + sVar1 * 4);
    if (sVar1 == 0) {
      uVar12 = 1;
    }
    else {
      uVar6 = sVar1 * 4 - 4;
      if (uVar6 < 0xc) {
        lVar9 = 0;
        pppppppwVar7 = pppppppwVar4;
  LAB_0000ee28:
        do {
          pppppppwVar10 = (wchar_t *******)((long)pppppppwVar7 + 4);
          if (*(wchar_t *)pppppppwVar7 == L' ') {
            lVar9 = lVar9 + 1;
          }
          pppppppwVar7 = pppppppwVar10;
        } while (pppppppwVar2 != pppppppwVar10);
      }
      else {
        uVar12 = (uVar6 >> 2) + 1;
        uVar8 = uVar12 & 0x7ffffffffffffffc;
        pppppppwVar7 = (wchar_t *******)((long)pppppppwVar4 + uVar8 * 4);
        pppppppwVar10 = pppppppwVar4 + 1;
        lVar9 = 0;
        lVar13 = 0;
        lVar14 = 0;
        lVar15 = 0;
        uVar11 = uVar8;
        do {
          lVar9 = lVar9 + (std::uint64_t)(-((int)pppppppwVar10[-1] == 0x20) & 1);
          lVar13 = lVar13 + (std::uint64_t)(-((int)((std::uint64_t)pppppppwVar10[-1] >> 0x20) == 0x20) & 1);
          lVar14 = lVar14 + (std::uint64_t)(-((int)*pppppppwVar10 == 0x20) & 1);
          lVar15 = lVar15 + (std::uint64_t)(-((int)((std::uint64_t)*pppppppwVar10 >> 0x20) == 0x20) & 1);
          pppppppwVar10 = pppppppwVar10 + 2;
          uVar11 = uVar11 - 4;
        } while (uVar11 != 0);
        lVar9 = lVar14 + lVar9 + lVar15 + lVar13;
        if (uVar12 != uVar8) goto LAB_0000ee28;
      }
      uVar12 = lVar9 + 1;
      do {
        if ((uVar6 != 0xfffffffffffffffc) && (*(wchar_t *)pppppppwVar4 == L' ')) {
          if (uVar6 != 0) {
            pppppppwVar2 = (wchar_t *******)((long)pppppppwVar4 + 4);
          }
          if (pppppppwVar4 != pppppppwVar2) {
            local_48 = &DAT_0085832c;
            puStack_40 = &DAT_00858330;
            boost::algorithm::detail::
            find_format_all_impl2<std::wstring,boost::algorithm::detail::first_finderF<wchar_t_const*,boost::algorithm::is_equal>,boost::algorithm::detail::empty_formatF<wchar_t>,boost::iterator_range<std::__wrap_iter<wchar_t*>>,boost::algorithm::detail::empty_container<wchar_t>>
                      (&local_60,&local_48);
          }
          break;
        }
        pppppppwVar4 = (wchar_t *******)((long)pppppppwVar4 + 4);
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0xfffffffffffffffc);
    }
    pppppppwVar4 = local_78;
    if (-1 < (char)local_61) {
      pppppppwVar4 = (wchar_t *******)&local_78;
    }
    sVar5 = (size_t)local_61;
    sVar1 = local_70;
    if (-1 < (char)local_61) {
      sVar1 = sVar5;
    }
    pppppppwVar2 = (wchar_t *******)((long)pppppppwVar4 + sVar1 * 4);
    if (sVar1 != 0) {
      lVar9 = sVar1 * 4 + -4;
      do {
        if ((lVar9 != -4) && (*(wchar_t *)pppppppwVar4 == L' ')) {
          if (lVar9 != 0) {
            pppppppwVar2 = (wchar_t *******)((long)pppppppwVar4 + 4);
          }
          if (pppppppwVar4 != pppppppwVar2) {
            local_48 = &DAT_0085832c;
            puStack_40 = &DAT_00858330;
            boost::algorithm::detail::
            find_format_all_impl2<std::wstring,boost::algorithm::detail::first_finderF<wchar_t_const*,boost::algorithm::is_equal>,boost::algorithm::detail::empty_formatF<wchar_t>,boost::iterator_range<std::__wrap_iter<wchar_t*>>,boost::algorithm::detail::empty_container<wchar_t>>
                      (&local_78,&local_48);
            sVar5 = (size_t)local_61;
          }
          break;
        }
        pppppppwVar4 = (wchar_t *******)((long)pppppppwVar4 + 4);
        lVar9 = lVar9 + -4;
      } while (lVar9 != -4);
    }
    uVar6 = (std::uint64_t)local_49;
    sVar1 = local_58;
    if (-1 < (char)local_49) {
      sVar1 = uVar6;
    }
    if (-1 < (char)local_61) {
      local_70 = sVar5;
    }
    if (sVar1 == local_70) {
      if (sVar1 != 0) {
        pppppppwVar4 = local_78;
        if (-1 < (char)local_61) {
          pppppppwVar4 = (wchar_t *******)&local_78;
        }
        pppppppwVar2 = local_60;
        if (-1 < (char)local_49) {
          pppppppwVar2 = (wchar_t *******)&local_60;
        }
        iVar3 = _wmemcmp((wchar_t *)pppppppwVar2,(wchar_t *)pppppppwVar4,sVar1);
        if (iVar3 != 0) goto LAB_0000efe0;
        uVar6 = (std::uint64_t)local_49;
      }
      if (-1 < (char)local_49) {
        local_58 = uVar6;
      }
      if (local_58 <= uVar12) {
        if ((char)local_61 < '\0') {
          operator_delete(local_78);
        }
        if ((char)local_49 < '\0') {
          operator_delete(local_60);
        }
        return 0;
      }
    }
  LAB_0000efe0:
    if ((char)local_61 < '\0') {
      operator_delete(local_78);
    }
    if ((char)local_49 < '\0') {
      operator_delete(local_60);
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void print_replaced_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7257-7358 @ 0000f0a8
  // original_name: print_replaced_words
  #if 0
  void 
  PosprocessWithHQOCR::print_replaced_words
            (PosprocessWithHQOCR *this,int *param_1,int *param_2,wstring *param_3,wstring *param_4)

  {
    char *******pppppppcVar1;
    char **ppcVar2;
    pthread_mutex_t *ppVar3;
    char cVar4;
    int iVar5;
    ostream *poVar6;
    long *plVar7;
    wstring *extraout_x1;
    wstring *extraout_x1_00;
    char *local_d0;
    std::uint64_t uStack_c8;
    byte local_b9;
    char *******local_b8;
    std::uint64_t uStack_b0;
    byte local_a1;
    pthread_mutex_t *local_a0;
    char local_98;
    id aiStack_90 [8];
    pthread_mutex_t pStack_88;
    long local_48;
    
    local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
    boost::mutex::mutex((mutex *)&pStack_88);
    local_98 = '\0';
    local_a0 = &pStack_88;
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_a0);
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)(*(long *)(this + 0x290) + 0x10),"drs line Id = ",0xe);
    poVar6 = (ostream *)std::ostream::operator<<(poVar6,*param_1);
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,", word id = ",0xc);
    cVar4 = std::ostream::operator<<(poVar6,*param_2);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&local_b8);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&local_b8);
    std::ostream::put(cVar4);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)(*(long *)(this + 0x290) + 0x10),"drs: ",5);
    common::encode_utf8((common *)param_3,extraout_x1);
    pppppppcVar1 = local_b8;
    if (-1 < (char)local_a1) {
      uStack_b0 = (std::uint64_t)local_a1;
      pppppppcVar1 = (char *******)&local_b8;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar6,(char *)pppppppcVar1,uStack_b0);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet((id *)&local_d0);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)&local_d0);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"rnn: ",5);
    common::encode_utf8((common *)param_4,extraout_x1_00);
    ppcVar2 = (char **)local_d0;
    if (-1 < (char)local_b9) {
      uStack_c8 = (std::uint64_t)local_b9;
      ppcVar2 = &local_d0;
    }
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar6,(char *)ppcVar2,uStack_c8);
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    std::ios_base::getloc();
    plVar7 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar7 + 0x38))(plVar7,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put((char)poVar6);
    std::ostream::flush();
    if ((char)local_b9 < '\0') {
      operator_delete(local_d0);
    }
    ppVar3 = local_a0;
    if ((char)local_a1 < '\0') {
      operator_delete(local_b8);
      ppVar3 = local_a0;
    }
    local_a0 = ppVar3;
    if (local_98 != '\0') {
      do {
        iVar5 = _pthread_mutex_unlock(ppVar3);
      } while (iVar5 == 4);
    }
    do {
      iVar5 = _pthread_mutex_destroy(&pStack_88);
    } while (iVar5 == 4);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_all_drs_blobs_with_properties_line_and_next_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7370-7558 @ 0000f4c8
  // original_name: push_all_drs_blobs_with_properties_line_and_next_lines
  #if 0
  void 
  PosprocessWithHQOCR::push_all_drs_blobs_with_properties_line_and_next_lines
            (PosprocessWithHQOCR *this,unordered_map *param_1,int param_2)

  {
    std::uint32_t uVar1;
    std::uint32_t uVar2;
    byte bVar3;
    DRSBlobProperties DVar4;
    DRSBlobProperties DVar5;
    DRSBlobProperties DVar6;
    DRSBlobProperties *pDVar7;
    char *pcVar8;
    char *extraout_x0;
    vector<DRSBlobProperties,std::allocator<DRSBlobProperties>> *this_00;
    char *extraout_x0_00;
    std::uint64_t uVar9;
    double *pdVar10;
    long *plVar11;
    long lVar12;
    std::uint64_t uVar13;
    long lVar14;
    short *psVar15;
    DRSBlobProperties *pDVar16;
    size_t sVar17;
    DRSBlobProperties *pDVar18;
    short sVar19;
    short sVar20;
    short sVar21;
    short sVar22;
    long local_c8;
    DRSBlobProperties *local_b8;
    DRSBlobProperties *local_b0;
    DRSBlobProperties *local_a8;
    std::uint32_t local_9c;
    shared_mutex *local_98;
    char local_90;
    __less a_Stack_88 [8];
    
    local_98 = (shared_mutex *)(this + 0xd0);
    local_90 = '\0';
    pcVar8 = (char *)boost::shared_lock<boost::shared_mutex>::lock
                               ((shared_lock<boost::shared_mutex> *)&local_98);
    local_9c = param_2;
    do {
      if ((int)local_9c < 0) {
        if (local_90 != '\0') {
          boost::shared_mutex::unlock_shared(local_98);
        }
        return;
      }
      lVar14 = 0;
      local_b8 = (DRSBlobProperties *)0x0;
      local_b0 = (DRSBlobProperties *)0x0;
      local_a8 = (DRSBlobProperties *)0x0;
      plVar11 = *(long **)(this + 0x38);
      uVar9 = (std::uint64_t)local_9c;
      uVar13 = (plVar11[1] - *plVar11 >> 2) * -0x5555555555555555;
      if (uVar13 < uVar9 || uVar13 - uVar9 == 0) {
  LAB_0000f57c:
        uVar1 = *(std::uint32_t *)(lVar14 + 0x5c);
      }
      else {
        if (*(char *)(*plVar11 + uVar9 * 0xc + 8) != '\0') {
          lVar14 = plVar11[8] + uVar9 * 0x74;
          goto LAB_0000f57c;
        }
        lVar14 = 0;
        uVar1 = segment_command_00000020.initprot;
      }
      while (-1 < (int)uVar1) {
        plVar11 = *(long **)(this + 0x40);
        uVar9 = (std::uint64_t)uVar1;
        uVar13 = (plVar11[1] - *plVar11 >> 2) * -0x5555555555555555;
        pDVar7 = local_b8;
        if ((uVar13 < uVar9 || uVar13 - uVar9 == 0) || (*(char *)(*plVar11 + uVar9 * 0xc + 8) == '\0')
           ) {
          local_c8 = 0;
          uVar1 = segment_command_00000020.segname._4_4_;
        }
        else {
          local_c8 = plVar11[8] + uVar9 * 0x48;
          uVar1 = *(std::uint32_t *)(local_c8 + 0x2c);
        }
        while (local_b8 = pDVar7, -1 < (int)uVar1) {
          plVar11 = *(long **)(this + 0x48);
          uVar9 = (std::uint64_t)uVar1;
          uVar13 = (plVar11[1] - *plVar11 >> 2) * -0x5555555555555555;
          if ((uVar13 < uVar9 || uVar13 - uVar9 == 0) ||
             (*(char *)(*plVar11 + uVar9 * 0xc + 8) == '\0')) {
            psVar15 = (short *)0x0;
          }
          else {
            psVar15 = (short *)(plVar11[8] + uVar9 * 0x15c);
          }
          sVar19 = psVar15[1];
          sVar20 = psVar15[3];
          sVar21 = *psVar15;
          sVar22 = psVar15[2];
          bVar3 = *(byte *)(psVar15 + 0xc);
          uVar2 = *(std::uint32_t *)(psVar15 + 8);
          DVar4 = (DRSBlobProperties)(bVar3 >> 4 & 1);
          DVar5 = (DRSBlobProperties)(bVar3 >> 3 & 1);
          DVar6 = (DRSBlobProperties)(bVar3 >> 1 & 1);
          if (local_b0 == local_a8) {
            sVar17 = (long)local_b0 - (long)pDVar7;
            uVar9 = ((long)sVar17 >> 4) * -0x5555555555555555 + 1;
            if (0x555555555555555 < uVar9) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar12 = (long)local_a8 - (long)pDVar7 >> 4;
            uVar13 = lVar12 * 0x5555555555555556;
            if (uVar9 <= uVar13) {
              uVar9 = uVar13;
            }
            if (0x2aaaaaaaaaaaaa9 < (std::uint64_t)(lVar12 * -0x5555555555555555)) {
              uVar9 = 0x555555555555555;
            }
            if (uVar9 == 0) {
              pcVar8 = (char *)0x0;
            }
            else {
              if (0x555555555555555 < uVar9) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar8);
              }
              pcVar8 = operator_new(uVar9 * 0x30);
            }
            pdVar10 = (double *)(pcVar8 + ((long)sVar17 >> 4) * 0x10);
            *pdVar10 = (double)(long)(int)sVar19;
            pdVar10[1] = (double)(long)(int)sVar20;
            pdVar10[2] = (double)(long)(int)sVar21;
            pdVar10[3] = (double)(long)(int)sVar22;
            pDVar16 = (DRSBlobProperties *)(pcVar8 + uVar9 * 0x30);
            *(DRSBlobProperties *)(pdVar10 + 4) = DVar4;
            *(DRSBlobProperties *)((long)pdVar10 + 0x21) = DVar5;
            *(DRSBlobProperties *)((long)pdVar10 + 0x22) = DVar6;
            *(std::uint32_t *)((long)pdVar10 + 0x24) = uVar2;
            *(std::uint32_t *)(pdVar10 + 5) = uVar1;
            pDVar18 = (DRSBlobProperties *)((long)pdVar10 - sVar17);
            if (0 < (long)sVar17) {
              pcVar8 = _memcpy(pDVar18,pDVar7,sVar17);
            }
            local_b8 = pDVar18;
            local_b0 = (DRSBlobProperties *)(pdVar10 + 6);
            local_a8 = pDVar16;
            if (pDVar7 != (DRSBlobProperties *)0x0) {
              operator_delete(pDVar7);
              pcVar8 = extraout_x0;
            }
          }
          else {
            *(double *)local_b0 = (double)(long)(int)sVar19;
            *(double *)(local_b0 + 8) = (double)(long)(int)sVar20;
            *(double *)(local_b0 + 0x10) = (double)(long)(int)sVar21;
            *(double *)(local_b0 + 0x18) = (double)(long)(int)sVar22;
            local_b0[0x20] = DVar4;
            local_b0[0x21] = DVar5;
            local_b0[0x22] = DVar6;
            *(std::uint32_t *)(local_b0 + 0x24) = uVar2;
            *(std::uint32_t *)(local_b0 + 0x28) = uVar1;
            local_b0 = local_b0 + 0x30;
          }
          pDVar7 = local_b8;
          uVar1 = *(std::uint32_t *)(psVar15 + 0x16);
        }
        uVar1 = *(std::uint32_t *)(local_c8 + 0x38);
      }
      std::__sort<std::__less<DRSBlobProperties,DRSBlobProperties>&,DRSBlobProperties*>
                (local_b8,local_b0,a_Stack_88);
      this_00 = (vector<DRSBlobProperties,std::allocator<DRSBlobProperties>> *)
                std::
                unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
                ::operator[]((unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
                              *)param_1,(int *)&local_9c);
      if (this_00 != (vector<DRSBlobProperties,std::allocator<DRSBlobProperties>> *)&local_b8) {
        std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>::assign<DRSBlobProperties*>
                  (this_00,local_b8,local_b0);
      }
      local_9c = *(std::uint32_t *)(lVar14 + 0x6c);
      pcVar8 = (char *)0x0;
      if (local_b8 != (DRSBlobProperties *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
        pcVar8 = extraout_x0_00;
      }
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t operator_fn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7570-7723 @ 0000f898
  // original_name: operator[]
  #if 0
  long * 
  std::
  unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
  ::operator[](unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
               *this,int *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
    *puVar4;
    std::uint64_t uVar5;
    long lVar6;
    long *plVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    iVar1 = *param_1;
    uVar9 = (std::uint64_t)iVar1;
    uVar8 = *(std::uint64_t *)(this + 8);
    if (uVar8 != 0) {
      uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar8))))
                                                  ))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar5 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar5 < 2) {
        unaff_x23 = uVar8 - 1 & uVar9;
        plVar7 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      else {
        unaff_x23 = uVar9;
        if (uVar8 <= uVar9) {
          uVar2 = 0;
          if (uVar8 != 0) {
            uVar2 = uVar9 / uVar8;
          }
          unaff_x23 = uVar9 - uVar2 * uVar8;
        }
        plVar7 = *(long **)(*(long *)this + unaff_x23 * 8);
      }
      if (plVar7 != (long *)0x0) {
        if (uVar5 < 2) {
          do {
            plVar7 = (long *)*plVar7;
            if ((plVar7 == (long *)0x0) ||
               (plVar7[1] != uVar9 && (plVar7[1] & uVar8 - 1) != unaff_x23)) goto LAB_0000f988;
          } while ((int)plVar7[2] != iVar1);
        }
        else {
          do {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_0000f988;
            uVar5 = plVar7[1];
            if (uVar5 != uVar9) {
              if (uVar8 <= uVar5) {
                uVar2 = 0;
                if (uVar8 != 0) {
                  uVar2 = uVar5 / uVar8;
                }
                uVar5 = uVar5 - uVar2 * uVar8;
              }
              if (uVar5 != unaff_x23) goto LAB_0000f988;
            }
          } while ((int)plVar7[2] != iVar1);
        }
        goto LAB_0000fab8;
      }
    }
  LAB_0000f988:
    plVar7 = operator_new(0x30);
    *(int *)(plVar7 + 2) = iVar1;
    plVar7[3] = 0;
    plVar7[4] = 0;
    plVar7[5] = 0;
    *plVar7 = 0;
    plVar7[1] = uVar9;
    if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar8 = (std::uint64_t)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
      uVar5 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      __hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
      ::rehash((__hash_table<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
                *)this,uVar5);
      uVar8 = *(std::uint64_t *)(this + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        unaff_x23 = uVar8 - 1 & uVar9;
        goto LAB_0000fa30;
      }
      if (uVar9 < uVar8) {
        lVar6 = *(long *)this;
        plVar3 = *(long **)(lVar6 + uVar9 * 8);
        unaff_x23 = uVar9;
        goto joined_r0x0000fa24;
      }
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      unaff_x23 = uVar9 - uVar5 * uVar8;
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_0000fa5c;
  LAB_0000fa3c:
      *plVar7 = *plVar3;
  LAB_0000faa8:
      *plVar3 = (long)plVar7;
    }
    else {
  LAB_0000fa30:
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
  joined_r0x0000fa24:
      if (plVar3 != (long *)0x0) goto LAB_0000fa3c;
  LAB_0000fa5c:
      puVar4 = this + 0x10;
      *plVar7 = *(long *)puVar4;
      *(long **)puVar4 = plVar7;
      *(unordered_map<int,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::vector<DRSBlobProperties,std::allocator<DRSBlobProperties>>>>>
        **)(lVar6 + unaff_x23 * 8) = puVar4;
      if (*plVar7 != 0) {
        uVar9 = *(std::uint64_t *)(*plVar7 + 8);
        if ((uVar8 & uVar8 - 1) == 0) {
          uVar9 = uVar9 & uVar8 - 1;
        }
        else if (uVar8 <= uVar9) {
          uVar5 = 0;
          if (uVar8 != 0) {
            uVar5 = uVar9 / uVar8;
          }
          uVar9 = uVar9 - uVar5 * uVar8;
        }
        plVar3 = (long *)(*(long *)this + uVar9 * 8);
        goto LAB_0000faa8;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_0000fab8:
    return plVar7 + 3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ostringstream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7732-7748 @ 0000faf8
  // original_name: ~ostringstream
  #if 0
  ostringstream *  std::ostringstream::~ostringstream(ostringstream *this)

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
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t stream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7758-7774 @ 0000fb84
  // original_name: ~stream
  #if 0
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>> *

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
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t put_text_infos_to_stream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7786-7804 @ 0000fbc0
  // original_name: put_text_infos_to_stream
  #if 0
  PosprocessWithHQOCR * 
  PosprocessWithHQOCR::put_text_infos_to_stream
            (PosprocessWithHQOCR *this,vector *param_1,stream *param_2)

  {
    TextElemConfidenceInfos *pTVar1;
    TextElemConfidenceInfos *pTVar2;
    
    pTVar2 = *(TextElemConfidenceInfos **)param_1;
    pTVar1 = *(TextElemConfidenceInfos **)(param_1 + 8);
    if (pTVar2 != pTVar1) {
      this = (PosprocessWithHQOCR *)(param_2 + 0x10);
      do {
        this = (PosprocessWithHQOCR *)::operator<<((ostream *)this,pTVar2);
        pTVar2 = pTVar2 + 0x68;
      } while (pTVar1 != pTVar2);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t put_text_infos_to_stream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7816-7837 @ 0000fbfc
  // original_name: put_text_infos_to_stream
  #if 0
  PosprocessWithHQOCR * 
  PosprocessWithHQOCR::put_text_infos_to_stream
            (PosprocessWithHQOCR *this,vector *param_1,stream *param_2)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    std::uint64_t *puVar3;
    
    puVar1 = *(std::uint64_t **)(param_1 + 8);
    if (*(std::uint64_t **)param_1 != puVar1) {
      this = (PosprocessWithHQOCR *)(param_2 + 0x10);
      puVar2 = *(std::uint64_t **)param_1;
      do {
        puVar3 = puVar2 + 2;
        this = (PosprocessWithHQOCR *)::operator<<((ostream *)this,(TextElemConfidenceInfos *)*puVar2)
        ;
        puVar2 = puVar3;
      } while (puVar1 != puVar3);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void print_debug_information_about_words_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7847-7915 @ 0000fc34
  // original_name: print_debug_information_about_words
  #if 0
  void 
  PosprocessWithHQOCR::print_debug_information_about_words(PosprocessWithHQOCR *this,vector *param_1)

  {
    string *psVar1;
    ostream *poVar2;
    TextElemConfidenceInfos *pTVar3;
    TextElemConfidenceInfos *pTVar4;
    char *local_1b8;
    std::uint64_t local_1b0;
    long lStack_1a8;
    void *local_1a0 [2];
    char local_189;
    void *local_188 [2];
    char local_171;
    path apStack_170 [16];
    ostream aoStack_160 [8];
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_158 [136];
    ios aiStack_d0 [152];
    long local_38;
    
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_1b8 = operator_new(0x20);
    lStack_1a8 = -0x7fffffffffffffe0;
    local_1b0 = 0x17;
    builtin_strncpy(local_1b8,"words_seen_by_hqocr.txt",0x18);
    std::string::string((string *)local_188,(string *)(this + 0x50));
    psVar1 = (string *)boost::filesystem::path::operator/=((path *)local_188,(path *)&local_1b8);
    std::string::string((string *)local_1a0,psVar1);
    if (local_171 < '\0') {
      operator_delete(local_188[0]);
    }
    boost::iostreams::
    stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path>(apStack_170,(type *)local_1a0);
    if (local_189 < '\0') {
      operator_delete(local_1a0[0]);
      if (-1 < lStack_1a8) goto LAB_0000fce8;
  LAB_0000fd08:
      operator_delete(local_1b8);
      pTVar4 = *(TextElemConfidenceInfos **)param_1;
      pTVar3 = *(TextElemConfidenceInfos **)(param_1 + 8);
      if (pTVar4 == pTVar3) goto LAB_0000fd38;
    }
    else {
      if (lStack_1a8 < 0) goto LAB_0000fd08;
  LAB_0000fce8:
      pTVar4 = *(TextElemConfidenceInfos **)param_1;
      pTVar3 = *(TextElemConfidenceInfos **)(param_1 + 8);
      if (pTVar4 == pTVar3) goto LAB_0000fd38;
    }
    poVar2 = aoStack_160;
    do {
      poVar2 = (ostream *)::operator<<(poVar2,pTVar4);
      pTVar4 = pTVar4 + 0x68;
    } while (pTVar3 != pTVar4);
  LAB_0000fd38:
    std::iostream::~iostream((iostream *)apStack_170);
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer(asStack_158);
    std::ios::~ios(aiStack_d0);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_38) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t recognize_whole_image_as_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:7924-8388 @ 0000fe04
  // original_name: recognize_whole_image_as_one_line
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::recognize_whole_image_as_one_line(PosprocessWithHQOCR *this,stt_image *param_1)

  {
    short sVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    char *pcVar7;
    hqocr_ocr_result *phVar8;
    std::uint64_t uVar9;
    wchar_t ******ppppppwVar10;
    wchar_t *pwVar11;
    short ******ppppppsVar12;
    std::uint64_t uVar13;
    short ******ppppppsVar14;
    long *plVar15;
    wchar_t ******ppppppwVar16;
    short *psVar18;
    std::uint64_t uVar19;
    std::uint64_t uVar20;
    std::uint64_t *puVar21;
    std::uint64_t uVar22;
    long lVar23;
    int iVar24;
    long lVar25;
    long lVar26;
    DrsListT<word> *this_00;
    long lVar27;
    DrsListT<sblob> *this_01;
    wchar_t *****pppppwVar28;
    wchar_t *****pppppwVar29;
    short *****local_338;
    std::uint64_t local_330;
    std::uint64_t uStack_328;
    wchar_t *****local_320;
    char *pcStack_318;
    std::uint64_t uStack_310;
    void *local_308;
    std::uint64_t uStack_300;
    long local_2f8;
    BasicImage aBStack_2f0 [8];
    std::uint8_t *local_2e8;
    int local_2d0;
    int iStack_2cc;
    int local_2c8;
    int iStack_2c4;
    int local_2c0;
    BoxedImage aBStack_2b0 [48];
    std::uint64_t local_280;
    std::uint64_t uStack_278;
    std::uint64_t uStack_270;
    std::uint64_t uStack_268;
    BasicImage aBStack_258 [64];
    wchar_t awStack_218 [100];
    long local_88;
    wchar_t ******ppppppwVar17;
    
    local_88 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uVar2 = DrsListT<stt_zone>::insert(*(DrsListT<stt_zone> **)(this + 0x28),-2);
    if ((int)uVar2 < 0) {
      puVar21 = *(std::uint64_t **)this;
      pcVar7 = operator_new(0x20);
      builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
      DrsLogger::logging((DrsLogger *)*puVar21,0x1aa0,0xc0,0x22,1,pcVar7);
    }
    else {
      plVar15 = *(long **)(this + 0x28);
      uVar13 = (std::uint64_t)uVar2;
      uVar19 = (plVar15[1] - *plVar15 >> 2) * -0x5555555555555555;
      if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
         (*(char *)(*plVar15 + uVar13 * 0xc + 8) == '\0')) {
        lVar23 = 0;
        uVar3 = DrsListT<line>::insert(*(DrsListT<line> **)(this + 0x38),-2);
      }
      else {
        lVar23 = plVar15[8] + uVar13 * 0x7c;
        uVar3 = DrsListT<line>::insert(*(DrsListT<line> **)(this + 0x38),-2);
      }
      if (-1 < (int)uVar3) {
        plVar15 = *(long **)(this + 0x38);
        uVar13 = (std::uint64_t)uVar3;
        uVar19 = (plVar15[1] - *plVar15 >> 2) * -0x5555555555555555;
        if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
           (*(char *)(*plVar15 + uVar13 * 0xc + 8) == '\0')) {
          lVar26 = 0;
        }
        else {
          lVar26 = plVar15[8] + uVar13 * 0x74;
        }
        *(std::uint32_t *)(lVar26 + 0x58) = uVar2;
        *(std::uint32_t *)(lVar23 + 0x40) = uVar3;
        *(std::uint32_t *)(lVar23 + 0x60) = uVar3;
        *(std::uint32_t *)(lVar23 + 100) = 1;
        *(std::uint16_t *)(lVar23 + 0x32) = 0;
        *(std::uint32_t *)(lVar26 + 0x6c) = 0xffffffff;
        common::BasicImage::BasicImage
                  (aBStack_258,*(std::uint64_t *)(param_1 + 0x18),*(std::uint16_t *)(param_1 + 0x22),
                   *(std::uint16_t *)(param_1 + 0x20),*(std::uint16_t *)(param_1 + 0x24),1,
                   *(std::uint16_t *)(param_1 + 0x26),*(std::uint16_t *)(param_1 + 0x26));
        phVar8 = (hqocr_ocr_result *)_hqocr_create_ocr_result();
        uStack_278 = 0;
        local_280 = 0;
        uStack_268 = 0;
        uStack_270 = 0;
        common::Image::minimal_box_surround_black_pixels((Image *)aBStack_258,(BasicBox *)&local_280);
        common::BoxedImage::BoxedImage(aBStack_2b0,(Image *)aBStack_258,(BasicBox *)&local_280);
        common::BasicImage::BasicImage(aBStack_2f0,(Image *)aBStack_2b0);
        local_308 = (void *)0x0;
        uStack_300 = 0;
        local_2f8 = 0;
        if (*(char *)(**(long **)(this + 0x10) + 0x90) != '\0') {
          set_rnn_debug_dir_for_line(this,uVar3,(path *)&local_308);
        }
        drs_rnnocr_read_one_line
                  (*(hqocr_engine **)(this + 8),phVar8,local_2e8,(std::uint8_t *)0x0,iStack_2cc,local_2d0,
                   local_2c8,iStack_2c4,local_2c0,(progress_monitor *)0x0);
        iVar4 = _hqocr_get_first_page(phVar8);
        if (iVar4 < 0) {
          *(std::uint32_t *)(lVar23 + 0x40) = 0xffffffff;
          *(std::uint64_t *)(lVar23 + 0x60) = 0xffffffff;
          _hqocr_delete_ocr_result(phVar8);
        }
        else {
          iVar4 = _hqocr_get_first_text_zone(phVar8);
          if (iVar4 < 0) {
            *(std::uint32_t *)(lVar23 + 0x40) = 0xffffffff;
            *(std::uint64_t *)(lVar23 + 0x60) = 0xffffffff;
            _hqocr_delete_ocr_result(phVar8);
          }
          else {
            iVar4 = _hqocr_get_first_line(phVar8);
            uVar2 = uVar3;
            if (iVar4 == -1) {
              *(std::uint32_t *)(lVar23 + 0x40) = 0xffffffff;
              *(std::uint64_t *)(lVar23 + 0x60) = 0xffffffff;
            }
            while (iVar4 != -1) {
              uVar22 = _hqocr_get_first_word(phVar8);
              iVar24 = -1;
              while ((int)uVar22 != -1) {
                this_00 = *(DrsListT<word> **)(this + 0x40);
                iVar5 = DrsListT<word>::insert(this_00,-2);
                uVar13 = (std::uint64_t)iVar5;
                uVar19 = (*(long *)(this_00 + 8) - *(long *)this_00 >> 2) * -0x5555555555555555;
                if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                   (*(char *)(*(long *)this_00 + uVar13 * 0xc + 8) == '\0')) {
                  puVar21 = (std::uint64_t *)0x0;
                }
                else {
                  puVar21 = (std::uint64_t *)(*(long *)(this_00 + 0x40) + uVar13 * 0x48);
                }
                puVar21[1] = 0;
                *puVar21 = 0;
                puVar21[3] = 0;
                puVar21[2] = 0;
                puVar21[4] = 0;
                *(std::uint32_t *)((long)puVar21 + 0x1c) = 0xffffffff;
                puVar21[6] = 0xffffffffffffffff;
                puVar21[5] = 0xffffffffffffffff;
                puVar21[8] = 0xffffffffffffffff;
                puVar21[7] = 0xffffffffffffffff;
                if (iVar5 < 0) {
                  puVar21 = *(std::uint64_t **)this;
                  pcVar7 = operator_new(0x20);
                  builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
                  DrsLogger::logging((DrsLogger *)*puVar21,0x1a00,0xc0,0x602,1,pcVar7);
                  operator_delete(pcVar7);
                  _hqocr_delete_ocr_result(phVar8);
  LAB_00010658:
                  uVar22 = 0xffffffff;
                  goto joined_r0x00010660;
                }
                plVar15 = *(long **)(this + 0x40);
                lVar23 = *plVar15;
                uVar19 = (plVar15[1] - lVar23 >> 2) * -0x5555555555555555;
                if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                   (*(char *)(lVar23 + uVar13 * 0xc + 8) == '\0')) {
                  lVar27 = 0;
                }
                else {
                  lVar27 = plVar15[8] + uVar13 * 0x48;
                }
                *(std::uint32_t *)(lVar27 + 0x38) = 0xffffffff;
                *(int *)(lVar27 + 0x3c) = iVar24;
                *(std::uint64_t *)(lVar27 + 0x40) = 0x1ffffffff;
                *(std::uint32_t *)(lVar27 + 0x28) = uVar2;
                if (iVar24 == -1) {
                  *(int *)(lVar26 + 0x5c) = iVar5;
                  *(int *)(lVar26 + 100) = iVar5;
                }
                else {
                  uVar13 = (std::uint64_t)iVar24;
                  if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                     (*(char *)(lVar23 + uVar13 * 0xc + 8) == '\0')) {
                    lVar23 = 0;
                  }
                  else {
                    lVar23 = plVar15[8] + uVar13 * 0x48;
                  }
                  *(int *)(lVar23 + 0x38) = iVar5;
                  *(int *)(lVar23 + 0x40) = iVar5;
                  *(std::uint32_t *)(lVar23 + 0x44) = 1;
                }
                uVar9 = _hqocr_get_first_blob(phVar8,uVar22);
                iVar24 = -1;
                while ((int)uVar9 != -1) {
                  this_01 = *(DrsListT<sblob> **)(this + 0x48);
                  iVar6 = DrsListT<sblob>::insert(this_01,-2);
                  uVar13 = (std::uint64_t)iVar6;
                  uVar19 = (*(long *)(this_01 + 8) - *(long *)this_01 >> 2) * -0x5555555555555555;
                  if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                     (*(char *)(*(long *)this_01 + uVar13 * 0xc + 8) == '\0')) {
                    puVar21 = (std::uint64_t *)0x0;
                  }
                  else {
                    puVar21 = (std::uint64_t *)(*(long *)(this_01 + 0x40) + uVar13 * 0x15c);
                  }
                  puVar21[0x27] = 0;
                  puVar21[0x26] = 0;
                  puVar21[0x29] = 0;
                  puVar21[0x28] = 0;
                  puVar21[0x23] = 0;
                  puVar21[0x22] = 0;
                  puVar21[0x25] = 0;
                  puVar21[0x24] = 0;
                  puVar21[0x1f] = 0;
                  puVar21[0x1e] = 0;
                  puVar21[0x21] = 0;
                  puVar21[0x20] = 0;
                  puVar21[0x1b] = 0;
                  puVar21[0x1a] = 0;
                  puVar21[0x1d] = 0;
                  puVar21[0x1c] = 0;
                  puVar21[0x17] = 0;
                  puVar21[0x16] = 0;
                  puVar21[0x19] = 0;
                  puVar21[0x18] = 0;
                  puVar21[0x13] = 0;
                  puVar21[0x12] = 0;
                  puVar21[0x15] = 0;
                  puVar21[0x14] = 0;
                  puVar21[0xf] = 0;
                  puVar21[0xe] = 0;
                  puVar21[0x11] = 0;
                  puVar21[0x10] = 0;
                  puVar21[0xb] = 0;
                  puVar21[10] = 0;
                  puVar21[0xd] = 0;
                  puVar21[0xc] = 0;
                  puVar21[7] = 0;
                  puVar21[6] = 0;
                  puVar21[9] = 0;
                  puVar21[8] = 0;
                  puVar21[3] = 0;
                  puVar21[2] = 0;
                  puVar21[5] = 0;
                  puVar21[4] = 0;
                  puVar21[1] = 0;
                  *puVar21 = 0;
                  *(std::uint64_t *)((long)puVar21 + 0x154) = 0;
                  *(std::uint64_t *)((long)puVar21 + 0x14c) = 0;
                  *(std::uint32_t *)(puVar21 + 2) = 0xffffffff;
                  *(std::uint32_t *)((long)puVar21 + 0x13a) = 0x640000;
                  *(std::uint16_t *)(puVar21 + 3) = 0;
                  puVar21[0x28] = 0x100000000;
                  *(std::uint32_t *)(puVar21 + 0x29) = 0xffffffff;
                  puVar21[4] = 0xffffffffffffffff;
                  puVar21[5] = 0xffffffffffffffff;
                  puVar21[6] = 0xffffffffffffffff;
                  *(std::uint8_t *)((long)puVar21 + 0x1d) = 0;
                  *(std::uint8_t *)(puVar21 + 0x2b) = 0;
                  *(std::uint8_t *)((long)puVar21 + 0x1a) = 0;
                  *(std::uint8_t *)((long)puVar21 + 0x14c) = 0;
                  if (iVar6 < 0) {
                    puVar21 = *(std::uint64_t **)this;
                    pcVar7 = operator_new(0x20);
                    builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
                    DrsLogger::logging((DrsLogger *)*puVar21,0x1a00,0xc0,0x602,1,pcVar7);
                    operator_delete(pcVar7);
                    _hqocr_delete_ocr_result(phVar8);
                    goto LAB_00010658;
                  }
                  plVar15 = *(long **)(this + 0x48);
                  lVar23 = *plVar15;
                  uVar19 = (plVar15[1] - lVar23 >> 2) * -0x5555555555555555;
                  if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                     (*(char *)(lVar23 + uVar13 * 0xc + 8) == '\0')) {
                    lVar25 = 0;
                  }
                  else {
                    lVar25 = plVar15[8] + uVar13 * 0x15c;
                  }
                  *(std::uint32_t *)(lVar25 + 0x2c) = 0xffffffff;
                  *(std::uint32_t *)(lVar25 + 0x34) = 0xffffffff;
                  *(int *)(lVar25 + 0x20) = iVar5;
                  if (iVar24 == -1) {
                    *(int *)(lVar27 + 0x2c) = iVar6;
                    lVar23 = lVar27;
                  }
                  else {
                    uVar13 = (std::uint64_t)iVar24;
                    if ((uVar19 < uVar13 || uVar19 - uVar13 == 0) ||
                       (*(char *)(lVar23 + uVar13 * 0xc + 8) == '\0')) {
                      lVar23 = 0;
                    }
                    else {
                      lVar23 = plVar15[8] + uVar13 * 0x15c;
                    }
                    *(int *)(lVar23 + 0x2c) = iVar6;
                  }
                  *(int *)(lVar23 + 0x34) = iVar6;
                  _hqocr_get_blob_value(phVar8,uVar9,awStack_218,100);
                  pcVar7 = (char *)_wcslen(awStack_218);
                  if ((char *)0x3fffffffffffffef < pcVar7) {
                      /* WARNING: Subroutine does not return */
                    std::__basic_string_common<true>::__throw_length_error();
                  }
                  if (&MACH_HEADER.cputype < pcVar7) {
                    if ((std::uint64_t)(pcVar7 + 4) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error(pcVar7);
                    }
                    uVar13 = (std::uint64_t)(pcVar7 + 4) & 0xfffffffffffffffc;
                    ppppppwVar10 = operator_new(uVar13 << 2);
                    uStack_310 = uVar13 | 0x8000000000000000;
                    local_320 = (wchar_t *****)ppppppwVar10;
                    pcStack_318 = pcVar7;
  LAB_00010450:
                    pwVar11 = _wmemcpy((wchar_t *)ppppppwVar10,awStack_218,(size_t)pcVar7);
                  }
                  else {
                    ppppppwVar10 = &local_320;
                    uStack_310 = CONCAT17((char)pcVar7,(std::uint64_t)uStack_310);
                    if (pcVar7 != (char *)0x0) goto LAB_00010450;
                    pwVar11 = (wchar_t *)0x0;
                  }
                  *(std::uint32_t *)((long)ppppppwVar10 + (long)pcVar7 * 4) = 0;
                  pcVar7 = pcStack_318;
                  ppppppwVar10 = (wchar_t ******)local_320;
                  if (-1 < (long)uStack_310) {
                    pcVar7 = (char *)(uStack_310 >> 0x38);
                    ppppppwVar10 = &local_320;
                  }
                  uVar13 = ((long)pcVar7 << 2) >> 2;
                  if (0x7fffffffffffffef < uVar13) {
                      /* WARNING: Subroutine does not return */
                    std::__basic_string_common<true>::__throw_length_error();
                  }
                  if (uVar13 < 0xb) {
                    ppppppsVar12 = &local_338;
                    uStack_328 = CONCAT17((char)pcVar7,(std::uint64_t)uStack_328);
                  }
                  else {
                    if ((long)(uVar13 + 8) < 0) {
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error((char *)pwVar11);
                    }
                    uVar19 = uVar13 + 8 & 0xfffffffffffffff8;
                    ppppppsVar12 = operator_new(uVar19 << 1);
                    local_330 = uVar13;
                    uStack_328 = uVar19 | 0x8000000000000000;
                    local_338 = (short *****)ppppppsVar12;
                  }
                  if (pcVar7 != (char *)0x0) {
                    uVar13 = (long)pcVar7 * 4 - 4;
                    ppppppwVar16 = ppppppwVar10;
                    if (0x1b < uVar13) {
                      uVar13 = (uVar13 >> 2) + 1;
                      uVar20 = uVar13 & 0x7ffffffffffffff8;
                      ppppppsVar14 = (short ******)((long)ppppppsVar12 + uVar20 * 2);
                      ppppppwVar16 = ppppppwVar10 + 2;
                      ppppppsVar12 = ppppppsVar12 + 1;
                      uVar19 = uVar20;
                      do {
                        pppppwVar29 = ppppppwVar16[1];
                        pppppwVar28 = *ppppppwVar16;
                        ppppppsVar12[-1] =
                             (short *****)
                             CONCAT26((short)((std::uint64_t)ppppppwVar16[-1] >> 0x20),
                                      CONCAT24((short)ppppppwVar16[-1],
                                               CONCAT22((short)((std::uint64_t)ppppppwVar16[-2] >> 0x20),
                                                        (short)ppppppwVar16[-2])));
                        *ppppppsVar12 =
                             (short *****)
                             CONCAT26((short)((std::uint64_t)pppppwVar29 >> 0x20),
                                      CONCAT24((short)pppppwVar29,
                                               CONCAT22((short)((std::uint64_t)pppppwVar28 >> 0x20),
                                                        (short)pppppwVar28)));
                        ppppppwVar16 = ppppppwVar16 + 4;
                        uVar19 = uVar19 - 8;
                        ppppppsVar12 = ppppppsVar12 + 2;
                      } while (uVar19 != 0);
                      ppppppsVar12 = ppppppsVar14;
                      ppppppwVar16 = (wchar_t ******)((long)ppppppwVar10 + uVar20 * 4);
                      if (uVar13 == uVar20) goto LAB_00010564;
                    }
                    ppppppsVar14 = ppppppsVar12;
                    do {
                      ppppppwVar17 = (wchar_t ******)((long)ppppppwVar16 + 4);
                      *(short *)ppppppsVar14 = (short)*(std::uint32_t *)ppppppwVar16;
                      ppppppsVar12 = (short ******)((long)ppppppsVar14 + 2);
                      ppppppsVar14 = (short ******)((long)ppppppsVar14 + 2);
                      ppppppwVar16 = ppppppwVar17;
                    } while ((wchar_t ******)((long)ppppppwVar10 + (long)pcVar7 * 4) != ppppppwVar17);
                  }
  LAB_00010564:
                  *(short *)ppppppsVar12 = 0;
                  ppppppsVar12 = (short ******)local_338;
                  if (-1 < (long)uStack_328) {
                    ppppppsVar12 = &local_338;
                  }
                  if (ppppppsVar12 != (short ******)0x0) {
                    psVar18 = (short *)(lVar25 + 0x38);
                    do {
                      sVar1 = *(short *)ppppppsVar12;
                      *psVar18 = sVar1;
                      ppppppsVar12 = (short ******)((long)ppppppsVar12 + 2);
                      psVar18 = psVar18 + 1;
                    } while (sVar1 != 0);
                  }
                  if ((long)uStack_328 < 0) {
                    operator_delete(local_338);
                  }
                  if ((long)uStack_310 < 0) {
                    operator_delete(local_320);
                  }
                  uVar9 = _hqocr_get_next_blob(phVar8,uVar9);
                  iVar24 = iVar6;
                }
                uVar22 = _hqocr_get_next_word(phVar8,(int)uVar22);
                uVar2 = uVar3;
                iVar24 = iVar5;
              }
              iVar4 = _hqocr_get_next_line(phVar8,iVar4);
            }
            _hqocr_delete_ocr_result(phVar8);
          }
        }
        uVar22 = 0;
  joined_r0x00010660:
        if (local_2f8 < 0) {
          operator_delete(local_308);
        }
        common::BasicImage::~BasicImage(aBStack_2f0);
        common::BoxedImage::~BoxedImage(aBStack_2b0);
        common::BasicImage::~BasicImage(aBStack_258);
        goto LAB_000106ac;
      }
      puVar21 = *(std::uint64_t **)this;
      pcVar7 = operator_new(0x20);
      builtin_strncpy(pcVar7,"Cannot allocate memory.",0x18);
      DrsLogger::logging((DrsLogger *)*puVar21,0x1aa0,0xc0,0x22,1,pcVar7);
    }
    operator_delete(pcVar7);
    uVar22 = 0xffffffff;
  LAB_000106ac:
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_88) {
      return uVar22;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t insert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8397-8517 @ 0001086c
  // original_name: insert
  #if 0
  char *  DrsListT<stt_zone>::insert(DrsListT<stt_zone> *this,int param_1)

  {
    std::uint64_t *puVar1;
    int iVar2;
    char *pcVar3;
    void *pvVar4;
    long lVar5;
    long lVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    vector<stt_zone,std::allocator<stt_zone>> *this_00;
    void *pvVar10;
    void *pvVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    
    pcVar3 = (char *)DrsList::insertLink((DrsList *)this,param_1);
    iVar2 = (int)pcVar3;
    if (iVar2 < 0) {
      pcVar3 = (char *)0xffffffff;
    }
    else {
      lVar5 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar12 = lVar5 * -0x5555555555555555;
      this_00 = (vector<stt_zone,std::allocator<stt_zone>> *)(this + 0x28);
      pvVar11 = *(void **)this_00;
      lVar6 = *(long *)(this + 0x38) - (long)pvVar11 >> 2;
      if ((std::uint64_t)(lVar6 * -0x1084210842108421) <= uVar12 && uVar12 + lVar6 * 0x1084210842108421 != 0)
      {
        if (0x210842108421084 < uVar12) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar3);
        }
        pvVar10 = *(void **)(this + 0x30);
        pvVar4 = operator_new(lVar5 * -0x555555555555552c);
        pvVar7 = (void *)((long)pvVar4 + lVar5 * -0x555555555555552c);
        pvVar4 = (void *)((long)pvVar4 + ((long)pvVar10 - (long)pvVar11));
        pvVar9 = pvVar4;
        if ((long)pvVar10 - (long)pvVar11 == 0) {
          *(void **)(this + 0x28) = pvVar4;
          *(void **)(this + 0x30) = pvVar4;
          *(void **)(this + 0x38) = pvVar7;
          pvVar11 = pvVar4;
        }
        else {
          do {
            uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x74);
            uVar13 = *(std::uint64_t *)((long)pvVar10 + -0x7c);
            uVar16 = *(std::uint64_t *)((long)pvVar10 + -100);
            uVar15 = *(std::uint64_t *)((long)pvVar10 + -0x6c);
            uVar18 = *(std::uint64_t *)((long)pvVar10 + -0x54);
            uVar17 = *(std::uint64_t *)((long)pvVar10 + -0x5c);
            uVar19 = *(std::uint64_t *)((long)pvVar10 + -0x4c);
            *(std::uint64_t *)((long)pvVar9 + -0x44) = *(std::uint64_t *)((long)pvVar10 + -0x44);
            *(std::uint64_t *)((long)pvVar9 + -0x4c) = uVar19;
            *(std::uint64_t *)((long)pvVar9 + -0x54) = uVar18;
            *(std::uint64_t *)((long)pvVar9 + -0x5c) = uVar17;
            *(std::uint64_t *)((long)pvVar9 + -100) = uVar16;
            *(std::uint64_t *)((long)pvVar9 + -0x6c) = uVar15;
            *(std::uint64_t *)((long)pvVar9 + -0x74) = uVar14;
            *(std::uint64_t *)((long)pvVar9 + -0x7c) = uVar13;
            uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x34);
            uVar13 = *(std::uint64_t *)((long)pvVar10 + -0x3c);
            uVar16 = *(std::uint64_t *)((long)pvVar10 + -0x24);
            uVar15 = *(std::uint64_t *)((long)pvVar10 + -0x2c);
            uVar18 = *(std::uint64_t *)((long)pvVar10 + -0x14);
            uVar17 = *(std::uint64_t *)((long)pvVar10 + -0x1c);
            puVar1 = (std::uint64_t *)((long)pvVar10 + -8);
            uVar19 = *(std::uint64_t *)((long)pvVar10 + -0x10);
            pvVar10 = (void *)((long)pvVar10 + -0x7c);
            *(std::uint64_t *)((long)pvVar9 + -8) = *puVar1;
            *(std::uint64_t *)((long)pvVar9 + -0x10) = uVar19;
            *(std::uint64_t *)((long)pvVar9 + -0x14) = uVar18;
            *(std::uint64_t *)((long)pvVar9 + -0x1c) = uVar17;
            *(std::uint64_t *)((long)pvVar9 + -0x24) = uVar16;
            *(std::uint64_t *)((long)pvVar9 + -0x2c) = uVar15;
            *(std::uint64_t *)((long)pvVar9 + -0x34) = uVar14;
            *(std::uint64_t *)((long)pvVar9 + -0x3c) = uVar13;
            pvVar9 = (void *)((long)pvVar9 + -0x7c);
          } while (pvVar11 != pvVar10);
          pvVar10 = *(void **)this_00;
          *(void **)(this + 0x28) = pvVar9;
          *(void **)(this + 0x30) = pvVar4;
          *(void **)(this + 0x38) = pvVar7;
          pvVar11 = pvVar9;
        }
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pvVar11 = *(void **)this_00;
        }
        *(void **)(this + 0x40) = pvVar11;
        *(void **)(this + 0x48) = pvVar11;
        *(void **)(this + 0x50) = pvVar11;
      }
      lVar5 = *(long *)(this + 0x30) - (long)pvVar11 >> 2;
      uVar12 = lVar5 * -0x1084210842108421;
      if (uVar12 < (std::uint64_t)(long)iVar2 || uVar12 - (long)iVar2 == 0) {
        uVar8 = (std::uint64_t)(iVar2 + 1);
        if (uVar12 < uVar8) {
          std::vector<stt_zone,std::allocator<stt_zone>>::__append
                    (this_00,uVar8 + lVar5 * 0x1084210842108421);
          pvVar11 = *(void **)this_00;
        }
        else if (uVar12 - uVar8 != 0) {
          *(void **)(this + 0x30) = (void *)((long)pvVar11 + uVar8 * 0x7c);
        }
        *(void **)(this + 0x40) = pvVar11;
        *(void **)(this + 0x48) = pvVar11;
        *(void **)(this + 0x50) = pvVar11;
      }
    }
    return pcVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t insert_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8526-8644 @ 00010a44
  // original_name: insert
  #if 0
  char *  DrsListT<line>::insert(DrsListT<line> *this,int param_1)

  {
    std::uint32_t *puVar1;
    int iVar2;
    char *pcVar3;
    void *pvVar4;
    long lVar5;
    long lVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    void *pvVar9;
    vector<line,std::allocator<line>> *this_00;
    void *pvVar10;
    void *pvVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    std::uint64_t uVar18;
    std::uint64_t uVar19;
    
    pcVar3 = (char *)DrsList::insertLink((DrsList *)this,param_1);
    iVar2 = (int)pcVar3;
    if (iVar2 < 0) {
      pcVar3 = (char *)0xffffffff;
    }
    else {
      lVar5 = *(long *)(this + 0x10) - *(long *)this >> 2;
      uVar12 = lVar5 * -0x5555555555555555;
      this_00 = (vector<line,std::allocator<line>> *)(this + 0x28);
      pvVar11 = *(void **)this_00;
      lVar6 = *(long *)(this + 0x38) - (long)pvVar11 >> 2;
      if ((std::uint64_t)(lVar6 * 0x34f72c234f72c235) <= uVar12 && uVar12 + lVar6 * -0x34f72c234f72c235 != 0)
      {
        if (0x234f72c234f72c2 < uVar12) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error(pcVar3);
        }
        pvVar10 = *(void **)(this + 0x30);
        pvVar4 = operator_new(lVar5 * 0x555555555555557c);
        pvVar7 = (void *)((long)pvVar4 + lVar5 * 0x555555555555557c);
        pvVar4 = (void *)((long)pvVar4 + ((long)pvVar10 - (long)pvVar11));
        pvVar9 = pvVar4;
        if ((long)pvVar10 - (long)pvVar11 == 0) {
          *(void **)(this + 0x28) = pvVar4;
          *(void **)(this + 0x30) = pvVar4;
          *(void **)(this + 0x38) = pvVar7;
          pvVar11 = pvVar4;
        }
        else {
          do {
            uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x6c);
            uVar13 = *(std::uint64_t *)((long)pvVar10 + -0x74);
            uVar16 = *(std::uint64_t *)((long)pvVar10 + -0x5c);
            uVar15 = *(std::uint64_t *)((long)pvVar10 + -100);
            uVar18 = *(std::uint64_t *)((long)pvVar10 + -0x4c);
            uVar17 = *(std::uint64_t *)((long)pvVar10 + -0x54);
            uVar19 = *(std::uint64_t *)((long)pvVar10 + -0x44);
            *(std::uint64_t *)((long)pvVar9 + -0x3c) = *(std::uint64_t *)((long)pvVar10 + -0x3c);
            *(std::uint64_t *)((long)pvVar9 + -0x44) = uVar19;
            *(std::uint64_t *)((long)pvVar9 + -0x4c) = uVar18;
            *(std::uint64_t *)((long)pvVar9 + -0x54) = uVar17;
            *(std::uint64_t *)((long)pvVar9 + -0x5c) = uVar16;
            *(std::uint64_t *)((long)pvVar9 + -100) = uVar15;
            *(std::uint64_t *)((long)pvVar9 + -0x6c) = uVar14;
            *(std::uint64_t *)((long)pvVar9 + -0x74) = uVar13;
            uVar14 = *(std::uint64_t *)((long)pvVar10 + -0x2c);
            uVar13 = *(std::uint64_t *)((long)pvVar10 + -0x34);
            uVar16 = *(std::uint64_t *)((long)pvVar10 + -0x1c);
            uVar15 = *(std::uint64_t *)((long)pvVar10 + -0x24);
            uVar18 = *(std::uint64_t *)((long)pvVar10 + -0xc);
            uVar17 = *(std::uint64_t *)((long)pvVar10 + -0x14);
            puVar1 = (std::uint32_t *)((long)pvVar10 + -4);
            pvVar10 = (void *)((long)pvVar10 + -0x74);
            *(std::uint32_t *)((long)pvVar9 + -4) = *puVar1;
            *(std::uint64_t *)((long)pvVar9 + -0xc) = uVar18;
            *(std::uint64_t *)((long)pvVar9 + -0x14) = uVar17;
            *(std::uint64_t *)((long)pvVar9 + -0x1c) = uVar16;
            *(std::uint64_t *)((long)pvVar9 + -0x24) = uVar15;
            *(std::uint64_t *)((long)pvVar9 + -0x2c) = uVar14;
            *(std::uint64_t *)((long)pvVar9 + -0x34) = uVar13;
            pvVar9 = (void *)((long)pvVar9 + -0x74);
          } while (pvVar11 != pvVar10);
          pvVar10 = *(void **)this_00;
          *(void **)(this + 0x28) = pvVar9;
          *(void **)(this + 0x30) = pvVar4;
          *(void **)(this + 0x38) = pvVar7;
          pvVar11 = pvVar9;
        }
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
          pvVar11 = *(void **)this_00;
        }
        *(void **)(this + 0x40) = pvVar11;
        *(void **)(this + 0x48) = pvVar11;
        *(void **)(this + 0x50) = pvVar11;
      }
      lVar5 = *(long *)(this + 0x30) - (long)pvVar11 >> 2;
      uVar12 = lVar5 * 0x34f72c234f72c235;
      if (uVar12 < (std::uint64_t)(long)iVar2 || uVar12 - (long)iVar2 == 0) {
        uVar8 = (std::uint64_t)(iVar2 + 1);
        if (uVar12 < uVar8) {
          std::vector<line,std::allocator<line>>::__append
                    (this_00,uVar8 + lVar5 * -0x34f72c234f72c235);
          pvVar11 = *(void **)this_00;
        }
        else if (uVar12 - uVar8 != 0) {
          *(void **)(this + 0x30) = (void *)((long)pvVar11 + uVar8 * 0x74);
        }
        *(void **)(this + 0x40) = pvVar11;
        *(void **)(this + 0x48) = pvVar11;
        *(void **)(this + 0x50) = pvVar11;
      }
    }
    return pcVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t recognize_whole_zone_as_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8654-8718 @ 00010c1c
  // original_name: recognize_whole_zone_as_one_line
  #if 0
  std::uint64_t 
  PosprocessWithHQOCR::recognize_whole_zone_as_one_line
            (PosprocessWithHQOCR *this,hqocr_ocr_result *param_1,int param_2,line **param_3,
            stt_zone *param_4,int *param_5,BasicImage *param_6)

  {
    std::uint32_t uVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    line *plVar4;
    long *plVar5;
    std::uint64_t uVar6;
    BasicImage aBStack_e0 [8];
    std::uint8_t *local_d8;
    int local_c0;
    int iStack_bc;
    int local_b8;
    int iStack_b4;
    int local_b0;
    BoxedImage aBStack_a0 [48];
    double local_70;
    double dStack_68;
    double local_60;
    double dStack_58;
    
    uVar1 = DrsListT<line>::insert(*(DrsListT<line> **)(this + 0x38),-2);
    *param_5 = uVar1;
    if ((int)uVar1 < 0) {
      _hqocr_delete_ocr_result(param_1);
      uVar2 = 0xffffffff;
    }
    else {
      plVar5 = *(long **)(this + 0x38);
      uVar3 = (std::uint64_t)uVar1;
      uVar6 = (plVar5[1] - *plVar5 >> 2) * -0x5555555555555555;
      if ((uVar6 < uVar3 || uVar6 - uVar3 == 0) || (*(char *)(*plVar5 + uVar3 * 0xc + 8) == '\0')) {
        plVar4 = (line *)0x0;
      }
      else {
        plVar4 = (line *)(plVar5[8] + uVar3 * 0x74);
      }
      *param_3 = plVar4;
      *(int *)(plVar4 + 0x58) = param_2;
      *(std::uint32_t *)(plVar4 + 0x5c) = 0xffffffff;
      *(std::uint32_t *)(plVar4 + 100) = 0xffffffff;
      *(int *)(param_4 + 0x60) = *param_5;
      *(int *)(param_4 + 0x40) = *param_5;
      *(std::uint32_t *)(param_4 + 100) = 1;
      *(std::uint16_t *)(param_4 + 0x32) = 0;
      *(std::uint32_t *)(plVar4 + 0x6c) = 0xffffffff;
      local_70 = (double)(long)(int)*(short *)(param_4 + 10);
      dStack_68 = (double)(long)(int)*(short *)(param_4 + 0xe);
      local_60 = (double)(long)(int)*(short *)(param_4 + 8);
      dStack_58 = (double)(long)(int)*(short *)(param_4 + 0xc);
      common::BoxedImage::BoxedImage(aBStack_a0,(Image *)param_6,(BasicBox *)&local_70);
      common::BasicImage::BasicImage(aBStack_e0,(Image *)aBStack_a0);
      drs_rnnocr_read_one_line
                (*(hqocr_engine **)(this + 8),param_1,local_d8,(std::uint8_t *)0x0,iStack_bc,local_c0,
                 local_b8,iStack_b4,local_b0,(progress_monitor *)0x0);
      common::BasicImage::~BasicImage(aBStack_e0);
      common::BoxedImage::~BoxedImage(aBStack_a0);
      uVar2 = 0;
    }
    return uVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t tss_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8728-8738 @ 00010dd8
  // original_name: ~tss_ptr
  #if 0
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::thread_context,boost::asio::detail::thread_info_base>::context>
  * 
  boost::asio::detail::
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::thread_context,boost::asio::detail::thread_info_base>::context>
  ::~tss_ptr(tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::thread_context,boost::asio::detail::thread_info_base>::context>
             *this)

  {
    _pthread_key_delete(*(pthread_key_t *)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t posix_global_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8747-8759 @ 00010e04
  // original_name: ~posix_global_impl
  #if 0
  posix_global_impl<boost::asio::system_context> * 
  boost::asio::detail::posix_global_impl<boost::asio::system_context>::~posix_global_impl
            (posix_global_impl<boost::asio::system_context> *this)

  {
    void *pvVar1;
    
    if (*(system_context **)PTR_static_ptr__00bf8120 != (system_context *)0x0) {
      pvVar1 = (void *)system_context::~system_context(*(system_context **)PTR_static_ptr__00bf8120);
      operator_delete(pvVar1);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t tss_ptr_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8769-8779 @ 00010e3c
  // original_name: ~tss_ptr
  #if 0
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_service::strand_impl,unsigned_char>::context>
  * 
  boost::asio::detail::
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_service::strand_impl,unsigned_char>::context>
  ::~tss_ptr(tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_service::strand_impl,unsigned_char>::context>
             *this)

  {
    _pthread_key_delete(*(pthread_key_t *)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t tss_ptr_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8789-8799 @ 00010e68
  // original_name: ~tss_ptr
  #if 0
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
  * 
  boost::asio::detail::
  tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
  ::~tss_ptr(tss_ptr<boost::asio::detail::call_stack<boost::asio::detail::strand_executor_service::strand_impl,unsigned_char>::context>
             *this)

  {
    _pthread_key_delete(*(pthread_key_t *)this);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t addrinfo_category() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8808-8815 @ 00010e94
  // original_name: ~addrinfo_category
  #if 0
  addrinfo_category * 
  boost::asio::error::detail::addrinfo_category::~addrinfo_category(addrinfo_category *this)

  {
    *(std::uint8_t ***)this = &PTR__error_category_00bf8d28;
    std::error_category::~error_category((error_category *)(this + 8));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t addrinfo_category_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8824-8832 @ 00010ec4
  // original_name: ~addrinfo_category
  #if 0
  void 
  boost::asio::error::detail::addrinfo_category::~addrinfo_category(addrinfo_category *this)

  {
    *(std::uint8_t ***)this = &PTR__error_category_00bf8d28;
    std::error_category::~error_category((error_category *)(this + 8));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8841-8845 @ 00010ef4
  // original_name: name
  #if 0
  char * boost::asio::error::detail::netdb_category::name(void)

  {
    return "asio.netdb";
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t message() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8854-8951 @ 00010f00
  // original_name: message
  #if 0
  char * boost::asio::error::detail::netdb_category::message(int param_1)

  {
    char *pcVar1;
    std::uint32_t in_w1;
    char *in_x8;
    
    switch(in_w1) {
    case 1:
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
      in_x8[8] = '\x1e';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"Host not found (authoritative)",0x1f);
      return pcVar1;
    case 2:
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
      in_x8[8] = '3';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"Host not found (non-authoritative), try again later",0x34);
      return pcVar1;
    case 3:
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
      in_x8[8] = '7';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"A non-recoverable error occurred during database lookup",0x38);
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
      in_x8[8] = '8';
      in_x8[9] = '\0';
      in_x8[10] = '\0';
      in_x8[0xb] = '\0';
      in_x8[0xc] = '\0';
      in_x8[0xd] = '\0';
      in_x8[0xe] = '\0';
      in_x8[0xf] = '\0';
      builtin_strncpy(pcVar1,"The query is valid, but it does not have associated data",0x39);
      return pcVar1;
    default:
      in_x8[0x17] = '\x10';
      builtin_strncpy(in_x8,"asio.netdb error",0x11);
      return (char *)(std::uint64_t)(std::uint32_t)param_1;
    }
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t default_error_condition() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8960-8965 @ 00011078
  // original_name: default_error_condition
  #if 0
  int 
  boost::system::error_category::default_error_condition(error_category *this,int param_1)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool equivalent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8974-8983 @ 00011088
  // original_name: equivalent
  #if 0
  bool 
  boost::system::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

  {
    int iVar1;
    long extraout_x1;
    
    iVar1 = (**(code **)(*(long *)this + 0x20))(this,param_1);
    return *(long *)(param_2 + 8) == extraout_x1 && *(int *)param_2 == iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool equivalent_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:8992-8997 @ 000110cc
  // original_name: equivalent
  #if 0
  bool 
  boost::system::error_category::equivalent(error_category *this,error_code *param_1,int param_2)

  {
    return *(error_category **)(param_1 + 8) == this && *(int *)param_1 == param_2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}
