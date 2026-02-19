/*
 * AUTO-GENERATED FILE: autolift staged scaffold
 * batch_id: 188J
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:41:39.108684+00:00
 *
 * This file is compile-safe by design. Original decompiled bodies are
 * preserved inside #if 0 blocks for guided manual parity rebuild.
 */

#include <cstdint>

[[maybe_unused]] std::uint64_t mumford_shah_energy_part_1() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700146-700183 @ 0032d128
  // original_name: mumford_shah_energy_part_1
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::mumford_shah_energy_part_1
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    int iVar1;
    long lVar2;
    double dVar3;
    double dVar4;
    std::uint8_t auVar5 [16];
    double dVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    
    lVar2 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    dVar3 = *(double *)(lVar2 + 0x38);
    dVar6 = *(double *)(lVar2 + 0x40);
    dVar7 = *(double *)(lVar2 + 0x48);
    dVar8 = *(double *)(lVar2 + 0x50);
    lVar2 = *(long *)(lVar2 + 0x10);
    dVar9 = *(double *)(this + 0x130);
    iVar1 = *(int *)(this + 200);
    if (iVar1 == 0) {
      compute_sum_atom_height(this);
      iVar1 = *(int *)(this + 200);
      if (iVar1 == 0) {
        dVar4 = 0.0;
        goto LAB_0032d194;
      }
    }
    dVar4 = *(double *)(this + 0xc0) / (double)iVar1;
  LAB_0032d194:
    dVar3 = (dVar3 - dVar7) * (dVar6 - dVar8) + dVar9 * dVar4;
    auVar5._0_8_ = ((double)lVar2 / dVar3) * (dVar3 - (double)lVar2);
    auVar5._8_8_ = 0;
    return auVar5;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t mumford_shah_energy_part_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700193-700221 @ 0032d1c4
  // original_name: mumford_shah_energy_part_2
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::mumford_shah_energy_part_2
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    int iVar1;
    long lVar2;
    double dVar3;
    std::uint8_t auVar4 [16];
    double dVar5;
    
    iVar1 = *(int *)(this + 200);
    if (iVar1 == 0) {
      compute_sum_atom_height(this);
      iVar1 = *(int *)(this + 200);
      if (iVar1 == 0) {
        dVar3 = 0.0;
        goto LAB_0032d1fc;
      }
    }
    dVar3 = *(double *)(this + 0xc0) / (double)iVar1;
  LAB_0032d1fc:
    lVar2 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    dVar5 = (*(double *)(lVar2 + 0x40) - *(double *)(lVar2 + 0x50)) +
            (*(double *)(lVar2 + 0x38) - *(double *)(lVar2 + 0x48));
    auVar4._0_8_ = SQRT(dVar3) * (dVar5 + dVar5);
    auVar4._8_8_ = 0;
    return auVar4;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t average_atom_density() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700230-700243 @ 0032d240
  // original_name: average_atom_density
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::average_atom_density
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this)

  {
    std::uint8_t auVar1 [16];
    
    if ((*(int *)(this + 200) == 0) && (compute_sum_atom_height(this), *(int *)(this + 200) == 0)) {
      return ZEXT816(0);
    }
    auVar1._0_8_ = (double)(long)*(int *)(this + 0xcc) / *(double *)(this + 0xc0);
    auVar1._8_8_ = 0;
    return auVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void explain_text_orientation_score() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700254-700576 @ 0032d298
  // original_name: explain_text_orientation_score
  #if 0
  void 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::explain_text_orientation_score
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1,ID *param_2,ID *param_3,
            ID *param_4)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    ostream *poVar3;
    int iVar4;
    std::uint32_t uVar5;
    long lVar6;
    long lVar7;
    double dVar8;
    long lVar9;
    long lVar10;
    ParagraphCuttingTree2<ocr_rnn::DensityTree> *pPVar11;
    double dVar12;
    double dVar13;
    double dVar14;
    double dVar15;
    double dVar16;
    double dVar17;
    double dVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    double dVar22;
    double dVar23;
    double dVar24;
    double dVar25;
    double local_1e8;
    double local_1d8;
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8 [8];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    
    puVar2 = PTR_vtable_00bf8638;
    puVar1 = PTR_vtable_00bf8638 + 0x40;
    local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
    local_1b8 = 0;
    local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
    local_1b0 = puVar1;
    std::ios_base::init((ios *)local_140);
    local_140[0] = puVar2 + 0x68;
    local_b8 = 0;
    local_b0 = 0xffffffff;
    local_1c0 = puVar2 + 0x18;
    local_1b0 = puVar1;
    std::streambuf::streambuf((streambuf *)local_1a8);
    puVar1 = PTR_vtable_00bf8628;
    local_1a8[0] = PTR_vtable_00bf8628 + 0x10;
    uStack_160 = 0;
    local_168 = (void *)0x0;
    uStack_150 = 0;
    local_158 = 0;
    local_148 = 0x18;
    dVar12 = (double)better_height_width_ratio_than_parent(this,param_1,param_2);
    dVar13 = (double)better_height_width_ratio_than_children(this,param_1);
    lVar6 = *(long *)(this + 0x10);
    lVar7 = lVar6 + (long)*(int *)param_1 * 0x70;
    dVar14 = *(double *)(lVar7 + 0x40);
    dVar17 = *(double *)(lVar7 + 0x50);
    iVar4 = *(int *)(this + 0x98);
    dVar19 = 0.0;
    if (iVar4 == 1) {
      dVar8 = *(double *)(lVar7 + 0x38) - *(double *)(lVar7 + 0x48);
      if (dVar8 != 0.0) {
        dVar19 = (dVar14 - dVar17) / dVar8;
      }
  LAB_0032d404:
      dVar8 = 3.5999999999999996;
      if (iVar4 != 1) {
        dVar8 = 3.0;
      }
      dVar23 = dVar14 - dVar17;
      dVar8 = dVar8 / dVar19;
      dVar19 = *(double *)(this + 0xa0);
    }
    else {
      if (iVar4 != 0) goto LAB_0032d404;
      dVar23 = *(double *)(lVar7 + 0x38) - *(double *)(lVar7 + 0x48);
      dVar8 = INFINITY;
      if (dVar14 - dVar17 != 0.0) {
        dVar8 = 3.0 / (dVar23 / (dVar14 - dVar17));
      }
      dVar19 = *(double *)(this + 0xa0);
    }
    if (dVar19 == 0.0) {
      compute_max_length_and_max_area(this);
      dVar19 = *(double *)(this + 0xa0);
      lVar6 = *(long *)(this + 0x10);
      lVar7 = lVar6 + (long)*(int *)param_1 * 0x70;
      dVar14 = *(double *)(lVar7 + 0x40);
      dVar17 = *(double *)(lVar7 + 0x50);
    }
    dVar14 = dVar14 - dVar17;
    if ((int)*(std::uint32_t *)param_3 < 0) {
      iVar4 = *(int *)(this + 200);
      if (iVar4 == 0) {
        compute_sum_atom_height(this);
        iVar4 = *(int *)(this + 200);
        if (iVar4 == 0) {
          local_1d8 = 0.0;
          goto LAB_0032d49c;
        }
      }
      dVar17 = 1.4;
      if (*(int *)(this + 0x9c) != 0x37) {
        dVar17 = 1.2;
      }
      dVar17 = (*(double *)(this + 0xb8) / (double)iVar4) * dVar17;
      dVar18 = dVar14 / dVar17;
      local_1d8 = dVar17 / dVar14;
      if (dVar18 <= 1.0) {
        local_1d8 = dVar18;
      }
  LAB_0032d548:
      dVar14 = (double)(long)*(int *)(this + 0xcc) / *(double *)(this + 0xc0);
      dVar17 = dVar14 * *(double *)(this + 0xd8);
    }
    else {
      lVar6 = lVar6 + (std::uint64_t)*(std::uint32_t *)param_3 * 0x70;
      dVar17 = *(double *)(lVar6 + 0x40) - *(double *)(lVar6 + 0x50);
      dVar18 = dVar14 / dVar17;
      local_1d8 = dVar17 / dVar14;
      if (dVar18 <= 1.0) {
        local_1d8 = dVar18;
      }
      if (*(int *)(this + 200) != 0) goto LAB_0032d548;
  LAB_0032d49c:
      compute_sum_atom_height(this);
      if (*(int *)(this + 200) != 0) goto LAB_0032d548;
      dVar17 = *(double *)(this + 0xd8);
      compute_sum_atom_height(this);
      dVar14 = 0.0;
      dVar17 = dVar17 * 0.0;
      if (*(int *)(this + 200) != 0) {
        dVar14 = (double)(long)*(int *)(this + 0xcc) / *(double *)(this + 0xc0);
      }
    }
    pPVar11 = this + 200;
    dVar22 = *(double *)(this + 0xd0);
    dVar18 = (double)DensityTree::density((DensityTree *)this,param_1);
    dVar21 = 1.0;
    if (dVar18 <= dVar17) {
      dVar14 = dVar14 * dVar22;
      dVar21 = 0.0;
      if (dVar14 <= dVar18) {
        dVar21 = (dVar18 - dVar14) / (dVar17 - dVar14);
      }
    }
    uVar5 = *(std::uint32_t *)param_4;
    lVar6 = (long)*(int *)param_1;
    if ((int)uVar5 < 0) {
      lVar7 = *(long *)(this + 0x10);
      dVar14 = 1.0;
      local_1e8 = 1.0;
    }
    else {
      lVar7 = *(long *)(this + 0x10);
      if (*(int *)(this + 0x98) == 0) {
        lVar10 = lVar7 + lVar6 * 0x70;
        dVar14 = *(double *)(lVar10 + 0x50);
        lVar9 = lVar7 + (std::uint64_t)uVar5 * 0x70;
        dVar17 = *(double *)(lVar9 + 0x40);
        dVar18 = dVar14 - dVar17;
        dVar22 = *(double *)(lVar9 + 0x50);
        dVar20 = *(double *)(lVar10 + 0x40);
      }
      else {
        lVar10 = lVar7 + lVar6 * 0x70;
        dVar14 = *(double *)(lVar10 + 0x48);
        lVar9 = lVar7 + (std::uint64_t)uVar5 * 0x70;
        dVar17 = *(double *)(lVar9 + 0x38);
        dVar18 = dVar14 - dVar17;
        dVar22 = *(double *)(lVar9 + 0x48);
        dVar20 = *(double *)(lVar10 + 0x38);
      }
      if (dVar18 <= 0.0) {
        dVar18 = 0.0;
      }
      dVar15 = dVar22 - dVar20;
      if (dVar22 - dVar20 <= dVar18) {
        dVar15 = dVar18;
      }
      dVar20 = dVar20 - dVar14;
      dVar17 = dVar17 - dVar22;
      dVar18 = dVar17;
      if (dVar17 <= dVar20) {
        dVar18 = dVar20;
      }
      dVar14 = dVar18 / dVar15;
      if (dVar15 <= dVar18) {
        dVar14 = 1.0;
      }
      local_1e8 = 1.0 - ABS(dVar20 - dVar17) / (dVar20 + dVar17);
    }
    lVar7 = lVar7 + lVar6 * 0x70;
    dVar18 = (double)*(long *)(lVar7 + 0x10);
    dVar17 = (*(double *)(lVar7 + 0x38) - *(double *)(lVar7 + 0x48)) *
             (*(double *)(lVar7 + 0x40) - *(double *)(lVar7 + 0x50));
    dVar22 = *(double *)(this + 0x130);
    iVar4 = *(int *)(this + 200);
    if (iVar4 == 0) {
      compute_sum_atom_height(this);
      iVar4 = *(int *)pPVar11;
      if (iVar4 == 0) {
        compute_sum_atom_height(this);
        dVar20 = 0.0;
        dVar17 = dVar17 + dVar22 * 0.0;
        dVar17 = (dVar18 / dVar17) * (dVar17 - dVar18);
        if (*(int *)pPVar11 != 0) {
          dVar20 = *(double *)(this + 0xc0) / (double)*(int *)pPVar11;
        }
        goto LAB_0032d6d4;
      }
    }
    dVar20 = *(double *)(this + 0xc0) / (double)iVar4;
    dVar17 = dVar17 + dVar22 * dVar20;
    dVar17 = (dVar18 / dVar17) * (dVar17 - dVar18);
  LAB_0032d6d4:
    lVar6 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    dVar18 = *(double *)(lVar6 + 0x38);
    dVar25 = *(double *)(lVar6 + 0x40);
    dVar22 = *(double *)(lVar6 + 0x48);
    dVar24 = *(double *)(lVar6 + 0x50);
    dVar15 = (double)mumford_shah_energy(this,param_1);
    lVar6 = *(long *)(*(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70 + 0x10);
    dVar16 = (double)mumford_shah_energy(this,param_1);
    lVar7 = *(long *)(*(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70 + 0x10);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0,"cluster box = ",0xe);
    common::operator<<(poVar3,(BasicBox *)
                              (*(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70 + 0x18));
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," betterHeightWidthRatioThanParent = ",0x24);
    std::ostream::operator<<(poVar3,dVar12);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," betterHeightWidthRatioThanChildren = ",0x26);
    std::ostream::operator<<(poVar3,dVar13);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," goodHeightWidthRatio = ",0x18);
    std::ostream::operator<<(poVar3,1.0 / (dVar8 + 1.0));
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," widthCloseToMaxWidth = ",0x18);
    std::ostream::operator<<(poVar3,dVar23 / dVar19);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," heightCloseToBestHeight = ",0x1b);
    std::ostream::operator<<(poVar3,local_1d8);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," goodDensity = ",0xf);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,dVar21);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," (density =",0xb);
    dVar12 = (double)DensityTree::density((DensityTree *)this,param_1);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,dVar12);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3," atom density = ",0x10);
    if ((*(int *)pPVar11 == 0) && (compute_sum_atom_height(this), *(int *)pPVar11 == 0)) {
      dVar12 = 0.0;
    }
    else {
      dVar12 = (double)(long)*(int *)(this + 0xcc) / *(double *)(this + 0xc0);
    }
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,dVar12);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,") ",2);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," farFromBrother = ",0x12);
    std::ostream::operator<<(poVar3,dVar14);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," similarToBrother = ",0x14);
    std::ostream::operator<<(poVar3,local_1e8);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," mumfordhahEnergyPart1 = ",0x19);
    std::ostream::operator<<(poVar3,dVar17);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," mumfordShahEnergyPart2 = ",0x1a);
    dVar12 = (dVar25 - dVar24) + (dVar18 - dVar22);
    std::ostream::operator<<(poVar3,SQRT(dVar20) * (dVar12 + dVar12));
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," mumfordShahEnergyScore ",0x18);
    dVar13 = 1.0;
    std::ostream::operator<<(poVar3,1.0 / (dVar15 / (double)lVar6));
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," mumfordShahEnergyPerPixel = ",0x1d);
    std::ostream::operator<<(poVar3,dVar16 / (double)lVar7);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1b0," height close to expected height : result *= ",0x2d);
    dVar12 = (double)height_close_to_expected_height(this,param_1);
    std::ostream::operator<<(poVar3,dVar12);
    lVar6 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    if ((std::uint32_t)(int)(*(double *)(lVar6 + 0x40) - *(double *)(lVar6 + 0x50)) < 9) {
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0," height big enough for ocr : result *= ",0x27);
      lVar6 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
      uVar5 = (std::uint32_t)(*(double *)(lVar6 + 0x40) - *(double *)(lVar6 + 0x50));
      if (uVar5 < 9) {
        dVar13 = *(double *)(&DAT_00a34e78 + (long)(int)uVar5 * 8);
      }
      std::ostream::operator<<(poVar3,dVar13);
    }
    std::stringbuf::str();
    local_1c0 = puVar2 + 0x18;
    local_140[0] = puVar2 + 0x68;
    local_1a8[0] = puVar1 + 0x10;
    local_1b0 = puVar2 + 0x40;
    if (local_158 < 0) {
      operator_delete(local_168);
    }
    std::streambuf::~streambuf((streambuf *)local_1a8);
    std::iostream::~iostream((iostream *)&local_1c0);
    std::ios::~ios((ios *)local_140);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t height_width_ratio() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700586-700612 @ 0032db94
  // original_name: height_width_ratio
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::height_width_ratio
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    long lVar1;
    std::uint8_t auVar2 [16];
    std::uint8_t auVar3 [16];
    double dVar4;
    
    lVar1 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    if (*(int *)(this + 0x98) == 1) {
      dVar4 = *(double *)(lVar1 + 0x38) - *(double *)(lVar1 + 0x48);
      if (dVar4 != 0.0) {
        auVar2._0_8_ = (*(double *)(lVar1 + 0x40) - *(double *)(lVar1 + 0x50)) / dVar4;
        auVar2._8_8_ = 0;
        return auVar2;
      }
    }
    else if ((*(int *)(this + 0x98) == 0) &&
            (dVar4 = *(double *)(lVar1 + 0x40) - *(double *)(lVar1 + 0x50), dVar4 != 0.0)) {
      auVar3._0_8_ = (*(double *)(lVar1 + 0x38) - *(double *)(lVar1 + 0x48)) / dVar4;
      auVar3._8_8_ = 0;
      return auVar3;
    }
    return ZEXT816(0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void compute_max_length_and_max_area() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700621-700691 @ 0032dbf4
  // original_name: compute_max_length_and_max_area
  #if 0
  void 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::compute_max_length_and_max_area
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this)

  {
    char cVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    std::uint64_t uVar5;
    std::uint32_t local_80;
    long *local_60;
    std::uint32_t local_58;
    IsTopLevelDensityTree aIStack_50 [16];
    int local_40;
    int local_38 [2];
    
    DensityTree::begin_top_level();
    DensityTree::end_top_level();
    uVar2 = (std::uint64_t)local_58;
    if (local_58 == local_80) {
      return;
    }
  LAB_0032dc74:
    local_38[0] = (int)uVar2;
    compute_max_length_and_max_area(this,(ID *)local_38);
    uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
    uVar2 = (std::uint64_t)local_58;
    uVar5 = (std::uint64_t)(int)local_58;
    if (uVar3 - uVar5 == 0) goto LAB_0032dcd8;
    pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
    do {
      uVar2 = uVar3;
      if (uVar3 - 1 == uVar5) break;
      uVar5 = uVar5 + 1;
      cVar1 = *pcVar4;
      uVar2 = uVar5;
      pcVar4 = pcVar4 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_58 = (std::uint32_t)uVar2;
  LAB_0032dcd8:
      do {
        local_38[0] = (int)uVar2;
        if (local_38[0] == local_40) {
  LAB_0032dc68:
          if ((std::uint32_t)uVar2 == local_80) {
            return;
          }
          goto LAB_0032dc74;
        }
        uVar2 = IsTopLevelDensityTree::operator()(aIStack_50,(ID *)local_38);
        if ((uVar2 & 1) != 0) {
          uVar2 = (std::uint64_t)local_58;
          goto LAB_0032dc68;
        }
        uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
        uVar2 = (std::uint64_t)local_58;
        uVar5 = (std::uint64_t)(int)local_58;
      } while (uVar3 - uVar5 == 0);
      pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
      do {
        uVar2 = uVar3;
        if (uVar3 - 1 == uVar5) break;
        uVar5 = uVar5 + 1;
        cVar1 = *pcVar4;
        uVar2 = uVar5;
        pcVar4 = pcVar4 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void compute_sum_atom_height() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700700-700773 @ 0032dd44
  // original_name: compute_sum_atom_height
  #if 0
  void 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::compute_sum_atom_height
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this)

  {
    char cVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    std::uint64_t uVar5;
    std::uint32_t local_80;
    long *local_60;
    std::uint32_t local_58;
    IsTopLevelDensityTree aIStack_50 [16];
    int local_40;
    int local_38 [2];
    
    *(std::uint64_t *)(this + 0xb8) = 0;
    *(std::uint64_t *)(this + 0xc0) = 0;
    *(std::uint64_t *)(this + 200) = 0;
    DensityTree::begin_top_level();
    DensityTree::end_top_level();
    uVar2 = (std::uint64_t)local_58;
    if (local_58 == local_80) {
      return;
    }
  LAB_0032ddcc:
    local_38[0] = (int)uVar2;
    compute_sum_atom_height(this,(ID *)local_38);
    uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
    uVar2 = (std::uint64_t)local_58;
    uVar5 = (std::uint64_t)(int)local_58;
    if (uVar3 - uVar5 == 0) goto LAB_0032de30;
    pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
    do {
      uVar2 = uVar3;
      if (uVar3 - 1 == uVar5) break;
      uVar5 = uVar5 + 1;
      cVar1 = *pcVar4;
      uVar2 = uVar5;
      pcVar4 = pcVar4 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_58 = (std::uint32_t)uVar2;
  LAB_0032de30:
      do {
        local_38[0] = (int)uVar2;
        if (local_38[0] == local_40) {
  LAB_0032ddc0:
          if ((std::uint32_t)uVar2 == local_80) {
            return;
          }
          goto LAB_0032ddcc;
        }
        uVar2 = IsTopLevelDensityTree::operator()(aIStack_50,(ID *)local_38);
        if ((uVar2 & 1) != 0) {
          uVar2 = (std::uint64_t)local_58;
          goto LAB_0032ddc0;
        }
        uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
        uVar2 = (std::uint64_t)local_58;
        uVar5 = (std::uint64_t)(int)local_58;
      } while (uVar3 - uVar5 == 0);
      pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
      do {
        uVar2 = uVar3;
        if (uVar3 - 1 == uVar5) break;
        uVar5 = uVar5 + 1;
        cVar1 = *pcVar4;
        uVar2 = uVar5;
        pcVar4 = pcVar4 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t average_atom_area() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700782-700801 @ 0032de9c
  // original_name: average_atom_area
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::average_atom_area
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this)

  {
    int iVar1;
    std::uint8_t auVar2 [16];
    
    iVar1 = *(int *)(this + 200);
    if (iVar1 == 0) {
      compute_sum_atom_height(this);
      iVar1 = *(int *)(this + 200);
      if (iVar1 == 0) {
        return ZEXT816(0);
      }
    }
    auVar2._0_8_ = *(double *)(this + 0xc0) / (double)iVar1;
    auVar2._8_8_ = 0;
    return auVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t mumford_shah_energy() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700811-700864 @ 0032deec
  // original_name: mumford_shah_energy
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::mumford_shah_energy
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    int iVar1;
    long lVar2;
    long lVar3;
    double dVar4;
    double dVar5;
    std::uint8_t auVar6 [16];
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;
    
    lVar2 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    dVar4 = *(double *)(lVar2 + 0x38);
    dVar7 = *(double *)(lVar2 + 0x40);
    dVar8 = *(double *)(lVar2 + 0x48);
    dVar9 = *(double *)(lVar2 + 0x50);
    lVar2 = *(long *)(lVar2 + 0x10);
    dVar10 = *(double *)(this + 0x130);
    iVar1 = *(int *)(this + 200);
    if (iVar1 == 0) {
      compute_sum_atom_height(this);
      iVar1 = *(int *)(this + 200);
      if (iVar1 != 0) goto LAB_0032df50;
      dVar5 = 0.0;
    }
    else {
  LAB_0032df50:
      dVar5 = *(double *)(this + 0xc0) / (double)iVar1;
    }
    dVar4 = (dVar4 - dVar8) * (dVar7 - dVar9) + dVar10 * dVar5;
    dVar7 = *(double *)(this + 0x120);
    if (iVar1 == 0) {
      compute_sum_atom_height(this);
      iVar1 = *(int *)(this + 200);
      if (iVar1 == 0) {
        dVar8 = 0.0;
        goto LAB_0032df94;
      }
    }
    dVar8 = *(double *)(this + 0xc0) / (double)iVar1;
  LAB_0032df94:
    lVar3 = *(long *)(this + 0x10) + (long)*(int *)param_1 * 0x70;
    dVar9 = (*(double *)(lVar3 + 0x40) - *(double *)(lVar3 + 0x50)) +
            (*(double *)(lVar3 + 0x38) - *(double *)(lVar3 + 0x48));
    auVar6._0_8_ = ((double)lVar2 / dVar4) * (dVar4 - (double)lVar2) +
                   dVar7 * SQRT(dVar8) * (dVar9 + dVar9);
    auVar6._8_8_ = 0;
    return auVar6;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void compute_max_length_and_max_area_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700874-700935 @ 0032dff0
  // original_name: compute_max_length_and_max_area
  #if 0
  void 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::compute_max_length_and_max_area
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    double *pdVar1;
    std::uint64_t uVar2;
    long lVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    std::uint32_t local_40 [2];
    std::uint32_t local_38 [2];
    ID aIStack_30 [8];
    int local_28 [2];
    
    local_28[0] = *(int *)param_1;
    lVar3 = *(long *)(this + 0x10);
    pdVar1 = (double *)(lVar3 + (long)local_28[0] * 0x70 + 0x38);
    if (*(int *)(this + 0x98) == 0) {
      dVar4 = *pdVar1;
      lVar3 = lVar3 + (long)local_28[0] * 0x70;
      dVar5 = *(double *)(lVar3 + 0x40);
      dVar7 = *(double *)(lVar3 + 0x48);
      dVar9 = dVar4 - dVar7;
      dVar6 = *(double *)(lVar3 + 0x50);
      dVar8 = dVar5 - dVar6;
      if (dVar9 <= *(double *)(this + 0xa0)) goto LAB_0032e054;
    }
    else {
      lVar3 = lVar3 + (long)local_28[0] * 0x70;
      dVar7 = *(double *)(lVar3 + 0x48);
      dVar6 = *(double *)(lVar3 + 0x50);
      dVar5 = *(double *)(lVar3 + 0x40);
      dVar9 = dVar5 - dVar6;
      dVar4 = *pdVar1;
      dVar8 = dVar4 - dVar7;
      if (dVar9 <= *(double *)(this + 0xa0)) goto LAB_0032e054;
    }
    *(double *)(this + 0xa0) = dVar9;
  LAB_0032e054:
    if (*(double *)(this + 0xa8) < dVar8) {
      *(double *)(this + 0xa8) = dVar8;
    }
    dVar4 = (dVar4 - dVar7) * (dVar5 - dVar6);
    if (*(double *)(this + 0xb0) < dVar4) {
      *(double *)(this + 0xb0) = dVar4;
    }
    uVar2 = DensityTree::is_atomic((DensityTree *)this,local_28);
    if ((uVar2 & 1) == 0) {
      local_38[0] = *(std::uint32_t *)param_1;
      DensityTree::get_first_child(aIStack_30,this,local_38);
      compute_max_length_and_max_area(this,aIStack_30);
      local_40[0] = *(std::uint32_t *)param_1;
      DensityTree::get_second_child(aIStack_30,this,local_40);
      compute_max_length_and_max_area(this,aIStack_30);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void compute_sum_atom_height_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700945-700982 @ 0032e118
  // original_name: compute_sum_atom_height
  #if 0
  void 
  ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>::compute_sum_atom_height
            (ParagraphCuttingTree2<ocr_rnn::DensityTree> *this,ID *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long lVar3;
    double dVar4;
    std::uint32_t local_40 [2];
    std::uint32_t local_38 [2];
    ID aIStack_30 [8];
    std::uint32_t local_28 [2];
    
    local_28[0] = *(std::uint32_t *)param_1;
    uVar2 = DensityTree::is_atomic((DensityTree *)this,local_28);
    if ((uVar2 & 1) != 0) {
      iVar1 = *(int *)param_1;
      lVar3 = *(long *)(this + 0x10) + (long)iVar1 * 0x70;
      dVar4 = *(double *)(lVar3 + 0x40) - *(double *)(lVar3 + 0x50);
      if (8.0 < dVar4) {
        *(double *)(this + 0xb8) = dVar4 + *(double *)(this + 0xb8);
        *(int *)(this + 200) = *(int *)(this + 200) + 1;
      }
      lVar3 = *(long *)(this + 0x10) + (long)iVar1 * 0x70;
      *(double *)(this + 0xc0) =
           *(double *)(this + 0xc0) + dVar4 * (*(double *)(lVar3 + 0x38) - *(double *)(lVar3 + 0x48));
      *(int *)(this + 0xcc) = *(int *)(this + 0xcc) + *(int *)(lVar3 + 0x10);
      return;
    }
    local_38[0] = *(std::uint32_t *)param_1;
    DensityTree::get_first_child(aIStack_30,this,local_38);
    compute_sum_atom_height(this,aIStack_30);
    local_40[0] = *(std::uint32_t *)param_1;
    DensityTree::get_second_child(aIStack_30,this,local_40);
    compute_sum_atom_height(this,aIStack_30);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:700991-700998 @ 0032e220
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x0032e234. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701007-701070 @ 0032e238
  // original_name: export_to_dia
  #if 0
  void  ocr_rnn::PrintSegmentedText::export_to_dia(PrintSegmentedText *this)

  {
    ExportToDia *this_00;
    int iVar1;
    int iVar2;
    long *plVar3;
    BasicBox *pBVar4;
    Image *pIVar5;
    void *local_a8;
    std::uint8_t local_a0;
    char local_91;
    void *local_90;
    std::uint8_t local_88;
    char local_79;
    double local_78;
    double dStack_70;
    std::uint64_t local_68;
    std::uint64_t uStack_60;
    int local_58 [2];
    
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar1 = (**(code **)(*plVar3 + 0x18))();
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar3 + 0x10))();
    dStack_70 = (double)iVar2;
    this_00 = (ExportToDia *)(this + 0x20);
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (double)iVar1;
    common::ExportToDia::adjust_zoom_factor(this_00,(BasicBox *)&local_78);
    common::ExportToDia::start_page(this_00);
    local_79 = '\b';
    local_90 = (void *)0x7372657473756c63;
    local_88 = 0;
    common::ExportToDia::start_layer(this_00,&local_90,1);
    if (local_79 < '\0') {
      operator_delete(local_90);
    }
    (**(code **)(**(long **)(this + 0x18) + 0x10))(local_58);
    if (-1 < local_58[0]) {
      (**(code **)(**(long **)(this + 0x18) + 0x10))(local_58);
      export_line(this,(ID *)local_58);
      for (plVar3 = *(long **)(this + 0x1b8); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
        local_58[0] = *(int *)(plVar3 + 2);
        iVar1 = *(int *)(this + 0x130);
        *(int *)(this + 0x130) = iVar1 + 1;
        pBVar4 = (BasicBox *)
                 (**(code **)(**(long **)(this + 0x18) + 0xe8))(*(long **)(this + 0x18),local_58);
        pIVar5 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                    (*(long **)(this + 0x18),local_58);
        common::ExportToDia::print_image(this_00,iVar1 + 1,pBVar4,pIVar5);
      }
    }
    local_91 = '\b';
    local_a8 = (void *)0x7372657473756c63;
    local_a0 = 0;
    common::ExportToDia::end_layer(this_00,&local_a8);
    if (local_91 < '\0') {
      operator_delete(local_a8);
    }
    common::ExportToDia::end_page(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t export_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701080-701281 @ 0032e41c
  // original_name: export_line
  #if 0
  int  ocr_rnn::PrintSegmentedText::export_line(PrintSegmentedText *this,ID *param_1)

  {
    ExportToDia *this_00;
    std::uint8_t *puVar1;
    std::uint64_t uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    std::uint32_t uVar6;
    std::uint64_t ******ppppppuVar7;
    int iVar8;
    BasicBox *pBVar9;
    std::uint64_t ******ppppppuVar10;
    std::uint64_t *puVar11;
    BasicBox *pBVar12;
    std::uint64_t *******pppppppuVar13;
    std::uint64_t *******pppppppuVar14;
    std::uint64_t uVar15;
    std::uint64_t ******ppppppuVar16;
    std::uint8_t *puVar17;
    std::uint8_t *puVar18;
    std::uint64_t uVar19;
    std::uint8_t auVar20 [16];
    std::uint64_t ******ppppppuVar21;
    std::uint64_t ******ppppppuVar22;
    std::uint32_t local_100 [2];
    std::uint64_t *******local_f8;
    std::uint64_t uStack_f0;
    std::uint64_t local_e8;
    void *local_e0;
    std::uint64_t uStack_d8;
    long local_d0;
    void *local_c8;
    std::uint64_t ******ppppppuStack_c0;
    char local_b1;
    int local_b0 [2];
    std::uint64_t local_a8;
    std::uint64_t ******local_a0;
    std::uint8_t local_98;
    std::uint32_t local_94;
    void *local_90;
    std::uint16_t local_88;
    std::uint8_t local_79 [9];
    std::uint64_t ******ppppppuStack_70;
    long local_68;
    
    local_68 = *(long *)PTR____stack_chk_guard_00bf86c0;
    (**(code **)(**(long **)(this + 0x18) + 0x18))(local_b0);
    if (local_b0[0] < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = export_line(this,(ID *)local_b0);
    }
    iVar3 = *(int *)(this + 0x134);
    *(int *)(this + 0x134) = iVar3 + 1;
    uVar6 = (iVar3 + 1) % 3;
    if (uVar6 < 3) {
      *(std::uint64_t *)(this + 0x140) = *(std::uint64_t *)(&DAT_00a34ef0 + (long)(int)uVar6 * 8);
      auVar20 = NEON_fmov(0x3ff0000000000000,8);
      *(long *)(this + 0x150) = auVar20._8_8_;
      *(long *)(this + 0x148) = auVar20._0_8_;
    }
    pBVar9 = (BasicBox *)
             (**(code **)(**(long **)(this + 0x18) + 0xb0))(*(long **)(this + 0x18),param_1);
    iVar3 = *(int *)(this + 0x130) + 1;
    *(int *)(this + 0x130) = iVar3;
    this_00 = (ExportToDia *)(this + 0x20);
    ppppppuVar21 = *(std::uint64_t *******)(this + 0x148);
    common::ExportToDia::color
              (*(double *)(this + 0x140),(double)ppppppuVar21,*(double *)(this + 0x150));
    local_f8 = (std::uint64_t *******)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    local_79._1_8_ = (std::uint64_t)&local_90 | 2;
    iVar4 = *(int *)param_1;
    iVar5 = -iVar4;
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    local_a8 = CONCAT44(local_a8._4_4_,iVar5);
    local_98 = 0x30;
    local_94 = 0x30;
    local_a0 = (std::uint64_t ******)local_79;
    ppppppuStack_70 = (std::uint64_t ******)local_79;
    ppppppuVar10 = (std::uint64_t ******)
                   boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_int,char>::
                   convert((lcast_put_unsigned<std::char_traits<char>,unsigned_int,char> *)&local_a8);
    if (iVar4 < 0) {
      ppppppuVar10 = (std::uint64_t ******)((long)ppppppuVar10 + -1);
      *(std::uint8_t *)ppppppuVar10 = 0x2d;
    }
    uVar19 = (long)local_79 - (long)ppppppuVar10;
    uVar15 = (local_e8 & 0x7fffffffffffffff) - 1;
    if (-1 < (long)local_e8) {
      uVar15 = 0x16;
    }
    local_79._1_8_ = ppppppuVar10;
    ppppppuStack_70 = (std::uint64_t ******)local_79;
    if (uVar15 <= uVar19 && uVar19 - uVar15 != 0) {
      uVar2 = uStack_f0;
      if (-1 < (long)local_e8) {
        uVar2 = (std::uint64_t)local_e8._7_1_;
      }
      std::string::__grow_by((std::uint64_t)&local_f8,uVar15,uVar19 - uVar15,uVar2,0,uVar2);
    }
    pppppppuVar13 = local_f8;
    if (-1 < (char)local_e8._7_1_) {
      pppppppuVar13 = &local_f8;
    }
    pppppppuVar14 = pppppppuVar13;
    if (ppppppuVar10 != (std::uint64_t ******)local_79) {
      puVar1 = local_79 + -(long)ppppppuVar10;
      if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar1) &&
         ((local_79 <= pppppppuVar13 ||
          ((std::uint64_t ******)((long)pppppppuVar13 + (long)(local_79 + -(long)ppppppuVar10)) <=
           ppppppuVar10)))) {
        puVar17 = (std::uint8_t *)((std::uint64_t)puVar1 & 0xffffffffffffffe0);
        pppppppuVar14 = (std::uint64_t *******)((long)pppppppuVar13 + (long)puVar17);
        ppppppuVar16 = ppppppuVar10 + 2;
        pppppppuVar13 = pppppppuVar13 + 2;
        puVar18 = puVar17;
        do {
          ppppppuVar7 = (std::uint64_t ******)ppppppuVar16[-2];
          ppppppuVar22 = (std::uint64_t ******)ppppppuVar16[1];
          ppppppuVar21 = (std::uint64_t ******)*ppppppuVar16;
          pppppppuVar13[-1] = (std::uint64_t ******)ppppppuVar16[-1];
          pppppppuVar13[-2] = ppppppuVar7;
          pppppppuVar13[1] = ppppppuVar22;
          *pppppppuVar13 = ppppppuVar21;
          ppppppuVar16 = ppppppuVar16 + 4;
          pppppppuVar13 = pppppppuVar13 + 4;
          puVar18 = puVar18 + -0x20;
        } while (puVar18 != (std::uint8_t *)0x0);
        pppppppuVar13 = pppppppuVar14;
        ppppppuVar10 = (std::uint64_t ******)((long)ppppppuVar10 + (long)puVar17);
        if (puVar17 == puVar1) goto LAB_0032e628;
      }
      do {
        ppppppuVar16 = (std::uint64_t ******)((long)ppppppuVar10 + 1);
        pppppppuVar14 = (std::uint64_t *******)((long)pppppppuVar13 + 1);
        *(std::uint8_t *)pppppppuVar13 = *(std::uint8_t *)ppppppuVar10;
        pppppppuVar13 = pppppppuVar14;
        ppppppuVar10 = ppppppuVar16;
      } while ((std::uint64_t ******)local_79 != ppppppuVar16);
    }
  LAB_0032e628:
    *(std::uint8_t *)pppppppuVar14 = 0;
    if (-1 < (long)local_e8) {
      local_e8 = CONCAT17((char)uVar19,(std::uint64_t)local_e8);
      uVar19 = uStack_f0;
    }
    uStack_f0 = uVar19;
    puVar11 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_f8,(char *)0x0);
    local_e0 = (void *)*puVar11;
    uStack_d8 = puVar11[1];
    local_d0 = puVar11[2];
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    common::ExportToDia::print_element
              (this_00,iVar3,pBVar9,(string *)&local_c8,(string *)&local_e0,0.2);
    if (local_d0 < 0) {
      operator_delete(local_e0);
    }
    if ((long)local_e8 < 0) {
      operator_delete(local_f8);
    }
    if (local_b1 < '\0') {
      operator_delete(local_c8);
    }
    if (-1 < local_b0[0]) {
      pBVar12 = (BasicBox *)
                (**(code **)(**(long **)(this + 0x18) + 0xb0))(*(long **)(this + 0x18),local_b0);
      local_a8 = common::ExportToDia::get_to_connection_point(this_00,pBVar12);
      local_a0 = ppppppuVar21;
      local_c8 = (void *)common::ExportToDia::get_from_connection_point(this_00,pBVar9);
      iVar5 = *(int *)(this + 0x130);
      *(int *)(this + 0x130) = iVar5 + 1;
      local_79[0] = '\t';
      local_90 = (void *)0x6e696c207478656e;
      local_88 = 0x65;
      ppppppuStack_c0 = ppppppuVar21;
      common::ExportToDia::print_transition
                (this_00,iVar5 + 1,iVar3,(BasicCoordinate *)&local_c8,iVar8,
                 (BasicCoordinate *)&local_a8,(string *)&local_90);
      if (local_79[0] < '\0') {
        operator_delete(local_90);
      }
    }
    local_100[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x28))(&local_90,*(long **)(this + 0x18),local_100);
    if (-1 < (int)local_90) {
      export_word(this,(ID *)&local_90);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_68) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return iVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void export_atoms() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701290-701314 @ 0032e8a4
  // original_name: export_atoms
  #if 0
  void  ocr_rnn::PrintSegmentedText::export_atoms(PrintSegmentedText *this)

  {
    int iVar1;
    BasicBox *pBVar2;
    Image *pIVar3;
    long *plVar4;
    std::uint32_t local_48 [2];
    
    plVar4 = *(long **)(this + 0x1b8);
    if (plVar4 != (long *)0x0) {
      do {
        local_48[0] = (std::uint32_t)plVar4[2];
        iVar1 = *(int *)(this + 0x130);
        *(int *)(this + 0x130) = iVar1 + 1;
        pBVar2 = (BasicBox *)
                 (**(code **)(**(long **)(this + 0x18) + 0xe8))(*(long **)(this + 0x18),local_48);
        pIVar3 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                    (*(long **)(this + 0x18),local_48);
        common::ExportToDia::print_image((ExportToDia *)(this + 0x20),iVar1 + 1,pBVar2,pIVar3);
        plVar4 = (long *)*plVar4;
      } while (plVar4 != (long *)0x0);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t export_blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701324-701711 @ 0032e940
  // original_name: export_blob
  #if 0
  int  ocr_rnn::PrintSegmentedText::export_blob(PrintSegmentedText *this,ID *param_1)

  {
    unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
    *this_00;
    std::uint8_t *puVar1;
    ExportToDia *this_01;
    __hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
    *this_02;
    PrintSegmentedText *pPVar2;
    int iVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    bool bVar6;
    std::uint8_t *puVar7;
    int iVar8;
    int iVar9;
    BasicBox *pBVar10;
    int *piVar11;
    ostream *poVar12;
    BasicBox *pBVar13;
    std::uint64_t uVar14;
    long *plVar15;
    std::uint64_t uVar16;
    ios *piVar17;
    long lVar18;
    std::uint64_t uVar19;
    long *plVar20;
    std::uint64_t uVar21;
    ios *piVar22;
    ios *piVar23;
    ios *piVar24;
    std::uint16_t uVar25;
    std::uint64_t uVar26;
    double dVar27;
    double dVar28;
    std::uint32_t local_200 [2];
    std::uint32_t local_1f8 [2];
    std::uint64_t local_1f0;
    double dStack_1e8;
    void *local_1e0;
    double dStack_1d8;
    char local_1c9;
    void *local_1c8;
    std::uint16_t local_1c0;
    char local_1b1;
    std::uint8_t *local_1b0;
    std::uint64_t local_1a8;
    std::uint8_t *local_1a0;
    std::uint8_t *local_198;
    std::uint64_t auStack_190 [7];
    void *local_158;
    std::uint64_t uStack_150;
    long local_148;
    std::uint64_t uStack_140;
    std::uint32_t local_138;
    std::uint8_t *local_130 [17];
    std::uint64_t local_a8;
    std::uint32_t local_a0;
    std::uint32_t local_98 [2];
    int local_90 [2];
    std::uint32_t local_88 [2];
    int local_80 [4];
    
    this_00 = (unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
               *)(this + 0x180);
    uVar19 = *(std::uint64_t *)(this + 0x188);
    if (uVar19 != 0) {
      iVar8 = *(int *)param_1;
      uVar14 = (std::uint64_t)iVar8;
      uVar26 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar19 
                                                    >> 8)),POPCOUNT((char)uVar19))))))));
      uVar25 = NEON_uaddlv(uVar26,1);
      uVar21 = CONCAT62((int6)((std::uint64_t)uVar26 >> 0x10),uVar25) & 0xffffffff;
      if (uVar21 < 2) {
        uVar16 = uVar19 - 1 & uVar14;
        plVar20 = *(long **)(*(long *)this_00 + uVar16 * 8);
      }
      else {
        uVar16 = uVar14;
        if (uVar19 <= uVar14) {
          uVar16 = 0;
          if (uVar19 != 0) {
            uVar16 = uVar14 / uVar19;
          }
          uVar16 = uVar14 - uVar16 * uVar19;
        }
        plVar20 = *(long **)(*(long *)this_00 + uVar16 * 8);
      }
      if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
        if (uVar21 < 2) {
          do {
            if (plVar20[1] == uVar14) {
              if ((int)plVar20[2] == iVar8) {
  LAB_0032f0cc:
                return *(int *)((long)plVar20 + 0x14);
              }
            }
            else if ((plVar20[1] & uVar19 - 1) != uVar16) break;
            plVar20 = (long *)*plVar20;
          } while (plVar20 != (long *)0x0);
        }
        else {
          do {
            uVar21 = plVar20[1];
            if (uVar21 == uVar14) {
              if ((int)plVar20[2] == iVar8) goto LAB_0032f0cc;
            }
            else {
              if (uVar19 <= uVar21) {
                uVar5 = 0;
                if (uVar19 != 0) {
                  uVar5 = uVar21 / uVar19;
                }
                uVar21 = uVar21 - uVar5 * uVar19;
              }
              if (uVar21 != uVar16) break;
            }
            plVar20 = (long *)*plVar20;
          } while (plVar20 != (long *)0x0);
        }
      }
    }
    dVar27 = (double)(**(code **)(**(long **)(this + 0x18) + 0x60))(*(long **)(this + 0x18),param_1);
    local_88[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x50))(local_80,*(long **)(this + 0x18),local_88);
    if (-1 < local_80[0]) {
      dVar28 = (double)(**(code **)(**(long **)(this + 0x18) + 0x60))
                                 (*(long **)(this + 0x18),local_80);
      if (dVar27 < dVar28) {
        bVar6 = true;
        goto LAB_0032eac0;
      }
      export_blob(this,(ID *)local_80);
    }
    bVar6 = false;
  LAB_0032eac0:
    local_98[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x58))(local_90,*(long **)(this + 0x18),local_98);
    if (local_90[0] < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = export_blob(this,(ID *)local_90);
    }
    iVar3 = *(int *)(this + 0x13c);
    *(int *)(this + 0x13c) = iVar3 + 1;
    uVar4 = (iVar3 + 1) % 6;
    if (uVar4 < 6) {
      *(std::uint64_t *)(this + 0x150) = *(std::uint64_t *)(&DAT_00a34ec0 + (long)(int)uVar4 * 8);
    }
    pBVar10 = (BasicBox *)
              (**(code **)(**(long **)(this + 0x18) + 200))(*(long **)(this + 0x18),param_1);
    iVar3 = *(int *)(this + 0x130) + 1;
    *(int *)(this + 0x130) = iVar3;
    piVar11 = (int *)std::
                     unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
                     ::operator[](this_00,param_1);
    *piVar11 = iVar3;
    puVar7 = PTR_vtable_00bf8638;
    puVar1 = PTR_vtable_00bf8638 + 0x40;
    local_1b0 = PTR_construction_vtable_00bf82e0 + 0x18;
    local_130[0] = PTR_construction_vtable_00bf82e0 + 0x40;
    local_1a8 = 0;
    local_1a0 = puVar1;
    std::ios_base::init((ios *)local_130);
    local_130[0] = puVar7 + 0x68;
    local_a8 = 0;
    local_a0 = 0xffffffff;
    local_1b0 = puVar7 + 0x18;
    local_1a0 = puVar1;
    std::streambuf::streambuf((streambuf *)&local_198);
    local_198 = PTR_vtable_00bf8628 + 0x10;
    uStack_150 = 0;
    local_158 = (void *)0x0;
    uStack_140 = 0;
    local_148 = 0;
    local_138 = 0x18;
    *(std::uint32_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18) + -8) =
         *(std::uint32_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18) + -8) & 0xfffffeff | 4;
    *(std::uint64_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18)) = 2;
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)&local_1a0,"blob ",5);
    poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(int *)param_1);
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12," (p=",4);
    poVar12 = (ostream *)std::ostream::operator<<(poVar12,dVar27);
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12," nb pixels=",0xb);
    iVar9 = (**(code **)(**(long **)(this + 0x18) + 0x68))(*(long **)(this + 0x18),param_1);
    poVar12 = (ostream *)std::ostream::operator<<(poVar12,iVar9);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar12,")",1);
    this_01 = (ExportToDia *)(this + 0x20);
    iVar9 = *(int *)(this + 0x130);
    dVar27 = *(double *)(this + 0x148);
    common::ExportToDia::color(*(double *)(this + 0x140),dVar27,*(double *)(this + 0x150));
    std::stringbuf::str();
    common::ExportToDia::print_element
              (this_01,iVar9,pBVar10,(string *)&local_1c8,(string *)&local_1e0,0.1);
    if (local_1c9 < '\0') {
      operator_delete(local_1e0);
    }
    if (local_1b1 < '\0') {
      operator_delete(local_1c8);
    }
    if (-1 < local_90[0]) {
      pBVar13 = (BasicBox *)
                (**(code **)(**(long **)(this + 0x18) + 200))(*(long **)(this + 0x18),local_90);
      local_1e0 = (void *)common::ExportToDia::get_to_connection_point(this_01,pBVar13);
      dStack_1d8 = dVar27;
      local_1f0 = common::ExportToDia::get_from_connection_point(this_01,pBVar10);
      iVar9 = *(int *)(this + 0x130);
      *(int *)(this + 0x130) = iVar9 + 1;
      local_1b1 = '\t';
      local_1c8 = (void *)0x6f6c62207478656e;
      local_1c0 = 0x62;
      dStack_1e8 = dVar27;
      common::ExportToDia::print_transition
                (this_01,iVar9 + 1,iVar3,(BasicCoordinate *)&local_1f0,iVar8,
                 (BasicCoordinate *)&local_1e0,(string *)&local_1c8);
      if (local_1b1 < '\0') {
        operator_delete(local_1c8);
      }
    }
    if (bVar6) {
      export_blob(this,(ID *)local_80);
    }
    iVar8 = 0;
    this_02 = (__hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
               *)(this + 0x1a8);
    pPVar2 = this + 0x1b8;
    piVar23 = (ios *)local_130;
    do {
      local_1f8[0] = *(std::uint32_t *)param_1;
      iVar9 = (**(code **)(**(long **)(this + 0x18) + 0x78))(*(long **)(this + 0x18),local_1f8);
      if (iVar9 <= iVar8) {
        local_1b0 = PTR_vtable_00bf8638 + 0x18;
        local_130[0] = PTR_vtable_00bf8638 + 0x68;
        local_198 = PTR_vtable_00bf8628 + 0x10;
        local_1a0 = PTR_vtable_00bf8638 + 0x40;
        if (local_148 < 0) {
          operator_delete(local_158);
        }
        std::streambuf::~streambuf((streambuf *)&local_198);
        std::iostream::~iostream((iostream *)&local_1b0);
        std::ios::~ios((ios *)local_130);
        return iVar3;
      }
      local_200[0] = *(std::uint32_t *)param_1;
      (**(code **)(**(long **)(this + 0x18) + 0x80))
                (&local_1c8,*(long **)(this + 0x18),local_200,iVar8);
      iVar9 = (int)local_1c8;
      piVar24 = (ios *)(long)(int)local_1c8;
      piVar22 = *(ios **)(this + 0x1b0);
      if (piVar22 == (ios *)0x0) {
  LAB_0032ef30:
        plVar20 = operator_new(0x18);
        *(int *)(plVar20 + 2) = iVar9;
        *plVar20 = 0;
        plVar20[1] = (long)piVar24;
        if ((piVar22 == (ios *)0x0) ||
           (*(float *)(this + 0x1c8) * (float)piVar22 < (float)(*(long *)(this + 0x1c0) + 1))) {
          uVar19 = (std::uint64_t)(piVar22 < (ios *)((long)&MACH_HEADER.magic + 3) ||
                          ((std::uint64_t)piVar22 & (std::uint64_t)(piVar22 + -1)) != 0) | (long)piVar22 << 1;
          uVar14 = (std::uint64_t)((float)(*(long *)(this + 0x1c0) + 1) / *(float *)(this + 0x1c8));
          if (uVar14 <= uVar19) {
            uVar14 = uVar19;
          }
          std::
          __hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
          ::rehash(this_02,uVar14);
          piVar22 = *(ios **)(this + 0x1b0);
          if (((std::uint64_t)piVar22 & (std::uint64_t)(piVar22 + -1)) == 0) {
            piVar23 = (ios *)((std::uint64_t)(piVar22 + -1) & (std::uint64_t)piVar24);
            lVar18 = *(long *)this_02;
            plVar15 = *(long **)(lVar18 + (long)piVar23 * 8);
          }
          else {
            if (piVar22 <= piVar24) {
              uVar19 = 0;
              if (piVar22 != (ios *)0x0) {
                uVar19 = (std::uint64_t)piVar24 / (std::uint64_t)piVar22;
              }
              piVar23 = piVar24 + -(uVar19 * (long)piVar22);
              lVar18 = *(long *)this_02;
              plVar15 = *(long **)(lVar18 + (long)piVar23 * 8);
              goto joined_r0x0032edf4;
            }
            lVar18 = *(long *)this_02;
            plVar15 = *(long **)(lVar18 + (long)piVar24 * 8);
            piVar23 = piVar24;
          }
          if (plVar15 == (long *)0x0) goto LAB_0032ef74;
  LAB_0032edf8:
          *plVar20 = *plVar15;
  LAB_0032ee00:
          *plVar15 = (long)plVar20;
        }
        else {
          lVar18 = *(long *)this_02;
          plVar15 = *(long **)(lVar18 + (long)piVar23 * 8);
  joined_r0x0032edf4:
          if (plVar15 != (long *)0x0) goto LAB_0032edf8;
  LAB_0032ef74:
          *plVar20 = *(long *)pPVar2;
          *(long **)pPVar2 = plVar20;
          *(PrintSegmentedText **)(lVar18 + (long)piVar23 * 8) = pPVar2;
          if (*plVar20 != 0) {
            piVar24 = *(ios **)(*plVar20 + 8);
            if (((std::uint64_t)piVar22 & (std::uint64_t)(piVar22 + -1)) == 0) {
              piVar24 = (ios *)((std::uint64_t)piVar24 & (std::uint64_t)(piVar22 + -1));
            }
            else if (piVar22 <= piVar24) {
              uVar19 = 0;
              if (piVar22 != (ios *)0x0) {
                uVar19 = (std::uint64_t)piVar24 / (std::uint64_t)piVar22;
              }
              piVar24 = piVar24 + -(uVar19 * (long)piVar22);
            }
            plVar15 = (long *)(*(long *)this_02 + (long)piVar24 * 8);
            goto LAB_0032ee00;
          }
        }
        *(long *)(this + 0x1c0) = *(long *)(this + 0x1c0) + 1;
      }
      else {
        uVar26 = CONCAT17(POPCOUNT((char)((std::uint64_t)piVar22 >> 0x38)),
                          CONCAT16(POPCOUNT((char)((std::uint64_t)piVar22 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)((std::uint64_t)piVar22 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)((std::uint64_t)piVar22 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)((std::uint64_t)piVar22 >> 0x18))
                                                              ,CONCAT12(POPCOUNT((char)((std::uint64_t)piVar22
                                                                                       >> 0x10)),
                                                                        CONCAT11(POPCOUNT((char)((
                                                    std::uint64_t)piVar22 >> 8)),POPCOUNT((char)piVar22)))))))
                         );
        uVar25 = NEON_uaddlv(uVar26,1);
        uVar19 = CONCAT62((int6)((std::uint64_t)uVar26 >> 0x10),uVar25) & 0xffffffff;
        if (uVar19 < 2) {
          piVar23 = (ios *)((std::uint64_t)(piVar22 + -1) & (std::uint64_t)piVar24);
          plVar20 = *(long **)(*(long *)this_02 + (long)piVar23 * 8);
          if (plVar20 != (long *)0x0) goto LAB_0032eebc;
          goto LAB_0032ef30;
        }
        piVar23 = piVar24;
        if (piVar22 <= piVar24) {
          uVar14 = 0;
          if (piVar22 != (ios *)0x0) {
            uVar14 = (std::uint64_t)piVar24 / (std::uint64_t)piVar22;
          }
          piVar23 = piVar24 + -(uVar14 * (long)piVar22);
        }
        plVar20 = *(long **)(*(long *)this_02 + (long)piVar23 * 8);
        if (plVar20 == (long *)0x0) goto LAB_0032ef30;
  LAB_0032eebc:
        if (uVar19 < 2) {
          do {
            plVar20 = (long *)*plVar20;
            if ((plVar20 == (long *)0x0) ||
               ((ios *)plVar20[1] != piVar24 &&
                (ios *)((std::uint64_t)plVar20[1] & (std::uint64_t)(piVar22 + -1)) != piVar23)) goto LAB_0032ef30;
          } while (*(int *)(plVar20 + 2) != (int)local_1c8);
        }
        else {
          do {
            plVar20 = (long *)*plVar20;
            if (plVar20 == (long *)0x0) goto LAB_0032ef30;
            piVar17 = (ios *)plVar20[1];
            if (piVar17 != piVar24) {
              if (piVar22 <= piVar17) {
                uVar19 = 0;
                if (piVar22 != (ios *)0x0) {
                  uVar19 = (std::uint64_t)piVar17 / (std::uint64_t)piVar22;
                }
                piVar17 = piVar17 + -(uVar19 * (long)piVar22);
              }
              if (piVar17 != piVar23) goto LAB_0032ef30;
            }
          } while ((int)plVar20[2] != (int)local_1c8);
        }
      }
      iVar8 = iVar8 + 1;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t operator_fn() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701723-701874 @ 0032f1cc
  // original_name: operator[]
  #if 0
  long 
  std::
  unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
  ::operator[](unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
               *this,ID *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
    *puVar4;
    std::uint64_t uVar5;
    long lVar6;
    long *plVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    iVar1 = *(int *)param_1;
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
               (plVar7[1] != uVar9 && (plVar7[1] & uVar8 - 1) != unaff_x23)) goto LAB_0032f2bc;
          } while ((int)plVar7[2] != iVar1);
        }
        else {
          do {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_0032f2bc;
            uVar5 = plVar7[1];
            if (uVar5 != uVar9) {
              if (uVar8 <= uVar5) {
                uVar2 = 0;
                if (uVar8 != 0) {
                  uVar2 = uVar5 / uVar8;
                }
                uVar5 = uVar5 - uVar2 * uVar8;
              }
              if (uVar5 != unaff_x23) goto LAB_0032f2bc;
            }
          } while ((int)plVar7[2] != iVar1);
        }
        goto LAB_0032f3e0;
      }
    }
  LAB_0032f2bc:
    plVar7 = operator_new(0x18);
    *(int *)(plVar7 + 2) = iVar1;
    *(std::uint32_t *)((long)plVar7 + 0x14) = 0;
    *plVar7 = 0;
    plVar7[1] = uVar9;
    if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar8 = (std::uint64_t)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
      uVar5 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
      ::rehash((__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
                *)this,uVar5);
      uVar8 = *(std::uint64_t *)(this + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        unaff_x23 = uVar8 - 1 & uVar9;
        goto LAB_0032f358;
      }
      if (uVar9 < uVar8) {
        lVar6 = *(long *)this;
        plVar3 = *(long **)(lVar6 + uVar9 * 8);
        unaff_x23 = uVar9;
        goto joined_r0x0032f34c;
      }
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      unaff_x23 = uVar9 - uVar5 * uVar8;
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_0032f384;
  LAB_0032f364:
      *plVar7 = *plVar3;
  LAB_0032f3d0:
      *plVar3 = (long)plVar7;
    }
    else {
  LAB_0032f358:
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
  joined_r0x0032f34c:
      if (plVar3 != (long *)0x0) goto LAB_0032f364;
  LAB_0032f384:
      puVar4 = this + 0x10;
      *plVar7 = *(long *)puVar4;
      *(long **)puVar4 = plVar7;
      *(unordered_map<common::ID<ocr_rnn::SegmentedBlob>,int,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedBlob>const,int>>>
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
        goto LAB_0032f3d0;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_0032f3e0:
    return (long)plVar7 + 0x14;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t export_word() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:701883-702108 @ 0032f410
  // original_name: export_word
  #if 0
  int  ocr_rnn::PrintSegmentedText::export_word(PrintSegmentedText *this,ID *param_1)

  {
    unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
    *this_00;
    std::uint8_t *puVar1;
    ExportToDia *this_01;
    int iVar2;
    int iVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    std::uint8_t *puVar6;
    BasicBox *pBVar7;
    ostream *poVar8;
    int *piVar9;
    BasicBox *pBVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    long *plVar14;
    std::uint64_t uVar15;
    std::uint16_t uVar16;
    std::uint64_t uVar17;
    double dVar18;
    double dVar19;
    int local_1fc;
    std::uint32_t local_1f8 [2];
    std::uint64_t local_1f0;
    double dStack_1e8;
    void *local_1e0;
    double dStack_1d8;
    char local_1c9;
    void *local_1c8;
    std::uint16_t local_1c0;
    char local_1b1;
    std::uint8_t *local_1b0;
    std::uint64_t local_1a8;
    std::uint8_t *local_1a0;
    std::uint8_t *local_198;
    std::uint64_t auStack_190 [7];
    void *local_158;
    std::uint64_t uStack_150;
    long local_148;
    std::uint64_t uStack_140;
    std::uint32_t local_138;
    std::uint8_t *local_130 [17];
    std::uint64_t local_a8;
    std::uint32_t local_a0;
    std::uint32_t local_98 [2];
    int local_90 [2];
    std::uint32_t local_88 [2];
    int local_80 [4];
    
    this_00 = (unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
               *)(this + 0x158);
    uVar13 = *(std::uint64_t *)(this + 0x160);
    if (uVar13 != 0) {
      iVar3 = *(int *)param_1;
      uVar11 = (std::uint64_t)iVar3;
      uVar17 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar13 
                                                    >> 8)),POPCOUNT((char)uVar13))))))));
      uVar16 = NEON_uaddlv(uVar17,1);
      uVar15 = CONCAT62((int6)((std::uint64_t)uVar17 >> 0x10),uVar16) & 0xffffffff;
      if (uVar15 < 2) {
        uVar12 = uVar13 - 1 & uVar11;
        plVar14 = *(long **)(*(long *)this_00 + uVar12 * 8);
      }
      else {
        uVar12 = uVar11;
        if (uVar13 <= uVar11) {
          uVar12 = 0;
          if (uVar13 != 0) {
            uVar12 = uVar11 / uVar13;
          }
          uVar12 = uVar11 - uVar12 * uVar13;
        }
        plVar14 = *(long **)(*(long *)this_00 + uVar12 * 8);
      }
      if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
        if (uVar15 < 2) {
          do {
            if (plVar14[1] == uVar11) {
              if ((int)plVar14[2] == iVar3) {
  LAB_0032f900:
                return *(int *)((long)plVar14 + 0x14);
              }
            }
            else if ((plVar14[1] & uVar13 - 1) != uVar12) break;
            plVar14 = (long *)*plVar14;
          } while (plVar14 != (long *)0x0);
        }
        else {
          do {
            uVar15 = plVar14[1];
            if (uVar15 == uVar11) {
              if ((int)plVar14[2] == iVar3) goto LAB_0032f900;
            }
            else {
              if (uVar13 <= uVar15) {
                uVar5 = 0;
                if (uVar13 != 0) {
                  uVar5 = uVar15 / uVar13;
                }
                uVar15 = uVar15 - uVar5 * uVar13;
              }
              if (uVar15 != uVar12) break;
            }
            plVar14 = (long *)*plVar14;
          } while (plVar14 != (long *)0x0);
        }
      }
    }
    dVar18 = (double)(**(code **)(**(long **)(this + 0x18) + 0x40))(*(long **)(this + 0x18),param_1);
    local_88[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x30))(local_80,*(long **)(this + 0x18),local_88);
    if ((-1 < local_80[0]) &&
       (dVar19 = (double)(**(code **)(**(long **)(this + 0x18) + 0x40))
                                   (*(long **)(this + 0x18),param_1), dVar19 <= dVar18)) {
      export_word(this,(ID *)local_80);
    }
    local_98[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x38))(local_90,*(long **)(this + 0x18),local_98);
    if (local_90[0] < 0) {
      local_1fc = 0;
    }
    else {
      local_1fc = export_word(this,(ID *)local_90);
    }
    iVar3 = *(int *)(this + 0x138);
    *(int *)(this + 0x138) = iVar3 + 1;
    uVar4 = (iVar3 + 1) % 3;
    if (uVar4 < 3) {
      *(std::uint64_t *)(this + 0x148) = *(std::uint64_t *)(&DAT_00a34ef0 + (long)(int)uVar4 * 8);
      *(std::uint64_t *)(this + 0x150) = 0x3ff0000000000000;
    }
    pBVar7 = (BasicBox *)
             (**(code **)(**(long **)(this + 0x18) + 0xd8))(*(long **)(this + 0x18),param_1);
    iVar3 = *(int *)(this + 0x130) + 1;
    *(int *)(this + 0x130) = iVar3;
    puVar6 = PTR_vtable_00bf8638;
    puVar1 = PTR_vtable_00bf8638 + 0x40;
    local_1b0 = PTR_construction_vtable_00bf82e0 + 0x18;
    local_130[0] = PTR_construction_vtable_00bf82e0 + 0x40;
    local_1a8 = 0;
    local_1a0 = puVar1;
    std::ios_base::init((ios *)local_130);
    local_130[0] = puVar6 + 0x68;
    local_a8 = 0;
    local_a0 = 0xffffffff;
    local_1b0 = puVar6 + 0x18;
    local_1a0 = puVar1;
    std::streambuf::streambuf((streambuf *)&local_198);
    local_198 = PTR_vtable_00bf8628 + 0x10;
    uStack_150 = 0;
    local_158 = (void *)0x0;
    uStack_140 = 0;
    local_148 = 0;
    local_138 = 0x18;
    *(std::uint32_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18) + -8) =
         *(std::uint32_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18) + -8) & 0xfffffeff | 4;
    *(std::uint64_t *)((long)auStack_190 + *(long *)(local_1a0 + -0x18)) = 2;
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_1a0,"word ",5);
    poVar8 = (ostream *)std::ostream::operator<<(poVar8,*(int *)param_1);
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," (p=",4);
    poVar8 = (ostream *)std::ostream::operator<<(poVar8,dVar18);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar8,")",1);
    this_01 = (ExportToDia *)(this + 0x20);
    iVar2 = *(int *)(this + 0x130);
    dVar18 = *(double *)(this + 0x148);
    common::ExportToDia::color(*(double *)(this + 0x140),dVar18,*(double *)(this + 0x150));
    std::stringbuf::str();
    common::ExportToDia::print_element
              (this_01,iVar2,pBVar7,(string *)&local_1c8,(string *)&local_1e0,0.2);
    if (local_1c9 < '\0') {
      operator_delete(local_1e0);
    }
    if (local_1b1 < '\0') {
      operator_delete(local_1c8);
    }
    piVar9 = (int *)std::
                    unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
                    ::operator[](this_00,param_1);
    *piVar9 = iVar3;
    if (-1 < local_90[0]) {
      pBVar10 = (BasicBox *)
                (**(code **)(**(long **)(this + 0x18) + 0xd8))(*(long **)(this + 0x18),local_90);
      local_1e0 = (void *)common::ExportToDia::get_to_connection_point(this_01,pBVar10);
      dStack_1d8 = dVar18;
      local_1f0 = common::ExportToDia::get_from_connection_point(this_01,pBVar7);
      iVar2 = *(int *)(this + 0x130);
      *(int *)(this + 0x130) = iVar2 + 1;
      local_1b1 = '\t';
      local_1c8 = (void *)0x726f77207478656e;
      local_1c0 = 100;
      dStack_1e8 = dVar18;
      common::ExportToDia::print_transition
                (this_01,iVar2 + 1,iVar3,(BasicCoordinate *)&local_1f0,local_1fc,
                 (BasicCoordinate *)&local_1e0,(string *)&local_1c8);
      if (local_1b1 < '\0') {
        operator_delete(local_1c8);
      }
    }
    local_1f8[0] = *(std::uint32_t *)param_1;
    (**(code **)(**(long **)(this + 0x18) + 0x48))(&local_1c8,*(long **)(this + 0x18),local_1f8);
    if (-1 < (int)local_1c8) {
      export_blob(this,(ID *)&local_1c8);
    }
    local_1b0 = puVar6 + 0x18;
    local_130[0] = puVar6 + 0x68;
    local_198 = PTR_vtable_00bf8628 + 0x10;
    local_1a0 = puVar6 + 0x40;
    if (local_148 < 0) {
      operator_delete(local_158);
    }
    std::streambuf::~streambuf((streambuf *)&local_198);
    std::iostream::~iostream((iostream *)&local_1b0);
    std::ios::~ios((ios *)local_130);
    return iVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t operator_fn_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702120-702271 @ 0032f9c8
  // original_name: operator[]
  #if 0
  long 
  std::
  unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
  ::operator[](unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
               *this,ID *param_1)

  {
    int iVar1;
    std::uint64_t uVar2;
    long *plVar3;
    unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
    *puVar4;
    std::uint64_t uVar5;
    long lVar6;
    long *plVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x23;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    iVar1 = *(int *)param_1;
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
               (plVar7[1] != uVar9 && (plVar7[1] & uVar8 - 1) != unaff_x23)) goto LAB_0032fab8;
          } while ((int)plVar7[2] != iVar1);
        }
        else {
          do {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_0032fab8;
            uVar5 = plVar7[1];
            if (uVar5 != uVar9) {
              if (uVar8 <= uVar5) {
                uVar2 = 0;
                if (uVar8 != 0) {
                  uVar2 = uVar5 / uVar8;
                }
                uVar5 = uVar5 - uVar2 * uVar8;
              }
              if (uVar5 != unaff_x23) goto LAB_0032fab8;
            }
          } while ((int)plVar7[2] != iVar1);
        }
        goto LAB_0032fbdc;
      }
    }
  LAB_0032fab8:
    plVar7 = operator_new(0x18);
    *(int *)(plVar7 + 2) = iVar1;
    *(std::uint32_t *)((long)plVar7 + 0x14) = 0;
    *plVar7 = 0;
    plVar7[1] = uVar9;
    if ((uVar8 == 0) || (*(float *)(this + 0x20) * (float)uVar8 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar8 = (std::uint64_t)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
      uVar5 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar5 <= uVar8) {
        uVar5 = uVar8;
      }
      __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
      ::rehash((__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
                *)this,uVar5);
      uVar8 = *(std::uint64_t *)(this + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        unaff_x23 = uVar8 - 1 & uVar9;
        goto LAB_0032fb54;
      }
      if (uVar9 < uVar8) {
        lVar6 = *(long *)this;
        plVar3 = *(long **)(lVar6 + uVar9 * 8);
        unaff_x23 = uVar9;
        goto joined_r0x0032fb48;
      }
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      unaff_x23 = uVar9 - uVar5 * uVar8;
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
      if (plVar3 == (long *)0x0) goto LAB_0032fb80;
  LAB_0032fb60:
      *plVar7 = *plVar3;
  LAB_0032fbcc:
      *plVar3 = (long)plVar7;
    }
    else {
  LAB_0032fb54:
      lVar6 = *(long *)this;
      plVar3 = *(long **)(lVar6 + unaff_x23 * 8);
  joined_r0x0032fb48:
      if (plVar3 != (long *)0x0) goto LAB_0032fb60;
  LAB_0032fb80:
      puVar4 = this + 0x10;
      *plVar7 = *(long *)puVar4;
      *(long **)puVar4 = plVar7;
      *(unordered_map<common::ID<ocr_rnn::SegmentedWord>,int,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<std::pair<common::ID<ocr_rnn::SegmentedWord>const,int>>>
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
        goto LAB_0032fbcc;
      }
    }
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  LAB_0032fbdc:
    return (long)plVar7 + 0x14;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void seekpos_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702280-702287 @ 0032fc0c
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x0032fc20. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702297-702306 @ 0032fc24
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702315-702326 @ 0032fc70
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

[[maybe_unused]] void rehash() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702343-702400 @ 0032fc9c
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
  ::rehash(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702417-702552 @ 0032fd98
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
  ::__rehash(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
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
        *(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedBlob>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedBlob>,int>>>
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

[[maybe_unused]] void rehash_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702563-702620 @ 0032ff88
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
  ::rehash(__hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702631-702766 @ 00330084
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
  ::__rehash(__hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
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
        *(__hash_table<common::ID<ocr_rnn::SegmentedAtom>,std::hash<common::ID<ocr_rnn::SegmentedAtom>>,std::equal_to<common::ID<ocr_rnn::SegmentedAtom>>,std::allocator<common::ID<ocr_rnn::SegmentedAtom>>>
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

[[maybe_unused]] void rehash_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702783-702840 @ 00330274
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
  ::rehash(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:702857-702992 @ 00330370
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
  ::__rehash(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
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
        *(__hash_table<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::__unordered_map_hasher<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,true>,std::__unordered_map_equal<common::ID<ocr_rnn::SegmentedWord>,std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,true>,std::allocator<std::__hash_value_type<common::ID<ocr_rnn::SegmentedWord>,int>>>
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

[[maybe_unused]] void PrintTree() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703003-703015 @ 00330560
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree>::PrintTree
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree> *this,path *param_1,
            BoundingBoxTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(BoundingBoxTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703026-703038 @ 00330588
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree>::PrintTree
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree> *this,path *param_1,
            BoundingBoxTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(BoundingBoxTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703048-703148 @ 003305b0
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree>::export_to_dia
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree> *this)

  {
    char cVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    void *local_1f0;
    std::uint8_t local_1e8;
    char local_1d9;
    std::uint32_t local_1d8 [2];
    std::uint32_t local_1d0;
    long *local_1b0;
    std::uint32_t local_1a8;
    IsTopLevel aIStack_1a0 [16];
    std::uint32_t local_190;
    void *local_188;
    std::uint8_t local_180;
    char local_171;
    double local_170;
    double dStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    ExportToDia aEStack_150 [272];
    
    common::ExportToDia::ExportToDia(aEStack_150,(path *)this);
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar4 + 0x18))();
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar3 = (**(code **)(*plVar4 + 0x10))();
    local_170 = (double)iVar2;
    dStack_168 = (double)iVar3;
    local_160 = 0;
    uStack_158 = 0;
    common::ExportToDia::adjust_zoom_factor(aEStack_150,(BasicBox *)&local_170);
    common::ExportToDia::start_page(aEStack_150);
    local_171 = '\b';
    local_188 = (void *)0x7372657473756c63;
    local_180 = 0;
    common::ExportToDia::start_layer(aEStack_150,&local_188,1);
    if (local_171 < '\0') {
      operator_delete(local_188);
    }
    BoundingBoxTree::begin_top_level();
  LAB_003306a0:
    BoundingBoxTree::end_top_level();
    if (local_1a8 == local_1d0) {
      local_1d9 = '\b';
      local_1f0 = (void *)0x7372657473756c63;
      local_1e8 = 0;
      common::ExportToDia::end_layer(aEStack_150,&local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0);
      }
      common::ExportToDia::end_page(aEStack_150);
      common::ExportToDia::~ExportToDia(aEStack_150);
      return;
    }
    local_1d8[0] = local_1a8;
    export_to_dia(this,aEStack_150,(ID *)local_1d8,0.0,0.0,0.0);
    uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
    uVar5 = (std::uint64_t)local_1a8;
    uVar8 = (std::uint64_t)(int)local_1a8;
    if (uVar6 - uVar8 == 0) goto LAB_00330730;
    pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
    do {
      uVar5 = uVar6;
      if (uVar6 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      cVar1 = *pcVar7;
      uVar5 = uVar8;
      pcVar7 = pcVar7 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_1a8 = (std::uint32_t)uVar5;
  LAB_00330730:
      do {
        if (((std::uint32_t)uVar5 == local_190) ||
           (local_1d8[0] = (std::uint32_t)uVar5, uVar8 = IsTopLevel::operator()(aIStack_1a0,(ID *)local_1d8),
           (uVar8 & 1) != 0)) goto LAB_003306a0;
        uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
        uVar5 = (std::uint64_t)local_1a8;
        uVar8 = (std::uint64_t)(int)local_1a8;
      } while (uVar6 - uVar8 == 0);
      pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
      do {
        uVar5 = uVar6;
        if (uVar6 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        cVar1 = *pcVar7;
        uVar5 = uVar8;
        pcVar7 = pcVar7 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703159-703361 @ 0033084c
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree>::export_to_dia
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BoundingBoxTree> *this,
            ExportToDia *param_1,ID *param_2,double param_3,double param_4,double param_5)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    int iVar3;
    std::uint64_t uVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint32_t *puVar7;
    Image *pIVar8;
    BoundingBoxTree *pBVar9;
    long lVar10;
    double dVar11;
    std::uint32_t local_220 [2];
    std::uint32_t local_218 [2];
    std::uint32_t local_210 [2];
    std::uint32_t local_208 [2];
    std::uint32_t local_200 [2];
    void *local_1f8 [2];
    char local_1e1;
    void *local_1e0 [2];
    char local_1c9;
    std::uint32_t local_1c8 [2];
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8;
    std::uint64_t auStack_1a0 [7];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    std::uint32_t local_a8 [2];
    std::uint32_t local_a0 [2];
    std::uint32_t local_98 [2];
    
    local_98[0] = *(std::uint32_t *)param_2;
    uVar4 = BoundingBoxTree::is_atomic(*(BoundingBoxTree **)(this + 0x20),local_98);
    pBVar9 = *(BoundingBoxTree **)(this + 0x20);
    if ((uVar4 & 1) == 0) {
      local_a0[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(&local_1c0,pBVar9,local_a0);
      local_a8[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_a8);
      dVar11 = (double)(**(code **)(*(long *)pBVar9 + 0x18))(pBVar9,&local_1c0,local_1e0);
      puVar1 = PTR_vtable_00bf8638;
      puVar2 = PTR_vtable_00bf8638 + 0x40;
      local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
      local_1b8 = 0;
      local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
      local_1b0 = puVar2;
      std::ios_base::init((ios *)local_140);
      local_140[0] = puVar1 + 0x68;
      local_b8 = 0;
      local_b0 = 0xffffffff;
      local_1c0 = puVar1 + 0x18;
      local_1b0 = puVar2;
      std::streambuf::streambuf((streambuf *)&local_1a8);
      puVar2 = PTR_vtable_00bf8628;
      local_1a8 = PTR_vtable_00bf8628 + 0x10;
      uStack_160 = 0;
      local_168 = (void *)0x0;
      uStack_150 = 0;
      local_158 = 0;
      local_148 = 0x18;
      *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
           *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
      *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0,"distance=",9);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," id=",4);
      std::ostream::operator<<(poVar5,*(int *)param_2);
      local_1c8[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_1c8);
      if (iVar3 != 0) {
        std::ios_base::getloc();
        plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
        (**(code **)(*plVar6 + 0x38))(plVar6,10);
        std::locale::~locale((locale *)local_1e0);
        std::ostream::put((char)(ostream *)&local_1b0);
        std::ostream::flush();
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1b0,"top level",9);
      }
      iVar3 = *(int *)param_2;
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
      common::ExportToDia::color(param_3,param_4,param_5);
      std::stringbuf::str();
      common::ExportToDia::print_element
                (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                 (string *)local_1f8,0.1);
      if (local_1e1 < '\0') {
        operator_delete(local_1f8[0]);
      }
      if (local_1c9 < '\0') {
        operator_delete(local_1e0[0]);
      }
      local_200[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_200);
      dVar11 = (param_4 + 1.0) * 0.5;
      export_to_dia(this,param_1,(ID *)local_1e0,(param_3 + 1.0) * 0.5,dVar11,param_5);
      local_208[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_208);
      export_to_dia(this,param_1,(ID *)local_1e0,param_3,dVar11,(param_5 + 1.0) * 0.5);
      local_1c0 = puVar1 + 0x18;
      local_140[0] = puVar1 + 0x68;
      local_1a8 = puVar2 + 0x10;
      local_1b0 = puVar1 + 0x40;
      if (local_158 < 0) {
        operator_delete(local_168);
      }
      std::streambuf::~streambuf((streambuf *)&local_1a8);
      std::iostream::~iostream((iostream *)&local_1c0);
      std::ios::~ios((ios *)local_140);
    }
    else {
      local_210[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(pBVar9,local_210);
      puVar2 = PTR_vtable_00bf8638;
      if (iVar3 != 0) {
        puVar1 = PTR_vtable_00bf8638 + 0x40;
        local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
        local_1b8 = 0;
        local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
        local_1b0 = puVar1;
        std::ios_base::init((ios *)local_140);
        local_140[0] = puVar2 + 0x68;
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_1c0 = puVar2 + 0x18;
        local_1b0 = puVar1;
        std::streambuf::streambuf((streambuf *)&local_1a8);
        puVar1 = PTR_vtable_00bf8628;
        local_1a8 = PTR_vtable_00bf8628 + 0x10;
        uStack_160 = 0;
        local_168 = (void *)0x0;
        uStack_150 = 0;
        local_158 = 0;
        local_148 = 0x18;
        *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
             *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
        *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_1b0," id=",4);
        std::ostream::operator<<(poVar5,*(int *)param_2);
        local_218[0] = *(std::uint32_t *)param_2;
        iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_218);
        if (iVar3 != 0) {
          std::ios_base::getloc();
          plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
          (**(code **)(*plVar6 + 0x38))(plVar6,10);
          std::locale::~locale((locale *)local_1e0);
          std::ostream::put((char)(ostream *)&local_1b0);
          std::ostream::flush();
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1b0,"top level",9);
        }
        iVar3 = *(int *)param_2;
        lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
        common::ExportToDia::color(param_3,param_4,param_5);
        std::stringbuf::str();
        common::ExportToDia::print_element
                  (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                   (string *)local_1f8,0.1);
        if (local_1e1 < '\0') {
          operator_delete(local_1f8[0]);
        }
        if (local_1c9 < '\0') {
          operator_delete(local_1e0[0]);
        }
        local_1c0 = puVar2 + 0x18;
        local_140[0] = puVar2 + 0x68;
        local_1a8 = puVar1 + 0x10;
        local_1b0 = puVar2 + 0x40;
        if (local_158 < 0) {
          operator_delete(local_168);
        }
        std::streambuf::~streambuf((streambuf *)&local_1a8);
        std::iostream::~iostream((iostream *)&local_1c0);
        std::ios::~ios((ios *)local_140);
      }
      local_220[0] = *(std::uint32_t *)param_2;
      puVar7 = (std::uint32_t *)BoundingBoxTree::get_atom(*(BoundingBoxTree **)(this + 0x20),local_220);
      local_1c0 = (std::uint8_t *)CONCAT44(local_1c0._4_4_,*puVar7);
      pIVar8 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                  (*(long **)(this + 0x18),&local_1c0);
      common::ExportToDia::print_image
                (param_1,*(int *)param_2,
                 (BasicBox *)
                 (*(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_2 * 0x70 + 0x38),
                 pIVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703372-703384 @ 00330f6c
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>::
  PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>
            *this,path *param_1,LineCuttingTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(LineCuttingTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703395-703407 @ 00330f94
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>::
  PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>
            *this,path *param_1,LineCuttingTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(LineCuttingTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703417-703518 @ 00330fbc
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>::
  export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>
                *this)

  {
    char cVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    void *local_1f0;
    std::uint8_t local_1e8;
    char local_1d9;
    std::uint32_t local_1d8 [2];
    std::uint32_t local_1d0;
    long *local_1b0;
    std::uint32_t local_1a8;
    IsTopLevel aIStack_1a0 [16];
    std::uint32_t local_190;
    void *local_188;
    std::uint8_t local_180;
    char local_171;
    double local_170;
    double dStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    ExportToDia aEStack_150 [272];
    
    common::ExportToDia::ExportToDia(aEStack_150,(path *)this);
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar4 + 0x18))();
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar3 = (**(code **)(*plVar4 + 0x10))();
    local_170 = (double)iVar2;
    dStack_168 = (double)iVar3;
    local_160 = 0;
    uStack_158 = 0;
    common::ExportToDia::adjust_zoom_factor(aEStack_150,(BasicBox *)&local_170);
    common::ExportToDia::start_page(aEStack_150);
    local_171 = '\b';
    local_188 = (void *)0x7372657473756c63;
    local_180 = 0;
    common::ExportToDia::start_layer(aEStack_150,&local_188,1);
    if (local_171 < '\0') {
      operator_delete(local_188);
    }
    BoundingBoxTree::begin_top_level();
  LAB_003310ac:
    BoundingBoxTree::end_top_level();
    if (local_1a8 == local_1d0) {
      local_1d9 = '\b';
      local_1f0 = (void *)0x7372657473756c63;
      local_1e8 = 0;
      common::ExportToDia::end_layer(aEStack_150,&local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0);
      }
      common::ExportToDia::end_page(aEStack_150);
      common::ExportToDia::~ExportToDia(aEStack_150);
      return;
    }
    local_1d8[0] = local_1a8;
    export_to_dia(this,aEStack_150,(ID *)local_1d8,0.0,0.0,0.0);
    uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
    uVar5 = (std::uint64_t)local_1a8;
    uVar8 = (std::uint64_t)(int)local_1a8;
    if (uVar6 - uVar8 == 0) goto LAB_0033113c;
    pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
    do {
      uVar5 = uVar6;
      if (uVar6 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      cVar1 = *pcVar7;
      uVar5 = uVar8;
      pcVar7 = pcVar7 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_1a8 = (std::uint32_t)uVar5;
  LAB_0033113c:
      do {
        if (((std::uint32_t)uVar5 == local_190) ||
           (local_1d8[0] = (std::uint32_t)uVar5, uVar8 = IsTopLevel::operator()(aIStack_1a0,(ID *)local_1d8),
           (uVar8 & 1) != 0)) goto LAB_003310ac;
        uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
        uVar5 = (std::uint64_t)local_1a8;
        uVar8 = (std::uint64_t)(int)local_1a8;
      } while (uVar6 - uVar8 == 0);
      pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
      do {
        uVar5 = uVar6;
        if (uVar6 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        cVar1 = *pcVar7;
        uVar5 = uVar8;
        pcVar7 = pcVar7 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703529-703731 @ 00331258
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>::
  export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::LineCuttingTree<ocr_rnn::BoundingBoxTree>>
                *this,ExportToDia *param_1,ID *param_2,double param_3,double param_4,double param_5)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    int iVar3;
    std::uint64_t uVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint32_t *puVar7;
    Image *pIVar8;
    BoundingBoxTree *pBVar9;
    long lVar10;
    double dVar11;
    std::uint32_t local_220 [2];
    std::uint32_t local_218 [2];
    std::uint32_t local_210 [2];
    std::uint32_t local_208 [2];
    std::uint32_t local_200 [2];
    void *local_1f8 [2];
    char local_1e1;
    void *local_1e0 [2];
    char local_1c9;
    std::uint32_t local_1c8 [2];
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8;
    std::uint64_t auStack_1a0 [7];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    std::uint32_t local_a8 [2];
    std::uint32_t local_a0 [2];
    std::uint32_t local_98 [2];
    
    local_98[0] = *(std::uint32_t *)param_2;
    uVar4 = BoundingBoxTree::is_atomic(*(BoundingBoxTree **)(this + 0x20),local_98);
    pBVar9 = *(BoundingBoxTree **)(this + 0x20);
    if ((uVar4 & 1) == 0) {
      local_a0[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(&local_1c0,pBVar9,local_a0);
      local_a8[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_a8);
      dVar11 = (double)(**(code **)(*(long *)pBVar9 + 0x18))(pBVar9,&local_1c0,local_1e0);
      puVar1 = PTR_vtable_00bf8638;
      puVar2 = PTR_vtable_00bf8638 + 0x40;
      local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
      local_1b8 = 0;
      local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
      local_1b0 = puVar2;
      std::ios_base::init((ios *)local_140);
      local_140[0] = puVar1 + 0x68;
      local_b8 = 0;
      local_b0 = 0xffffffff;
      local_1c0 = puVar1 + 0x18;
      local_1b0 = puVar2;
      std::streambuf::streambuf((streambuf *)&local_1a8);
      puVar2 = PTR_vtable_00bf8628;
      local_1a8 = PTR_vtable_00bf8628 + 0x10;
      uStack_160 = 0;
      local_168 = (void *)0x0;
      uStack_150 = 0;
      local_158 = 0;
      local_148 = 0x18;
      *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
           *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
      *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0,"distance=",9);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," id=",4);
      std::ostream::operator<<(poVar5,*(int *)param_2);
      local_1c8[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_1c8);
      if (iVar3 != 0) {
        std::ios_base::getloc();
        plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
        (**(code **)(*plVar6 + 0x38))(plVar6,10);
        std::locale::~locale((locale *)local_1e0);
        std::ostream::put((char)(ostream *)&local_1b0);
        std::ostream::flush();
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1b0,"top level",9);
      }
      iVar3 = *(int *)param_2;
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
      common::ExportToDia::color(param_3,param_4,param_5);
      std::stringbuf::str();
      common::ExportToDia::print_element
                (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                 (string *)local_1f8,0.1);
      if (local_1e1 < '\0') {
        operator_delete(local_1f8[0]);
      }
      if (local_1c9 < '\0') {
        operator_delete(local_1e0[0]);
      }
      local_200[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_200);
      dVar11 = (param_4 + 1.0) * 0.5;
      export_to_dia(this,param_1,(ID *)local_1e0,(param_3 + 1.0) * 0.5,dVar11,param_5);
      local_208[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_208);
      export_to_dia(this,param_1,(ID *)local_1e0,param_3,dVar11,(param_5 + 1.0) * 0.5);
      local_1c0 = puVar1 + 0x18;
      local_140[0] = puVar1 + 0x68;
      local_1a8 = puVar2 + 0x10;
      local_1b0 = puVar1 + 0x40;
      if (local_158 < 0) {
        operator_delete(local_168);
      }
      std::streambuf::~streambuf((streambuf *)&local_1a8);
      std::iostream::~iostream((iostream *)&local_1c0);
      std::ios::~ios((ios *)local_140);
    }
    else {
      local_210[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(pBVar9,local_210);
      puVar2 = PTR_vtable_00bf8638;
      if (iVar3 != 0) {
        puVar1 = PTR_vtable_00bf8638 + 0x40;
        local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
        local_1b8 = 0;
        local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
        local_1b0 = puVar1;
        std::ios_base::init((ios *)local_140);
        local_140[0] = puVar2 + 0x68;
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_1c0 = puVar2 + 0x18;
        local_1b0 = puVar1;
        std::streambuf::streambuf((streambuf *)&local_1a8);
        puVar1 = PTR_vtable_00bf8628;
        local_1a8 = PTR_vtable_00bf8628 + 0x10;
        uStack_160 = 0;
        local_168 = (void *)0x0;
        uStack_150 = 0;
        local_158 = 0;
        local_148 = 0x18;
        *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
             *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
        *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_1b0," id=",4);
        std::ostream::operator<<(poVar5,*(int *)param_2);
        local_218[0] = *(std::uint32_t *)param_2;
        iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_218);
        if (iVar3 != 0) {
          std::ios_base::getloc();
          plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
          (**(code **)(*plVar6 + 0x38))(plVar6,10);
          std::locale::~locale((locale *)local_1e0);
          std::ostream::put((char)(ostream *)&local_1b0);
          std::ostream::flush();
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1b0,"top level",9);
        }
        iVar3 = *(int *)param_2;
        lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
        common::ExportToDia::color(param_3,param_4,param_5);
        std::stringbuf::str();
        common::ExportToDia::print_element
                  (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                   (string *)local_1f8,0.1);
        if (local_1e1 < '\0') {
          operator_delete(local_1f8[0]);
        }
        if (local_1c9 < '\0') {
          operator_delete(local_1e0[0]);
        }
        local_1c0 = puVar2 + 0x18;
        local_140[0] = puVar2 + 0x68;
        local_1a8 = puVar1 + 0x10;
        local_1b0 = puVar2 + 0x40;
        if (local_158 < 0) {
          operator_delete(local_168);
        }
        std::streambuf::~streambuf((streambuf *)&local_1a8);
        std::iostream::~iostream((iostream *)&local_1c0);
        std::ios::~ios((ios *)local_140);
      }
      local_220[0] = *(std::uint32_t *)param_2;
      puVar7 = (std::uint32_t *)BoundingBoxTree::get_atom(*(BoundingBoxTree **)(this + 0x20),local_220);
      local_1c0 = (std::uint8_t *)CONCAT44(local_1c0._4_4_,*puVar7);
      pIVar8 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                  (*(long **)(this + 0x18),&local_1c0);
      common::ExportToDia::print_image
                (param_1,*(int *)param_2,
                 (BasicBox *)
                 (*(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_2 * 0x70 + 0x38),
                 pIVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703742-703754 @ 00331978
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>::
  PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>
            *this,path *param_1,WordCuttingTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(WordCuttingTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703765-703777 @ 003319a0
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>::
  PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>
            *this,path *param_1,WordCuttingTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(WordCuttingTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703787-703888 @ 003319c8
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>::
  export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>
                *this)

  {
    char cVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    void *local_1f0;
    std::uint8_t local_1e8;
    char local_1d9;
    std::uint32_t local_1d8 [2];
    std::uint32_t local_1d0;
    long *local_1b0;
    std::uint32_t local_1a8;
    IsTopLevel aIStack_1a0 [16];
    std::uint32_t local_190;
    void *local_188;
    std::uint8_t local_180;
    char local_171;
    double local_170;
    double dStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    ExportToDia aEStack_150 [272];
    
    common::ExportToDia::ExportToDia(aEStack_150,(path *)this);
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar4 + 0x18))();
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar3 = (**(code **)(*plVar4 + 0x10))();
    local_170 = (double)iVar2;
    dStack_168 = (double)iVar3;
    local_160 = 0;
    uStack_158 = 0;
    common::ExportToDia::adjust_zoom_factor(aEStack_150,(BasicBox *)&local_170);
    common::ExportToDia::start_page(aEStack_150);
    local_171 = '\b';
    local_188 = (void *)0x7372657473756c63;
    local_180 = 0;
    common::ExportToDia::start_layer(aEStack_150,&local_188,1);
    if (local_171 < '\0') {
      operator_delete(local_188);
    }
    BoundingBoxTree::begin_top_level();
  LAB_00331ab8:
    BoundingBoxTree::end_top_level();
    if (local_1a8 == local_1d0) {
      local_1d9 = '\b';
      local_1f0 = (void *)0x7372657473756c63;
      local_1e8 = 0;
      common::ExportToDia::end_layer(aEStack_150,&local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0);
      }
      common::ExportToDia::end_page(aEStack_150);
      common::ExportToDia::~ExportToDia(aEStack_150);
      return;
    }
    local_1d8[0] = local_1a8;
    export_to_dia(this,aEStack_150,(ID *)local_1d8,0.0,0.0,0.0);
    uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
    uVar5 = (std::uint64_t)local_1a8;
    uVar8 = (std::uint64_t)(int)local_1a8;
    if (uVar6 - uVar8 == 0) goto LAB_00331b48;
    pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
    do {
      uVar5 = uVar6;
      if (uVar6 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      cVar1 = *pcVar7;
      uVar5 = uVar8;
      pcVar7 = pcVar7 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_1a8 = (std::uint32_t)uVar5;
  LAB_00331b48:
      do {
        if (((std::uint32_t)uVar5 == local_190) ||
           (local_1d8[0] = (std::uint32_t)uVar5, uVar8 = IsTopLevel::operator()(aIStack_1a0,(ID *)local_1d8),
           (uVar8 & 1) != 0)) goto LAB_00331ab8;
        uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
        uVar5 = (std::uint64_t)local_1a8;
        uVar8 = (std::uint64_t)(int)local_1a8;
      } while (uVar6 - uVar8 == 0);
      pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
      do {
        uVar5 = uVar6;
        if (uVar6 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        cVar1 = *pcVar7;
        uVar5 = uVar8;
        pcVar7 = pcVar7 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:703899-704101 @ 00331c64
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>::
  export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>>
                *this,ExportToDia *param_1,ID *param_2,double param_3,double param_4,double param_5)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    int iVar3;
    std::uint64_t uVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint32_t *puVar7;
    Image *pIVar8;
    BoundingBoxTree *pBVar9;
    long lVar10;
    double dVar11;
    std::uint32_t local_220 [2];
    std::uint32_t local_218 [2];
    std::uint32_t local_210 [2];
    std::uint32_t local_208 [2];
    std::uint32_t local_200 [2];
    void *local_1f8 [2];
    char local_1e1;
    void *local_1e0 [2];
    char local_1c9;
    std::uint32_t local_1c8 [2];
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8;
    std::uint64_t auStack_1a0 [7];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    std::uint32_t local_a8 [2];
    std::uint32_t local_a0 [2];
    std::uint32_t local_98 [2];
    
    local_98[0] = *(std::uint32_t *)param_2;
    uVar4 = BoundingBoxTree::is_atomic(*(BoundingBoxTree **)(this + 0x20),local_98);
    pBVar9 = *(BoundingBoxTree **)(this + 0x20);
    if ((uVar4 & 1) == 0) {
      local_a0[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(&local_1c0,pBVar9,local_a0);
      local_a8[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_a8);
      dVar11 = (double)(**(code **)(*(long *)pBVar9 + 0x18))(pBVar9,&local_1c0,local_1e0);
      puVar1 = PTR_vtable_00bf8638;
      puVar2 = PTR_vtable_00bf8638 + 0x40;
      local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
      local_1b8 = 0;
      local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
      local_1b0 = puVar2;
      std::ios_base::init((ios *)local_140);
      local_140[0] = puVar1 + 0x68;
      local_b8 = 0;
      local_b0 = 0xffffffff;
      local_1c0 = puVar1 + 0x18;
      local_1b0 = puVar2;
      std::streambuf::streambuf((streambuf *)&local_1a8);
      puVar2 = PTR_vtable_00bf8628;
      local_1a8 = PTR_vtable_00bf8628 + 0x10;
      uStack_160 = 0;
      local_168 = (void *)0x0;
      uStack_150 = 0;
      local_158 = 0;
      local_148 = 0x18;
      *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
           *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
      *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0,"distance=",9);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," id=",4);
      std::ostream::operator<<(poVar5,*(int *)param_2);
      local_1c8[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_1c8);
      if (iVar3 != 0) {
        std::ios_base::getloc();
        plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
        (**(code **)(*plVar6 + 0x38))(plVar6,10);
        std::locale::~locale((locale *)local_1e0);
        std::ostream::put((char)(ostream *)&local_1b0);
        std::ostream::flush();
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1b0,"top level",9);
      }
      iVar3 = *(int *)param_2;
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
      common::ExportToDia::color(param_3,param_4,param_5);
      std::stringbuf::str();
      common::ExportToDia::print_element
                (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                 (string *)local_1f8,0.1);
      if (local_1e1 < '\0') {
        operator_delete(local_1f8[0]);
      }
      if (local_1c9 < '\0') {
        operator_delete(local_1e0[0]);
      }
      local_200[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_first_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_200);
      dVar11 = (param_4 + 1.0) * 0.5;
      export_to_dia(this,param_1,(ID *)local_1e0,(param_3 + 1.0) * 0.5,dVar11,param_5);
      local_208[0] = *(std::uint32_t *)param_2;
      BoundingBoxTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_208);
      export_to_dia(this,param_1,(ID *)local_1e0,param_3,dVar11,(param_5 + 1.0) * 0.5);
      local_1c0 = puVar1 + 0x18;
      local_140[0] = puVar1 + 0x68;
      local_1a8 = puVar2 + 0x10;
      local_1b0 = puVar1 + 0x40;
      if (local_158 < 0) {
        operator_delete(local_168);
      }
      std::streambuf::~streambuf((streambuf *)&local_1a8);
      std::iostream::~iostream((iostream *)&local_1c0);
      std::ios::~ios((ios *)local_140);
    }
    else {
      local_210[0] = *(std::uint32_t *)param_2;
      iVar3 = BoundingBoxTree::is_top_level(pBVar9,local_210);
      puVar2 = PTR_vtable_00bf8638;
      if (iVar3 != 0) {
        puVar1 = PTR_vtable_00bf8638 + 0x40;
        local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
        local_1b8 = 0;
        local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
        local_1b0 = puVar1;
        std::ios_base::init((ios *)local_140);
        local_140[0] = puVar2 + 0x68;
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_1c0 = puVar2 + 0x18;
        local_1b0 = puVar1;
        std::streambuf::streambuf((streambuf *)&local_1a8);
        puVar1 = PTR_vtable_00bf8628;
        local_1a8 = PTR_vtable_00bf8628 + 0x10;
        uStack_160 = 0;
        local_168 = (void *)0x0;
        uStack_150 = 0;
        local_158 = 0;
        local_148 = 0x18;
        *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
             *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
        *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_1b0," id=",4);
        std::ostream::operator<<(poVar5,*(int *)param_2);
        local_218[0] = *(std::uint32_t *)param_2;
        iVar3 = BoundingBoxTree::is_top_level(*(BoundingBoxTree **)(this + 0x20),local_218);
        if (iVar3 != 0) {
          std::ios_base::getloc();
          plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
          (**(code **)(*plVar6 + 0x38))(plVar6,10);
          std::locale::~locale((locale *)local_1e0);
          std::ostream::put((char)(ostream *)&local_1b0);
          std::ostream::flush();
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1b0,"top level",9);
        }
        iVar3 = *(int *)param_2;
        lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
        common::ExportToDia::color(param_3,param_4,param_5);
        std::stringbuf::str();
        common::ExportToDia::print_element
                  (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                   (string *)local_1f8,0.1);
        if (local_1e1 < '\0') {
          operator_delete(local_1f8[0]);
        }
        if (local_1c9 < '\0') {
          operator_delete(local_1e0[0]);
        }
        local_1c0 = puVar2 + 0x18;
        local_140[0] = puVar2 + 0x68;
        local_1a8 = puVar1 + 0x10;
        local_1b0 = puVar2 + 0x40;
        if (local_158 < 0) {
          operator_delete(local_168);
        }
        std::streambuf::~streambuf((streambuf *)&local_1a8);
        std::iostream::~iostream((iostream *)&local_1c0);
        std::ios::~ios((ios *)local_140);
      }
      local_220[0] = *(std::uint32_t *)param_2;
      puVar7 = (std::uint32_t *)BoundingBoxTree::get_atom(*(BoundingBoxTree **)(this + 0x20),local_220);
      local_1c0 = (std::uint8_t *)CONCAT44(local_1c0._4_4_,*puVar7);
      pIVar8 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                  (*(long **)(this + 0x18),&local_1c0);
      common::ExportToDia::print_image
                (param_1,*(int *)param_2,
                 (BasicBox *)
                 (*(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_2 * 0x70 + 0x38),
                 pIVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704114-704127 @ 00332384
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::
  PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
  ::PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
              *this,path *param_1,BestFirstCutTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(BestFirstCutTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704140-704153 @ 003323ac
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::
  PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
  ::PrintTree(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
              *this,path *param_1,BestFirstCutTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(BestFirstCutTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704164-704267 @ 003323d4
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::
  PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
  ::export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
                  *this)

  {
    char cVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    void *local_1f0;
    std::uint8_t local_1e8;
    char local_1d9;
    std::uint32_t local_1d8 [2];
    std::uint32_t local_1d0;
    long *local_1b0;
    std::uint32_t local_1a8;
    IsTopLevelDensityTree aIStack_1a0 [16];
    std::uint32_t local_190;
    void *local_188;
    std::uint8_t local_180;
    char local_171;
    double local_170;
    double dStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    ExportToDia aEStack_150 [272];
    
    common::ExportToDia::ExportToDia(aEStack_150,(path *)this);
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar4 + 0x18))();
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar3 = (**(code **)(*plVar4 + 0x10))();
    local_170 = (double)iVar2;
    dStack_168 = (double)iVar3;
    local_160 = 0;
    uStack_158 = 0;
    common::ExportToDia::adjust_zoom_factor(aEStack_150,(BasicBox *)&local_170);
    common::ExportToDia::start_page(aEStack_150);
    local_171 = '\b';
    local_188 = (void *)0x7372657473756c63;
    local_180 = 0;
    common::ExportToDia::start_layer(aEStack_150,&local_188,1);
    if (local_171 < '\0') {
      operator_delete(local_188);
    }
    DensityTree::begin_top_level();
  LAB_003324c4:
    DensityTree::end_top_level();
    if (local_1a8 == local_1d0) {
      local_1d9 = '\b';
      local_1f0 = (void *)0x7372657473756c63;
      local_1e8 = 0;
      common::ExportToDia::end_layer(aEStack_150,&local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0);
      }
      common::ExportToDia::end_page(aEStack_150);
      common::ExportToDia::~ExportToDia(aEStack_150);
      return;
    }
    local_1d8[0] = local_1a8;
    export_to_dia(this,aEStack_150,(ID *)local_1d8,0.0,0.0,0.0);
    uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
    uVar5 = (std::uint64_t)local_1a8;
    uVar8 = (std::uint64_t)(int)local_1a8;
    if (uVar6 - uVar8 == 0) goto LAB_00332554;
    pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
    do {
      uVar5 = uVar6;
      if (uVar6 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      cVar1 = *pcVar7;
      uVar5 = uVar8;
      pcVar7 = pcVar7 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_1a8 = (std::uint32_t)uVar5;
  LAB_00332554:
      do {
        if (((std::uint32_t)uVar5 == local_190) ||
           (local_1d8[0] = (std::uint32_t)uVar5,
           uVar8 = IsTopLevelDensityTree::operator()(aIStack_1a0,(ID *)local_1d8), (uVar8 & 1) != 0))
        goto LAB_003324c4;
        uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
        uVar5 = (std::uint64_t)local_1a8;
        uVar8 = (std::uint64_t)(int)local_1a8;
      } while (uVar6 - uVar8 == 0);
      pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
      do {
        uVar5 = uVar6;
        if (uVar6 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        cVar1 = *pcVar7;
        uVar5 = uVar8;
        pcVar7 = pcVar7 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704279-704482 @ 00332670
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::
  PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
  ::export_to_dia(PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::BestFirstCutTree<ocr_rnn::ParagraphCuttingTree2<ocr_rnn::DensityTree>>>
                  *this,ExportToDia *param_1,ID *param_2,double param_3,double param_4,double param_5)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    int iVar3;
    std::uint64_t uVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint32_t *puVar7;
    Image *pIVar8;
    DensityTree *pDVar9;
    long lVar10;
    double dVar11;
    std::uint32_t local_220 [2];
    std::uint32_t local_218 [2];
    std::uint32_t local_210 [2];
    std::uint32_t local_208 [2];
    std::uint32_t local_200 [2];
    void *local_1f8 [2];
    char local_1e1;
    void *local_1e0 [2];
    char local_1c9;
    std::uint32_t local_1c8 [2];
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8;
    std::uint64_t auStack_1a0 [7];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    std::uint32_t local_a8 [2];
    std::uint32_t local_a0 [2];
    std::uint32_t local_98 [2];
    
    local_98[0] = *(std::uint32_t *)param_2;
    uVar4 = DensityTree::is_atomic(*(DensityTree **)(this + 0x20),local_98);
    pDVar9 = *(DensityTree **)(this + 0x20);
    if ((uVar4 & 1) == 0) {
      local_a0[0] = *(std::uint32_t *)param_2;
      DensityTree::get_first_child(&local_1c0,pDVar9,local_a0);
      local_a8[0] = *(std::uint32_t *)param_2;
      DensityTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_a8);
      dVar11 = (double)(**(code **)(*(long *)pDVar9 + 0x18))(pDVar9,&local_1c0,local_1e0);
      puVar1 = PTR_vtable_00bf8638;
      puVar2 = PTR_vtable_00bf8638 + 0x40;
      local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
      local_1b8 = 0;
      local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
      local_1b0 = puVar2;
      std::ios_base::init((ios *)local_140);
      local_140[0] = puVar1 + 0x68;
      local_b8 = 0;
      local_b0 = 0xffffffff;
      local_1c0 = puVar1 + 0x18;
      local_1b0 = puVar2;
      std::streambuf::streambuf((streambuf *)&local_1a8);
      puVar2 = PTR_vtable_00bf8628;
      local_1a8 = PTR_vtable_00bf8628 + 0x10;
      uStack_160 = 0;
      local_168 = (void *)0x0;
      uStack_150 = 0;
      local_158 = 0;
      local_148 = 0x18;
      *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
           *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
      *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0,"distance=",9);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," id=",4);
      std::ostream::operator<<(poVar5,*(int *)param_2);
      local_1c8[0] = *(std::uint32_t *)param_2;
      iVar3 = DensityTree::is_top_level(*(DensityTree **)(this + 0x20),local_1c8);
      if (iVar3 != 0) {
        std::ios_base::getloc();
        plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
        (**(code **)(*plVar6 + 0x38))(plVar6,10);
        std::locale::~locale((locale *)local_1e0);
        std::ostream::put((char)(ostream *)&local_1b0);
        std::ostream::flush();
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1b0,"top level",9);
      }
      iVar3 = *(int *)param_2;
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
      common::ExportToDia::color(param_3,param_4,param_5);
      std::stringbuf::str();
      common::ExportToDia::print_element
                (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                 (string *)local_1f8,0.1);
      if (local_1e1 < '\0') {
        operator_delete(local_1f8[0]);
      }
      if (local_1c9 < '\0') {
        operator_delete(local_1e0[0]);
      }
      local_200[0] = *(std::uint32_t *)param_2;
      DensityTree::get_first_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_200);
      dVar11 = (param_4 + 1.0) * 0.5;
      export_to_dia(this,param_1,(ID *)local_1e0,(param_3 + 1.0) * 0.5,dVar11,param_5);
      local_208[0] = *(std::uint32_t *)param_2;
      DensityTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_208);
      export_to_dia(this,param_1,(ID *)local_1e0,param_3,dVar11,(param_5 + 1.0) * 0.5);
      local_1c0 = puVar1 + 0x18;
      local_140[0] = puVar1 + 0x68;
      local_1a8 = puVar2 + 0x10;
      local_1b0 = puVar1 + 0x40;
      if (local_158 < 0) {
        operator_delete(local_168);
      }
      std::streambuf::~streambuf((streambuf *)&local_1a8);
      std::iostream::~iostream((iostream *)&local_1c0);
      std::ios::~ios((ios *)local_140);
    }
    else {
      local_210[0] = *(std::uint32_t *)param_2;
      iVar3 = DensityTree::is_top_level(pDVar9,local_210);
      puVar2 = PTR_vtable_00bf8638;
      if (iVar3 != 0) {
        puVar1 = PTR_vtable_00bf8638 + 0x40;
        local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
        local_1b8 = 0;
        local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
        local_1b0 = puVar1;
        std::ios_base::init((ios *)local_140);
        local_140[0] = puVar2 + 0x68;
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_1c0 = puVar2 + 0x18;
        local_1b0 = puVar1;
        std::streambuf::streambuf((streambuf *)&local_1a8);
        puVar1 = PTR_vtable_00bf8628;
        local_1a8 = PTR_vtable_00bf8628 + 0x10;
        uStack_160 = 0;
        local_168 = (void *)0x0;
        uStack_150 = 0;
        local_158 = 0;
        local_148 = 0x18;
        *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
             *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
        *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_1b0," id=",4);
        std::ostream::operator<<(poVar5,*(int *)param_2);
        local_218[0] = *(std::uint32_t *)param_2;
        iVar3 = DensityTree::is_top_level(*(DensityTree **)(this + 0x20),local_218);
        if (iVar3 != 0) {
          std::ios_base::getloc();
          plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
          (**(code **)(*plVar6 + 0x38))(plVar6,10);
          std::locale::~locale((locale *)local_1e0);
          std::ostream::put((char)(ostream *)&local_1b0);
          std::ostream::flush();
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1b0,"top level",9);
        }
        iVar3 = *(int *)param_2;
        lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
        common::ExportToDia::color(param_3,param_4,param_5);
        std::stringbuf::str();
        common::ExportToDia::print_element
                  (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                   (string *)local_1f8,0.1);
        if (local_1e1 < '\0') {
          operator_delete(local_1f8[0]);
        }
        if (local_1c9 < '\0') {
          operator_delete(local_1e0[0]);
        }
        local_1c0 = puVar2 + 0x18;
        local_140[0] = puVar2 + 0x68;
        local_1a8 = puVar1 + 0x10;
        local_1b0 = puVar2 + 0x40;
        if (local_158 < 0) {
          operator_delete(local_168);
        }
        std::streambuf::~streambuf((streambuf *)&local_1a8);
        std::iostream::~iostream((iostream *)&local_1c0);
        std::ios::~ios((ios *)local_140);
      }
      local_220[0] = *(std::uint32_t *)param_2;
      puVar7 = (std::uint32_t *)DensityTree::get_atom(*(DensityTree **)(this + 0x20),local_220);
      local_1c0 = (std::uint8_t *)CONCAT44(local_1c0._4_4_,*puVar7);
      pIVar8 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                  (*(long **)(this + 0x18),&local_1c0);
      common::ExportToDia::print_image
                (param_1,*(int *)param_2,
                 (BasicBox *)
                 (*(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_2 * 0x70 + 0x38),
                 pIVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704493-704505 @ 00332d90
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree>::PrintTree
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree> *this,path *param_1,
            DensityTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(DensityTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void PrintTree_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704516-704528 @ 00332db8
  // original_name: PrintTree
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree>::PrintTree
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree> *this,path *param_1,
            DensityTree *param_2,BasicSegmentedText *param_3)

  {
    long lVar1;
    
    lVar1 = std::string::string((string *)this,(string *)param_1);
    *(BasicSegmentedText **)(lVar1 + 0x18) = param_3;
    *(DensityTree **)(lVar1 + 0x20) = param_2;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704537-704638 @ 00332de0
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree>::export_to_dia
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree> *this)

  {
    char cVar1;
    int iVar2;
    int iVar3;
    long *plVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    void *local_1f0;
    std::uint8_t local_1e8;
    char local_1d9;
    std::uint32_t local_1d8 [2];
    std::uint32_t local_1d0;
    long *local_1b0;
    std::uint32_t local_1a8;
    IsTopLevelDensityTree aIStack_1a0 [16];
    std::uint32_t local_190;
    void *local_188;
    std::uint8_t local_180;
    char local_171;
    double local_170;
    double dStack_168;
    std::uint64_t local_160;
    std::uint64_t uStack_158;
    ExportToDia aEStack_150 [272];
    
    common::ExportToDia::ExportToDia(aEStack_150,(path *)this);
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar2 = (**(code **)(*plVar4 + 0x18))();
    plVar4 = (long *)(**(code **)(**(long **)(this + 0x18) + 0xa0))();
    iVar3 = (**(code **)(*plVar4 + 0x10))();
    local_170 = (double)iVar2;
    dStack_168 = (double)iVar3;
    local_160 = 0;
    uStack_158 = 0;
    common::ExportToDia::adjust_zoom_factor(aEStack_150,(BasicBox *)&local_170);
    common::ExportToDia::start_page(aEStack_150);
    local_171 = '\b';
    local_188 = (void *)0x7372657473756c63;
    local_180 = 0;
    common::ExportToDia::start_layer(aEStack_150,&local_188,1);
    if (local_171 < '\0') {
      operator_delete(local_188);
    }
    DensityTree::begin_top_level();
  LAB_00332ed0:
    DensityTree::end_top_level();
    if (local_1a8 == local_1d0) {
      local_1d9 = '\b';
      local_1f0 = (void *)0x7372657473756c63;
      local_1e8 = 0;
      common::ExportToDia::end_layer(aEStack_150,&local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0);
      }
      common::ExportToDia::end_page(aEStack_150);
      common::ExportToDia::~ExportToDia(aEStack_150);
      return;
    }
    local_1d8[0] = local_1a8;
    export_to_dia(this,aEStack_150,(ID *)local_1d8,0.0,0.0,0.0);
    uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
    uVar5 = (std::uint64_t)local_1a8;
    uVar8 = (std::uint64_t)(int)local_1a8;
    if (uVar6 - uVar8 == 0) goto LAB_00332f60;
    pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
    do {
      uVar5 = uVar6;
      if (uVar6 - 1 == uVar8) break;
      uVar8 = uVar8 + 1;
      cVar1 = *pcVar7;
      uVar5 = uVar8;
      pcVar7 = pcVar7 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_1a8 = (std::uint32_t)uVar5;
  LAB_00332f60:
      do {
        if (((std::uint32_t)uVar5 == local_190) ||
           (local_1d8[0] = (std::uint32_t)uVar5,
           uVar8 = IsTopLevelDensityTree::operator()(aIStack_1a0,(ID *)local_1d8), (uVar8 & 1) != 0))
        goto LAB_00332ed0;
        uVar6 = (local_1b0[1] - *local_1b0 >> 4) * 0x6db6db6db6db6db7;
        uVar5 = (std::uint64_t)local_1a8;
        uVar8 = (std::uint64_t)(int)local_1a8;
      } while (uVar6 - uVar8 == 0);
      pcVar7 = (char *)(*local_1b0 + uVar8 * 0x70 + 0xd8);
      do {
        uVar5 = uVar6;
        if (uVar6 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        cVar1 = *pcVar7;
        uVar5 = uVar8;
        pcVar7 = pcVar7 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void export_to_dia_11() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704649-704851 @ 0033307c
  // original_name: export_to_dia
  #if 0
  void 
  ocr_rnn::PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree>::export_to_dia
            (PrintTree<ocr_rnn::BasicSegmentedText,ocr_rnn::DensityTree> *this,ExportToDia *param_1,
            ID *param_2,double param_3,double param_4,double param_5)

  {
    std::uint8_t *puVar1;
    std::uint8_t *puVar2;
    int iVar3;
    std::uint64_t uVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint32_t *puVar7;
    Image *pIVar8;
    DensityTree *pDVar9;
    long lVar10;
    double dVar11;
    std::uint32_t local_220 [2];
    std::uint32_t local_218 [2];
    std::uint32_t local_210 [2];
    std::uint32_t local_208 [2];
    std::uint32_t local_200 [2];
    void *local_1f8 [2];
    char local_1e1;
    void *local_1e0 [2];
    char local_1c9;
    std::uint32_t local_1c8 [2];
    std::uint8_t *local_1c0;
    std::uint64_t local_1b8;
    std::uint8_t *local_1b0;
    std::uint8_t *local_1a8;
    std::uint64_t auStack_1a0 [7];
    void *local_168;
    std::uint64_t uStack_160;
    long local_158;
    std::uint64_t uStack_150;
    std::uint32_t local_148;
    std::uint8_t *local_140 [17];
    std::uint64_t local_b8;
    std::uint32_t local_b0;
    std::uint32_t local_a8 [2];
    std::uint32_t local_a0 [2];
    std::uint32_t local_98 [2];
    
    local_98[0] = *(std::uint32_t *)param_2;
    uVar4 = DensityTree::is_atomic(*(DensityTree **)(this + 0x20),local_98);
    pDVar9 = *(DensityTree **)(this + 0x20);
    if ((uVar4 & 1) == 0) {
      local_a0[0] = *(std::uint32_t *)param_2;
      DensityTree::get_first_child(&local_1c0,pDVar9,local_a0);
      local_a8[0] = *(std::uint32_t *)param_2;
      DensityTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_a8);
      dVar11 = (double)(**(code **)(*(long *)pDVar9 + 0x18))(pDVar9,&local_1c0,local_1e0);
      puVar1 = PTR_vtable_00bf8638;
      puVar2 = PTR_vtable_00bf8638 + 0x40;
      local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
      local_1b8 = 0;
      local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
      local_1b0 = puVar2;
      std::ios_base::init((ios *)local_140);
      local_140[0] = puVar1 + 0x68;
      local_b8 = 0;
      local_b0 = 0xffffffff;
      local_1c0 = puVar1 + 0x18;
      local_1b0 = puVar2;
      std::streambuf::streambuf((streambuf *)&local_1a8);
      puVar2 = PTR_vtable_00bf8628;
      local_1a8 = PTR_vtable_00bf8628 + 0x10;
      uStack_160 = 0;
      local_168 = (void *)0x0;
      uStack_150 = 0;
      local_158 = 0;
      local_148 = 0x18;
      *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
           *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
      *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1b0,"distance=",9);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," id=",4);
      std::ostream::operator<<(poVar5,*(int *)param_2);
      local_1c8[0] = *(std::uint32_t *)param_2;
      iVar3 = DensityTree::is_top_level(*(DensityTree **)(this + 0x20),local_1c8);
      if (iVar3 != 0) {
        std::ios_base::getloc();
        plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
        (**(code **)(*plVar6 + 0x38))(plVar6,10);
        std::locale::~locale((locale *)local_1e0);
        std::ostream::put((char)(ostream *)&local_1b0);
        std::ostream::flush();
        std::__put_character_sequence<char,std::char_traits<char>>
                  ((ostream *)&local_1b0,"top level",9);
      }
      iVar3 = *(int *)param_2;
      lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
      common::ExportToDia::color(param_3,param_4,param_5);
      std::stringbuf::str();
      common::ExportToDia::print_element
                (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                 (string *)local_1f8,0.1);
      if (local_1e1 < '\0') {
        operator_delete(local_1f8[0]);
      }
      if (local_1c9 < '\0') {
        operator_delete(local_1e0[0]);
      }
      local_200[0] = *(std::uint32_t *)param_2;
      DensityTree::get_first_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_200);
      dVar11 = (param_4 + 1.0) * 0.5;
      export_to_dia(this,param_1,(ID *)local_1e0,(param_3 + 1.0) * 0.5,dVar11,param_5);
      local_208[0] = *(std::uint32_t *)param_2;
      DensityTree::get_second_child(local_1e0,*(std::uint64_t *)(this + 0x20),local_208);
      export_to_dia(this,param_1,(ID *)local_1e0,param_3,dVar11,(param_5 + 1.0) * 0.5);
      local_1c0 = puVar1 + 0x18;
      local_140[0] = puVar1 + 0x68;
      local_1a8 = puVar2 + 0x10;
      local_1b0 = puVar1 + 0x40;
      if (local_158 < 0) {
        operator_delete(local_168);
      }
      std::streambuf::~streambuf((streambuf *)&local_1a8);
      std::iostream::~iostream((iostream *)&local_1c0);
      std::ios::~ios((ios *)local_140);
    }
    else {
      local_210[0] = *(std::uint32_t *)param_2;
      iVar3 = DensityTree::is_top_level(pDVar9,local_210);
      puVar2 = PTR_vtable_00bf8638;
      if (iVar3 != 0) {
        puVar1 = PTR_vtable_00bf8638 + 0x40;
        local_140[0] = PTR_construction_vtable_00bf82e0 + 0x40;
        local_1b8 = 0;
        local_1c0 = PTR_construction_vtable_00bf82e0 + 0x18;
        local_1b0 = puVar1;
        std::ios_base::init((ios *)local_140);
        local_140[0] = puVar2 + 0x68;
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_1c0 = puVar2 + 0x18;
        local_1b0 = puVar1;
        std::streambuf::streambuf((streambuf *)&local_1a8);
        puVar1 = PTR_vtable_00bf8628;
        local_1a8 = PTR_vtable_00bf8628 + 0x10;
        uStack_160 = 0;
        local_168 = (void *)0x0;
        uStack_150 = 0;
        local_158 = 0;
        local_148 = 0x18;
        *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) =
             *(std::uint32_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18) + -8) & 0xfffffeff | 4;
        *(std::uint64_t *)((long)auStack_1a0 + *(long *)(local_1b0 + -0x18)) = 2;
        poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                           ((ostream *)&local_1b0," id=",4);
        std::ostream::operator<<(poVar5,*(int *)param_2);
        local_218[0] = *(std::uint32_t *)param_2;
        iVar3 = DensityTree::is_top_level(*(DensityTree **)(this + 0x20),local_218);
        if (iVar3 != 0) {
          std::ios_base::getloc();
          plVar6 = (long *)std::locale::use_facet((id *)local_1e0);
          (**(code **)(*plVar6 + 0x38))(plVar6,10);
          std::locale::~locale((locale *)local_1e0);
          std::ostream::put((char)(ostream *)&local_1b0);
          std::ostream::flush();
          std::__put_character_sequence<char,std::char_traits<char>>
                    ((ostream *)&local_1b0,"top level",9);
        }
        iVar3 = *(int *)param_2;
        lVar10 = *(long *)(*(long *)(this + 0x20) + 0x10);
        common::ExportToDia::color(param_3,param_4,param_5);
        std::stringbuf::str();
        common::ExportToDia::print_element
                  (param_1,iVar3,(BasicBox *)(lVar10 + (long)iVar3 * 0x70 + 0x38),(string *)local_1e0,
                   (string *)local_1f8,0.1);
        if (local_1e1 < '\0') {
          operator_delete(local_1f8[0]);
        }
        if (local_1c9 < '\0') {
          operator_delete(local_1e0[0]);
        }
        local_1c0 = puVar2 + 0x18;
        local_140[0] = puVar2 + 0x68;
        local_1a8 = puVar1 + 0x10;
        local_1b0 = puVar2 + 0x40;
        if (local_158 < 0) {
          operator_delete(local_168);
        }
        std::streambuf::~streambuf((streambuf *)&local_1a8);
        std::iostream::~iostream((iostream *)&local_1c0);
        std::ios::~ios((ios *)local_140);
      }
      local_220[0] = *(std::uint32_t *)param_2;
      puVar7 = (std::uint32_t *)DensityTree::get_atom(*(DensityTree **)(this + 0x20),local_220);
      local_1c0 = (std::uint8_t *)CONCAT44(local_1c0._4_4_,*puVar7);
      pIVar8 = (Image *)(**(code **)(**(long **)(this + 0x18) + 0xf0))
                                  (*(long **)(this + 0x18),&local_1c0);
      common::ExportToDia::print_image
                (param_1,*(int *)param_2,
                 (BasicBox *)
                 (*(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_2 * 0x70 + 0x38),
                 pIVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704860-704867 @ 0033379c
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x003337b0. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void LineOfSCCs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704876-704888 @ 003337b4
  // original_name: LineOfSCCs
  #if 0
  void  ocr::LineOfSCCs::LineOfSCCs(std::uint64_t param_1,LineOfSCCs *this,std::uint32_t param_3)

  {
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x30) = param_1;
    *(std::uint32_t *)(this + 0x38) = param_3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void LineOfSCCs_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704897-704909 @ 003337cc
  // original_name: LineOfSCCs
  #if 0
  void  ocr::LineOfSCCs::LineOfSCCs(std::uint64_t param_1,LineOfSCCs *this,std::uint32_t param_3)

  {
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 0x30) = param_1;
    *(std::uint32_t *)(this + 0x38) = param_3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t bounding_box_no_accents() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704918-704969 @ 003337e4
  // original_name: bounding_box_no_accents
  #if 0
  std::uint8_t  [16]  ocr::LineOfSCCs::bounding_box_no_accents(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    std::uint64_t uVar7;
    int extraout_w1;
    int extraout_w1_00;
    int extraout_var;
    int extraout_var_00;
    std::uint8_t auVar8 [16];
    double dVar9;
    double dVar10;
    double dVar11;
    
    uVar7 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)this);
    puVar1 = *(std::uint64_t **)this;
    puVar2 = *(std::uint64_t **)(this + 8);
    dVar3 = (double)(int)uVar7;
    dVar4 = (double)(int)((std::uint64_t)uVar7 >> 0x20);
    dVar5 = (double)extraout_w1;
    dVar10 = (double)extraout_var;
    while (dVar6 = dVar10, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      uVar7 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar9 = (double)(int)((std::uint64_t)uVar7 >> 0x20);
      dVar10 = (double)(int)uVar7;
      if ((double)(int)uVar7 <= dVar3) {
        dVar10 = dVar3;
      }
      if (dVar9 <= dVar4) {
        dVar9 = dVar4;
      }
      dVar11 = (double)extraout_w1_00;
      if (dVar5 <= (double)extraout_w1_00) {
        dVar11 = dVar5;
      }
      dVar3 = dVar10;
      dVar4 = dVar9;
      dVar5 = dVar11;
      dVar10 = (double)extraout_var_00;
      if (dVar6 <= (double)extraout_var_00) {
        dVar10 = dVar6;
      }
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar3;
    return auVar8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t bounding_box() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:704978-705058 @ 0033389c
  // original_name: bounding_box
  #if 0
  std::uint8_t  [16]  ocr::LineOfSCCs::bounding_box(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    std::uint64_t uVar6;
    int extraout_w1;
    int extraout_w1_00;
    int extraout_w1_01;
    int extraout_var;
    int extraout_var_00;
    int extraout_var_01;
    std::uint64_t *puVar7;
    std::uint8_t auVar8 [16];
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    
    uVar6 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)this);
    puVar1 = *(std::uint64_t **)this;
    puVar2 = *(std::uint64_t **)(this + 8);
    dVar3 = (double)(int)uVar6;
    dVar4 = (double)(int)((std::uint64_t)uVar6 >> 0x20);
    dVar5 = (double)extraout_w1;
    dVar10 = (double)extraout_var;
    while (dVar11 = dVar10, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      uVar6 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar9 = (double)(int)((std::uint64_t)uVar6 >> 0x20);
      dVar10 = (double)(int)uVar6;
      if ((double)(int)uVar6 <= dVar3) {
        dVar10 = dVar3;
      }
      if (dVar9 <= dVar4) {
        dVar9 = dVar4;
      }
      dVar12 = (double)extraout_w1_00;
      if (dVar5 <= (double)extraout_w1_00) {
        dVar12 = dVar5;
      }
      dVar3 = dVar10;
      dVar4 = dVar9;
      dVar5 = dVar12;
      dVar10 = (double)extraout_var_00;
      if (dVar11 <= (double)extraout_var_00) {
        dVar10 = dVar11;
      }
    }
    puVar1 = *(std::uint64_t **)(this + 0x20);
    puVar2 = *(std::uint64_t **)(this + 0x18);
    while (dVar10 = dVar11, puVar2 != puVar1) {
      puVar7 = puVar2 + 1;
      uVar6 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar2);
      dVar9 = (double)(int)((std::uint64_t)uVar6 >> 0x20);
      dVar11 = (double)(int)uVar6;
      if ((double)(int)uVar6 <= dVar3) {
        dVar11 = dVar3;
      }
      if (dVar9 <= dVar4) {
        dVar9 = dVar4;
      }
      dVar12 = (double)extraout_w1_01;
      if (dVar5 <= (double)extraout_w1_01) {
        dVar12 = dVar5;
      }
      puVar2 = puVar7;
      dVar3 = dVar11;
      dVar4 = dVar9;
      dVar5 = dVar12;
      dVar11 = (double)extraout_var_01;
      if (dVar10 <= (double)extraout_var_01) {
        dVar11 = dVar10;
      }
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = dVar3;
    return auVar8;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t nb_pixels() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705067-705091 @ 003339b0
  // original_name: nb_pixels
  #if 0
  int  ocr::LineOfSCCs::nb_pixels(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    int iVar2;
    int iVar3;
    std::uint64_t *puVar4;
    std::uint64_t *puVar5;
    
    puVar1 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this == puVar1) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      puVar4 = *(std::uint64_t **)this;
      do {
        puVar5 = puVar4 + 1;
        iVar2 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar4);
        iVar3 = iVar2 + iVar3;
        puVar4 = puVar5;
      } while (puVar1 != puVar5);
    }
    return iVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t nb_pixels_square() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705100-705124 @ 00333a00
  // original_name: nb_pixels_square
  #if 0
  int  ocr::LineOfSCCs::nb_pixels_square(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    int iVar2;
    int iVar3;
    std::uint64_t *puVar4;
    std::uint64_t *puVar5;
    
    puVar1 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this == puVar1) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      puVar4 = *(std::uint64_t **)this;
      do {
        puVar5 = puVar4 + 1;
        iVar2 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar4);
        iVar3 = iVar3 + iVar2 * iVar2;
        puVar4 = puVar5;
      } while (puVar1 != puVar5);
    }
    return iVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t max_atom_height() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705133-705164 @ 00333a50
  // original_name: max_atom_height
  #if 0
  std::uint8_t  [16]  ocr::LineOfSCCs::max_atom_height(LineOfSCCs *this)

  {
    int iVar1;
    std::uint64_t *puVar2;
    int extraout_var;
    int extraout_var_00;
    std::uint64_t *puVar3;
    int iVar5;
    std::uint8_t auVar6 [16];
    std::uint64_t *puVar4;
    
    puVar2 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this != puVar2) {
      puVar3 = *(std::uint64_t **)this;
      iVar5 = 0;
      do {
        puVar4 = puVar3 + 1;
        common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar3);
        iVar1 = extraout_var - extraout_var_00;
        if (extraout_var - extraout_var_00 <= iVar5) {
          iVar1 = iVar5;
        }
        puVar3 = puVar4;
        iVar5 = iVar1;
      } while (puVar2 != puVar4);
      auVar6._0_8_ = (double)iVar1;
      auVar6._8_8_ = 0;
      return auVar6;
    }
    return ZEXT816(0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t max_atom_nb_pixels() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705173-705200 @ 00333abc
  // original_name: max_atom_nb_pixels
  #if 0
  int  ocr::LineOfSCCs::max_atom_nb_pixels(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    int iVar2;
    int iVar3;
    std::uint64_t *puVar4;
    std::uint64_t *puVar5;
    
    puVar1 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this == puVar1) {
      iVar2 = 0;
    }
    else {
      puVar4 = *(std::uint64_t **)this;
      iVar3 = 0;
      do {
        puVar5 = puVar4 + 1;
        iVar2 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar4);
        if (iVar2 <= iVar3) {
          iVar2 = iVar3;
        }
        puVar4 = puVar5;
        iVar3 = iVar2;
      } while (puVar1 != puVar5);
    }
    return iVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t nb_atoms() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705209-705214 @ 00333b10
  // original_name: nb_atoms
  #if 0
  int  ocr::LineOfSCCs::nb_atoms(LineOfSCCs *this)

  {
    return (int)((std::uint64_t)(*(long *)(this + 0x20) - *(long *)(this + 0x18)) >> 3) +
           (int)((std::uint64_t)(*(long *)(this + 8) - *(long *)this) >> 3);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] bool operator_fn_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705223-705227 @ 00333b30
  // original_name: operator<
  #if 0
  bool  ocr::LineOfSCCs::operator<(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    return *(double *)(this + 0x30) < *(double *)(param_1 + 0x30);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t distance_of_bounding_boxes_no_accent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705236-705342 @ 00333b44
  // original_name: distance_of_bounding_boxes_no_accent
  #if 0
  std::uint8_t  [16] 
  ocr::LineOfSCCs::distance_of_bounding_boxes_no_accent(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    double dVar3;
    double dVar4;
    std::uint64_t uVar5;
    int extraout_w1;
    int extraout_w1_00;
    int extraout_w1_01;
    int extraout_w1_02;
    int extraout_var;
    int extraout_var_00;
    int extraout_var_01;
    int extraout_var_02;
    double dVar6;
    std::uint8_t auVar7 [16];
    double dVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    double dVar13;
    double dVar14;
    double dVar15;
    
    uVar5 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)this);
    puVar1 = *(std::uint64_t **)this;
    puVar2 = *(std::uint64_t **)(this + 8);
    dVar11 = (double)(int)uVar5;
    dVar3 = (double)(int)((std::uint64_t)uVar5 >> 0x20);
    dVar6 = (double)extraout_w1;
    dVar8 = (double)extraout_var;
    while (dVar10 = dVar8, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      uVar5 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar8 = (double)(int)((std::uint64_t)uVar5 >> 0x20);
      dVar12 = (double)(int)uVar5;
      if ((double)(int)uVar5 <= dVar11) {
        dVar12 = dVar11;
      }
      if (dVar8 <= dVar3) {
        dVar8 = dVar3;
      }
      dVar13 = (double)extraout_w1_00;
      if (dVar6 <= (double)extraout_w1_00) {
        dVar13 = dVar6;
      }
      dVar11 = dVar12;
      dVar3 = dVar8;
      dVar6 = dVar13;
      dVar8 = (double)extraout_var_00;
      if (dVar10 <= (double)extraout_var_00) {
        dVar8 = dVar10;
      }
    }
    uVar5 = common::ConnectedComponent::get_bounding_box
                      ((ConnectedComponent *)**(std::uint64_t **)param_1);
    puVar1 = *(std::uint64_t **)param_1;
    puVar2 = *(std::uint64_t **)(param_1 + 8);
    dVar8 = (double)(int)uVar5;
    dVar12 = (double)(int)((std::uint64_t)uVar5 >> 0x20);
    dVar13 = (double)extraout_w1_01;
    dVar9 = (double)extraout_var_01;
    while (dVar4 = dVar9, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      uVar5 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar9 = (double)(int)((std::uint64_t)uVar5 >> 0x20);
      dVar14 = (double)(int)uVar5;
      if ((double)(int)uVar5 <= dVar8) {
        dVar14 = dVar8;
      }
      if (dVar9 <= dVar12) {
        dVar9 = dVar12;
      }
      dVar15 = (double)extraout_w1_02;
      if (dVar13 <= (double)extraout_w1_02) {
        dVar15 = dVar13;
      }
      dVar8 = dVar14;
      dVar12 = dVar9;
      dVar13 = dVar15;
      dVar9 = (double)extraout_var_02;
      if (dVar4 <= (double)extraout_var_02) {
        dVar9 = dVar4;
      }
    }
    dVar6 = dVar6 - dVar8;
    if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    dVar8 = dVar13 - dVar11;
    if (dVar13 - dVar11 <= dVar6) {
      dVar8 = dVar6;
    }
    dVar10 = dVar10 - dVar12;
    if (dVar10 <= 0.0) {
      dVar10 = 0.0;
    }
    dVar11 = dVar4 - dVar3;
    if (dVar4 - dVar3 <= dVar10) {
      dVar11 = dVar10;
    }
    auVar7._0_8_ = dVar8 + dVar11;
    auVar7._8_8_ = 0;
    return auVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t distance_in_y() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705351-705416 @ 00333cb4
  // original_name: distance_in_y
  #if 0
  std::uint8_t  [16]  ocr::LineOfSCCs::distance_in_y(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    double dVar3;
    double dVar4;
    int extraout_var;
    int extraout_var_00;
    int extraout_var_01;
    int extraout_var_02;
    int extraout_var_03;
    int extraout_var_04;
    int extraout_var_05;
    int extraout_var_06;
    double dVar5;
    double dVar6;
    std::uint8_t auVar7 [16];
    double dVar8;
    
    common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)this);
    puVar1 = *(std::uint64_t **)this;
    puVar2 = *(std::uint64_t **)(this + 8);
    dVar3 = (double)extraout_var;
    dVar6 = (double)extraout_var_03;
    while (dVar5 = dVar6, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar6 = (double)extraout_var_00;
      if ((double)extraout_var_00 <= dVar3) {
        dVar6 = dVar3;
      }
      dVar3 = dVar6;
      dVar6 = (double)extraout_var_04;
      if (dVar5 <= (double)extraout_var_04) {
        dVar6 = dVar5;
      }
    }
    common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)param_1);
    puVar1 = *(std::uint64_t **)param_1;
    puVar2 = *(std::uint64_t **)(param_1 + 8);
    dVar6 = (double)extraout_var_01;
    dVar8 = (double)extraout_var_05;
    while (dVar4 = dVar8, puVar1 = puVar1 + 1, puVar1 != puVar2) {
      common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
      dVar8 = (double)extraout_var_02;
      if ((double)extraout_var_02 <= dVar6) {
        dVar8 = dVar6;
      }
      dVar6 = dVar8;
      dVar8 = (double)extraout_var_06;
      if (dVar4 <= (double)extraout_var_06) {
        dVar8 = dVar4;
      }
    }
    dVar5 = dVar5 - dVar6;
    if (dVar5 <= 0.0) {
      dVar5 = 0.0;
    }
    dVar6 = dVar4 - dVar3;
    if (dVar4 - dVar3 <= dVar5) {
      dVar6 = dVar5;
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar6;
    return auVar7;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t distance_no_accent() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705425-705509 @ 00333dbc
  // original_name: distance_no_accent
  #if 0
  std::uint8_t  [16] 
  ocr::LineOfSCCs::distance_no_accent(LineOfSCCs *this,ConnectedComponent *param_1)

  {
    std::uint64_t *puVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    int iVar5;
    ConnectedComponent *pCVar6;
    ConnectedComponent *this_00;
    std::uint64_t *puVar7;
    double dVar9;
    double dVar10;
    std::uint64_t uVar11;
    std::uint8_t auVar12 [16];
    std::uint8_t auVar13 [16];
    std::uint64_t *puVar8;
    
    auVar12 = common::ConnectedComponent::get_bounding_box(param_1);
    puVar1 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this == puVar1) {
      pCVar6 = (ConnectedComponent *)0x0;
    }
    else {
      pCVar6 = (ConnectedComponent *)0x0;
      puVar7 = *(std::uint64_t **)this;
      dVar10 = 3.4028234663852886e+38;
      do {
        puVar8 = puVar7 + 1;
        this_00 = (ConnectedComponent *)*puVar7;
        auVar13 = common::ConnectedComponent::get_bounding_box(this_00);
        uVar2 = auVar13._8_4_ - auVar12._0_4_;
        uVar3 = auVar12._8_4_ - auVar13._0_4_;
        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar3 <= (int)uVar2) {
          uVar3 = uVar2;
        }
        uVar2 = auVar13._12_4_ - auVar12._4_4_;
        uVar4 = auVar12._12_4_ - auVar13._4_4_;
        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar4 <= (int)uVar2) {
          uVar4 = uVar2;
        }
        dVar9 = (double)(int)(uVar4 + uVar3);
        if (dVar10 <= (double)(int)(uVar4 + uVar3)) {
          dVar9 = dVar10;
          this_00 = pCVar6;
        }
        pCVar6 = this_00;
        puVar7 = puVar8;
        dVar10 = dVar9;
      } while (puVar1 != puVar8);
    }
    iVar5 = common::ConnectedComponent::L1_distance(pCVar6,param_1);
    dVar10 = (double)iVar5;
    uVar11 = 0;
    puVar7 = *(std::uint64_t **)(this + 8);
    for (puVar1 = *(std::uint64_t **)this; puVar1 != puVar7; puVar1 = puVar1 + 1) {
      pCVar6 = (ConnectedComponent *)*puVar1;
      auVar13 = common::ConnectedComponent::get_bounding_box(pCVar6);
      uVar2 = auVar13._8_4_ - auVar12._0_4_;
      uVar3 = auVar12._8_4_ - auVar13._0_4_;
      uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      if ((int)uVar3 <= (int)uVar2) {
        uVar3 = uVar2;
      }
      uVar2 = auVar13._12_4_ - auVar12._4_4_;
      uVar4 = auVar12._12_4_ - auVar13._4_4_;
      uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      if ((int)uVar4 <= (int)uVar2) {
        uVar4 = uVar2;
      }
      if ((double)(int)(uVar4 + uVar3) < dVar10) {
        iVar5 = common::ConnectedComponent::L1_distance(pCVar6,param_1);
        if ((double)iVar5 < dVar10) {
          dVar10 = (double)iVar5;
          uVar11 = 0;
        }
      }
    }
    auVar12._8_8_ = uVar11;
    auVar12._0_8_ = dVar10;
    return auVar12;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t distance_no_accent_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705518-705606 @ 00333f30
  // original_name: distance_no_accent
  #if 0
  std::uint8_t  [16] 
  ocr::LineOfSCCs::distance_no_accent(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    std::uint64_t *puVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    std::uint32_t uVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    double dVar8;
    ConnectedComponent *this_00;
    std::uint64_t *puVar9;
    double dVar10;
    std::uint64_t uVar11;
    double dVar12;
    double dVar13;
    std::uint8_t auVar14 [16];
    std::uint8_t auVar15 [16];
    
    auVar14 = common::ConnectedComponent::get_bounding_box
                        ((ConnectedComponent *)**(std::uint64_t **)param_1);
    puVar9 = *(std::uint64_t **)param_1;
    puVar1 = *(std::uint64_t **)(param_1 + 8);
    dVar5 = (double)auVar14._0_4_;
    dVar6 = (double)auVar14._4_4_;
    dVar7 = (double)auVar14._8_4_;
    dVar10 = (double)auVar14._12_4_;
    while (dVar8 = dVar10, puVar9 = puVar9 + 1, puVar9 != puVar1) {
      auVar14 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar9);
      dVar10 = (double)auVar14._0_4_;
      if ((double)auVar14._0_4_ <= dVar5) {
        dVar10 = dVar5;
      }
      dVar12 = (double)auVar14._4_4_;
      if ((double)auVar14._4_4_ <= dVar6) {
        dVar12 = dVar6;
      }
      dVar13 = (double)auVar14._8_4_;
      if (dVar7 <= (double)auVar14._8_4_) {
        dVar13 = dVar7;
      }
      dVar5 = dVar10;
      dVar6 = dVar12;
      dVar7 = dVar13;
      dVar10 = (double)auVar14._12_4_;
      if (dVar8 <= (double)auVar14._12_4_) {
        dVar10 = dVar8;
      }
    }
    puVar9 = *(std::uint64_t **)this;
    puVar1 = *(std::uint64_t **)(this + 8);
    if (puVar9 == puVar1) {
      auVar14 = ZEXT816(0x47efffffe0000000);
    }
    else {
      auVar14 = ZEXT816(0x47efffffe0000000);
      do {
        uVar11 = auVar14._8_8_;
        dVar10 = auVar14._0_8_;
        this_00 = (ConnectedComponent *)*puVar9;
        auVar15 = common::ConnectedComponent::get_bounding_box(this_00);
        auVar14._8_8_ = uVar11;
        auVar14._0_8_ = dVar10;
        uVar2 = auVar15._8_4_ - (int)dVar5;
        uVar3 = (int)dVar7 - auVar15._0_4_;
        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar3 <= (int)uVar2) {
          uVar3 = uVar2;
        }
        uVar2 = auVar15._12_4_ - (int)dVar6;
        uVar4 = (int)dVar8 - auVar15._4_4_;
        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
        if ((int)uVar4 <= (int)uVar2) {
          uVar4 = uVar2;
        }
        if ((double)(int)(uVar4 + uVar3) < dVar10) {
          auVar15 = distance_no_accent(param_1,this_00);
          auVar14._8_8_ = uVar11;
          if (auVar15._0_8_ < dVar10) {
            auVar14 = auVar15;
          }
        }
        puVar9 = puVar9 + 1;
      } while (puVar1 != puVar9);
    }
    return auVar14;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void split_accent_line_between_2_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705615-705754 @ 003340a4
  // original_name: split_accent_line_between_2_lines
  #if 0
  void 
  ocr::LineOfSCCs::split_accent_line_between_2_lines
            (LineOfSCCs *this,LineOfSCCs *param_1,LineOfSCCs *param_2)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    std::uint64_t *puVar3;
    bool bVar4;
    bool bVar5;
    char *pcVar6;
    void *pvVar7;
    long lVar8;
    std::uint64_t *puVar9;
    std::uint64_t uVar10;
    std::uint64_t *puVar11;
    std::uint64_t *puVar12;
    ConnectedComponent *pCVar13;
    void *pvVar14;
    size_t sVar15;
    double dVar16;
    double extraout_d0;
    
    puVar9 = *(std::uint64_t **)this;
    puVar2 = *(std::uint64_t **)(this + 8);
    puVar11 = *(std::uint64_t **)(this + 0x18);
    puVar3 = *(std::uint64_t **)(this + 0x20);
    puVar12 = puVar9;
    if (puVar9 == puVar2) {
      puVar12 = puVar11;
    }
    if (puVar9 != puVar2 || puVar3 != puVar12) {
      bVar4 = puVar9 == puVar2;
      do {
        pCVar13 = (ConnectedComponent *)*puVar12;
        dVar16 = (double)distance_no_accent(param_1,pCVar13);
        pcVar6 = (char *)distance_no_accent(param_2,pCVar13);
        if (extraout_d0 <= dVar16) {
          puVar9 = *(std::uint64_t **)(param_2 + 0x20);
          if (puVar9 == *(std::uint64_t **)(param_2 + 0x28)) {
            pvVar14 = *(void **)(param_2 + 0x18);
            sVar15 = (long)puVar9 - (long)pvVar14;
            uVar1 = ((long)sVar15 >> 3) + 1;
            if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar8 = (long)*(std::uint64_t **)(param_2 + 0x28) - (long)pvVar14;
            uVar10 = lVar8 >> 2;
            if (uVar1 <= uVar10) {
              uVar1 = uVar10;
            }
            if (0xffffffffffffffe < (std::uint64_t)(lVar8 >> 3)) {
              uVar1 = 0x1fffffffffffffff;
            }
            if (uVar1 == 0) {
              pvVar7 = (void *)0x0;
            }
            else {
              if (uVar1 >> 0x3d != 0) goto LAB_003342f8;
              pvVar7 = operator_new(uVar1 << 3);
            }
            puVar9 = (std::uint64_t *)((long)pvVar7 + ((long)sVar15 >> 3) * 8);
            *puVar9 = pCVar13;
            if (0 < (long)sVar15) {
              _memcpy(pvVar7,pvVar14,sVar15);
            }
            *(void **)(param_2 + 0x18) = pvVar7;
            *(std::uint64_t **)(param_2 + 0x20) = puVar9 + 1;
            *(void **)(param_2 + 0x28) = (void *)((long)pvVar7 + uVar1 * 8);
            goto joined_r0x00334280;
          }
          *puVar9 = pCVar13;
          *(std::uint64_t **)(param_2 + 0x20) = puVar9 + 1;
        }
        else {
          puVar9 = *(std::uint64_t **)(param_1 + 0x20);
          if (puVar9 == *(std::uint64_t **)(param_1 + 0x28)) {
            pvVar14 = *(void **)(param_1 + 0x18);
            sVar15 = (long)puVar9 - (long)pvVar14;
            uVar1 = ((long)sVar15 >> 3) + 1;
            if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar8 = (long)*(std::uint64_t **)(param_1 + 0x28) - (long)pvVar14;
            uVar10 = lVar8 >> 2;
            if (uVar1 <= uVar10) {
              uVar1 = uVar10;
            }
            if (0xffffffffffffffe < (std::uint64_t)(lVar8 >> 3)) {
              uVar1 = 0x1fffffffffffffff;
            }
            if (uVar1 == 0) {
              pvVar7 = (void *)0x0;
            }
            else {
              if (uVar1 >> 0x3d != 0) {
  LAB_003342f8:
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar6);
              }
              pvVar7 = operator_new(uVar1 << 3);
            }
            puVar9 = (std::uint64_t *)((long)pvVar7 + ((long)sVar15 >> 3) * 8);
            *puVar9 = pCVar13;
            if (0 < (long)sVar15) {
              _memcpy(pvVar7,pvVar14,sVar15);
            }
            *(void **)(param_1 + 0x18) = pvVar7;
            *(std::uint64_t **)(param_1 + 0x20) = puVar9 + 1;
            *(void **)(param_1 + 0x28) = (void *)((long)pvVar7 + uVar1 * 8);
  joined_r0x00334280:
            if (pvVar14 != (void *)0x0) {
              operator_delete(pvVar14);
            }
          }
          else {
            *puVar9 = pCVar13;
            *(std::uint64_t **)(param_1 + 0x20) = puVar9 + 1;
          }
        }
        puVar9 = puVar12 + 1;
        bVar5 = puVar9 == puVar2;
        if (bVar4) {
          bVar5 = bVar4;
        }
        puVar12 = puVar11;
        if (bVar4 || puVar9 != puVar2) {
          puVar12 = puVar9;
        }
        bVar4 = bVar5;
      } while ((!bVar5) || (puVar3 != puVar12));
      puVar9 = *(std::uint64_t **)this;
      puVar11 = *(std::uint64_t **)(this + 0x18);
    }
    *(std::uint64_t **)(this + 8) = puVar9;
    *(std::uint64_t **)(this + 0x20) = puVar11;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool too_far_to_be_accent_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705763-705771 @ 0033430c
  // original_name: too_far_to_be_accent_line
  #if 0
  bool 
  ocr::LineOfSCCs::too_far_to_be_accent_line(LineOfSCCs *this,LineOfSCCs *param_1,double param_2)

  {
    double dVar1;
    
    dVar1 = (double)distance_in_y(this,param_1);
    return param_2 < dVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::uint64_t is_possible_accent_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705780-705784 @ 00334334
  // original_name: is_possible_accent_line
  #if 0
  std::uint64_t ocr::LineOfSCCs::is_possible_accent_line(double param_1)

  {
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t is_line_made_of_noise() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705793-705820 @ 0033433c
  // original_name: is_line_made_of_noise
  #if 0
  std::uint64_t  ocr::LineOfSCCs::is_line_made_of_noise(LineOfSCCs *this)

  {
    std::uint64_t *puVar1;
    int iVar2;
    std::uint64_t *puVar3;
    int iVar5;
    std::uint64_t *puVar4;
    
    puVar1 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)this != puVar1) {
      puVar3 = *(std::uint64_t **)this;
      iVar5 = 0;
      do {
        puVar4 = puVar3 + 1;
        iVar2 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar3);
        if (iVar2 <= iVar5) {
          iVar2 = iVar5;
        }
        puVar3 = puVar4;
        iVar5 = iVar2;
      } while (puVar1 != puVar4);
      if (9 < iVar2) {
        return 0;
      }
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t is_accent_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:705829-706268 @ 003343a4
  // original_name: is_accent_line
  #if 0
  std::uint64_t ocr::LineOfSCCs::is_accent_line(LineOfSCCs *param_1,double param_2,ostream *param_3)

  {
    double dVar1;
    std::uint8_t *puVar2;
    char cVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    ostream *poVar8;
    ostream *poVar9;
    long *plVar10;
    int extraout_var;
    int extraout_var_00;
    int extraout_var_01;
    int extraout_var_02;
    ostream *in_x2;
    std::uint64_t uVar11;
    std::uint64_t *puVar12;
    int iVar13;
    int iVar14;
    std::uint64_t *puVar15;
    std::uint64_t *puVar16;
    double dVar17;
    double dVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    double dVar22;
    double in_d3;
    double dVar23;
    double dVar24;
    double dVar25;
    double dVar26;
    std::uint8_t auVar27 [16];
    std::uint64_t local_c0 [4];
    
    if (in_x2 != (ostream *)0x0) {
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (in_x2,"testing if line ",0x10);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"[bbox = ",8);
      local_c0[0] = bounding_box(param_1);
      poVar9 = common::operator<<(poVar9,(BasicBox *)local_c0);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9," nb atoms = ",0xc);
      poVar9 = (ostream *)
               std::ostream::operator<<
                         (poVar9,(int)((std::uint64_t)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18))
                                      >> 3) +
                                 (int)((std::uint64_t)(*(long *)(param_1 + 8) - *(long *)param_1) >> 3));
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,"]",1);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar8," is an accent line of ",0x16);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,"[bbox = ",8);
      local_c0[0] = bounding_box((LineOfSCCs *)param_3);
      poVar9 = common::operator<<(poVar9,(BasicBox *)local_c0);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>(poVar9," nb atoms = ",0xc);
      poVar9 = (ostream *)
               std::ostream::operator<<
                         (poVar9,(int)((std::uint64_t)(*(long *)(param_3 + 0x20) - *(long *)(param_3 + 0x18))
                                      >> 3) +
                                 (int)((std::uint64_t)(*(long *)(param_3 + 8) - *(long *)param_3) >> 3));
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,"]",1);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)local_c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)local_c0);
      std::ostream::put((char)poVar8);
      std::ostream::flush();
    }
    auVar27 = common::ConnectedComponent::get_bounding_box
                        ((ConnectedComponent *)**(std::uint64_t **)param_3);
    puVar16 = *(std::uint64_t **)param_3;
    puVar12 = *(std::uint64_t **)(param_3 + 8);
    dVar20 = (double)auVar27._0_4_;
    dVar25 = (double)auVar27._4_4_;
    dVar19 = (double)auVar27._8_4_;
    dVar23 = (double)auVar27._12_4_;
    while (dVar22 = dVar23, puVar16 = puVar16 + 1, puVar16 != puVar12) {
      auVar27 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar16);
      in_d3 = (double)auVar27._12_4_;
      dVar23 = (double)auVar27._0_4_;
      if ((double)auVar27._0_4_ <= dVar20) {
        dVar23 = dVar20;
      }
      dVar24 = (double)auVar27._4_4_;
      if ((double)auVar27._4_4_ <= dVar25) {
        dVar24 = dVar25;
      }
      dVar26 = (double)auVar27._8_4_;
      if (dVar19 <= (double)auVar27._8_4_) {
        dVar26 = dVar19;
      }
      dVar20 = dVar23;
      dVar25 = dVar24;
      dVar19 = dVar26;
      dVar23 = in_d3;
      if (dVar22 <= in_d3) {
        dVar23 = dVar22;
      }
    }
    auVar27 = common::ConnectedComponent::get_bounding_box
                        ((ConnectedComponent *)**(std::uint64_t **)param_1);
    puVar16 = *(std::uint64_t **)param_1;
    puVar12 = *(std::uint64_t **)(param_1 + 8);
    dVar23 = (double)auVar27._0_4_;
    dVar24 = (double)auVar27._4_4_;
    dVar26 = (double)auVar27._8_4_;
    dVar18 = (double)auVar27._12_4_;
    while (dVar1 = dVar18, puVar16 = puVar16 + 1, puVar16 != puVar12) {
      auVar27 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar16);
      in_d3 = (double)auVar27._12_4_;
      dVar18 = (double)auVar27._0_4_;
      if ((double)auVar27._0_4_ <= dVar23) {
        dVar18 = dVar23;
      }
      dVar17 = (double)auVar27._4_4_;
      if ((double)auVar27._4_4_ <= dVar24) {
        dVar17 = dVar24;
      }
      dVar21 = (double)auVar27._8_4_;
      if (dVar26 <= (double)auVar27._8_4_) {
        dVar21 = dVar26;
      }
      dVar23 = dVar18;
      dVar24 = dVar17;
      dVar26 = dVar21;
      dVar18 = in_d3;
      if (dVar1 <= in_d3) {
        dVar18 = dVar1;
      }
    }
    puVar16 = *(std::uint64_t **)(param_3 + 8);
    if (*(std::uint64_t **)param_3 == puVar16) {
      iVar13 = 0;
      puVar16 = *(std::uint64_t **)param_1;
      puVar12 = *(std::uint64_t **)(param_1 + 8);
      if (puVar16 != puVar12) goto LAB_00334674;
  LAB_003346a0:
      iVar4 = 0;
    }
    else {
      iVar13 = 0;
      puVar12 = *(std::uint64_t **)param_3;
      do {
        puVar15 = puVar12 + 1;
        iVar4 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar12);
        iVar13 = iVar4 + iVar13;
        puVar12 = puVar15;
      } while (puVar16 != puVar15);
      puVar16 = *(std::uint64_t **)param_1;
      puVar12 = *(std::uint64_t **)(param_1 + 8);
      if (puVar16 == puVar12) goto LAB_003346a0;
  LAB_00334674:
      iVar4 = 0;
      do {
        puVar15 = puVar16 + 1;
        iVar5 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar16);
        iVar4 = iVar5 + iVar4;
        puVar16 = puVar15;
      } while (puVar12 != puVar15);
    }
    if ((double)iVar13 <
        *(double *)(&accentDetectionThresholds + (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30) *
        (double)iVar4) {
      if (in_x2 == (ostream *)0x0) {
        return 0;
      }
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (in_x2," > accent line has too many pixels ",0x23);
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,iVar4);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," * ",3);
      poVar8 = (ostream *)
               std::ostream::operator<<
                         (poVar8,*(double *)
                                  (&accentDetectionThresholds +
                                  (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30));
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," vs ",4);
      cVar3 = std::ostream::operator<<(poVar8,iVar13);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)local_c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      goto LAB_00334db0;
    }
    puVar16 = *(std::uint64_t **)(param_3 + 8);
    if (*(std::uint64_t **)param_3 == puVar16) {
      iVar5 = 0;
      puVar16 = *(std::uint64_t **)param_1;
      puVar12 = *(std::uint64_t **)(param_1 + 8);
      if (puVar16 != puVar12) goto LAB_003347a0;
  LAB_003347d0:
      iVar6 = 0;
    }
    else {
      puVar12 = *(std::uint64_t **)param_3;
      iVar14 = 0;
      do {
        puVar15 = puVar12 + 1;
        iVar5 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar12);
        if (iVar5 <= iVar14) {
          iVar5 = iVar14;
        }
        puVar12 = puVar15;
        iVar14 = iVar5;
      } while (puVar16 != puVar15);
      puVar16 = *(std::uint64_t **)param_1;
      puVar12 = *(std::uint64_t **)(param_1 + 8);
      if (puVar16 == puVar12) goto LAB_003347d0;
  LAB_003347a0:
      iVar14 = 0;
      do {
        puVar15 = puVar16 + 1;
        iVar6 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar16);
        if (iVar6 <= iVar14) {
          iVar6 = iVar14;
        }
        puVar16 = puVar15;
        iVar14 = iVar6;
      } while (puVar12 != puVar15);
    }
    if (iVar6 < 10 && in_x2 != (ostream *)0x0) {
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (in_x2,"> is a noisy line ",0x12);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)local_c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)local_c0);
      std::ostream::put((char)poVar8);
      std::ostream::flush();
    }
    dVar17 = dVar25 - dVar22;
    dVar18 = 0.5;
    if ((in_x2 != (ostream *)0x0) && (dVar18 = dVar17, dVar17 < param_2 * 0.5)) {
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (in_x2,"> main line too small ",0x16);
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,dVar17);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," vs 0.5 * ",10);
      cVar3 = std::ostream::operator<<(poVar8,param_2);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)local_c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)local_c0);
      std::ostream::put(cVar3);
      std::ostream::flush();
    }
    bounding_box(param_1);
    dVar18 = in_d3 + dVar18;
    dVar21 = 0.5;
    bounding_box((LineOfSCCs *)param_3);
    puVar2 = &UNK_00a34f78;
    if ((in_d3 + dVar21) * 0.5 <= dVar18 * 0.5) {
      puVar2 = &DAT_00a34f80;
    }
    if ((9 < iVar6 || in_x2 == (ostream *)0x0) && 9 < iVar6) {
      dVar18 = *(double *)(puVar2 + (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30);
      dVar19 = dVar19 - dVar23;
      if (dVar19 <= 0.0) {
        dVar19 = 0.0;
      }
      dVar23 = dVar26 - dVar20;
      if (dVar26 - dVar20 <= dVar19) {
        dVar23 = dVar19;
      }
      dVar22 = dVar22 - dVar24;
      if (dVar22 <= 0.0) {
        dVar22 = 0.0;
      }
      dVar20 = dVar1 - dVar25;
      if (dVar1 - dVar25 <= dVar22) {
        dVar20 = dVar22;
      }
      if (dVar17 * dVar18 < dVar23 + dVar20) {
        if (in_x2 == (ostream *)0x0) {
          return 0;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (in_x2,"> accent line too far ",0x16);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(dVar23 + dVar20) / dVar17);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," > ",3);
        cVar3 = std::ostream::operator<<(poVar8,dVar18);
        std::ios_base::getloc();
        plVar10 = (long *)std::locale::use_facet((id *)local_c0);
        (**(code **)(*plVar10 + 0x38))(plVar10,10);
        goto LAB_00334db0;
      }
      dVar20 = (double)distance_no_accent(param_1,(LineOfSCCs *)param_3);
      if (dVar17 * dVar18 < dVar20) {
        if (in_x2 == (ostream *)0x0) {
          return 0;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (in_x2,"> accent line too far (accurate)",0x20);
        dVar20 = (double)distance_no_accent(param_1,(LineOfSCCs *)param_3);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,dVar20 / dVar17);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," > ",3);
        cVar3 = std::ostream::operator<<(poVar8,dVar18);
        std::ios_base::getloc();
        plVar10 = (long *)std::locale::use_facet((id *)local_c0);
        (**(code **)(*plVar10 + 0x38))(plVar10,10);
        goto LAB_00334db0;
      }
    }
    puVar16 = *(std::uint64_t **)(param_3 + 8);
    dVar25 = 0.0;
    dVar20 = 0.0;
    if (*(std::uint64_t **)param_3 != puVar16) {
      iVar14 = 0;
      puVar12 = *(std::uint64_t **)param_3;
      do {
        puVar15 = puVar12 + 1;
        iVar7 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar12);
        iVar14 = iVar14 + iVar7 * iVar7;
        puVar12 = puVar15;
      } while (puVar16 != puVar15);
      dVar20 = (double)iVar14;
    }
    puVar16 = *(std::uint64_t **)(param_1 + 8);
    if (*(std::uint64_t **)param_1 != puVar16) {
      iVar14 = 0;
      puVar12 = *(std::uint64_t **)param_1;
      do {
        puVar15 = puVar12 + 1;
        iVar7 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar12);
        iVar14 = iVar14 + iVar7 * iVar7;
        puVar12 = puVar15;
      } while (puVar16 != puVar15);
      dVar25 = (double)iVar14;
    }
    puVar16 = *(std::uint64_t **)(param_3 + 8);
    dVar23 = 0.0;
    dVar19 = 0.0;
    if (*(std::uint64_t **)param_3 != puVar16) {
      puVar12 = *(std::uint64_t **)param_3;
      iVar14 = 0;
      do {
        puVar15 = puVar12 + 1;
        common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar12);
        iVar7 = extraout_var - extraout_var_01;
        if (extraout_var - extraout_var_01 <= iVar14) {
          iVar7 = iVar14;
        }
        puVar12 = puVar15;
        iVar14 = iVar7;
      } while (puVar16 != puVar15);
      dVar19 = (double)iVar7;
    }
    puVar16 = *(std::uint64_t **)(param_1 + 8);
    if (*(std::uint64_t **)param_1 != puVar16) {
      puVar12 = *(std::uint64_t **)param_1;
      iVar14 = 0;
      do {
        puVar15 = puVar12 + 1;
        common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar12);
        iVar7 = extraout_var_00 - extraout_var_02;
        if (extraout_var_00 - extraout_var_02 <= iVar14) {
          iVar7 = iVar14;
        }
        puVar12 = puVar15;
        iVar14 = iVar7;
      } while (puVar16 != puVar15);
      dVar23 = (double)iVar7;
    }
    dVar20 = dVar20 / (double)iVar13;
    dVar25 = dVar25 / (double)iVar4;
    uVar11 = (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38);
    if (dVar25 * *(double *)(&DAT_00a34f60 + uVar11 * 0x30) <= dVar20) {
      if (dVar23 * *(double *)(&DAT_00a34f68 + uVar11 * 0x30) <= dVar19) {
        if (*(double *)(&DAT_00a34f70 + uVar11 * 0x30) * (double)iVar6 <= (double)iVar5) {
          if (in_x2 != (ostream *)0x0) {
            poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                               (in_x2,"is an accent line !",0x13);
            std::ios_base::getloc();
            plVar10 = (long *)std::locale::use_facet((id *)local_c0);
            (**(code **)(*plVar10 + 0x38))(plVar10,10);
            std::locale::~locale((locale *)local_c0);
            std::ostream::put((char)poVar8);
            std::ostream::flush();
          }
          return 1;
        }
        if (in_x2 == (ostream *)0x0) {
          return 0;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (in_x2,"> max atom size too big ",0x18);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,iVar6);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," * ",3);
        poVar8 = (ostream *)
                 std::ostream::operator<<
                           (poVar8,*(double *)
                                    (&DAT_00a34f70 + (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30));
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," vs ",4);
        cVar3 = std::ostream::operator<<(poVar8,iVar5);
        std::ios_base::getloc();
        plVar10 = (long *)std::locale::use_facet((id *)local_c0);
        (**(code **)(*plVar10 + 0x38))(plVar10,10);
      }
      else {
        if (in_x2 == (ostream *)0x0) {
          return 0;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (in_x2,"> max atom height too big ",0x1a);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,dVar23);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," * ",3);
        poVar8 = (ostream *)
                 std::ostream::operator<<
                           (poVar8,*(double *)
                                    (&DAT_00a34f68 + (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30));
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," vs ",4);
        cVar3 = std::ostream::operator<<(poVar8,dVar19);
        std::ios_base::getloc();
        plVar10 = (long *)std::locale::use_facet((id *)local_c0);
        (**(code **)(*plVar10 + 0x38))(plVar10,10);
      }
    }
    else {
      if (in_x2 == (ostream *)0x0) {
        return 0;
      }
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (in_x2,"> average size of atoms too big ",0x20);
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,dVar25);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," * ",3);
      poVar8 = (ostream *)
               std::ostream::operator<<
                         (poVar8,*(double *)(&DAT_00a34f60 + (std::uint64_t)*(std::uint32_t *)(param_1 + 0x38) * 0x30))
      ;
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8," vs ",4);
      cVar3 = std::ostream::operator<<(poVar8,dVar20);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)local_c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
    }
  LAB_00334db0:
    std::locale::~locale((locale *)local_c0);
    std::ostream::put(cVar3);
    std::ostream::flush();
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t operator_fn_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706277-706294 @ 00334eb8
  // original_name: operator<<
  #if 0
  ostream * ocr::operator<<(ostream *param_1,LineOfSCCs *param_2)

  {
    ostream *poVar1;
    std::uint64_t local_50 [4];
    
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"[bbox = ",8);
    local_50[0] = LineOfSCCs::bounding_box(param_2);
    poVar1 = common::operator<<(poVar1,(BasicBox *)local_50);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1," nb atoms = ",0xc);
    poVar1 = (ostream *)
             std::ostream::operator<<
                       (poVar1,(int)((std::uint64_t)(*(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x18)) >>
                                    3) + (int)((std::uint64_t)(*(long *)(param_2 + 8) - *(long *)param_2) >> 3
                                              ));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"]",1);
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void merge_with_accent_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706303-706317 @ 00334f5c
  // original_name: merge_with_accent_line
  #if 0
  void  ocr::LineOfSCCs::merge_with_accent_line(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
    insert<std::__wrap_iter<common::ConnectedComponent*const*>>
              ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>> *)
               (this + 0x18),*(std::uint64_t *)(this + 0x20),*(std::uint64_t *)param_1,
               *(std::uint64_t *)(param_1 + 8));
    std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
    insert<std::__wrap_iter<common::ConnectedComponent*const*>>
              ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>> *)
               (this + 0x18),*(std::uint64_t *)(this + 0x20),*(std::uint64_t *)(param_1 + 0x18),
               *(std::uint64_t *)(param_1 + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sort_and_uniquify_sccs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706454-706506 @ 003351a8
  // original_name: sort_and_uniquify_sccs
  #if 0
  void  ocr::LineOfSCCs::sort_and_uniquify_sccs(LineOfSCCs *this)

  {
    long lVar1;
    size_t sVar2;
    long *plVar3;
    long *plVar4;
    long *plVar5;
    long *plVar6;
    __less a_Stack_38 [8];
    
    std::__sort<std::__less<unsigned_long,unsigned_long>&,unsigned_long*>
              (*(std::uint64_t **)this,*(std::uint64_t **)(this + 8),a_Stack_38);
    plVar5 = *(long **)this;
    plVar3 = *(long **)(this + 8);
    plVar4 = plVar5;
    if (plVar5 != plVar3) {
      do {
        plVar5 = plVar4;
        plVar4 = plVar5 + 1;
        plVar6 = plVar3;
        if (plVar3 == plVar4) goto LAB_0033523c;
      } while (*plVar5 != *plVar4);
    }
    plVar6 = plVar5;
    if (plVar5 == plVar3) {
  LAB_0033523c:
      lVar1 = (long)plVar3 - (long)plVar6;
    }
    else {
      plVar4 = plVar5 + 2;
      if (plVar4 != plVar3) {
        do {
          if (*plVar5 != *plVar4) {
            plVar5 = plVar5 + 1;
            *plVar5 = *plVar4;
          }
          plVar4 = plVar4 + 1;
        } while (plVar3 != plVar4);
        plVar3 = *(long **)(this + 8);
      }
      plVar6 = plVar5 + 1;
      lVar1 = (long)plVar3 - (long)plVar6;
    }
    if (lVar1 != 0) {
      sVar2 = (long)plVar3 - ((long)plVar6 + lVar1);
      if (sVar2 != 0) {
        _memmove(plVar6,(void *)((long)plVar6 + lVar1),sVar2);
      }
      *(long **)(this + 8) = plVar6 + ((long)sVar2 >> 3);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t operator_fn_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706515-706535 @ 0033528c
  // original_name: operator<<
  #if 0
  ostream * common::operator<<(ostream *param_1,BasicBox *param_2)

  {
    ostream *poVar1;
    ostream *poVar2;
    
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"[",1);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"(",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(double *)(param_2 + 0x10));
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(double *)(param_2 + 0x18));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar2,")",1);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1," ; ",3);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"(",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(double *)param_2);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(double *)(param_2 + 8));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar2,")",1);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"]",1);
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProjectionLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706544-706562 @ 00335380
  // original_name: ProjectionLineSegmentor
  #if 0
  ProjectionLineSegmentor * 
  ocr::ProjectionLineSegmentor::ProjectionLineSegmentor(ProjectionLineSegmentor *this)

  {
    *(std::uint8_t ***)this = &PTR__ProjectionLineSegmentor_00c0c7f8;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(ProjectionLineSegmentor **)(this + 0x18) = this + 0x18;
    *(ProjectionLineSegmentor **)(this + 0x20) = this + 0x18;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)(this + 0x50));
    *(std::uint64_t *)(this + 0xf8) = 0x3fe6666666666666;
    *(std::uint16_t *)(this + 0x100) = 0;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProjectionLineSegmentor_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706571-706589 @ 00335474
  // original_name: ProjectionLineSegmentor
  #if 0
  ProjectionLineSegmentor * 
  ocr::ProjectionLineSegmentor::ProjectionLineSegmentor(ProjectionLineSegmentor *this)

  {
    *(std::uint8_t ***)this = &PTR__ProjectionLineSegmentor_00c0c7f8;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(ProjectionLineSegmentor **)(this + 0x18) = this + 0x18;
    *(ProjectionLineSegmentor **)(this + 0x20) = this + 0x18;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x48) = 0;
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)(this + 0x50));
    *(std::uint64_t *)(this + 0xf8) = 0x3fe6666666666666;
    *(std::uint16_t *)(this + 0x100) = 0;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProjectionLineSegmentor_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706598-706616 @ 00335478
  // original_name: ProjectionLineSegmentor
  #if 0
  ProjectionLineSegmentor * 
  ocr::ProjectionLineSegmentor::ProjectionLineSegmentor
            (ProjectionLineSegmentor *this,ProjectionLineSegmentor *param_1)

  {
    *(std::uint8_t ***)this = &PTR__ProjectionLineSegmentor_00c0c7f8;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(ProjectionLineSegmentor **)(this + 0x18) = this + 0x18;
    *(ProjectionLineSegmentor **)(this + 0x20) = this + 0x18;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    std::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)(this + 0x50));
    *(std::uint64_t *)(this + 0xf8) = *(std::uint64_t *)(param_1 + 0xf8);
    this[0x100] = param_1[0x100];
    this[0x101] = param_1[0x101];
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void ProjectionLineSegmentor_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706625-706632 @ 003355e0
  // original_name: ProjectionLineSegmentor
  #if 0
  void 
  ocr::ProjectionLineSegmentor::ProjectionLineSegmentor
            (ProjectionLineSegmentor *this,ProjectionLineSegmentor *param_1)

  {
    ProjectionLineSegmentor(this,param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void clone() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706641-706654 @ 003355e4
  // original_name: clone
  #if 0
  void  ocr::ProjectionLineSegmentor::clone(ProjectionLineSegmentor *this,bool param_1)

  {
    ProjectionLineSegmentor *this_00;
    std::uint64_t *in_x8;
    
    this_00 = operator_new(0x108);
    ProjectionLineSegmentor(this_00,this);
    *in_x8 = this_00;
    in_x8[1] = 0;
    boost::detail::sp_pointer_construct<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
              ((shared_ptr *)in_x8,this_00,(shared_count *)(in_x8 + 1));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706664-706668 @ 003356b0
  // original_name: init
  #if 0
  void ocr::ProjectionLineSegmentor::init(path *param_1,path *param_2,RessourcesManager *param_3)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void create_resources_manager() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706677-706691 @ 003356b4
  // original_name: create_resources_manager
  #if 0
  void 
  ocr::ProjectionLineSegmentor::create_resources_manager(ProjectionLineSegmentor *this)

  {
    RessourcesManager *pRVar1;
    std::uint64_t *in_x8;
    
    pRVar1 = operator_new(8);
    *(std::uint8_t ***)pRVar1 = &PTR__RessourcesManager_00c1faf0;
    *in_x8 = pRVar1;
    in_x8[1] = 0;
    boost::detail::sp_pointer_construct<common::RessourcesManager,common::RessourcesManager>
              ((shared_ptr *)in_x8,pRVar1,(shared_count *)(in_x8 + 1));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t segment() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706704-706954 @ 00335768
  // original_name: segment
  #if 0
  BasicSegmentedText *
  ocr::ProjectionLineSegmentor::segment
            (Image *param_1,Image *param_2,Enum *param_3,ProgressMonitor *param_4,MetaData *param_5)

  {
    BasicSegmentedText *this;
    Image *pIVar1;
    int iVar2;
    ConnectedComponentsOfImage *this_00;
    void *pvVar3;
    string *psVar4;
    long lVar5;
    long lVar6;
    Image *pIVar7;
    Image *pIVar8;
    long *plVar9;
    long local_130;
    long local_120;
    long lStack_118;
    long local_110;
    long lStack_108;
    long local_100;
    long lStack_f8;
    void *local_f0;
    std::uint64_t uStack_e8;
    std::uint32_t local_e0;
    std::uint8_t local_dc;
    char local_d9;
    void *local_d0 [2];
    char local_b9;
    long local_b8;
    long local_a8;
    long lStack_a0;
    long local_98;
    long lStack_90;
    long local_88;
    long lStack_80;
    string local_78 [24];
    
    pIVar8 = param_1 + 0x18;
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar6 = *(long *)(param_1 + 0x18);
      pIVar1 = *(Image **)(param_1 + 0x20);
      lVar5 = *(long *)pIVar1;
      *(std::uint64_t *)(lVar5 + 8) = *(std::uint64_t *)(lVar6 + 8);
      **(long **)(lVar6 + 8) = lVar5;
      *(std::uint64_t *)(param_1 + 0x28) = 0;
      while (pIVar1 != pIVar8) {
        pIVar7 = *(Image **)(pIVar1 + 8);
        pvVar3 = *(void **)(pIVar1 + 0x28);
        if (pvVar3 != (void *)0x0) {
          *(void **)(pIVar1 + 0x30) = pvVar3;
          operator_delete(pvVar3);
        }
        pvVar3 = *(void **)(pIVar1 + 0x10);
        if (pvVar3 != (void *)0x0) {
          *(void **)(pIVar1 + 0x18) = pvVar3;
          operator_delete(pvVar3);
        }
        operator_delete(pIVar1);
        pIVar1 = pIVar7;
      }
    }
    *(std::uint64_t *)(param_1 + 0x30) = 0;
    this = (BasicSegmentedText *)(param_1 + 0x50);
    ocr_rnn::BasicSegmentedText::clear(this);
    *(std::uint64_t *)(param_1 + 8) = 0;
    plVar9 = *(long **)(param_1 + 0x10);
    *(std::uint64_t *)(param_1 + 0x10) = 0;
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
    this_00 = operator_new(0x30);
    common::ConnectedComponentsOfImage::ConnectedComponentsOfImage(this_00,(Image *)param_3,true);
    boost::shared_ptr<common::ConnectedComponentsOfImage>::reset<common::ConnectedComponentsOfImage>
              ((shared_ptr<common::ConnectedComponentsOfImage> *)(param_1 + 8),this_00);
    make_lines((ProjectionLineSegmentor *)param_1,(Enum *)param_4);
    std::list<ocr::LineOfSCCs,std::allocator<ocr::LineOfSCCs>>::
    __sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
              (*(std::uint64_t *)(param_1 + 0x20),pIVar8,*(std::uint64_t *)(param_1 + 0x28),local_78);
    if (param_1[0x100] != (Image)0x0) {
      common::ConnectedComponentsOfImage::begin();
      common::ConnectedComponentsOfImage::end();
      if (local_a8 == lStack_a0) {
        if (local_88 != lStack_80) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            do {
              local_98 = local_98 + 0x48;
              if (local_98 == lStack_90) {
                local_88 = *(long *)(local_88 + 8);
                if (lStack_80 == local_88) goto LAB_003359b0;
                local_98 = *(long *)(local_88 + 0x10);
                lStack_90 = *(long *)(local_88 + 0x18);
              }
              if (local_88 == lStack_80) goto LAB_003359b0;
            } while (*(long *)(local_98 + 0x28) != 0);
          } while( true );
        }
      }
      else if ((local_b8 != local_98) || (local_88 == lStack_80)) {
        iVar2 = 0;
        lVar6 = local_88;
  LAB_00335920:
        iVar2 = iVar2 + 1;
        do {
          local_98 = local_98 + 0x48;
          if (local_98 == lStack_90) {
            local_88 = *(long *)(lVar6 + 8);
            local_98 = lStack_90;
            lVar6 = lStack_80;
            lVar5 = lStack_80;
            if (lStack_80 == local_88) goto joined_r0x00335968;
            local_98 = *(long *)(local_88 + 0x10);
            lStack_90 = *(long *)(local_88 + 0x18);
            lVar6 = local_88;
          }
          lVar5 = lStack_80;
          if ((local_88 == lStack_80) || (lVar5 = local_88, *(long *)(local_98 + 0x28) == 0))
          goto joined_r0x00335968;
        } while( true );
      }
      goto LAB_003359bc;
    }
    goto LAB_00335a44;
  joined_r0x00335b5c:
    local_100 = lVar5;
    if ((local_130 != local_110) || (local_100 == lStack_f8)) goto LAB_00335b14;
  LAB_00335ba4:
    if (9999 < iVar2) {
      return this;
    }
    goto LAB_00335bb0;
  joined_r0x00335968:
    local_88 = lVar5;
    if ((local_b8 != local_98) || (local_88 == lStack_80)) goto LAB_00335920;
  LAB_003359b0:
    if (iVar2 < 10000) {
  LAB_003359bc:
      populate_result(param_1,param_2);
      local_d9 = '\x14';
      local_e0 = 0x6169642e;
      uStack_e8._0_1_ = 'k';
      uStack_e8._1_1_ = 'e';
      uStack_e8._2_1_ = '_';
      uStack_e8._3_1_ = 'l';
      uStack_e8._4_1_ = 'i';
      uStack_e8._5_1_ = 'n';
      uStack_e8._6_1_ = 'e';
      uStack_e8._7_1_ = 's';
      local_f0 = (void *)0x616d5f7265746661;
      local_dc = 0;
      std::string::string(local_78,(string *)(param_1 + 0x38));
      psVar4 = (string *)boost::filesystem::path::operator/=((path *)local_78,(path *)&local_f0);
      std::string::string((string *)local_d0,psVar4);
      ocr_rnn::SegmentedText::export_to_dia((SegmentedText *)this,(path *)local_d0);
      if (local_b9 < '\0') {
        operator_delete(local_d0[0]);
      }
      if (local_d9 < '\0') {
        operator_delete(local_f0);
      }
    }
  LAB_00335a44:
    merge_lines_of_accents();
    remove_oversized_SCCs((ProjectionLineSegmentor *)param_1);
    remove_noise((ProjectionLineSegmentor *)param_1);
    std::list<ocr::LineOfSCCs,std::allocator<ocr::LineOfSCCs>>::
    __sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
              (*(std::uint64_t *)(param_1 + 0x20),pIVar8,*(std::uint64_t *)(param_1 + 0x28),local_78);
    for (pIVar8 = *(Image **)(param_1 + 0x20); pIVar8 != param_1 + 0x18;
        pIVar8 = *(Image **)(pIVar8 + 8)) {
      std::__sort<ocr::SortConnectedComponentsRightToLeft&,common::ConnectedComponent**>
                (*(ConnectedComponent ***)(pIVar8 + 0x10),*(ConnectedComponent ***)(pIVar8 + 0x18),
                 (SortConnectedComponentsRightToLeft *)local_78);
    }
    populate_result(param_1,param_2);
    if (param_1[0x100] != (Image)0x0) {
      common::ConnectedComponentsOfImage::begin();
      common::ConnectedComponentsOfImage::end();
      if (local_120 == lStack_118) {
        if (local_100 != lStack_f8) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            do {
              local_110 = local_110 + 0x48;
              if (local_110 == lStack_108) {
                local_100 = *(long *)(local_100 + 8);
                if (lStack_f8 == local_100) goto LAB_00335ba4;
                local_110 = *(long *)(local_100 + 0x10);
                lStack_108 = *(long *)(local_100 + 0x18);
              }
              if (local_100 == lStack_f8) goto LAB_00335ba4;
            } while (*(long *)(local_110 + 0x28) != 0);
          } while( true );
        }
      }
      else if ((local_130 != local_110) || (local_100 == lStack_f8)) {
        iVar2 = 0;
        lVar6 = local_100;
  LAB_00335b14:
        iVar2 = iVar2 + 1;
        do {
          local_110 = local_110 + 0x48;
          if (local_110 == lStack_108) {
            local_100 = *(long *)(lVar6 + 8);
            local_110 = lStack_108;
            lVar6 = lStack_f8;
            lVar5 = lStack_f8;
            if (lStack_f8 == local_100) goto joined_r0x00335b5c;
            local_110 = *(long *)(local_100 + 0x10);
            lStack_108 = *(long *)(local_100 + 0x18);
            lVar6 = local_100;
          }
          lVar5 = lStack_f8;
          if ((local_100 == lStack_f8) || (lVar5 = local_100, *(long *)(local_110 + 0x28) == 0))
          goto joined_r0x00335b5c;
        } while( true );
      }
  LAB_00335bb0:
      local_d9 = '\n';
      local_f0 = (void *)0x642e746c75736572;
      uStack_e8 = CONCAT53(uStack_e8._3_5_,0x6169);
      std::string::string(local_78,(string *)(param_1 + 0x38));
      psVar4 = (string *)boost::filesystem::path::operator/=((path *)local_78,(path *)&local_f0);
      std::string::string((string *)local_d0,psVar4);
      ocr_rnn::SegmentedText::export_to_dia((SegmentedText *)this,(path *)local_d0);
      if (local_b9 < '\0') {
        operator_delete(local_d0[0]);
      }
      if (local_d9 < '\0') {
        operator_delete(local_f0);
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void reset_common_ConnectedComponentsOfImage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:706965-707004 @ 00335cf8
  // original_name: reset<common::ConnectedComponentsOfImage>
  #if 0
  void 
  boost::shared_ptr<common::ConnectedComponentsOfImage>::reset<common::ConnectedComponentsOfImage>
            (shared_ptr<common::ConnectedComponentsOfImage> *this,ConnectedComponentsOfImage *param_1)

  {
    ConnectedComponentsOfImage *pCVar1;
    long *plVar2;
    int iVar3;
    ConnectedComponentsOfImage *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::
    sp_pointer_construct<common::ConnectedComponentsOfImage,common::ConnectedComponentsOfImage>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pCVar1 = *(ConnectedComponentsOfImage **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(ConnectedComponentsOfImage **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pCVar1;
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

[[maybe_unused]] void make_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:707017-708100 @ 00335df4
  // original_name: make_lines
  #if 0
  void 
  ocr::ProjectionLineSegmentor::make_lines(ProjectionLineSegmentor *this,Enum *param_1)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    int iVar3;
    std::uint32_t uVar4;
    std::uint64_t uVar5;
    char cVar6;
    path *ppVar7;
    string *psVar8;
    std::uint64_t *******pppppppuVar9;
    std::uint64_t *puVar10;
    long *plVar11;
    ostream *poVar12;
    int extraout_var;
    int extraout_var_00;
    ostream *poVar13;
    ostream *extraout_x0;
    void *pvVar14;
    void *pvVar15;
    void *pvVar16;
    int extraout_var_01;
    int extraout_var_02;
    ostream *extraout_x1;
    ostream *extraout_x1_00;
    int extraout_var_03;
    bool bVar17;
    int iVar18;
    std::uint64_t *******pppppppuVar19;
    std::uint64_t *******pppppppuVar20;
    char *pcVar21;
    std::uint64_t uVar22;
    long *plVar23;
    std::uint64_t *******pppppppuVar24;
    std::uint64_t uVar25;
    long lVar26;
    std::uint64_t uVar27;
    std::uint32_t uVar28;
    long lVar29;
    int iVar30;
    void *pvVar31;
    long *plVar32;
    long *plVar33;
    std::uint64_t uVar34;
    long *plVar35;
    long lVar36;
    int iVar37;
    std::uint64_t uVar38;
    std::uint32_t uVar39;
    size_t sVar40;
    ostream *poVar41;
    std::uint64_t ******ppppppuVar42;
    std::uint64_t ******ppppppuVar43;
    std::uint64_t ******ppppppuVar44;
    double dVar45;
    std::uint8_t auVar46 [16];
    std::uint64_t *******local_238;
    std::uint64_t uStack_230;
    std::uint64_t local_228;
    void *local_220;
    std::uint64_t uStack_218;
    long local_210;
    void *local_200;
    std::uint64_t uStack_1f8;
    long local_1f0;
    void *local_1e8 [2];
    char local_1d1;
    void *local_1d0 [2];
    char local_1b9;
    std::uint32_t local_1b8;
    long local_1b0;
    long local_1a0;
    long lStack_198;
    std::uint64_t local_190;
    std::uint16_t uStack_18a;
    std::uint64_t local_188;
    std::uint8_t uStack_182;
    std::uint8_t uStack_181;
    std::uint64_t local_180;
    long local_178;
    void *local_170;
    std::uint64_t uStack_168;
    std::uint64_t local_160;
    long local_158;
    std::uint32_t local_150;
    void *local_148;
    void *local_140;
    std::uint64_t local_138;
    std::uint8_t **local_130;
    void *local_128;
    void *pvStack_120;
    std::uint64_t local_118;
    void *pvStack_110;
    void *local_108;
    std::uint64_t uStack_100;
    long local_f0;
    long *local_e8;
    std::uint64_t local_e0;
    std::uint64_t *******pppppppuStack_d8;
    std::uint8_t local_d0;
    std::uint32_t local_cc;
    std::uint8_t local_c8 [16];
    std::uint8_t auStack_b4 [22];
    std::uint8_t auStack_9e [14];
    std::uint64_t *******pppppppuStack_90;
    long local_88;
    
    local_88 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_f0 = 0;
    local_e8 = (long *)0x0;
    if (this[0x100] != (ProjectionLineSegmentor)0x0) {
      ppVar7 = operator_new(0x138);
      local_180 = CONCAT17(0xe,(std::uint64_t)local_180);
      local_190 = 0x6c5f656b616d;
      uStack_18a = 0x6e69;
      local_188 = 0x676f6c2e7365;
      uStack_182 = 0;
      std::string::string((string *)&local_170,(string *)(this + 0x38));
      psVar8 = (string *)boost::filesystem::path::operator/=((path *)&local_170,(path *)&local_190);
      std::string::string((string *)local_c8,psVar8);
      if (local_160._7_1_ < '\0') {
        operator_delete(local_170);
      }
      boost::iostreams::
      stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
      stream<boost::filesystem::path>(ppVar7,(type *)local_c8);
      boost::
      shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
      ::
      reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                ((shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                  *)&local_f0,(stream *)ppVar7);
      if (local_180 < 0) {
        operator_delete((void *)CONCAT26(uStack_18a,local_190));
      }
    }
    uStack_168 = 0;
    local_170 = (void *)0x0;
    local_158 = 0;
    local_160 = (std::uint64_t *)0x0;
    local_150 = 0x3f800000;
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = 0;
    local_130 = &PTR__Pool_00c0c890;
    pvStack_120 = (void *)0x0;
    local_128 = (void *)0x0;
    pvStack_110 = (void *)0x0;
    local_118 = 0;
    uStack_100 = 0;
    local_108 = (void *)0x0;
    common::ConnectedComponentsOfImage::begin();
    common::ConnectedComponentsOfImage::end();
    lVar36 = local_180;
  LAB_00335f28:
    if (lVar36 == local_178) {
      if (local_1a0 == lStack_198) goto LAB_00335fc4;
    }
    else if ((local_1a0 != lStack_198) && (CONCAT26(uStack_18a,local_190) == local_1b0))
    goto LAB_00335fc4;
    HistogramOfSCCs::add
              ((HistogramOfSCCs *)&local_170,(ConnectedComponent *)CONCAT26(uStack_18a,local_190));
    lVar26 = CONCAT26(uStack_18a,local_190);
    lVar29 = CONCAT17(uStack_181,CONCAT16(uStack_182,local_188));
    do {
      lVar26 = lVar26 + 0x48;
      local_190 = (std::uint64_t)lVar26;
      uStack_18a = (std::uint16_t)((std::uint64_t)lVar26 >> 0x30);
      lVar36 = local_180;
      if (lVar26 == lVar29) {
        local_180 = *(long *)(local_180 + 8);
        lVar36 = local_178;
        if (local_178 == local_180) goto LAB_00335f28;
        lVar26 = *(long *)(local_180 + 0x10);
        local_190 = (std::uint64_t)lVar26;
        uStack_18a = (std::uint16_t)((std::uint64_t)lVar26 >> 0x30);
        lVar29 = *(long *)(local_180 + 0x18);
        local_188 = (std::uint64_t)lVar29;
        uStack_182 = (std::uint8_t)((std::uint64_t)lVar29 >> 0x30);
        uStack_181 = (std::uint8_t)((std::uint64_t)lVar29 >> 0x38);
        lVar36 = local_180;
      }
      local_180 = lVar36;
      if ((lVar36 == local_178) || (*(long *)(lVar26 + 0x28) == 0)) goto LAB_00335f28;
    } while( true );
  LAB_00335fc4:
  LAB_00335fe0:
    do {
      if (local_140 != local_148) {
        HistogramOfSCCs::make_histogram((HistogramOfSCCs *)&local_170);
      }
      if (local_158 != 0) {
        HistogramOfSCCs::erase_pending((HistogramOfSCCs *)&local_170);
      }
      pvVar31 = local_128;
      if ((long)pvStack_120 - (long)local_128 >> 6 == (long)local_108 - (long)pvStack_110 >> 2) {
        local_130 = &PTR__Pool_00c0c890;
        pvVar14 = pvStack_120;
        while (uVar5 = pvVar14, (void *)uVar5 != pvVar31) {
          pvVar14 = *(void **)(uVar5 + -0x20);
          if (pvVar14 != (void *)0x0) {
            *(void **)(uVar5 + -0x18) = pvVar14;
            operator_delete(pvVar14);
          }
          pvVar15 = *(void **)(uVar5 + -0x38);
          pvVar14 = (void *)(uVar5 + -0x40);
          if (pvVar15 != (void *)0x0) {
            *(void **)(uVar5 + -0x30) = pvVar15;
            operator_delete(pvVar15);
          }
        }
        pvStack_120 = pvVar31;
        local_108 = pvStack_110;
        if (pvStack_110 != (void *)0x0) {
          operator_delete(pvStack_110);
        }
        pvVar31 = local_128;
        pvVar14 = pvStack_120;
        if (local_128 != (void *)0x0) {
          while (pvVar15 = pvVar14, pvVar15 != pvVar31) {
            pvVar14 = *(void **)((long)pvVar15 + -0x20);
            if (pvVar14 != (void *)0x0) {
              *(void **)((long)pvVar15 + -0x18) = pvVar14;
              operator_delete(pvVar14);
            }
            pvVar16 = *(void **)((long)pvVar15 + -0x38);
            pvVar14 = (void *)((long)pvVar15 + -0x40);
            if (pvVar16 != (void *)0x0) {
              *(void **)((long)pvVar15 + -0x30) = pvVar16;
              operator_delete(pvVar16);
            }
          }
          pvStack_120 = pvVar31;
          operator_delete(local_128);
        }
        pvVar31 = local_170;
        puVar10 = local_160;
        if (local_148 != (void *)0x0) {
          local_140 = local_148;
          operator_delete(local_148);
          pvVar31 = local_170;
          puVar10 = local_160;
        }
        while (puVar10 != (void *)0x0) {
          pvVar14 = (void *)*puVar10;
          local_170 = pvVar31;
          operator_delete(puVar10);
          pvVar31 = local_170;
          puVar10 = pvVar14;
        }
        local_170 = (void *)0x0;
        if (pvVar31 != (void *)0x0) {
          operator_delete(pvVar31);
        }
        plVar11 = local_e8;
        if (local_e8 != (long *)0x0) {
          LOAcquire();
          iVar18 = (int)local_e8[1];
          *(int *)(local_e8 + 1) = iVar18 + -1;
          LORelease();
          if (iVar18 == 1) {
            (**(code **)(*local_e8 + 0x10))(local_e8);
            LOAcquire();
            iVar18 = *(int *)((long)plVar11 + 0xc);
            *(int *)((long)plVar11 + 0xc) = iVar18 + -1;
            LORelease();
            if (iVar18 == 1) {
              (**(code **)(*plVar11 + 0x18))(plVar11);
            }
          }
        }
        if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_88) {
          return;
        }
                      /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      HistogramOfSCCs::get_max();
      if (this[0x100] == (ProjectionLineSegmentor)0x0) {
        lVar36 = (long)(int)local_1b8;
        uVar39 = local_1b8;
      }
      else {
        if (this[0x101] != (ProjectionLineSegmentor)0x0) {
          local_e0 = *(std::uint64_t *)(this + 0x28);
          local_238 = (std::uint64_t *******)0x0;
          uStack_230 = 0;
          local_228 = 0;
          local_d0 = 0x30;
          local_cc = 0x30;
          pppppppuStack_d8 = (std::uint64_t *******)auStack_9e;
          auStack_9e._6_8_ = (std::uint64_t)local_c8 | 2;
          pppppppuStack_90 = (std::uint64_t *******)auStack_9e;
          pppppppuVar9 = (std::uint64_t *******)
                         boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>
                         ::convert((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)
                                   &local_e0);
          uVar34 = (long)auStack_9e + -(long)pppppppuVar9;
          auStack_9e._6_8_ = pppppppuVar9;
          if (uVar34 < 0x17) {
            pppppppuStack_90 = (std::uint64_t *******)auStack_9e;
            pppppppuVar19 = &local_238;
          }
          else {
            pppppppuStack_90 = (std::uint64_t *******)auStack_9e;
            std::string::__grow_by
                      ((std::uint64_t)&local_238,0x16,(std::uint64_t)(auStack_b4 + -(long)pppppppuVar9),0,0,0);
            pppppppuVar19 = local_238;
            if (-1 < local_228) {
              pppppppuVar19 = &local_238;
            }
          }
          pppppppuVar20 = pppppppuVar19;
          if (pppppppuVar9 != (std::uint64_t *******)auStack_9e) {
            if ((0x1f < uVar34) &&
               ((auStack_9e <= pppppppuVar19 ||
                ((std::uint8_t *)((long)auStack_9e + (long)pppppppuVar19) + -(long)pppppppuVar9 <=
                 pppppppuVar9)))) {
              uVar22 = uVar34 & 0xffffffffffffffe0;
              pppppppuVar20 = (std::uint64_t *******)((long)pppppppuVar19 + uVar22);
              pppppppuVar24 = pppppppuVar9 + 2;
              pppppppuVar19 = pppppppuVar19 + 2;
              uVar38 = uVar22;
              do {
                ppppppuVar42 = pppppppuVar24[-2];
                ppppppuVar44 = pppppppuVar24[1];
                ppppppuVar43 = *pppppppuVar24;
                pppppppuVar19[-1] = pppppppuVar24[-1];
                pppppppuVar19[-2] = ppppppuVar42;
                pppppppuVar19[1] = ppppppuVar44;
                *pppppppuVar19 = ppppppuVar43;
                pppppppuVar24 = pppppppuVar24 + 4;
                pppppppuVar19 = pppppppuVar19 + 4;
                uVar38 = uVar38 - 0x20;
              } while (uVar38 != 0);
              pppppppuVar19 = pppppppuVar20;
              pppppppuVar9 = (std::uint64_t *******)((long)pppppppuVar9 + uVar22);
              if (uVar22 == uVar34) goto LAB_00336110;
            }
            do {
              pppppppuVar24 = (std::uint64_t *******)((long)pppppppuVar9 + 1);
              *(std::uint8_t *)pppppppuVar19 = *(std::uint8_t *)pppppppuVar9;
              pppppppuVar20 = (std::uint64_t *******)((long)pppppppuVar19 + 1);
              pppppppuVar19 = (std::uint64_t *******)((long)pppppppuVar19 + 1);
              pppppppuVar9 = pppppppuVar24;
            } while ((std::uint64_t *******)auStack_9e != pppppppuVar24);
          }
  LAB_00336110:
          *(std::uint8_t *)pppppppuVar20 = 0;
          if (-1 < local_228) {
            local_228 = CONCAT17((char)uVar34,(std::uint64_t)local_228);
            uVar34 = uStack_230;
          }
          uStack_230 = uVar34;
          puVar10 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_238,(char *)0x0);
          uStack_218 = puVar10[1];
          local_220 = (void *)*puVar10;
          local_210 = puVar10[2];
          puVar10[1] = 0;
          puVar10[2] = 0;
          *puVar10 = 0;
          puVar10 = (std::uint64_t *)std::string::append((char *)&local_220);
          uStack_1f8 = puVar10[1];
          local_200 = (void *)*puVar10;
          local_1f0 = puVar10[2];
          puVar10[1] = 0;
          puVar10[2] = 0;
          *puVar10 = 0;
          std::string::string((string *)local_1e8,(string *)&local_200);
          std::string::string((string *)local_c8,(string *)(this + 0x38));
          psVar8 = (string *)boost::filesystem::path::operator/=((path *)local_c8,(path *)local_1e8);
          std::string::string((string *)local_1d0,psVar8);
          HistogramOfSCCs::print_image((HistogramOfSCCs *)&local_170,(path *)local_1d0);
          if (local_1b9 < '\0') {
            operator_delete(local_1d0[0]);
          }
          if (local_1d1 < '\0') {
            operator_delete(local_1e8[0]);
          }
          if (local_1f0 < 0) {
            operator_delete(local_200);
          }
          if (local_210 < 0) {
            operator_delete(local_220);
          }
          if (local_228 < 0) {
            operator_delete(local_238);
          }
        }
        cVar6 = (char)local_f0;
        std::ios_base::getloc();
        plVar11 = (long *)std::locale::use_facet((id *)local_c8);
        (**(code **)(*plVar11 + 0x38))(plVar11,10);
        std::locale::~locale((locale *)local_c8);
        std::ostream::put(cVar6 + '\x10');
        std::ostream::flush();
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)(local_f0 + 0x10),
                             "creating line, with max cell at coordinate: ",0x2c);
        uVar39 = local_1b8;
        lVar36 = (long)(int)local_1b8;
        puVar10 = *(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 8);
        if (*(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 0x10) == puVar10) {
          common::ConnectedComponent::get_bounding_box
                    ((ConnectedComponent *)**(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 0x20));
          iVar18 = extraout_var;
        }
        else {
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10);
          iVar18 = extraout_var_01;
        }
        cVar6 = std::ostream::operator<<(poVar12,(double)iVar18);
        std::ios_base::getloc();
        plVar11 = (long *)std::locale::use_facet((id *)local_c8);
        (**(code **)(*plVar11 + 0x38))(plVar11,10);
        std::locale::~locale((locale *)local_c8);
        std::ostream::put(cVar6);
        std::ostream::flush();
      }
      uVar34 = (std::uint64_t)uVar39;
      puVar10 = *(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 8);
      if (*(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 0x10) == puVar10) {
        common::ConnectedComponent::get_bounding_box
                  ((ConnectedComponent *)**(std::uint64_t **)((long)local_128 + lVar36 * 0x40 + 0x20));
        iVar18 = extraout_var_00;
      }
      else {
        common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10);
        iVar18 = extraout_var_02;
      }
      poVar12 = (ostream *)new_line(this,(double)iVar18,param_1);
      iVar18 = (int)(*(double *)(this + 0xf8) *
                    (double)(long)*(int *)((long)local_128 + lVar36 * 0x40 + 4));
      if (iVar18 < 2) {
        iVar18 = 1;
      }
      poVar13 = poVar12;
      if (this[0x100] != (ProjectionLineSegmentor)0x0) {
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)(local_f0 + 0x10),"max nb pix = ",0xd);
        poVar13 = (ostream *)
                  std::ostream::operator<<(poVar13,*(int *)((long)local_128 + lVar36 * 0x40 + 4));
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar13," threshold  = ",0xe);
        cVar6 = std::ostream::operator<<(poVar13,iVar18);
        std::ios_base::getloc();
        plVar11 = (long *)std::locale::use_facet((id *)local_c8);
        (**(code **)(*plVar11 + 0x38))(plVar11,10);
        std::locale::~locale((locale *)local_c8);
        std::ostream::put(cVar6);
        poVar13 = (ostream *)std::ostream::flush();
        if (this[0x100] != (ProjectionLineSegmentor)0x0) {
          poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)(local_f0 + 0x10),"serching sccs backwrds ",0x17);
          std::ios_base::getloc();
          plVar11 = (long *)std::locale::use_facet((id *)local_c8);
          (**(code **)(*plVar11 + 0x38))(plVar11,10);
          std::locale::~locale((locale *)local_c8);
          std::ostream::put((char)poVar13);
          poVar13 = (ostream *)std::ostream::flush();
        }
      }
      if (-1 < (int)uVar39) {
        bVar17 = false;
        iVar30 = 0;
        dVar45 = 0.0;
        uVar38 = uVar34;
        do {
          iVar37 = (int)uVar38;
          if (bVar17) {
  LAB_0033660c:
            if (iVar30 < 1) {
              if (this[0x100] == (ProjectionLineSegmentor)0x0) goto LAB_00336af0;
              poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_f0 + 0x10),"breaking",8);
              std::ios_base::getloc();
              plVar11 = (long *)std::locale::use_facet((id *)local_c8);
              (**(code **)(*plVar11 + 0x38))(plVar11,10);
              std::locale::~locale((locale *)local_c8);
              std::ostream::put((char)poVar13);
              poVar13 = (ostream *)std::ostream::flush();
              break;
            }
            bVar17 = true;
          }
          else {
            uVar22 = uVar38 & 0xffffffff;
            iVar3 = *(int *)((long)local_128 + uVar22 * 0x40 + 4);
            if (iVar3 < iVar18) {
              puVar10 = *(std::uint64_t **)((long)local_128 + uVar22 * 0x40 + 8);
              if (*(std::uint64_t **)((long)local_128 + uVar22 * 0x40 + 0x10) == puVar10) {
                poVar13 = (ostream *)
                          common::ConnectedComponent::get_bounding_box
                                    ((ConnectedComponent *)
                                     **(std::uint64_t **)((long)local_128 + uVar22 * 0x40 + 0x20));
              }
              else {
                common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10);
                poVar13 = extraout_x1;
              }
              dVar45 = (double)(int)((std::uint64_t)poVar13 >> 0x20);
              iVar30 = iVar3;
              if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                cVar6 = (char)local_f0;
                std::ios_base::getloc();
                plVar11 = (long *)std::locale::use_facet((id *)local_c8);
                (**(code **)(*plVar11 + 0x38))(plVar11,10);
                std::locale::~locale((locale *)local_c8);
                std::ostream::put(cVar6 + '\x10');
                std::ostream::flush();
                poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_f0 + 0x10),"reach threshold at coordinate : ",
                                     0x20);
                poVar13 = (ostream *)std::ostream::operator<<(poVar13,dVar45);
                poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar13," running sum is : ",0x12);
                cVar6 = std::ostream::operator<<(poVar13,iVar3);
                std::ios_base::getloc();
                plVar11 = (long *)std::locale::use_facet((id *)local_c8);
                (**(code **)(*plVar11 + 0x38))(plVar11,10);
                std::locale::~locale((locale *)local_c8);
                std::ostream::put(cVar6);
                poVar13 = (ostream *)std::ostream::flush();
              }
              goto LAB_0033660c;
            }
            bVar17 = false;
          }
          uVar22 = uVar38 & 0xffffffff;
          puVar10 = *(std::uint64_t **)((long)local_128 + uVar22 * 0x40 + 8);
          puVar2 = *(std::uint64_t **)((long)local_128 + uVar22 * 0x40 + 0x10);
          if (puVar10 != puVar2) {
            if (bVar17) {
              do {
                poVar13 = (ostream *)
                          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10)
                ;
                if (dVar45 < (double)(int)((std::uint64_t)poVar13 >> 0x20)) {
                  if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                    poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                        ((ostream *)(local_f0 + 0x10)," push, sum = ",0xd);
                    poVar13 = (ostream *)std::ostream::operator<<(poVar13,iVar30);
                    poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar13," - ",3);
                    auVar46 = common::ConnectedComponent::get_bounding_box
                                        ((ConnectedComponent *)*puVar10);
                    local_c8 = auVar46;
                    poVar13 = common::operator<<(poVar13,(BasicBox *)local_c8);
                  }
                  puVar1 = *(std::uint64_t **)(poVar12 + 8);
                  if (puVar1 == *(std::uint64_t **)(poVar12 + 0x10)) {
                    pvVar31 = *(void **)poVar12;
                    sVar40 = (long)puVar1 - (long)pvVar31;
                    uVar25 = ((long)sVar40 >> 3) + 1;
                    if (uVar25 >> 0x3d != 0) goto LAB_00337424;
                    lVar36 = (long)*(std::uint64_t **)(poVar12 + 0x10) - (long)pvVar31;
                    uVar27 = lVar36 >> 2;
                    if (uVar25 <= uVar27) {
                      uVar25 = uVar27;
                    }
                    if (0xffffffffffffffe < (std::uint64_t)(lVar36 >> 3)) {
                      uVar25 = 0x1fffffffffffffff;
                    }
                    if (uVar25 == 0) {
                      pvVar14 = (void *)0x0;
                    }
                    else {
                      if (uVar25 >> 0x3d != 0) goto LAB_00337430;
                      pvVar14 = operator_new(uVar25 << 3);
                    }
                    puVar1 = (std::uint64_t *)((long)pvVar14 + ((long)sVar40 >> 3) * 8);
                    *puVar1 = *puVar10;
                    if (0 < (long)sVar40) {
                      _memcpy(pvVar14,pvVar31,sVar40);
                    }
                    *(void **)poVar12 = pvVar14;
                    *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                    *(void **)(poVar12 + 0x10) = (void *)((long)pvVar14 + uVar25 * 8);
                    if (pvVar31 != (void *)0x0) {
                      operator_delete(pvVar31);
                    }
                  }
                  else {
                    *puVar1 = *puVar10;
                    *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                  }
                  poVar13 = (ostream *)
                            common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar10);
                  iVar30 = iVar30 - (int)poVar13;
                }
                puVar10 = puVar10 + 1;
              } while (puVar2 != puVar10);
            }
            else {
              do {
                if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                  poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                      ((ostream *)(local_f0 + 0x10)," push, sum = ",0xd);
                  poVar13 = (ostream *)std::ostream::operator<<(poVar13,iVar30);
                  poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar13," - ",3);
                  auVar46 = common::ConnectedComponent::get_bounding_box
                                      ((ConnectedComponent *)*puVar10);
                  local_c8 = auVar46;
                  poVar13 = common::operator<<(poVar13,(BasicBox *)local_c8);
                }
                puVar1 = *(std::uint64_t **)(poVar12 + 8);
                if (puVar1 == *(std::uint64_t **)(poVar12 + 0x10)) {
                  pvVar31 = *(void **)poVar12;
                  sVar40 = (long)puVar1 - (long)pvVar31;
                  uVar25 = ((long)sVar40 >> 3) + 1;
                  if (uVar25 >> 0x3d != 0) {
  LAB_00337424:
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  lVar36 = (long)*(std::uint64_t **)(poVar12 + 0x10) - (long)pvVar31;
                  uVar27 = lVar36 >> 2;
                  if (uVar25 <= uVar27) {
                    uVar25 = uVar27;
                  }
                  if (0xffffffffffffffe < (std::uint64_t)(lVar36 >> 3)) {
                    uVar25 = 0x1fffffffffffffff;
                  }
                  if (uVar25 == 0) {
                    pvVar14 = (void *)0x0;
                  }
                  else {
                    if (uVar25 >> 0x3d != 0) {
  LAB_00337430:
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error((char *)poVar13);
                    }
                    pvVar14 = operator_new(uVar25 << 3);
                  }
                  puVar1 = (std::uint64_t *)((long)pvVar14 + ((long)sVar40 >> 3) * 8);
                  *puVar1 = *puVar10;
                  if (0 < (long)sVar40) {
                    _memcpy(pvVar14,pvVar31,sVar40);
                  }
                  *(void **)poVar12 = pvVar14;
                  *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                  *(void **)(poVar12 + 0x10) = (void *)((long)pvVar14 + uVar25 * 8);
                  if (pvVar31 != (void *)0x0) {
                    operator_delete(pvVar31);
                  }
                }
                else {
                  *puVar1 = *puVar10;
                  *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                }
                poVar13 = (ostream *)
                          common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar10);
                iVar30 = iVar30 - (int)poVar13;
                puVar10 = puVar10 + 1;
              } while (puVar2 != puVar10);
            }
          }
          uVar25 = (long)pvStack_120 - (long)local_128 >> 6;
          if ((uVar22 < uVar25) && (*(char *)((long)local_128 + uVar22 * 0x40 + 0x38) == '\0')) {
            pcVar21 = (char *)((long)local_128 + uVar22 * 0x40 + 0x78);
            do {
              if (uVar25 - 1 == uVar22) {
                iVar37 = (int)uVar25;
                uVar38 = uVar25;
                goto joined_r0x00336938;
              }
              uVar22 = uVar22 + 1;
              cVar6 = *pcVar21;
              pcVar21 = pcVar21 + 0x40;
            } while (cVar6 == '\0');
            iVar37 = (int)uVar22;
            uVar38 = uVar22;
          }
  joined_r0x00336938:
          uVar22 = 0;
          if ((long)pvStack_120 - (long)local_128 != 0) {
            iVar37 = (int)uVar38;
            if (*(char *)((long)local_128 + 0x38) == '\0') {
              uVar38 = 0;
              pcVar21 = (char *)((long)local_128 + 0x78);
              do {
                uVar22 = uVar25;
                if (uVar25 - 1 == uVar38) break;
                uVar22 = uVar38 + 1;
                cVar6 = *pcVar21;
                uVar38 = uVar22;
                pcVar21 = pcVar21 + 0x40;
              } while (cVar6 == '\0');
            }
            else {
              uVar22 = 0;
            }
          }
          if ((iVar37 == -1) || (iVar37 == (int)uVar22)) break;
          uVar38 = (std::uint64_t)iVar37;
          pcVar21 = (char *)((long)local_128 + uVar38 * 0x40 + -8);
          do {
            if (uVar38 == 0) goto LAB_00336a74;
            uVar38 = uVar38 - 1;
            cVar6 = *pcVar21;
            pcVar21 = pcVar21 + -0x40;
          } while (cVar6 == '\0');
          if ((int)uVar38 < 0) break;
        } while( true );
      }
  LAB_00336a74:
      if (this[0x100] != (ProjectionLineSegmentor)0x0) {
        poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                            ((ostream *)(local_f0 + 0x10),"serching sccs forward ",0x16);
        std::ios_base::getloc();
        plVar11 = (long *)std::locale::use_facet((id *)local_c8);
        (**(code **)(*plVar11 + 0x38))(plVar11,10);
        std::locale::~locale((locale *)local_c8);
        std::ostream::put((char)poVar13);
        poVar13 = (ostream *)std::ostream::flush();
      }
  LAB_00336af0:
      if (-1 < (int)uVar39) {
        bVar17 = false;
        iVar30 = 0;
        dVar45 = 0.0;
        do {
          if (bVar17) {
  LAB_00336d3c:
            if (iVar30 < 1) {
              if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_f0 + 0x10),"breaking",8);
                std::ios_base::getloc();
                plVar11 = (long *)std::locale::use_facet((id *)local_c8);
                (**(code **)(*plVar11 + 0x38))(plVar11,10);
                std::locale::~locale((locale *)local_c8);
                std::ostream::put((char)poVar13);
                std::ostream::flush();
              }
              break;
            }
            bVar17 = true;
          }
          else {
            iVar37 = *(int *)((long)local_128 + uVar34 * 0x40 + 4);
            if (iVar37 < iVar18) {
              puVar10 = *(std::uint64_t **)((long)local_128 + uVar34 * 0x40 + 8);
              if (*(std::uint64_t **)((long)local_128 + uVar34 * 0x40 + 0x10) == puVar10) {
                poVar13 = (ostream *)
                          common::ConnectedComponent::get_bounding_box
                                    ((ConnectedComponent *)
                                     **(std::uint64_t **)((long)local_128 + uVar34 * 0x40 + 0x20));
              }
              else {
                common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10);
                poVar13 = extraout_x1_00;
              }
              dVar45 = (double)(int)((std::uint64_t)poVar13 >> 0x20);
              iVar30 = iVar37;
              if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                cVar6 = (char)local_f0;
                std::ios_base::getloc();
                plVar11 = (long *)std::locale::use_facet((id *)local_c8);
                (**(code **)(*plVar11 + 0x38))(plVar11,10);
                std::locale::~locale((locale *)local_c8);
                std::ostream::put(cVar6 + '\x10');
                std::ostream::flush();
                poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_f0 + 0x10),"reach threshold at coordinate : ",
                                     0x20);
                poVar13 = (ostream *)std::ostream::operator<<(poVar13,dVar45);
                poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar13," running sum is : ",0x12);
                cVar6 = std::ostream::operator<<(poVar13,iVar37);
                std::ios_base::getloc();
                plVar11 = (long *)std::locale::use_facet((id *)local_c8);
                (**(code **)(*plVar11 + 0x38))(plVar11,10);
                std::locale::~locale((locale *)local_c8);
                std::ostream::put(cVar6);
                poVar13 = (ostream *)std::ostream::flush();
              }
              goto LAB_00336d3c;
            }
            puVar2 = *(std::uint64_t **)((long)local_128 + uVar34 * 0x40 + 0x10);
            for (puVar10 = *(std::uint64_t **)((long)local_128 + uVar34 * 0x40 + 8); puVar10 != puVar2;
                puVar10 = puVar10 + 1) {
              puVar1 = *(std::uint64_t **)(poVar12 + 8);
              if (puVar1 == *(std::uint64_t **)(poVar12 + 0x10)) {
                pvVar31 = *(void **)poVar12;
                sVar40 = (long)puVar1 - (long)pvVar31;
                uVar38 = ((long)sVar40 >> 3) + 1;
                if (uVar38 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                lVar36 = (long)*(std::uint64_t **)(poVar12 + 0x10) - (long)pvVar31;
                uVar22 = lVar36 >> 2;
                if (uVar38 <= uVar22) {
                  uVar38 = uVar22;
                }
                if (0xffffffffffffffe < (std::uint64_t)(lVar36 >> 3)) {
                  uVar38 = 0x1fffffffffffffff;
                }
                if (uVar38 == 0) {
                  poVar41 = (ostream *)0x0;
                }
                else {
                  if (uVar38 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                    std::__throw_length_error((char *)poVar13);
                  }
                  poVar13 = operator_new(uVar38 << 3);
                  poVar41 = poVar13;
                }
                *(std::uint64_t *)(poVar41 + ((long)sVar40 >> 3) * 8) = *puVar10;
                if (0 < (long)sVar40) {
                  poVar13 = _memcpy(poVar41,pvVar31,sVar40);
                }
                *(ostream **)poVar12 = poVar41;
                *(ostream **)(poVar12 + 8) = poVar41 + ((long)sVar40 >> 3) * 8 + 8;
                *(ostream **)(poVar12 + 0x10) = poVar41 + uVar38 * 8;
                if (pvVar31 != (void *)0x0) {
                  operator_delete(pvVar31);
                  poVar13 = extraout_x0;
                }
              }
              else {
                *puVar1 = *puVar10;
                *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
              }
            }
            bVar17 = false;
          }
          uVar38 = (std::uint64_t)(int)uVar34;
          puVar10 = *(std::uint64_t **)((long)local_128 + uVar38 * 0x40 + 0x20);
          puVar2 = *(std::uint64_t **)((long)local_128 + uVar38 * 0x40 + 0x28);
          if (puVar10 != puVar2) {
            if (bVar17) {
              do {
                poVar13 = (ostream *)
                          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar10)
                ;
                if ((double)extraout_var_03 < dVar45) {
                  puVar1 = *(std::uint64_t **)(poVar12 + 8);
                  if (puVar1 == *(std::uint64_t **)(poVar12 + 0x10)) {
                    pvVar31 = *(void **)poVar12;
                    sVar40 = (long)puVar1 - (long)pvVar31;
                    uVar22 = ((long)sVar40 >> 3) + 1;
                    if (uVar22 >> 0x3d != 0) {
  LAB_003373fc:
                      /* WARNING: Subroutine does not return */
                      std::__vector_base_common<true>::__throw_length_error();
                    }
                    lVar36 = (long)*(std::uint64_t **)(poVar12 + 0x10) - (long)pvVar31;
                    uVar25 = lVar36 >> 2;
                    if (uVar22 <= uVar25) {
                      uVar22 = uVar25;
                    }
                    if (0xffffffffffffffe < (std::uint64_t)(lVar36 >> 3)) {
                      uVar22 = 0x1fffffffffffffff;
                    }
                    if (uVar22 == 0) {
                      pvVar14 = (void *)0x0;
                    }
                    else {
                      if (uVar22 >> 0x3d != 0) {
  LAB_00337408:
                      /* WARNING: Subroutine does not return */
                        std::__throw_length_error((char *)poVar13);
                      }
                      pvVar14 = operator_new(uVar22 << 3);
                    }
                    puVar1 = (std::uint64_t *)((long)pvVar14 + ((long)sVar40 >> 3) * 8);
                    *puVar1 = *puVar10;
                    if (0 < (long)sVar40) {
                      _memcpy(pvVar14,pvVar31,sVar40);
                    }
                    *(void **)poVar12 = pvVar14;
                    *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                    *(void **)(poVar12 + 0x10) = (void *)((long)pvVar14 + uVar22 * 8);
                    if (pvVar31 != (void *)0x0) {
                      operator_delete(pvVar31);
                    }
                  }
                  else {
                    *puVar1 = *puVar10;
                    *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                  }
                  poVar13 = (ostream *)
                            common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar10);
                  iVar30 = iVar30 - (int)poVar13;
                  if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                    poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                        ((ostream *)(local_f0 + 0x10)," push, sum = ",0xd);
                    poVar13 = (ostream *)std::ostream::operator<<(poVar13,iVar30);
                    poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                        (poVar13," - ",3);
                    auVar46 = common::ConnectedComponent::get_bounding_box
                                        ((ConnectedComponent *)*puVar10);
                    local_c8 = auVar46;
                    poVar13 = common::operator<<(poVar13,(BasicBox *)local_c8);
                  }
                }
                puVar10 = puVar10 + 1;
              } while (puVar2 != puVar10);
            }
            else {
              do {
                puVar1 = *(std::uint64_t **)(poVar12 + 8);
                if (puVar1 == *(std::uint64_t **)(poVar12 + 0x10)) {
                  pvVar31 = *(void **)poVar12;
                  sVar40 = (long)puVar1 - (long)pvVar31;
                  uVar22 = ((long)sVar40 >> 3) + 1;
                  if (uVar22 >> 0x3d != 0) goto LAB_003373fc;
                  lVar36 = (long)*(std::uint64_t **)(poVar12 + 0x10) - (long)pvVar31;
                  uVar25 = lVar36 >> 2;
                  if (uVar22 <= uVar25) {
                    uVar22 = uVar25;
                  }
                  if (0xffffffffffffffe < (std::uint64_t)(lVar36 >> 3)) {
                    uVar22 = 0x1fffffffffffffff;
                  }
                  if (uVar22 == 0) {
                    pvVar14 = (void *)0x0;
                  }
                  else {
                    if (uVar22 >> 0x3d != 0) goto LAB_00337408;
                    pvVar14 = operator_new(uVar22 << 3);
                  }
                  puVar1 = (std::uint64_t *)((long)pvVar14 + ((long)sVar40 >> 3) * 8);
                  *puVar1 = *puVar10;
                  if (0 < (long)sVar40) {
                    _memcpy(pvVar14,pvVar31,sVar40);
                  }
                  *(void **)poVar12 = pvVar14;
                  *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                  *(void **)(poVar12 + 0x10) = (void *)((long)pvVar14 + uVar22 * 8);
                  if (pvVar31 != (void *)0x0) {
                    operator_delete(pvVar31);
                  }
                }
                else {
                  *puVar1 = *puVar10;
                  *(std::uint64_t **)(poVar12 + 8) = puVar1 + 1;
                }
                poVar13 = (ostream *)
                          common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar10);
                iVar30 = iVar30 - (int)poVar13;
                if (this[0x100] != (ProjectionLineSegmentor)0x0) {
                  poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                      ((ostream *)(local_f0 + 0x10)," push, sum = ",0xd);
                  poVar13 = (ostream *)std::ostream::operator<<(poVar13,iVar30);
                  poVar13 = std::__put_character_sequence<char,std::char_traits<char>>
                                      (poVar13," - ",3);
                  auVar46 = common::ConnectedComponent::get_bounding_box
                                      ((ConnectedComponent *)*puVar10);
                  local_c8 = auVar46;
                  poVar13 = common::operator<<(poVar13,(BasicBox *)local_c8);
                }
                puVar10 = puVar10 + 1;
              } while (puVar2 != puVar10);
            }
          }
          uVar25 = (long)pvStack_120 - (long)local_128;
          uVar22 = (long)uVar25 >> 6;
          if (uVar38 < uVar22) {
            if (*(char *)((long)local_128 + uVar38 * 0x40 + 0x38) == '\0') {
              pcVar21 = (char *)((long)local_128 + uVar38 * 0x40 + 0x78);
              do {
                uVar34 = uVar22;
                if (uVar22 - 1 == uVar38) break;
                uVar34 = uVar38 + 1;
                cVar6 = *pcVar21;
                pcVar21 = pcVar21 + 0x40;
                uVar38 = uVar34;
              } while (cVar6 == '\0');
              uVar38 = (std::uint64_t)(int)uVar34;
              goto joined_r0x00337020;
            }
            if (uVar22 == uVar38) goto LAB_00337004;
  LAB_00337024:
            uVar28 = (std::uint32_t)(uVar25 >> 6);
            pcVar21 = (char *)((long)local_128 + uVar38 * 0x40 + 0x78);
            do {
              uVar39 = uVar28;
              uVar4 = uVar28;
              if (uVar22 - 1 == uVar38) goto joined_r0x00337064;
              uVar38 = uVar38 + 1;
              cVar6 = *pcVar21;
              pcVar21 = pcVar21 + 0x40;
            } while (cVar6 == '\0');
            uVar39 = (std::uint32_t)uVar38;
            uVar34 = uVar38;
          }
          else {
  joined_r0x00337020:
            if (uVar22 != uVar38) goto LAB_00337024;
  LAB_00337004:
            uVar39 = (std::uint32_t)uVar34;
            uVar28 = (std::uint32_t)(uVar25 >> 6);
          }
          uVar4 = (std::uint32_t)uVar34;
  joined_r0x00337064:
          uVar34 = (long)(uVar25 * 0x4000000) >> 0x20;
          if ((uVar34 < uVar22) &&
             (uVar28 = (std::uint32_t)(uVar25 >> 6), uVar39 = uVar4,
             *(char *)((long)local_128 + uVar34 * 0x40 + 0x38) == '\0')) {
            pcVar21 = (char *)((long)local_128 + uVar34 * 0x40 + 0x78);
            do {
              if (uVar22 - 1 == uVar34) goto LAB_00336b08;
              uVar34 = uVar34 + 1;
              cVar6 = *pcVar21;
              pcVar21 = pcVar21 + 0x40;
            } while (cVar6 == '\0');
            uVar28 = (std::uint32_t)uVar34;
          }
  LAB_00336b08:
          if (uVar39 == uVar28) {
            uVar39 = 0xffffffff;
          }
          uVar34 = (std::uint64_t)uVar39;
        } while (-1 < (int)uVar39);
      }
      std::__sort<std::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                (*(std::uint64_t **)poVar12,*(std::uint64_t **)(poVar12 + 8),(__less *)local_c8);
      plVar11 = *(long **)poVar12;
      plVar35 = *(long **)(poVar12 + 8);
      plVar32 = plVar11;
      plVar23 = plVar11;
      if (plVar11 != plVar35) {
        do {
          plVar32 = plVar23;
          plVar23 = plVar32 + 1;
          plVar33 = plVar35;
          if (plVar35 == plVar23) goto LAB_003371e4;
        } while (*plVar32 != *plVar23);
      }
      plVar33 = plVar32;
      if (plVar32 == plVar35) {
  LAB_003371e4:
        lVar36 = (long)plVar35 - (long)plVar33;
  joined_r0x00337244:
        if (lVar36 == 0) goto LAB_003371ac;
  LAB_003371ec:
        sVar40 = (long)plVar35 - ((long)plVar33 + lVar36);
        if (sVar40 != 0) {
          _memmove(plVar33,(void *)((long)plVar33 + lVar36),sVar40);
          plVar11 = *(long **)poVar12;
        }
        plVar35 = plVar33 + ((long)sVar40 >> 3);
        *(long **)(poVar12 + 8) = plVar35;
        if (plVar11 != plVar35) {
  LAB_0033721c:
          do {
            std::
            unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
            ::insert((unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                      *)&local_170,(ConnectedComponent **)*plVar11);
            plVar11 = plVar11 + 1;
          } while (plVar35 != plVar11);
        }
        goto LAB_00335fe0;
      }
      plVar23 = plVar32 + 2;
      if (plVar23 != plVar35) {
        do {
          if (*plVar32 != *plVar23) {
            plVar32 = plVar32 + 1;
            *plVar32 = *plVar23;
          }
          plVar23 = plVar23 + 1;
        } while (plVar35 != plVar23);
        plVar11 = *(long **)poVar12;
        plVar35 = *(long **)(poVar12 + 8);
        plVar33 = plVar32 + 1;
        lVar36 = (long)plVar35 - (long)plVar33;
        goto joined_r0x00337244;
      }
      plVar33 = plVar32 + 1;
      lVar36 = (long)plVar35 - (long)plVar33;
      if (lVar36 != 0) goto LAB_003371ec;
  LAB_003371ac:
      if (plVar11 != plVar35) goto LAB_0033721c;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void populate_result() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:708110-708789 @ 003377a4
  // original_name: populate_result
  #if 0
  void ocr::ProjectionLineSegmentor::populate_result(Image *param_1,Image *param_2)

  {
    int *piVar1;
    std::uint64_t *puVar2;
    std::uint32_t uVar3;
    int iVar4;
    int iVar5;
    ConnectedComponent **ppCVar6;
    char *pcVar7;
    std::uint32_t *puVar8;
    void *pvVar9;
    std::uint64_t in_x2;
    BasicImage *pBVar10;
    long lVar11;
    long *plVar12;
    int *piVar13;
    std::uint64_t *puVar14;
    LineOfSCCs *this;
    long lVar15;
    std::uint32_t *puVar16;
    std::uint64_t uVar17;
    long *plVar18;
    long *plVar19;
    std::uint64_t uVar20;
    int *piVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    std::uint64_t uVar24;
    long *plVar25;
    int *piVar26;
    std::uint64_t *puVar27;
    Image *pIVar28;
    ConnectedComponent **ppCVar29;
    BasicSegmentedBlob *pBVar30;
    std::uint64_t *puVar31;
    long *plVar32;
    int *piVar33;
    std::uint64_t *puVar34;
    size_t sVar35;
    BasicSegmentedBlob *pBVar36;
    BasicSegmentedBlob *pBVar37;
    ConnectedComponent *this_00;
    std::uint64_t extraout_d0;
    std::uint64_t extraout_d0_00;
    std::uint64_t uVar38;
    std::uint64_t in_d1;
    std::uint64_t uVar39;
    long lVar40;
    long lVar41;
    std::uint64_t uVar42;
    double in_d2;
    double dVar43;
    double in_d3;
    double dVar44;
    std::uint64_t uVar45;
    std::uint8_t auVar46 [16];
    std::uint32_t local_1a8 [2];
    int local_1a0 [2];
    std::uint32_t local_198;
    std::uint32_t uStack_194;
    long *local_190;
    std::uint32_t local_180;
    std::uint32_t uStack_17c;
    std::uint64_t local_178;
    std::uint64_t uStack_170;
    std::uint64_t uStack_168;
    std::uint64_t uStack_160;
    std::uint64_t local_158;
    long *local_150;
    std::uint64_t local_148;
    std::uint32_t local_140;
    std::uint32_t *local_138;
    std::uint32_t *local_130;
    std::uint32_t *local_128;
    double local_120;
    double dStack_118;
    double local_110;
    double dStack_108;
    BasicImage aBStack_100 [64];
    int local_c0;
    ConnectedComponent **local_b8;
    ConnectedComponent **local_b0;
    ConnectedComponent **local_a8;
    int local_a0 [4];
    
    ocr_rnn::BasicSegmentedText::clear((BasicSegmentedText *)(param_1 + 0x50));
    *(std::uint64_t *)(param_1 + 0xe0) = in_x2;
    *(Image **)(param_1 + 0xe8) = param_2;
    *(std::uint32_t *)(param_1 + 0xf0) = 2;
    local_a0[0] = -1;
    pIVar28 = *(Image **)(param_1 + 0x20);
    if (pIVar28 != param_1 + 0x18) {
      do {
        local_b8 = (ConnectedComponent **)0x0;
        local_b0 = (ConnectedComponent **)0x0;
        local_a8 = (ConnectedComponent **)0x0;
        this = (LineOfSCCs *)(pIVar28 + 0x10);
        uVar20 = *(long *)(pIVar28 + 0x18) - *(long *)this;
        if (uVar20 != 0) {
          if ((std::uint64_t)((long)uVar20 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          ppCVar6 = operator_new(uVar20);
          local_a8 = ppCVar6 + ((long)uVar20 >> 3);
          sVar35 = *(long *)(pIVar28 + 0x18) - (long)*(void **)(pIVar28 + 0x10);
          local_b8 = ppCVar6;
          local_b0 = ppCVar6;
          if (0 < (long)sVar35) {
            _memcpy(ppCVar6,*(void **)(pIVar28 + 0x10),sVar35);
            local_b0 = (ConnectedComponent **)((long)ppCVar6 + sVar35);
          }
        }
        std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
        insert<std::__wrap_iter<common::ConnectedComponent*const*>>
                  ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>> *)
                   &local_b8,local_b0,*(std::uint64_t *)(pIVar28 + 0x28),*(std::uint64_t *)(pIVar28 + 0x30))
        ;
        std::__sort<ocr::SortConnectedComponentsRightToLeft&,common::ConnectedComponent**>
                  (local_b8,local_b0,(SortConnectedComponentsRightToLeft *)&local_120);
        ppCVar6 = local_b8;
        iVar4 = -1;
        ppCVar29 = local_b0;
        while (ppCVar29 != ppCVar6) {
          ppCVar29 = ppCVar29 + -1;
          this_00 = *ppCVar29;
          auVar46 = common::ConnectedComponent::get_bounding_box(this_00);
          iVar5 = common::ConnectedComponent::nb_pixels(this_00);
          common::ConnectedComponent::get_image(this_00);
          local_120 = (double)auVar46._0_4_;
          dStack_118 = (double)auVar46._4_4_;
          in_d2 = (double)auVar46._8_4_;
          in_d3 = (double)auVar46._12_4_;
          local_110 = in_d2;
          dStack_108 = in_d3;
          common::BasicImage::BasicImage(aBStack_100,(BasicImage *)CONCAT44(uStack_194,local_198));
          plVar32 = local_190;
          local_c0 = iVar5;
          if (local_190 != (long *)0x0) {
            LOAcquire();
            iVar5 = (int)local_190[1];
            *(int *)(local_190 + 1) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*local_190 + 0x10))(local_190);
              LOAcquire();
              iVar5 = *(int *)((long)plVar32 + 0xc);
              *(int *)((long)plVar32 + 0xc) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                (**(code **)(*plVar32 + 0x18))(plVar32);
              }
            }
          }
          common::Pool<ocr_rnn::BasicSegmentedAtom>::add((BasicSegmentedAtom *)(param_1 + 0xa8));
          uVar3 = local_198;
          local_138 = (std::uint32_t *)0x0;
          local_130 = (std::uint32_t *)0x0;
          local_128 = (std::uint32_t *)0x0;
          local_138 = operator_new(4);
          local_130 = local_138 + 1;
          *local_138 = uVar3;
          local_1a8[0] = 0xffffffff;
          pBVar10 = aBStack_100;
          local_1a0[0] = iVar4;
          local_128 = local_130;
          pcVar7 = (char *)ocr_rnn::BasicSegmentedBlob::BasicSegmentedBlob
                                     ((BasicSegmentedBlob *)&local_198,(BasicBox *)&local_120,
                                      (Image *)aBStack_100,1.0,(vector *)&local_138,(ID *)local_1a0,
                                      (ID *)local_1a8,(double)(long)local_c0);
          pBVar36 = *(BasicSegmentedBlob **)(param_1 + 0x98);
          if (pBVar36 == *(BasicSegmentedBlob **)(param_1 + 0xa0)) {
            pBVar30 = *(BasicSegmentedBlob **)(param_1 + 0x90);
            lVar15 = (long)pBVar36 - (long)pBVar30 >> 5;
            uVar20 = lVar15 * -0x5555555555555555 + 1;
            if (0x2aaaaaaaaaaaaaa < uVar20) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            lVar11 = (long)*(BasicSegmentedBlob **)(param_1 + 0xa0) - (long)pBVar30 >> 5;
            uVar17 = lVar11 * 0x5555555555555556;
            if (uVar20 <= uVar17) {
              uVar20 = uVar17;
            }
            if (0x155555555555554 < (std::uint64_t)(lVar11 * -0x5555555555555555)) {
              uVar20 = 0x2aaaaaaaaaaaaaa;
            }
            if (uVar20 == 0) {
              pvVar9 = (void *)0x0;
            }
            else {
              if (0x2aaaaaaaaaaaaaa < uVar20) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar7);
              }
              pvVar9 = operator_new(uVar20 * 0x60);
            }
            plVar18 = local_190;
            puVar31 = (std::uint64_t *)((long)pvVar9 + lVar15 * 0x20);
            *puVar31 = 0;
            puVar31[1] = 0;
            puVar31[2] = 0;
            plVar32 = (long *)CONCAT44(uStack_194,local_198);
            uVar17 = (long)local_190 - (long)plVar32;
            if (uVar17 != 0) {
              if ((std::uint64_t)((long)uVar17 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              puVar8 = operator_new(uVar17);
              plVar12 = (long *)((long)pvVar9 + lVar15 * 0x20 + 8);
              *plVar12 = (long)puVar8;
              *puVar31 = puVar8;
              *(std::uint32_t **)((long)pvVar9 + lVar15 * 0x20 + 0x10) = puVar8 + ((long)uVar17 >> 2);
              if (plVar32 != plVar18) {
                uVar17 = uVar17 - 4;
                if ((0x1b < uVar17) &&
                   (((std::uint32_t *)((long)plVar32 + (uVar17 & 0xfffffffffffffffc) + 4) <= puVar8 ||
                    ((long *)((long)puVar8 + (uVar17 & 0xfffffffffffffffc) + 4) <= plVar32)))) {
                  uVar17 = (uVar17 >> 2) + 1;
                  uVar23 = uVar17 & 0x7ffffffffffffff8;
                  puVar16 = puVar8 + uVar23;
                  plVar19 = (long *)(puVar8 + 4);
                  plVar25 = plVar32 + 2;
                  uVar22 = uVar23;
                  do {
                    lVar11 = plVar25[-2];
                    lVar41 = plVar25[1];
                    lVar40 = *plVar25;
                    plVar19[-1] = plVar25[-1];
                    plVar19[-2] = lVar11;
                    plVar19[1] = lVar41;
                    *plVar19 = lVar40;
                    plVar19 = plVar19 + 4;
                    plVar25 = plVar25 + 4;
                    uVar22 = uVar22 - 8;
                  } while (uVar22 != 0);
                  puVar8 = puVar16;
                  plVar32 = (long *)((long)plVar32 + uVar23 * 4);
                  if (uVar17 == uVar23) goto LAB_00337ce8;
                }
                do {
                  plVar19 = (long *)((long)plVar32 + 4);
                  puVar16 = puVar8 + 1;
                  *puVar8 = (int)*plVar32;
                  puVar8 = puVar16;
                  plVar32 = plVar19;
                } while (plVar18 != plVar19);
              }
  LAB_00337ce8:
              *plVar12 = (long)puVar8;
            }
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x18) = CONCAT44(uStack_17c,local_180);
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x28) = uStack_170;
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x20) = local_178;
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x38) = uStack_160;
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x30) = uStack_168;
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x40) = local_158;
            *(long **)((long)pvVar9 + lVar15 * 0x20 + 0x48) = local_150;
            if (local_150 != (long *)0x0) {
              *(int *)(local_150 + 1) = (int)local_150[1] + 1;
              pBVar30 = *(BasicSegmentedBlob **)(param_1 + 0x90);
              pBVar36 = *(BasicSegmentedBlob **)(param_1 + 0x98);
            }
            *(std::uint32_t *)((long)pvVar9 + lVar15 * 0x20 + 0x58) = local_140;
            *(std::uint64_t *)((long)pvVar9 + lVar15 * 0x20 + 0x50) = local_148;
            puVar27 = puVar31 + 0xc;
            pBVar37 = pBVar36;
            in_d1 = uStack_168;
            if (pBVar36 != pBVar30) {
              do {
                pBVar36 = pBVar36 + -0x60;
                std::allocator_traits<std::allocator<ocr_rnn::BasicSegmentedBlob>>::
                construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
                          ((allocator *)(puVar31 + -0xc),pBVar36,(BasicSegmentedBlob *)pBVar10);
                puVar31 = puVar31 + -0xc;
              } while (pBVar30 != pBVar36);
              pBVar36 = *(BasicSegmentedBlob **)(param_1 + 0x90);
              pBVar37 = *(BasicSegmentedBlob **)(param_1 + 0x98);
            }
            *(std::uint64_t **)(param_1 + 0x90) = puVar31;
            *(std::uint64_t **)(param_1 + 0x98) = puVar27;
            *(void **)(param_1 + 0xa0) = (void *)((long)pvVar9 + uVar20 * 0x60);
            while (pBVar30 = pBVar37, pBVar30 != pBVar36) {
              plVar32 = *(long **)(pBVar30 + -0x18);
              if (plVar32 != (long *)0x0) {
                LOAcquire();
                iVar4 = (int)plVar32[1];
                *(int *)(plVar32 + 1) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar32 + 0x10))(plVar32);
                  LOAcquire();
                  iVar4 = *(int *)((long)plVar32 + 0xc);
                  *(int *)((long)plVar32 + 0xc) = iVar4 + -1;
                  LORelease();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar32 + 0x18))(plVar32);
                  }
                }
              }
              pvVar9 = *(void **)(pBVar30 + -0x60);
              pBVar37 = pBVar30 + -0x60;
              if (pvVar9 != (void *)0x0) {
                *(void **)(pBVar30 + -0x58) = pvVar9;
                operator_delete(pvVar9);
              }
            }
            if (pBVar36 != (BasicSegmentedBlob *)0x0) {
              operator_delete(pBVar36);
            }
          }
          else {
            *(std::uint64_t *)pBVar36 = 0;
            *(std::uint64_t *)(pBVar36 + 8) = 0;
            *(std::uint64_t *)(pBVar36 + 0x10) = 0;
            uVar20 = (long)local_190 - CONCAT44(uStack_194,local_198);
            if (uVar20 != 0) {
              if ((std::uint64_t)((long)uVar20 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::__throw_length_error();
              }
              puVar8 = operator_new(uVar20);
              *(std::uint32_t **)pBVar36 = puVar8;
              *(std::uint32_t **)(pBVar36 + 8) = puVar8;
              *(std::uint32_t **)(pBVar36 + 0x10) = puVar8 + ((long)uVar20 >> 2);
              plVar32 = (long *)CONCAT44(uStack_194,local_198);
              if (plVar32 != local_190) {
                uVar20 = (long)local_190 + (-4 - (long)plVar32);
                if ((0x1b < uVar20) &&
                   (((std::uint32_t *)((long)plVar32 + (uVar20 & 0xfffffffffffffffc) + 4) <= puVar8 ||
                    ((long *)((long)puVar8 + (uVar20 & 0xfffffffffffffffc) + 4) <= plVar32)))) {
                  uVar20 = (uVar20 >> 2) + 1;
                  uVar22 = uVar20 & 0x7ffffffffffffff8;
                  puVar16 = puVar8 + uVar22;
                  plVar18 = (long *)(puVar8 + 4);
                  plVar12 = plVar32 + 2;
                  uVar17 = uVar22;
                  do {
                    lVar15 = plVar12[-2];
                    lVar40 = plVar12[1];
                    lVar11 = *plVar12;
                    plVar18[-1] = plVar12[-1];
                    plVar18[-2] = lVar15;
                    plVar18[1] = lVar40;
                    *plVar18 = lVar11;
                    plVar18 = plVar18 + 4;
                    plVar12 = plVar12 + 4;
                    uVar17 = uVar17 - 8;
                  } while (uVar17 != 0);
                  puVar8 = puVar16;
                  plVar32 = (long *)((long)plVar32 + uVar22 * 4);
                  if (uVar20 == uVar22) goto LAB_00337bf4;
                }
                do {
                  plVar18 = (long *)((long)plVar32 + 4);
                  puVar16 = puVar8 + 1;
                  *puVar8 = (int)*plVar32;
                  puVar8 = puVar16;
                  plVar32 = plVar18;
                } while (local_190 != plVar18);
              }
  LAB_00337bf4:
              *(std::uint32_t **)(pBVar36 + 8) = puVar8;
            }
            *(std::uint32_t *)(pBVar36 + 0x18) = local_180;
            *(std::uint32_t *)(pBVar36 + 0x1c) = uStack_17c;
            *(std::uint64_t *)(pBVar36 + 0x28) = uStack_170;
            *(std::uint64_t *)(pBVar36 + 0x20) = local_178;
            *(std::uint64_t *)(pBVar36 + 0x38) = uStack_160;
            *(std::uint64_t *)(pBVar36 + 0x30) = uStack_168;
            *(std::uint64_t *)(pBVar36 + 0x40) = local_158;
            *(long **)(pBVar36 + 0x48) = local_150;
            if (local_150 != (long *)0x0) {
              *(int *)(local_150 + 1) = (int)local_150[1] + 1;
            }
            *(std::uint32_t *)(pBVar36 + 0x58) = local_140;
            *(std::uint64_t *)(pBVar36 + 0x50) = local_148;
            *(BasicSegmentedBlob **)(param_1 + 0x98) = pBVar36 + 0x60;
            in_d1 = uStack_168;
          }
          plVar32 = local_150;
          lVar15 = *(long *)(param_1 + 0x90);
          lVar11 = *(long *)(param_1 + 0x98);
          if (local_150 != (long *)0x0) {
            LOAcquire();
            iVar4 = (int)local_150[1];
            *(int *)(local_150 + 1) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*local_150 + 0x10))(local_150);
              LOAcquire();
              iVar4 = *(int *)((long)plVar32 + 0xc);
              *(int *)((long)plVar32 + 0xc) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar32 + 0x18))(plVar32);
              }
            }
          }
          plVar32 = (long *)CONCAT44(uStack_194,local_198);
          if (plVar32 != (long *)0x0) {
            local_190 = plVar32;
            operator_delete(plVar32);
          }
          iVar4 = (int)((std::uint64_t)(lVar11 - lVar15) >> 5) * -0x55555555 + -1;
          if (local_138 != (std::uint32_t *)0x0) {
            local_130 = local_138;
            operator_delete(local_138);
          }
          common::BasicImage::~BasicImage(aBStack_100);
        }
        pcVar7 = (char *)LineOfSCCs::bounding_box(this);
        piVar21 = *(int **)(param_1 + 0x80);
        if (piVar21 == *(int **)(param_1 + 0x88)) {
          piVar26 = *(int **)(param_1 + 0x78);
          lVar15 = (long)piVar21 - (long)piVar26 >> 3;
          uVar20 = lVar15 * -0x71c71c71c71c71c7 + 1;
          if (0x38e38e38e38e38e < uVar20) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar11 = (long)*(int **)(param_1 + 0x88) - (long)piVar26 >> 3;
          uVar17 = lVar11 * 0x1c71c71c71c71c72;
          if (uVar20 <= uVar17) {
            uVar20 = uVar17;
          }
          if (0x1c71c71c71c71c6 < (std::uint64_t)(lVar11 * -0x71c71c71c71c71c7)) {
            uVar20 = 0x38e38e38e38e38e;
          }
          uVar39 = in_d1;
          dVar43 = in_d2;
          dVar44 = in_d3;
          if (uVar20 == 0) {
            pvVar9 = (void *)0x0;
          }
          else {
            if (0x38e38e38e38e38e < uVar20) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar7);
            }
            pvVar9 = operator_new(uVar20 * 0x48);
          }
          piVar13 = (int *)((long)pvVar9 + lVar15 * 8);
          *piVar13 = iVar4;
          piVar13[1] = -1;
          piVar13[2] = -1;
          *(std::uint64_t *)(piVar13 + 4) = extraout_d0;
          *(std::uint64_t *)(piVar13 + 6) = in_d1;
          *(double *)(piVar13 + 8) = in_d2;
          *(double *)(piVar13 + 10) = in_d3;
          piVar13[0xc] = 0;
          piVar13[0xd] = 0;
          piVar13[0xe] = 0;
          piVar13[0xf] = 0;
          piVar13[0x10] = 0;
          piVar13[0x11] = 0x3ff00000;
          piVar1 = piVar13 + 0x12;
          piVar33 = piVar21;
          if (piVar21 != piVar26) {
            do {
              piVar33 = piVar21 + -0x12;
              *(std::uint64_t *)(piVar13 + -0x12) = *(std::uint64_t *)piVar33;
              piVar13[-0x10] = piVar21[-0x10];
              uVar38 = *(std::uint64_t *)(piVar21 + -0xc);
              uVar24 = *(std::uint64_t *)(piVar21 + -0xe);
              uVar39 = *(std::uint64_t *)(piVar21 + -10);
              *(std::uint64_t *)(piVar13 + -8) = *(std::uint64_t *)(piVar21 + -8);
              *(std::uint64_t *)(piVar13 + -10) = uVar39;
              *(std::uint64_t *)(piVar13 + -0xc) = uVar38;
              *(std::uint64_t *)(piVar13 + -0xe) = uVar24;
              *(std::uint64_t *)(piVar13 + -6) = *(std::uint64_t *)(piVar21 + -6);
              lVar15 = *(long *)(piVar21 + -4);
              *(long *)(piVar13 + -4) = lVar15;
              if (lVar15 != 0) {
                *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + 1;
              }
              *(std::uint64_t *)(piVar13 + -2) = *(std::uint64_t *)(piVar21 + -2);
              piVar13 = piVar13 + -0x12;
              piVar21 = piVar33;
            } while (piVar26 != piVar33);
            piVar21 = *(int **)(param_1 + 0x80);
            piVar33 = *(int **)(param_1 + 0x78);
          }
          *(int **)(param_1 + 0x78) = piVar13;
          *(int **)(param_1 + 0x80) = piVar1;
          *(void **)(param_1 + 0x88) = (void *)((long)pvVar9 + uVar20 * 0x48);
          in_d1 = uVar39;
          in_d2 = dVar43;
          in_d3 = dVar44;
          for (; piVar21 != piVar33; piVar21 = piVar21 + -0x12) {
            plVar32 = *(long **)(piVar21 + -4);
            if (plVar32 != (long *)0x0) {
              LOAcquire();
              iVar4 = (int)plVar32[1];
              *(int *)(plVar32 + 1) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar32 + 0x10))(plVar32);
                LOAcquire();
                iVar4 = *(int *)((long)plVar32 + 0xc);
                *(int *)((long)plVar32 + 0xc) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar32 + 0x18))(plVar32);
                }
              }
            }
          }
          if (piVar33 != (int *)0x0) {
            operator_delete(piVar33);
          }
        }
        else {
          *piVar21 = iVar4;
          piVar21[1] = -1;
          piVar21[2] = -1;
          *(std::uint64_t *)(piVar21 + 4) = extraout_d0;
          *(std::uint64_t *)(piVar21 + 6) = in_d1;
          *(double *)(piVar21 + 8) = in_d2;
          *(double *)(piVar21 + 10) = in_d3;
          piVar21[0xc] = 0;
          piVar21[0xd] = 0;
          piVar21[0xe] = 0;
          piVar21[0xf] = 0;
          piVar21[0x10] = 0;
          piVar21[0x11] = 0x3ff00000;
          *(int **)(param_1 + 0x80) = piVar21 + 0x12;
        }
        lVar15 = *(long *)(param_1 + 0x78);
        lVar11 = *(long *)(param_1 + 0x80);
        pcVar7 = (char *)LineOfSCCs::bounding_box(this);
        iVar4 = (int)((std::uint64_t)(lVar11 - lVar15) >> 3) * 0x38e38e39 + -1;
        puVar31 = *(std::uint64_t **)(param_1 + 0x68);
        if (puVar31 == *(std::uint64_t **)(param_1 + 0x70)) {
          puVar27 = *(std::uint64_t **)(param_1 + 0x60);
          lVar15 = (long)puVar31 - (long)puVar27 >> 4;
          uVar20 = lVar15 * 0x6db6db6db6db6db7 + 1;
          if (0x249249249249249 < uVar20) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar11 = (long)*(std::uint64_t **)(param_1 + 0x70) - (long)puVar27 >> 4;
          uVar17 = lVar11 * -0x2492492492492492;
          if (uVar20 <= uVar17) {
            uVar20 = uVar17;
          }
          if (0x124924924924923 < (std::uint64_t)(lVar11 * 0x6db6db6db6db6db7)) {
            uVar20 = 0x249249249249249;
          }
          uVar39 = in_d1;
          dVar43 = in_d2;
          dVar44 = in_d3;
          if (uVar20 == 0) {
            pvVar9 = (void *)0x0;
          }
          else {
            if (0x249249249249249 < uVar20) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar7);
            }
            pvVar9 = operator_new(uVar20 * 0x70);
          }
          puVar14 = (std::uint64_t *)((long)pvVar9 + lVar15 * 0x10);
          *puVar14 = extraout_d0_00;
          puVar14[1] = in_d1;
          puVar14[2] = in_d2;
          puVar14[3] = in_d3;
          puVar14[4] = extraout_d0_00;
          puVar14[5] = in_d1;
          puVar14[6] = in_d2;
          puVar14[7] = in_d3;
          puVar14[8] = 0;
          puVar14[9] = 0;
          *(int *)(puVar14 + 10) = iVar4;
          *(std::uint64_t *)((long)puVar14 + 0x54) = 0xffffffffffffffff;
          puVar14[0xc] = 0x3ff0000000000000;
          puVar2 = puVar14 + 0xe;
          *(std::uint16_t *)(puVar14 + 0xd) = 0;
          puVar34 = puVar31;
          if (puVar31 != puVar27) {
            do {
              puVar34 = puVar31 + -0xe;
              uVar38 = puVar31[-0xd];
              uVar24 = puVar31[-0xe];
              uVar42 = puVar31[-0xb];
              uVar39 = puVar31[-0xc];
              dVar43 = (double)puVar31[-10];
              uVar45 = puVar31[-7];
              dVar44 = (double)puVar31[-8];
              puVar14[-9] = puVar31[-9];
              puVar14[-10] = dVar43;
              puVar14[-7] = uVar45;
              puVar14[-8] = dVar44;
              puVar14[-0xd] = uVar38;
              puVar14[-0xe] = uVar24;
              puVar14[-0xb] = uVar42;
              puVar14[-0xc] = uVar39;
              puVar14[-6] = puVar31[-6];
              lVar15 = puVar31[-5];
              puVar14[-5] = lVar15;
              if (lVar15 != 0) {
                *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + 1;
              }
              puVar14[-4] = puVar31[-4];
              *(std::uint32_t *)(puVar14 + -3) = *(std::uint32_t *)(puVar31 + -3);
              uVar24 = puVar31[-2];
              *(std::uint16_t *)(puVar14 + -1) = *(std::uint16_t *)(puVar31 + -1);
              puVar14[-2] = uVar24;
              puVar14 = puVar14 + -0xe;
              puVar31 = puVar34;
            } while (puVar27 != puVar34);
            puVar31 = *(std::uint64_t **)(param_1 + 0x68);
            puVar34 = *(std::uint64_t **)(param_1 + 0x60);
          }
          *(std::uint64_t **)(param_1 + 0x60) = puVar14;
          *(std::uint64_t **)(param_1 + 0x68) = puVar2;
          *(void **)(param_1 + 0x70) = (void *)((long)pvVar9 + uVar20 * 0x70);
          in_d1 = uVar39;
          in_d2 = dVar43;
          in_d3 = dVar44;
          for (; puVar31 != puVar34; puVar31 = puVar31 + -0xe) {
            plVar32 = (long *)puVar31[-5];
            if (plVar32 != (long *)0x0) {
              LOAcquire();
              iVar4 = (int)plVar32[1];
              *(int *)(plVar32 + 1) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar32 + 0x10))(plVar32);
                LOAcquire();
                iVar4 = *(int *)((long)plVar32 + 0xc);
                *(int *)((long)plVar32 + 0xc) = iVar4 + -1;
                LORelease();
                if (iVar4 == 1) {
                  (**(code **)(*plVar32 + 0x18))(plVar32);
                }
              }
            }
          }
          if (puVar34 != (std::uint64_t *)0x0) {
            operator_delete(puVar34);
          }
        }
        else {
          *puVar31 = extraout_d0_00;
          puVar31[1] = in_d1;
          puVar31[2] = in_d2;
          puVar31[3] = in_d3;
          puVar31[4] = extraout_d0_00;
          puVar31[5] = in_d1;
          puVar31[6] = in_d2;
          puVar31[7] = in_d3;
          puVar31[8] = 0;
          puVar31[9] = 0;
          *(int *)(puVar31 + 10) = iVar4;
          *(std::uint64_t *)((long)puVar31 + 0x54) = 0xffffffffffffffff;
          puVar31[0xc] = 0x3ff0000000000000;
          *(std::uint16_t *)(puVar31 + 0xd) = 0;
          *(std::uint64_t **)(param_1 + 0x68) = puVar31 + 0xe;
        }
        iVar4 = (int)((std::uint64_t)(*(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60)) >> 4) *
                -0x49249249 + -1;
        local_120 = (double)CONCAT44(local_120._4_4_,iVar4);
        if (-1 < local_a0[0]) {
          ocr_rnn::BasicSegmentedText::set_next_line
                    ((BasicSegmentedText *)(param_1 + 0x50),(ID *)local_a0,(ID *)&local_120);
          iVar4 = local_120._0_4_;
        }
        local_a0[0] = iVar4;
        if (local_b8 != (ConnectedComponent **)0x0) {
          local_b0 = local_b8;
          operator_delete(local_b8);
        }
        pIVar28 = *(Image **)(pIVar28 + 8);
      } while (pIVar28 != param_1 + 0x18);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void merge_lines_of_accents() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:708799-710103 @ 00338684
  // original_name: merge_lines_of_accents
  #if 0
  void ocr::ProjectionLineSegmentor::merge_lines_of_accents(void)

  {
    LineOfSCCs *this;
    long lVar1;
    path pVar2;
    char *pcVar3;
    bool bVar4;
    bool bVar5;
    bool bVar6;
    int iVar7;
    char cVar8;
    int iVar9;
    int iVar10;
    std::uint32_t uVar11;
    std::uint32_t uVar12;
    path *in_x0;
    path *ppVar13;
    string *psVar14;
    int extraout_var;
    int extraout_var_00;
    ostream *poVar15;
    long *plVar16;
    std::uint8_t *puVar17;
    std::uint64_t *******pppppppuVar18;
    std::uint64_t *puVar19;
    ostream *poVar20;
    void *pvVar21;
    int extraout_var_01;
    int extraout_var_02;
    std::uint64_t *puVar22;
    std::uint64_t uVar23;
    std::uint64_t uVar24;
    std::uint64_t *******pppppppuVar25;
    std::uint64_t *******pppppppuVar26;
    std::uint64_t *******pppppppuVar27;
    std::uint8_t *puVar28;
    std::uint64_t uVar29;
    std::uint8_t *puVar30;
    std::uint8_t *puVar31;
    std::uint64_t *puVar32;
    std::uint32_t uVar33;
    path *ppVar34;
    std::uint64_t uVar35;
    LineOfSCCs *this_00;
    int iVar36;
    path *ppVar37;
    path *ppVar38;
    LineOfSCCs *this_01;
    std::uint64_t ******ppppppuVar39;
    std::uint64_t uVar40;
    std::uint64_t ******in_d1;
    std::uint64_t ******ppppppuVar41;
    std::uint64_t uVar42;
    long in_d2;
    double dVar43;
    double dVar44;
    double dVar45;
    double dVar46;
    std::uint64_t *******local_188;
    std::uint64_t uStack_180;
    std::uint64_t local_178;
    void *local_170;
    std::uint64_t uStack_168;
    long local_160;
    void *local_150;
    std::uint64_t uStack_148;
    long local_140;
    void *local_138 [2];
    char local_121;
    std::uint64_t local_120;
    std::uint64_t uStack_118;
    std::uint8_t uStack_111;
    std::uint64_t local_110;
    long local_108;
    long *local_100;
    void *local_f8;
    std::uint64_t *******pppppppuStack_f0;
    std::uint8_t local_e8;
    int local_e4;
    void *local_e0;
    std::uint64_t ******ppppppuStack_d8;
    std::uint64_t local_d0;
    std::uint8_t auStack_b6 [14];
    std::uint64_t *******pppppppuStack_a8;
    long local_a0;
    
    local_a0 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_108 = 0;
    local_100 = (long *)0x0;
    if (in_x0[0x100] != (path)0x0) {
      ppVar13 = operator_new(0x138);
      local_110 = CONCAT17(0xf,(std::uint64_t)local_110);
      local_120._0_7_ = 0x6c5f656772656d;
      local_120._7_1_ = 0x69;
      uStack_118 = 0x676f6c2e73656e;
      uStack_111 = 0;
      std::string::string((string *)&local_e0,(string *)(in_x0 + 0x38));
      psVar14 = (string *)boost::filesystem::path::operator/=((path *)&local_e0,(path *)&local_120);
      std::string::string((string *)&local_f8,psVar14);
      if (local_d0 < 0) {
        operator_delete(local_e0);
      }
      boost::iostreams::
      stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
      stream<boost::filesystem::path>(ppVar13,(type *)&local_f8);
      boost::
      shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
      ::
      reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                ((shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                  *)&local_108,(stream *)ppVar13);
      if (local_e4 < 0) {
        operator_delete(local_f8);
      }
      if (local_110 < 0) {
        operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
      }
    }
    ppVar13 = in_x0 + 0x18;
    ppVar34 = *(path **)(in_x0 + 0x20);
    if (ppVar34 == ppVar13) goto LAB_0033a314;
    iVar7 = 0;
    dVar43 = 0.0;
    do {
      puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
      puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
      if (puVar19 == puVar22) {
  LAB_0033878c:
        iVar36 = 0;
        dVar44 = 0.0;
      }
      else {
        iVar36 = 0;
        do {
          iVar9 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar19);
          iVar36 = iVar9 + iVar36;
          puVar19 = puVar19 + 1;
        } while (puVar22 != puVar19);
        puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
        puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
        iVar7 = iVar36 + iVar7;
        if (puVar19 == puVar22) goto LAB_0033878c;
        iVar36 = 0;
        do {
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar19);
          iVar9 = extraout_var - extraout_var_01;
          if (extraout_var - extraout_var_01 <= iVar36) {
            iVar9 = iVar36;
          }
          puVar19 = puVar19 + 1;
          iVar36 = iVar9;
        } while (puVar22 != puVar19);
        dVar44 = (double)iVar9;
        puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
        puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
        if (puVar19 == puVar22) {
          iVar36 = 0;
        }
        else {
          iVar36 = 0;
          do {
            iVar9 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar19);
            iVar36 = iVar9 + iVar36;
            puVar19 = puVar19 + 1;
          } while (puVar22 != puVar19);
        }
      }
      dVar43 = dVar43 + dVar44 * (double)iVar36;
      ppVar34 = *(path **)(ppVar34 + 8);
    } while (ppVar34 != ppVar13);
    if (iVar7 == 0) goto LAB_0033a314;
    dVar43 = dVar43 / (double)iVar7;
    ppVar34 = *(path **)(in_x0 + 0x20);
    if (ppVar34 != ppVar13) {
      iVar7 = 0;
      dVar45 = dVar43 * 4.0;
      dVar44 = 0.0;
      do {
        puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
        puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
        dVar46 = 0.0;
        if (puVar19 != puVar22) {
          iVar36 = 0;
          do {
            common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar19);
            iVar9 = extraout_var_00 - extraout_var_02;
            if (extraout_var_00 - extraout_var_02 <= iVar36) {
              iVar9 = iVar36;
            }
            puVar19 = puVar19 + 1;
            iVar36 = iVar9;
          } while (puVar22 != puVar19);
          dVar46 = (double)iVar9;
        }
        bVar4 = false;
        bVar5 = false;
        bVar6 = false;
        if (dVar43 * 0.1 <= dVar46) {
          bVar4 = false;
          bVar5 = false;
          bVar6 = true;
          if (!NAN(dVar46) && !NAN(dVar45)) {
            bVar4 = dVar46 < dVar45;
            bVar5 = dVar46 == dVar45;
            bVar6 = false;
          }
        }
        if (bVar5 || bVar4 != bVar6) {
          puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
          puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
          if (puVar19 == puVar22) {
            iVar36 = 0;
  LAB_00338890:
            iVar9 = 0;
          }
          else {
            iVar36 = 0;
            do {
              iVar9 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar19);
              iVar36 = iVar9 + iVar36;
              puVar19 = puVar19 + 1;
            } while (puVar22 != puVar19);
            puVar19 = *(std::uint64_t **)(ppVar34 + 0x10);
            puVar22 = *(std::uint64_t **)(ppVar34 + 0x18);
            if (puVar19 == puVar22) goto LAB_00338890;
            iVar9 = 0;
            do {
              iVar10 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar19);
              iVar9 = iVar10 + iVar9;
              puVar19 = puVar19 + 1;
            } while (puVar22 != puVar19);
          }
          iVar7 = iVar36 + iVar7;
          dVar44 = dVar44 + dVar46 * (double)iVar9;
        }
        ppVar34 = *(path **)(ppVar34 + 8);
      } while (ppVar34 != ppVar13);
      if (0 < iVar7) {
        dVar43 = dVar44 / (double)iVar7;
      }
    }
    if (local_108 != 0) {
      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)(local_108 + 0x10),"average height : ",0x11);
      cVar8 = std::ostream::operator<<(poVar15,dVar43);
      std::ios_base::getloc();
      plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
      (**(code **)(*plVar16 + 0x38))(plVar16,10);
      std::locale::~locale((locale *)&local_e0);
      std::ostream::put(cVar8);
      std::ostream::flush();
    }
    if (in_x0[0x100] == (path)0x0) {
  LAB_00338d98:
      ppVar34 = *(path **)(in_x0 + 0x20);
    }
    else {
      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                          ((ostream *)(local_108 + 0x10),"printing image merge_",0x15);
      local_f8 = *(void **)(in_x0 + 0x28);
      local_120._0_7_ = 0;
      local_120._7_1_ = 0;
      uStack_118 = 0;
      uStack_111 = 0;
      local_110 = 0;
      auStack_b6._6_8_ = (std::uint64_t)&local_e0 | 2;
      local_e8 = 0x30;
      local_e4 = 0x30;
      pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
      pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
      puVar17 = (std::uint8_t *)
                boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::convert
                          ((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8)
      ;
      uVar35 = (long)auStack_b6 + -(long)puVar17;
      auStack_b6._6_8_ = puVar17;
      if (uVar35 < 0x17) {
        pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
        puVar19 = &local_120;
      }
      else {
        pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
        std::string::__grow_by((std::uint64_t)&local_120,0x16,(long)&local_d0 + -(long)puVar17 + 4,0,0,0);
        puVar19 = (std::uint64_t *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
        if (-1 < local_110) {
          puVar19 = &local_120;
        }
      }
      puVar22 = puVar19;
      if (puVar17 != auStack_b6) {
        puVar28 = auStack_b6 + -(long)puVar17;
        if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar28) &&
           ((auStack_b6 <= puVar19 ||
            ((std::uint8_t *)((long)puVar19 + (long)(auStack_b6 + -(long)puVar17)) <= puVar17)))) {
          puVar30 = (std::uint8_t *)((std::uint64_t)puVar28 & 0xffffffffffffffe0);
          puVar22 = (std::uint64_t *)((long)puVar19 + (long)puVar30);
          puVar32 = (std::uint64_t *)(puVar17 + 0x10);
          puVar19 = puVar19 + 2;
          puVar31 = puVar30;
          do {
            uVar40 = puVar32[-2];
            uVar42 = puVar32[1];
            in_d1 = (std::uint64_t ******)*puVar32;
            puVar19[-1] = puVar32[-1];
            puVar19[-2] = uVar40;
            puVar19[1] = uVar42;
            *puVar19 = in_d1;
            puVar32 = puVar32 + 4;
            puVar19 = puVar19 + 4;
            puVar31 = puVar31 + -0x20;
          } while (puVar31 != (std::uint8_t *)0x0);
          puVar19 = puVar22;
          puVar17 = puVar17 + (long)puVar30;
          if (puVar30 == puVar28) goto LAB_00338b10;
        }
        do {
          puVar28 = puVar17 + 1;
          *(std::uint8_t *)puVar19 = *puVar17;
          puVar22 = (std::uint64_t *)((long)puVar19 + 1);
          puVar19 = (std::uint64_t *)((long)puVar19 + 1);
          puVar17 = puVar28;
        } while (auStack_b6 != puVar28);
      }
  LAB_00338b10:
      *(std::uint8_t *)puVar22 = 0;
      uVar23 = (std::uint64_t)local_110._7_1_;
      if (local_110 < 0) {
        uStack_118 = (std::uint64_t)uVar35;
        uStack_111 = (std::uint8_t)(uVar35 >> 0x38);
      }
      else {
        local_110 = CONCAT17((char)uVar35,(std::uint64_t)local_110);
        uVar23 = uVar35;
        uVar35 = CONCAT17(uStack_111,uStack_118);
      }
      pcVar3 = (char *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
      if (-1 < (char)uVar23) {
        uVar35 = uVar23 & 0xff;
        pcVar3 = (char *)&local_120;
      }
      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,pcVar3,uVar35);
      poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,".tiff",5);
      std::ios_base::getloc();
      plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
      (**(code **)(*plVar16 + 0x38))(plVar16,10);
      std::locale::~locale((locale *)&local_e0);
      std::ostream::put((char)poVar15);
      std::ostream::flush();
      if (local_110 < 0) {
        operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
      }
      local_f8 = *(void **)(in_x0 + 0x28);
      local_188 = (std::uint64_t *******)0x0;
      uStack_180 = 0;
      local_178 = 0;
      auStack_b6._6_8_ = (std::uint64_t)&local_e0 | 2;
      local_e8 = 0x30;
      local_e4 = 0x30;
      pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
      pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
      pppppppuVar18 =
           (std::uint64_t *******)
           boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::convert
                     ((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8);
      uVar35 = (long)auStack_b6 + -(long)pppppppuVar18;
      auStack_b6._6_8_ = pppppppuVar18;
      if (uVar35 < 0x17) {
        pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
        pppppppuVar25 = &local_188;
      }
      else {
        pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
        std::string::__grow_by
                  ((std::uint64_t)&local_188,0x16,(long)&local_d0 + -(long)pppppppuVar18 + 4,0,0,0);
        pppppppuVar25 = local_188;
        if (-1 < local_178) {
          pppppppuVar25 = &local_188;
        }
      }
      pppppppuVar26 = pppppppuVar25;
      if (pppppppuVar18 != (std::uint64_t *******)auStack_b6) {
        puVar17 = auStack_b6 + -(long)pppppppuVar18;
        if (((std::uint8_t *)((long)&MACH_HEADER.reserved + 3) < puVar17) &&
           ((auStack_b6 <= pppppppuVar25 ||
            ((std::uint64_t *******)((long)pppppppuVar25 + (long)(auStack_b6 + -(long)pppppppuVar18)) <=
             pppppppuVar18)))) {
          puVar31 = (std::uint8_t *)((std::uint64_t)puVar17 & 0xffffffffffffffe0);
          pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + (long)puVar31);
          pppppppuVar27 = pppppppuVar18 + 2;
          pppppppuVar25 = pppppppuVar25 + 2;
          puVar28 = puVar31;
          do {
            ppppppuVar39 = pppppppuVar27[-2];
            ppppppuVar41 = pppppppuVar27[1];
            in_d1 = *pppppppuVar27;
            pppppppuVar25[-1] = pppppppuVar27[-1];
            pppppppuVar25[-2] = ppppppuVar39;
            pppppppuVar25[1] = ppppppuVar41;
            *pppppppuVar25 = in_d1;
            pppppppuVar27 = pppppppuVar27 + 4;
            pppppppuVar25 = pppppppuVar25 + 4;
            puVar28 = puVar28 + -0x20;
          } while (puVar28 != (std::uint8_t *)0x0);
          pppppppuVar25 = pppppppuVar26;
          pppppppuVar18 = (std::uint64_t *******)((long)pppppppuVar18 + (long)puVar31);
          if (puVar31 == puVar17) goto LAB_00338cb8;
        }
        do {
          pppppppuVar27 = (std::uint64_t *******)((long)pppppppuVar18 + 1);
          *(std::uint8_t *)pppppppuVar25 = *(std::uint8_t *)pppppppuVar18;
          pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
          pppppppuVar25 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
          pppppppuVar18 = pppppppuVar27;
        } while ((std::uint64_t *******)auStack_b6 != pppppppuVar27);
      }
  LAB_00338cb8:
      *(std::uint8_t *)pppppppuVar26 = 0;
      if (-1 < local_178) {
        local_178 = CONCAT17((char)uVar35,(std::uint64_t)local_178);
        uVar35 = uStack_180;
      }
      uStack_180 = uVar35;
      puVar19 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_188,(char *)0x0);
      uStack_168 = puVar19[1];
      local_170 = (void *)*puVar19;
      local_160 = puVar19[2];
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
      puVar19 = (std::uint64_t *)std::string::append((char *)&local_170);
      uStack_148 = puVar19[1];
      local_150 = (void *)*puVar19;
      local_140 = puVar19[2];
      puVar19[1] = 0;
      puVar19[2] = 0;
      *puVar19 = 0;
      std::string::string((string *)local_138,(string *)&local_150);
      std::string::string((string *)&local_e0,(string *)(in_x0 + 0x38));
      psVar14 = (string *)boost::filesystem::path::operator/=((path *)&local_e0,(path *)local_138);
      std::string::string((string *)&local_120,psVar14);
      if (local_d0 < 0) {
        operator_delete(local_e0);
      }
      print_image_of_lines(in_x0);
      if (local_110 < 0) {
        operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
      }
      if (local_121 < '\0') {
        operator_delete(local_138[0]);
      }
      if (local_140 < 0) {
        operator_delete(local_150);
      }
      if (local_160 < 0) {
        operator_delete(local_170);
      }
      if (-1 < local_178) goto LAB_00338d98;
      operator_delete(local_188);
      ppVar34 = *(path **)(in_x0 + 0x20);
    }
    if (ppVar13 != ppVar34) {
      uVar35 = (std::uint64_t)&local_e0 | 2;
      ppVar38 = *(path **)ppVar34;
      do {
        this = (LineOfSCCs *)(ppVar34 + 0x10);
        if (in_x0[0x100] != (path)0x0) {
          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)(local_108 + 0x10),"\nline at ",9);
          poVar20 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"[bbox = ",8);
          local_e0 = (void *)LineOfSCCs::bounding_box(this);
          ppppppuStack_d8 = in_d1;
          local_d0 = in_d2;
          poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
          poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar20," nb atoms = ",0xc);
          poVar20 = (ostream *)
                    std::ostream::operator<<
                              (poVar20,(int)((std::uint64_t)(*(long *)(ppVar34 + 0x30) -
                                                    *(long *)(ppVar34 + 0x28)) >> 3) +
                                       (int)((std::uint64_t)(*(long *)(ppVar34 + 0x18) -
                                                    *(long *)(ppVar34 + 0x10)) >> 3));
          std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
          std::ios_base::getloc();
          plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
          (**(code **)(*plVar16 + 0x38))(plVar16,10);
          std::locale::~locale((locale *)&local_e0);
          std::ostream::put((char)poVar15);
          std::ostream::flush();
          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)(local_108 + 0x10),"searching main line above",0x19);
          std::ios_base::getloc();
          plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
          (**(code **)(*plVar16 + 0x38))(plVar16,10);
          std::locale::~locale((locale *)&local_e0);
          std::ostream::put((char)poVar15);
          std::ostream::flush();
        }
        uVar33 = 0;
        ppVar37 = ppVar34;
        do {
          ppVar37 = *(path **)ppVar37;
          if (ppVar38 == ppVar37) {
  LAB_003390c4:
            this_00 = (LineOfSCCs *)0x0;
            pVar2 = in_x0[0x100];
            goto joined_r0x003390cc;
          }
          this_00 = (LineOfSCCs *)(ppVar37 + 0x10);
          dVar44 = (double)LineOfSCCs::distance_in_y(this_00,this);
          if (dVar43 < dVar44) {
            if (local_108 != 0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"testing line : ",0xf);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this_00);
              ppppppuStack_d8 = in_d1;
              local_d0 = in_d2;
              poVar15 = common::operator<<(poVar15,(BasicBox *)&local_e0);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15," nb atoms = ",0xc);
              poVar15 = (ostream *)
                        std::ostream::operator<<
                                  (poVar15,(int)((std::uint64_t)(*(long *)(ppVar37 + 0x30) -
                                                        *(long *)(ppVar37 + 0x28)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(ppVar37 + 0x18) -
                                                        *(long *)(ppVar37 + 0x10)) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]",1);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10)," line above is too far (d=",0x1a);
              dVar44 = (double)LineOfSCCs::distance_in_y(this,this_00);
              std::ostream::operator<<(poVar15,dVar44);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"), breaking",0xb);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            goto LAB_003390c4;
          }
          uVar11 = LineOfSCCs::is_accent_line(this,dVar43,(ostream *)this_00);
          uVar33 = uVar33 | uVar11;
        } while (uVar11 == 0);
        uVar33 = 1;
        pVar2 = in_x0[0x100];
  joined_r0x003390cc:
        if (pVar2 != (path)0x0) {
          poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                              ((ostream *)(local_108 + 0x10),"searching main line below",0x19);
          std::ios_base::getloc();
          plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
          (**(code **)(*plVar16 + 0x38))(plVar16,10);
          std::locale::~locale((locale *)&local_e0);
          std::ostream::put((char)poVar15);
          std::ostream::flush();
        }
        ppVar37 = *(path **)(ppVar34 + 8);
        if (ppVar37 == ppVar13) {
          uVar11 = 0;
          uVar12 = uVar33;
        }
        else {
          uVar11 = 0;
          do {
            this_01 = (LineOfSCCs *)(ppVar37 + 0x10);
            dVar44 = (double)LineOfSCCs::distance_in_y(this_01,this);
            if (dVar43 < dVar44) {
              if (local_108 != 0) {
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_108 + 0x10),"testing line : ",0xf);
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15,"[bbox = ",8);
                local_e0 = (void *)LineOfSCCs::bounding_box(this_01);
                ppppppuStack_d8 = in_d1;
                local_d0 = in_d2;
                poVar15 = common::operator<<(poVar15,(BasicBox *)&local_e0);
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar15," nb atoms = ",0xc);
                poVar15 = (ostream *)
                          std::ostream::operator<<
                                    (poVar15,(int)((std::uint64_t)(*(long *)(ppVar37 + 0x30) -
                                                          *(long *)(ppVar37 + 0x28)) >> 3) +
                                             (int)((std::uint64_t)(*(long *)(ppVar37 + 0x18) -
                                                          *(long *)(ppVar37 + 0x10)) >> 3));
                std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"]",1);
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_108 + 0x10)," line below is too far (d=",0x1a);
                dVar44 = (double)LineOfSCCs::distance_in_y(this,this_01);
                std::ostream::operator<<(poVar15,dVar44);
                poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                    ((ostream *)(local_108 + 0x10),"), breaking",0xb);
                std::ios_base::getloc();
                plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
                (**(code **)(*plVar16 + 0x38))(plVar16,10);
                std::locale::~locale((locale *)&local_e0);
                std::ostream::put((char)poVar15);
                std::ostream::flush();
              }
              break;
            }
            uVar12 = LineOfSCCs::is_accent_line(this,dVar43,(ostream *)this_01);
            if ((uVar12 & 1) != 0) {
              uVar11 = 1;
              goto LAB_00339300;
            }
            uVar11 = uVar11 | uVar12;
            ppVar37 = *(path **)(ppVar37 + 8);
          } while (ppVar37 != ppVar13);
          uVar12 = uVar33 | uVar11;
        }
        this_01 = (LineOfSCCs *)0x0;
        if ((uVar12 & 1) != 0) {
  LAB_00339300:
          if (in_x0[0x100] != (path)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                ((ostream *)(local_108 + 0x10),"found accent line : ",0x14);
            poVar20 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,"[bbox = ",8)
            ;
            local_e0 = (void *)LineOfSCCs::bounding_box(this);
            ppppppuStack_d8 = in_d1;
            local_d0 = in_d2;
            poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
            poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar20," nb atoms = ",0xc);
            poVar20 = (ostream *)
                      std::ostream::operator<<
                                (poVar20,(int)((std::uint64_t)(*(long *)(ppVar34 + 0x30) -
                                                      *(long *)(ppVar34 + 0x28)) >> 3) +
                                         (int)((std::uint64_t)(*(long *)(ppVar34 + 0x18) -
                                                      *(long *)(ppVar34 + 0x10)) >> 3));
            std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)&local_e0);
            std::ostream::put((char)poVar15);
            std::ostream::flush();
            if ((uVar33 & 1) != 0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"with Line above",0xf);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            if ((uVar11 & 1) != 0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"with Line below",0xf);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            cVar8 = (char)local_108;
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)&local_e0);
            std::ostream::put(cVar8 + '\x10');
            std::ostream::flush();
          }
        }
        if ((uVar33 & 1) == 0) {
          if ((uVar11 & 1) == 0) {
            ppVar37 = *(path **)(ppVar34 + 8);
          }
          else {
            if (in_x0[0x100] != (path)0x0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"merging accent line ",0x14);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this);
              ppppppuStack_d8 = in_d1;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)(ppVar34 + 0x30) -
                                                        *(long *)(ppVar34 + 0x28)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(ppVar34 + 0x18) -
                                                        *(long *)(ppVar34 + 0x10)) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15," with main line below",0x15);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this_01);
              ppppppuStack_d8 = in_d1;
              local_d0 = in_d2;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)(this_01 + 0x20) -
                                                        *(long *)(this_01 + 0x18)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(this_01 + 8) - *(long *)this_01) >>
                                                3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
            insert<std::__wrap_iter<common::ConnectedComponent*const*>>
                      ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>
                        *)(this_01 + 0x18),*(std::uint64_t *)(this_01 + 0x20),*(long *)(ppVar34 + 0x10),
                       *(long *)(ppVar34 + 0x18));
            std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
            insert<std::__wrap_iter<common::ConnectedComponent*const*>>
                      ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>
                        *)(this_01 + 0x18),*(std::uint64_t *)(this_01 + 0x20),*(long *)(ppVar34 + 0x28),
                       *(long *)(ppVar34 + 0x30));
            lVar1 = *(long *)ppVar34;
            ppVar37 = *(path **)(ppVar34 + 8);
            *(path **)(lVar1 + 8) = ppVar37;
            **(long **)(ppVar34 + 8) = lVar1;
            *(long *)(in_x0 + 0x28) = *(long *)(in_x0 + 0x28) + -1;
            pvVar21 = *(void **)(ppVar34 + 0x28);
            if (pvVar21 != (void *)0x0) {
              *(void **)(ppVar34 + 0x30) = pvVar21;
              operator_delete(pvVar21);
            }
            pvVar21 = *(void **)(ppVar34 + 0x10);
            if (pvVar21 != (void *)0x0) {
              *(void **)(ppVar34 + 0x18) = pvVar21;
              operator_delete(pvVar21);
            }
            operator_delete(ppVar34);
            if (in_x0[0x100] != (path)0x0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"printing image merge_",0x15);
              local_f8 = *(void **)(in_x0 + 0x28);
              local_120._0_7_ = 0;
              local_120._7_1_ = 0;
              uStack_118 = 0;
              uStack_111 = 0;
              local_110 = 0;
              local_e8 = 0x30;
              local_e4 = 0x30;
              pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
              auStack_b6._6_8_ = uVar35;
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              pppppppuVar18 =
                   (std::uint64_t *******)
                   boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::
                   convert((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8)
              ;
              uVar23 = (long)auStack_b6 + -(long)pppppppuVar18;
              auStack_b6._6_8_ = pppppppuVar18;
              if (uVar23 < 0x17) {
                pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
                pppppppuVar25 = (std::uint64_t *******)&local_120;
              }
              else {
                pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
                std::string::__grow_by
                          ((std::uint64_t)&local_120,0x16,(long)&local_d0 + -(long)pppppppuVar18 + 4,0,0,0);
                pppppppuVar25 = (std::uint64_t *******)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
                if (-1 < local_110) {
                  pppppppuVar25 = (std::uint64_t *******)&local_120;
                }
              }
              pppppppuVar26 = pppppppuVar25;
              if (pppppppuVar18 != (std::uint64_t *******)auStack_b6) {
                if ((0x1f < uVar23) &&
                   ((auStack_b6 <= pppppppuVar25 ||
                    ((std::uint8_t *)((long)auStack_b6 + (long)pppppppuVar25) + -(long)pppppppuVar18 <=
                     pppppppuVar18)))) {
                  uVar29 = uVar23 & 0xffffffffffffffe0;
                  pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + uVar29);
                  pppppppuVar27 = pppppppuVar18 + 2;
                  pppppppuVar25 = pppppppuVar25 + 2;
                  uVar24 = uVar29;
                  do {
                    ppppppuVar39 = pppppppuVar27[-2];
                    ppppppuVar41 = pppppppuVar27[1];
                    in_d1 = *pppppppuVar27;
                    pppppppuVar25[-1] = pppppppuVar27[-1];
                    pppppppuVar25[-2] = ppppppuVar39;
                    pppppppuVar25[1] = ppppppuVar41;
                    *pppppppuVar25 = in_d1;
                    pppppppuVar27 = pppppppuVar27 + 4;
                    pppppppuVar25 = pppppppuVar25 + 4;
                    uVar24 = uVar24 - 0x20;
                  } while (uVar24 != 0);
                  pppppppuVar25 = pppppppuVar26;
                  pppppppuVar18 = (std::uint64_t *******)((long)pppppppuVar18 + uVar29);
                  if (uVar29 == uVar23) goto LAB_00339f18;
                }
                do {
                  pppppppuVar27 = (std::uint64_t *******)((long)pppppppuVar18 + 1);
                  *(std::uint8_t *)pppppppuVar25 = *(std::uint8_t *)pppppppuVar18;
                  pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                  pppppppuVar25 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                  pppppppuVar18 = pppppppuVar27;
                } while ((std::uint64_t *******)auStack_b6 != pppppppuVar27);
              }
  LAB_00339f18:
              *(std::uint8_t *)pppppppuVar26 = 0;
              uVar24 = (std::uint64_t)local_110._7_1_;
              if (local_110 < 0) {
                uStack_118 = (std::uint64_t)uVar23;
                uStack_111 = (std::uint8_t)(uVar23 >> 0x38);
              }
              else {
                local_110 = CONCAT17((char)uVar23,(std::uint64_t)local_110);
                uVar24 = uVar23;
                uVar23 = CONCAT17(uStack_111,uStack_118);
              }
              pcVar3 = (char *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
              if (-1 < (char)uVar24) {
                uVar23 = uVar24 & 0xff;
                pcVar3 = (char *)&local_120;
              }
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,pcVar3,uVar23);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,".tiff",5);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
              if (local_110 < 0) {
                operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
              }
              local_f8 = *(void **)(in_x0 + 0x28);
              local_188 = (std::uint64_t *******)0x0;
              uStack_180 = 0;
              local_178 = 0;
              local_e8 = 0x30;
              local_e4 = 0x30;
              pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
              auStack_b6._6_8_ = uVar35;
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              pppppppuVar18 =
                   (std::uint64_t *******)
                   boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::
                   convert((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8)
              ;
              uVar23 = (long)auStack_b6 + -(long)pppppppuVar18;
              auStack_b6._6_8_ = pppppppuVar18;
              if (uVar23 < 0x17) {
                pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
                pppppppuVar25 = &local_188;
              }
              else {
                pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
                std::string::__grow_by
                          ((std::uint64_t)&local_188,0x16,(long)&local_d0 + -(long)pppppppuVar18 + 4,0,0,0);
                pppppppuVar25 = local_188;
                if (-1 < local_178) {
                  pppppppuVar25 = &local_188;
                }
              }
              pppppppuVar26 = pppppppuVar25;
              if (pppppppuVar18 != (std::uint64_t *******)auStack_b6) {
                if ((0x1f < uVar23) &&
                   ((auStack_b6 <= pppppppuVar25 ||
                    ((std::uint8_t *)((long)auStack_b6 + (long)pppppppuVar25) + -(long)pppppppuVar18 <=
                     pppppppuVar18)))) {
                  uVar29 = uVar23 & 0xffffffffffffffe0;
                  pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + uVar29);
                  pppppppuVar27 = pppppppuVar18 + 2;
                  pppppppuVar25 = pppppppuVar25 + 2;
                  uVar24 = uVar29;
                  do {
                    ppppppuVar39 = pppppppuVar27[-2];
                    ppppppuVar41 = pppppppuVar27[1];
                    in_d1 = *pppppppuVar27;
                    pppppppuVar25[-1] = pppppppuVar27[-1];
                    pppppppuVar25[-2] = ppppppuVar39;
                    pppppppuVar25[1] = ppppppuVar41;
                    *pppppppuVar25 = in_d1;
                    pppppppuVar27 = pppppppuVar27 + 4;
                    pppppppuVar25 = pppppppuVar25 + 4;
                    uVar24 = uVar24 - 0x20;
                  } while (uVar24 != 0);
                  pppppppuVar25 = pppppppuVar26;
                  pppppppuVar18 = (std::uint64_t *******)((long)pppppppuVar18 + uVar29);
                  if (uVar29 == uVar23) goto LAB_0033a09c;
                }
                do {
                  pppppppuVar27 = (std::uint64_t *******)((long)pppppppuVar18 + 1);
                  *(std::uint8_t *)pppppppuVar25 = *(std::uint8_t *)pppppppuVar18;
                  pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                  pppppppuVar25 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                  pppppppuVar18 = pppppppuVar27;
                } while ((std::uint64_t *******)auStack_b6 != pppppppuVar27);
              }
  LAB_0033a09c:
              *(std::uint8_t *)pppppppuVar26 = 0;
              if (-1 < local_178) {
                local_178 = CONCAT17((char)uVar23,(std::uint64_t)local_178);
                uVar23 = uStack_180;
              }
              uStack_180 = uVar23;
              puVar19 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_188,(char *)0x0);
              uStack_168 = puVar19[1];
              local_170 = (void *)*puVar19;
              local_160 = puVar19[2];
              puVar19[1] = 0;
              puVar19[2] = 0;
              *puVar19 = 0;
              puVar19 = (std::uint64_t *)std::string::append((char *)&local_170);
              uStack_148 = puVar19[1];
              local_150 = (void *)*puVar19;
              local_140 = puVar19[2];
              puVar19[1] = 0;
              puVar19[2] = 0;
              *puVar19 = 0;
              std::string::string((string *)local_138,(string *)&local_150);
              std::string::string((string *)&local_e0,(string *)(in_x0 + 0x38));
              psVar14 = (string *)
                        boost::filesystem::path::operator/=((path *)&local_e0,(path *)local_138);
              std::string::string((string *)&local_120,psVar14);
              if (local_d0 < 0) {
                operator_delete(local_e0);
              }
              print_image_of_lines(in_x0);
              goto LAB_0033a154;
            }
          }
        }
        else {
          if ((uVar11 & 1) == 0) {
            if (in_x0[0x100] != (path)0x0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"merging accent line ",0x14);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this);
              ppppppuStack_d8 = in_d1;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)(ppVar34 + 0x30) -
                                                        *(long *)(ppVar34 + 0x28)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(ppVar34 + 0x18) -
                                                        *(long *)(ppVar34 + 0x10)) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15," with main line above",0x15);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this_00);
              ppppppuStack_d8 = in_d1;
              local_d0 = in_d2;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)((long)this_00 + 0x20) -
                                                        *(long *)((long)this_00 + 0x18)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)((long)this_00 + 8) -
                                                        *(long *)this_00) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
            insert<std::__wrap_iter<common::ConnectedComponent*const*>>
                      ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>
                        *)((long)this_00 + 0x18),*(std::uint64_t *)((long)this_00 + 0x20),
                       *(long *)(ppVar34 + 0x10),*(long *)(ppVar34 + 0x18));
            std::vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>::
            insert<std::__wrap_iter<common::ConnectedComponent*const*>>
                      ((vector<common::ConnectedComponent*,std::allocator<common::ConnectedComponent*>>
                        *)((long)this_00 + 0x18),*(std::uint64_t *)((long)this_00 + 0x20),
                       *(long *)(ppVar34 + 0x28),*(long *)(ppVar34 + 0x30));
          }
          else {
            if (in_x0[0x100] != (path)0x0) {
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  ((ostream *)(local_108 + 0x10),"splitting accent line ",0x16);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this);
              ppppppuStack_d8 = in_d1;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)(ppVar34 + 0x30) -
                                                        *(long *)(ppVar34 + 0x28)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(ppVar34 + 0x18) -
                                                        *(long *)(ppVar34 + 0x10)) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15," between main line above ",0x19);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this_00);
              ppppppuStack_d8 = in_d1;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)((long)this_00 + 0x20) -
                                                        *(long *)((long)this_00 + 0x18)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)((long)this_00 + 8) -
                                                        *(long *)this_00) >> 3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15," and below ",0xb);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar15,"[bbox = ",8);
              local_e0 = (void *)LineOfSCCs::bounding_box(this_01);
              ppppppuStack_d8 = in_d1;
              local_d0 = in_d2;
              poVar20 = common::operator<<(poVar20,(BasicBox *)&local_e0);
              poVar20 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar20," nb atoms = ",0xc);
              poVar20 = (ostream *)
                        std::ostream::operator<<
                                  (poVar20,(int)((std::uint64_t)(*(long *)(this_01 + 0x20) -
                                                        *(long *)(this_01 + 0x18)) >> 3) +
                                           (int)((std::uint64_t)(*(long *)(this_01 + 8) - *(long *)this_01) >>
                                                3));
              std::__put_character_sequence<char,std::char_traits<char>>(poVar20,"]",1);
              std::ios_base::getloc();
              plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
              (**(code **)(*plVar16 + 0x38))(plVar16,10);
              std::locale::~locale((locale *)&local_e0);
              std::ostream::put((char)poVar15);
              std::ostream::flush();
            }
            LineOfSCCs::split_accent_line_between_2_lines(this,this_00,this_01);
          }
          lVar1 = *(long *)ppVar34;
          ppVar37 = *(path **)(ppVar34 + 8);
          *(path **)(lVar1 + 8) = ppVar37;
          **(long **)(ppVar34 + 8) = lVar1;
          *(long *)(in_x0 + 0x28) = *(long *)(in_x0 + 0x28) + -1;
          pvVar21 = *(void **)(ppVar34 + 0x28);
          if (pvVar21 != (void *)0x0) {
            *(void **)(ppVar34 + 0x30) = pvVar21;
            operator_delete(pvVar21);
          }
          pvVar21 = *(void **)(ppVar34 + 0x10);
          if (pvVar21 != (void *)0x0) {
            *(void **)(ppVar34 + 0x18) = pvVar21;
            operator_delete(pvVar21);
          }
          operator_delete(ppVar34);
          if (in_x0[0x100] != (path)0x0) {
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                ((ostream *)(local_108 + 0x10),"printing image merge_",0x15);
            local_f8 = *(void **)(in_x0 + 0x28);
            local_120._0_7_ = 0;
            local_120._7_1_ = 0;
            uStack_118 = 0;
            uStack_111 = 0;
            local_110 = 0;
            local_e8 = 0x30;
            local_e4 = 0x30;
            pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
            auStack_b6._6_8_ = uVar35;
            pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
            pppppppuVar18 =
                 (std::uint64_t *******)
                 boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::convert
                           ((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8
                           );
            uVar23 = (long)auStack_b6 + -(long)pppppppuVar18;
            auStack_b6._6_8_ = pppppppuVar18;
            if (uVar23 < 0x17) {
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              pppppppuVar25 = (std::uint64_t *******)&local_120;
            }
            else {
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              std::string::__grow_by
                        ((std::uint64_t)&local_120,0x16,(long)&local_d0 + -(long)pppppppuVar18 + 4,0,0,0);
              pppppppuVar25 = (std::uint64_t *******)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
              if (-1 < local_110) {
                pppppppuVar25 = (std::uint64_t *******)&local_120;
              }
            }
            pppppppuVar26 = pppppppuVar25;
            if (pppppppuVar18 != (std::uint64_t *******)auStack_b6) {
              if ((0x1f < uVar23) &&
                 ((auStack_b6 <= pppppppuVar25 ||
                  ((std::uint8_t *)((long)auStack_b6 + (long)pppppppuVar25) + -(long)pppppppuVar18 <=
                   pppppppuVar18)))) {
                uVar29 = uVar23 & 0xffffffffffffffe0;
                pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + uVar29);
                pppppppuVar27 = pppppppuVar18 + 2;
                pppppppuVar25 = pppppppuVar25 + 2;
                uVar24 = uVar29;
                do {
                  ppppppuVar39 = pppppppuVar27[-2];
                  ppppppuVar41 = pppppppuVar27[1];
                  in_d1 = *pppppppuVar27;
                  pppppppuVar25[-1] = pppppppuVar27[-1];
                  pppppppuVar25[-2] = ppppppuVar39;
                  pppppppuVar25[1] = ppppppuVar41;
                  *pppppppuVar25 = in_d1;
                  pppppppuVar27 = pppppppuVar27 + 4;
                  pppppppuVar25 = pppppppuVar25 + 4;
                  uVar24 = uVar24 - 0x20;
                } while (uVar24 != 0);
                pppppppuVar25 = pppppppuVar26;
                pppppppuVar18 = (std::uint64_t *******)((long)pppppppuVar18 + uVar29);
                if (uVar29 == uVar23) goto LAB_00339c94;
              }
              do {
                pppppppuVar27 = (std::uint64_t *******)((long)pppppppuVar18 + 1);
                *(std::uint8_t *)pppppppuVar25 = *(std::uint8_t *)pppppppuVar18;
                pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                pppppppuVar25 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                pppppppuVar18 = pppppppuVar27;
              } while ((std::uint64_t *******)auStack_b6 != pppppppuVar27);
            }
  LAB_00339c94:
            *(std::uint8_t *)pppppppuVar26 = 0;
            uVar24 = (std::uint64_t)local_110._7_1_;
            if (local_110 < 0) {
              uStack_118 = (std::uint64_t)uVar23;
              uStack_111 = (std::uint8_t)(uVar23 >> 0x38);
            }
            else {
              local_110 = CONCAT17((char)uVar23,(std::uint64_t)local_110);
              uVar24 = uVar23;
              uVar23 = CONCAT17(uStack_111,uStack_118);
            }
            pcVar3 = (char *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120);
            if (-1 < (char)uVar24) {
              uVar23 = uVar24 & 0xff;
              pcVar3 = (char *)&local_120;
            }
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar15,pcVar3,uVar23);
            poVar15 = std::__put_character_sequence<char,std::char_traits<char>>(poVar15,".tiff",5);
            std::ios_base::getloc();
            plVar16 = (long *)std::locale::use_facet((id *)&local_e0);
            (**(code **)(*plVar16 + 0x38))(plVar16,10);
            std::locale::~locale((locale *)&local_e0);
            std::ostream::put((char)poVar15);
            std::ostream::flush();
            if (local_110 < 0) {
              operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
            }
            local_f8 = *(void **)(in_x0 + 0x28);
            local_188 = (std::uint64_t *******)0x0;
            uStack_180 = 0;
            local_178 = 0;
            local_e8 = 0x30;
            local_e4 = 0x30;
            pppppppuStack_f0 = (std::uint64_t *******)auStack_b6;
            auStack_b6._6_8_ = uVar35;
            pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
            pppppppuVar18 =
                 (std::uint64_t *******)
                 boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned_long,char>::convert
                           ((lcast_put_unsigned<std::char_traits<char>,unsigned_long,char> *)&local_f8
                           );
            uVar23 = (long)auStack_b6 + -(long)pppppppuVar18;
            auStack_b6._6_8_ = pppppppuVar18;
            if (uVar23 < 0x17) {
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              pppppppuVar25 = &local_188;
            }
            else {
              pppppppuStack_a8 = (std::uint64_t *******)auStack_b6;
              std::string::__grow_by
                        ((std::uint64_t)&local_188,0x16,(long)&local_d0 + -(long)pppppppuVar18 + 4,0,0,0);
              pppppppuVar25 = local_188;
              if (-1 < local_178) {
                pppppppuVar25 = &local_188;
              }
            }
            pppppppuVar26 = pppppppuVar25;
            if (pppppppuVar18 != (std::uint64_t *******)auStack_b6) {
              if ((0x1f < uVar23) &&
                 ((auStack_b6 <= pppppppuVar25 ||
                  ((std::uint8_t *)((long)auStack_b6 + (long)pppppppuVar25) + -(long)pppppppuVar18 <=
                   pppppppuVar18)))) {
                uVar29 = uVar23 & 0xffffffffffffffe0;
                pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + uVar29);
                pppppppuVar27 = pppppppuVar18 + 2;
                pppppppuVar25 = pppppppuVar25 + 2;
                uVar24 = uVar29;
                do {
                  ppppppuVar39 = pppppppuVar27[-2];
                  ppppppuVar41 = pppppppuVar27[1];
                  in_d1 = *pppppppuVar27;
                  pppppppuVar25[-1] = pppppppuVar27[-1];
                  pppppppuVar25[-2] = ppppppuVar39;
                  pppppppuVar25[1] = ppppppuVar41;
                  *pppppppuVar25 = in_d1;
                  pppppppuVar27 = pppppppuVar27 + 4;
                  pppppppuVar25 = pppppppuVar25 + 4;
                  uVar24 = uVar24 - 0x20;
                } while (uVar24 != 0);
                pppppppuVar25 = pppppppuVar26;
                pppppppuVar18 = (std::uint64_t *******)((long)pppppppuVar18 + uVar29);
                if (uVar29 == uVar23) goto LAB_00339e18;
              }
              do {
                pppppppuVar27 = (std::uint64_t *******)((long)pppppppuVar18 + 1);
                *(std::uint8_t *)pppppppuVar25 = *(std::uint8_t *)pppppppuVar18;
                pppppppuVar26 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                pppppppuVar25 = (std::uint64_t *******)((long)pppppppuVar25 + 1);
                pppppppuVar18 = pppppppuVar27;
              } while ((std::uint64_t *******)auStack_b6 != pppppppuVar27);
            }
  LAB_00339e18:
            *(std::uint8_t *)pppppppuVar26 = 0;
            if (-1 < local_178) {
              local_178 = CONCAT17((char)uVar23,(std::uint64_t)local_178);
              uVar23 = uStack_180;
            }
            uStack_180 = uVar23;
            puVar19 = (std::uint64_t *)std::string::insert((std::uint64_t)&local_188,(char *)0x0);
            uStack_168 = puVar19[1];
            local_170 = (void *)*puVar19;
            local_160 = puVar19[2];
            puVar19[1] = 0;
            puVar19[2] = 0;
            *puVar19 = 0;
            puVar19 = (std::uint64_t *)std::string::append((char *)&local_170);
            uStack_148 = puVar19[1];
            local_150 = (void *)*puVar19;
            local_140 = puVar19[2];
            puVar19[1] = 0;
            puVar19[2] = 0;
            *puVar19 = 0;
            std::string::string((string *)local_138,(string *)&local_150);
            std::string::string((string *)&local_e0,(string *)(in_x0 + 0x38));
            psVar14 = (string *)
                      boost::filesystem::path::operator/=((path *)&local_e0,(path *)local_138);
            std::string::string((string *)&local_120,psVar14);
            if (local_d0 < 0) {
              operator_delete(local_e0);
            }
            print_image_of_lines(in_x0);
  LAB_0033a154:
            if (local_110 < 0) {
              operator_delete((void *)CONCAT17(local_120._7_1_,(std::uint64_t)local_120));
            }
            if (local_121 < '\0') {
              operator_delete(local_138[0]);
            }
            if (local_140 < 0) {
              operator_delete(local_150);
            }
            if (local_160 < 0) {
              operator_delete(local_170);
            }
            if (local_178 < 0) {
              operator_delete(local_188);
            }
          }
        }
        ppVar34 = ppVar37;
      } while (ppVar13 != ppVar37);
    }
  LAB_0033a314:
    plVar16 = local_100;
    if (local_100 != (long *)0x0) {
      LOAcquire();
      iVar7 = (int)local_100[1];
      *(int *)(local_100 + 1) = iVar7 + -1;
      LORelease();
      if (iVar7 == 1) {
        (**(code **)(*local_100 + 0x10))(local_100);
        LOAcquire();
        iVar7 = *(int *)((long)plVar16 + 0xc);
        *(int *)((long)plVar16 + 0xc) = iVar7 + -1;
        LORelease();
        if (iVar7 == 1) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_a0) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void remove_oversized_SCCs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710112-710291 @ 0033a6f4
  // original_name: remove_oversized_SCCs
  #if 0
  void  ocr::ProjectionLineSegmentor::remove_oversized_SCCs(ProjectionLineSegmentor *this)

  {
    std::uint64_t uVar1;
    long lVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    int iVar7;
    std::uint64_t *puVar8;
    char *pcVar9;
    std::uint64_t *puVar10;
    void *pvVar11;
    ProjectionLineSegmentor *pPVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    std::uint64_t *puVar15;
    ConnectedComponent *this_00;
    size_t sVar16;
    std::uint64_t *puVar17;
    std::uint64_t *puVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    std::uint8_t auVar22 [16];
    std::uint64_t *puStack_a8;
    double local_a0;
    double dStack_98;
    double local_90;
    double dStack_88;
    
    pPVar12 = *(ProjectionLineSegmentor **)(this + 0x20);
    do {
      if (this + 0x18 == pPVar12) {
        return;
      }
      auVar22 = common::ConnectedComponent::get_bounding_box
                          ((ConnectedComponent *)**(std::uint64_t **)(pPVar12 + 0x10));
      puVar17 = *(std::uint64_t **)(pPVar12 + 0x10);
      puVar18 = *(std::uint64_t **)(pPVar12 + 0x18);
      dVar3 = (double)auVar22._0_4_;
      dVar4 = (double)auVar22._4_4_;
      dVar5 = (double)auVar22._8_4_;
      dVar19 = (double)auVar22._12_4_;
      while (dVar6 = dVar19, puVar17 = puVar17 + 1, puVar17 != puVar18) {
        auVar22 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar17);
        dVar19 = (double)auVar22._0_4_;
        if ((double)auVar22._0_4_ <= dVar3) {
          dVar19 = dVar3;
        }
        dVar20 = (double)auVar22._4_4_;
        if ((double)auVar22._4_4_ <= dVar4) {
          dVar20 = dVar4;
        }
        dVar21 = (double)auVar22._8_4_;
        if (dVar5 <= (double)auVar22._8_4_) {
          dVar21 = dVar5;
        }
        dVar3 = dVar19;
        dVar4 = dVar20;
        dVar5 = dVar21;
        dVar19 = (double)auVar22._12_4_;
        if (dVar6 <= (double)auVar22._12_4_) {
          dVar19 = dVar6;
        }
      }
      local_a0 = dVar3;
      dStack_98 = dVar4;
      local_90 = dVar5;
      dStack_88 = dVar6;
      iVar7 = is_oversized(this,&local_a0,pPVar12);
      if (iVar7 != 0) {
        puStack_a8 = (std::uint64_t *)0x0;
        puVar17 = *(std::uint64_t **)(pPVar12 + 0x10);
        puVar18 = *(std::uint64_t **)(pPVar12 + 0x18);
        pcVar9 = (char *)((long)puVar18 - (long)puVar17);
        if (pcVar9 == (char *)0x0) {
          puVar8 = (std::uint64_t *)0x0;
          puVar15 = (std::uint64_t *)0x0;
          if (puVar17 != puVar18) goto LAB_0033a84c;
        }
        else {
          if ((std::uint64_t)((long)pcVar9 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error(pcVar9);
          }
          puVar8 = operator_new((std::uint64_t)pcVar9);
          puStack_a8 = puVar8 + ((long)pcVar9 >> 3);
          puVar17 = *(std::uint64_t **)(pPVar12 + 0x10);
          puVar18 = *(std::uint64_t **)(pPVar12 + 0x18);
          puVar15 = puVar8;
          if (puVar17 != puVar18) {
  LAB_0033a84c:
            do {
              this_00 = (ConnectedComponent *)*puVar17;
              auVar22 = common::ConnectedComponent::get_bounding_box(this_00);
              local_a0 = (double)auVar22._0_4_;
              dStack_98 = (double)auVar22._4_4_;
              local_90 = (double)auVar22._8_4_;
              dStack_88 = (double)auVar22._12_4_;
              pcVar9 = (char *)is_oversized(this,&local_a0,pPVar12);
              puVar13 = puVar8;
              puVar10 = puVar15;
              if (((std::uint64_t)pcVar9 & 1) == 0) {
                if (puVar8 == puStack_a8) {
                  sVar16 = (long)puStack_a8 - (long)puVar15;
                  uVar14 = (long)sVar16 >> 3;
                  uVar1 = uVar14 + 1;
                  if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  if (uVar1 <= (std::uint64_t)((long)sVar16 >> 2)) {
                    uVar1 = (long)sVar16 >> 2;
                  }
                  if (0xffffffffffffffe < uVar14) {
                    uVar1 = 0x1fffffffffffffff;
                  }
                  if (uVar1 == 0) {
                    puVar10 = (std::uint64_t *)0x0;
                  }
                  else {
                    if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                      std::__throw_length_error(pcVar9);
                    }
                    puVar10 = operator_new(uVar1 << 3);
                  }
                  puStack_a8 = puVar10 + uVar1;
                  puVar13 = puVar10 + uVar14 + 1;
                  puVar10[uVar14] = this_00;
                  if (0 < (long)sVar16) {
                    _memcpy(puVar10,puVar15,sVar16);
                  }
                  if (puVar15 != (std::uint64_t *)0x0) {
                    operator_delete(puVar15);
                  }
                }
                else {
                  puVar13 = puVar8 + 1;
                  *puVar8 = this_00;
                }
              }
              puVar17 = puVar17 + 1;
              puVar8 = puVar13;
              puVar15 = puVar10;
            } while (puVar18 != puVar17);
            puVar17 = *(std::uint64_t **)(pPVar12 + 0x10);
          }
        }
        *(std::uint64_t **)(pPVar12 + 0x10) = puVar15;
        *(std::uint64_t **)(pPVar12 + 0x18) = puVar8;
        *(std::uint64_t **)(pPVar12 + 0x20) = puStack_a8;
        if (puVar8 == *(std::uint64_t **)(pPVar12 + 0x10)) {
          lVar2 = *(long *)pPVar12;
          puVar18 = *(std::uint64_t **)(pPVar12 + 8);
          *(std::uint64_t **)(lVar2 + 8) = puVar18;
          **(long **)(pPVar12 + 8) = lVar2;
          *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
          pvVar11 = *(void **)(pPVar12 + 0x28);
          if (pvVar11 != (void *)0x0) {
            *(void **)(pPVar12 + 0x30) = pvVar11;
            operator_delete(pvVar11);
          }
          pvVar11 = *(void **)(pPVar12 + 0x10);
          if (pvVar11 != (void *)0x0) {
            *(void **)(pPVar12 + 0x18) = pvVar11;
            operator_delete(pvVar11);
          }
          operator_delete(pPVar12);
          pPVar12 = (ProjectionLineSegmentor *)*puVar18;
        }
        if (puVar17 != (std::uint64_t *)0x0) {
          operator_delete(puVar17);
        }
      }
      pPVar12 = *(ProjectionLineSegmentor **)(pPVar12 + 8);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void remove_noise() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710300-710354 @ 0033aa30
  // original_name: remove_noise
  #if 0
  void  ocr::ProjectionLineSegmentor::remove_noise(ProjectionLineSegmentor *this)

  {
    long lVar1;
    std::uint64_t *puVar2;
    int iVar3;
    void *pvVar4;
    ProjectionLineSegmentor *pPVar5;
    std::uint64_t *puVar6;
    int iVar8;
    std::uint64_t *puVar7;
    
    pPVar5 = *(ProjectionLineSegmentor **)(this + 0x20);
    do {
      if (this + 0x18 == pPVar5) {
        return;
      }
      puVar2 = *(std::uint64_t **)(pPVar5 + 0x18);
      if (*(std::uint64_t **)(pPVar5 + 0x10) == puVar2) {
  LAB_0033aaa4:
        lVar1 = *(long *)pPVar5;
        puVar2 = *(std::uint64_t **)(pPVar5 + 8);
        *(std::uint64_t **)(lVar1 + 8) = puVar2;
        **(long **)(pPVar5 + 8) = lVar1;
        *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
        pvVar4 = *(void **)(pPVar5 + 0x28);
        if (pvVar4 != (void *)0x0) {
          *(void **)(pPVar5 + 0x30) = pvVar4;
          operator_delete(pvVar4);
        }
        pvVar4 = *(void **)(pPVar5 + 0x10);
        if (pvVar4 != (void *)0x0) {
          *(void **)(pPVar5 + 0x18) = pvVar4;
          operator_delete(pvVar4);
        }
        operator_delete(pPVar5);
        pPVar5 = (ProjectionLineSegmentor *)*puVar2;
      }
      else {
        puVar6 = *(std::uint64_t **)(pPVar5 + 0x10);
        iVar8 = 0;
        do {
          puVar7 = puVar6 + 1;
          iVar3 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)*puVar6);
          if (iVar3 <= iVar8) {
            iVar3 = iVar8;
          }
          puVar6 = puVar7;
          iVar8 = iVar3;
        } while (puVar2 != puVar7);
        if (iVar3 < 10) goto LAB_0033aaa4;
      }
      pPVar5 = *(ProjectionLineSegmentor **)(pPVar5 + 8);
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sort_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710363-710376 @ 0033aaf8
  // original_name: sort_lines
  #if 0
  void  ocr::ProjectionLineSegmentor::sort_lines(ProjectionLineSegmentor *this)

  {
    ProjectionLineSegmentor *pPVar1;
    SortConnectedComponentsRightToLeft aSStack_28 [8];
    
    for (pPVar1 = *(ProjectionLineSegmentor **)(this + 0x20); pPVar1 != this + 0x18;
        pPVar1 = *(ProjectionLineSegmentor **)(pPVar1 + 8)) {
      std::__sort<ocr::SortConnectedComponentsRightToLeft&,common::ConnectedComponent**>
                (*(ConnectedComponent ***)(pPVar1 + 0x10),*(ConnectedComponent ***)(pPVar1 + 0x18),
                 aSStack_28);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_debug_log_directory() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710385-710391 @ 0033ab40
  // original_name: set_debug_log_directory
  #if 0
  void 
  ocr::ProjectionLineSegmentor::set_debug_log_directory(ProjectionLineSegmentor *this,path *param_1)

  {
    std::string::operator=((string *)(this + 0x38),(string *)param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_debug_mode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710400-710406 @ 0033ab48
  // original_name: set_debug_mode
  #if 0
  void 
  ocr::ProjectionLineSegmentor::set_debug_mode(ProjectionLineSegmentor *this,bool param_1)

  {
    this[0x100] = (ProjectionLineSegmentor)param_1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t new_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710416-710457 @ 0033ab50
  // original_name: new_line
  #if 0
  LineOfSCCs * 
  ocr::ProjectionLineSegmentor::new_line(ProjectionLineSegmentor *this,double param_1,Enum *param_2)

  {
    long *plVar1;
    long lVar2;
    void *local_70;
    void *pvStack_68;
    std::uint64_t local_60;
    void *pvStack_58;
    void *local_50;
    std::uint64_t uStack_48;
    double local_40;
    std::uint32_t local_38;
    
    pvStack_58 = (void *)0x0;
    local_60 = 0;
    uStack_48 = 0;
    local_50 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    local_70 = (void *)0x0;
    local_38 = (std::uint32_t)(*(int *)param_2 == 0xad);
    local_40 = param_1;
    plVar1 = operator_new(0x50);
    *plVar1 = 0;
    LineOfSCCs::LineOfSCCs((LineOfSCCs *)(plVar1 + 2),(LineOfSCCs *)&local_70);
    plVar1[1] = (long)(this + 0x18);
    lVar2 = *(long *)(this + 0x18);
    *plVar1 = lVar2;
    *(long **)(lVar2 + 8) = plVar1;
    *(long **)(this + 0x18) = plVar1;
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
    if (pvStack_58 != (void *)0x0) {
      local_50 = pvStack_58;
      operator_delete(pvStack_58);
    }
    if (local_70 != (void *)0x0) {
      pvStack_68 = local_70;
      operator_delete(local_70);
    }
    return (LineOfSCCs *)(plVar1 + 2);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710466-710522 @ 0033ac60
  // original_name: add
  #if 0
  void  ocr::HistogramOfSCCs::add(HistogramOfSCCs *this,ConnectedComponent *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    void *pvVar3;
    long lVar4;
    std::uint64_t uVar5;
    void *pvVar6;
    size_t sVar7;
    
    puVar2 = *(std::uint64_t **)(this + 0x30);
    if (puVar2 == *(std::uint64_t **)(this + 0x38)) {
      pvVar6 = *(void **)(this + 0x28);
      sVar7 = (long)puVar2 - (long)pvVar6;
      uVar1 = ((long)sVar7 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar4 = (long)*(std::uint64_t **)(this + 0x38) - (long)pvVar6;
      uVar5 = lVar4 >> 2;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (0xffffffffffffffe < (std::uint64_t)(lVar4 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(this + 0x28));
        }
        pvVar3 = operator_new(uVar1 << 3);
      }
      puVar2 = (std::uint64_t *)((long)pvVar3 + ((long)sVar7 >> 3) * 8);
      *puVar2 = param_1;
      if (0 < (long)sVar7) {
        _memcpy(pvVar3,pvVar6,sVar7);
      }
      *(void **)(this + 0x28) = pvVar3;
      *(std::uint64_t **)(this + 0x30) = puVar2 + 1;
      *(void **)(this + 0x38) = (void *)((long)pvVar3 + uVar1 * 8);
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
        return;
      }
    }
    else {
      *puVar2 = param_1;
      *(std::uint64_t **)(this + 0x30) = puVar2 + 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool empty() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710531-710542 @ 0033ad5c
  // original_name: empty
  #if 0
  bool  ocr::HistogramOfSCCs::empty(HistogramOfSCCs *this)

  {
    if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
      make_histogram(this);
    }
    if (*(long *)(this + 0x18) != 0) {
      erase_pending(this);
    }
    return *(long *)(this + 0x50) - *(long *)(this + 0x48) >> 6 ==
           *(long *)(this + 0x68) - *(long *)(this + 0x60) >> 2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void get_max() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710551-710695 @ 0033adb8
  // original_name: get_max
  #if 0
  void ocr::HistogramOfSCCs::get_max(void)

  {
    long lVar1;
    int iVar2;
    char cVar3;
    std::uint64_t uVar4;
    HistogramOfSCCs *in_x0;
    int *in_x8;
    std::uint64_t uVar5;
    int iVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    char *pcVar9;
    std::uint32_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    long lVar13;
    long lVar14;
    
    if (*(long *)(in_x0 + 0x30) != *(long *)(in_x0 + 0x28)) {
      make_histogram(in_x0);
    }
    if (*(long *)(in_x0 + 0x18) != 0) {
      erase_pending(in_x0);
    }
    *in_x8 = -1;
    lVar1 = *(long *)(in_x0 + 0x48);
    uVar4 = *(long *)(in_x0 + 0x50) - lVar1;
    uVar5 = (long)uVar4 >> 6;
    if ((uVar4 == 0) || (*(char *)(lVar1 + 0x38) != '\0')) {
      uVar7 = 0;
      uVar12 = 0;
      uVar8 = uVar7;
      if (uVar5 == 0) goto joined_r0x0033aef0;
    }
    else {
      uVar7 = 0;
      pcVar9 = (char *)(lVar1 + 0x78);
      do {
        if (uVar5 - 1 == uVar7) {
          iVar6 = (int)uVar5;
          uVar7 = uVar5;
          goto joined_r0x0033ae98;
        }
        uVar7 = uVar7 + 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
      } while (cVar3 == '\0');
      iVar6 = (int)uVar7;
  joined_r0x0033ae98:
      uVar12 = (std::uint64_t)iVar6;
      uVar8 = uVar7;
      if (uVar5 <= uVar12) goto joined_r0x0033aef0;
    }
    lVar14 = lVar1 + uVar12 * 0x40;
    uVar8 = uVar7;
    if (*(char *)(lVar14 + 0x38) == '\0') {
      lVar13 = ~uVar12 + uVar5;
      pcVar9 = (char *)(lVar14 + 0x78);
      do {
        uVar8 = uVar4 >> 6;
        if (lVar13 == 0) break;
        cVar3 = *pcVar9;
        uVar7 = (std::uint64_t)((int)uVar7 + 1);
        lVar13 = lVar13 + -1;
        pcVar9 = pcVar9 + 0x40;
        uVar8 = uVar7;
      } while (cVar3 == '\0');
    }
  joined_r0x0033aef0:
    uVar12 = (long)(uVar4 * 0x4000000) >> 0x20;
    uVar7 = uVar4 >> 6;
    if (uVar12 < uVar5) {
      uVar11 = uVar4 >> 6;
      lVar14 = lVar1 + uVar12 * 0x40;
      uVar7 = uVar11;
      if (*(char *)(lVar14 + 0x38) == '\0') {
        pcVar9 = (char *)(lVar14 + 0x78);
        uVar7 = uVar12;
        do {
          if (uVar5 - 1 == uVar7) {
            uVar10 = (std::uint32_t)uVar11;
            uVar12 = (std::uint64_t)(int)uVar10;
            if (uVar5 <= uVar12) goto LAB_0033af48;
            goto LAB_0033af00;
          }
          uVar7 = uVar7 + 1;
          cVar3 = *pcVar9;
          pcVar9 = pcVar9 + 0x40;
        } while (cVar3 == '\0');
      }
    }
    uVar10 = (std::uint32_t)uVar7;
    uVar12 = (std::uint64_t)(int)uVar10;
    uVar11 = uVar7;
    if (uVar12 < uVar5) {
  LAB_0033af00:
      uVar10 = (std::uint32_t)uVar11;
      lVar14 = lVar1 + uVar12 * 0x40;
      if (*(char *)(lVar14 + 0x38) == '\0') {
        lVar13 = ~uVar12 + uVar5;
        pcVar9 = (char *)(lVar14 + 0x78);
        do {
          if (lVar13 == 0) {
            uVar10 = (std::uint32_t)(uVar4 >> 6);
            break;
          }
          cVar3 = *pcVar9;
          uVar10 = (int)uVar11 + 1;
          uVar11 = (std::uint64_t)uVar10;
          lVar13 = lVar13 + -1;
          pcVar9 = pcVar9 + 0x40;
        } while (cVar3 == '\0');
      }
    }
  LAB_0033af48:
    if ((std::uint32_t)uVar8 != uVar10) {
      iVar6 = -1;
      do {
        uVar7 = (std::uint64_t)(int)uVar8;
        iVar2 = *(int *)(lVar1 + uVar7 * 0x40 + 4);
        if (iVar6 < iVar2) {
          *in_x8 = (int)uVar8;
          iVar6 = iVar2;
        }
        uVar12 = uVar8;
        if (uVar5 != uVar7) {
          lVar14 = (uVar5 - 1) - uVar7;
          pcVar9 = (char *)(lVar1 + 0x78 + uVar7 * 0x40);
          do {
            uVar12 = uVar4 >> 6;
            if (lVar14 == 0) break;
            cVar3 = *pcVar9;
            uVar8 = (std::uint64_t)((int)uVar8 + 1);
            lVar14 = lVar14 + -1;
            uVar12 = uVar8;
            pcVar9 = pcVar9 + 0x40;
          } while (cVar3 == '\0');
        }
        uVar8 = uVar12;
      } while ((std::uint32_t)uVar12 != uVar10);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void print_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710704-710730 @ 0033afbc
  // original_name: print_image
  #if 0
  void  ocr::HistogramOfSCCs::print_image(HistogramOfSCCs *this,path *param_1)

  {
    int iVar1;
    Image *local_30;
    long *local_28;
    
    make_image();
    common::write_image(local_30,param_1);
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
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_coordinate() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710739-710760 @ 0033b0ac
  // original_name: get_coordinate
  #if 0
  std::uint8_t  [16]  ocr::HistogramOfSCCs::get_coordinate(HistogramOfSCCs *this,int *param_2)

  {
    long lVar1;
    int extraout_var;
    int extraout_var_00;
    std::uint8_t auVar2 [16];
    std::uint8_t auVar3 [16];
    
    lVar1 = *(long *)(this + 0x48) + (long)*param_2 * 0x40;
    if (*(std::uint64_t **)(lVar1 + 0x10) == *(std::uint64_t **)(lVar1 + 8)) {
      common::ConnectedComponent::get_bounding_box
                ((ConnectedComponent *)**(std::uint64_t **)(lVar1 + 0x20));
      auVar2._0_8_ = (double)extraout_var;
      auVar2._8_8_ = 0;
      return auVar2;
    }
    common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)(lVar1 + 8));
    auVar3._0_8_ = (double)extraout_var_00;
    auVar3._8_8_ = 0;
    return auVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t nb_pixels_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710769-710773 @ 0033b104
  // original_name: nb_pixels
  #if 0
  std::uint32_t  ocr::HistogramOfSCCs::nb_pixels(HistogramOfSCCs *this,int *param_2)

  {
    return *(std::uint32_t *)(*(long *)(this + 0x48) + (long)*param_2 * 0x40 + 4);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t begin_scc_starting_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710782-710787 @ 0033b118
  // original_name: begin_scc_starting_here
  #if 0
  std::uint64_t 
  ocr::HistogramOfSCCs::begin_scc_starting_here(HistogramOfSCCs *this,int *param_2)

  {
    return *(std::uint64_t *)(*(long *)(this + 0x48) + (long)*param_2 * 0x40 + 8);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t end_scc_starting_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710796-710801 @ 0033b12c
  // original_name: end_scc_starting_here
  #if 0
  std::uint64_t 
  ocr::HistogramOfSCCs::end_scc_starting_here(HistogramOfSCCs *this,int *param_2)

  {
    return *(std::uint64_t *)(*(long *)(this + 0x48) + (long)*param_2 * 0x40 + 0x10);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t operator_fn_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710810-710830 @ 0033b140
  // original_name: operator<<
  #if 0
  ostream * common::operator<<(ostream *param_1,BasicBox *param_2)

  {
    ostream *poVar1;
    ostream *poVar2;
    
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"[",1);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"(",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_2 + 8));
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_2 + 0xc));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar2,")",1);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1," ; ",3);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"(",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)param_2);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_2 + 4));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar2,")",1);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"]",1);
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void get_previous_cell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710839-710905 @ 0033b234
  // original_name: get_previous_cell
  #if 0
  void ocr::HistogramOfSCCs::get_previous_cell(std::uint32_t *param_1,long param_2,std::uint32_t *param_3)

  {
    long lVar1;
    long lVar2;
    std::uint32_t uVar3;
    char cVar4;
    int iVar5;
    char *pcVar6;
    std::uint64_t uVar7;
    long lVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    
    uVar3 = *param_3;
    uVar10 = (std::uint64_t)(int)uVar3;
    lVar2 = *(long *)(param_2 + 0x48);
    lVar8 = *(long *)(param_2 + 0x50) - lVar2;
    uVar7 = lVar8 >> 6;
    uVar9 = (std::uint64_t)uVar3;
    if ((uVar10 < uVar7) && (lVar1 = lVar2 + uVar10 * 0x40, *(char *)(lVar1 + 0x38) == '\0')) {
      pcVar6 = (char *)(lVar1 + 0x78);
      do {
        uVar9 = uVar7;
        if (uVar7 - 1 == uVar10) break;
        uVar10 = uVar10 + 1;
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 0x40;
        uVar9 = uVar10;
      } while (cVar4 == '\0');
    }
    iVar5 = (int)uVar9;
    uVar10 = 0;
    if (lVar8 != 0) {
      if (*(char *)(lVar2 + 0x38) == '\0') {
        uVar9 = 0;
        pcVar6 = (char *)(lVar2 + 0x78);
        do {
          uVar10 = uVar7;
          if (uVar7 - 1 == uVar9) break;
          uVar10 = uVar9 + 1;
          cVar4 = *pcVar6;
          uVar9 = uVar10;
          pcVar6 = pcVar6 + 0x40;
        } while (cVar4 == '\0');
      }
      else {
        uVar10 = 0;
      }
    }
    lVar8 = 0xffffffff;
    if ((iVar5 != (int)uVar10) && (iVar5 != -1)) {
      lVar8 = (long)iVar5;
      pcVar6 = (char *)(lVar2 + lVar8 * 0x40 + -8);
      do {
        if (lVar8 == 0) {
          *param_1 = 0xffffffff;
          return;
        }
        lVar8 = lVar8 + -1;
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + -0x40;
      } while (cVar4 == '\0');
    }
    *param_1 = (int)lVar8;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t begin_scc_ending_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710914-710919 @ 0033b308
  // original_name: begin_scc_ending_here
  #if 0
  std::uint64_t 
  ocr::HistogramOfSCCs::begin_scc_ending_here(HistogramOfSCCs *this,int *param_2)

  {
    return *(std::uint64_t *)(*(long *)(this + 0x48) + (long)*param_2 * 0x40 + 0x20);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t end_scc_ending_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710928-710932 @ 0033b31c
  // original_name: end_scc_ending_here
  #if 0
  std::uint64_t  ocr::HistogramOfSCCs::end_scc_ending_here(HistogramOfSCCs *this,int *param_2)

  {
    return *(std::uint64_t *)(*(long *)(this + 0x48) + (long)*param_2 * 0x40 + 0x28);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void get_next_cell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:710941-711004 @ 0033b330
  // original_name: get_next_cell
  #if 0
  void ocr::HistogramOfSCCs::get_next_cell(int *param_1,long param_2,std::uint32_t *param_3)

  {
    long lVar1;
    long lVar2;
    char cVar3;
    std::uint64_t uVar4;
    char *pcVar5;
    std::uint64_t uVar6;
    int iVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    
    uVar8 = (std::uint64_t)*param_3;
    uVar9 = (std::uint64_t)(int)*param_3;
    lVar2 = *(long *)(param_2 + 0x48);
    uVar6 = *(long *)(param_2 + 0x50) - lVar2;
    uVar4 = (long)uVar6 >> 6;
    if ((uVar9 < uVar4) && (lVar1 = lVar2 + uVar9 * 0x40, *(char *)(lVar1 + 0x38) == '\0')) {
      pcVar5 = (char *)(lVar1 + 0x78);
      do {
        uVar8 = uVar4;
        if (uVar4 - 1 == uVar9) break;
        uVar8 = uVar9 + 1;
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 0x40;
        uVar9 = uVar8;
      } while (cVar3 == '\0');
      uVar9 = (std::uint64_t)(int)uVar8;
    }
    if (uVar4 != uVar9) {
      pcVar5 = (char *)(lVar2 + uVar9 * 0x40 + 0x78);
      do {
        uVar8 = uVar6 >> 6;
        if (uVar4 - 1 == uVar9) break;
        uVar8 = uVar9 + 1;
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 0x40;
        uVar9 = uVar8;
      } while (cVar3 == '\0');
    }
    uVar9 = (long)(uVar6 * 0x4000000) >> 0x20;
    iVar7 = (int)uVar8;
    if ((uVar9 < uVar4) && (lVar2 = lVar2 + uVar9 * 0x40, *(char *)(lVar2 + 0x38) == '\0')) {
      pcVar5 = (char *)(lVar2 + 0x78);
      while (uVar4 - 1 != uVar9) {
        uVar9 = uVar9 + 1;
        cVar3 = *pcVar5;
        pcVar5 = pcVar5 + 0x40;
        if (cVar3 != '\0') {
          if (iVar7 == (int)uVar9) {
            iVar7 = -1;
          }
          *param_1 = iVar7;
          return;
        }
      }
    }
    if (iVar7 == (int)(uVar6 >> 6)) {
      iVar7 = -1;
    }
    *param_1 = iVar7;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void remove() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711013-711021 @ 0033b424
  // original_name: remove
  #if 0
  void  ocr::HistogramOfSCCs::remove(HistogramOfSCCs *this,ConnectedComponent *param_1)

  {
    std::
    unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
    ::insert((unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
              *)this,(ConnectedComponent **)param_1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void print_image_of_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711030-711110 @ 0033b428
  // original_name: print_image_of_lines
  #if 0
  void ocr::ProjectionLineSegmentor::print_image_of_lines(path *param_1)

  {
    path *ppVar1;
    LineOfSCCs *this;
    int iVar2;
    BasicImage *in_x1;
    path *ppVar3;
    std::uint32_t uVar4;
    path *ppVar5;
    path *ppVar6;
    double dVar7;
    double dVar8;
    double in_d1;
    double dVar9;
    double in_d2;
    double in_d3;
    double dVar10;
    BasicImage aBStack_90 [64];
    
    ppVar1 = param_1 + 0x18;
    ppVar5 = *(path **)(param_1 + 0x20);
    if (ppVar5 == ppVar1) {
      iVar2 = 10;
      ppVar5 = (path *)((long)&MACH_HEADER.cpusubtype + 2);
    }
    else {
      dVar8 = 0.0;
      dVar9 = 0.0;
      do {
        dVar7 = (double)LineOfSCCs::bounding_box((LineOfSCCs *)(ppVar5 + 0x10));
        if (dVar7 <= dVar9) {
          dVar7 = dVar9;
        }
        LineOfSCCs::bounding_box((LineOfSCCs *)(ppVar5 + 0x10));
        dVar10 = in_d1;
        if (in_d1 <= dVar8) {
          dVar10 = dVar8;
        }
        ppVar5 = *(path **)(ppVar5 + 8);
        dVar8 = dVar10;
        dVar9 = dVar7;
      } while (ppVar5 != ppVar1);
      iVar2 = (int)(dVar10 + 10.0);
      ppVar5 = (path *)(std::uint64_t)(std::uint32_t)(int)(dVar7 + 10.0);
    }
    common::BasicImage::BasicImage(aBStack_90,iVar2,ppVar5,2,300,300);
    common::BasicImage::set_all_pixels_to_white(aBStack_90);
    for (ppVar6 = *(path **)(param_1 + 0x20); ppVar6 != ppVar1; ppVar6 = *(path **)(ppVar6 + 8)) {
      this = (LineOfSCCs *)(ppVar6 + 0x10);
      LineOfSCCs::bounding_box(this);
      iVar2 = (int)in_d2;
      while( true ) {
        dVar8 = (double)LineOfSCCs::bounding_box(this);
        dVar9 = (double)iVar2;
        if (dVar8 < dVar9) break;
        LineOfSCCs::bounding_box(this);
        common::BasicImage::set_pixel(aBStack_90,iVar2,(int)in_d3,0);
        LineOfSCCs::bounding_box(this);
        ppVar5 = (path *)(std::uint64_t)(std::uint32_t)(int)dVar9;
        common::BasicImage::set_pixel(aBStack_90,iVar2,(int)dVar9,0);
        iVar2 = iVar2 + 1;
      }
      LineOfSCCs::bounding_box(this);
      uVar4 = (std::uint32_t)in_d3;
      while( true ) {
        ppVar3 = (path *)(std::uint64_t)uVar4;
        LineOfSCCs::bounding_box(this);
        if (dVar9 < (double)(int)uVar4) break;
        LineOfSCCs::bounding_box(this);
        common::BasicImage::set_pixel(aBStack_90,(int)in_d2,uVar4,0);
        dVar8 = (double)LineOfSCCs::bounding_box(this);
        common::BasicImage::set_pixel(aBStack_90,(int)dVar8,uVar4,0);
        uVar4 = uVar4 + 1;
        ppVar5 = ppVar3;
      }
    }
    common::write_png((common *)aBStack_90,in_x1,ppVar5);
    common::BasicImage::~BasicImage(aBStack_90);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool is_oversized() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711120-711229 @ 0033b610
  // original_name: is_oversized
  #if 0
  bool 
  ocr::ProjectionLineSegmentor::is_oversized(ProjectionLineSegmentor *this,long param_1,long *param_3)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    double dVar3;
    double dVar4;
    bool bVar5;
    bool bVar6;
    bool bVar7;
    int extraout_var;
    int extraout_var_00;
    int extraout_var_01;
    int extraout_var_02;
    int extraout_var_03;
    int extraout_var_04;
    int extraout_var_05;
    int extraout_var_06;
    long lVar8;
    std::uint32_t uVar9;
    ProjectionLineSegmentor *pPVar10;
    double dVar11;
    
    lVar8 = **(long **)(this + 0x20);
    pPVar10 = (ProjectionLineSegmentor *)param_3[1];
    if (pPVar10 == this + 0x18) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      do {
        common::ConnectedComponent::get_bounding_box
                  ((ConnectedComponent *)**(std::uint64_t **)(pPVar10 + 0x10));
        puVar1 = *(std::uint64_t **)(pPVar10 + 0x10);
        puVar2 = *(std::uint64_t **)(pPVar10 + 0x18);
        dVar3 = (double)extraout_var;
        dVar11 = (double)extraout_var_03;
        while (dVar4 = dVar11, puVar1 = puVar1 + 1, puVar1 != puVar2) {
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
          dVar11 = (double)extraout_var_00;
          if ((double)extraout_var_00 <= dVar3) {
            dVar11 = dVar3;
          }
          dVar3 = dVar11;
          dVar11 = (double)extraout_var_04;
          if (dVar4 <= (double)extraout_var_04) {
            dVar11 = dVar4;
          }
        }
        dVar11 = *(double *)(param_1 + 0x18);
        bVar5 = false;
        bVar6 = true;
        bVar7 = false;
        if (dVar3 < *(double *)(param_1 + 8)) {
          bVar5 = false;
          bVar6 = false;
          bVar7 = true;
          if (!NAN(dVar4) && !NAN(dVar11)) {
            bVar5 = dVar4 < dVar11;
            bVar6 = dVar4 == dVar11;
            bVar7 = false;
          }
        }
        if (bVar6 || bVar5 != bVar7) break;
        uVar9 = uVar9 + 1;
        pPVar10 = *(ProjectionLineSegmentor **)(pPVar10 + 8);
      } while (pPVar10 != this + 0x18);
    }
    do {
      param_3 = (long *)*param_3;
      if ((long *)lVar8 == param_3) {
  LAB_0033b75c:
        return 2 < uVar9;
      }
      common::ConnectedComponent::get_bounding_box(*(ConnectedComponent **)param_3[2]);
      puVar1 = (std::uint64_t *)param_3[2];
      puVar2 = (std::uint64_t *)param_3[3];
      dVar3 = (double)extraout_var_01;
      dVar11 = (double)extraout_var_05;
      while (dVar4 = dVar11, puVar1 = puVar1 + 1, puVar1 != puVar2) {
        common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar1);
        dVar11 = (double)extraout_var_02;
        if ((double)extraout_var_02 <= dVar3) {
          dVar11 = dVar3;
        }
        dVar3 = dVar11;
        dVar11 = (double)extraout_var_06;
        if (dVar4 <= (double)extraout_var_06) {
          dVar11 = dVar4;
        }
      }
      dVar11 = *(double *)(param_1 + 0x18);
      bVar5 = false;
      bVar6 = true;
      bVar7 = false;
      if (dVar3 < *(double *)(param_1 + 8)) {
        bVar5 = false;
        bVar6 = false;
        bVar7 = true;
        if (!NAN(dVar4) && !NAN(dVar11)) {
          bVar5 = dVar4 < dVar11;
          bVar6 = dVar4 == dVar11;
          bVar7 = false;
        }
      }
      if (bVar6 || bVar5 != bVar7) goto LAB_0033b75c;
      uVar9 = uVar9 + 1;
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool operator_fn_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711239-711251 @ 0033b780
  // original_name: operator()
  #if 0
  bool 
  ocr::SortConnectedComponentsTopToBottomMinCoord::operator()
            (SortConnectedComponentsTopToBottomMinCoord *this,ConnectedComponent *param_1,
            ConnectedComponent *param_2)

  {
    int extraout_var;
    int extraout_var_00;
    
    common::ConnectedComponent::get_bounding_box(param_1);
    common::ConnectedComponent::get_bounding_box(param_2);
    return extraout_var < extraout_var_00;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool operator_fn_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711261-711273 @ 0033b7bc
  // original_name: operator()
  #if 0
  bool 
  ocr::ReverseSortConnectedComponentsTopToBottomMaxCoord::operator()
            (ReverseSortConnectedComponentsTopToBottomMaxCoord *this,ConnectedComponent *param_1,
            ConnectedComponent *param_2)

  {
    int extraout_var;
    int extraout_var_00;
    
    common::ConnectedComponent::get_bounding_box(param_1);
    common::ConnectedComponent::get_bounding_box(param_2);
    return extraout_var_00 < extraout_var;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] bool operator_fn_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711283-711305 @ 0033b7f8
  // original_name: operator()
  #if 0
  bool 
  ocr::SortConnectedComponentsRightToLeft::operator()
            (SortConnectedComponentsRightToLeft *this,ConnectedComponent *param_1,
            ConnectedComponent *param_2)

  {
    int iVar1;
    int iVar2;
    int extraout_w1;
    int extraout_w1_00;
    
    iVar1 = common::ConnectedComponent::get_bounding_box(param_1);
    iVar1 = iVar1 + extraout_w1;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 1;
    }
    iVar2 = common::ConnectedComponent::get_bounding_box(param_2);
    iVar2 = iVar2 + extraout_w1_00;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    return iVar1 >> 1 < iVar2 >> 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void insert() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711316-711465 @ 0033b848
  // original_name: insert
  #if 0
  void 
  std::
  unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
  ::insert(unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
           *this,ConnectedComponent **param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t uVar2;
    long *plVar3;
    long *plVar4;
    unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
    *puVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    long lVar8;
    std::uint64_t uVar9;
    std::uint64_t unaff_x24;
    std::uint16_t uVar10;
    std::uint64_t uVar11;
    
    uVar6 = ((std::uint64_t)(std::uint32_t)((int)param_1 << 3) + 8 ^ (std::uint64_t)param_1 >> 0x20) * -0x622015f714c7d297;
    uVar2 = (uVar6 ^ (std::uint64_t)param_1 >> 0x20 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
    uVar2 = uVar2 ^ uVar2 >> 0x2f;
    uVar9 = uVar2 * -0x622015f714c7d297;
    uVar6 = *(std::uint64_t *)(this + 8);
    if (uVar6 != 0) {
      uVar11 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                             8)),
                                                                              POPCOUNT((char)uVar6))))
                                                  ))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar7 = CONCAT62((int6)((std::uint64_t)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar7 < 2) {
        unaff_x24 = uVar6 - 1 & uVar9;
        plVar3 = *(long **)(*(long *)this + unaff_x24 * 8);
      }
      else {
        unaff_x24 = uVar9;
        if (uVar6 <= uVar9) {
          uVar1 = 0;
          if (uVar6 != 0) {
            uVar1 = uVar9 / uVar6;
          }
          unaff_x24 = uVar9 - uVar1 * uVar6;
        }
        plVar3 = *(long **)(*(long *)this + unaff_x24 * 8);
      }
      if (plVar3 != (long *)0x0) {
        if (uVar7 < 2) {
          while ((plVar3 = (long *)*plVar3, plVar3 != (long *)0x0 &&
                 (plVar3[1] == uVar9 || (plVar3[1] & uVar6 - 1) == unaff_x24))) {
            if ((ConnectedComponent **)plVar3[2] == param_1) {
              return;
            }
          }
        }
        else {
          while (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0) {
            uVar7 = plVar3[1];
            if (uVar7 != uVar9) {
              if (uVar6 <= uVar7) {
                uVar1 = 0;
                if (uVar6 != 0) {
                  uVar1 = uVar7 / uVar6;
                }
                uVar7 = uVar7 - uVar1 * uVar6;
              }
              if (uVar7 != unaff_x24) break;
            }
            if ((ConnectedComponent **)plVar3[2] == param_1) {
              return;
            }
          }
        }
      }
    }
    plVar3 = operator_new(0x18);
    plVar3[1] = uVar9;
    plVar3[2] = (long)param_1;
    *plVar3 = 0;
    if ((uVar6 == 0) || (*(float *)(this + 0x20) * (float)uVar6 < (float)(*(long *)(this + 0x18) + 1))
       ) {
      uVar6 = (std::uint64_t)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
      uVar7 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
      if (uVar7 <= uVar6) {
        uVar7 = uVar6;
      }
      __hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
      ::rehash((__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                *)this,uVar7);
      uVar6 = *(std::uint64_t *)(this + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        unaff_x24 = uVar6 - 1 & uVar9;
        goto LAB_0033ba08;
      }
      if (uVar9 < uVar6) {
        lVar8 = *(long *)this;
        plVar4 = *(long **)(lVar8 + uVar2 * -0x1100afb8a63e94b8);
        unaff_x24 = uVar9;
        goto joined_r0x0033b9fc;
      }
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar9 / uVar6;
      }
      unaff_x24 = uVar9 - uVar2 * uVar6;
      lVar8 = *(long *)this;
      plVar4 = *(long **)(lVar8 + unaff_x24 * 8);
      if (plVar4 != (long *)0x0) goto LAB_0033ba14;
  LAB_0033ba34:
      puVar5 = this + 0x10;
      *plVar3 = *(long *)puVar5;
      *(long **)puVar5 = plVar3;
      *(unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
        **)(lVar8 + unaff_x24 * 8) = puVar5;
      if (*plVar3 == 0) goto LAB_0033ba84;
      uVar2 = *(std::uint64_t *)(*plVar3 + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar2 = uVar2 & uVar6 - 1;
      }
      else if (uVar6 <= uVar2) {
        uVar9 = 0;
        if (uVar6 != 0) {
          uVar9 = uVar2 / uVar6;
        }
        uVar2 = uVar2 - uVar9 * uVar6;
      }
      plVar4 = (long *)(*(long *)this + uVar2 * 8);
    }
    else {
  LAB_0033ba08:
      lVar8 = *(long *)this;
      plVar4 = *(long **)(lVar8 + unaff_x24 * 8);
  joined_r0x0033b9fc:
      if (plVar4 == (long *)0x0) goto LAB_0033ba34;
  LAB_0033ba14:
      *plVar3 = *plVar4;
    }
    *plVar4 = (long)plVar3;
  LAB_0033ba84:
    *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void update() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711474-711485 @ 0033babc
  // original_name: update
  #if 0
  void  ocr::HistogramOfSCCs::update(HistogramOfSCCs *this)

  {
    if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
      make_histogram(this);
    }
    if (*(long *)(this + 0x18) != 0) {
      erase_pending(this);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void make_histogram() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711494-711737 @ 0033bb04
  // original_name: make_histogram
  #if 0
  void  ocr::HistogramOfSCCs::make_histogram(HistogramOfSCCs *this)

  {
    int *piVar1;
    std::uint64_t *puVar2;
    char cVar3;
    int extraout_var;
    char *pcVar4;
    std::uint64_t *puVar5;
    int extraout_var_00;
    int extraout_var_01;
    int extraout_var_02;
    int extraout_var_03;
    int extraout_var_04;
    int extraout_var_05;
    std::uint64_t *puVar6;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    long lVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    std::uint64_t uVar12;
    int iVar13;
    int iVar14;
    std::uint64_t uVar15;
    HistogramCell *this_00;
    ConnectedComponent *pCVar16;
    size_t sVar17;
    long lVar18;
    std::uint64_t *puVar19;
    std::uint64_t *puVar20;
    std::uint64_t *puVar21;
    double dVar22;
    double dVar23;
    double dVar24;
    std::uint64_t *local_a0;
    std::uint64_t *local_98;
    std::uint64_t *local_90;
    std::uint8_t auStack_88 [8];
    
    std::__sort<ocr::SortConnectedComponentsTopToBottomMinCoord&,common::ConnectedComponent**>
              (*(ConnectedComponent ***)(this + 0x28),*(ConnectedComponent ***)(this + 0x30),
               (SortConnectedComponentsTopToBottomMinCoord *)&local_a0);
    local_a0 = (std::uint64_t *)0x0;
    local_98 = (std::uint64_t *)0x0;
    local_90 = (std::uint64_t *)0x0;
    puVar20 = *(std::uint64_t **)(this + 0x28);
    puVar2 = *(std::uint64_t **)(this + 0x30);
    if (puVar20 == puVar2) {
      local_98 = (std::uint64_t *)0x0;
    }
    else {
      this_00 = (HistogramCell *)0x0;
      dVar23 = -1000000.0;
      do {
        dVar22 = dVar23;
        pCVar16 = (ConnectedComponent *)*puVar20;
        common::ConnectedComponent::get_bounding_box(pCVar16);
        dVar23 = (double)extraout_var_05;
        for (; local_a0 != local_98; local_98 = local_98 + -1) {
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*local_a0);
          dVar24 = (double)extraout_var;
          if (dVar23 <= dVar24) break;
          if (dVar22 < dVar24) {
            this_00 = (HistogramCell *)push_new_histogram_cell(this);
            dVar22 = dVar24;
          }
          HistogramCell::push_cell_ending_here(this_00,(ConnectedComponent *)*local_a0);
          if (8 < (long)local_98 - (long)local_a0) {
            uVar8 = *local_a0;
            puVar6 = local_98 + -1;
            *local_a0 = *puVar6;
            *puVar6 = uVar8;
            std::
            __sift_down<ocr::ReverseSortConnectedComponentsTopToBottomMaxCoord&,std::__wrap_iter<common::ConnectedComponent**>>
                      (local_a0,puVar6,auStack_88,((std::uint64_t)((long)local_98 - (long)local_a0) >> 3) - 1,
                       local_a0);
          }
        }
        if (dVar22 < dVar23) {
          this_00 = (HistogramCell *)push_new_histogram_cell(this);
        }
        pcVar4 = (char *)HistogramCell::push_cell_starting_here(this_00,pCVar16);
        puVar6 = local_a0;
        if (local_98 == local_90) {
          sVar17 = (long)local_98 - (long)local_a0;
          uVar7 = ((long)sVar17 >> 3) + 1;
          if (uVar7 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar10 = (long)local_90 - (long)local_a0 >> 2;
          if (uVar7 <= uVar10) {
            uVar7 = uVar10;
          }
          if (0xffffffffffffffe < (std::uint64_t)((long)local_90 - (long)local_a0 >> 3)) {
            uVar7 = 0x1fffffffffffffff;
          }
          if (uVar7 == 0) {
            puVar5 = (std::uint64_t *)0x0;
          }
          else {
            if (uVar7 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar4);
            }
            puVar5 = operator_new(uVar7 << 3);
          }
          puVar19 = puVar5 + ((long)sVar17 >> 3);
          *puVar19 = pCVar16;
          if (0 < (long)sVar17) {
            _memcpy(puVar5,puVar6,sVar17);
          }
          local_a0 = puVar5;
          local_98 = puVar19 + 1;
          local_90 = puVar5 + uVar7;
          if (puVar6 != (std::uint64_t *)0x0) {
            operator_delete(puVar6);
          }
        }
        else {
          *local_98 = pCVar16;
          local_98 = local_98 + 1;
        }
        puVar6 = local_a0;
        if (8 < (long)local_98 - (long)local_a0) {
          uVar7 = (std::uint64_t)((long)local_98 - (long)local_a0) >> 3;
          lVar9 = uVar7 - 2;
          lVar18 = uVar7 - 1;
          if (-1 < lVar9) {
            lVar18 = lVar9;
          }
          lVar18 = lVar18 >> 1;
          puVar5 = local_a0 + lVar18;
          puVar19 = local_98 + -1;
          pCVar16 = (ConnectedComponent *)*puVar19;
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar5);
          common::ConnectedComponent::get_bounding_box(pCVar16);
          if (extraout_var_01 < extraout_var_00) {
            pCVar16 = (ConnectedComponent *)*puVar19;
            do {
              puVar21 = puVar5;
              *puVar19 = *puVar21;
              if (lVar18 == 0) break;
              if (-1 < lVar18 + -1) {
                lVar18 = lVar18 + -1;
              }
              lVar18 = lVar18 >> 1;
              common::ConnectedComponent::get_bounding_box((ConnectedComponent *)puVar6[lVar18]);
              common::ConnectedComponent::get_bounding_box(pCVar16);
              puVar19 = puVar21;
              puVar5 = puVar6 + lVar18;
            } while (extraout_var_03 < extraout_var_02);
            *puVar21 = pCVar16;
          }
        }
        puVar20 = puVar20 + 1;
      } while (puVar20 != puVar2);
      puVar20 = local_98;
      if (local_a0 != local_98) {
        do {
          local_98 = puVar20;
          common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*local_a0);
          if (dVar22 < (double)extraout_var_04) {
            this_00 = (HistogramCell *)push_new_histogram_cell(this);
            dVar22 = (double)extraout_var_04;
          }
          HistogramCell::push_cell_ending_here(this_00,(ConnectedComponent *)*local_a0);
          if (8 < (long)local_98 - (long)local_a0) {
            uVar8 = *local_a0;
            puVar20 = local_98 + -1;
            *local_a0 = *puVar20;
            *puVar20 = uVar8;
            std::
            __sift_down<ocr::ReverseSortConnectedComponentsTopToBottomMaxCoord&,std::__wrap_iter<common::ConnectedComponent**>>
                      (local_a0,puVar20,auStack_88,((std::uint64_t)((long)local_98 - (long)local_a0) >> 3) - 1
                      );
          }
          puVar20 = local_98 + -1;
          local_98 = local_a0;
        } while (local_a0 != puVar20);
      }
    }
    *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(this + 0x28);
    lVar18 = *(long *)(this + 0x48);
    uVar7 = *(long *)(this + 0x50) - lVar18;
    uVar10 = (long)uVar7 >> 6;
    if ((uVar7 == 0) || (*(char *)(lVar18 + 0x38) != '\0')) {
      uVar12 = 0;
    }
    else {
      uVar11 = 0;
      pcVar4 = (char *)(lVar18 + 0x78);
      do {
        uVar12 = uVar10;
        if (uVar10 - 1 == uVar11) break;
        uVar12 = uVar11 + 1;
        cVar3 = *pcVar4;
        uVar11 = uVar12;
        pcVar4 = pcVar4 + 0x40;
      } while (cVar3 == '\0');
    }
    iVar13 = (int)(uVar7 >> 6);
    uVar11 = (long)(uVar7 * 0x4000000) >> 0x20;
    if ((uVar11 < uVar10) && (lVar9 = lVar18 + uVar11 * 0x40, *(char *)(lVar9 + 0x38) == '\0')) {
      pcVar4 = (char *)(lVar9 + 0x78);
      do {
        if (uVar10 - 1 == uVar11) goto joined_r0x0033bf34;
        uVar11 = uVar11 + 1;
        cVar3 = *pcVar4;
        pcVar4 = pcVar4 + 0x40;
      } while (cVar3 == '\0');
      iVar13 = (int)uVar11;
    }
  joined_r0x0033bf34:
    if ((int)uVar12 != iVar13) {
      iVar14 = 0;
      do {
        uVar15 = (std::uint64_t)(int)uVar12;
        piVar1 = (int *)(lVar18 + uVar15 * 0x40);
        iVar14 = *piVar1 + iVar14;
        piVar1[1] = iVar14;
        uVar11 = uVar12;
        if (uVar10 != uVar15) {
          lVar9 = (uVar10 - 1) - uVar15;
          pcVar4 = (char *)(lVar18 + 0x78 + uVar15 * 0x40);
          do {
            uVar11 = uVar7 >> 6;
            if (lVar9 == 0) break;
            cVar3 = *pcVar4;
            uVar12 = (std::uint64_t)((int)uVar12 + 1);
            lVar9 = lVar9 + -1;
            uVar11 = uVar12;
            pcVar4 = pcVar4 + 0x40;
          } while (cVar3 == '\0');
        }
        uVar12 = uVar11;
      } while ((int)uVar11 != iVar13);
    }
    if (local_98 != (std::uint64_t *)0x0) {
      operator_delete(local_98);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void erase_pending() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711747-711972 @ 0033bfe4
  // original_name: erase_pending
  #if 0
  void  ocr::HistogramOfSCCs::erase_pending(HistogramOfSCCs *this)

  {
    int *piVar1;
    char cVar2;
    std::uint64_t *puVar3;
    long lVar4;
    std::uint64_t uVar5;
    long lVar6;
    int iVar7;
    std::uint64_t uVar8;
    char *pcVar9;
    std::uint64_t uVar10;
    int iVar11;
    long lVar12;
    std::uint64_t uVar13;
    void *pvVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    int local_48 [2];
    
    lVar4 = *(long *)(this + 0x48);
    lVar6 = *(long *)(this + 0x50);
    uVar8 = lVar6 - lVar4;
    uVar5 = (long)uVar8 >> 6;
    if ((uVar8 == 0) || (*(char *)(lVar4 + 0x38) != '\0')) {
      uVar10 = 0;
    }
    else {
      uVar13 = 0;
      pcVar9 = (char *)(lVar4 + 0x78);
      do {
        uVar10 = uVar5;
        if (uVar5 - 1 == uVar13) break;
        uVar13 = uVar13 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
        uVar10 = uVar13;
      } while (cVar2 == '\0');
    }
    uVar13 = (long)(uVar8 * 0x4000000) >> 0x20;
    uVar15 = uVar8 >> 6;
    if (uVar13 < uVar5) {
      lVar12 = lVar4 + uVar13 * 0x40;
      uVar15 = uVar8 >> 6;
      if (*(char *)(lVar12 + 0x38) == '\0') {
        pcVar9 = (char *)(lVar12 + 0x78);
        do {
          uVar15 = uVar8 >> 6;
          if (uVar5 - 1 == uVar13) break;
          uVar13 = uVar13 + 1;
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 0x40;
          uVar15 = uVar13;
        } while (cVar2 == '\0');
      }
    }
  LAB_0033c0ac:
    uVar13 = uVar10;
    if ((int)uVar13 != (int)uVar15) {
      uVar16 = (std::uint64_t)(int)uVar13;
      HistogramCell::erase_sccs((HistogramCell *)(lVar4 + uVar16 * 0x40),(unordered_set *)this);
      lVar4 = *(long *)(this + 0x48);
      lVar6 = *(long *)(this + 0x50);
      uVar8 = lVar6 - lVar4;
      uVar5 = (long)uVar8 >> 6;
      uVar10 = uVar13;
      if (uVar5 != uVar16) {
        lVar12 = ~uVar16 + uVar5;
        pcVar9 = (char *)(lVar4 + uVar16 * 0x40 + 0x78);
        do {
          uVar10 = uVar8 >> 6;
          if (lVar12 == 0) break;
          cVar2 = *pcVar9;
          uVar13 = (std::uint64_t)((int)uVar13 + 1);
          lVar12 = lVar12 + -1;
          pcVar9 = pcVar9 + 0x40;
          uVar10 = uVar13;
        } while (cVar2 == '\0');
      }
      goto LAB_0033c0ac;
    }
    uVar10 = uVar5;
    if ((uVar8 == 0) || (*(char *)(lVar4 + 0x38) != '\0')) {
      uVar13 = 0;
  joined_r0x0033c11c:
      uVar15 = uVar13;
      uVar13 = (long)(uVar8 << 0x1a) >> 0x20;
      if (uVar13 < uVar5) goto LAB_0033c15c;
  LAB_0033c124:
      if ((int)uVar15 == (int)uVar10) goto LAB_0033c174;
    }
    else {
      uVar15 = 0;
      pcVar9 = (char *)(lVar4 + 0x78);
      do {
        uVar13 = uVar5;
        if (uVar5 - 1 == uVar15) goto joined_r0x0033c11c;
        uVar15 = uVar15 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
      } while (cVar2 == '\0');
      uVar13 = (long)(uVar8 << 0x1a) >> 0x20;
      if (uVar5 <= uVar13) goto LAB_0033c124;
  LAB_0033c15c:
      lVar12 = lVar4 + uVar13 * 0x40;
      if (*(char *)(lVar12 + 0x38) == '\0') {
        pcVar9 = (char *)(lVar12 + 0x78);
        do {
          if (uVar5 - 1 == uVar13) goto LAB_0033c168;
          uVar13 = uVar13 + 1;
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 0x40;
          uVar10 = uVar13;
        } while (cVar2 == '\0');
        goto LAB_0033c124;
      }
  LAB_0033c168:
      uVar10 = uVar5;
      if ((int)uVar15 == (int)uVar5) goto LAB_0033c174;
    }
    do {
      local_48[0] = (int)uVar15;
      uVar13 = (std::uint64_t)local_48[0];
      lVar12 = lVar4 + uVar13 * 0x40;
      if ((*(long *)(lVar12 + 8) == *(long *)(lVar12 + 0x10)) &&
         (*(long *)(lVar12 + 0x20) == *(long *)(lVar12 + 0x28))) {
        common::Pool<ocr::HistogramCell>::remove
                  ((Pool<ocr::HistogramCell> *)(this + 0x40),(ID *)local_48);
        lVar4 = *(long *)(this + 0x48);
        lVar6 = *(long *)(this + 0x50);
        uVar8 = lVar6 - lVar4;
      }
      else {
        uVar8 = lVar6 - lVar4;
      }
      uVar5 = (long)uVar8 >> 6;
      uVar16 = uVar15;
      if (uVar5 != uVar13) {
        lVar12 = ~uVar13 + uVar5;
        pcVar9 = (char *)(lVar4 + uVar13 * 0x40 + 0x78);
        do {
          uVar16 = uVar8 >> 6;
          if (lVar12 == 0) break;
          cVar2 = *pcVar9;
          uVar15 = (std::uint64_t)((int)uVar15 + 1);
          lVar12 = lVar12 + -1;
          pcVar9 = pcVar9 + 0x40;
          uVar16 = uVar15;
        } while (cVar2 == '\0');
      }
      uVar15 = uVar16;
    } while ((int)uVar16 != (int)uVar10);
  LAB_0033c174:
    iVar7 = (int)uVar5;
    if ((uVar8 == 0) || (*(char *)(lVar4 + 0x38) != '\0')) {
      uVar10 = 0;
    }
    else {
      uVar13 = 0;
      pcVar9 = (char *)(lVar4 + 0x78);
      do {
        uVar10 = uVar5;
        if (uVar5 - 1 == uVar13) break;
        uVar13 = uVar13 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
        uVar10 = uVar13;
      } while (cVar2 == '\0');
    }
    uVar8 = (long)(uVar8 << 0x1a) >> 0x20;
    if ((uVar8 < uVar5) && (lVar6 = lVar4 + uVar8 * 0x40, *(char *)(lVar6 + 0x38) == '\0')) {
      pcVar9 = (char *)(lVar6 + 0x78);
      do {
        if (uVar5 - 1 == uVar8) goto LAB_0033c2e4;
        uVar8 = uVar8 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
      } while (cVar2 == '\0');
      iVar7 = (int)uVar8;
    }
  LAB_0033c2e4:
    if ((int)uVar10 != iVar7) {
      iVar11 = 0;
      do {
        uVar13 = (std::uint64_t)(int)uVar10;
        piVar1 = (int *)(lVar4 + uVar13 * 0x40);
        iVar11 = *piVar1 + iVar11;
        piVar1[1] = iVar11;
        uVar8 = uVar10;
        if (uVar5 != uVar13) {
          lVar6 = (uVar5 - 1) - uVar13;
          pcVar9 = (char *)(lVar4 + 0x78 + uVar13 * 0x40);
          do {
            uVar8 = uVar5;
            if (lVar6 == 0) break;
            cVar2 = *pcVar9;
            uVar10 = (std::uint64_t)((int)uVar10 + 1);
            lVar6 = lVar6 + -1;
            uVar8 = uVar10;
            pcVar9 = pcVar9 + 0x40;
          } while (cVar2 == '\0');
        }
        uVar10 = uVar8;
      } while ((int)uVar8 != iVar7);
    }
    if (*(long *)(this + 0x18) != 0) {
      puVar3 = *(void **)(this + 0x10);
      while (puVar3 != (void *)0x0) {
        pvVar14 = (void *)*puVar3;
        operator_delete(puVar3);
        puVar3 = pvVar14;
      }
      *(std::uint64_t *)(this + 0x10) = 0;
      lVar4 = *(long *)(this + 8);
      if (lVar4 != 0) {
        lVar6 = 0;
        do {
          *(std::uint64_t *)(*(long *)this + lVar6 * 8) = 0;
          lVar6 = lVar6 + 1;
        } while (lVar4 != lVar6);
      }
      *(std::uint64_t *)(this + 0x18) = 0;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_coordinate_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:711981-712000 @ 0033c3a4
  // original_name: get_coordinate
  #if 0
  std::uint8_t  [16]  ocr::HistogramCell::get_coordinate(HistogramCell *this)

  {
    int extraout_var;
    int extraout_var_00;
    std::uint8_t auVar1 [16];
    std::uint8_t auVar2 [16];
    
    if (*(std::uint64_t **)(this + 0x10) == *(std::uint64_t **)(this + 8)) {
      common::ConnectedComponent::get_bounding_box
                ((ConnectedComponent *)**(std::uint64_t **)(this + 0x20));
      auVar1._0_8_ = (double)extraout_var;
      auVar1._8_8_ = 0;
      return auVar1;
    }
    common::ConnectedComponent::get_bounding_box((ConnectedComponent *)**(std::uint64_t **)(this + 8));
    auVar2._0_8_ = (double)extraout_var_00;
    auVar2._8_8_ = 0;
    return auVar2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t push_new_histogram_cell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712011-712018 @ 0033c3f0
  // original_name: push_new_histogram_cell
  #if 0
  long  ocr::HistogramOfSCCs::push_new_histogram_cell(HistogramOfSCCs *this)

  {
    int local_68;
    
    common::Pool<ocr::HistogramCell>::add((HistogramCell *)(this + 0x40));
    return *(long *)(this + 0x48) + (long)local_68 * 0x40;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void HistogramCell() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712027-712038 @ 0033c48c
  // original_name: HistogramCell
  #if 0
  void  ocr::HistogramCell::HistogramCell(HistogramCell *this)

  {
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void add_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712047-712259 @ 0033c4a0
  // original_name: add
  #if 0
  void common::Pool<ocr::HistogramCell>::add(HistogramCell *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    void *pvVar4;
    HistogramCell *in_x1;
    int *in_x8;
    std::uint64_t *puVar5;
    std::uint64_t uVar6;
    long lVar7;
    std::uint64_t *puVar8;
    long lVar9;
    std::uint64_t *puVar10;
    long lVar11;
    std::uint64_t *puVar12;
    std::uint64_t uVar13;
    std::uint64_t local_80;
    void *pvStack_78;
    void *pvStack_70;
    std::uint64_t uStack_68;
    void *local_60;
    void *pvStack_58;
    std::uint64_t local_50;
    std::uint8_t local_48;
    
    *in_x8 = -1;
    if (*(long *)(param_1 + 0x20) == *(long *)(param_1 + 0x28)) {
      ocr::HistogramCell::HistogramCell((HistogramCell *)&local_80,in_x1);
      local_48 = 1;
      puVar12 = *(std::uint64_t **)(param_1 + 0x10);
      if (puVar12 < *(std::uint64_t **)(param_1 + 0x18)) {
        *puVar12 = local_80;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar12[3] = 0;
        puVar12[2] = pvStack_70;
        puVar12[1] = pvStack_78;
        puVar12[3] = uStack_68;
        puVar12[4] = 0;
        pvStack_78 = (void *)0x0;
        pvStack_70 = (void *)0x0;
        puVar12[5] = 0;
        puVar12[6] = 0;
        puVar12[5] = pvStack_58;
        puVar12[4] = local_60;
        puVar12[6] = local_50;
        uStack_68 = 0;
        local_60 = (void *)0x0;
        pvStack_58 = (void *)0x0;
        local_50 = 0;
        *(std::uint8_t *)(puVar12 + 7) = 1;
        *(std::uint64_t **)(param_1 + 0x10) = puVar12 + 8;
      }
      else {
        puVar8 = *(std::uint64_t **)(param_1 + 8);
        lVar11 = (long)puVar12 - (long)puVar8 >> 6;
        uVar1 = lVar11 + 1;
        if (uVar1 >> 0x3a != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar9 = (long)*(std::uint64_t **)(param_1 + 0x18) - (long)puVar8;
        uVar6 = lVar9 >> 5;
        if (uVar1 <= uVar6) {
          uVar1 = uVar6;
        }
        if (0x1fffffffffffffe < (std::uint64_t)(lVar9 >> 6)) {
          uVar1 = 0x3ffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3a != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)(param_1 + 8));
          }
          pvVar4 = operator_new(uVar1 << 6);
        }
        puVar5 = (std::uint64_t *)((long)pvVar4 + lVar11 * 0x40);
        pvVar4 = (void *)((long)pvVar4 + uVar1 * 0x40);
        puVar5[1] = pvStack_78;
        *puVar5 = local_80;
        puVar5[3] = uStack_68;
        puVar5[2] = pvStack_70;
        pvStack_78 = (void *)0x0;
        pvStack_70 = (void *)0x0;
        puVar5[5] = pvStack_58;
        puVar5[4] = local_60;
        puVar5[6] = local_50;
        uStack_68 = 0;
        local_60 = (void *)0x0;
        pvStack_58 = (void *)0x0;
        local_50 = 0;
        *(std::uint8_t *)(puVar5 + 7) = 1;
        puVar2 = puVar5 + 8;
        if (puVar12 == puVar8) {
          *(std::uint64_t **)(param_1 + 8) = puVar5;
          *(std::uint64_t **)(param_1 + 0x10) = puVar2;
          *(void **)(param_1 + 0x18) = pvVar4;
        }
        else {
          do {
            puVar10 = puVar12 + -8;
            puVar5[-8] = *puVar10;
            puVar5[-7] = 0;
            puVar5[-6] = 0;
            puVar5[-5] = 0;
            uVar13 = puVar12[-7];
            puVar5[-6] = puVar12[-6];
            puVar5[-7] = uVar13;
            puVar5[-5] = puVar12[-5];
            puVar12[-7] = 0;
            puVar12[-6] = 0;
            puVar12[-5] = 0;
            puVar5[-4] = 0;
            puVar5[-3] = 0;
            puVar5[-2] = 0;
            uVar13 = puVar12[-4];
            puVar5[-3] = puVar12[-3];
            puVar5[-4] = uVar13;
            puVar5[-2] = puVar12[-2];
            puVar12[-4] = 0;
            puVar12[-3] = 0;
            puVar12[-2] = 0;
            *(std::uint8_t *)(puVar5 + -1) = *(std::uint8_t *)(puVar12 + -1);
            puVar5 = puVar5 + -8;
            puVar12 = puVar10;
          } while (puVar8 != puVar10);
          puVar12 = *(std::uint64_t **)(param_1 + 8);
          puVar8 = *(std::uint64_t **)(param_1 + 0x10);
          *(std::uint64_t **)(param_1 + 8) = puVar5;
          *(std::uint64_t **)(param_1 + 0x10) = puVar2;
          *(void **)(param_1 + 0x18) = pvVar4;
          while (puVar2 = puVar8, puVar2 != puVar12) {
            pvVar4 = (void *)puVar2[-4];
            if (pvVar4 != (void *)0x0) {
              puVar2[-3] = pvVar4;
              operator_delete(pvVar4);
            }
            pvVar4 = (void *)puVar2[-7];
            puVar8 = puVar2 + -8;
            if (pvVar4 != (void *)0x0) {
              puVar2[-6] = pvVar4;
              operator_delete(pvVar4);
            }
          }
        }
        if (puVar12 != (std::uint64_t *)0x0) {
          operator_delete(puVar12);
        }
      }
      if (local_60 != (void *)0x0) {
        pvStack_58 = local_60;
        operator_delete(local_60);
      }
      if (pvStack_78 != (void *)0x0) {
        pvStack_70 = pvStack_78;
        operator_delete(pvStack_78);
      }
      *in_x8 = (int)((std::uint64_t)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 6) + -1;
    }
    else {
      iVar3 = *(int *)(*(long *)(param_1 + 0x28) + -4);
      lVar7 = (long)iVar3;
      *in_x8 = iVar3;
      ocr::HistogramCell::HistogramCell((HistogramCell *)&local_80,in_x1);
      local_48 = 1;
      lVar9 = *(long *)(param_1 + 8);
      lVar11 = lVar9 + lVar7 * 0x40;
      *(std::uint64_t *)(lVar9 + lVar7 * 0x40) = local_80;
      puVar12 = (std::uint64_t *)(lVar11 + 8);
      pvVar4 = (void *)*puVar12;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar9 + lVar7 * 0x40 + 0x10) = pvVar4;
        operator_delete(pvVar4);
        *puVar12 = 0;
        *(std::uint64_t *)(lVar11 + 0x10) = 0;
        *(std::uint64_t *)(lVar11 + 0x18) = 0;
      }
      *(void **)(lVar11 + 0x10) = pvStack_70;
      *puVar12 = pvStack_78;
      lVar9 = lVar9 + lVar7 * 0x40;
      *(std::uint64_t *)(lVar9 + 0x18) = uStack_68;
      pvStack_78 = (void *)0x0;
      pvStack_70 = (void *)0x0;
      uStack_68 = 0;
      puVar12 = (std::uint64_t *)(lVar9 + 0x20);
      pvVar4 = (void *)*puVar12;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar9 + 0x28) = pvVar4;
        operator_delete(pvVar4);
        *puVar12 = 0;
        *(std::uint64_t *)(lVar9 + 0x28) = 0;
        *(std::uint64_t *)(lVar9 + 0x30) = 0;
      }
      *(void **)(lVar9 + 0x28) = pvStack_58;
      *puVar12 = local_60;
      *(std::uint64_t *)(lVar9 + 0x30) = local_50;
      local_60 = (void *)0x0;
      pvStack_58 = (void *)0x0;
      local_50 = 0;
      *(std::uint8_t *)(lVar9 + 0x38) = local_48;
      if (pvStack_78 != (void *)0x0) {
        pvStack_70 = pvStack_78;
        operator_delete(pvStack_78);
      }
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -4;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_cell_ending_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712268-712327 @ 0033c7f4
  // original_name: push_cell_ending_here
  #if 0
  void 
  ocr::HistogramCell::push_cell_ending_here(HistogramCell *this,ConnectedComponent *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    void *pvVar7;
    size_t sVar8;
    
    puVar2 = *(std::uint64_t **)(this + 0x28);
    if (puVar2 == *(std::uint64_t **)(this + 0x30)) {
      pvVar7 = *(void **)(this + 0x20);
      sVar8 = (long)puVar2 - (long)pvVar7;
      uVar1 = ((long)sVar8 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x30) - (long)pvVar7;
      uVar6 = lVar5 >> 2;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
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
          std::__throw_length_error((char *)(this + 0x20));
        }
        pvVar4 = operator_new(uVar1 << 3);
      }
      puVar2 = (std::uint64_t *)((long)pvVar4 + ((long)sVar8 >> 3) * 8);
      *puVar2 = param_1;
      if (0 < (long)sVar8) {
        _memcpy(pvVar4,pvVar7,sVar8);
      }
      *(void **)(this + 0x20) = pvVar4;
      *(std::uint64_t **)(this + 0x28) = puVar2 + 1;
      *(void **)(this + 0x30) = (void *)((long)pvVar4 + uVar1 * 8);
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
    }
    else {
      *puVar2 = param_1;
      *(std::uint64_t **)(this + 0x28) = puVar2 + 1;
    }
    iVar3 = common::ConnectedComponent::nb_pixels(param_1);
    *(int *)this = *(int *)this - iVar3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_cell_starting_here() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712336-712395 @ 0033c8f4
  // original_name: push_cell_starting_here
  #if 0
  void 
  ocr::HistogramCell::push_cell_starting_here(HistogramCell *this,ConnectedComponent *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    int iVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    void *pvVar7;
    size_t sVar8;
    
    puVar2 = *(std::uint64_t **)(this + 0x10);
    if (puVar2 == *(std::uint64_t **)(this + 0x18)) {
      pvVar7 = *(void **)(this + 8);
      sVar8 = (long)puVar2 - (long)pvVar7;
      uVar1 = ((long)sVar8 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x18) - (long)pvVar7;
      uVar6 = lVar5 >> 2;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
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
          std::__throw_length_error((char *)(this + 8));
        }
        pvVar4 = operator_new(uVar1 << 3);
      }
      puVar2 = (std::uint64_t *)((long)pvVar4 + ((long)sVar8 >> 3) * 8);
      *puVar2 = param_1;
      if (0 < (long)sVar8) {
        _memcpy(pvVar4,pvVar7,sVar8);
      }
      *(void **)(this + 8) = pvVar4;
      *(std::uint64_t **)(this + 0x10) = puVar2 + 1;
      *(void **)(this + 0x18) = (void *)((long)pvVar4 + uVar1 * 8);
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
    }
    else {
      *puVar2 = param_1;
      *(std::uint64_t **)(this + 0x10) = puVar2 + 1;
    }
    iVar3 = common::ConnectedComponent::nb_pixels(param_1);
    *(int *)this = *(int *)this + iVar3;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void update_sums() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712404-712476 @ 0033c9f4
  // original_name: update_sums
  #if 0
  void  ocr::HistogramOfSCCs::update_sums(HistogramOfSCCs *this)

  {
    int *piVar1;
    long lVar2;
    char cVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t uVar6;
    std::uint64_t uVar7;
    int iVar8;
    char *pcVar9;
    int iVar10;
    std::uint64_t uVar11;
    long lVar12;
    
    lVar2 = *(long *)(this + 0x48);
    uVar4 = *(long *)(this + 0x50) - lVar2;
    uVar5 = (long)uVar4 >> 6;
    if ((uVar4 == 0) || (*(char *)(lVar2 + 0x38) != '\0')) {
      uVar7 = 0;
    }
    else {
      uVar6 = 0;
      pcVar9 = (char *)(lVar2 + 0x78);
      do {
        uVar7 = uVar5;
        if (uVar5 - 1 == uVar6) break;
        uVar7 = uVar6 + 1;
        cVar3 = *pcVar9;
        uVar6 = uVar7;
        pcVar9 = pcVar9 + 0x40;
      } while (cVar3 == '\0');
    }
    iVar8 = (int)(uVar4 >> 6);
    uVar6 = (long)(uVar4 * 0x4000000) >> 0x20;
    if ((uVar6 < uVar5) && (lVar12 = lVar2 + uVar6 * 0x40, *(char *)(lVar12 + 0x38) == '\0')) {
      pcVar9 = (char *)(lVar12 + 0x78);
      do {
        if (uVar5 - 1 == uVar6) goto joined_r0x0033caa0;
        uVar6 = uVar6 + 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 0x40;
      } while (cVar3 == '\0');
      iVar8 = (int)uVar6;
    }
  joined_r0x0033caa0:
    if ((int)uVar7 != iVar8) {
      iVar10 = 0;
      do {
        uVar11 = (std::uint64_t)(int)uVar7;
        piVar1 = (int *)(lVar2 + uVar11 * 0x40);
        iVar10 = *piVar1 + iVar10;
        piVar1[1] = iVar10;
        uVar6 = uVar7;
        if (uVar5 != uVar11) {
          lVar12 = (uVar5 - 1) - uVar11;
          pcVar9 = (char *)(lVar2 + 0x78 + uVar11 * 0x40);
          do {
            uVar6 = uVar4 >> 6;
            if (lVar12 == 0) break;
            cVar3 = *pcVar9;
            uVar7 = (std::uint64_t)((int)uVar7 + 1);
            lVar12 = lVar12 + -1;
            uVar6 = uVar7;
            pcVar9 = pcVar9 + 0x40;
          } while (cVar3 == '\0');
        }
        uVar7 = uVar6;
      } while ((int)uVar6 != iVar8);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void erase_sccs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712487-712539 @ 0033cafc
  // original_name: erase_sccs
  #if 0
  void  ocr::HistogramCell::erase_sccs(HistogramCell *this,unordered_set *param_1)

  {
    size_t sVar1;
    int iVar2;
    long lVar3;
    ConnectedComponent **ppCVar4;
    
    ppCVar4 = *(ConnectedComponent ***)(this + 8);
    if (ppCVar4 != *(ConnectedComponent ***)(this + 0x10)) {
      do {
        while (lVar3 = std::
                       __hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                       ::find<common::ConnectedComponent*>
                                 ((__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                                   *)param_1,ppCVar4), lVar3 != 0) {
          iVar2 = common::ConnectedComponent::nb_pixels(*ppCVar4);
          *(int *)this = *(int *)this - iVar2;
          sVar1 = *(long *)(this + 0x10) - (long)(ppCVar4 + 1);
          if (sVar1 != 0) {
            _memmove(ppCVar4,ppCVar4 + 1,sVar1);
          }
          *(ConnectedComponent ***)(this + 0x10) = ppCVar4 + ((long)sVar1 >> 3);
          if (ppCVar4 == ppCVar4 + ((long)sVar1 >> 3)) goto LAB_0033cb8c;
        }
        ppCVar4 = ppCVar4 + 1;
      } while (ppCVar4 != *(ConnectedComponent ***)(this + 0x10));
    }
  LAB_0033cb8c:
    ppCVar4 = *(ConnectedComponent ***)(this + 0x20);
    if (ppCVar4 != *(ConnectedComponent ***)(this + 0x28)) {
      do {
        while (lVar3 = std::
                       __hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                       ::find<common::ConnectedComponent*>
                                 ((__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                                   *)param_1,ppCVar4), lVar3 == 0) {
          ppCVar4 = ppCVar4 + 1;
          if (ppCVar4 == *(ConnectedComponent ***)(this + 0x28)) {
            return;
          }
        }
        iVar2 = common::ConnectedComponent::nb_pixels(*ppCVar4);
        *(int *)this = *(int *)this + iVar2;
        sVar1 = *(long *)(this + 0x28) - (long)(ppCVar4 + 1);
        if (sVar1 != 0) {
          _memmove(ppCVar4,ppCVar4 + 1,sVar1);
        }
        *(ConnectedComponent ***)(this + 0x28) = ppCVar4 + ((long)sVar1 >> 3);
      } while (ppCVar4 != ppCVar4 + ((long)sVar1 >> 3));
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool empty_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712548-712555 @ 0033cc14
  // original_name: empty
  #if 0
  bool  ocr::HistogramCell::empty(HistogramCell *this)

  {
    if (*(long *)(this + 8) != *(long *)(this + 0x10)) {
      return false;
    }
    return *(long *)(this + 0x20) == *(long *)(this + 0x28);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] void remove_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712564-712658 @ 0033cc38
  // original_name: remove
  #if 0
  void  common::Pool<ocr::HistogramCell>::remove(Pool<ocr::HistogramCell> *this,ID *param_1)

  {
    std::uint64_t uVar1;
    std::uint64_t *puVar2;
    std::uint32_t uVar3;
    int iVar4;
    void *pvVar5;
    long lVar6;
    std::uint32_t *puVar7;
    std::uint64_t uVar8;
    std::uint32_t *puVar9;
    std::uint32_t *puVar10;
    long lVar11;
    std::uint32_t *puVar12;
    std::uint64_t *puVar13;
    
    uVar3 = *(std::uint32_t *)param_1;
    puVar12 = *(std::uint32_t **)(this + 0x28);
    if (puVar12 == *(std::uint32_t **)(this + 0x30)) {
      puVar10 = *(std::uint32_t **)(this + 0x20);
      lVar11 = (long)puVar12 - (long)puVar10 >> 2;
      uVar1 = lVar11 + 1;
      if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = (long)*(std::uint32_t **)(this + 0x30) - (long)puVar10;
      uVar8 = lVar6 >> 1;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar6 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)(this + 0x20));
        }
        pvVar5 = operator_new(uVar1 << 2);
      }
      puVar7 = (std::uint32_t *)((long)pvVar5 + lVar11 * 4);
      puVar9 = puVar7 + 1;
      *puVar7 = uVar3;
      while (puVar12 != puVar10) {
        puVar12 = puVar12 + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar12;
      }
      *(std::uint32_t **)(this + 0x20) = puVar7;
      *(std::uint32_t **)(this + 0x28) = puVar9;
      *(void **)(this + 0x30) = (void *)((long)pvVar5 + uVar1 * 4);
      if (puVar10 != (std::uint32_t *)0x0) {
        operator_delete(puVar10);
      }
    }
    else {
      *puVar12 = uVar3;
      *(std::uint32_t **)(this + 0x28) = puVar12 + 1;
    }
    iVar4 = *(int *)param_1;
    lVar11 = *(long *)(this + 8);
    puVar2 = (std::uint64_t *)(lVar11 + (long)iVar4 * 0x40);
    *(std::uint8_t *)(puVar2 + 7) = 0;
    *puVar2 = 0;
    puVar13 = puVar2 + 1;
    pvVar5 = (void *)*puVar13;
    if (pvVar5 != (void *)0x0) {
      puVar2[2] = pvVar5;
      operator_delete(pvVar5);
      *puVar13 = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
    }
    *puVar13 = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar13 = puVar2 + 4;
    pvVar5 = (void *)*puVar13;
    if (pvVar5 != (void *)0x0) {
      *(void **)(lVar11 + (long)iVar4 * 0x40 + 0x28) = pvVar5;
      operator_delete(pvVar5);
      *puVar13 = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
    }
    *puVar13 = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t check_consistency() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712667-712814 @ 0033cd84
  // original_name: check_consistency
  #if 0
  std::uint64_t  ocr::HistogramOfSCCs::check_consistency(HistogramOfSCCs *this)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    char cVar3;
    std::uint64_t *puVar4;
    long lVar5;
    std::uint64_t uVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    long lVar9;
    void *pvVar10;
    ConnectedComponent *pCVar11;
    void *pvVar12;
    std::uint64_t uVar13;
    int iVar14;
    std::uint64_t uVar15;
    void *local_c0;
    std::uint64_t uStack_b8;
    std::uint64_t *local_b0;
    std::uint64_t uStack_a8;
    std::uint32_t local_a0;
    void *local_90;
    std::uint64_t uStack_88;
    std::uint64_t *local_80;
    std::uint64_t uStack_78;
    std::uint32_t local_70;
    
    uStack_88 = 0;
    local_90 = (void *)0x0;
    uStack_78 = 0;
    local_80 = (std::uint64_t *)0x0;
    local_70 = 0x3f800000;
    lVar5 = *(long *)(this + 0x48);
    uVar15 = *(long *)(this + 0x50) - lVar5;
    uVar6 = (long)uVar15 >> 6;
    if ((uVar15 == 0) || (*(char *)(lVar5 + 0x38) != '\0')) {
      iVar14 = (int)(uVar15 >> 6);
      uVar13 = 0;
    }
    else {
      uVar13 = 0;
      pcVar7 = (char *)(lVar5 + 0x78);
      do {
        if (uVar6 - 1 == uVar13) {
          iVar14 = (int)(uVar15 >> 6);
          uVar13 = uVar6;
          goto joined_r0x0033cde0;
        }
        uVar13 = uVar13 + 1;
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 0x40;
      } while (cVar3 == '\0');
      iVar14 = (int)(uVar15 >> 6);
    }
  joined_r0x0033cde0:
    uVar8 = (long)(uVar15 * 0x4000000) >> 0x20;
    if (uVar8 < uVar6) {
      iVar14 = (int)(uVar15 >> 6);
      lVar9 = lVar5 + uVar8 * 0x40;
      if (*(char *)(lVar9 + 0x38) == '\0') {
        pcVar7 = (char *)(lVar9 + 0x78);
        do {
          if (uVar6 - 1 == uVar8) goto LAB_0033ce5c;
          uVar8 = uVar8 + 1;
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 0x40;
        } while (cVar3 == '\0');
        iVar14 = (int)uVar8;
      }
    }
  LAB_0033ce5c:
    if ((int)uVar13 != iVar14) {
      do {
        uVar15 = (std::uint64_t)(int)uVar13;
        uStack_b8 = 0;
        local_c0 = (void *)0x0;
        uStack_a8 = 0;
        local_b0 = (std::uint64_t *)0x0;
        local_a0 = 0x3f800000;
        lVar5 = lVar5 + uVar15 * 0x40;
        puVar2 = *(std::uint64_t **)(lVar5 + 0x10);
        for (puVar1 = *(std::uint64_t **)(lVar5 + 8); puVar1 != puVar2; puVar1 = puVar1 + 1) {
          pCVar11 = (ConnectedComponent *)*puVar1;
          std::
          unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
          ::insert((unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                    *)&local_90,(ConnectedComponent **)pCVar11);
          std::
          unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
          ::insert((unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                    *)&local_c0,(ConnectedComponent **)pCVar11);
          common::ConnectedComponent::nb_pixels(pCVar11);
        }
        puVar2 = *(std::uint64_t **)(lVar5 + 0x28);
        for (puVar1 = *(std::uint64_t **)(lVar5 + 0x20); pvVar10 = local_c0, puVar4 = local_b0,
            puVar1 != puVar2; puVar1 = puVar1 + 1) {
          pCVar11 = (ConnectedComponent *)*puVar1;
          std::
          unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
          ::insert((unordered_set<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
                    *)&local_90,(ConnectedComponent **)pCVar11);
          common::ConnectedComponent::nb_pixels(pCVar11);
        }
        while (puVar4 != (void *)0x0) {
          pvVar12 = (void *)*puVar4;
          local_c0 = pvVar10;
          operator_delete(puVar4);
          pvVar10 = local_c0;
          puVar4 = pvVar12;
        }
        local_c0 = (void *)0x0;
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
        lVar5 = *(long *)(this + 0x48);
        uVar8 = *(long *)(this + 0x50) - lVar5 >> 6;
        uVar6 = uVar13;
        if (uVar8 != uVar15) {
          lVar9 = ~uVar15 + uVar8;
          pcVar7 = (char *)(lVar5 + uVar15 * 0x40 + 0x78);
          do {
            uVar6 = (std::uint64_t)(*(long *)(this + 0x50) - lVar5) >> 6;
            if (lVar9 == 0) break;
            cVar3 = *pcVar7;
            uVar13 = (std::uint64_t)((int)uVar13 + 1);
            lVar9 = lVar9 + -1;
            pcVar7 = pcVar7 + 0x40;
            uVar6 = uVar13;
          } while (cVar3 == '\0');
        }
        uVar13 = uVar6;
        puVar1 = local_80;
      } while ((int)uVar6 != iVar14);
      while (puVar1 != (void *)0x0) {
        pvVar10 = (void *)*puVar1;
        operator_delete(puVar1);
        puVar1 = pvVar10;
      }
    }
    pvVar10 = local_90;
    local_90 = (void *)0x0;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void make_image() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:712823-713135 @ 0033d010
  // original_name: make_image
  #if 0
  void ocr::HistogramOfSCCs::make_image(void)

  {
    char cVar1;
    long in_x0;
    BasicImage *pBVar2;
    int extraout_var;
    int extraout_var_00;
    std::uint64_t *in_x8;
    long lVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    long lVar6;
    char *pcVar7;
    std::uint64_t uVar8;
    long lVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    double dVar22;
    double dVar23;
    double dVar24;
    double dVar25;
    double dVar26;
    std::uint8_t auVar27 [16];
    double local_b0;
    double dStack_a8;
    double local_a0;
    double local_98;
    BasicImage *local_90;
    std::uint64_t uStack_88;
    std::uint64_t *puVar17;
    
    lVar3 = *(long *)(in_x0 + 0x48);
    lVar6 = *(long *)(in_x0 + 0x50);
    uVar4 = lVar6 - lVar3;
    uVar8 = (long)uVar4 >> 6;
    if ((uVar4 == 0) || (*(char *)(lVar3 + 0x38) != '\0')) {
      iVar12 = (int)(uVar4 >> 6);
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      pcVar7 = (char *)(lVar3 + 0x78);
      do {
        if (uVar8 - 1 == uVar15) {
          iVar12 = (int)(uVar4 >> 6);
          uVar15 = uVar8;
          goto joined_r0x0033d068;
        }
        uVar15 = uVar15 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 0x40;
      } while (cVar1 == '\0');
      iVar12 = (int)(uVar4 >> 6);
    }
  joined_r0x0033d068:
    uVar14 = (long)(uVar4 * 0x4000000) >> 0x20;
    if (uVar14 < uVar8) {
      iVar12 = (int)(uVar4 >> 6);
      lVar9 = lVar3 + uVar14 * 0x40;
      if (*(char *)(lVar9 + 0x38) == '\0') {
        pcVar7 = (char *)(lVar9 + 0x78);
        do {
          if (uVar8 - 1 == uVar14) goto LAB_0033d0e4;
          uVar14 = uVar14 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 0x40;
        } while (cVar1 == '\0');
        iVar12 = (int)uVar14;
      }
    }
  LAB_0033d0e4:
    if ((int)uVar15 == iVar12) {
      iVar10 = 0;
      dVar21 = 0.0;
      dVar25 = 0.0;
      dVar23 = 0.0;
      dVar19 = 0.0;
    }
    else {
      dVar19 = 0.0;
      dVar23 = 0.0;
      dVar25 = 0.0;
      dVar21 = 0.0;
      iVar11 = 0;
      do {
        uVar4 = (std::uint64_t)(int)uVar15;
        lVar9 = lVar3 + uVar4 * 0x40;
        puVar13 = *(std::uint64_t **)(lVar9 + 0x10);
        puVar16 = *(std::uint64_t **)(lVar9 + 8);
        dVar20 = dVar19;
        dVar22 = dVar21;
        dVar24 = dVar23;
        dVar26 = dVar25;
        if (*(std::uint64_t **)(lVar9 + 8) != puVar13) {
          do {
            puVar17 = puVar16 + 1;
            auVar27 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar16);
            dVar19 = (double)auVar27._0_4_;
            if ((double)auVar27._0_4_ <= dVar20) {
              dVar19 = dVar20;
            }
            dVar23 = (double)auVar27._4_4_;
            if ((double)auVar27._4_4_ <= dVar24) {
              dVar23 = dVar24;
            }
            dVar25 = (double)auVar27._8_4_;
            if (dVar26 <= (double)auVar27._8_4_) {
              dVar25 = dVar26;
            }
            dVar21 = (double)auVar27._12_4_;
            if (dVar22 <= (double)auVar27._12_4_) {
              dVar21 = dVar22;
            }
            puVar16 = puVar17;
            dVar20 = dVar19;
            dVar22 = dVar21;
            dVar24 = dVar23;
            dVar26 = dVar25;
          } while (puVar13 != puVar17);
          lVar3 = *(long *)(in_x0 + 0x48);
          lVar6 = *(long *)(in_x0 + 0x50);
        }
        iVar10 = *(int *)(lVar9 + 4);
        if (*(int *)(lVar9 + 4) <= iVar11) {
          iVar10 = iVar11;
        }
        uVar14 = lVar6 - lVar3 >> 6;
        uVar8 = uVar15;
        if (uVar14 != uVar4) {
          lVar9 = ~uVar4 + uVar14;
          pcVar7 = (char *)(lVar3 + uVar4 * 0x40 + 0x78);
          do {
            uVar8 = (std::uint64_t)(lVar6 - lVar3) >> 6;
            if (lVar9 == 0) break;
            cVar1 = *pcVar7;
            uVar15 = (std::uint64_t)((int)uVar15 + 1);
            lVar9 = lVar9 + -1;
            pcVar7 = pcVar7 + 0x40;
            uVar8 = uVar15;
          } while (cVar1 == '\0');
        }
        uVar15 = uVar8;
        iVar11 = iVar10;
      } while ((int)uVar8 != iVar12);
    }
    dVar19 = dVar19 - dVar25;
    pBVar2 = operator_new(0x40);
    common::BasicImage::BasicImage(pBVar2,(int)(dVar23 - dVar21),(int)(dVar19 * 1.3),1,300,300);
    uStack_88 = 0;
    local_90 = pBVar2;
    boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
              ((shared_ptr *)&local_90,pBVar2,(shared_count *)((std::uint64_t)&local_90 | 8));
    lVar3 = *(long *)(in_x0 + 0x48);
    lVar6 = *(long *)(in_x0 + 0x50);
    uVar4 = lVar6 - lVar3;
    uVar8 = (long)uVar4 >> 6;
    if ((uVar4 == 0) || (*(char *)(lVar3 + 0x38) != '\0')) {
      uVar15 = 0;
    }
    else {
      uVar14 = 0;
      pcVar7 = (char *)(lVar3 + 0x78);
      do {
        uVar15 = uVar8;
        if (uVar8 - 1 == uVar14) break;
        uVar14 = uVar14 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 0x40;
        uVar15 = uVar14;
      } while (cVar1 == '\0');
    }
    uVar14 = (long)(uVar4 * 0x4000000) >> 0x20;
    uVar5 = uVar4 >> 6;
    if (uVar14 < uVar8) {
      lVar9 = lVar3 + uVar14 * 0x40;
      uVar5 = uVar4 >> 6;
      if (*(char *)(lVar9 + 0x38) == '\0') {
        pcVar7 = (char *)(lVar9 + 0x78);
        do {
          uVar5 = uVar4 >> 6;
          if (uVar8 - 1 == uVar14) break;
          uVar14 = uVar14 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 0x40;
          uVar5 = uVar14;
        } while (cVar1 == '\0');
      }
    }
  LAB_0033d2c8:
    uVar14 = uVar15;
    if ((int)uVar14 != (int)uVar5) {
      uVar18 = (std::uint64_t)(int)uVar14;
      lVar9 = lVar3 + uVar18 * 0x40;
      puVar13 = *(std::uint64_t **)(lVar9 + 8);
      puVar16 = *(std::uint64_t **)(lVar9 + 0x10);
      if (puVar13 != puVar16) {
        do {
          pBVar2 = local_90;
          auVar27 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar13);
          local_b0 = (double)auVar27._0_4_;
          dStack_a8 = (double)auVar27._4_4_;
          local_a0 = (double)auVar27._8_4_;
          local_98 = (double)auVar27._12_4_;
          common::draw((Image *)pBVar2,(BasicBox *)&local_b0,1);
          puVar13 = puVar13 + 1;
        } while (puVar16 != puVar13);
        lVar3 = *(long *)(in_x0 + 0x48);
        lVar6 = *(long *)(in_x0 + 0x50);
      }
      uVar4 = lVar6 - lVar3;
      uVar8 = (long)uVar4 >> 6;
      uVar15 = uVar14;
      if (uVar8 != uVar18) {
        lVar9 = ~uVar18 + uVar8;
        pcVar7 = (char *)(lVar3 + uVar18 * 0x40 + 0x78);
        do {
          uVar15 = uVar4 >> 6;
          if (lVar9 == 0) break;
          cVar1 = *pcVar7;
          uVar14 = (std::uint64_t)((int)uVar14 + 1);
          lVar9 = lVar9 + -1;
          pcVar7 = pcVar7 + 0x40;
          uVar15 = uVar14;
        } while (cVar1 == '\0');
      }
      goto LAB_0033d2c8;
    }
    if ((uVar4 == 0) || (*(char *)(lVar3 + 0x38) != '\0')) {
      uVar15 = 0;
    }
    else {
      uVar14 = 0;
      pcVar7 = (char *)(lVar3 + 0x78);
      do {
        uVar15 = uVar8;
        if (uVar8 - 1 == uVar14) break;
        uVar14 = uVar14 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 0x40;
        uVar15 = uVar14;
      } while (cVar1 == '\0');
    }
    uVar4 = (long)(uVar4 << 0x1a) >> 0x20;
    uVar14 = uVar8;
    if ((uVar4 < uVar8) && (lVar6 = lVar3 + uVar4 * 0x40, *(char *)(lVar6 + 0x38) == '\0')) {
      pcVar7 = (char *)(lVar6 + 0x78);
      do {
        uVar14 = uVar8;
        if (uVar8 - 1 == uVar4) break;
        uVar4 = uVar4 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 0x40;
        uVar14 = uVar4;
      } while (cVar1 == '\0');
    }
    if ((int)uVar15 != (int)uVar14) {
      dVar23 = 0.0;
      dVar21 = 0.0;
      do {
        uVar4 = (std::uint64_t)(int)uVar15;
        lVar6 = lVar3 + uVar4 * 0x40;
        if (*(std::uint64_t **)(lVar6 + 0x10) == *(std::uint64_t **)(lVar6 + 8)) {
          common::ConnectedComponent::get_bounding_box
                    ((ConnectedComponent *)**(std::uint64_t **)(lVar6 + 0x20));
          iVar12 = extraout_var;
        }
        else {
          common::ConnectedComponent::get_bounding_box
                    ((ConnectedComponent *)**(std::uint64_t **)(lVar6 + 8));
          iVar12 = extraout_var_00;
        }
        local_a0 = dVar19 * 1.2 - ((dVar19 * 0.2) / (double)iVar10) * dVar23;
        local_b0 = dVar19 * 1.2;
        dStack_a8 = (double)iVar12;
        local_98 = dVar21;
        common::draw((Image *)local_90,(BasicBox *)&local_b0,1);
        lVar6 = lVar3 + uVar4 * 0x40;
        lVar3 = *(long *)(in_x0 + 0x48);
        uVar5 = *(long *)(in_x0 + 0x50) - lVar3;
        uVar18 = (long)uVar5 >> 6;
        uVar8 = uVar15;
        if (uVar18 != uVar4) {
          lVar9 = ~uVar4 + uVar18;
          pcVar7 = (char *)(lVar3 + uVar4 * 0x40 + 0x78);
          do {
            uVar8 = uVar5 >> 6;
            if (lVar9 == 0) break;
            cVar1 = *pcVar7;
            uVar15 = (std::uint64_t)((int)uVar15 + 1);
            lVar9 = lVar9 + -1;
            pcVar7 = pcVar7 + 0x40;
            uVar8 = uVar15;
          } while (cVar1 == '\0');
        }
        dVar23 = (double)(long)*(int *)(lVar6 + 4);
        uVar15 = uVar8;
        dVar21 = (double)iVar12;
      } while ((int)uVar8 != (int)uVar14);
    }
    in_x8[1] = uStack_88;
    *in_x8 = local_90;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void HistogramCell_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713144-713155 @ 0033d5f8
  // original_name: HistogramCell
  #if 0
  void  ocr::HistogramCell::HistogramCell(HistogramCell *this)

  {
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)this = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t check_consistency_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713164-713180 @ 0033d60c
  // original_name: check_consistency
  #if 0
  std::uint64_t  ocr::HistogramCell::check_consistency(HistogramCell *this)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    
    puVar2 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)(this + 0x10) == puVar2) {
      puVar2 = *(std::uint64_t **)(this + 0x20);
    }
    common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar2);
    puVar1 = *(std::uint64_t **)(this + 0x28);
    for (puVar2 = *(std::uint64_t **)(this + 0x20); puVar2 != puVar1; puVar2 = puVar2 + 1) {
      common::ConnectedComponent::get_bounding_box((ConnectedComponent *)*puVar2);
    }
    return 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProjectionLineSegmentor_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713189-713195 @ 0033d660
  // original_name: ~ProjectionLineSegmentor
  #if 0
  void 
  ocr::ProjectionLineSegmentor::~ProjectionLineSegmentor(ProjectionLineSegmentor *this)

  {
    ~ProjectionLineSegmentor(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ProjectionLineSegmentor_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713204-713213 @ 0033d664
  // original_name: ~ProjectionLineSegmentor
  #if 0
  void 
  ocr::ProjectionLineSegmentor::~ProjectionLineSegmentor(ProjectionLineSegmentor *this)

  {
    void *pvVar1;
    
    pvVar1 = (void *)~ProjectionLineSegmentor(this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713222-713234 @ 0033d678
  // original_name: name
  #if 0
  void  ocr::ProjectionLineSegmentor::name(ProjectionLineSegmentor *this)

  {
    char *pcVar1;
    std::uint64_t *in_x8;
    
    pcVar1 = operator_new(0x20);
    *in_x8 = pcVar1;
    in_x8[2] = 0x8000000000000020;
    in_x8[1] = 0x17;
    builtin_strncpy(pcVar1,"ProjectionLineSegmentor",0x18);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_text_direction() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713243-713247 @ 0033d6c8
  // original_name: set_text_direction
  #if 0
  void ocr::ProjectionLineSegmentor::set_text_direction(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t set_despeckle() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713256-713260 @ 0033d6cc
  // original_name: set_despeckle
  #if 0
  int ocr::ProjectionLineSegmentor::set_despeckle(int param_1,int param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_lines_removal() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713269-713273 @ 0033d6d0
  // original_name: set_lines_removal
  #if 0
  std::uint8_t ocr::ProjectionLineSegmentor::set_lines_removal(bool param_1,bool param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void throw_length_error_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713283-713292 @ 0033d6d4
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713301-713312 @ 0033d720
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

[[maybe_unused]] std::uint64_t Pool() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713321-713326 @ 0033d74c
  // original_name: ~Pool
  #if 0
  void  common::Pool<ocr::HistogramCell>::~Pool(Pool<ocr::HistogramCell> *this)

  {
    ~Pool(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t Pool_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713335-713343 @ 0033d750
  // original_name: ~Pool
  #if 0
  void  common::Pool<ocr::HistogramCell>::~Pool(Pool<ocr::HistogramCell> *this)

  {
    void *pvVar1;
    
    pvVar1 = (void *)~Pool(this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void clear() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713352-713368 @ 0033d764
  // original_name: clear
  #if 0
  void  common::Pool<ocr::HistogramCell>::clear(Pool<ocr::HistogramCell> *this)

  {
    std::uint64_t uVar1;
    std::uint32_t local_28 [2];
    
    *(std::uint64_t *)(this + 0x28) = *(std::uint64_t *)(this + 0x20);
    if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
      uVar1 = 0;
      do {
        local_28[0] = (std::uint32_t)uVar1;
        remove(this,(ID *)local_28);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (std::uint64_t)(*(long *)(this + 0x10) - *(long *)(this + 8) >> 6));
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t Pool_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713377-713437 @ 0033d7c4
  // original_name: ~Pool
  #if 0
  Pool<ocr::HistogramCell> * 
  common::Pool<ocr::HistogramCell>::~Pool(Pool<ocr::HistogramCell> *this)

  {
    long lVar1;
    long lVar2;
    long lVar3;
    void *pvVar4;
    void *pvVar5;
    void *pvVar6;
    void *pvVar7;
    
    *(std::uint8_t ***)this = &PTR__Pool_00c0c890;
    lVar1 = *(long *)(this + 8);
    lVar3 = *(long *)(this + 0x10);
    while (lVar2 = lVar3, lVar2 != lVar1) {
      pvVar4 = *(void **)(lVar2 + -0x20);
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar2 + -0x18) = pvVar4;
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)(lVar2 + -0x38);
      lVar3 = lVar2 + -0x40;
      if (pvVar4 != (void *)0x0) {
        *(void **)(lVar2 + -0x30) = pvVar4;
        operator_delete(pvVar4);
      }
    }
    *(long *)(this + 0x10) = lVar1;
    pvVar4 = *(void **)(this + 0x20);
    *(void **)(this + 0x28) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 0x28) = pvVar4;
      operator_delete(pvVar4);
    }
    pvVar4 = *(void **)(this + 8);
    if (pvVar4 != (void *)0x0) {
      pvVar5 = pvVar4;
      pvVar6 = *(void **)(this + 0x10);
      if (*(void **)(this + 0x10) != pvVar4) {
        do {
          pvVar5 = *(void **)((long)pvVar6 + -0x20);
          if (pvVar5 != (void *)0x0) {
            *(void **)((long)pvVar6 + -0x18) = pvVar5;
            operator_delete(pvVar5);
          }
          pvVar7 = (void *)((long)pvVar6 + -0x40);
          pvVar5 = *(void **)((long)pvVar6 + -0x38);
          if (pvVar5 != (void *)0x0) {
            *(void **)((long)pvVar6 + -0x30) = pvVar5;
            operator_delete(pvVar5);
          }
          pvVar6 = pvVar7;
        } while (pvVar4 != pvVar7);
        pvVar5 = *(void **)(this + 8);
      }
      *(void **)(this + 0x10) = pvVar4;
      operator_delete(pvVar5);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_ocr_rnn_TextSegmentor_ocr_ProjectionLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713448-713479 @ 0033d8ac
  // original_name: sp_pointer_construct<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
  #if 0
  void boost::detail::sp_pointer_construct<ocr_rnn::TextSegmentor,ocr::ProjectionLineSegmentor>
                 (shared_ptr *param_1,ProjectionLineSegmentor *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0a278;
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

[[maybe_unused]] void sp_pointer_construct_common_ConnectedComponentsOfImage_common_ConnectedComponentsOfImage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713490-713522 @ 0033d97c
  // original_name: sp_pointer_construct<common::ConnectedComponentsOfImage,common::ConnectedComponentsOfImage>
  #if 0
  void boost::detail::
       sp_pointer_construct<common::ConnectedComponentsOfImage,common::ConnectedComponentsOfImage>
                 (shared_ptr *param_1,ConnectedComponentsOfImage *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0c8c8;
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

[[maybe_unused]] void checked_delete_common_ConnectedComponentsOfImage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713532-713600 @ 0033da40
  // original_name: checked_delete<common::ConnectedComponentsOfImage>
  #if 0
  void boost::checked_delete<common::ConnectedComponentsOfImage>(ConnectedComponentsOfImage *param_1)

  {
    long lVar1;
    ConnectedComponentsOfImage *pCVar2;
    ConnectedComponentsOfImage *pCVar3;
    void *pvVar4;
    int iVar5;
    void *pvVar6;
    void *pvVar7;
    long lVar8;
    long *plVar9;
    void *pvVar10;
    
    if (param_1 != (ConnectedComponentsOfImage *)0x0) {
      plVar9 = *(long **)(param_1 + 0x28);
      if (plVar9 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plVar9[1];
        *(int *)(plVar9 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          LOAcquire();
          iVar5 = *(int *)((long)plVar9 + 0xc);
          *(int *)((long)plVar9 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
      }
      if (*(long *)(param_1 + 0x10) != 0) {
        lVar1 = *(long *)param_1;
        pCVar3 = *(ConnectedComponentsOfImage **)(param_1 + 8);
        lVar8 = *(long *)pCVar3;
        *(std::uint64_t *)(lVar8 + 8) = *(std::uint64_t *)(lVar1 + 8);
        **(long **)(lVar1 + 8) = lVar8;
        *(std::uint64_t *)(param_1 + 0x10) = 0;
        while (pCVar3 != param_1) {
          pCVar2 = *(ConnectedComponentsOfImage **)(pCVar3 + 8);
          pvVar4 = *(void **)(pCVar3 + 0x10);
          if (pvVar4 != (void *)0x0) {
            pvVar6 = pvVar4;
            pvVar7 = *(void **)(pCVar3 + 0x18);
            if (*(void **)(pCVar3 + 0x18) != pvVar4) {
              do {
                pvVar10 = (void *)((long)pvVar7 + -0x48);
                pvVar6 = *(void **)((long)pvVar7 + -0x38);
                if (pvVar6 != (void *)0x0) {
                  *(void **)((long)pvVar7 + -0x30) = pvVar6;
                  operator_delete(pvVar6);
                }
                pvVar7 = pvVar10;
              } while (pvVar4 != pvVar10);
              pvVar6 = *(void **)(pCVar3 + 0x10);
            }
            *(void **)(pCVar3 + 0x18) = pvVar4;
            operator_delete(pvVar6);
          }
          operator_delete(pCVar3);
          pCVar3 = pCVar2;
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

[[maybe_unused]] std::uint64_t sp_counted_impl_p() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713609-713615 @ 0033db68
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::~sp_counted_impl_p
            (sp_counted_impl_p<common::ConnectedComponentsOfImage> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713624-713631 @ 0033db6c
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::~sp_counted_impl_p
            (sp_counted_impl_p<common::ConnectedComponentsOfImage> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713640-713647 @ 0033db70
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::dispose
            (sp_counted_impl_p<common::ConnectedComponentsOfImage> *this)

  {
    checked_delete<common::ConnectedComponentsOfImage>(*(ConnectedComponentsOfImage **)(this + 0x10));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713657-713662 @ 0033db78
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713672-713678 @ 0033db80
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::get_local_deleter
            (typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713687-713692 @ 0033db88
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::ConnectedComponentsOfImage>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t sort_std_less_ocr_LineOfSCCs_ocr_LineOfSCCs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713704-713815 @ 0033db90
  // original_name: __sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
  #if 0
  long * std::list<ocr::LineOfSCCs,std::allocator<ocr::LineOfSCCs>>::
         __sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
                   (long *param_1,long *param_2,std::uint64_t param_3,std::uint64_t param_4)

  {
    long lVar1;
    long *plVar2;
    long *plVar3;
    long *plVar4;
    long lVar5;
    long *plVar6;
    long *plVar7;
    std::uint64_t uVar8;
    long *plVar9;
    
    if (1 < param_3) {
      if (param_3 == 2) {
        param_2 = (long *)*param_2;
        if ((double)param_2[8] < (double)param_1[8]) {
          lVar1 = *param_2;
          *(long *)(lVar1 + 8) = param_2[1];
          *(long *)param_2[1] = lVar1;
          lVar1 = *param_1;
          *(long **)(lVar1 + 8) = param_2;
          *param_2 = lVar1;
          *param_1 = (long)param_2;
          param_2[1] = (long)param_1;
          param_1 = param_2;
        }
      }
      else {
        uVar8 = param_3 >> 1;
        plVar9 = param_1;
        if (uVar8 != 0) {
          lVar1 = uVar8 + 1;
          do {
            plVar9 = (long *)plVar9[1];
            lVar1 = lVar1 + -1;
          } while (1 < lVar1);
        }
        param_1 = (long *)__sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
                                    (param_1,plVar9,uVar8,param_4);
        plVar9 = (long *)__sort<std::__less<ocr::LineOfSCCs,ocr::LineOfSCCs>>
                                   (plVar9,param_2,param_3 - uVar8,param_4);
        if ((double)param_1[8] <= (double)plVar9[8]) {
          plVar3 = (long *)param_1[1];
          plVar2 = plVar9;
          plVar6 = plVar9;
          if (plVar9 == plVar3) {
            return param_1;
          }
        }
        else {
          for (plVar2 = (long *)plVar9[1];
              (plVar3 = param_2, plVar2 != param_2 &&
              (plVar3 = plVar2, (double)plVar2[8] < (double)param_1[8])); plVar2 = (long *)plVar2[1])
          {
          }
          lVar5 = *plVar3;
          lVar1 = *plVar9;
          *(std::uint64_t *)(lVar1 + 8) = *(std::uint64_t *)(lVar5 + 8);
          **(long **)(lVar5 + 8) = lVar1;
          lVar1 = *param_1;
          plVar3 = (long *)param_1[1];
          *(long **)(lVar1 + 8) = plVar9;
          *plVar9 = lVar1;
          *param_1 = lVar5;
          *(long **)(lVar5 + 8) = param_1;
          plVar6 = plVar2;
          param_1 = plVar9;
          if (plVar2 == plVar3) {
            return plVar9;
          }
        }
        do {
          while( true ) {
            if (plVar2 == param_2) {
              return param_1;
            }
            if ((double)plVar3[8] <= (double)plVar2[8]) break;
            for (plVar9 = (long *)plVar2[1];
                (plVar7 = param_2, plVar9 != param_2 &&
                (plVar7 = plVar9, (double)plVar9[8] < (double)plVar3[8])); plVar9 = (long *)plVar9[1])
            {
            }
            lVar1 = *plVar7;
            lVar5 = *plVar2;
            *(std::uint64_t *)(lVar5 + 8) = *(std::uint64_t *)(lVar1 + 8);
            **(long **)(lVar1 + 8) = lVar5;
            plVar4 = (long *)plVar3[1];
            plVar7 = plVar9;
            if (plVar6 != plVar2) {
              plVar7 = plVar6;
            }
            lVar5 = *plVar3;
            *(long **)(lVar5 + 8) = plVar2;
            *plVar2 = lVar5;
            *plVar3 = lVar1;
            *(long **)(lVar1 + 8) = plVar3;
            plVar2 = plVar9;
            plVar6 = plVar7;
            plVar3 = plVar4;
            if (plVar4 == plVar7) {
              return param_1;
            }
          }
          plVar3 = (long *)plVar3[1];
        } while (plVar3 != plVar6);
      }
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t LineOfSCCs_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:713824-713876 @ 0033dda8
  // original_name: LineOfSCCs
  #if 0
  LineOfSCCs *  ocr::LineOfSCCs::LineOfSCCs(LineOfSCCs *this,LineOfSCCs *param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    std::uint64_t uVar3;
    size_t sVar4;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    uVar1 = *(long *)(param_1 + 8) - *(long *)param_1;
    if (uVar1 != 0) {
      if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar1);
      *(void **)this = pvVar2;
      *(void **)(this + 8) = pvVar2;
      *(void **)(this + 0x10) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
      sVar4 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
      if (0 < (long)sVar4) {
        _memcpy(pvVar2,*(void **)param_1,sVar4);
        pvVar2 = (void *)((long)pvVar2 + sVar4);
      }
      *(void **)(this + 8) = pvVar2;
    }
    *(std::uint64_t *)(this + 0x18) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    uVar1 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    if (uVar1 != 0) {
      if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar1);
      *(void **)(this + 0x18) = pvVar2;
      *(void **)(this + 0x20) = pvVar2;
      *(void **)(this + 0x28) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
      sVar4 = *(long *)(param_1 + 0x20) - (long)*(void **)(param_1 + 0x18);
      if (0 < (long)sVar4) {
        _memcpy(pvVar2,*(void **)(param_1 + 0x18),sVar4);
        pvVar2 = (void *)((long)pvVar2 + sVar4);
      }
      *(void **)(this + 0x20) = pvVar2;
    }
    uVar3 = *(std::uint64_t *)(param_1 + 0x30);
    *(std::uint32_t *)(this + 0x38) = *(std::uint32_t *)(param_1 + 0x38);
    *(std::uint64_t *)(this + 0x30) = uVar3;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void construct_ocr_rnn_BasicSegmentedBlob_ocr_rnn_BasicSegmentedBlob_const() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:714741-714834 @ 0033ec10
  // original_name: construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
  #if 0
  void std::allocator_traits<std::allocator<ocr_rnn::BasicSegmentedBlob>>::
       construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
                 (allocator *param_1,BasicSegmentedBlob *param_2,BasicSegmentedBlob *param_3)

  {
    std::uint32_t *puVar1;
    std::uint32_t *puVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint32_t *puVar5;
    std::uint64_t *puVar6;
    std::uint32_t *puVar7;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint32_t *puVar8;
    
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = 0;
    *(std::uint64_t *)(param_1 + 0x10) = 0;
    uVar9 = *(long *)(param_2 + 8) - *(long *)param_2;
    if (uVar9 == 0) goto LAB_0033ed04;
    if ((std::uint64_t)((long)uVar9 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    puVar2 = operator_new(uVar9);
    *(std::uint32_t **)param_1 = puVar2;
    *(std::uint32_t **)(param_1 + 8) = puVar2;
    *(std::uint32_t **)(param_1 + 0x10) = puVar2 + ((long)uVar9 >> 2);
    puVar7 = *(std::uint32_t **)param_2;
    puVar1 = *(std::uint32_t **)(param_2 + 8);
    if (puVar7 != puVar1) {
      uVar9 = ((long)puVar1 - (long)puVar7) - 4;
      if ((0x1b < uVar9) &&
         ((std::uint32_t *)((long)puVar7 + (uVar9 & 0xfffffffffffffffc) + 4) <= puVar2 ||
          (std::uint32_t *)((long)puVar2 + ((long)puVar1 - (long)puVar7 & 0xfffffffffffffffcU)) <= puVar7
         )) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        puVar5 = puVar2 + uVar10;
        puVar11 = (std::uint64_t *)(puVar2 + 4);
        puVar6 = (std::uint64_t *)(puVar7 + 4);
        uVar12 = uVar10;
        do {
          uVar4 = puVar6[-2];
          uVar14 = puVar6[1];
          uVar13 = *puVar6;
          puVar11[-1] = puVar6[-1];
          puVar11[-2] = uVar4;
          puVar11[1] = uVar14;
          *puVar11 = uVar13;
          puVar11 = puVar11 + 4;
          puVar6 = puVar6 + 4;
          uVar12 = uVar12 - 8;
        } while (uVar12 != 0);
        puVar2 = puVar5;
        puVar7 = puVar7 + uVar10;
        if (uVar9 == uVar10) goto LAB_0033ed00;
      }
      do {
        puVar8 = puVar7 + 1;
        puVar5 = puVar2 + 1;
        *puVar2 = *puVar7;
        puVar2 = puVar5;
        puVar7 = puVar8;
      } while (puVar1 != puVar8);
    }
  LAB_0033ed00:
    *(std::uint32_t **)(param_1 + 8) = puVar2;
  LAB_0033ed04:
    *(std::uint32_t *)(param_1 + 0x18) = *(std::uint32_t *)(param_2 + 0x18);
    *(std::uint32_t *)(param_1 + 0x1c) = *(std::uint32_t *)(param_2 + 0x1c);
    uVar4 = *(std::uint64_t *)(param_2 + 0x20);
    uVar14 = *(std::uint64_t *)(param_2 + 0x38);
    uVar13 = *(std::uint64_t *)(param_2 + 0x30);
    *(std::uint64_t *)(param_1 + 0x28) = *(std::uint64_t *)(param_2 + 0x28);
    *(std::uint64_t *)(param_1 + 0x20) = uVar4;
    *(std::uint64_t *)(param_1 + 0x38) = uVar14;
    *(std::uint64_t *)(param_1 + 0x30) = uVar13;
    *(std::uint64_t *)(param_1 + 0x40) = *(std::uint64_t *)(param_2 + 0x40);
    lVar3 = *(long *)(param_2 + 0x48);
    *(long *)(param_1 + 0x48) = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    uVar4 = *(std::uint64_t *)(param_2 + 0x50);
    *(std::uint32_t *)(param_1 + 0x58) = *(std::uint32_t *)(param_2 + 0x58);
    *(std::uint64_t *)(param_1 + 0x50) = uVar4;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void rehash_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:714845-714902 @ 0033ed88
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
  ::rehash(__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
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

[[maybe_unused]] void rehash_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:714913-715048 @ 0033ee84
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
  ::__rehash(__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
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
        *(__hash_table<common::ConnectedComponent*,std::hash<common::ConnectedComponent*>,std::equal_to<common::ConnectedComponent*>,std::allocator<common::ConnectedComponent*>>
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
                  } while (plVar6[2] == plVar9[2]);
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
                  } while (plVar6[2] == plVar9[2]);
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

[[maybe_unused]] std::uint64_t HistogramCell_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:715057-715107 @ 0033f074
  // original_name: HistogramCell
  #if 0
  HistogramCell * 
  ocr::HistogramCell::HistogramCell(HistogramCell *this,HistogramCell *param_1)

  {
    std::uint64_t uVar1;
    void *pvVar2;
    size_t sVar3;
    
    *(std::uint64_t *)this = *(std::uint64_t *)param_1;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(std::uint64_t *)(this + 0x18) = 0;
    uVar1 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8);
    if (uVar1 != 0) {
      if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar1);
      *(void **)(this + 8) = pvVar2;
      *(void **)(this + 0x10) = pvVar2;
      *(void **)(this + 0x18) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
      sVar3 = *(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 8);
      if (0 < (long)sVar3) {
        _memcpy(pvVar2,*(void **)(param_1 + 8),sVar3);
        pvVar2 = (void *)((long)pvVar2 + sVar3);
      }
      *(void **)(this + 0x10) = pvVar2;
    }
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    uVar1 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20);
    if (uVar1 != 0) {
      if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pvVar2 = operator_new(uVar1);
      *(void **)(this + 0x20) = pvVar2;
      *(void **)(this + 0x28) = pvVar2;
      *(void **)(this + 0x30) = (void *)((long)pvVar2 + ((long)uVar1 >> 3) * 8);
      sVar3 = *(long *)(param_1 + 0x28) - (long)*(void **)(param_1 + 0x20);
      if (0 < (long)sVar3) {
        _memcpy(pvVar2,*(void **)(param_1 + 0x20),sVar3);
        pvVar2 = (void *)((long)pvVar2 + sVar3);
      }
      *(void **)(this + 0x28) = pvVar2;
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void export_to_dia_12() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:715944-715997 @ 0033ff6c
  // original_name: export_to_dia
  #if 0
  void  ocr_rnn::SegmentedText::export_to_dia(SegmentedText *this,path *param_1)

  {
    string asStack_200 [24];
    SegmentedText *local_1e8;
    ExportToDia aEStack_1e0 [272];
    std::uint64_t local_d0;
    std::uint64_t uStack_c8;
    std::uint64_t uStack_c0;
    std::uint64_t uStack_b8;
    std::uint64_t local_b0;
    std::uint64_t uStack_a8;
    std::uint64_t uStack_a0;
    std::uint64_t uStack_98;
    std::uint64_t local_90;
    std::uint32_t local_88;
    std::uint64_t local_80;
    std::uint64_t uStack_78;
    std::uint64_t uStack_70;
    std::uint64_t uStack_68;
    std::uint32_t local_60;
    std::uint64_t local_58;
    std::uint64_t uStack_50;
    std::uint64_t uStack_48;
    std::uint64_t uStack_40;
    std::uint32_t local_38;
    
    std::string::string(asStack_200,(string *)param_1);
    local_1e8 = this;
    common::ExportToDia::ExportToDia(aEStack_1e0,param_1);
    local_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_60 = 0x3f800000;
    uStack_50 = 0;
    local_58 = 0;
    uStack_40 = 0;
    uStack_48 = 0;
    local_38 = 0x3f800000;
    PrintSegmentedText::export_to_dia((PrintSegmentedText *)asStack_200);
    PrintSegmentedText::~PrintSegmentedText((PrintSegmentedText *)asStack_200);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_all_blobs() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716006-716055 @ 00340024
  // original_name: get_all_blobs
  #if 0
  void ocr_rnn::SegmentedText::get_all_blobs(void)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    long *in_x0;
    std::uint64_t *in_x8;
    void *pvVar3;
    std::uint8_t local_80 [8];
    void *local_78;
    void *local_70;
    void *local_60;
    std::uint64_t uStack_58;
    std::uint64_t *local_50;
    std::uint64_t uStack_48;
    std::uint32_t local_40;
    
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uStack_58 = 0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (std::uint64_t *)0x0;
    local_40 = 0x3f800000;
    get_all_words();
    for (pvVar1 = local_78; pvVar1 != local_70; pvVar1 = (void *)((long)pvVar1 + 4)) {
      (**(code **)(*in_x0 + 0x48))(local_80);
      push_current_next_and_alternates();
    }
    pvVar1 = local_60;
    puVar2 = local_50;
    if (local_78 != (void *)0x0) {
      operator_delete(local_78);
      pvVar1 = local_60;
      puVar2 = local_50;
    }
    while (puVar2 != (void *)0x0) {
      pvVar3 = (void *)*puVar2;
      local_60 = pvVar1;
      operator_delete(puVar2);
      pvVar1 = local_60;
      puVar2 = pvVar3;
    }
    local_60 = (void *)0x0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_all_words() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716064-716107 @ 00340178
  // original_name: get_all_words
  #if 0
  void ocr_rnn::SegmentedText::get_all_words(void)

  {
    std::uint64_t *puVar1;
    long *in_x0;
    std::uint64_t *in_x8;
    void *pvVar2;
    int local_70 [2];
    int local_68 [2];
    void *local_60;
    std::uint64_t uStack_58;
    std::uint64_t *local_50;
    std::uint64_t uStack_48;
    std::uint32_t local_40;
    
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uStack_58 = 0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (std::uint64_t *)0x0;
    local_40 = 0x3f800000;
    (**(code **)(*in_x0 + 0x10))(local_68);
    if (-1 < local_68[0]) {
      do {
        (**(code **)(*in_x0 + 0x28))(local_70);
        push_current_next_and_alternates();
        (**(code **)(*in_x0 + 0x18))(local_70);
        puVar1 = local_50;
      } while (-1 < local_70[0]);
      while (puVar1 != (void *)0x0) {
        pvVar2 = (void *)*puVar1;
        operator_delete(puVar1);
        puVar1 = pvVar2;
      }
    }
    pvVar2 = local_60;
    local_60 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_current_next_and_alternates() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716120-716397 @ 003402c0
  // original_name: push_current_next_and_alternates
  #if 0
  void 
  ocr_rnn::SegmentedText::push_current_next_and_alternates
            (SegmentedText *this,std::uint64_t *param_1,int *param_3,
            __hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
            *param_4)

  {
    std::uint64_t uVar1;
    SegmentedText *pSVar2;
    SegmentedText *pSVar3;
    void *pvVar4;
    std::uint64_t *puVar5;
    __hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
    *p_Var6;
    long lVar7;
    long lVar8;
    std::uint64_t uVar9;
    int *piVar10;
    std::uint64_t uVar11;
    int *piVar12;
    long *plVar13;
    std::uint64_t uVar14;
    int *piVar15;
    std::uint64_t uVar16;
    int *piVar17;
    int iVar18;
    std::uint64_t uVar19;
    std::uint64_t unaff_x27;
    std::uint16_t uVar20;
    std::uint64_t uVar21;
    int local_90 [2];
    int local_88 [2];
    int local_80 [2];
    int local_78 [2];
    int local_70 [2];
    int local_68 [2];
    
    iVar18 = *param_3;
    uVar19 = (std::uint64_t)iVar18;
    uVar16 = *(std::uint64_t *)(param_4 + 8);
    if (uVar16 != 0) {
      uVar21 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar16 
                                                    >> 8)),POPCOUNT((char)uVar16))))))));
      uVar20 = NEON_uaddlv(uVar21,1);
      uVar9 = CONCAT62((int6)((std::uint64_t)uVar21 >> 0x10),uVar20) & 0xffffffff;
      if (uVar9 < 2) {
        uVar11 = uVar16 - 1 & uVar19;
        lVar8 = *(long *)param_4;
        plVar13 = *(long **)(lVar8 + uVar11 * 8);
      }
      else {
        uVar11 = uVar19;
        if (uVar16 <= uVar19) {
          uVar11 = 0;
          if (uVar16 != 0) {
            uVar11 = uVar19 / uVar16;
          }
          uVar11 = uVar19 - uVar11 * uVar16;
        }
        lVar8 = *(long *)param_4;
        plVar13 = *(long **)(lVar8 + uVar11 * 8);
      }
      if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
        if (uVar9 < 2) {
          do {
            if (plVar13[1] == uVar19) {
              if ((int)plVar13[2] == iVar18) {
                return;
              }
            }
            else if ((plVar13[1] & uVar16 - 1) != uVar11) break;
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
        else {
          do {
            uVar14 = plVar13[1];
            if (uVar14 == uVar19) {
              if ((int)plVar13[2] == iVar18) {
                return;
              }
            }
            else {
              if (uVar16 <= uVar14) {
                uVar1 = 0;
                if (uVar16 != 0) {
                  uVar1 = uVar14 / uVar16;
                }
                uVar14 = uVar14 - uVar1 * uVar16;
              }
              if (uVar14 != uVar11) break;
            }
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
      }
      if (uVar9 < 2) {
        unaff_x27 = uVar16 - 1 & uVar19;
        plVar13 = *(long **)(lVar8 + unaff_x27 * 8);
      }
      else {
        unaff_x27 = uVar19;
        if (uVar16 <= uVar19) {
          uVar11 = 0;
          if (uVar16 != 0) {
            uVar11 = uVar19 / uVar16;
          }
          unaff_x27 = uVar19 - uVar11 * uVar16;
        }
        plVar13 = *(long **)(lVar8 + unaff_x27 * 8);
      }
      if (plVar13 != (long *)0x0) {
        pSVar3 = this;
        if (uVar9 < 2) {
          do {
            plVar13 = (long *)*plVar13;
            if ((plVar13 == (long *)0x0) ||
               (plVar13[1] != uVar19 && (plVar13[1] & uVar16 - 1) != unaff_x27)) goto LAB_00340480;
          } while (*(int *)(plVar13 + 2) != iVar18);
        }
        else {
          do {
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) goto LAB_00340480;
            uVar9 = plVar13[1];
            if (uVar9 != uVar19) {
              if (uVar16 <= uVar9) {
                uVar11 = 0;
                if (uVar16 != 0) {
                  uVar11 = uVar9 / uVar16;
                }
                uVar9 = uVar9 - uVar11 * uVar16;
              }
              if (uVar9 != unaff_x27) goto LAB_00340480;
            }
          } while ((int)plVar13[2] != iVar18);
        }
        goto LAB_003405a8;
      }
    }
  LAB_00340480:
    pSVar2 = operator_new(0x18);
    *(int *)(pSVar2 + 0x10) = iVar18;
    *(std::uint64_t *)pSVar2 = 0;
    *(std::uint64_t *)(pSVar2 + 8) = uVar19;
    if ((uVar16 == 0) ||
       (pSVar3 = pSVar2,
       *(float *)(param_4 + 0x20) * (float)uVar16 < (float)(*(long *)(param_4 + 0x18) + 1))) {
      uVar16 = (std::uint64_t)(uVar16 < 3 || (uVar16 & uVar16 - 1) != 0) | uVar16 << 1;
      uVar9 = (std::uint64_t)((float)(*(long *)(param_4 + 0x18) + 1) / *(float *)(param_4 + 0x20));
      if (uVar9 <= uVar16) {
        uVar9 = uVar16;
      }
      pSVar3 = (SegmentedText *)
               std::
               __hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
               ::rehash(param_4,uVar9);
      uVar16 = *(std::uint64_t *)(param_4 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        unaff_x27 = uVar16 - 1 & uVar19;
        goto LAB_0034051c;
      }
      if (uVar16 <= uVar19) {
        uVar9 = 0;
        if (uVar16 != 0) {
          uVar9 = uVar19 / uVar16;
        }
        uVar19 = uVar19 - uVar9 * uVar16;
        lVar8 = *(long *)param_4;
        puVar5 = *(std::uint64_t **)(lVar8 + uVar19 * 8);
        goto joined_r0x00340544;
      }
      lVar8 = *(long *)param_4;
      puVar5 = *(std::uint64_t **)(lVar8 + uVar19 * 8);
      if (puVar5 == (std::uint64_t *)0x0) goto LAB_00340548;
  LAB_00340528:
      *(std::uint64_t *)pSVar2 = *puVar5;
  LAB_00340594:
      *puVar5 = pSVar2;
    }
    else {
  LAB_0034051c:
      lVar8 = *(long *)param_4;
      puVar5 = *(std::uint64_t **)(lVar8 + unaff_x27 * 8);
      uVar19 = unaff_x27;
  joined_r0x00340544:
      if (puVar5 != (std::uint64_t *)0x0) goto LAB_00340528;
  LAB_00340548:
      p_Var6 = param_4 + 0x10;
      *(std::uint64_t *)pSVar2 = *(std::uint64_t *)p_Var6;
      *(SegmentedText **)p_Var6 = pSVar2;
      *(__hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
        **)(lVar8 + uVar19 * 8) = p_Var6;
      if (*(long *)pSVar2 != 0) {
        uVar19 = *(std::uint64_t *)(*(long *)pSVar2 + 8);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar19 = uVar19 & uVar16 - 1;
        }
        else if (uVar16 <= uVar19) {
          uVar9 = 0;
          if (uVar16 != 0) {
            uVar9 = uVar19 / uVar16;
          }
          uVar19 = uVar19 - uVar9 * uVar16;
        }
        puVar5 = (std::uint64_t *)(*(long *)param_4 + uVar19 * 8);
        goto LAB_00340594;
      }
    }
    *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
    iVar18 = *param_3;
  LAB_003405a8:
    piVar17 = (int *)param_1[1];
    if (piVar17 == (int *)param_1[2]) {
      piVar15 = (int *)*param_1;
      lVar8 = (long)piVar17 - (long)piVar15 >> 2;
      uVar16 = lVar8 + 1;
      if (uVar16 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar7 = (long)param_1[2] - (long)piVar15;
      uVar19 = lVar7 >> 1;
      if (uVar16 <= uVar19) {
        uVar16 = uVar19;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar7 >> 2)) {
        uVar16 = 0x3fffffffffffffff;
      }
      if (uVar16 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (uVar16 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)pSVar3);
        }
        pvVar4 = operator_new(uVar16 << 2);
      }
      piVar10 = (int *)((long)pvVar4 + lVar8 * 4);
      piVar12 = piVar10 + 1;
      *piVar10 = iVar18;
      while (piVar17 != piVar15) {
        piVar17 = piVar17 + -1;
        piVar10 = piVar10 + -1;
        *piVar10 = *piVar17;
      }
      *param_1 = piVar10;
      param_1[1] = piVar12;
      param_1[2] = (void *)((long)pvVar4 + uVar16 * 4);
      if (piVar15 != (int *)0x0) {
        operator_delete(piVar15);
      }
    }
    else {
      *piVar17 = iVar18;
      param_1[1] = piVar17 + 1;
    }
    local_70[0] = *param_3;
    (**(code **)(*(long *)this + 0x50))(local_68,this,local_70);
    if (-1 < local_68[0]) {
      local_78[0] = local_68[0];
      push_current_next_and_alternates(this,param_1,local_78,param_4);
    }
    local_88[0] = *param_3;
    (**(code **)(*(long *)this + 0x58))(local_80,this,local_88);
    if (-1 < local_80[0]) {
      local_90[0] = local_80[0];
      push_current_next_and_alternates(this,param_1,local_90,param_4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t nb_lines() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716406-716425 @ 00340714
  // original_name: nb_lines
  #if 0
  int  ocr_rnn::SegmentedText::nb_lines(SegmentedText *this)

  {
    int iVar1;
    int local_30 [2];
    int local_28 [2];
    
    (**(code **)(*(long *)this + 0x10))(local_28);
    if (local_28[0] < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        (**(code **)(*(long *)this + 0x18))(local_30,this,local_28);
        iVar1 = iVar1 + 1;
      } while (-1 < local_30[0]);
    }
    return iVar1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void get_all_blobs_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716434-716475 @ 00340788
  // original_name: get_all_blobs
  #if 0
  void ocr_rnn::SegmentedText::get_all_blobs(ID *param_1)

  {
    void *pvVar1;
    std::uint64_t *puVar2;
    std::uint32_t *in_x1;
    std::uint64_t *in_x8;
    void *pvVar3;
    std::uint32_t local_70 [2];
    std::uint8_t auStack_68 [8];
    void *local_60;
    std::uint64_t uStack_58;
    void *local_50;
    std::uint64_t uStack_48;
    std::uint32_t local_40;
    
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uStack_58 = 0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (void *)0x0;
    local_40 = 0x3f800000;
    local_70[0] = *in_x1;
    (**(code **)(*(long *)param_1 + 0x48))(auStack_68,param_1,local_70);
    push_current_next_and_alternates((SegmentedText *)param_1);
    pvVar1 = local_60;
    puVar2 = local_50;
    while (puVar2 != (void *)0x0) {
      pvVar3 = (void *)*puVar2;
      local_60 = pvVar1;
      operator_delete(puVar2);
      pvVar1 = local_60;
      puVar2 = pvVar3;
    }
    local_60 = (void *)0x0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_current_next_and_alternates_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716488-716765 @ 00340860
  // original_name: push_current_next_and_alternates
  #if 0
  void 
  ocr_rnn::SegmentedText::push_current_next_and_alternates
            (SegmentedText *this,std::uint64_t *param_1,int *param_3,
            __hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
            *param_4)

  {
    std::uint64_t uVar1;
    SegmentedText *pSVar2;
    SegmentedText *pSVar3;
    void *pvVar4;
    std::uint64_t *puVar5;
    __hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
    *p_Var6;
    long lVar7;
    long lVar8;
    std::uint64_t uVar9;
    int *piVar10;
    std::uint64_t uVar11;
    int *piVar12;
    long *plVar13;
    std::uint64_t uVar14;
    int *piVar15;
    std::uint64_t uVar16;
    int *piVar17;
    int iVar18;
    std::uint64_t uVar19;
    std::uint64_t unaff_x27;
    std::uint16_t uVar20;
    std::uint64_t uVar21;
    int local_90 [2];
    int local_88 [2];
    int local_80 [2];
    int local_78 [2];
    int local_70 [2];
    int local_68 [2];
    
    iVar18 = *param_3;
    uVar19 = (std::uint64_t)iVar18;
    uVar16 = *(std::uint64_t *)(param_4 + 8);
    if (uVar16 != 0) {
      uVar21 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar16 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar16 >> 0x10)),
                                                                     CONCAT11(POPCOUNT((char)(uVar16 
                                                    >> 8)),POPCOUNT((char)uVar16))))))));
      uVar20 = NEON_uaddlv(uVar21,1);
      uVar9 = CONCAT62((int6)((std::uint64_t)uVar21 >> 0x10),uVar20) & 0xffffffff;
      if (uVar9 < 2) {
        uVar11 = uVar16 - 1 & uVar19;
        lVar8 = *(long *)param_4;
        plVar13 = *(long **)(lVar8 + uVar11 * 8);
      }
      else {
        uVar11 = uVar19;
        if (uVar16 <= uVar19) {
          uVar11 = 0;
          if (uVar16 != 0) {
            uVar11 = uVar19 / uVar16;
          }
          uVar11 = uVar19 - uVar11 * uVar16;
        }
        lVar8 = *(long *)param_4;
        plVar13 = *(long **)(lVar8 + uVar11 * 8);
      }
      if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
        if (uVar9 < 2) {
          do {
            if (plVar13[1] == uVar19) {
              if ((int)plVar13[2] == iVar18) {
                return;
              }
            }
            else if ((plVar13[1] & uVar16 - 1) != uVar11) break;
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
        else {
          do {
            uVar14 = plVar13[1];
            if (uVar14 == uVar19) {
              if ((int)plVar13[2] == iVar18) {
                return;
              }
            }
            else {
              if (uVar16 <= uVar14) {
                uVar1 = 0;
                if (uVar16 != 0) {
                  uVar1 = uVar14 / uVar16;
                }
                uVar14 = uVar14 - uVar1 * uVar16;
              }
              if (uVar14 != uVar11) break;
            }
            plVar13 = (long *)*plVar13;
          } while (plVar13 != (long *)0x0);
        }
      }
      if (uVar9 < 2) {
        unaff_x27 = uVar16 - 1 & uVar19;
        plVar13 = *(long **)(lVar8 + unaff_x27 * 8);
      }
      else {
        unaff_x27 = uVar19;
        if (uVar16 <= uVar19) {
          uVar11 = 0;
          if (uVar16 != 0) {
            uVar11 = uVar19 / uVar16;
          }
          unaff_x27 = uVar19 - uVar11 * uVar16;
        }
        plVar13 = *(long **)(lVar8 + unaff_x27 * 8);
      }
      if (plVar13 != (long *)0x0) {
        pSVar3 = this;
        if (uVar9 < 2) {
          do {
            plVar13 = (long *)*plVar13;
            if ((plVar13 == (long *)0x0) ||
               (plVar13[1] != uVar19 && (plVar13[1] & uVar16 - 1) != unaff_x27)) goto LAB_00340a20;
          } while (*(int *)(plVar13 + 2) != iVar18);
        }
        else {
          do {
            plVar13 = (long *)*plVar13;
            if (plVar13 == (long *)0x0) goto LAB_00340a20;
            uVar9 = plVar13[1];
            if (uVar9 != uVar19) {
              if (uVar16 <= uVar9) {
                uVar11 = 0;
                if (uVar16 != 0) {
                  uVar11 = uVar9 / uVar16;
                }
                uVar9 = uVar9 - uVar11 * uVar16;
              }
              if (uVar9 != unaff_x27) goto LAB_00340a20;
            }
          } while ((int)plVar13[2] != iVar18);
        }
        goto LAB_00340b48;
      }
    }
  LAB_00340a20:
    pSVar2 = operator_new(0x18);
    *(int *)(pSVar2 + 0x10) = iVar18;
    *(std::uint64_t *)pSVar2 = 0;
    *(std::uint64_t *)(pSVar2 + 8) = uVar19;
    if ((uVar16 == 0) ||
       (pSVar3 = pSVar2,
       *(float *)(param_4 + 0x20) * (float)uVar16 < (float)(*(long *)(param_4 + 0x18) + 1))) {
      uVar16 = (std::uint64_t)(uVar16 < 3 || (uVar16 & uVar16 - 1) != 0) | uVar16 << 1;
      uVar9 = (std::uint64_t)((float)(*(long *)(param_4 + 0x18) + 1) / *(float *)(param_4 + 0x20));
      if (uVar9 <= uVar16) {
        uVar9 = uVar16;
      }
      pSVar3 = (SegmentedText *)
               std::
               __hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
               ::rehash(param_4,uVar9);
      uVar16 = *(std::uint64_t *)(param_4 + 8);
      if ((uVar16 & uVar16 - 1) == 0) {
        unaff_x27 = uVar16 - 1 & uVar19;
        goto LAB_00340abc;
      }
      if (uVar16 <= uVar19) {
        uVar9 = 0;
        if (uVar16 != 0) {
          uVar9 = uVar19 / uVar16;
        }
        uVar19 = uVar19 - uVar9 * uVar16;
        lVar8 = *(long *)param_4;
        puVar5 = *(std::uint64_t **)(lVar8 + uVar19 * 8);
        goto joined_r0x00340ae4;
      }
      lVar8 = *(long *)param_4;
      puVar5 = *(std::uint64_t **)(lVar8 + uVar19 * 8);
      if (puVar5 == (std::uint64_t *)0x0) goto LAB_00340ae8;
  LAB_00340ac8:
      *(std::uint64_t *)pSVar2 = *puVar5;
  LAB_00340b34:
      *puVar5 = pSVar2;
    }
    else {
  LAB_00340abc:
      lVar8 = *(long *)param_4;
      puVar5 = *(std::uint64_t **)(lVar8 + unaff_x27 * 8);
      uVar19 = unaff_x27;
  joined_r0x00340ae4:
      if (puVar5 != (std::uint64_t *)0x0) goto LAB_00340ac8;
  LAB_00340ae8:
      p_Var6 = param_4 + 0x10;
      *(std::uint64_t *)pSVar2 = *(std::uint64_t *)p_Var6;
      *(SegmentedText **)p_Var6 = pSVar2;
      *(__hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
        **)(lVar8 + uVar19 * 8) = p_Var6;
      if (*(long *)pSVar2 != 0) {
        uVar19 = *(std::uint64_t *)(*(long *)pSVar2 + 8);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar19 = uVar19 & uVar16 - 1;
        }
        else if (uVar16 <= uVar19) {
          uVar9 = 0;
          if (uVar16 != 0) {
            uVar9 = uVar19 / uVar16;
          }
          uVar19 = uVar19 - uVar9 * uVar16;
        }
        puVar5 = (std::uint64_t *)(*(long *)param_4 + uVar19 * 8);
        goto LAB_00340b34;
      }
    }
    *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
    iVar18 = *param_3;
  LAB_00340b48:
    piVar17 = (int *)param_1[1];
    if (piVar17 == (int *)param_1[2]) {
      piVar15 = (int *)*param_1;
      lVar8 = (long)piVar17 - (long)piVar15 >> 2;
      uVar16 = lVar8 + 1;
      if (uVar16 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar7 = (long)param_1[2] - (long)piVar15;
      uVar19 = lVar7 >> 1;
      if (uVar16 <= uVar19) {
        uVar16 = uVar19;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)(lVar7 >> 2)) {
        uVar16 = 0x3fffffffffffffff;
      }
      if (uVar16 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (uVar16 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)pSVar3);
        }
        pvVar4 = operator_new(uVar16 << 2);
      }
      piVar10 = (int *)((long)pvVar4 + lVar8 * 4);
      piVar12 = piVar10 + 1;
      *piVar10 = iVar18;
      while (piVar17 != piVar15) {
        piVar17 = piVar17 + -1;
        piVar10 = piVar10 + -1;
        *piVar10 = *piVar17;
      }
      *param_1 = piVar10;
      param_1[1] = piVar12;
      param_1[2] = (void *)((long)pvVar4 + uVar16 * 4);
      if (piVar15 != (int *)0x0) {
        operator_delete(piVar15);
      }
    }
    else {
      *piVar17 = iVar18;
      param_1[1] = piVar17 + 1;
    }
    local_70[0] = *param_3;
    (**(code **)(*(long *)this + 0x30))(local_68,this,local_70);
    if (-1 < local_68[0]) {
      local_78[0] = local_68[0];
      push_current_next_and_alternates(this,param_1,local_78,param_4);
    }
    local_88[0] = *param_3;
    (**(code **)(*(long *)this + 0x38))(local_80,this,local_88);
    if (-1 < local_80[0]) {
      local_90[0] = local_80[0];
      push_current_next_and_alternates(this,param_1,local_90,param_4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t estimate_asian_char_height_width_ratio() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:716774-717028 @ 00340cb4
  // original_name: estimate_asian_char_height_width_ratio
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::SegmentedText::estimate_asian_char_height_width_ratio(SegmentedText *this)

  {
    std::uint64_t uVar1;
    double *pdVar2;
    bool bVar3;
    bool bVar4;
    bool bVar5;
    int iVar6;
    double *pdVar7;
    double *pdVar8;
    long lVar9;
    std::uint64_t uVar10;
    int iVar11;
    size_t sVar12;
    std::uint8_t auVar13 [16];
    double dVar14;
    std::uint64_t uVar15;
    double dVar16;
    double dVar17;
    int local_110 [2];
    int local_108 [2];
    int local_100 [2];
    std::uint8_t local_f8 [8];
    int local_f0 [2];
    int local_e8 [2];
    int local_e0 [2];
    int local_d8 [2];
    int local_d0 [2];
    int local_c8 [2];
    std::uint8_t local_c0 [8];
    int local_b8 [2];
    int local_b0 [2];
    int local_a8 [2];
    int local_a0 [2];
    int local_98 [2];
    double *local_90;
    double *local_88;
    double *local_80;
    
    local_90 = (double *)0x0;
    local_88 = (double *)0x0;
    local_80 = (double *)0x0;
    iVar6 = (**(code **)(*(long *)this + 0xf8))();
    if (iVar6 == 1) {
      (**(code **)(*(long *)this + 0x10))(local_98,this);
      while (-1 < local_98[0]) {
        pdVar7 = (double *)(**(code **)(*(long *)this + 0xb8))(this,local_98);
        dVar14 = *pdVar7;
        dVar16 = pdVar7[2];
        local_e8[0] = local_98[0];
        (**(code **)(*(long *)this + 0x28))(local_a0,this,local_e8);
        if (-1 < local_a0[0]) {
          do {
            local_f0[0] = local_a0[0];
            (**(code **)(*(long *)this + 0x48))(local_b0,this,local_f0);
            while (-1 < local_b0[0]) {
              iVar6 = (**(code **)(*(long *)this + 0x78))(this,local_f8);
              if (0 < iVar6) {
                iVar11 = 0;
                do {
                  local_100[0] = local_b0[0];
                  (**(code **)(*(long *)this + 0x80))(local_c8,this,local_100,iVar11);
                  pdVar8 = (double *)(**(code **)(*(long *)this + 0xe8))(this,local_c8);
                  pdVar7 = local_90;
                  if (0.7 < (*pdVar8 - pdVar8[2]) / (dVar14 - dVar16)) {
                    dVar17 = (pdVar8[1] - pdVar8[3]) / (*pdVar8 - pdVar8[2]);
                    bVar3 = false;
                    bVar4 = true;
                    bVar5 = false;
                    if (dVar17 < 1.2) {
                      bVar3 = false;
                      bVar4 = false;
                      bVar5 = true;
                      if (!NAN(dVar17)) {
                        bVar3 = dVar17 < 0.6;
                        bVar4 = dVar17 == 0.6;
                        bVar5 = false;
                      }
                    }
                    if (!bVar4 && bVar3 == bVar5) {
                      if (local_88 == local_80) {
                        sVar12 = (long)local_88 - (long)local_90;
                        uVar1 = ((long)sVar12 >> 3) + 1;
                        if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        uVar10 = (long)local_80 - (long)local_90 >> 2;
                        if (uVar1 <= uVar10) {
                          uVar1 = uVar10;
                        }
                        if (0xffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 3)) {
                          uVar1 = 0x1fffffffffffffff;
                        }
                        if (uVar1 == 0) {
                          pdVar8 = (double *)0x0;
                        }
                        else {
                          if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                            std::__throw_length_error((char *)pdVar8);
                          }
                          pdVar8 = operator_new(uVar1 << 3);
                        }
                        pdVar2 = pdVar8 + ((long)sVar12 >> 3);
                        *pdVar2 = dVar17;
                        if (0 < (long)sVar12) {
                          _memcpy(pdVar8,pdVar7,sVar12);
                        }
                        local_90 = pdVar8;
                        local_88 = pdVar2 + 1;
                        local_80 = pdVar8 + uVar1;
                        if (pdVar7 != (double *)0x0) {
                          operator_delete(pdVar7);
                        }
                      }
                      else {
                        *local_88 = dVar17;
                        local_88 = local_88 + 1;
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar6 != iVar11);
              }
              local_108[0] = local_b0[0];
              (**(code **)(*(long *)this + 0x58))(local_c8,this,local_108);
              local_b0[0] = local_c8[0];
            }
            local_110[0] = local_a0[0];
            (**(code **)(*(long *)this + 0x38))(local_b0,this,local_110);
            local_a0[0] = local_b0[0];
          } while (-1 < local_b0[0]);
        }
        (**(code **)(*(long *)this + 0x18))(local_a0,this,local_98);
        local_98[0] = local_a0[0];
      }
    }
    else {
      (**(code **)(*(long *)this + 0x10))(local_98,this);
      while (-1 < local_98[0]) {
        lVar9 = (**(code **)(*(long *)this + 0xb8))(this,local_98);
        dVar14 = *(double *)(lVar9 + 8);
        dVar16 = *(double *)(lVar9 + 0x18);
        local_a8[0] = local_98[0];
        (**(code **)(*(long *)this + 0x28))(local_a0,this,local_a8);
        if (-1 < local_a0[0]) {
          do {
            local_b8[0] = local_a0[0];
            (**(code **)(*(long *)this + 0x48))(local_b0,this,local_b8);
            while (-1 < local_b0[0]) {
              iVar6 = (**(code **)(*(long *)this + 0x78))(this,local_c0);
              if (0 < iVar6) {
                iVar11 = 0;
                do {
                  local_d0[0] = local_b0[0];
                  (**(code **)(*(long *)this + 0x80))(local_c8,this,local_d0,iVar11);
                  pdVar8 = (double *)(**(code **)(*(long *)this + 0xe8))(this,local_c8);
                  pdVar7 = local_90;
                  if (0.7 < (pdVar8[1] - pdVar8[3]) / (dVar14 - dVar16)) {
                    dVar17 = (pdVar8[1] - pdVar8[3]) / (*pdVar8 - pdVar8[2]);
                    bVar3 = false;
                    bVar4 = true;
                    bVar5 = false;
                    if (dVar17 < 1.2) {
                      bVar3 = false;
                      bVar4 = false;
                      bVar5 = true;
                      if (!NAN(dVar17)) {
                        bVar3 = dVar17 < 0.6;
                        bVar4 = dVar17 == 0.6;
                        bVar5 = false;
                      }
                    }
                    if (!bVar4 && bVar3 == bVar5) {
                      if (local_88 == local_80) {
                        sVar12 = (long)local_88 - (long)local_90;
                        uVar1 = ((long)sVar12 >> 3) + 1;
                        if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        uVar10 = (long)local_80 - (long)local_90 >> 2;
                        if (uVar1 <= uVar10) {
                          uVar1 = uVar10;
                        }
                        if (0xffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 3)) {
                          uVar1 = 0x1fffffffffffffff;
                        }
                        if (uVar1 == 0) {
                          pdVar8 = (double *)0x0;
                        }
                        else {
                          if (uVar1 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
                            std::__throw_length_error((char *)pdVar8);
                          }
                          pdVar8 = operator_new(uVar1 << 3);
                        }
                        pdVar2 = pdVar8 + ((long)sVar12 >> 3);
                        *pdVar2 = dVar17;
                        if (0 < (long)sVar12) {
                          _memcpy(pdVar8,pdVar7,sVar12);
                        }
                        local_90 = pdVar8;
                        local_88 = pdVar2 + 1;
                        local_80 = pdVar8 + uVar1;
                        if (pdVar7 != (double *)0x0) {
                          operator_delete(pdVar7);
                        }
                      }
                      else {
                        *local_88 = dVar17;
                        local_88 = local_88 + 1;
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar6 != iVar11);
              }
              local_d8[0] = local_b0[0];
              (**(code **)(*(long *)this + 0x58))(local_c8,this,local_d8);
              local_b0[0] = local_c8[0];
            }
            local_e0[0] = local_a0[0];
            (**(code **)(*(long *)this + 0x38))(local_b0,this,local_e0);
            local_a0[0] = local_b0[0];
          } while (-1 < local_b0[0]);
        }
        (**(code **)(*(long *)this + 0x18))(local_a0,this,local_98);
        local_98[0] = local_a0[0];
      }
    }
    if ((long)local_88 - (long)local_90 == 0) {
      dVar14 = 1.0;
    }
    else {
      dVar14 = 0.0;
      for (pdVar7 = local_90; local_88 != pdVar7; pdVar7 = pdVar7 + 1) {
        dVar14 = dVar14 + *pdVar7;
      }
      dVar14 = dVar14 / (double)(std::uint64_t)((long)local_88 - (long)local_90 >> 3);
    }
    uVar15 = 0;
    if (local_90 != (double *)0x0) {
      uVar15 = 0;
      local_88 = local_90;
      operator_delete(local_90);
    }
    auVar13._8_8_ = uVar15;
    auVar13._0_8_ = dVar14;
    return auVar13;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t PrintSegmentedText() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717037-717083 @ 00341434
  // original_name: ~PrintSegmentedText
  #if 0
  PrintSegmentedText * 
  ocr_rnn::PrintSegmentedText::~PrintSegmentedText(PrintSegmentedText *this)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    
    puVar1 = *(void **)(this + 0x1b8);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)(this + 0x1a8);
    *(std::uint64_t *)(this + 0x1a8) = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    puVar1 = *(void **)(this + 400);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)(this + 0x180);
    *(std::uint64_t *)(this + 0x180) = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    puVar1 = *(void **)(this + 0x168);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)(this + 0x158);
    *(std::uint64_t *)(this + 0x158) = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    common::ExportToDia::~ExportToDia((ExportToDia *)(this + 0x20));
    if ((char)this[0x17] < '\0') {
      operator_delete(*(void **)this);
      return this;
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ExportToDia() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717092-717184 @ 003414f4
  // original_name: ~ExportToDia
  #if 0
  ExportToDia *  common::ExportToDia::~ExportToDia(ExportToDia *this)

  {
    ExportToDia EVar1;
    int iVar2;
    long *plVar3;
    
    plVar3 = *(long **)(this + 0x108);
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar2 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if ((char)this[0xff] < '\0') {
      operator_delete(*(void **)(this + 0xe8));
      EVar1 = this[0xd7];
    }
    else {
      EVar1 = this[0xd7];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0xc0));
      EVar1 = this[0xbf];
    }
    else {
      EVar1 = this[0xbf];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0xa8));
      EVar1 = this[0xa7];
    }
    else {
      EVar1 = this[0xa7];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x90));
      EVar1 = this[0x8f];
    }
    else {
      EVar1 = this[0x8f];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x78));
      EVar1 = this[0x77];
    }
    else {
      EVar1 = this[0x77];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x60));
      EVar1 = this[0x5f];
    }
    else {
      EVar1 = this[0x5f];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x48));
      EVar1 = this[0x47];
    }
    else {
      EVar1 = this[0x47];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x30));
      EVar1 = this[0x2f];
    }
    else {
      EVar1 = this[0x2f];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)(this + 0x18));
      EVar1 = this[0x17];
    }
    else {
      EVar1 = this[0x17];
    }
    if ((char)EVar1 < '\0') {
      operator_delete(*(void **)this);
      return this;
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void rehash_9() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717195-717252 @ 00341660
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
  ::rehash(__hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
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

[[maybe_unused]] void throw_length_error_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717262-717271 @ 0034175c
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717280-717291 @ 003417a8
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

[[maybe_unused]] void rehash_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717302-717437 @ 003417d4
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
  ::__rehash(__hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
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
        *(__hash_table<common::ID<ocr_rnn::SegmentedBlob>,std::hash<common::ID<ocr_rnn::SegmentedBlob>>,std::equal_to<common::ID<ocr_rnn::SegmentedBlob>>,std::allocator<common::ID<ocr_rnn::SegmentedBlob>>>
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

[[maybe_unused]] void rehash_11() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717448-717505 @ 003419c4
  // original_name: rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
  ::rehash(__hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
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

[[maybe_unused]] void rehash_12() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717516-717651 @ 00341ac0
  // original_name: __rehash
  #if 0
  void 
  std::
  __hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
  ::__rehash(__hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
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
        *(__hash_table<common::ID<ocr_rnn::SegmentedWord>,std::hash<common::ID<ocr_rnn::SegmentedWord>>,std::equal_to<common::ID<ocr_rnn::SegmentedWord>>,std::allocator<common::ID<ocr_rnn::SegmentedWord>>>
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

[[maybe_unused]] std::uint64_t cxx_global_var_init_12() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717658-717672 @ 00341cb0
  // original_name: ___cxx_global_var_init.12
  #if 0
  void ___cxx_global_var_init_12(exception_detail *param_1)

  {
    if ((boost::exception_detail::
         exception_ptr_static_exception_object<boost::exception_detail::bad_alloc_>::e & 1) == 0) {
      boost::exception_detail::get_static_exception_object<boost::exception_detail::bad_alloc_>
                (param_1);
      ___cxa_atexit(boost::exception_ptr::~exception_ptr,
                    &boost::exception_detail::
                     exception_ptr_static_exception_object<boost::exception_detail::bad_alloc_>::e,0);
      boost::exception_detail::
      exception_ptr_static_exception_object<boost::exception_detail::bad_alloc_>::e = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t cxx_global_var_init_13() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717679-717695 @ 00341d04
  // original_name: ___cxx_global_var_init.13
  #if 0
  void ___cxx_global_var_init_13(exception_detail *param_1)

  {
    if ((boost::exception_detail::
         exception_ptr_static_exception_object<boost::exception_detail::bad_exception_>::e & 1) == 0)
    {
      boost::exception_detail::get_static_exception_object<boost::exception_detail::bad_exception_>
                (param_1);
      ___cxa_atexit(boost::exception_ptr::~exception_ptr,
                    &boost::exception_detail::
                     exception_ptr_static_exception_object<boost::exception_detail::bad_exception_>::e
                    ,0);
      boost::exception_detail::
      exception_ptr_static_exception_object<boost::exception_detail::bad_exception_>::e = 1;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t SingleLineSegmentor() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717704-717730 @ 00341d58
  // original_name: SingleLineSegmentor
  #if 0
  SingleLineSegmentor * 
  ocr::SingleLineSegmentor::SingleLineSegmentor(SingleLineSegmentor *this)

  {
    error_code *in_x1;
    path *in_x2;
    std::uint16_t local_50;
    std::uint64_t uStack_4e;
    char local_39;
    void *local_38 [2];
    char local_21;
    
    *(std::uint8_t ***)this = &PTR__SingleLineSegmentor_00c0c928;
    local_39 = '\x01';
    local_50 = 0x2e;
    boost::filesystem::detail::initial_path((detail *)0x0,in_x1);
    boost::filesystem::absolute((filesystem *)&local_50,(path *)local_38,in_x2);
    if (local_21 < '\0') {
      operator_delete(local_38[0]);
    }
    if (local_39 < '\0') {
      operator_delete((void *)CONCAT62(uStack_4e,local_50));
    }
    this[0x20] = (SingleLineSegmentor)0x0;
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)(this + 0x28));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t SingleLineSegmentor_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717739-717765 @ 00341e40
  // original_name: SingleLineSegmentor
  #if 0
  SingleLineSegmentor * 
  ocr::SingleLineSegmentor::SingleLineSegmentor(SingleLineSegmentor *this)

  {
    error_code *in_x1;
    path *in_x2;
    std::uint16_t uStack_50;
    std::uint64_t uStack_4e;
    char cStack_39;
    void *apvStack_38 [2];
    char cStack_21;
    
    *(std::uint8_t ***)this = &PTR__SingleLineSegmentor_00c0c928;
    cStack_39 = '\x01';
    uStack_50 = 0x2e;
    boost::filesystem::detail::initial_path((detail *)0x0,in_x1);
    boost::filesystem::absolute((filesystem *)&uStack_50,(path *)apvStack_38,in_x2);
    if (cStack_21 < '\0') {
      operator_delete(apvStack_38[0]);
    }
    if (cStack_39 < '\0') {
      operator_delete((void *)CONCAT62(uStack_4e,uStack_50));
    }
    this[0x20] = (SingleLineSegmentor)0x0;
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)(this + 0x28));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t segment_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:717778-718630 @ 00341e44
  // original_name: segment
  #if 0
  BasicSegmentedText *
  ocr::SingleLineSegmentor::segment
            (Image *param_1,Image *param_2,Enum *param_3,ProgressMonitor *param_4,MetaData *param_5)

  {
    double dVar1;
    double dVar2;
    code *pcVar3;
    int iVar4;
    std::uint32_t uVar5;
    BasicImage *this;
    string *psVar6;
    char *pcVar7;
    std::uint32_t *puVar8;
    void *pvVar9;
    std::uint32_t *puVar10;
    BasicSegmentedBlob *pBVar11;
    std::uint64_t *puVar12;
    std::uint64_t *puVar13;
    long *plVar14;
    void *pvVar15;
    long lVar16;
    std::uint32_t *puVar17;
    long lVar18;
    std::uint32_t *puVar19;
    std::uint32_t *puVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t *puVar23;
    std::uint64_t uVar24;
    std::uint64_t uVar25;
    std::uint64_t uVar26;
    std::uint64_t *puVar27;
    BasicSegmentedBlob *pBVar28;
    BasicSegmentedBlob *pBVar29;
    std::uint64_t *puVar30;
    BasicSegmentedBlob *pBVar31;
    std::uint64_t uVar32;
    std::uint64_t uVar33;
    std::uint64_t uVar34;
    std::uint64_t uVar35;
    std::uint64_t uVar36;
    std::uint64_t uVar37;
    std::uint8_t auVar38 [16];
    std::uint32_t local_2f8;
    std::uint32_t uStack_2f4;
    long *local_2f0;
    void *local_2e8;
    double dStack_2e0;
    double local_2d8;
    double dStack_2d0;
    BasicImage aBStack_2c8 [64];
    std::uint32_t local_288;
    std::uint64_t local_280;
    std::uint16_t uStack_27a;
    std::uint64_t uStack_278;
    std::uint8_t uStack_272;
    std::uint8_t uStack_271;
    std::uint64_t local_270;
    BasicSegmentedBlob *local_268;
    BasicSegmentedBlob *local_260;
    std::uint64_t local_258;
    std::uint64_t uStack_250;
    std::uint64_t uStack_248;
    std::uint64_t uStack_240;
    std::uint64_t *local_230;
    long local_220;
    long lStack_218;
    std::uint64_t *local_210;
    std::uint64_t *local_208;
    long local_200;
    long local_1f8;
    ConnectedComponentsOfImage aCStack_1f0 [48];
    std::uint32_t *local_1c0;
    std::uint32_t *local_1b8;
    std::uint32_t *local_1b0;
    std::uint64_t local_1a8;
    std::uint64_t local_1a0;
    std::uint64_t uStack_198;
    double dStack_190;
    double dStack_188;
    std::uint64_t local_180;
    long *local_178;
    std::uint64_t local_170;
    std::uint32_t local_168;
    BasicImage *local_160;
    long *local_158;
    BoxedImage aBStack_150 [48];
    std::uint64_t local_120;
    std::uint64_t uStack_118;
    double local_110;
    double dStack_108;
    std::uint64_t local_100;
    std::uint64_t uStack_f8;
    std::uint64_t local_f0;
    std::uint64_t uStack_e8;
    BasicImage *local_e0;
    long *local_d8;
    std::uint64_t local_d0;
    std::uint32_t local_c8;
    std::uint64_t local_c0;
    std::uint16_t local_b8;
    std::uint64_t local_a8;
    std::uint64_t uStack_a0;
    double local_98;
    double dStack_90;
    long local_88;
    
    local_88 = *(long *)PTR____stack_chk_guard_00bf86c0;
    uStack_e8 = 0;
    local_f0 = 0;
    local_d8 = (long *)0x0;
    local_e0 = (BasicImage *)0x0;
    dStack_108 = 0.0;
    local_110 = 0.0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_118 = 0;
    local_120 = 0;
    local_d0 = 0xffffffffffffffff;
    local_c8 = 0xffffffff;
    local_c0 = 0x3ff0000000000000;
    local_b8 = 0;
    common::Image::minimal_box_surround_black_pixels((Image *)param_3,(BasicBox *)&local_120);
    local_d0 = local_d0 & 0xffffffff00000000;
    common::BoxedImage::BoxedImage(aBStack_150,(Image *)param_3,(BasicBox *)&local_120);
    this = operator_new(0x40);
    common::BasicImage::BasicImage(this,(Image *)aBStack_150);
    local_158 = (long *)0x0;
    local_160 = this;
    boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
              ((shared_ptr *)&local_160,this,(shared_count *)&local_158);
    plVar14 = local_d8;
    if (local_158 != (long *)0x0) {
      *(int *)(local_158 + 1) = (int)local_158[1] + 1;
    }
    local_e0 = local_160;
    local_d8 = local_158;
    if (plVar14 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)plVar14[1];
      *(int *)(plVar14 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*plVar14 + 0x10))(plVar14);
        LOAcquire();
        iVar4 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    ocr_rnn::BasicSegmentedText::clear((BasicSegmentedText *)(param_1 + 0x28));
    *(Enum **)(param_1 + 0xb8) = param_3;
    *(Image **)(param_1 + 0xc0) = param_2;
    puVar30 = *(std::uint64_t **)(param_1 + 0x40);
    if (puVar30 == *(std::uint64_t **)(param_1 + 0x48)) {
      puVar27 = *(std::uint64_t **)(param_1 + 0x38);
      lVar18 = (long)puVar30 - (long)puVar27 >> 4;
      uVar21 = lVar18 * 0x6db6db6db6db6db7 + 1;
      if (0x249249249249249 < uVar21) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar16 = (long)*(std::uint64_t **)(param_1 + 0x48) - (long)puVar27 >> 4;
      uVar22 = lVar16 * -0x2492492492492492;
      if (uVar21 <= uVar22) {
        uVar21 = uVar22;
      }
      if (0x124924924924923 < (std::uint64_t)(lVar16 * 0x6db6db6db6db6db7)) {
        uVar21 = 0x249249249249249;
      }
      if (uVar21 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (0x249249249249249 < uVar21) {
          std::__throw_length_error((char *)(param_1 + 0x38));
          goto LAB_00342d64;
        }
        pvVar9 = operator_new(uVar21 * 0x70);
      }
      puVar12 = (std::uint64_t *)((long)pvVar9 + lVar18 * 0x10);
      puVar12[5] = uStack_f8;
      puVar12[4] = local_100;
      puVar12[7] = uStack_e8;
      puVar12[6] = local_f0;
      puVar12[1] = uStack_118;
      *puVar12 = local_120;
      puVar12[3] = dStack_108;
      puVar12[2] = local_110;
      puVar12[8] = local_e0;
      puVar12[9] = local_d8;
      if (local_d8 != (long *)0x0) {
        *(int *)(local_d8 + 1) = (int)local_d8[1] + 1;
        puVar27 = *(std::uint64_t **)(param_1 + 0x38);
        puVar30 = *(std::uint64_t **)(param_1 + 0x40);
      }
      pvVar15 = (void *)((long)pvVar9 + uVar21 * 0x70);
      *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x10 + 0x50) = local_d0;
      *(std::uint32_t *)((long)pvVar9 + lVar18 * 0x10 + 0x58) = local_c8;
      *(std::uint16_t *)((long)pvVar9 + lVar18 * 0x10 + 0x68) = local_b8;
      *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x10 + 0x60) = local_c0;
      puVar13 = puVar12 + 0xe;
      if (puVar30 == puVar27) {
        *(std::uint64_t **)(param_1 + 0x38) = puVar12;
        *(std::uint64_t **)(param_1 + 0x40) = puVar13;
        *(void **)(param_1 + 0x48) = pvVar15;
      }
      else {
        do {
          puVar23 = puVar30 + -0xe;
          uVar32 = puVar30[-0xd];
          uVar26 = puVar30[-0xe];
          uVar34 = puVar30[-0xb];
          uVar33 = puVar30[-0xc];
          uVar35 = puVar30[-10];
          uVar37 = puVar30[-7];
          uVar36 = puVar30[-8];
          puVar12[-9] = puVar30[-9];
          puVar12[-10] = uVar35;
          puVar12[-7] = uVar37;
          puVar12[-8] = uVar36;
          puVar12[-0xd] = uVar32;
          puVar12[-0xe] = uVar26;
          puVar12[-0xb] = uVar34;
          puVar12[-0xc] = uVar33;
          puVar12[-6] = puVar30[-6];
          lVar18 = puVar30[-5];
          puVar12[-5] = lVar18;
          if (lVar18 != 0) {
            *(int *)(lVar18 + 8) = *(int *)(lVar18 + 8) + 1;
          }
          puVar12[-4] = puVar30[-4];
          *(std::uint32_t *)(puVar12 + -3) = *(std::uint32_t *)(puVar30 + -3);
          uVar26 = puVar30[-2];
          *(std::uint16_t *)(puVar12 + -1) = *(std::uint16_t *)(puVar30 + -1);
          puVar12[-2] = uVar26;
          puVar12 = puVar12 + -0xe;
          puVar30 = puVar23;
        } while (puVar27 != puVar23);
        puVar30 = *(std::uint64_t **)(param_1 + 0x38);
        puVar27 = *(std::uint64_t **)(param_1 + 0x40);
        *(std::uint64_t **)(param_1 + 0x38) = puVar12;
        *(std::uint64_t **)(param_1 + 0x40) = puVar13;
        *(void **)(param_1 + 0x48) = pvVar15;
        for (; puVar27 != puVar30; puVar27 = puVar27 + -0xe) {
          plVar14 = (long *)puVar27[-5];
          if (plVar14 != (long *)0x0) {
            LOAcquire();
            iVar4 = (int)plVar14[1];
            *(int *)(plVar14 + 1) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar14 + 0x10))(plVar14);
              LOAcquire();
              iVar4 = *(int *)((long)plVar14 + 0xc);
              *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar14 + 0x18))(plVar14);
              }
            }
          }
        }
      }
      if (puVar30 != (std::uint64_t *)0x0) {
        operator_delete(puVar30);
      }
    }
    else {
      puVar30[5] = uStack_f8;
      puVar30[4] = local_100;
      puVar30[7] = uStack_e8;
      puVar30[6] = local_f0;
      puVar30[1] = uStack_118;
      *puVar30 = local_120;
      puVar30[3] = dStack_108;
      puVar30[2] = local_110;
      puVar30[8] = local_e0;
      puVar30[9] = local_d8;
      if (local_d8 != (long *)0x0) {
        *(int *)(local_d8 + 1) = (int)local_d8[1] + 1;
      }
      puVar30[10] = local_d0;
      *(std::uint32_t *)(puVar30 + 0xb) = local_c8;
      *(std::uint16_t *)(puVar30 + 0xd) = local_b8;
      puVar30[0xc] = local_c0;
      *(std::uint64_t **)(param_1 + 0x40) = puVar30 + 0xe;
    }
    if (param_1[0x20] != (Image)0x0) {
      local_270 = (BasicSegmentedBlob *)CONCAT17(0xe,(std::uint64_t)local_270);
      local_280 = 0x6e656d676573;
      uStack_27a = 0x6574;
      uStack_278 = 0x666669742e64;
      uStack_272 = 0;
      std::string::string((string *)&local_2e8,(string *)(param_1 + 8));
      psVar6 = (string *)boost::filesystem::path::operator/=((path *)&local_2e8,(path *)&local_280);
      std::string::string((string *)&local_1c0,psVar6);
      if ((long)local_2d8 < 0) {
        operator_delete(local_2e8);
      }
      if ((long)local_270 < 0) {
        operator_delete((void *)CONCAT26(uStack_27a,local_280));
      }
      common::BasicImage::BasicImage((BasicImage *)&local_2e8,local_160);
      common::draw((Image *)&local_2e8,(BasicBox *)&local_120,1);
      common::write_image((BasicImage *)&local_2e8,(path *)&local_1c0);
      common::BasicImage::~BasicImage((BasicImage *)&local_2e8);
      if ((long)local_1b0 < 0) {
        operator_delete(local_1c0);
      }
    }
    uStack_a0 = uStack_118;
    local_a8 = local_120;
    dStack_90 = dStack_108;
    local_98 = local_110;
    puVar30 = *(std::uint64_t **)(param_1 + 0x58);
    if (puVar30 == *(std::uint64_t **)(param_1 + 0x60)) {
      puVar27 = *(std::uint64_t **)(param_1 + 0x50);
      lVar18 = (long)puVar30 - (long)puVar27 >> 3;
      uVar21 = lVar18 * -0x71c71c71c71c71c7 + 1;
      if (0x38e38e38e38e38e < uVar21) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar16 = (long)*(std::uint64_t **)(param_1 + 0x60) - (long)puVar27 >> 3;
      uVar22 = lVar16 * 0x1c71c71c71c71c72;
      if (uVar21 <= uVar22) {
        uVar21 = uVar22;
      }
      if (0x1c71c71c71c71c6 < (std::uint64_t)(lVar16 * -0x71c71c71c71c71c7)) {
        uVar21 = 0x38e38e38e38e38e;
      }
      if (uVar21 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (0x38e38e38e38e38e < uVar21) {
          std::__throw_length_error((char *)(param_1 + 0x50));
          goto LAB_00342d64;
        }
        pvVar9 = operator_new(uVar21 * 0x48);
      }
      puVar13 = (std::uint64_t *)((long)pvVar9 + lVar18 * 8);
      *(std::uint32_t *)(puVar13 + 1) = 0xffffffff;
      *puVar13 = 0xffffffff00000000;
      pvVar9 = (void *)((long)pvVar9 + uVar21 * 0x48);
      puVar13[3] = uStack_a0;
      puVar13[2] = local_a8;
      puVar13[5] = dStack_90;
      puVar13[4] = local_98;
      puVar13[6] = 0;
      puVar13[7] = 0;
      puVar13[8] = 0x3ff0000000000000;
      puVar12 = puVar13 + 9;
      if (puVar30 == puVar27) {
        *(std::uint64_t **)(param_1 + 0x50) = puVar13;
        *(std::uint64_t **)(param_1 + 0x58) = puVar12;
        *(void **)(param_1 + 0x60) = pvVar9;
      }
      else {
        do {
          puVar23 = puVar30 + -9;
          puVar13[-9] = *puVar23;
          *(std::uint32_t *)(puVar13 + -8) = *(std::uint32_t *)(puVar30 + -8);
          uVar32 = puVar30[-6];
          uVar26 = puVar30[-7];
          uVar33 = puVar30[-5];
          puVar13[-4] = puVar30[-4];
          puVar13[-5] = uVar33;
          puVar13[-6] = uVar32;
          puVar13[-7] = uVar26;
          puVar13[-3] = puVar30[-3];
          lVar18 = puVar30[-2];
          puVar13[-2] = lVar18;
          if (lVar18 != 0) {
            *(int *)(lVar18 + 8) = *(int *)(lVar18 + 8) + 1;
          }
          puVar13[-1] = puVar30[-1];
          puVar13 = puVar13 + -9;
          puVar30 = puVar23;
        } while (puVar27 != puVar23);
        puVar30 = *(std::uint64_t **)(param_1 + 0x50);
        puVar27 = *(std::uint64_t **)(param_1 + 0x58);
        *(std::uint64_t **)(param_1 + 0x50) = puVar13;
        *(std::uint64_t **)(param_1 + 0x58) = puVar12;
        *(void **)(param_1 + 0x60) = pvVar9;
        for (; puVar27 != puVar30; puVar27 = puVar27 + -9) {
          plVar14 = (long *)puVar27[-2];
          if (plVar14 != (long *)0x0) {
            LOAcquire();
            iVar4 = (int)plVar14[1];
            *(int *)(plVar14 + 1) = iVar4 + -1;
            LORelease();
            if (iVar4 == 1) {
              (**(code **)(*plVar14 + 0x10))(plVar14);
              LOAcquire();
              iVar4 = *(int *)((long)plVar14 + 0xc);
              *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
              LORelease();
              if (iVar4 == 1) {
                (**(code **)(*plVar14 + 0x18))(plVar14);
              }
            }
          }
        }
      }
      if (puVar30 != (std::uint64_t *)0x0) {
        operator_delete(puVar30);
      }
    }
    else {
      *puVar30 = 0xffffffff00000000;
      *(std::uint32_t *)(puVar30 + 1) = 0xffffffff;
      puVar30[3] = uStack_118;
      puVar30[2] = local_120;
      puVar30[5] = dStack_108;
      puVar30[4] = local_110;
      puVar30[6] = 0;
      puVar30[7] = 0;
      puVar30[8] = 0x3ff0000000000000;
      *(std::uint64_t **)(param_1 + 0x58) = puVar30 + 9;
    }
    local_1c0 = (std::uint32_t *)0x0;
    local_1b8 = (std::uint32_t *)0x0;
    local_1b0 = (std::uint32_t *)0x0;
    local_1a8 = 0xffffffffffffffff;
    uStack_198 = uStack_118;
    local_1a0 = local_120;
    dStack_188 = dStack_108;
    dStack_190 = local_110;
    local_180 = 0;
    local_178 = (long *)0x0;
    local_170 = 0x3ff0000000000000;
    local_168 = 0;
    pBVar11 = (BasicSegmentedBlob *)((long)&MACH_HEADER.magic + 1);
    common::ConnectedComponentsOfImage::ConnectedComponentsOfImage
              (aCStack_1f0,(Image *)local_160,true);
    common::ConnectedComponentsOfImage::begin();
    common::ConnectedComponentsOfImage::end();
    lVar18 = local_200;
  LAB_00342574:
    puVar30 = local_210;
    if (lVar18 == local_1f8) {
      if (local_220 == lStack_218) goto LAB_00342800;
    }
    else if ((local_220 != lStack_218) && (local_210 == local_230)) goto LAB_00342800;
    uVar26 = local_210[1];
    uStack_278 = (std::uint64_t)uVar26;
    uStack_272 = (std::uint8_t)((std::uint64_t)uVar26 >> 0x30);
    uStack_271 = (std::uint8_t)((std::uint64_t)uVar26 >> 0x38);
    local_280 = (std::uint64_t)*local_210;
    uStack_27a = (std::uint16_t)((std::uint64_t)*local_210 >> 0x30);
    local_270 = (BasicSegmentedBlob *)0x0;
    local_268 = (BasicSegmentedBlob *)0x0;
    local_260 = (BasicSegmentedBlob *)0x0;
    uVar21 = local_210[3] - local_210[2];
    if (uVar21 != 0) {
      if ((std::uint64_t)((long)uVar21 >> 4) >> 0x3c != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      pBVar29 = operator_new(uVar21);
      local_260 = pBVar29 + ((long)uVar21 >> 4) * 0x10;
      pBVar28 = (BasicSegmentedBlob *)(puVar30[3] - (long)puVar30[2]);
      local_270 = pBVar29;
      local_268 = pBVar29;
      if (0 < (long)pBVar28) {
        pBVar11 = pBVar28;
        _memcpy(pBVar29,(void *)puVar30[2],(size_t)pBVar28);
        local_268 = pBVar29 + (long)pBVar28;
      }
    }
    uStack_250 = puVar30[6];
    local_258 = puVar30[5];
    uStack_240 = puVar30[8];
    uStack_248 = puVar30[7];
    auVar38 = common::ConnectedComponent::get_bounding_box((ConnectedComponent *)&local_280);
    dVar2 = dStack_108;
    dVar1 = local_110;
    uVar5 = common::ConnectedComponent::nb_pixels((ConnectedComponent *)&local_280);
    common::ConnectedComponent::get_image((ConnectedComponent *)&local_280);
    local_2e8 = (void *)(dVar1 + (double)auVar38._0_4_);
    dStack_2e0 = dVar2 + (double)auVar38._4_4_;
    local_2d8 = dVar1 + (double)auVar38._8_4_;
    dStack_2d0 = dVar2 + (double)auVar38._12_4_;
    common::BasicImage::BasicImage(aBStack_2c8,(BasicImage *)CONCAT44(uStack_2f4,local_2f8));
    local_288 = uVar5;
    if (local_2f0 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)local_2f0[1];
      *(int *)(local_2f0 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_2f0 + 0x10))(local_2f0);
        LOAcquire();
        iVar4 = *(int *)((long)local_2f0 + 0xc);
        *(int *)((long)local_2f0 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*local_2f0 + 0x18))(local_2f0);
        }
      }
    }
    pcVar7 = (char *)common::Pool<ocr_rnn::BasicSegmentedAtom>::add
                               ((BasicSegmentedAtom *)(param_1 + 0x80));
    puVar8 = local_1b8;
    puVar20 = local_1c0;
    if (local_1b8 == local_1b0) {
      lVar18 = (long)local_1b8 - (long)local_1c0 >> 2;
      uVar21 = lVar18 + 1;
      if (uVar21 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      uVar22 = (long)local_1b0 - (long)local_1c0 >> 1;
      if (uVar21 <= uVar22) {
        uVar21 = uVar22;
      }
      if (0x1ffffffffffffffe < (std::uint64_t)((long)local_1b0 - (long)local_1c0 >> 2)) {
        uVar21 = 0x3fffffffffffffff;
      }
      if (uVar21 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (uVar21 >> 0x3e != 0) {
          std::__throw_length_error(pcVar7);
          goto LAB_00342d64;
        }
        pvVar9 = operator_new(uVar21 << 2);
      }
      local_1c0 = (std::uint32_t *)((long)pvVar9 + lVar18 * 4);
      local_1b0 = (std::uint32_t *)((long)pvVar9 + uVar21 * 4);
      local_1b8 = local_1c0 + 1;
      *local_1c0 = local_2f8;
      while (puVar8 != puVar20) {
        puVar8 = puVar8 + -1;
        local_1c0 = local_1c0 + -1;
        *local_1c0 = *puVar8;
      }
      if (puVar20 != (std::uint32_t *)0x0) {
        operator_delete(puVar20);
      }
    }
    else {
      *local_1b8 = local_2f8;
      local_1b8 = local_1b8 + 1;
    }
    common::BasicImage::~BasicImage(aBStack_2c8);
    puVar30 = local_208;
    if (local_270 != (BasicSegmentedBlob *)0x0) {
      local_268 = local_270;
      operator_delete(local_270);
      puVar30 = local_208;
    }
    do {
      local_210 = local_210 + 9;
      lVar18 = local_200;
      if (local_210 == puVar30) {
        local_200 = *(long *)(local_200 + 8);
        lVar18 = local_1f8;
        if (local_1f8 == local_200) goto LAB_00342574;
        local_210 = *(std::uint64_t **)(local_200 + 0x10);
        puVar30 = *(std::uint64_t **)(local_200 + 0x18);
        local_208 = puVar30;
        lVar18 = local_200;
      }
      local_200 = lVar18;
      if ((lVar18 == local_1f8) || (local_210[5] == 0)) goto LAB_00342574;
    } while( true );
  LAB_00342800:
    pBVar29 = *(BasicSegmentedBlob **)(param_1 + 0x70);
    if (pBVar29 != *(BasicSegmentedBlob **)(param_1 + 0x78)) {
      *(std::uint64_t *)pBVar29 = 0;
      *(std::uint64_t *)(pBVar29 + 8) = 0;
      *(std::uint64_t *)(pBVar29 + 0x10) = 0;
      uVar21 = (long)local_1b8 - (long)local_1c0;
      if (uVar21 != 0) {
        if ((std::uint64_t)((long)uVar21 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        puVar8 = operator_new(uVar21);
        *(std::uint32_t **)pBVar29 = puVar8;
        *(std::uint32_t **)(pBVar29 + 8) = puVar8;
        *(std::uint32_t **)(pBVar29 + 0x10) = puVar8 + ((long)uVar21 >> 2);
        if (local_1c0 != local_1b8) {
          uVar21 = ((long)local_1b8 - (long)local_1c0) - 4;
          puVar20 = local_1c0;
          if ((0x1b < uVar21) &&
             (((std::uint32_t *)((long)local_1c0 + (uVar21 & 0xfffffffffffffffc) + 4) <= puVar8 ||
              ((std::uint32_t *)
               ((long)puVar8 + ((long)local_1b8 - (long)local_1c0 & 0xfffffffffffffffcU)) <= local_1c0
              )))) {
            uVar21 = (uVar21 >> 2) + 1;
            uVar24 = uVar21 & 0x7ffffffffffffff8;
            puVar20 = puVar8 + uVar24;
            puVar30 = (std::uint64_t *)(puVar8 + 4);
            puVar27 = (std::uint64_t *)(local_1c0 + 4);
            uVar22 = uVar24;
            do {
              uVar26 = puVar27[-2];
              uVar33 = puVar27[1];
              uVar32 = *puVar27;
              puVar30[-1] = puVar27[-1];
              puVar30[-2] = uVar26;
              puVar30[1] = uVar33;
              *puVar30 = uVar32;
              puVar30 = puVar30 + 4;
              puVar27 = puVar27 + 4;
              uVar22 = uVar22 - 8;
            } while (uVar22 != 0);
            puVar8 = puVar20;
            puVar20 = local_1c0 + uVar24;
            if (uVar21 == uVar24) goto LAB_00342a08;
          }
          do {
            puVar10 = puVar20 + 1;
            puVar17 = puVar8 + 1;
            *puVar8 = *puVar20;
            puVar8 = puVar17;
            puVar20 = puVar10;
          } while (local_1b8 != puVar10);
        }
  LAB_00342a08:
        *(std::uint32_t **)(pBVar29 + 8) = puVar8;
      }
      *(std::uint32_t *)(pBVar29 + 0x18) = (std::uint32_t)local_1a8;
      *(std::uint32_t *)(pBVar29 + 0x1c) = local_1a8._4_4_;
      *(std::uint64_t *)(pBVar29 + 0x28) = uStack_198;
      *(std::uint64_t *)(pBVar29 + 0x20) = local_1a0;
      *(double *)(pBVar29 + 0x38) = dStack_188;
      *(double *)(pBVar29 + 0x30) = dStack_190;
      *(std::uint64_t *)(pBVar29 + 0x40) = local_180;
      *(long **)(pBVar29 + 0x48) = local_178;
      if (local_178 != (long *)0x0) {
        *(int *)(local_178 + 1) = (int)local_178[1] + 1;
      }
      *(std::uint32_t *)(pBVar29 + 0x58) = local_168;
      *(std::uint64_t *)(pBVar29 + 0x50) = local_170;
      *(BasicSegmentedBlob **)(param_1 + 0x70) = pBVar29 + 0x60;
      goto LAB_00342bac;
    }
    pBVar28 = *(BasicSegmentedBlob **)(param_1 + 0x68);
    lVar18 = (long)pBVar29 - (long)pBVar28 >> 5;
    uVar21 = lVar18 * -0x5555555555555555 + 1;
    if (0x2aaaaaaaaaaaaaa < uVar21) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar16 = (long)*(BasicSegmentedBlob **)(param_1 + 0x78) - (long)pBVar28 >> 5;
    uVar22 = lVar16 * 0x5555555555555556;
    if (uVar21 <= uVar22) {
      uVar21 = uVar22;
    }
    if (0x155555555555554 < (std::uint64_t)(lVar16 * -0x5555555555555555)) {
      uVar21 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar21 == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      if (0x2aaaaaaaaaaaaaa < uVar21) {
        std::__throw_length_error((char *)(param_1 + 0x68));
  LAB_00342d64:
                      /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x342d68);
        (*pcVar3)();
      }
      pvVar9 = operator_new(uVar21 * 0x60);
    }
    puVar20 = local_1b8;
    puVar8 = local_1c0;
    puVar30 = (std::uint64_t *)((long)pvVar9 + lVar18 * 0x20);
    *puVar30 = 0;
    puVar30[1] = 0;
    puVar30[2] = 0;
    uVar22 = (long)local_1b8 - (long)local_1c0;
    if (uVar22 != 0) {
      if ((std::uint64_t)((long)uVar22 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      puVar10 = operator_new(uVar22);
      plVar14 = (long *)((long)pvVar9 + lVar18 * 0x20 + 8);
      *plVar14 = (long)puVar10;
      *puVar30 = puVar10;
      *(std::uint32_t **)((long)pvVar9 + lVar18 * 0x20 + 0x10) = puVar10 + ((long)uVar22 >> 2);
      puVar17 = puVar10;
      if (puVar8 != puVar20) {
        uVar24 = uVar22 - 4;
        if ((0x1b < uVar24) &&
           (((std::uint32_t *)((long)puVar8 + (uVar24 & 0xfffffffffffffffc) + 4) <= puVar10 ||
            ((std::uint32_t *)((long)puVar10 + (uVar22 & 0xfffffffffffffffc)) <= puVar8)))) {
          uVar22 = (uVar24 >> 2) + 1;
          uVar25 = uVar22 & 0x7ffffffffffffff8;
          puVar17 = puVar10 + uVar25;
          puVar27 = (std::uint64_t *)(puVar10 + 4);
          puVar12 = (std::uint64_t *)(puVar8 + 4);
          uVar24 = uVar25;
          do {
            uVar26 = puVar12[-2];
            uVar33 = puVar12[1];
            uVar32 = *puVar12;
            puVar27[-1] = puVar12[-1];
            puVar27[-2] = uVar26;
            puVar27[1] = uVar33;
            *puVar27 = uVar32;
            puVar27 = puVar27 + 4;
            puVar12 = puVar12 + 4;
            uVar24 = uVar24 - 8;
          } while (uVar24 != 0);
          puVar10 = puVar17;
          puVar8 = puVar8 + uVar25;
          if (uVar22 == uVar25) goto LAB_00342a70;
        }
        do {
          puVar19 = puVar8 + 1;
          puVar17 = puVar10 + 1;
          *puVar10 = *puVar8;
          puVar10 = puVar17;
          puVar8 = puVar19;
        } while (puVar20 != puVar19);
      }
  LAB_00342a70:
      *plVar14 = (long)puVar17;
    }
    *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x20 + 0x18) = local_1a8;
    *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x20 + 0x28) = uStack_198;
    *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x20 + 0x20) = local_1a0;
    *(double *)((long)pvVar9 + lVar18 * 0x20 + 0x38) = dStack_188;
    *(double *)((long)pvVar9 + lVar18 * 0x20 + 0x30) = dStack_190;
    *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x20 + 0x40) = local_180;
    *(long **)((long)pvVar9 + lVar18 * 0x20 + 0x48) = local_178;
    if (local_178 != (long *)0x0) {
      *(int *)(local_178 + 1) = (int)local_178[1] + 1;
      pBVar28 = *(BasicSegmentedBlob **)(param_1 + 0x68);
      pBVar29 = *(BasicSegmentedBlob **)(param_1 + 0x70);
    }
    *(std::uint32_t *)((long)pvVar9 + lVar18 * 0x20 + 0x58) = local_168;
    *(std::uint64_t *)((long)pvVar9 + lVar18 * 0x20 + 0x50) = local_170;
    puVar27 = puVar30 + 0xc;
    pBVar31 = pBVar29;
    if (pBVar29 != pBVar28) {
      do {
        pBVar29 = pBVar29 + -0x60;
        std::allocator_traits<std::allocator<ocr_rnn::BasicSegmentedBlob>>::
        construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
                  ((allocator *)(puVar30 + -0xc),pBVar29,pBVar11);
        puVar30 = puVar30 + -0xc;
      } while (pBVar28 != pBVar29);
      pBVar29 = *(BasicSegmentedBlob **)(param_1 + 0x70);
      pBVar31 = *(BasicSegmentedBlob **)(param_1 + 0x68);
    }
    *(std::uint64_t **)(param_1 + 0x68) = puVar30;
    *(std::uint64_t **)(param_1 + 0x70) = puVar27;
    *(void **)(param_1 + 0x78) = (void *)((long)pvVar9 + uVar21 * 0x60);
    while (pBVar11 = pBVar29, pBVar11 != pBVar31) {
      plVar14 = *(long **)(pBVar11 + -0x18);
      if (plVar14 != (long *)0x0) {
        LOAcquire();
        iVar4 = (int)plVar14[1];
        *(int *)(plVar14 + 1) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          LOAcquire();
          iVar4 = *(int *)((long)plVar14 + 0xc);
          *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
          LORelease();
          if (iVar4 == 1) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
      }
      pvVar9 = *(void **)(pBVar11 + -0x60);
      pBVar29 = pBVar11 + -0x60;
      if (pvVar9 != (void *)0x0) {
        *(void **)(pBVar11 + -0x58) = pvVar9;
        operator_delete(pvVar9);
      }
    }
    if (pBVar31 != (BasicSegmentedBlob *)0x0) {
      operator_delete(pBVar31);
    }
  LAB_00342bac:
    common::ConnectedComponentsOfImage::~ConnectedComponentsOfImage(aCStack_1f0);
    plVar14 = local_178;
    if (local_178 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)local_178[1];
      *(int *)(local_178 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_178 + 0x10))(local_178);
        LOAcquire();
        iVar4 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    if (local_1c0 != (std::uint32_t *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    plVar14 = local_158;
    if (local_158 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)local_158[1];
      *(int *)(local_158 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_158 + 0x10))(local_158);
        LOAcquire();
        iVar4 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    common::BoxedImage::~BoxedImage(aBStack_150);
    plVar14 = local_d8;
    if (local_d8 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)local_d8[1];
      *(int *)(local_d8 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_d8 + 0x10))(local_d8);
        LOAcquire();
        iVar4 = *(int *)((long)plVar14 + 0xc);
        *(int *)((long)plVar14 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_88) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return (BasicSegmentedText *)(param_1 + 0x28);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718639-718783 @ 00343154
  // original_name: add
  #if 0
  void common::Pool<ocr_rnn::BasicSegmentedAtom>::add(BasicSegmentedAtom *param_1)

  {
    std::uint8_t *puVar1;
    std::uint64_t uVar2;
    int iVar3;
    code *pcVar4;
    void *pvVar5;
    std::uint64_t *in_x1;
    int *in_x8;
    std::uint64_t *puVar6;
    void *pvVar7;
    std::uint64_t uVar8;
    long lVar9;
    long lVar10;
    void *pvVar11;
    void *pvVar12;
    std::uint64_t *puVar13;
    std::uint64_t uVar14;
    std::uint64_t uVar15;
    std::uint64_t uVar16;
    std::uint64_t uVar17;
    BasicImage aBStack_b0 [64];
    std::uint32_t local_70;
    std::uint8_t local_68;
    
    *in_x8 = -1;
    if (*(long *)(param_1 + 0x20) == *(long *)(param_1 + 0x28)) {
      uVar15 = in_x1[1];
      uVar14 = *in_x1;
      uVar17 = in_x1[3];
      uVar16 = in_x1[2];
      common::BasicImage::BasicImage(aBStack_b0,(BasicImage *)(in_x1 + 4));
      local_70 = *(std::uint32_t *)(in_x1 + 0xc);
      local_68 = 1;
      puVar6 = *(std::uint64_t **)(param_1 + 0x10);
      if (puVar6 < *(std::uint64_t **)(param_1 + 0x18)) {
        puVar6[1] = uVar15;
        *puVar6 = uVar14;
        puVar6[3] = uVar17;
        puVar6[2] = uVar16;
        common::BasicImage::BasicImage((BasicImage *)(puVar6 + 4),aBStack_b0);
        *(std::uint32_t *)(puVar6 + 0xc) = local_70;
        *(std::uint8_t *)(puVar6 + 0xd) = local_68;
        *(std::uint64_t **)(param_1 + 0x10) = puVar6 + 0xe;
      }
      else {
        lVar10 = *(long *)(param_1 + 8);
        lVar9 = (long)puVar6 - lVar10 >> 4;
        uVar2 = lVar9 * 0x6db6db6db6db6db7 + 1;
        if (0x249249249249249 < uVar2) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar10 = (long)*(std::uint64_t **)(param_1 + 0x18) - lVar10 >> 4;
        uVar8 = lVar10 * -0x2492492492492492;
        if (uVar2 <= uVar8) {
          uVar2 = uVar8;
        }
        if (0x124924924924923 < (std::uint64_t)(lVar10 * 0x6db6db6db6db6db7)) {
          uVar2 = 0x249249249249249;
        }
        if (uVar2 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (0x249249249249249 < uVar2) {
            std::__throw_length_error((char *)(param_1 + 8));
                      /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x34342c);
            (*pcVar4)();
          }
          pvVar5 = operator_new(uVar2 * 0x70);
        }
        puVar13 = (std::uint64_t *)((long)pvVar5 + lVar9 * 0x10);
        puVar13[1] = uVar15;
        *puVar13 = uVar14;
        puVar13[3] = uVar17;
        puVar13[2] = uVar16;
        common::BasicImage::BasicImage((BasicImage *)(puVar13 + 4),aBStack_b0);
        *(std::uint32_t *)((long)pvVar5 + lVar9 * 0x10 + 0x60) = local_70;
        *(std::uint8_t *)((long)pvVar5 + lVar9 * 0x10 + 0x68) = local_68;
        puVar6 = puVar13 + 0xe;
        pvVar12 = *(void **)(param_1 + 8);
        pvVar7 = *(void **)(param_1 + 0x10);
        pvVar11 = pvVar12;
        if (pvVar7 != pvVar12) {
          do {
            uVar14 = *(std::uint64_t *)((long)pvVar7 + -0x70);
            uVar16 = *(std::uint64_t *)((long)pvVar7 + -0x58);
            uVar15 = *(std::uint64_t *)((long)pvVar7 + -0x60);
            puVar13[-0xd] = *(std::uint64_t *)((long)pvVar7 + -0x68);
            puVar13[-0xe] = uVar14;
            puVar13[-0xb] = uVar16;
            puVar13[-0xc] = uVar15;
            common::BasicImage::BasicImage
                      ((BasicImage *)(puVar13 + -10),(BasicImage *)((long)pvVar7 + -0x50));
            *(std::uint32_t *)(puVar13 + -2) = *(std::uint32_t *)((long)pvVar7 + -0x10);
            puVar1 = (std::uint8_t *)((long)pvVar7 + -8);
            pvVar7 = (void *)((long)pvVar7 + -0x70);
            *(std::uint8_t *)(puVar13 + -1) = *puVar1;
            puVar13 = puVar13 + -0xe;
          } while (pvVar12 != pvVar7);
          pvVar12 = *(void **)(param_1 + 8);
          pvVar11 = *(void **)(param_1 + 0x10);
        }
        *(std::uint64_t **)(param_1 + 8) = puVar13;
        *(std::uint64_t **)(param_1 + 0x10) = puVar6;
        *(void **)(param_1 + 0x18) = (void *)((long)pvVar5 + uVar2 * 0x70);
        for (; pvVar11 != pvVar12; pvVar11 = (void *)((long)pvVar11 + -0x70)) {
          common::BasicImage::~BasicImage((BasicImage *)((long)pvVar11 + -0x50));
        }
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
      }
      common::BasicImage::~BasicImage(aBStack_b0);
      *in_x8 = (int)((std::uint64_t)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 4) * -0x49249249 +
               -1;
    }
    else {
      iVar3 = *(int *)(*(long *)(param_1 + 0x28) + -4);
      *in_x8 = iVar3;
      uVar15 = in_x1[1];
      uVar14 = *in_x1;
      uVar17 = in_x1[3];
      uVar16 = in_x1[2];
      common::BasicImage::BasicImage(aBStack_b0,(BasicImage *)(in_x1 + 4));
      local_70 = *(std::uint32_t *)(in_x1 + 0xc);
      local_68 = 1;
      lVar10 = *(long *)(param_1 + 8);
      puVar6 = (std::uint64_t *)(lVar10 + (long)iVar3 * 0x70);
      puVar6[1] = uVar15;
      *puVar6 = uVar14;
      puVar6[3] = uVar17;
      puVar6[2] = uVar16;
      common::BasicImage::operator=((BasicImage *)(puVar6 + 4),aBStack_b0);
      lVar10 = lVar10 + (long)iVar3 * 0x70;
      *(std::uint32_t *)(lVar10 + 0x60) = local_70;
      *(std::uint8_t *)(lVar10 + 0x68) = local_68;
      common::BasicImage::~BasicImage(aBStack_b0);
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -4;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t ConnectedComponentsOfImage() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718792-718857 @ 00343494
  // original_name: ~ConnectedComponentsOfImage
  #if 0
  ConnectedComponentsOfImage * 
  common::ConnectedComponentsOfImage::~ConnectedComponentsOfImage(ConnectedComponentsOfImage *this)

  {
    long lVar1;
    ConnectedComponentsOfImage *pCVar2;
    ConnectedComponentsOfImage *pCVar3;
    void *pvVar4;
    int iVar5;
    void *pvVar6;
    void *pvVar7;
    long lVar8;
    long *plVar9;
    void *pvVar10;
    
    plVar9 = *(long **)(this + 0x28);
    if (plVar9 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar9[1];
      *(int *)(plVar9 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        LOAcquire();
        iVar5 = *(int *)((long)plVar9 + 0xc);
        *(int *)((long)plVar9 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    if (*(long *)(this + 0x10) != 0) {
      lVar1 = *(long *)this;
      pCVar3 = *(ConnectedComponentsOfImage **)(this + 8);
      lVar8 = *(long *)pCVar3;
      *(std::uint64_t *)(lVar8 + 8) = *(std::uint64_t *)(lVar1 + 8);
      **(long **)(lVar1 + 8) = lVar8;
      *(std::uint64_t *)(this + 0x10) = 0;
      while (pCVar3 != this) {
        pCVar2 = *(ConnectedComponentsOfImage **)(pCVar3 + 8);
        pvVar4 = *(void **)(pCVar3 + 0x10);
        if (pvVar4 != (void *)0x0) {
          pvVar6 = pvVar4;
          pvVar7 = *(void **)(pCVar3 + 0x18);
          if (*(void **)(pCVar3 + 0x18) != pvVar4) {
            do {
              pvVar10 = (void *)((long)pvVar7 + -0x48);
              pvVar6 = *(void **)((long)pvVar7 + -0x38);
              if (pvVar6 != (void *)0x0) {
                *(void **)((long)pvVar7 + -0x30) = pvVar6;
                operator_delete(pvVar6);
              }
              pvVar7 = pvVar10;
            } while (pvVar4 != pvVar10);
            pvVar6 = *(void **)(pCVar3 + 0x10);
          }
          *(void **)(pCVar3 + 0x18) = pvVar4;
          operator_delete(pvVar6);
        }
        operator_delete(pCVar3);
        pCVar3 = pCVar2;
      }
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void name_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718866-718874 @ 003435a4
  // original_name: name
  #if 0
  void  ocr::SingleLineSegmentor::name(SingleLineSegmentor *this)

  {
    char *in_x8;
    
    in_x8[0x17] = '\x13';
    builtin_strncpy(in_x8,"SingleLineSegmentor",0x14);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_debug_log_directory_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718883-718911 @ 003435d0
  // original_name: set_debug_log_directory
  #if 0
  void ocr::SingleLineSegmentor::set_debug_log_directory(path *param_1)

  {
    path pVar1;
    error_code *in_x1;
    path *in_x2;
    std::uint64_t local_50;
    std::uint64_t uStack_48;
    std::uint64_t local_40;
    void *local_38 [2];
    char local_21;
    
    boost::filesystem::detail::initial_path((detail *)0x0,in_x1);
    boost::filesystem::absolute((filesystem *)in_x1,(path *)local_38,in_x2);
    if (local_21 < '\0') {
      operator_delete(local_38[0]);
      pVar1 = param_1[0x1f];
    }
    else {
      pVar1 = param_1[0x1f];
    }
    if ((char)pVar1 < '\0') {
      operator_delete(*(void **)(param_1 + 8));
    }
    *(std::uint64_t *)(param_1 + 0x18) = local_40;
    *(std::uint64_t *)(param_1 + 0x10) = uStack_48;
    *(std::uint64_t *)(param_1 + 8) = local_50;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void clone_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718920-718939 @ 00343678
  // original_name: clone
  #if 0
  void  ocr::SingleLineSegmentor::clone(SingleLineSegmentor *this,bool param_1)

  {
    SingleLineSegmentor *this_00;
    std::uint64_t *in_x8;
    SingleLineSegmentor *local_40;
    std::uint64_t local_38;
    
    this_00 = operator_new(0xd0);
    SingleLineSegmentor(this_00);
    local_38 = 0;
    local_40 = this_00;
    boost::detail::sp_pointer_construct<ocr::SingleLineSegmentor,ocr::SingleLineSegmentor>
              ((shared_ptr *)&local_40,this_00,(shared_count *)&local_38);
    std::string::operator=((string *)(local_40 + 8),(string *)(this + 8));
    local_40[0x20] = this[0x20];
    *in_x8 = local_40;
    in_x8[1] = local_38;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void create_resources_manager_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718948-718961 @ 003437c4
  // original_name: create_resources_manager
  #if 0
  void  ocr::SingleLineSegmentor::create_resources_manager(SingleLineSegmentor *this)

  {
    RessourcesManager *pRVar1;
    std::uint64_t *in_x8;
    
    pRVar1 = operator_new(8);
    *(std::uint8_t ***)pRVar1 = &PTR__RessourcesManager_00c1faf0;
    *in_x8 = pRVar1;
    in_x8[1] = 0;
    boost::detail::sp_pointer_construct<common::RessourcesManager,common::RessourcesManager>
              ((shared_ptr *)in_x8,pRVar1,(shared_count *)(in_x8 + 1));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t SingleLineSegmentor_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718970-718981 @ 00343878
  // original_name: ~SingleLineSegmentor
  #if 0
  SingleLineSegmentor * 
  ocr::SingleLineSegmentor::~SingleLineSegmentor(SingleLineSegmentor *this)

  {
    *(std::uint8_t ***)this = &PTR__SingleLineSegmentor_00c0c928;
    ocr_rnn::BasicSegmentedText::~BasicSegmentedText((BasicSegmentedText *)(this + 0x28));
    if (-1 < (char)this[0x1f]) {
      return this;
    }
    operator_delete(*(void **)(this + 8));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t SingleLineSegmentor_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:718990-719002 @ 003438c8
  // original_name: ~SingleLineSegmentor
  #if 0
  void  ocr::SingleLineSegmentor::~SingleLineSegmentor(SingleLineSegmentor *this)

  {
    *(std::uint8_t ***)this = &PTR__SingleLineSegmentor_00c0c928;
    ocr_rnn::BasicSegmentedText::~BasicSegmentedText((BasicSegmentedText *)(this + 0x28));
    if (-1 < (char)this[0x1f]) {
      operator_delete(this);
      return;
    }
    operator_delete(*(void **)(this + 8));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void init_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719012-719016 @ 00343918
  // original_name: init
  #if 0
  void ocr::SingleLineSegmentor::init(path *param_1,path *param_2,RessourcesManager *param_3)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void segment_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719027-719038 @ 0034391c
  // original_name: segment
  #if 0
  void ocr_rnn::TextSegmentor::segment
                 (Image *param_1,Image *param_2,Enum *param_3,ProgressMonitor *param_4,
                 MetaData *param_5,SegmentedText *param_6,SegmentedText *param_7)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar1 = "This function is not implemented for this TextSegmentor class";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t set_debug_mode_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719047-719051 @ 00343948
  // original_name: set_debug_mode
  #if 0
  std::uint8_t ocr_rnn::TextSegmentor::set_debug_mode(bool param_1)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_text_direction_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719060-719064 @ 0034394c
  // original_name: set_text_direction
  #if 0
  void ocr_rnn::TextSegmentor::set_text_direction(void)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t set_despeckle_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719073-719077 @ 00343950
  // original_name: set_despeckle
  #if 0
  int ocr::SingleLineSegmentor::set_despeckle(int param_1,int param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t set_lines_removal_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719086-719090 @ 00343954
  // original_name: set_lines_removal
  #if 0
  std::uint8_t ocr::SingleLineSegmentor::set_lines_removal(bool param_1,bool param_2)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_nb_threads() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719099-719108 @ 00343958
  // original_name: set_nb_threads
  #if 0
  void ocr_rnn::TextSegmentor::set_nb_threads(int param_1)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar1 = "This TextSegmentor class does not support  multithreading";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719118-719127 @ 00343984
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719136-719147 @ 003439d0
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

[[maybe_unused]] void construct_ocr_rnn_BasicSegmentedBlob_ocr_rnn_BasicSegmentedBlob_const_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719159-719252 @ 003439fc
  // original_name: construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
  #if 0
  void std::allocator_traits<std::allocator<ocr_rnn::BasicSegmentedBlob>>::
       construct<ocr_rnn::BasicSegmentedBlob,ocr_rnn::BasicSegmentedBlob_const&>
                 (allocator *param_1,BasicSegmentedBlob *param_2,BasicSegmentedBlob *param_3)

  {
    std::uint32_t *puVar1;
    std::uint32_t *puVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint32_t *puVar5;
    std::uint64_t *puVar6;
    std::uint32_t *puVar7;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint32_t *puVar8;
    
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = 0;
    *(std::uint64_t *)(param_1 + 0x10) = 0;
    uVar9 = *(long *)(param_2 + 8) - *(long *)param_2;
    if (uVar9 == 0) goto LAB_00343af0;
    if ((std::uint64_t)((long)uVar9 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    puVar2 = operator_new(uVar9);
    *(std::uint32_t **)param_1 = puVar2;
    *(std::uint32_t **)(param_1 + 8) = puVar2;
    *(std::uint32_t **)(param_1 + 0x10) = puVar2 + ((long)uVar9 >> 2);
    puVar7 = *(std::uint32_t **)param_2;
    puVar1 = *(std::uint32_t **)(param_2 + 8);
    if (puVar7 != puVar1) {
      uVar9 = ((long)puVar1 - (long)puVar7) - 4;
      if ((0x1b < uVar9) &&
         ((std::uint32_t *)((long)puVar7 + (uVar9 & 0xfffffffffffffffc) + 4) <= puVar2 ||
          (std::uint32_t *)((long)puVar2 + ((long)puVar1 - (long)puVar7 & 0xfffffffffffffffcU)) <= puVar7
         )) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        puVar5 = puVar2 + uVar10;
        puVar11 = (std::uint64_t *)(puVar2 + 4);
        puVar6 = (std::uint64_t *)(puVar7 + 4);
        uVar12 = uVar10;
        do {
          uVar4 = puVar6[-2];
          uVar14 = puVar6[1];
          uVar13 = *puVar6;
          puVar11[-1] = puVar6[-1];
          puVar11[-2] = uVar4;
          puVar11[1] = uVar14;
          *puVar11 = uVar13;
          puVar11 = puVar11 + 4;
          puVar6 = puVar6 + 4;
          uVar12 = uVar12 - 8;
        } while (uVar12 != 0);
        puVar2 = puVar5;
        puVar7 = puVar7 + uVar10;
        if (uVar9 == uVar10) goto LAB_00343aec;
      }
      do {
        puVar8 = puVar7 + 1;
        puVar5 = puVar2 + 1;
        *puVar2 = *puVar7;
        puVar2 = puVar5;
        puVar7 = puVar8;
      } while (puVar1 != puVar8);
    }
  LAB_00343aec:
    *(std::uint32_t **)(param_1 + 8) = puVar2;
  LAB_00343af0:
    *(std::uint32_t *)(param_1 + 0x18) = *(std::uint32_t *)(param_2 + 0x18);
    *(std::uint32_t *)(param_1 + 0x1c) = *(std::uint32_t *)(param_2 + 0x1c);
    uVar4 = *(std::uint64_t *)(param_2 + 0x20);
    uVar14 = *(std::uint64_t *)(param_2 + 0x38);
    uVar13 = *(std::uint64_t *)(param_2 + 0x30);
    *(std::uint64_t *)(param_1 + 0x28) = *(std::uint64_t *)(param_2 + 0x28);
    *(std::uint64_t *)(param_1 + 0x20) = uVar4;
    *(std::uint64_t *)(param_1 + 0x38) = uVar14;
    *(std::uint64_t *)(param_1 + 0x30) = uVar13;
    *(std::uint64_t *)(param_1 + 0x40) = *(std::uint64_t *)(param_2 + 0x40);
    lVar3 = *(long *)(param_2 + 0x48);
    *(long *)(param_1 + 0x48) = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    uVar4 = *(std::uint64_t *)(param_2 + 0x50);
    *(std::uint32_t *)(param_1 + 0x58) = *(std::uint32_t *)(param_2 + 0x58);
    *(std::uint64_t *)(param_1 + 0x50) = uVar4;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sp_pointer_construct_common_RessourcesManager_common_RessourcesManager() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719263-719294 @ 00343b74
  // original_name: sp_pointer_construct<common::RessourcesManager,common::RessourcesManager>
  #if 0
  void boost::detail::sp_pointer_construct<common::RessourcesManager,common::RessourcesManager>
                 (shared_ptr *param_1,RessourcesManager *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0c9d0;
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

[[maybe_unused]] std::uint64_t sp_counted_impl_p_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719303-719309 @ 00343c44
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::RessourcesManager>::~sp_counted_impl_p
            (sp_counted_impl_p<common::RessourcesManager> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719318-719325 @ 00343c48
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::RessourcesManager>::~sp_counted_impl_p
            (sp_counted_impl_p<common::RessourcesManager> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719334-719346 @ 00343c4c
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<common::RessourcesManager>::dispose
            (sp_counted_impl_p<common::RessourcesManager> *this)

  {
    if (*(long **)(this + 0x10) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x00343c5c. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719356-719361 @ 00343c64
  // original_name: get_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::RessourcesManager>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_local_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719371-719376 @ 00343c6c
  // original_name: get_local_deleter
  #if 0
  std::uint64_t
  boost::detail::sp_counted_impl_p<common::RessourcesManager>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_untyped_deleter_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719385-719389 @ 00343c74
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<common::RessourcesManager>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void WordCuttingTree() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719398-719426 @ 00343c7c
  // original_name: WordCuttingTree
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)BoundingBoxTree::BoundingBoxTree((BoundingBoxTree *)this);
    *puVar1 = &PTR_distance_exists_00c0ca30;
    *(std::uint8_t *)((long)puVar1 + 0x91) = 0;
    puVar1[0x14] = 0;
    puVar1[0x13] = 0;
    puVar1[0x16] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x17] = 0;
    *(std::uint8_t *)(puVar1 + 0x19) = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1a] = 0;
    *(std::uint32_t *)(puVar1 + 0x1d) = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *(std::uint8_t *)(puVar1 + 0x20) = 1;
    *(std::uint64_t *)((long)puVar1 + 0x10c) = 0;
    *(std::uint64_t *)((long)puVar1 + 0x104) = 0;
    *(std::uint32_t *)((long)puVar1 + 0x114) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void WordCuttingTree_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719435-719463 @ 00343ce0
  // original_name: WordCuttingTree
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)BoundingBoxTree::BoundingBoxTree((BoundingBoxTree *)this);
    *puVar1 = &PTR_distance_exists_00c0ca30;
    *(std::uint8_t *)((long)puVar1 + 0x91) = 0;
    puVar1[0x14] = 0;
    puVar1[0x13] = 0;
    puVar1[0x16] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x17] = 0;
    *(std::uint8_t *)(puVar1 + 0x19) = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1a] = 0;
    *(std::uint32_t *)(puVar1 + 0x1d) = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *(std::uint8_t *)(puVar1 + 0x20) = 1;
    *(std::uint64_t *)((long)puVar1 + 0x10c) = 0;
    *(std::uint64_t *)((long)puVar1 + 0x104) = 0;
    *(std::uint32_t *)((long)puVar1 + 0x114) = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void WordCuttingTree_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719473-719501 @ 00343d44
  // original_name: WordCuttingTree
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,Enum *param_1)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)BoundingBoxTree::BoundingBoxTree((BoundingBoxTree *)this);
    *puVar1 = &PTR_distance_exists_00c0ca30;
    *(std::uint8_t *)((long)puVar1 + 0x91) = 0;
    puVar1[0x14] = 0;
    puVar1[0x13] = 0;
    puVar1[0x16] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x17] = 0;
    *(std::uint8_t *)(puVar1 + 0x19) = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1a] = 0;
    *(std::uint32_t *)(puVar1 + 0x1d) = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *(std::uint8_t *)(puVar1 + 0x20) = 1;
    *(std::uint32_t *)((long)puVar1 + 0x104) = *(std::uint32_t *)param_1;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void WordCuttingTree_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719511-719539 @ 00343dac
  // original_name: WordCuttingTree
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,Enum *param_1)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)BoundingBoxTree::BoundingBoxTree((BoundingBoxTree *)this);
    *puVar1 = &PTR_distance_exists_00c0ca30;
    *(std::uint8_t *)((long)puVar1 + 0x91) = 0;
    puVar1[0x14] = 0;
    puVar1[0x13] = 0;
    puVar1[0x16] = 0;
    puVar1[0x15] = 0;
    puVar1[0x18] = 0;
    puVar1[0x17] = 0;
    *(std::uint8_t *)(puVar1 + 0x19) = 0;
    puVar1[0x1b] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1a] = 0;
    *(std::uint32_t *)(puVar1 + 0x1d) = 0;
    puVar1[0x1e] = 0;
    puVar1[0x1f] = 0;
    *(std::uint8_t *)(puVar1 + 0x20) = 1;
    *(std::uint32_t *)((long)puVar1 + 0x104) = *(std::uint32_t *)param_1;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t WordCuttingTree_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719549-719666 @ 00343e14
  // original_name: WordCuttingTree
  #if 0
  WordCuttingTree<ocr_rnn::BoundingBoxTree> * 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,BoundingBoxTree *param_1,Enum *param_2)

  {
    std::uint32_t *puVar1;
    std::uint32_t *puVar2;
    long lVar3;
    std::uint64_t uVar4;
    std::uint32_t *puVar5;
    std::uint64_t *puVar6;
    std::uint32_t *puVar7;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t *puVar11;
    std::uint64_t uVar12;
    std::uint64_t uVar13;
    std::uint64_t uVar14;
    std::uint32_t *puVar8;
    
    *(std::uint8_t ***)this = &PTR_distance_exists_00c0c1c0;
    *(std::uint8_t ***)(this + 8) = &PTR__Pool_00c0c760;
    std::
    vector<std::pair<ocr_rnn::BoundingBoxTreeNode,bool>,std::allocator<std::pair<ocr_rnn::BoundingBoxTreeNode,bool>>>
    ::vector((vector<std::pair<ocr_rnn::BoundingBoxTreeNode,bool>,std::allocator<std::pair<ocr_rnn::BoundingBoxTreeNode,bool>>>
              *)(this + 0x10),(vector *)(param_1 + 0x10));
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    uVar9 = *(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28);
    if (uVar9 == 0) goto LAB_00343f44;
    if ((std::uint64_t)((long)uVar9 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    puVar2 = operator_new(uVar9);
    *(std::uint32_t **)(this + 0x28) = puVar2;
    *(std::uint32_t **)(this + 0x30) = puVar2;
    *(std::uint32_t **)(this + 0x38) = puVar2 + ((long)uVar9 >> 2);
    puVar7 = *(std::uint32_t **)(param_1 + 0x28);
    puVar1 = *(std::uint32_t **)(param_1 + 0x30);
    if (puVar7 != puVar1) {
      uVar9 = ((long)puVar1 - (long)puVar7) - 4;
      if ((0x1b < uVar9) &&
         (((std::uint32_t *)((long)puVar7 + (uVar9 & 0xfffffffffffffffc) + 4) <= puVar2 ||
          ((std::uint32_t *)((long)puVar2 + ((long)puVar1 - (long)puVar7 & 0xfffffffffffffffcU)) <=
           puVar7)))) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        puVar5 = puVar2 + uVar10;
        puVar11 = (std::uint64_t *)(puVar2 + 4);
        puVar6 = (std::uint64_t *)(puVar7 + 4);
        uVar12 = uVar10;
        do {
          uVar4 = puVar6[-2];
          uVar14 = puVar6[1];
          uVar13 = *puVar6;
          puVar11[-1] = puVar6[-1];
          puVar11[-2] = uVar4;
          puVar11[1] = uVar14;
          *puVar11 = uVar13;
          puVar11 = puVar11 + 4;
          puVar6 = puVar6 + 4;
          uVar12 = uVar12 - 8;
        } while (uVar12 != 0);
        puVar2 = puVar5;
        puVar7 = puVar7 + uVar10;
        if (uVar9 == uVar10) goto LAB_00343f40;
      }
      do {
        puVar8 = puVar7 + 1;
        puVar5 = puVar2 + 1;
        *puVar2 = *puVar7;
        puVar2 = puVar5;
        puVar7 = puVar8;
      } while (puVar1 != puVar8);
    }
  LAB_00343f40:
    *(std::uint32_t **)(this + 0x30) = puVar2;
  LAB_00343f44:
    uVar13 = *(std::uint64_t *)(param_1 + 0x48);
    uVar4 = *(std::uint64_t *)(param_1 + 0x40);
    uVar14 = *(std::uint64_t *)(param_1 + 0x4d);
    *(std::uint64_t *)(this + 0x55) = *(std::uint64_t *)(param_1 + 0x55);
    *(std::uint64_t *)(this + 0x4d) = uVar14;
    *(std::uint64_t *)(this + 0x48) = uVar13;
    *(std::uint64_t *)(this + 0x40) = uVar4;
    std::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
    *(std::uint64_t *)(this + 0x78) = *(std::uint64_t *)(param_1 + 0x78);
    lVar3 = *(long *)(param_1 + 0x80);
    *(long *)(this + 0x80) = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
    }
    uVar4 = *(std::uint64_t *)(param_1 + 0x88);
    this[0x90] = *(WordCuttingTree<ocr_rnn::BoundingBoxTree> *)(param_1 + 0x90);
    *(std::uint64_t *)(this + 0x88) = uVar4;
    *(std::uint8_t ***)this = &PTR_distance_exists_00c0ca30;
    this[0x91] = (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0;
    *(std::uint64_t *)(this + 0xa0) = 0;
    *(std::uint64_t *)(this + 0x98) = 0;
    *(std::uint64_t *)(this + 0xb0) = 0;
    *(std::uint64_t *)(this + 0xa8) = 0;
    *(std::uint64_t *)(this + 0xc0) = 0;
    *(std::uint64_t *)(this + 0xb8) = 0;
    this[200] = (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0;
    *(std::uint64_t *)(this + 0xd8) = 0;
    *(std::uint64_t *)(this + 0xe0) = 0;
    *(std::uint64_t *)(this + 0xd0) = 0;
    *(std::uint32_t *)(this + 0xe8) = 0;
    *(std::uint64_t *)(this + 0xf0) = 0;
    *(std::uint64_t *)(this + 0xf8) = 0;
    this[0x100] = (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x1;
    *(std::uint32_t *)(this + 0x104) = *(std::uint32_t *)param_2;
    *(std::uint64_t *)(this + 0x108) = 0;
    *(std::uint64_t *)(this + 0x110) = 0;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void WordCuttingTree_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719676-719683 @ 00344064
  // original_name: WordCuttingTree
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::WordCuttingTree
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,BoundingBoxTree *param_1,Enum *param_2)

  {
    WordCuttingTree(this,param_1,param_2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_cut_proba() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719693-719775 @ 00344068
  // original_name: get_cut_proba
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::get_cut_proba
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,ID *param_2)

  {
    WordCuttingTree<ocr_rnn::BoundingBoxTree> WVar1;
    bool bVar2;
    bool bVar3;
    char cVar4;
    ostream *poVar5;
    long *plVar6;
    double dVar7;
    double dVar8;
    std::uint8_t auVar9 [16];
    double dVar10;
    double dVar11;
    std::uint64_t uVar12;
    id aiStack_38 [8];
    
    if (this[200] == (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      compute_cut_threshold(this);
      this[200] = (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x1;
    }
    dVar7 = (double)inner_dist(this,param_2);
    if (this[0x91] != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"id= ",4);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)param_2);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5," distance while cutting =",0x19);
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar7);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
    }
    dVar11 = 1.0;
    if (dVar7 < *(double *)(this + 0xc0)) {
      dVar8 = *(double *)(this + 0xb8);
      if (dVar7 < dVar8) {
        dVar10 = *(double *)(this + 0xb0);
        bVar2 = true;
        bVar3 = false;
        if (dVar7 < dVar8) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(dVar7) && !NAN(dVar10)) {
            bVar2 = dVar7 < dVar10;
            bVar3 = false;
          }
        }
        if (bVar2 == bVar3) {
          dVar11 = (dVar8 - dVar7) / ((dVar8 - dVar10) + (dVar8 - dVar10));
          WVar1 = this[0x91];
          goto joined_r0x0034415c;
        }
        if (dVar7 < dVar10) {
          dVar11 = 0.0;
          WVar1 = this[0x91];
          goto joined_r0x0034415c;
        }
      }
      else {
        dVar11 = *(double *)(this + 0xc0) - dVar8;
        dVar11 = (dVar7 - dVar8) / (dVar11 + dVar11) + 0.5;
      }
    }
    WVar1 = this[0x91];
  joined_r0x0034415c:
    uVar12 = 0;
    if (WVar1 != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      uVar12 = 0;
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"cutting proba= ",0xf);
      cVar4 = std::ostream::operator<<(poVar5,dVar11);
      std::ios_base::getloc();
      plVar6 = (long *)std::locale::use_facet(aiStack_38);
      (**(code **)(*plVar6 + 0x38))(plVar6,10);
      std::locale::~locale((locale *)aiStack_38);
      std::ostream::put(cVar4);
      std::ostream::flush();
    }
    auVar9._8_8_ = uVar12;
    auVar9._0_8_ = dVar11;
    return auVar9;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t compute_cut_threshold() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719784-719979 @ 00344224
  // original_name: compute_cut_threshold
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::compute_cut_threshold
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this)

  {
    char cVar1;
    path *ppVar2;
    ostream *poVar3;
    long *plVar4;
    void *pvVar5;
    double *pdVar6;
    std::uint64_t uVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    double dVar13;
    std::uint64_t local_d8;
    std::uint32_t local_d0;
    std::uint32_t uStack_cc;
    char local_b9;
    void *local_b8;
    std::uint16_t local_b0;
    std::uint8_t local_ae;
    char local_a1;
    void *local_a0 [2];
    char local_89;
    void *local_88;
    char local_71;
    void *local_58;
    void *local_50;
    double *pdVar7;
    
    if (this[0x91] != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      ppVar2 = operator_new(0x138);
      boost::iostreams::
      stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
      stream<boost::filesystem::path>(ppVar2,(type *)(this + 0x98));
      boost::
      shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
      ::
      reset<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                ((shared_ptr<boost::iostreams::stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>>
                  *)(this + 0x108),(stream *)ppVar2);
    }
    compute_stats(this);
    if (this[0x91] == (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
  LAB_003443dc:
      pvVar5 = *(void **)(this + 0xd0);
      local_a0[0] = *(void **)(this + 0xd8);
      if (local_a0[0] == pvVar5) goto LAB_003447fc;
    }
    else {
      local_a1 = '\n';
      local_b0 = 0x7365;
      local_b8 = (void *)0x7a697320626f6c42;
      local_ae = 0;
      local_b9 = '\x04';
      local_d0 = 0x657a6973;
      uStack_cc = uStack_cc & 0xffffff00;
      local_d8 = *(std::uint64_t *)(this + 0xd8);
      common::DataCollector::DataCollector<std::__wrap_iter<double*>>
                ((DataCollector *)local_a0,&local_b8,&local_d0,*(std::uint64_t *)(this + 0xd0),&local_d8)
      ;
      if (local_b9 < '\0') {
        operator_delete((void *)CONCAT44(uStack_cc,local_d0));
      }
      if (local_a1 < '\0') {
        operator_delete(local_b8);
      }
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),
                          "distance histogram at begining: ",0x20);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)&local_b8);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)&local_b8);
      std::ostream::put((char)poVar3);
      std::ostream::flush();
      cVar1 = common::operator<<((ostream *)(*(long *)(this + 0x108) + 0x10),(DataCollector *)local_a0
                                );
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)&local_b8);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)&local_b8);
      std::ostream::put(cVar1);
      std::ostream::flush();
      if (local_58 != (void *)0x0) {
        local_50 = local_58;
        operator_delete(local_58);
      }
      if (local_71 < '\0') {
        operator_delete(local_88);
      }
      if (-1 < local_89) goto LAB_003443dc;
      operator_delete(local_a0[0]);
      pvVar5 = *(void **)(this + 0xd0);
      local_a0[0] = *(void **)(this + 0xd8);
      if (local_a0[0] == pvVar5) goto LAB_003447fc;
    }
    if (this[0x91] != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      dVar9 = *(double *)(this + 0xf0);
      dVar10 = *(double *)(this + 0xf8);
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"average atom size: ",0x13);
      cVar1 = std::ostream::operator<<(poVar3,dVar9 / dVar10);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put(cVar1);
      std::ostream::flush();
      pvVar5 = *(void **)(this + 0xd0);
      local_a0[0] = *(void **)(this + 0xd8);
    }
    dVar9 = (double)common::mean<std::__wrap_iter<double*>>(pvVar5,local_a0);
    if (*(double **)(this + 0xd8) == *(double **)(this + 0xd0)) {
      dVar10 = 0.0;
    }
    else {
      dVar13 = 0.0;
      dVar11 = 0.0;
      dVar12 = 0.0;
      pdVar6 = *(double **)(this + 0xd0);
      do {
        pdVar7 = pdVar6 + 1;
        dVar10 = *pdVar6;
        dVar12 = dVar12 + dVar10;
        dVar11 = dVar11 + dVar10 * dVar10;
        dVar13 = dVar13 + 1.0;
        pdVar6 = pdVar7;
      } while (*(double **)(this + 0xd8) != pdVar7);
      dVar10 = 0.0;
      if (dVar13 != 0.0) {
        dVar10 = SQRT(dVar11 / dVar13 - (dVar12 / dVar13) * (dVar12 / dVar13));
      }
    }
    *(double *)(this + 0xb8) = dVar9 * 0.5;
    *(double *)(this + 0xb0) = dVar9 * 0.25;
    *(double *)(this + 0xc0) = dVar9 * 4.0;
    if (this[0x91] != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
      uVar8 = *(std::uint64_t *)(this + 0x108);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put((char)uVar8 + '\x10');
      std::ostream::flush();
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"average inner dist =",0x14);
      cVar1 = std::ostream::operator<<(poVar3,dVar9);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put(cVar1);
      std::ostream::flush();
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"inner dist std dev =",0x14);
      cVar1 = std::ostream::operator<<(poVar3,dVar10);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put(cVar1);
      std::ostream::flush();
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"max threshold=",0xe);
      cVar1 = std::ostream::operator<<(poVar3,*(double *)(this + 0xc0));
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put(cVar1);
      std::ostream::flush();
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"min threshold=",0xe);
      cVar1 = std::ostream::operator<<(poVar3,*(double *)(this + 0xb0));
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put(cVar1);
      std::ostream::flush();
      poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)(*(long *)(this + 0x108) + 0x10),"------",6);
      std::ios_base::getloc();
      plVar4 = (long *)std::locale::use_facet((id *)local_a0);
      (**(code **)(*plVar4 + 0x38))(plVar4,10);
      std::locale::~locale((locale *)local_a0);
      std::ostream::put((char)poVar3);
      std::ostream::flush();
    }
  LAB_003447fc:
    return ZEXT816(0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t inner_dist() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:719989-720185 @ 003448d8
  // original_name: inner_dist
  #if 0
  std::uint8_t  [16] 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::inner_dist
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,ID *param_1)

  {
    bool bVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    bool bVar5;
    bool bVar6;
    std::uint64_t uVar7;
    long lVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    std::uint8_t auVar12 [16];
    double dVar13;
    double dVar14;
    double dVar15;
    double dVar16;
    double dVar17;
    double dVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    double dVar22;
    double dVar23;
    double dVar24;
    double dVar25;
    std::uint32_t local_48 [2];
    int local_40 [2];
    std::uint32_t local_38 [2];
    int local_30 [2];
    std::uint32_t local_28 [2];
    
    local_28[0] = *(std::uint32_t *)param_1;
    uVar7 = BoundingBoxTree::is_atomic((BoundingBoxTree *)this,local_28);
    auVar12 = ZEXT816(0);
    if ((uVar7 & 1) == 0) {
      local_38[0] = *(std::uint32_t *)param_1;
      BoundingBoxTree::get_first_child(local_30,0,this,local_38);
      local_48[0] = *(std::uint32_t *)param_1;
      BoundingBoxTree::get_second_child(local_40,this,local_48);
      if (this[0x100] != (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0) {
        lVar8 = *(long *)(this + 0x10) + (long)local_30[0] * 0x70;
        dVar9 = *(double *)(lVar8 + 0x38);
        dVar13 = *(double *)(lVar8 + 0x40);
        dVar17 = *(double *)(lVar8 + 0x48);
        dVar18 = *(double *)(lVar8 + 0x50);
        lVar8 = *(long *)(this + 0x10) + (long)local_40[0] * 0x70;
        dVar15 = *(double *)(lVar8 + 0x38);
        dVar16 = *(double *)(lVar8 + 0x40);
        dVar19 = *(double *)(lVar8 + 0x48);
        dVar20 = *(double *)(lVar8 + 0x50);
        bVar1 = false;
        bVar3 = true;
        bVar5 = false;
        if (dVar20 < dVar13) {
          bVar1 = false;
          bVar3 = false;
          bVar5 = true;
          if (!NAN(dVar9) && !NAN(dVar19)) {
            bVar1 = dVar9 < dVar19;
            bVar3 = dVar9 == dVar19;
            bVar5 = false;
          }
        }
        bVar2 = false;
        bVar4 = true;
        bVar6 = false;
        if (!bVar3 && bVar1 == bVar5) {
          bVar2 = false;
          bVar4 = false;
          bVar6 = true;
          if (!NAN(dVar16) && !NAN(dVar18)) {
            bVar2 = dVar16 < dVar18;
            bVar4 = dVar16 == dVar18;
            bVar6 = false;
          }
        }
        bVar1 = false;
        bVar3 = true;
        bVar5 = false;
        if (!bVar4 && bVar2 == bVar6) {
          bVar1 = false;
          bVar3 = false;
          bVar5 = true;
          if (!NAN(dVar15) && !NAN(dVar17)) {
            bVar1 = dVar15 < dVar17;
            bVar3 = dVar15 == dVar17;
            bVar5 = false;
          }
        }
        if ((bVar3 || bVar1 != bVar5) || this[200] == (WordCuttingTree<ocr_rnn::BoundingBoxTree>)0x0)
        {
          dVar22 = 1.0;
        }
        else {
          dVar22 = (dVar9 - dVar17) + (dVar13 - dVar18);
          dVar24 = (dVar15 - dVar19) + (dVar16 - dVar20);
          dVar21 = (dVar15 - dVar19) * (dVar16 - dVar20);
          if (dVar22 + dVar22 <= dVar24 + dVar24) {
            dVar21 = (dVar9 - dVar17) * (dVar13 - dVar18);
          }
          dVar22 = 0.0;
          if (dVar21 != 0.0) {
            dVar22 = dVar15;
            if (dVar9 <= dVar15) {
              dVar22 = dVar9;
            }
            dVar24 = dVar19;
            if (dVar19 <= dVar17) {
              dVar24 = dVar17;
            }
            dVar23 = dVar16;
            if (dVar13 <= dVar16) {
              dVar23 = dVar13;
            }
            dVar11 = dVar20;
            if (dVar20 <= dVar18) {
              dVar11 = dVar18;
            }
            dVar22 = (((dVar22 - dVar24) * (dVar23 - dVar11)) / dVar21) * 0.5;
          }
          dVar22 = 1.0 - dVar22;
        }
        dVar21 = *(double *)(this + 0x40);
        dVar24 = *(double *)(this + 0x48);
        dVar17 = dVar17 * dVar21;
        dVar18 = dVar18 * dVar24;
        dVar9 = dVar9 * dVar21;
        dVar13 = dVar13 * dVar24;
        dVar19 = dVar19 * dVar21;
        dVar20 = dVar20 * dVar24;
        dVar15 = dVar15 * dVar21;
        dVar16 = dVar16 * dVar24;
        dVar21 = dVar17 - dVar15;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar24 = dVar19 - dVar9;
        if (dVar19 - dVar9 <= dVar21) {
          dVar24 = dVar21;
        }
        dVar21 = dVar18 - dVar16;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar23 = dVar20 - dVar13;
        if (dVar20 - dVar13 <= dVar21) {
          dVar23 = dVar21;
        }
        dVar21 = dVar15 - dVar9;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar11 = dVar17 - dVar19;
        if (dVar17 - dVar19 <= dVar21) {
          dVar11 = dVar21;
        }
        dVar21 = dVar16 - dVar13;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar25 = dVar18 - dVar20;
        if (dVar18 - dVar20 <= dVar21) {
          dVar25 = dVar21;
        }
        dVar21 = dVar9 - dVar15;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar10 = dVar19 - dVar17;
        if (dVar19 - dVar17 <= dVar21) {
          dVar10 = dVar21;
        }
        dVar21 = dVar13 - dVar16;
        if (dVar21 <= 0.0) {
          dVar21 = 0.0;
        }
        dVar14 = dVar20 - dVar18;
        if (dVar20 - dVar18 <= dVar21) {
          dVar14 = dVar21;
        }
        if ((dVar9 - dVar17) * (dVar13 - dVar18) < (dVar15 - dVar19) * (dVar16 - dVar20)) {
          dVar11 = dVar10;
          dVar25 = dVar14;
        }
        auVar12._0_8_ = dVar24 + dVar23 + dVar22 * (dVar11 + dVar25) * 0.1;
        auVar12._8_8_ = 0;
        return auVar12;
      }
      auVar12 = (**(code **)(*(long *)this + 0x18))(this,local_30,local_40);
    }
    return auVar12;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void compute_stats() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720194-720268 @ 00344b20
  // original_name: compute_stats
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::compute_stats
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this)

  {
    char cVar1;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    char *pcVar4;
    std::uint64_t uVar5;
    std::uint32_t local_80;
    long *local_60;
    std::uint32_t local_58;
    IsTopLevel aIStack_50 [16];
    int local_40;
    int local_38 [2];
    
    *(std::uint32_t *)(this + 0xe8) = 0;
    *(std::uint64_t *)(this + 0xd8) = *(std::uint64_t *)(this + 0xd0);
    *(std::uint64_t *)(this + 0xf0) = 0;
    *(std::uint64_t *)(this + 0xf8) = 0;
    BoundingBoxTree::begin_top_level();
    BoundingBoxTree::end_top_level();
    uVar2 = (std::uint64_t)local_58;
    if (local_58 == local_80) {
      return;
    }
  LAB_00344bb0:
    local_38[0] = (int)uVar2;
    compute_stats(this,(ID *)local_38);
    uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
    uVar2 = (std::uint64_t)local_58;
    uVar5 = (std::uint64_t)(int)local_58;
    if (uVar3 - uVar5 == 0) goto LAB_00344c14;
    pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
    do {
      uVar2 = uVar3;
      if (uVar3 - 1 == uVar5) break;
      uVar5 = uVar5 + 1;
      cVar1 = *pcVar4;
      uVar2 = uVar5;
      pcVar4 = pcVar4 + 0x70;
    } while (cVar1 == '\0');
    do {
      local_58 = (std::uint32_t)uVar2;
  LAB_00344c14:
      do {
        local_38[0] = (int)uVar2;
        if (local_38[0] == local_40) {
  LAB_00344ba4:
          if ((std::uint32_t)uVar2 == local_80) {
            return;
          }
          goto LAB_00344bb0;
        }
        uVar2 = IsTopLevel::operator()(aIStack_50,(ID *)local_38);
        if ((uVar2 & 1) != 0) {
          uVar2 = (std::uint64_t)local_58;
          goto LAB_00344ba4;
        }
        uVar3 = (local_60[1] - *local_60 >> 4) * 0x6db6db6db6db6db7;
        uVar2 = (std::uint64_t)local_58;
        uVar5 = (std::uint64_t)(int)local_58;
      } while (uVar3 - uVar5 == 0);
      pcVar4 = (char *)(*local_60 + uVar5 * 0x70 + 0xd8);
      do {
        uVar2 = uVar3;
        if (uVar3 - 1 == uVar5) break;
        uVar5 = uVar5 + 1;
        cVar1 = *pcVar4;
        uVar2 = uVar5;
        pcVar4 = pcVar4 + 0x70;
      } while (cVar1 == '\0');
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void compute_stats_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720278-720376 @ 00344c80
  // original_name: compute_stats
  #if 0
  void 
  ocr_rnn::WordCuttingTree<ocr_rnn::BoundingBoxTree>::compute_stats
            (WordCuttingTree<ocr_rnn::BoundingBoxTree> *this,ID *param_1)

  {
    double *pdVar1;
    int iVar2;
    std::uint64_t uVar3;
    void *pvVar4;
    long lVar5;
    std::uint64_t uVar6;
    void *pvVar7;
    size_t sVar8;
    double dVar9;
    double dVar10;
    int local_98 [2];
    int local_90 [2];
    std::uint32_t local_88 [2];
    int local_80 [2];
    std::uint32_t local_78 [2];
    int local_70 [2];
    std::uint32_t local_68 [2];
    
    local_68[0] = *(std::uint32_t *)param_1;
    uVar3 = BoundingBoxTree::is_atomic((BoundingBoxTree *)this,local_68);
    if ((uVar3 & 1) == 0) {
      local_78[0] = *(std::uint32_t *)param_1;
      BoundingBoxTree::get_first_child(local_70,this,local_78);
      local_88[0] = *(std::uint32_t *)param_1;
      BoundingBoxTree::get_second_child(local_80,this,local_88);
      dVar9 = (double)inner_dist(this,param_1);
      pdVar1 = *(double **)(this + 0xd8);
      if (pdVar1 == *(double **)(this + 0xe0)) {
        pvVar7 = *(void **)(this + 0xd0);
        sVar8 = (long)pdVar1 - (long)pvVar7;
        uVar3 = ((long)sVar8 >> 3) + 1;
        if (uVar3 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar5 = (long)*(double **)(this + 0xe0) - (long)pvVar7;
        uVar6 = lVar5 >> 2;
        if (uVar3 <= uVar6) {
          uVar3 = uVar6;
        }
        if (0xffffffffffffffe < (std::uint64_t)(lVar5 >> 3)) {
          uVar3 = 0x1fffffffffffffff;
        }
        if (uVar3 == 0) {
          pvVar4 = (void *)0x0;
        }
        else {
          if (uVar3 >> 0x3d != 0) {
                      /* WARNING: Subroutine does not return */
            std::__throw_length_error((char *)(this + 0xd0));
          }
          pvVar4 = operator_new(uVar3 << 3);
        }
        pdVar1 = (double *)((long)pvVar4 + ((long)sVar8 >> 3) * 8);
        *pdVar1 = dVar9;
        if (0 < (long)sVar8) {
          _memcpy(pvVar4,pvVar7,sVar8);
        }
        *(void **)(this + 0xd0) = pvVar4;
        *(double **)(this + 0xd8) = pdVar1 + 1;
        *(void **)(this + 0xe0) = (void *)((long)pvVar4 + uVar3 * 8);
        if (pvVar7 != (void *)0x0) {
          operator_delete(pvVar7);
        }
      }
      else {
        *pdVar1 = dVar9;
        *(double **)(this + 0xd8) = pdVar1 + 1;
      }
      local_90[0] = local_70[0];
      iVar2 = BoundingBoxTree::is_atomic((BoundingBoxTree *)this,local_90);
      if (iVar2 != 0) {
        *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
        lVar5 = *(long *)(this + 0x10) + (long)local_70[0] * 0x70;
        dVar10 = (*(double *)(lVar5 + 0x38) - *(double *)(lVar5 + 0x48)) *
                 (*(double *)(lVar5 + 0x40) - *(double *)(lVar5 + 0x50));
        *(double *)(this + 0xf8) = *(double *)(this + 0xf8) + dVar10;
        *(double *)(this + 0xf0) = *(double *)(this + 0xf0) + dVar9 * dVar10;
      }
      local_98[0] = local_80[0];
      iVar2 = BoundingBoxTree::is_atomic((BoundingBoxTree *)this,local_98);
      if (iVar2 != 0) {
        *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
        lVar5 = *(long *)(this + 0x10) + (long)local_80[0] * 0x70;
        dVar10 = (*(double *)(lVar5 + 0x38) - *(double *)(lVar5 + 0x48)) *
                 (*(double *)(lVar5 + 0x40) - *(double *)(lVar5 + 0x50));
        *(double *)(this + 0xf8) = *(double *)(this + 0xf8) + dVar10;
        *(double *)(this + 0xf0) = *(double *)(this + 0xf0) + dVar9 * dVar10;
      }
      compute_stats(this,(ID *)local_70);
      compute_stats(this,(ID *)local_80);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720386-720395 @ 00344ea0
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720404-720415 @ 00344eec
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

[[maybe_unused]] void AlphabetAndOrientationEngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720424-720430 @ 00344f18
  // original_name: AlphabetAndOrientationEngine
  #if 0
  void 
  AlphabetAndOrientationEngine::AlphabetAndOrientationEngine(AlphabetAndOrientationEngine *this)

  {
    *(std::uint8_t ***)this = &PTR__AlphabetAndOrientationEngine_00c0ca88;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationEngine_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720439-720444 @ 00344f28
  // original_name: ~AlphabetAndOrientationEngine
  #if 0
  void 
  AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine(AlphabetAndOrientationEngine *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationEngine_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720453-720462 @ 00344f2c
  // original_name: ~AlphabetAndOrientationEngine
  #if 0
  void 
  AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine(AlphabetAndOrientationEngine *this)

  {
    code *pcVar1;
    
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x344f30);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationEngine_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720471-720480 @ 00344f30
  // original_name: ~AlphabetAndOrientationEngine
  #if 0
  void 
  AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine(AlphabetAndOrientationEngine *this)

  {
    code *pcVar1;
    
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x344f34);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void clone_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720489-720511 @ 00344f34
  // original_name: clone
  #if 0
  void AlphabetAndOrientationEngine::clone(bool param_1)

  {
    std::uint64_t *puVar1;
    std::uint64_t *puVar2;
    std::uint64_t uVar3;
    std::uint64_t uVar4;
    std::uint8_t auStack_48 [24];
    
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(0x18);
    (**(code **)(*(long *)(std::uint64_t)param_1 + 0x50))(auStack_48,(long *)(std::uint64_t)param_1);
    puVar2 = (std::uint64_t *)std::string::insert((std::uint64_t)auStack_48,(char *)0x0);
    uVar4 = puVar2[1];
    uVar3 = *puVar2;
    puVar1[2] = puVar2[2];
    puVar1[1] = uVar4;
    *puVar1 = uVar3;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,&std::string::typeinfo,PTR__string_00bf8230);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void name_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720520-720532 @ 00344ff8
  // original_name: name
  #if 0
  void  AlphabetAndOrientationEngine::name(AlphabetAndOrientationEngine *this)

  {
    char *pcVar1;
    std::uint64_t *in_x8;
    
    pcVar1 = operator_new(0x20);
    *in_x8 = pcVar1;
    in_x8[2] = 0x8000000000000020;
    in_x8[1] = 0x1c;
    builtin_strncpy(pcVar1,"AlphabetAndOrientationEngine",0x1d);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_debug_log_directory_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720541-720545 @ 00345048
  // original_name: set_debug_log_directory
  #if 0
  void AlphabetAndOrientationEngine::set_debug_log_directory(path *param_1)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_debug_log_directory() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720554-720563 @ 0034504c
  // original_name: get_debug_log_directory
  #if 0
  void AlphabetAndOrientationEngine::get_debug_log_directory(void)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar1 = "get_debug_log_directory was not redefined by derived AlphabetAndOrientationEngine";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t set_debug_mode_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720572-720576 @ 00345078
  // original_name: set_debug_mode
  #if 0
  std::uint8_t AlphabetAndOrientationEngine::set_debug_mode(bool param_1)

  {
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t get_debug_mode() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720585-720589 @ 0034507c
  // original_name: get_debug_mode
  #if 0
  std::uint64_t AlphabetAndOrientationEngine::get_debug_mode(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void object_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720598-720606 @ 00345084
  // original_name: object_name
  #if 0
  void  AlphabetAndOrientationEngine::object_name(AlphabetAndOrientationEngine *this)

  {
    std::uint8_t *in_x8;
    
    in_x8[0x17] = 0;
    *in_x8 = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void full_name() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720616-720669 @ 00345090
  // original_name: full_name
  #if 0
  void AlphabetAndOrientationEngine::full_name(void)

  {
    long *in_x0;
    std::uint64_t *puVar1;
    std::uint64_t *in_x8;
    std::uint64_t uVar2;
    std::uint64_t uVar3;
    void *local_68 [2];
    char local_51;
    void *local_50;
    std::uint64_t uStack_48;
    long local_40;
    std::uint64_t ****local_38;
    std::uint64_t local_30;
    byte local_21;
    
    (**(code **)(*in_x0 + 0x58))(&local_38);
    if (-1 < (char)local_21) {
      local_30 = (std::uint64_t)local_21;
    }
    if (local_30 == 0) {
      (**(code **)(*in_x0 + 0x50))();
    }
    else {
      (**(code **)(*in_x0 + 0x50))(local_68);
      puVar1 = (std::uint64_t *)std::string::append((char *)local_68);
      uStack_48 = puVar1[1];
      local_50 = (void *)*puVar1;
      local_40 = puVar1[2];
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      if (-1 < (char)local_21) {
        local_38 = &local_38;
      }
      puVar1 = (std::uint64_t *)std::string::append((char *)&local_50,(std::uint64_t)local_38);
      uVar3 = puVar1[1];
      uVar2 = *puVar1;
      in_x8[2] = puVar1[2];
      in_x8[1] = uVar3;
      *in_x8 = uVar2;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      if (local_40 < 0) {
        operator_delete(local_50);
      }
      if (local_51 < '\0') {
        operator_delete(local_68[0]);
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720679-720743 @ 0034523c
  // original_name: init
  #if 0
  void 
  AlphabetAndOrientationEngine::init
            (std::uint64_t *param_1,AlphabetAndOrientationEngine *this,std::uint64_t param_3,
            std::uint64_t param_4,long *param_5)

  {
    long lVar1;
    long *plVar2;
    int iVar3;
    long *plVar4;
    long local_50;
    long *local_48;
    
    *param_1 = 0;
    param_1[1] = 0;
    ocr::load_rnn((shared_ptr *)param_1,(path *)this);
    if (*param_5 == 0) {
      (**(code **)(*(long *)*param_1 + 0x18))(&local_50);
      plVar2 = local_48;
      lVar1 = local_50;
      local_50 = 0;
      local_48 = (long *)0x0;
      plVar4 = (long *)param_5[1];
      *param_5 = lVar1;
      param_5[1] = (long)plVar2;
      if (plVar4 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar4[1];
        *(int *)(plVar4 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          LOAcquire();
          iVar3 = *(int *)((long)plVar4 + 0xc);
          *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar4 + 0x18))(plVar4);
          }
        }
      }
      plVar2 = local_48;
      if (local_48 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)local_48[1];
        *(int *)(local_48 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*local_48 + 0x10))(local_48);
          LOAcquire();
          iVar3 = *(int *)((long)plVar2 + 0xc);
          *(int *)((long)plVar2 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
      }
      (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,param_3,param_4,*param_5);
    }
    else {
      (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,param_3,param_4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_nb_threads_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720752-720761 @ 003453fc
  // original_name: set_nb_threads
  #if 0
  void AlphabetAndOrientationEngine::set_nb_threads(int param_1)

  {
    std::uint64_t *puVar1;
    
    puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar1 = "This implementation of AlphabetAndOrientationEngine  does not support multi-threading";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720770-720829 @ 00345428
  // original_name: AlphabetAndOrientationRNNEngine
  #if 0
  AlphabetAndOrientationRNNEngine * 
  AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this)

  {
    std::uint64_t *puVar1;
    char *pcVar2;
    int *piVar3;
    
    puVar1 = (std::uint64_t *)
             AlphabetAndOrientationEngine::AlphabetAndOrientationEngine
                       ((AlphabetAndOrientationEngine *)this);
    *puVar1 = &PTR__AlphabetAndOrientationRNNEngine_00c0cb20;
    pcVar2 = operator_new(0x20);
    *(char **)(this + 8) = pcVar2;
    *(std::uint64_t *)(this + 0x18) = 0x8000000000000020;
    *(std::uint64_t *)(this + 0x10) = 0x1f;
    builtin_strncpy(pcVar2,"AlphabetAndOrientationRNNEngine",0x20);
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    this[0x77] = (AlphabetAndOrientationRNNEngine)0x9;
    *(std::uint64_t *)(this + 0x60) = 0x746f72702e74656e;
    this[0x68] = (AlphabetAndOrientationRNNEngine)0x6f;
    this[0x69] = (AlphabetAndOrientationRNNEngine)0x0;
    *(std::uint64_t *)(this + 0x78) = 0;
    *(std::uint64_t *)(this + 0x80) = 0;
    *(std::uint64_t *)(this + 0x88) = 0;
    this[0x90] = (AlphabetAndOrientationRNNEngine)0x1;
    *(std::uint64_t *)(this + 0x94) = 0x200000004;
    *(std::uint32_t *)(this + 0x9c) = 10000;
    *(std::uint64_t *)(this + 0xa8) = 0;
    *(std::uint64_t *)(this + 0xa0) = 0;
    *(std::uint64_t *)(this + 0xb8) = 0;
    *(std::uint64_t *)(this + 0xb0) = 0;
    *(std::uint64_t *)(this + 200) = 0;
    *(std::uint64_t *)(this + 0xc0) = 0;
    this[0xd0] = (AlphabetAndOrientationRNNEngine)0x0;
    *(std::uint32_t *)(this + 0xd4) = 1;
    *(std::uint64_t *)(this + 0xe0) = 0;
    *(std::uint64_t *)(this + 0xd8) = 0;
    *(std::uint64_t *)(this + 0xf0) = 0;
    *(std::uint64_t *)(this + 0xe8) = 0;
    *(std::uint32_t *)(this + 0xf8) = 0x3f800000;
    *(std::uint32_t *)(this + 0x100) = 0;
    piVar3 = operator_new(4);
    *piVar3 = 0;
    *(int **)(this + 0x108) = piVar3;
    *(std::uint64_t *)(this + 0x110) = 0;
    boost::detail::sp_pointer_construct<int,int>(this + 0x108,piVar3,(shared_count *)(this + 0x110));
    *(std::uint32_t *)(this + 0x118) = 0;
    ocr::GoogleLoggingWrapper::add_user();
    fLI::FLAGS_minloglevel = 2;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void add_user() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720838-720868 @ 00345834
  // original_name: add_user
  #if 0
  void ocr::GoogleLoggingWrapper::add_user(void)

  {
    pthread_mutex_t *ppVar1;
    int iVar2;
    pthread_mutex_t *local_30;
    char local_28;
    
    if (((get_shared_mutex()::sharedMutex & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(&get_shared_mutex()::sharedMutex), iVar2 != 0)) {
      boost::mutex::mutex((mutex *)&get_shared_mutex()::sharedMutex);
      ___cxa_atexit(boost::mutex::~mutex,&get_shared_mutex()::sharedMutex,0);
      ___cxa_guard_release(&get_shared_mutex()::sharedMutex);
    }
    local_30 = (pthread_mutex_t *)&get_shared_mutex()::sharedMutex;
    local_28 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_30);
    ppVar1 = local_30;
    if (get_ref_counter()::refCounter == 0) {
      google::InitGoogleLogging("HQOCR");
      ppVar1 = local_30;
    }
    get_ref_counter()::refCounter = get_ref_counter()::refCounter + 1;
    local_30 = ppVar1;
    if (local_28 != '\0') {
      do {
        iVar2 = _pthread_mutex_unlock(ppVar1);
      } while (iVar2 == 4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t shared_ptr() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720877-720901 @ 00345960
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<int> *  boost::shared_ptr<int>::~shared_ptr(shared_ptr<int> *this)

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

[[maybe_unused]] std::uint64_t unordered_map() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720913-720936 @ 003459d4
  // original_name: ~unordered_map
  #if 0
  unordered_map<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>>>
  * 
  std::
  unordered_map<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>>>
  ::~unordered_map(unordered_map<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>>>
                   *this)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    
    puVar1 = *(void **)(this + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar2 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar2;
    }
    pvVar2 = *(void **)this;
    *(std::uint64_t *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t vector() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720946-720962 @ 00345a1c
  // original_name: ~vector
  #if 0
  vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
  * 
  std::
  vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
  ::~vector(vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
            *this)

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

[[maybe_unused]] std::uint64_t shared_ptr_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:720971-720996 @ 00345a4c
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<caffe::Net<float>> * 
  boost::shared_ptr<caffe::Net<float>>::~shared_ptr(shared_ptr<caffe::Net<float>> *this)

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

[[maybe_unused]] std::uint64_t shared_ptr_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721005-721030 @ 00345ac0
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<caffe::NetParameter> * 
  boost::shared_ptr<caffe::NetParameter>::~shared_ptr(shared_ptr<caffe::NetParameter> *this)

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

[[maybe_unused]] std::uint64_t shared_ptr_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721039-721064 @ 00345b34
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<ocr_rnn::TextSegmentor> * 
  boost::shared_ptr<ocr_rnn::TextSegmentor>::~shared_ptr(shared_ptr<ocr_rnn::TextSegmentor> *this)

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

[[maybe_unused]] std::uint64_t shared_ptr_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721073-721098 @ 00345ba8
  // original_name: ~shared_ptr
  #if 0
  shared_ptr<common::FeatureExtractor> * 
  boost::shared_ptr<common::FeatureExtractor>::~shared_ptr(shared_ptr<common::FeatureExtractor> *this)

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

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721107-721166 @ 00345c1c
  // original_name: AlphabetAndOrientationRNNEngine
  #if 0
  AlphabetAndOrientationRNNEngine * 
  AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this)

  {
    std::uint64_t *puVar1;
    char *pcVar2;
    int *piVar3;
    
    puVar1 = (std::uint64_t *)
             AlphabetAndOrientationEngine::AlphabetAndOrientationEngine
                       ((AlphabetAndOrientationEngine *)this);
    *puVar1 = &PTR__AlphabetAndOrientationRNNEngine_00c0cb20;
    pcVar2 = operator_new(0x20);
    *(char **)(this + 8) = pcVar2;
    *(std::uint64_t *)(this + 0x18) = 0x8000000000000020;
    *(std::uint64_t *)(this + 0x10) = 0x1f;
    builtin_strncpy(pcVar2,"AlphabetAndOrientationRNNEngine",0x20);
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    *(std::uint64_t *)(this + 0x28) = 0;
    *(std::uint64_t *)(this + 0x20) = 0;
    *(std::uint64_t *)(this + 0x38) = 0;
    *(std::uint64_t *)(this + 0x30) = 0;
    this[0x77] = (AlphabetAndOrientationRNNEngine)0x9;
    *(std::uint64_t *)(this + 0x60) = 0x746f72702e74656e;
    this[0x68] = (AlphabetAndOrientationRNNEngine)0x6f;
    this[0x69] = (AlphabetAndOrientationRNNEngine)0x0;
    *(std::uint64_t *)(this + 0x78) = 0;
    *(std::uint64_t *)(this + 0x80) = 0;
    *(std::uint64_t *)(this + 0x88) = 0;
    this[0x90] = (AlphabetAndOrientationRNNEngine)0x1;
    *(std::uint64_t *)(this + 0x94) = 0x200000004;
    *(std::uint32_t *)(this + 0x9c) = 10000;
    *(std::uint64_t *)(this + 0xa8) = 0;
    *(std::uint64_t *)(this + 0xa0) = 0;
    *(std::uint64_t *)(this + 0xb8) = 0;
    *(std::uint64_t *)(this + 0xb0) = 0;
    *(std::uint64_t *)(this + 200) = 0;
    *(std::uint64_t *)(this + 0xc0) = 0;
    this[0xd0] = (AlphabetAndOrientationRNNEngine)0x0;
    *(std::uint32_t *)(this + 0xd4) = 1;
    *(std::uint64_t *)(this + 0xe0) = 0;
    *(std::uint64_t *)(this + 0xd8) = 0;
    *(std::uint64_t *)(this + 0xf0) = 0;
    *(std::uint64_t *)(this + 0xe8) = 0;
    *(std::uint32_t *)(this + 0xf8) = 0x3f800000;
    *(std::uint32_t *)(this + 0x100) = 0;
    piVar3 = operator_new(4);
    *piVar3 = 0;
    *(int **)(this + 0x108) = piVar3;
    *(std::uint64_t *)(this + 0x110) = 0;
    boost::detail::sp_pointer_construct<int,int>(this + 0x108,piVar3,(shared_count *)(this + 0x110));
    *(std::uint32_t *)(this + 0x118) = 0;
    ocr::GoogleLoggingWrapper::add_user();
    fLI::FLAGS_minloglevel = 2;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721177-721242 @ 00345c20
  // original_name: AlphabetAndOrientationRNNEngine
  #if 0
  AlphabetAndOrientationRNNEngine * 
  AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this,string *param_1,string *param_2,std::uint64_t *param_4
            ,std::uint64_t *param_5)

  {
    std::uint64_t *puVar1;
    char *pcVar2;
    int *piVar3;
    long lVar4;
    
    puVar1 = (std::uint64_t *)
             AlphabetAndOrientationEngine::AlphabetAndOrientationEngine
                       ((AlphabetAndOrientationEngine *)this);
    *puVar1 = &PTR__AlphabetAndOrientationRNNEngine_00c0cb20;
    pcVar2 = operator_new(0x20);
    *(char **)(this + 8) = pcVar2;
    *(std::uint64_t *)(this + 0x18) = 0x8000000000000020;
    *(std::uint64_t *)(this + 0x10) = 0x1f;
    builtin_strncpy(pcVar2,"AlphabetAndOrientationRNNEngine",0x20);
    *(std::uint64_t *)(this + 0x20) = *param_4;
    lVar4 = param_4[1];
    *(long *)(this + 0x28) = lVar4;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    *(std::uint64_t *)(this + 0x30) = *param_5;
    lVar4 = param_5[1];
    *(long *)(this + 0x38) = lVar4;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
    }
    *(std::uint64_t *)(this + 0x48) = 0;
    *(std::uint64_t *)(this + 0x40) = 0;
    *(std::uint64_t *)(this + 0x58) = 0;
    *(std::uint64_t *)(this + 0x50) = 0;
    std::string::string((string *)(this + 0x60),param_1);
    std::string::string((string *)(this + 0x78),param_2);
    *(std::uint64_t *)(this + 0xa8) = 0;
    *(std::uint64_t *)(this + 0xa0) = 0;
    this[0x90] = (AlphabetAndOrientationRNNEngine)0x1;
    *(std::uint64_t *)(this + 0x94) = 0x200000004;
    *(std::uint32_t *)(this + 0x9c) = 10000;
    *(std::uint64_t *)(this + 0xb8) = 0;
    *(std::uint64_t *)(this + 0xb0) = 0;
    *(std::uint64_t *)(this + 200) = 0;
    *(std::uint64_t *)(this + 0xc0) = 0;
    this[0xd0] = (AlphabetAndOrientationRNNEngine)0x0;
    *(std::uint32_t *)(this + 0xd4) = 1;
    *(std::uint64_t *)(this + 0xe0) = 0;
    *(std::uint64_t *)(this + 0xd8) = 0;
    *(std::uint64_t *)(this + 0xf0) = 0;
    *(std::uint64_t *)(this + 0xe8) = 0;
    *(std::uint32_t *)(this + 0xf8) = 0x3f800000;
    *(std::uint32_t *)(this + 0x100) = 0;
    piVar3 = operator_new(4);
    *piVar3 = 0;
    *(int **)(this + 0x108) = piVar3;
    *(std::uint64_t *)(this + 0x110) = 0;
    boost::detail::sp_pointer_construct<int,int>(this + 0x108,piVar3,(shared_count *)(this + 0x110));
    *(std::uint32_t *)(this + 0x118) = 0;
    std::string::assign((char *)(puVar1 + 1));
    ocr::GoogleLoggingWrapper::add_user();
    fLI::FLAGS_minloglevel = 2;
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void AlphabetAndOrientationRNNEngine_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721253-721258 @ 0034609c
  // original_name: AlphabetAndOrientationRNNEngine
  #if 0
  void  AlphabetAndOrientationRNNEngine::AlphabetAndOrientationRNNEngine(void)

  {
    AlphabetAndOrientationRNNEngine();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721267-721405 @ 003460a0
  // original_name: ~AlphabetAndOrientationRNNEngine
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::~AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this)

  {
    AlphabetAndOrientationRNNEngine AVar1;
    std::uint64_t *puVar2;
    int iVar3;
    long *plVar4;
    void *pvVar5;
    
    *(std::uint8_t ***)this = &PTR__AlphabetAndOrientationRNNEngine_00c0cb20;
    ocr::GoogleLoggingWrapper::remove_user();
    plVar4 = *(long **)(this + 0x110);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    puVar2 = *(void **)(this + 0xe8);
    while (puVar2 != (void *)0x0) {
      pvVar5 = (void *)*puVar2;
      operator_delete(puVar2);
      puVar2 = pvVar5;
    }
    pvVar5 = *(void **)(this + 0xd8);
    *(std::uint64_t *)(this + 0xd8) = 0;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    if ((char)this[0xcf] < '\0') {
      operator_delete(*(void **)(this + 0xb8));
    }
    pvVar5 = *(void **)(this + 0xa0);
    if (pvVar5 != (void *)0x0) {
      *(void **)(this + 0xa8) = pvVar5;
      operator_delete(pvVar5);
    }
    if ((char)this[0x8f] < '\0') {
      operator_delete(*(void **)(this + 0x78));
      AVar1 = this[0x77];
    }
    else {
      AVar1 = this[0x77];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)(this + 0x60));
      plVar4 = *(long **)(this + 0x58);
    }
    else {
      plVar4 = *(long **)(this + 0x58);
    }
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x48);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x38);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x28);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    if (-1 < (char)this[0x1f]) {
      AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine
                ((AlphabetAndOrientationEngine *)this);
      return;
    }
    operator_delete(*(void **)(this + 8));
    AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine((AlphabetAndOrientationEngine *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void remove_user() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721414-721442 @ 0034637c
  // original_name: remove_user
  #if 0
  void ocr::GoogleLoggingWrapper::remove_user(void)

  {
    pthread_mutex_t *ppVar1;
    int iVar2;
    pthread_mutex_t *local_30;
    char local_28;
    
    if (((get_shared_mutex()::sharedMutex & 1) == 0) &&
       (iVar2 = ___cxa_guard_acquire(&get_shared_mutex()::sharedMutex), iVar2 != 0)) {
      boost::mutex::mutex((mutex *)&get_shared_mutex()::sharedMutex);
      ___cxa_atexit(boost::mutex::~mutex,&get_shared_mutex()::sharedMutex,0);
      ___cxa_guard_release(&get_shared_mutex()::sharedMutex);
    }
    local_30 = (pthread_mutex_t *)&get_shared_mutex()::sharedMutex;
    local_28 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_30);
    get_ref_counter()::refCounter = get_ref_counter()::refCounter + -1;
    if (get_ref_counter()::refCounter == 0) {
      google::ShutdownGoogleLogging();
    }
    ppVar1 = local_30;
    if (local_28 != '\0') {
      do {
        iVar2 = _pthread_mutex_unlock(ppVar1);
      } while (iVar2 == 4);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721451-721589 @ 00346488
  // original_name: ~AlphabetAndOrientationRNNEngine
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::~AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this)

  {
    AlphabetAndOrientationRNNEngine AVar1;
    std::uint64_t *puVar2;
    int iVar3;
    long *plVar4;
    void *pvVar5;
    
    *(std::uint8_t ***)this = &PTR__AlphabetAndOrientationRNNEngine_00c0cb20;
    ocr::GoogleLoggingWrapper::remove_user();
    plVar4 = *(long **)(this + 0x110);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    puVar2 = *(void **)(this + 0xe8);
    while (puVar2 != (void *)0x0) {
      pvVar5 = (void *)*puVar2;
      operator_delete(puVar2);
      puVar2 = pvVar5;
    }
    pvVar5 = *(void **)(this + 0xd8);
    *(std::uint64_t *)(this + 0xd8) = 0;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    if ((char)this[0xcf] < '\0') {
      operator_delete(*(void **)(this + 0xb8));
    }
    pvVar5 = *(void **)(this + 0xa0);
    if (pvVar5 != (void *)0x0) {
      *(void **)(this + 0xa8) = pvVar5;
      operator_delete(pvVar5);
    }
    if ((char)this[0x8f] < '\0') {
      operator_delete(*(void **)(this + 0x78));
      AVar1 = this[0x77];
    }
    else {
      AVar1 = this[0x77];
    }
    if ((char)AVar1 < '\0') {
      operator_delete(*(void **)(this + 0x60));
      plVar4 = *(long **)(this + 0x58);
    }
    else {
      plVar4 = *(long **)(this + 0x58);
    }
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x48);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x38);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    plVar4 = *(long **)(this + 0x28);
    if (plVar4 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar4[1];
      *(int *)(plVar4 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        LOAcquire();
        iVar3 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    if (-1 < (char)this[0x1f]) {
      AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine
                ((AlphabetAndOrientationEngine *)this);
      return;
    }
    operator_delete(*(void **)(this + 8));
    AlphabetAndOrientationEngine::~AlphabetAndOrientationEngine((AlphabetAndOrientationEngine *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AlphabetAndOrientationRNNEngine_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721598-721608 @ 0034648c
  // original_name: ~AlphabetAndOrientationRNNEngine
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::~AlphabetAndOrientationRNNEngine
            (AlphabetAndOrientationRNNEngine *this)

  {
    void *pvVar1;
    
    pvVar1 = (void *)~AlphabetAndOrientationRNNEngine(this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void clone_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721618-721903 @ 003464a0
  // original_name: clone
  #if 0
  void AlphabetAndOrientationRNNEngine::clone(bool param_1)

  {
    std::uint64_t uVar1;
    long lVar2;
    pthread_mutex_t *ppVar3;
    AlphabetAndOrientationRNNEngine *pAVar4;
    int iVar5;
    AlphabetAndOrientationRNNEngine *pAVar6;
    AlphabetAndOrientationRNNEngine *pAVar7;
    Net<float> *this;
    string *psVar8;
    int *extraout_x1;
    int *extraout_x1_00;
    int *extraout_x1_01;
    int *piVar9;
    std::uint64_t *in_x8;
    long *plVar10;
    long *plVar11;
    void *local_b0 [2];
    char local_99;
    void *local_98 [2];
    char local_81;
    string local_80;
    std::uint64_t uStack_7f;
    std::uint64_t uStack_78;
    std::uint64_t local_70;
    std::uint8_t uStack_69;
    pthread_mutex_t *local_68;
    char local_60;
    AlphabetAndOrientationRNNEngine *local_58;
    long *local_50;
    std::uint64_t local_48;
    long *plStack_40;
    std::uint64_t local_38;
    
    pAVar6 = (AlphabetAndOrientationRNNEngine *)(std::uint64_t)param_1;
    pAVar7 = operator_new(0x120);
    AlphabetAndOrientationRNNEngine(pAVar7);
    local_50 = (long *)0x0;
    local_58 = pAVar7;
    boost::detail::
    sp_pointer_construct<AlphabetAndOrientationRNNEngine,AlphabetAndOrientationRNNEngine>
              ((shared_ptr *)&local_58,pAVar7,(shared_count *)&local_50);
    std::string::operator=((string *)(local_58 + 8),(string *)(pAVar6 + 8));
    (**(code **)**(std::uint64_t **)(pAVar6 + 0x20))(&local_48);
    plVar10 = plStack_40;
    uVar1 = local_48;
    local_48 = 0;
    plStack_40 = (long *)0x0;
    plVar11 = *(long **)(local_58 + 0x28);
    *(std::uint64_t *)(local_58 + 0x20) = uVar1;
    *(long **)(local_58 + 0x28) = plVar10;
    if (plVar11 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar11[1];
      *(int *)(plVar11 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        LOAcquire();
        iVar5 = *(int *)((long)plVar11 + 0xc);
        *(int *)((long)plVar11 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar10 = plStack_40;
    if (plStack_40 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plStack_40[1];
      *(int *)(plStack_40 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plStack_40 + 0x10))(plStack_40);
        LOAcquire();
        iVar5 = *(int *)((long)plVar10 + 0xc);
        *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    if (*(long **)(pAVar6 + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(pAVar6 + 0x30) + 0x10))(&local_48);
      plVar10 = plStack_40;
      uVar1 = local_48;
      local_48 = 0;
      plStack_40 = (long *)0x0;
      plVar11 = *(long **)(local_58 + 0x38);
      *(std::uint64_t *)(local_58 + 0x30) = uVar1;
      *(long **)(local_58 + 0x38) = plVar10;
      if (plVar11 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plVar11[1];
        *(int *)(plVar11 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          LOAcquire();
          iVar5 = *(int *)((long)plVar11 + 0xc);
          *(int *)((long)plVar11 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
      }
      plVar10 = plStack_40;
      if (plStack_40 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)plStack_40[1];
        *(int *)(plStack_40 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plStack_40 + 0x10))(plStack_40);
          LOAcquire();
          iVar5 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
    uVar1 = *(std::uint64_t *)(pAVar6 + 0x40);
    lVar2 = *(long *)(pAVar6 + 0x48);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
    plVar10 = *(long **)(local_58 + 0x48);
    *(std::uint64_t *)(local_58 + 0x40) = uVar1;
    *(long *)(local_58 + 0x48) = lVar2;
    if (plVar10 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar10[1];
      *(int *)(plVar10 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        LOAcquire();
        iVar5 = *(int *)((long)plVar10 + 0xc);
        *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    pAVar7 = local_58;
    if (*(long *)(pAVar6 + 0x50) != 0) {
      this = operator_new(0x370);
      caffe::Net<float>::Net(this,*(NetParameter **)(pAVar6 + 0x40),(Net *)0x0);
      boost::shared_ptr<caffe::Net<float>>::reset<caffe::Net<float>>
                ((shared_ptr<caffe::Net<float>> *)(pAVar7 + 0x50),(Net *)this);
      caffe::Net<float>::ShareTrainedLayersWith
                (*(Net<float> **)(local_58 + 0x50),*(Net **)(pAVar6 + 0x50));
    }
    local_58[0xd0] = pAVar6[0xd0];
    local_58[0x90] = pAVar6[0x90];
    *(std::uint32_t *)(local_58 + 0x9c) = *(std::uint32_t *)(pAVar6 + 0x9c);
    *(std::uint64_t *)(local_58 + 0x94) = *(std::uint64_t *)(pAVar6 + 0x94);
    if ((local_58 != pAVar6) &&
       (std::
        vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
        ::assign<enums::Enum<common::AlphabetTag,std::string>*>
                  ((vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
                    *)(local_58 + 0xa0),*(Enum **)(pAVar6 + 0xa0),*(Enum **)(pAVar6 + 0xa8)),
       local_58 != pAVar6)) {
      *(std::uint32_t *)(local_58 + 0xf8) = *(std::uint32_t *)(pAVar6 + 0xf8);
      std::
      __hash_table<std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>>>
      ::
      __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,void*>*>>
                ((__hash_table<std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::__unordered_map_hasher<int,std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::hash<int>,true>,std::__unordered_map_equal<int,std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>,std::equal_to<int>,true>,std::allocator<std::__hash_value_type<int,std::pair<enums::Enum<common::AlphabetTag,std::string>,common::PageOrientation>>>>
                  *)(local_58 + 0xd8),*(std::uint64_t *)(pAVar6 + 0xe8),0);
    }
    if (((::__MergedGlobals & 1) == 0) &&
       (iVar5 = ___cxa_guard_acquire(&::__MergedGlobals), iVar5 != 0)) {
      boost::mutex::mutex((mutex *)&DAT_00c4cf68);
      ___cxa_atexit(boost::mutex::~mutex,&DAT_00c4cf68,0);
      ___cxa_guard_release(&::__MergedGlobals);
    }
    local_68 = (pthread_mutex_t *)&DAT_00c4cf68;
    local_60 = '\0';
    boost::unique_lock<boost::mutex>::lock((unique_lock<boost::mutex> *)&local_68);
    uVar1 = *(std::uint64_t *)(pAVar6 + 0x108);
    lVar2 = *(long *)(pAVar6 + 0x110);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
    }
    plVar10 = *(long **)(local_58 + 0x110);
    *(std::uint64_t *)(local_58 + 0x108) = uVar1;
    *(long *)(local_58 + 0x110) = lVar2;
    if (plVar10 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar10[1];
      *(int *)(plVar10 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        LOAcquire();
        iVar5 = *(int *)((long)plVar10 + 0xc);
        *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    iVar5 = **(int **)(pAVar6 + 0x108) + 1;
    **(int **)(pAVar6 + 0x108) = iVar5;
    *(int *)(local_58 + 0x118) = iVar5;
    std::string::operator=((string *)(local_58 + 0xb8),(string *)(pAVar6 + 0xb8));
    piVar9 = extraout_x1;
    if (*(int *)(pAVar6 + 0x118) != 0) {
      boost::filesystem::path::parent_path();
      pAVar4 = local_58;
      pAVar7 = local_58 + 0xb8;
      piVar9 = extraout_x1_00;
      if ((char)local_58[0xcf] < '\0') {
        operator_delete(*(void **)pAVar7);
        piVar9 = extraout_x1_01;
      }
      *(std::uint64_t *)(pAVar4 + 200) = local_38;
      *(long **)(pAVar4 + 0xc0) = plStack_40;
      *(std::uint64_t *)pAVar7 = local_48;
    }
    pAVar7 = local_58;
    boost::lexical_cast<std::string,int>((boost *)(local_58 + 0x118),piVar9);
    common::string_to_path((common *)local_98,local_b0);
    std::string::string((string *)&local_48,(string *)(pAVar7 + 0xb8));
    psVar8 = (string *)boost::filesystem::path::operator/=((path *)&local_48,(path *)local_98);
    std::string::string(&local_80,psVar8);
    pAVar4 = local_58;
    pAVar7 = local_58 + 0xb8;
    if ((char)local_58[0xcf] < '\0') {
      operator_delete(*(void **)pAVar7);
    }
    *(std::uint64_t *)(pAVar4 + 200) = CONCAT17(uStack_69,local_70);
    *(std::uint64_t *)(pAVar4 + 0xc0) = uStack_78;
    *(std::uint64_t *)pAVar7 = CONCAT71(uStack_7f,local_80);
    uStack_69 = 0;
    local_80 = (string)0x0;
    if (local_81 < '\0') {
      operator_delete(local_98[0]);
    }
    if (local_99 < '\0') {
      operator_delete(local_b0[0]);
    }
    plVar10 = local_50;
    pAVar7 = local_58;
    ppVar3 = local_68;
    *(std::uint32_t *)(local_58 + 0xd4) = *(std::uint32_t *)(pAVar6 + 0xd4);
    local_58 = (AlphabetAndOrientationRNNEngine *)0x0;
    local_50 = (long *)0x0;
    *in_x8 = (std::uint64_t)pAVar7;
    in_x8[1] = (std::uint64_t)plVar10;
    if (local_60 != '\0') {
      do {
        iVar5 = _pthread_mutex_unlock(ppVar3);
        plVar10 = local_50;
      } while (iVar5 == 4);
      if (local_50 != (long *)0x0) {
        LOAcquire();
        iVar5 = (int)local_50[1];
        *(int *)(local_50 + 1) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*local_50 + 0x10))(local_50);
          LOAcquire();
          iVar5 = *(int *)((long)plVar10 + 0xc);
          *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
          LORelease();
          if (iVar5 == 1) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset_caffe_Net_float() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721912-721950 @ 00346c0c
  // original_name: reset<caffe::Net<float>>
  #if 0
  void 
  boost::shared_ptr<caffe::Net<float>>::reset<caffe::Net<float>>
            (shared_ptr<caffe::Net<float>> *this,Net *param_1)

  {
    Net *pNVar1;
    long *plVar2;
    int iVar3;
    Net *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::sp_pointer_construct<caffe::Net<float>,caffe::Net<float>>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pNVar1 = *(Net **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(Net **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pNVar1;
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

[[maybe_unused]] void create_resources_manager_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:721959-722013 @ 00346d08
  // original_name: create_resources_manager
  #if 0
  void AlphabetAndOrientationRNNEngine::create_resources_manager(void)

  {
    int iVar1;
    long in_x0;
    ScriptOrientationRessourcesManager *pSVar2;
    std::uint64_t *in_x8;
    long *plVar3;
    std::uint64_t local_40;
    long *local_38;
    
    plVar3 = *(long **)(in_x0 + 0x30);
    pSVar2 = operator_new(0x18);
    if (plVar3 == (long *)0x0) {
      *(std::uint64_t *)(pSVar2 + 8) = 0;
      *(std::uint64_t *)(pSVar2 + 0x10) = 0;
      *(std::uint8_t ***)pSVar2 = &PTR__ScriptOrientationRessourcesManager_00c0cbd8;
      *in_x8 = pSVar2;
      in_x8[1] = 0;
      boost::detail::
      sp_pointer_construct<common::RessourcesManager,ScriptOrientationRessourcesManager>
                ((shared_ptr *)in_x8,pSVar2,(shared_count *)(in_x8 + 1));
    }
    else {
      (**(code **)(*plVar3 + 0x20))(&local_40,plVar3);
      *(std::uint8_t ***)pSVar2 = &PTR__ScriptOrientationRessourcesManager_00c0cbd8;
      *(std::uint64_t *)(pSVar2 + 8) = local_40;
      *(long **)(pSVar2 + 0x10) = local_38;
      if (local_38 != (long *)0x0) {
        *(int *)(local_38 + 1) = (int)local_38[1] + 1;
      }
      *in_x8 = pSVar2;
      in_x8[1] = 0;
      boost::detail::
      sp_pointer_construct<common::RessourcesManager,ScriptOrientationRessourcesManager>
                ((shared_ptr *)in_x8,pSVar2,(shared_count *)(in_x8 + 1));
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
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722023-722375 @ 00346f44
  // original_name: init
  #if 0
  void AlphabetAndOrientationRNNEngine::init(path *param_1,path *param_2,RessourcesManager *param_3)

  {
    shared_ptr<caffe::NetParameter> *this;
    common *pcVar1;
    std::uint64_t uVar2;
    bool bVar3;
    std::uint64_t uVar4;
    std::uint64_t uVar5;
    std::uint64_t *puVar6;
    std::uint8_t uVar7;
    code *pcVar8;
    int iVar9;
    long lVar10;
    long *plVar11;
    NetParameter *pNVar12;
    Net<float> *this_00;
    _Unwind_Exception *exception_object;
    path *ppVar13;
    vector *extraout_x1;
    char *in_x4;
    long lVar14;
    std::uint64_t uVar15;
    ocr *this_01;
    void *pvVar16;
    void *local_360;
    char acStack_358 [15];
    char local_349;
    void *local_340;
    char acStack_338 [15];
    char local_329;
    void *local_320;
    char acStack_318 [15];
    char local_309;
    void *local_280;
    char acStack_278 [15];
    char local_269;
    void *local_268 [2];
    char local_251;
    std::uint32_t local_250;
    std::uint8_t uStack_24c;
    std::uint8_t uStack_24b;
    std::uint8_t uStack_24a;
    int iStack_249;
    std::uint8_t uStack_245;
    std::uint32_t uStack_244;
    std::uint64_t local_240;
    long local_238;
    std::uint32_t local_230;
    ios aiStack_f0 [152];
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    lVar10 = ___dynamic_cast();
    if (lVar10 == 0) {
      exception_object = (_Unwind_Exception *)___cxa_bad_cast();
      common::AES_ifstream::~AES_ifstream((AES_ifstream *)&local_250);
      std::ios::~ios((ios *)(param_3 + 0x160));
      caffe::NetParameter::~NetParameter((NetParameter *)&local_320);
      if (local_269 < '\0') {
        operator_delete(local_280);
      }
      if (local_251 < '\0') {
        operator_delete(local_268[0]);
      }
      __Unwind_Resume(exception_object);
                      /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x3476ac);
      (*pcVar8)();
    }
    plVar11 = *(long **)(param_1 + 0x30);
    if (plVar11 != (long *)0x0) {
      (**(code **)(*plVar11 + 0x18))(plVar11,param_2,param_3,*(std::uint64_t *)(lVar10 + 8));
    }
    pNVar12 = operator_new(0xa0);
    caffe::NetParameter::NetParameter(pNVar12);
    this = (shared_ptr<caffe::NetParameter> *)(param_1 + 0x40);
    boost::shared_ptr<caffe::NetParameter>::reset<caffe::NetParameter>(this,pNVar12);
    pcVar1 = (common *)(param_1 + 0x60);
    pNVar12 = (NetParameter *)param_3;
    common::search_file(pcVar1,param_2,(path *)param_3,(path *)0x0,in_x4);
    boost::filesystem::path::extension((path *)pcVar1);
    local_240 = (void *)CONCAT17(4,(std::uint64_t)local_240);
    local_250 = 0x6e69622e;
    uStack_24c = 0;
    iVar9 = boost::filesystem::path::compare((path *)&local_320,(path *)&local_250);
    if ((long)local_240 < 0) {
      operator_delete((void *)CONCAT17((std::uint8_t)iStack_249,
                                       CONCAT16(uStack_24a,
                                                CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250)))))
      ;
      if (-1 < local_309) goto LAB_00347040;
  LAB_003470b4:
      operator_delete(local_320);
      if (iVar9 != 0) goto LAB_00347044;
  LAB_003470c0:
      local_309 = '\x10';
      builtin_strncpy(acStack_318,"89abcdef",9);
      local_320 = (void *)0x3736353433323130;
      local_269 = '\x10';
      builtin_strncpy(acStack_278,"01010101",9);
      local_280 = (void *)0x3130313031303130;
      common::AES_ifstream::AES_ifstream<boost::filesystem::path>
                ((AES_ifstream *)&local_250,(path *)local_268,(string *)&local_320,
                 (string *)&local_280);
      if (local_269 < '\0') {
        operator_delete(local_280);
      }
      if (local_309 < '\0') {
        operator_delete(local_320);
      }
      caffe::ReadNetParamsFromBinaryStreamOrDie((istream *)&local_240,*(NetParameter **)this);
      common::AES_ifstream::~AES_ifstream((AES_ifstream *)&local_250);
      std::ios::~ios(aiStack_f0);
    }
    else {
      if (local_309 < '\0') goto LAB_003470b4;
  LAB_00347040:
      if (iVar9 == 0) goto LAB_003470c0;
  LAB_00347044:
      boost::filesystem::path::extension((path *)pcVar1);
      local_240 = (void *)CONCAT17(6,(std::uint64_t)local_240);
      local_250 = 0x6f72702e;
      uStack_24c = 0x74;
      uStack_24b = 0x6f;
      uStack_24a = 0;
      iVar9 = boost::filesystem::path::compare((path *)&local_320,(path *)&local_250);
      if ((long)local_240 < 0) {
        operator_delete((void *)CONCAT17((std::uint8_t)iStack_249,
                                         CONCAT16(uStack_24a,
                                                  CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250)))
                                        ));
        if (-1 < local_309) goto LAB_00347090;
  LAB_00347154:
        operator_delete(local_320);
        ppVar13 = *(path **)this;
      }
      else {
        if (local_309 < '\0') goto LAB_00347154;
  LAB_00347090:
        ppVar13 = *(path **)this;
      }
      if (iVar9 == 0) {
        caffe::ReadNetParamsFromBinaryFileOrDie((caffe *)local_268,ppVar13,pNVar12);
      }
      else {
        caffe::ReadNetParamsFromTextFileOrDie((caffe *)local_268,ppVar13,pNVar12);
      }
    }
    this_00 = operator_new(0x370);
    caffe::Net<float>::Net(this_00,*(NetParameter **)this,(Net *)0x0);
    boost::shared_ptr<caffe::Net<float>>::reset<caffe::Net<float>>
              ((shared_ptr<caffe::Net<float>> *)(param_1 + 0x50),(Net *)this_00);
    if ((char)param_1[0x8f] < '\0') {
      if (*(long *)(param_1 + 0x80) == 0) goto LAB_00347414;
    }
    else if (param_1[0x8f] == (path)0x0) goto LAB_00347414;
    pcVar1 = (common *)(param_1 + 0x78);
    common::search_file(pcVar1,param_2,(path *)param_3,(path *)0x0,in_x4);
    caffe::NetParameter::NetParameter((NetParameter *)&local_320);
    boost::filesystem::path::extension((path *)pcVar1);
    local_240 = (void *)CONCAT17(4,(std::uint64_t)local_240);
    local_250 = 0x6e69622e;
    uStack_24c = 0;
    iVar9 = boost::filesystem::path::compare((path *)&local_340,(path *)&local_250);
    if ((long)local_240 < 0) {
      operator_delete((void *)CONCAT17((std::uint8_t)iStack_249,
                                       CONCAT16(uStack_24a,
                                                CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250)))))
      ;
      if (-1 < local_329) goto LAB_00347210;
  LAB_003472e8:
      operator_delete(local_340);
      if (iVar9 != 0) goto LAB_00347214;
  LAB_003472f4:
      local_329 = '\x10';
      builtin_strncpy(acStack_338,"89abcdef",9);
      local_340 = (void *)0x3736353433323130;
      local_349 = '\x10';
      builtin_strncpy(acStack_358,"01010101",9);
      local_360 = (void *)0x3130313031303130;
      common::AES_ifstream::AES_ifstream<boost::filesystem::path>
                ((AES_ifstream *)&local_250,(path *)&local_280,(string *)&local_340,
                 (string *)&local_360);
      if (local_349 < '\0') {
        operator_delete(local_360);
      }
      if (local_329 < '\0') {
        operator_delete(local_340);
      }
      caffe::ReadNetParamsFromBinaryStreamOrDie((istream *)&local_240,(NetParameter *)&local_320);
      common::AES_ifstream::~AES_ifstream((AES_ifstream *)&local_250);
      std::ios::~ios(aiStack_f0);
    }
    else {
      if (local_329 < '\0') goto LAB_003472e8;
  LAB_00347210:
      if (iVar9 == 0) goto LAB_003472f4;
  LAB_00347214:
      boost::filesystem::path::extension((path *)pcVar1);
      local_240 = (void *)CONCAT17(6,(std::uint64_t)local_240);
      local_250 = 0x6f72702e;
      uStack_24c = 0x74;
      uStack_24b = 0x6f;
      uStack_24a = 0;
      iVar9 = boost::filesystem::path::compare((path *)&local_340,(path *)&local_250);
      if ((long)local_240 < 0) {
        operator_delete((void *)CONCAT17((std::uint8_t)iStack_249,
                                         CONCAT16(uStack_24a,
                                                  CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250)))
                                        ));
        if (iVar9 != 0) goto LAB_0034725c;
  LAB_00347384:
        bVar3 = true;
      }
      else {
        if (iVar9 == 0) goto LAB_00347384;
  LAB_0034725c:
        boost::filesystem::path::extension((path *)pcVar1);
        local_240 = (void *)CONCAT17(0xb,(std::uint64_t)local_240);
        local_250 = 0x6661632e;
        uStack_24c = 0x66;
        uStack_24b = 0x65;
        uStack_24a = 0x6d;
        iStack_249 = 0x6c65646f;
        uStack_245 = 0;
        iVar9 = boost::filesystem::path::compare((path *)&local_360,(path *)&local_250);
        if ((long)local_240 < 0) {
          operator_delete((void *)CONCAT17((std::uint8_t)iStack_249,
                                           CONCAT16(uStack_24a,
                                                    CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250)
                                                            ))));
        }
        if (local_349 < '\0') {
          operator_delete(local_360);
        }
        bVar3 = iVar9 == 0;
      }
      if (local_329 < '\0') {
        operator_delete(local_340);
      }
      if (bVar3) {
        caffe::ReadNetParamsFromBinaryFileOrDie
                  ((caffe *)&local_280,(path *)&local_320,(NetParameter *)param_3);
      }
      else {
        caffe::ReadNetParamsFromTextFileOrDie
                  ((caffe *)&local_280,(path *)&local_320,(NetParameter *)param_3);
      }
    }
    caffe::Net<float>::CopyTrainedLayersFrom
              (*(Net<float> **)(param_1 + 0x50),(NetParameter *)&local_320);
    caffe::NetParameter::~NetParameter((NetParameter *)&local_320);
    if (local_269 < '\0') {
      operator_delete(local_280);
    }
  LAB_00347414:
    this_01 = (ocr *)(param_1 + 0xa0);
    *(std::uint64_t *)(param_1 + 0xa8) = *(std::uint64_t *)this_01;
    std::
    vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
    ::insert<enums::Enum<common::AlphabetTag,std::string>*>
              ((vector<enums::Enum<common::AlphabetTag,std::string>,std::allocator<enums::Enum<common::AlphabetTag,std::string>>>
                *)this_01,*(std::uint64_t *)this_01,&ocr::supportedAlphabets,
               &ocr::GoogleLoggingWrapper::get_shared_mutex()::sharedMutex);
    ocr::create_labels_to_alphabet_orientation_map(this_01,extraout_x1);
    if (*(long *)(param_1 + 0xf0) != 0) {
      puVar6 = *(void **)(param_1 + 0xe8);
      while (puVar6 != (void *)0x0) {
        pvVar16 = (void *)*puVar6;
        operator_delete(puVar6);
        puVar6 = pvVar16;
      }
      *(std::uint64_t *)(param_1 + 0xe8) = 0;
      lVar10 = *(long *)(param_1 + 0xe0);
      if (lVar10 != 0) {
        lVar14 = 0;
        do {
          *(std::uint64_t *)(*(long *)(param_1 + 0xd8) + lVar14 * 8) = 0;
          lVar14 = lVar14 + 1;
        } while (lVar10 != lVar14);
      }
      *(std::uint64_t *)(param_1 + 0xf0) = 0;
    }
    uVar4 = CONCAT17((std::uint8_t)iStack_249,
                     CONCAT16(uStack_24a,CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250))));
    local_250 = 0;
    uStack_24c = 0;
    uStack_24b = 0;
    uStack_24a = 0;
    iStack_249._0_1_ = 0;
    uVar7 = (std::uint8_t)iStack_249;
    iStack_249._0_1_ = 0;
    pvVar16 = *(void **)(param_1 + 0xd8);
    *(std::uint64_t *)(param_1 + 0xd8) = uVar4;
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
      uVar7 = (std::uint8_t)iStack_249;
    }
    iStack_249._0_1_ = uVar7;
    uVar5 = CONCAT44(uStack_244,CONCAT13(uStack_245,iStack_249._1_3_));
    *(std::uint64_t *)(param_1 + 0xe0) = uVar5;
    iStack_249._1_3_ = 0;
    uStack_245 = 0;
    uStack_244 = 0;
    *(long *)(param_1 + 0xf0) = local_238;
    *(std::uint32_t *)(param_1 + 0xf8) = local_230;
    *(void **)(param_1 + 0xe8) = local_240;
    if (local_238 == 0) {
      local_238 = 0;
      puVar6 = local_240;
      while (puVar6 != (void *)0x0) {
        pvVar16 = (void *)*puVar6;
        operator_delete(puVar6);
        puVar6 = pvVar16;
      }
    }
    else {
      uVar15 = *(std::uint64_t *)((long)local_240 + 8);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar15 = uVar15 & uVar5 - 1;
      }
      else if (uVar5 <= uVar15) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar15 / uVar5;
        }
        uVar15 = uVar15 - uVar2 * uVar5;
      }
      *(path **)(*(long *)(param_1 + 0xd8) + uVar15 * 8) = param_1 + 0xe8;
      local_240 = (void *)0x0;
      local_238 = 0;
    }
    pvVar16 = (void *)CONCAT17((std::uint8_t)iStack_249,
                               CONCAT16(uStack_24a,CONCAT15(uStack_24b,CONCAT14(uStack_24c,local_250))
                                       ));
    local_250 = 0;
    uStack_24c = 0;
    uStack_24b = 0;
    uStack_24a = 0;
    iStack_249 = (std::uint32_t)iStack_249._1_3_ << 8;
    if (pvVar16 != (void *)0x0) {
      operator_delete(pvVar16);
    }
    if (local_251 < '\0') {
      operator_delete(local_268[0]);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_58) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void reset_caffe_NetParameter() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722384-722422 @ 003476ac
  // original_name: reset<caffe::NetParameter>
  #if 0
  void 
  boost::shared_ptr<caffe::NetParameter>::reset<caffe::NetParameter>
            (shared_ptr<caffe::NetParameter> *this,NetParameter *param_1)

  {
    NetParameter *pNVar1;
    long *plVar2;
    int iVar3;
    NetParameter *local_30;
    long *plStack_28;
    
    plStack_28 = (long *)0x0;
    local_30 = param_1;
    detail::sp_pointer_construct<caffe::NetParameter,caffe::NetParameter>
              ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
    pNVar1 = *(NetParameter **)this;
    plVar2 = *(long **)(this + 8);
    *(long **)(this + 8) = plStack_28;
    *(NetParameter **)this = local_30;
    if (plVar2 != (long *)0x0) {
      LOAcquire();
      iVar3 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar3 + -1;
      LORelease();
      if (iVar3 == 1) {
        local_30 = pNVar1;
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

[[maybe_unused]] std::uint64_t AES_ifstream_boost_filesystem_path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722432-722479 @ 003477a8
  // original_name: AES_ifstream<boost::filesystem::path>
  #if 0
  AES_ifstream * 
  common::AES_ifstream::AES_ifstream<boost::filesystem::path>
            (AES_ifstream *this,path *param_1,string *param_2,string *param_3)

  {
    path *local_90 [2];
    char local_79;
    void *local_78;
    char local_61;
    void *local_58;
    void *local_50;
    
    *(std::uint8_t **)(this + 0x160) = PTR_vtable_00bf8660 + 0x10;
    boost::iostreams::detail::
    filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
    ::filtering_stream_base();
    *(std::uint8_t ***)this = &PTR__AES_ifstream_00c0cc08;
    *(std::uint8_t **)(this + 0x10) = &DAT_00c0cc38;
    *(std::uint8_t **)(this + 0x160) = &DAT_00c0cc60;
    local_90[0] = (path *)CONCAT44(local_90[0]._4_4_,0xc);
    boost::iostreams::
    stream<boost::iostreams::easy_file_source<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path,unsigned_int>
              ((path *)(this + 0x30),(std::uint32_t *)param_1,(type *)local_90);
    aes_input_filter::aes_input_filter((aes_input_filter *)local_90,param_2,param_3);
    boost::iostreams::detail::
    chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
    ::push_impl<common::aes_input_filter>
              (*(chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                 **)(this + 8),(aes_input_filter *)local_90,-1,-1);
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    if (local_61 < '\0') {
      operator_delete(local_78);
    }
    if (local_79 < '\0') {
      operator_delete(local_90[0]);
    }
    local_90[0] = (path *)(this + 0x30);
    boost::iostreams::detail::
    chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
    ::push_impl<boost::iostreams::detail::mode_adapter<boost::iostreams::input,std::istream>>
              (*(chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                 **)(this + 8),(mode_adapter *)local_90,-1,-1);
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722488-722496 @ 00347964
  // original_name: ~AES_ifstream
  #if 0
  AES_ifstream *  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    long lVar1;
    
    lVar1 = ~AES_ifstream(this);
    std::ios::~ios((ios *)(lVar1 + 0x160));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t get_nb_alphabets() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722667-722672 @ 00347c14
  // original_name: get_nb_alphabets
  #if 0
  std::uint64_t 
  AlphabetAndOrientationRNNEngine::get_nb_alphabets(AlphabetAndOrientationRNNEngine *this)

  {
    return (std::uint64_t)(*(long *)(this + 0xa8) - *(long *)(this + 0xa0)) >> 2;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_nb_threads_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722681-722687 @ 00347c24
  // original_name: set_nb_threads
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::set_nb_threads(AlphabetAndOrientationRNNEngine *this,int param_1)

  {
    *(int *)(this + 0xd4) = param_1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void recognize() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722697-722737 @ 00347c2c
  // original_name: recognize
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::recognize
            (AlphabetAndOrientationRNNEngine *this,Image *param_1,Image *param_2,int param_3,
            ProgressMonitor *param_4,MetaData *param_5)

  {
    int iVar1;
    std::uint64_t *puVar2;
    SubProgressMonitor *pSVar3;
    std::uint64_t local_a8;
    std::uint8_t uStack_a1;
    std::uint64_t uStack_a0;
    std::uint8_t local_99;
    char local_91;
    ProfileTimer aPStack_88 [72];
    
    pSVar3 = (SubProgressMonitor *)(std::uint64_t)(std::uint32_t)param_3;
    iVar1 = (**(code **)(*(long *)param_2 + 0x38))(param_2);
    if (iVar1 == 1) {
      local_91 = '\x0f';
      local_a8 = 0x725f6c61746f74;
      uStack_a1 = 0x65;
      uStack_a0 = 0x656d69745f6461;
      local_99 = 0;
      common::ProfileTimer::ProfileTimer(aPStack_88,(string *)&local_a8,param_5);
      if (local_91 < '\0') {
        operator_delete((void *)CONCAT17(uStack_a1,local_a8));
      }
      common::SubProgressMonitor::SubProgressMonitor((SubProgressMonitor *)&local_a8,param_4);
      recognize_from_grey_and_bin((Image *)this,param_1,(int)param_2,pSVar3,(MetaData *)&local_a8);
      (**(code **)(*(long *)param_4 + 0x10))(0x4059000000000000,param_4);
      common::Timer::stop((Timer *)aPStack_88);
      common::SubProgressMonitor::~SubProgressMonitor((SubProgressMonitor *)&local_a8);
      common::ProfileTimer::~ProfileTimer(aPStack_88);
      return;
    }
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "Unexpected image type";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void recognize_from_grey_and_bin() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722748-722861 @ 00347de8
  // original_name: recognize_from_grey_and_bin
  #if 0
  void AlphabetAndOrientationRNNEngine::recognize_from_grey_and_bin
                 (Image *param_1,Image *param_2,int param_3,SubProgressMonitor *param_4,
                 MetaData *param_5)

  {
    string *psVar1;
    long *plVar2;
    AlphabetAndOrientationRNNResult *this;
    std::uint64_t *puVar3;
    MetaData *pMVar4;
    MetaData *in_x5;
    std::uint64_t *in_x8;
    SegmentedText *local_250;
    std::uint64_t uStack_248;
    long lStack_240;
    std::uint32_t local_238 [18];
    void *local_1f0 [2];
    char local_1d9;
    void *local_148;
    std::uint32_t local_140;
    std::uint8_t local_13c;
    char local_131;
    std::uint64_t local_a0;
    std::uint64_t uStack_98;
    std::uint16_t uStack_92;
    std::uint64_t uStack_90;
    std::uint16_t local_8a;
    
    if (param_1[0xd0] != (Image)0x0) {
      uStack_98 = 0x4964657a6972;
      local_a0._0_1_ = 'o';
      local_a0._1_1_ = 'r';
      local_a0._2_1_ = 'i';
      local_a0._3_1_ = 'g';
      local_a0._4_1_ = 'B';
      local_a0._5_1_ = 'i';
      local_a0._6_1_ = 'n';
      local_a0._7_1_ = 'a';
      uStack_92 = 0x616d;
      uStack_90 = 0x676e702e6567;
      local_8a = 0x1600;
      std::string::string((string *)&local_148,(string *)(param_1 + 0xb8));
      psVar1 = (string *)boost::filesystem::path::operator/=((path *)&local_148,(path *)&local_a0);
      std::string::string((string *)local_1f0,psVar1);
      if (local_131 < '\0') {
        operator_delete(local_148);
      }
      common::write_image((Image *)(std::uint64_t)(std::uint32_t)param_3,(path *)local_1f0);
      if (local_1d9 < '\0') {
        operator_delete(local_1f0[0]);
      }
    }
    local_131 = '\f';
    local_140 = 0x6e6f6974;
    local_148 = (void *)0x61746e656d676573;
    local_13c = 0;
    common::ProfileTimer::ProfileTimer((ProfileTimer *)&local_a0,(string *)&local_148,in_x5);
    if (local_131 < '\0') {
      operator_delete(local_148);
    }
    common::SubProgressMonitor::start_new_phase((SubProgressMonitor *)param_5,15.0);
    (**(code **)(*(long *)param_5 + 0x10))(0,param_5);
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)&local_148);
    ocr_rnn::BasicSegmentedText::BasicSegmentedText((BasicSegmentedText *)local_1f0);
    plVar2 = *(long **)(param_1 + 0x30);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x50))(plVar2,3);
      (**(code **)(**(long **)(param_1 + 0x30) + 0x68))
                (*(long **)(param_1 + 0x30),*(std::uint32_t *)(param_1 + 0xd4));
      local_238[0] = 1;
      pMVar4 = param_5;
      (**(code **)(**(long **)(param_1 + 0x30) + 0x30))
                (*(long **)(param_1 + 0x30),param_2,(Image *)(std::uint64_t)(std::uint32_t)param_3,local_238);
      (**(code **)(*(long *)param_5 + 0x10))(0x4059000000000000,param_5);
      common::Timer::stop((Timer *)&local_a0);
      local_250 = operator_new(0x20);
      lStack_240 = -0x7fffffffffffffe0;
      uStack_248 = 0x1f;
      *(std::uint64_t *)(local_250 + 0x17) = 0x656e69676e454e4e;
      *(std::uint64_t *)(local_250 + 0xf) = 0x526e6f697461746e;
      *(std::uint64_t *)(local_250 + 8) = 0x6e6569724f646e41;
      *(std::uint64_t *)local_250 = 0x7465626168706c41;
      local_250[0x1f] = (SegmentedText)0x0;
      common::ProfileTimer::ProfileTimer((ProfileTimer *)local_238,(string *)&local_250,in_x5);
      if (lStack_240 < 0) {
        operator_delete(local_250);
      }
      common::SubProgressMonitor::start_new_phase((SubProgressMonitor *)param_5,50.0);
      (**(code **)(*(long *)param_5 + 0x10))(0,param_5);
      this = operator_new(0x60);
      AlphabetAndOrientationRNNResult::AlphabetAndOrientationRNNResult(this,1);
      uStack_248 = 0;
      local_250 = (SegmentedText *)this;
      boost::detail::
      sp_pointer_construct<AlphabetAndOrientationRNNResult,AlphabetAndOrientationRNNResult>
                ((shared_ptr *)&local_250,this,(shared_count *)((std::uint64_t)&local_250 | 8));
      recognize_line_by_line
                ((AlphabetAndOrientationRNNResult *)param_1,local_250,(SegmentedText *)&local_148,
                 (ProgressMonitor *)local_1f0,pMVar4);
      (**(code **)(*(long *)param_5 + 0x10))(0x4059000000000000,param_5);
      common::Timer::stop((Timer *)local_238);
      in_x8[1] = uStack_248;
      *in_x8 = local_250;
      common::ProfileTimer::~ProfileTimer((ProfileTimer *)local_238);
      ocr_rnn::BasicSegmentedText::~BasicSegmentedText((BasicSegmentedText *)local_1f0);
      ocr_rnn::BasicSegmentedText::~BasicSegmentedText((BasicSegmentedText *)&local_148);
      common::ProfileTimer::~ProfileTimer((ProfileTimer *)&local_a0);
      return;
    }
    puVar3 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar3 = "error while running segmentation on an engine without segmentor";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar3,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void run_segmentation() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722872-722897 @ 00348288
  // original_name: run_segmentation
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::run_segmentation
            (AlphabetAndOrientationRNNEngine *this,Image *param_1,Image *param_2,
            BasicSegmentedText *param_3,BasicSegmentedText *param_4,ProgressMonitor *param_5,
            MetaData *param_6)

  {
    long *plVar1;
    std::uint64_t *puVar2;
    std::uint32_t local_58 [2];
    
    plVar1 = *(long **)(this + 0x30);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x50))(plVar1,3);
      (**(code **)(**(long **)(this + 0x30) + 0x68))
                (*(long **)(this + 0x30),*(std::uint32_t *)(this + 0xd4));
      local_58[0] = 1;
      (**(code **)(**(long **)(this + 0x30) + 0x30))
                (*(long **)(this + 0x30),param_1,param_2,local_58,param_5,param_6,param_3,param_4);
      return;
    }
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while running segmentation on an engine without segmentor";
                      /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void recognize_line_by_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:722908-723173 @ 00348360
  // original_name: recognize_line_by_line
  #if 0
  void AlphabetAndOrientationRNNEngine::recognize_line_by_line
                 (AlphabetAndOrientationRNNResult *param_1,SegmentedText *param_2,
                 SegmentedText *param_3,ProgressMonitor *param_4,MetaData *param_5)

  {
    AlphabetAndOrientationRNNResultCandidate *pAVar1;
    AlphabetAndOrientationRNNResultCandidate *pAVar2;
    void *pvVar3;
    void *pvVar4;
    int iVar5;
    char cVar6;
    int iVar7;
    string *psVar8;
    ostream *poVar9;
    long *plVar10;
    std::uint64_t *puVar11;
    BasicImage *extraout_x1;
    void *pvVar12;
    void *pvVar13;
    long *plVar14;
    ImageRotation *pIVar15;
    std::uint64_t uVar16;
    double dVar17;
    double dVar18;
    void *local_230;
    std::uint16_t local_228;
    std::uint8_t local_226;
    char local_219;
    void *local_218 [2];
    char local_201;
    void *local_200;
    void *local_1f8;
    void *local_1e0;
    void *local_1d8;
    id aiStack_1c0 [8];
    ImageRotation *local_1b8;
    long *local_1b0;
    long *local_1a8;
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_1a0 [16];
    void *local_190;
    void *local_188;
    void *local_178;
    ios aiStack_118 [152];
    long local_80;
    
    local_80 = *(long *)PTR____stack_chk_guard_00bf86c0;
    ocr_rnn::SegmentedTextOrderedByProba::SegmentedTextOrderedByProba
              ((SegmentedTextOrderedByProba *)&local_1e0,param_3);
    ocr_rnn::SegmentedTextOrderedByProba::SegmentedTextOrderedByProba
              ((SegmentedTextOrderedByProba *)&local_200,(SegmentedText *)param_4);
    pvVar4 = local_1d8;
    pvVar3 = local_1f8;
    *(std::uint32_t *)(param_1 + 0x100) = 0;
    pvVar12 = local_1e0;
    pvVar13 = local_200;
    do {
      if (pvVar12 == pvVar4) {
        if (pvVar13 == pvVar3) break;
  LAB_00348484:
        dVar17 = (double)(**(code **)(*(long *)param_4 + 0x20))(param_4,pvVar13);
        if (0.55 < dVar17) {
          (**(code **)(*(long *)param_4 + 0xc0))(&local_1b8,param_4,pvVar13);
          plVar10 = local_1b0;
          common::ImageRotation::rotate_binary(local_1b8,extraout_x1,270.0);
          plVar14 = local_1b0;
          pIVar15 = local_1b8;
          local_1b8 = (ImageRotation *)0x0;
          local_1b0 = (long *)0x0;
          if (plVar10 != (long *)0x0) {
            LOAcquire();
            iVar5 = (int)plVar10[1];
            *(int *)(plVar10 + 1) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*plVar10 + 0x10))(plVar10);
              LOAcquire();
              iVar5 = *(int *)((long)plVar10 + 0xc);
              *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                (**(code **)(*plVar10 + 0x18))(plVar10);
              }
            }
          }
          plVar10 = local_1b0;
          if (local_1b0 != (long *)0x0) {
            LOAcquire();
            iVar5 = (int)local_1b0[1];
            *(int *)(local_1b0 + 1) = iVar5 + -1;
            LORelease();
            if (iVar5 == 1) {
              (**(code **)(*local_1b0 + 0x10))(local_1b0);
              LOAcquire();
              iVar5 = *(int *)((long)plVar10 + 0xc);
              *(int *)((long)plVar10 + 0xc) = iVar5 + -1;
              LORelease();
              if (iVar5 == 1) {
                (**(code **)(*plVar10 + 0x18))(plVar10);
              }
            }
          }
          pvVar13 = (void *)((long)pvVar13 + 4);
          uVar16 = 1;
          goto LAB_0034857c;
        }
        pvVar13 = (void *)((long)pvVar13 + 4);
  LAB_003483e8:
        iVar5 = 2;
      }
      else {
        if (pvVar13 != pvVar3) {
          dVar17 = (double)(**(code **)(*(long *)param_3 + 0x20))(param_3,pvVar12);
          dVar18 = (double)(**(code **)(*(long *)param_4 + 0x20))(param_4,pvVar13);
          if (dVar17 < dVar18) goto LAB_00348484;
        }
        dVar17 = (double)(**(code **)(*(long *)param_3 + 0x20))(param_3,pvVar12);
        if (dVar17 <= 0.55) {
          pvVar12 = (void *)((long)pvVar12 + 4);
          goto LAB_003483e8;
        }
        (**(code **)(*(long *)param_3 + 0xc0))(&local_1b8,param_3,pvVar12);
        pvVar12 = (void *)((long)pvVar12 + 4);
        uVar16 = 2;
        plVar14 = local_1b0;
        pIVar15 = local_1b8;
  LAB_0034857c:
        AlphabetAndOrientationRNNResult::AlphabetAndOrientationRNNResult
                  ((AlphabetAndOrientationRNNResult *)&local_1b8);
        recognize_on_one_line(param_1,&local_1b8,local_218,pIVar15,0,uVar16);
        AlphabetAndOrientationRNNResult::merge
                  ((AlphabetAndOrientationRNNResult *)param_2,
                   (AlphabetAndOrientationRNNResult *)&local_1b8);
        iVar7 = AlphabetAndOrientationRNNResult::is_confident
                          ((AlphabetAndOrientationRNNResult *)param_2);
        iVar5 = *(int *)(param_1 + 0x100);
        if (iVar7 == 0) {
          if (10 < iVar5) goto LAB_003485c8;
  LAB_0034865c:
          *(int *)(param_1 + 0x100) = iVar5 + 1;
          plVar10 = (long *)AlphabetAndOrientationRNNResult::get_all_results
                                      ((AlphabetAndOrientationRNNResult *)param_2);
          if (plVar10[1] == *plVar10) {
            iVar7 = 0;
            iVar5 = 0;
            *(std::uint32_t *)(param_1 + 0x100) = 0;
          }
          else {
            iVar7 = 0;
            iVar5 = 0;
          }
        }
        else {
          if (iVar5 < 6) goto LAB_0034865c;
  LAB_003485c8:
          iVar7 = 3;
          iVar5 = 3;
        }
        local_1b8 = (ImageRotation *)&PTR__AlphabetAndOrientationRNNResult_00c0da90;
        if (local_178 != (void *)0x0) {
          local_1b8 = (ImageRotation *)&PTR__AlphabetAndOrientationRNNResult_00c0da90;
          operator_delete(local_178);
          iVar5 = iVar7;
        }
        if (local_190 != (void *)0x0) {
          local_188 = local_190;
          operator_delete(local_190);
        }
        if (local_1b0 != (long *)0x0) {
          local_1a8 = local_1b0;
          operator_delete(local_1b0);
        }
        if (plVar14 != (long *)0x0) {
          LOAcquire();
          iVar7 = (int)plVar14[1];
          *(int *)(plVar14 + 1) = iVar7 + -1;
          LORelease();
          if (iVar7 == 1) {
            (**(code **)(*plVar14 + 0x10))(plVar14);
            LOAcquire();
            iVar7 = *(int *)((long)plVar14 + 0xc);
            *(int *)((long)plVar14 + 0xc) = iVar7 + -1;
            LORelease();
            if (iVar7 == 1) {
              (**(code **)(*plVar14 + 0x18))(plVar14);
            }
          }
        }
      }
    } while (iVar5 != 3);
    AlphabetAndOrientationRNNResult::postprocess_and_compute_confidence
              ((AlphabetAndOrientationRNNResult *)param_2);
    AlphabetAndOrientationRNNResult::truncate_to_max_nb_of_results_to_return
              ((AlphabetAndOrientationRNNResult *)param_2);
    if (param_1[0xd0] != (AlphabetAndOrientationRNNResult)0x0) {
      local_219 = '\n';
      local_228 = 0x7478;
      local_230 = (void *)0x742e746c75736572;
      local_226 = 0;
      std::string::string((string *)&local_1b8,(string *)(param_1 + 0xb8));
      psVar8 = (string *)boost::filesystem::path::operator/=((path *)&local_1b8,(path *)&local_230);
      std::string::string((string *)local_218,psVar8);
      if ((long)local_1a8 < 0) {
        operator_delete(local_1b8);
      }
      if (local_219 < '\0') {
        operator_delete(local_230);
      }
      boost::iostreams::
      stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
      stream<boost::filesystem::path>((path *)&local_1b8,(type *)local_218);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1a8,"Best result = ",0xe);
      AlphabetAndOrientationRNNResult::get_best_result();
      cVar6 = ::operator<<(poVar9,(AlphabetAndOrientationRNNResultCandidate *)&local_230);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet(aiStack_1c0);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)aiStack_1c0);
      std::ostream::put(cVar6);
      std::ostream::flush();
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_1a8,"All results: ",0xd);
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)&local_230);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)&local_230);
      std::ostream::put((char)poVar9);
      std::ostream::flush();
      puVar11 = (std::uint64_t *)
                AlphabetAndOrientationRNNResult::get_all_results
                          ((AlphabetAndOrientationRNNResult *)param_2);
      pAVar2 = (AlphabetAndOrientationRNNResultCandidate *)puVar11[1];
      for (pAVar1 = (AlphabetAndOrientationRNNResultCandidate *)*puVar11; pAVar1 != pAVar2;
          pAVar1 = pAVar1 + 0x18) {
        ::operator<<((ostream *)&local_1a8,pAVar1);
      }
      std::ios_base::getloc();
      plVar10 = (long *)std::locale::use_facet((id *)&local_230);
      (**(code **)(*plVar10 + 0x38))(plVar10,10);
      std::locale::~locale((locale *)&local_230);
      std::ostream::put((char)(ostream *)&local_1a8);
      std::ostream::flush();
      std::iostream::~iostream((iostream *)&local_1b8);
      boost::iostreams::
      stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
      ::~stream_buffer(asStack_1a0);
      std::ios::~ios(aiStack_118);
      if (local_201 < '\0') {
        operator_delete(local_218[0]);
      }
    }
    if (local_200 != (void *)0x0) {
      local_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_80) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void recognize_on_one_line() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:723187-723536 @ 00348b44
  // original_name: recognize_on_one_line
  #if 0
  void AlphabetAndOrientationRNNEngine::recognize_on_one_line
                 (AlphabetAndOrientationRNNEngine *param_1,std::uint64_t param_2,float *param_3,
                 Image *param_4,Image *param_5)

  {
    boost *this;
    char cVar1;
    Image *pIVar2;
    long *plVar3;
    int iVar4;
    int iVar5;
    std::uint32_t uVar6;
    std::uint64_t *puVar7;
    string *psVar8;
    string *psVar9;
    long lVar10;
    long *plVar11;
    int *extraout_x1;
    int *extraout_x1_00;
    int *extraout_x1_01;
    int *piVar12;
    int *extraout_x1_02;
    long lVar13;
    double *pdVar14;
    double *pdVar15;
    long lVar16;
    float *pfVar17;
    Image *local_1b0;
    long *plStack_1a8;
    long local_1a0;
    std::uint64_t uStack_198;
    std::uint64_t uStack_190;
    std::uint64_t uStack_188;
    std::uint64_t local_180;
    std::uint64_t uStack_178;
    std::uint64_t uStack_170;
    std::uint64_t uStack_168;
    std::uint64_t local_160;
    std::uint32_t uStack_15b;
    std::uint64_t uStack_158;
    std::uint8_t local_153;
    char local_149;
    std::uint64_t local_148;
    std::uint16_t uStack_142;
    std::uint64_t uStack_140;
    std::uint8_t local_13a;
    char local_131;
    std::uint16_t local_130;
    char cStack_12e;
    std::uint32_t uStack_12d;
    std::uint8_t uStack_129;
    std::uint64_t uStack_128;
    std::uint8_t local_121;
    char local_119;
    std::uint64_t *local_118;
    std::uint64_t *local_110;
    std::uint64_t *local_108;
    double *local_100;
    std::uint64_t uStack_f8;
    std::uint8_t uStack_f1;
    std::uint64_t uStack_f0;
    char cStack_e9;
    LineNormalizer aLStack_e0 [24];
    long *local_c8;
    std::uint64_t local_90;
    std::uint8_t uStack_89;
    std::uint64_t uStack_88;
    std::uint8_t uStack_81;
    long *local_80;
    long local_78;
    
    local_78 = *(long *)PTR____stack_chk_guard_00bf86c0;
    LineNormalizer::LineNormalizer(aLStack_e0,0x20,10000);
    LineNormalizer::normalize_line((BasicImage *)aLStack_e0,param_4);
    plVar3 = plStack_1a8;
    pIVar2 = local_1b0;
    if (local_1b0 != (Image *)0x0) {
      if (param_1[0xd0] != (AlphabetAndOrientationRNNEngine)0x0) {
        this = (boost *)(param_1 + 0x100);
        boost::lexical_cast<std::string,int>(this,extraout_x1);
        puVar7 = (std::uint64_t *)std::string::append((char *)&local_1b0);
        local_100 = (double *)*puVar7;
        uStack_f0 = (std::uint64_t)puVar7[2];
        cStack_e9 = (char)((std::uint64_t)puVar7[2] >> 0x38);
        uStack_f8 = (std::uint64_t)puVar7[1];
        uStack_f1 = (std::uint8_t)((std::uint64_t)puVar7[1] >> 0x38);
        puVar7[1] = 0;
        puVar7[2] = 0;
        *puVar7 = 0;
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        local_119 = '\x0f';
        local_130 = 0x6f6e;
        cStack_12e = 0x72;
        uStack_12d = 0x696c616d;
        uStack_129 = 0x7a;
        uStack_128 = 0x656e696c5f6465;
        local_121 = 0;
        psVar9 = (string *)(param_1 + 0xb8);
        std::string::string((string *)&local_1b0,psVar9);
        psVar8 = (string *)boost::filesystem::path::operator/=((path *)&local_1b0,(path *)&local_130);
        std::string::string((string *)&local_90,psVar8);
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        std::string::string((string *)&local_1b0,(string *)&local_100);
        psVar8 = (string *)
                 boost::filesystem::path::replace_extension((path *)&local_90,(path *)&local_1b0);
        std::string::string((string *)&local_118,psVar8);
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        if (local_119 < '\0') {
          operator_delete((void *)CONCAT17(uStack_129,
                                           CONCAT43(uStack_12d,CONCAT12(cStack_12e,local_130))));
        }
        common::write_image(pIVar2,(path *)&local_118);
        piVar12 = extraout_x1_00;
        if (param_5 != (Image *)0x0) {
          boost::lexical_cast<std::string,int>(this,extraout_x1_00);
          puVar7 = (std::uint64_t *)std::string::append((char *)&local_1b0);
          local_80 = (long *)puVar7[2];
          uStack_88 = (std::uint64_t)puVar7[1];
          uStack_81 = (std::uint8_t)((std::uint64_t)puVar7[1] >> 0x38);
          local_90 = (std::uint64_t)*puVar7;
          uStack_89 = (std::uint8_t)((std::uint64_t)*puVar7 >> 0x38);
          puVar7[1] = 0;
          puVar7[2] = 0;
          *puVar7 = 0;
          if (local_1a0 < 0) {
            operator_delete(local_1b0);
          }
          local_149 = '\r';
          local_160 = 0x696769726f;
          uStack_15b = 0x6c616e;
          uStack_158 = 0x656e696c5f;
          local_153 = 0;
          std::string::string((string *)&local_1b0,psVar9);
          psVar8 = (string *)
                   boost::filesystem::path::operator/=((path *)&local_1b0,(path *)&local_160);
          std::string::string((string *)&local_148,psVar8);
          if (local_1a0 < 0) {
            operator_delete(local_1b0);
          }
          std::string::string((string *)&local_1b0,(string *)&local_90);
          psVar8 = (string *)
                   boost::filesystem::path::replace_extension((path *)&local_148,(path *)&local_1b0);
          std::string::string((string *)&local_130,psVar8);
          if (local_1a0 < 0) {
            operator_delete(local_1b0);
          }
          if (local_131 < '\0') {
            operator_delete((void *)CONCAT26(uStack_142,local_148));
          }
          if (local_149 < '\0') {
            operator_delete((void *)CONCAT35(uStack_15b,local_160));
          }
          common::write_image(param_5,(path *)&local_130);
          piVar12 = extraout_x1_01;
          if (local_119 < '\0') {
            operator_delete((void *)CONCAT17(uStack_129,
                                             CONCAT43(uStack_12d,CONCAT12(cStack_12e,local_130))));
            piVar12 = extraout_x1_02;
          }
        }
        boost::lexical_cast<std::string,int>(this,piVar12);
        puVar7 = (std::uint64_t *)std::string::append((char *)&local_1b0);
        pdVar14 = (double *)*puVar7;
        uStack_88 = (std::uint64_t)((std::uint64_t)*(std::uint64_t *)((long)puVar7 + 0xf) >> 8);
        local_90 = (std::uint64_t)puVar7[1];
        uStack_89 = (std::uint8_t)((std::uint64_t)puVar7[1] >> 0x38);
        cVar1 = *(char *)((long)puVar7 + 0x17);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        if (cStack_e9 < '\0') {
          operator_delete(local_100);
        }
        uStack_f8 = local_90;
        uStack_f1 = uStack_89;
        uStack_f0 = uStack_88;
        local_100 = pdVar14;
        cStack_e9 = cVar1;
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        local_131 = '\x0e';
        local_148 = 0x6972616e6962;
        uStack_142 = 0x657a;
        uStack_140 = 0x656e696c5f64;
        local_13a = 0;
        std::string::string((string *)&local_1b0,psVar9);
        psVar9 = (string *)boost::filesystem::path::operator/=((path *)&local_1b0,(path *)&local_148);
        std::string::string((string *)&local_130,psVar9);
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        std::string::string((string *)&local_1b0,(string *)&local_100);
        psVar9 = (string *)
                 boost::filesystem::path::replace_extension((path *)&local_130,(path *)&local_1b0);
        std::string::string((string *)&local_90,psVar9);
        if (local_1a0 < 0) {
          operator_delete(local_1b0);
        }
        if (local_119 < '\0') {
          operator_delete((void *)CONCAT17(uStack_129,
                                           CONCAT43(uStack_12d,CONCAT12(cStack_12e,local_130))));
        }
        if (local_131 < '\0') {
          operator_delete((void *)CONCAT26(uStack_142,local_148));
        }
        common::write_image((BasicImage *)param_4,(path *)&local_90);
        if ((long)local_108 < 0) {
          operator_delete(local_118);
        }
        if (cStack_e9 < '\0') {
          operator_delete(local_100);
        }
      }
      local_100 = (double *)0x0;
      uStack_f8 = 0;
      uStack_f1 = 0;
      uStack_f0 = 0;
      cStack_e9 = 0;
      local_130 = 0;
      cStack_12e = '\0';
      (**(code **)(**(long **)(param_1 + 0x20) + 0x38))
                (*(long **)(param_1 + 0x20),pIVar2,&local_100,&local_130);
      if (cStack_12e == '\0') {
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        uStack_170 = 0;
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        plStack_1a8 = (long *)0x0;
        local_1b0 = (Image *)0x0;
        local_118 = (std::uint64_t *)0x0;
        local_110 = (std::uint64_t *)0x0;
        local_108 = (std::uint64_t *)0x0;
        local_118 = operator_new(0x10);
        puVar7 = local_118 + 2;
        local_108 = puVar7;
        _bzero(local_118,0x10);
        pdVar14 = local_100;
        lVar10 = CONCAT17(uStack_f1,uStack_f8);
        local_110 = puVar7;
        iVar5 = (**(code **)(**(long **)(param_1 + 0x20) + 8))();
        *local_118 = 0x100000001;
        uVar6 = (**(code **)(**(long **)(param_1 + 0x20) + 8))();
        iVar4 = 0;
        if ((long)iVar5 != 0) {
          iVar4 = (int)((std::uint64_t)(lVar10 - (long)pdVar14 >> 3) / (std::uint64_t)(long)iVar5);
        }
        *(std::uint32_t *)(local_118 + 1) = uVar6;
        *(int *)((long)local_118 + 0xc) = iVar4;
        caffe::Blob<float>::Reshape((Blob<float> *)&local_1b0,(vector *)&local_118);
        lVar10 = caffe::Blob<float>::mutable_cpu_data((Blob<float> *)&local_1b0);
        if (0 < iVar4) {
          lVar13 = 0;
          lVar16 = CONCAT17(uStack_f1,uStack_f8) - (long)local_100;
          pdVar14 = local_100;
          do {
            if (lVar13 < lVar16 >> 3) {
              pfVar17 = (float *)(lVar10 + lVar13 * 4);
              pdVar15 = pdVar14;
              do {
                pdVar14 = pdVar15 + 1;
                *pfVar17 = (float)*pdVar15;
                pfVar17 = pfVar17 + iVar4;
                pdVar15 = pdVar14;
              } while (pfVar17 < (float *)(lVar10 + (lVar16 >> 1)));
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 < iVar4);
        }
        local_90 = 0;
        uStack_89 = 0;
        uStack_88 = 0;
        uStack_81 = 0;
        local_80 = (long *)0x0;
        plVar11 = operator_new(8);
        local_80 = plVar11 + 1;
        *plVar11 = (long)&local_1b0;
        local_90 = SUB87(plVar11,0);
        uStack_89 = (std::uint8_t)((std::uint64_t)plVar11 >> 0x38);
        uStack_88 = SUB87(local_80,0);
        uStack_81 = (std::uint8_t)((std::uint64_t)local_80 >> 0x38);
        *param_3 = 0.0;
        caffe::Net<float>::Reshape(*(Net<float> **)(param_1 + 0x50),(vector *)&local_90);
        caffe::Net<float>::Forward(*(Net<float> **)(param_1 + 0x50),(vector *)&local_90,param_3);
        best_label_seq(param_1,param_2,**(std::uint64_t **)(*(long *)(param_1 + 0x50) + 0x238));
        if ((void *)CONCAT17(uStack_89,local_90) != (void *)0x0) {
          uStack_88 = local_90;
          uStack_81 = uStack_89;
          operator_delete((void *)CONCAT17(uStack_89,local_90));
        }
        if (local_118 != (std::uint64_t *)0x0) {
          local_110 = local_118;
          operator_delete(local_118);
        }
        caffe::Blob<float>::~Blob((Blob<float> *)&local_1b0);
      }
      if (local_100 != (double *)0x0) {
        uStack_f8 = SUB87(local_100,0);
        uStack_f1 = (std::uint8_t)((std::uint64_t)local_100 >> 0x38);
        operator_delete(local_100);
      }
    }
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar4 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    if (local_c8 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)local_c8[1];
      *(int *)(local_c8 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_c8 + 0x10))(local_c8);
        LOAcquire();
        iVar4 = *(int *)((long)local_c8 + 0xc);
        *(int *)((long)local_c8 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*local_c8 + 0x18))(local_c8);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_78) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t stream_boost_filesystem_path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:723548-723590 @ 00349530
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

[[maybe_unused]] std::uint64_t operator_fn_10() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:723599-723696 @ 00349718
  // original_name: operator<<
  #if 0
  ostream * operator<<(ostream *param_1,AlphabetAndOrientationRNNResultCandidate *param_2)

  {
    std::uint64_t uVar1;
    char **ppcVar2;
    char *pcVar3;
    char cVar4;
    ostream *poVar5;
    long *plVar6;
    std::uint64_t uVar7;
    char *local_d0;
    std::uint64_t uStack_c8;
    byte local_b9;
    id aiStack_b8 [8];
    std::uint16_t local_b0;
    std::uint64_t uStack_ae;
    std::uint64_t uStack_a8;
    byte local_99;
    std::uint16_t local_98;
    std::uint8_t uStack_96;
    std::uint64_t uStack_95;
    char local_81;
    std::uint32_t local_80;
    std::uint32_t uStack_7c;
    char local_69;
    std::uint32_t local_68;
    std::uint32_t uStack_64;
    char local_51;
    std::uint16_t local_50;
    std::uint8_t uStack_4e;
    std::uint64_t uStack_4d;
    char local_39;
    long local_38;
    
    local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_99 = 1;
    local_b0 = 0x30;
    local_81 = '\x02';
    local_98 = 0x3039;
    uStack_96 = 0;
    local_69 = '\x03';
    local_80 = 0x303831;
    local_51 = '\x03';
    local_68 = 0x303732;
    local_39 = '\x02';
    local_50 = 0x312d;
    uStack_4e = 0;
    enums::Enum<common::AlphabetTag,std::string>::string();
    ppcVar2 = (char **)local_d0;
    if (-1 < (char)local_b9) {
      uStack_c8 = (std::uint64_t)local_b9;
      ppcVar2 = &local_d0;
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (param_1,(char *)ppcVar2,uStack_c8);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
    uVar7 = (std::uint64_t)*(std::uint32_t *)(param_2 + 4);
    uVar1 = (&uStack_a8)[uVar7 * 3];
    pcVar3 = *(char **)(&local_b0 + uVar7 * 0xc);
    if (-1 < (char)(&local_99)[uVar7 * 0x18]) {
      uVar1 = (std::uint64_t)(&local_99)[uVar7 * 0x18];
      pcVar3 = (char *)(&local_b0 + uVar7 * 0xc);
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar3,uVar1);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(double *)(param_2 + 0x10));
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," ",1);
    cVar4 = std::ostream::operator<<(poVar5,*(double *)(param_2 + 8));
    std::ios_base::getloc();
    plVar6 = (long *)std::locale::use_facet(aiStack_b8);
    (**(code **)(*plVar6 + 0x38))(plVar6,10);
    std::locale::~locale((locale *)aiStack_b8);
    std::ostream::put(cVar4);
    std::ostream::flush();
    if ((char)local_b9 < '\0') {
      operator_delete(local_d0);
    }
    if (local_39 < '\0') {
      operator_delete((void *)CONCAT53(uStack_4d,CONCAT12(uStack_4e,local_50)));
    }
    if (local_51 < '\0') {
      operator_delete((void *)CONCAT44(uStack_64,local_68));
    }
    if (local_69 < '\0') {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_81 < '\0') {
      operator_delete((void *)CONCAT53(uStack_95,CONCAT12(uStack_96,local_98)));
    }
    if ((char)local_99 < '\0') {
      operator_delete((void *)CONCAT62(uStack_ae,local_b0));
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_38) {
                      /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return param_1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void best_label_seq() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:723710-723860 @ 00349a14
  // original_name: best_label_seq
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::best_label_seq
            (AlphabetAndOrientationRNNEngine *this,AlphabetAndOrientationRNNResult *param_1,
            Blob *param_2,std::uint64_t param_4_00,int param_4,std::uint64_t param_6,std::uint64_t param_7_00,
            string *param_7,std::uint32_t param_9)

  {
    std::uint8_t *puVar1;
    AlphabetAndOrientationRNNResultCandidate *pAVar2;
    std::uint8_t *puVar3;
    ostream *poVar4;
    string *psVar5;
    long *plVar6;
    AlphabetAndOrientationRNNResultCandidate *pAVar7;
    void *local_340 [2];
    char local_329;
    void *local_328 [2];
    char local_311;
    string local_310;
    std::uint64_t uStack_30f;
    std::uint64_t uStack_308;
    byte bStack_2f9;
    std::uint8_t *local_2f8;
    std::uint64_t local_2f0;
    std::uint8_t *local_2e8;
    std::uint8_t *local_2e0 [8];
    void *local_2a0;
    std::uint64_t uStack_298;
    long local_290;
    std::uint64_t uStack_288;
    std::uint32_t local_280;
    std::uint8_t *local_278 [17];
    std::uint64_t local_1f0;
    std::uint32_t local_1e8;
    void *local_1e0;
    std::uint64_t uStack_1d8;
    std::uint64_t local_1d0;
    void *local_1c0 [2];
    char local_1a9;
    void *local_1a8;
    void *local_1a0;
    std::uint64_t local_198;
    void *local_190 [2];
    ostream aoStack_180 [7];
    char local_179;
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    asStack_178 [136];
    ios aiStack_f0 [152];
    long local_58;
    
    local_58 = *(long *)PTR____stack_chk_guard_00bf86c0;
    local_1a8 = (void *)0x0;
    local_1a0 = (void *)0x0;
    local_198 = 0;
    create_best_path_from_activations(this,param_2,(vector *)&local_1a8,-1);
    populate_result_from_best_path(this,&local_1a8,param_9,param_2,param_1);
    std::string::string((string *)local_1c0,param_7);
    if (this[0xd0] == (AlphabetAndOrientationRNNEngine)0x0) goto joined_r0x00349c9c;
    std::string::string((string *)&local_1e0,param_7);
    puVar3 = PTR_vtable_00bf8638;
    puVar1 = PTR_vtable_00bf8638 + 0x40;
    local_278[0] = PTR_construction_vtable_00bf82e0 + 0x40;
    local_2f0 = 0;
    local_2f8 = PTR_construction_vtable_00bf82e0 + 0x18;
    local_2e8 = puVar1;
    std::ios_base::init((ios *)local_278);
    local_278[0] = puVar3 + 0x68;
    local_1f0 = 0;
    local_1e8 = 0xffffffff;
    local_2f8 = puVar3 + 0x18;
    local_2e8 = puVar1;
    std::streambuf::streambuf((streambuf *)local_2e0);
    puVar1 = PTR_vtable_00bf8628;
    local_2e0[0] = PTR_vtable_00bf8628 + 0x10;
    uStack_298 = 0;
    local_2a0 = (void *)0x0;
    uStack_288 = 0;
    local_290 = 0;
    local_280 = 0x18;
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_2e8,"solution_activations_",0x15);
    poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_4);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar4,".txt",4);
    std::stringbuf::str();
    std::string::string((string *)local_328,(string *)local_340);
    std::string::string((string *)local_190,(string *)&local_1e0);
    psVar5 = (string *)boost::filesystem::path::operator/=((path *)local_190,(path *)local_328);
    std::string::string(&local_310,psVar5);
    if (local_179 < '\0') {
      operator_delete(local_190[0]);
      if (local_1d0._7_1_ < '\0') goto LAB_00349cfc;
    }
    else if (local_1d0 < 0) {
  LAB_00349cfc:
      operator_delete(local_1e0);
    }
    local_1e0 = (void *)CONCAT71(uStack_30f,local_310);
    uStack_1d8 = uStack_308;
    local_1d0 = (std::uint64_t)bStack_2f9 << 0x38;
    bStack_2f9 = 0;
    local_310 = (string)0x0;
    if (local_311 < '\0') {
      operator_delete(local_328[0]);
    }
    if (local_329 < '\0') {
      operator_delete(local_340[0]);
    }
    boost::iostreams::
    stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
    stream<boost::filesystem::path>((path *)local_190,(type *)&local_1e0);
    plVar6 = (long *)AlphabetAndOrientationRNNResult::get_all_results(param_1);
    pAVar7 = (AlphabetAndOrientationRNNResultCandidate *)*plVar6;
    pAVar2 = (AlphabetAndOrientationRNNResultCandidate *)plVar6[1];
    if (pAVar7 != pAVar2) {
      do {
        ::operator<<(aoStack_180,pAVar7);
        pAVar7 = pAVar7 + 0x18;
      } while (pAVar2 != pAVar7);
    }
    std::iostream::~iostream((iostream *)local_190);
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
    ::~stream_buffer(asStack_178);
    std::ios::~ios(aiStack_f0);
    local_2f8 = puVar3 + 0x18;
    local_278[0] = puVar3 + 0x68;
    local_2e0[0] = puVar1 + 0x10;
    local_2e8 = puVar3 + 0x40;
    if (local_290 < 0) {
      operator_delete(local_2a0);
    }
    std::streambuf::~streambuf((streambuf *)local_2e0);
    std::iostream::~iostream((iostream *)&local_2f8);
    std::ios::~ios((ios *)local_278);
    if (local_1d0._7_1_ < '\0') {
      operator_delete(local_1e0);
    }
  joined_r0x00349c9c:
    if (local_1a9 < '\0') {
      operator_delete(local_1c0[0]);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_58) {
      return;
    }
                      /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void create_best_path_from_activations() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:723870-724129 @ 00349ec8
  // original_name: create_best_path_from_activations
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::create_best_path_from_activations
            (AlphabetAndOrientationRNNEngine *this,Blob *param_1,vector *param_2,int param_3)

  {
    char *pcVar1;
    std::uint32_t uVar2;
    std::uint32_t uVar3;
    float fVar4;
    std::uint64_t *puVar5;
    std::uint64_t *puVar6;
    int iVar7;
    char *pcVar8;
    void *pvVar9;
    long lVar10;
    char *extraout_x0;
    char *extraout_x0_00;
    char *extraout_x0_01;
    int *piVar11;
    int *piVar12;
    std::uint32_t uVar13;
    int iVar14;
    long lVar15;
    std::uint64_t *puVar16;
    std::uint64_t uVar17;
    size_t sVar18;
    void *pvVar19;
    char *pcVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    float fVar23;
    void *local_90;
    void *local_88;
    void *local_80;
    std::uint64_t *local_78;
    std::uint64_t *local_70;
    std::uint64_t local_68;
    
    pcVar8 = (char *)caffe::Blob<float>::CanonicalAxisIndex
                               ((Blob<float> *)param_1,
                                (int)((std::uint64_t)(*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x30))
                                     >> 2) + -1);
    uVar2 = *(std::uint32_t *)(*(long *)(param_1 + 0x30) + (long)(int)pcVar8 * 4);
    uVar21 = (std::uint64_t)(int)uVar2;
    iVar14 = *(int *)(param_1 + 0x48);
    pvVar19 = *(void **)param_2;
    *(void **)(param_2 + 8) = pvVar19;
    uVar17 = uVar21 * 4;
    if ((std::uint64_t)(*(long *)(param_2 + 0x10) - (long)pvVar19 >> 2) < uVar21) {
      if ((int)uVar2 < 0) {
                      /* WARNING: Subroutine does not return */
        std::__throw_length_error(pcVar8);
      }
      pvVar9 = operator_new(uVar17);
      *(void **)param_2 = pvVar9;
      *(void **)(param_2 + 8) = pvVar9;
      *(void **)(param_2 + 0x10) = (void *)((long)pvVar9 + uVar17);
      if (pvVar19 != (void *)0x0) {
        operator_delete(pvVar19);
      }
    }
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = iVar14 / (int)uVar2;
    }
    local_78 = (std::uint64_t *)0x0;
    local_70 = (std::uint64_t *)0x0;
    local_68 = 0;
    if (0 < (int)uVar3) {
      uVar13 = uVar3;
      if (uVar2 == 0) {
        do {
          caffe::Blob<float>::cpu_data((Blob<float> *)param_1);
          local_90 = (void *)0x0;
          local_88 = (void *)0x0;
          local_80 = (void *)0x0;
          std::
          vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
          ::push_back((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                       *)&local_78,(vector *)&local_90);
          pcVar8 = (char *)0x0;
          if (local_90 != (void *)0x0) {
            local_88 = local_90;
            operator_delete(local_90);
            pcVar8 = extraout_x0_00;
          }
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      else {
        if ((int)uVar2 < 0) {
          caffe::Blob<float>::cpu_data((Blob<float> *)param_1);
          local_90 = (void *)0x0;
          local_88 = (void *)0x0;
          local_80 = (void *)0x0;
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar15 = 0;
        uVar22 = (std::uint64_t)uVar3;
        do {
          lVar10 = caffe::Blob<float>::cpu_data((Blob<float> *)param_1);
          local_90 = (void *)0x0;
          local_88 = (void *)0x0;
          local_80 = (void *)0x0;
          pvVar19 = operator_new(uVar17);
          local_80 = (void *)((long)pvVar19 + uVar21 * 4);
          local_90 = pvVar19;
          if (0 < (int)uVar2) {
            local_88 = pvVar19;
            _memcpy(pvVar19,(void *)(lVar10 + lVar15),uVar17);
            pvVar19 = (void *)((long)pvVar19 + uVar21 * 4);
          }
          local_88 = pvVar19;
          std::
          vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
          ::push_back((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                       *)&local_78,(vector *)&local_90);
          pcVar8 = (char *)0x0;
          if (local_90 != (void *)0x0) {
            local_88 = local_90;
            operator_delete(local_90);
            pcVar8 = extraout_x0;
          }
          lVar15 = lVar15 + uVar17;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
      uVar17 = 0;
      do {
        if ((int)uVar2 < 1) {
          iVar14 = 0;
          piVar12 = *(int **)(param_2 + 8);
          piVar11 = *(int **)(param_2 + 0x10);
          if (param_3 != 0) goto LAB_0034a0e0;
  LAB_0034a0fc:
          if (piVar11 <= piVar12) {
            pvVar19 = *(void **)param_2;
            sVar18 = (long)piVar12 - (long)pvVar19;
            uVar21 = ((long)sVar18 >> 2) + 1;
            if (uVar21 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::__throw_length_error();
            }
            uVar22 = (long)piVar11 - (long)pvVar19 >> 1;
            if (uVar21 <= uVar22) {
              uVar21 = uVar22;
            }
            if (0x1ffffffffffffffe < (std::uint64_t)((long)piVar11 - (long)pvVar19 >> 2)) {
              uVar21 = 0x3fffffffffffffff;
            }
            if (uVar21 == 0) {
              pcVar20 = (char *)0x0;
            }
            else {
              if (uVar21 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
                std::__throw_length_error(pcVar8);
              }
              pcVar8 = operator_new(uVar21 << 2);
              pcVar20 = pcVar8;
            }
            pcVar1 = pcVar20 + ((long)sVar18 >> 2) * 4;
            pcVar1[0] = -1;
            pcVar1[1] = -1;
            pcVar1[2] = -1;
            pcVar1[3] = -1;
            if (0 < (long)sVar18) {
              pcVar8 = _memcpy(pcVar20,pvVar19,sVar18);
            }
            *(char **)param_2 = pcVar20;
            *(char **)(param_2 + 8) = pcVar1 + 4;
            *(char **)(param_2 + 0x10) = pcVar20 + uVar21 * 4;
            goto joined_r0x0034a1ec;
          }
          *piVar12 = -1;
  LAB_0034a070:
          *(int **)(param_2 + 8) = piVar12 + 1;
        }
        else {
          uVar21 = 0;
          iVar14 = 0;
          fVar4 = 0.0;
          do {
            fVar23 = *(float *)(local_78[uVar17 * 3] + uVar21 * 4);
            iVar7 = (int)uVar21;
            if (fVar23 <= fVar4) {
              fVar23 = fVar4;
              iVar7 = iVar14;
            }
            iVar14 = iVar7;
            uVar21 = uVar21 + 1;
            fVar4 = fVar23;
          } while (uVar2 != uVar21);
          piVar12 = *(int **)(param_2 + 8);
          piVar11 = *(int **)(param_2 + 0x10);
          if (iVar14 == param_3) goto LAB_0034a0fc;
  LAB_0034a0e0:
          if (iVar14 == uVar2 - 1) goto LAB_0034a0fc;
          if (piVar12 != piVar11) {
            *piVar12 = iVar14;
            goto LAB_0034a070;
          }
          pvVar19 = *(void **)param_2;
          sVar18 = (long)piVar12 - (long)pvVar19;
          uVar21 = ((long)sVar18 >> 2) + 1;
          if (uVar21 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          uVar22 = (long)piVar11 - (long)pvVar19 >> 1;
          if (uVar21 <= uVar22) {
            uVar21 = uVar22;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)((long)piVar11 - (long)pvVar19 >> 2)) {
            uVar21 = 0x3fffffffffffffff;
          }
          if (uVar21 == 0) {
            pcVar20 = (char *)0x0;
          }
          else {
            if (uVar21 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
              std::__throw_length_error(pcVar8);
            }
            pcVar8 = operator_new(uVar21 << 2);
            pcVar20 = pcVar8;
          }
          *(int *)(pcVar20 + ((long)sVar18 >> 2) * 4) = iVar14;
          if (0 < (long)sVar18) {
            pcVar8 = _memcpy(pcVar20,pvVar19,sVar18);
          }
          *(char **)param_2 = pcVar20;
          *(int **)(param_2 + 8) = (int *)((long)(pcVar20 + ((long)sVar18 >> 2) * 4) + 4);
          *(char **)(param_2 + 0x10) = pcVar20 + uVar21 * 4;
  joined_r0x0034a1ec:
          if (pvVar19 != (void *)0x0) {
            operator_delete(pvVar19);
            pcVar8 = extraout_x0_01;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != uVar3);
    }
    puVar6 = local_78;
    puVar16 = local_70;
    if (local_78 != (std::uint64_t *)0x0) {
      while (puVar5 = puVar16, puVar5 != puVar6) {
        puVar16 = puVar5 + -3;
        pvVar19 = (void *)*puVar16;
        if (pvVar19 != (void *)0x0) {
          puVar5[-2] = pvVar19;
          operator_delete(pvVar19);
        }
      }
      local_70 = puVar6;
      operator_delete(local_78);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void populate_result_from_best_path() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724140-724481 @ 0034a3a8
  // original_name: populate_result_from_best_path
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::populate_result_from_best_path
            (AlphabetAndOrientationRNNEngine *this,long *param_1,int param_3,Blob<float> *param_4,
            AlphabetAndOrientationRNNResult *param_5)

  {
    std::uint32_t uVar1;
    std::uint64_t uVar2;
    bool bVar3;
    std::uint64_t *puVar4;
    std::uint64_t *puVar5;
    code *pcVar6;
    bool bVar7;
    bool bVar8;
    int iVar9;
    long lVar10;
    void *pvVar11;
    char *extraout_x0;
    char *extraout_x0_00;
    char *pcVar12;
    int iVar13;
    std::uint64_t uVar14;
    long lVar15;
    std::uint64_t uVar16;
    std::uint32_t uVar17;
    long *plVar18;
    std::uint64_t uVar19;
    long *plVar20;
    std::uint64_t uVar21;
    std::uint64_t uVar22;
    std::uint64_t uVar23;
    std::uint64_t *puVar24;
    std::uint64_t uVar25;
    std::uint32_t uVar26;
    long lVar27;
    long lVar28;
    std::uint64_t uVar29;
    double dVar30;
    std::uint16_t uVar31;
    std::uint64_t uVar32;
    void *local_a0;
    void *local_98;
    void *local_90;
    std::uint64_t *local_88;
    std::uint64_t *local_80;
    std::uint64_t local_78;
    
    iVar9 = caffe::Blob<float>::CanonicalAxisIndex
                      (param_4,(int)((std::uint64_t)(*(long *)(param_4 + 0x38) - *(long *)(param_4 + 0x30)) >>
                                    2) + -1);
    iVar9 = *(int *)(*(long *)(param_4 + 0x30) + (long)iVar9 * 4);
    lVar27 = (long)iVar9;
    local_88 = (std::uint64_t *)0x0;
    local_80 = (std::uint64_t *)0x0;
    local_78 = 0;
    if (param_1[1] != *param_1) {
      if (iVar9 == 0) {
        uVar23 = 0;
        do {
          caffe::Blob<float>::cpu_data(param_4);
          local_a0 = (void *)0x0;
          local_98 = (void *)0x0;
          local_90 = (void *)0x0;
          std::
          vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
          ::push_back((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                       *)&local_88,(vector *)&local_a0);
          pcVar12 = (char *)0x0;
          if (local_a0 != (void *)0x0) {
            local_98 = local_a0;
            operator_delete(local_a0);
            pcVar12 = extraout_x0_00;
          }
          uVar23 = uVar23 + 1;
          lVar10 = *param_1;
          lVar15 = param_1[1];
        } while (uVar23 < (std::uint64_t)(lVar15 - lVar10 >> 2));
      }
      else {
        if (iVar9 < 0) {
          caffe::Blob<float>::cpu_data(param_4);
          local_a0 = (void *)0x0;
          local_98 = (void *)0x0;
          local_90 = (void *)0x0;
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar28 = 0;
        uVar25 = lVar27 * 4;
        uVar23 = 1;
        do {
          lVar10 = caffe::Blob<float>::cpu_data(param_4);
          local_a0 = (void *)0x0;
          local_98 = (void *)0x0;
          local_90 = (void *)0x0;
          pvVar11 = operator_new(uVar25);
          local_90 = (void *)((long)pvVar11 + lVar27 * 4);
          local_a0 = pvVar11;
          if (0 < iVar9) {
            local_98 = pvVar11;
            _memcpy(pvVar11,(void *)(lVar10 + lVar28),uVar25);
            pvVar11 = (void *)((long)pvVar11 + lVar27 * 4);
          }
          local_98 = pvVar11;
          std::
          vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
          ::push_back((vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
                       *)&local_88,(vector *)&local_a0);
          pcVar12 = (char *)0x0;
          if (local_a0 != (void *)0x0) {
            local_98 = local_a0;
            operator_delete(local_a0);
            pcVar12 = extraout_x0;
          }
          lVar10 = *param_1;
          lVar15 = param_1[1];
          lVar28 = lVar28 + uVar25;
          uVar29 = uVar23 & 0xffffffff;
          uVar23 = uVar23 + 1;
        } while (uVar29 < (std::uint64_t)(lVar15 - lVar10 >> 2));
      }
      if (lVar15 != lVar10) {
        uVar23 = 0;
        lVar27 = -0x18;
        uVar26 = 2;
        uVar25 = 1;
  LAB_0034a588:
        iVar9 = *(int *)(lVar10 + uVar23 * 4);
        uVar29 = (std::uint64_t)iVar9;
        if (iVar9 != -1) {
          lVar28 = lVar27;
          uVar22 = uVar23;
          if (uVar23 != 0) {
            do {
              pcVar12 = (char *)ocr::get_index_max_element_without_reject
                                          ((vector *)((long)local_88 + lVar28));
              if ((int)pcVar12 != iVar9) break;
              bVar7 = *(int *)(*param_1 + uVar22 * 4 + -4) != -1;
              bVar8 = uVar22 != 1;
              bVar3 = 0 < (long)uVar22;
              lVar28 = lVar28 + -0x18;
              uVar22 = uVar22 - 1;
            } while ((!bVar7 && bVar8) && (bVar7 || bVar3));
            lVar10 = *param_1;
            lVar15 = param_1[1];
          }
          uVar16 = lVar15 - lVar10 >> 2;
          uVar22 = uVar25;
          uVar1 = uVar26;
          do {
            uVar17 = uVar1;
            uVar14 = uVar22;
            if (uVar16 <= uVar14) break;
            uVar22 = uVar14 + 1;
            uVar1 = uVar17 + 1;
          } while (*(int *)(lVar10 + uVar14 * 4) == *(int *)(lVar10 + uVar23 * 4));
          iVar13 = (int)(uVar14 + 1);
          uVar22 = uVar14 + 1 & 0xffffffff;
          if (uVar22 < uVar16) {
            lVar10 = (std::uint64_t)uVar17 * 0x18;
            do {
              pcVar12 = (char *)ocr::get_index_max_element_without_reject
                                          ((vector *)((long)local_88 + lVar10));
              if (((int)pcVar12 != iVar9) || (*(int *)(*param_1 + uVar22 * 4) != -1)) break;
              uVar22 = uVar22 + 1;
              lVar10 = lVar10 + 0x18;
            } while (uVar22 < (std::uint64_t)(param_1[1] - *param_1 >> 2));
            iVar13 = (int)uVar22;
          }
          uVar1 = iVar13 - 1;
          if ((long)uVar23 < (long)(int)uVar1) {
            uVar22 = (std::uint64_t)uVar1;
            dVar30 = 0.0;
            plVar18 = local_88 + uVar23 * 3;
            do {
              dVar30 = dVar30 + (double)*(float *)(*plVar18 + uVar29 * 4);
              uVar22 = uVar22 - 1;
              plVar18 = plVar18 + 3;
            } while (uVar23 != uVar22);
          }
          else {
            dVar30 = 0.0;
          }
          uVar22 = *(std::uint64_t *)(this + 0xe0);
          if (uVar22 != 0) {
            uVar32 = CONCAT17(POPCOUNT((char)(uVar22 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar22 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar22 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar22 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar22 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar22 >>
                                                                                          0x10)),
                                                                           CONCAT11(POPCOUNT((char)(
                                                    uVar22 >> 8)),POPCOUNT((char)uVar22))))))));
            uVar31 = NEON_uaddlv(uVar32,1);
            uVar16 = CONCAT62((int6)((std::uint64_t)uVar32 >> 0x10),uVar31) & 0xffffffff;
            if (uVar16 < 2) {
              uVar14 = uVar22 - 1 & uVar29;
            }
            else {
              uVar14 = uVar29;
              if (uVar22 <= uVar29) {
                uVar14 = 0;
                if (uVar22 != 0) {
                  uVar14 = uVar29 / uVar22;
                }
                uVar14 = uVar29 - uVar14 * uVar22;
              }
            }
            plVar18 = *(long **)(*(long *)(this + 0xd8) + uVar14 * 8);
            if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
              uVar19 = uVar22 - 1;
              if (uVar16 < 2) {
                do {
                  if (plVar18[1] == uVar29) {
                    if ((int)plVar18[2] == iVar9) goto LAB_0034a774;
                  }
                  else if ((plVar18[1] & uVar19) != uVar14) goto LAB_0034a8b4;
                  plVar18 = (long *)*plVar18;
                  if (plVar18 == (long *)0x0) goto LAB_0034a8b4;
                } while( true );
              }
              do {
                uVar21 = plVar18[1];
                if (uVar21 == uVar29) {
                  if ((int)plVar18[2] == iVar9) goto LAB_0034a774;
                }
                else {
                  if (uVar22 <= uVar21) {
                    uVar2 = 0;
                    if (uVar22 != 0) {
                      uVar2 = uVar21 / uVar22;
                    }
                    uVar21 = uVar21 - uVar2 * uVar22;
                  }
                  if (uVar21 != uVar14) break;
                }
                plVar18 = (long *)*plVar18;
                if (plVar18 == (long *)0x0) break;
              } while( true );
            }
          }
  LAB_0034a8b4:
          std::__throw_out_of_range(pcVar12);
          goto LAB_0034a8c0;
        }
        goto LAB_0034a56c;
      }
    }
  LAB_0034a50c:
    puVar5 = local_88;
    puVar24 = local_80;
    if (local_88 != (std::uint64_t *)0x0) {
      while (puVar4 = puVar24, puVar4 != puVar5) {
        puVar24 = puVar4 + -3;
        pvVar11 = (void *)*puVar24;
        if (pvVar11 != (void *)0x0) {
          puVar4[-2] = pvVar11;
          operator_delete(pvVar11);
        }
      }
      local_80 = puVar5;
      operator_delete(local_88);
    }
    return;
  LAB_0034a824:
    iVar9 = (int)plVar20[3];
    if (param_3 == 1) {
      if (iVar9 - 1U < 4) {
        iVar9 = *(int *)(&DAT_00a35370 + (long)(int)(iVar9 - 1U) * 4);
      }
      else {
        iVar9 = 1;
      }
    }
    AlphabetAndOrientationRNNResultCandidate::AlphabetAndOrientationRNNResultCandidate
              ((AlphabetAndOrientationRNNResultCandidate *)
               (dVar30 / (double)(int)(uVar1 - (int)uVar23)),0x3ff0000000000000,&local_a0,
               *(std::uint32_t *)((long)plVar18 + 0x14),iVar9);
    pcVar12 = (char *)AlphabetAndOrientationRNNResult::push
                                (param_5,(AlphabetAndOrientationRNNResultCandidate *)&local_a0);
    lVar10 = *param_1;
    lVar15 = param_1[1];
  LAB_0034a56c:
    uVar23 = uVar23 + 1;
    lVar27 = lVar27 + 0x18;
    uVar25 = uVar25 + 1;
    uVar26 = uVar26 + 1;
    if ((std::uint64_t)(lVar15 - lVar10 >> 2) <= uVar23) goto LAB_0034a50c;
    goto LAB_0034a588;
  LAB_0034a774:
    if (uVar16 < 2) {
      uVar14 = uVar19 & uVar29;
    }
    else {
      uVar14 = uVar29;
      if (uVar22 <= uVar29) {
        uVar14 = 0;
        if (uVar22 != 0) {
          uVar14 = uVar29 / uVar22;
        }
        uVar14 = uVar29 - uVar14 * uVar22;
      }
    }
    plVar20 = *(long **)(*(long *)(this + 0xd8) + uVar14 * 8);
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if (uVar16 < 2) {
        do {
          if (plVar20[1] == uVar29) {
            if ((int)plVar20[2] == iVar9) goto LAB_0034a824;
          }
          else if ((plVar20[1] & uVar19) != uVar14) goto LAB_0034a8bc;
          plVar20 = (long *)*plVar20;
          if (plVar20 == (long *)0x0) goto LAB_0034a8bc;
        } while( true );
      }
      do {
        uVar16 = plVar20[1];
        if (uVar16 == uVar29) {
          if ((int)plVar20[2] == iVar9) goto LAB_0034a824;
        }
        else {
          if (uVar22 <= uVar16) {
            uVar19 = 0;
            if (uVar22 != 0) {
              uVar19 = uVar16 / uVar22;
            }
            uVar16 = uVar16 - uVar19 * uVar22;
          }
          if (uVar16 != uVar14) break;
        }
        plVar20 = (long *)*plVar20;
        if (plVar20 == (long *)0x0) break;
      } while( true );
    }
  LAB_0034a8bc:
    std::__throw_out_of_range(pcVar12);
  LAB_0034a8c0:
                      /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x34a8c4);
    (*pcVar6)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void push_back() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724491-724629 @ 0034a990
  // original_name: push_back
  #if 0
  void 
  std::
  vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
  ::push_back(vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>
              *this,vector *param_1)

  {
    std::uint64_t *puVar1;
    void *pvVar2;
    std::uint64_t uVar3;
    void *pvVar4;
    void *pvVar5;
    long lVar6;
    long lVar7;
    std::uint64_t uVar8;
    std::uint64_t *puVar9;
    std::uint64_t *puVar10;
    std::uint64_t *puVar11;
    size_t sVar12;
    std::uint64_t *puVar13;
    long *plVar14;
    std::uint64_t uVar15;
    
    puVar9 = *(std::uint64_t **)(this + 8);
    if (puVar9 == *(std::uint64_t **)(this + 0x10)) {
      puVar11 = *(std::uint64_t **)this;
      lVar7 = (long)puVar9 - (long)puVar11 >> 3;
      uVar3 = lVar7 * -0x5555555555555555 + 1;
      if (0xaaaaaaaaaaaaaaa < uVar3) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar6 = (long)*(std::uint64_t **)(this + 0x10) - (long)puVar11 >> 3;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar3 <= uVar8) {
        uVar3 = uVar8;
      }
      if (0x555555555555554 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
        uVar3 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar3 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar3) {
                      /* WARNING: Subroutine does not return */
          std::__throw_length_error((char *)this);
        }
        pvVar4 = operator_new(uVar3 * 0x18);
      }
      puVar13 = (std::uint64_t *)((long)pvVar4 + lVar7 * 8);
      *puVar13 = 0;
      puVar13[1] = 0;
      puVar13[2] = 0;
      pvVar2 = *(void **)param_1;
      uVar8 = *(long *)(param_1 + 8) - (long)pvVar2;
      if (uVar8 != 0) {
        if ((std::uint64_t)((long)uVar8 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        pvVar5 = operator_new(uVar8);
        plVar14 = (long *)((long)pvVar4 + lVar7 * 8 + 8);
        *plVar14 = (long)pvVar5;
        *puVar13 = pvVar5;
        *(void **)((long)pvVar4 + lVar7 * 8 + 0x10) = (void *)((long)pvVar5 + ((long)uVar8 >> 2) * 4);
        if (0 < (long)uVar8) {
          _memcpy(pvVar5,pvVar2,uVar8);
          pvVar5 = (void *)((long)pvVar5 + uVar8);
        }
        *plVar14 = (long)pvVar5;
      }
      pvVar4 = (void *)((long)pvVar4 + uVar3 * 0x18);
      puVar1 = puVar13 + 3;
      if (puVar9 == puVar11) {
        *(std::uint64_t **)this = puVar13;
        *(std::uint64_t **)(this + 8) = puVar1;
        *(void **)(this + 0x10) = pvVar4;
      }
      else {
        do {
          puVar13[-3] = 0;
          puVar13[-2] = 0;
          puVar13[-1] = 0;
          puVar10 = puVar9 + -3;
          uVar15 = *puVar10;
          puVar13[-2] = puVar9[-2];
          puVar13[-3] = uVar15;
          puVar13[-1] = puVar9[-1];
          *puVar10 = 0;
          puVar9[-2] = 0;
          puVar9[-1] = 0;
          puVar13 = puVar13 + -3;
          puVar9 = puVar10;
        } while (puVar11 != puVar10);
        puVar11 = *(std::uint64_t **)this;
        puVar9 = *(std::uint64_t **)(this + 8);
        *(std::uint64_t **)this = puVar13;
        *(std::uint64_t **)(this + 8) = puVar1;
        *(void **)(this + 0x10) = pvVar4;
        while (puVar13 = puVar9, puVar13 != puVar11) {
          puVar9 = puVar13 + -3;
          pvVar4 = (void *)*puVar9;
          if (pvVar4 != (void *)0x0) {
            puVar13[-2] = pvVar4;
            operator_delete(pvVar4);
          }
        }
      }
      if (puVar11 != (std::uint64_t *)0x0) {
        operator_delete(puVar11);
        return;
      }
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      uVar3 = *(long *)(param_1 + 8) - *(long *)param_1;
      if (uVar3 != 0) {
        if ((std::uint64_t)((long)uVar3 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        pvVar4 = operator_new(uVar3);
        *puVar9 = pvVar4;
        puVar9[1] = pvVar4;
        puVar9[2] = (void *)((long)pvVar4 + ((long)uVar3 >> 2) * 4);
        sVar12 = *(long *)(param_1 + 8) - (long)*(void **)param_1;
        if (0 < (long)sVar12) {
          _memcpy(pvVar4,*(void **)param_1,sVar12);
          pvVar4 = (void *)((long)pvVar4 + sVar12);
        }
        puVar9[1] = pvVar4;
      }
      *(std::uint64_t **)(this + 8) = puVar9 + 3;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_nth_alphabet() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724638-724654 @ 0034ac50
  // original_name: get_nth_alphabet
  #if 0
  std::uint32_t 
  AlphabetAndOrientationRNNEngine::get_nth_alphabet(AlphabetAndOrientationRNNEngine *this,int param_1)

  {
    long lVar1;
    
    if (param_1 == 0) {
      lVar1 = *(long *)(this + 0xa0);
      if (*(long *)(this + 0xa8) == lVar1) {
        return 5;
      }
    }
    else {
      lVar1 = *(long *)(this + 0xa0);
    }
    return *(std::uint32_t *)(lVar1 + (long)param_1 * 4);
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_debug_log_directory_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724663-724679 @ 0034ac78
  // original_name: set_debug_log_directory
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::set_debug_log_directory
            (AlphabetAndOrientationRNNEngine *this,path *param_1)

  {
    long *plVar1;
    
    std::string::operator=((string *)(this + 0xb8),(string *)param_1);
    plVar1 = *(long **)(this + 0x30);
    if (plVar1 != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x0034acb0. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x40))(plVar1,param_1);
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void get_debug_log_directory_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724688-724696 @ 0034acc0
  // original_name: get_debug_log_directory
  #if 0
  void AlphabetAndOrientationRNNEngine::get_debug_log_directory(void)

  {
    long in_x0;
    string *in_x8;
    
    std::string::string(in_x8,(string *)(in_x0 + 0xb8));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void set_debug_mode_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724705-724717 @ 0034accc
  // original_name: set_debug_mode
  #if 0
  void 
  AlphabetAndOrientationRNNEngine::set_debug_mode(AlphabetAndOrientationRNNEngine *this,bool param_1)

  {
    this[0xd0] = (AlphabetAndOrientationRNNEngine)param_1;
    if (*(long **)(this + 0x30) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x0034ace0. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x30) + 0x48))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t get_debug_mode_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724726-724731 @ 0034ace8
  // original_name: get_debug_mode
  #if 0
  AlphabetAndOrientationRNNEngine 
  AlphabetAndOrientationRNNEngine::get_debug_mode(AlphabetAndOrientationRNNEngine *this)

  {
    return this[0xd0];
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void name_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724740-724752 @ 0034acf0
  // original_name: name
  #if 0
  void  AlphabetAndOrientationRNNEngine::name(AlphabetAndOrientationRNNEngine *this)

  {
    char *pcVar1;
    std::uint64_t *in_x8;
    
    pcVar1 = operator_new(0x20);
    *in_x8 = pcVar1;
    in_x8[2] = 0x8000000000000020;
    in_x8[1] = 0x1f;
    builtin_strncpy(pcVar1,"AlphabetAndOrientationRNNEngine",0x20);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void object_name_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724761-724769 @ 0034ad40
  // original_name: object_name
  #if 0
  void AlphabetAndOrientationRNNEngine::object_name(void)

  {
    long in_x0;
    string *in_x8;
    
    std::string::string(in_x8,(string *)(in_x0 + 8));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t ScriptOrientationRessourcesManager() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724778-724806 @ 0034ad4c
  // original_name: ~ScriptOrientationRessourcesManager
  #if 0
  void 
  ScriptOrientationRessourcesManager::~ScriptOrientationRessourcesManager
            (ScriptOrientationRessourcesManager *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)this = &PTR__ScriptOrientationRessourcesManager_00c0cbd8;
    plVar2 = *(long **)(this + 0x10);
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
    common::RessourcesManager::~RessourcesManager((RessourcesManager *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t ScriptOrientationRessourcesManager_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724815-724845 @ 0034adcc
  // original_name: ~ScriptOrientationRessourcesManager
  #if 0
  void 
  ScriptOrientationRessourcesManager::~ScriptOrientationRessourcesManager
            (ScriptOrientationRessourcesManager *this)

  {
    int iVar1;
    void *pvVar2;
    long *plVar3;
    
    *(std::uint8_t ***)this = &PTR__ScriptOrientationRessourcesManager_00c0cbd8;
    plVar3 = *(long **)(this + 0x10);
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
    pvVar2 = (void *)common::RessourcesManager::~RessourcesManager((RessourcesManager *)this);
    operator_delete(pvVar2);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void name_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724854-724866 @ 0034ae50
  // original_name: name
  #if 0
  void  ScriptOrientationRessourcesManager::name(ScriptOrientationRessourcesManager *this)

  {
    char *pcVar1;
    std::uint64_t *in_x8;
    
    pcVar1 = operator_new(0x30);
    *in_x8 = pcVar1;
    in_x8[2] = 0x8000000000000030;
    in_x8[1] = 0x22;
    builtin_strncpy(pcVar1,"ScriptOrientationRessourcesManager",0x23);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t AES_ifstream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724875-724900 @ 0034aea0
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    long *in_x1;
    long lVar1;
    
    lVar1 = *in_x1;
    *(long *)this = lVar1;
    *(long *)(this + 0x10) = in_x1[9];
    *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[10];
    boost::iostreams::detail::
    chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
    ::reset(*(chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
              **)(this + 8));
    std::istream::~istream((istream *)(this + 0x30));
    boost::iostreams::
    stream_buffer<boost::iostreams::easy_file_source<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
    ::~stream_buffer((stream_buffer<boost::iostreams::easy_file_source<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                      *)(this + 0x40));
    std::ios::~ios((ios *)(this + 200));
    boost::iostreams::
    filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
    ::~filtering_stream((filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                         *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724909-724915 @ 0034af34
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    ~AES_ifstream(this + -0x10);
    std::ios::~ios((ios *)(this + 0x150));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724924-724932 @ 0034af64
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    long lVar1;
    
    lVar1 = ~AES_ifstream(this + *(long *)(*(long *)this + -0x18));
    std::ios::~ios((ios *)(lVar1 + 0x160));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724942-724955 @ 0034af90
  // original_name: ~filtering_stream
  #if 0
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  * 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    long lVar1;
    
    lVar1 = ~filtering_stream(this);
    std::ios::~ios((ios *)(lVar1 + 0x30));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724965-724978 @ 0034afc4
  // original_name: ~filtering_stream
  #if 0
  void 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    long lVar1;
    
    lVar1 = ~filtering_stream(this);
    std::ios::~ios((ios *)(lVar1 + 0x30));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void notify() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:724988-725007 @ 0034aff8
  // original_name: notify
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::notify(filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
           *this)

  {
    filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
    *pfVar1;
    
    pfVar1 = this + *(long *)(*(long *)this + -0x18);
    if (*(long *)(*(long *)(this + 0x20) + 0x10) != 0) {
      *(std::uint64_t *)(pfVar1 + 0x28) = *(std::uint64_t *)(*(long *)(*(long *)(this + 0x20) + 8) + 0x10);
      std::ios_base::clear((std::uint32_t)pfVar1);
      return;
    }
    *(std::uint64_t *)(pfVar1 + 0x28) = 0;
    std::ios_base::clear((std::uint32_t)pfVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t filtering_stream_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725017-725027 @ 0034b038
  // original_name: ~filtering_stream
  #if 0
  void 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    ~filtering_stream(this + -0x10);
    std::ios::~ios((ios *)(this + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725037-725048 @ 0034b068
  // original_name: ~filtering_stream
  #if 0
  void 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    ~filtering_stream(this + -0x10);
    std::ios::~ios((ios *)(this + 0x20));
    operator_delete(this + -0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725058-725070 @ 0034b0a4
  // original_name: ~filtering_stream
  #if 0
  void 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    long lVar1;
    
    lVar1 = ~filtering_stream(this + *(long *)(*(long *)this + -0x18));
    std::ios::~ios((ios *)(lVar1 + 0x30));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725080-725095 @ 0034b0d0
  // original_name: ~filtering_stream
  #if 0
  void 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
    *this_00;
    
    this_00 = this + *(long *)(*(long *)this + -0x18);
    ~filtering_stream(this_00);
    std::ios::~ios((ios *)(this_00 + 0x30));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725106-725141 @ 0034b110
  // original_name: ~filtering_stream_base
  #if 0
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  * 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)this = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)(this + 0x10) = &DAT_00c0d268;
    *(std::uint8_t **)(this + 0x30) = &DAT_00c0d290;
    plVar2 = *(long **)(this + 0x28);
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
    std::istream::~istream((istream *)(this + 0x10));
    std::ios::~ios((ios *)(this + 0x30));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725152-725187 @ 0034b1c8
  // original_name: ~filtering_stream_base
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)this = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)(this + 0x10) = &DAT_00c0d268;
    *(std::uint8_t **)(this + 0x30) = &DAT_00c0d290;
    plVar2 = *(long **)(this + 0x28);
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
    std::istream::~istream((istream *)(this + 0x10));
    std::ios::~ios((ios *)(this + 0x30));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725199-725233 @ 0034b280
  // original_name: ~filtering_stream_base
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)(this + -0x10) = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)this = &DAT_00c0d268;
    *(std::uint8_t **)(this + 0x20) = &DAT_00c0d290;
    plVar2 = *(long **)(this + 0x18);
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
    std::istream::~istream((istream *)this);
    std::ios::~ios((ios *)(this + 0x20));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725245-725280 @ 0034b32c
  // original_name: ~filtering_stream_base
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    int iVar1;
    long *plVar2;
    
    *(std::uint8_t ***)(this + -0x10) = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)this = &DAT_00c0d268;
    *(std::uint8_t **)(this + 0x20) = &DAT_00c0d290;
    plVar2 = *(long **)(this + 0x18);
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
    std::istream::~istream((istream *)this);
    std::ios::~ios((ios *)(this + 0x20));
    operator_delete(this + -0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725292-725329 @ 0034b3e4
  // original_name: ~filtering_stream_base
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
    *pfVar1;
    int iVar2;
    long *plVar3;
    
    pfVar1 = this + *(long *)(*(long *)this + -0x18);
    *(std::uint8_t ***)pfVar1 = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)(pfVar1 + 0x10) = &DAT_00c0d268;
    *(std::uint8_t **)(pfVar1 + 0x30) = &DAT_00c0d290;
    plVar3 = *(long **)(pfVar1 + 0x28);
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar2 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    std::istream::~istream((istream *)(pfVar1 + 0x10));
    std::ios::~ios((ios *)(pfVar1 + 0x30));
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_base_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725341-725379 @ 0034b49c
  // original_name: ~filtering_stream_base
  #if 0
  void 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
    *pfVar1;
    int iVar2;
    long *plVar3;
    
    pfVar1 = this + *(long *)(*(long *)this + -0x18);
    *(std::uint8_t ***)pfVar1 = &PTR__filtering_stream_base_00c0d238;
    *(std::uint8_t **)(pfVar1 + 0x10) = &DAT_00c0d268;
    *(std::uint8_t **)(pfVar1 + 0x30) = &DAT_00c0d290;
    plVar3 = *(long **)(pfVar1 + 0x28);
    if (plVar3 != (long *)0x0) {
      LOAcquire();
      iVar2 = (int)plVar3[1];
      *(int *)(plVar3 + 1) = iVar2 + -1;
      LORelease();
      if (iVar2 == 1) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        LOAcquire();
        iVar2 = *(int *)((long)plVar3 + 0xc);
        *(int *)((long)plVar3 + 0xc) = iVar2 + -1;
        LORelease();
        if (iVar2 == 1) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
    std::istream::~istream((istream *)(pfVar1 + 0x10));
    std::ios::~ios((ios *)(pfVar1 + 0x30));
    operator_delete(pfVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725388-725397 @ 0034b55c
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    long lVar1;
    
    lVar1 = ~AES_ifstream(this);
    std::ios::~ios((ios *)(lVar1 + 0x160));
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725406-725413 @ 0034b590
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    ~AES_ifstream(this + -0x10);
    std::ios::~ios((ios *)(this + 0x150));
    operator_delete(this + -0x10);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t AES_ifstream_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725422-725432 @ 0034b5cc
  // original_name: ~AES_ifstream
  #if 0
  void  common::AES_ifstream::~AES_ifstream(AES_ifstream *this)

  {
    AES_ifstream *this_00;
    
    this_00 = this + *(long *)(*(long *)this + -0x18);
    ~AES_ifstream(this_00);
    std::ios::~ios((ios *)(this_00 + 0x160));
    operator_delete(this_00);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t filtering_stream_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725442-725485 @ 0034b60c
  // original_name: ~filtering_stream
  #if 0
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  * 
  boost::iostreams::
  filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
  ::~filtering_stream(filtering_stream<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::public_>
                      *this)

  {
    int iVar1;
    long *in_x1;
    long lVar2;
    long *plVar3;
    
    lVar2 = *in_x1;
    *(long *)this = lVar2;
    *(long *)(this + 0x10) = in_x1[6];
    *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[7];
    if ((*(byte *)(**(long **)(this + 8) + 0x38) & 1) != 0) {
      (**(code **)(**(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28) + 0x30))();
    }
    lVar2 = in_x1[1];
    *(long *)this = lVar2;
    *(long *)(this + 0x10) = in_x1[4];
    *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[5];
    plVar3 = *(long **)(this + 0x28);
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
    std::istream::~istream((istream *)(this + 0x10));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void reset() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725496-725536 @ 0034b718
  // original_name: reset
  #if 0
  void 
  boost::iostreams::detail::
  chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::reset(chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
          *this)

  {
    long lVar1;
    long *plVar2;
    long lVar3;
    long *plVar4;
    long *plVar5;
    
    chain_impl::close(*(chain_impl **)this);
    plVar4 = *(long **)this;
    for (plVar5 = (long *)plVar4[1]; plVar5 != plVar4; plVar5 = (long *)plVar5[1]) {
      if (((*(std::uint32_t *)(plVar4 + 7) ^ 0xffffffff) & 5) != 0) {
        (**(code **)(*(long *)plVar5[2] + 0x88))((long *)plVar5[2],0);
      }
      plVar2 = (long *)plVar5[2];
      plVar5[2] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
    }
    if (plVar4[2] != 0) {
      lVar1 = *plVar4;
      plVar5 = (long *)plVar4[1];
      lVar3 = *plVar5;
      *(std::uint64_t *)(lVar3 + 8) = *(std::uint64_t *)(lVar1 + 8);
      **(long **)(lVar1 + 8) = lVar3;
      plVar4[2] = 0;
      while (plVar5 != plVar4) {
        plVar2 = (long *)plVar5[1];
        operator_delete(plVar5);
        plVar5 = plVar2;
      }
    }
    *(std::uint32_t *)(plVar4 + 7) = *(std::uint32_t *)(plVar4 + 7) & 0xfffffffc;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void close() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725547-725591 @ 0034b7f0
  // original_name: close
  #if 0
  void 
  boost::iostreams::detail::
  chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::chain_impl::close(chain_impl *this)

  {
    std::uint8_t **local_98 [8];
    std::uint32_t local_58;
    std::uint8_t local_53;
    std::uint64_t local_50;
    std::uint64_t uStack_48;
    std::uint64_t uStack_40;
    std::uint64_t uStack_38;
    std::uint32_t local_30;
    basic_null_device abStack_28 [8];
    
    if ((*(std::uint32_t *)(this + 0x38) >> 1 & 1) != 0) {
      *(std::uint32_t *)(this + 0x38) = *(std::uint32_t *)(this + 0x38) & 0xfffffffd;
      std::streambuf::streambuf((streambuf *)local_98);
      local_58 = 0;
      local_53 = 0;
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      local_30 = 4;
      local_98[0] = &PTR__stream_buffer_00c0ced0;
      if (((byte)this[0x38] & 1) == 0) {
        stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
        ::open_impl((stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                     *)local_98,abStack_28,-1,-1);
        (**(code **)(**(long **)(*(long *)this + 0x10) + 0x70))
                  (*(long **)(*(long *)this + 0x10),local_98);
      }
      (**(code **)(**(long **)(*(long *)(this + 8) + 0x10) + 0x30))();
      execute_foreach<std::reverse_iterator<std::__list_iterator<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>*,void*>>,boost::iostreams::detail::chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>::closer>
                (this,this,*(std::uint64_t *)(this + 8),*(std::uint64_t *)(this + 8),8);
      execute_foreach<std::__list_iterator<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>*,void*>,boost::iostreams::detail::chain_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,char,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>::closer>
                (*(std::uint64_t *)(this + 8),this,0x10);
      stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
      ::~stream_buffer((stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                        *)local_98);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t stream_buffer() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725693-725702 @ 0034bb08
  // original_name: ~stream_buffer
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~stream_buffer(stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725713-725725 @ 0034bb0c
  // original_name: ~stream_buffer
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~stream_buffer(stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                   *this)

  {
    void *pvVar1;
    
    pvVar1 = (void *)~stream_buffer(this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void imbue() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725736-725753 @ 0034bb20
  // original_name: imbue
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::imbue(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
          *this,locale *param_1)

  {
    long *plVar1;
    locale alStack_28 [8];
    
    if ((((byte)this[0x68] & 1) != 0) && (plVar1 = *(long **)(this + 0x48), plVar1 != (long *)0x0)) {
      (**(code **)(*plVar1 + 0x10))();
      std::locale::locale(alStack_28,(locale *)(plVar1 + 1));
      std::locale::operator=((locale *)(plVar1 + 1),param_1);
      std::locale::~locale(alStack_28);
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekoff() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725764-725771 @ 0034bb84
  // original_name: seekoff
  #if 0
  void boost::iostreams::detail::
       indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
       ::seekoff(void)

  {
    seek_impl();
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void seekpos_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725782-725808 @ 0034bb88
  // original_name: seekpos
  #if 0
  void boost::iostreams::detail::
       indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
       ::seekpos(long *param_1)

  {
    code *pcVar1;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if (param_1[6] != 0) {
      (**(code **)(*param_1 + 0x30))(param_1);
    }
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    uStack_28 = std::iostream_category();
    local_30 = 1;
    std::ios_base::failure::failure(afStack_50,"no random access",(error_code *)&local_30);
    throw_exception<std::ios_base::failure>(afStack_50);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x34bbec);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t sync() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725819-725844 @ 0034bc04
  // original_name: sync
  #if 0
  std::uint64_t 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::sync(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
         *this)

  {
    code *pcVar1;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if (*(long *)(this + 0x30) - *(long *)(this + 0x28) < 1) {
      if (*(long **)(this + 0x48) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x48) + 0x30))();
      }
      return 0;
    }
    uStack_28 = std::iostream_category();
    local_30 = 1;
    std::ios_base::failure::failure(afStack_50,"no write access",(error_code *)&local_30);
    throw_exception<std::ios_base::failure>(afStack_50);
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x34bc78);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t underflow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725855-725897 @ 0034bcac
  // original_name: underflow
  #if 0
  std::uint64_t 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::underflow(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
              *this)

  {
    long lVar1;
    size_t sVar2;
    byte *pbVar3;
    size_t sVar4;
    long lVar5;
    
    pbVar3 = *(byte **)(this + 0x18);
    if (pbVar3 == (byte *)0x0) {
      (**(code **)(*(long *)this + 0xa8))(this);
      pbVar3 = *(byte **)(this + 0x18);
      if (*(byte **)(this + 0x20) <= pbVar3) goto LAB_0034bcfc;
    }
    else if (*(byte **)(this + 0x20) <= pbVar3) {
  LAB_0034bcfc:
      sVar4 = *(size_t *)(this + 0x60);
      sVar2 = sVar4;
      if ((long)pbVar3 - *(long *)(this + 0x10) <= (long)sVar4) {
        sVar2 = (long)pbVar3 - *(long *)(this + 0x10);
      }
      if (sVar2 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = -sVar2;
        _memmove((void *)(*(long *)(this + 0x50) + (sVar4 - sVar2)),pbVar3 + -sVar2,sVar2);
        sVar4 = *(size_t *)(this + 0x60);
      }
      lVar1 = *(long *)(this + 0x50) + sVar4;
      *(std::uint32_t *)(this + 0x40) = *(std::uint32_t *)(this + 0x40) | 1;
      *(long *)(this + 0x10) = lVar1 + lVar5;
      *(long *)(this + 0x18) = lVar1;
      *(long *)(this + 0x20) = lVar1;
      return 0xffffffff;
    }
    return (std::uint64_t)*pbVar3;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t pbackfail() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725908-725941 @ 0034bd68
  // original_name: pbackfail
  #if 0
  int 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::pbackfail(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
              *this,int param_1)

  {
    int iVar1;
    code *pcVar2;
    std::uint8_t *puVar3;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if (*(long *)(this + 0x18) != *(long *)(this + 0x10)) {
      puVar3 = (std::uint8_t *)(*(long *)(this + 0x18) + -1);
      *(std::uint8_t **)(this + 0x18) = puVar3;
      if (param_1 != -1) {
        *puVar3 = (char)param_1;
      }
      iVar1 = 0;
      if (param_1 != -1) {
        iVar1 = param_1;
      }
      return iVar1;
    }
    uStack_28 = std::iostream_category();
    local_30 = 1;
    std::ios_base::failure::failure(afStack_50,"putback buffer full",(error_code *)&local_30);
    throw_exception<std::ios_base::failure>(afStack_50);
                      /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x34bddc);
    (*pcVar2)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t overflow() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:725952-726001 @ 0034bdf4
  // original_name: overflow
  #if 0
  int 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::overflow(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
             *this,int param_1)

  {
    int iVar1;
    std::uint8_t *puVar2;
    code *pcVar3;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if ((((byte)this[0x68] >> 1 & 1) != 0) && (*(long *)(this + 0x30) == 0)) {
      (**(code **)(*(long *)this + 0xb0))(this);
    }
    if (param_1 == -1) {
  LAB_0034be48:
      iVar1 = 0;
      if (param_1 != -1) {
        iVar1 = param_1;
      }
      return iVar1;
    }
    if (((byte)this[0x68] >> 1 & 1) == 0) {
      uStack_28 = std::iostream_category();
      local_30 = 1;
      std::ios_base::failure::failure(afStack_50,"no write access",(error_code *)&local_30);
      throw_exception<std::ios_base::failure>(afStack_50);
    }
    else {
      puVar2 = *(std::uint8_t **)(this + 0x30);
      if (puVar2 != *(std::uint8_t **)(this + 0x38)) {
        *puVar2 = (char)param_1;
        *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
        goto LAB_0034be48;
      }
      if ((long)puVar2 - *(long *)(this + 0x28) < 1) {
        return -1;
      }
      uStack_28 = std::iostream_category();
      local_30 = 1;
      std::ios_base::failure::failure(afStack_50,"no write access",(error_code *)&local_30);
      throw_exception<std::ios_base::failure>(afStack_50);
    }
                      /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x34bef8);
    (*pcVar3)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_next() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726013-726022 @ 0034bf14
  // original_name: set_next
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::set_next(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
             *this,linked_streambuf *param_1)

  {
    *(linked_streambuf **)(this + 0x48) = param_1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void close_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726033-726046 @ 0034bf1c
  // original_name: close_impl
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::close_impl(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
               *this,std::uint32_t param_1)

  {
    if (param_1 == 8) {
      *(std::uint64_t *)(this + 0x10) = 0;
      *(std::uint64_t *)(this + 0x18) = 0;
      *(std::uint64_t *)(this + 0x20) = 0;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t auto_close() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726057-726065 @ 0034bf30
  // original_name: auto_close
  #if 0
  byte 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::auto_close(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
               *this)

  {
    return (byte)this[0x68] >> 2 & 1;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void set_auto_close() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726076-726091 @ 0034bf3c
  // original_name: set_auto_close
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::set_auto_close(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                   *this,bool param_1)

  {
    std::uint32_t uVar1;
    
    uVar1 = 4;
    if (!param_1) {
      uVar1 = 0;
    }
    *(std::uint32_t *)(this + 0x68) = *(std::uint32_t *)(this + 0x68) & 0xfffffffb | uVar1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] bool strict_sync() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726102-726129 @ 0034bf5c
  // original_name: strict_sync
  #if 0
  bool 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::strict_sync(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                *this)

  {
    code *pcVar1;
    int iVar2;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if (0 < *(long *)(this + 0x30) - *(long *)(this + 0x28)) {
      uStack_28 = std::iostream_category();
      local_30 = 1;
      std::ios_base::failure::failure(afStack_50,"no write access",(error_code *)&local_30);
      throw_exception<std::ios_base::failure>(afStack_50);
                      /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x34bfe8);
      (*pcVar1)();
    }
    if (*(long **)(this + 0x48) != (long *)0x0) {
      iVar2 = (**(code **)(**(long **)(this + 0x48) + 0x30))();
      return iVar2 != -1;
    }
    return true;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return false;
}

[[maybe_unused]] std::int64_t component_type() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726140-726147 @ 0034c01c
  // original_name: component_type
  #if 0
  std::uint8_t **
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::component_type(void)

  {
    return &basic_null_device<char,boost::iostreams::input>::typeinfo;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t component_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726158-726167 @ 0034c028
  // original_name: component_impl
  #if 0
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  * 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::component_impl(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                   *this)

  {
    return this + 0x44;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void init_get_area() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726178-726192 @ 0034c030
  // original_name: init_get_area
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::init_get_area(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                  *this)

  {
    std::uint64_t uVar1;
    
    uVar1 = *(std::uint64_t *)(this + 0x50);
    *(std::uint64_t *)(this + 0x10) = uVar1;
    *(std::uint64_t *)(this + 0x18) = uVar1;
    *(std::uint64_t *)(this + 0x20) = uVar1;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void init_put_area() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726203-726223 @ 0034c040
  // original_name: init_put_area
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::init_put_area(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                  *this)

  {
    long lVar1;
    
    if (((byte)this[0x68] >> 1 & 1) == 0) {
      *(std::uint64_t *)(this + 0x28) = 0;
      *(std::uint64_t *)(this + 0x30) = 0;
      *(std::uint64_t *)(this + 0x38) = 0;
      return;
    }
    lVar1 = *(long *)(this + 0x50);
    *(long *)(this + 0x28) = lVar1;
    *(long *)(this + 0x30) = lVar1;
    *(long *)(this + 0x38) = lVar1 + *(long *)(this + 0x58);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t indirect_streambuf() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726234-726254 @ 0034c070
  // original_name: ~indirect_streambuf
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~indirect_streambuf
            (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
             *this)

  {
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00c0cfc8;
    if (*(void **)(this + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x50));
    }
    if (this[0x45] !=
        (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
         )0x0) {
      this[0x45] = (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                    )0x0;
    }
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t indirect_streambuf_2() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726265-726288 @ 0034c0b4
  // original_name: ~indirect_streambuf
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~indirect_streambuf
            (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
             *this)

  {
    void *pvVar1;
    
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00c0cfc8;
    if (*(void **)(this + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x50));
    }
    if (this[0x45] !=
        (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
         )0x0) {
      this[0x45] = (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                    )0x0;
    }
    pvVar1 = (void *)std::streambuf::~streambuf((streambuf *)this);
    operator_delete(pvVar1);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t indirect_streambuf_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726299-726319 @ 0034c0fc
  // original_name: ~indirect_streambuf
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~indirect_streambuf
            (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
             *this)

  {
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00c0cfc8;
    if (*(void **)(this + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x50));
    }
    if (this[0x45] !=
        (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
         )0x0) {
      this[0x45] = (indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                    )0x0;
    }
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void seek_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726330-726369 @ 0034c140
  // original_name: seek_impl
  #if 0
  void 
  boost::iostreams::detail::
  indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::seek_impl(indirect_streambuf<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
              *this,long param_1,int param_3,int param_4)

  {
    code *pcVar1;
    long lVar2;
    failure afStack_50 [32];
    std::uint64_t local_30;
    std::uint64_t uStack_28;
    
    if ((((param_4 == 8) && (param_3 == 1)) && (lVar2 = *(long *)(this + 0x18), lVar2 != 0)) &&
       ((*(long *)(this + 0x10) - lVar2 <= param_1 && (param_1 <= *(long *)(this + 0x20) - lVar2)))) {
      *(long *)(this + 0x18) = lVar2 + (int)param_1;
      uStack_28 = std::iostream_category();
      local_30 = 1;
      std::ios_base::failure::failure(afStack_50,"no random access",(error_code *)&local_30);
      throw_exception<std::ios_base::failure>(afStack_50);
    }
    else {
      if (*(long *)(this + 0x30) != 0) {
        (**(code **)(*(long *)this + 0x30))(this);
      }
      *(std::uint64_t *)(this + 0x28) = 0;
      *(std::uint64_t *)(this + 0x20) = 0;
      *(std::uint64_t *)(this + 0x38) = 0;
      *(std::uint64_t *)(this + 0x30) = 0;
      *(std::uint64_t *)(this + 0x18) = 0;
      *(std::uint64_t *)(this + 0x10) = 0;
      uStack_28 = std::iostream_category();
      local_30 = 1;
      std::ios_base::failure::failure(afStack_50,"no random access",(error_code *)&local_30);
      throw_exception<std::ios_base::failure>(afStack_50);
    }
                      /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x34c1dc);
    (*pcVar1)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void open_impl() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726381-726446 @ 0034c22c
  // original_name: open_impl
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::open_impl(stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
              *this,basic_null_device *param_1,long param_2,long param_3)

  {
    long lVar1;
    long lVar2;
    code *pcVar3;
    void *pvVar4;
    void *pvVar5;
    int iVar6;
    std::uint64_t uVar7;
    std::uint64_t local_50;
    std::uint64_t uStack_48;
    failure afStack_40 [32];
    
    if (((byte)this[0x68] & 1) == 0) {
      lVar1 = 0x1000;
      if (param_2 != -1) {
        lVar1 = param_2;
      }
      lVar2 = 4;
      if (param_3 != -1) {
        lVar2 = param_3;
      }
      if (lVar2 < 3) {
        lVar2 = 2;
      }
      *(long *)(this + 0x60) = lVar2;
      iVar6 = (int)lVar1;
      if (lVar1 == 0) {
        iVar6 = 1;
      }
      uVar7 = (std::uint64_t)((int)lVar2 + iVar6);
      if (*(std::uint64_t *)(this + 0x58) != uVar7) {
        pvVar4 = operator_new(uVar7);
        pvVar5 = *(void **)(this + 0x50);
        *(void **)(this + 0x50) = pvVar4;
        *(std::uint64_t *)(this + 0x58) = uVar7;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
      }
      (**(code **)(*(long *)this + 0xa8))(this);
      if (this[0x45] !=
          (stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
           )0x0) {
        this[0x45] = (stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                      )0x0;
      }
      this[0x45] = (stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                    )0x1;
      *(std::uint32_t *)(this + 0x68) = *(std::uint32_t *)(this + 0x68) | 1;
      *(std::uint32_t *)(this + 0x40) = *(std::uint32_t *)(this + 0x40) & 0xfffffff8;
      return;
    }
    uStack_48 = std::iostream_category();
    local_50 = 1;
    std::ios_base::failure::failure(afStack_40,"already open",(error_code *)&local_50);
    throw_exception<std::ios_base::failure>(afStack_40);
                      /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x34c320);
    (*pcVar3)();
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void throw_length_error_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726456-726465 @ 0034c338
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
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726474-726485 @ 0034c384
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

[[maybe_unused]] std::uint64_t stream_buffer_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726496-726521 @ 0034c3b0
  // original_name: ~stream_buffer
  #if 0
  void 
  boost::iostreams::
  stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
  ::~stream_buffer(stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                   *this)

  {
    *(std::uint8_t ***)this = &PTR__stream_buffer_00c0ced0;
    if (((*(std::uint32_t *)(this + 0x68) ^ 0xffffffff) & 5) == 0) {
      detail::
      execute_all<boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::reset_operation<boost::iostreams::detail::optional<boost::iostreams::detail::concept_adapter<boost::iostreams::basic_null_device<char,boost::iostreams::input>>>>,boost::iostreams::detail::clear_flags_operation<int>>
                (this,8,this,0x10,this + 0x44);
    }
    *(std::uint8_t ***)this = &PTR__indirect_streambuf_00c0cfc8;
    if (*(void **)(this + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x50));
    }
    if (this[0x45] !=
        (stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
         )0x0) {
      this[0x45] = (stream_buffer<boost::iostreams::basic_null_device<char,boost::iostreams::input>,std::char_traits<char>,std::allocator<char>,boost::iostreams::input>
                    )0x0;
    }
    std::streambuf::~streambuf((streambuf *)this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void execute_all_boost_iostreams_detail_member_close_operation_boost_iostreams_detail_linked_streambuf_char_std_char_traits_char_boost_iostreams_detail_member_close_operation_boost_iostreams_detail_linked_streambuf_char_std_char_traits_char_boost_iostreams_detail_reset_operation_boost_iostreams_detail_optional_boost_iostreams_detail_concept_adapter_boost_iostreams_basic_null_device_char_boost_iostreams_input_boost_iostreams_detail_clear_flags_operation_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726545-726560 @ 0034c44c
  // original_name: execute_all<boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::reset_operation<boost::iostreams::detail::optional<boost::iostreams::detail::concept_adapter<boost::iostreams::basic_null_device<char,boost::iostreams::input>>>>,boost::iostreams::detail::clear_flags_operation<int>>
  #if 0
  void boost::iostreams::detail::
       execute_all<boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::reset_operation<boost::iostreams::detail::optional<boost::iostreams::detail::concept_adapter<boost::iostreams::basic_null_device<char,boost::iostreams::input>>>>,boost::iostreams::detail::clear_flags_operation<int>>
                 (void)

  {
    long in_x4;
    std::uint32_t *in_x5;
    
    execute_all<boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>,boost::iostreams::detail::member_close_operation<boost::iostreams::detail::linked_streambuf<char,std::char_traits<char>>>>
              ();
    if (*(char *)(in_x4 + 1) != '\0') {
      *(std::uint8_t *)(in_x4 + 1) = 0;
    }
    *in_x5 = 0;
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t filtering_stream_base_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726571-726608 @ 0034c4d0
  // original_name: ~filtering_stream_base
  #if 0
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  * 
  boost::iostreams::detail::
  filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
  ::~filtering_stream_base
            (filtering_stream_base<boost::iostreams::chain<boost::iostreams::input,char,std::char_traits<char>,std::allocator<char>>,boost::iostreams::public_>
             *this)

  {
    int iVar1;
    long *in_x1;
    long lVar2;
    long *plVar3;
    
    lVar2 = *in_x1;
    *(long *)this = lVar2;
    *(long *)(this + 0x10) = in_x1[3];
    *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[4];
    plVar3 = *(long **)(this + 0x28);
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
    std::istream::~istream((istream *)(this + 0x10));
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t SegmentedTextOrderedByProba() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726618-726705 @ 0034c57c
  // original_name: SegmentedTextOrderedByProba
  #if 0
  SegmentedTextOrderedByProba * 
  ocr_rnn::SegmentedTextOrderedByProba::SegmentedTextOrderedByProba
            (SegmentedTextOrderedByProba *this,SegmentedText *param_1)

  {
    ID *pIVar1;
    ID *pIVar2;
    std::uint64_t uVar3;
    ID *pIVar4;
    ID *pIVar5;
    std::uint64_t uVar7;
    std::uint64_t uVar8;
    std::uint64_t uVar9;
    std::uint64_t uVar10;
    std::uint64_t uVar11;
    ID *local_60;
    ID *local_58;
    ID *local_50;
    std::uint64_t local_48;
    ID *pIVar6;
    
    *(std::uint64_t *)this = 0;
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint64_t *)(this + 0x10) = 0;
    *(SegmentedText **)(this + 0x18) = param_1;
    populate(this,param_1);
    pIVar1 = *(ID **)this;
    pIVar2 = *(ID **)(this + 8);
    local_60 = (ID *)0x0;
    local_58 = (ID *)0x0;
    local_50 = (ID *)0x0;
    uVar3 = (long)pIVar2 - (long)pIVar1;
    if (uVar3 != 0) {
      if ((std::uint64_t)((long)uVar3 >> 2) >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      local_60 = operator_new(uVar3);
      local_50 = local_60 + ((long)uVar3 >> 2) * 4;
      local_58 = local_60;
      if (pIVar1 != pIVar2) {
        uVar7 = uVar3 - 4;
        pIVar4 = local_60;
        pIVar6 = pIVar1;
        if ((0x1b < uVar7) &&
           (pIVar1 + (uVar7 & 0xfffffffffffffffc) + 4 <= local_60 ||
            local_60 + (uVar3 & 0xfffffffffffffffc) <= pIVar1)) {
          uVar3 = (uVar7 >> 2) + 1;
          uVar8 = uVar3 & 0x7ffffffffffffff8;
          local_58 = local_60 + uVar8 * 4;
          pIVar4 = local_60 + 0x10;
          pIVar6 = pIVar1 + 0x10;
          uVar7 = uVar8;
          do {
            uVar9 = *(std::uint64_t *)(pIVar6 + -0x10);
            uVar11 = *(std::uint64_t *)(pIVar6 + 8);
            uVar10 = *(std::uint64_t *)pIVar6;
            *(std::uint64_t *)(pIVar4 + -8) = *(std::uint64_t *)(pIVar6 + -8);
            *(std::uint64_t *)(pIVar4 + -0x10) = uVar9;
            *(std::uint64_t *)(pIVar4 + 8) = uVar11;
            *(std::uint64_t *)pIVar4 = uVar10;
            pIVar4 = pIVar4 + 0x20;
            pIVar6 = pIVar6 + 0x20;
            uVar7 = uVar7 - 8;
          } while (uVar7 != 0);
          pIVar4 = local_58;
          pIVar6 = pIVar1 + uVar8 * 4;
          if (uVar3 == uVar8) goto LAB_0034c67c;
        }
        do {
          pIVar5 = pIVar6 + 4;
          local_58 = pIVar4 + 4;
          *(std::uint32_t *)pIVar4 = *(std::uint32_t *)pIVar6;
          pIVar4 = local_58;
          pIVar6 = pIVar5;
        } while (pIVar2 != pIVar5);
      }
    }
  LAB_0034c67c:
    local_48 = *(std::uint64_t *)(this + 0x18);
    std::__sort<ocr_rnn::SegmentedTextOrderedByProba&,common::ID<ocr_rnn::SegmentedLine>*>
              (pIVar1,pIVar2,(SegmentedTextOrderedByProba *)&local_60);
    if (local_60 != (ID *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void populate() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:726714-726788 @ 0034c724
  // original_name: populate
  #if 0
  void 
  ocr_rnn::SegmentedTextOrderedByProba::populate
            (SegmentedTextOrderedByProba *this,SegmentedText *param_1)

  {
    std::uint64_t uVar1;
    int iVar2;
    char *pcVar3;
    void *pvVar4;
    long lVar5;
    int *piVar6;
    std::uint64_t uVar7;
    int *piVar8;
    int *piVar9;
    int *piVar10;
    long lVar11;
    int local_70 [2];
    int local_68 [2];
    
    pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x10))(local_68,param_1);
    iVar2 = local_68[0];
    do {
      if (iVar2 < 0) {
        return;
      }
      piVar10 = *(int **)(this + 8);
      if (piVar10 == *(int **)(this + 0x10)) {
        piVar9 = *(int **)this;
        lVar11 = (long)piVar10 - (long)piVar9 >> 2;
        uVar1 = lVar11 + 1;
        if (uVar1 >> 0x3e != 0) {
                      /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        lVar5 = (long)*(int **)(this + 0x10) - (long)piVar9;
        uVar7 = lVar5 >> 1;
        if (uVar1 <= uVar7) {
          uVar1 = uVar7;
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
        piVar6 = (int *)((long)pvVar4 + lVar11 * 4);
        piVar8 = piVar6 + 1;
        *piVar6 = iVar2;
        while (piVar10 != piVar9) {
          piVar10 = piVar10 + -1;
          piVar6 = piVar6 + -1;
          *piVar6 = *piVar10;
        }
        *(int **)this = piVar6;
        *(int **)(this + 8) = piVar8;
        *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 4);
        if (piVar9 != (int *)0x0) {
          operator_delete(piVar9);
        }
      }
      else {
        *piVar10 = iVar2;
        *(int **)(this + 8) = piVar10 + 1;
      }
      pcVar3 = (char *)(**(code **)(*(long *)param_1 + 0x18))(local_70,param_1,local_68);
      iVar2 = local_70[0];
    } while( true );
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::uint64_t Blob() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727365-727429 @ 0034d514
  // original_name: ~Blob
  #if 0
  Blob<float> *  caffe::Blob<float>::~Blob(Blob<float> *this)

  {
    int iVar1;
    void *pvVar2;
    long *plVar3;
    
    pvVar2 = *(void **)(this + 0x30);
    if (pvVar2 != (void *)0x0) {
      *(void **)(this + 0x38) = pvVar2;
      operator_delete(pvVar2);
    }
    plVar3 = *(long **)(this + 0x28);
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
    plVar3 = *(long **)(this + 0x18);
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
    plVar3 = *(long **)(this + 8);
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
    return this;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void seekpos_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727438-727445 @ 0034d640
  // original_name: seekpos
  #if 0
  void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

  {
                      /* WARNING: Could not recover jumptable at 0x0034d654. Too many branches */
                      /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] void sp_pointer_construct_int_int() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727455-727486 @ 0034d658
  // original_name: sp_pointer_construct<int,int>
  #if 0
  void boost::detail::sp_pointer_construct<int,int>
                 (shared_ptr *param_1,int *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0d328;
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

[[maybe_unused]] std::uint64_t sp_counted_impl_p_5() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727495-727500 @ 0034d720
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<int>::~sp_counted_impl_p(sp_counted_impl_p<int> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_6() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727509-727515 @ 0034d724
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<int>::~sp_counted_impl_p(sp_counted_impl_p<int> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727524-727532 @ 0034d728
  // original_name: dispose
  #if 0
  void  boost::detail::sp_counted_impl_p<int>::dispose(sp_counted_impl_p<int> *this)

  {
    if (*(void **)(this + 0x10) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x10));
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] std::int64_t get_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727541-727545 @ 0034d738
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<int>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t get_local_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727554-727558 @ 0034d740
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<int>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::int64_t get_untyped_deleter_3() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727567-727571 @ 0034d748
  // original_name: get_untyped_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<int>::get_untyped_deleter(void)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void sp_pointer_construct_caffe_Net_float_caffe_Net_float() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727581-727612 @ 0034d750
  // original_name: sp_pointer_construct<caffe::Net<float>,caffe::Net<float>>
  #if 0
  void boost::detail::sp_pointer_construct<caffe::Net<float>,caffe::Net<float>>
                 (shared_ptr *param_1,Net *param_2,shared_count *param_3)

  {
    int iVar1;
    std::uint64_t *puVar2;
    long *plVar3;
    
    puVar2 = operator_new(0x18);
    puVar2[1] = 0x100000001;
    *puVar2 = &PTR__sp_counted_impl_p_00c0d388;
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

[[maybe_unused]] std::uint64_t sp_counted_impl_p_7() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727621-727627 @ 0034d820
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<caffe::Net<float>>::~sp_counted_impl_p
            (sp_counted_impl_p<caffe::Net<float>> *this)

  {
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] std::uint64_t sp_counted_impl_p_8() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727636-727643 @ 0034d824
  // original_name: ~sp_counted_impl_p
  #if 0
  void 
  boost::detail::sp_counted_impl_p<caffe::Net<float>>::~sp_counted_impl_p
            (sp_counted_impl_p<caffe::Net<float>> *this)

  {
    operator_delete(this);
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0;
}

[[maybe_unused]] void dispose_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727652-727664 @ 0034d828
  // original_name: dispose
  #if 0
  void 
  boost::detail::sp_counted_impl_p<caffe::Net<float>>::dispose
            (sp_counted_impl_p<caffe::Net<float>> *this)

  {
    if (*(long **)(this + 0x10) != (long *)0x0) {
                      /* WARNING: Could not recover jumptable at 0x0034d838. Too many branches */
                      /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(this + 0x10) + 8))();
      return;
    }
    return;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
}

[[maybe_unused]] float get_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727674-727678 @ 0034d840
  // original_name: get_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<caffe::Net<float>>::get_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0.0f;
}

[[maybe_unused]] float get_local_deleter_4() {
  // anchor: PaperCapture(4).acroplugin/DRS15.c:727688-727692 @ 0034d848
  // original_name: get_local_deleter
  #if 0
  std::uint64_t boost::detail::sp_counted_impl_p<caffe::Net<float>>::get_local_deleter(typeinfo *param_1)

  {
    return 0;
  }
  #endif
  // TODO(autolift): replace stub with parity implementation.
  return 0.0f;
}
