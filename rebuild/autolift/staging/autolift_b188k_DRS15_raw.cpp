/*
 * AUTO-GENERATED FILE: autolift normalized raw dump
 * batch_id: 188K
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:41:43.451616+00:00
 *
 * WARNING: this file is for parity drafting and may not compile directly.
 */

#include <cstdint>

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900012-900076 @ 00414048 */
void 
std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>::append
          (vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>> *this,std::uint64_t param_1)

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
  if ((std::uint64_t)(*(long *)(this + 0x10) - (long)pcVar3 >> 3) < param_1) {
    pvVar8 = *(void **)this;
    sVar9 = (long)pcVar3 - (long)pvVar8;
    uVar1 = ((long)sVar9 >> 3) + param_1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = *(long *)(this + 0x10) - (long)pvVar8;
    uVar7 = lVar6 >> 2;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar3);
      }
      pvVar4 = operator_new(uVar1 << 3);
    }
    pvVar2 = (void *)((long)pvVar4 + ((long)sVar9 >> 3) * 8);
    _bzero(pvVar2,param_1 * 8);
    if (0 < (long)sVar9) {
      _memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)this = pvVar4;
    *(void **)(this + 8) = (void *)((long)pvVar2 + param_1 * 8);
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 8);
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
      return;
    }
  }
  else {
    pcVar5 = pcVar3;
    if (param_1 != 0) {
      pcVar5 = pcVar3 + param_1 * 8;
      _bzero(pcVar3,param_1 * 8);
    }
    *(char **)(this + 8) = pcVar5;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900086-900150 @ 00414170 */
void 
std::vector<caffe::Blob<double>*,std::allocator<caffe::Blob<double>*>>::append
          (vector<caffe::Blob<double>*,std::allocator<caffe::Blob<double>*>> *this,std::uint64_t param_1)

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
  if ((std::uint64_t)(*(long *)(this + 0x10) - (long)pcVar3 >> 3) < param_1) {
    pvVar8 = *(void **)this;
    sVar9 = (long)pcVar3 - (long)pvVar8;
    uVar1 = ((long)sVar9 >> 3) + param_1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = *(long *)(this + 0x10) - (long)pvVar8;
    uVar7 = lVar6 >> 2;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar3);
      }
      pvVar4 = operator_new(uVar1 << 3);
    }
    pvVar2 = (void *)((long)pvVar4 + ((long)sVar9 >> 3) * 8);
    _bzero(pvVar2,param_1 * 8);
    if (0 < (long)sVar9) {
      _memcpy(pvVar4,pvVar8,sVar9);
    }
    *(void **)this = pvVar4;
    *(void **)(this + 8) = (void *)((long)pvVar2 + param_1 * 8);
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 8);
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
      return;
    }
  }
  else {
    pcVar5 = pcVar3;
    if (param_1 != 0) {
      pcVar5 = pcVar3 + param_1 * 8;
      _bzero(pcVar3,param_1 * 8);
    }
    *(char **)(this + 8) = pcVar5;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900157-900162 @ 00414298 */
void OUTLINED_FUNCTION_0(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900169-900174 @ 004142a4 */
void OUTLINED_FUNCTION_1(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900181-900186 @ 004142ac */
void OUTLINED_FUNCTION_2(long param_1)

{
  operator_delete(*(void **)(param_1 + -0x18));
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900193-900197 @ 004142b4 */
void OUTLINED_FUNCTION_3(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900204-900208 @ 004142c0 */
void OUTLINED_FUNCTION_4(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900218-900225 @ 004142d4 */
void 
caffe::SigmoidCrossEntropyLossLayer<float>::SigmoidCrossEntropyLossLayer
          (SigmoidCrossEntropyLossLayer<float> *this,LayerParameter *param_1)

{
  SigmoidCrossEntropyLossLayer(this,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900236-900390 @ 004142d8 */
void 
caffe::SigmoidCrossEntropyLossLayer<float>::LayerSetUp
          (SigmoidCrossEntropyLossLayer<float> *this,vector *param_1,vector *param_2)

{
  SigmoidCrossEntropyLossLayer<float> *pSVar1;
  SigmoidCrossEntropyLossLayer<float> *pSVar2;
  int iVar3;
  int iVar4;
  std::uint32_t uVar5;
  char *pcVar6;
  char *extraout_x0;
  LossLayer<float> *this_00;
  ostream *poVar7;
  long lVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t *puVar11;
  std::uint64_t *puVar12;
  Blob<float> *pBVar13;
  std::uint64_t uVar14;
  vector *pvVar15;
  std::uint8_t auVar16 [16];
  ostream *apoStack_98 [2];
  long lStack_88;
  
  pcVar6 = (char *)LossLayer<float>::LayerSetUp((vector *)this,param_1);
  puVar11 = *(std::uint64_t **)(this + 0x2f0);
  *(std::uint64_t **)(this + 0x2f8) = puVar11;
  puVar12 = *(std::uint64_t **)param_1;
  if (*(std::uint64_t **)(this + 0x300) == puVar11) {
    pcVar6 = operator_new(8);
    *(std::uint64_t *)pcVar6 = *puVar12;
    *(char **)(this + 0x2f0) = pcVar6;
    *(char **)(this + 0x2f8) = pcVar6 + 8;
    *(char **)(this + 0x300) = pcVar6 + 8;
    if (puVar11 != (std::uint64_t *)0x0) {
      operator_delete(puVar11);
      pcVar6 = extraout_x0;
    }
  }
  else {
    *puVar11 = *puVar12;
    *(std::uint64_t **)(this + 0x2f8) = puVar11 + 1;
  }
  puVar11 = *(std::uint64_t **)(this + 0x308);
  *(std::uint64_t **)(this + 0x310) = puVar11;
  uVar14 = *(std::uint64_t *)(this + 0x2e0);
  lVar8 = (long)*(std::uint64_t **)(this + 0x318) - (long)puVar11;
  if (*(std::uint64_t **)(this + 0x318) < puVar11 || lVar8 == 0) {
    uVar10 = lVar8 >> 2;
    if (lVar8 == 0) {
      uVar10 = 1;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar8 >> 3)) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 >> 0x3d != 0) {
      auVar16 = std::throw_length_error(pcVar6);
      pvVar15 = auVar16._8_8_;
      this_00 = auVar16._0_8_;
      LossLayer<float>::Reshape(this_00,pvVar15,param_2);
      pBVar13 = (Blob<float> *)**(std::uint64_t **)pvVar15;
      iVar4 = Blob<float>::CanonicalAxisIndex(pBVar13,0);
      *(std::uint32_t *)(this_00 + 0x330) =
           *(std::uint32_t *)(*(long *)(pBVar13 + 0x30) + (long)iVar4 * 4);
      pBVar13 = (Blob<float> *)**(std::uint64_t **)pvVar15;
      uVar5 = Blob<float>::count(pBVar13,1,
                                 (int)((std::uint64_t)(*(long *)(pBVar13 + 0x38) - *(long *)(pBVar13 + 0x30)
                                              ) >> 2));
      *(std::uint32_t *)(this_00 + 0x334) = uVar5;
      iVar4 = *(int *)(**(long **)pvVar15 + 0x48);
      iVar3 = *(int *)((*(long **)pvVar15)[1] + 0x48);
      if (iVar4 != iVar3) {
        do {
          google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)apoStack_98,"bottom[0]->count() == bottom[1]->count()"
                    );
          std::ostream::operator<<(apoStack_98[0],iVar4);
          poVar7 = (ostream *)
                   google::base::CheckOpMessageBuilder::ForVar2
                             ((CheckOpMessageBuilder *)apoStack_98);
          std::ostream::operator<<(poVar7,iVar3);
          lVar8 = google::base::CheckOpMessageBuilder::NewString
                            ((CheckOpMessageBuilder *)apoStack_98);
          google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)apoStack_98);
          lStack_88 = lVar8;
          if (lVar8 == 0) goto LAB_004145b8;
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)apoStack_98,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
                     ,0x29,(CheckOpString *)&lStack_88);
          poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)apoStack_98);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar7,"SIGMOID_CROSS_ENTROPY_LOSS layer inputs must have the same count.",0x41
                    );
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)apoStack_98);
          iVar4 = *(int *)(**(long **)pvVar15 + 0x48);
          iVar3 = *(int *)((*(long **)pvVar15)[1] + 0x48);
        } while (iVar4 != iVar3);
      }
      lStack_88 = 0;
LAB_004145b8:
      (**(code **)(**(long **)(this_00 + 0x2d0) + 0x20))
                (*(long **)(this_00 + 0x2d0),this_00 + 0x2f0,this_00 + 0x308);
      return;
    }
    puVar12 = operator_new(uVar10 * 8);
    *puVar12 = uVar14;
    *(std::uint64_t **)(this + 0x308) = puVar12;
    *(std::uint64_t **)(this + 0x310) = puVar12 + 1;
    *(std::uint64_t **)(this + 0x318) = puVar12 + uVar10;
    if (puVar11 != (std::uint64_t *)0x0) {
      operator_delete(puVar11);
    }
  }
  else {
    *puVar11 = uVar14;
    *(std::uint64_t **)(this + 0x310) = puVar11 + 1;
  }
  pSVar1 = this + 0x2f0;
  pSVar2 = this + 0x308;
  pvVar15 = *(vector **)(this + 0x2d0);
  (**(code **)(*(long *)pvVar15 + 0xa0))(pvVar15,pSVar1,pSVar2);
  (**(code **)(*(long *)pvVar15 + 0x10))(pvVar15,pSVar1,pSVar2);
  (**(code **)(*(long *)pvVar15 + 0x20))(pvVar15,pSVar1,pSVar2);
  Layer<float>::SetLossWeights(pvVar15);
  puVar11 = &_LossParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0xe8) != (std::uint64_t *)0x0) {
    puVar11 = *(std::uint64_t **)(this + 0xe8);
  }
  uVar9 = *(std::uint32_t *)(puVar11 + 2);
  this[800] = (SigmoidCrossEntropyLossLayer<float>)((byte)uVar9 & 1);
  if ((uVar9 & 1) != 0) {
    *(std::uint32_t *)(this + 0x324) = *(std::uint32_t *)(puVar11 + 3);
    uVar9 = *(std::uint32_t *)(puVar11 + 2);
  }
  if ((uVar9 >> 2 & 1) == 0) {
    if ((uVar9 >> 1 & 1) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
      if (*(char *)((long)puVar11 + 0x1c) == '\0') {
        uVar5 = 2;
      }
    }
  }
  else {
    uVar5 = *(std::uint32_t *)(puVar11 + 4);
  }
  *(std::uint32_t *)(this + 0x328) = uVar5;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900401-900455 @ 00414490 */
void 
caffe::SigmoidCrossEntropyLossLayer<float>::Reshape
          (SigmoidCrossEntropyLossLayer<float> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  std::uint32_t uVar3;
  ostream *poVar4;
  long lVar5;
  Blob<float> *pBVar6;
  ostream *local_68 [2];
  long local_58;
  
  LossLayer<float>::Reshape((LossLayer<float> *)this,param_1,param_2);
  pBVar6 = (Blob<float> *)**(std::uint64_t **)param_1;
  iVar2 = Blob<float>::CanonicalAxisIndex(pBVar6,0);
  *(std::uint32_t *)(this + 0x330) = *(std::uint32_t *)(*(long *)(pBVar6 + 0x30) + (long)iVar2 * 4);
  pBVar6 = (Blob<float> *)**(std::uint64_t **)param_1;
  uVar3 = Blob<float>::count(pBVar6,1,(int)((std::uint64_t)(*(long *)(pBVar6 + 0x38) -
                                                   *(long *)(pBVar6 + 0x30)) >> 2));
  *(std::uint32_t *)(this + 0x334) = uVar3;
  iVar2 = *(int *)(**(long **)param_1 + 0x48);
  iVar1 = *(int *)((*(long **)param_1)[1] + 0x48);
  if (iVar2 != iVar1) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"bottom[0]->count() == bottom[1]->count()");
      std::ostream::operator<<(local_68[0],iVar2);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar4,iVar1);
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      local_58 = lVar5;
      if (lVar5 == 0) goto LAB_004145b8;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
                 ,0x29,(CheckOpString *)&local_58);
      poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar4,"SIGMOID_CROSS_ENTROPY_LOSS layer inputs must have the same count.",0x41);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
      iVar2 = *(int *)(**(long **)param_1 + 0x48);
      iVar1 = *(int *)((*(long **)param_1)[1] + 0x48);
    } while (iVar2 != iVar1);
  }
  local_58 = 0;
LAB_004145b8:
  (**(code **)(**(long **)(this + 0x2d0) + 0x20))
            (*(long **)(this + 0x2d0),this + 0x2f0,this + 0x308);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900466-900535 @ 00414614 */
void 
caffe::SigmoidCrossEntropyLossLayer<float>::Forward_cpu
          (SigmoidCrossEntropyLossLayer<float> *this,vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  **(std::uint64_t **)(this + 0x2f0) = **(std::uint64_t **)param_1;
  Layer<float>::Forward(*(vector **)(this + 0x2d0),(vector *)(this + 0x2f0));
  lVar3 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
  lVar4 = Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_1 + 8));
  uVar1 = *(std::uint32_t *)(**(long **)param_1 + 0x48);
  if ((int)uVar1 < 1) {
    uVar6 = 0;
    fVar12 = 0.0;
  }
  else if (this[800] == (SigmoidCrossEntropyLossLayer<float>)0x0) {
    uVar6 = 0;
    fVar12 = 0.0;
    do {
      fVar10 = *(float *)(lVar3 + uVar6 * 4);
      fVar11 = *(float *)(lVar4 + uVar6 * 4);
      fVar8 = 1.0;
      if (fVar10 < 0.0) {
        fVar8 = 0.0;
      }
      fVar9 = (float)_expf(fVar10 - (fVar10 + fVar10) * fVar8);
      fVar9 = (float)_logf(fVar9 + 1.0);
      fVar12 = fVar12 - (fVar10 * (fVar11 - fVar8) - fVar9);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  else {
    uVar7 = 0;
    uVar6 = 0;
    iVar2 = *(int *)(this + 0x324);
    fVar12 = 0.0;
    do {
      fVar8 = *(float *)(lVar4 + uVar7 * 4);
      if (iVar2 != (int)fVar8) {
        fVar11 = *(float *)(lVar3 + uVar7 * 4);
        fVar10 = 1.0;
        if (fVar11 < 0.0) {
          fVar10 = 0.0;
        }
        fVar9 = (float)_expf(fVar11 - (fVar11 + fVar11) * fVar10);
        fVar9 = (float)_logf(fVar9 + 1.0);
        fVar12 = fVar12 - (fVar11 * (fVar8 - fVar10) - fVar9);
        uVar6 = (std::uint64_t)((int)uVar6 + 1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  fVar8 = (float)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x328),uVar6);
  *(float *)(this + 0x32c) = fVar8;
  pfVar5 = (float *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  *pfVar5 = fVar12 / fVar8;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900546-900561 @ 004147c4 */
void caffe::SigmoidCrossEntropyLossLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
             ,0x86);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900572-900669 @ 00414830 */
void caffe::SigmoidCrossEntropyLossLayer<float>::Backward_cpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  size_t sVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long *in_x3;
  float *in_x4;
  std::uint64_t uVar9;
  caffe *pcVar10;
  long lVar11;
  float *pfVar12;
  caffe *pcVar13;
  float *pfVar14;
  caffe *this;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  LogMessageFatal aLStack_50 [16];
  
  uVar9 = **(std::uint64_t **)param_3;
  if (((std::uint32_t)uVar9 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_50,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
               ,0x6c);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_50);
    pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x30))(param_1);
    sVar5 = _strlen(pcVar4);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar4,sVar5);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar3," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_50);
    uVar9 = **(std::uint64_t **)param_3;
  }
  if ((uVar9 & 1) == 0) {
    return;
  }
  uVar1 = *(std::uint32_t *)(*(long *)*in_x3 + 0x48);
  this = (caffe *)(std::uint64_t)uVar1;
  iVar2 = Blob<float>::cpu_data(*(Blob<float> **)(param_1 + 0x2e0));
  pfVar6 = (float *)Blob<float>::cpu_data(*(Blob<float> **)(*in_x3 + 8));
  pfVar7 = (float *)Blob<float>::mutable_cpu_diff(*(Blob<float> **)*in_x3);
  pfVar8 = pfVar6;
  caffe_sub<float>(this,iVar2,pfVar6,pfVar7,in_x4);
  if ((param_1[800] != (vector)0x0) && (0 < (int)uVar1)) {
    iVar2 = *(int *)(param_1 + 0x324);
    if ((uVar1 < 4) || (pfVar7 < pfVar6 + (long)this && pfVar6 < pfVar7 + (long)this)) {
      pcVar10 = (caffe *)0x0;
    }
    else {
      pcVar10 = (caffe *)((std::uint64_t)this & 0xfffffffc);
      pfVar12 = pfVar7 + 2;
      pcVar13 = pcVar10;
      pfVar14 = pfVar6;
      do {
        uVar16 = *(std::uint64_t *)(pfVar14 + 2);
        uVar15 = *(std::uint64_t *)pfVar14;
        if (iVar2 == (int)(float)uVar15) {
          pfVar12[-2] = 0.0;
        }
        if (iVar2 == (int)(float)((std::uint64_t)uVar15 >> 0x20)) {
          pfVar12[-1] = 0.0;
        }
        if (iVar2 == (int)(float)uVar16) {
          *pfVar12 = 0.0;
        }
        if (iVar2 == (int)(float)((std::uint64_t)uVar16 >> 0x20)) {
          pfVar12[1] = 0.0;
        }
        pfVar12 = pfVar12 + 4;
        pfVar14 = pfVar14 + 4;
        pcVar13 = pcVar13 + -4;
      } while (pcVar13 != (caffe *)0x0);
      if (pcVar10 == this) goto LAB_00414a20;
    }
    pfVar12 = pfVar7 + (long)pcVar10;
    pfVar6 = pfVar6 + (long)pcVar10;
    lVar11 = (long)this - (long)pcVar10;
    do {
      if (iVar2 == (int)*pfVar6) {
        *pfVar12 = 0.0;
      }
      pfVar12 = pfVar12 + 1;
      pfVar6 = pfVar6 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
LAB_00414a20:
  pfVar6 = (float *)Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_2);
  caffe_scal<float>(this,(int)pfVar7,*pfVar6 / *(float *)(param_1 + 0x32c),pfVar8);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900680-900696 @ 00414a74 */
void caffe::SigmoidCrossEntropyLossLayer<float>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
             ,0x86);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900706-900757 @ 00414ae0 */
float 
caffe::SigmoidCrossEntropyLossLayer<float>::get_normalizer
          (SigmoidCrossEntropyLossLayer<float> *this,int param_2,int param_3)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  EnumDescriptor *pEVar4;
  char *pcVar5;
  float fVar6;
  LogMessageFatal aLStack_40 [16];
  
  fVar6 = 1.0;
  switch(param_2) {
  case 1:
    if (param_3 != -1) {
      fVar6 = (float)param_3;
      break;
    }
  case 0:
    fVar6 = (float)(*(int *)(this + 0x334) * *(int *)(this + 0x330));
    break;
  case 2:
    fVar6 = (float)*(int *)(this + 0x330);
    break;
  case 3:
    break;
  default:
    google::LogMessageFatal::LogMessageFatal
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
               ,0x46);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Unknown normalization mode: ",0x1c);
    pEVar4 = (EnumDescriptor *)LossParameter_NormalizationMode_descriptor();
    pcVar5 = (char *)google::protobuf::internal::NameOfEnum(pEVar4,param_2);
    uVar1 = *(std::uint64_t *)(pcVar5 + 8);
    pcVar2 = *(char **)pcVar5;
    if (-1 < pcVar5[0x17]) {
      uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
      pcVar2 = pcVar5;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
    fVar6 = (float)google::LogMessageFatal::~LogMessageFatal(aLStack_40);
  }
  if (fVar6 <= 1.0) {
    fVar6 = 1.0;
  }
  return fVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900767-900774 @ 00414be8 */
void 
caffe::SigmoidCrossEntropyLossLayer<double>::SigmoidCrossEntropyLossLayer
          (SigmoidCrossEntropyLossLayer<double> *this,LayerParameter *param_1)

{
  SigmoidCrossEntropyLossLayer(this,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900785-900939 @ 00414bec */
void 
caffe::SigmoidCrossEntropyLossLayer<double>::LayerSetUp
          (SigmoidCrossEntropyLossLayer<double> *this,vector *param_1,vector *param_2)

{
  SigmoidCrossEntropyLossLayer<double> *pSVar1;
  SigmoidCrossEntropyLossLayer<double> *pSVar2;
  int iVar3;
  int iVar4;
  std::uint32_t uVar5;
  char *pcVar6;
  char *extraout_x0;
  LossLayer<double> *this_00;
  ostream *poVar7;
  long lVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t *puVar11;
  std::uint64_t *puVar12;
  Blob<double> *pBVar13;
  std::uint64_t uVar14;
  vector *pvVar15;
  std::uint8_t auVar16 [16];
  ostream *apoStack_98 [2];
  long lStack_88;
  
  pcVar6 = (char *)LossLayer<double>::LayerSetUp((vector *)this,param_1);
  puVar11 = *(std::uint64_t **)(this + 0x2f0);
  *(std::uint64_t **)(this + 0x2f8) = puVar11;
  puVar12 = *(std::uint64_t **)param_1;
  if (*(std::uint64_t **)(this + 0x300) == puVar11) {
    pcVar6 = operator_new(8);
    *(std::uint64_t *)pcVar6 = *puVar12;
    *(char **)(this + 0x2f0) = pcVar6;
    *(char **)(this + 0x2f8) = pcVar6 + 8;
    *(char **)(this + 0x300) = pcVar6 + 8;
    if (puVar11 != (std::uint64_t *)0x0) {
      operator_delete(puVar11);
      pcVar6 = extraout_x0;
    }
  }
  else {
    *puVar11 = *puVar12;
    *(std::uint64_t **)(this + 0x2f8) = puVar11 + 1;
  }
  puVar11 = *(std::uint64_t **)(this + 0x308);
  *(std::uint64_t **)(this + 0x310) = puVar11;
  uVar14 = *(std::uint64_t *)(this + 0x2e0);
  lVar8 = (long)*(std::uint64_t **)(this + 0x318) - (long)puVar11;
  if (*(std::uint64_t **)(this + 0x318) < puVar11 || lVar8 == 0) {
    uVar10 = lVar8 >> 2;
    if (lVar8 == 0) {
      uVar10 = 1;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar8 >> 3)) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 >> 0x3d != 0) {
      auVar16 = std::throw_length_error(pcVar6);
      pvVar15 = auVar16._8_8_;
      this_00 = auVar16._0_8_;
      LossLayer<double>::Reshape(this_00,pvVar15,param_2);
      pBVar13 = (Blob<double> *)**(std::uint64_t **)pvVar15;
      iVar4 = Blob<double>::CanonicalAxisIndex(pBVar13,0);
      *(std::uint32_t *)(this_00 + 0x338) =
           *(std::uint32_t *)(*(long *)(pBVar13 + 0x30) + (long)iVar4 * 4);
      pBVar13 = (Blob<double> *)**(std::uint64_t **)pvVar15;
      uVar5 = Blob<double>::count(pBVar13,1,
                                  (int)((std::uint64_t)(*(long *)(pBVar13 + 0x38) -
                                               *(long *)(pBVar13 + 0x30)) >> 2));
      *(std::uint32_t *)(this_00 + 0x33c) = uVar5;
      iVar4 = *(int *)(**(long **)pvVar15 + 0x48);
      iVar3 = *(int *)((*(long **)pvVar15)[1] + 0x48);
      if (iVar4 != iVar3) {
        do {
          google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)apoStack_98,"bottom[0]->count() == bottom[1]->count()"
                    );
          std::ostream::operator<<(apoStack_98[0],iVar4);
          poVar7 = (ostream *)
                   google::base::CheckOpMessageBuilder::ForVar2
                             ((CheckOpMessageBuilder *)apoStack_98);
          std::ostream::operator<<(poVar7,iVar3);
          lVar8 = google::base::CheckOpMessageBuilder::NewString
                            ((CheckOpMessageBuilder *)apoStack_98);
          google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)apoStack_98);
          lStack_88 = lVar8;
          if (lVar8 == 0) goto LAB_00414ecc;
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)apoStack_98,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
                     ,0x29,(CheckOpString *)&lStack_88);
          poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)apoStack_98);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar7,"SIGMOID_CROSS_ENTROPY_LOSS layer inputs must have the same count.",0x41
                    );
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)apoStack_98);
          iVar4 = *(int *)(**(long **)pvVar15 + 0x48);
          iVar3 = *(int *)((*(long **)pvVar15)[1] + 0x48);
        } while (iVar4 != iVar3);
      }
      lStack_88 = 0;
LAB_00414ecc:
      (**(code **)(**(long **)(this_00 + 0x2d0) + 0x20))
                (*(long **)(this_00 + 0x2d0),this_00 + 0x2f0,this_00 + 0x308);
      return;
    }
    puVar12 = operator_new(uVar10 * 8);
    *puVar12 = uVar14;
    *(std::uint64_t **)(this + 0x308) = puVar12;
    *(std::uint64_t **)(this + 0x310) = puVar12 + 1;
    *(std::uint64_t **)(this + 0x318) = puVar12 + uVar10;
    if (puVar11 != (std::uint64_t *)0x0) {
      operator_delete(puVar11);
    }
  }
  else {
    *puVar11 = uVar14;
    *(std::uint64_t **)(this + 0x310) = puVar11 + 1;
  }
  pSVar1 = this + 0x2f0;
  pSVar2 = this + 0x308;
  pvVar15 = *(vector **)(this + 0x2d0);
  (**(code **)(*(long *)pvVar15 + 0xa0))(pvVar15,pSVar1,pSVar2);
  (**(code **)(*(long *)pvVar15 + 0x10))(pvVar15,pSVar1,pSVar2);
  (**(code **)(*(long *)pvVar15 + 0x20))(pvVar15,pSVar1,pSVar2);
  Layer<double>::SetLossWeights(pvVar15);
  puVar11 = &_LossParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0xe8) != (std::uint64_t *)0x0) {
    puVar11 = *(std::uint64_t **)(this + 0xe8);
  }
  uVar9 = *(std::uint32_t *)(puVar11 + 2);
  this[800] = (SigmoidCrossEntropyLossLayer<double>)((byte)uVar9 & 1);
  if ((uVar9 & 1) != 0) {
    *(std::uint32_t *)(this + 0x324) = *(std::uint32_t *)(puVar11 + 3);
    uVar9 = *(std::uint32_t *)(puVar11 + 2);
  }
  if ((uVar9 >> 2 & 1) == 0) {
    if ((uVar9 >> 1 & 1) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
      if (*(char *)((long)puVar11 + 0x1c) == '\0') {
        uVar5 = 2;
      }
    }
  }
  else {
    uVar5 = *(std::uint32_t *)(puVar11 + 4);
  }
  *(std::uint32_t *)(this + 0x328) = uVar5;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:900950-901004 @ 00414da4 */
void 
caffe::SigmoidCrossEntropyLossLayer<double>::Reshape
          (SigmoidCrossEntropyLossLayer<double> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  std::uint32_t uVar3;
  ostream *poVar4;
  long lVar5;
  Blob<double> *pBVar6;
  ostream *local_68 [2];
  long local_58;
  
  LossLayer<double>::Reshape((LossLayer<double> *)this,param_1,param_2);
  pBVar6 = (Blob<double> *)**(std::uint64_t **)param_1;
  iVar2 = Blob<double>::CanonicalAxisIndex(pBVar6,0);
  *(std::uint32_t *)(this + 0x338) = *(std::uint32_t *)(*(long *)(pBVar6 + 0x30) + (long)iVar2 * 4);
  pBVar6 = (Blob<double> *)**(std::uint64_t **)param_1;
  uVar3 = Blob<double>::count(pBVar6,1,(int)((std::uint64_t)(*(long *)(pBVar6 + 0x38) -
                                                    *(long *)(pBVar6 + 0x30)) >> 2));
  *(std::uint32_t *)(this + 0x33c) = uVar3;
  iVar2 = *(int *)(**(long **)param_1 + 0x48);
  iVar1 = *(int *)((*(long **)param_1)[1] + 0x48);
  if (iVar2 != iVar1) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"bottom[0]->count() == bottom[1]->count()");
      std::ostream::operator<<(local_68[0],iVar2);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar4,iVar1);
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      local_58 = lVar5;
      if (lVar5 == 0) goto LAB_00414ecc;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
                 ,0x29,(CheckOpString *)&local_58);
      poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar4,"SIGMOID_CROSS_ENTROPY_LOSS layer inputs must have the same count.",0x41);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
      iVar2 = *(int *)(**(long **)param_1 + 0x48);
      iVar1 = *(int *)((*(long **)param_1)[1] + 0x48);
    } while (iVar2 != iVar1);
  }
  local_58 = 0;
LAB_00414ecc:
  (**(code **)(**(long **)(this + 0x2d0) + 0x20))
            (*(long **)(this + 0x2d0),this + 0x2f0,this + 0x308);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901015-901084 @ 00414f28 */
void 
caffe::SigmoidCrossEntropyLossLayer<double>::Forward_cpu
          (SigmoidCrossEntropyLossLayer<double> *this,vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  **(std::uint64_t **)(this + 0x2f0) = **(std::uint64_t **)param_1;
  Layer<double>::Forward(*(vector **)(this + 0x2d0),(vector *)(this + 0x2f0));
  lVar3 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
  lVar4 = Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_1 + 8));
  uVar1 = *(std::uint32_t *)(**(long **)param_1 + 0x48);
  if ((int)uVar1 < 1) {
    uVar6 = 0;
    dVar12 = 0.0;
  }
  else if (this[800] == (SigmoidCrossEntropyLossLayer<double>)0x0) {
    uVar6 = 0;
    dVar12 = 0.0;
    do {
      dVar8 = *(double *)(lVar3 + uVar6 * 8);
      dVar10 = *(double *)(lVar4 + uVar6 * 8);
      dVar11 = 1.0;
      if (dVar8 < 0.0) {
        dVar11 = 0.0;
      }
      dVar9 = (double)_exp(dVar8 - (dVar8 + dVar8) * dVar11);
      dVar9 = (double)_log(dVar9 + 1.0);
      dVar12 = dVar12 - (dVar8 * (dVar10 - dVar11) - dVar9);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  else {
    uVar7 = 0;
    uVar6 = 0;
    iVar2 = *(int *)(this + 0x324);
    dVar12 = 0.0;
    do {
      dVar8 = *(double *)(lVar4 + uVar7 * 8);
      if (iVar2 != (int)dVar8) {
        dVar10 = *(double *)(lVar3 + uVar7 * 8);
        dVar11 = 1.0;
        if (dVar10 < 0.0) {
          dVar11 = 0.0;
        }
        dVar9 = (double)_exp(dVar10 - (dVar10 + dVar10) * dVar11);
        dVar9 = (double)_log(dVar9 + 1.0);
        dVar12 = dVar12 - (dVar10 * (dVar8 - dVar11) - dVar9);
        uVar6 = (std::uint64_t)((int)uVar6 + 1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  dVar8 = (double)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x328),uVar6);
  *(double *)(this + 0x330) = dVar8;
  pdVar5 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  *pdVar5 = dVar12 / dVar8;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901095-901110 @ 004150d8 */
void caffe::SigmoidCrossEntropyLossLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
             ,0x86);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901121-901220 @ 00415144 */
void caffe::SigmoidCrossEntropyLossLayer<double>::Backward_cpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  size_t sVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  long *in_x3;
  double *in_x4;
  std::uint64_t uVar9;
  caffe *pcVar10;
  long lVar11;
  double *pdVar12;
  double *pdVar13;
  caffe *pcVar14;
  caffe *this;
  double dVar15;
  double dVar16;
  double dVar17;
  LogMessageFatal aLStack_50 [16];
  
  uVar9 = **(std::uint64_t **)param_3;
  if (((std::uint32_t)uVar9 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_50,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
               ,0x6c);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_50);
    pcVar4 = (char *)(**(code **)(*(long *)param_1 + 0x30))(param_1);
    sVar5 = _strlen(pcVar4);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar4,sVar5);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar3," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_50);
    uVar9 = **(std::uint64_t **)param_3;
  }
  if ((uVar9 & 1) == 0) {
    return;
  }
  uVar1 = *(std::uint32_t *)(*(long *)*in_x3 + 0x48);
  this = (caffe *)(std::uint64_t)uVar1;
  iVar2 = Blob<double>::cpu_data(*(Blob<double> **)(param_1 + 0x2e0));
  pdVar6 = (double *)Blob<double>::cpu_data(*(Blob<double> **)(*in_x3 + 8));
  pdVar7 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)*in_x3);
  pdVar8 = pdVar6;
  caffe_sub<double>(this,iVar2,pdVar6,pdVar7,in_x4);
  if ((param_1[800] != (vector)0x0) && (0 < (int)uVar1)) {
    iVar2 = *(int *)(param_1 + 0x324);
    if ((uVar1 < 4) || (pdVar7 < pdVar6 + (long)this && pdVar6 < pdVar7 + (long)this)) {
      pcVar10 = (caffe *)0x0;
    }
    else {
      pcVar10 = (caffe *)((std::uint64_t)this & 0xfffffffc);
      pdVar12 = pdVar6 + 2;
      pdVar13 = pdVar7 + 2;
      pcVar14 = pcVar10;
      do {
        dVar15 = pdVar12[-1];
        dVar17 = pdVar12[1];
        dVar16 = *pdVar12;
        if (iVar2 == (int)(long)pdVar12[-2]) {
          pdVar13[-2] = 0.0;
        }
        if (iVar2 == (int)(long)dVar15) {
          pdVar13[-1] = 0.0;
        }
        if (iVar2 == (int)(long)dVar16) {
          *pdVar13 = 0.0;
        }
        if (iVar2 == (int)(long)dVar17) {
          pdVar13[1] = 0.0;
        }
        pdVar12 = pdVar12 + 4;
        pdVar13 = pdVar13 + 4;
        pcVar14 = pcVar14 + -4;
      } while (pcVar14 != (caffe *)0x0);
      if (pcVar10 == this) goto LAB_00415348;
    }
    pdVar12 = pdVar7 + (long)pcVar10;
    pdVar6 = pdVar6 + (long)pcVar10;
    lVar11 = (long)this - (long)pcVar10;
    do {
      if (iVar2 == (int)*pdVar6) {
        *pdVar12 = 0.0;
      }
      pdVar12 = pdVar12 + 1;
      pdVar6 = pdVar6 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
LAB_00415348:
  pdVar6 = (double *)Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_2);
  caffe_scal<double>(this,(int)pdVar7,*pdVar6 / *(double *)(param_1 + 0x330),pdVar8);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901231-901247 @ 0041539c */
void caffe::SigmoidCrossEntropyLossLayer<double>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
             ,0x86);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901257-901311 @ 00415408 */
std::uint8_t  [16] 
caffe::SigmoidCrossEntropyLossLayer<double>::get_normalizer
          (SigmoidCrossEntropyLossLayer<double> *this,int param_2,int param_3)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  EnumDescriptor *pEVar4;
  char *pcVar5;
  double dVar6;
  std::uint8_t auVar7 [16];
  LogMessageFatal aLStack_40 [16];
  
  dVar6 = 1.0;
  switch(param_2) {
  case 1:
    if (param_3 != -1) {
      dVar6 = (double)param_3;
      break;
    }
  case 0:
    dVar6 = (double)(*(int *)(this + 0x33c) * *(int *)(this + 0x338));
    break;
  case 2:
    dVar6 = (double)(long)*(int *)(this + 0x338);
    break;
  case 3:
    break;
  default:
    google::LogMessageFatal::LogMessageFatal
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_cross_entropy_loss_layer.cpp"
               ,0x46);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Unknown normalization mode: ",0x1c);
    pEVar4 = (EnumDescriptor *)LossParameter_NormalizationMode_descriptor();
    pcVar5 = (char *)google::protobuf::internal::NameOfEnum(pEVar4,param_2);
    uVar1 = *(std::uint64_t *)(pcVar5 + 8);
    pcVar2 = *(char **)pcVar5;
    if (-1 < pcVar5[0x17]) {
      uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
      pcVar2 = pcVar5;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
    dVar6 = (double)google::LogMessageFatal::~LogMessageFatal(aLStack_40);
  }
  if (dVar6 <= 1.0) {
    dVar6 = 1.0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar6;
  return auVar7;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901321-901330 @ 00415514 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901339-901350 @ 00415560 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901359-901366 @ 0041558c */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x004155a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901375-901384 @ 004155a4 */
void 
caffe::SigmoidLayer<float>::SigmoidLayer(SigmoidLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SigmoidLayer_00c14c28;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901393-901402 @ 004155c4 */
void 
caffe::SigmoidLayer<float>::SigmoidLayer(SigmoidLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SigmoidLayer_00c14c28;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901413-901435 @ 004155e4 */
void 
caffe::SigmoidLayer<float>::Forward_cpu(SigmoidLayer<float> *this,vector *param_1,vector *param_2)

{
  float *pfVar1;
  float *pfVar2;
  std::uint64_t uVar3;
  double dVar4;
  
  pfVar1 = (float *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
  pfVar2 = (float *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  uVar3 = (std::uint64_t)*(std::uint32_t *)(**(long **)param_1 + 0x48);
  if (0 < (int)*(std::uint32_t *)(**(long **)param_1 + 0x48)) {
    do {
      dVar4 = (double)_tanh((double)*pfVar1 * 0.5);
      *pfVar2 = (float)(dVar4 * 0.5 + 0.5);
      uVar3 = uVar3 - 1;
      pfVar1 = pfVar1 + 1;
      pfVar2 = pfVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901446-901461 @ 00415674 */
void caffe::SigmoidLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_layer.cpp"
             ,0x29);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901472-901563 @ 004156e0 */
SigmoidLayer<float> * 
caffe::SigmoidLayer<float>::Backward_cpu
          (SigmoidLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  std::uint8_t auVar2 [16];
  double dVar3;
  double dVar4;
  SigmoidLayer<float> *pSVar5;
  SigmoidLayer<float> *pSVar6;
  std::uint64_t uVar7;
  long lVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  SigmoidLayer<float> *pSVar11;
  SigmoidLayer<float> *pSVar12;
  long lVar13;
  SigmoidLayer<float> *pSVar14;
  std::uint8_t auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pSVar5 = (SigmoidLayer<float> *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
    pSVar6 = (SigmoidLayer<float> *)Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_1);
    this = (SigmoidLayer<float> *)
           Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    uVar1 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    uVar7 = (std::uint64_t)uVar1;
    if (0 < (int)uVar1) {
      if (uVar1 < 4) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        lVar8 = uVar7 * 4;
        if ((pSVar5 + lVar8 <= this || this + lVar8 <= pSVar5) &&
           (pSVar6 + lVar8 <= this || this + lVar8 <= pSVar6)) {
          uVar9 = uVar7 & 0xfffffffc;
          auVar15 = NEON_fmov(0x3ff0000000000000,8);
          uVar10 = uVar9;
          pSVar11 = this;
          pSVar12 = pSVar6;
          pSVar14 = pSVar5;
          do {
            fVar18 = (float)*(std::uint64_t *)(pSVar14 + 8);
            fVar19 = (float)((std::uint64_t)*(std::uint64_t *)(pSVar14 + 8) >> 0x20);
            fVar16 = (float)*(std::uint64_t *)pSVar14;
            fVar17 = (float)((std::uint64_t)*(std::uint64_t *)pSVar14 >> 0x20);
            dVar3 = (auVar15._0_8_ - (double)fVar16) *
                    (double)(fVar16 * (float)*(std::uint64_t *)pSVar12);
            dVar4 = (auVar15._8_8_ - (double)fVar17) *
                    (double)(fVar17 * (float)((std::uint64_t)*(std::uint64_t *)pSVar12 >> 0x20));
            auVar2._8_4_ = SUB84(dVar4,0);
            auVar2._0_8_ = dVar3;
            auVar2._12_4_ = (int)((std::uint64_t)dVar4 >> 0x20);
            *(std::uint64_t *)(pSVar11 + 8) =
                 CONCAT44((float)((auVar15._8_8_ - (double)fVar19) *
                                 (double)(fVar19 * (float)((std::uint64_t)*(std::uint64_t *)(pSVar12 + 8) >>
                                                          0x20))),
                          (float)((auVar15._0_8_ - (double)fVar18) *
                                 (double)(fVar18 * (float)*(std::uint64_t *)(pSVar12 + 8))));
            *(std::uint64_t *)pSVar11 = CONCAT44((float)auVar2._8_8_,(float)dVar3);
            uVar10 = uVar10 - 4;
            pSVar11 = pSVar11 + 0x10;
            pSVar12 = pSVar12 + 0x10;
            pSVar14 = pSVar14 + 0x10;
          } while (uVar10 != 0);
          if (uVar9 == uVar7) {
            return this;
          }
        }
      }
      lVar13 = uVar9 * 4;
      lVar8 = uVar7 - uVar9;
      pSVar11 = this + lVar13;
      pSVar6 = pSVar6 + lVar13;
      pSVar5 = pSVar5 + lVar13;
      do {
        *(float *)pSVar11 = (1.0 - *(float *)pSVar5) * *(float *)pSVar5 * *(float *)pSVar6;
        lVar8 = lVar8 + -1;
        pSVar11 = pSVar11 + 4;
        pSVar6 = pSVar6 + 4;
        pSVar5 = pSVar5 + 4;
      } while (lVar8 != 0);
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901574-901589 @ 0041584c */
void caffe::SigmoidLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_layer.cpp"
             ,0x29);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901598-901607 @ 004158b8 */
void 
caffe::SigmoidLayer<double>::SigmoidLayer(SigmoidLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SigmoidLayer_00c14eb0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901616-901625 @ 004158d8 */
void 
caffe::SigmoidLayer<double>::SigmoidLayer(SigmoidLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SigmoidLayer_00c14eb0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901636-901658 @ 004158f8 */
void 
caffe::SigmoidLayer<double>::Forward_cpu(SigmoidLayer<double> *this,vector *param_1,vector *param_2)

{
  double *pdVar1;
  double *pdVar2;
  std::uint64_t uVar3;
  double dVar4;
  
  pdVar1 = (double *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
  pdVar2 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  uVar3 = (std::uint64_t)*(std::uint32_t *)(**(long **)param_1 + 0x48);
  if (0 < (int)*(std::uint32_t *)(**(long **)param_1 + 0x48)) {
    do {
      dVar4 = (double)_tanh(*pdVar1 * 0.5);
      *pdVar2 = dVar4 * 0.5 + 0.5;
      uVar3 = uVar3 - 1;
      pdVar1 = pdVar1 + 1;
      pdVar2 = pdVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901669-901684 @ 00415980 */
void caffe::SigmoidLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_layer.cpp"
             ,0x29);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901695-901781 @ 004159ec */
SigmoidLayer<double> * 
caffe::SigmoidLayer<double>::Backward_cpu
          (SigmoidLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  SigmoidLayer<double> *pSVar2;
  SigmoidLayer<double> *pSVar3;
  std::uint64_t uVar4;
  long lVar5;
  std::uint64_t uVar6;
  SigmoidLayer<double> *pSVar7;
  SigmoidLayer<double> *pSVar8;
  SigmoidLayer<double> *pSVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pSVar2 = (SigmoidLayer<double> *)
             Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
    pSVar3 = (SigmoidLayer<double> *)
             Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_1);
    this = (SigmoidLayer<double> *)
           Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    uVar1 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    uVar4 = (std::uint64_t)uVar1;
    if (0 < (int)uVar1) {
      if (uVar1 < 4) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        lVar5 = uVar4 * 8;
        if ((pSVar2 + lVar5 <= this || this + lVar5 <= pSVar2) &&
           (pSVar3 + lVar5 <= this || this + lVar5 <= pSVar3)) {
          uVar6 = uVar4 & 0xfffffffc;
          pSVar7 = pSVar2 + 0x10;
          pSVar8 = pSVar3 + 0x10;
          pSVar9 = this + 0x10;
          auVar12 = NEON_fmov(0x3ff0000000000000,8);
          uVar11 = uVar6;
          do {
            dVar13 = *(double *)(pSVar7 + -0x10);
            dVar15 = *(double *)(pSVar7 + 8);
            dVar14 = *(double *)pSVar7;
            dVar16 = *(double *)(pSVar8 + -0x10);
            dVar18 = *(double *)(pSVar8 + 8);
            dVar17 = *(double *)pSVar8;
            *(double *)(pSVar9 + -8) =
                 (auVar12._8_8_ - *(double *)(pSVar7 + -8)) *
                 *(double *)(pSVar7 + -8) * *(double *)(pSVar8 + -8);
            *(double *)(pSVar9 + -0x10) = (auVar12._0_8_ - dVar13) * dVar13 * dVar16;
            *(double *)(pSVar9 + 8) = (auVar12._8_8_ - dVar15) * dVar15 * dVar18;
            *(double *)pSVar9 = (auVar12._0_8_ - dVar14) * dVar14 * dVar17;
            pSVar7 = pSVar7 + 0x20;
            pSVar8 = pSVar8 + 0x20;
            pSVar9 = pSVar9 + 0x20;
            uVar11 = uVar11 - 4;
          } while (uVar11 != 0);
          if (uVar6 == uVar4) {
            return this;
          }
        }
      }
      lVar10 = uVar6 * 8;
      lVar5 = uVar4 - uVar6;
      pSVar7 = this + lVar10;
      pSVar3 = pSVar3 + lVar10;
      pSVar2 = pSVar2 + lVar10;
      do {
        *(double *)pSVar7 = (1.0 - *(double *)pSVar2) * *(double *)pSVar2 * *(double *)pSVar3;
        lVar5 = lVar5 + -1;
        pSVar7 = pSVar7 + 8;
        pSVar3 = pSVar3 + 8;
        pSVar2 = pSVar2 + 8;
      } while (lVar5 != 0);
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901792-901807 @ 00415b44 */
void caffe::SigmoidLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sigmoid_layer.cpp"
             ,0x29);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901817-901826 @ 00415bb0 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901835-901846 @ 00415bfc */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901855-901864 @ 00415c28 */
void 
caffe::SilenceLayer<float>::SilenceLayer(SilenceLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SilenceLayer_00c15050;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901873-901882 @ 00415c48 */
void 
caffe::SilenceLayer<float>::SilenceLayer(SilenceLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SilenceLayer_00c15050;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901893-901908 @ 00415c68 */
void caffe::SilenceLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/silence_layer.cpp"
             ,0x14);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901919-901951 @ 00415cd4 */
void 
caffe::SilenceLayer<float>::Backward_cpu
          (SilenceLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  Blob<float> *this_00;
  vector *pvVar3;
  long lVar4;
  long lVar5;
  std::uint64_t uVar6;
  
  lVar4 = *(long *)param_3;
  lVar5 = *(long *)(param_3 + 8);
  if (lVar5 != lVar4) {
    uVar6 = 0;
    pvVar3 = param_2;
    do {
      if ((*(std::uint64_t *)(*(long *)param_2 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
          != 0) {
        this_00 = *(Blob<float> **)(lVar4 + uVar6 * 8);
        uVar1 = *(std::uint32_t *)(this_00 + 0x48);
        iVar2 = Blob<float>::mutable_cpu_diff(this_00);
        caffe_set<float>((caffe *)(std::uint64_t)uVar1,iVar2,0.0,(float *)pvVar3);
        lVar4 = *(long *)param_3;
        lVar5 = *(long *)(param_3 + 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (std::uint64_t)(lVar5 - lVar4 >> 3));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901962-901977 @ 00415d5c */
void caffe::SilenceLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/silence_layer.cpp"
             ,0x14);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:901986-901995 @ 00415dc8 */
void 
caffe::SilenceLayer<double>::SilenceLayer(SilenceLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SilenceLayer_00c15190;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902004-902013 @ 00415de8 */
void 
caffe::SilenceLayer<double>::SilenceLayer(SilenceLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SilenceLayer_00c15190;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902024-902039 @ 00415e08 */
void caffe::SilenceLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/silence_layer.cpp"
             ,0x14);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902050-902082 @ 00415e74 */
void 
caffe::SilenceLayer<double>::Backward_cpu
          (SilenceLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  Blob<double> *this_00;
  vector *pvVar3;
  long lVar4;
  long lVar5;
  std::uint64_t uVar6;
  
  lVar4 = *(long *)param_3;
  lVar5 = *(long *)(param_3 + 8);
  if (lVar5 != lVar4) {
    uVar6 = 0;
    pvVar3 = param_2;
    do {
      if ((*(std::uint64_t *)(*(long *)param_2 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
          != 0) {
        this_00 = *(Blob<double> **)(lVar4 + uVar6 * 8);
        uVar1 = *(std::uint32_t *)(this_00 + 0x48);
        iVar2 = Blob<double>::mutable_cpu_diff(this_00);
        caffe_set<double>((caffe *)(std::uint64_t)uVar1,iVar2,0.0,(double *)pvVar3);
        lVar4 = *(long *)param_3;
        lVar5 = *(long *)(param_3 + 8);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (std::uint64_t)(lVar5 - lVar4 >> 3));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902093-902108 @ 00415efc */
void caffe::SilenceLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/silence_layer.cpp"
             ,0x14);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902118-902127 @ 00415f68 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902136-902147 @ 00415fb4 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902156-902168 @ 00415fe0 */
void 
caffe::SliceLayer<float>::SliceLayer(SliceLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SliceLayer_00c152d0;
  puVar1[0x5c] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902177-902189 @ 0041600c */
void 
caffe::SliceLayer<float>::SliceLayer(SliceLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SliceLayer_00c152d0;
  puVar1[0x5c] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902200-902307 @ 00416038 */
void caffe::SliceLayer<float>::LayerSetUp(vector *param_1,vector *param_2)

{
  std::uint64_t uVar1;
  std::uint64_t *puVar2;
  code *pcVar3;
  ostream *poVar4;
  vector *pvVar5;
  vector *extraout_x0;
  _Unwind_Exception *exception_object;
  std::uint32_t *puVar6;
  std::uint32_t *puVar7;
  std::uint64_t uVar8;
  void *pvVar9;
  size_t sVar10;
  vector *pvVar11;
  std::uint32_t *puVar12;
  long lVar13;
  std::uint32_t uVar14;
  LogMessageFatal aLStack_70 [16];
  
  puVar2 = &_SliceParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x1b0) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(param_1 + 0x1b0);
  }
  pvVar5 = param_1;
  if ((((*(std::uint32_t *)(puVar2 + 2) >> 1 & 1) != 0) && ((*(std::uint32_t *)(puVar2 + 2) & 1) != 0)) &&
     (fLI::FLAGS_minloglevel < 4)) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
               ,0xd);
    poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar4,
                        "Check failed: !(slice_param.has_axis() && slice_param.has_slice_dim()) ",
                        0x47);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar4,"Either axis or slice_dim should be specified; not both.",0x37);
    pvVar5 = (vector *)google::LogMessageFatal::~LogMessageFatal(aLStack_70);
  }
  puVar6 = *(std::uint32_t **)(param_1 + 0x2e0);
  *(std::uint32_t **)(param_1 + 0x2e8) = puVar6;
  if ((0 < *(int *)((long)puVar2 + 0x1c)) && (*(int *)(puVar2 + 3) != 0)) {
    puVar12 = (std::uint32_t *)(puVar2[4] + 8);
    lVar13 = (long)*(int *)(puVar2 + 3) * 4 + -4;
    uVar14 = *puVar12;
    puVar7 = *(std::uint32_t **)(param_1 + 0x2f0);
    if (puVar7 <= puVar6) goto LAB_00416124;
    do {
      *puVar6 = uVar14;
      *(std::uint32_t **)(param_1 + 0x2e8) = puVar6 + 1;
      while( true ) {
        if (lVar13 == 0) {
          return;
        }
        puVar6 = *(std::uint32_t **)(param_1 + 0x2e8);
        lVar13 = lVar13 + -4;
        puVar12 = puVar12 + 1;
        uVar14 = *puVar12;
        puVar7 = *(std::uint32_t **)(param_1 + 0x2f0);
        if (puVar6 < puVar7) break;
LAB_00416124:
        pvVar9 = *(void **)(param_1 + 0x2e0);
        sVar10 = (long)puVar6 - (long)pvVar9;
        uVar1 = ((long)sVar10 >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        uVar8 = (long)puVar7 - (long)pvVar9 >> 1;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x1ffffffffffffffe < (std::uint64_t)((long)puVar7 - (long)pvVar9 >> 2)) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar11 = (vector *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
            exception_object = (_Unwind_Exception *)std::throw_length_error((char *)pvVar5);
            google::LogMessageFatal::~LogMessageFatal(aLStack_70);
            __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x416220);
            (*pcVar3)();
          }
          pvVar5 = operator_new(uVar1 << 2);
          pvVar11 = pvVar5;
        }
        *(std::uint32_t *)(pvVar11 + ((long)sVar10 >> 2) * 4) = uVar14;
        if (0 < (long)sVar10) {
          pvVar5 = _memcpy(pvVar11,pvVar9,sVar10);
        }
        *(vector **)(param_1 + 0x2e0) = pvVar11;
        *(vector **)(param_1 + 0x2e8) = pvVar11 + ((long)sVar10 >> 2) * 4 + 4;
        *(vector **)(param_1 + 0x2f0) = pvVar11 + uVar1 * 4;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
          pvVar5 = extraout_x0;
        }
      }
    } while( true );
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902318-902790 @ 00416220 */
void 
caffe::SliceLayer<float>::Reshape(SliceLayer<float> *this,vector *param_1,vector *param_2)

{
  ostream *poVar1;
  std::uint64_t *puVar2;
  long lVar3;
  code *pcVar4;
  std::uint32_t uVar5;
  int iVar6;
  Blob<float> *pBVar7;
  void *pvVar8;
  ostream *poVar9;
  ostream *poVar10;
  ostream *extraout_x0;
  long lVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  ostream *poVar14;
  long lVar15;
  int iVar16;
  size_t sVar17;
  long *plVar18;
  int iVar19;
  std::uint64_t uVar20;
  int *piVar21;
  ostream *local_a8 [2];
  long local_98;
  ostream *local_90;
  ostream *local_88;
  ostream *local_80;
  ostream *local_78;
  void *local_70;
  void *local_68;
  
  pBVar7 = (Blob<float> *)**(std::uint64_t **)param_1;
  puVar2 = &_SliceParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1b0) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(this + 0x1b0);
  }
  if ((*(byte *)(puVar2 + 2) & 1) == 0) {
    uVar5 = Blob<float>::CanonicalAxisIndex(pBVar7,*(int *)((long)puVar2 + 0x2c));
    *(std::uint32_t *)(this + 0x2d8) = uVar5;
  }
  else {
    lVar15 = *(long *)(pBVar7 + 0x30);
    lVar11 = *(long *)(pBVar7 + 0x38);
    iVar6 = *(int *)(puVar2 + 5);
    *(int *)(this + 0x2d8) = iVar6;
    while (iVar6 < 0) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78,"slice_axis_ >= 0");
      std::ostream::operator<<(local_78,iVar6);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_78);
      std::ostream::operator<<(poVar9,0);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78);
      if (poVar9 == (ostream *)0x0) {
        iVar6 = *(int *)(this + 0x2d8);
        break;
      }
      local_90 = poVar9;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x1e,(CheckOpString *)&local_90);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_78);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"casting slice_dim from uint32 to int32 ",0x27);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"produced negative result; slice_dim must satisfy ",0x31);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"0 <= slice_dim < ",0x11);
      std::ostream::operator<<(poVar9,0x20);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
      iVar6 = *(int *)(this + 0x2d8);
    }
    local_90 = (ostream *)0x0;
    iVar16 = (int)((std::uint64_t)(lVar11 - lVar15) >> 2);
    while (iVar16 <= iVar6) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78,"slice_axis_ < num_axes");
      std::ostream::operator<<(local_78,iVar6);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_78);
      std::ostream::operator<<(poVar9,iVar16);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78);
      local_90 = poVar9;
      if (poVar9 == (ostream *)0x0) goto LAB_0041640c;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x21,(CheckOpString *)&local_90);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_78);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar9,"slice_dim out of range.",0x17);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
      iVar6 = *(int *)(this + 0x2d8);
    }
    local_90 = (ostream *)0x0;
  }
LAB_0041640c:
  plVar18 = *(long **)param_1;
  lVar15 = *plVar18;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  uVar20 = *(long *)(lVar15 + 0x38) - *(long *)(lVar15 + 0x30);
  if (uVar20 != 0) {
    if ((std::uint64_t)((long)uVar20 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar8 = operator_new(uVar20);
    local_68 = (void *)((long)pvVar8 + ((long)uVar20 >> 2) * 4);
    sVar17 = *(long *)(lVar15 + 0x38) - (long)*(void **)(lVar15 + 0x30);
    local_78 = pvVar8;
    local_70 = pvVar8;
    if (0 < (long)sVar17) {
      _memcpy(pvVar8,*(void **)(lVar15 + 0x30),sVar17);
      local_70 = (void *)((long)pvVar8 + sVar17);
    }
  }
  pBVar7 = (Blob<float> *)*plVar18;
  iVar6 = Blob<float>::CanonicalAxisIndex(pBVar7,*(int *)(this + 0x2d8));
  iVar6 = *(int *)(*(long *)(pBVar7 + 0x30) + (long)iVar6 * 4);
  uVar5 = Blob<float>::count((Blob<float> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2d8));
  *(std::uint32_t *)(this + 0x2d0) = uVar5;
  pBVar7 = (Blob<float> *)**(std::uint64_t **)param_1;
  poVar9 = (ostream *)
           Blob<float>::count(pBVar7,*(int *)(this + 0x2d8) + 1,
                              (int)((std::uint64_t)(*(long *)(pBVar7 + 0x38) - *(long *)(pBVar7 + 0x30)) >>
                                   2));
  uVar20 = (std::uint64_t)iVar6;
  *(int *)(this + 0x2d4) = (int)poVar9;
  if (*(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) == 0) {
    lVar15 = *(long *)param_2;
    lVar11 = *(long *)(param_2 + 8);
    uVar13 = lVar11 - lVar15 >> 3;
    uVar12 = 0;
    if (uVar13 != 0) {
      uVar12 = uVar20 / uVar13;
    }
    lVar3 = uVar12 * uVar13;
    while (uVar20 - lVar3 != 0) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_90,"bottom_slice_axis % top.size() == 0");
      std::ostream::operator<<(local_90,uVar20 - lVar3);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
      std::ostream::operator<<(poVar9,0);
      lVar15 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_90);
      if (lVar15 == 0) {
        lVar15 = *(long *)param_2;
        lVar11 = *(long *)(param_2 + 8);
        break;
      }
      local_a8[0] = (ostream *)lVar15;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_90,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x3b,(CheckOpString *)local_a8);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_90);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"Number of top blobs (",0x15);
      poVar9 = (ostream *)
               std::ostream::operator<<(poVar9,*(long *)(param_2 + 8) - *(long *)param_2 >> 3);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,") should evenly ",0x10);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"divide input slice axis (",0x19);
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,iVar6);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,")",1);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
      lVar15 = *(long *)param_2;
      lVar11 = *(long *)(param_2 + 8);
      uVar13 = lVar11 - lVar15 >> 3;
      uVar12 = 0;
      if (uVar13 != 0) {
        uVar12 = uVar20 / uVar13;
      }
      lVar3 = uVar12 * uVar13;
    }
    local_a8[0] = (ostream *)0x0;
    uVar12 = lVar11 - lVar15 >> 3;
    uVar5 = 0;
    if (uVar12 != 0) {
      uVar5 = (std::uint32_t)(uVar20 / uVar12);
    }
    *(std::uint32_t *)((long)local_78 + (long)*(int *)(this + 0x2d8) * 4) = uVar5;
    if (lVar11 - lVar15 == 0) {
      iVar6 = 0;
    }
    else {
      uVar20 = 0;
      iVar6 = 0;
      do {
        Blob<float>::Reshape(*(Blob<float> **)(lVar15 + uVar20 * 8),(vector *)&local_78);
        lVar15 = *(long *)param_2;
        iVar6 = *(int *)(*(long *)(lVar15 + uVar20 * 8) + 0x48) + iVar6;
        uVar20 = uVar20 + 1;
      } while (uVar20 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar15 >> 3));
    }
  }
  else {
    uVar13 = *(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) >> 2;
    lVar15 = *(long *)param_2;
    lVar11 = *(long *)(param_2 + 8);
    uVar12 = (lVar11 - lVar15 >> 3) - 1;
    if (uVar13 != uVar12) {
      do {
        google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                  ((CheckOpMessageBuilder *)&local_90,"slice_point_.size() == top.size() - 1");
        std::ostream::operator<<(local_90,uVar13);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
        std::ostream::operator<<(poVar9,uVar12);
        lVar15 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                           ((CheckOpMessageBuilder *)&local_90);
        if (lVar15 == 0) {
          lVar11 = *(long *)(param_2 + 8) - *(long *)param_2;
          goto joined_r0x00416758;
        }
        local_a8[0] = (ostream *)lVar15;
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_90,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                   ,0x2b,(CheckOpString *)local_a8);
        google::LogMessage::stream((LogMessage *)&local_90);
        poVar9 = (ostream *)google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
        uVar13 = *(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) >> 2;
        lVar15 = *(long *)param_2;
        lVar11 = *(long *)(param_2 + 8);
        uVar12 = (lVar11 - lVar15 >> 3) - 1;
      } while (uVar13 != uVar12);
    }
    lVar11 = lVar11 - lVar15;
joined_r0x00416758:
    uVar12 = lVar11 >> 3;
    if (uVar20 < uVar12) {
      local_a8[0] = (ostream *)0x0;
      do {
        google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                  ((CheckOpMessageBuilder *)&local_90,"top.size() <= bottom_slice_axis");
        std::ostream::operator<<(local_90,uVar12);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
        std::ostream::operator<<(poVar9,iVar6);
        poVar10 = (ostream *)
                  google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90)
        ;
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                           ((CheckOpMessageBuilder *)&local_90);
        local_a8[0] = poVar10;
        if (poVar10 == (ostream *)0x0) goto LAB_004167f0;
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_90,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                   ,0x2c,(CheckOpString *)local_a8);
        google::LogMessage::stream((LogMessage *)&local_90);
        poVar9 = (ostream *)google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
        uVar12 = *(long *)(param_2 + 8) - *(long *)param_2 >> 3;
      } while (uVar20 < uVar12);
    }
    local_a8[0] = (ostream *)0x0;
LAB_004167f0:
    local_90 = (ostream *)0x0;
    local_88 = (ostream *)0x0;
    local_80 = (ostream *)0x0;
    piVar21 = *(int **)(this + 0x2e0);
    if (*(int **)(this + 0x2e8) != piVar21) {
      uVar20 = 0;
      iVar19 = 0;
      iVar16 = *piVar21;
      if (iVar16 < 1) goto LAB_00416888;
LAB_00416900:
      do {
        local_98 = 0;
        while( true ) {
          poVar10 = local_90;
          iVar16 = piVar21[uVar20];
          if (local_88 < local_80) {
            *(int *)local_88 = iVar16 - iVar19;
            local_88 = local_88 + 4;
          }
          else {
            sVar17 = (long)local_88 - (long)local_90;
            uVar12 = ((long)sVar17 >> 2) + 1;
            if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            uVar13 = (long)local_80 - (long)local_90 >> 1;
            if (uVar12 <= uVar13) {
              uVar12 = uVar13;
            }
            if (0x1ffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 2)) {
              uVar12 = 0x3fffffffffffffff;
            }
            if (uVar12 == 0) {
              poVar14 = (ostream *)0x0;
            }
            else {
              if (uVar12 >> 0x3e != 0) {
                std::throw_length_error((char *)poVar9);
                goto LAB_00416c48;
              }
              poVar9 = operator_new(uVar12 << 2);
              poVar14 = poVar9;
            }
            poVar1 = poVar14 + ((long)sVar17 >> 2) * 4;
            *(int *)poVar1 = iVar16 - iVar19;
            if (0 < (long)sVar17) {
              poVar9 = _memcpy(poVar14,poVar10,sVar17);
            }
            local_90 = poVar14;
            local_88 = poVar1 + 4;
            local_80 = poVar14 + uVar12 * 4;
            if (poVar10 != (ostream *)0x0) {
              operator_delete(poVar10);
              piVar21 = *(int **)(this + 0x2e0);
              poVar9 = extraout_x0;
            }
          }
          iVar19 = piVar21[uVar20];
          uVar20 = uVar20 + 1;
          if ((std::uint64_t)(*(long *)(this + 0x2e8) - (long)piVar21 >> 2) <= uVar20) {
            iVar6 = iVar6 - iVar19;
            if (local_80 <= local_88) goto LAB_004169f0;
            *(int *)local_88 = iVar6;
            local_88 = local_88 + 4;
            goto LAB_00416a8c;
          }
          iVar16 = piVar21[uVar20];
          if (iVar19 < iVar16) break;
LAB_00416888:
          while( true ) {
            google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)local_a8,"slice_point_[i] > prev");
            std::ostream::operator<<(local_a8[0],iVar16);
            poVar9 = (ostream *)
                     google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_a8)
            ;
            std::ostream::operator<<(poVar9,iVar19);
            lVar15 = google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)local_a8);
            poVar9 = (ostream *)
                     google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                               ((CheckOpMessageBuilder *)local_a8);
            local_98 = lVar15;
            if (lVar15 == 0) break;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)local_a8,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                       ,0x30,(CheckOpString *)&local_98);
            google::LogMessage::stream((LogMessage *)local_a8);
            poVar9 = (ostream *)
                     google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_a8);
            piVar21 = *(int **)(this + 0x2e0);
            iVar16 = piVar21[uVar20];
            if (iVar19 < iVar16) goto LAB_00416900;
          }
          piVar21 = *(int **)(this + 0x2e0);
        }
      } while( true );
    }
LAB_004169f0:
    poVar10 = local_90;
    sVar17 = (long)local_88 - (long)local_90;
    uVar20 = ((long)sVar17 >> 2) + 1;
    if (uVar20 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar12 = (long)local_80 - (long)local_90 >> 1;
    if (uVar20 <= uVar12) {
      uVar20 = uVar12;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 2)) {
      uVar20 = 0x3fffffffffffffff;
    }
    if (uVar20 == 0) {
      poVar9 = (ostream *)0x0;
    }
    else {
      if (uVar20 >> 0x3e != 0) {
        std::throw_length_error((char *)poVar9);
LAB_00416c48:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x416c4c);
        (*pcVar4)();
      }
      poVar9 = operator_new(uVar20 << 2);
    }
    poVar14 = poVar9 + ((long)sVar17 >> 2) * 4;
    *(int *)poVar14 = iVar6;
    if (0 < (long)sVar17) {
      _memcpy(poVar9,poVar10,sVar17);
    }
    local_90 = poVar9;
    local_88 = poVar14 + 4;
    local_80 = poVar9 + uVar20 * 4;
    if (poVar10 != (ostream *)0x0) {
      operator_delete(poVar10);
    }
LAB_00416a8c:
    lVar15 = *(long *)param_2;
    if (*(long *)(param_2 + 8) == lVar15) {
      iVar6 = 0;
    }
    else {
      uVar20 = 0;
      iVar6 = 0;
      do {
        *(std::uint32_t *)((long)local_78 + (long)*(int *)(this + 0x2d8) * 4) =
             *(std::uint32_t *)(local_90 + uVar20 * 4);
        Blob<float>::Reshape(*(Blob<float> **)(lVar15 + uVar20 * 8),(vector *)&local_78);
        lVar15 = *(long *)param_2;
        iVar6 = *(int *)(*(long *)(lVar15 + uVar20 * 8) + 0x48) + iVar6;
        uVar20 = uVar20 + 1;
      } while (uVar20 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar15 >> 3));
    }
    if (local_90 != (ostream *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  iVar16 = *(int *)(**(long **)param_1 + 0x48);
  while (iVar6 != iVar16) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)&local_90,"count == bottom[0]->count()");
    std::ostream::operator<<(local_90,iVar6);
    poVar9 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
    std::ostream::operator<<(poVar9,iVar16);
    poVar9 = (ostream *)
             google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_90);
    local_a8[0] = poVar9;
    if (poVar9 == (ostream *)0x0) goto LAB_00416ba4;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_90,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
               ,0x44,(CheckOpString *)local_a8);
    google::LogMessage::stream((LogMessage *)&local_90);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
    iVar16 = *(int *)(**(long **)param_1 + 0x48);
  }
  local_a8[0] = (ostream *)0x0;
LAB_00416ba4:
  if (*(long *)(param_2 + 8) - (long)*(std::uint64_t **)param_2 == 8) {
    Blob<float>::ShareData((Blob<float> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1)
    ;
    Blob<float>::ShareDiff((Blob<float> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1)
    ;
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902801-902849 @ 00416d80 */
void caffe::SliceLayer<float>::Forward_cpu(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *in_x2;
  float *in_x3;
  Blob<float> *pBVar6;
  std::uint64_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (in_x2[1] - *in_x2 != 8) {
    iVar2 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
    pBVar6 = (Blob<float> *)**(std::uint64_t **)param_2;
    iVar3 = Blob<float>::CanonicalAxisIndex(pBVar6,*(int *)(param_1 + 0x2d8));
    lVar5 = *in_x2;
    if (in_x2[1] != lVar5) {
      uVar7 = 0;
      iVar8 = 0;
      iVar3 = *(int *)(*(long *)(pBVar6 + 0x30) + (long)iVar3 * 4);
      do {
        lVar5 = Blob<float>::mutable_cpu_data(*(Blob<float> **)(lVar5 + uVar7 * 8));
        pBVar6 = *(Blob<float> **)(*in_x2 + uVar7 * 8);
        iVar4 = Blob<float>::CanonicalAxisIndex(pBVar6,*(int *)(param_1 + 0x2d8));
        iVar4 = *(int *)(*(long *)(pBVar6 + 0x30) + (long)iVar4 * 4);
        if (0 < *(int *)(param_1 + 0x2d0)) {
          iVar9 = 0;
          iVar10 = iVar8;
          do {
            uVar1 = *(int *)(param_1 + 0x2d4) * iVar4;
            caffe_copy<float>((caffe *)(std::uint64_t)uVar1,iVar2 + *(int *)(param_1 + 0x2d4) * iVar10 * 4,
                              (float *)(lVar5 + (long)(int)(uVar1 * iVar9) * 4),in_x3);
            iVar9 = iVar9 + 1;
            iVar10 = iVar10 + iVar3;
          } while (iVar9 < *(int *)(param_1 + 0x2d0));
        }
        iVar8 = iVar4 + iVar8;
        uVar7 = uVar7 + 1;
        lVar5 = *in_x2;
      } while (uVar7 < (std::uint64_t)(in_x2[1] - lVar5 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902860-902875 @ 00416ea4 */
void caffe::SliceLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
             ,0x76);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902886-902938 @ 00416f10 */
void 
caffe::SliceLayer<float>::Backward_cpu
          (SliceLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  vector *pvVar6;
  long lVar7;
  Blob<float> *pBVar8;
  std::uint64_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (((**(byte **)param_2 & 1) != 0) && (*(long *)(param_1 + 8) - *(long *)param_1 != 8)) {
    pvVar6 = param_3;
    lVar5 = Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    pBVar8 = (Blob<float> *)**(std::uint64_t **)param_3;
    iVar2 = Blob<float>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2d8));
    lVar7 = *(long *)param_1;
    if (*(long *)(param_1 + 8) != lVar7) {
      uVar9 = 0;
      iVar10 = 0;
      iVar2 = *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar2 * 4);
      do {
        iVar3 = Blob<float>::cpu_diff(*(Blob<float> **)(lVar7 + uVar9 * 8));
        pBVar8 = *(Blob<float> **)(*(long *)param_1 + uVar9 * 8);
        iVar4 = Blob<float>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2d8));
        iVar4 = *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar4 * 4);
        if (0 < *(int *)(this + 0x2d0)) {
          iVar11 = 0;
          iVar12 = iVar10;
          do {
            uVar1 = *(int *)(this + 0x2d4) * iVar4;
            caffe_copy<float>((caffe *)(std::uint64_t)uVar1,iVar3 + uVar1 * iVar11 * 4,
                              (float *)(lVar5 + (long)(*(int *)(this + 0x2d4) * iVar12) * 4),
                              (float *)pvVar6);
            iVar11 = iVar11 + 1;
            iVar12 = iVar12 + iVar2;
          } while (iVar11 < *(int *)(this + 0x2d0));
        }
        iVar10 = iVar4 + iVar10;
        uVar9 = uVar9 + 1;
        lVar7 = *(long *)param_1;
      } while (uVar9 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar7 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902949-902964 @ 00417040 */
void caffe::SliceLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
             ,0x76);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902973-902985 @ 004170ac */
void 
caffe::SliceLayer<double>::SliceLayer(SliceLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SliceLayer_00c15410;
  puVar1[0x5c] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:902994-903006 @ 004170d8 */
void 
caffe::SliceLayer<double>::SliceLayer(SliceLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SliceLayer_00c15410;
  puVar1[0x5c] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903017-903124 @ 00417104 */
void caffe::SliceLayer<double>::LayerSetUp(vector *param_1,vector *param_2)

{
  std::uint64_t uVar1;
  std::uint64_t *puVar2;
  code *pcVar3;
  ostream *poVar4;
  vector *pvVar5;
  vector *extraout_x0;
  _Unwind_Exception *exception_object;
  std::uint32_t *puVar6;
  std::uint32_t *puVar7;
  std::uint64_t uVar8;
  void *pvVar9;
  size_t sVar10;
  vector *pvVar11;
  std::uint32_t *puVar12;
  long lVar13;
  std::uint32_t uVar14;
  LogMessageFatal aLStack_70 [16];
  
  puVar2 = &_SliceParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x1b0) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(param_1 + 0x1b0);
  }
  pvVar5 = param_1;
  if ((((*(std::uint32_t *)(puVar2 + 2) >> 1 & 1) != 0) && ((*(std::uint32_t *)(puVar2 + 2) & 1) != 0)) &&
     (fLI::FLAGS_minloglevel < 4)) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
               ,0xd);
    poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar4,
                        "Check failed: !(slice_param.has_axis() && slice_param.has_slice_dim()) ",
                        0x47);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar4,"Either axis or slice_dim should be specified; not both.",0x37);
    pvVar5 = (vector *)google::LogMessageFatal::~LogMessageFatal(aLStack_70);
  }
  puVar6 = *(std::uint32_t **)(param_1 + 0x2e0);
  *(std::uint32_t **)(param_1 + 0x2e8) = puVar6;
  if ((0 < *(int *)((long)puVar2 + 0x1c)) && (*(int *)(puVar2 + 3) != 0)) {
    puVar12 = (std::uint32_t *)(puVar2[4] + 8);
    lVar13 = (long)*(int *)(puVar2 + 3) * 4 + -4;
    uVar14 = *puVar12;
    puVar7 = *(std::uint32_t **)(param_1 + 0x2f0);
    if (puVar7 <= puVar6) goto LAB_004171f0;
    do {
      *puVar6 = uVar14;
      *(std::uint32_t **)(param_1 + 0x2e8) = puVar6 + 1;
      while( true ) {
        if (lVar13 == 0) {
          return;
        }
        puVar6 = *(std::uint32_t **)(param_1 + 0x2e8);
        lVar13 = lVar13 + -4;
        puVar12 = puVar12 + 1;
        uVar14 = *puVar12;
        puVar7 = *(std::uint32_t **)(param_1 + 0x2f0);
        if (puVar6 < puVar7) break;
LAB_004171f0:
        pvVar9 = *(void **)(param_1 + 0x2e0);
        sVar10 = (long)puVar6 - (long)pvVar9;
        uVar1 = ((long)sVar10 >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        uVar8 = (long)puVar7 - (long)pvVar9 >> 1;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0x1ffffffffffffffe < (std::uint64_t)((long)puVar7 - (long)pvVar9 >> 2)) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar11 = (vector *)0x0;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
            exception_object = (_Unwind_Exception *)std::throw_length_error((char *)pvVar5);
            google::LogMessageFatal::~LogMessageFatal(aLStack_70);
            __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x4172ec);
            (*pcVar3)();
          }
          pvVar5 = operator_new(uVar1 << 2);
          pvVar11 = pvVar5;
        }
        *(std::uint32_t *)(pvVar11 + ((long)sVar10 >> 2) * 4) = uVar14;
        if (0 < (long)sVar10) {
          pvVar5 = _memcpy(pvVar11,pvVar9,sVar10);
        }
        *(vector **)(param_1 + 0x2e0) = pvVar11;
        *(vector **)(param_1 + 0x2e8) = pvVar11 + ((long)sVar10 >> 2) * 4 + 4;
        *(vector **)(param_1 + 0x2f0) = pvVar11 + uVar1 * 4;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
          pvVar5 = extraout_x0;
        }
      }
    } while( true );
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903135-903607 @ 004172ec */
void 
caffe::SliceLayer<double>::Reshape(SliceLayer<double> *this,vector *param_1,vector *param_2)

{
  ostream *poVar1;
  std::uint64_t *puVar2;
  long lVar3;
  code *pcVar4;
  std::uint32_t uVar5;
  int iVar6;
  Blob<double> *pBVar7;
  void *pvVar8;
  ostream *poVar9;
  ostream *poVar10;
  ostream *extraout_x0;
  long lVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  ostream *poVar14;
  long lVar15;
  int iVar16;
  size_t sVar17;
  long *plVar18;
  int iVar19;
  std::uint64_t uVar20;
  int *piVar21;
  ostream *local_a8 [2];
  long local_98;
  ostream *local_90;
  ostream *local_88;
  ostream *local_80;
  ostream *local_78;
  void *local_70;
  void *local_68;
  
  pBVar7 = (Blob<double> *)**(std::uint64_t **)param_1;
  puVar2 = &_SliceParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1b0) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(this + 0x1b0);
  }
  if ((*(byte *)(puVar2 + 2) & 1) == 0) {
    uVar5 = Blob<double>::CanonicalAxisIndex(pBVar7,*(int *)((long)puVar2 + 0x2c));
    *(std::uint32_t *)(this + 0x2d8) = uVar5;
  }
  else {
    lVar15 = *(long *)(pBVar7 + 0x30);
    lVar11 = *(long *)(pBVar7 + 0x38);
    iVar6 = *(int *)(puVar2 + 5);
    *(int *)(this + 0x2d8) = iVar6;
    while (iVar6 < 0) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78,"slice_axis_ >= 0");
      std::ostream::operator<<(local_78,iVar6);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_78);
      std::ostream::operator<<(poVar9,0);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78);
      if (poVar9 == (ostream *)0x0) {
        iVar6 = *(int *)(this + 0x2d8);
        break;
      }
      local_90 = poVar9;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x1e,(CheckOpString *)&local_90);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_78);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"casting slice_dim from uint32 to int32 ",0x27);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"produced negative result; slice_dim must satisfy ",0x31);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"0 <= slice_dim < ",0x11);
      std::ostream::operator<<(poVar9,0x20);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
      iVar6 = *(int *)(this + 0x2d8);
    }
    local_90 = (ostream *)0x0;
    iVar16 = (int)((std::uint64_t)(lVar11 - lVar15) >> 2);
    while (iVar16 <= iVar6) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78,"slice_axis_ < num_axes");
      std::ostream::operator<<(local_78,iVar6);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_78);
      std::ostream::operator<<(poVar9,iVar16);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_78);
      local_90 = poVar9;
      if (poVar9 == (ostream *)0x0) goto LAB_004174d8;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x21,(CheckOpString *)&local_90);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_78);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar9,"slice_dim out of range.",0x17);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
      iVar6 = *(int *)(this + 0x2d8);
    }
    local_90 = (ostream *)0x0;
  }
LAB_004174d8:
  plVar18 = *(long **)param_1;
  lVar15 = *plVar18;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  uVar20 = *(long *)(lVar15 + 0x38) - *(long *)(lVar15 + 0x30);
  if (uVar20 != 0) {
    if ((std::uint64_t)((long)uVar20 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar8 = operator_new(uVar20);
    local_68 = (void *)((long)pvVar8 + ((long)uVar20 >> 2) * 4);
    sVar17 = *(long *)(lVar15 + 0x38) - (long)*(void **)(lVar15 + 0x30);
    local_78 = pvVar8;
    local_70 = pvVar8;
    if (0 < (long)sVar17) {
      _memcpy(pvVar8,*(void **)(lVar15 + 0x30),sVar17);
      local_70 = (void *)((long)pvVar8 + sVar17);
    }
  }
  pBVar7 = (Blob<double> *)*plVar18;
  iVar6 = Blob<double>::CanonicalAxisIndex(pBVar7,*(int *)(this + 0x2d8));
  iVar6 = *(int *)(*(long *)(pBVar7 + 0x30) + (long)iVar6 * 4);
  uVar5 = Blob<double>::count((Blob<double> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2d8));
  *(std::uint32_t *)(this + 0x2d0) = uVar5;
  pBVar7 = (Blob<double> *)**(std::uint64_t **)param_1;
  poVar9 = (ostream *)
           Blob<double>::count(pBVar7,*(int *)(this + 0x2d8) + 1,
                               (int)((std::uint64_t)(*(long *)(pBVar7 + 0x38) - *(long *)(pBVar7 + 0x30)) >>
                                    2));
  uVar20 = (std::uint64_t)iVar6;
  *(int *)(this + 0x2d4) = (int)poVar9;
  if (*(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) == 0) {
    lVar15 = *(long *)param_2;
    lVar11 = *(long *)(param_2 + 8);
    uVar13 = lVar11 - lVar15 >> 3;
    uVar12 = 0;
    if (uVar13 != 0) {
      uVar12 = uVar20 / uVar13;
    }
    lVar3 = uVar12 * uVar13;
    while (uVar20 - lVar3 != 0) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_90,"bottom_slice_axis % top.size() == 0");
      std::ostream::operator<<(local_90,uVar20 - lVar3);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
      std::ostream::operator<<(poVar9,0);
      lVar15 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_90);
      if (lVar15 == 0) {
        lVar15 = *(long *)param_2;
        lVar11 = *(long *)(param_2 + 8);
        break;
      }
      local_a8[0] = (ostream *)lVar15;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_90,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                 ,0x3b,(CheckOpString *)local_a8);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_90);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"Number of top blobs (",0x15);
      poVar9 = (ostream *)
               std::ostream::operator<<(poVar9,*(long *)(param_2 + 8) - *(long *)param_2 >> 3);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,") should evenly ",0x10);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"divide input slice axis (",0x19);
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,iVar6);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,")",1);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
      lVar15 = *(long *)param_2;
      lVar11 = *(long *)(param_2 + 8);
      uVar13 = lVar11 - lVar15 >> 3;
      uVar12 = 0;
      if (uVar13 != 0) {
        uVar12 = uVar20 / uVar13;
      }
      lVar3 = uVar12 * uVar13;
    }
    local_a8[0] = (ostream *)0x0;
    uVar12 = lVar11 - lVar15 >> 3;
    uVar5 = 0;
    if (uVar12 != 0) {
      uVar5 = (std::uint32_t)(uVar20 / uVar12);
    }
    *(std::uint32_t *)((long)local_78 + (long)*(int *)(this + 0x2d8) * 4) = uVar5;
    if (lVar11 - lVar15 == 0) {
      iVar6 = 0;
    }
    else {
      uVar20 = 0;
      iVar6 = 0;
      do {
        Blob<double>::Reshape(*(Blob<double> **)(lVar15 + uVar20 * 8),(vector *)&local_78);
        lVar15 = *(long *)param_2;
        iVar6 = *(int *)(*(long *)(lVar15 + uVar20 * 8) + 0x48) + iVar6;
        uVar20 = uVar20 + 1;
      } while (uVar20 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar15 >> 3));
    }
  }
  else {
    uVar13 = *(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) >> 2;
    lVar15 = *(long *)param_2;
    lVar11 = *(long *)(param_2 + 8);
    uVar12 = (lVar11 - lVar15 >> 3) - 1;
    if (uVar13 != uVar12) {
      do {
        google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                  ((CheckOpMessageBuilder *)&local_90,"slice_point_.size() == top.size() - 1");
        std::ostream::operator<<(local_90,uVar13);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
        std::ostream::operator<<(poVar9,uVar12);
        lVar15 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                           ((CheckOpMessageBuilder *)&local_90);
        if (lVar15 == 0) {
          lVar11 = *(long *)(param_2 + 8) - *(long *)param_2;
          goto joined_r0x00417824;
        }
        local_a8[0] = (ostream *)lVar15;
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_90,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                   ,0x2b,(CheckOpString *)local_a8);
        google::LogMessage::stream((LogMessage *)&local_90);
        poVar9 = (ostream *)google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
        uVar13 = *(long *)(this + 0x2e8) - *(long *)(this + 0x2e0) >> 2;
        lVar15 = *(long *)param_2;
        lVar11 = *(long *)(param_2 + 8);
        uVar12 = (lVar11 - lVar15 >> 3) - 1;
      } while (uVar13 != uVar12);
    }
    lVar11 = lVar11 - lVar15;
joined_r0x00417824:
    uVar12 = lVar11 >> 3;
    if (uVar20 < uVar12) {
      local_a8[0] = (ostream *)0x0;
      do {
        google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                  ((CheckOpMessageBuilder *)&local_90,"top.size() <= bottom_slice_axis");
        std::ostream::operator<<(local_90,uVar12);
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
        std::ostream::operator<<(poVar9,iVar6);
        poVar10 = (ostream *)
                  google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90)
        ;
        poVar9 = (ostream *)
                 google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                           ((CheckOpMessageBuilder *)&local_90);
        local_a8[0] = poVar10;
        if (poVar10 == (ostream *)0x0) goto LAB_004178bc;
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_90,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                   ,0x2c,(CheckOpString *)local_a8);
        google::LogMessage::stream((LogMessage *)&local_90);
        poVar9 = (ostream *)google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
        uVar12 = *(long *)(param_2 + 8) - *(long *)param_2 >> 3;
      } while (uVar20 < uVar12);
    }
    local_a8[0] = (ostream *)0x0;
LAB_004178bc:
    local_90 = (ostream *)0x0;
    local_88 = (ostream *)0x0;
    local_80 = (ostream *)0x0;
    piVar21 = *(int **)(this + 0x2e0);
    if (*(int **)(this + 0x2e8) != piVar21) {
      uVar20 = 0;
      iVar19 = 0;
      iVar16 = *piVar21;
      if (iVar16 < 1) goto LAB_00417954;
LAB_004179cc:
      do {
        local_98 = 0;
        while( true ) {
          poVar10 = local_90;
          iVar16 = piVar21[uVar20];
          if (local_88 < local_80) {
            *(int *)local_88 = iVar16 - iVar19;
            local_88 = local_88 + 4;
          }
          else {
            sVar17 = (long)local_88 - (long)local_90;
            uVar12 = ((long)sVar17 >> 2) + 1;
            if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            uVar13 = (long)local_80 - (long)local_90 >> 1;
            if (uVar12 <= uVar13) {
              uVar12 = uVar13;
            }
            if (0x1ffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 2)) {
              uVar12 = 0x3fffffffffffffff;
            }
            if (uVar12 == 0) {
              poVar14 = (ostream *)0x0;
            }
            else {
              if (uVar12 >> 0x3e != 0) {
                std::throw_length_error((char *)poVar9);
                goto LAB_00417d14;
              }
              poVar9 = operator_new(uVar12 << 2);
              poVar14 = poVar9;
            }
            poVar1 = poVar14 + ((long)sVar17 >> 2) * 4;
            *(int *)poVar1 = iVar16 - iVar19;
            if (0 < (long)sVar17) {
              poVar9 = _memcpy(poVar14,poVar10,sVar17);
            }
            local_90 = poVar14;
            local_88 = poVar1 + 4;
            local_80 = poVar14 + uVar12 * 4;
            if (poVar10 != (ostream *)0x0) {
              operator_delete(poVar10);
              piVar21 = *(int **)(this + 0x2e0);
              poVar9 = extraout_x0;
            }
          }
          iVar19 = piVar21[uVar20];
          uVar20 = uVar20 + 1;
          if ((std::uint64_t)(*(long *)(this + 0x2e8) - (long)piVar21 >> 2) <= uVar20) {
            iVar6 = iVar6 - iVar19;
            if (local_80 <= local_88) goto LAB_00417abc;
            *(int *)local_88 = iVar6;
            local_88 = local_88 + 4;
            goto LAB_00417b58;
          }
          iVar16 = piVar21[uVar20];
          if (iVar19 < iVar16) break;
LAB_00417954:
          while( true ) {
            google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)local_a8,"slice_point_[i] > prev");
            std::ostream::operator<<(local_a8[0],iVar16);
            poVar9 = (ostream *)
                     google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_a8)
            ;
            std::ostream::operator<<(poVar9,iVar19);
            lVar15 = google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)local_a8);
            poVar9 = (ostream *)
                     google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                               ((CheckOpMessageBuilder *)local_a8);
            local_98 = lVar15;
            if (lVar15 == 0) break;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)local_a8,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
                       ,0x30,(CheckOpString *)&local_98);
            google::LogMessage::stream((LogMessage *)local_a8);
            poVar9 = (ostream *)
                     google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_a8);
            piVar21 = *(int **)(this + 0x2e0);
            iVar16 = piVar21[uVar20];
            if (iVar19 < iVar16) goto LAB_004179cc;
          }
          piVar21 = *(int **)(this + 0x2e0);
        }
      } while( true );
    }
LAB_00417abc:
    poVar10 = local_90;
    sVar17 = (long)local_88 - (long)local_90;
    uVar20 = ((long)sVar17 >> 2) + 1;
    if (uVar20 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar12 = (long)local_80 - (long)local_90 >> 1;
    if (uVar20 <= uVar12) {
      uVar20 = uVar12;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)((long)local_80 - (long)local_90 >> 2)) {
      uVar20 = 0x3fffffffffffffff;
    }
    if (uVar20 == 0) {
      poVar9 = (ostream *)0x0;
    }
    else {
      if (uVar20 >> 0x3e != 0) {
        std::throw_length_error((char *)poVar9);
LAB_00417d14:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x417d18);
        (*pcVar4)();
      }
      poVar9 = operator_new(uVar20 << 2);
    }
    poVar14 = poVar9 + ((long)sVar17 >> 2) * 4;
    *(int *)poVar14 = iVar6;
    if (0 < (long)sVar17) {
      _memcpy(poVar9,poVar10,sVar17);
    }
    local_90 = poVar9;
    local_88 = poVar14 + 4;
    local_80 = poVar9 + uVar20 * 4;
    if (poVar10 != (ostream *)0x0) {
      operator_delete(poVar10);
    }
LAB_00417b58:
    lVar15 = *(long *)param_2;
    if (*(long *)(param_2 + 8) == lVar15) {
      iVar6 = 0;
    }
    else {
      uVar20 = 0;
      iVar6 = 0;
      do {
        *(std::uint32_t *)((long)local_78 + (long)*(int *)(this + 0x2d8) * 4) =
             *(std::uint32_t *)(local_90 + uVar20 * 4);
        Blob<double>::Reshape(*(Blob<double> **)(lVar15 + uVar20 * 8),(vector *)&local_78);
        lVar15 = *(long *)param_2;
        iVar6 = *(int *)(*(long *)(lVar15 + uVar20 * 8) + 0x48) + iVar6;
        uVar20 = uVar20 + 1;
      } while (uVar20 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar15 >> 3));
    }
    if (local_90 != (ostream *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  iVar16 = *(int *)(**(long **)param_1 + 0x48);
  while (iVar6 != iVar16) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)&local_90,"count == bottom[0]->count()");
    std::ostream::operator<<(local_90,iVar6);
    poVar9 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
    std::ostream::operator<<(poVar9,iVar16);
    poVar9 = (ostream *)
             google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_90);
    local_a8[0] = poVar9;
    if (poVar9 == (ostream *)0x0) goto LAB_00417c70;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_90,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
               ,0x44,(CheckOpString *)local_a8);
    google::LogMessage::stream((LogMessage *)&local_90);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_90);
    iVar16 = *(int *)(**(long **)param_1 + 0x48);
  }
  local_a8[0] = (ostream *)0x0;
LAB_00417c70:
  if (*(long *)(param_2 + 8) - (long)*(std::uint64_t **)param_2 == 8) {
    Blob<double>::ShareData
              ((Blob<double> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1);
    Blob<double>::ShareDiff
              ((Blob<double> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903618-903666 @ 00417e4c */
void caffe::SliceLayer<double>::Forward_cpu(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *in_x2;
  double *in_x3;
  Blob<double> *pBVar6;
  std::uint64_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (in_x2[1] - *in_x2 != 8) {
    iVar2 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
    pBVar6 = (Blob<double> *)**(std::uint64_t **)param_2;
    iVar3 = Blob<double>::CanonicalAxisIndex(pBVar6,*(int *)(param_1 + 0x2d8));
    lVar5 = *in_x2;
    if (in_x2[1] != lVar5) {
      uVar7 = 0;
      iVar8 = 0;
      iVar3 = *(int *)(*(long *)(pBVar6 + 0x30) + (long)iVar3 * 4);
      do {
        lVar5 = Blob<double>::mutable_cpu_data(*(Blob<double> **)(lVar5 + uVar7 * 8));
        pBVar6 = *(Blob<double> **)(*in_x2 + uVar7 * 8);
        iVar4 = Blob<double>::CanonicalAxisIndex(pBVar6,*(int *)(param_1 + 0x2d8));
        iVar4 = *(int *)(*(long *)(pBVar6 + 0x30) + (long)iVar4 * 4);
        if (0 < *(int *)(param_1 + 0x2d0)) {
          iVar9 = 0;
          iVar10 = iVar8;
          do {
            uVar1 = *(int *)(param_1 + 0x2d4) * iVar4;
            caffe_copy<double>((caffe *)(std::uint64_t)uVar1,iVar2 + *(int *)(param_1 + 0x2d4) * iVar10 * 8,
                               (double *)(lVar5 + (long)(int)(uVar1 * iVar9) * 8),in_x3);
            iVar9 = iVar9 + 1;
            iVar10 = iVar10 + iVar3;
          } while (iVar9 < *(int *)(param_1 + 0x2d0));
        }
        iVar8 = iVar4 + iVar8;
        uVar7 = uVar7 + 1;
        lVar5 = *in_x2;
      } while (uVar7 < (std::uint64_t)(in_x2[1] - lVar5 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903677-903692 @ 00417f70 */
void caffe::SliceLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
             ,0x76);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903703-903755 @ 00417fdc */
void 
caffe::SliceLayer<double>::Backward_cpu
          (SliceLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  vector *pvVar6;
  long lVar7;
  Blob<double> *pBVar8;
  std::uint64_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (((**(byte **)param_2 & 1) != 0) && (*(long *)(param_1 + 8) - *(long *)param_1 != 8)) {
    pvVar6 = param_3;
    lVar5 = Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    pBVar8 = (Blob<double> *)**(std::uint64_t **)param_3;
    iVar2 = Blob<double>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2d8));
    lVar7 = *(long *)param_1;
    if (*(long *)(param_1 + 8) != lVar7) {
      uVar9 = 0;
      iVar10 = 0;
      iVar2 = *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar2 * 4);
      do {
        iVar3 = Blob<double>::cpu_diff(*(Blob<double> **)(lVar7 + uVar9 * 8));
        pBVar8 = *(Blob<double> **)(*(long *)param_1 + uVar9 * 8);
        iVar4 = Blob<double>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2d8));
        iVar4 = *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar4 * 4);
        if (0 < *(int *)(this + 0x2d0)) {
          iVar11 = 0;
          iVar12 = iVar10;
          do {
            uVar1 = *(int *)(this + 0x2d4) * iVar4;
            caffe_copy<double>((caffe *)(std::uint64_t)uVar1,iVar3 + uVar1 * iVar11 * 8,
                               (double *)(lVar5 + (long)(*(int *)(this + 0x2d4) * iVar12) * 8),
                               (double *)pvVar6);
            iVar11 = iVar11 + 1;
            iVar12 = iVar12 + iVar2;
          } while (iVar11 < *(int *)(this + 0x2d0));
        }
        iVar10 = iVar4 + iVar10;
        uVar9 = uVar9 + 1;
        lVar7 = *(long *)param_1;
      } while (uVar9 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar7 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903766-903781 @ 0041810c */
void caffe::SliceLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/slice_layer.cpp"
             ,0x76);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903791-903800 @ 00418178 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903809-903820 @ 004181c4 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903829-903836 @ 004181f0 */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00418204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903845-903866 @ 00418208 */
void 
caffe::CTCLossLayer<float>::CTCLossLayer(CTCLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__CTCLossLayer_00c157e0;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903875-903896 @ 00418238 */
void 
caffe::CTCLossLayer<float>::CTCLossLayer(CTCLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__CTCLossLayer_00c157e0;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:903907-904559 @ 00418268 */
void 
caffe::CTCLossLayer<float>::Forward_cpu(CTCLossLayer<float> *this,vector *param_1,vector *param_2)

{
  bool bVar1;
  vector<int,std::allocator<int>> *pvVar2;
  vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
  *pvVar3;
  std::uint32_t *puVar4;
  long lVar5;
  CTCLossLayer<float> CVar6;
  std::uint64_t uVar7;
  std::uint64_t *puVar8;
  char cVar9;
  std::uint32_t uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  long lVar14;
  ostream *poVar15;
  long *plVar16;
  void *pvVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  std::uint32_t *puVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  std::uint64_t uVar25;
  std::uint64_t *puVar26;
  std::uint64_t uVar27;
  long *plVar28;
  long *plVar29;
  std::uint64_t uVar30;
  std::uint64_t *puVar31;
  std::uint64_t uVar32;
  float *pfVar33;
  float *pfVar34;
  float *pfVar35;
  long lVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  std::uint64_t *local_110;
  std::uint64_t local_e0;
  long local_d8;
  std::uint32_t *local_c0;
  std::uint32_t *local_b8;
  std::uint32_t *local_b0;
  std::uint32_t *local_a8;
  std::uint32_t *local_a0;
  std::uint32_t *local_98;
  id aiStack_90 [16];
  
  pfVar13 = (float *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
  lVar14 = Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_1 + 8));
  uVar10 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,0);
  iVar18 = *(int *)((Blob<float> *)**(std::uint64_t **)param_1 + 0x48);
  iVar11 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,0);
  iVar12 = Blob<float>::LegacyShape(*(Blob<float> **)(*(long *)param_1 + 8),0);
  pvVar2 = (vector<int,std::allocator<int>> *)(this + 0x318);
  *(std::uint64_t *)(this + 800) = *(std::uint64_t *)(this + 0x318);
  std::vector<int,std::allocator<int>>::insert<float_const*>
            (pvVar2,*(std::uint64_t *)(this + 0x318),lVar14,lVar14 + (long)iVar12 * 4);
  lVar19 = *(long *)(this + 800);
  lVar14 = *(long *)(this + 0x318);
  if (lVar19 == lVar14) {
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"problem in CTC : expected string is empty",
                         0x29);
    std::ios_base::getloc();
    plVar16 = (long *)std::locale::use_facet((id *)&local_a8);
    (**(code **)(*plVar16 + 0x38))(plVar16,10);
    std::locale::~locale((locale *)&local_a8);
    std::ostream::put((char)poVar15);
    std::ostream::flush();
    lVar14 = *(long *)(this + 0x318);
    lVar19 = *(long *)(this + 800);
  }
  lVar22 = lVar19 - lVar14 >> 2;
  if (lVar22 == 1) {
    lVar14 = lVar14 + 4;
    iVar12 = 0;
    if (iVar11 != 0) {
      iVar12 = iVar18 / iVar11;
    }
  }
  else {
    lVar23 = lVar22 * 4 + -4;
    do {
      if (*(int *)(lVar14 + lVar23) != 0) {
        lVar14 = lVar14 + lVar23 + 4;
        iVar12 = 0;
        if (iVar11 != 0) {
          iVar12 = iVar18 / iVar11;
        }
        goto joined_r0x00418cc4;
      }
      lVar23 = lVar23 + -4;
    } while (lVar23 != 0);
    lVar14 = lVar14 + (lVar22 - ((lVar19 - lVar14) - 8U >> 2)) * 4 + -4;
    iVar12 = 0;
    if (iVar11 != 0) {
      iVar12 = iVar18 / iVar11;
    }
  }
joined_r0x00418cc4:
  if (lVar14 != lVar19) {
    *(long *)(this + 800) = lVar14;
  }
  lVar14 = (long)iVar12;
  iVar18 = (int)(lVar14 + -1);
  add_blanks(this,(vector *)pvVar2,iVar18);
  uVar27 = *(long *)(this + 800) - *(long *)(this + 0x318);
  uVar25 = (std::uint64_t)(int)uVar10;
  if (uVar25 < (std::uint64_t)((long)uVar27 >> 2)) {
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,
                         "problem in CTC : expected string is too long - maxLength ",0x39);
    poVar15 = (ostream *)std::ostream::operator<<(poVar15,uVar10);
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar15," while size is ",0xf);
    cVar9 = std::ostream::operator<<(poVar15,*(long *)(this + 800) - *(long *)(this + 0x318) >> 2);
    std::ios_base::getloc();
    plVar16 = (long *)std::locale::use_facet((id *)&local_a8);
    (**(code **)(*plVar16 + 0x38))(plVar16,10);
    std::locale::~locale((locale *)&local_a8);
    std::ostream::put(cVar9);
    std::ostream::flush();
  }
  lVar19 = uVar27 * 0x40000000;
  uVar7 = (long)(uVar27 * 0x40000000) >> 0x20;
  local_a8 = (std::uint32_t *)0x0;
  local_a0 = (std::uint32_t *)0x0;
  local_98 = (std::uint32_t *)0x0;
  if (lVar19 != 0) {
    if (uVar7 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    local_a8 = operator_new(lVar19 >> 0x1d);
    lVar22 = uVar7 * 8;
    local_98 = local_a8 + uVar7 * 2;
    puVar21 = local_a8;
    do {
      *puVar21 = 0;
      *(std::uint8_t *)(puVar21 + 1) = 1;
      lVar22 = lVar22 + -8;
      puVar21 = puVar21 + 2;
    } while (lVar22 != 0);
  }
  pvVar3 = (vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
            *)(this + 0x2d0);
  puVar31 = *(std::uint64_t **)(this + 0x2d0);
  puVar26 = *(std::uint64_t **)(this + 0x2d8);
  local_a0 = local_98;
  while (puVar8 = puVar26, puVar8 != puVar31) {
    puVar26 = puVar8 + -3;
    pvVar17 = (void *)*puVar26;
    if (pvVar17 != (void *)0x0) {
      puVar8[-2] = pvVar17;
      operator_delete(pvVar17);
    }
  }
  *(std::uint64_t **)(this + 0x2d8) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
  ::insert(pvVar3,puVar31,uVar25,&local_a8);
  local_c0 = (std::uint32_t *)0x0;
  local_b8 = (std::uint32_t *)0x0;
  local_b0 = (std::uint32_t *)0x0;
  if (iVar12 != 0) {
    if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar32 = lVar14 * 8;
    local_c0 = operator_new(uVar32);
    local_b0 = local_c0 + lVar14 * 2;
    puVar21 = local_c0;
    do {
      *puVar21 = 0;
      *(std::uint8_t *)(puVar21 + 1) = 1;
      uVar32 = uVar32 - 8;
      puVar21 = puVar21 + 2;
    } while (uVar32 != 0);
  }
  puVar31 = *(std::uint64_t **)(this + 0x300);
  puVar26 = *(std::uint64_t **)(this + 0x308);
  local_b8 = local_b0;
  while (puVar8 = puVar26, puVar8 != puVar31) {
    puVar26 = puVar8 + -3;
    pvVar17 = (void *)*puVar26;
    if (pvVar17 != (void *)0x0) {
      puVar8[-2] = pvVar17;
      operator_delete(pvVar17);
    }
  }
  *(std::uint64_t **)(this + 0x308) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
  ::insert((vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
            *)(this + 0x300),puVar31,uVar25,&local_c0);
  plVar16 = *(long **)(this + 0x300);
  plVar24 = *(long **)(this + 0x308);
  if (plVar16 != plVar24) {
    pfVar35 = (float *)*plVar16;
    pfVar33 = (float *)plVar16[1];
    plVar29 = plVar16;
    plVar28 = plVar16;
    pfVar34 = pfVar13;
    if (pfVar35 != pfVar33) goto LAB_0041867c;
    while (plVar28 = plVar29 + 3, plVar28 != plVar24) {
      pfVar35 = (float *)*plVar28;
      pfVar33 = (float *)plVar29[4];
      plVar29 = plVar28;
      pfVar34 = pfVar13;
      if (pfVar35 != pfVar33) {
LAB_0041867c:
        do {
          pfVar13 = pfVar34 + 1;
          fVar39 = *pfVar34;
          fVar38 = (float)_logf(fVar39);
          if (fVar39 <= 1.1754944e-38) {
            fVar38 = fVar39;
          }
          *pfVar35 = fVar38;
          *(bool *)(pfVar35 + 1) = fVar39 <= 1.1754944e-38;
          pfVar35 = pfVar35 + 2;
          plVar29 = plVar28;
          pfVar34 = pfVar13;
        } while (pfVar35 != pfVar33);
      }
    }
  }
  iVar11 = (int)((long)uVar27 >> 2);
  if (iVar11 < 2) {
    lVar22 = *plVar16;
    local_110 = *(std::uint64_t **)pvVar3;
    puVar21 = (std::uint32_t *)*local_110;
  }
  else {
    lVar22 = *plVar16;
    puVar4 = (std::uint32_t *)(lVar22 + (long)*(int *)(*(long *)pvVar2 + 4) * 8);
    local_110 = *(std::uint64_t **)pvVar3;
    puVar21 = (std::uint32_t *)*local_110;
    puVar21[2] = *puVar4;
    *(std::uint8_t *)(puVar21 + 3) = *(std::uint8_t *)(puVar4 + 1);
  }
  puVar4 = (std::uint32_t *)(lVar22 + (lVar14 + -1) * 8);
  *puVar21 = *puVar4;
  *(std::uint8_t *)(puVar21 + 1) = *(std::uint8_t *)(puVar4 + 1);
  if (1 < (int)uVar10) {
    uVar32 = uVar27 >> 2 & 0xffffffff;
    fVar38 = 1.0;
    local_e0 = 1;
    do {
      if (0 < iVar11) {
        piVar20 = *(int **)pvVar2;
        pfVar35 = (float *)(local_110 + local_e0 * 3)[-3];
        pfVar13 = (float *)local_110[local_e0 * 3];
        lVar22 = plVar16[local_e0 * 3];
        lVar14 = (long)*piVar20;
        fVar39 = *pfVar35;
        *pfVar13 = fVar39;
        *(std::uint8_t *)(pfVar13 + 1) = *(std::uint8_t *)(pfVar35 + 1);
        if (*(char *)(lVar22 + lVar14 * 8 + 4) == '\0') {
          *pfVar13 = *(float *)(lVar22 + lVar14 * 8) + fVar39;
        }
        else {
          *(std::uint8_t *)(pfVar13 + 1) = 1;
        }
        if (uVar32 != 1) {
          lVar14 = 0;
          uVar30 = 1;
          do {
            iVar12 = piVar20[1];
            lVar23 = (long)iVar12;
            fVar39 = *(float *)((long)pfVar35 + lVar14 + 8);
            *(float *)((long)pfVar13 + lVar14 + 8) = fVar39;
            cVar9 = *(char *)((long)pfVar35 + lVar14 + 0xc);
            *(char *)((long)pfVar13 + lVar14 + 0xc) = cVar9;
            if (*(char *)((long)pfVar35 + lVar14 + 4) == '\0') {
              if (cVar9 == '\0') {
                fVar40 = *(float *)((long)pfVar35 + lVar14);
                if (fVar40 <= fVar39) {
                  fVar37 = fVar38;
                  if (fVar40 - fVar39 != -INFINITY) {
                    if (LogFloat<float>::expLimitUp <= fVar40 - fVar39) {
                      fVar37 = 3.4028235e+38;
                    }
                    else {
                      fVar37 = (float)_expf();
                      fVar37 = fVar37 + 1.0;
                    }
                  }
                  fVar40 = (float)_logf(fVar37);
                  if (fVar37 <= 1.1754944e-38) {
                    fVar40 = -INFINITY;
                  }
                  fVar39 = fVar40 + fVar39;
                }
                else {
                  fVar37 = fVar38;
                  if (fVar39 - fVar40 != -INFINITY) {
                    if (LogFloat<float>::expLimitUp <= fVar39 - fVar40) {
                      fVar37 = 3.4028235e+38;
                    }
                    else {
                      fVar37 = (float)_expf();
                      fVar37 = fVar37 + 1.0;
                    }
                  }
                  fVar39 = (float)_logf(fVar37);
                  if (fVar37 <= 1.1754944e-38) {
                    fVar39 = -INFINITY;
                  }
                  fVar39 = fVar40 + fVar39;
                }
                cVar9 = '\0';
                *(float *)((long)pfVar13 + lVar14 + 8) = fVar39;
                goto joined_r0x00418a40;
              }
              cVar9 = '\0';
              *(std::uint8_t *)((long)pfVar13 + lVar14 + 0xc) = 0;
              fVar39 = *(float *)((long)pfVar35 + lVar14);
              *(float *)((long)pfVar13 + lVar14 + 8) = fVar39;
              if (1 < uVar30) goto LAB_00418868;
LAB_00418a44:
              cVar9 = *(char *)(lVar22 + lVar23 * 8 + 4);
joined_r0x00418a4c:
              if (cVar9 == '\0') goto LAB_00418810;
LAB_00418a50:
              *(std::uint8_t *)((long)pfVar13 + lVar14 + 0xc) = 1;
            }
            else {
joined_r0x00418a40:
              if (uVar30 < 2) goto LAB_00418a44;
LAB_00418868:
              if ((iVar12 == iVar18 || iVar12 == piVar20[-1]) ||
                 (*(char *)((long)pfVar35 + lVar14 + -4) != '\0')) goto LAB_00418a44;
              if (cVar9 != '\0') {
                *(std::uint8_t *)((long)pfVar13 + lVar14 + 0xc) = 0;
                fVar39 = *(float *)((long)pfVar35 + lVar14 + -8);
                *(float *)((long)pfVar13 + lVar14 + 8) = fVar39;
                cVar9 = *(char *)(lVar22 + lVar23 * 8 + 4);
                goto joined_r0x00418a4c;
              }
              fVar40 = *(float *)((long)pfVar35 + lVar14 + -8);
              if (fVar40 <= fVar39) {
                fVar37 = fVar38;
                if (fVar40 - fVar39 != -INFINITY) {
                  if (LogFloat<float>::expLimitUp <= fVar40 - fVar39) {
                    fVar37 = 3.4028235e+38;
                  }
                  else {
                    fVar37 = (float)_expf();
                    fVar37 = fVar37 + 1.0;
                  }
                }
                fVar40 = (float)_logf(fVar37);
                if (fVar37 <= 1.1754944e-38) {
                  fVar40 = -INFINITY;
                }
                fVar39 = fVar39 + fVar40;
              }
              else {
                fVar37 = fVar38;
                if (fVar39 - fVar40 != -INFINITY) {
                  if (LogFloat<float>::expLimitUp <= fVar39 - fVar40) {
                    fVar37 = 3.4028235e+38;
                  }
                  else {
                    fVar37 = (float)_expf();
                    fVar37 = fVar37 + 1.0;
                  }
                }
                fVar39 = (float)_logf(fVar37);
                if (fVar37 <= 1.1754944e-38) {
                  fVar39 = -INFINITY;
                }
                fVar39 = fVar40 + fVar39;
              }
              *(float *)((long)pfVar13 + lVar14 + 8) = fVar39;
              if (*(char *)(lVar22 + lVar23 * 8 + 4) != '\0') goto LAB_00418a50;
LAB_00418810:
              *(float *)((long)pfVar13 + lVar14 + 8) = *(float *)(lVar22 + lVar23 * 8) + fVar39;
            }
            uVar30 = uVar30 + 1;
            lVar14 = lVar14 + 8;
            piVar20 = piVar20 + 1;
          } while (uVar32 != uVar30);
        }
      }
      local_e0 = local_e0 + 1;
    } while (local_e0 != uVar10);
  }
  fVar38 = *(float *)(*(long *)(*(long *)(this + 0x2d8) + -0x10) + -8);
  CVar6 = *(CTCLossLayer<float> *)(*(long *)(*(long *)(this + 0x2d8) + -0x10) + -4);
  if (CVar6 != (CTCLossLayer<float>)0x0) {
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"problem in CTC : global proba is 0",0x22);
    std::ios_base::getloc();
    plVar16 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar16 + 0x38))(plVar16,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put((char)poVar15);
    std::ostream::flush();
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"expected string size = ",0x17);
    cVar9 = std::ostream::operator<<(poVar15,*(long *)(this + 800) - *(long *)(this + 0x318) >> 2);
    std::ios_base::getloc();
    plVar16 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar16 + 0x38))(plVar16,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put(cVar9);
    std::ostream::flush();
    poVar15 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"num time steps = ",0x11);
    cVar9 = std::ostream::operator<<(poVar15,uVar10);
    std::ios_base::getloc();
    plVar16 = (long *)std::locale::use_facet(aiStack_90);
    (**(code **)(*plVar16 + 0x38))(plVar16,10);
    std::locale::~locale((locale *)aiStack_90);
    std::ostream::put(cVar9);
    std::ostream::flush();
  }
  *(float *)(this + 0x330) = fVar38;
  this[0x334] = CVar6;
  if ((2 < iVar11) &&
     (pfVar13 = (float *)(*(long *)(*(long *)(this + 0x2d8) + -0x18) +
                         (lVar19 + -0x200000000 >> 0x1d)), *(char *)(pfVar13 + 1) == '\0')) {
    if (CVar6 == (CTCLossLayer<float>)0x0) {
      fVar39 = *pfVar13;
      if (fVar39 <= fVar38) {
        if (fVar39 - fVar38 == -INFINITY) {
          fVar40 = 1.0;
        }
        else if (LogFloat<float>::expLimitUp <= fVar39 - fVar38) {
          fVar40 = 3.4028235e+38;
        }
        else {
          fVar40 = (float)_expf();
          fVar40 = fVar40 + 1.0;
        }
        fVar39 = (float)_logf(fVar40);
        if (fVar40 <= 1.1754944e-38) {
          fVar39 = -INFINITY;
        }
        fVar39 = fVar39 + fVar38;
      }
      else {
        if (fVar38 - fVar39 == -INFINITY) {
          fVar38 = 1.0;
        }
        else if (LogFloat<float>::expLimitUp <= fVar38 - fVar39) {
          fVar38 = 3.4028235e+38;
        }
        else {
          fVar38 = (float)_expf();
          fVar38 = fVar38 + 1.0;
        }
        fVar40 = (float)_logf(fVar38);
        if (fVar38 <= 1.1754944e-38) {
          fVar40 = -INFINITY;
        }
        fVar39 = fVar39 + fVar40;
      }
      *(float *)(this + 0x330) = fVar39;
    }
    else {
      this[0x334] = (CTCLossLayer<float>)0x0;
      *(float *)(this + 0x330) = *pfVar13;
    }
  }
  puVar31 = *(std::uint64_t **)(this + 0x2e8);
  puVar26 = *(std::uint64_t **)(this + 0x2f0);
  while (puVar8 = puVar26, puVar8 != puVar31) {
    puVar26 = puVar8 + -3;
    pvVar17 = (void *)*puVar26;
    if (pvVar17 != (void *)0x0) {
      puVar8[-2] = pvVar17;
      operator_delete(pvVar17);
    }
  }
  *(std::uint64_t **)(this + 0x2f0) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
  ::insert((vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
            *)(this + 0x2e8),puVar31,uVar25,&local_a8);
  if (iVar11 < 2) {
    lVar14 = *(long *)(*(long *)(this + 0x2f0) + -0x18);
  }
  else {
    lVar14 = *(long *)(*(long *)(this + 0x2f0) + -0x18);
    puVar21 = (std::uint32_t *)(lVar14 + (lVar19 + -0x200000000 >> 0x1d));
    *puVar21 = 0;
    *(std::uint8_t *)(puVar21 + 1) = 0;
  }
  puVar21 = (std::uint32_t *)(lVar14 + (lVar19 + -0x100000000 >> 0x1d));
  *puVar21 = 0;
  *(std::uint8_t *)(puVar21 + 1) = 0;
  if (1 < (int)uVar10) {
    fVar38 = 1.0;
    local_d8 = (long)(int)(uVar10 - 2);
    do {
      if (0 < iVar11) {
        lVar19 = 0;
        lVar22 = *(long *)(this + 0x2e8);
        lVar14 = local_d8 * 0x18 + 0x18;
        lVar36 = *(long *)(lVar22 + lVar14);
        lVar23 = *(long *)(*(long *)(this + 0x300) + lVar14);
        lVar22 = *(long *)(lVar22 + local_d8 * 0x18);
        lVar14 = 1;
        piVar20 = *(int **)pvVar2;
        do {
          iVar12 = *piVar20;
          pfVar13 = (float *)(lVar23 + (long)iVar12 * 8);
          cVar9 = *(char *)(pfVar13 + 1);
          pfVar35 = (float *)(lVar36 + lVar19);
          fVar39 = *pfVar13 + *pfVar35;
          if (*(char *)(pfVar35 + 1) != '\0') {
            cVar9 = '\x01';
          }
          pfVar13 = (float *)(lVar22 + lVar19);
          *pfVar13 = fVar39;
          *(char *)(pfVar13 + 1) = cVar9;
          if ((lVar14 < (long)uVar7) &&
             (pfVar33 = (float *)(lVar23 + (long)piVar20[1] * 8),
             *(char *)(pfVar35 + 3) == '\0' && *(char *)(pfVar33 + 1) == '\0')) {
            fVar40 = *pfVar33 + pfVar35[2];
            if (cVar9 == '\0') {
              if (fVar40 <= fVar39) {
                fVar37 = fVar38;
                if (fVar40 - fVar39 != -INFINITY) {
                  if (LogFloat<float>::expLimitUp <= fVar40 - fVar39) {
                    fVar37 = 3.4028235e+38;
                  }
                  else {
                    fVar37 = (float)_expf();
                    fVar37 = fVar37 + 1.0;
                  }
                }
                fVar40 = (float)_logf(fVar37);
                if (fVar37 <= 1.1754944e-38) {
                  fVar40 = -INFINITY;
                }
                fVar39 = fVar39 + fVar40;
              }
              else {
                fVar37 = fVar38;
                if (fVar39 - fVar40 != -INFINITY) {
                  if (LogFloat<float>::expLimitUp <= fVar39 - fVar40) {
                    fVar37 = 3.4028235e+38;
                  }
                  else {
                    fVar37 = (float)_expf();
                    fVar37 = fVar37 + 1.0;
                  }
                }
                fVar39 = (float)_logf(fVar37);
                if (fVar37 <= 1.1754944e-38) {
                  fVar39 = -INFINITY;
                }
                fVar39 = fVar40 + fVar39;
              }
              cVar9 = '\0';
              *pfVar13 = fVar39;
            }
            else {
              cVar9 = '\0';
              *(std::uint8_t *)(pfVar13 + 1) = 0;
              *pfVar13 = fVar40;
              fVar39 = fVar40;
            }
          }
          if (((int)lVar14 + 1 < iVar11) && (iVar12 != iVar18 && iVar12 != piVar20[2])) {
            pfVar35 = (float *)(lVar23 + (long)piVar20[2] * 8);
            lVar5 = lVar36 + lVar19;
            if (*(char *)(lVar5 + 0x14) == '\0' && *(char *)(pfVar35 + 1) == '\0') {
              fVar40 = *pfVar35 + *(float *)(lVar5 + 0x10);
              if (cVar9 == '\0') {
                if (fVar40 <= fVar39) {
                  fVar37 = fVar38;
                  if (fVar40 - fVar39 != -INFINITY) {
                    if (LogFloat<float>::expLimitUp <= fVar40 - fVar39) {
                      fVar37 = 3.4028235e+38;
                    }
                    else {
                      fVar37 = (float)_expf();
                      fVar37 = fVar37 + 1.0;
                    }
                  }
                  fVar40 = (float)_logf(fVar37);
                  if (fVar37 <= 1.1754944e-38) {
                    fVar40 = -INFINITY;
                  }
                  fVar40 = fVar39 + fVar40;
                }
                else {
                  fVar37 = fVar38;
                  if (fVar39 - fVar40 != -INFINITY) {
                    if (LogFloat<float>::expLimitUp <= fVar39 - fVar40) {
                      fVar37 = 3.4028235e+38;
                    }
                    else {
                      fVar37 = (float)_expf();
                      fVar37 = fVar37 + 1.0;
                    }
                  }
                  fVar39 = (float)_logf(fVar37);
                  if (fVar37 <= 1.1754944e-38) {
                    fVar39 = -INFINITY;
                  }
                  fVar40 = fVar40 + fVar39;
                }
                *pfVar13 = fVar40;
              }
              else {
                *(std::uint8_t *)(pfVar13 + 1) = 0;
                *pfVar13 = fVar40;
              }
            }
          }
          lVar19 = lVar19 + 8;
          lVar14 = lVar14 + 1;
          piVar20 = piVar20 + 1;
        } while ((uVar27 >> 2 & 0xffffffff) * 8 - lVar19 != 0);
      }
      bVar1 = 0 < local_d8;
      local_d8 = local_d8 + -1;
    } while (bVar1);
  }
  if (this[0x334] == (CTCLossLayer<float>)0x0) {
    fVar38 = *(float *)(this + 0x330);
  }
  else {
    fVar38 = -1e+06;
  }
  pfVar13 = (float *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  *pfVar13 = -fVar38;
  if (local_c0 != (std::uint32_t *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (local_a8 != (std::uint32_t *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:904813-904846 @ 00419618 */
void 
caffe::CTCLossLayer<float>::trim_trailing_zeros(CTCLossLayer<float> *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *(long *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  lVar4 = lVar2 - lVar1 >> 2;
  lVar3 = lVar1;
  if (lVar4 != 1) {
    lVar3 = lVar1 + (lVar4 - ((lVar2 - lVar1) - 8U >> 2)) * 4 + -8;
    lVar4 = lVar4 * 4 + -4;
    do {
      if (*(int *)(lVar1 + lVar4) != 0) {
        lVar3 = lVar1 + lVar4 + 4;
        if (lVar3 == lVar2) {
          return;
        }
        goto LAB_00419668;
      }
      lVar4 = lVar4 + -4;
    } while (lVar4 != 0);
  }
  lVar3 = lVar3 + 4;
  if (lVar3 != lVar2) {
LAB_00419668:
    *(long *)(param_1 + 8) = lVar3;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:904855-905039 @ 00419684 */
void 
caffe::CTCLossLayer<float>::add_blanks(CTCLossLayer<float> *this,vector *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *extraout_x0;
  int *extraout_x0_00;
  int *piVar5;
  std::uint64_t *puVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  size_t sVar12;
  int *piVar13;
  int *piVar14;
  void *pvVar15;
  
  piVar5 = *(int **)param_1;
  piVar1 = *(int **)(param_1 + 8);
  uVar7 = (long)piVar1 - (long)piVar5 >> 1;
  uVar8 = uVar7 | 1;
  if (uVar7 >> 0x3e != 0) {
    std::throw_length_error((char *)this);
LAB_0041998c:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x419990);
    (*pcVar3)();
  }
  piVar4 = operator_new(uVar8 << 2);
  piVar14 = piVar4 + uVar8;
  piVar10 = piVar4;
  piVar13 = piVar4;
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    if (param_2 <= iVar2) {
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar6 = "problem in CTC, found value out of bound in expected string, check your network";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,PTR_typeinfo_00bf8388,0);
    }
    if (iVar2 < 0) {
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar6 = "problem in CTC, found value out of bound in expected string, check your network";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,PTR_typeinfo_00bf8388,0);
    }
    if (iVar2 != 0) {
      if (piVar10 == piVar14) {
        sVar12 = (long)piVar14 - (long)piVar13;
        uVar8 = (long)sVar12 >> 2;
        uVar7 = uVar8 + 1;
        if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
          uVar7 = (long)sVar12 >> 1;
        }
        if (0x1ffffffffffffffe < uVar8) {
          uVar7 = 0x3fffffffffffffff;
        }
        if (uVar7 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          if (uVar7 >> 0x3e != 0) {
            std::throw_length_error((char *)piVar4);
            goto LAB_0041998c;
          }
          piVar4 = operator_new(uVar7 << 2);
          piVar11 = piVar4;
        }
        piVar14 = piVar11 + uVar7;
        piVar9 = piVar11 + uVar8 + 1;
        piVar11[uVar8] = param_2;
        if (0 < (long)sVar12) {
          piVar4 = _memcpy(piVar11,piVar13,sVar12);
        }
        if (piVar13 != (int *)0x0) {
          operator_delete(piVar13);
          piVar4 = extraout_x0;
        }
        piVar13 = piVar11;
        if (piVar9 != piVar14) goto LAB_00419704;
      }
      else {
        piVar9 = piVar10 + 1;
        *piVar10 = param_2;
        piVar11 = piVar13;
        if (piVar9 != piVar14) {
LAB_00419704:
          piVar10 = piVar9 + 1;
          *piVar9 = iVar2;
          goto LAB_0041970c;
        }
      }
      sVar12 = (long)piVar14 - (long)piVar11;
      uVar8 = (long)sVar12 >> 2;
      uVar7 = uVar8 + 1;
      if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
        uVar7 = (long)sVar12 >> 1;
      }
      if (0x1ffffffffffffffe < uVar8) {
        uVar7 = 0x3fffffffffffffff;
      }
      if (uVar7 == 0) {
        piVar13 = (int *)0x0;
      }
      else {
        if (uVar7 >> 0x3e != 0) {
          std::throw_length_error((char *)piVar4);
          goto LAB_0041998c;
        }
        piVar4 = operator_new(uVar7 << 2);
        piVar13 = piVar4;
      }
      piVar14 = piVar13 + uVar7;
      piVar10 = piVar13 + uVar8 + 1;
      piVar13[uVar8] = iVar2;
      if (0 < (long)sVar12) {
        piVar4 = _memcpy(piVar13,piVar11,sVar12);
      }
      if (piVar11 != (int *)0x0) {
        operator_delete(piVar11);
        piVar4 = extraout_x0_00;
      }
    }
LAB_0041970c:
  }
  if (piVar10 == piVar14) {
    sVar12 = (long)piVar14 - (long)piVar13;
    uVar8 = (long)sVar12 >> 2;
    uVar7 = uVar8 + 1;
    if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
      uVar7 = (long)sVar12 >> 1;
    }
    if (0x1ffffffffffffffe < uVar8) {
      uVar7 = 0x3fffffffffffffff;
    }
    if (uVar7 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      if (uVar7 >> 0x3e != 0) {
        std::throw_length_error((char *)piVar4);
        goto LAB_0041998c;
      }
      piVar5 = operator_new(uVar7 << 2);
    }
    piVar10 = piVar5 + uVar8;
    piVar14 = piVar5 + uVar7;
    *piVar10 = param_2;
    if (0 < (long)sVar12) {
      _memcpy(piVar5,piVar13,sVar12);
    }
    if (piVar13 != (int *)0x0) {
      operator_delete(piVar13);
    }
  }
  else {
    *piVar10 = param_2;
    piVar5 = piVar13;
  }
  pvVar15 = *(void **)param_1;
  *(int **)param_1 = piVar5;
  *(int **)(param_1 + 8) = piVar10 + 1;
  *(int **)(param_1 + 0x10) = piVar14;
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905052-905300 @ 004199fc */
vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> * 
std::
vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
::insert(vector<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>,std::allocator<std::vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>>>
         *this,vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *param_2,
        std::uint64_t param_3,vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *param_4
        )

{
  std::uint32_t *puVar1;
  std::uint32_t *puVar2;
  code *pcVar3;
  void *pvVar4;
  std::uint32_t *puVar5;
  _Unwind_Exception *exception_object;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar6;
  long lVar7;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar8;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar9;
  std::uint64_t uVar10;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar11;
  std::uint64_t *puVar12;
  std::uint64_t uVar13;
  std::uint64_t *unaff_x23;
  std::uint64_t *puVar14;
  std::uint64_t *puVar15;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar16;
  long lVar17;
  vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *pvVar18;
  std::uint64_t *puVar19;
  std::uint64_t uVar20;
  
  pvVar16 = param_2;
  if (param_3 != 0) {
    puVar15 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar15 >> 3) * -0x5555555555555555) < param_3) {
      lVar17 = *(long *)this;
      uVar10 = param_3 + ((long)puVar15 - lVar17 >> 3) * -0x5555555555555555;
      if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar7 = *(long *)(this + 0x10) - lVar17 >> 3;
      uVar13 = lVar7 * 0x5555555555555556;
      if (uVar10 <= uVar13) {
        uVar10 = uVar13;
      }
      if (0x555555555555554 < (std::uint64_t)(lVar7 * -0x5555555555555555)) {
        uVar10 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar10 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar10) {
          exception_object = (_Unwind_Exception *)std::throw_length_error((char *)this);
          pvVar4 = (void *)*unaff_x23;
          if (pvVar4 != (void *)0x0) {
            unaff_x23[1] = pvVar4;
            operator_delete(pvVar4);
          }
          *(std::uint64_t **)(this + 8) = unaff_x23;
          __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x419ea8);
          (*pcVar3)();
        }
        pvVar4 = operator_new(uVar10 * 0x18);
      }
      pvVar16 = (vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *)
                ((long)pvVar4 + ((long)param_2 - lVar17 >> 3) * 8);
      pvVar18 = pvVar16 + param_3 * 0x18;
      pvVar6 = pvVar16;
      do {
        *(long *)pvVar6 = 0;
        *(long *)(pvVar6 + 8) = 0;
        *(long *)(pvVar6 + 0x10) = 0;
        uVar13 = *(long *)(param_4 + 8) - *(long *)param_4;
        if (uVar13 != 0) {
          if ((std::uint64_t)((long)uVar13 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          puVar5 = operator_new(uVar13);
          *(std::uint32_t **)pvVar6 = puVar5;
          *(std::uint32_t **)(pvVar6 + 8) = puVar5;
          *(std::uint32_t **)(pvVar6 + 0x10) = puVar5 + ((long)uVar13 >> 3) * 2;
          puVar2 = *(std::uint32_t **)(param_4 + 8);
          for (puVar1 = *(std::uint32_t **)param_4; puVar1 != puVar2; puVar1 = puVar1 + 2) {
            *puVar5 = *puVar1;
            *(std::uint8_t *)(puVar5 + 1) = *(std::uint8_t *)(puVar1 + 1);
            puVar5 = puVar5 + 2;
          }
          *(std::uint32_t **)(pvVar6 + 8) = puVar5;
        }
        pvVar6 = pvVar6 + 0x18;
      } while (pvVar18 != pvVar6);
      pvVar8 = *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)this;
      pvVar6 = pvVar16;
      pvVar9 = param_2;
      while (pvVar8 != pvVar9) {
        *(long *)(pvVar6 + -0x18) = 0;
        *(long *)(pvVar6 + -0x10) = 0;
        *(long *)(pvVar6 + -8) = 0;
        pvVar11 = pvVar9 + -0x18;
        lVar17 = *(long *)pvVar11;
        *(long *)(pvVar6 + -0x10) = *(long *)(pvVar9 + -0x10);
        *(long *)(pvVar6 + -0x18) = lVar17;
        *(long *)(pvVar6 + -8) = *(long *)(pvVar9 + -8);
        *(long *)pvVar11 = 0;
        *(long *)(pvVar9 + -0x10) = 0;
        *(long *)(pvVar9 + -8) = 0;
        pvVar6 = pvVar6 + -0x18;
        pvVar9 = pvVar11;
      }
      pvVar9 = *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)(this + 8)
      ;
      if (pvVar9 != param_2) {
        do {
          *(long *)pvVar18 = 0;
          *(long *)(pvVar18 + 8) = 0;
          *(long *)(pvVar18 + 0x10) = 0;
          lVar17 = *(long *)param_2;
          *(long *)(pvVar18 + 8) = *(long *)(param_2 + 8);
          *(long *)pvVar18 = lVar17;
          *(long *)(pvVar18 + 0x10) = *(long *)(param_2 + 0x10);
          *(long *)param_2 = 0;
          *(long *)(param_2 + 8) = 0;
          *(long *)(param_2 + 0x10) = 0;
          pvVar18 = pvVar18 + 0x18;
          param_2 = param_2 + 0x18;
        } while (param_2 != pvVar9);
        param_2 = *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)
                   (this + 8);
      }
      pvVar9 = *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)this;
      *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)this = pvVar6;
      *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)(this + 8) =
           pvVar18;
      *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar10 * 0x18);
      while (pvVar6 = param_2, pvVar6 != pvVar9) {
        param_2 = pvVar6 + -0x18;
        pvVar4 = *(void **)param_2;
        if (pvVar4 != (void *)0x0) {
          *(void **)(pvVar6 + -0x10) = pvVar4;
          operator_delete(pvVar4);
        }
      }
      if (pvVar9 != (vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> *)0x0) {
        operator_delete(pvVar9);
      }
    }
    else {
      lVar17 = (long)puVar15 - (long)param_2 >> 3;
      uVar13 = lVar17 * -0x5555555555555555;
      uVar10 = param_3;
      puVar19 = puVar15;
      if (uVar13 < param_3) {
        lVar17 = param_3 + lVar17 * 0x5555555555555555;
        if (lVar17 != 0) {
          puVar14 = puVar15;
          do {
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            uVar10 = *(long *)(param_4 + 8) - *(long *)param_4;
            if (uVar10 != 0) {
              if ((std::uint64_t)((long)uVar10 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              puVar5 = operator_new(uVar10);
              *puVar14 = puVar5;
              puVar14[1] = puVar5;
              puVar14[2] = puVar5 + ((long)uVar10 >> 3) * 2;
              puVar2 = *(std::uint32_t **)(param_4 + 8);
              for (puVar1 = *(std::uint32_t **)param_4; puVar1 != puVar2; puVar1 = puVar1 + 2) {
                *puVar5 = *puVar1;
                *(std::uint8_t *)(puVar5 + 1) = *(std::uint8_t *)(puVar1 + 1);
                puVar5 = puVar5 + 2;
              }
              puVar14[1] = puVar5;
            }
            puVar14 = puVar14 + 3;
            puVar19 = puVar15 + lVar17 * 3;
          } while (puVar15 + lVar17 * 3 != puVar14);
        }
        *(std::uint64_t **)(this + 8) = puVar19;
        uVar10 = uVar13;
        if ((long)puVar15 - (long)param_2 == 0) {
          return param_2;
        }
      }
      puVar14 = puVar19;
      for (puVar12 = puVar19 + param_3 * -3; puVar12 < puVar15; puVar12 = puVar12 + 3) {
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = *puVar12;
        puVar14[1] = puVar12[1];
        puVar14[2] = puVar12[2];
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar14 = puVar14 + 3;
      }
      *(std::uint64_t **)(this + 8) = puVar14;
      if ((long)puVar19 - (long)(param_2 + param_3 * 0x18) != 0) {
        lVar17 = ((long)puVar19 - (long)(param_2 + param_3 * 0x18) >> 3) * 8;
        do {
          puVar15 = puVar19 + -3;
          pvVar4 = (void *)*puVar15;
          if (pvVar4 != (void *)0x0) {
            puVar19[-2] = pvVar4;
            operator_delete(pvVar4);
            *puVar15 = 0;
            puVar19[-2] = 0;
            puVar19[-1] = 0;
          }
          uVar20 = *(std::uint64_t *)(param_2 + lVar17 + -0x18);
          puVar19[-2] = *(std::uint64_t *)(param_2 + lVar17 + -0x10);
          *puVar15 = uVar20;
          puVar19[-1] = *(std::uint64_t *)(param_2 + lVar17 + -8);
          *(std::uint64_t *)(param_2 + lVar17 + -0x18) = 0;
          *(std::uint64_t *)(param_2 + lVar17 + -0x10) = 0;
          *(std::uint64_t *)(param_2 + lVar17 + -8) = 0;
          lVar17 = lVar17 + -0x18;
          puVar19 = puVar15;
        } while (lVar17 != 0);
      }
      pvVar6 = param_4;
      if ((param_2 <= param_4) &&
         (pvVar6 = param_4 + param_3 * 0x18,
         *(vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>> **)(this + 8) <=
         param_4)) {
        pvVar6 = param_4;
      }
      do {
        if (pvVar6 != param_2) {
          vector<caffe::LogFloat<float>,std::allocator<caffe::LogFloat<float>>>::
          assign<caffe::LogFloat<float>*>(param_2,*(LogFloat **)pvVar6,*(LogFloat **)(pvVar6 + 8));
        }
        uVar10 = uVar10 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar10 != 0);
    }
  }
  return pvVar16;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905312-905358 @ 00419ea8 */
void 
caffe::CTCLossLayer<float>::fill_activation_array
          (CTCLossLayer<float> *this,float *param_1,vector *param_2)

{
  long *plVar1;
  long *plVar2;
  float *pfVar3;
  long *plVar4;
  float *pfVar5;
  float *pfVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  
  plVar4 = *(long **)param_2;
  plVar2 = *(long **)(param_2 + 8);
  if (plVar4 != plVar2) {
    pfVar5 = (float *)*plVar4;
    pfVar6 = (float *)plVar4[1];
    pfVar3 = param_1;
    if (pfVar5 != pfVar6) goto LAB_00419f00;
    while (plVar1 = plVar4 + 3, plVar1 != plVar2) {
      pfVar5 = (float *)*plVar1;
      pfVar6 = (float *)plVar4[4];
      pfVar3 = param_1;
      plVar4 = plVar1;
      if (pfVar5 != pfVar6) {
LAB_00419f00:
        do {
          param_1 = pfVar3 + 1;
          fVar8 = *pfVar3;
          this = (CTCLossLayer<float> *)_logf(fVar8,this);
          fVar7 = extraout_s0;
          if (fVar8 <= 1.1754944e-38) {
            fVar7 = fVar8;
          }
          *pfVar5 = fVar7;
          *(bool *)(pfVar5 + 1) = fVar8 <= 1.1754944e-38;
          pfVar5 = pfVar5 + 2;
          pfVar3 = param_1;
        } while (pfVar5 != pfVar6);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905369-905602 @ 00419f58 */
void 
caffe::CTCLossLayer<float>::Backward_cpu
          (CTCLossLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  LogFloat *pLVar1;
  int iVar2;
  char cVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  int iVar6;
  ostream *poVar7;
  char *pcVar8;
  size_t sVar9;
  float *pfVar10;
  long *plVar11;
  std::uint32_t *puVar12;
  vector *pvVar13;
  std::uint64_t uVar14;
  long lVar15;
  long lVar16;
  std::uint64_t uVar17;
  long lVar18;
  std::uint64_t uVar19;
  long lVar20;
  float *pfVar21;
  char *pcVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  std::uint32_t *local_a0;
  std::uint32_t *local_98;
  std::uint32_t *local_90;
  id aiStack_88 [8];
  
  uVar14 = **(std::uint64_t **)param_2;
  pvVar13 = param_2;
  if (((std::uint32_t)uVar14 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_a0,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
               ,0x13b);
    poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)&local_a0);
    pcVar8 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar9 = _strlen(pcVar8);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar8,sVar9);
    pvVar13 = (vector *)(segment_command_00000020.segname + 4);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar7," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_a0);
    uVar14 = **(std::uint64_t **)param_2;
  }
  if ((uVar14 & 1) != 0) {
    uVar5 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_3,0);
    iVar2 = *(int *)((Blob<float> *)**(std::uint64_t **)param_3 + 0x48);
    iVar6 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_3,0);
    pfVar10 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    caffe_set<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_3 + 0x48),(int)pfVar10,0.0,
                     (float *)pvVar13);
    pLVar1 = (LogFloat *)(this + 0x330);
    if (this[0x334] == (CTCLossLayer<float>)0x0) {
      if (0 < (int)uVar5) {
        uVar14 = 0;
        uVar4 = 0;
        if (iVar6 != 0) {
          uVar4 = iVar2 / iVar6;
        }
        lVar15 = *(long *)(this + 800);
        lVar16 = *(long *)(this + 0x318);
        uVar17 = -(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar4 << 3;
        do {
          local_a0 = (std::uint32_t *)0x0;
          local_98 = (std::uint32_t *)0x0;
          local_90 = (std::uint32_t *)0x0;
          if (uVar4 != 0) {
            if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            local_a0 = operator_new(uVar17);
            local_90 = local_a0 + (long)(int)uVar4 * 2;
            puVar12 = local_a0;
            uVar19 = uVar17;
            do {
              *puVar12 = 0;
              *(std::uint8_t *)(puVar12 + 1) = 1;
              uVar19 = uVar19 - 8;
              puVar12 = puVar12 + 2;
            } while (uVar19 != 0);
          }
          puVar12 = local_a0;
          local_98 = local_90;
          if (0 < (int)((std::uint64_t)(lVar15 - lVar16) >> 2)) {
            lVar20 = 0;
            pcVar8 = (char *)(*(long *)(*(long *)(this + 0x2e8) + uVar14 * 0x18) + 4);
            pcVar22 = (char *)(*(long *)(*(long *)(this + 0x2d0) + uVar14 * 0x18) + 4);
            do {
              if ((*pcVar22 == '\0') && (*pcVar8 == '\0')) {
                fVar24 = *(float *)(pcVar8 + -4) + *(float *)(pcVar22 + -4);
                pfVar21 = (float *)(puVar12 + (long)*(int *)(*(long *)(this + 0x318) + lVar20) * 2);
                if (*(char *)(pfVar21 + 1) == '\0') {
                  fVar25 = *pfVar21;
                  if (fVar24 <= fVar25) {
                    fVar23 = 1.0;
                    if (fVar24 - fVar25 != -INFINITY) {
                      if (LogFloat<float>::expLimitUp <= fVar24 - fVar25) {
                        fVar23 = 3.4028235e+38;
                      }
                      else {
                        fVar23 = (float)_expf();
                        fVar23 = fVar23 + 1.0;
                      }
                    }
                    fVar24 = (float)_logf(fVar23);
                    if (fVar23 <= 1.1754944e-38) {
                      fVar24 = -INFINITY;
                    }
                    fVar24 = fVar25 + fVar24;
                  }
                  else {
                    fVar23 = 1.0;
                    if (fVar25 - fVar24 != -INFINITY) {
                      if (LogFloat<float>::expLimitUp <= fVar25 - fVar24) {
                        fVar23 = 3.4028235e+38;
                      }
                      else {
                        fVar23 = (float)_expf();
                        fVar23 = fVar23 + 1.0;
                      }
                    }
                    fVar25 = (float)_logf(fVar23);
                    if (fVar23 <= 1.1754944e-38) {
                      fVar25 = -INFINITY;
                    }
                    fVar24 = fVar24 + fVar25;
                  }
                  *pfVar21 = fVar24;
                }
                else {
                  *(char *)(pfVar21 + 1) = '\0';
                  *pfVar21 = fVar24;
                }
              }
              lVar20 = lVar20 + 4;
              pcVar8 = pcVar8 + 8;
              pcVar22 = pcVar22 + 8;
            } while (((std::uint64_t)(lVar15 - lVar16) >> 2 & 0xffffffff) * 4 - lVar20 != 0);
          }
          if (0 < (int)uVar4) {
            lVar20 = 0;
            pfVar21 = pfVar10;
            do {
              cVar3 = *(char *)((long)local_a0 + lVar20 + 4);
              if ((cVar3 == '\0') || (*(float *)((long)local_a0 + lVar20) != 0.0)) {
                lVar18 = *(long *)(*(long *)(this + 0x300) + uVar14 * 0x18);
                if (this[0x334] == (CTCLossLayer<float>)0x0 &&
                    *(char *)(lVar18 + lVar20 + 4) == '\0') {
                  fVar25 = *(float *)((long)local_a0 + lVar20) -
                           (*(float *)pLVar1 + *(float *)(lVar18 + lVar20));
                  fVar24 = 0.0;
                  if (fVar25 != -INFINITY && cVar3 == '\0') {
                    if (fVar25 < LogFloat<float>::expLimitUp) {
                      fVar24 = (float)_expf(fVar25);
                    }
                    else {
                      fVar24 = 3.4028235e+38;
                    }
                  }
                  *pfVar21 = -fVar24;
                }
                else {
                  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                                     ((ostream *)PTR_cout_00bf8248,
                                      "probl in CTC: division by zero, logProb_ = ",0x2b);
                  poVar7 = caffe::operator<<(poVar7,pLVar1);
                  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                                     (poVar7," / activation[time][label] = ",0x1d);
                  poVar7 = caffe::operator<<(poVar7,(LogFloat *)
                                                    (*(long *)(*(long *)(this + 0x300) +
                                                              uVar14 * 0x18) + lVar20));
                  std::ios_base::getloc();
                  plVar11 = (long *)std::locale::use_facet(aiStack_88);
                  (**(code **)(*plVar11 + 0x38))(plVar11,10);
                  std::locale::~locale((locale *)aiStack_88);
                  std::ostream::put((char)poVar7);
                  std::ostream::flush();
                  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                                     ((ostream *)PTR_cout_00bf8248,"dEdYTerms[label] = ",0x13);
                  poVar7 = caffe::operator<<(poVar7,(LogFloat *)((long)local_a0 + lVar20));
                  std::ios_base::getloc();
                  plVar11 = (long *)std::locale::use_facet(aiStack_88);
                  (**(code **)(*plVar11 + 0x38))(plVar11,10);
                  std::locale::~locale((locale *)aiStack_88);
                  std::ostream::put((char)poVar7);
                  std::ostream::flush();
                }
              }
              pfVar21 = pfVar21 + 1;
              lVar20 = lVar20 + 8;
            } while ((std::uint64_t)uVar4 * 8 - lVar20 != 0);
          }
          if (local_a0 != (std::uint32_t *)0x0) {
            local_98 = local_a0;
            operator_delete(local_a0);
          }
          uVar14 = uVar14 + 1;
          pfVar10 = (float *)((long)pfVar10 +
                             (-(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar4 << 2));
        } while (uVar14 != uVar5);
      }
    }
    else {
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)PTR_cout_00bf8248,
                          "problem in CTC : global proba is 0 or nan, logProb_ = ",0x36);
      poVar7 = caffe::operator<<(poVar7,pLVar1);
      std::ios_base::getloc();
      plVar11 = (long *)std::locale::use_facet((id *)&local_a0);
      (**(code **)(*plVar11 + 0x38))(plVar11,10);
      std::locale::~locale((locale *)&local_a0);
      std::ostream::put((char)poVar7);
      std::ostream::flush();
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)PTR_cout_00bf8248,"returning early in backward prop",0x20);
      std::ios_base::getloc();
      plVar11 = (long *)std::locale::use_facet((id *)&local_a0);
      (**(code **)(*plVar11 + 0x38))(plVar11,10);
      std::locale::~locale((locale *)&local_a0);
      std::ostream::put((char)poVar7);
      std::ostream::flush();
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905611-905645 @ 0041a618 */
ostream * caffe::operator<<(ostream *param_1,LogFloat *param_2)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = 0.0;
  if ((param_2[4] == (LogFloat)0x0) && (fVar5 = *(float *)param_2, fVar5 != -INFINITY)) {
    if (LogFloat<float>::expLimitUp <= fVar5) {
      fVar4 = 3.4028235e+38;
    }
    else {
      fVar4 = (float)_expf(fVar5);
    }
  }
  std::ostream::operator<<(param_1,fVar4);
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(",1);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"value_ = ",9);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(float *)param_2);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," / isZero_ = ",0xd);
  pcVar2 = "false";
  if (param_2[4] != (LogFloat)0x0) {
    pcVar2 = "true";
  }
  uVar1 = 4;
  if (param_2[4] == (LogFloat)0x0) {
    uVar1 = 5;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,")",1);
  return param_1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905656-905839 @ 0041a704 */
void 
caffe::CTCLossLayer<float>::Backward_cpu_same_size
          (CTCLossLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  std::uint32_t uVar2;
  std::uint8_t auVar3 [16];
  std::uint8_t auVar4 [16];
  std::uint32_t uVar5;
  int iVar6;
  ostream *poVar7;
  char *pcVar8;
  size_t sVar9;
  std::uint8_t (*pauVar10) [16];
  long lVar11;
  std::uint32_t *puVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  long lVar15;
  std::uint64_t uVar16;
  vector *pvVar17;
  std::uint8_t (*pauVar18) [16];
  std::uint32_t *puVar19;
  std::uint64_t uVar20;
  std::uint64_t uVar21;
  std::uint8_t (*pauVar22) [16];
  std::uint32_t *puVar23;
  float fVar25;
  float fVar26;
  std::uint8_t auVar24 [16];
  float fVar27;
  std::uint8_t auVar28 [16];
  float fVar29;
  std::uint64_t uVar30;
  std::uint64_t uVar31;
  std::uint64_t uVar32;
  std::uint64_t uVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  std::uint8_t auVar35 [16];
  std::uint8_t auVar36 [16];
  float fVar39;
  LogMessageFatal aLStack_60 [16];
  
  uVar20 = **(std::uint64_t **)param_2;
  pvVar17 = param_2;
  if (((std::uint32_t)uVar20 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_60,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
               ,0x16);
    poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_60);
    pcVar8 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar9 = _strlen(pcVar8);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar8,sVar9);
    pvVar17 = (vector *)(segment_command_00000020.segname + 4);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar7," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_60);
    uVar20 = **(std::uint64_t **)param_2;
    if (((std::uint32_t)uVar20 >> 1 & 1) != 0) {
      google::LogMessageFatal::LogMessageFatal
                (aLStack_60,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
                 ,0x1b);
      poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_60);
      pcVar8 = (char *)(**(code **)(*(long *)this + 0x30))(this);
      sVar9 = _strlen(pcVar8);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar8,sVar9);
      pvVar17 = (vector *)(segment_command_00000020.segname + 4);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar7," Layer cannot backpropagate to label inputs.",0x2c);
      google::LogMessageFatal::~LogMessageFatal(aLStack_60);
      uVar20 = **(std::uint64_t **)param_2;
    }
  }
  if ((uVar20 & 1) != 0) {
    pauVar10 = (std::uint8_t (*) [16])Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_3);
    lVar11 = Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_3 + 8));
    puVar12 = (std::uint32_t *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    uVar5 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_3,0);
    iVar1 = *(int *)((Blob<float> *)**(std::uint64_t **)param_3 + 0x48);
    iVar6 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_3,0);
    caffe_set<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_3 + 0x48),(int)puVar12,0.0,
                     (float *)pvVar17);
    if (0 < (int)uVar5) {
      uVar2 = 0;
      if (iVar6 != 0) {
        uVar2 = iVar1 / iVar6;
      }
      if (0 < (int)uVar2) {
        uVar20 = 0;
        uVar21 = (std::uint64_t)uVar2;
        auVar24 = NEON_fmov(0x3f800000,4);
        auVar28 = NEON_fmov(0xbf800000,4);
        pauVar22 = pauVar10;
        puVar23 = puVar12;
        do {
          uVar13 = (std::uint64_t)(std::uint32_t)(int)*(float *)(lVar11 + uVar20 * 4);
          if (uVar2 < 4) {
            uVar14 = 0;
          }
          else {
            lVar15 = uVar20 * uVar21;
            uVar16 = uVar21 & 0xfffffffc;
            pauVar18 = pauVar22;
            puVar19 = puVar23;
            uVar30 = 0;
            uVar31 = 1;
            uVar32 = 2;
            uVar33 = 3;
            if (*pauVar10 + (lVar15 + uVar21) * 4 <= puVar12 + lVar15 ||
                puVar12 + lVar15 + uVar21 <= *pauVar10 + lVar15 * 4) {
              do {
                auVar4 = *pauVar18;
                fVar29 = auVar24._0_4_;
                auVar35._0_4_ = fVar29 - auVar4._0_4_;
                fVar25 = auVar24._4_4_;
                auVar35._4_4_ = fVar25 - auVar4._4_4_;
                fVar26 = auVar24._8_4_;
                auVar35._8_4_ = fVar26 - auVar4._8_4_;
                fVar27 = auVar24._12_4_;
                auVar35._12_4_ = fVar27 - auVar4._12_4_;
                auVar36._8_4_ = 0x3727c5ac;
                auVar36._0_8_ = 0x3727c5ac3727c5ac;
                auVar36._12_4_ = 0x3727c5ac;
                auVar36 = NEON_fmaxnm(auVar35,auVar36,4);
                fVar34 = fVar29 / auVar36._0_4_ + auVar28._0_4_;
                fVar37 = fVar25 / auVar36._4_4_ + auVar28._4_4_;
                fVar38 = fVar26 / auVar36._8_4_ + auVar28._8_4_;
                fVar39 = fVar27 / auVar36._12_4_ + auVar28._12_4_;
                auVar3._8_4_ = 0x358637bd;
                auVar3._0_8_ = 0x358637bd358637bd;
                auVar3._12_4_ = 0x358637bd;
                auVar36 = NEON_fmaxnm(auVar4,auVar3,4);
                puVar19[2] = (std::uint32_t)fVar38 ^
                             ((std::uint32_t)fVar38 ^ (std::uint32_t)(fVar26 - fVar26 / auVar36._8_4_)) &
                             -(std::uint32_t)(uVar32 == uVar13);
                puVar19[3] = (std::uint32_t)fVar39 ^
                             ((std::uint32_t)fVar39 ^ (std::uint32_t)(fVar27 - fVar27 / auVar36._12_4_)) &
                             -(std::uint32_t)(uVar33 == uVar13);
                *puVar19 = (std::uint32_t)fVar34 ^
                           ((std::uint32_t)fVar34 ^ (std::uint32_t)(fVar29 - fVar29 / auVar36._0_4_)) &
                           -(std::uint32_t)(uVar30 == uVar13);
                puVar19[1] = (std::uint32_t)fVar37 ^
                             ((std::uint32_t)fVar37 ^ (std::uint32_t)(fVar25 - fVar25 / auVar36._4_4_)) &
                             -(std::uint32_t)(uVar31 == uVar13);
                uVar16 = uVar16 - 4;
                pauVar18 = pauVar18 + 1;
                puVar19 = puVar19 + 4;
                uVar30 = uVar30 + 4;
                uVar31 = uVar31 + 4;
                uVar32 = uVar32 + 4;
                uVar33 = uVar33 + 4;
                uVar14 = uVar21 & 0xfffffffc;
                if (uVar16 == 0) goto joined_r0x0041a9b8;
              } while( true );
            }
            uVar14 = 0;
          }
          do {
            fVar29 = 1.0 - *(float *)(*pauVar22 + uVar14 * 4);
            if (fVar29 <= 1e-05) {
              fVar29 = 1e-05;
            }
            fVar25 = 1.0 - 1.0 / *(float *)(*pauVar22 + uVar14 * 4);
            if (uVar13 != uVar14) {
              fVar25 = 1.0 / fVar29 + -1.0;
            }
            puVar23[uVar14] = (std::uint32_t)fVar25;
            uVar14 = uVar14 + 1;
joined_r0x0041a9b8:
          } while (uVar14 != uVar21);
          uVar20 = uVar20 + 1;
          puVar23 = puVar23 + uVar21;
          pauVar22 = (std::uint8_t (*) [16])(*pauVar22 + uVar21 * 4);
        } while (uVar20 != uVar5);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905850-905857 @ 0041aa40 */
void caffe::CTCLossLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0041aa48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x90))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905868-905875 @ 0041aa4c */
void caffe::CTCLossLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0041aa54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x80))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905884-905905 @ 0041aa58 */
void 
caffe::CTCLossLayer<double>::CTCLossLayer(CTCLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__CTCLossLayer_00c15928;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905914-905935 @ 0041aa88 */
void 
caffe::CTCLossLayer<double>::CTCLossLayer(CTCLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__CTCLossLayer_00c15928;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:905946-906599 @ 0041aab8 */
void 
caffe::CTCLossLayer<double>::Forward_cpu(CTCLossLayer<double> *this,vector *param_1,vector *param_2)

{
  bool bVar1;
  vector<int,std::allocator<int>> *pvVar2;
  vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
  *pvVar3;
  long lVar4;
  CTCLossLayer<double> CVar5;
  std::uint64_t uVar6;
  std::uint64_t *puVar7;
  char cVar8;
  std::uint32_t uVar9;
  int iVar10;
  int iVar11;
  double *pdVar12;
  long lVar13;
  ostream *poVar14;
  long *plVar15;
  void *pvVar16;
  int iVar17;
  long lVar18;
  int *piVar19;
  std::uint64_t *puVar20;
  double dVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  std::uint64_t uVar25;
  long *plVar26;
  long *plVar27;
  std::uint64_t uVar28;
  std::uint64_t uVar29;
  double *pdVar30;
  std::uint64_t *puVar31;
  std::uint64_t uVar32;
  long lVar33;
  double *pdVar34;
  double *pdVar35;
  long lVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  long *local_120;
  std::uint64_t local_e8;
  std::uint64_t *local_d0;
  std::uint64_t *local_c8;
  std::uint64_t *local_c0;
  std::uint64_t *local_b8;
  std::uint64_t *local_b0;
  std::uint64_t *local_a8;
  id aiStack_a0 [16];
  
  pdVar12 = (double *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
  lVar13 = Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_1 + 8));
  uVar9 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,0);
  iVar17 = *(int *)((Blob<double> *)**(std::uint64_t **)param_1 + 0x48);
  iVar10 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,0);
  iVar11 = Blob<double>::LegacyShape(*(Blob<double> **)(*(long *)param_1 + 8),0);
  pvVar2 = (vector<int,std::allocator<int>> *)(this + 0x318);
  *(std::uint64_t *)(this + 800) = *(std::uint64_t *)(this + 0x318);
  std::vector<int,std::allocator<int>>::insert<double_const*>
            (pvVar2,*(std::uint64_t *)(this + 0x318),lVar13,lVar13 + (long)iVar11 * 8);
  lVar18 = *(long *)(this + 800);
  lVar13 = *(long *)(this + 0x318);
  if (lVar18 == lVar13) {
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"problem in CTC : expected string is empty",
                         0x29);
    std::ios_base::getloc();
    plVar15 = (long *)std::locale::use_facet((id *)&local_b8);
    (**(code **)(*plVar15 + 0x38))(plVar15,10);
    std::locale::~locale((locale *)&local_b8);
    std::ostream::put((char)poVar14);
    std::ostream::flush();
    lVar13 = *(long *)(this + 0x318);
    lVar18 = *(long *)(this + 800);
  }
  lVar22 = lVar18 - lVar13 >> 2;
  if (lVar22 == 1) {
    lVar13 = lVar13 + 4;
    iVar11 = 0;
    if (iVar10 != 0) {
      iVar11 = iVar17 / iVar10;
    }
  }
  else {
    lVar23 = lVar22 * 4 + -4;
    do {
      if (*(int *)(lVar13 + lVar23) != 0) {
        lVar13 = lVar13 + lVar23 + 4;
        iVar11 = 0;
        if (iVar10 != 0) {
          iVar11 = iVar17 / iVar10;
        }
        goto joined_r0x0041b4e4;
      }
      lVar23 = lVar23 + -4;
    } while (lVar23 != 0);
    lVar13 = lVar13 + (lVar22 - ((lVar18 - lVar13) - 8U >> 2)) * 4 + -4;
    iVar11 = 0;
    if (iVar10 != 0) {
      iVar11 = iVar17 / iVar10;
    }
  }
joined_r0x0041b4e4:
  if (lVar13 != lVar18) {
    *(long *)(this + 800) = lVar13;
  }
  lVar13 = (long)iVar11;
  iVar17 = (int)(lVar13 + -1);
  add_blanks(this,(vector *)pvVar2,iVar17);
  uVar28 = *(long *)(this + 800) - *(long *)(this + 0x318);
  uVar25 = (std::uint64_t)(int)uVar9;
  if (uVar25 < (std::uint64_t)((long)uVar28 >> 2)) {
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,
                         "problem in CTC : expected string is too long - maxLength ",0x39);
    poVar14 = (ostream *)std::ostream::operator<<(poVar14,uVar9);
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar14," while size is ",0xf);
    cVar8 = std::ostream::operator<<(poVar14,*(long *)(this + 800) - *(long *)(this + 0x318) >> 2);
    std::ios_base::getloc();
    plVar15 = (long *)std::locale::use_facet((id *)&local_b8);
    (**(code **)(*plVar15 + 0x38))(plVar15,10);
    std::locale::~locale((locale *)&local_b8);
    std::ostream::put(cVar8);
    std::ostream::flush();
  }
  lVar18 = uVar28 * 0x40000000;
  uVar6 = (long)(uVar28 * 0x40000000) >> 0x20;
  local_b8 = (std::uint64_t *)0x0;
  local_b0 = (std::uint64_t *)0x0;
  local_a8 = (std::uint64_t *)0x0;
  if (lVar18 != 0) {
    if (uVar6 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    local_b8 = operator_new(lVar18 >> 0x1c);
    lVar22 = uVar6 * 0x10;
    local_a8 = local_b8 + uVar6 * 2;
    puVar20 = local_b8;
    do {
      *puVar20 = 0;
      *(std::uint8_t *)(puVar20 + 1) = 1;
      lVar22 = lVar22 + -0x10;
      puVar20 = puVar20 + 2;
    } while (lVar22 != 0);
  }
  pvVar3 = (vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
            *)(this + 0x2d0);
  puVar31 = *(std::uint64_t **)(this + 0x2d0);
  puVar20 = *(std::uint64_t **)(this + 0x2d8);
  local_b0 = local_a8;
  while (puVar7 = puVar20, puVar7 != puVar31) {
    puVar20 = puVar7 + -3;
    pvVar16 = (void *)*puVar20;
    if (pvVar16 != (void *)0x0) {
      puVar7[-2] = pvVar16;
      operator_delete(pvVar16);
    }
  }
  *(std::uint64_t **)(this + 0x2d8) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
  ::insert(pvVar3,puVar31,uVar25,&local_b8);
  local_d0 = (std::uint64_t *)0x0;
  local_c8 = (std::uint64_t *)0x0;
  local_c0 = (std::uint64_t *)0x0;
  if (iVar11 != 0) {
    if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar32 = lVar13 * 0x10;
    local_d0 = operator_new(uVar32);
    local_c0 = local_d0 + lVar13 * 2;
    puVar20 = local_d0;
    do {
      *puVar20 = 0;
      *(std::uint8_t *)(puVar20 + 1) = 1;
      uVar32 = uVar32 - 0x10;
      puVar20 = puVar20 + 2;
    } while (uVar32 != 0);
  }
  puVar31 = *(std::uint64_t **)(this + 0x300);
  puVar20 = *(std::uint64_t **)(this + 0x308);
  local_c8 = local_c0;
  while (puVar7 = puVar20, puVar7 != puVar31) {
    puVar20 = puVar7 + -3;
    pvVar16 = (void *)*puVar20;
    if (pvVar16 != (void *)0x0) {
      puVar7[-2] = pvVar16;
      operator_delete(pvVar16);
    }
  }
  *(std::uint64_t **)(this + 0x308) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
  ::insert((vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
            *)(this + 0x300),puVar31,uVar25,&local_d0);
  plVar15 = *(long **)(this + 0x300);
  plVar24 = *(long **)(this + 0x308);
  if (plVar15 != plVar24) {
    pdVar35 = (double *)*plVar15;
    pdVar30 = (double *)plVar15[1];
    plVar27 = plVar15;
    plVar26 = plVar15;
    pdVar34 = pdVar12;
    if (pdVar35 != pdVar30) goto LAB_0041aed4;
    while (plVar26 = plVar27 + 3, plVar26 != plVar24) {
      pdVar35 = (double *)*plVar26;
      pdVar30 = (double *)plVar27[4];
      plVar27 = plVar26;
      pdVar34 = pdVar12;
      if (pdVar35 != pdVar30) {
LAB_0041aed4:
        do {
          pdVar12 = pdVar34 + 1;
          dVar21 = *pdVar34;
          dVar38 = (double)_log(dVar21);
          if (dVar21 <= 2.2250738585072014e-308) {
            dVar38 = dVar21;
          }
          *pdVar35 = dVar38;
          *(bool *)(pdVar35 + 1) = dVar21 <= 2.2250738585072014e-308;
          pdVar35 = pdVar35 + 2;
          plVar27 = plVar26;
          pdVar34 = pdVar12;
        } while (pdVar35 != pdVar30);
      }
    }
  }
  iVar10 = (int)((long)uVar28 >> 2);
  if (iVar10 < 2) {
    lVar22 = *plVar15;
    local_120 = *(long **)pvVar3;
    puVar20 = (std::uint64_t *)*local_120;
  }
  else {
    lVar22 = *plVar15;
    puVar31 = (std::uint64_t *)(lVar22 + (long)*(int *)(*(long *)pvVar2 + 4) * 0x10);
    local_120 = *(long **)pvVar3;
    puVar20 = (std::uint64_t *)*local_120;
    puVar20[2] = *puVar31;
    *(std::uint8_t *)(puVar20 + 3) = *(std::uint8_t *)(puVar31 + 1);
  }
  puVar31 = (std::uint64_t *)(lVar22 + (lVar13 + -1) * 0x10);
  *puVar20 = *puVar31;
  *(std::uint8_t *)(puVar20 + 1) = *(std::uint8_t *)(puVar31 + 1);
  if (1 < (int)uVar9) {
    uVar32 = uVar28 >> 2 & 0xffffffff;
    dVar38 = -1e+100;
    local_e8 = 1;
    do {
      if (0 < iVar10) {
        piVar19 = *(int **)pvVar2;
        pdVar35 = (double *)(local_120 + local_e8 * 3)[-3];
        pdVar12 = (double *)local_120[local_e8 * 3];
        lVar22 = plVar15[local_e8 * 3];
        lVar13 = (long)*piVar19;
        dVar21 = *pdVar35;
        *pdVar12 = dVar21;
        *(std::uint8_t *)(pdVar12 + 1) = *(std::uint8_t *)(pdVar35 + 1);
        if (*(char *)(lVar22 + lVar13 * 0x10 + 8) == '\0') {
          *pdVar12 = *(double *)(lVar22 + lVar13 * 0x10) + dVar21;
        }
        else {
          *(std::uint8_t *)(pdVar12 + 1) = 1;
        }
        if (uVar32 != 1) {
          lVar13 = 0;
          uVar29 = 1;
          do {
            iVar11 = piVar19[1];
            lVar23 = (long)iVar11;
            dVar21 = *(double *)((long)pdVar35 + lVar13 + 0x10);
            *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
            cVar8 = *(char *)((long)pdVar35 + lVar13 + 0x18);
            *(char *)((long)pdVar12 + lVar13 + 0x18) = cVar8;
            if (*(char *)((long)pdVar35 + lVar13 + 8) == '\0') {
              if (cVar8 == '\0') {
                dVar39 = *(double *)((long)pdVar35 + lVar13);
                if (dVar39 <= dVar21) {
                  dVar37 = 1.0;
                  if (dVar39 - dVar21 != -1e+100) {
                    if (LogFloat<double>::expLimitUp <= dVar39 - dVar21) {
                      dVar37 = 1.7976931348623157e+308;
                    }
                    else {
                      dVar37 = (double)_exp();
                      dVar37 = dVar37 + 1.0;
                    }
                  }
                  dVar39 = (double)_log(dVar37);
                  cVar8 = '\0';
                  if (dVar37 <= 2.2250738585072014e-308) {
                    dVar39 = dVar38;
                  }
                  dVar21 = dVar39 + dVar21;
                  *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
                  goto joined_r0x0041b274;
                }
                dVar37 = 1.0;
                if (dVar21 - dVar39 != -1e+100) {
                  if (LogFloat<double>::expLimitUp <= dVar21 - dVar39) {
                    dVar37 = 1.7976931348623157e+308;
                  }
                  else {
                    dVar37 = (double)_exp();
                    dVar37 = dVar37 + 1.0;
                  }
                }
                dVar21 = (double)_log(dVar37);
                if (dVar37 <= 2.2250738585072014e-308) {
                  dVar21 = dVar38;
                }
                dVar21 = dVar39 + dVar21;
                *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
              }
              else {
                *(std::uint8_t *)((long)pdVar12 + lVar13 + 0x18) = 0;
                dVar21 = *(double *)((long)pdVar35 + lVar13);
                *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
              }
              cVar8 = '\0';
              if (1 < uVar29) goto LAB_0041b0c0;
LAB_0041b278:
              cVar8 = *(char *)(lVar22 + lVar23 * 0x10 + 8);
joined_r0x0041b280:
              if (cVar8 == '\0') goto LAB_0041b068;
LAB_0041b284:
              *(std::uint8_t *)((long)pdVar12 + lVar13 + 0x18) = 1;
            }
            else {
joined_r0x0041b274:
              if (uVar29 < 2) goto LAB_0041b278;
LAB_0041b0c0:
              if ((iVar11 == iVar17 || iVar11 == piVar19[-1]) ||
                 (*(char *)((long)pdVar35 + lVar13 + -8) != '\0')) goto LAB_0041b278;
              if (cVar8 != '\0') {
                *(std::uint8_t *)((long)pdVar12 + lVar13 + 0x18) = 0;
                dVar21 = *(double *)((long)pdVar35 + lVar13 + -0x10);
                *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
                cVar8 = *(char *)(lVar22 + lVar23 * 0x10 + 8);
                goto joined_r0x0041b280;
              }
              dVar39 = *(double *)((long)pdVar35 + lVar13 + -0x10);
              if (dVar39 <= dVar21) {
                dVar37 = 1.0;
                if (dVar39 - dVar21 != -1e+100) {
                  if (LogFloat<double>::expLimitUp <= dVar39 - dVar21) {
                    dVar37 = 1.7976931348623157e+308;
                  }
                  else {
                    dVar37 = (double)_exp();
                    dVar37 = dVar37 + 1.0;
                  }
                }
                dVar39 = (double)_log(dVar37);
                if (dVar37 <= 2.2250738585072014e-308) {
                  dVar39 = dVar38;
                }
                dVar21 = dVar21 + dVar39;
              }
              else {
                dVar37 = 1.0;
                if (dVar21 - dVar39 != -1e+100) {
                  if (LogFloat<double>::expLimitUp <= dVar21 - dVar39) {
                    dVar37 = 1.7976931348623157e+308;
                  }
                  else {
                    dVar37 = (double)_exp();
                    dVar37 = dVar37 + 1.0;
                  }
                }
                dVar21 = (double)_log(dVar37);
                if (dVar37 <= 2.2250738585072014e-308) {
                  dVar21 = dVar38;
                }
                dVar21 = dVar39 + dVar21;
              }
              *(double *)((long)pdVar12 + lVar13 + 0x10) = dVar21;
              if (*(char *)(lVar22 + lVar23 * 0x10 + 8) != '\0') goto LAB_0041b284;
LAB_0041b068:
              *(double *)((long)pdVar12 + lVar13 + 0x10) =
                   *(double *)(lVar22 + lVar23 * 0x10) + dVar21;
            }
            uVar29 = uVar29 + 1;
            lVar13 = lVar13 + 0x10;
            piVar19 = piVar19 + 1;
          } while (uVar32 != uVar29);
        }
      }
      local_e8 = local_e8 + 1;
    } while (local_e8 != uVar9);
  }
  dVar38 = *(double *)(*(long *)(*(long *)(this + 0x2d8) + -0x10) + -0x10);
  CVar5 = *(CTCLossLayer<double> *)(*(long *)(*(long *)(this + 0x2d8) + -0x10) + -8);
  if (CVar5 != (CTCLossLayer<double>)0x0) {
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"problem in CTC : global proba is 0",0x22);
    std::ios_base::getloc();
    plVar15 = (long *)std::locale::use_facet(aiStack_a0);
    (**(code **)(*plVar15 + 0x38))(plVar15,10);
    std::locale::~locale((locale *)aiStack_a0);
    std::ostream::put((char)poVar14);
    std::ostream::flush();
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"expected string size = ",0x17);
    cVar8 = std::ostream::operator<<(poVar14,*(long *)(this + 800) - *(long *)(this + 0x318) >> 2);
    std::ios_base::getloc();
    plVar15 = (long *)std::locale::use_facet(aiStack_a0);
    (**(code **)(*plVar15 + 0x38))(plVar15,10);
    std::locale::~locale((locale *)aiStack_a0);
    std::ostream::put(cVar8);
    std::ostream::flush();
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        ((ostream *)PTR_cout_00bf8248,"num time steps = ",0x11);
    cVar8 = std::ostream::operator<<(poVar14,uVar9);
    std::ios_base::getloc();
    plVar15 = (long *)std::locale::use_facet(aiStack_a0);
    (**(code **)(*plVar15 + 0x38))(plVar15,10);
    std::locale::~locale((locale *)aiStack_a0);
    std::ostream::put(cVar8);
    std::ostream::flush();
  }
  *(double *)(this + 0x330) = dVar38;
  this[0x338] = CVar5;
  if ((2 < iVar10) &&
     (pdVar12 = (double *)
                (*(long *)(*(long *)(this + 0x2d8) + -0x18) + (lVar18 + -0x200000000 >> 0x1c)),
     *(char *)(pdVar12 + 1) == '\0')) {
    if (CVar5 == (CTCLossLayer<double>)0x0) {
      dVar21 = *pdVar12;
      if (dVar21 <= dVar38) {
        if (dVar21 - dVar38 == -1e+100) {
          dVar39 = 1.0;
        }
        else if (LogFloat<double>::expLimitUp <= dVar21 - dVar38) {
          dVar39 = 1.7976931348623157e+308;
        }
        else {
          dVar39 = (double)_exp();
          dVar39 = dVar39 + 1.0;
        }
        dVar21 = (double)_log(dVar39);
        if (dVar39 <= 2.2250738585072014e-308) {
          dVar21 = -1e+100;
        }
        dVar21 = dVar21 + dVar38;
      }
      else {
        if (dVar38 - dVar21 == -1e+100) {
          dVar38 = 1.0;
        }
        else if (LogFloat<double>::expLimitUp <= dVar38 - dVar21) {
          dVar38 = 1.7976931348623157e+308;
        }
        else {
          dVar38 = (double)_exp();
          dVar38 = dVar38 + 1.0;
        }
        dVar39 = (double)_log(dVar38);
        if (dVar38 <= 2.2250738585072014e-308) {
          dVar39 = -1e+100;
        }
        dVar21 = dVar21 + dVar39;
      }
      *(double *)(this + 0x330) = dVar21;
    }
    else {
      this[0x338] = (CTCLossLayer<double>)0x0;
      *(double *)(this + 0x330) = *pdVar12;
    }
  }
  puVar31 = *(std::uint64_t **)(this + 0x2e8);
  puVar20 = *(std::uint64_t **)(this + 0x2f0);
  while (puVar7 = puVar20, puVar7 != puVar31) {
    puVar20 = puVar7 + -3;
    pvVar16 = (void *)*puVar20;
    if (pvVar16 != (void *)0x0) {
      puVar7[-2] = pvVar16;
      operator_delete(pvVar16);
    }
  }
  *(std::uint64_t **)(this + 0x2f0) = puVar31;
  std::
  vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
  ::insert((vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
            *)(this + 0x2e8),puVar31,uVar25,&local_b8);
  if (iVar10 < 2) {
    lVar13 = *(long *)(*(long *)(this + 0x2f0) + -0x18);
  }
  else {
    lVar13 = *(long *)(*(long *)(this + 0x2f0) + -0x18);
    puVar20 = (std::uint64_t *)(lVar13 + (lVar18 + -0x200000000 >> 0x1c));
    *puVar20 = 0;
    *(std::uint8_t *)(puVar20 + 1) = 0;
  }
  puVar20 = (std::uint64_t *)(lVar13 + (lVar18 + -0x100000000 >> 0x1c));
  *puVar20 = 0;
  *(std::uint8_t *)(puVar20 + 1) = 0;
  if (1 < (int)uVar9) {
    dVar38 = -1e+100;
    lVar13 = (long)(int)(uVar9 - 2);
    do {
      if (0 < iVar10) {
        lVar22 = 0;
        lVar23 = *(long *)(this + 0x2e8);
        lVar18 = lVar13 * 0x18 + 0x18;
        lVar36 = *(long *)(lVar23 + lVar18);
        lVar33 = *(long *)(*(long *)(this + 0x300) + lVar18);
        lVar23 = *(long *)(lVar23 + lVar13 * 0x18);
        lVar18 = 1;
        piVar19 = *(int **)pvVar2;
        do {
          iVar11 = *piVar19;
          pdVar12 = (double *)(lVar33 + (long)iVar11 * 0x10);
          cVar8 = *(char *)(pdVar12 + 1);
          pdVar35 = (double *)(lVar36 + lVar22);
          dVar21 = *pdVar12 + *pdVar35;
          if (*(char *)(pdVar35 + 1) != '\0') {
            cVar8 = '\x01';
          }
          pdVar12 = (double *)(lVar23 + lVar22);
          *pdVar12 = dVar21;
          *(char *)(pdVar12 + 1) = cVar8;
          if ((lVar18 < (long)uVar6) &&
             (pdVar30 = (double *)(lVar33 + (long)piVar19[1] * 0x10),
             *(char *)(pdVar35 + 3) == '\0' && *(char *)(pdVar30 + 1) == '\0')) {
            dVar39 = *pdVar30 + pdVar35[2];
            if (cVar8 == '\0') {
              if (dVar39 <= dVar21) {
                dVar37 = 1.0;
                if (dVar39 - dVar21 != -1e+100) {
                  if (LogFloat<double>::expLimitUp <= dVar39 - dVar21) {
                    dVar37 = 1.7976931348623157e+308;
                  }
                  else {
                    dVar37 = (double)_exp();
                    dVar37 = dVar37 + 1.0;
                  }
                }
                dVar39 = (double)_log(dVar37);
                if (dVar37 <= 2.2250738585072014e-308) {
                  dVar39 = dVar38;
                }
                dVar21 = dVar21 + dVar39;
              }
              else {
                dVar37 = 1.0;
                if (dVar21 - dVar39 != -1e+100) {
                  if (LogFloat<double>::expLimitUp <= dVar21 - dVar39) {
                    dVar37 = 1.7976931348623157e+308;
                  }
                  else {
                    dVar37 = (double)_exp();
                    dVar37 = dVar37 + 1.0;
                  }
                }
                dVar21 = (double)_log(dVar37);
                if (dVar37 <= 2.2250738585072014e-308) {
                  dVar21 = dVar38;
                }
                dVar21 = dVar39 + dVar21;
              }
              cVar8 = '\0';
              *pdVar12 = dVar21;
            }
            else {
              cVar8 = '\0';
              *(std::uint8_t *)(pdVar12 + 1) = 0;
              *pdVar12 = dVar39;
              dVar21 = dVar39;
            }
          }
          if (((int)lVar18 + 1 < iVar10) && (iVar11 != iVar17 && iVar11 != piVar19[2])) {
            pdVar35 = (double *)(lVar33 + (long)piVar19[2] * 0x10);
            lVar4 = lVar36 + lVar22;
            if (*(char *)(lVar4 + 0x28) == '\0' && *(char *)(pdVar35 + 1) == '\0') {
              dVar39 = *pdVar35 + *(double *)(lVar4 + 0x20);
              if (cVar8 == '\0') {
                if (dVar39 <= dVar21) {
                  dVar37 = 1.0;
                  if (dVar39 - dVar21 != -1e+100) {
                    if (LogFloat<double>::expLimitUp <= dVar39 - dVar21) {
                      dVar37 = 1.7976931348623157e+308;
                    }
                    else {
                      dVar37 = (double)_exp();
                      dVar37 = dVar37 + 1.0;
                    }
                  }
                  dVar39 = (double)_log(dVar37);
                  if (dVar37 <= 2.2250738585072014e-308) {
                    dVar39 = dVar38;
                  }
                  dVar39 = dVar21 + dVar39;
                }
                else {
                  dVar37 = 1.0;
                  if (dVar21 - dVar39 != -1e+100) {
                    if (LogFloat<double>::expLimitUp <= dVar21 - dVar39) {
                      dVar37 = 1.7976931348623157e+308;
                    }
                    else {
                      dVar37 = (double)_exp();
                      dVar37 = dVar37 + 1.0;
                    }
                  }
                  dVar21 = (double)_log(dVar37);
                  if (dVar37 <= 2.2250738585072014e-308) {
                    dVar21 = dVar38;
                  }
                  dVar39 = dVar39 + dVar21;
                }
                *pdVar12 = dVar39;
              }
              else {
                *(std::uint8_t *)(pdVar12 + 1) = 0;
                *pdVar12 = dVar39;
              }
            }
          }
          lVar22 = lVar22 + 0x10;
          lVar18 = lVar18 + 1;
          piVar19 = piVar19 + 1;
        } while ((uVar28 >> 2 & 0xffffffff) * 0x10 - lVar22 != 0);
      }
      bVar1 = 0 < lVar13;
      lVar13 = lVar13 + -1;
    } while (bVar1);
  }
  if (this[0x338] == (CTCLossLayer<double>)0x0) {
    dVar38 = *(double *)(this + 0x330);
  }
  else {
    dVar38 = -1000000.0;
  }
  pdVar12 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  *pdVar12 = -dVar38;
  if (local_d0 != (std::uint64_t *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_b8 != (std::uint64_t *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:906840-906873 @ 0041bdf0 */
void 
caffe::CTCLossLayer<double>::trim_trailing_zeros(CTCLossLayer<double> *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *(long *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  lVar4 = lVar2 - lVar1 >> 2;
  lVar3 = lVar1;
  if (lVar4 != 1) {
    lVar3 = lVar1 + (lVar4 - ((lVar2 - lVar1) - 8U >> 2)) * 4 + -8;
    lVar4 = lVar4 * 4 + -4;
    do {
      if (*(int *)(lVar1 + lVar4) != 0) {
        lVar3 = lVar1 + lVar4 + 4;
        if (lVar3 == lVar2) {
          return;
        }
        goto LAB_0041be40;
      }
      lVar4 = lVar4 + -4;
    } while (lVar4 != 0);
  }
  lVar3 = lVar3 + 4;
  if (lVar3 != lVar2) {
LAB_0041be40:
    *(long *)(param_1 + 8) = lVar3;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:906882-907066 @ 0041be5c */
void 
caffe::CTCLossLayer<double>::add_blanks(CTCLossLayer<double> *this,vector *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *extraout_x0;
  int *extraout_x0_00;
  int *piVar5;
  std::uint64_t *puVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  size_t sVar12;
  int *piVar13;
  int *piVar14;
  void *pvVar15;
  
  piVar5 = *(int **)param_1;
  piVar1 = *(int **)(param_1 + 8);
  uVar7 = (long)piVar1 - (long)piVar5 >> 1;
  uVar8 = uVar7 | 1;
  if (uVar7 >> 0x3e != 0) {
    std::throw_length_error((char *)this);
LAB_0041c164:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x41c168);
    (*pcVar3)();
  }
  piVar4 = operator_new(uVar8 << 2);
  piVar14 = piVar4 + uVar8;
  piVar10 = piVar4;
  piVar13 = piVar4;
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    iVar2 = *piVar5;
    if (param_2 <= iVar2) {
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar6 = "problem in CTC, found value out of bound in expected string, check your network";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,PTR_typeinfo_00bf8388,0);
    }
    if (iVar2 < 0) {
      puVar6 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar6 = "problem in CTC, found value out of bound in expected string, check your network";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar6,PTR_typeinfo_00bf8388,0);
    }
    if (iVar2 != 0) {
      if (piVar10 == piVar14) {
        sVar12 = (long)piVar14 - (long)piVar13;
        uVar8 = (long)sVar12 >> 2;
        uVar7 = uVar8 + 1;
        if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
          uVar7 = (long)sVar12 >> 1;
        }
        if (0x1ffffffffffffffe < uVar8) {
          uVar7 = 0x3fffffffffffffff;
        }
        if (uVar7 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          if (uVar7 >> 0x3e != 0) {
            std::throw_length_error((char *)piVar4);
            goto LAB_0041c164;
          }
          piVar4 = operator_new(uVar7 << 2);
          piVar11 = piVar4;
        }
        piVar14 = piVar11 + uVar7;
        piVar9 = piVar11 + uVar8 + 1;
        piVar11[uVar8] = param_2;
        if (0 < (long)sVar12) {
          piVar4 = _memcpy(piVar11,piVar13,sVar12);
        }
        if (piVar13 != (int *)0x0) {
          operator_delete(piVar13);
          piVar4 = extraout_x0;
        }
        piVar13 = piVar11;
        if (piVar9 != piVar14) goto LAB_0041bedc;
      }
      else {
        piVar9 = piVar10 + 1;
        *piVar10 = param_2;
        piVar11 = piVar13;
        if (piVar9 != piVar14) {
LAB_0041bedc:
          piVar10 = piVar9 + 1;
          *piVar9 = iVar2;
          goto LAB_0041bee4;
        }
      }
      sVar12 = (long)piVar14 - (long)piVar11;
      uVar8 = (long)sVar12 >> 2;
      uVar7 = uVar8 + 1;
      if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
        uVar7 = (long)sVar12 >> 1;
      }
      if (0x1ffffffffffffffe < uVar8) {
        uVar7 = 0x3fffffffffffffff;
      }
      if (uVar7 == 0) {
        piVar13 = (int *)0x0;
      }
      else {
        if (uVar7 >> 0x3e != 0) {
          std::throw_length_error((char *)piVar4);
          goto LAB_0041c164;
        }
        piVar4 = operator_new(uVar7 << 2);
        piVar13 = piVar4;
      }
      piVar14 = piVar13 + uVar7;
      piVar10 = piVar13 + uVar8 + 1;
      piVar13[uVar8] = iVar2;
      if (0 < (long)sVar12) {
        piVar4 = _memcpy(piVar13,piVar11,sVar12);
      }
      if (piVar11 != (int *)0x0) {
        operator_delete(piVar11);
        piVar4 = extraout_x0_00;
      }
    }
LAB_0041bee4:
  }
  if (piVar10 == piVar14) {
    sVar12 = (long)piVar14 - (long)piVar13;
    uVar8 = (long)sVar12 >> 2;
    uVar7 = uVar8 + 1;
    if (uVar7 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    if (uVar7 <= (std::uint64_t)((long)sVar12 >> 1)) {
      uVar7 = (long)sVar12 >> 1;
    }
    if (0x1ffffffffffffffe < uVar8) {
      uVar7 = 0x3fffffffffffffff;
    }
    if (uVar7 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      if (uVar7 >> 0x3e != 0) {
        std::throw_length_error((char *)piVar4);
        goto LAB_0041c164;
      }
      piVar5 = operator_new(uVar7 << 2);
    }
    piVar10 = piVar5 + uVar8;
    piVar14 = piVar5 + uVar7;
    *piVar10 = param_2;
    if (0 < (long)sVar12) {
      _memcpy(piVar5,piVar13,sVar12);
    }
    if (piVar13 != (int *)0x0) {
      operator_delete(piVar13);
    }
  }
  else {
    *piVar10 = param_2;
    piVar5 = piVar13;
  }
  pvVar15 = *(void **)param_1;
  *(int **)param_1 = piVar5;
  *(int **)(param_1 + 8) = piVar10 + 1;
  *(int **)(param_1 + 0x10) = piVar14;
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907079-907326 @ 0041c1d4 */
vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> * 
std::
vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
::insert(vector<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>,std::allocator<std::vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>>>
         *this,vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *param_2,
        std::uint64_t param_3,
        vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *param_4)

{
  std::uint64_t *puVar1;
  code *pcVar2;
  void *pvVar3;
  std::uint64_t *puVar4;
  std::uint64_t *puVar5;
  _Unwind_Exception *exception_object;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar6;
  long lVar7;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar8;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar9;
  std::uint64_t uVar10;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar11;
  std::uint64_t *puVar12;
  std::uint64_t uVar13;
  std::uint64_t *unaff_x23;
  std::uint64_t *puVar14;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar15;
  long lVar16;
  vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *pvVar17;
  std::uint64_t uVar18;
  
  pvVar15 = param_2;
  if (param_3 != 0) {
    puVar5 = *(std::uint64_t **)(this + 8);
    if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar5 >> 3) * -0x5555555555555555) < param_3) {
      lVar16 = *(long *)this;
      uVar10 = param_3 + ((long)puVar5 - lVar16 >> 3) * -0x5555555555555555;
      if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar7 = *(long *)(this + 0x10) - lVar16 >> 3;
      uVar13 = lVar7 * 0x5555555555555556;
      if (uVar10 <= uVar13) {
        uVar10 = uVar13;
      }
      if (0x555555555555554 < (std::uint64_t)(lVar7 * -0x5555555555555555)) {
        uVar10 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar10 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (0xaaaaaaaaaaaaaaa < uVar10) {
          exception_object = (_Unwind_Exception *)std::throw_length_error((char *)this);
          pvVar3 = (void *)*unaff_x23;
          if (pvVar3 != (void *)0x0) {
            unaff_x23[1] = pvVar3;
            operator_delete(pvVar3);
          }
          *(std::uint64_t **)(this + 8) = unaff_x23;
          __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x41c680);
          (*pcVar2)();
        }
        pvVar3 = operator_new(uVar10 * 0x18);
      }
      pvVar15 = (vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *)
                ((long)pvVar3 + ((long)param_2 - lVar16 >> 3) * 8);
      pvVar17 = pvVar15 + param_3 * 0x18;
      pvVar6 = pvVar15;
      do {
        *(long *)pvVar6 = 0;
        *(long *)(pvVar6 + 8) = 0;
        *(long *)(pvVar6 + 0x10) = 0;
        uVar13 = *(long *)(param_4 + 8) - *(long *)param_4;
        if (uVar13 != 0) {
          if ((std::uint64_t)((long)uVar13 >> 4) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          puVar5 = operator_new(uVar13);
          *(std::uint64_t **)pvVar6 = puVar5;
          *(std::uint64_t **)(pvVar6 + 8) = puVar5;
          *(std::uint64_t **)(pvVar6 + 0x10) = puVar5 + ((long)uVar13 >> 4) * 2;
          puVar14 = *(std::uint64_t **)(param_4 + 8);
          for (puVar4 = *(std::uint64_t **)param_4; puVar4 != puVar14; puVar4 = puVar4 + 2) {
            *puVar5 = *puVar4;
            *(std::uint8_t *)(puVar5 + 1) = *(std::uint8_t *)(puVar4 + 1);
            puVar5 = puVar5 + 2;
          }
          *(std::uint64_t **)(pvVar6 + 8) = puVar5;
        }
        pvVar6 = pvVar6 + 0x18;
      } while (pvVar17 != pvVar6);
      pvVar8 = *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)this;
      pvVar6 = pvVar15;
      pvVar9 = param_2;
      while (pvVar8 != pvVar9) {
        *(long *)(pvVar6 + -0x18) = 0;
        *(long *)(pvVar6 + -0x10) = 0;
        *(long *)(pvVar6 + -8) = 0;
        pvVar11 = pvVar9 + -0x18;
        lVar16 = *(long *)pvVar11;
        *(long *)(pvVar6 + -0x10) = *(long *)(pvVar9 + -0x10);
        *(long *)(pvVar6 + -0x18) = lVar16;
        *(long *)(pvVar6 + -8) = *(long *)(pvVar9 + -8);
        *(long *)pvVar11 = 0;
        *(long *)(pvVar9 + -0x10) = 0;
        *(long *)(pvVar9 + -8) = 0;
        pvVar6 = pvVar6 + -0x18;
        pvVar9 = pvVar11;
      }
      pvVar9 = *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)
                (this + 8);
      if (pvVar9 != param_2) {
        do {
          *(long *)pvVar17 = 0;
          *(long *)(pvVar17 + 8) = 0;
          *(long *)(pvVar17 + 0x10) = 0;
          lVar16 = *(long *)param_2;
          *(long *)(pvVar17 + 8) = *(long *)(param_2 + 8);
          *(long *)pvVar17 = lVar16;
          *(long *)(pvVar17 + 0x10) = *(long *)(param_2 + 0x10);
          *(long *)param_2 = 0;
          *(long *)(param_2 + 8) = 0;
          *(long *)(param_2 + 0x10) = 0;
          pvVar17 = pvVar17 + 0x18;
          param_2 = param_2 + 0x18;
        } while (param_2 != pvVar9);
        param_2 = *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)
                   (this + 8);
      }
      pvVar9 = *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)this;
      *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)this = pvVar6;
      *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)(this + 8) =
           pvVar17;
      *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar10 * 0x18);
      while (pvVar6 = param_2, pvVar6 != pvVar9) {
        param_2 = pvVar6 + -0x18;
        pvVar3 = *(void **)param_2;
        if (pvVar3 != (void *)0x0) {
          *(void **)(pvVar6 + -0x10) = pvVar3;
          operator_delete(pvVar3);
        }
      }
      if (pvVar9 != (vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> *)0x0)
      {
        operator_delete(pvVar9);
      }
    }
    else {
      lVar16 = (long)puVar5 - (long)param_2 >> 3;
      uVar13 = lVar16 * -0x5555555555555555;
      uVar10 = param_3;
      puVar4 = puVar5;
      if (uVar13 < param_3) {
        lVar16 = param_3 + lVar16 * 0x5555555555555555;
        if (lVar16 != 0) {
          puVar14 = puVar5;
          do {
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            uVar10 = *(long *)(param_4 + 8) - *(long *)param_4;
            if (uVar10 != 0) {
              if ((std::uint64_t)((long)uVar10 >> 4) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              puVar4 = operator_new(uVar10);
              *puVar14 = puVar4;
              puVar14[1] = puVar4;
              puVar14[2] = puVar4 + ((long)uVar10 >> 4) * 2;
              puVar1 = *(std::uint64_t **)(param_4 + 8);
              for (puVar12 = *(std::uint64_t **)param_4; puVar12 != puVar1; puVar12 = puVar12 + 2) {
                *puVar4 = *puVar12;
                *(std::uint8_t *)(puVar4 + 1) = *(std::uint8_t *)(puVar12 + 1);
                puVar4 = puVar4 + 2;
              }
              puVar14[1] = puVar4;
            }
            puVar14 = puVar14 + 3;
            puVar4 = puVar5 + lVar16 * 3;
          } while (puVar5 + lVar16 * 3 != puVar14);
        }
        *(std::uint64_t **)(this + 8) = puVar4;
        uVar10 = uVar13;
        if ((long)puVar5 - (long)param_2 == 0) {
          return param_2;
        }
      }
      puVar14 = puVar4;
      for (puVar12 = puVar4 + param_3 * -3; puVar12 < puVar5; puVar12 = puVar12 + 3) {
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = *puVar12;
        puVar14[1] = puVar12[1];
        puVar14[2] = puVar12[2];
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = 0;
        puVar14 = puVar14 + 3;
      }
      *(std::uint64_t **)(this + 8) = puVar14;
      if ((long)puVar4 - (long)(param_2 + param_3 * 0x18) != 0) {
        lVar16 = ((long)puVar4 - (long)(param_2 + param_3 * 0x18) >> 3) * 8;
        do {
          puVar5 = puVar4 + -3;
          pvVar3 = (void *)*puVar5;
          if (pvVar3 != (void *)0x0) {
            puVar4[-2] = pvVar3;
            operator_delete(pvVar3);
            *puVar5 = 0;
            puVar4[-2] = 0;
            puVar4[-1] = 0;
          }
          uVar18 = *(std::uint64_t *)(param_2 + lVar16 + -0x18);
          puVar4[-2] = *(std::uint64_t *)(param_2 + lVar16 + -0x10);
          *puVar5 = uVar18;
          puVar4[-1] = *(std::uint64_t *)(param_2 + lVar16 + -8);
          *(std::uint64_t *)(param_2 + lVar16 + -0x18) = 0;
          *(std::uint64_t *)(param_2 + lVar16 + -0x10) = 0;
          *(std::uint64_t *)(param_2 + lVar16 + -8) = 0;
          lVar16 = lVar16 + -0x18;
          puVar4 = puVar5;
        } while (lVar16 != 0);
      }
      pvVar6 = param_4;
      if ((param_2 <= param_4) &&
         (pvVar6 = param_4 + param_3 * 0x18,
         *(vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>> **)(this + 8) <=
         param_4)) {
        pvVar6 = param_4;
      }
      do {
        if (pvVar6 != param_2) {
          vector<caffe::LogFloat<double>,std::allocator<caffe::LogFloat<double>>>::
          assign<caffe::LogFloat<double>*>(param_2,*(LogFloat **)pvVar6,*(LogFloat **)(pvVar6 + 8));
        }
        uVar10 = uVar10 - 1;
        param_2 = param_2 + 0x18;
      } while (uVar10 != 0);
    }
  }
  return pvVar15;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907338-907384 @ 0041c680 */
void 
caffe::CTCLossLayer<double>::fill_activation_array
          (CTCLossLayer<double> *this,double *param_1,vector *param_2)

{
  long *plVar1;
  long *plVar2;
  double *pdVar3;
  long *plVar4;
  double *pdVar5;
  double *pdVar6;
  double extraout_d0;
  double dVar7;
  double dVar8;
  
  plVar4 = *(long **)param_2;
  plVar2 = *(long **)(param_2 + 8);
  if (plVar4 != plVar2) {
    pdVar5 = (double *)*plVar4;
    pdVar6 = (double *)plVar4[1];
    pdVar3 = param_1;
    if (pdVar5 != pdVar6) goto LAB_0041c6d8;
    while (plVar1 = plVar4 + 3, plVar1 != plVar2) {
      pdVar5 = (double *)*plVar1;
      pdVar6 = (double *)plVar4[4];
      pdVar3 = param_1;
      plVar4 = plVar1;
      if (pdVar5 != pdVar6) {
LAB_0041c6d8:
        do {
          param_1 = pdVar3 + 1;
          dVar8 = *pdVar3;
          this = (CTCLossLayer<double> *)_log(dVar8,this);
          dVar7 = extraout_d0;
          if (dVar8 <= 2.2250738585072014e-308) {
            dVar7 = dVar8;
          }
          *pdVar5 = dVar7;
          *(bool *)(pdVar5 + 1) = dVar8 <= 2.2250738585072014e-308;
          pdVar5 = pdVar5 + 2;
          pdVar3 = param_1;
        } while (pdVar5 != pdVar6);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907395-907632 @ 0041c728 */
void 
caffe::CTCLossLayer<double>::Backward_cpu
          (CTCLossLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  LogFloat *pLVar1;
  int iVar2;
  char cVar3;
  std::uint32_t uVar4;
  std::uint8_t *puVar5;
  std::uint32_t uVar6;
  int iVar7;
  ostream *poVar8;
  char *pcVar9;
  size_t sVar10;
  double *pdVar11;
  long *plVar12;
  std::uint64_t *puVar13;
  vector *pvVar14;
  std::uint64_t uVar15;
  long lVar16;
  long lVar17;
  std::uint64_t uVar18;
  long lVar19;
  std::uint64_t uVar20;
  long lVar21;
  double *pdVar22;
  char *pcVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  std::uint64_t *local_b0;
  std::uint64_t *local_a8;
  std::uint64_t *local_a0;
  id aiStack_98 [8];
  
  uVar15 = **(std::uint64_t **)param_2;
  pvVar14 = param_2;
  if (((std::uint32_t)uVar15 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_b0,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
               ,0x13b);
    poVar8 = (ostream *)google::LogMessage::stream((LogMessage *)&local_b0);
    pcVar9 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar10 = _strlen(pcVar9);
    poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,pcVar9,sVar10);
    pvVar14 = (vector *)(segment_command_00000020.segname + 4);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar8," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_b0);
    uVar15 = **(std::uint64_t **)param_2;
  }
  if ((uVar15 & 1) != 0) {
    uVar6 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_3,0);
    iVar2 = *(int *)((Blob<double> *)**(std::uint64_t **)param_3 + 0x48);
    iVar7 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_3,0);
    pdVar11 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    caffe_set<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_3 + 0x48),(int)pdVar11,0.0,
                      (double *)pvVar14);
    puVar5 = PTR_cout_00bf8248;
    pLVar1 = (LogFloat *)(this + 0x330);
    if (this[0x338] == (CTCLossLayer<double>)0x0) {
      if (0 < (int)uVar6) {
        uVar15 = 0;
        uVar4 = 0;
        if (iVar7 != 0) {
          uVar4 = iVar2 / iVar7;
        }
        lVar16 = *(long *)(this + 800);
        lVar17 = *(long *)(this + 0x318);
        uVar18 = -(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffff000000000 | (std::uint64_t)uVar4 << 4;
        do {
          local_b0 = (std::uint64_t *)0x0;
          local_a8 = (std::uint64_t *)0x0;
          local_a0 = (std::uint64_t *)0x0;
          if (uVar4 != 0) {
            if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            local_b0 = operator_new(uVar18);
            local_a0 = local_b0 + (long)(int)uVar4 * 2;
            puVar13 = local_b0;
            uVar20 = uVar18;
            do {
              *puVar13 = 0;
              *(std::uint8_t *)(puVar13 + 1) = 1;
              uVar20 = uVar20 - 0x10;
              puVar13 = puVar13 + 2;
            } while (uVar20 != 0);
          }
          puVar13 = local_b0;
          local_a8 = local_a0;
          if (0 < (int)((std::uint64_t)(lVar16 - lVar17) >> 2)) {
            lVar21 = 0;
            pcVar9 = (char *)(*(long *)(*(long *)(this + 0x2e8) + uVar15 * 0x18) + 8);
            pcVar23 = (char *)(*(long *)(*(long *)(this + 0x2d0) + uVar15 * 0x18) + 8);
            do {
              if ((*pcVar23 == '\0') && (*pcVar9 == '\0')) {
                dVar25 = *(double *)(pcVar9 + -8) + *(double *)(pcVar23 + -8);
                pdVar22 = (double *)(puVar13 + (long)*(int *)(*(long *)(this + 0x318) + lVar21) * 2)
                ;
                if (*(char *)(pdVar22 + 1) == '\0') {
                  dVar26 = *pdVar22;
                  if (dVar25 <= dVar26) {
                    dVar24 = 1.0;
                    if (dVar25 - dVar26 != -1e+100) {
                      if (LogFloat<double>::expLimitUp <= dVar25 - dVar26) {
                        dVar24 = 1.7976931348623157e+308;
                      }
                      else {
                        dVar24 = (double)_exp();
                        dVar24 = dVar24 + 1.0;
                      }
                    }
                    dVar25 = (double)_log(dVar24);
                    if (dVar24 <= 2.2250738585072014e-308) {
                      dVar25 = -1e+100;
                    }
                    dVar25 = dVar26 + dVar25;
                  }
                  else {
                    dVar24 = 1.0;
                    if (dVar26 - dVar25 != -1e+100) {
                      if (LogFloat<double>::expLimitUp <= dVar26 - dVar25) {
                        dVar24 = 1.7976931348623157e+308;
                      }
                      else {
                        dVar24 = (double)_exp();
                        dVar24 = dVar24 + 1.0;
                      }
                    }
                    dVar26 = (double)_log(dVar24);
                    if (dVar24 <= 2.2250738585072014e-308) {
                      dVar26 = -1e+100;
                    }
                    dVar25 = dVar25 + dVar26;
                  }
                  *pdVar22 = dVar25;
                }
                else {
                  *(char *)(pdVar22 + 1) = '\0';
                  *pdVar22 = dVar25;
                }
              }
              lVar21 = lVar21 + 4;
              pcVar9 = pcVar9 + 0x10;
              pcVar23 = pcVar23 + 0x10;
            } while (((std::uint64_t)(lVar16 - lVar17) >> 2 & 0xffffffff) * 4 - lVar21 != 0);
          }
          if (0 < (int)uVar4) {
            lVar21 = 0;
            pdVar22 = pdVar11;
            do {
              cVar3 = *(char *)((long)local_b0 + lVar21 + 8);
              if ((cVar3 == '\0') || (*(double *)((long)local_b0 + lVar21) != 0.0)) {
                lVar19 = *(long *)(*(long *)(this + 0x300) + uVar15 * 0x18);
                if (this[0x338] == (CTCLossLayer<double>)0x0 &&
                    *(char *)(lVar19 + lVar21 + 8) == '\0') {
                  dVar26 = *(double *)((long)local_b0 + lVar21) -
                           (*(double *)pLVar1 + *(double *)(lVar19 + lVar21));
                  dVar25 = 0.0;
                  if (dVar26 != -1e+100 && cVar3 == '\0') {
                    if (dVar26 < LogFloat<double>::expLimitUp) {
                      dVar25 = (double)_exp(dVar26);
                    }
                    else {
                      dVar25 = 1.7976931348623157e+308;
                    }
                  }
                  *pdVar22 = -dVar25;
                }
                else {
                  poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                                     ((ostream *)puVar5,
                                      "probl in CTC: division by zero, logProb_ = ",0x2b);
                  poVar8 = caffe::operator<<(poVar8,pLVar1);
                  poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                                     (poVar8," / activation[time][label] = ",0x1d);
                  poVar8 = caffe::operator<<(poVar8,(LogFloat *)
                                                    (*(long *)(*(long *)(this + 0x300) +
                                                              uVar15 * 0x18) + lVar21));
                  std::ios_base::getloc();
                  plVar12 = (long *)std::locale::use_facet(aiStack_98);
                  (**(code **)(*plVar12 + 0x38))(plVar12,10);
                  std::locale::~locale((locale *)aiStack_98);
                  std::ostream::put((char)poVar8);
                  std::ostream::flush();
                  poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                                     ((ostream *)puVar5,"dEdYTerms[label] = ",0x13);
                  poVar8 = caffe::operator<<(poVar8,(LogFloat *)((long)local_b0 + lVar21));
                  std::ios_base::getloc();
                  plVar12 = (long *)std::locale::use_facet(aiStack_98);
                  (**(code **)(*plVar12 + 0x38))(plVar12,10);
                  std::locale::~locale((locale *)aiStack_98);
                  std::ostream::put((char)poVar8);
                  std::ostream::flush();
                }
              }
              pdVar22 = pdVar22 + 1;
              lVar21 = lVar21 + 0x10;
            } while ((std::uint64_t)uVar4 * 0x10 - lVar21 != 0);
          }
          if (local_b0 != (std::uint64_t *)0x0) {
            local_a8 = local_b0;
            operator_delete(local_b0);
          }
          uVar15 = uVar15 + 1;
          pdVar11 = (double *)
                    ((long)pdVar11 +
                    (-(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar4 << 3));
        } while (uVar15 != uVar6);
      }
    }
    else {
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)PTR_cout_00bf8248,
                          "problem in CTC : global proba is 0 or nan, logProb_ = ",0x36);
      poVar8 = caffe::operator<<(poVar8,pLVar1);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_b0);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_b0);
      std::ostream::put((char)poVar8);
      std::ostream::flush();
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)PTR_cout_00bf8248,"returning early in backward prop",0x20);
      std::ios_base::getloc();
      plVar12 = (long *)std::locale::use_facet((id *)&local_b0);
      (**(code **)(*plVar12 + 0x38))(plVar12,10);
      std::locale::~locale((locale *)&local_b0);
      std::ostream::put((char)poVar8);
      std::ostream::flush();
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907641-907675 @ 0041cde0 */
ostream * caffe::operator<<(ostream *param_1,LogFloat *param_2)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = 0.0;
  if ((param_2[8] == (LogFloat)0x0) && (dVar5 = *(double *)param_2, dVar5 != -1e+100)) {
    if (LogFloat<double>::expLimitUp <= dVar5) {
      dVar4 = 1.7976931348623157e+308;
    }
    else {
      dVar4 = (double)_exp(dVar5);
    }
  }
  std::ostream::operator<<(param_1,dVar4);
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,"(",1);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(param_1,"value_ = ",9);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,*(double *)param_2);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," / isZero_ = ",0xd);
  pcVar2 = "false";
  if (param_2[8] != (LogFloat)0x0) {
    pcVar2 = "true";
  }
  uVar1 = 4;
  if (param_2[8] == (LogFloat)0x0) {
    uVar1 = 5;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
  std::__put_character_sequence<char,std::char_traits<char>>(param_1,")",1);
  return param_1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907686-907795 @ 0041cecc */
void 
caffe::CTCLossLayer<double>::Backward_cpu_same_size
          (CTCLossLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  ostream *poVar5;
  char *pcVar6;
  size_t sVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  vector *pvVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  double *pdVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  LogMessageFatal aLStack_60 [16];
  
  uVar12 = **(std::uint64_t **)param_2;
  pvVar11 = param_2;
  if (((std::uint32_t)uVar12 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_60,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
               ,0x16);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_60);
    pcVar6 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar7 = _strlen(pcVar6);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar6,sVar7);
    pvVar11 = (vector *)(segment_command_00000020.segname + 4);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_60);
    uVar12 = **(std::uint64_t **)param_2;
    if (((std::uint32_t)uVar12 >> 1 & 1) != 0) {
      google::LogMessageFatal::LogMessageFatal
                (aLStack_60,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_ctc_loss_layer.cpp"
                 ,0x1b);
      poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_60);
      pcVar6 = (char *)(**(code **)(*(long *)this + 0x30))(this);
      sVar7 = _strlen(pcVar6);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar6,sVar7);
      pvVar11 = (vector *)(segment_command_00000020.segname + 4);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar5," Layer cannot backpropagate to label inputs.",0x2c);
      google::LogMessageFatal::~LogMessageFatal(aLStack_60);
      uVar12 = **(std::uint64_t **)param_2;
    }
  }
  if ((uVar12 & 1) != 0) {
    pdVar8 = (double *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_3);
    lVar9 = Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_3 + 8));
    pdVar10 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    uVar3 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_3,0);
    iVar1 = *(int *)((Blob<double> *)**(std::uint64_t **)param_3 + 0x48);
    iVar4 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_3,0);
    caffe_set<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_3 + 0x48),(int)pdVar10,0.0,
                      (double *)pvVar11);
    if (0 < (int)uVar3) {
      uVar2 = 0;
      if (iVar4 != 0) {
        uVar2 = iVar1 / iVar4;
      }
      if (0 < (int)uVar2) {
        uVar12 = 0;
        uVar13 = (std::uint64_t)uVar2;
        do {
          uVar14 = (std::uint64_t)(std::uint32_t)(int)*(double *)(lVar9 + uVar12 * 8);
          uVar15 = uVar13;
          pdVar16 = pdVar8;
          pdVar17 = pdVar10;
          do {
            dVar18 = *pdVar16;
            if (uVar14 == 0) {
              if (dVar18 <= 1e-06) {
                dVar18 = 1e-06;
              }
              dVar18 = 1.0 - 1.0 / dVar18;
            }
            else {
              dVar19 = 1.0 - dVar18;
              if (1.0 - dVar18 <= 1e-05) {
                dVar19 = 1e-05;
              }
              dVar18 = 1.0 / dVar19 + -1.0;
            }
            *pdVar17 = dVar18;
            pdVar16 = pdVar16 + 1;
            uVar14 = uVar14 - 1;
            uVar15 = uVar15 - 1;
            pdVar17 = pdVar17 + 1;
          } while (uVar15 != 0);
          uVar12 = uVar12 + 1;
          pdVar10 = pdVar10 + uVar13;
          pdVar8 = pdVar8 + uVar13;
        } while (uVar12 != uVar3);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907806-907813 @ 0041d12c */
void caffe::CTCLossLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0041d134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x90))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907824-907831 @ 0041d138 */
void caffe::CTCLossLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0041d140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x80))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907841-907850 @ 0041d144 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907859-907870 @ 0041d190 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:907879-907886 @ 0041d1bc */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0041d1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908127-908135 @ 0041d584 */
void cxx_global_var_init(void)

{
  if ((caffe::LogFloat<float>::expLimitUp & 1) == 0) {
    caffe::LogFloat<float>::expLimitUp = 0x42b17218;
    caffe::LogFloat<float>::expLimitUp = 1;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908142-908150 @ 0041d5ac */
void ___cxx_global_var_init_38(void)

{
  if ((caffe::LogFloat<double>::expLimitUp & 1) == 0) {
    caffe::LogFloat<double>::expLimitUp = 0x40862e42fefa39ef;
    caffe::LogFloat<double>::expLimitUp = 1;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908159-908188 @ 0041d5dc */
void 
caffe::SoftmaxLayer<float>::SoftmaxLayer(SoftmaxLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SoftmaxLayer_00c175a0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908197-908226 @ 0041d618 */
void 
caffe::SoftmaxLayer<float>::SoftmaxLayer(SoftmaxLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SoftmaxLayer_00c175a0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908237-908318 @ 0041d654 */
void 
caffe::SoftmaxLayer<float>::Reshape(SoftmaxLayer<float> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  std::uint64_t uVar4;
  void *pvVar5;
  vector *pvVar6;
  Blob<float> *pBVar7;
  long lVar8;
  size_t sVar9;
  std::uint64_t uVar10;
  void *local_60;
  void *local_58;
  void *local_50;
  std::uint32_t *local_48;
  std::uint32_t *local_40;
  std::uint32_t *local_38;
  
  puVar1 = &_SoftmaxParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1a8) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x1a8);
  }
  pvVar6 = param_2;
  uVar2 = Blob<float>::CanonicalAxisIndex
                    ((Blob<float> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(std::uint32_t *)(this + 0x2d4) = uVar2;
  Blob<float>::ReshapeLike((Blob<float> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1)
  ;
  pBVar7 = (Blob<float> *)**(std::uint64_t **)param_1;
  iVar3 = Blob<float>::CanonicalAxisIndex(pBVar7,*(int *)(this + 0x2d4));
  uVar2 = *(std::uint32_t *)(*(long *)(pBVar7 + 0x30) + (long)iVar3 * 4);
  local_48 = (std::uint32_t *)0x0;
  local_40 = (std::uint32_t *)0x0;
  local_38 = (std::uint32_t *)0x0;
  local_48 = operator_new(4);
  local_40 = local_48 + 1;
  *local_48 = uVar2;
  local_38 = local_40;
  Blob<float>::Reshape((Blob<float> *)(this + 0x2d8),(vector *)&local_48);
  iVar3 = Blob<float>::mutable_cpu_data((Blob<float> *)(this + 0x2d8));
  caffe_set<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 800),iVar3,1.0,(float *)pvVar6);
  uVar2 = Blob<float>::count((Blob<float> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2d4));
  *(std::uint32_t *)(this + 0x2cc) = uVar2;
  pBVar7 = (Blob<float> *)**(std::uint64_t **)param_1;
  uVar2 = Blob<float>::count(pBVar7,*(int *)(this + 0x2d4) + 1,
                             (int)((std::uint64_t)(*(long *)(pBVar7 + 0x38) - *(long *)(pBVar7 + 0x30)) >> 2
                                  ));
  *(std::uint32_t *)(this + 0x2d0) = uVar2;
  lVar8 = **(long **)param_1;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  uVar4 = *(long *)(lVar8 + 0x38) - *(long *)(lVar8 + 0x30);
  uVar10 = (long)uVar4 >> 2;
  if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::throw_length_error();
  }
  pvVar5 = operator_new(uVar4);
  local_50 = (void *)((long)pvVar5 + uVar10 * 4);
  sVar9 = *(long *)(lVar8 + 0x38) - (long)*(void **)(lVar8 + 0x30);
  local_58 = pvVar5;
  local_60 = pvVar5;
  if (0 < (long)sVar9) {
    _memcpy(pvVar5,*(void **)(lVar8 + 0x30),sVar9);
    local_58 = (void *)((long)pvVar5 + sVar9);
  }
  *(std::uint32_t *)((long)pvVar5 + (long)*(int *)(this + 0x2d4) * 4) = 1;
  Blob<float>::Reshape((Blob<float> *)(this + 0x328),(vector *)&local_60);
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (local_48 != (std::uint32_t *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908329-908344 @ 0041d874 */
void caffe::SoftmaxLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_layer.cpp"
             ,0xe8);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908355-908427 @ 0041d8e0 */
void caffe::SoftmaxLayer<float>::Backward_cpu(vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  float *in_x3;
  float *pfVar8;
  float *in_x4;
  std::uint64_t in_x5;
  long lVar9;
  long lVar10;
  Blob<float> *this;
  caffe *this_00;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float fVar15;
  
  pfVar8 = in_x3;
  iVar3 = Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_2);
  pfVar5 = (float *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  pfVar6 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)in_x3);
  lVar7 = Blob<float>::mutable_cpu_data((Blob<float> *)(param_1 + 0x328));
  this = (Blob<float> *)**(std::uint64_t **)param_2;
  iVar4 = Blob<float>::CanonicalAxisIndex(this,*(int *)(param_1 + 0x2d4));
  this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(*(long *)(this + 0x30) + (long)iVar4 * 4);
  uVar1 = *(std::uint32_t *)(**(long **)param_2 + 0x48);
  iVar4 = *(int *)(param_1 + 0x2cc);
  caffe_copy<float>((caffe *)(std::uint64_t)uVar1,iVar3,pfVar6,pfVar8);
  if (0 < *(int *)(param_1 + 0x2cc)) {
    lVar9 = 0;
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = (int)uVar1 / iVar4;
    }
    pfVar8 = pfVar5;
    pfVar11 = pfVar6;
    do {
      pfVar12 = (float *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d0);
      if (0 < (int)*(std::uint32_t *)(param_1 + 0x2d0)) {
        lVar10 = 0;
        pfVar13 = pfVar11;
        pfVar14 = pfVar8;
        do {
          fVar15 = caffe_cpu_strided_dot<float>
                             (this_00,(int)pfVar13,pfVar12,(int)pfVar14,pfVar12,(int)in_x5);
          *(float *)(lVar7 + lVar10 * 4) = fVar15;
          lVar10 = lVar10 + 1;
          pfVar12 = (float *)(long)*(int *)(param_1 + 0x2d0);
          pfVar14 = pfVar14 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar10 < (long)pfVar12);
      }
      in_x5 = Blob<float>::cpu_data((Blob<float> *)(param_1 + 0x2d8));
      in_x4 = (float *)((long)&MACH_HEADER.magic + 1);
      caffe_cpu_gemm<float>
                ((caffe *)0xbf800000,0x3f800000,0x6f,0x6f,this_00,pfVar12,1,in_x5,lVar7,
                 pfVar6 + lVar9 * (int)uVar2);
      lVar9 = lVar9 + 1;
      pfVar8 = pfVar8 + uVar2;
      pfVar11 = pfVar11 + uVar2;
    } while (lVar9 < *(int *)(param_1 + 0x2cc));
  }
  caffe_mul<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_2 + 0x48),(int)pfVar6,pfVar5,pfVar6,
                   in_x4);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908438-908453 @ 0041dab8 */
void caffe::SoftmaxLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_layer.cpp"
             ,0xe8);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908462-908491 @ 0041db24 */
void 
caffe::SoftmaxLayer<double>::SoftmaxLayer(SoftmaxLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SoftmaxLayer_00c176e0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908500-908529 @ 0041db60 */
void 
caffe::SoftmaxLayer<double>::SoftmaxLayer(SoftmaxLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SoftmaxLayer_00c176e0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908540-908621 @ 0041db9c */
void 
caffe::SoftmaxLayer<double>::Reshape(SoftmaxLayer<double> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  std::uint64_t uVar4;
  void *pvVar5;
  vector *pvVar6;
  Blob<double> *pBVar7;
  long lVar8;
  size_t sVar9;
  std::uint64_t uVar10;
  void *local_60;
  void *local_58;
  void *local_50;
  std::uint32_t *local_48;
  std::uint32_t *local_40;
  std::uint32_t *local_38;
  
  puVar1 = &_SoftmaxParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1a8) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x1a8);
  }
  pvVar6 = param_2;
  uVar2 = Blob<double>::CanonicalAxisIndex
                    ((Blob<double> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(std::uint32_t *)(this + 0x2d4) = uVar2;
  Blob<double>::ReshapeLike
            ((Blob<double> *)**(std::uint64_t **)param_2,(Blob *)**(std::uint64_t **)param_1);
  pBVar7 = (Blob<double> *)**(std::uint64_t **)param_1;
  iVar3 = Blob<double>::CanonicalAxisIndex(pBVar7,*(int *)(this + 0x2d4));
  uVar2 = *(std::uint32_t *)(*(long *)(pBVar7 + 0x30) + (long)iVar3 * 4);
  local_48 = (std::uint32_t *)0x0;
  local_40 = (std::uint32_t *)0x0;
  local_38 = (std::uint32_t *)0x0;
  local_48 = operator_new(4);
  local_40 = local_48 + 1;
  *local_48 = uVar2;
  local_38 = local_40;
  Blob<double>::Reshape((Blob<double> *)(this + 0x2d8),(vector *)&local_48);
  iVar3 = Blob<double>::mutable_cpu_data((Blob<double> *)(this + 0x2d8));
  caffe_set<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 800),iVar3,1.0,(double *)pvVar6);
  uVar2 = Blob<double>::count((Blob<double> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2d4));
  *(std::uint32_t *)(this + 0x2cc) = uVar2;
  pBVar7 = (Blob<double> *)**(std::uint64_t **)param_1;
  uVar2 = Blob<double>::count(pBVar7,*(int *)(this + 0x2d4) + 1,
                              (int)((std::uint64_t)(*(long *)(pBVar7 + 0x38) - *(long *)(pBVar7 + 0x30)) >>
                                   2));
  *(std::uint32_t *)(this + 0x2d0) = uVar2;
  lVar8 = **(long **)param_1;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  uVar4 = *(long *)(lVar8 + 0x38) - *(long *)(lVar8 + 0x30);
  uVar10 = (long)uVar4 >> 2;
  if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::throw_length_error();
  }
  pvVar5 = operator_new(uVar4);
  local_50 = (void *)((long)pvVar5 + uVar10 * 4);
  sVar9 = *(long *)(lVar8 + 0x38) - (long)*(void **)(lVar8 + 0x30);
  local_58 = pvVar5;
  local_60 = pvVar5;
  if (0 < (long)sVar9) {
    _memcpy(pvVar5,*(void **)(lVar8 + 0x30),sVar9);
    local_58 = (void *)((long)pvVar5 + sVar9);
  }
  *(std::uint32_t *)((long)pvVar5 + (long)*(int *)(this + 0x2d4) * 4) = 1;
  Blob<double>::Reshape((Blob<double> *)(this + 0x328),(vector *)&local_60);
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (local_48 != (std::uint32_t *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908632-908818 @ 0041ddbc */
void caffe::SoftmaxLayer<double>::Forward_cpu(vector *param_1,vector *param_2)

{
  double *pdVar1;
  double *pdVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  std::uint32_t uVar6;
  double dVar7;
  int iVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double *pdVar12;
  std::uint64_t uVar13;
  std::uint64_t *in_x2;
  double *in_x3;
  std::uint32_t uVar14;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  long lVar18;
  int iVar19;
  double *pdVar20;
  std::uint64_t uVar21;
  double *pdVar22;
  std::uint64_t uVar23;
  Blob<double> *this;
  long lVar24;
  std::uint64_t uVar25;
  long lVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  lVar9 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  pdVar10 = (double *)Blob<double>::mutable_cpu_data(*(Blob<double> **)*in_x2);
  pdVar11 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)(param_1 + 0x328));
  this = (Blob<double> *)**(std::uint64_t **)param_2;
  iVar8 = Blob<double>::CanonicalAxisIndex(this,*(int *)(param_1 + 0x2d4));
  uVar5 = *(std::uint32_t *)(*(long *)(this + 0x30) + (long)iVar8 * 4);
  uVar4 = *(std::uint32_t *)(**(long **)param_2 + 0x48);
  iVar8 = *(int *)(param_1 + 0x2cc);
  caffe_copy<double>((caffe *)(std::uint64_t)uVar4,(int)lVar9,pdVar10,in_x3);
  if (0 < *(int *)(param_1 + 0x2cc)) {
    uVar25 = 0;
    lVar26 = 0;
    uVar6 = 0;
    if (iVar8 != 0) {
      uVar6 = (int)uVar4 / iVar8;
    }
    uVar15 = (std::uint64_t)uVar6;
    uVar16 = uVar15 & 0xfffffffe;
    do {
      caffe_copy<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d0),
                         (int)lVar9 + (int)lVar26 * uVar6 * 8,pdVar11,in_x3);
      uVar4 = *(std::uint32_t *)(param_1 + 0x2d0);
      in_x3 = (double *)(long)(int)uVar4;
      if ((0 < (int)uVar5) && (0 < (int)uVar4)) {
        uVar14 = 0;
        pdVar20 = (double *)((std::uint64_t)in_x3 & 0xfffffffffffffffc);
        uVar17 = uVar25;
        do {
          if (uVar4 < 4) {
            pdVar22 = (double *)0x0;
LAB_0041dfb8:
            do {
              dVar28 = *(double *)(lVar9 + (long)((int)uVar17 + (int)pdVar22) * 8);
              if (dVar28 <= pdVar11[(long)pdVar22]) {
                dVar28 = pdVar11[(long)pdVar22];
              }
              pdVar11[(long)pdVar22] = dVar28;
              pdVar22 = (double *)((long)pdVar22 + 1);
            } while ((long)pdVar22 < (long)in_x3);
          }
          else {
            uVar3 = uVar6 * (int)lVar26 + uVar4 * uVar14;
            if ((int)(uVar3 + (int)((long)in_x3 - 1U)) < (int)uVar3 || (long)in_x3 - 1U >> 0x20 != 0
               ) {
              pdVar22 = (double *)0x0;
              goto LAB_0041dfb8;
            }
            uVar21 = -(std::uint64_t)(uVar3 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar3 << 3;
            pdVar12 = pdVar11 + 2;
            pdVar22 = pdVar20;
            uVar23 = uVar17;
            if (pdVar11 < (double *)(lVar9 + (long)in_x3 * 8 + uVar21) &&
                (double *)(lVar9 + uVar21) < pdVar11 + (long)in_x3) {
              pdVar22 = (double *)0x0;
              goto LAB_0041dfb8;
            }
            do {
              pdVar2 = (double *)(lVar9 + (long)(int)uVar23 * 8);
              pdVar1 = pdVar12 + -2;
              dVar29 = *pdVar2;
              dVar28 = *pdVar2;
              dVar31 = pdVar2[3];
              dVar30 = pdVar2[2];
              dVar27 = pdVar2[2];
              dVar7 = pdVar2[3];
              pdVar12[-1] = (double)((std::uint64_t)pdVar12[-1] ^
                                    ((std::uint64_t)pdVar12[-1] ^ (std::uint64_t)pdVar2[1]) &
                                    -(std::uint64_t)(pdVar12[-1] < pdVar2[1]));
              pdVar12[-2] = (double)((std::uint64_t)*pdVar1 ^
                                    ((std::uint64_t)*pdVar1 ^ (std::uint64_t)dVar28) & -(std::uint64_t)(*pdVar1 < dVar29));
              pdVar12[1] = (double)((std::uint64_t)pdVar12[1] ^
                                   ((std::uint64_t)pdVar12[1] ^ (std::uint64_t)dVar7) &
                                   -(std::uint64_t)(pdVar12[1] < dVar31));
              *pdVar12 = (double)((std::uint64_t)*pdVar12 ^
                                 ((std::uint64_t)*pdVar12 ^ (std::uint64_t)dVar27) & -(std::uint64_t)(*pdVar12 < dVar30));
              pdVar22 = (double *)((long)pdVar22 + -4);
              pdVar12 = pdVar12 + 4;
              uVar23 = (std::uint64_t)((int)uVar23 + 4);
            } while (pdVar22 != (double *)0x0);
            pdVar22 = pdVar20;
            if (pdVar20 != in_x3) goto LAB_0041dfb8;
          }
          uVar14 = uVar14 + 1;
          uVar17 = uVar17 + uVar4;
        } while (uVar14 != uVar5);
      }
      uVar13 = Blob<double>::cpu_data((Blob<double> *)(param_1 + 0x2d8));
      caffe_cpu_gemm<double>
                ((caffe *)0xbff0000000000000,0x3ff0000000000000,0x6f,0x6f,(std::uint64_t)uVar5,in_x3,1,
                 uVar13,pdVar11,pdVar10);
      if (0 < (int)uVar6) {
        pdVar20 = pdVar10;
        uVar17 = uVar16;
        if (uVar6 == 1) {
          uVar17 = 0;
        }
        else {
          do {
            dVar28 = *pdVar20;
            dVar27 = (double)_exp(pdVar20[1]);
            dVar28 = (double)_exp(dVar28);
            pdVar20[1] = dVar27;
            *pdVar20 = dVar28;
            uVar17 = uVar17 - 2;
            pdVar20 = pdVar20 + 2;
          } while (uVar17 != 0);
          uVar17 = uVar16;
          if (uVar16 == uVar15) goto LAB_0041e0c8;
        }
        lVar24 = uVar15 - uVar17;
        pdVar20 = pdVar10 + uVar17;
        do {
          dVar28 = (double)_exp(*pdVar20);
          *pdVar20 = dVar28;
          lVar24 = lVar24 + -1;
          pdVar20 = pdVar20 + 1;
        } while (lVar24 != 0);
      }
LAB_0041e0c8:
      lVar24 = Blob<double>::cpu_data((Blob<double> *)(param_1 + 0x2d8));
      *pdVar11 = 0.0;
      if (0 < (int)uVar5) {
        lVar18 = 0;
        dVar28 = 0.0;
        do {
          dVar28 = dVar28 + *(double *)((long)pdVar10 + lVar18) * *(double *)(lVar24 + lVar18);
          *pdVar11 = dVar28;
          lVar18 = lVar18 + 8;
        } while ((std::uint64_t)uVar5 * 8 - lVar18 != 0);
        if (0 < (int)uVar5) {
          iVar8 = *(int *)(param_1 + 0x2d0);
          *pdVar10 = *pdVar10 / dVar28;
          pdVar10 = pdVar10 + iVar8;
          iVar19 = uVar5 - 1;
          if (uVar5 != 1) {
            do {
              *pdVar10 = *pdVar10 / *pdVar11;
              pdVar10 = pdVar10 + iVar8;
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
          }
        }
      }
      lVar26 = lVar26 + 1;
      uVar25 = uVar25 + uVar15;
    } while (lVar26 < *(int *)(param_1 + 0x2cc));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908829-908844 @ 0041e178 */
void caffe::SoftmaxLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_layer.cpp"
             ,0xe8);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908855-908927 @ 0041e1e4 */
void caffe::SoftmaxLayer<double>::Backward_cpu(vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  double *in_x3;
  double *pdVar8;
  double *in_x4;
  std::uint64_t in_x5;
  long lVar9;
  long lVar10;
  Blob<double> *this;
  caffe *this_00;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double dVar15;
  
  pdVar8 = in_x3;
  iVar3 = Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_2);
  pdVar5 = (double *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  pdVar6 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)*in_x3);
  lVar7 = Blob<double>::mutable_cpu_data((Blob<double> *)(param_1 + 0x328));
  this = (Blob<double> *)**(std::uint64_t **)param_2;
  iVar4 = Blob<double>::CanonicalAxisIndex(this,*(int *)(param_1 + 0x2d4));
  this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(*(long *)(this + 0x30) + (long)iVar4 * 4);
  uVar1 = *(std::uint32_t *)(**(long **)param_2 + 0x48);
  iVar4 = *(int *)(param_1 + 0x2cc);
  caffe_copy<double>((caffe *)(std::uint64_t)uVar1,iVar3,pdVar6,pdVar8);
  if (0 < *(int *)(param_1 + 0x2cc)) {
    lVar9 = 0;
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = (int)uVar1 / iVar4;
    }
    pdVar8 = pdVar5;
    pdVar11 = pdVar6;
    do {
      pdVar12 = (double *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d0);
      if (0 < (int)*(std::uint32_t *)(param_1 + 0x2d0)) {
        lVar10 = 0;
        pdVar13 = pdVar11;
        pdVar14 = pdVar8;
        do {
          dVar15 = caffe_cpu_strided_dot<double>
                             (this_00,(int)pdVar13,pdVar12,(int)pdVar14,pdVar12,(int)in_x5);
          *(double *)(lVar7 + lVar10 * 8) = dVar15;
          lVar10 = lVar10 + 1;
          pdVar12 = (double *)(long)*(int *)(param_1 + 0x2d0);
          pdVar14 = pdVar14 + 1;
          pdVar13 = pdVar13 + 1;
        } while (lVar10 < (long)pdVar12);
      }
      in_x5 = Blob<double>::cpu_data((Blob<double> *)(param_1 + 0x2d8));
      in_x4 = (double *)((long)&MACH_HEADER.magic + 1);
      caffe_cpu_gemm<double>
                ((caffe *)0xbff0000000000000,0x3ff0000000000000,0x6f,0x6f,this_00,pdVar12,1,in_x5,
                 lVar7,pdVar6 + lVar9 * (int)uVar2);
      lVar9 = lVar9 + 1;
      pdVar8 = pdVar8 + uVar2;
      pdVar11 = pdVar11 + uVar2;
    } while (lVar9 < *(int *)(param_1 + 0x2cc));
  }
  caffe_mul<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(**(long **)param_2 + 0x48),(int)pdVar6,pdVar5,pdVar6,
                    in_x4);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908938-908953 @ 0041e3bc */
void caffe::SoftmaxLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_layer.cpp"
             ,0xe8);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:908962-909041 @ 0041e428 */
void caffe::minusA_multX_plusC(float *param_1,float *param_2,float *param_3,int param_4)

{
  std::uint64_t uVar1;
  long lVar2;
  std::uint64_t uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  
  if (0 < param_4) {
    uVar1 = (std::uint64_t)(std::uint32_t)param_4;
    if ((std::uint32_t)param_4 < 8) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      if ((param_1 + uVar1 <= param_3 || param_3 + uVar1 <= param_1) &&
         (param_2 + uVar1 <= param_3 || param_3 + uVar1 <= param_2)) {
        uVar3 = uVar1 & 0xfffffff8;
        pfVar4 = param_1 + 4;
        pfVar5 = param_2 + 4;
        pfVar6 = param_3 + 4;
        uVar7 = uVar3;
        do {
          uVar8 = *(std::uint64_t *)(pfVar4 + -4);
          uVar10 = *(std::uint64_t *)(pfVar4 + 2);
          uVar9 = *(std::uint64_t *)pfVar4;
          uVar11 = *(std::uint64_t *)(pfVar5 + -4);
          uVar13 = *(std::uint64_t *)(pfVar5 + 2);
          uVar12 = *(std::uint64_t *)pfVar5;
          *(std::uint64_t *)(pfVar6 + -2) =
               CONCAT44((float)((std::uint64_t)*(std::uint64_t *)(pfVar6 + -2) >> 0x20) -
                        (float)((std::uint64_t)*(std::uint64_t *)(pfVar4 + -2) >> 0x20) *
                        (float)((std::uint64_t)*(std::uint64_t *)(pfVar5 + -2) >> 0x20),
                        (float)*(std::uint64_t *)(pfVar6 + -2) -
                        (float)*(std::uint64_t *)(pfVar4 + -2) * (float)*(std::uint64_t *)(pfVar5 + -2));
          *(std::uint64_t *)(pfVar6 + -4) =
               CONCAT44((float)((std::uint64_t)*(std::uint64_t *)(pfVar6 + -4) >> 0x20) -
                        (float)((std::uint64_t)uVar8 >> 0x20) * (float)((std::uint64_t)uVar11 >> 0x20),
                        (float)*(std::uint64_t *)(pfVar6 + -4) - (float)uVar8 * (float)uVar11);
          *(std::uint64_t *)(pfVar6 + 2) =
               CONCAT44((float)((std::uint64_t)*(std::uint64_t *)(pfVar6 + 2) >> 0x20) -
                        (float)((std::uint64_t)uVar10 >> 0x20) * (float)((std::uint64_t)uVar13 >> 0x20),
                        (float)*(std::uint64_t *)(pfVar6 + 2) - (float)uVar10 * (float)uVar13);
          *(std::uint64_t *)pfVar6 =
               CONCAT44((float)((std::uint64_t)*(std::uint64_t *)pfVar6 >> 0x20) -
                        (float)((std::uint64_t)uVar9 >> 0x20) * (float)((std::uint64_t)uVar12 >> 0x20),
                        (float)*(std::uint64_t *)pfVar6 - (float)uVar9 * (float)uVar12);
          pfVar4 = pfVar4 + 8;
          pfVar5 = pfVar5 + 8;
          pfVar6 = pfVar6 + 8;
          uVar7 = uVar7 - 8;
        } while (uVar7 != 0);
        if (uVar3 == uVar1) {
          return;
        }
      }
    }
    lVar2 = uVar1 - uVar3;
    pfVar4 = param_3 + uVar3;
    pfVar5 = param_2 + uVar3;
    pfVar6 = param_1 + uVar3;
    do {
      *pfVar4 = *pfVar4 - *pfVar6 * *pfVar5;
      lVar2 = lVar2 + -1;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    } while (lVar2 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909050-909069 @ 0041e510 */
void caffe::dot_product(float *param_1,float *param_2,float *param_3,int param_4)

{
  std::uint64_t uVar1;
  float fVar2;
  
  *param_3 = 0.0;
  if (0 < param_4) {
    uVar1 = (std::uint64_t)(std::uint32_t)param_4;
    fVar2 = 0.0;
    do {
      fVar2 = fVar2 + *param_1 * *param_2;
      *param_3 = fVar2;
      uVar1 = uVar1 - 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909078-909210 @ 0041e544 */
void caffe::exp_all_elements_sse(float *param_1,int param_2)

{
  std::uint64_t uVar1;
  std::uint32_t uVar2;
  float *pfVar3;
  int iVar4;
  std::uint32_t uVar5;
  std::uint32_t uVar6;
  std::uint64_t uVar7;
  long lVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  float fVar11;
  std::uint32_t uVar12;
  std::uint32_t uVar13;
  std::uint64_t uVar14;
  std::uint8_t auVar15 [16];
  std::uint8_t auVar16 [16];
  std::uint8_t auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  
  uVar7 = (std::uint64_t)(std::uint32_t)param_2;
  if (param_2 < 1) {
    uVar7 = 0;
  }
  else {
    lVar8 = 0;
    pfVar3 = param_1;
    do {
      if (((std::uint64_t)pfVar3 & 0xf) == 0) {
        uVar7 = (std::uint64_t)(std::uint32_t)-(int)lVar8;
        break;
      }
      fVar11 = (float)_expf();
      *pfVar3 = fVar11;
      lVar8 = lVar8 + -1;
      pfVar3 = pfVar3 + 1;
    } while (uVar7 + lVar8 != 0);
  }
  uVar5 = (std::uint32_t)uVar7;
  uVar2 = param_2 - uVar5;
  uVar6 = uVar2 + 3;
  if (-1 < (int)uVar2) {
    uVar6 = uVar2;
  }
  iVar4 = (param_2 - (uVar5 >> 2)) + ((uVar6 & 0xfffffffc) - uVar2);
  if ((int)uVar5 < iVar4) {
    auVar15._8_4_ = 0x43800000;
    auVar15._0_8_ = 0x4380000043800000;
    auVar15._12_4_ = 0x43800000;
    auVar16 = NEON_frecpe(auVar15,4);
    auVar15 = NEON_frecps(auVar16,auVar15,4);
    auVar17 = NEON_fmov(0x3f800000,4);
    pfVar3 = param_1 + uVar7;
    do {
      fVar11 = (float)*(std::uint64_t *)pfVar3 * auVar16._0_4_ * auVar15._0_4_ + auVar17._0_4_;
      fVar18 = (float)((std::uint64_t)*(std::uint64_t *)pfVar3 >> 0x20) * auVar16._4_4_ * auVar15._4_4_ +
               auVar17._4_4_;
      fVar19 = (float)*(std::uint64_t *)(pfVar3 + 2) * auVar16._8_4_ * auVar15._8_4_ + auVar17._8_4_;
      fVar20 = (float)((std::uint64_t)*(std::uint64_t *)(pfVar3 + 2) >> 0x20) * auVar16._12_4_ * auVar15._12_4_
               + auVar17._12_4_;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar11 = fVar11 * fVar11;
      fVar18 = fVar18 * fVar18;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      *(std::uint64_t *)(pfVar3 + 2) = CONCAT44(fVar20 * fVar20,fVar19 * fVar19);
      *(std::uint64_t *)pfVar3 = CONCAT44(fVar18 * fVar18,fVar11 * fVar11);
      uVar6 = (int)uVar7 + 4;
      uVar7 = (std::uint64_t)uVar6;
      pfVar3 = pfVar3 + 4;
    } while ((int)uVar6 < iVar4);
  }
  uVar6 = (std::uint32_t)uVar7;
  if ((int)uVar6 < param_2) {
    if (~uVar6 + param_2 != 0) {
      uVar1 = (std::uint64_t)(~uVar6 + param_2) + 1;
      uVar9 = uVar1 & 0x1fffffffe;
      uVar6 = uVar6 + (int)uVar9;
      uVar10 = uVar9;
      pfVar3 = param_1 + uVar7;
      do {
        uVar14 = *(std::uint64_t *)pfVar3;
        uVar12 = _expf();
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar14;
        uVar13 = _expf(auVar16);
        *(std::uint64_t *)pfVar3 = CONCAT44(uVar12,uVar13);
        uVar10 = uVar10 - 2;
        pfVar3 = pfVar3 + 2;
      } while (uVar10 != 0);
      uVar7 = uVar9 + uVar7;
      if (uVar1 == uVar9) {
        return;
      }
    }
    iVar4 = param_2 - uVar6;
    pfVar3 = param_1 + uVar7;
    do {
      fVar11 = (float)_expf();
      *pfVar3 = fVar11;
      iVar4 = iVar4 + -1;
      pfVar3 = pfVar3 + 1;
    } while (iVar4 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909221-909538 @ 0041e6ec */
void caffe::SoftmaxLayer<float>::Forward_cpu(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  std::uint8_t auVar3 [16];
  std::uint8_t auVar4 [16];
  int iVar5;
  long lVar6;
  float *pfVar7;
  std::uint8_t (*pauVar8) [16];
  std::uint8_t (*pauVar9) [16];
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t *in_x2;
  float *in_x3;
  std::uint32_t uVar12;
  std::uint64_t uVar13;
  long lVar14;
  int iVar15;
  float *pfVar16;
  std::uint64_t uVar17;
  float *pfVar18;
  long lVar19;
  std::uint64_t uVar20;
  std::uint64_t uVar21;
  Blob<float> *this;
  std::uint32_t uVar22;
  std::uint32_t uVar23;
  std::uint64_t uVar24;
  long lVar25;
  std::uint64_t uVar26;
  float fVar27;
  std::uint32_t uVar28;
  std::uint32_t uVar29;
  float fVar32;
  std::uint64_t uVar30;
  float fVar33;
  float fVar34;
  float fVar35;
  std::uint8_t auVar31 [16];
  float fVar36;
  float fVar37;
  float fVar38;
  std::uint8_t auVar39 [16];
  std::uint8_t auVar40 [16];
  std::uint8_t auVar41 [16];
  std::uint8_t auVar42 [16];
  std::uint64_t uVar43;
  std::uint64_t uVar44;
  
  lVar6 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  pfVar7 = (float *)Blob<float>::mutable_cpu_data(*(Blob<float> **)*in_x2);
  pauVar8 = (std::uint8_t (*) [16])Blob<float>::mutable_cpu_data((Blob<float> *)(param_1 + 0x328));
  this = (Blob<float> *)**(std::uint64_t **)param_2;
  iVar5 = Blob<float>::CanonicalAxisIndex(this,*(int *)(param_1 + 0x2d4));
  uVar1 = *(std::uint32_t *)(*(long *)(this + 0x30) + (long)iVar5 * 4);
  uVar23 = *(std::uint32_t *)(**(long **)param_2 + 0x48);
  iVar5 = *(int *)(param_1 + 0x2cc);
  caffe_copy<float>((caffe *)(std::uint64_t)uVar23,(int)lVar6,pfVar7,in_x3);
  if (0 < *(int *)(param_1 + 0x2cc)) {
    uVar24 = 0;
    lVar25 = 0;
    uVar2 = 0;
    if (iVar5 != 0) {
      uVar2 = (int)uVar23 / iVar5;
    }
    uVar26 = (std::uint64_t)uVar2;
    uVar13 = uVar26 & 0xfffffffe;
    auVar31._8_4_ = 0x43800000;
    auVar31._0_8_ = 0x4380000043800000;
    auVar31._12_4_ = 0x43800000;
    uVar43 = 0;
    uVar44 = 0;
    auVar39 = NEON_frecpe(auVar31,4);
    auVar31 = NEON_frecps(auVar39,auVar31,4);
    fVar27 = auVar39._0_4_ * auVar31._0_4_;
    fVar32 = auVar39._4_4_ * auVar31._4_4_;
    fVar34 = auVar39._8_4_ * auVar31._8_4_;
    fVar36 = auVar39._12_4_ * auVar31._12_4_;
    auVar31 = NEON_fmov(0x3f800000,4);
    do {
      caffe_copy<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d0),
                        (int)lVar6 + (int)lVar25 * uVar2 * 4,(float *)pauVar8,in_x3);
      uVar23 = *(std::uint32_t *)(param_1 + 0x2d0);
      in_x3 = (float *)(long)(int)uVar23;
      if ((0 < (int)uVar1) && (0 < (int)uVar23)) {
        uVar12 = 0;
        pfVar16 = (float *)((std::uint64_t)in_x3 & 0xfffffffffffffffc);
        uVar11 = uVar24;
        do {
          if (uVar23 < 4) {
            pfVar18 = (float *)0x0;
LAB_0041e8ec:
            do {
              fVar38 = *(float *)(lVar6 + (long)((int)uVar11 + (int)pfVar18) * 4);
              if (fVar38 <= *(float *)(*pauVar8 + (long)pfVar18 * 4)) {
                fVar38 = *(float *)(*pauVar8 + (long)pfVar18 * 4);
              }
              *(float *)(*pauVar8 + (long)pfVar18 * 4) = fVar38;
              pfVar18 = (float *)((long)pfVar18 + 1);
            } while ((long)pfVar18 < (long)in_x3);
          }
          else {
            uVar22 = uVar2 * (int)lVar25 + uVar23 * uVar12;
            if ((int)(uVar22 + (int)((long)in_x3 - 1U)) < (int)uVar22 ||
                (long)in_x3 - 1U >> 0x20 != 0) {
              pfVar18 = (float *)0x0;
              goto LAB_0041e8ec;
            }
            uVar17 = -(std::uint64_t)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar22 << 2;
            pauVar9 = pauVar8;
            pfVar18 = pfVar16;
            uVar30 = uVar11;
            if (pauVar8 < (std::uint8_t (*) [16])(lVar6 + (long)in_x3 * 4 + uVar17) &&
                (std::uint8_t *)(lVar6 + uVar17) < *pauVar8 + (long)in_x3 * 4) {
              pfVar18 = (float *)0x0;
              goto LAB_0041e8ec;
            }
            do {
              auVar39 = *pauVar9;
              auVar40 = *(std::uint8_t (*) [16])
                         (lVar6 + (-(uVar30 >> 0x1f & 1) & 0xfffffffc00000000 |
                                  (uVar30 & 0xffffffff) << 2));
              auVar42._0_4_ = -(std::uint32_t)(auVar39._0_4_ < auVar40._0_4_);
              auVar42._4_4_ = -(std::uint32_t)(auVar39._4_4_ < auVar40._4_4_);
              auVar42._8_4_ = -(std::uint32_t)(auVar39._8_4_ < auVar40._8_4_);
              auVar42._12_4_ = -(std::uint32_t)(auVar39._12_4_ < auVar40._12_4_);
              auVar39 = auVar39 ^ (auVar39 ^ auVar40) & auVar42;
              *(long *)(*pauVar9 + 8) = auVar39._8_8_;
              *(long *)*pauVar9 = auVar39._0_8_;
              pfVar18 = pfVar18 + -1;
              pauVar9 = pauVar9 + 1;
              uVar30 = (std::uint64_t)((int)uVar30 + 4);
            } while (pfVar18 != (float *)0x0);
            pfVar18 = pfVar16;
            if (pfVar16 != in_x3) goto LAB_0041e8ec;
          }
          uVar12 = uVar12 + 1;
          uVar11 = uVar11 + uVar23;
        } while (uVar12 != uVar1);
      }
      uVar10 = Blob<float>::cpu_data((Blob<float> *)(param_1 + 0x2d8));
      auVar39._8_8_ = uVar43;
      auVar39._0_8_ = 0xbf800000;
      auVar40._8_8_ = uVar44;
      auVar40._0_8_ = 0x3f800000;
      caffe_cpu_gemm<float>
                ((caffe *)auVar39,auVar40,0x6f,0x6f,(std::uint64_t)uVar1,in_x3,1,uVar10,pauVar8,pfVar7);
      uVar11 = common::DetectSimdRuntime::is_sse2_available();
      if ((uVar11 & 1) == 0) {
        if (0 < (int)uVar2) {
          uVar11 = uVar13;
          pfVar16 = pfVar7;
          if (uVar2 == 1) {
            uVar11 = 0;
          }
          else {
            do {
              uVar30 = *(std::uint64_t *)pfVar16;
              uVar28 = _expf();
              auVar3._8_8_ = 0;
              auVar3._0_8_ = uVar30;
              uVar29 = _expf(auVar3);
              *(std::uint64_t *)pfVar16 = CONCAT44(uVar28,uVar29);
              uVar11 = uVar11 - 2;
              pfVar16 = pfVar16 + 2;
            } while (uVar11 != 0);
            uVar11 = uVar13;
            if (uVar13 == uVar26) goto LAB_0041eb5c;
          }
          lVar19 = uVar26 - uVar11;
          pfVar16 = pfVar7 + uVar11;
          do {
            fVar38 = (float)_expf();
            *pfVar16 = fVar38;
            lVar19 = lVar19 + -1;
            pfVar16 = pfVar16 + 1;
          } while (lVar19 != 0);
        }
      }
      else {
        auVar41._4_4_ = fVar32;
        auVar41._0_4_ = fVar27;
        auVar41._8_4_ = fVar34;
        auVar41._12_4_ = fVar36;
        if ((int)uVar2 < 1) {
          uVar11 = 0;
        }
        else {
          lVar19 = 0;
          pfVar16 = pfVar7;
          do {
            if (((std::uint64_t)pfVar16 & 0xf) == 0) {
              uVar11 = (std::uint64_t)(std::uint32_t)-(int)lVar19;
              break;
            }
            fVar38 = (float)_expf();
            *pfVar16 = fVar38;
            lVar19 = lVar19 + -1;
            uVar11 = uVar26;
            pfVar16 = pfVar16 + 1;
          } while (uVar26 + lVar19 != 0);
        }
        uVar22 = (std::uint32_t)uVar11;
        uVar12 = uVar2 - uVar22;
        uVar23 = uVar12 + 3;
        if (-1 < (int)uVar12) {
          uVar23 = uVar12;
        }
        iVar5 = (uVar2 - (uVar22 >> 2)) + ((uVar23 & 0xfffffffc) - uVar12);
        if ((int)uVar22 < iVar5) {
          pfVar16 = pfVar7 + uVar11;
          do {
            fVar38 = auVar41._0_4_ * *pfVar16 + auVar31._0_4_;
            fVar33 = auVar41._4_4_ * pfVar16[1] + auVar31._4_4_;
            fVar35 = auVar41._8_4_ * pfVar16[2] + auVar31._8_4_;
            fVar37 = auVar41._12_4_ * pfVar16[3] + auVar31._12_4_;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            fVar38 = fVar38 * fVar38;
            fVar33 = fVar33 * fVar33;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar37 * fVar37;
            pfVar16[2] = fVar35 * fVar35;
            pfVar16[3] = fVar37 * fVar37;
            *pfVar16 = fVar38 * fVar38;
            pfVar16[1] = fVar33 * fVar33;
            uVar23 = (int)uVar11 + 4;
            uVar11 = (std::uint64_t)uVar23;
            pfVar16 = pfVar16 + 4;
          } while ((int)uVar23 < iVar5);
        }
        uVar23 = (std::uint32_t)uVar11;
        if ((int)uVar23 < (int)uVar2) {
          uVar30 = uVar11;
          if (uVar2 + ~uVar23 != 0) {
            uVar17 = (std::uint64_t)(uVar2 + ~uVar23) + 1;
            uVar20 = uVar17 & 0x1fffffffe;
            uVar30 = uVar20 + uVar11;
            uVar23 = uVar23 + (int)uVar20;
            uVar21 = uVar20;
            pfVar16 = pfVar7 + uVar11;
            do {
              uVar11 = *(std::uint64_t *)pfVar16;
              uVar28 = _expf();
              auVar4._8_8_ = 0;
              auVar4._0_8_ = uVar11;
              uVar29 = _expf(auVar4);
              *(std::uint64_t *)pfVar16 = CONCAT44(uVar28,uVar29);
              uVar21 = uVar21 - 2;
              pfVar16 = pfVar16 + 2;
            } while (uVar21 != 0);
            if (uVar17 == uVar20) goto LAB_0041eb5c;
          }
          iVar5 = uVar2 - uVar23;
          pfVar16 = pfVar7 + uVar30;
          do {
            fVar38 = (float)_expf();
            *pfVar16 = fVar38;
            iVar5 = iVar5 + -1;
            pfVar16 = pfVar16 + 1;
          } while (iVar5 != 0);
        }
      }
LAB_0041eb5c:
      lVar19 = Blob<float>::cpu_data((Blob<float> *)(param_1 + 0x2d8));
      *(std::uint32_t *)*pauVar8 = 0;
      if (0 < (int)uVar1) {
        lVar14 = 0;
        fVar38 = 0.0;
        do {
          fVar38 = fVar38 + *(float *)((long)pfVar7 + lVar14) * *(float *)(lVar19 + lVar14);
          *(float *)*pauVar8 = fVar38;
          lVar14 = lVar14 + 4;
        } while ((std::uint64_t)uVar1 * 4 - lVar14 != 0);
        if (0 < (int)uVar1) {
          iVar5 = *(int *)(param_1 + 0x2d0);
          *pfVar7 = *pfVar7 / fVar38;
          pfVar7 = pfVar7 + iVar5;
          iVar15 = uVar1 - 1;
          if (uVar1 != 1) {
            do {
              *pfVar7 = *pfVar7 / *(float *)*pauVar8;
              pfVar7 = pfVar7 + iVar5;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
        }
      }
      lVar25 = lVar25 + 1;
      uVar24 = uVar24 + uVar26;
    } while (lVar25 < *(int *)(param_1 + 0x2cc));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909548-909557 @ 0041ec0c */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909566-909577 @ 0041ec58 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909586-909593 @ 0041ec84 */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0041ec98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909602-909630 @ 0041ec9c */
void 
caffe::SoftmaxWithLossLayer<float>::SoftmaxWithLossLayer
          (SoftmaxWithLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SoftmaxWithLossLayer_00c15550;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  puVar1[0x67] = 0;
  puVar1[0x66] = 0;
  puVar1[0x69] = 0;
  puVar1[0x68] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6a] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909639-909667 @ 0041ecd4 */
void 
caffe::SoftmaxWithLossLayer<float>::SoftmaxWithLossLayer
          (SoftmaxWithLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SoftmaxWithLossLayer_00c15550;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  puVar1[0x67] = 0;
  puVar1[0x66] = 0;
  puVar1[0x69] = 0;
  puVar1[0x68] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6a] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909681-909805 @ 0041ed0c */
void caffe::SoftmaxWithLossLayer<float>::LayerSetUp(vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector *pvVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_x0;
  long *plVar7;
  LayerParameter *extraout_x1;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t *puVar11;
  long *plVar12;
  std::uint64_t *puVar13;
  vector *pvVar14;
  std::uint64_t local_2c0;
  std::uint64_t local_2b8;
  LayerParameter aLStack_2b0 [624];
  
  LossLayer<float>::LayerSetUp(param_1,param_2);
  LayerParameter::LayerParameter(aLStack_2b0,(LayerParameter *)(param_1 + 8));
  LayerParameter::set_type(aLStack_2b0,"Softmax");
  pcVar6 = (char *)LayerRegistry<float>::CreateLayer
                             ((LayerRegistry<float> *)aLStack_2b0,extraout_x1);
  *(std::uint64_t *)(param_1 + 0x2d0) = local_2c0;
  plVar12 = *(long **)(param_1 + 0x2d8);
  *(std::uint64_t *)(param_1 + 0x2d8) = local_2b8;
  if (plVar12 != (long *)0x0) {
    LOAcquire();
    iVar5 = (int)plVar12[1];
    *(int *)(plVar12 + 1) = iVar5 + -1;
    LORelease();
    if (iVar5 == 1) {
      pcVar6 = (char *)(**(code **)(*plVar12 + 0x10))(plVar12);
      LOAcquire();
      iVar5 = *(int *)((long)plVar12 + 0xc);
      *(int *)((long)plVar12 + 0xc) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        pcVar6 = (char *)(**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
  }
  puVar13 = *(std::uint64_t **)(param_1 + 0x330);
  *(std::uint64_t **)(param_1 + 0x338) = puVar13;
  puVar11 = *(std::uint64_t **)param_2;
  if (*(std::uint64_t **)(param_1 + 0x340) == puVar13) {
    pcVar6 = operator_new(8);
    *(std::uint64_t *)pcVar6 = *puVar11;
    *(char **)(param_1 + 0x330) = pcVar6;
    *(char **)(param_1 + 0x338) = pcVar6 + 8;
    *(char **)(param_1 + 0x340) = pcVar6 + 8;
    if (puVar13 != (std::uint64_t *)0x0) {
      operator_delete(puVar13);
      pcVar6 = extraout_x0;
    }
  }
  else {
    *puVar13 = *puVar11;
    *(std::uint64_t **)(param_1 + 0x338) = puVar13 + 1;
  }
  plVar12 = *(long **)(param_1 + 0x348);
  *(long **)(param_1 + 0x350) = plVar12;
  lVar3 = (long)*(long **)(param_1 + 0x358) - (long)plVar12;
  if (*(long **)(param_1 + 0x358) < plVar12 || lVar3 == 0) {
    uVar10 = lVar3 >> 2;
    if (lVar3 == 0) {
      uVar10 = 1;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar3 >> 3)) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 >> 0x3d != 0) {
      std::throw_length_error(pcVar6);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x41efb0);
      (*pcVar4)();
    }
    plVar7 = operator_new(uVar10 << 3);
    *plVar7 = (long)(param_1 + 0x2e0);
    *(long **)(param_1 + 0x348) = plVar7;
    *(long **)(param_1 + 0x350) = plVar7 + 1;
    *(long **)(param_1 + 0x358) = plVar7 + uVar10;
    if (plVar12 != (long *)0x0) {
      operator_delete(plVar12);
    }
  }
  else {
    *plVar12 = (long)(param_1 + 0x2e0);
    *(long **)(param_1 + 0x350) = plVar12 + 1;
  }
  pvVar1 = param_1 + 0x330;
  pvVar2 = param_1 + 0x348;
  pvVar14 = *(vector **)(param_1 + 0x2d0);
  (**(code **)(*(long *)pvVar14 + 0xa0))(pvVar14,pvVar1,pvVar2);
  (**(code **)(*(long *)pvVar14 + 0x10))(pvVar14,pvVar1,pvVar2);
  (**(code **)(*(long *)pvVar14 + 0x20))(pvVar14,pvVar1,pvVar2);
  Layer<float>::SetLossWeights(pvVar14);
  puVar11 = &_LossParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0xe8) != (std::uint64_t *)0x0) {
    puVar11 = *(std::uint64_t **)(param_1 + 0xe8);
  }
  uVar9 = *(std::uint32_t *)(puVar11 + 2);
  param_1[0x360] = (vector)((byte)uVar9 & 1);
  if ((uVar9 & 1) != 0) {
    *(std::uint32_t *)(param_1 + 0x364) = *(std::uint32_t *)(puVar11 + 3);
    uVar9 = *(std::uint32_t *)(puVar11 + 2);
  }
  if ((uVar9 & 6) == 2) {
    uVar8 = 1;
    if (*(char *)((long)puVar11 + 0x1c) == '\0') {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = *(std::uint32_t *)(puVar11 + 4);
  }
  *(std::uint32_t *)(param_1 + 0x368) = uVar8;
  LayerParameter::~LayerParameter(aLStack_2b0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909816-909889 @ 0041efd8 */
void 
caffe::SoftmaxWithLossLayer<float>::Reshape
          (SoftmaxWithLossLayer<float> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  int iVar2;
  std::uint32_t uVar3;
  int iVar4;
  Blob<float> *this_00;
  ostream *poVar5;
  long lVar6;
  ostream *local_78 [2];
  long local_68;
  
  LossLayer<float>::Reshape((LossLayer<float> *)this,param_1,param_2);
  (**(code **)(**(long **)(this + 0x2d0) + 0x20))
            (*(long **)(this + 0x2d0),this + 0x330,this + 0x348);
  puVar1 = &_SoftmaxParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1a8) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x1a8);
  }
  iVar2 = Blob<float>::CanonicalAxisIndex
                    ((Blob<float> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(int *)(this + 0x36c) = iVar2;
  uVar3 = Blob<float>::count((Blob<float> *)**(std::uint64_t **)param_1,0,iVar2);
  *(std::uint32_t *)(this + 0x370) = uVar3;
  this_00 = (Blob<float> *)**(std::uint64_t **)param_1;
  iVar4 = Blob<float>::count(this_00,*(int *)(this + 0x36c) + 1,
                             (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >>
                                  2));
  *(int *)(this + 0x374) = iVar4;
  iVar4 = iVar4 * *(int *)(this + 0x370);
  iVar2 = *(int *)(*(long *)(*(long *)param_1 + 8) + 0x48);
  if (iVar4 != iVar2) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_78,"outer_num_ * inner_num_ == bottom[1]->count()");
      std::ostream::operator<<(local_78[0],iVar4);
      poVar5 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
      std::ostream::operator<<(poVar5,iVar2);
      lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78)
      ;
      local_68 = lVar6;
      if (lVar6 == 0) goto LAB_0041f18c;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
                 ,0x2f,(CheckOpString *)&local_68);
      poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"Number of labels must match number of predictions; ",0x33);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"e.g., if softmax axis == 1 and prediction shape is (N, C, H, W), "
                          ,0x41);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"label count (number of labels) must be N*H*W, ",0x2e);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar5,"with integer values in {0, 1, ..., C-1}.",0x28);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
      iVar4 = *(int *)(this + 0x374) * *(int *)(this + 0x370);
      iVar2 = *(int *)(*(long *)(*(long *)param_1 + 8) + 0x48);
    } while (iVar4 != iVar2);
  }
  local_68 = 0;
LAB_0041f18c:
  if (1 < (std::uint64_t)(*(long *)(param_2 + 8) - *(long *)param_2 >> 3)) {
    Blob<float>::ReshapeLike
              (*(Blob<float> **)(*(long *)param_2 + 8),(Blob *)**(std::uint64_t **)param_1);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909900-909988 @ 0041f1fc */
void 
caffe::SoftmaxWithLossLayer<float>::Forward_cpu
          (SoftmaxWithLossLayer<float> *this,vector *param_1,vector *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SoftmaxWithLossLayer<float> SVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  
  Layer<float>::Forward(*(vector **)(this + 0x2d0),(vector *)(this + 0x330));
  lVar7 = Blob<float>::cpu_data((Blob<float> *)(this + 0x2e0));
  lVar8 = Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_1 + 8));
  iVar2 = *(int *)(this + 0x370);
  fVar17 = 0.0;
  if ((iVar2 < 1) || (iVar3 = *(int *)(this + 0x374), iVar3 < 1)) {
    iVar13 = 0;
  }
  else {
    iVar14 = 0;
    iVar15 = 0;
    iVar13 = 0;
    iVar11 = 0;
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = *(int *)(this + 0x328) / iVar2;
    }
    SVar5 = this[0x360];
    fVar17 = 0.0;
    do {
      lVar1 = lVar8 + (long)iVar14 * 4;
      if (SVar5 == (SoftmaxWithLossLayer<float>)0x0) {
        lVar12 = 0;
        do {
          fVar16 = *(float *)(lVar7 + (long)(iVar15 + (int)lVar12 +
                                            iVar3 * (int)*(float *)(lVar1 + lVar12 * 4)) * 4);
          if (fVar16 <= 1.1754944e-38) {
            fVar16 = 1.1754944e-38;
          }
          fVar16 = (float)_logf(fVar16);
          fVar17 = fVar17 - fVar16;
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar3);
        iVar13 = iVar13 + (int)lVar12;
      }
      else {
        lVar12 = 0;
        iVar4 = *(int *)(this + 0x364);
        do {
          iVar10 = (int)*(float *)(lVar1 + lVar12 * 4);
          if (iVar4 != iVar10) {
            fVar16 = *(float *)(lVar7 + (long)(iVar15 + (int)lVar12 + iVar3 * iVar10) * 4);
            if (fVar16 <= 1.1754944e-38) {
              fVar16 = 1.1754944e-38;
            }
            fVar16 = (float)_logf(fVar16);
            fVar17 = fVar17 - fVar16;
            iVar13 = iVar13 + 1;
          }
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar3);
      }
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + iVar6;
      iVar14 = iVar14 + iVar3;
    } while (iVar11 != iVar2);
  }
  fVar16 = (float)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x368),iVar13);
  pfVar9 = (float *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  *pfVar9 = fVar17 / fVar16;
  if (*(long *)(param_2 + 8) - *(long *)param_2 == 0x10) {
    Blob<float>::ShareData(*(Blob<float> **)(*(long *)param_2 + 8),(Blob *)(this + 0x2e0));
    return;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:909999-910014 @ 0041f408 */
void caffe::SoftmaxWithLossLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
             ,0x98);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910025-910122 @ 0041f474 */
void 
caffe::SoftmaxWithLossLayer<float>::Backward_cpu
          (SoftmaxWithLossLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  char *pcVar6;
  size_t sVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  vector *pvVar11;
  std::uint64_t uVar12;
  int iVar13;
  float *pfVar14;
  Blob<float> *pBVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  LogMessageFatal aLStack_80 [16];
  
  uVar12 = **(std::uint64_t **)param_2;
  pvVar11 = param_3;
  if (((std::uint32_t)uVar12 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_80,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
               ,0x79);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_80);
    pcVar6 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar7 = _strlen(pcVar6);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar6,sVar7);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_80);
    uVar12 = **(std::uint64_t **)param_2;
  }
  if ((uVar12 & 1) != 0) {
    pfVar8 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    iVar3 = Blob<float>::cpu_data((Blob<float> *)(this + 0x2e0));
    caffe_copy<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x328),iVar3,pfVar8,(float *)pvVar11);
    lVar9 = Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_3 + 8));
    iVar3 = *(int *)(this + 0x370);
    if (iVar3 < 1) {
      pfVar14 = (float *)0x0;
    }
    else {
      pfVar14 = (float *)0x0;
      iVar16 = 0;
      iVar4 = *(int *)(this + 0x374);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(this + 0x328) / iVar3;
      }
      do {
        if (0 < iVar4) {
          iVar3 = 0;
          do {
            iVar13 = (int)*(float *)(lVar9 + (long)(iVar3 + iVar4 * iVar16) * 4);
            if ((this[0x360] == (SoftmaxWithLossLayer<float>)0x0) ||
               (*(int *)(this + 0x364) != iVar13)) {
              uVar1 = iVar3 + iVar16 * iVar2 + iVar4 * iVar13;
              uVar12 = -(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar1 << 2;
              *(float *)((long)pfVar8 + uVar12) = *(float *)((long)pfVar8 + uVar12) + -1.0;
              pfVar14 = (float *)(std::uint64_t)((int)pfVar14 + 1);
            }
            else {
              pBVar15 = (Blob<float> *)**(std::uint64_t **)param_3;
              iVar4 = Blob<float>::CanonicalAxisIndex(pBVar15,*(int *)(this + 0x36c));
              if (0 < *(int *)(*(long *)(pBVar15 + 0x30) + (long)iVar4 * 4)) {
                iVar4 = 0;
                do {
                  pfVar8[iVar3 + iVar16 * iVar2 + *(int *)(this + 0x374) * iVar4] = 0.0;
                  iVar4 = iVar4 + 1;
                  pBVar15 = (Blob<float> *)**(std::uint64_t **)param_3;
                  iVar13 = Blob<float>::CanonicalAxisIndex(pBVar15,*(int *)(this + 0x36c));
                } while (iVar4 < *(int *)(*(long *)(pBVar15 + 0x30) + (long)iVar13 * 4));
              }
            }
            iVar3 = iVar3 + 1;
            iVar4 = *(int *)(this + 0x374);
          } while (iVar3 < iVar4);
          iVar3 = *(int *)(this + 0x370);
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar3);
    }
    pfVar10 = (float *)Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_1);
    fVar18 = *pfVar10;
    fVar17 = (float)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x368));
    caffe_scal<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x328),(int)pfVar8,fVar18 / fVar17,pfVar14);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910133-910149 @ 0041f6e4 */
void caffe::SoftmaxWithLossLayer<float>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
             ,0x98);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910159-910210 @ 0041f750 */
float 
caffe::SoftmaxWithLossLayer<float>::get_normalizer
          (SoftmaxWithLossLayer<float> *this,int param_2,int param_3)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  EnumDescriptor *pEVar4;
  char *pcVar5;
  float fVar6;
  LogMessageFatal aLStack_40 [16];
  
  fVar6 = 1.0;
  switch(param_2) {
  case 1:
    if (param_3 != -1) {
      fVar6 = (float)param_3;
      break;
    }
  case 0:
    fVar6 = (float)(*(int *)(this + 0x374) * *(int *)(this + 0x370));
    break;
  case 2:
    fVar6 = (float)*(int *)(this + 0x370);
    break;
  case 3:
    break;
  default:
    google::LogMessageFatal::LogMessageFatal
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
               ,0x50);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Unknown normalization mode: ",0x1c);
    pEVar4 = (EnumDescriptor *)LossParameter_NormalizationMode_descriptor();
    pcVar5 = (char *)google::protobuf::internal::NameOfEnum(pEVar4,param_2);
    uVar1 = *(std::uint64_t *)(pcVar5 + 8);
    pcVar2 = *(char **)pcVar5;
    if (-1 < pcVar5[0x17]) {
      uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
      pcVar2 = pcVar5;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
    fVar6 = (float)google::LogMessageFatal::~LogMessageFatal(aLStack_40);
  }
  if (fVar6 <= 1.0) {
    fVar6 = 1.0;
  }
  return fVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910219-910247 @ 0041f858 */
void 
caffe::SoftmaxWithLossLayer<double>::SoftmaxWithLossLayer
          (SoftmaxWithLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SoftmaxWithLossLayer_00c15698;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  puVar1[0x67] = 0;
  puVar1[0x66] = 0;
  puVar1[0x69] = 0;
  puVar1[0x68] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6a] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910256-910284 @ 0041f890 */
void 
caffe::SoftmaxWithLossLayer<double>::SoftmaxWithLossLayer
          (SoftmaxWithLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SoftmaxWithLossLayer_00c15698;
  puVar1[0x5b] = 0;
  puVar1[0x5a] = 0;
  puVar1[0x5d] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x5e] = 0;
  puVar1[0x61] = 0;
  puVar1[0x60] = 0;
  puVar1[99] = 0;
  puVar1[0x62] = 0;
  puVar1[0x65] = 0;
  puVar1[100] = 0;
  puVar1[0x67] = 0;
  puVar1[0x66] = 0;
  puVar1[0x69] = 0;
  puVar1[0x68] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6a] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910298-910422 @ 0041f8c8 */
void caffe::SoftmaxWithLossLayer<double>::LayerSetUp(vector *param_1,vector *param_2)

{
  vector *pvVar1;
  vector *pvVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_x0;
  long *plVar7;
  LayerParameter *extraout_x1;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t *puVar11;
  long *plVar12;
  std::uint64_t *puVar13;
  vector *pvVar14;
  std::uint64_t local_2c0;
  std::uint64_t local_2b8;
  LayerParameter aLStack_2b0 [624];
  
  LossLayer<double>::LayerSetUp(param_1,param_2);
  LayerParameter::LayerParameter(aLStack_2b0,(LayerParameter *)(param_1 + 8));
  LayerParameter::set_type(aLStack_2b0,"Softmax");
  pcVar6 = (char *)LayerRegistry<double>::CreateLayer
                             ((LayerRegistry<double> *)aLStack_2b0,extraout_x1);
  *(std::uint64_t *)(param_1 + 0x2d0) = local_2c0;
  plVar12 = *(long **)(param_1 + 0x2d8);
  *(std::uint64_t *)(param_1 + 0x2d8) = local_2b8;
  if (plVar12 != (long *)0x0) {
    LOAcquire();
    iVar5 = (int)plVar12[1];
    *(int *)(plVar12 + 1) = iVar5 + -1;
    LORelease();
    if (iVar5 == 1) {
      pcVar6 = (char *)(**(code **)(*plVar12 + 0x10))(plVar12);
      LOAcquire();
      iVar5 = *(int *)((long)plVar12 + 0xc);
      *(int *)((long)plVar12 + 0xc) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        pcVar6 = (char *)(**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
  }
  puVar13 = *(std::uint64_t **)(param_1 + 0x330);
  *(std::uint64_t **)(param_1 + 0x338) = puVar13;
  puVar11 = *(std::uint64_t **)param_2;
  if (*(std::uint64_t **)(param_1 + 0x340) == puVar13) {
    pcVar6 = operator_new(8);
    *(std::uint64_t *)pcVar6 = *puVar11;
    *(char **)(param_1 + 0x330) = pcVar6;
    *(char **)(param_1 + 0x338) = pcVar6 + 8;
    *(char **)(param_1 + 0x340) = pcVar6 + 8;
    if (puVar13 != (std::uint64_t *)0x0) {
      operator_delete(puVar13);
      pcVar6 = extraout_x0;
    }
  }
  else {
    *puVar13 = *puVar11;
    *(std::uint64_t **)(param_1 + 0x338) = puVar13 + 1;
  }
  plVar12 = *(long **)(param_1 + 0x348);
  *(long **)(param_1 + 0x350) = plVar12;
  lVar3 = (long)*(long **)(param_1 + 0x358) - (long)plVar12;
  if (*(long **)(param_1 + 0x358) < plVar12 || lVar3 == 0) {
    uVar10 = lVar3 >> 2;
    if (lVar3 == 0) {
      uVar10 = 1;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar3 >> 3)) {
      uVar10 = 0x1fffffffffffffff;
    }
    if (uVar10 >> 0x3d != 0) {
      std::throw_length_error(pcVar6);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x41fb6c);
      (*pcVar4)();
    }
    plVar7 = operator_new(uVar10 << 3);
    *plVar7 = (long)(param_1 + 0x2e0);
    *(long **)(param_1 + 0x348) = plVar7;
    *(long **)(param_1 + 0x350) = plVar7 + 1;
    *(long **)(param_1 + 0x358) = plVar7 + uVar10;
    if (plVar12 != (long *)0x0) {
      operator_delete(plVar12);
    }
  }
  else {
    *plVar12 = (long)(param_1 + 0x2e0);
    *(long **)(param_1 + 0x350) = plVar12 + 1;
  }
  pvVar1 = param_1 + 0x330;
  pvVar2 = param_1 + 0x348;
  pvVar14 = *(vector **)(param_1 + 0x2d0);
  (**(code **)(*(long *)pvVar14 + 0xa0))(pvVar14,pvVar1,pvVar2);
  (**(code **)(*(long *)pvVar14 + 0x10))(pvVar14,pvVar1,pvVar2);
  (**(code **)(*(long *)pvVar14 + 0x20))(pvVar14,pvVar1,pvVar2);
  Layer<double>::SetLossWeights(pvVar14);
  puVar11 = &_LossParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0xe8) != (std::uint64_t *)0x0) {
    puVar11 = *(std::uint64_t **)(param_1 + 0xe8);
  }
  uVar9 = *(std::uint32_t *)(puVar11 + 2);
  param_1[0x360] = (vector)((byte)uVar9 & 1);
  if ((uVar9 & 1) != 0) {
    *(std::uint32_t *)(param_1 + 0x364) = *(std::uint32_t *)(puVar11 + 3);
    uVar9 = *(std::uint32_t *)(puVar11 + 2);
  }
  if ((uVar9 & 6) == 2) {
    uVar8 = 1;
    if (*(char *)((long)puVar11 + 0x1c) == '\0') {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = *(std::uint32_t *)(puVar11 + 4);
  }
  *(std::uint32_t *)(param_1 + 0x368) = uVar8;
  LayerParameter::~LayerParameter(aLStack_2b0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910433-910506 @ 0041fb94 */
void 
caffe::SoftmaxWithLossLayer<double>::Reshape
          (SoftmaxWithLossLayer<double> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  int iVar2;
  std::uint32_t uVar3;
  int iVar4;
  Blob<double> *this_00;
  ostream *poVar5;
  long lVar6;
  ostream *local_78 [2];
  long local_68;
  
  LossLayer<double>::Reshape((LossLayer<double> *)this,param_1,param_2);
  (**(code **)(**(long **)(this + 0x2d0) + 0x20))
            (*(long **)(this + 0x2d0),this + 0x330,this + 0x348);
  puVar1 = &_SoftmaxParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x1a8) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x1a8);
  }
  iVar2 = Blob<double>::CanonicalAxisIndex
                    ((Blob<double> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(int *)(this + 0x36c) = iVar2;
  uVar3 = Blob<double>::count((Blob<double> *)**(std::uint64_t **)param_1,0,iVar2);
  *(std::uint32_t *)(this + 0x370) = uVar3;
  this_00 = (Blob<double> *)**(std::uint64_t **)param_1;
  iVar4 = Blob<double>::count(this_00,*(int *)(this + 0x36c) + 1,
                              (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30))
                                   >> 2));
  *(int *)(this + 0x374) = iVar4;
  iVar4 = iVar4 * *(int *)(this + 0x370);
  iVar2 = *(int *)(*(long *)(*(long *)param_1 + 8) + 0x48);
  if (iVar4 != iVar2) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_78,"outer_num_ * inner_num_ == bottom[1]->count()");
      std::ostream::operator<<(local_78[0],iVar4);
      poVar5 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
      std::ostream::operator<<(poVar5,iVar2);
      lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78)
      ;
      local_68 = lVar6;
      if (lVar6 == 0) goto LAB_0041fd48;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
                 ,0x2f,(CheckOpString *)&local_68);
      poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"Number of labels must match number of predictions; ",0x33);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"e.g., if softmax axis == 1 and prediction shape is (N, C, H, W), "
                          ,0x41);
      poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar5,"label count (number of labels) must be N*H*W, ",0x2e);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar5,"with integer values in {0, 1, ..., C-1}.",0x28);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
      iVar4 = *(int *)(this + 0x374) * *(int *)(this + 0x370);
      iVar2 = *(int *)(*(long *)(*(long *)param_1 + 8) + 0x48);
    } while (iVar4 != iVar2);
  }
  local_68 = 0;
LAB_0041fd48:
  if (1 < (std::uint64_t)(*(long *)(param_2 + 8) - *(long *)param_2 >> 3)) {
    Blob<double>::ReshapeLike
              (*(Blob<double> **)(*(long *)param_2 + 8),(Blob *)**(std::uint64_t **)param_1);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910517-910606 @ 0041fdb8 */
void 
caffe::SoftmaxWithLossLayer<double>::Forward_cpu
          (SoftmaxWithLossLayer<double> *this,vector *param_1,vector *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SoftmaxWithLossLayer<double> SVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  
  Layer<double>::Forward(*(vector **)(this + 0x2d0),(vector *)(this + 0x330));
  lVar7 = Blob<double>::cpu_data((Blob<double> *)(this + 0x2e0));
  lVar8 = Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_1 + 8));
  iVar2 = *(int *)(this + 0x370);
  dVar17 = 0.0;
  if ((iVar2 < 1) || (iVar3 = *(int *)(this + 0x374), iVar3 < 1)) {
    iVar13 = 0;
  }
  else {
    iVar14 = 0;
    iVar15 = 0;
    iVar13 = 0;
    iVar11 = 0;
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar6 = *(int *)(this + 0x328) / iVar2;
    }
    SVar5 = this[0x360];
    dVar17 = 0.0;
    do {
      lVar1 = lVar8 + (long)iVar14 * 8;
      if (SVar5 == (SoftmaxWithLossLayer<double>)0x0) {
        lVar12 = 0;
        do {
          dVar16 = *(double *)
                    (lVar7 + (long)(iVar15 + (int)lVar12 +
                                   iVar3 * (int)*(double *)(lVar1 + lVar12 * 8)) * 8);
          if (dVar16 <= 1.1754943508222875e-38) {
            dVar16 = 1.1754943508222875e-38;
          }
          dVar16 = (double)_log(dVar16);
          dVar17 = dVar17 - dVar16;
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar3);
        iVar13 = iVar13 + (int)lVar12;
      }
      else {
        lVar12 = 0;
        iVar4 = *(int *)(this + 0x364);
        do {
          iVar10 = (int)*(double *)(lVar1 + lVar12 * 8);
          if (iVar4 != iVar10) {
            dVar16 = *(double *)(lVar7 + (long)(iVar15 + (int)lVar12 + iVar3 * iVar10) * 8);
            if (dVar16 <= 1.1754943508222875e-38) {
              dVar16 = 1.1754943508222875e-38;
            }
            dVar16 = (double)_log(dVar16);
            dVar17 = dVar17 - dVar16;
            iVar13 = iVar13 + 1;
          }
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 < iVar3);
      }
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + iVar6;
      iVar14 = iVar14 + iVar3;
    } while (iVar11 != iVar2);
  }
  dVar16 = (double)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x368),iVar13);
  pdVar9 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  *pdVar9 = dVar17 / dVar16;
  if (*(long *)(param_2 + 8) - *(long *)param_2 == 0x10) {
    Blob<double>::ShareData(*(Blob<double> **)(*(long *)param_2 + 8),(Blob *)(this + 0x2e0));
    return;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910617-910632 @ 0041ffc4 */
void caffe::SoftmaxWithLossLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
             ,0x98);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910643-910740 @ 00420030 */
void 
caffe::SoftmaxWithLossLayer<double>::Backward_cpu
          (SoftmaxWithLossLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  char *pcVar6;
  size_t sVar7;
  double *pdVar8;
  long lVar9;
  double *pdVar10;
  vector *pvVar11;
  std::uint64_t uVar12;
  int iVar13;
  double *pdVar14;
  Blob<double> *pBVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  LogMessageFatal aLStack_80 [16];
  
  uVar12 = **(std::uint64_t **)param_2;
  pvVar11 = param_3;
  if (((std::uint32_t)uVar12 >> 1 & 1) != 0) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_80,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
               ,0x79);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_80);
    pcVar6 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar7 = _strlen(pcVar6);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar6,sVar7);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5," Layer cannot backpropagate to label inputs.",0x2c);
    google::LogMessageFatal::~LogMessageFatal(aLStack_80);
    uVar12 = **(std::uint64_t **)param_2;
  }
  if ((uVar12 & 1) != 0) {
    pdVar8 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    iVar3 = Blob<double>::cpu_data((Blob<double> *)(this + 0x2e0));
    caffe_copy<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x328),iVar3,pdVar8,(double *)pvVar11);
    lVar9 = Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_3 + 8));
    iVar3 = *(int *)(this + 0x370);
    if (iVar3 < 1) {
      pdVar14 = (double *)0x0;
    }
    else {
      pdVar14 = (double *)0x0;
      iVar16 = 0;
      iVar4 = *(int *)(this + 0x374);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(this + 0x328) / iVar3;
      }
      do {
        if (0 < iVar4) {
          iVar3 = 0;
          do {
            iVar13 = (int)*(double *)(lVar9 + (long)(iVar3 + iVar4 * iVar16) * 8);
            if ((this[0x360] == (SoftmaxWithLossLayer<double>)0x0) ||
               (*(int *)(this + 0x364) != iVar13)) {
              uVar1 = iVar3 + iVar16 * iVar2 + iVar4 * iVar13;
              uVar12 = -(std::uint64_t)(uVar1 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar1 << 3;
              *(double *)((long)pdVar8 + uVar12) = *(double *)((long)pdVar8 + uVar12) + -1.0;
              pdVar14 = (double *)(std::uint64_t)((int)pdVar14 + 1);
            }
            else {
              pBVar15 = (Blob<double> *)**(std::uint64_t **)param_3;
              iVar4 = Blob<double>::CanonicalAxisIndex(pBVar15,*(int *)(this + 0x36c));
              if (0 < *(int *)(*(long *)(pBVar15 + 0x30) + (long)iVar4 * 4)) {
                iVar4 = 0;
                do {
                  pdVar8[iVar3 + iVar16 * iVar2 + *(int *)(this + 0x374) * iVar4] = 0.0;
                  iVar4 = iVar4 + 1;
                  pBVar15 = (Blob<double> *)**(std::uint64_t **)param_3;
                  iVar13 = Blob<double>::CanonicalAxisIndex(pBVar15,*(int *)(this + 0x36c));
                } while (iVar4 < *(int *)(*(long *)(pBVar15 + 0x30) + (long)iVar13 * 4));
              }
            }
            iVar3 = iVar3 + 1;
            iVar4 = *(int *)(this + 0x374);
          } while (iVar3 < iVar4);
          iVar3 = *(int *)(this + 0x370);
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar3);
    }
    pdVar10 = (double *)Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_1);
    dVar18 = *pdVar10;
    dVar17 = (double)(**(code **)(*(long *)this + 0xb8))(this,*(std::uint32_t *)(this + 0x368));
    caffe_scal<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x328),(int)pdVar8,dVar18 / dVar17,pdVar14);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910751-910767 @ 004202a0 */
void caffe::SoftmaxWithLossLayer<double>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
             ,0x98);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910777-910831 @ 0042030c */
std::uint8_t  [16] 
caffe::SoftmaxWithLossLayer<double>::get_normalizer
          (SoftmaxWithLossLayer<double> *this,int param_2,int param_3)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  EnumDescriptor *pEVar4;
  char *pcVar5;
  double dVar6;
  std::uint8_t auVar7 [16];
  LogMessageFatal aLStack_40 [16];
  
  dVar6 = 1.0;
  switch(param_2) {
  case 1:
    if (param_3 != -1) {
      dVar6 = (double)param_3;
      break;
    }
  case 0:
    dVar6 = (double)(*(int *)(this + 0x374) * *(int *)(this + 0x370));
    break;
  case 2:
    dVar6 = (double)(long)*(int *)(this + 0x370);
    break;
  case 3:
    break;
  default:
    google::LogMessageFatal::LogMessageFatal
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/softmax_loss_layer.cpp"
               ,0x50);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Unknown normalization mode: ",0x1c);
    pEVar4 = (EnumDescriptor *)LossParameter_NormalizationMode_descriptor();
    pcVar5 = (char *)google::protobuf::internal::NameOfEnum(pEVar4,param_2);
    uVar1 = *(std::uint64_t *)(pcVar5 + 8);
    pcVar2 = *(char **)pcVar5;
    if (-1 < pcVar5[0x17]) {
      uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
      pcVar2 = pcVar5;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
    dVar6 = (double)google::LogMessageFatal::~LogMessageFatal(aLStack_40);
  }
  if (dVar6 <= 1.0) {
    dVar6 = 1.0;
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar6;
  return auVar7;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910841-910850 @ 00420418 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910859-910870 @ 00420464 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910880-910971 @ 00420490 */
void 
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  std::uint64_t uVar1;
  string *this_00;
  code *pcVar2;
  void *pvVar3;
  _Unwind_Exception *exception_object;
  long lVar4;
  std::uint64_t uVar5;
  long lVar6;
  void *pvVar7;
  void *pvVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  
  this_00 = *(string **)(this + 8);
  if (this_00 == *(string **)(this + 0x10)) {
    lVar6 = (long)this_00 - *(long *)this >> 3;
    uVar1 = lVar6 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar4 = (long)*(string **)(this + 0x10) - *(long *)this >> 3;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x555555555555554 < (std::uint64_t)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
        exception_object = (_Unwind_Exception *)std::throw_length_error((char *)this);
        if (this_00 != (string *)0x0) {
          operator_delete(this_00);
        }
        __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x420648);
        (*pcVar2)();
      }
      pvVar3 = operator_new(uVar1 * 0x18);
    }
    lVar4 = std::string::string((string *)((long)pvVar3 + lVar6 * 8),param_1);
    pvVar3 = (void *)((long)pvVar3 + uVar1 * 0x18);
    lVar6 = lVar4 + 0x18;
    pvVar8 = *(void **)this;
    pvVar7 = *(void **)(this + 8);
    if (pvVar7 == pvVar8) {
      *(long *)this = lVar4;
      *(long *)(this + 8) = lVar6;
      *(void **)(this + 0x10) = pvVar3;
    }
    else {
      do {
        uVar10 = *(std::uint64_t *)((long)pvVar7 + -0x10);
        uVar9 = *(std::uint64_t *)((long)pvVar7 + -0x18);
        *(std::uint64_t *)(lVar4 + -8) = *(std::uint64_t *)((long)pvVar7 + -8);
        *(std::uint64_t *)(lVar4 + -0x10) = uVar10;
        *(std::uint64_t *)(lVar4 + -0x18) = uVar9;
        *(std::uint64_t *)((long)pvVar7 + -0x10) = 0;
        *(std::uint64_t *)((long)pvVar7 + -8) = 0;
        *(std::uint64_t *)((long)pvVar7 + -0x18) = 0;
        pvVar7 = (void *)((long)pvVar7 + -0x18);
        lVar4 = lVar4 + -0x18;
      } while (pvVar8 != pvVar7);
      pvVar8 = *(void **)this;
      pvVar7 = *(void **)(this + 8);
      *(long *)this = lVar4;
      *(long *)(this + 8) = lVar6;
      *(void **)(this + 0x10) = pvVar3;
      for (; pvVar7 != pvVar8; pvVar7 = (void *)((long)pvVar7 + -0x18)) {
      }
    }
    if (pvVar8 != (void *)0x0) {
      operator_delete(pvVar8);
      return;
    }
  }
  else {
    std::string::string(this_00,param_1);
    *(string **)(this + 8) = this_00 + 0x18;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910980-910987 @ 00420648 */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0042065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:910994-910999 @ 00420660 */
void OUTLINED_FUNCTION_0(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911006-911011 @ 0042066c */
void OUTLINED_FUNCTION_1(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911018-911023 @ 00420674 */
void OUTLINED_FUNCTION_2(long param_1)

{
  operator_delete(*(void **)(param_1 + -0x18));
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911030-911034 @ 0042067c */
void OUTLINED_FUNCTION_3(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911041-911045 @ 00420688 */
void OUTLINED_FUNCTION_4(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911054-911063 @ 0042069c */
void 
caffe::SplitLayer<float>::SplitLayer(SplitLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SplitLayer_00c15a70;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911072-911081 @ 004206bc */
void 
caffe::SplitLayer<float>::SplitLayer(SplitLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SplitLayer_00c15a70;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911092-911193 @ 004206dc */
void 
caffe::SplitLayer<float>::Reshape(SplitLayer<float> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  size_t sVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  std::uint64_t uVar10;
  ostream *local_78 [2];
  long local_68;
  
  plVar8 = *(long **)param_1;
  lVar7 = *plVar8;
  *(std::uint32_t *)(this + 0x2cc) = *(std::uint32_t *)(lVar7 + 0x48);
  plVar6 = *(long **)param_2;
  if (*(long **)(param_2 + 8) == plVar6) {
    return;
  }
  uVar10 = 0;
  plVar9 = plVar6;
  if (*plVar6 != lVar7) goto LAB_00420838;
LAB_00420778:
  google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
            ((CheckOpMessageBuilder *)local_78,"top[i] != bottom[0]");
  std::ostream::operator<<(local_78[0],(void *)*plVar9);
  poVar3 = (ostream *)
           google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
  std::ostream::operator<<(poVar3,(void *)*plVar8);
  lVar7 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
  google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78);
  if (lVar7 != 0) goto code_r0x004207bc;
  plVar6 = *(long **)param_2;
  plVar8 = *(long **)param_1;
  goto LAB_00420838;
code_r0x004207bc:
  local_68 = lVar7;
  google::LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)local_78,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x12,(CheckOpString *)&local_68);
  poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
  pcVar4 = (char *)(**(code **)(*(long *)this + 0x30))(this);
  sVar5 = _strlen(pcVar4);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar4,sVar5);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar3," Layer does not allow in-place computation.",0x2b);
  google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
  plVar6 = *(long **)param_2;
  plVar9 = plVar6 + uVar10;
  plVar8 = *(long **)param_1;
  if (*plVar9 != *plVar8) {
LAB_00420838:
    do {
      local_68 = 0;
      Blob<float>::ReshapeLike((Blob<float> *)plVar6[uVar10],(Blob *)*plVar8);
      iVar1 = *(int *)(this + 0x2cc);
      plVar6 = *(long **)param_2;
      iVar2 = *(int *)(plVar6[uVar10] + 0x48);
      if (iVar1 != iVar2) {
        do {
          google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)local_78,"count_ == top[i]->count()");
          std::ostream::operator<<(local_78[0],iVar1);
          poVar3 = (ostream *)
                   google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
          std::ostream::operator<<(poVar3,iVar2);
          lVar7 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
          google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)local_78);
          if (lVar7 == 0) {
            plVar6 = *(long **)param_2;
            break;
          }
          local_68 = lVar7;
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)local_78,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
                     ,0x15,(CheckOpString *)&local_68);
          google::LogMessage::stream((LogMessage *)local_78);
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
          iVar1 = *(int *)(this + 0x2cc);
          plVar6 = *(long **)param_2;
          iVar2 = *(int *)(plVar6[uVar10] + 0x48);
        } while (iVar1 != iVar2);
      }
      local_68 = 0;
      uVar10 = uVar10 + 1;
      if ((std::uint64_t)(*(long *)(param_2 + 8) - (long)plVar6 >> 3) <= uVar10) {
        return;
      }
      plVar8 = *(long **)param_1;
      plVar9 = plVar6 + uVar10;
    } while (*plVar9 != *plVar8);
  }
  goto LAB_00420778;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911204-911223 @ 00420960 */
SplitLayer<float> * 
caffe::SplitLayer<float>::Forward_cpu(SplitLayer<float> *this,vector *param_1,vector *param_2)

{
  long lVar1;
  std::uint64_t uVar2;
  
  lVar1 = *(long *)param_2;
  if (*(long *)(param_2 + 8) != lVar1) {
    uVar2 = 0;
    do {
      this = (SplitLayer<float> *)
             Blob<float>::ShareData
                       (*(Blob<float> **)(lVar1 + uVar2 * 8),(Blob *)**(std::uint64_t **)param_1);
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)param_2;
    } while (uVar2 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar1 >> 3));
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911234-911249 @ 004209bc */
void caffe::SplitLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x35);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911260-911300 @ 00420a28 */
void caffe::SplitLayer<float>::Backward_cpu(vector *param_1,vector *param_2,vector *param_3)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *in_x3;
  float *in_x4;
  long lVar6;
  std::uint64_t uVar7;
  
  if ((**(byte **)param_3 & 1) != 0) {
    puVar1 = *(std::uint64_t **)param_2;
    lVar6 = *(long *)(param_2 + 8);
    uVar2 = *(std::uint32_t *)(param_1 + 0x2cc);
    pfVar5 = in_x3;
    iVar3 = Blob<float>::cpu_diff((Blob<float> *)*puVar1);
    if (lVar6 - (long)puVar1 == 8) {
      pfVar4 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)in_x3);
      caffe_copy<float>((caffe *)(std::uint64_t)uVar2,iVar3,pfVar4,pfVar5);
      return;
    }
    pfVar5 = (float *)Blob<float>::cpu_diff(*(Blob<float> **)(*(long *)param_2 + 8));
    pfVar4 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)in_x3);
    caffe_add<float>((caffe *)(std::uint64_t)uVar2,iVar3,pfVar5,pfVar4,in_x4);
    lVar6 = *(long *)param_2;
    if (2 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar6 >> 3)) {
      uVar7 = 2;
      do {
        iVar3 = Blob<float>::cpu_diff(*(Blob<float> **)(lVar6 + uVar7 * 8));
        pfVar5 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)in_x3);
        caffe_axpy<float>((caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2cc),iVar3,1.0,pfVar5,pfVar4);
        uVar7 = uVar7 + 1;
        lVar6 = *(long *)param_2;
      } while (uVar7 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar6 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911311-911326 @ 00420b4c */
void caffe::SplitLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x35);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911335-911344 @ 00420bb8 */
void 
caffe::SplitLayer<double>::SplitLayer(SplitLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SplitLayer_00c15bb0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911353-911362 @ 00420bd8 */
void 
caffe::SplitLayer<double>::SplitLayer(SplitLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SplitLayer_00c15bb0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911373-911474 @ 00420bf8 */
void 
caffe::SplitLayer<double>::Reshape(SplitLayer<double> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  size_t sVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  std::uint64_t uVar10;
  ostream *local_78 [2];
  long local_68;
  
  plVar8 = *(long **)param_1;
  lVar7 = *plVar8;
  *(std::uint32_t *)(this + 0x2cc) = *(std::uint32_t *)(lVar7 + 0x48);
  plVar6 = *(long **)param_2;
  if (*(long **)(param_2 + 8) == plVar6) {
    return;
  }
  uVar10 = 0;
  plVar9 = plVar6;
  if (*plVar6 != lVar7) goto LAB_00420d54;
LAB_00420c94:
  google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
            ((CheckOpMessageBuilder *)local_78,"top[i] != bottom[0]");
  std::ostream::operator<<(local_78[0],(void *)*plVar9);
  poVar3 = (ostream *)
           google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
  std::ostream::operator<<(poVar3,(void *)*plVar8);
  lVar7 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
  google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78);
  if (lVar7 != 0) goto code_r0x00420cd8;
  plVar6 = *(long **)param_2;
  plVar8 = *(long **)param_1;
  goto LAB_00420d54;
code_r0x00420cd8:
  local_68 = lVar7;
  google::LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)local_78,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x12,(CheckOpString *)&local_68);
  poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
  pcVar4 = (char *)(**(code **)(*(long *)this + 0x30))(this);
  sVar5 = _strlen(pcVar4);
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar4,sVar5);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar3," Layer does not allow in-place computation.",0x2b);
  google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
  plVar6 = *(long **)param_2;
  plVar9 = plVar6 + uVar10;
  plVar8 = *(long **)param_1;
  if (*plVar9 != *plVar8) {
LAB_00420d54:
    do {
      local_68 = 0;
      Blob<double>::ReshapeLike((Blob<double> *)plVar6[uVar10],(Blob *)*plVar8);
      iVar1 = *(int *)(this + 0x2cc);
      plVar6 = *(long **)param_2;
      iVar2 = *(int *)(plVar6[uVar10] + 0x48);
      if (iVar1 != iVar2) {
        do {
          google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)local_78,"count_ == top[i]->count()");
          std::ostream::operator<<(local_78[0],iVar1);
          poVar3 = (ostream *)
                   google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
          std::ostream::operator<<(poVar3,iVar2);
          lVar7 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
          google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)local_78);
          if (lVar7 == 0) {
            plVar6 = *(long **)param_2;
            break;
          }
          local_68 = lVar7;
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)local_78,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
                     ,0x15,(CheckOpString *)&local_68);
          google::LogMessage::stream((LogMessage *)local_78);
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
          iVar1 = *(int *)(this + 0x2cc);
          plVar6 = *(long **)param_2;
          iVar2 = *(int *)(plVar6[uVar10] + 0x48);
        } while (iVar1 != iVar2);
      }
      local_68 = 0;
      uVar10 = uVar10 + 1;
      if ((std::uint64_t)(*(long *)(param_2 + 8) - (long)plVar6 >> 3) <= uVar10) {
        return;
      }
      plVar8 = *(long **)param_1;
      plVar9 = plVar6 + uVar10;
    } while (*plVar9 != *plVar8);
  }
  goto LAB_00420c94;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911485-911504 @ 00420e7c */
SplitLayer<double> * 
caffe::SplitLayer<double>::Forward_cpu(SplitLayer<double> *this,vector *param_1,vector *param_2)

{
  long lVar1;
  std::uint64_t uVar2;
  
  lVar1 = *(long *)param_2;
  if (*(long *)(param_2 + 8) != lVar1) {
    uVar2 = 0;
    do {
      this = (SplitLayer<double> *)
             Blob<double>::ShareData
                       (*(Blob<double> **)(lVar1 + uVar2 * 8),(Blob *)**(std::uint64_t **)param_1);
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)param_2;
    } while (uVar2 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar1 >> 3));
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911515-911530 @ 00420ed8 */
void caffe::SplitLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x35);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911541-911581 @ 00420f44 */
void caffe::SplitLayer<double>::Backward_cpu(vector *param_1,vector *param_2,vector *param_3)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  double *in_x3;
  double *in_x4;
  long lVar6;
  std::uint64_t uVar7;
  
  if ((**(byte **)param_3 & 1) != 0) {
    puVar1 = *(std::uint64_t **)param_2;
    lVar6 = *(long *)(param_2 + 8);
    uVar2 = *(std::uint32_t *)(param_1 + 0x2cc);
    pdVar5 = in_x3;
    iVar3 = Blob<double>::cpu_diff((Blob<double> *)*puVar1);
    if (lVar6 - (long)puVar1 == 8) {
      pdVar4 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)*in_x3);
      caffe_copy<double>((caffe *)(std::uint64_t)uVar2,iVar3,pdVar4,pdVar5);
      return;
    }
    pdVar5 = (double *)Blob<double>::cpu_diff(*(Blob<double> **)(*(long *)param_2 + 8));
    pdVar4 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)*in_x3);
    caffe_add<double>((caffe *)(std::uint64_t)uVar2,iVar3,pdVar5,pdVar4,in_x4);
    lVar6 = *(long *)param_2;
    if (2 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar6 >> 3)) {
      uVar7 = 2;
      do {
        iVar3 = Blob<double>::cpu_diff(*(Blob<double> **)(lVar6 + uVar7 * 8));
        pdVar5 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)*in_x3);
        caffe_axpy<double>((caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2cc),iVar3,1.0,pdVar5,pdVar4);
        uVar7 = uVar7 + 1;
        lVar6 = *(long *)param_2;
      } while (uVar7 < (std::uint64_t)(*(long *)(param_2 + 8) - lVar6 >> 3));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911592-911607 @ 00421068 */
void caffe::SplitLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/split_layer.cpp"
             ,0x35);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911617-911626 @ 004210d4 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911635-911646 @ 00421120 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911655-911694 @ 0042114c */
void  caffe::SPPLayer<float>::SPPLayer(SPPLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SPPLayer_00c15cf0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  puVar1[0x70] = 0;
  puVar1[0x6f] = 0;
  puVar1[0x72] = 0;
  puVar1[0x71] = 0;
  puVar1[0x74] = 0;
  puVar1[0x73] = 0;
  puVar1[0x76] = 0;
  puVar1[0x75] = 0;
  puVar1[0x78] = 0;
  puVar1[0x77] = 0;
  puVar1[0x7a] = 0;
  puVar1[0x79] = 0;
  puVar1[0x7c] = 0;
  puVar1[0x7b] = 0;
  puVar1[0x7d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911703-911742 @ 00421198 */
void  caffe::SPPLayer<float>::SPPLayer(SPPLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SPPLayer_00c15cf0;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  puVar1[0x70] = 0;
  puVar1[0x6f] = 0;
  puVar1[0x72] = 0;
  puVar1[0x71] = 0;
  puVar1[0x74] = 0;
  puVar1[0x73] = 0;
  puVar1[0x76] = 0;
  puVar1[0x75] = 0;
  puVar1[0x78] = 0;
  puVar1[0x77] = 0;
  puVar1[0x7a] = 0;
  puVar1[0x79] = 0;
  puVar1[0x7c] = 0;
  puVar1[0x7b] = 0;
  puVar1[0x7d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:911753-912896 @ 004211e4 */
void 
caffe::SPPLayer<float>::LayerSetUp(SPPLayer<float> *this,vector *param_1,vector *param_2)

{
  vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
  *this_00;
  SPPLayer<float> *pSVar1;
  std::uint64_t uVar2;
  SPPLayer<float> *pSVar3;
  SPPLayer<float> *pSVar4;
  SPPLayer<float> *pSVar5;
  SPPLayer<float> *pSVar6;
  SPPParameter *pSVar7;
  std::uint32_t uVar8;
  code *pcVar9;
  int iVar10;
  std::uint32_t uVar11;
  ostream *poVar12;
  Layer<float> *pLVar13;
  char *pcVar14;
  void *pvVar15;
  char *extraout_x0;
  char *extraout_x0_00;
  char *pcVar16;
  char *pcVar17;
  char *extraout_x0_01;
  long lVar18;
  std::uint64_t *puVar19;
  std::uint64_t uVar20;
  long lVar21;
  vector *pvVar22;
  long *plVar23;
  long lVar24;
  void *pvVar25;
  std::uint64_t *puVar26;
  long lVar27;
  size_t sVar28;
  int iVar29;
  std::uint64_t uVar30;
  std::uint64_t uVar31;
  long local_840;
  Layer<float> *local_830;
  long *local_828 [77];
  SPPParameter aSStack_5c0 [40];
  Layer<float> *local_598;
  long *local_590 [77];
  SPPParameter aSStack_328 [40];
  ostream *local_300 [78];
  SPPParameter aSStack_90 [24];
  int local_78;
  
  pSVar7 = (SPPParameter *)&_SPPParameter_default_instance_;
  if (*(SPPParameter **)(this + 0x1e0) != (SPPParameter *)0x0) {
    pSVar7 = *(SPPParameter **)(this + 0x1e0);
  }
  SPPParameter::SPPParameter(aSStack_90,pSVar7);
  uVar11 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,0);
  *(std::uint32_t *)(this + 0x2d8) = uVar11;
  uVar11 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,1);
  *(std::uint32_t *)(this + 0x2dc) = uVar11;
  uVar11 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,2);
  *(std::uint32_t *)(this + 0x2d0) = uVar11;
  uVar11 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,3);
  *(std::uint32_t *)(this + 0x2d4) = uVar11;
  this[0x2f0] = (SPPLayer<float>)0x0;
  iVar10 = *(int *)(this + 0x2d0);
  while (iVar10 < 1) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_300,"bottom_h_ > 0");
    std::ostream::operator<<(local_300[0],iVar10);
    poVar12 = (ostream *)
              google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_300);
    std::ostream::operator<<(poVar12,0);
    pLVar13 = (Layer<float> *)
              google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_300);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_300);
    local_598 = pLVar13;
    if (pLVar13 == (Layer<float> *)0x0) goto LAB_0042132c;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_300,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x4a,(CheckOpString *)&local_598);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_300);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"Input dimensions cannot be zero.",0x20);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_300);
    iVar10 = *(int *)(this + 0x2d0);
  }
  local_598 = (Layer<float> *)0x0;
LAB_0042132c:
  iVar10 = *(int *)(this + 0x2d4);
  while (iVar10 < 1) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_300,"bottom_w_ > 0");
    std::ostream::operator<<(local_300[0],iVar10);
    poVar12 = (ostream *)
              google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_300);
    std::ostream::operator<<(poVar12,0);
    pLVar13 = (Layer<float> *)
              google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_300);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_300);
    local_598 = pLVar13;
    if (pLVar13 == (Layer<float> *)0x0) goto LAB_004213d4;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_300,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x4b,(CheckOpString *)&local_598);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_300);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"Input dimensions cannot be zero.",0x20);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_300);
    iVar10 = *(int *)(this + 0x2d4);
  }
  local_598 = (Layer<float> *)0x0;
LAB_004213d4:
  *(int *)(this + 0x2cc) = local_78;
  *(std::uint64_t *)(this + 0x310) = *(std::uint64_t *)(this + 0x308);
  *(std::uint64_t *)(this + 0x328) = *(std::uint64_t *)(this + 800);
  lVar24 = *(long *)(this + 0x338);
  lVar27 = *(long *)(this + 0x340);
  iVar10 = local_78;
  if (lVar27 != lVar24) {
    do {
      plVar23 = *(long **)(lVar27 + -8);
      if (plVar23 != (long *)0x0) {
        LOAcquire();
        iVar10 = (int)plVar23[1];
        *(int *)(plVar23 + 1) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*plVar23 + 0x10))(plVar23);
          LOAcquire();
          iVar10 = *(int *)((long)plVar23 + 0xc);
          *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*plVar23 + 0x18))(plVar23);
          }
        }
      }
      lVar27 = lVar27 + -0x10;
    } while (lVar24 != lVar27);
    iVar10 = *(int *)(this + 0x2cc);
  }
  this_00 = (vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
             *)(this + 0x338);
  *(long *)(this + 0x340) = lVar24;
  *(std::uint64_t *)(this + 0x358) = *(std::uint64_t *)(this + 0x350);
  *(std::uint64_t *)(this + 0x370) = *(std::uint64_t *)(this + 0x368);
  *(std::uint64_t *)(this + 0x388) = *(std::uint64_t *)(this + 0x380);
  *(std::uint64_t *)(this + 0x3a0) = *(std::uint64_t *)(this + 0x398);
  *(std::uint64_t *)(this + 0x3b8) = *(std::uint64_t *)(this + 0x3b0);
  *(std::uint64_t *)(this + 0x3d0) = *(std::uint64_t *)(this + 0x3c8);
  if (iVar10 == 1) {
    uVar11 = *(std::uint32_t *)(this + 0x2d0);
    uVar8 = *(std::uint32_t *)(this + 0x2d4);
    SPPParameter::SPPParameter(aSStack_328,aSStack_90);
    (**(code **)(*(long *)this + 0xb8))(local_300,this,0,uVar11,uVar8,aSStack_328);
    SPPParameter::~SPPParameter(aSStack_328);
    pLVar13 = operator_new(0x3a0);
    Layer<float>::Layer(pLVar13,(LayerParameter *)local_300);
    *(std::uint8_t ***)pLVar13 = &PTR__PoolingLayer_00c170a0;
    *(std::uint64_t *)(pLVar13 + 0x308) = 0;
    *(std::uint64_t *)(pLVar13 + 0x300) = 0;
    *(std::uint64_t *)(pLVar13 + 0x318) = 0;
    *(std::uint64_t *)(pLVar13 + 0x310) = 0;
    *(std::uint64_t *)(pLVar13 + 0x328) = 0;
    *(std::uint64_t *)(pLVar13 + 800) = 0;
    *(std::uint64_t *)(pLVar13 + 0x338) = 0;
    *(std::uint64_t *)(pLVar13 + 0x330) = 0;
    *(std::uint64_t *)(pLVar13 + 0x348) = 0;
    *(std::uint64_t *)(pLVar13 + 0x340) = 0;
    *(std::uint64_t *)(pLVar13 + 0x358) = 0;
    *(std::uint64_t *)(pLVar13 + 0x350) = 0;
    *(std::uint64_t *)(pLVar13 + 0x368) = 0;
    *(std::uint64_t *)(pLVar13 + 0x360) = 0;
    *(std::uint64_t *)(pLVar13 + 0x378) = 0;
    *(std::uint64_t *)(pLVar13 + 0x370) = 0;
    *(std::uint64_t *)(pLVar13 + 0x388) = 0;
    *(std::uint64_t *)(pLVar13 + 0x380) = 0;
    *(std::uint64_t *)(pLVar13 + 0x398) = 0;
    *(std::uint64_t *)(pLVar13 + 0x390) = 0;
    local_590[0] = (long *)0x0;
    local_598 = pLVar13;
    boost::detail::sp_pointer_construct<caffe::PoolingLayer<float>,caffe::PoolingLayer<float>>
              ((shared_ptr *)&local_598,(PoolingLayer *)pLVar13,(shared_count *)local_590);
    std::
    vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
    ::push_back(this_00,(shared_ptr *)&local_598);
    plVar23 = local_590[0];
    if (local_590[0] != (long *)0x0) {
      LOAcquire();
      iVar10 = (int)local_590[0][1];
      *(int *)(local_590[0] + 1) = iVar10 + -1;
      LORelease();
      if (iVar10 == 1) {
        (**(code **)(*local_590[0] + 0x10))(local_590[0]);
        LOAcquire();
        iVar10 = *(int *)((long)plVar23 + 0xc);
        *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
    }
    pvVar22 = (vector *)**(std::uint64_t **)this_00;
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,param_1,param_2);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,param_1,param_2);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,param_1,param_2);
    Layer<float>::SetLossWeights(pvVar22);
  }
  else {
    pSVar1 = this + 0x308;
    if (0 < iVar10) {
      iVar29 = 0;
      do {
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x310);
        if (puVar19 < *(std::uint64_t **)(this + 0x318)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x310) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar1;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar24 = (long)*(std::uint64_t **)(this + 0x318) - (long)pvVar25;
          uVar20 = lVar24 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar24 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x308) = pvVar15;
          *(std::uint64_t **)(this + 0x310) = puVar19 + 1;
          *(void **)(this + 0x318) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            iVar10 = *(int *)(this + 0x2cc);
          }
        }
        iVar29 = iVar29 + 1;
      } while (iVar29 < iVar10);
    }
    LayerParameter::LayerParameter((LayerParameter *)local_300);
    pLVar13 = operator_new(0x2d0);
    Layer<float>::Layer(pLVar13,(LayerParameter *)local_300);
    *(std::uint8_t ***)pLVar13 = &PTR__SplitLayer_00c15a70;
    boost::shared_ptr<caffe::SplitLayer<float>>::reset<caffe::SplitLayer<float>>
              ((shared_ptr<caffe::SplitLayer<float>> *)(this + 0x2f8),(SplitLayer *)pLVar13);
    pvVar22 = *(vector **)(this + 0x2f8);
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,param_1,pSVar1);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,param_1,pSVar1);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,param_1,pSVar1);
    Layer<float>::SetLossWeights(pvVar22);
    pSVar3 = this + 0x3c8;
    if (0 < *(int *)(this + 0x2cc)) {
      lVar24 = 0;
      pSVar4 = this + 800;
      local_840 = 0;
      pSVar5 = this + 0x350;
      pSVar6 = this + 0x398;
      do {
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x328);
        if (puVar19 < *(std::uint64_t **)(this + 0x330)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x328) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar4;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x330) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
LAB_00422370:
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x422374);
              (*pcVar9)();
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 800) = pcVar16;
          *(char **)(this + 0x328) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x330) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar4 + lVar24 * 8);
        lVar27 = *(long *)pSVar1;
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x370);
        if (puVar19 < *(std::uint64_t **)(this + 0x378)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x370) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x368);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x378) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x368) = pvVar15;
          *(std::uint64_t **)(this + 0x370) = puVar19 + 1;
          *(void **)(this + 0x378) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x358);
        if (puVar19 < *(std::uint64_t **)(this + 0x360)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x358) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar5;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x360) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 0x350) = pcVar16;
          *(char **)(this + 0x358) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x360) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0_00;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar5 + lVar24 * 8);
        lVar27 = *(long *)(this + 0x368);
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        uVar11 = *(std::uint32_t *)(this + 0x2d0);
        uVar8 = *(std::uint32_t *)(this + 0x2d4);
        SPPParameter::SPPParameter(aSStack_5c0,aSStack_90);
        (**(code **)(*(long *)this + 0xb8))(&local_598,this,lVar24,uVar11,uVar8,aSStack_5c0);
        SPPParameter::~SPPParameter(aSStack_5c0);
        pLVar13 = operator_new(0x3a0);
        Layer<float>::Layer(pLVar13,(LayerParameter *)&local_598);
        *(std::uint8_t ***)pLVar13 = &PTR__PoolingLayer_00c170a0;
        *(std::uint64_t *)(pLVar13 + 0x308) = 0;
        *(std::uint64_t *)(pLVar13 + 0x300) = 0;
        *(std::uint64_t *)(pLVar13 + 0x318) = 0;
        *(std::uint64_t *)(pLVar13 + 0x310) = 0;
        *(std::uint64_t *)(pLVar13 + 0x328) = 0;
        *(std::uint64_t *)(pLVar13 + 800) = 0;
        *(std::uint64_t *)(pLVar13 + 0x338) = 0;
        *(std::uint64_t *)(pLVar13 + 0x330) = 0;
        *(std::uint64_t *)(pLVar13 + 0x348) = 0;
        *(std::uint64_t *)(pLVar13 + 0x340) = 0;
        *(std::uint64_t *)(pLVar13 + 0x358) = 0;
        *(std::uint64_t *)(pLVar13 + 0x350) = 0;
        *(std::uint64_t *)(pLVar13 + 0x368) = 0;
        *(std::uint64_t *)(pLVar13 + 0x360) = 0;
        *(std::uint64_t *)(pLVar13 + 0x378) = 0;
        *(std::uint64_t *)(pLVar13 + 0x370) = 0;
        *(std::uint64_t *)(pLVar13 + 0x388) = 0;
        *(std::uint64_t *)(pLVar13 + 0x380) = 0;
        *(std::uint64_t *)(pLVar13 + 0x398) = 0;
        *(std::uint64_t *)(pLVar13 + 0x390) = 0;
        local_828[0] = (long *)0x0;
        local_830 = pLVar13;
        boost::detail::sp_pointer_construct<caffe::PoolingLayer<float>,caffe::PoolingLayer<float>>
                  ((shared_ptr *)&local_830,(PoolingLayer *)pLVar13,(shared_count *)local_828);
        std::
        vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
        ::push_back(this_00,(shared_ptr *)&local_830);
        plVar23 = local_828[0];
        if (local_828[0] != (long *)0x0) {
          LOAcquire();
          iVar10 = (int)local_828[0][1];
          *(int *)(local_828[0] + 1) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*local_828[0] + 0x10))(local_828[0]);
            LOAcquire();
            iVar10 = *(int *)((long)plVar23 + 0xc);
            *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
            LORelease();
            if (iVar10 == 1) {
              (**(code **)(*plVar23 + 0x18))(plVar23);
            }
          }
        }
        pvVar22 = *(vector **)(*(long *)this_00 + local_840);
        lVar27 = lVar24 * 8;
        uVar31 = *(std::uint64_t *)(*(long *)pSVar4 + lVar27);
        uVar30 = *(std::uint64_t *)(*(long *)pSVar5 + lVar27);
        (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,uVar31,uVar30);
        Layer<float>::SetLossWeights(pvVar22);
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x3b8);
        if (puVar19 < *(std::uint64_t **)(this + 0x3c0)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x3b8) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x3b0);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3c0) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x3b0) = pvVar15;
          *(std::uint64_t **)(this + 0x3b8) = puVar19 + 1;
          *(void **)(this + 0x3c0) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x3a0);
        if (puVar19 < *(std::uint64_t **)(this + 0x3a8)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x3a0) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar6;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3a8) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 0x398) = pcVar16;
          *(char **)(this + 0x3a0) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x3a8) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0_01;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar6 + lVar24 * 8);
        lVar21 = *(long *)(this + 0x3b0);
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar18 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar18 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar18 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar21 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar21 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        LayerParameter::LayerParameter((LayerParameter *)&local_830);
        pLVar13 = operator_new(0x2d0);
        pcVar14 = (char *)Layer<float>::Layer(pLVar13,(LayerParameter *)&local_830);
        *(std::uint8_t ***)pLVar13 = &PTR__FlattenLayer_00c11970;
        puVar19 = *(std::uint64_t **)(this + 0x388);
        if (puVar19 < *(std::uint64_t **)(this + 0x390)) {
          *puVar19 = pLVar13;
          *(std::uint64_t **)(this + 0x388) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x380);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x390) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pLVar13;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x380) = pvVar15;
          *(std::uint64_t **)(this + 0x388) = puVar19 + 1;
          *(void **)(this + 0x390) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pvVar22 = *(vector **)(*(long *)(this + 0x380) + lVar27);
        uVar31 = *(std::uint64_t *)(*(long *)pSVar5 + lVar27);
        uVar30 = *(std::uint64_t *)(*(long *)pSVar6 + lVar27);
        (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,uVar31,uVar30);
        pcVar14 = (char *)Layer<float>::SetLossWeights(pvVar22);
        lVar27 = *(long *)(this + 0x3b0);
        puVar19 = *(std::uint64_t **)(this + 0x3d0);
        if (puVar19 == *(std::uint64_t **)(this + 0x3d8)) {
          pvVar25 = *(void **)pSVar3;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3d8) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00422370;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x3c8) = pvVar15;
          *(std::uint64_t **)(this + 0x3d0) = puVar19 + 1;
          *(void **)(this + 0x3d8) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          *(std::uint64_t **)(this + 0x3d0) = puVar19 + 1;
        }
        LayerParameter::~LayerParameter((LayerParameter *)&local_830);
        LayerParameter::~LayerParameter((LayerParameter *)&local_598);
        lVar24 = lVar24 + 1;
        local_840 = local_840 + 0x10;
      } while (lVar24 < *(int *)(this + 0x2cc));
    }
    LayerParameter::LayerParameter((LayerParameter *)&local_598);
    pLVar13 = operator_new(0x2e0);
    Layer<float>::Layer(pLVar13,(LayerParameter *)&local_598);
    *(std::uint8_t ***)pLVar13 = &PTR__ConcatLayer_00c10040;
    boost::shared_ptr<caffe::ConcatLayer<float>>::reset<caffe::ConcatLayer<float>>
              ((shared_ptr<caffe::ConcatLayer<float>> *)(this + 0x3e0),(ConcatLayer *)pLVar13);
    pvVar22 = *(vector **)(this + 0x3e0);
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,pSVar3,param_2);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,pSVar3,param_2);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,pSVar3,param_2);
    Layer<float>::SetLossWeights(pvVar22);
    LayerParameter::~LayerParameter((LayerParameter *)&local_598);
  }
  LayerParameter::~LayerParameter((LayerParameter *)local_300);
  SPPParameter::~SPPParameter(aSStack_90);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:912907-913020 @ 00422698 */
void 
std::
vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
::push_back(vector<boost::shared_ptr<caffe::PoolingLayer<float>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<float>>>>
            *this,shared_ptr *param_1)

{
  std::uint64_t uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  std::uint64_t *puVar5;
  std::uint64_t uVar6;
  std::uint64_t *puVar7;
  std::uint64_t *puVar8;
  long *plVar9;
  std::uint64_t *puVar10;
  std::uint64_t *puVar11;
  long lVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  
  puVar11 = *(std::uint64_t **)(this + 8);
  if (puVar11 < *(std::uint64_t **)(this + 0x10)) {
    puVar11[1] = 0;
    uVar14 = *(std::uint64_t *)(param_1 + 8);
    uVar13 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)(param_1 + 8) = 0;
    puVar11[1] = uVar14;
    *puVar11 = uVar13;
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t **)(this + 8) = puVar11 + 2;
  }
  else {
    puVar8 = *(std::uint64_t **)this;
    lVar12 = (long)puVar11 - (long)puVar8 >> 4;
    uVar1 = lVar12 + 1;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar4 = (long)*(std::uint64_t **)(this + 0x10) - (long)puVar8;
    uVar6 = lVar4 >> 3;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x7fffffffffffffe < (std::uint64_t)(lVar4 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
        std::throw_length_error((char *)this);
                    /* WARNING: Subroutine does not return */
        ___clang_call_terminate();
      }
      pvVar3 = operator_new(uVar1 << 4);
    }
    puVar5 = (std::uint64_t *)((long)pvVar3 + lVar12 * 0x10);
    uVar14 = *(std::uint64_t *)(param_1 + 8);
    uVar13 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = 0;
    puVar7 = puVar5 + 2;
    puVar5[1] = uVar14;
    *puVar5 = uVar13;
    if (puVar11 != puVar8) {
      do {
        puVar5[-1] = 0;
        puVar10 = puVar11 + -2;
        uVar14 = puVar11[-1];
        uVar13 = *puVar10;
        puVar11[-1] = 0;
        puVar5[-1] = uVar14;
        puVar5[-2] = uVar13;
        *puVar10 = 0;
        puVar5 = puVar5 + -2;
        puVar11 = puVar10;
      } while (puVar8 != puVar10);
      puVar8 = *(std::uint64_t **)this;
      puVar11 = puVar8;
    }
    puVar10 = *(std::uint64_t **)(this + 8);
    *(std::uint64_t **)this = puVar5;
    *(std::uint64_t **)(this + 8) = puVar7;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar1 * 0x10);
    for (; puVar10 != puVar11; puVar10 = puVar10 + -2) {
      plVar9 = (long *)puVar10[-1];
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
    }
    if (puVar8 != (std::uint64_t *)0x0) {
      operator_delete(puVar8);
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913030-913068 @ 00422830 */
void 
boost::shared_ptr<caffe::SplitLayer<float>>::reset<caffe::SplitLayer<float>>
          (shared_ptr<caffe::SplitLayer<float>> *this,SplitLayer *param_1)

{
  SplitLayer *pSVar1;
  long *plVar2;
  int iVar3;
  SplitLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::SplitLayer<float>,caffe::SplitLayer<float>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pSVar1 = *(SplitLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(SplitLayer **)this = local_30;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    iVar3 = (int)plVar2[1];
    *(int *)(plVar2 + 1) = iVar3 + -1;
    LORelease();
    if (iVar3 == 1) {
      local_30 = pSVar1;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913078-913116 @ 0042292c */
void 
boost::shared_ptr<caffe::ConcatLayer<float>>::reset<caffe::ConcatLayer<float>>
          (shared_ptr<caffe::ConcatLayer<float>> *this,ConcatLayer *param_1)

{
  ConcatLayer *pCVar1;
  long *plVar2;
  int iVar3;
  ConcatLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::ConcatLayer<float>,caffe::ConcatLayer<float>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pCVar1 = *(ConcatLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(ConcatLayer **)this = local_30;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913127-913320 @ 00422a28 */
void 
caffe::SPPLayer<float>::Reshape(SPPLayer<float> *this,vector *param_1,vector *param_2)

{
  SPPParameter *pSVar1;
  std::uint32_t uVar2;
  int iVar3;
  std::uint32_t uVar4;
  ostream *poVar5;
  long lVar6;
  Layer<float> *pLVar7;
  long *plVar8;
  shared_ptr<caffe::PoolingLayer<float>> *this_00;
  vector *pvVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  long lVar13;
  int iVar14;
  std::uint64_t uVar15;
  SPPParameter aSStack_348 [40];
  SPPParameter aSStack_320 [40];
  ostream *local_2f8 [78];
  long local_88 [5];
  
  plVar8 = *(long **)param_1;
  uVar15 = (std::uint64_t)(*(long *)(*plVar8 + 0x38) - *(long *)(*plVar8 + 0x30)) >> 2;
  iVar14 = (int)uVar15;
  do {
    if (iVar14 == 4) {
LAB_00422b38:
      local_88[0] = 0;
      iVar14 = *(int *)(this + 0x2d8);
      iVar3 = Blob<float>::LegacyShape((Blob<float> *)*plVar8,0);
      if ((((iVar14 != iVar3) ||
           (iVar14 = *(int *)(this + 0x2dc),
           iVar3 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,1),
           iVar14 != iVar3)) ||
          (iVar14 = *(int *)(this + 0x2d0),
          iVar3 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,2),
          iVar14 != iVar3)) ||
         ((iVar14 = *(int *)(this + 0x2d4),
          iVar3 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,3),
          iVar14 != iVar3 || (this[0x2f0] == (SPPLayer<float>)0x0)))) {
        uVar4 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,0);
        *(std::uint32_t *)(this + 0x2d8) = uVar4;
        uVar4 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,1);
        *(std::uint32_t *)(this + 0x2dc) = uVar4;
        uVar4 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,2);
        *(std::uint32_t *)(this + 0x2d0) = uVar4;
        uVar4 = Blob<float>::LegacyShape((Blob<float> *)**(std::uint64_t **)param_1,3);
        *(std::uint32_t *)(this + 0x2d4) = uVar4;
        this[0x2f0] = (SPPLayer<float>)0x1;
        pSVar1 = (SPPParameter *)&_SPPParameter_default_instance_;
        if (*(SPPParameter **)(this + 0x1e0) != (SPPParameter *)0x0) {
          pSVar1 = *(SPPParameter **)(this + 0x1e0);
        }
        SPPParameter::SPPParameter((SPPParameter *)local_88,pSVar1);
        if (*(int *)(this + 0x2cc) == 1) {
          uVar4 = *(std::uint32_t *)(this + 0x2d0);
          uVar2 = *(std::uint32_t *)(this + 0x2d4);
          SPPParameter::SPPParameter(aSStack_320,(SPPParameter *)local_88);
          (**(code **)(*(long *)this + 0xb8))(local_2f8,this,0,uVar4,uVar2,aSStack_320);
          SPPParameter::~SPPParameter(aSStack_320);
          this_00 = *(shared_ptr<caffe::PoolingLayer<float>> **)(this + 0x338);
          pLVar7 = operator_new(0x3a0);
          Layer<float>::Layer(pLVar7,(LayerParameter *)local_2f8);
          *(std::uint8_t ***)pLVar7 = &PTR__PoolingLayer_00c170a0;
          *(std::uint64_t *)(pLVar7 + 0x308) = 0;
          *(std::uint64_t *)(pLVar7 + 0x300) = 0;
          *(std::uint64_t *)(pLVar7 + 0x318) = 0;
          *(std::uint64_t *)(pLVar7 + 0x310) = 0;
          *(std::uint64_t *)(pLVar7 + 0x328) = 0;
          *(std::uint64_t *)(pLVar7 + 800) = 0;
          *(std::uint64_t *)(pLVar7 + 0x338) = 0;
          *(std::uint64_t *)(pLVar7 + 0x330) = 0;
          *(std::uint64_t *)(pLVar7 + 0x348) = 0;
          *(std::uint64_t *)(pLVar7 + 0x340) = 0;
          *(std::uint64_t *)(pLVar7 + 0x358) = 0;
          *(std::uint64_t *)(pLVar7 + 0x350) = 0;
          *(std::uint64_t *)(pLVar7 + 0x368) = 0;
          *(std::uint64_t *)(pLVar7 + 0x360) = 0;
          *(std::uint64_t *)(pLVar7 + 0x378) = 0;
          *(std::uint64_t *)(pLVar7 + 0x370) = 0;
          *(std::uint64_t *)(pLVar7 + 0x388) = 0;
          *(std::uint64_t *)(pLVar7 + 0x380) = 0;
          *(std::uint64_t *)(pLVar7 + 0x398) = 0;
          *(std::uint64_t *)(pLVar7 + 0x390) = 0;
          boost::shared_ptr<caffe::PoolingLayer<float>>::reset<caffe::PoolingLayer<float>>
                    (this_00,(PoolingLayer *)pLVar7);
          pvVar9 = (vector *)**(std::uint64_t **)(this + 0x338);
          (**(code **)(*(long *)pvVar9 + 0xa0))(pvVar9,param_1,param_2);
          (**(code **)(*(long *)pvVar9 + 0x10))(pvVar9,param_1,param_2);
          (**(code **)(*(long *)pvVar9 + 0x20))(pvVar9,param_1,param_2);
          Layer<float>::SetLossWeights(pvVar9);
          (**(code **)(*(long *)**(std::uint64_t **)(this + 0x338) + 0x20))
                    ((long *)**(std::uint64_t **)(this + 0x338),param_1,param_2);
          LayerParameter::~LayerParameter((LayerParameter *)local_2f8);
        }
        else {
          (**(code **)(**(long **)(this + 0x2f8) + 0x20))
                    (*(long **)(this + 0x2f8),param_1,this + 0x308);
          if (0 < *(int *)(this + 0x2cc)) {
            lVar13 = 0;
            lVar6 = 0;
            do {
              uVar4 = *(std::uint32_t *)(this + 0x2d0);
              uVar2 = *(std::uint32_t *)(this + 0x2d4);
              SPPParameter::SPPParameter(aSStack_348,(SPPParameter *)local_88);
              (**(code **)(*(long *)this + 0xb8))(local_2f8,this,lVar6,uVar4,uVar2,aSStack_348);
              SPPParameter::~SPPParameter(aSStack_348);
              lVar10 = *(long *)(this + 0x338);
              pLVar7 = operator_new(0x3a0);
              Layer<float>::Layer(pLVar7,(LayerParameter *)local_2f8);
              *(std::uint8_t ***)pLVar7 = &PTR__PoolingLayer_00c170a0;
              *(std::uint64_t *)(pLVar7 + 0x308) = 0;
              *(std::uint64_t *)(pLVar7 + 0x300) = 0;
              *(std::uint64_t *)(pLVar7 + 0x318) = 0;
              *(std::uint64_t *)(pLVar7 + 0x310) = 0;
              *(std::uint64_t *)(pLVar7 + 0x328) = 0;
              *(std::uint64_t *)(pLVar7 + 800) = 0;
              *(std::uint64_t *)(pLVar7 + 0x338) = 0;
              *(std::uint64_t *)(pLVar7 + 0x330) = 0;
              *(std::uint64_t *)(pLVar7 + 0x348) = 0;
              *(std::uint64_t *)(pLVar7 + 0x340) = 0;
              *(std::uint64_t *)(pLVar7 + 0x358) = 0;
              *(std::uint64_t *)(pLVar7 + 0x350) = 0;
              *(std::uint64_t *)(pLVar7 + 0x368) = 0;
              *(std::uint64_t *)(pLVar7 + 0x360) = 0;
              *(std::uint64_t *)(pLVar7 + 0x378) = 0;
              *(std::uint64_t *)(pLVar7 + 0x370) = 0;
              *(std::uint64_t *)(pLVar7 + 0x388) = 0;
              *(std::uint64_t *)(pLVar7 + 0x380) = 0;
              *(std::uint64_t *)(pLVar7 + 0x398) = 0;
              *(std::uint64_t *)(pLVar7 + 0x390) = 0;
              boost::shared_ptr<caffe::PoolingLayer<float>>::reset<caffe::PoolingLayer<float>>
                        ((shared_ptr<caffe::PoolingLayer<float>> *)(lVar10 + lVar13),
                         (PoolingLayer *)pLVar7);
              pvVar9 = *(vector **)(*(long *)(this + 0x338) + lVar13);
              lVar10 = lVar6 * 8;
              uVar12 = *(std::uint64_t *)(*(long *)(this + 800) + lVar10);
              uVar11 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10);
              (**(code **)(*(long *)pvVar9 + 0xa0))(pvVar9,uVar12,uVar11);
              (**(code **)(*(long *)pvVar9 + 0x10))(pvVar9,uVar12,uVar11);
              (**(code **)(*(long *)pvVar9 + 0x20))(pvVar9,uVar12,uVar11);
              Layer<float>::SetLossWeights(pvVar9);
              (**(code **)(**(long **)(*(long *)(this + 0x338) + lVar13) + 0x20))
                        (*(long **)(*(long *)(this + 0x338) + lVar13),
                         *(std::uint64_t *)(*(long *)(this + 800) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10));
              (**(code **)(**(long **)(*(long *)(this + 0x380) + lVar10) + 0x20))
                        (*(long **)(*(long *)(this + 0x380) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x398) + lVar10));
              LayerParameter::~LayerParameter((LayerParameter *)local_2f8);
              lVar6 = lVar6 + 1;
              lVar13 = lVar13 + 0x10;
            } while (lVar6 < *(int *)(this + 0x2cc));
          }
          (**(code **)(**(long **)(this + 0x3e0) + 0x20))
                    (*(long **)(this + 0x3e0),this + 0x3c8,param_2);
        }
        SPPParameter::~SPPParameter((SPPParameter *)local_88);
      }
      return;
    }
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_2f8,"4 == bottom[0]->num_axes()");
    std::ostream::operator<<(local_2f8[0],4);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_2f8);
    std::ostream::operator<<(poVar5,(int)uVar15);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_2f8);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_2f8);
    if (lVar6 == 0) {
      plVar8 = *(long **)param_1;
      goto LAB_00422b38;
    }
    local_88[0] = lVar6;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_2f8,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x94,(CheckOpString *)local_88);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_2f8);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"Input must have 4 axes, ",0x18);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"corresponding to (num, channels, height, width)",0x2f);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_2f8);
    plVar8 = *(long **)param_1;
    uVar15 = (std::uint64_t)(*(long *)(*plVar8 + 0x38) - *(long *)(*plVar8 + 0x30)) >> 2;
    iVar14 = (int)uVar15;
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913330-913368 @ 00422f90 */
void 
boost::shared_ptr<caffe::PoolingLayer<float>>::reset<caffe::PoolingLayer<float>>
          (shared_ptr<caffe::PoolingLayer<float>> *this,PoolingLayer *param_1)

{
  PoolingLayer *pPVar1;
  long *plVar2;
  int iVar3;
  PoolingLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::PoolingLayer<float>,caffe::PoolingLayer<float>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pPVar1 = *(PoolingLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(PoolingLayer **)this = local_30;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    iVar3 = (int)plVar2[1];
    *(int *)(plVar2 + 1) = iVar3 + -1;
    LORelease();
    if (iVar3 == 1) {
      local_30 = pPVar1;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913379-913412 @ 0042308c */
void caffe::SPPLayer<float>::Forward_cpu(vector *param_1,vector *param_2)

{
  vector *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x2cc) == 1) {
    pvVar1 = (vector *)**(std::uint64_t **)(param_1 + 0x338);
  }
  else {
    Layer<float>::Forward(*(vector **)(param_1 + 0x2f8),param_2);
    if (0 < *(int *)(param_1 + 0x2cc)) {
      lVar2 = 0;
      lVar3 = 0;
      do {
        lVar4 = lVar3 * 8;
        Layer<float>::Forward
                  (*(vector **)(*(long *)(param_1 + 0x338) + lVar2),
                   *(vector **)(*(long *)(param_1 + 800) + lVar4));
        Layer<float>::Forward
                  (*(vector **)(*(long *)(param_1 + 0x380) + lVar4),
                   *(vector **)(*(long *)(param_1 + 0x350) + lVar4));
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 0x10;
      } while (lVar3 < *(int *)(param_1 + 0x2cc));
    }
    pvVar1 = *(vector **)(param_1 + 0x3e0);
    param_2 = param_1 + 0x3c8;
  }
  Layer<float>::Forward(pvVar1,param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913423-913596 @ 00423150 */
void 
caffe::SPPLayer<float>::Backward_cpu
          (SPPLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint64_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  long lVar4;
  void *pvVar5;
  ostream *poVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  std::uint64_t uVar8;
  long lVar9;
  long *plVar10;
  std::uint64_t uVar11;
  size_t sVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  long lVar15;
  void *local_88;
  std::uint64_t local_80;
  long local_78;
  LogMessageFatal aLStack_70 [16];
  
  if ((**(byte **)param_2 & 1) == 0) {
    return;
  }
  uVar3 = *(std::uint32_t *)(this + 0x2cc);
  uVar8 = (std::uint64_t)(int)uVar3;
  if (uVar3 == 1) {
    plVar10 = (long *)**(std::uint64_t **)(this + 0x338);
    lVar4 = Caffe::Get();
    if (*(int *)(lVar4 + 0x10) == 1) {
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x98);
    }
    else {
      if (*(int *)(lVar4 + 0x10) != 0) {
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_88,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)&local_88);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_88);
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x90);
    }
                    /* WARNING: Could not recover jumptable at 0x004232ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar10,param_1,param_2,param_3);
    return;
  }
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar11 = uVar8 - 1 >> 6;
    lVar4 = uVar11 + 1;
    pvVar5 = operator_new(lVar4 * 8);
    uVar1 = 0;
    if (0x40 < uVar3) {
      uVar1 = uVar11;
    }
    *(std::uint64_t *)((long)pvVar5 + uVar1 * 8) = 0;
    sVar12 = (uVar8 >> 6) * 8;
    local_88 = pvVar5;
    local_80 = uVar8;
    local_78 = lVar4;
    _memset(pvVar5,0xff,sVar12);
    if ((uVar8 & 0x3f) != 0) {
      *(std::uint64_t *)((long)pvVar5 + sVar12) =
           *(std::uint64_t *)((long)pvVar5 + sVar12) | 0xffffffffffffffffU >> (-(uVar8 & 0x3f) & 0x3f);
    }
  }
  plVar10 = *(long **)(this + 0x3e0);
  lVar4 = Caffe::Get();
  if (*(int *)(lVar4 + 0x10) == 1) {
    (**(code **)(*plVar10 + 0x98))(plVar10,param_1,&local_88,this + 0x3c8);
  }
  else {
    if (*(int *)(lVar4 + 0x10) != 0) {
      google::LogMessageFatal::LogMessageFatal
                (aLStack_70,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                 ,0x1f6);
      poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"Unknown caffe mode.",0x13);
      google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      iVar2 = *(int *)(this + 0x2cc);
      goto joined_r0x00423270;
    }
    (**(code **)(*plVar10 + 0x90))(plVar10,param_1,&local_88);
  }
  iVar2 = *(int *)(this + 0x2cc);
joined_r0x00423270:
  if (0 < iVar2) {
    lVar15 = 0;
    lVar4 = 0;
    do {
      lVar9 = lVar4 * 8;
      plVar10 = *(long **)(*(long *)(this + 0x380) + lVar9);
      uVar14 = *(std::uint64_t *)(*(long *)(this + 0x398) + lVar9);
      uVar13 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar9);
      lVar7 = Caffe::Get();
      if (*(int *)(lVar7 + 0x10) == 1) {
        (**(code **)(*plVar10 + 0x98))(plVar10,uVar14,param_2,uVar13);
      }
      else if (*(int *)(lVar7 + 0x10) == 0) {
        (**(code **)(*plVar10 + 0x90))(plVar10,uVar14,param_2,uVar13);
      }
      else {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      }
      plVar10 = *(long **)(*(long *)(this + 0x338) + lVar15);
      uVar14 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar9);
      uVar13 = *(std::uint64_t *)(*(long *)(this + 800) + lVar9);
      lVar7 = Caffe::Get();
      if (*(int *)(lVar7 + 0x10) == 1) {
        (**(code **)(*plVar10 + 0x98))(plVar10,uVar14,param_2,uVar13);
      }
      else if (*(int *)(lVar7 + 0x10) == 0) {
        (**(code **)(*plVar10 + 0x90))(plVar10,uVar14,param_2,uVar13);
      }
      else {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      }
      lVar4 = lVar4 + 1;
      lVar15 = lVar15 + 0x10;
    } while (lVar4 < *(int *)(this + 0x2cc));
  }
  plVar10 = *(long **)(this + 0x2f8);
  lVar4 = Caffe::Get();
  if (*(int *)(lVar4 + 0x10) == 1) {
    (**(code **)(*plVar10 + 0x98))(plVar10,this + 0x308,param_2,param_3);
  }
  else if (*(int *)(lVar4 + 0x10) == 0) {
    (**(code **)(*plVar10 + 0x90))(plVar10,this + 0x308,param_2);
  }
  else {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
               ,0x1f6);
    poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"Unknown caffe mode.",0x13);
    google::LogMessageFatal::~LogMessageFatal(aLStack_70);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913605-913721 @ 004235b8 */
void caffe::SPPLayer<float>::GetPoolingParam
               (LayerParameter *param_1,std::uint64_t param_2,std::uint64_t param_3_00,int param_3,
               int param_5,long param_6)

{
  int iVar1;
  ostream *poVar2;
  PoolingParameter *pPVar3;
  std::uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  LogMessageFatal aLStack_70 [16];
  
  LayerParameter::LayerParameter(param_1);
  dVar8 = (double)_ldexp(0x3ff0000000000000,param_3_00);
  iVar7 = (int)dVar8;
  iVar6 = (int)((double)param_5 / (double)iVar7);
  param_5 = iVar6 * iVar7 - param_5;
  iVar1 = param_5 + 2;
  if (-1 < param_5 + 1) {
    iVar1 = param_5 + 1;
  }
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  pPVar3 = *(PoolingParameter **)(param_1 + 0x180);
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  iVar5 = (int)((double)param_3 / (double)iVar7);
  param_3 = iVar5 * iVar7 - param_3;
  iVar7 = param_3 + 2;
  if (-1 < param_3 + 1) {
    iVar7 = param_3 + 1;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x80;
  *(int *)(pPVar3 + 0x34) = iVar7 >> 1;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x100;
  *(int *)(pPVar3 + 0x38) = iVar1 >> 1;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 8;
  *(int *)(pPVar3 + 0x24) = iVar5;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x10;
  *(int *)(pPVar3 + 0x28) = iVar6;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x20;
  *(int *)(pPVar3 + 0x2c) = iVar5;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x40;
  *(int *)(pPVar3 + 0x30) = iVar6;
  iVar1 = *(int *)(param_6 + 0x1c);
  if (iVar1 == 0) {
    *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
    if (pPVar3 == (PoolingParameter *)0x0) {
      pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
      *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
    }
    *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
    *(std::uint32_t *)(pPVar3 + 0x18) = 0;
  }
  else {
    if (iVar1 == 1) {
      *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
      if (pPVar3 == (PoolingParameter *)0x0) {
        pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
        *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
      }
      *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
      uVar4 = 1;
    }
    else {
      if (iVar1 != 2) {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
                   ,0x3a);
        poVar2 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar2,"Unknown pooling method.",0x17);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
        return;
      }
      *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
      if (pPVar3 == (PoolingParameter *)0x0) {
        pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
        *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
      }
      *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
      uVar4 = 2;
    }
    *(std::uint32_t *)(pPVar3 + 0x18) = uVar4;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913730-913769 @ 004238b4 */
void  caffe::SPPLayer<double>::SPPLayer(SPPLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SPPLayer_00c15e38;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  puVar1[0x70] = 0;
  puVar1[0x6f] = 0;
  puVar1[0x72] = 0;
  puVar1[0x71] = 0;
  puVar1[0x74] = 0;
  puVar1[0x73] = 0;
  puVar1[0x76] = 0;
  puVar1[0x75] = 0;
  puVar1[0x78] = 0;
  puVar1[0x77] = 0;
  puVar1[0x7a] = 0;
  puVar1[0x79] = 0;
  puVar1[0x7c] = 0;
  puVar1[0x7b] = 0;
  puVar1[0x7d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913778-913817 @ 00423900 */
void  caffe::SPPLayer<double>::SPPLayer(SPPLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SPPLayer_00c15e38;
  puVar1[0x60] = 0;
  puVar1[0x5f] = 0;
  puVar1[0x62] = 0;
  puVar1[0x61] = 0;
  puVar1[100] = 0;
  puVar1[99] = 0;
  puVar1[0x66] = 0;
  puVar1[0x65] = 0;
  puVar1[0x68] = 0;
  puVar1[0x67] = 0;
  puVar1[0x6a] = 0;
  puVar1[0x69] = 0;
  puVar1[0x6c] = 0;
  puVar1[0x6b] = 0;
  puVar1[0x6e] = 0;
  puVar1[0x6d] = 0;
  puVar1[0x70] = 0;
  puVar1[0x6f] = 0;
  puVar1[0x72] = 0;
  puVar1[0x71] = 0;
  puVar1[0x74] = 0;
  puVar1[0x73] = 0;
  puVar1[0x76] = 0;
  puVar1[0x75] = 0;
  puVar1[0x78] = 0;
  puVar1[0x77] = 0;
  puVar1[0x7a] = 0;
  puVar1[0x79] = 0;
  puVar1[0x7c] = 0;
  puVar1[0x7b] = 0;
  puVar1[0x7d] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:913828-914971 @ 0042394c */
void 
caffe::SPPLayer<double>::LayerSetUp(SPPLayer<double> *this,vector *param_1,vector *param_2)

{
  vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
  *this_00;
  SPPLayer<double> *pSVar1;
  std::uint64_t uVar2;
  SPPLayer<double> *pSVar3;
  SPPLayer<double> *pSVar4;
  SPPLayer<double> *pSVar5;
  SPPLayer<double> *pSVar6;
  SPPParameter *pSVar7;
  std::uint32_t uVar8;
  code *pcVar9;
  int iVar10;
  std::uint32_t uVar11;
  ostream *poVar12;
  Layer<double> *pLVar13;
  char *pcVar14;
  void *pvVar15;
  char *extraout_x0;
  char *extraout_x0_00;
  char *pcVar16;
  char *pcVar17;
  char *extraout_x0_01;
  long lVar18;
  std::uint64_t *puVar19;
  std::uint64_t uVar20;
  long lVar21;
  vector *pvVar22;
  long *plVar23;
  long lVar24;
  void *pvVar25;
  std::uint64_t *puVar26;
  long lVar27;
  size_t sVar28;
  int iVar29;
  std::uint64_t uVar30;
  std::uint64_t uVar31;
  long local_840;
  Layer<double> *local_830;
  long *local_828 [77];
  SPPParameter aSStack_5c0 [40];
  Layer<double> *local_598;
  long *local_590 [77];
  SPPParameter aSStack_328 [40];
  ostream *local_300 [78];
  SPPParameter aSStack_90 [24];
  int local_78;
  
  pSVar7 = (SPPParameter *)&_SPPParameter_default_instance_;
  if (*(SPPParameter **)(this + 0x1e0) != (SPPParameter *)0x0) {
    pSVar7 = *(SPPParameter **)(this + 0x1e0);
  }
  SPPParameter::SPPParameter(aSStack_90,pSVar7);
  uVar11 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,0);
  *(std::uint32_t *)(this + 0x2d8) = uVar11;
  uVar11 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,1);
  *(std::uint32_t *)(this + 0x2dc) = uVar11;
  uVar11 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,2);
  *(std::uint32_t *)(this + 0x2d0) = uVar11;
  uVar11 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,3);
  *(std::uint32_t *)(this + 0x2d4) = uVar11;
  this[0x2f0] = (SPPLayer<double>)0x0;
  iVar10 = *(int *)(this + 0x2d0);
  while (iVar10 < 1) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_300,"bottom_h_ > 0");
    std::ostream::operator<<(local_300[0],iVar10);
    poVar12 = (ostream *)
              google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_300);
    std::ostream::operator<<(poVar12,0);
    pLVar13 = (Layer<double> *)
              google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_300);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_300);
    local_598 = pLVar13;
    if (pLVar13 == (Layer<double> *)0x0) goto LAB_00423a94;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_300,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x4a,(CheckOpString *)&local_598);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_300);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"Input dimensions cannot be zero.",0x20);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_300);
    iVar10 = *(int *)(this + 0x2d0);
  }
  local_598 = (Layer<double> *)0x0;
LAB_00423a94:
  iVar10 = *(int *)(this + 0x2d4);
  while (iVar10 < 1) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_300,"bottom_w_ > 0");
    std::ostream::operator<<(local_300[0],iVar10);
    poVar12 = (ostream *)
              google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_300);
    std::ostream::operator<<(poVar12,0);
    pLVar13 = (Layer<double> *)
              google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_300);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_300);
    local_598 = pLVar13;
    if (pLVar13 == (Layer<double> *)0x0) goto LAB_00423b3c;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_300,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x4b,(CheckOpString *)&local_598);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_300);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"Input dimensions cannot be zero.",0x20);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_300);
    iVar10 = *(int *)(this + 0x2d4);
  }
  local_598 = (Layer<double> *)0x0;
LAB_00423b3c:
  *(int *)(this + 0x2cc) = local_78;
  *(std::uint64_t *)(this + 0x310) = *(std::uint64_t *)(this + 0x308);
  *(std::uint64_t *)(this + 0x328) = *(std::uint64_t *)(this + 800);
  lVar24 = *(long *)(this + 0x338);
  lVar27 = *(long *)(this + 0x340);
  iVar10 = local_78;
  if (lVar27 != lVar24) {
    do {
      plVar23 = *(long **)(lVar27 + -8);
      if (plVar23 != (long *)0x0) {
        LOAcquire();
        iVar10 = (int)plVar23[1];
        *(int *)(plVar23 + 1) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*plVar23 + 0x10))(plVar23);
          LOAcquire();
          iVar10 = *(int *)((long)plVar23 + 0xc);
          *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*plVar23 + 0x18))(plVar23);
          }
        }
      }
      lVar27 = lVar27 + -0x10;
    } while (lVar24 != lVar27);
    iVar10 = *(int *)(this + 0x2cc);
  }
  this_00 = (vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
             *)(this + 0x338);
  *(long *)(this + 0x340) = lVar24;
  *(std::uint64_t *)(this + 0x358) = *(std::uint64_t *)(this + 0x350);
  *(std::uint64_t *)(this + 0x370) = *(std::uint64_t *)(this + 0x368);
  *(std::uint64_t *)(this + 0x388) = *(std::uint64_t *)(this + 0x380);
  *(std::uint64_t *)(this + 0x3a0) = *(std::uint64_t *)(this + 0x398);
  *(std::uint64_t *)(this + 0x3b8) = *(std::uint64_t *)(this + 0x3b0);
  *(std::uint64_t *)(this + 0x3d0) = *(std::uint64_t *)(this + 0x3c8);
  if (iVar10 == 1) {
    uVar11 = *(std::uint32_t *)(this + 0x2d0);
    uVar8 = *(std::uint32_t *)(this + 0x2d4);
    SPPParameter::SPPParameter(aSStack_328,aSStack_90);
    (**(code **)(*(long *)this + 0xb8))(local_300,this,0,uVar11,uVar8,aSStack_328);
    SPPParameter::~SPPParameter(aSStack_328);
    pLVar13 = operator_new(0x3a0);
    Layer<double>::Layer(pLVar13,(LayerParameter *)local_300);
    *(std::uint8_t ***)pLVar13 = &PTR__PoolingLayer_00c171e0;
    *(std::uint64_t *)(pLVar13 + 0x308) = 0;
    *(std::uint64_t *)(pLVar13 + 0x300) = 0;
    *(std::uint64_t *)(pLVar13 + 0x318) = 0;
    *(std::uint64_t *)(pLVar13 + 0x310) = 0;
    *(std::uint64_t *)(pLVar13 + 0x328) = 0;
    *(std::uint64_t *)(pLVar13 + 800) = 0;
    *(std::uint64_t *)(pLVar13 + 0x338) = 0;
    *(std::uint64_t *)(pLVar13 + 0x330) = 0;
    *(std::uint64_t *)(pLVar13 + 0x348) = 0;
    *(std::uint64_t *)(pLVar13 + 0x340) = 0;
    *(std::uint64_t *)(pLVar13 + 0x358) = 0;
    *(std::uint64_t *)(pLVar13 + 0x350) = 0;
    *(std::uint64_t *)(pLVar13 + 0x368) = 0;
    *(std::uint64_t *)(pLVar13 + 0x360) = 0;
    *(std::uint64_t *)(pLVar13 + 0x378) = 0;
    *(std::uint64_t *)(pLVar13 + 0x370) = 0;
    *(std::uint64_t *)(pLVar13 + 0x388) = 0;
    *(std::uint64_t *)(pLVar13 + 0x380) = 0;
    *(std::uint64_t *)(pLVar13 + 0x398) = 0;
    *(std::uint64_t *)(pLVar13 + 0x390) = 0;
    local_590[0] = (long *)0x0;
    local_598 = pLVar13;
    boost::detail::sp_pointer_construct<caffe::PoolingLayer<double>,caffe::PoolingLayer<double>>
              ((shared_ptr *)&local_598,(PoolingLayer *)pLVar13,(shared_count *)local_590);
    std::
    vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
    ::push_back(this_00,(shared_ptr *)&local_598);
    plVar23 = local_590[0];
    if (local_590[0] != (long *)0x0) {
      LOAcquire();
      iVar10 = (int)local_590[0][1];
      *(int *)(local_590[0] + 1) = iVar10 + -1;
      LORelease();
      if (iVar10 == 1) {
        (**(code **)(*local_590[0] + 0x10))(local_590[0]);
        LOAcquire();
        iVar10 = *(int *)((long)plVar23 + 0xc);
        *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*plVar23 + 0x18))(plVar23);
        }
      }
    }
    pvVar22 = (vector *)**(std::uint64_t **)this_00;
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,param_1,param_2);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,param_1,param_2);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,param_1,param_2);
    Layer<double>::SetLossWeights(pvVar22);
  }
  else {
    pSVar1 = this + 0x308;
    if (0 < iVar10) {
      iVar29 = 0;
      do {
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x310);
        if (puVar19 < *(std::uint64_t **)(this + 0x318)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x310) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar1;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar24 = (long)*(std::uint64_t **)(this + 0x318) - (long)pvVar25;
          uVar20 = lVar24 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar24 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x308) = pvVar15;
          *(std::uint64_t **)(this + 0x310) = puVar19 + 1;
          *(void **)(this + 0x318) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            iVar10 = *(int *)(this + 0x2cc);
          }
        }
        iVar29 = iVar29 + 1;
      } while (iVar29 < iVar10);
    }
    LayerParameter::LayerParameter((LayerParameter *)local_300);
    pLVar13 = operator_new(0x2d0);
    Layer<double>::Layer(pLVar13,(LayerParameter *)local_300);
    *(std::uint8_t ***)pLVar13 = &PTR__SplitLayer_00c15bb0;
    boost::shared_ptr<caffe::SplitLayer<double>>::reset<caffe::SplitLayer<double>>
              ((shared_ptr<caffe::SplitLayer<double>> *)(this + 0x2f8),(SplitLayer *)pLVar13);
    pvVar22 = *(vector **)(this + 0x2f8);
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,param_1,pSVar1);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,param_1,pSVar1);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,param_1,pSVar1);
    Layer<double>::SetLossWeights(pvVar22);
    pSVar3 = this + 0x3c8;
    if (0 < *(int *)(this + 0x2cc)) {
      lVar24 = 0;
      pSVar4 = this + 800;
      local_840 = 0;
      pSVar5 = this + 0x350;
      pSVar6 = this + 0x398;
      do {
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x328);
        if (puVar19 < *(std::uint64_t **)(this + 0x330)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x328) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar4;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x330) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
LAB_00424ad8:
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(1,0x424adc);
              (*pcVar9)();
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 800) = pcVar16;
          *(char **)(this + 0x328) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x330) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar4 + lVar24 * 8);
        lVar27 = *(long *)pSVar1;
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x370);
        if (puVar19 < *(std::uint64_t **)(this + 0x378)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x370) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x368);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x378) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x368) = pvVar15;
          *(std::uint64_t **)(this + 0x370) = puVar19 + 1;
          *(void **)(this + 0x378) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x358);
        if (puVar19 < *(std::uint64_t **)(this + 0x360)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x358) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar5;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar27 = (long)*(std::uint64_t **)(this + 0x360) - (long)pvVar25;
          uVar20 = lVar27 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar27 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 0x350) = pcVar16;
          *(char **)(this + 0x358) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x360) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0_00;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar5 + lVar24 * 8);
        lVar27 = *(long *)(this + 0x368);
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        uVar11 = *(std::uint32_t *)(this + 0x2d0);
        uVar8 = *(std::uint32_t *)(this + 0x2d4);
        SPPParameter::SPPParameter(aSStack_5c0,aSStack_90);
        (**(code **)(*(long *)this + 0xb8))(&local_598,this,lVar24,uVar11,uVar8,aSStack_5c0);
        SPPParameter::~SPPParameter(aSStack_5c0);
        pLVar13 = operator_new(0x3a0);
        Layer<double>::Layer(pLVar13,(LayerParameter *)&local_598);
        *(std::uint8_t ***)pLVar13 = &PTR__PoolingLayer_00c171e0;
        *(std::uint64_t *)(pLVar13 + 0x308) = 0;
        *(std::uint64_t *)(pLVar13 + 0x300) = 0;
        *(std::uint64_t *)(pLVar13 + 0x318) = 0;
        *(std::uint64_t *)(pLVar13 + 0x310) = 0;
        *(std::uint64_t *)(pLVar13 + 0x328) = 0;
        *(std::uint64_t *)(pLVar13 + 800) = 0;
        *(std::uint64_t *)(pLVar13 + 0x338) = 0;
        *(std::uint64_t *)(pLVar13 + 0x330) = 0;
        *(std::uint64_t *)(pLVar13 + 0x348) = 0;
        *(std::uint64_t *)(pLVar13 + 0x340) = 0;
        *(std::uint64_t *)(pLVar13 + 0x358) = 0;
        *(std::uint64_t *)(pLVar13 + 0x350) = 0;
        *(std::uint64_t *)(pLVar13 + 0x368) = 0;
        *(std::uint64_t *)(pLVar13 + 0x360) = 0;
        *(std::uint64_t *)(pLVar13 + 0x378) = 0;
        *(std::uint64_t *)(pLVar13 + 0x370) = 0;
        *(std::uint64_t *)(pLVar13 + 0x388) = 0;
        *(std::uint64_t *)(pLVar13 + 0x380) = 0;
        *(std::uint64_t *)(pLVar13 + 0x398) = 0;
        *(std::uint64_t *)(pLVar13 + 0x390) = 0;
        local_828[0] = (long *)0x0;
        local_830 = pLVar13;
        boost::detail::sp_pointer_construct<caffe::PoolingLayer<double>,caffe::PoolingLayer<double>>
                  ((shared_ptr *)&local_830,(PoolingLayer *)pLVar13,(shared_count *)local_828);
        std::
        vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
        ::push_back(this_00,(shared_ptr *)&local_830);
        plVar23 = local_828[0];
        if (local_828[0] != (long *)0x0) {
          LOAcquire();
          iVar10 = (int)local_828[0][1];
          *(int *)(local_828[0] + 1) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*local_828[0] + 0x10))(local_828[0]);
            LOAcquire();
            iVar10 = *(int *)((long)plVar23 + 0xc);
            *(int *)((long)plVar23 + 0xc) = iVar10 + -1;
            LORelease();
            if (iVar10 == 1) {
              (**(code **)(*plVar23 + 0x18))(plVar23);
            }
          }
        }
        pvVar22 = *(vector **)(*(long *)this_00 + local_840);
        lVar27 = lVar24 * 8;
        uVar31 = *(std::uint64_t *)(*(long *)pSVar4 + lVar27);
        uVar30 = *(std::uint64_t *)(*(long *)pSVar5 + lVar27);
        (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,uVar31,uVar30);
        Layer<double>::SetLossWeights(pvVar22);
        pcVar14 = operator_new(0x50);
        pcVar14[0x38] = '\0';
        pcVar14[0x39] = '\0';
        pcVar14[0x3a] = '\0';
        pcVar14[0x3b] = '\0';
        pcVar14[0x3c] = '\0';
        pcVar14[0x3d] = '\0';
        pcVar14[0x3e] = '\0';
        pcVar14[0x3f] = '\0';
        pcVar14[0x30] = '\0';
        pcVar14[0x31] = '\0';
        pcVar14[0x32] = '\0';
        pcVar14[0x33] = '\0';
        pcVar14[0x34] = '\0';
        pcVar14[0x35] = '\0';
        pcVar14[0x36] = '\0';
        pcVar14[0x37] = '\0';
        pcVar14[0x48] = '\0';
        pcVar14[0x49] = '\0';
        pcVar14[0x4a] = '\0';
        pcVar14[0x4b] = '\0';
        pcVar14[0x4c] = '\0';
        pcVar14[0x4d] = '\0';
        pcVar14[0x4e] = '\0';
        pcVar14[0x4f] = '\0';
        pcVar14[0x40] = '\0';
        pcVar14[0x41] = '\0';
        pcVar14[0x42] = '\0';
        pcVar14[0x43] = '\0';
        pcVar14[0x44] = '\0';
        pcVar14[0x45] = '\0';
        pcVar14[0x46] = '\0';
        pcVar14[0x47] = '\0';
        pcVar14[0x18] = '\0';
        pcVar14[0x19] = '\0';
        pcVar14[0x1a] = '\0';
        pcVar14[0x1b] = '\0';
        pcVar14[0x1c] = '\0';
        pcVar14[0x1d] = '\0';
        pcVar14[0x1e] = '\0';
        pcVar14[0x1f] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        pcVar14[0x28] = '\0';
        pcVar14[0x29] = '\0';
        pcVar14[0x2a] = '\0';
        pcVar14[0x2b] = '\0';
        pcVar14[0x2c] = '\0';
        pcVar14[0x2d] = '\0';
        pcVar14[0x2e] = '\0';
        pcVar14[0x2f] = '\0';
        pcVar14[0x20] = '\0';
        pcVar14[0x21] = '\0';
        pcVar14[0x22] = '\0';
        pcVar14[0x23] = '\0';
        pcVar14[0x24] = '\0';
        pcVar14[0x25] = '\0';
        pcVar14[0x26] = '\0';
        pcVar14[0x27] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x3b8);
        if (puVar19 < *(std::uint64_t **)(this + 0x3c0)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x3b8) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x3b0);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3c0) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pcVar14;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x3b0) = pvVar15;
          *(std::uint64_t **)(this + 0x3b8) = puVar19 + 1;
          *(void **)(this + 0x3c0) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pcVar14 = operator_new(0x18);
        pcVar14[0] = '\0';
        pcVar14[1] = '\0';
        pcVar14[2] = '\0';
        pcVar14[3] = '\0';
        pcVar14[4] = '\0';
        pcVar14[5] = '\0';
        pcVar14[6] = '\0';
        pcVar14[7] = '\0';
        pcVar14[8] = '\0';
        pcVar14[9] = '\0';
        pcVar14[10] = '\0';
        pcVar14[0xb] = '\0';
        pcVar14[0xc] = '\0';
        pcVar14[0xd] = '\0';
        pcVar14[0xe] = '\0';
        pcVar14[0xf] = '\0';
        pcVar14[0x10] = '\0';
        pcVar14[0x11] = '\0';
        pcVar14[0x12] = '\0';
        pcVar14[0x13] = '\0';
        pcVar14[0x14] = '\0';
        pcVar14[0x15] = '\0';
        pcVar14[0x16] = '\0';
        pcVar14[0x17] = '\0';
        puVar19 = *(std::uint64_t **)(this + 0x3a0);
        if (puVar19 < *(std::uint64_t **)(this + 0x3a8)) {
          *puVar19 = pcVar14;
          *(std::uint64_t **)(this + 0x3a0) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)pSVar6;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3a8) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pcVar16 = (char *)0x0;
            pcVar17 = pcVar14;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pcVar16 = operator_new(uVar2 << 3);
            pcVar17 = pcVar16;
          }
          *(char **)(pcVar16 + ((long)sVar28 >> 3) * 8) = pcVar14;
          pcVar14 = pcVar17;
          if (0 < (long)sVar28) {
            pcVar14 = _memcpy(pcVar16,pvVar25,sVar28);
          }
          *(char **)(this + 0x398) = pcVar16;
          *(char **)(this + 0x3a0) = pcVar16 + ((long)sVar28 >> 3) * 8 + 8;
          *(char **)(this + 0x3a8) = pcVar16 + uVar2 * 8;
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
            pcVar14 = extraout_x0_01;
          }
        }
        puVar26 = *(std::uint64_t **)(*(long *)pSVar6 + lVar24 * 8);
        lVar21 = *(long *)(this + 0x3b0);
        puVar19 = (std::uint64_t *)puVar26[1];
        if (puVar19 == (std::uint64_t *)puVar26[2]) {
          pvVar25 = (void *)*puVar26;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar18 = (long)puVar26[2] - (long)pvVar25;
          uVar20 = lVar18 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar18 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar21 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *puVar26 = pvVar15;
          puVar26[1] = puVar19 + 1;
          puVar26[2] = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar21 + lVar24 * 8);
          puVar26[1] = puVar19 + 1;
        }
        LayerParameter::LayerParameter((LayerParameter *)&local_830);
        pLVar13 = operator_new(0x2d0);
        pcVar14 = (char *)Layer<double>::Layer(pLVar13,(LayerParameter *)&local_830);
        *(std::uint8_t ***)pLVar13 = &PTR__FlattenLayer_00c11ab0;
        puVar19 = *(std::uint64_t **)(this + 0x388);
        if (puVar19 < *(std::uint64_t **)(this + 0x390)) {
          *puVar19 = pLVar13;
          *(std::uint64_t **)(this + 0x388) = puVar19 + 1;
        }
        else {
          pvVar25 = *(void **)(this + 0x380);
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x390) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = pLVar13;
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x380) = pvVar15;
          *(std::uint64_t **)(this + 0x388) = puVar19 + 1;
          *(void **)(this + 0x390) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        pvVar22 = *(vector **)(*(long *)(this + 0x380) + lVar27);
        uVar31 = *(std::uint64_t *)(*(long *)pSVar5 + lVar27);
        uVar30 = *(std::uint64_t *)(*(long *)pSVar6 + lVar27);
        (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,uVar31,uVar30);
        (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,uVar31,uVar30);
        pcVar14 = (char *)Layer<double>::SetLossWeights(pvVar22);
        lVar27 = *(long *)(this + 0x3b0);
        puVar19 = *(std::uint64_t **)(this + 0x3d0);
        if (puVar19 == *(std::uint64_t **)(this + 0x3d8)) {
          pvVar25 = *(void **)pSVar3;
          sVar28 = (long)puVar19 - (long)pvVar25;
          uVar2 = ((long)sVar28 >> 3) + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(std::uint64_t **)(this + 0x3d8) - (long)pvVar25;
          uVar20 = lVar21 >> 2;
          if (uVar2 <= uVar20) {
            uVar2 = uVar20;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar21 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pvVar15 = (void *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
              std::throw_length_error(pcVar14);
              goto LAB_00424ad8;
            }
            pvVar15 = operator_new(uVar2 << 3);
          }
          puVar19 = (std::uint64_t *)((long)pvVar15 + ((long)sVar28 >> 3) * 8);
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          if (0 < (long)sVar28) {
            _memcpy(pvVar15,pvVar25,sVar28);
          }
          *(void **)(this + 0x3c8) = pvVar15;
          *(std::uint64_t **)(this + 0x3d0) = puVar19 + 1;
          *(void **)(this + 0x3d8) = (void *)((long)pvVar15 + uVar2 * 8);
          if (pvVar25 != (void *)0x0) {
            operator_delete(pvVar25);
          }
        }
        else {
          *puVar19 = *(std::uint64_t *)(lVar27 + lVar24 * 8);
          *(std::uint64_t **)(this + 0x3d0) = puVar19 + 1;
        }
        LayerParameter::~LayerParameter((LayerParameter *)&local_830);
        LayerParameter::~LayerParameter((LayerParameter *)&local_598);
        lVar24 = lVar24 + 1;
        local_840 = local_840 + 0x10;
      } while (lVar24 < *(int *)(this + 0x2cc));
    }
    LayerParameter::LayerParameter((LayerParameter *)&local_598);
    pLVar13 = operator_new(0x2e0);
    Layer<double>::Layer(pLVar13,(LayerParameter *)&local_598);
    *(std::uint8_t ***)pLVar13 = &PTR__ConcatLayer_00c10180;
    boost::shared_ptr<caffe::ConcatLayer<double>>::reset<caffe::ConcatLayer<double>>
              ((shared_ptr<caffe::ConcatLayer<double>> *)(this + 0x3e0),(ConcatLayer *)pLVar13);
    pvVar22 = *(vector **)(this + 0x3e0);
    (**(code **)(*(long *)pvVar22 + 0xa0))(pvVar22,pSVar3,param_2);
    (**(code **)(*(long *)pvVar22 + 0x10))(pvVar22,pSVar3,param_2);
    (**(code **)(*(long *)pvVar22 + 0x20))(pvVar22,pSVar3,param_2);
    Layer<double>::SetLossWeights(pvVar22);
    LayerParameter::~LayerParameter((LayerParameter *)&local_598);
  }
  LayerParameter::~LayerParameter((LayerParameter *)local_300);
  SPPParameter::~SPPParameter(aSStack_90);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:914982-915095 @ 00424e00 */
void 
std::
vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
::push_back(vector<boost::shared_ptr<caffe::PoolingLayer<double>>,std::allocator<boost::shared_ptr<caffe::PoolingLayer<double>>>>
            *this,shared_ptr *param_1)

{
  std::uint64_t uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  std::uint64_t *puVar5;
  std::uint64_t uVar6;
  std::uint64_t *puVar7;
  std::uint64_t *puVar8;
  long *plVar9;
  std::uint64_t *puVar10;
  std::uint64_t *puVar11;
  long lVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  
  puVar11 = *(std::uint64_t **)(this + 8);
  if (puVar11 < *(std::uint64_t **)(this + 0x10)) {
    puVar11[1] = 0;
    uVar14 = *(std::uint64_t *)(param_1 + 8);
    uVar13 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)(param_1 + 8) = 0;
    puVar11[1] = uVar14;
    *puVar11 = uVar13;
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t **)(this + 8) = puVar11 + 2;
  }
  else {
    puVar8 = *(std::uint64_t **)this;
    lVar12 = (long)puVar11 - (long)puVar8 >> 4;
    uVar1 = lVar12 + 1;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar4 = (long)*(std::uint64_t **)(this + 0x10) - (long)puVar8;
    uVar6 = lVar4 >> 3;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x7fffffffffffffe < (std::uint64_t)(lVar4 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
        std::throw_length_error((char *)this);
                    /* WARNING: Subroutine does not return */
        ___clang_call_terminate();
      }
      pvVar3 = operator_new(uVar1 << 4);
    }
    puVar5 = (std::uint64_t *)((long)pvVar3 + lVar12 * 0x10);
    uVar14 = *(std::uint64_t *)(param_1 + 8);
    uVar13 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)param_1 = 0;
    *(std::uint64_t *)(param_1 + 8) = 0;
    puVar7 = puVar5 + 2;
    puVar5[1] = uVar14;
    *puVar5 = uVar13;
    if (puVar11 != puVar8) {
      do {
        puVar5[-1] = 0;
        puVar10 = puVar11 + -2;
        uVar14 = puVar11[-1];
        uVar13 = *puVar10;
        puVar11[-1] = 0;
        puVar5[-1] = uVar14;
        puVar5[-2] = uVar13;
        *puVar10 = 0;
        puVar5 = puVar5 + -2;
        puVar11 = puVar10;
      } while (puVar8 != puVar10);
      puVar8 = *(std::uint64_t **)this;
      puVar11 = puVar8;
    }
    puVar10 = *(std::uint64_t **)(this + 8);
    *(std::uint64_t **)this = puVar5;
    *(std::uint64_t **)(this + 8) = puVar7;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar1 * 0x10);
    for (; puVar10 != puVar11; puVar10 = puVar10 + -2) {
      plVar9 = (long *)puVar10[-1];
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
    }
    if (puVar8 != (std::uint64_t *)0x0) {
      operator_delete(puVar8);
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915105-915143 @ 00424f98 */
void 
boost::shared_ptr<caffe::SplitLayer<double>>::reset<caffe::SplitLayer<double>>
          (shared_ptr<caffe::SplitLayer<double>> *this,SplitLayer *param_1)

{
  SplitLayer *pSVar1;
  long *plVar2;
  int iVar3;
  SplitLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::SplitLayer<double>,caffe::SplitLayer<double>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pSVar1 = *(SplitLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(SplitLayer **)this = local_30;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    iVar3 = (int)plVar2[1];
    *(int *)(plVar2 + 1) = iVar3 + -1;
    LORelease();
    if (iVar3 == 1) {
      local_30 = pSVar1;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915153-915191 @ 00425094 */
void 
boost::shared_ptr<caffe::ConcatLayer<double>>::reset<caffe::ConcatLayer<double>>
          (shared_ptr<caffe::ConcatLayer<double>> *this,ConcatLayer *param_1)

{
  ConcatLayer *pCVar1;
  long *plVar2;
  int iVar3;
  ConcatLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::ConcatLayer<double>,caffe::ConcatLayer<double>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pCVar1 = *(ConcatLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(ConcatLayer **)this = local_30;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915202-915395 @ 00425190 */
void 
caffe::SPPLayer<double>::Reshape(SPPLayer<double> *this,vector *param_1,vector *param_2)

{
  SPPParameter *pSVar1;
  std::uint32_t uVar2;
  int iVar3;
  std::uint32_t uVar4;
  ostream *poVar5;
  long lVar6;
  Layer<double> *pLVar7;
  long *plVar8;
  shared_ptr<caffe::PoolingLayer<double>> *this_00;
  vector *pvVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  long lVar13;
  int iVar14;
  std::uint64_t uVar15;
  SPPParameter aSStack_348 [40];
  SPPParameter aSStack_320 [40];
  ostream *local_2f8 [78];
  long local_88 [5];
  
  plVar8 = *(long **)param_1;
  uVar15 = (std::uint64_t)(*(long *)(*plVar8 + 0x38) - *(long *)(*plVar8 + 0x30)) >> 2;
  iVar14 = (int)uVar15;
  do {
    if (iVar14 == 4) {
LAB_004252a0:
      local_88[0] = 0;
      iVar14 = *(int *)(this + 0x2d8);
      iVar3 = Blob<double>::LegacyShape((Blob<double> *)*plVar8,0);
      if ((((iVar14 != iVar3) ||
           (iVar14 = *(int *)(this + 0x2dc),
           iVar3 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,1),
           iVar14 != iVar3)) ||
          (iVar14 = *(int *)(this + 0x2d0),
          iVar3 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,2),
          iVar14 != iVar3)) ||
         ((iVar14 = *(int *)(this + 0x2d4),
          iVar3 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,3),
          iVar14 != iVar3 || (this[0x2f0] == (SPPLayer<double>)0x0)))) {
        uVar4 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,0);
        *(std::uint32_t *)(this + 0x2d8) = uVar4;
        uVar4 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,1);
        *(std::uint32_t *)(this + 0x2dc) = uVar4;
        uVar4 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,2);
        *(std::uint32_t *)(this + 0x2d0) = uVar4;
        uVar4 = Blob<double>::LegacyShape((Blob<double> *)**(std::uint64_t **)param_1,3);
        *(std::uint32_t *)(this + 0x2d4) = uVar4;
        this[0x2f0] = (SPPLayer<double>)0x1;
        pSVar1 = (SPPParameter *)&_SPPParameter_default_instance_;
        if (*(SPPParameter **)(this + 0x1e0) != (SPPParameter *)0x0) {
          pSVar1 = *(SPPParameter **)(this + 0x1e0);
        }
        SPPParameter::SPPParameter((SPPParameter *)local_88,pSVar1);
        if (*(int *)(this + 0x2cc) == 1) {
          uVar4 = *(std::uint32_t *)(this + 0x2d0);
          uVar2 = *(std::uint32_t *)(this + 0x2d4);
          SPPParameter::SPPParameter(aSStack_320,(SPPParameter *)local_88);
          (**(code **)(*(long *)this + 0xb8))(local_2f8,this,0,uVar4,uVar2,aSStack_320);
          SPPParameter::~SPPParameter(aSStack_320);
          this_00 = *(shared_ptr<caffe::PoolingLayer<double>> **)(this + 0x338);
          pLVar7 = operator_new(0x3a0);
          Layer<double>::Layer(pLVar7,(LayerParameter *)local_2f8);
          *(std::uint8_t ***)pLVar7 = &PTR__PoolingLayer_00c171e0;
          *(std::uint64_t *)(pLVar7 + 0x308) = 0;
          *(std::uint64_t *)(pLVar7 + 0x300) = 0;
          *(std::uint64_t *)(pLVar7 + 0x318) = 0;
          *(std::uint64_t *)(pLVar7 + 0x310) = 0;
          *(std::uint64_t *)(pLVar7 + 0x328) = 0;
          *(std::uint64_t *)(pLVar7 + 800) = 0;
          *(std::uint64_t *)(pLVar7 + 0x338) = 0;
          *(std::uint64_t *)(pLVar7 + 0x330) = 0;
          *(std::uint64_t *)(pLVar7 + 0x348) = 0;
          *(std::uint64_t *)(pLVar7 + 0x340) = 0;
          *(std::uint64_t *)(pLVar7 + 0x358) = 0;
          *(std::uint64_t *)(pLVar7 + 0x350) = 0;
          *(std::uint64_t *)(pLVar7 + 0x368) = 0;
          *(std::uint64_t *)(pLVar7 + 0x360) = 0;
          *(std::uint64_t *)(pLVar7 + 0x378) = 0;
          *(std::uint64_t *)(pLVar7 + 0x370) = 0;
          *(std::uint64_t *)(pLVar7 + 0x388) = 0;
          *(std::uint64_t *)(pLVar7 + 0x380) = 0;
          *(std::uint64_t *)(pLVar7 + 0x398) = 0;
          *(std::uint64_t *)(pLVar7 + 0x390) = 0;
          boost::shared_ptr<caffe::PoolingLayer<double>>::reset<caffe::PoolingLayer<double>>
                    (this_00,(PoolingLayer *)pLVar7);
          pvVar9 = (vector *)**(std::uint64_t **)(this + 0x338);
          (**(code **)(*(long *)pvVar9 + 0xa0))(pvVar9,param_1,param_2);
          (**(code **)(*(long *)pvVar9 + 0x10))(pvVar9,param_1,param_2);
          (**(code **)(*(long *)pvVar9 + 0x20))(pvVar9,param_1,param_2);
          Layer<double>::SetLossWeights(pvVar9);
          (**(code **)(*(long *)**(std::uint64_t **)(this + 0x338) + 0x20))
                    ((long *)**(std::uint64_t **)(this + 0x338),param_1,param_2);
          LayerParameter::~LayerParameter((LayerParameter *)local_2f8);
        }
        else {
          (**(code **)(**(long **)(this + 0x2f8) + 0x20))
                    (*(long **)(this + 0x2f8),param_1,this + 0x308);
          if (0 < *(int *)(this + 0x2cc)) {
            lVar13 = 0;
            lVar6 = 0;
            do {
              uVar4 = *(std::uint32_t *)(this + 0x2d0);
              uVar2 = *(std::uint32_t *)(this + 0x2d4);
              SPPParameter::SPPParameter(aSStack_348,(SPPParameter *)local_88);
              (**(code **)(*(long *)this + 0xb8))(local_2f8,this,lVar6,uVar4,uVar2,aSStack_348);
              SPPParameter::~SPPParameter(aSStack_348);
              lVar10 = *(long *)(this + 0x338);
              pLVar7 = operator_new(0x3a0);
              Layer<double>::Layer(pLVar7,(LayerParameter *)local_2f8);
              *(std::uint8_t ***)pLVar7 = &PTR__PoolingLayer_00c171e0;
              *(std::uint64_t *)(pLVar7 + 0x308) = 0;
              *(std::uint64_t *)(pLVar7 + 0x300) = 0;
              *(std::uint64_t *)(pLVar7 + 0x318) = 0;
              *(std::uint64_t *)(pLVar7 + 0x310) = 0;
              *(std::uint64_t *)(pLVar7 + 0x328) = 0;
              *(std::uint64_t *)(pLVar7 + 800) = 0;
              *(std::uint64_t *)(pLVar7 + 0x338) = 0;
              *(std::uint64_t *)(pLVar7 + 0x330) = 0;
              *(std::uint64_t *)(pLVar7 + 0x348) = 0;
              *(std::uint64_t *)(pLVar7 + 0x340) = 0;
              *(std::uint64_t *)(pLVar7 + 0x358) = 0;
              *(std::uint64_t *)(pLVar7 + 0x350) = 0;
              *(std::uint64_t *)(pLVar7 + 0x368) = 0;
              *(std::uint64_t *)(pLVar7 + 0x360) = 0;
              *(std::uint64_t *)(pLVar7 + 0x378) = 0;
              *(std::uint64_t *)(pLVar7 + 0x370) = 0;
              *(std::uint64_t *)(pLVar7 + 0x388) = 0;
              *(std::uint64_t *)(pLVar7 + 0x380) = 0;
              *(std::uint64_t *)(pLVar7 + 0x398) = 0;
              *(std::uint64_t *)(pLVar7 + 0x390) = 0;
              boost::shared_ptr<caffe::PoolingLayer<double>>::reset<caffe::PoolingLayer<double>>
                        ((shared_ptr<caffe::PoolingLayer<double>> *)(lVar10 + lVar13),
                         (PoolingLayer *)pLVar7);
              pvVar9 = *(vector **)(*(long *)(this + 0x338) + lVar13);
              lVar10 = lVar6 * 8;
              uVar12 = *(std::uint64_t *)(*(long *)(this + 800) + lVar10);
              uVar11 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10);
              (**(code **)(*(long *)pvVar9 + 0xa0))(pvVar9,uVar12,uVar11);
              (**(code **)(*(long *)pvVar9 + 0x10))(pvVar9,uVar12,uVar11);
              (**(code **)(*(long *)pvVar9 + 0x20))(pvVar9,uVar12,uVar11);
              Layer<double>::SetLossWeights(pvVar9);
              (**(code **)(**(long **)(*(long *)(this + 0x338) + lVar13) + 0x20))
                        (*(long **)(*(long *)(this + 0x338) + lVar13),
                         *(std::uint64_t *)(*(long *)(this + 800) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10));
              (**(code **)(**(long **)(*(long *)(this + 0x380) + lVar10) + 0x20))
                        (*(long **)(*(long *)(this + 0x380) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x350) + lVar10),
                         *(std::uint64_t *)(*(long *)(this + 0x398) + lVar10));
              LayerParameter::~LayerParameter((LayerParameter *)local_2f8);
              lVar6 = lVar6 + 1;
              lVar13 = lVar13 + 0x10;
            } while (lVar6 < *(int *)(this + 0x2cc));
          }
          (**(code **)(**(long **)(this + 0x3e0) + 0x20))
                    (*(long **)(this + 0x3e0),this + 0x3c8,param_2);
        }
        SPPParameter::~SPPParameter((SPPParameter *)local_88);
      }
      return;
    }
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_2f8,"4 == bottom[0]->num_axes()");
    std::ostream::operator<<(local_2f8[0],4);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_2f8);
    std::ostream::operator<<(poVar5,(int)uVar15);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_2f8);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_2f8);
    if (lVar6 == 0) {
      plVar8 = *(long **)param_1;
      goto LAB_004252a0;
    }
    local_88[0] = lVar6;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_2f8,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
               ,0x94,(CheckOpString *)local_88);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_2f8);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"Input must have 4 axes, ",0x18);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"corresponding to (num, channels, height, width)",0x2f);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_2f8);
    plVar8 = *(long **)param_1;
    uVar15 = (std::uint64_t)(*(long *)(*plVar8 + 0x38) - *(long *)(*plVar8 + 0x30)) >> 2;
    iVar14 = (int)uVar15;
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915405-915443 @ 004256f8 */
void 
boost::shared_ptr<caffe::PoolingLayer<double>>::reset<caffe::PoolingLayer<double>>
          (shared_ptr<caffe::PoolingLayer<double>> *this,PoolingLayer *param_1)

{
  PoolingLayer *pPVar1;
  long *plVar2;
  int iVar3;
  PoolingLayer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::PoolingLayer<double>,caffe::PoolingLayer<double>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pPVar1 = *(PoolingLayer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(PoolingLayer **)this = local_30;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    iVar3 = (int)plVar2[1];
    *(int *)(plVar2 + 1) = iVar3 + -1;
    LORelease();
    if (iVar3 == 1) {
      local_30 = pPVar1;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915454-915487 @ 004257f4 */
void caffe::SPPLayer<double>::Forward_cpu(vector *param_1,vector *param_2)

{
  vector *pvVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (*(int *)(param_1 + 0x2cc) == 1) {
    pvVar1 = (vector *)**(std::uint64_t **)(param_1 + 0x338);
  }
  else {
    Layer<double>::Forward(*(vector **)(param_1 + 0x2f8),param_2);
    if (0 < *(int *)(param_1 + 0x2cc)) {
      lVar2 = 0;
      lVar3 = 0;
      do {
        lVar4 = lVar3 * 8;
        Layer<double>::Forward
                  (*(vector **)(*(long *)(param_1 + 0x338) + lVar2),
                   *(vector **)(*(long *)(param_1 + 800) + lVar4));
        Layer<double>::Forward
                  (*(vector **)(*(long *)(param_1 + 0x380) + lVar4),
                   *(vector **)(*(long *)(param_1 + 0x350) + lVar4));
        lVar3 = lVar3 + 1;
        lVar2 = lVar2 + 0x10;
      } while (lVar3 < *(int *)(param_1 + 0x2cc));
    }
    pvVar1 = *(vector **)(param_1 + 0x3e0);
    param_2 = param_1 + 0x3c8;
  }
  Layer<double>::Forward(pvVar1,param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915498-915671 @ 004258b8 */
void 
caffe::SPPLayer<double>::Backward_cpu
          (SPPLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint64_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  long lVar4;
  void *pvVar5;
  ostream *poVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  std::uint64_t uVar8;
  long lVar9;
  long *plVar10;
  std::uint64_t uVar11;
  size_t sVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  long lVar15;
  void *local_88;
  std::uint64_t local_80;
  long local_78;
  LogMessageFatal aLStack_70 [16];
  
  if ((**(byte **)param_2 & 1) == 0) {
    return;
  }
  uVar3 = *(std::uint32_t *)(this + 0x2cc);
  uVar8 = (std::uint64_t)(int)uVar3;
  if (uVar3 == 1) {
    plVar10 = (long *)**(std::uint64_t **)(this + 0x338);
    lVar4 = Caffe::Get();
    if (*(int *)(lVar4 + 0x10) == 1) {
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x98);
    }
    else {
      if (*(int *)(lVar4 + 0x10) != 0) {
        google::LogMessageFatal::LogMessageFatal
                  ((LogMessageFatal *)&local_88,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)&local_88);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_88);
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x90);
    }
                    /* WARNING: Could not recover jumptable at 0x00425a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar10,param_1,param_2,param_3);
    return;
  }
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar11 = uVar8 - 1 >> 6;
    lVar4 = uVar11 + 1;
    pvVar5 = operator_new(lVar4 * 8);
    uVar1 = 0;
    if (0x40 < uVar3) {
      uVar1 = uVar11;
    }
    *(std::uint64_t *)((long)pvVar5 + uVar1 * 8) = 0;
    sVar12 = (uVar8 >> 6) * 8;
    local_88 = pvVar5;
    local_80 = uVar8;
    local_78 = lVar4;
    _memset(pvVar5,0xff,sVar12);
    if ((uVar8 & 0x3f) != 0) {
      *(std::uint64_t *)((long)pvVar5 + sVar12) =
           *(std::uint64_t *)((long)pvVar5 + sVar12) | 0xffffffffffffffffU >> (-(uVar8 & 0x3f) & 0x3f);
    }
  }
  plVar10 = *(long **)(this + 0x3e0);
  lVar4 = Caffe::Get();
  if (*(int *)(lVar4 + 0x10) == 1) {
    (**(code **)(*plVar10 + 0x98))(plVar10,param_1,&local_88,this + 0x3c8);
  }
  else {
    if (*(int *)(lVar4 + 0x10) != 0) {
      google::LogMessageFatal::LogMessageFatal
                (aLStack_70,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                 ,0x1f6);
      poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"Unknown caffe mode.",0x13);
      google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      iVar2 = *(int *)(this + 0x2cc);
      goto joined_r0x004259d8;
    }
    (**(code **)(*plVar10 + 0x90))(plVar10,param_1,&local_88);
  }
  iVar2 = *(int *)(this + 0x2cc);
joined_r0x004259d8:
  if (0 < iVar2) {
    lVar15 = 0;
    lVar4 = 0;
    do {
      lVar9 = lVar4 * 8;
      plVar10 = *(long **)(*(long *)(this + 0x380) + lVar9);
      uVar14 = *(std::uint64_t *)(*(long *)(this + 0x398) + lVar9);
      uVar13 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar9);
      lVar7 = Caffe::Get();
      if (*(int *)(lVar7 + 0x10) == 1) {
        (**(code **)(*plVar10 + 0x98))(plVar10,uVar14,param_2,uVar13);
      }
      else if (*(int *)(lVar7 + 0x10) == 0) {
        (**(code **)(*plVar10 + 0x90))(plVar10,uVar14,param_2,uVar13);
      }
      else {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      }
      plVar10 = *(long **)(*(long *)(this + 0x338) + lVar15);
      uVar14 = *(std::uint64_t *)(*(long *)(this + 0x350) + lVar9);
      uVar13 = *(std::uint64_t *)(*(long *)(this + 800) + lVar9);
      lVar7 = Caffe::Get();
      if (*(int *)(lVar7 + 0x10) == 1) {
        (**(code **)(*plVar10 + 0x98))(plVar10,uVar14,param_2,uVar13);
      }
      else if (*(int *)(lVar7 + 0x10) == 0) {
        (**(code **)(*plVar10 + 0x90))(plVar10,uVar14,param_2,uVar13);
      }
      else {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                   ,0x1f6);
        poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar6,"Unknown caffe mode.",0x13);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
      }
      lVar4 = lVar4 + 1;
      lVar15 = lVar15 + 0x10;
    } while (lVar4 < *(int *)(this + 0x2cc));
  }
  plVar10 = *(long **)(this + 0x2f8);
  lVar4 = Caffe::Get();
  if (*(int *)(lVar4 + 0x10) == 1) {
    (**(code **)(*plVar10 + 0x98))(plVar10,this + 0x308,param_2,param_3);
  }
  else if (*(int *)(lVar4 + 0x10) == 0) {
    (**(code **)(*plVar10 + 0x90))(plVar10,this + 0x308,param_2);
  }
  else {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
               ,0x1f6);
    poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,"Unknown caffe mode.",0x13);
    google::LogMessageFatal::~LogMessageFatal(aLStack_70);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915680-915796 @ 00425d20 */
void caffe::SPPLayer<double>::GetPoolingParam
               (LayerParameter *param_1,std::uint64_t param_2,std::uint64_t param_3_00,int param_3,
               int param_5,long param_6)

{
  int iVar1;
  ostream *poVar2;
  PoolingParameter *pPVar3;
  std::uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  LogMessageFatal aLStack_70 [16];
  
  LayerParameter::LayerParameter(param_1);
  dVar8 = (double)_ldexp(0x3ff0000000000000,param_3_00);
  iVar7 = (int)dVar8;
  iVar6 = (int)((double)param_5 / (double)iVar7);
  param_5 = iVar6 * iVar7 - param_5;
  iVar1 = param_5 + 2;
  if (-1 < param_5 + 1) {
    iVar1 = param_5 + 1;
  }
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  pPVar3 = *(PoolingParameter **)(param_1 + 0x180);
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  iVar5 = (int)((double)param_3 / (double)iVar7);
  param_3 = iVar5 * iVar7 - param_3;
  iVar7 = param_3 + 2;
  if (-1 < param_3 + 1) {
    iVar7 = param_3 + 1;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x80;
  *(int *)(pPVar3 + 0x34) = iVar7 >> 1;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x100;
  *(int *)(pPVar3 + 0x38) = iVar1 >> 1;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 8;
  *(int *)(pPVar3 + 0x24) = iVar5;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x10;
  *(int *)(pPVar3 + 0x28) = iVar6;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x20;
  *(int *)(pPVar3 + 0x2c) = iVar5;
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
  if (pPVar3 == (PoolingParameter *)0x0) {
    pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
    *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
  }
  *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 0x40;
  *(int *)(pPVar3 + 0x30) = iVar6;
  iVar1 = *(int *)(param_6 + 0x1c);
  if (iVar1 == 0) {
    *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
    if (pPVar3 == (PoolingParameter *)0x0) {
      pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
      *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
    }
    *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
    *(std::uint32_t *)(pPVar3 + 0x18) = 0;
  }
  else {
    if (iVar1 == 1) {
      *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
      if (pPVar3 == (PoolingParameter *)0x0) {
        pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
        *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
      }
      *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
      uVar4 = 1;
    }
    else {
      if (iVar1 != 2) {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/spp_layer.cpp"
                   ,0x3a);
        poVar2 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar2,"Unknown pooling method.",0x17);
        google::LogMessageFatal::~LogMessageFatal(aLStack_70);
        return;
      }
      *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 0x800000;
      if (pPVar3 == (PoolingParameter *)0x0) {
        pPVar3 = google::protobuf::Arena::Create<caffe::PoolingParameter>((Arena *)0x0);
        *(PoolingParameter **)(param_1 + 0x180) = pPVar3;
      }
      *(std::uint32_t *)(pPVar3 + 0x10) = *(std::uint32_t *)(pPVar3 + 0x10) | 1;
      uVar4 = 2;
    }
    *(std::uint32_t *)(pPVar3 + 0x18) = uVar4;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915806-915815 @ 0042601c */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915824-915835 @ 00426068 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915844-915851 @ 00426094 */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x004260a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915862-915893 @ 004260ac */
void boost::detail::sp_pointer_construct<caffe::PoolingLayer<float>,caffe::PoolingLayer<float>>
               (shared_ptr *param_1,PoolingLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c17180;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915904-915935 @ 0042617c */
void boost::detail::sp_pointer_construct<caffe::SplitLayer<float>,caffe::SplitLayer<float>>
               (shared_ptr *param_1,SplitLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c15b50;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915946-915977 @ 0042624c */
void boost::detail::sp_pointer_construct<caffe::ConcatLayer<float>,caffe::ConcatLayer<float>>
               (shared_ptr *param_1,ConcatLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c10120;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:915988-916019 @ 0042631c */
void boost::detail::sp_pointer_construct<caffe::PoolingLayer<double>,caffe::PoolingLayer<double>>
               (shared_ptr *param_1,PoolingLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c172c0;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916030-916061 @ 004263ec */
void boost::detail::sp_pointer_construct<caffe::SplitLayer<double>,caffe::SplitLayer<double>>
               (shared_ptr *param_1,SplitLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c15c90;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916072-916103 @ 004264bc */
void boost::detail::sp_pointer_construct<caffe::ConcatLayer<double>,caffe::ConcatLayer<double>>
               (shared_ptr *param_1,ConcatLayer *param_2,shared_count *param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  long *plVar3;
  
  puVar2 = operator_new(0x18);
  puVar2[1] = 0x100000001;
  *puVar2 = &PTR__sp_counted_impl_p_00c10260;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916112-916122 @ 0042658c */
void 
caffe::SumOfProductLossLayer<float>::SumOfProductLossLayer
          (SumOfProductLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SumOfProductLossLayer_00c111f0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916131-916141 @ 004265ac */
void 
caffe::SumOfProductLossLayer<float>::SumOfProductLossLayer
          (SumOfProductLossLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__SumOfProductLossLayer_00c111f0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916152-916196 @ 004265cc */
void 
caffe::SumOfProductLossLayer<float>::Reshape
          (SumOfProductLossLayer<float> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  Blob<float> *pBVar3;
  ostream *poVar4;
  long lVar5;
  ostream *local_58 [2];
  long local_48;
  
  LossLayer<float>::Reshape((LossLayer<float> *)this,param_1,param_2);
  while( true ) {
    pBVar3 = (Blob<float> *)**(std::uint64_t **)param_1;
    iVar1 = Blob<float>::count(pBVar3,1,(int)((std::uint64_t)(*(long *)(pBVar3 + 0x38) -
                                                     *(long *)(pBVar3 + 0x30)) >> 2));
    pBVar3 = *(Blob<float> **)(*(long *)param_1 + 8);
    iVar2 = Blob<float>::count(pBVar3,1,(int)((std::uint64_t)(*(long *)(pBVar3 + 0x38) -
                                                     *(long *)(pBVar3 + 0x30)) >> 2));
    if (iVar1 == iVar2) {
      return;
    }
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_58,"bottom[0]->count(1) == bottom[1]->count(1)");
    std::ostream::operator<<(local_58[0],iVar1);
    poVar4 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_58);
    std::ostream::operator<<(poVar4,iVar2);
    lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_58);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_58);
    if (lVar5 == 0) break;
    local_48 = lVar5;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_58,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
               ,0x13,(CheckOpString *)&local_48);
    poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)local_58);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar4,"Inputs must have the same dimension.",0x24);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_58);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916207-916260 @ 00426708 */
void caffe::SumOfProductLossLayer<float>::Forward_cpu(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  Blob<float> *pBVar4;
  ostream *poVar5;
  long lVar6;
  float *pfVar7;
  std::uint64_t *in_x2;
  CheckOpString *in_x3;
  float fVar8;
  ostream *local_78 [2];
  long local_68;
  
  while( true ) {
    pBVar4 = (Blob<float> *)**(std::uint64_t **)param_2;
    iVar2 = Blob<float>::count(pBVar4,1,(int)((std::uint64_t)(*(long *)(pBVar4 + 0x38) -
                                                     *(long *)(pBVar4 + 0x30)) >> 2));
    pBVar4 = *(Blob<float> **)(*(long *)param_2 + 8);
    iVar3 = Blob<float>::count(pBVar4,1,(int)((std::uint64_t)(*(long *)(pBVar4 + 0x38) -
                                                     *(long *)(pBVar4 + 0x30)) >> 2));
    if (iVar2 == iVar3) break;
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_78,"bottom[0]->count(1) == bottom[1]->count(1)");
    std::ostream::operator<<(local_78[0],iVar2);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
    std::ostream::operator<<(poVar5,iVar3);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78);
    local_68 = lVar6;
    if (lVar6 == 0) goto LAB_0042680c;
    in_x3 = (CheckOpString *)&local_68;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
               ,0x1a,in_x3);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Inputs must have the same dimension.",0x24);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
  }
  local_68 = 0;
LAB_0042680c:
  uVar1 = *(std::uint32_t *)((Blob<float> *)**(std::uint64_t **)param_2 + 0x48);
  iVar2 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  pfVar7 = (float *)Blob<float>::cpu_data(*(Blob<float> **)(*(long *)param_2 + 8));
  fVar8 = caffe_cpu_dot<float>((caffe *)(std::uint64_t)uVar1,iVar2,pfVar7,(float *)in_x3);
  pfVar7 = (float *)Blob<float>::mutable_cpu_data(*(Blob<float> **)*in_x2);
  *pfVar7 = fVar8;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916271-916286 @ 00426898 */
void caffe::SumOfProductLossLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
             ,0x3d);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916297-916327 @ 00426904 */
void 
caffe::SumOfProductLossLayer<float>::Backward_cpu
          (SumOfProductLossLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  float *pfVar2;
  vector *pvVar3;
  std::uint32_t uVar4;
  float fVar5;
  
  pvVar3 = param_3;
  pfVar2 = (float *)Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_1);
  fVar5 = *pfVar2;
  uVar4 = (std::uint32_t)**(std::uint64_t **)param_2;
  if ((**(std::uint64_t **)param_2 & 1) != 0) {
    uVar4 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    iVar1 = Blob<float>::cpu_data((Blob<float> *)(*(long **)param_3)[1]);
    pfVar2 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    caffe_cpu_axpby<float>((caffe *)(std::uint64_t)uVar4,iVar1,fVar5,pfVar2,0.0,(float *)pvVar3);
    uVar4 = (std::uint32_t)**(std::uint64_t **)param_2;
  }
  if ((uVar4 >> 1 & 1) == 0) {
    return;
  }
  uVar4 = *(std::uint32_t *)((*(std::uint64_t **)param_3)[1] + 0x48);
  iVar1 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_3);
  pfVar2 = (float *)Blob<float>::mutable_cpu_diff(*(Blob<float> **)(*(long *)param_3 + 8));
  caffe_cpu_axpby<float>((caffe *)(std::uint64_t)uVar4,iVar1,fVar5,pfVar2,0.0,(float *)pvVar3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916338-916354 @ 004269dc */
void caffe::SumOfProductLossLayer<float>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
             ,0x3d);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916363-916373 @ 00426a48 */
void 
caffe::SumOfProductLossLayer<double>::SumOfProductLossLayer
          (SumOfProductLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SumOfProductLossLayer_00c11330;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916382-916392 @ 00426a68 */
void 
caffe::SumOfProductLossLayer<double>::SumOfProductLossLayer
          (SumOfProductLossLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__SumOfProductLossLayer_00c11330;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916403-916447 @ 00426a88 */
void 
caffe::SumOfProductLossLayer<double>::Reshape
          (SumOfProductLossLayer<double> *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  Blob<double> *pBVar3;
  ostream *poVar4;
  long lVar5;
  ostream *local_58 [2];
  long local_48;
  
  LossLayer<double>::Reshape((LossLayer<double> *)this,param_1,param_2);
  while( true ) {
    pBVar3 = (Blob<double> *)**(std::uint64_t **)param_1;
    iVar1 = Blob<double>::count(pBVar3,1,(int)((std::uint64_t)(*(long *)(pBVar3 + 0x38) -
                                                      *(long *)(pBVar3 + 0x30)) >> 2));
    pBVar3 = *(Blob<double> **)(*(long *)param_1 + 8);
    iVar2 = Blob<double>::count(pBVar3,1,(int)((std::uint64_t)(*(long *)(pBVar3 + 0x38) -
                                                      *(long *)(pBVar3 + 0x30)) >> 2));
    if (iVar1 == iVar2) {
      return;
    }
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_58,"bottom[0]->count(1) == bottom[1]->count(1)");
    std::ostream::operator<<(local_58[0],iVar1);
    poVar4 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_58);
    std::ostream::operator<<(poVar4,iVar2);
    lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_58);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_58);
    if (lVar5 == 0) break;
    local_48 = lVar5;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_58,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
               ,0x13,(CheckOpString *)&local_48);
    poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)local_58);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar4,"Inputs must have the same dimension.",0x24);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_58);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916458-916511 @ 00426bc4 */
void caffe::SumOfProductLossLayer<double>::Forward_cpu(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  Blob<double> *pBVar4;
  ostream *poVar5;
  long lVar6;
  double *pdVar7;
  std::uint64_t *in_x2;
  CheckOpString *in_x3;
  double dVar8;
  ostream *local_78 [2];
  long local_68;
  
  while( true ) {
    pBVar4 = (Blob<double> *)**(std::uint64_t **)param_2;
    iVar2 = Blob<double>::count(pBVar4,1,(int)((std::uint64_t)(*(long *)(pBVar4 + 0x38) -
                                                      *(long *)(pBVar4 + 0x30)) >> 2));
    pBVar4 = *(Blob<double> **)(*(long *)param_2 + 8);
    iVar3 = Blob<double>::count(pBVar4,1,(int)((std::uint64_t)(*(long *)(pBVar4 + 0x38) -
                                                      *(long *)(pBVar4 + 0x30)) >> 2));
    if (iVar2 == iVar3) break;
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_78,"bottom[0]->count(1) == bottom[1]->count(1)");
    std::ostream::operator<<(local_78[0],iVar2);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
    std::ostream::operator<<(poVar5,iVar3);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78);
    local_68 = lVar6;
    if (lVar6 == 0) goto LAB_00426cc8;
    in_x3 = (CheckOpString *)&local_68;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
               ,0x1a,in_x3);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Inputs must have the same dimension.",0x24);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
  }
  local_68 = 0;
LAB_00426cc8:
  uVar1 = *(std::uint32_t *)((Blob<double> *)**(std::uint64_t **)param_2 + 0x48);
  iVar2 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  pdVar7 = (double *)Blob<double>::cpu_data(*(Blob<double> **)(*(long *)param_2 + 8));
  dVar8 = caffe_cpu_dot<double>((caffe *)(std::uint64_t)uVar1,iVar2,pdVar7,(double *)in_x3);
  pdVar7 = (double *)Blob<double>::mutable_cpu_data(*(Blob<double> **)*in_x2);
  *pdVar7 = dVar8;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916522-916537 @ 00426d54 */
void caffe::SumOfProductLossLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
             ,0x3d);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916548-916578 @ 00426dc0 */
void 
caffe::SumOfProductLossLayer<double>::Backward_cpu
          (SumOfProductLossLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  int iVar1;
  double *pdVar2;
  vector *pvVar3;
  std::uint32_t uVar4;
  double dVar5;
  
  pvVar3 = param_3;
  pdVar2 = (double *)Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_1);
  dVar5 = *pdVar2;
  uVar4 = (std::uint32_t)**(std::uint64_t **)param_2;
  if ((**(std::uint64_t **)param_2 & 1) != 0) {
    uVar4 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    iVar1 = Blob<double>::cpu_data((Blob<double> *)(*(long **)param_3)[1]);
    pdVar2 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    caffe_cpu_axpby<double>((caffe *)(std::uint64_t)uVar4,iVar1,dVar5,pdVar2,0.0,(double *)pvVar3);
    uVar4 = (std::uint32_t)**(std::uint64_t **)param_2;
  }
  if ((uVar4 >> 1 & 1) == 0) {
    return;
  }
  uVar4 = *(std::uint32_t *)((*(std::uint64_t **)param_3)[1] + 0x48);
  iVar1 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_3);
  pdVar2 = (double *)Blob<double>::mutable_cpu_diff(*(Blob<double> **)(*(long *)param_3 + 8));
  caffe_cpu_axpby<double>((caffe *)(std::uint64_t)uVar4,iVar1,dVar5,pdVar2,0.0,(double *)pvVar3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916589-916605 @ 00426e98 */
void caffe::SumOfProductLossLayer<double>::Backward_gpu
               (vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/sum_of_product_loss_layer.cpp"
             ,0x3d);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916615-916624 @ 00426f04 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916633-916644 @ 00426f50 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916653-916660 @ 00426f7c */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00426f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916669-916677 @ 00426f94 */
void  caffe::TanHLayer<float>::TanHLayer(TanHLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TanHLayer_00c17820;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916686-916694 @ 00426fb4 */
void  caffe::TanHLayer<float>::TanHLayer(TanHLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TanHLayer_00c17820;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916705-916727 @ 00426fd4 */
void 
caffe::TanHLayer<float>::Forward_cpu(TanHLayer<float> *this,vector *param_1,vector *param_2)

{
  std::uint32_t *puVar1;
  std::uint32_t *puVar2;
  std::uint64_t uVar3;
  std::uint32_t uVar4;
  
  puVar1 = (std::uint32_t *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
  puVar2 = (std::uint32_t *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  uVar3 = (std::uint64_t)*(std::uint32_t *)(**(long **)param_1 + 0x48);
  if (0 < (int)*(std::uint32_t *)(**(long **)param_1 + 0x48)) {
    do {
      uVar4 = _tanhf(*puVar1);
      *puVar2 = uVar4;
      uVar3 = uVar3 - 1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916738-916753 @ 00427044 */
void caffe::TanHLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tanh_layer.cpp"
             ,0x27);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916764-916865 @ 004270b0 */
TanHLayer<float> * 
caffe::TanHLayer<float>::Backward_cpu
          (TanHLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  TanHLayer<float> *pTVar2;
  TanHLayer<float> *pTVar3;
  std::uint64_t uVar4;
  long lVar5;
  std::uint64_t uVar6;
  TanHLayer<float> *pTVar7;
  TanHLayer<float> *pTVar8;
  TanHLayer<float> *pTVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  std::uint64_t uVar21;
  std::uint64_t uVar22;
  std::uint64_t uVar23;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pTVar2 = (TanHLayer<float> *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
    pTVar3 = (TanHLayer<float> *)Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_1);
    this = (TanHLayer<float> *)
           Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    uVar1 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    uVar4 = (std::uint64_t)uVar1;
    if (0 < (int)uVar1) {
      if (uVar1 < 8) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        lVar5 = uVar4 * 4;
        if ((pTVar2 + lVar5 <= this || this + lVar5 <= pTVar2) &&
           (pTVar3 + lVar5 <= this || this + lVar5 <= pTVar3)) {
          uVar6 = uVar4 & 0xfffffff8;
          pTVar7 = pTVar2 + 0x10;
          pTVar8 = pTVar3 + 0x10;
          pTVar9 = this + 0x10;
          auVar12 = NEON_fmov(0x3f800000,4);
          uVar11 = uVar6;
          do {
            uVar21 = *(std::uint64_t *)(pTVar8 + -0x10);
            uVar23 = *(std::uint64_t *)(pTVar8 + 8);
            uVar22 = *(std::uint64_t *)pTVar8;
            fVar13 = (float)*(std::uint64_t *)(pTVar7 + -0x10);
            fVar14 = (float)((std::uint64_t)*(std::uint64_t *)(pTVar7 + -0x10) >> 0x20);
            fVar15 = (float)*(std::uint64_t *)(pTVar7 + -8);
            fVar16 = (float)((std::uint64_t)*(std::uint64_t *)(pTVar7 + -8) >> 0x20);
            fVar17 = (float)*(std::uint64_t *)pTVar7;
            fVar18 = (float)((std::uint64_t)*(std::uint64_t *)pTVar7 >> 0x20);
            fVar19 = (float)*(std::uint64_t *)(pTVar7 + 8);
            fVar20 = (float)((std::uint64_t)*(std::uint64_t *)(pTVar7 + 8) >> 0x20);
            *(std::uint64_t *)(pTVar9 + -8) =
                 CONCAT44((float)((std::uint64_t)*(std::uint64_t *)(pTVar8 + -8) >> 0x20) *
                          (auVar12._12_4_ - fVar16 * fVar16),
                          (float)*(std::uint64_t *)(pTVar8 + -8) * (auVar12._8_4_ - fVar15 * fVar15));
            *(std::uint64_t *)(pTVar9 + -0x10) =
                 CONCAT44((float)((std::uint64_t)uVar21 >> 0x20) * (auVar12._4_4_ - fVar14 * fVar14),
                          (float)uVar21 * (auVar12._0_4_ - fVar13 * fVar13));
            *(std::uint64_t *)(pTVar9 + 8) =
                 CONCAT44((float)((std::uint64_t)uVar23 >> 0x20) * (auVar12._12_4_ - fVar20 * fVar20),
                          (float)uVar23 * (auVar12._8_4_ - fVar19 * fVar19));
            *(std::uint64_t *)pTVar9 =
                 CONCAT44((float)((std::uint64_t)uVar22 >> 0x20) * (auVar12._4_4_ - fVar18 * fVar18),
                          (float)uVar22 * (auVar12._0_4_ - fVar17 * fVar17));
            pTVar7 = pTVar7 + 0x20;
            pTVar8 = pTVar8 + 0x20;
            pTVar9 = pTVar9 + 0x20;
            uVar11 = uVar11 - 8;
          } while (uVar11 != 0);
          if (uVar6 == uVar4) {
            return this;
          }
        }
      }
      lVar10 = uVar6 * 4;
      lVar5 = uVar4 - uVar6;
      pTVar7 = this + lVar10;
      pTVar3 = pTVar3 + lVar10;
      pTVar2 = pTVar2 + lVar10;
      do {
        *(float *)pTVar7 = *(float *)pTVar3 * (1.0 - *(float *)pTVar2 * *(float *)pTVar2);
        lVar5 = lVar5 + -1;
        pTVar7 = pTVar7 + 4;
        pTVar3 = pTVar3 + 4;
        pTVar2 = pTVar2 + 4;
      } while (lVar5 != 0);
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916876-916891 @ 00427208 */
void caffe::TanHLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tanh_layer.cpp"
             ,0x27);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916900-916908 @ 00427274 */
void  caffe::TanHLayer<double>::TanHLayer(TanHLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TanHLayer_00c17960;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916917-916925 @ 00427294 */
void  caffe::TanHLayer<double>::TanHLayer(TanHLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TanHLayer_00c17960;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916936-916958 @ 004272b4 */
void 
caffe::TanHLayer<double>::Forward_cpu(TanHLayer<double> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  
  puVar1 = (std::uint64_t *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
  puVar2 = (std::uint64_t *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  uVar3 = (std::uint64_t)*(std::uint32_t *)(**(long **)param_1 + 0x48);
  if (0 < (int)*(std::uint32_t *)(**(long **)param_1 + 0x48)) {
    do {
      uVar4 = _tanh(*puVar1);
      *puVar2 = uVar4;
      uVar3 = uVar3 - 1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916969-916984 @ 00427324 */
void caffe::TanHLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tanh_layer.cpp"
             ,0x27);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:916995-917079 @ 00427390 */
TanHLayer<double> * 
caffe::TanHLayer<double>::Backward_cpu
          (TanHLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  TanHLayer<double> *pTVar2;
  TanHLayer<double> *pTVar3;
  std::uint64_t uVar4;
  long lVar5;
  std::uint64_t uVar6;
  TanHLayer<double> *pTVar7;
  TanHLayer<double> *pTVar8;
  TanHLayer<double> *pTVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pTVar2 = (TanHLayer<double> *)Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
    pTVar3 = (TanHLayer<double> *)Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_1);
    this = (TanHLayer<double> *)
           Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    uVar1 = *(std::uint32_t *)(**(long **)param_3 + 0x48);
    uVar4 = (std::uint64_t)uVar1;
    if (0 < (int)uVar1) {
      if (uVar1 < 4) {
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
        lVar5 = uVar4 * 8;
        if ((pTVar2 + lVar5 <= this || this + lVar5 <= pTVar2) &&
           (pTVar3 + lVar5 <= this || this + lVar5 <= pTVar3)) {
          uVar6 = uVar4 & 0xfffffffc;
          pTVar7 = pTVar2 + 0x10;
          pTVar8 = pTVar3 + 0x10;
          pTVar9 = this + 0x10;
          auVar12 = NEON_fmov(0x3ff0000000000000,8);
          uVar11 = uVar6;
          do {
            dVar13 = *(double *)(pTVar7 + -0x10);
            dVar15 = *(double *)(pTVar7 + 8);
            dVar14 = *(double *)pTVar7;
            dVar16 = *(double *)(pTVar8 + -0x10);
            dVar18 = *(double *)(pTVar8 + 8);
            dVar17 = *(double *)pTVar8;
            *(double *)(pTVar9 + -8) =
                 *(double *)(pTVar8 + -8) *
                 (auVar12._8_8_ - *(double *)(pTVar7 + -8) * *(double *)(pTVar7 + -8));
            *(double *)(pTVar9 + -0x10) = dVar16 * (auVar12._0_8_ - dVar13 * dVar13);
            *(double *)(pTVar9 + 8) = dVar18 * (auVar12._8_8_ - dVar15 * dVar15);
            *(double *)pTVar9 = dVar17 * (auVar12._0_8_ - dVar14 * dVar14);
            pTVar7 = pTVar7 + 0x20;
            pTVar8 = pTVar8 + 0x20;
            pTVar9 = pTVar9 + 0x20;
            uVar11 = uVar11 - 4;
          } while (uVar11 != 0);
          if (uVar6 == uVar4) {
            return this;
          }
        }
      }
      lVar10 = uVar6 * 8;
      lVar5 = uVar4 - uVar6;
      pTVar7 = this + lVar10;
      pTVar3 = pTVar3 + lVar10;
      pTVar2 = pTVar2 + lVar10;
      do {
        *(double *)pTVar7 = *(double *)pTVar3 * (1.0 - *(double *)pTVar2 * *(double *)pTVar2);
        lVar5 = lVar5 + -1;
        pTVar7 = pTVar7 + 8;
        pTVar3 = pTVar3 + 8;
        pTVar2 = pTVar2 + 8;
      } while (lVar5 != 0);
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917090-917105 @ 004274e8 */
void caffe::TanHLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tanh_layer.cpp"
             ,0x27);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917115-917124 @ 00427554 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917133-917144 @ 004275a0 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917153-917162 @ 004275cc */
void 
caffe::ThresholdLayer<float>::ThresholdLayer(ThresholdLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__ThresholdLayer_00c15f80;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917171-917180 @ 004275ec */
void 
caffe::ThresholdLayer<float>::ThresholdLayer(ThresholdLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__ThresholdLayer_00c15f80;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917191-917202 @ 0042760c */
void caffe::ThresholdLayer<float>::LayerSetUp(vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  
  puVar1 = &_ThresholdParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x1c0) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(param_1 + 0x1c0);
  }
  *(std::uint32_t *)(param_1 + 0x2cc) = *(std::uint32_t *)(puVar1 + 3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917213-917313 @ 0042762c */
void 
caffe::ThresholdLayer<float>::Forward_cpu
          (ThresholdLayer<float> *this,vector *param_1,vector *param_2)

{
  ThresholdLayer<float> *pTVar1;
  std::uint32_t uVar2;
  float fVar3;
  ThresholdLayer<float> *pTVar4;
  ThresholdLayer<float> *pTVar5;
  std::uint64_t uVar6;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  ThresholdLayer<float> *pTVar10;
  ThresholdLayer<float> *pTVar11;
  std::uint8_t auVar12 [16];
  int iVar13;
  std::uint32_t uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  pTVar4 = (ThresholdLayer<float> *)Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_1);
  pTVar5 = (ThresholdLayer<float> *)
           Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  uVar2 = *(std::uint32_t *)(**(long **)param_1 + 0x48);
  uVar6 = (std::uint64_t)uVar2;
  if (0 < (int)uVar2) {
    pTVar1 = this + 0x2cc;
    if (uVar2 < 4) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      if ((pTVar4 + uVar6 * 4 <= pTVar5 || pTVar5 + uVar6 * 4 <= pTVar4) &&
         (this + 0x2cd <= pTVar5 || pTVar5 + uVar6 * 4 <= pTVar1)) {
        uVar8 = uVar6 & 0xfffffffc;
        fVar3 = *(float *)pTVar1;
        auVar12 = NEON_fmov(0x3f800000,4);
        uVar9 = uVar8;
        pTVar10 = pTVar5;
        pTVar11 = pTVar4;
        do {
          iVar13 = -(std::uint32_t)(fVar3 < (float)*(std::uint64_t *)pTVar11);
          iVar15 = -(std::uint32_t)(fVar3 < (float)((std::uint64_t)*(std::uint64_t *)pTVar11 >> 0x20));
          iVar16 = -(std::uint32_t)(fVar3 < (float)*(std::uint64_t *)(pTVar11 + 8));
          iVar17 = -(std::uint32_t)(fVar3 < (float)((std::uint64_t)*(std::uint64_t *)(pTVar11 + 8) >> 0x20));
          *(std::uint64_t *)(pTVar10 + 8) =
               CONCAT17(auVar12[0xf] & (byte)((std::uint32_t)iVar17 >> 0x18),
                        CONCAT16(auVar12[0xe] & (byte)((std::uint32_t)iVar17 >> 0x10),
                                 CONCAT15(auVar12[0xd] & (byte)((std::uint32_t)iVar17 >> 8),
                                          CONCAT14(auVar12[0xc] & (byte)iVar17,
                                                   CONCAT13(auVar12[0xb] &
                                                            (byte)((std::uint32_t)iVar16 >> 0x18),
                                                            CONCAT12(auVar12[10] &
                                                                     (byte)((std::uint32_t)iVar16 >> 0x10),
                                                                     CONCAT11(auVar12[9] &
                                                                              (byte)((std::uint32_t)iVar16 >>
                                                                                    8),auVar12[8] &
                                                                                       (byte)iVar16)
                                                                    ))))));
          *(std::uint64_t *)pTVar10 =
               CONCAT17(auVar12[7] & (byte)((std::uint32_t)iVar15 >> 0x18),
                        CONCAT16(auVar12[6] & (byte)((std::uint32_t)iVar15 >> 0x10),
                                 CONCAT15(auVar12[5] & (byte)((std::uint32_t)iVar15 >> 8),
                                          CONCAT14(auVar12[4] & (byte)iVar15,
                                                   CONCAT13(auVar12[3] &
                                                            (byte)((std::uint32_t)iVar13 >> 0x18),
                                                            CONCAT12(auVar12[2] &
                                                                     (byte)((std::uint32_t)iVar13 >> 0x10),
                                                                     CONCAT11(auVar12[1] &
                                                                              (byte)((std::uint32_t)iVar13 >>
                                                                                    8),auVar12[0] &
                                                                                       (byte)iVar13)
                                                                    ))))));
          uVar9 = uVar9 - 4;
          pTVar10 = pTVar10 + 0x10;
          pTVar11 = pTVar11 + 0x10;
        } while (uVar9 != 0);
        if (uVar8 == uVar6) {
          return;
        }
      }
    }
    lVar7 = uVar6 - uVar8;
    pTVar5 = pTVar5 + uVar8 * 4;
    pTVar4 = pTVar4 + uVar8 * 4;
    do {
      uVar14 = 0x3f800000;
      if (*(float *)pTVar4 <= *(float *)pTVar1) {
        uVar14 = 0;
      }
      *(std::uint32_t *)pTVar5 = uVar14;
      lVar7 = lVar7 + -1;
      pTVar5 = pTVar5 + 4;
      pTVar4 = pTVar4 + 4;
    } while (lVar7 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917324-917339 @ 0042774c */
void caffe::ThresholdLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/threshold_layer.cpp"
             ,0x1a);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917348-917357 @ 004277b8 */
void 
caffe::ThresholdLayer<double>::ThresholdLayer(ThresholdLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__ThresholdLayer_00c160c0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917366-917375 @ 004277d8 */
void 
caffe::ThresholdLayer<double>::ThresholdLayer(ThresholdLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__ThresholdLayer_00c160c0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917386-917397 @ 004277f8 */
void caffe::ThresholdLayer<double>::LayerSetUp(vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  
  puVar1 = &_ThresholdParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x1c0) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(param_1 + 0x1c0);
  }
  *(double *)(param_1 + 0x2d0) = (double)*(float *)(puVar1 + 3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917408-917536 @ 0042781c */
void 
caffe::ThresholdLayer<double>::Forward_cpu
          (ThresholdLayer<double> *this,vector *param_1,vector *param_2)

{
  ThresholdLayer<double> *pTVar1;
  std::uint32_t uVar2;
  double dVar3;
  ThresholdLayer<double> *pTVar4;
  ThresholdLayer<double> *pTVar5;
  std::uint64_t uVar6;
  long lVar7;
  std::uint64_t uVar8;
  ThresholdLayer<double> *pTVar9;
  ThresholdLayer<double> *pTVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  std::uint64_t uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  pTVar4 = (ThresholdLayer<double> *)
           Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_1);
  pTVar5 = (ThresholdLayer<double> *)
           Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  uVar2 = *(std::uint32_t *)(**(long **)param_1 + 0x48);
  uVar6 = (std::uint64_t)uVar2;
  if (0 < (int)uVar2) {
    pTVar1 = this + 0x2d0;
    if (uVar2 < 4) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      if ((pTVar4 + uVar6 * 8 <= pTVar5 || pTVar5 + uVar6 * 8 <= pTVar4) &&
         (this + 0x2d1 <= pTVar5 || pTVar5 + uVar6 * 8 <= pTVar1)) {
        uVar8 = uVar6 & 0xfffffffc;
        dVar3 = *(double *)pTVar1;
        pTVar9 = pTVar4 + 0x10;
        pTVar10 = pTVar5 + 0x10;
        auVar12 = NEON_fmov(0x3ff0000000000000,8);
        uVar11 = uVar8;
        do {
          lVar7 = -(std::uint64_t)(dVar3 < *(double *)(pTVar9 + -0x10));
          lVar14 = -(std::uint64_t)(dVar3 < *(double *)(pTVar9 + -8));
          lVar15 = -(std::uint64_t)(dVar3 < *(double *)pTVar9);
          lVar16 = -(std::uint64_t)(dVar3 < *(double *)(pTVar9 + 8));
          *(std::uint64_t *)(pTVar10 + -8) =
               CONCAT17(auVar12[0xf] & (byte)((std::uint64_t)lVar14 >> 0x38),
                        CONCAT16(auVar12[0xe] & (byte)((std::uint64_t)lVar14 >> 0x30),
                                 CONCAT15(auVar12[0xd] & (byte)((std::uint64_t)lVar14 >> 0x28),
                                          CONCAT14(auVar12[0xc] & (byte)((std::uint64_t)lVar14 >> 0x20),
                                                   CONCAT13(auVar12[0xb] &
                                                            (byte)((std::uint64_t)lVar14 >> 0x18),
                                                            CONCAT12(auVar12[10] &
                                                                     (byte)((std::uint64_t)lVar14 >> 0x10),
                                                                     CONCAT11(auVar12[9] &
                                                                              (byte)((std::uint64_t)lVar14
                                                                                    >> 8),
                                                                              auVar12[8] &
                                                                              (byte)lVar14)))))));
          *(std::uint64_t *)(pTVar10 + -0x10) =
               CONCAT17(auVar12[7] & (byte)((std::uint64_t)lVar7 >> 0x38),
                        CONCAT16(auVar12[6] & (byte)((std::uint64_t)lVar7 >> 0x30),
                                 CONCAT15(auVar12[5] & (byte)((std::uint64_t)lVar7 >> 0x28),
                                          CONCAT14(auVar12[4] & (byte)((std::uint64_t)lVar7 >> 0x20),
                                                   CONCAT13(auVar12[3] &
                                                            (byte)((std::uint64_t)lVar7 >> 0x18),
                                                            CONCAT12(auVar12[2] &
                                                                     (byte)((std::uint64_t)lVar7 >> 0x10),
                                                                     CONCAT11(auVar12[1] &
                                                                              (byte)((std::uint64_t)lVar7 >>
                                                                                    8),auVar12[0] &
                                                                                       (byte)lVar7))
                                                           )))));
          *(std::uint64_t *)(pTVar10 + 8) =
               CONCAT17(auVar12[0xf] & (byte)((std::uint64_t)lVar16 >> 0x38),
                        CONCAT16(auVar12[0xe] & (byte)((std::uint64_t)lVar16 >> 0x30),
                                 CONCAT15(auVar12[0xd] & (byte)((std::uint64_t)lVar16 >> 0x28),
                                          CONCAT14(auVar12[0xc] & (byte)((std::uint64_t)lVar16 >> 0x20),
                                                   CONCAT13(auVar12[0xb] &
                                                            (byte)((std::uint64_t)lVar16 >> 0x18),
                                                            CONCAT12(auVar12[10] &
                                                                     (byte)((std::uint64_t)lVar16 >> 0x10),
                                                                     CONCAT11(auVar12[9] &
                                                                              (byte)((std::uint64_t)lVar16
                                                                                    >> 8),
                                                                              auVar12[8] &
                                                                              (byte)lVar16)))))));
          *(std::uint64_t *)pTVar10 =
               CONCAT17(auVar12[7] & (byte)((std::uint64_t)lVar15 >> 0x38),
                        CONCAT16(auVar12[6] & (byte)((std::uint64_t)lVar15 >> 0x30),
                                 CONCAT15(auVar12[5] & (byte)((std::uint64_t)lVar15 >> 0x28),
                                          CONCAT14(auVar12[4] & (byte)((std::uint64_t)lVar15 >> 0x20),
                                                   CONCAT13(auVar12[3] &
                                                            (byte)((std::uint64_t)lVar15 >> 0x18),
                                                            CONCAT12(auVar12[2] &
                                                                     (byte)((std::uint64_t)lVar15 >> 0x10),
                                                                     CONCAT11(auVar12[1] &
                                                                              (byte)((std::uint64_t)lVar15
                                                                                    >> 8),
                                                                              auVar12[0] &
                                                                              (byte)lVar15)))))));
          pTVar9 = pTVar9 + 0x20;
          pTVar10 = pTVar10 + 0x20;
          uVar11 = uVar11 - 4;
        } while (uVar11 != 0);
        if (uVar8 == uVar6) {
          return;
        }
      }
    }
    lVar7 = uVar6 - uVar8;
    pTVar5 = pTVar5 + uVar8 * 8;
    pTVar4 = pTVar4 + uVar8 * 8;
    do {
      uVar13 = 0x3ff0000000000000;
      if (*(double *)pTVar4 <= *(double *)pTVar1) {
        uVar13 = 0;
      }
      *(std::uint64_t *)pTVar5 = uVar13;
      lVar7 = lVar7 + -1;
      pTVar5 = pTVar5 + 8;
      pTVar4 = pTVar4 + 8;
    } while (lVar7 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917547-917562 @ 0042794c */
void caffe::ThresholdLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/threshold_layer.cpp"
             ,0x1a);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917572-917581 @ 004279b8 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917590-917601 @ 00427a04 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917610-917618 @ 00427a30 */
void  caffe::TileLayer<float>::TileLayer(TileLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TileLayer_00c16200;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917627-917635 @ 00427a50 */
void  caffe::TileLayer<float>::TileLayer(TileLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TileLayer_00c16200;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917646-917747 @ 00427a70 */
void 
caffe::TileLayer<float>::Reshape(TileLayer<float> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  ostream *poVar5;
  long lVar6;
  void *pvVar7;
  Blob<float> *pBVar8;
  size_t sVar9;
  long *plVar10;
  ostream *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  puVar1 = &_TileParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x210) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x210);
  }
  uVar3 = Blob<float>::CanonicalAxisIndex
                    ((Blob<float> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(std::uint32_t *)(this + 0x2cc) = uVar3;
  if (fLI::FLAGS_minloglevel < 4 && (*(std::uint32_t *)(puVar1 + 2) & 1) == 0) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
               ,0xd);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)&local_70);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"Check failed: tile_param.has_tiles() ",0x25);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Number of tiles must be specified",0x21);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_70);
  }
  iVar4 = *(int *)(puVar1 + 3);
  *(int *)(this + 0x2d0) = iVar4;
  while (iVar4 == 0) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)&local_70,"tiles_ > 0");
    std::ostream::operator<<(local_70,0);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_70);
    std::ostream::operator<<(poVar5,0);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_70);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_70);
    local_58 = lVar6;
    if (lVar6 == 0) goto LAB_00427bc8;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
               ,0xf,(CheckOpString *)&local_58);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)&local_70);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Number of tiles must be positive.",0x21);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_70);
    iVar4 = *(int *)(this + 0x2d0);
  }
  local_58 = 0;
LAB_00427bc8:
  plVar10 = *(long **)param_1;
  lVar6 = *plVar10;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  uVar2 = *(long *)(lVar6 + 0x38) - *(long *)(lVar6 + 0x30);
  if (uVar2 != 0) {
    if ((std::uint64_t)((long)uVar2 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar7 = operator_new(uVar2);
    local_60 = (void *)((long)pvVar7 + ((long)uVar2 >> 2) * 4);
    sVar9 = *(long *)(lVar6 + 0x38) - (long)*(void **)(lVar6 + 0x30);
    local_70 = pvVar7;
    local_68 = pvVar7;
    if (0 < (long)sVar9) {
      _memcpy(pvVar7,*(void **)(lVar6 + 0x30),sVar9);
      local_68 = (void *)((long)pvVar7 + sVar9);
    }
  }
  pBVar8 = (Blob<float> *)*plVar10;
  iVar4 = Blob<float>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2cc));
  *(int *)((long)local_70 + (std::uint64_t)*(std::uint32_t *)(this + 0x2cc) * 4) =
       *(int *)(this + 0x2d0) * *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar4 * 4);
  Blob<float>::Reshape((Blob<float> *)**(std::uint64_t **)param_2,(vector *)&local_70);
  uVar3 = Blob<float>::count((Blob<float> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2cc));
  *(std::uint32_t *)(this + 0x2d4) = uVar3;
  pBVar8 = (Blob<float> *)**(std::uint64_t **)param_1;
  uVar3 = Blob<float>::count(pBVar8,*(int *)(this + 0x2cc),
                             (int)((std::uint64_t)(*(long *)(pBVar8 + 0x38) - *(long *)(pBVar8 + 0x30)) >> 2
                                  ));
  *(std::uint32_t *)(this + 0x2d8) = uVar3;
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917758-917794 @ 00427d1c */
void caffe::TileLayer<float>::Forward_cpu(vector *param_1,vector *param_2)

{
  long lVar1;
  float *pfVar2;
  caffe *this;
  std::uint64_t *in_x2;
  float *in_x3;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  
  lVar1 = Blob<float>::cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  pfVar2 = (float *)Blob<float>::mutable_cpu_data(*(Blob<float> **)*in_x2);
  uVar3 = *(std::uint32_t *)(param_1 + 0x2d4);
  if (uVar3 != 0) {
    uVar5 = 0;
    uVar4 = *(std::uint32_t *)(param_1 + 0x2d0);
    this = (caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d8);
    do {
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          caffe_copy<float>(this,(int)lVar1,pfVar2,in_x3);
          this = (caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d8);
          pfVar2 = pfVar2 + (long)this;
          uVar3 = uVar3 + 1;
          uVar4 = *(std::uint32_t *)(param_1 + 0x2d0);
        } while (uVar3 < uVar4);
        uVar3 = *(std::uint32_t *)(param_1 + 0x2d4);
      }
      lVar1 = lVar1 + (long)this * 4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917805-917820 @ 00427dc8 */
void caffe::TileLayer<float>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
             ,0x37);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917831-917869 @ 00427e34 */
void 
caffe::TileLayer<float>::Backward_cpu
          (TileLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  long lVar1;
  float *pfVar2;
  caffe *this_00;
  vector *pvVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pvVar3 = param_3;
    lVar1 = Blob<float>::cpu_diff((Blob<float> *)**(std::uint64_t **)param_1);
    pfVar2 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
    if (*(int *)(this + 0x2d4) != 0) {
      uVar4 = 0;
      this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
      do {
        caffe_copy<float>(this_00,(int)lVar1,pfVar2,(float *)pvVar3);
        this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
        lVar1 = lVar1 + (long)this_00 * 4;
        if (1 < *(std::uint32_t *)(this + 0x2d0)) {
          uVar5 = 1;
          do {
            caffe_axpy<float>(this_00,(int)lVar1,1.0,pfVar2,(float *)pvVar3);
            this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
            lVar1 = lVar1 + (long)this_00 * 4;
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(std::uint32_t *)(this + 0x2d0));
        }
        pfVar2 = pfVar2 + (long)this_00;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(std::uint32_t *)(this + 0x2d4));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917880-917895 @ 00427f14 */
void caffe::TileLayer<float>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
             ,0x37);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917904-917912 @ 00427f80 */
void  caffe::TileLayer<double>::TileLayer(TileLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TileLayer_00c16340;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917921-917929 @ 00427fa0 */
void  caffe::TileLayer<double>::TileLayer(TileLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TileLayer_00c16340;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:917940-918041 @ 00427fc0 */
void 
caffe::TileLayer<double>::Reshape(TileLayer<double> *this,vector *param_1,vector *param_2)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  ostream *poVar5;
  long lVar6;
  void *pvVar7;
  Blob<double> *pBVar8;
  size_t sVar9;
  long *plVar10;
  ostream *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  
  puVar1 = &_TileParameter_default_instance_;
  if (*(std::uint64_t **)(this + 0x210) != (std::uint64_t *)0x0) {
    puVar1 = *(std::uint64_t **)(this + 0x210);
  }
  uVar3 = Blob<double>::CanonicalAxisIndex
                    ((Blob<double> *)**(std::uint64_t **)param_1,*(int *)((long)puVar1 + 0x1c));
  *(std::uint32_t *)(this + 0x2cc) = uVar3;
  if (fLI::FLAGS_minloglevel < 4 && (*(std::uint32_t *)(puVar1 + 2) & 1) == 0) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
               ,0xd);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)&local_70);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"Check failed: tile_param.has_tiles() ",0x25);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Number of tiles must be specified",0x21);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_70);
  }
  iVar4 = *(int *)(puVar1 + 3);
  *(int *)(this + 0x2d0) = iVar4;
  while (iVar4 == 0) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)&local_70,"tiles_ > 0");
    std::ostream::operator<<(local_70,0);
    poVar5 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_70);
    std::ostream::operator<<(poVar5,0);
    lVar6 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_70);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_70);
    local_58 = lVar6;
    if (lVar6 == 0) goto LAB_00428118;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
               ,0xf,(CheckOpString *)&local_58);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)&local_70);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar5,"Number of tiles must be positive.",0x21);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_70);
    iVar4 = *(int *)(this + 0x2d0);
  }
  local_58 = 0;
LAB_00428118:
  plVar10 = *(long **)param_1;
  lVar6 = *plVar10;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  local_60 = (void *)0x0;
  uVar2 = *(long *)(lVar6 + 0x38) - *(long *)(lVar6 + 0x30);
  if (uVar2 != 0) {
    if ((std::uint64_t)((long)uVar2 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar7 = operator_new(uVar2);
    local_60 = (void *)((long)pvVar7 + ((long)uVar2 >> 2) * 4);
    sVar9 = *(long *)(lVar6 + 0x38) - (long)*(void **)(lVar6 + 0x30);
    local_70 = pvVar7;
    local_68 = pvVar7;
    if (0 < (long)sVar9) {
      _memcpy(pvVar7,*(void **)(lVar6 + 0x30),sVar9);
      local_68 = (void *)((long)pvVar7 + sVar9);
    }
  }
  pBVar8 = (Blob<double> *)*plVar10;
  iVar4 = Blob<double>::CanonicalAxisIndex(pBVar8,*(int *)(this + 0x2cc));
  *(int *)((long)local_70 + (std::uint64_t)*(std::uint32_t *)(this + 0x2cc) * 4) =
       *(int *)(this + 0x2d0) * *(int *)(*(long *)(pBVar8 + 0x30) + (long)iVar4 * 4);
  Blob<double>::Reshape((Blob<double> *)**(std::uint64_t **)param_2,(vector *)&local_70);
  uVar3 = Blob<double>::count((Blob<double> *)**(std::uint64_t **)param_1,0,*(int *)(this + 0x2cc));
  *(std::uint32_t *)(this + 0x2d4) = uVar3;
  pBVar8 = (Blob<double> *)**(std::uint64_t **)param_1;
  uVar3 = Blob<double>::count(pBVar8,*(int *)(this + 0x2cc),
                              (int)((std::uint64_t)(*(long *)(pBVar8 + 0x38) - *(long *)(pBVar8 + 0x30)) >>
                                   2));
  *(std::uint32_t *)(this + 0x2d8) = uVar3;
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918052-918088 @ 0042826c */
void caffe::TileLayer<double>::Forward_cpu(vector *param_1,vector *param_2)

{
  long lVar1;
  double *pdVar2;
  caffe *this;
  std::uint64_t *in_x2;
  double *in_x3;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  
  lVar1 = Blob<double>::cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  pdVar2 = (double *)Blob<double>::mutable_cpu_data(*(Blob<double> **)*in_x2);
  uVar3 = *(std::uint32_t *)(param_1 + 0x2d4);
  if (uVar3 != 0) {
    uVar5 = 0;
    uVar4 = *(std::uint32_t *)(param_1 + 0x2d0);
    this = (caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d8);
    do {
      if (uVar4 != 0) {
        uVar3 = 0;
        do {
          caffe_copy<double>(this,(int)lVar1,pdVar2,in_x3);
          this = (caffe *)(std::uint64_t)*(std::uint32_t *)(param_1 + 0x2d8);
          pdVar2 = pdVar2 + (long)this;
          uVar3 = uVar3 + 1;
          uVar4 = *(std::uint32_t *)(param_1 + 0x2d0);
        } while (uVar3 < uVar4);
        uVar3 = *(std::uint32_t *)(param_1 + 0x2d4);
      }
      lVar1 = lVar1 + (long)this * 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918099-918114 @ 00428318 */
void caffe::TileLayer<double>::Forward_gpu(vector *param_1,vector *param_2)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
             ,0x37);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918125-918163 @ 00428384 */
void 
caffe::TileLayer<double>::Backward_cpu
          (TileLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  long lVar1;
  double *pdVar2;
  caffe *this_00;
  vector *pvVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  
  if ((**(byte **)param_2 & 1) != 0) {
    pvVar3 = param_3;
    lVar1 = Blob<double>::cpu_diff((Blob<double> *)**(std::uint64_t **)param_1);
    pdVar2 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
    if (*(int *)(this + 0x2d4) != 0) {
      uVar4 = 0;
      this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
      do {
        caffe_copy<double>(this_00,(int)lVar1,pdVar2,(double *)pvVar3);
        this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
        lVar1 = lVar1 + (long)this_00 * 8;
        if (1 < *(std::uint32_t *)(this + 0x2d0)) {
          uVar5 = 1;
          do {
            caffe_axpy<double>(this_00,(int)lVar1,1.0,pdVar2,(double *)pvVar3);
            this_00 = (caffe *)(std::uint64_t)*(std::uint32_t *)(this + 0x2d8);
            lVar1 = lVar1 + (long)this_00 * 8;
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(std::uint32_t *)(this + 0x2d0));
        }
        pdVar2 = pdVar2 + (long)this_00;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(std::uint32_t *)(this + 0x2d4));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918174-918189 @ 00428464 */
void caffe::TileLayer<double>::Backward_gpu(vector *param_1,vector *param_2,vector *param_3)

{
  ostream *poVar1;
  LogMessageFatal aLStack_30 [16];
  
  google::LogMessageFatal::LogMessageFatal
            (aLStack_30,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/tile_layer.cpp"
             ,0x37);
  poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_30);
  std::__put_character_sequence<char,std::char_traits<char>>
            (poVar1,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
  google::LogMessageFatal::~LogMessageFatal(aLStack_30);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918199-918208 @ 004284d0 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918217-918228 @ 0042851c */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918237-918244 @ 00428548 */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0042855c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918253-918265 @ 00428560 */
void 
caffe::TransposeLayer<float>::TransposeLayer(TransposeLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TransposeLayer_00c16900;
  puVar1[0x5a] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918274-918286 @ 0042858c */
void 
caffe::TransposeLayer<float>::TransposeLayer(TransposeLayer<float> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<float>::Layer((Layer<float> *)this,param_1);
  *puVar1 = &PTR__TransposeLayer_00c16900;
  puVar1[0x5a] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918297-918340 @ 004285b8 */
void caffe::TransposeLayer<float>::LayerSetUp(vector *param_1,vector *param_2)

{
  vector<int,std::allocator<int>> *pvVar1;
  std::uint64_t *puVar2;
  ostream *poVar3;
  long lVar4;
  long lVar5;
  std::uint32_t local_40 [4];
  
  puVar2 = &_TransposeParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x260) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(param_1 + 0x260);
  }
  pvVar1 = (vector<int,std::allocator<int>> *)(param_1 + 0x2d0);
  *(std::uint64_t *)(param_1 + 0x2d8) = *(std::uint64_t *)(param_1 + 0x2d0);
  local_40[0] = 0;
  std::vector<int,std::allocator<int>>::insert
            (pvVar1,*(std::uint64_t *)(param_1 + 0x2d0),(long)*(int *)(puVar2 + 3),local_40);
  if (*(int *)(puVar2 + 3) < 1) {
    lVar4 = *(long *)pvVar1;
  }
  else {
    lVar5 = 0;
    lVar4 = *(long *)pvVar1;
    do {
      *(int *)(lVar4 + (long)*(int *)(puVar2[4] + lVar5 * 4 + 8) * 4) = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)(puVar2 + 3));
  }
  if (fLI::FLAGS_minloglevel < 4 && (std::uint64_t)(*(long *)(param_1 + 0x2d8) - lVar4 >> 2) < 3) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
               ,0x12);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)local_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Check failed: old2New_.size() > 2 ",0x22);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar3,"transpose layer does not make sens with less than 2 dimensions",0x3e);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_40);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918350-918665 @ 004286d4 */
std::uint32_t * 
std::vector<int,std::allocator<int>>::insert
          (vector<int,std::allocator<int>> *this,std::uint32_t *param_2,std::uint64_t *param_3,
          std::uint32_t *param_4)

{
  std::uint8_t *puVar1;
  void *pvVar2;
  int iVar3;
  std::uint32_t uVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  ostream *poVar8;
  std::uint32_t *extraout_x0;
  std::uint32_t *puVar9;
  long lVar10;
  std::uint32_t *puVar11;
  std::uint32_t *puVar12;
  std::uint32_t *puVar13;
  std::uint64_t uVar14;
  std::uint64_t *puVar15;
  std::uint8_t *puVar16;
  std::uint64_t uVar17;
  std::uint64_t *puVar18;
  std::uint32_t *puVar19;
  std::uint64_t *puVar20;
  long lVar21;
  Blob<float> *this_00;
  std::uint64_t *puVar22;
  size_t sVar23;
  long *plVar24;
  std::uint64_t uVar25;
  std::uint8_t auVar26 [16];
  ostream *apoStack_f0 [2];
  ostream *poStack_e0;
  void *pvStack_d8;
  void *pvStack_d0;
  long lStack_c8;
  std::uint32_t *puStack_c0;
  std::uint8_t *puStack_b8;
  
  if (param_3 == (std::uint64_t *)0x0) {
    return param_2;
  }
  pvVar2 = *(void **)this;
  puVar9 = *(std::uint32_t **)(this + 8);
  sVar23 = (long)param_2 - (long)pvVar2;
  lVar21 = (long)sVar23 >> 2;
  if ((std::uint64_t *)(*(long *)(this + 0x10) - (long)puVar9 >> 2) < param_3) {
    puVar1 = (std::uint8_t *)((long)param_3 + ((long)puVar9 - (long)pvVar2 >> 2));
    if ((std::uint64_t)puVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar10 = *(long *)(this + 0x10) - (long)pvVar2;
    puVar16 = (std::uint8_t *)(lVar10 >> 1);
    if (puVar1 <= puVar16) {
      puVar1 = puVar16;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar10 >> 2)) {
      puVar1 = (std::uint8_t *)0x3fffffffffffffff;
    }
    if (puVar1 == (std::uint8_t *)0x0) {
      pvVar7 = (void *)0x0;
    }
    else {
      if ((std::uint64_t)puVar1 >> 0x3e != 0) {
        auVar26 = std::throw_length_error((char *)this);
        puVar15 = auVar26._8_8_;
        lVar21 = auVar26._0_8_;
        uVar14 = *(long *)(lVar21 + 0x2d8) - *(long *)(lVar21 + 0x2d0) >> 2;
        plVar24 = (long *)*puVar15;
        uVar25 = *(long *)(*plVar24 + 0x38) - *(long *)(*plVar24 + 0x30);
        puStack_c0 = puVar9;
        puStack_b8 = puVar1;
        if (uVar14 != (long)(int)(uVar25 >> 2)) {
          do {
            google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)&poStack_e0,
                       "old2New_.size() == bottom[0]->num_axes()");
            std::ostream::operator<<(poStack_e0,uVar14);
            poVar8 = (ostream *)
                     google::base::CheckOpMessageBuilder::ForVar2
                               ((CheckOpMessageBuilder *)&poStack_e0);
            std::ostream::operator<<(poVar8,(int)(uVar25 >> 2));
            lVar10 = google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)&poStack_e0);
            google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)&poStack_e0);
            if (lVar10 == 0) {
              plVar24 = (long *)*puVar15;
              break;
            }
            lStack_c8 = lVar10;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)&poStack_e0,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                       ,0x1a,(CheckOpString *)&lStack_c8);
            poVar8 = (ostream *)google::LogMessage::stream((LogMessage *)&poStack_e0);
            poVar8 = __put_character_sequence<char,std::char_traits<char>>
                               (poVar8,"Wrong number of dimensions in bottom blob",0x29);
            std::ios_base::getloc();
            plVar24 = (long *)std::locale::use_facet((id *)apoStack_f0);
            (**(code **)(*plVar24 + 0x38))(plVar24,10);
            std::locale::~locale((locale *)apoStack_f0);
            std::ostream::put((char)poVar8);
            std::ostream::flush();
            google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&poStack_e0);
            uVar14 = *(long *)(lVar21 + 0x2d8) - *(long *)(lVar21 + 0x2d0) >> 2;
            plVar24 = (long *)*puVar15;
            uVar25 = *(long *)(*plVar24 + 0x38) - *(long *)(*plVar24 + 0x30);
          } while (uVar14 != (long)(int)(uVar25 >> 2));
        }
        lStack_c8 = 0;
        uVar14 = *(long *)(*plVar24 + 0x38) - *(long *)(*plVar24 + 0x30);
        poStack_e0 = (void *)0x0;
        pvStack_d8 = (void *)0x0;
        pvStack_d0 = (void *)0x0;
        if ((int)(uVar14 >> 2) != 0) {
          uVar14 = (long)(uVar14 * 0x40000000) >> 0x20;
          if (uVar14 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          poStack_e0 = operator_new(uVar14 << 2);
          pvVar2 = (void *)((long)poStack_e0 + uVar14 * 4);
          pvStack_d0 = pvVar2;
          _bzero(poStack_e0,uVar14 << 2);
          pvStack_d8 = pvVar2;
        }
        this_00 = (Blob<float> *)*plVar24;
        if (0 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >> 2)) {
          lVar10 = 0;
          do {
            iVar6 = caffe::Blob<float>::CanonicalAxisIndex(this_00,(int)lVar10);
            *(std::uint32_t *)
             ((long)poStack_e0 + (long)*(int *)(*(long *)(lVar21 + 0x2d0) + lVar10 * 4) * 4) =
                 *(std::uint32_t *)(*(long *)(this_00 + 0x30) + (long)iVar6 * 4);
            lVar10 = lVar10 + 1;
            this_00 = *(Blob<float> **)*puVar15;
          } while (lVar10 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >>
                                 2));
        }
        caffe::Blob<float>::Reshape(*(Blob<float> **)*param_3,(vector *)&poStack_e0);
        iVar6 = *(int *)(*(long *)*param_3 + 0x48);
        iVar3 = *(int *)(*(long *)*puVar15 + 0x48);
        if (iVar6 != iVar3) {
          do {
            google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)apoStack_f0,"top[0]->count() == bottom[0]->count()")
            ;
            std::ostream::operator<<(apoStack_f0[0],iVar6);
            poVar8 = (ostream *)
                     google::base::CheckOpMessageBuilder::ForVar2
                               ((CheckOpMessageBuilder *)apoStack_f0);
            std::ostream::operator<<(poVar8,iVar3);
            lVar21 = google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)apoStack_f0);
            google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)apoStack_f0);
            lStack_c8 = lVar21;
            if (lVar21 == 0) goto LAB_00428d08;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)apoStack_f0,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                       ,0x21,(CheckOpString *)&lStack_c8);
            google::LogMessage::stream((LogMessage *)apoStack_f0);
            google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)apoStack_f0);
            iVar6 = *(int *)(*(long *)*param_3 + 0x48);
            iVar3 = *(int *)(*(long *)*puVar15 + 0x48);
          } while (iVar6 != iVar3);
        }
        lStack_c8 = 0;
LAB_00428d08:
        puVar9 = (std::uint32_t *)0x0;
        if (poStack_e0 != (void *)0x0) {
          pvStack_d8 = poStack_e0;
          operator_delete(poStack_e0);
          puVar9 = extraout_x0;
        }
        return puVar9;
      }
      pvVar7 = operator_new((long)puVar1 << 2);
    }
    puVar13 = (std::uint32_t *)((long)pvVar7 + lVar21 * 4);
    puVar19 = puVar13 + (long)param_3;
    uVar14 = (long)param_3 * 4 - 4;
    puVar11 = puVar13;
    if ((0x1b < uVar14) &&
       (((std::uint32_t *)((long)param_4 + 1U) <= puVar13 ||
        ((std::uint32_t *)((long)pvVar7 + (lVar21 + (uVar14 >> 2)) * 4 + 4) <= param_4)))) {
      uVar14 = (uVar14 >> 2) + 1;
      uVar17 = uVar14 & 0x7ffffffffffffff8;
      uVar4 = *param_4;
      puVar15 = (std::uint64_t *)((long)pvVar7 + lVar21 * 4 + 0x10);
      uVar25 = uVar17;
      do {
        puVar15[-1] = CONCAT44(uVar4,uVar4);
        puVar15[-2] = CONCAT44(uVar4,uVar4);
        puVar15[1] = CONCAT44(uVar4,uVar4);
        *puVar15 = CONCAT44(uVar4,uVar4);
        puVar15 = puVar15 + 4;
        uVar25 = uVar25 - 8;
      } while (uVar25 != 0);
      puVar11 = puVar13 + uVar17;
      if (uVar14 == uVar17) goto LAB_00428848;
    }
    do {
      puVar12 = puVar11 + 1;
      *puVar11 = *param_4;
      puVar11 = puVar12;
    } while (puVar19 != puVar12);
LAB_00428848:
    if (0 < (long)sVar23) {
      _memcpy(pvVar7,pvVar2,sVar23);
    }
    sVar23 = (long)puVar9 - (long)param_2;
    if (0 < (long)sVar23) {
      _memcpy(puVar19,param_2,sVar23);
      puVar19 = (std::uint32_t *)((long)puVar19 + sVar23);
    }
    *(void **)this = pvVar7;
    *(std::uint32_t **)(this + 8) = puVar19;
    *(void **)(this + 0x10) = (void *)((long)pvVar7 + (long)puVar1 * 4);
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    return puVar13;
  }
  lVar10 = (long)puVar9 - (long)param_2;
  puVar22 = (std::uint64_t *)(lVar10 >> 2);
  puVar13 = puVar9;
  puVar15 = param_3;
  if (param_3 <= puVar22) goto LAB_00428918;
  if ((long)param_3 - (long)puVar22 != 0) {
    puVar13 = puVar9 + ((long)param_3 - (long)puVar22);
    uVar14 = ((long)param_3 * 4 - lVar10) - 4;
    puVar19 = puVar9;
    if ((0x1b < uVar14) &&
       (((std::uint32_t *)((long)param_4 + 1U) <= puVar9 ||
        ((std::uint32_t *)((long)puVar9 + (uVar14 & 0xfffffffffffffffc) + 4) <= param_4)))) {
      uVar14 = (uVar14 >> 2) + 1;
      uVar17 = uVar14 & 0x7ffffffffffffff8;
      uVar4 = *param_4;
      puVar15 = (std::uint64_t *)(puVar9 + 4);
      uVar25 = uVar17;
      do {
        puVar15[-1] = CONCAT44(uVar4,uVar4);
        puVar15[-2] = CONCAT44(uVar4,uVar4);
        puVar15[1] = CONCAT44(uVar4,uVar4);
        *puVar15 = CONCAT44(uVar4,uVar4);
        puVar15 = puVar15 + 4;
        uVar25 = uVar25 - 8;
      } while (uVar25 != 0);
      puVar19 = puVar9 + uVar17;
      if (uVar14 == uVar17) goto LAB_0042890c;
    }
    do {
      puVar11 = puVar19 + 1;
      *puVar19 = *param_4;
      puVar19 = puVar11;
    } while (puVar13 != puVar11);
  }
LAB_0042890c:
  *(std::uint32_t **)(this + 8) = puVar13;
  puVar15 = puVar22;
  if (lVar10 == 0) {
    return param_2;
  }
LAB_00428918:
  sVar23 = (long)puVar13 - (long)(param_2 + (long)param_3);
  puVar11 = puVar13;
  for (puVar19 = puVar13 + -(long)param_3; puVar19 < puVar9; puVar19 = puVar19 + 1) {
    *puVar11 = *puVar19;
    puVar11 = puVar11 + 1;
  }
  *(std::uint32_t **)(this + 8) = puVar11;
  if (sVar23 != 0) {
    _memmove(puVar13 + -((long)sVar23 >> 2),param_2,sVar23);
  }
  puVar9 = param_4;
  if ((param_2 <= param_4) &&
     (puVar9 = param_4 + (long)param_3, *(std::uint32_t **)(this + 8) <= param_4)) {
    puVar9 = param_4;
  }
  puVar13 = param_2;
  if ((&MACH_HEADER.cpusubtype <= puVar15) &&
     (((std::uint32_t *)((long)puVar9 + 1U) <= param_2 ||
      ((std::uint32_t *)((long)pvVar2 + (long)(lVar21 + (long)puVar15) * 4) <= puVar9)))) {
    puVar18 = (std::uint64_t *)((std::uint64_t)puVar15 & 0xfffffffffffffff8);
    uVar4 = *puVar9;
    puVar22 = (std::uint64_t *)((long)pvVar2 + lVar21 * 4 + 0x10);
    puVar20 = puVar18;
    do {
      puVar22[-1] = CONCAT44(uVar4,uVar4);
      puVar22[-2] = CONCAT44(uVar4,uVar4);
      puVar22[1] = CONCAT44(uVar4,uVar4);
      *puVar22 = CONCAT44(uVar4,uVar4);
      puVar22 = puVar22 + 4;
      puVar20 = puVar20 + -1;
    } while (puVar20 != (std::uint64_t *)0x0);
    bVar5 = puVar15 == puVar18;
    puVar13 = param_2 + (long)puVar18;
    puVar15 = (std::uint64_t *)((std::uint64_t)puVar15 & 7);
    if (bVar5) {
      return param_2;
    }
  }
  do {
    *puVar13 = *puVar9;
    puVar15 = (std::uint64_t *)((long)puVar15 + -1);
    puVar13 = puVar13 + 1;
  } while (puVar15 != (std::uint64_t *)0x0);
  return param_2;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918676-918794 @ 00428a18 */
void 
caffe::TransposeLayer<float>::Reshape(TransposeLayer<float> *this,vector *param_1,vector *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  long lVar5;
  Blob<float> *this_00;
  std::uint64_t uVar6;
  long *plVar7;
  std::uint64_t uVar8;
  ostream *local_90 [2];
  ostream *local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  uVar6 = *(long *)(this + 0x2d8) - *(long *)(this + 0x2d0) >> 2;
  plVar7 = *(long **)param_1;
  uVar8 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
  if (uVar6 != (long)(int)(uVar8 >> 2)) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_80,"old2New_.size() == bottom[0]->num_axes()");
      std::ostream::operator<<(local_80,uVar6);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_80);
      std::ostream::operator<<(poVar4,(int)(uVar8 >> 2));
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_80);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_80);
      if (lVar5 == 0) {
        plVar7 = *(long **)param_1;
        break;
      }
      local_68 = lVar5;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_80,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                 ,0x1a,(CheckOpString *)&local_68);
      poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)&local_80);
      poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar4,"Wrong number of dimensions in bottom blob",0x29);
      std::ios_base::getloc();
      plVar7 = (long *)std::locale::use_facet((id *)local_90);
      (**(code **)(*plVar7 + 0x38))(plVar7,10);
      std::locale::~locale((locale *)local_90);
      std::ostream::put((char)poVar4);
      std::ostream::flush();
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_80);
      uVar6 = *(long *)(this + 0x2d8) - *(long *)(this + 0x2d0) >> 2;
      plVar7 = *(long **)param_1;
      uVar8 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
    } while (uVar6 != (long)(int)(uVar8 >> 2));
  }
  local_68 = 0;
  uVar6 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  if ((int)(uVar6 >> 2) != 0) {
    uVar6 = (long)(uVar6 * 0x40000000) >> 0x20;
    if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    local_80 = operator_new(uVar6 << 2);
    pvVar1 = (void *)((long)local_80 + uVar6 * 4);
    local_70 = pvVar1;
    _bzero(local_80,uVar6 << 2);
    local_78 = pvVar1;
  }
  this_00 = (Blob<float> *)*plVar7;
  if (0 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >> 2)) {
    lVar5 = 0;
    do {
      iVar3 = Blob<float>::CanonicalAxisIndex(this_00,(int)lVar5);
      *(std::uint32_t *)((long)local_80 + (long)*(int *)(*(long *)(this + 0x2d0) + lVar5 * 4) * 4) =
           *(std::uint32_t *)(*(long *)(this_00 + 0x30) + (long)iVar3 * 4);
      lVar5 = lVar5 + 1;
      this_00 = (Blob<float> *)**(std::uint64_t **)param_1;
    } while (lVar5 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >> 2));
  }
  Blob<float>::Reshape((Blob<float> *)**(std::uint64_t **)param_2,(vector *)&local_80);
  iVar3 = *(int *)(**(long **)param_2 + 0x48);
  iVar2 = *(int *)(**(long **)param_1 + 0x48);
  if (iVar3 != iVar2) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_90,"top[0]->count() == bottom[0]->count()");
      std::ostream::operator<<(local_90[0],iVar3);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_90);
      std::ostream::operator<<(poVar4,iVar2);
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_90);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_90)
      ;
      local_68 = lVar5;
      if (lVar5 == 0) goto LAB_00428d08;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_90,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                 ,0x21,(CheckOpString *)&local_68);
      google::LogMessage::stream((LogMessage *)local_90);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_90);
      iVar3 = *(int *)(**(long **)param_2 + 0x48);
      iVar2 = *(int *)(**(long **)param_1 + 0x48);
    } while (iVar3 != iVar2);
  }
  local_68 = 0;
LAB_00428d08:
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918805-918822 @ 00428dd4 */
void 
caffe::TransposeLayer<float>::Forward_cpu
          (TransposeLayer<float> *this,vector *param_1,vector *param_2)

{
  Blob<float> *this_00;
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  
  this_00 = (Blob<float> *)**(std::uint64_t **)param_1;
  lVar3 = **(long **)param_2;
  pfVar1 = (float *)Blob<float>::cpu_data(this_00);
  pfVar2 = (float *)Blob<float>::mutable_cpu_data((Blob<float> *)**(std::uint64_t **)param_2);
  copy_and_transpose(this,(vector *)(this_00 + 0x30),(vector *)(lVar3 + 0x30),
                     (vector *)(this + 0x2d0),pfVar1,pfVar2,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:918833-919011 @ 00428e50 */
void 
caffe::TransposeLayer<float>::copy_and_transpose
          (TransposeLayer<float> *this,vector *param_1,vector *param_2,vector *param_3,
          float *param_4,float *param_5,int param_6)

{
  std::uint8_t auVar1 [16];
  std::uint8_t auVar2 [16];
  std::uint8_t auVar3 [16];
  long lVar4;
  std::uint64_t uVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  std::uint64_t uVar9;
  long lVar10;
  std::uint64_t *puVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar23;
  int iVar24;
  int iVar25;
  std::uint8_t auVar22 [16];
  
  uVar15 = (std::uint64_t)(param_6 + 1);
  lVar4 = *(long *)param_1;
  uVar5 = *(long *)(param_1 + 8) - lVar4 >> 2;
  uVar14 = uVar5 - uVar15;
  if (uVar5 < uVar15 || uVar14 == 0) {
    lVar6 = 1;
  }
  else {
    if (uVar14 < 8) {
      iVar17 = 1;
      uVar9 = uVar15;
LAB_00428f10:
      lVar6 = uVar5 - uVar9;
      piVar7 = (int *)(lVar4 + uVar9 * 4);
      do {
        iVar17 = *piVar7 * iVar17;
        lVar6 = lVar6 + -1;
        piVar7 = piVar7 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar13 = uVar14 & 0xfffffffffffffff8;
      uVar9 = uVar13 + uVar15;
      puVar11 = (std::uint64_t *)(lVar4 + uVar15 * 4 + 0x10);
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar25 = 1;
      iVar21 = 1;
      iVar23 = 1;
      iVar24 = 1;
      uVar12 = uVar13;
      do {
        iVar17 = (int)puVar11[-2] * iVar17;
        iVar18 = (int)((std::uint64_t)puVar11[-2] >> 0x20) * iVar18;
        iVar19 = (int)puVar11[-1] * iVar19;
        iVar20 = (int)((std::uint64_t)puVar11[-1] >> 0x20) * iVar20;
        iVar21 = (int)*puVar11 * iVar21;
        iVar23 = (int)((std::uint64_t)*puVar11 >> 0x20) * iVar23;
        iVar24 = (int)puVar11[1] * iVar24;
        iVar25 = (int)((std::uint64_t)puVar11[1] >> 0x20) * iVar25;
        puVar11 = puVar11 + 4;
        uVar12 = uVar12 - 8;
      } while (uVar12 != 0);
      iVar21 = iVar21 * iVar17;
      iVar23 = iVar23 * iVar18;
      auVar22._4_4_ = iVar23;
      auVar22._0_4_ = iVar21;
      auVar22._8_4_ = iVar24 * iVar19;
      auVar22._12_4_ = iVar25 * iVar20;
      auVar3._4_4_ = iVar23;
      auVar3._0_4_ = iVar21;
      auVar3._8_4_ = iVar24 * iVar19;
      auVar3._12_4_ = iVar25 * iVar20;
      auVar22 = NEON_ext(auVar22,auVar3,8,1);
      iVar17 = iVar21 * auVar22._0_4_ * iVar23 * auVar22._4_4_;
      if (uVar14 != uVar13) goto LAB_00428f10;
    }
    lVar6 = (long)iVar17;
  }
  lVar16 = (long)param_6;
  uVar14 = (long)*(int *)(*(long *)param_3 + (long)param_6 * 4) + 1;
  lVar8 = *(long *)param_2;
  uVar9 = *(long *)(param_2 + 8) - lVar8 >> 2;
  uVar5 = uVar9 - uVar14;
  if (uVar9 < uVar14 || uVar5 == 0) {
    lVar8 = 1;
    iVar17 = *(int *)(lVar4 + lVar16 * 4);
    goto joined_r0x00428f70;
  }
  if (uVar5 < 8) {
    iVar17 = 1;
    uVar12 = uVar14;
LAB_00428fc8:
    lVar10 = uVar9 - uVar12;
    piVar7 = (int *)(lVar8 + uVar12 * 4);
    do {
      iVar17 = *piVar7 * iVar17;
      lVar10 = lVar10 + -1;
      piVar7 = piVar7 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar13 = uVar5 & 0xfffffffffffffff8;
    uVar12 = uVar13 + uVar14;
    puVar11 = (std::uint64_t *)(lVar8 + uVar14 * 4 + 0x10);
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar25 = 1;
    iVar21 = 1;
    iVar23 = 1;
    iVar24 = 1;
    uVar14 = uVar13;
    do {
      iVar17 = (int)puVar11[-2] * iVar17;
      iVar18 = (int)((std::uint64_t)puVar11[-2] >> 0x20) * iVar18;
      iVar19 = (int)puVar11[-1] * iVar19;
      iVar20 = (int)((std::uint64_t)puVar11[-1] >> 0x20) * iVar20;
      iVar21 = (int)*puVar11 * iVar21;
      iVar23 = (int)((std::uint64_t)*puVar11 >> 0x20) * iVar23;
      iVar24 = (int)puVar11[1] * iVar24;
      iVar25 = (int)((std::uint64_t)puVar11[1] >> 0x20) * iVar25;
      puVar11 = puVar11 + 4;
      uVar14 = uVar14 - 8;
    } while (uVar14 != 0);
    iVar21 = iVar21 * iVar17;
    iVar23 = iVar23 * iVar18;
    auVar1._4_4_ = iVar23;
    auVar1._0_4_ = iVar21;
    auVar1._8_4_ = iVar24 * iVar19;
    auVar1._12_4_ = iVar25 * iVar20;
    auVar2._4_4_ = iVar23;
    auVar2._0_4_ = iVar21;
    auVar2._8_4_ = iVar24 * iVar19;
    auVar2._12_4_ = iVar25 * iVar20;
    auVar22 = NEON_ext(auVar1,auVar2,8,1);
    iVar17 = iVar21 * auVar22._0_4_ * iVar23 * auVar22._4_4_;
    if (uVar5 != uVar13) goto LAB_00428fc8;
  }
  lVar8 = (long)iVar17;
  iVar17 = *(int *)(lVar4 + lVar16 * 4);
joined_r0x00428f70:
  if (0 < iVar17) {
    iVar17 = 1;
    if ((std::uint64_t)(*(long *)(param_1 + 8) - lVar4 >> 2) <= uVar15) goto LAB_0042903c;
    while( true ) {
      copy_and_transpose(this,param_1,param_2,param_3,param_4,param_5,param_6 + 1);
      lVar4 = *(long *)param_1;
      if (*(int *)(lVar4 + lVar16 * 4) <= iVar17) break;
      while( true ) {
        iVar17 = iVar17 + 1;
        param_4 = param_4 + lVar6;
        param_5 = param_5 + lVar8;
        if (uVar15 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar4 >> 2)) break;
LAB_0042903c:
        *param_5 = *param_4;
        if (*(int *)(lVar4 + lVar16 * 4) <= iVar17) {
          return;
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919022-919076 @ 00429090 */
void 
caffe::TransposeLayer<float>::Backward_cpu
          (TransposeLayer<float> *this,vector *param_1,vector *param_2,vector *param_3)

{
  void *pvVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  std::uint64_t uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  std::uint64_t uVar10;
  void *local_78;
  void *local_70;
  void *local_68;
  
  plVar8 = *(long **)param_1;
  lVar6 = *plVar8;
  lVar7 = **(long **)param_3;
  lVar9 = *(long *)(this + 0x2d0);
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  uVar5 = *(long *)(this + 0x2d8) - lVar9;
  if (uVar5 != 0) {
    uVar10 = (long)uVar5 >> 2;
    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar5);
    pvVar1 = (void *)((long)pvVar2 + uVar10 * 4);
    local_78 = pvVar2;
    local_68 = pvVar1;
    _bzero(pvVar2,uVar5 & 0xfffffffffffffffc);
    uVar5 = 0;
    do {
      *(int *)((long)pvVar2 + (long)*(int *)(lVar9 + uVar5 * 4) * 4) = (int)uVar5;
      uVar5 = uVar5 + 1;
      local_70 = pvVar1;
    } while (uVar5 < uVar10);
  }
  pfVar3 = (float *)Blob<float>::cpu_diff((Blob<float> *)*plVar8);
  pfVar4 = (float *)Blob<float>::mutable_cpu_diff((Blob<float> *)**(std::uint64_t **)param_3);
  copy_and_transpose(this,(vector *)(lVar6 + 0x30),(vector *)(lVar7 + 0x30),(vector *)&local_78,
                     pfVar3,pfVar4,0);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919085-919122 @ 004291c0 */
void caffe::TransposeLayer<float>::get_reverse_order(void)

{
  void *pvVar1;
  long in_x0;
  void *pvVar2;
  std::uint64_t *in_x8;
  long lVar3;
  std::uint64_t uVar4;
  long lVar5;
  std::uint64_t uVar6;
  
  lVar3 = *(long *)(in_x0 + 0x2d8);
  lVar5 = *(long *)(in_x0 + 0x2d0);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  uVar4 = lVar3 - lVar5;
  if (uVar4 != 0) {
    uVar6 = (long)uVar4 >> 2;
    if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar4);
    *in_x8 = pvVar2;
    pvVar1 = (void *)((long)pvVar2 + uVar6 * 4);
    in_x8[2] = pvVar1;
    _bzero(pvVar2,uVar4 & 0xfffffffffffffffc);
    uVar4 = 0;
    in_x8[1] = pvVar1;
    do {
      *(int *)((long)pvVar2 + (long)*(int *)(lVar5 + uVar4 * 4) * 4) = (int)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar6);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919131-919210 @ 00429278 */
int 
caffe::TransposeLayer<float>::count(TransposeLayer<float> *this,vector *param_1,int param_2)

{
  long lVar1;
  std::uint64_t uVar2;
  std::uint8_t auVar3 [16];
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  std::uint8_t auVar14 [16];
  
  uVar7 = (std::uint64_t)param_2;
  lVar1 = *(long *)param_1;
  uVar4 = *(long *)(param_1 + 8) - lVar1 >> 2;
  uVar2 = uVar4 - uVar7;
  if (uVar4 < uVar7 || uVar2 == 0) {
    return 1;
  }
  if (uVar2 < 8) {
    iVar9 = 1;
    uVar5 = uVar7;
  }
  else {
    uVar6 = uVar2 & 0xfffffffffffffff8;
    uVar5 = uVar6 + uVar7;
    puVar8 = (std::uint64_t *)(lVar1 + uVar7 * 4 + 0x10);
    iVar9 = 1;
    iVar10 = 1;
    iVar11 = 1;
    iVar12 = 1;
    iVar17 = 1;
    iVar13 = 1;
    iVar15 = 1;
    iVar16 = 1;
    uVar7 = uVar6;
    do {
      iVar9 = (int)puVar8[-2] * iVar9;
      iVar10 = (int)((std::uint64_t)puVar8[-2] >> 0x20) * iVar10;
      iVar11 = (int)puVar8[-1] * iVar11;
      iVar12 = (int)((std::uint64_t)puVar8[-1] >> 0x20) * iVar12;
      iVar13 = (int)*puVar8 * iVar13;
      iVar15 = (int)((std::uint64_t)*puVar8 >> 0x20) * iVar15;
      iVar16 = (int)puVar8[1] * iVar16;
      iVar17 = (int)((std::uint64_t)puVar8[1] >> 0x20) * iVar17;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 8;
    } while (uVar7 != 0);
    iVar13 = iVar13 * iVar9;
    iVar15 = iVar15 * iVar10;
    auVar14._4_4_ = iVar15;
    auVar14._0_4_ = iVar13;
    auVar14._8_4_ = iVar16 * iVar11;
    auVar14._12_4_ = iVar17 * iVar12;
    auVar3._4_4_ = iVar15;
    auVar3._0_4_ = iVar13;
    auVar3._8_4_ = iVar16 * iVar11;
    auVar3._12_4_ = iVar17 * iVar12;
    auVar14 = NEON_ext(auVar14,auVar3,8,1);
    iVar9 = iVar13 * auVar14._0_4_ * iVar15 * auVar14._4_4_;
    if (uVar2 == uVar6) {
      return iVar9;
    }
  }
  do {
    iVar9 = *(int *)(lVar1 + uVar5 * 4) * iVar9;
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar4);
  return iVar9;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919219-919231 @ 00429314 */
void 
caffe::TransposeLayer<double>::TransposeLayer(TransposeLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TransposeLayer_00c16a40;
  puVar1[0x5a] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919240-919252 @ 00429340 */
void 
caffe::TransposeLayer<double>::TransposeLayer(TransposeLayer<double> *this,LayerParameter *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)Layer<double>::Layer((Layer<double> *)this,param_1);
  *puVar1 = &PTR__TransposeLayer_00c16a40;
  puVar1[0x5a] = 0;
  puVar1[0x5c] = 0;
  puVar1[0x5b] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919263-919306 @ 0042936c */
void caffe::TransposeLayer<double>::LayerSetUp(vector *param_1,vector *param_2)

{
  vector<int,std::allocator<int>> *pvVar1;
  std::uint64_t *puVar2;
  ostream *poVar3;
  long lVar4;
  long lVar5;
  std::uint32_t local_40 [4];
  
  puVar2 = &_TransposeParameter_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x260) != (std::uint64_t *)0x0) {
    puVar2 = *(std::uint64_t **)(param_1 + 0x260);
  }
  pvVar1 = (vector<int,std::allocator<int>> *)(param_1 + 0x2d0);
  *(std::uint64_t *)(param_1 + 0x2d8) = *(std::uint64_t *)(param_1 + 0x2d0);
  local_40[0] = 0;
  std::vector<int,std::allocator<int>>::insert
            (pvVar1,*(std::uint64_t *)(param_1 + 0x2d0),(long)*(int *)(puVar2 + 3),local_40);
  if (*(int *)(puVar2 + 3) < 1) {
    lVar4 = *(long *)pvVar1;
  }
  else {
    lVar5 = 0;
    lVar4 = *(long *)pvVar1;
    do {
      *(int *)(lVar4 + (long)*(int *)(puVar2[4] + lVar5 * 4 + 8) * 4) = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)(puVar2 + 3));
  }
  if (fLI::FLAGS_minloglevel < 4 && (std::uint64_t)(*(long *)(param_1 + 0x2d8) - lVar4 >> 2) < 3) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
               ,0x12);
    poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)local_40);
    poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar3,"Check failed: old2New_.size() > 2 ",0x22);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar3,"transpose layer does not make sens with less than 2 dimensions",0x3e);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_40);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919317-919435 @ 00429488 */
void 
caffe::TransposeLayer<double>::Reshape(TransposeLayer<double> *this,vector *param_1,vector *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  long lVar5;
  Blob<double> *this_00;
  std::uint64_t uVar6;
  long *plVar7;
  std::uint64_t uVar8;
  ostream *local_90 [2];
  ostream *local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  uVar6 = *(long *)(this + 0x2d8) - *(long *)(this + 0x2d0) >> 2;
  plVar7 = *(long **)param_1;
  uVar8 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
  if (uVar6 != (long)(int)(uVar8 >> 2)) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_80,"old2New_.size() == bottom[0]->num_axes()");
      std::ostream::operator<<(local_80,uVar6);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_80);
      std::ostream::operator<<(poVar4,(int)(uVar8 >> 2));
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_80);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_80);
      if (lVar5 == 0) {
        plVar7 = *(long **)param_1;
        break;
      }
      local_68 = lVar5;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_80,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                 ,0x1a,(CheckOpString *)&local_68);
      poVar4 = (ostream *)google::LogMessage::stream((LogMessage *)&local_80);
      poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar4,"Wrong number of dimensions in bottom blob",0x29);
      std::ios_base::getloc();
      plVar7 = (long *)std::locale::use_facet((id *)local_90);
      (**(code **)(*plVar7 + 0x38))(plVar7,10);
      std::locale::~locale((locale *)local_90);
      std::ostream::put((char)poVar4);
      std::ostream::flush();
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_80);
      uVar6 = *(long *)(this + 0x2d8) - *(long *)(this + 0x2d0) >> 2;
      plVar7 = *(long **)param_1;
      uVar8 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
    } while (uVar6 != (long)(int)(uVar8 >> 2));
  }
  local_68 = 0;
  uVar6 = *(long *)(*plVar7 + 0x38) - *(long *)(*plVar7 + 0x30);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  if ((int)(uVar6 >> 2) != 0) {
    uVar6 = (long)(uVar6 * 0x40000000) >> 0x20;
    if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    local_80 = operator_new(uVar6 << 2);
    pvVar1 = (void *)((long)local_80 + uVar6 * 4);
    local_70 = pvVar1;
    _bzero(local_80,uVar6 << 2);
    local_78 = pvVar1;
  }
  this_00 = (Blob<double> *)*plVar7;
  if (0 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >> 2)) {
    lVar5 = 0;
    do {
      iVar3 = Blob<double>::CanonicalAxisIndex(this_00,(int)lVar5);
      *(std::uint32_t *)((long)local_80 + (long)*(int *)(*(long *)(this + 0x2d0) + lVar5 * 4) * 4) =
           *(std::uint32_t *)(*(long *)(this_00 + 0x30) + (long)iVar3 * 4);
      lVar5 = lVar5 + 1;
      this_00 = (Blob<double> *)**(std::uint64_t **)param_1;
    } while (lVar5 < (int)((std::uint64_t)(*(long *)(this_00 + 0x38) - *(long *)(this_00 + 0x30)) >> 2));
  }
  Blob<double>::Reshape((Blob<double> *)**(std::uint64_t **)param_2,(vector *)&local_80);
  iVar3 = *(int *)(**(long **)param_2 + 0x48);
  iVar2 = *(int *)(**(long **)param_1 + 0x48);
  if (iVar3 != iVar2) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_90,"top[0]->count() == bottom[0]->count()");
      std::ostream::operator<<(local_90[0],iVar3);
      poVar4 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_90);
      std::ostream::operator<<(poVar4,iVar2);
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_90);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_90)
      ;
      local_68 = lVar5;
      if (lVar5 == 0) goto LAB_00429778;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_90,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/layers/transpose_layer.cpp"
                 ,0x21,(CheckOpString *)&local_68);
      google::LogMessage::stream((LogMessage *)local_90);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_90);
      iVar3 = *(int *)(**(long **)param_2 + 0x48);
      iVar2 = *(int *)(**(long **)param_1 + 0x48);
    } while (iVar3 != iVar2);
  }
  local_68 = 0;
LAB_00429778:
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919446-919463 @ 00429844 */
void 
caffe::TransposeLayer<double>::Forward_cpu
          (TransposeLayer<double> *this,vector *param_1,vector *param_2)

{
  Blob<double> *this_00;
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  
  this_00 = (Blob<double> *)**(std::uint64_t **)param_1;
  lVar3 = **(long **)param_2;
  pdVar1 = (double *)Blob<double>::cpu_data(this_00);
  pdVar2 = (double *)Blob<double>::mutable_cpu_data((Blob<double> *)**(std::uint64_t **)param_2);
  copy_and_transpose(this,(vector *)(this_00 + 0x30),(vector *)(lVar3 + 0x30),
                     (vector *)(this + 0x2d0),pdVar1,pdVar2,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919474-919652 @ 004298c0 */
void 
caffe::TransposeLayer<double>::copy_and_transpose
          (TransposeLayer<double> *this,vector *param_1,vector *param_2,vector *param_3,
          double *param_4,double *param_5,int param_6)

{
  std::uint8_t auVar1 [16];
  std::uint8_t auVar2 [16];
  std::uint8_t auVar3 [16];
  long lVar4;
  std::uint64_t uVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  std::uint64_t uVar9;
  long lVar10;
  std::uint64_t *puVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar23;
  int iVar24;
  int iVar25;
  std::uint8_t auVar22 [16];
  
  uVar15 = (std::uint64_t)(param_6 + 1);
  lVar4 = *(long *)param_1;
  uVar5 = *(long *)(param_1 + 8) - lVar4 >> 2;
  uVar14 = uVar5 - uVar15;
  if (uVar5 < uVar15 || uVar14 == 0) {
    lVar6 = 1;
  }
  else {
    if (uVar14 < 8) {
      iVar17 = 1;
      uVar9 = uVar15;
LAB_00429980:
      lVar6 = uVar5 - uVar9;
      piVar7 = (int *)(lVar4 + uVar9 * 4);
      do {
        iVar17 = *piVar7 * iVar17;
        lVar6 = lVar6 + -1;
        piVar7 = piVar7 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar13 = uVar14 & 0xfffffffffffffff8;
      uVar9 = uVar13 + uVar15;
      puVar11 = (std::uint64_t *)(lVar4 + uVar15 * 4 + 0x10);
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar25 = 1;
      iVar21 = 1;
      iVar23 = 1;
      iVar24 = 1;
      uVar12 = uVar13;
      do {
        iVar17 = (int)puVar11[-2] * iVar17;
        iVar18 = (int)((std::uint64_t)puVar11[-2] >> 0x20) * iVar18;
        iVar19 = (int)puVar11[-1] * iVar19;
        iVar20 = (int)((std::uint64_t)puVar11[-1] >> 0x20) * iVar20;
        iVar21 = (int)*puVar11 * iVar21;
        iVar23 = (int)((std::uint64_t)*puVar11 >> 0x20) * iVar23;
        iVar24 = (int)puVar11[1] * iVar24;
        iVar25 = (int)((std::uint64_t)puVar11[1] >> 0x20) * iVar25;
        puVar11 = puVar11 + 4;
        uVar12 = uVar12 - 8;
      } while (uVar12 != 0);
      iVar21 = iVar21 * iVar17;
      iVar23 = iVar23 * iVar18;
      auVar22._4_4_ = iVar23;
      auVar22._0_4_ = iVar21;
      auVar22._8_4_ = iVar24 * iVar19;
      auVar22._12_4_ = iVar25 * iVar20;
      auVar3._4_4_ = iVar23;
      auVar3._0_4_ = iVar21;
      auVar3._8_4_ = iVar24 * iVar19;
      auVar3._12_4_ = iVar25 * iVar20;
      auVar22 = NEON_ext(auVar22,auVar3,8,1);
      iVar17 = iVar21 * auVar22._0_4_ * iVar23 * auVar22._4_4_;
      if (uVar14 != uVar13) goto LAB_00429980;
    }
    lVar6 = (long)iVar17;
  }
  lVar16 = (long)param_6;
  uVar14 = (long)*(int *)(*(long *)param_3 + (long)param_6 * 4) + 1;
  lVar8 = *(long *)param_2;
  uVar9 = *(long *)(param_2 + 8) - lVar8 >> 2;
  uVar5 = uVar9 - uVar14;
  if (uVar9 < uVar14 || uVar5 == 0) {
    lVar8 = 1;
    iVar17 = *(int *)(lVar4 + lVar16 * 4);
    goto joined_r0x004299e0;
  }
  if (uVar5 < 8) {
    iVar17 = 1;
    uVar12 = uVar14;
LAB_00429a38:
    lVar10 = uVar9 - uVar12;
    piVar7 = (int *)(lVar8 + uVar12 * 4);
    do {
      iVar17 = *piVar7 * iVar17;
      lVar10 = lVar10 + -1;
      piVar7 = piVar7 + 1;
    } while (lVar10 != 0);
  }
  else {
    uVar13 = uVar5 & 0xfffffffffffffff8;
    uVar12 = uVar13 + uVar14;
    puVar11 = (std::uint64_t *)(lVar8 + uVar14 * 4 + 0x10);
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar25 = 1;
    iVar21 = 1;
    iVar23 = 1;
    iVar24 = 1;
    uVar14 = uVar13;
    do {
      iVar17 = (int)puVar11[-2] * iVar17;
      iVar18 = (int)((std::uint64_t)puVar11[-2] >> 0x20) * iVar18;
      iVar19 = (int)puVar11[-1] * iVar19;
      iVar20 = (int)((std::uint64_t)puVar11[-1] >> 0x20) * iVar20;
      iVar21 = (int)*puVar11 * iVar21;
      iVar23 = (int)((std::uint64_t)*puVar11 >> 0x20) * iVar23;
      iVar24 = (int)puVar11[1] * iVar24;
      iVar25 = (int)((std::uint64_t)puVar11[1] >> 0x20) * iVar25;
      puVar11 = puVar11 + 4;
      uVar14 = uVar14 - 8;
    } while (uVar14 != 0);
    iVar21 = iVar21 * iVar17;
    iVar23 = iVar23 * iVar18;
    auVar1._4_4_ = iVar23;
    auVar1._0_4_ = iVar21;
    auVar1._8_4_ = iVar24 * iVar19;
    auVar1._12_4_ = iVar25 * iVar20;
    auVar2._4_4_ = iVar23;
    auVar2._0_4_ = iVar21;
    auVar2._8_4_ = iVar24 * iVar19;
    auVar2._12_4_ = iVar25 * iVar20;
    auVar22 = NEON_ext(auVar1,auVar2,8,1);
    iVar17 = iVar21 * auVar22._0_4_ * iVar23 * auVar22._4_4_;
    if (uVar5 != uVar13) goto LAB_00429a38;
  }
  lVar8 = (long)iVar17;
  iVar17 = *(int *)(lVar4 + lVar16 * 4);
joined_r0x004299e0:
  if (0 < iVar17) {
    iVar17 = 1;
    if ((std::uint64_t)(*(long *)(param_1 + 8) - lVar4 >> 2) <= uVar15) goto LAB_00429aac;
    while( true ) {
      copy_and_transpose(this,param_1,param_2,param_3,param_4,param_5,param_6 + 1);
      lVar4 = *(long *)param_1;
      if (*(int *)(lVar4 + lVar16 * 4) <= iVar17) break;
      while( true ) {
        iVar17 = iVar17 + 1;
        param_4 = param_4 + lVar6;
        param_5 = param_5 + lVar8;
        if (uVar15 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar4 >> 2)) break;
LAB_00429aac:
        *param_5 = *param_4;
        if (*(int *)(lVar4 + lVar16 * 4) <= iVar17) {
          return;
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919663-919717 @ 00429b00 */
void 
caffe::TransposeLayer<double>::Backward_cpu
          (TransposeLayer<double> *this,vector *param_1,vector *param_2,vector *param_3)

{
  void *pvVar1;
  void *pvVar2;
  double *pdVar3;
  double *pdVar4;
  std::uint64_t uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  std::uint64_t uVar10;
  void *local_78;
  void *local_70;
  void *local_68;
  
  plVar8 = *(long **)param_1;
  lVar6 = *plVar8;
  lVar7 = **(long **)param_3;
  lVar9 = *(long *)(this + 0x2d0);
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  uVar5 = *(long *)(this + 0x2d8) - lVar9;
  if (uVar5 != 0) {
    uVar10 = (long)uVar5 >> 2;
    if (uVar10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar5);
    pvVar1 = (void *)((long)pvVar2 + uVar10 * 4);
    local_78 = pvVar2;
    local_68 = pvVar1;
    _bzero(pvVar2,uVar5 & 0xfffffffffffffffc);
    uVar5 = 0;
    do {
      *(int *)((long)pvVar2 + (long)*(int *)(lVar9 + uVar5 * 4) * 4) = (int)uVar5;
      uVar5 = uVar5 + 1;
      local_70 = pvVar1;
    } while (uVar5 < uVar10);
  }
  pdVar3 = (double *)Blob<double>::cpu_diff((Blob<double> *)*plVar8);
  pdVar4 = (double *)Blob<double>::mutable_cpu_diff((Blob<double> *)**(std::uint64_t **)param_3);
  copy_and_transpose(this,(vector *)(lVar6 + 0x30),(vector *)(lVar7 + 0x30),(vector *)&local_78,
                     pdVar3,pdVar4,0);
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919726-919763 @ 00429c30 */
void caffe::TransposeLayer<double>::get_reverse_order(void)

{
  void *pvVar1;
  long in_x0;
  void *pvVar2;
  std::uint64_t *in_x8;
  long lVar3;
  std::uint64_t uVar4;
  long lVar5;
  std::uint64_t uVar6;
  
  lVar3 = *(long *)(in_x0 + 0x2d8);
  lVar5 = *(long *)(in_x0 + 0x2d0);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  uVar4 = lVar3 - lVar5;
  if (uVar4 != 0) {
    uVar6 = (long)uVar4 >> 2;
    if (uVar6 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar4);
    *in_x8 = pvVar2;
    pvVar1 = (void *)((long)pvVar2 + uVar6 * 4);
    in_x8[2] = pvVar1;
    _bzero(pvVar2,uVar4 & 0xfffffffffffffffc);
    uVar4 = 0;
    in_x8[1] = pvVar1;
    do {
      *(int *)((long)pvVar2 + (long)*(int *)(lVar5 + uVar4 * 4) * 4) = (int)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar6);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919772-919851 @ 00429ce8 */
int 
caffe::TransposeLayer<double>::count(TransposeLayer<double> *this,vector *param_1,int param_2)

{
  long lVar1;
  std::uint64_t uVar2;
  std::uint8_t auVar3 [16];
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar15;
  int iVar16;
  int iVar17;
  std::uint8_t auVar14 [16];
  
  uVar7 = (std::uint64_t)param_2;
  lVar1 = *(long *)param_1;
  uVar4 = *(long *)(param_1 + 8) - lVar1 >> 2;
  uVar2 = uVar4 - uVar7;
  if (uVar4 < uVar7 || uVar2 == 0) {
    return 1;
  }
  if (uVar2 < 8) {
    iVar9 = 1;
    uVar5 = uVar7;
  }
  else {
    uVar6 = uVar2 & 0xfffffffffffffff8;
    uVar5 = uVar6 + uVar7;
    puVar8 = (std::uint64_t *)(lVar1 + uVar7 * 4 + 0x10);
    iVar9 = 1;
    iVar10 = 1;
    iVar11 = 1;
    iVar12 = 1;
    iVar17 = 1;
    iVar13 = 1;
    iVar15 = 1;
    iVar16 = 1;
    uVar7 = uVar6;
    do {
      iVar9 = (int)puVar8[-2] * iVar9;
      iVar10 = (int)((std::uint64_t)puVar8[-2] >> 0x20) * iVar10;
      iVar11 = (int)puVar8[-1] * iVar11;
      iVar12 = (int)((std::uint64_t)puVar8[-1] >> 0x20) * iVar12;
      iVar13 = (int)*puVar8 * iVar13;
      iVar15 = (int)((std::uint64_t)*puVar8 >> 0x20) * iVar15;
      iVar16 = (int)puVar8[1] * iVar16;
      iVar17 = (int)((std::uint64_t)puVar8[1] >> 0x20) * iVar17;
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 8;
    } while (uVar7 != 0);
    iVar13 = iVar13 * iVar9;
    iVar15 = iVar15 * iVar10;
    auVar14._4_4_ = iVar15;
    auVar14._0_4_ = iVar13;
    auVar14._8_4_ = iVar16 * iVar11;
    auVar14._12_4_ = iVar17 * iVar12;
    auVar3._4_4_ = iVar15;
    auVar3._0_4_ = iVar13;
    auVar3._8_4_ = iVar16 * iVar11;
    auVar3._12_4_ = iVar17 * iVar12;
    auVar14 = NEON_ext(auVar14,auVar3,8,1);
    iVar9 = iVar13 * auVar14._0_4_ * iVar15 * auVar14._4_4_;
    if (uVar2 == uVar6) {
      return iVar9;
    }
  }
  do {
    iVar9 = *(int *)(lVar1 + uVar5 * 4) * iVar9;
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar4);
  return iVar9;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919861-919870 @ 00429d84 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919879-919890 @ 00429dd0 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919899-919906 @ 00429dfc */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00429e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:919915-920027 @ 00429e14 */
Net<float> *  caffe::Net<float>::Net(Net<float> *this,NetParameter *param_1,Net *param_2)

{
  *(std::uint8_t ***)this = &PTR__Net_00c189d0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x30) = 0;
  *(std::uint64_t *)(this + 0x28) = 0;
  *(std::uint64_t *)(this + 0x60) = 0;
  *(Net<float> **)(this + 0x58) = this + 0x60;
  *(std::uint64_t *)(this + 0x68) = 0;
  *(std::uint64_t *)(this + 0x40) = 0;
  *(std::uint64_t *)(this + 0x38) = 0;
  *(std::uint64_t *)(this + 0x50) = 0;
  *(std::uint64_t *)(this + 0x48) = 0;
  *(std::uint64_t *)(this + 0x78) = 0;
  *(std::uint64_t *)(this + 0x70) = 0;
  *(std::uint64_t *)(this + 0xc0) = 0;
  *(Net<float> **)(this + 0xb8) = this + 0xc0;
  *(std::uint64_t *)(this + 200) = 0;
  *(std::uint64_t *)(this + 0x88) = 0;
  *(std::uint64_t *)(this + 0x80) = 0;
  *(std::uint64_t *)(this + 0x98) = 0;
  *(std::uint64_t *)(this + 0x90) = 0;
  *(std::uint64_t *)(this + 0xa8) = 0;
  *(std::uint64_t *)(this + 0xa0) = 0;
  *(std::uint64_t *)(this + 0xb0) = 0;
  *(std::uint64_t *)(this + 0x1e0) = 0;
  *(std::uint64_t *)(this + 0x1e8) = 0;
  *(std::uint64_t *)(this + 0xd8) = 0;
  *(std::uint64_t *)(this + 0xd0) = 0;
  *(std::uint64_t *)(this + 0x1d0) = 0;
  *(Net<float> **)(this + 0x1d8) = this + 0x1e0;
  *(std::uint64_t *)(this + 0x1b8) = 0;
  *(std::uint64_t *)(this + 0x1b0) = 0;
  *(std::uint64_t *)(this + 0x1c8) = 0;
  *(std::uint64_t *)(this + 0x1c0) = 0;
  *(std::uint64_t *)(this + 0x198) = 0;
  *(std::uint64_t *)(this + 400) = 0;
  *(std::uint64_t *)(this + 0x1a8) = 0;
  *(std::uint64_t *)(this + 0x1a0) = 0;
  *(std::uint64_t *)(this + 0x178) = 0;
  *(std::uint64_t *)(this + 0x170) = 0;
  *(std::uint64_t *)(this + 0x188) = 0;
  *(std::uint64_t *)(this + 0x180) = 0;
  *(std::uint64_t *)(this + 0x158) = 0;
  *(std::uint64_t *)(this + 0x150) = 0;
  *(std::uint64_t *)(this + 0x168) = 0;
  *(std::uint64_t *)(this + 0x160) = 0;
  *(std::uint64_t *)(this + 0x138) = 0;
  *(std::uint64_t *)(this + 0x130) = 0;
  *(std::uint64_t *)(this + 0x148) = 0;
  *(std::uint64_t *)(this + 0x140) = 0;
  *(std::uint64_t *)(this + 0x118) = 0;
  *(std::uint64_t *)(this + 0x110) = 0;
  *(std::uint64_t *)(this + 0x128) = 0;
  *(std::uint64_t *)(this + 0x120) = 0;
  *(std::uint64_t *)(this + 0xf8) = 0;
  *(std::uint64_t *)(this + 0xf0) = 0;
  *(std::uint64_t *)(this + 0x108) = 0;
  *(std::uint64_t *)(this + 0x100) = 0;
  *(std::uint64_t *)(this + 0xe8) = 0;
  *(std::uint64_t *)(this + 0xe0) = 0;
  *(std::uint64_t *)(this + 0x1f8) = 0;
  *(std::uint64_t *)(this + 0x1f0) = 0;
  *(std::uint64_t *)(this + 0x208) = 0;
  *(std::uint64_t *)(this + 0x200) = 0;
  *(std::uint64_t *)(this + 0x218) = 0;
  *(std::uint64_t *)(this + 0x210) = 0;
  *(std::uint64_t *)(this + 0x228) = 0;
  *(std::uint64_t *)(this + 0x220) = 0;
  *(std::uint64_t *)(this + 0x238) = 0;
  *(std::uint64_t *)(this + 0x230) = 0;
  *(std::uint64_t *)(this + 0x248) = 0;
  *(std::uint64_t *)(this + 0x240) = 0;
  *(std::uint64_t *)(this + 600) = 0;
  *(std::uint64_t *)(this + 0x250) = 0;
  *(std::uint64_t *)(this + 0x268) = 0;
  *(std::uint64_t *)(this + 0x260) = 0;
  *(std::uint64_t *)(this + 0x278) = 0;
  *(std::uint64_t *)(this + 0x270) = 0;
  *(std::uint64_t *)(this + 0x288) = 0;
  *(std::uint64_t *)(this + 0x280) = 0;
  *(std::uint64_t *)(this + 0x298) = 0;
  *(std::uint64_t *)(this + 0x290) = 0;
  *(std::uint64_t *)(this + 0x2a8) = 0;
  *(std::uint64_t *)(this + 0x2a0) = 0;
  *(std::uint64_t *)(this + 0x2b8) = 0;
  *(std::uint64_t *)(this + 0x2b0) = 0;
  *(std::uint64_t *)(this + 0x2c8) = 0;
  *(std::uint64_t *)(this + 0x2c0) = 0;
  *(std::uint64_t *)(this + 0x2d8) = 0;
  *(std::uint64_t *)(this + 0x2d0) = 0;
  *(std::uint64_t *)(this + 0x2e8) = 0;
  *(std::uint64_t *)(this + 0x2e0) = 0;
  *(std::uint64_t *)(this + 0x2f0) = 0;
  *(std::uint64_t *)(this + 0x350) = 0;
  *(std::uint64_t *)(this + 0x348) = 0;
  *(std::uint64_t *)(this + 0x360) = 0;
  *(std::uint64_t *)(this + 0x358) = 0;
  *(std::uint64_t *)(this + 0x330) = 0;
  *(std::uint64_t *)(this + 0x328) = 0;
  *(std::uint64_t *)(this + 0x340) = 0;
  *(std::uint64_t *)(this + 0x338) = 0;
  *(std::uint64_t *)(this + 0x310) = 0;
  *(std::uint64_t *)(this + 0x308) = 0;
  *(std::uint64_t *)(this + 800) = 0;
  *(std::uint64_t *)(this + 0x318) = 0;
  *(Net **)(this + 0x368) = param_2;
  Init(this,param_1);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:920036-921535 @ 0042a50c */
void  caffe::Net<float>::Init(Net<float> *this,NetParameter *param_1)

{
  vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
  *this_00;
  vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
  *this_01;
  vector<std::vector<bool,std::allocator<bool>>,std::allocator<std::vector<bool,std::allocator<bool>>>>
  *this_02;
  Net<float> *pNVar1;
  vector<bool,std::allocator<bool>> *this_03;
  piecewise_construct_t *ppVar2;
  std::uint32_t *puVar3;
  std::uint32_t uVar4;
  char *******pppppppcVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ostream *poVar12;
  long *plVar13;
  long lVar14;
  char *pcVar15;
  char *extraout_x0;
  ostream *poVar16;
  __tree_node **pp_Var17;
  void *pvVar18;
  LayerParameter *extraout_x1;
  LayerParameter *extraout_x1_00;
  LayerParameter *extraout_x1_01;
  LayerParameter *extraout_x1_02;
  LayerParameter *extraout_x1_03;
  LayerParameter *extraout_x1_04;
  LayerParameter *extraout_x1_05;
  LayerParameter *extraout_x1_06;
  LayerParameter *extraout_x1_07;
  LayerParameter *extraout_x1_08;
  LayerParameter *extraout_x1_09;
  LayerParameter *extraout_x1_10;
  LayerParameter *extraout_x1_11;
  LayerParameter *extraout_x1_12;
  LayerParameter *pLVar19;
  LayerParameter *extraout_x1_13;
  LayerParameter *extraout_x1_14;
  LayerParameter *extraout_x1_15;
  string *psVar20;
  char *pcVar21;
  long lVar22;
  std::uint64_t *puVar23;
  ostream **ppoVar24;
  __tree_node *p_Var25;
  std::uint64_t *puVar26;
  std::uint64_t uVar27;
  long lVar28;
  std::uint64_t uVar29;
  std::uint64_t *puVar30;
  std::uint32_t *puVar31;
  __tree_node *p_Var32;
  std::uint64_t uVar33;
  std::uint64_t uVar34;
  long lVar35;
  std::uint64_t uVar36;
  std::uint64_t uVar37;
  std::uint64_t uVar38;
  std::uint64_t uVar39;
  int iVar40;
  std::uint64_t *puVar41;
  vector *pvVar42;
  vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
  *this_04;
  long *plVar43;
  std::uint64_t uVar44;
  std::uint64_t *puVar45;
  std::uint64_t *puVar46;
  LayerRegistry<float> *this_05;
  long *plVar47;
  __tree_node *p_Var48;
  void *pvVar49;
  std::uint32_t uVar50;
  size_t sVar51;
  std::uint32_t uVar52;
  std::uint64_t uVar53;
  float fVar54;
  int local_27c;
  piecewise_construct_t *local_248 [2];
  __tree_node **local_238;
  __tree_node *local_230;
  std::uint64_t local_228;
  ostream *local_220;
  __tree_node *p_Stack_218;
  std::uint64_t uStack_210;
  __tree_node *local_1f0;
  __tree_node *local_1e8;
  std::uint64_t local_1e0;
  __tree_node **local_1d8;
  __tree_node *local_1d0;
  std::uint64_t local_1c8;
  char ******local_1c0;
  std::uint64_t uStack_1b8;
  byte local_1a9;
  int local_148;
  long local_140;
  string *local_138;
  char local_128;
  Net<float> local_127;
  LogMessageFatal aLStack_120 [176];
  
  lVar11 = Caffe::Get();
  if ((*(int *)(lVar11 + 0x18) != 0) && (*(long *)(this + 0x368) == 0 && fLI::FLAGS_minloglevel < 4)
     ) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_120,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x32);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_120);
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar12,"Check failed: Caffe::root_solver() || root_net_ ",0x30);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"root_net_ needs to be set for all non-root solvers",0x32);
    google::LogMessageFatal::~LogMessageFatal(aLStack_120);
  }
  puVar30 = &_NetState_default_instance_;
  if (*(std::uint64_t **)(param_1 + 0x90) != (std::uint64_t *)0x0) {
    puVar30 = *(std::uint64_t **)(param_1 + 0x90);
  }
  *(std::uint32_t *)(this + 0x20) = *(std::uint32_t *)((long)puVar30 + 0x34);
  NetParameter::NetParameter((NetParameter *)aLStack_120);
  FilterNet(param_1,(NetParameter *)aLStack_120);
  lVar11 = Caffe::Get();
  if ((*(int *)(lVar11 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
    google::LogMessage::LogMessage
              ((LogMessage *)&local_220,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x3a);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar12,"Initializing net from parameters: ",0x22);
    std::ios_base::getloc();
    plVar13 = (long *)std::locale::use_facet((id *)&local_1c0);
    (**(code **)(*plVar13 + 0x38))(plVar13,10);
    std::locale::~locale((locale *)&local_1c0);
    std::ostream::put((char)poVar12);
    std::ostream::flush();
    google::protobuf::Message::DebugString();
    pppppppcVar5 = (char *******)local_1c0;
    if (-1 < (char)local_1a9) {
      uStack_1b8 = (std::uint64_t)local_1a9;
      pppppppcVar5 = &local_1c0;
    }
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,(char *)pppppppcVar5,uStack_1b8);
    if ((char)local_1a9 < '\0') {
      operator_delete(local_1c0);
    }
    google::LogMessage::~LogMessage((LogMessage *)&local_220);
  }
  NetParameter::NetParameter((NetParameter *)&local_1c0);
  InsertSplits((NetParameter *)aLStack_120,(NetParameter *)&local_1c0);
  std::string::operator=((string *)(this + 8),local_138);
  local_1d8 = &local_1d0;
  local_1d0 = (__tree_node *)0x0;
  local_1c8 = 0;
  local_1e0 = 0;
  local_1e8 = (__tree_node *)0x0;
  this_04 = (vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
             *)(this + 0xe8);
  *(std::uint64_t *)(this + 0x2f8) = 0;
  uVar33 = (std::uint64_t)local_148;
  lVar11 = (long)*(std::uint64_t **)(this + 0xf0) - *(long *)this_04 >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  local_1f0 = (__tree_node *)&local_1e8;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
    ::append(this_04,uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_00;
  }
  else {
    pLVar19 = extraout_x1;
    if (uVar36 - uVar33 != 0) {
      puVar45 = (std::uint64_t *)(*(long *)this_04 + uVar33 * 0x18);
      puVar30 = *(std::uint64_t **)(this + 0xf0);
      while (puVar46 = puVar30, puVar45 != puVar46) {
        puVar30 = puVar46 + -3;
        pvVar49 = (void *)*puVar30;
        if (pvVar49 != (void *)0x0) {
          puVar46[-2] = pvVar49;
          operator_delete(pvVar49);
          pLVar19 = extraout_x1_01;
        }
      }
      *(std::uint64_t **)(this + 0xf0) = puVar45;
    }
  }
  this_00 = (vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
             *)(this + 0x130);
  uVar33 = (std::uint64_t)local_148;
  lVar11 = (long)*(std::uint64_t **)(this + 0x138) - *(long *)(this + 0x130) >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>,std::allocator<std::vector<caffe::Blob<float>*,std::allocator<caffe::Blob<float>*>>>>
    ::append(this_00,uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_02;
  }
  else if (uVar36 - uVar33 != 0) {
    puVar45 = (std::uint64_t *)(*(long *)(this + 0x130) + uVar33 * 0x18);
    puVar30 = *(std::uint64_t **)(this + 0x138);
    while (puVar46 = puVar30, puVar45 != puVar46) {
      puVar30 = puVar46 + -3;
      pvVar49 = (void *)*puVar30;
      if (pvVar49 != (void *)0x0) {
        puVar46[-2] = pvVar49;
        operator_delete(pvVar49);
        pLVar19 = extraout_x1_03;
      }
    }
    *(std::uint64_t **)(this + 0x138) = puVar45;
  }
  uVar33 = (std::uint64_t)local_148;
  lVar11 = (long)*(std::uint64_t **)(this + 0x108) - *(long *)(this + 0x100) >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::append((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                *)(this + 0x100),uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_04;
  }
  else if (uVar36 - uVar33 != 0) {
    puVar45 = (std::uint64_t *)(*(long *)(this + 0x100) + uVar33 * 0x18);
    puVar30 = *(std::uint64_t **)(this + 0x108);
    while (puVar46 = puVar30, puVar45 != puVar46) {
      puVar30 = puVar46 + -3;
      pvVar49 = (void *)*puVar30;
      if (pvVar49 != (void *)0x0) {
        puVar46[-2] = pvVar49;
        operator_delete(pvVar49);
        pLVar19 = extraout_x1_05;
      }
    }
    *(std::uint64_t **)(this + 0x108) = puVar45;
  }
  uVar33 = (std::uint64_t)local_148;
  lVar11 = (long)*(std::uint64_t **)(this + 0x180) - *(long *)(this + 0x178) >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::append((vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
                *)(this + 0x178),uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_06;
  }
  else if (uVar36 - uVar33 != 0) {
    puVar45 = (std::uint64_t *)(*(long *)(this + 0x178) + uVar33 * 0x18);
    puVar30 = *(std::uint64_t **)(this + 0x180);
    while (puVar46 = puVar30, puVar45 != puVar46) {
      puVar30 = puVar46 + -3;
      pvVar49 = (void *)*puVar30;
      if (pvVar49 != (void *)0x0) {
        puVar46[-2] = pvVar49;
        operator_delete(pvVar49);
        pLVar19 = extraout_x1_07;
      }
    }
    *(std::uint64_t **)(this + 0x180) = puVar45;
  }
  this_01 = (vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
             *)(this + 0x148);
  uVar33 = (std::uint64_t)local_148;
  lVar11 = (long)*(std::uint64_t **)(this + 0x150) - *(long *)(this + 0x148) >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<int,std::allocator<int>>,std::allocator<std::vector<int,std::allocator<int>>>>
    ::append(this_01,uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_08;
  }
  else if (uVar36 - uVar33 != 0) {
    puVar45 = (std::uint64_t *)(*(long *)(this + 0x148) + uVar33 * 0x18);
    puVar30 = *(std::uint64_t **)(this + 0x150);
    while (puVar46 = puVar30, puVar45 != puVar46) {
      puVar30 = puVar46 + -3;
      pvVar49 = (void *)*puVar30;
      if (pvVar49 != (void *)0x0) {
        puVar46[-2] = pvVar49;
        operator_delete(pvVar49);
        pLVar19 = extraout_x1_09;
      }
    }
    *(std::uint64_t **)(this + 0x150) = puVar45;
  }
  this_02 = (vector<std::vector<bool,std::allocator<bool>>,std::allocator<std::vector<bool,std::allocator<bool>>>>
             *)(this + 0x118);
  uVar33 = (std::uint64_t)local_148;
  puVar30 = *(std::uint64_t **)(this + 0x120);
  lVar11 = (long)puVar30 - *(long *)(this + 0x118) >> 3;
  uVar36 = lVar11 * -0x5555555555555555;
  if (uVar36 < uVar33) {
    std::
    vector<std::vector<bool,std::allocator<bool>>,std::allocator<std::vector<bool,std::allocator<bool>>>>
    ::append(this_02,uVar33 + lVar11 * 0x5555555555555555);
    pLVar19 = extraout_x1_10;
  }
  else if (uVar36 - uVar33 != 0) {
    puVar45 = (std::uint64_t *)(*(long *)(this + 0x118) + uVar33 * 0x18);
    while (puVar45 != puVar30) {
      puVar30 = puVar30 + -3;
      if ((void *)*puVar30 != (void *)0x0) {
        operator_delete((void *)*puVar30);
        pLVar19 = extraout_x1_11;
      }
    }
    *(std::uint64_t **)(this + 0x120) = puVar45;
  }
  if (0 < local_148) {
    lVar11 = 0;
    pNVar1 = this + 0x28;
    do {
      lVar28 = lVar11 * 0x10;
      if (*(long *)(this + 0x368) == 0) {
        local_27c = 0;
      }
      else {
        local_27c = (**(code **)(**(long **)(*(long *)(*(long *)(this + 0x368) + 0x28) + lVar28) +
                                0x18))();
        pLVar19 = extraout_x1_13;
      }
      this_05 = *(LayerRegistry<float> **)(local_140 + lVar11 * 8 + 8);
      if ((*(std::uint32_t *)(this_05 + 0x14) >> 0x14 & 1) == 0) {
        uVar52 = *(std::uint32_t *)(this + 0x20);
        *(std::uint32_t *)(this_05 + 0x14) = *(std::uint32_t *)(this_05 + 0x14) | 0x100000;
        *(std::uint32_t *)(this_05 + 0x268) = uVar52;
      }
      iVar10 = *(int *)(this_05 + 0xb8);
      if (0 < iVar10) {
        iVar40 = *(int *)(this_05 + 0x20);
        if (iVar10 != iVar40) {
          do {
            google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)&local_220,
                       "layer_param.propagate_down_size() == layer_param.bottom_size()");
            std::ostream::operator<<(local_220,iVar10);
            poVar12 = (ostream *)
                      google::base::CheckOpMessageBuilder::ForVar2
                                ((CheckOpMessageBuilder *)&local_220);
            std::ostream::operator<<(poVar12,iVar40);
            lVar14 = google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)&local_220);
            google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                      ((CheckOpMessageBuilder *)&local_220);
            pLVar19 = extraout_x1_14;
            local_238 = (__tree_node **)lVar14;
            if (lVar14 == 0) goto LAB_0042ab64;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)&local_220,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                       ,0x58,(CheckOpString *)&local_238);
            poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
            poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12,"propagate_down param must be specified ",0x27);
            std::__put_character_sequence<char,std::char_traits<char>>
                      (poVar12,"either 0 or bottom_size times ",0x1e);
            google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_220);
            iVar10 = *(int *)(this_05 + 0xb8);
            iVar40 = *(int *)(this_05 + 0x20);
            pLVar19 = extraout_x1_15;
          } while (iVar10 != iVar40);
        }
        local_238 = (__tree_node **)0x0;
      }
LAB_0042ab64:
      if (local_27c == 0) {
        pcVar15 = (char *)LayerRegistry<float>::CreateLayer(this_05,pLVar19);
        p_Var48 = p_Stack_218;
        puVar30 = *(std::uint64_t **)(this + 0x30);
        if (puVar30 < *(std::uint64_t **)(this + 0x38)) {
          puVar30[1] = 0;
          p_Stack_218 = (__tree_node *)0x0;
          puVar30[1] = p_Var48;
          *puVar30 = local_220;
          local_220 = (ostream *)0x0;
          *(std::uint64_t **)(this + 0x30) = puVar30 + 2;
        }
        else {
          puVar45 = *(std::uint64_t **)pNVar1;
          lVar14 = (long)puVar30 - (long)puVar45 >> 4;
          uVar33 = lVar14 + 1;
          if (uVar33 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar35 = (long)*(std::uint64_t **)(this + 0x38) - (long)puVar45;
          uVar36 = lVar35 >> 3;
          if (uVar33 <= uVar36) {
            uVar33 = uVar36;
          }
          if (0x7fffffffffffffe < (std::uint64_t)(lVar35 >> 4)) {
            uVar33 = 0xfffffffffffffff;
          }
          if (uVar33 == 0) {
            pvVar49 = (void *)0x0;
          }
          else {
            if (uVar33 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
              std::throw_length_error(pcVar15);
            }
            pvVar49 = operator_new(uVar33 << 4);
          }
          p_Var48 = p_Stack_218;
          poVar12 = local_220;
          puVar46 = (std::uint64_t *)((long)pvVar49 + lVar14 * 0x10);
          pvVar49 = (void *)((long)pvVar49 + uVar33 * 0x10);
          local_220 = (ostream *)0x0;
          p_Stack_218 = (__tree_node *)0x0;
          puVar23 = puVar46 + 2;
          puVar46[1] = p_Var48;
          *puVar46 = poVar12;
          if (puVar30 == puVar45) {
            *(std::uint64_t **)(this + 0x28) = puVar46;
            *(std::uint64_t **)(this + 0x30) = puVar23;
            *(void **)(this + 0x38) = pvVar49;
          }
          else {
            do {
              puVar46[-1] = 0;
              puVar41 = puVar30 + -2;
              uVar53 = puVar30[-1];
              uVar44 = *puVar41;
              puVar30[-1] = 0;
              puVar46[-1] = uVar53;
              puVar46[-2] = uVar44;
              *puVar41 = 0;
              puVar46 = puVar46 + -2;
              puVar30 = puVar41;
            } while (puVar45 != puVar41);
            puVar45 = *(std::uint64_t **)(this + 0x28);
            puVar30 = *(std::uint64_t **)(this + 0x30);
            *(std::uint64_t **)(this + 0x28) = puVar46;
            *(std::uint64_t **)(this + 0x30) = puVar23;
            *(void **)(this + 0x38) = pvVar49;
            for (; puVar30 != puVar45; puVar30 = puVar30 + -2) {
              plVar13 = (long *)puVar30[-1];
              if (plVar13 != (long *)0x0) {
                LOAcquire();
                iVar10 = (int)plVar13[1];
                *(int *)(plVar13 + 1) = iVar10 + -1;
                LORelease();
                if (iVar10 == 1) {
                  (**(code **)(*plVar13 + 0x10))(plVar13);
                  LOAcquire();
                  iVar10 = *(int *)((long)plVar13 + 0xc);
                  *(int *)((long)plVar13 + 0xc) = iVar10 + -1;
                  LORelease();
                  if (iVar10 == 1) {
                    (**(code **)(*plVar13 + 0x18))(plVar13);
                  }
                }
              }
            }
          }
          if (puVar45 != (std::uint64_t *)0x0) {
            operator_delete(puVar45);
          }
        }
        p_Var48 = p_Stack_218;
        if (p_Stack_218 != (__tree_node *)0x0) {
          LOAcquire();
          iVar10 = (int)*(long *)((long)p_Stack_218 + 8);
          *(int *)((long)p_Stack_218 + 8) = iVar10 + -1;
          LORelease();
          if (iVar10 == 1) {
            (**(code **)(*(long *)p_Stack_218 + 0x10))(p_Stack_218);
            LOAcquire();
            iVar10 = *(int *)((long)p_Var48 + 0xcU);
            *(int *)((long)p_Var48 + 0xcU) = iVar10 + -1;
            LORelease();
            if (iVar10 == 1) {
              (**(code **)(*(long *)p_Var48 + 0x18))(p_Var48);
            }
          }
        }
      }
      else {
        google::LogMessage::LogMessage
                  ((LogMessage *)&local_220,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x5d);
        poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"Sharing layer ",0xe);
        pcVar21 = *(char **)(this_05 + 200);
        uVar33 = *(std::uint64_t *)(pcVar21 + 8);
        pcVar15 = *(char **)pcVar21;
        if (-1 < pcVar21[0x17]) {
          uVar33 = (std::uint64_t)(byte)pcVar21[0x17];
          pcVar15 = pcVar21;
        }
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12,pcVar15,uVar33)
        ;
        std::__put_character_sequence<char,std::char_traits<char>>(poVar12," from root net",0xe);
        pcVar15 = (char *)google::LogMessage::~LogMessage((LogMessage *)&local_220);
        lVar14 = *(long *)(*(long *)(this + 0x368) + 0x28);
        puVar30 = (std::uint64_t *)(lVar14 + lVar11 * 0x10);
        puVar45 = *(std::uint64_t **)(this + 0x30);
        if (puVar45 == *(std::uint64_t **)(this + 0x38)) {
          puVar46 = *(std::uint64_t **)pNVar1;
          lVar35 = (long)puVar45 - (long)puVar46 >> 4;
          uVar33 = lVar35 + 1;
          if (uVar33 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar22 = (long)*(std::uint64_t **)(this + 0x38) - (long)puVar46;
          uVar36 = lVar22 >> 3;
          if (uVar33 <= uVar36) {
            uVar33 = uVar36;
          }
          if (0x7fffffffffffffe < (std::uint64_t)(lVar22 >> 4)) {
            uVar33 = 0xfffffffffffffff;
          }
          if (uVar33 == 0) {
            pvVar49 = (void *)0x0;
          }
          else {
            if (uVar33 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
              std::throw_length_error(pcVar15);
            }
            pvVar49 = operator_new(uVar33 << 4);
          }
          puVar23 = (std::uint64_t *)((long)pvVar49 + lVar35 * 0x10);
          *puVar23 = *puVar30;
          lVar14 = *(long *)(lVar14 + lVar11 * 0x10 + 8);
          puVar23[1] = lVar14;
          if (lVar14 != 0) {
            *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
            puVar46 = *(std::uint64_t **)(this + 0x28);
            puVar45 = *(std::uint64_t **)(this + 0x30);
          }
          puVar30 = puVar23 + 2;
          if (puVar45 != puVar46) {
            do {
              puVar23[-1] = 0;
              puVar41 = puVar45 + -2;
              uVar53 = puVar45[-1];
              uVar44 = *puVar41;
              puVar45[-1] = 0;
              puVar23[-1] = uVar53;
              puVar23[-2] = uVar44;
              *puVar41 = 0;
              puVar23 = puVar23 + -2;
              puVar45 = puVar41;
            } while (puVar46 != puVar41);
            puVar46 = *(std::uint64_t **)(this + 0x28);
            puVar45 = *(std::uint64_t **)(this + 0x30);
          }
          *(std::uint64_t **)(this + 0x28) = puVar23;
          *(std::uint64_t **)(this + 0x30) = puVar30;
          *(void **)(this + 0x38) = (void *)((long)pvVar49 + uVar33 * 0x10);
          for (; puVar45 != puVar46; puVar45 = puVar45 + -2) {
            plVar13 = (long *)puVar45[-1];
            if (plVar13 != (long *)0x0) {
              LOAcquire();
              iVar10 = (int)plVar13[1];
              *(int *)(plVar13 + 1) = iVar10 + -1;
              LORelease();
              if (iVar10 == 1) {
                (**(code **)(*plVar13 + 0x10))(plVar13);
                LOAcquire();
                iVar10 = *(int *)((long)plVar13 + 0xc);
                *(int *)((long)plVar13 + 0xc) = iVar10 + -1;
                LORelease();
                if (iVar10 == 1) {
                  (**(code **)(*plVar13 + 0x18))(plVar13);
                }
              }
            }
          }
          if (puVar46 != (std::uint64_t *)0x0) {
            operator_delete(puVar46);
          }
        }
        else {
          *puVar45 = *puVar30;
          lVar14 = puVar30[1];
          puVar45[1] = lVar14;
          if (lVar14 != 0) {
            *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
          }
          *(std::uint64_t **)(this + 0x30) = puVar45 + 2;
        }
        Layer<float>::SetShared(*(Layer<float> **)(*(long *)pNVar1 + lVar28),true);
      }
      std::vector<std::string,std::allocator<std::string>>::push_back
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x40),
                 *(string **)(this_05 + 200));
      lVar14 = Caffe::Get();
      if ((*(int *)(lVar14 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
        google::LogMessage::LogMessage
                  ((LogMessage *)&local_220,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,100);
        poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"Creating Layer ",0xf);
        pcVar21 = *(char **)(this_05 + 200);
        uVar33 = *(std::uint64_t *)(pcVar21 + 8);
        pcVar15 = *(char **)pcVar21;
        if (-1 < pcVar21[0x17]) {
          uVar33 = (std::uint64_t)(byte)pcVar21[0x17];
          pcVar15 = pcVar21;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar12,pcVar15,uVar33);
        google::LogMessage::~LogMessage((LogMessage *)&local_220);
      }
      iVar10 = (int)lVar11;
      if (*(int *)(this_05 + 0x20) < 1) {
        uVar50 = 0;
        iVar40 = *(int *)(this_05 + 0x38);
      }
      else {
        iVar40 = 0;
        uVar50 = 0;
        do {
          iVar8 = AppendBottom(this,(NetParameter *)&local_1c0,iVar10,iVar40,(set *)&local_1f0,
                               (map *)&local_1d8);
          uVar50 = uVar50 | (std::uint32_t)(*(std::uint64_t *)(*(long *)(this + 0xd0) +
                                             ((std::uint64_t)(long)iVar8 >> 3 & 0x1ffffffffffffff8)) >>
                                  ((long)iVar8 & 0x3fU)) & 1;
          iVar40 = iVar40 + 1;
        } while (iVar40 < *(int *)(this_05 + 0x20));
        iVar40 = *(int *)(this_05 + 0x38);
      }
      if (0 < iVar40) {
        iVar8 = 0;
        do {
          AppendTop(this,(NetParameter *)&local_1c0,iVar10,iVar8,(set *)&local_1f0,(map *)&local_1d8
                   );
          uVar36 = *(std::uint64_t *)(this_05 + 0xd0);
          uVar33 = *(std::uint64_t *)(uVar36 + 8);
          if (-1 < (char)*(byte *)(uVar36 + 0x17)) {
            uVar33 = (std::uint64_t)*(byte *)(uVar36 + 0x17);
          }
          if ((uVar33 == 5) &&
             (pcVar15 = (char *)std::string::compare(uVar36,0,(char *)0xffffffffffffffff,0xbbb06b),
             (int)pcVar15 == 0)) {
            lVar14 = *(long *)(this + 0x88);
            uVar4 = (int)((std::uint64_t)(*(long *)(this + 0x90) - lVar14) >> 4) - 1;
            puVar3 = *(std::uint32_t **)(this + 0x1f8);
            if (puVar3 == *(std::uint32_t **)(this + 0x200)) {
              pvVar49 = *(void **)(this + 0x1f0);
              sVar51 = (long)puVar3 - (long)pvVar49;
              uVar33 = ((long)sVar51 >> 2) + 1;
              if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              lVar35 = (long)*(std::uint32_t **)(this + 0x200) - (long)pvVar49;
              uVar36 = lVar35 >> 1;
              if (uVar33 <= uVar36) {
                uVar33 = uVar36;
              }
              if (0x1ffffffffffffffe < (std::uint64_t)(lVar35 >> 2)) {
                uVar33 = 0x3fffffffffffffff;
              }
              if (uVar33 == 0) {
                pcVar21 = (char *)0x0;
              }
              else {
                if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  std::throw_length_error(pcVar15);
                }
                pcVar15 = operator_new(uVar33 << 2);
                pcVar21 = pcVar15;
              }
              *(std::uint32_t *)(pcVar21 + ((long)sVar51 >> 2) * 4) = uVar4;
              if (0 < (long)sVar51) {
                pcVar15 = _memcpy(pcVar21,pvVar49,sVar51);
              }
              *(char **)(this + 0x1f0) = pcVar21;
              *(std::uint32_t **)(this + 0x1f8) = (std::uint32_t *)((long)(pcVar21 + ((long)sVar51 >> 2) * 4) + 4);
              *(char **)(this + 0x200) = pcVar21 + uVar33 * 4;
              if (pvVar49 != (void *)0x0) {
                operator_delete(pvVar49);
                lVar14 = *(long *)(this + 0x88);
                pcVar15 = extraout_x0;
              }
            }
            else {
              *puVar3 = uVar4;
              *(std::uint32_t **)(this + 0x1f8) = puVar3 + 1;
            }
            uVar44 = *(std::uint64_t *)
                      (lVar14 + (-(std::uint64_t)(uVar4 >> 0x1f) & 0xfffffff000000000 | (std::uint64_t)uVar4 << 4));
            puVar30 = *(std::uint64_t **)(this + 0x228);
            if (puVar30 < *(std::uint64_t **)(this + 0x230)) {
              *puVar30 = uVar44;
              *(std::uint64_t **)(this + 0x228) = puVar30 + 1;
            }
            else {
              pvVar49 = *(void **)(this + 0x220);
              sVar51 = (long)puVar30 - (long)pvVar49;
              uVar33 = ((long)sVar51 >> 3) + 1;
              if (uVar33 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              lVar14 = (long)*(std::uint64_t **)(this + 0x230) - (long)pvVar49;
              uVar36 = lVar14 >> 2;
              if (uVar33 <= uVar36) {
                uVar33 = uVar36;
              }
              if (0xffffffffffffffe < (std::uint64_t)(lVar14 >> 3)) {
                uVar33 = 0x1fffffffffffffff;
              }
              if (uVar33 == 0) {
                pvVar18 = (void *)0x0;
              }
              else {
                if (uVar33 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  std::throw_length_error(pcVar15);
                }
                pvVar18 = operator_new(uVar33 << 3);
              }
              puVar30 = (std::uint64_t *)((long)pvVar18 + ((long)sVar51 >> 3) * 8);
              *puVar30 = uVar44;
              if (0 < (long)sVar51) {
                _memcpy(pvVar18,pvVar49,sVar51);
              }
              *(void **)(this + 0x220) = pvVar18;
              *(std::uint64_t **)(this + 0x228) = puVar30 + 1;
              *(void **)(this + 0x230) = (void *)((long)pvVar18 + uVar33 * 8);
              if (pvVar49 != (void *)0x0) {
                operator_delete(pvVar49);
              }
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar40 != iVar8);
      }
      plVar13 = *(long **)(*(long *)(this + 0x28) + lVar28);
      iVar8 = (**(code **)(*plVar13 + 0x70))(plVar13);
      if (iVar8 != 0) {
        iVar9 = (**(code **)(*plVar13 + 0x58))(plVar13);
        iVar8 = (**(code **)(*plVar13 + 0x50))(plVar13);
        if (iVar8 <= iVar9) {
          iVar8 = iVar9;
        }
        for (; iVar40 < iVar8; iVar40 = iVar40 + 1) {
          AppendTop(this,(NetParameter *)&local_1c0,iVar10,iVar40,(set *)0x0,(map *)0x0);
        }
      }
      if (local_27c == 0) {
        pvVar42 = *(vector **)(*(long *)(this + 0x28) + lVar28);
        lVar14 = *(long *)(this + 0xe8) + lVar11 * 0x18;
        lVar35 = *(long *)(this + 0x130) + lVar11 * 0x18;
        (**(code **)(*(long *)pvVar42 + 0xa0))(pvVar42,lVar14,lVar35);
        (**(code **)(*(long *)pvVar42 + 0x10))(pvVar42,lVar14,lVar35);
        (**(code **)(*(long *)pvVar42 + 0x20))(pvVar42,lVar14,lVar35);
        Layer<float>::SetLossWeights(pvVar42);
      }
      else {
        plVar43 = (long *)(*(long *)(*(long *)(this + 0x368) + 0x130) + lVar11 * 0x18);
        lVar14 = *plVar43;
        if (plVar43[1] != lVar14) {
          uVar33 = 0;
          plVar47 = (long *)(*(long *)this_00 + lVar11 * 0x18);
          do {
            Blob<float>::ReshapeLike
                      (*(Blob<float> **)(*plVar47 + uVar33 * 8),*(Blob **)(lVar14 + uVar33 * 8));
            google::LogMessage::LogMessage
                      ((LogMessage *)&local_238,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                       ,0x8f);
            poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_238);
            poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12,"Created top blob ",0x11);
            poVar12 = (ostream *)std::ostream::operator<<(poVar12,(int)uVar33);
            poVar16 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12," (shape: ",9);
            Blob<float>::shape_string(*(Blob<float> **)(*plVar47 + uVar33 * 8));
            p_Var48 = p_Stack_218;
            poVar12 = local_220;
            if (-1 < (long)uStack_210) {
              p_Var48 = (__tree_node *)(uStack_210 >> 0x38);
              poVar12 = (ostream *)&local_220;
            }
            poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar16,(char *)poVar12,(std::uint64_t)p_Var48);
            poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12,") for shared layer ",0x13);
            pcVar21 = *(char **)(this_05 + 200);
            uVar36 = *(std::uint64_t *)(pcVar21 + 8);
            pcVar15 = *(char **)pcVar21;
            if (-1 < pcVar21[0x17]) {
              uVar36 = (std::uint64_t)(byte)pcVar21[0x17];
              pcVar15 = pcVar21;
            }
            std::__put_character_sequence<char,std::char_traits<char>>(poVar12,pcVar15,uVar36);
            if ((long)uStack_210 < 0) {
              operator_delete(local_220);
            }
            google::LogMessage::~LogMessage((LogMessage *)&local_238);
            uVar33 = uVar33 + 1;
            lVar14 = *plVar43;
          } while (uVar33 < (std::uint64_t)(plVar43[1] - lVar14 >> 3));
        }
      }
      lVar14 = Caffe::Get();
      if (*(int *)(lVar14 + 0x18) == 0) {
        google::LogMessage::LogMessage
                  ((LogMessage *)&local_220,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x97);
        poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"Setting up ",0xb);
        pcVar21 = (char *)(*(long *)(this + 0x40) + lVar11 * 0x18);
        uVar33 = *(std::uint64_t *)(pcVar21 + 8);
        pcVar15 = *(char **)pcVar21;
        if (-1 < pcVar21[0x17]) {
          uVar33 = (std::uint64_t)(byte)pcVar21[0x17];
          pcVar15 = pcVar21;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar12,pcVar15,uVar33);
        google::LogMessage::~LogMessage((LogMessage *)&local_220);
      }
      plVar43 = (long *)(*(long *)this_00 + lVar11 * 0x18);
      if (plVar43[1] != *plVar43) {
        uVar33 = 0;
        do {
          uVar29 = *(long *)(this + 0x168) - *(long *)(this + 0x160) >> 2;
          uVar36 = (std::uint64_t)*(int *)(*(long *)(*(long *)(this + 0x148) + lVar11 * 0x18) + uVar33 * 4);
          if (uVar29 <= uVar36) {
            uVar36 = uVar36 + 1;
            local_220 = (ostream *)((std::uint64_t)local_220 & 0xffffffff00000000);
            if (uVar29 < uVar36) {
              std::vector<float,std::allocator<float>>::append
                        ((vector<float,std::allocator<float>> *)(this + 0x160),uVar36 - uVar29,
                         (float *)&local_220);
            }
            else if (uVar29 != uVar36) {
              *(std::uint64_t *)(this + 0x168) = *(long *)(this + 0x160) + uVar36 * 4;
            }
          }
          uVar52 = 0;
          if (uVar33 < (std::uint64_t)(plVar13[0x57] - plVar13[0x56] >> 2)) {
            uVar52 = *(std::uint32_t *)(plVar13[0x56] + uVar33 * 4);
          }
          *(std::uint32_t *)
           (*(long *)(this + 0x160) +
           (long)*(int *)(*(long *)(*(long *)this_01 + lVar11 * 0x18) + uVar33 * 4) * 4) = uVar52;
          lVar14 = Caffe::Get();
          if ((*(int *)(lVar14 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
            google::LogMessage::LogMessage
                      ((LogMessage *)&local_238,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                       ,0x9e);
            poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_238);
            poVar16 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12,"Top shape: ",0xb);
            Blob<float>::shape_string
                      (*(Blob<float> **)(*(long *)(*(long *)this_00 + lVar11 * 0x18) + uVar33 * 8));
            p_Var48 = p_Stack_218;
            poVar12 = local_220;
            if (-1 < (long)uStack_210) {
              p_Var48 = (__tree_node *)(uStack_210 >> 0x38);
              poVar12 = (ostream *)&local_220;
            }
            std::__put_character_sequence<char,std::char_traits<char>>
                      (poVar16,(char *)poVar12,(std::uint64_t)p_Var48);
            if ((long)uStack_210 < 0) {
              operator_delete(local_220);
            }
            google::LogMessage::~LogMessage((LogMessage *)&local_238);
          }
          if ((((uVar33 < (std::uint64_t)(plVar13[0x57] - plVar13[0x56] >> 2)) &&
               (*(float *)(plVar13[0x56] + uVar33 * 4) != 0.0)) &&
              (lVar14 = Caffe::Get(), *(int *)(lVar14 + 0x18) == 0)) && (fLI::FLAGS_minloglevel < 1)
             ) {
            google::LogMessage::LogMessage
                      ((LogMessage *)&local_220,
                       "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                       ,0xa1);
            poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
            poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar12,"    with loss weight ",0x15);
            fVar54 = 0.0;
            if (uVar33 < (std::uint64_t)(plVar13[0x57] - plVar13[0x56] >> 2)) {
              fVar54 = *(float *)(plVar13[0x56] + uVar33 * 4);
            }
            std::ostream::operator<<(poVar12,fVar54);
            google::LogMessage::~LogMessage((LogMessage *)&local_220);
          }
          plVar43 = (long *)(*(long *)(this + 0x130) + lVar11 * 0x18);
          lVar14 = *plVar43;
          *(long *)(this + 0x2f8) =
               *(long *)(this + 0x2f8) + (long)*(int *)(*(long *)(lVar14 + uVar33 * 8) + 0x48);
          uVar33 = uVar33 + 1;
        } while (uVar33 < (std::uint64_t)(plVar43[1] - lVar14 >> 3));
      }
      lVar14 = Caffe::Get();
      if ((*(int *)(lVar14 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
        google::LogMessage::LogMessage
                  ((LogMessage *)&local_220,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0xa6);
        poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"Memory required for data: ",0x1a);
        std::ostream::operator<<(poVar12,*(long *)(this + 0x2f8) << 2);
        google::LogMessage::~LogMessage((LogMessage *)&local_220);
      }
      iVar40 = *(int *)(this_05 + 0x60);
      uVar33 = *(long *)(*(long *)(*(long *)(this + 0x28) + lVar28) + 0x288) -
               *(long *)(*(long *)(*(long *)(this + 0x28) + lVar28) + 0x280);
      iVar8 = (int)(uVar33 >> 4);
      if (iVar8 < iVar40) {
        while( true ) {
          google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)&local_220,"param_size <= num_param_blobs");
          std::ostream::operator<<(local_220,iVar40);
          poVar12 = (ostream *)
                    google::base::CheckOpMessageBuilder::ForVar2
                              ((CheckOpMessageBuilder *)&local_220);
          std::ostream::operator<<(poVar12,iVar8);
          lVar14 = google::base::CheckOpMessageBuilder::NewString
                             ((CheckOpMessageBuilder *)&local_220);
          google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                    ((CheckOpMessageBuilder *)&local_220);
          local_238 = (__tree_node **)lVar14;
          if (lVar14 == 0) break;
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)&local_220,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0xaa,(CheckOpString *)&local_238);
          poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_220);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,"Too many params specified for layer ",0x24);
          pcVar21 = *(char **)(this_05 + 200);
          uVar36 = *(std::uint64_t *)(pcVar21 + 8);
          pcVar15 = *(char **)pcVar21;
          if (-1 < pcVar21[0x17]) {
            uVar36 = (std::uint64_t)(byte)pcVar21[0x17];
            pcVar15 = pcVar21;
          }
          std::__put_character_sequence<char,std::char_traits<char>>(poVar12,pcVar15,uVar36);
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_220);
        }
      }
      else {
        local_238 = (__tree_node **)0x0;
      }
      ParamSpec::ParamSpec((ParamSpec *)&local_220);
      if (iVar8 < 1) {
        uVar33 = *(std::uint64_t *)(this + 0x78);
        lVar28 = *(long *)(this + 0x80);
        if (uVar33 == lVar28 * 0x40) goto LAB_0042b974;
      }
      else {
        uVar36 = 0;
        uVar33 = uVar33 >> 4 & 0xffffffff;
        do {
          while( true ) {
            if ((long)uVar36 < (long)iVar40) {
              ppoVar24 = *(ostream ***)(*(long *)(this_05 + 0x68) + uVar36 * 8 + 8);
            }
            else {
              ppoVar24 = &local_220;
            }
            fVar54 = *(float *)((long)ppoVar24 + 0x24);
            this_03 = (vector<bool,std::allocator<bool>> *)
                      (*(long *)(*(long *)(this + 0x28) + lVar28) + 0x298);
            if (*(std::uint64_t *)(*(long *)(*(long *)(this + 0x28) + lVar28) + 0x2a0) <= uVar36) {
              std::vector<bool,std::allocator<bool>>::resize(this_03,uVar36 + 1,true);
            }
            uVar50 = uVar50 | fVar54 != 0.0;
            lVar14 = *(long *)this_03;
            uVar29 = uVar36 >> 6;
            uVar34 = 1L << (uVar36 & 0x3f);
            if (fVar54 == 0.0) break;
            *(std::uint64_t *)(lVar14 + uVar29 * 8) = *(std::uint64_t *)(lVar14 + uVar29 * 8) | uVar34;
            uVar36 = uVar36 + 1;
            if (uVar33 == uVar36) goto LAB_0042b924;
          }
          *(std::uint64_t *)(lVar14 + uVar29 * 8) =
               *(std::uint64_t *)(lVar14 + uVar29 * 8) & (uVar34 ^ 0xffffffffffffffff);
          uVar36 = uVar36 + 1;
        } while (uVar33 != uVar36);
LAB_0042b924:
        iVar40 = 0;
        do {
          AppendParam(this,(NetParameter *)&local_1c0,iVar10,iVar40);
          iVar40 = iVar40 + 1;
        } while (iVar8 != iVar40);
        uVar33 = *(std::uint64_t *)(this + 0x78);
        lVar28 = *(long *)(this + 0x80);
        if (uVar33 == lVar28 * 0x40) {
LAB_0042b974:
          if ((long)(uVar33 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          uVar36 = uVar33 + 0x40 & 0xffffffffffffffc0;
          if (uVar36 <= (std::uint64_t)(lVar28 << 7)) {
            uVar36 = lVar28 << 7;
          }
          uVar29 = 0x7fffffffffffffff;
          if (uVar33 < 0x3fffffffffffffff) {
            uVar29 = uVar36;
          }
          std::vector<bool,std::allocator<bool>>::reserve
                    ((vector<bool,std::allocator<bool>> *)(this + 0x70),uVar29);
          uVar33 = *(std::uint64_t *)(this + 0x78);
        }
      }
      *(std::uint64_t *)(this + 0x78) = uVar33 + 1;
      lVar28 = *(long *)(this + 0x70);
      uVar36 = 1L << (uVar33 & 0x3f);
      lVar14 = (uVar33 >> 6) * 8;
      if (uVar50 == 0) {
        *(std::uint64_t *)(lVar28 + lVar14) = *(std::uint64_t *)(lVar28 + lVar14) & (uVar36 ^ 0xffffffffffffffff);
      }
      else {
        *(std::uint64_t *)(lVar28 + lVar14) = *(std::uint64_t *)(lVar28 + lVar14) | uVar36;
        plVar13 = (long *)(*(long *)this_01 + lVar11 * 0x18);
        lVar28 = *plVar13;
        lVar14 = plVar13[1] - lVar28;
        if (lVar14 != 0) {
          uVar33 = 0;
          lVar35 = *(long *)(this + 0xd0);
          do {
            uVar36 = (std::uint64_t)*(int *)(lVar28 + uVar33 * 4);
            uVar29 = uVar36 >> 3 & 0x1ffffffffffffff8;
            *(std::uint64_t *)(lVar35 + uVar29) = 1L << (uVar36 & 0x3f) | *(std::uint64_t *)(lVar35 + uVar29);
            uVar33 = uVar33 + 1;
          } while (uVar33 < (std::uint64_t)(lVar14 >> 2));
        }
      }
      ParamSpec::~ParamSpec((ParamSpec *)&local_220);
      lVar11 = lVar11 + 1;
      pLVar19 = extraout_x1_12;
    } while (lVar11 < local_148);
  }
  p_Stack_218 = (__tree_node *)0x0;
  uStack_210 = 0;
  local_228 = 0;
  local_230 = (__tree_node *)0x0;
  uVar50 = (int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28)) >> 4) - 1;
  local_238 = &local_230;
  local_220 = (ostream *)&p_Stack_218;
  if (-1 < (int)uVar50) {
    uVar33 = (std::uint64_t)uVar50;
    do {
      plVar13 = (long *)(*(long *)this_00 + uVar33 * 0x18);
      if (plVar13[1] == *plVar13) {
        bVar7 = false;
        bVar6 = true;
      }
      else {
        uVar36 = 0;
        bVar7 = false;
        bVar6 = true;
        do {
          psVar20 = (string *)
                    (*(long *)(this + 0xa0) +
                    (long)*(int *)(*(long *)(*(long *)(this + 0x148) + uVar33 * 0x18) + uVar36 * 4)
                    * 0x18);
          lVar11 = *(long *)(*(long *)(this + 0x28) + uVar33 * 0x10);
          lVar28 = *(long *)(lVar11 + 0x2b0);
          if (((uVar36 < (std::uint64_t)(*(long *)(lVar11 + 0x2b8) - lVar28 >> 2)) &&
              (*(float *)(lVar28 + uVar36 * 4) != 0.0)) ||
             (poVar12 = (ostream *)
                        std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                        ::find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                             *)&local_220,psVar20),
             (ostream *)&p_Stack_218 != poVar12)) {
            bVar7 = true;
          }
          pp_Var17 = (__tree_node **)
                     std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
                     find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                                        *)&local_238,psVar20);
          bVar6 = (bool)(bVar6 & &local_230 != pp_Var17);
          if ((!bVar6) && (bVar7)) {
            bVar6 = false;
            break;
          }
          uVar36 = uVar36 + 1;
          plVar13 = (long *)(*(long *)this_00 + uVar33 * 0x18);
        } while (uVar36 < (std::uint64_t)(plVar13[1] - *plVar13 >> 3));
      }
      lVar11 = *(long *)(this + 0x70);
      uVar36 = uVar33 >> 6;
      uVar29 = 1L << (uVar33 & 0x3f);
      if ((bVar6) && (uVar34 = *(std::uint64_t *)(lVar11 + uVar36 * 8), (uVar34 & uVar29) != 0)) {
        *(std::uint64_t *)(lVar11 + uVar36 * 8) = uVar34 & (uVar29 ^ 0xffffffffffffffff);
        plVar13 = (long *)(*(long *)this_04 + uVar33 * 0x18);
        lVar28 = plVar13[1] - *plVar13;
        if (lVar28 != 0) {
          uVar34 = 0;
          lVar14 = *(long *)(*(long *)this_02 + uVar33 * 0x18);
          do {
            uVar38 = uVar34 >> 3 & 0x1ffffffffffffff8;
            *(std::uint64_t *)(lVar14 + uVar38) =
                 *(std::uint64_t *)(lVar14 + uVar38) & (1L << (uVar34 & 0x3f) ^ 0xffffffffffffffffU);
            uVar34 = uVar34 + 1;
          } while (uVar34 < (std::uint64_t)(lVar28 >> 3));
        }
      }
      if (!bVar7) {
        *(std::uint64_t *)(lVar11 + uVar36 * 8) =
             *(std::uint64_t *)(lVar11 + uVar36 * 8) & (uVar29 ^ 0xffffffffffffffff);
      }
      if (*(long *)(this + 0x368) == 0) {
        if ((*(std::uint64_t *)(lVar11 + uVar36 * 8) & uVar29) == 0) {
          google::LogMessage::LogMessage
                    ((LogMessage *)local_248,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0xe5);
          poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_248);
          pcVar21 = (char *)(*(long *)(this + 0x40) + uVar33 * 0x18);
          uVar36 = *(std::uint64_t *)(pcVar21 + 8);
          pcVar15 = *(char **)pcVar21;
          if (-1 < pcVar21[0x17]) {
            uVar36 = (std::uint64_t)(byte)pcVar21[0x17];
            pcVar15 = pcVar21;
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,pcVar15,uVar36);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar12," does not need backward computation.",0x24);
        }
        else {
          google::LogMessage::LogMessage
                    ((LogMessage *)local_248,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0xe3);
          poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_248);
          pcVar21 = (char *)(*(long *)(this + 0x40) + uVar33 * 0x18);
          uVar36 = *(std::uint64_t *)(pcVar21 + 8);
          pcVar15 = *(char **)pcVar21;
          if (-1 < pcVar21[0x17]) {
            uVar36 = (std::uint64_t)(byte)pcVar21[0x17];
            pcVar15 = pcVar21;
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,pcVar15,uVar36);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar12," needs backward computation.",0x1c);
        }
        google::LogMessage::~LogMessage((LogMessage *)local_248);
      }
      plVar13 = (long *)(*(long *)this_04 + uVar33 * 0x18);
      if (plVar13[1] != *plVar13) {
        uVar36 = 0;
        if (bVar7) {
          do {
            psVar20 = (string *)
                      (*(long *)(this + 0xa0) +
                      (long)*(int *)(*(long *)(*(long *)(this + 0x100) + uVar33 * 0x18) + uVar36 * 4
                                    ) * 0x18);
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __emplace_unique_key_args<std::string,std::string_const&>
                      ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                       &local_220,psVar20,psVar20);
            if ((*(std::uint64_t *)(*(long *)(*(long *)this_02 + uVar33 * 0x18) +
                           (uVar36 >> 3 & 0x1ffffffffffffff8)) >> (uVar36 & 0x3f) & 1) == 0) {
              psVar20 = (string *)
                        (*(long *)(this + 0xa0) +
                        (long)*(int *)(*(long *)(*(long *)(this + 0x100) + uVar33 * 0x18) +
                                      uVar36 * 4) * 0x18);
              std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
              __emplace_unique_key_args<std::string,std::string_const&>
                        ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                         &local_238,psVar20,psVar20);
            }
            uVar36 = uVar36 + 1;
            plVar13 = (long *)(*(long *)this_04 + uVar33 * 0x18);
          } while (uVar36 < (std::uint64_t)(plVar13[1] - *plVar13 >> 3));
        }
        else {
          do {
            lVar11 = *(long *)(*(long *)(this + 0x118) + uVar33 * 0x18);
            uVar29 = uVar36 >> 3 & 0x1ffffffffffffff8;
            *(std::uint64_t *)(lVar11 + uVar29) =
                 *(std::uint64_t *)(lVar11 + uVar29) & (1L << (uVar36 & 0x3f) ^ 0xffffffffffffffffU);
            psVar20 = (string *)
                      (*(long *)(this + 0xa0) +
                      (long)*(int *)(*(long *)(*(long *)(this + 0x100) + uVar33 * 0x18) + uVar36 * 4
                                    ) * 0x18);
            std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
            __emplace_unique_key_args<std::string,std::string_const&>
                      ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)
                       &local_238,psVar20,psVar20);
            plVar13 = (long *)(*(long *)this_04 + uVar33 * 0x18);
            uVar36 = uVar36 + 1;
          } while (uVar36 < (std::uint64_t)(plVar13[1] - *plVar13 >> 3));
        }
      }
      uVar33 = uVar33 - 1;
    } while (-1 < (int)uVar33);
  }
  if ((local_128 != '\0') && (lVar11 = *(long *)(this + 0x28), *(long *)(this + 0x30) != lVar11)) {
    uVar33 = 0;
    do {
      uVar36 = uVar33 >> 3 & 0x1ffffffffffffff8;
      *(std::uint64_t *)(*(long *)(this + 0x70) + uVar36) =
           *(std::uint64_t *)(*(long *)(this + 0x70) + uVar36) | 1L << (uVar33 & 0x3f);
      lVar28 = *(long *)(this + 0x118);
      lVar14 = uVar33 * 0x10;
      if (*(long *)(lVar28 + uVar33 * 0x18 + 8) != 0) {
        uVar36 = 0;
        do {
          puVar26 = (std::uint64_t *)(*(long *)(lVar28 + uVar33 * 0x18) + (uVar36 >> 6) * 8);
          uVar29 = 1L << (uVar36 & 0x3f);
          if ((*puVar26 & uVar29) == 0) {
            iVar10 = (**(code **)(**(long **)(*(long *)(this + 0x28) + lVar14) + 0x78))
                               (*(long **)(*(long *)(this + 0x28) + lVar14),uVar36);
            lVar28 = *(long *)this_02;
            puVar26 = (std::uint64_t *)(*(long *)(lVar28 + uVar33 * 0x18) + (uVar36 >> 6) * 8);
            if (iVar10 != 0) goto LAB_0042c304;
            uVar34 = *puVar26 & (uVar29 ^ 0xffffffffffffffff);
          }
          else {
LAB_0042c304:
            uVar34 = *puVar26 | uVar29;
          }
          *puVar26 = uVar34;
          uVar38 = (std::uint64_t)*(int *)(*(long *)(*(long *)(this + 0x100) + uVar33 * 0x18) + uVar36 * 4);
          uVar37 = uVar38 >> 3 & 0x1ffffffffffffff8;
          uVar27 = 1L << (uVar38 & 0x3f);
          uVar39 = *(std::uint64_t *)(*(long *)(this + 0xd0) + uVar37);
          uVar38 = uVar39 & (uVar27 ^ 0xffffffffffffffff);
          if ((uVar27 & uVar39) != 0 || (uVar34 & uVar29) != 0) {
            uVar38 = uVar27 | uVar39;
          }
          *(std::uint64_t *)(*(long *)(this + 0xd0) + uVar37) = uVar38;
          uVar36 = uVar36 + 1;
        } while (uVar36 < *(std::uint64_t *)(lVar28 + uVar33 * 0x18 + 8));
        lVar11 = *(long *)(this + 0x28);
      }
      lVar28 = *(long *)(lVar11 + lVar14);
      if (*(long *)(lVar28 + 0x288) != *(long *)(lVar28 + 0x280)) {
        uVar36 = 0;
        do {
          uVar29 = uVar36 + 1;
          if (*(std::uint64_t *)(lVar28 + 0x2a0) <= uVar36) {
            std::vector<bool,std::allocator<bool>>::resize
                      ((vector<bool,std::allocator<bool>> *)(lVar28 + 0x298),uVar29,true);
            lVar11 = *(long *)(this + 0x28);
          }
          lVar28 = *(long *)(lVar28 + 0x298);
          uVar34 = uVar36 >> 3 & 0x1ffffffffffffff8;
          *(std::uint64_t *)(lVar28 + uVar34) = *(std::uint64_t *)(lVar28 + uVar34) | 1L << (uVar36 & 0x3f);
          lVar28 = *(long *)(lVar11 + lVar14);
          uVar36 = uVar29;
        } while (uVar29 < (std::uint64_t)(*(long *)(lVar28 + 0x288) - *(long *)(lVar28 + 0x280) >> 4));
      }
      uVar33 = uVar33 + 1;
    } while (uVar33 < (std::uint64_t)(*(long *)(this + 0x30) - lVar11 >> 4));
  }
  if (local_1f0 != (__tree_node *)&local_1e8) {
    p_Var48 = local_1f0;
    do {
      lVar11 = Caffe::Get();
      if (*(int *)(lVar11 + 0x18) == 0 && fLI::FLAGS_minloglevel < 1) {
        google::LogMessage::LogMessage
                  ((LogMessage *)local_248,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x10f);
        poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_248);
        poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar12,"This network produces output ",0x1d);
        p_Var25 = *(__tree_node **)(p_Var48 + 0x28);
        p_Var32 = *(__tree_node **)(p_Var48 + 0x20);
        if (-1 < (char)p_Var48[0x37]) {
          p_Var25 = (__tree_node *)(std::uint64_t)(byte)p_Var48[0x37];
          p_Var32 = p_Var48 + 0x20;
        }
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar12,(char *)p_Var32,(std::uint64_t)p_Var25);
        google::LogMessage::~LogMessage((LogMessage *)local_248);
      }
      ppVar2 = (piecewise_construct_t *)(p_Var48 + 0x20);
      local_248[0] = ppVar2;
      pcVar15 = (char *)std::
                        __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                        ::
                        __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                  ((string *)&local_1d8,ppVar2,(tuple *)&std::piecewise_construct,
                                   (tuple *)local_248);
      uVar44 = *(std::uint64_t *)(*(long *)(this + 0x88) + (long)*(int *)(pcVar15 + 0x38) * 0x10);
      puVar30 = *(std::uint64_t **)(this + 0x240);
      if (puVar30 < *(std::uint64_t **)(this + 0x248)) {
        *puVar30 = uVar44;
        *(std::uint64_t **)(this + 0x240) = puVar30 + 1;
      }
      else {
        pvVar49 = *(void **)(this + 0x238);
        sVar51 = (long)puVar30 - (long)pvVar49;
        uVar33 = ((long)sVar51 >> 3) + 1;
        if (uVar33 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        lVar11 = (long)*(std::uint64_t **)(this + 0x248) - (long)pvVar49;
        uVar36 = lVar11 >> 2;
        if (uVar33 <= uVar36) {
          uVar33 = uVar36;
        }
        if (0xffffffffffffffe < (std::uint64_t)(lVar11 >> 3)) {
          uVar33 = 0x1fffffffffffffff;
        }
        if (uVar33 == 0) {
          pvVar18 = (void *)0x0;
        }
        else {
          if (uVar33 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::throw_length_error(pcVar15);
          }
          pvVar18 = operator_new(uVar33 << 3);
        }
        puVar30 = (std::uint64_t *)((long)pvVar18 + ((long)sVar51 >> 3) * 8);
        *puVar30 = uVar44;
        if (0 < (long)sVar51) {
          _memcpy(pvVar18,pvVar49,sVar51);
        }
        *(void **)(this + 0x238) = pvVar18;
        *(std::uint64_t **)(this + 0x240) = puVar30 + 1;
        *(void **)(this + 0x248) = (void *)((long)pvVar18 + uVar33 * 8);
        if (pvVar49 != (void *)0x0) {
          operator_delete(pvVar49);
        }
      }
      local_248[0] = ppVar2;
      pcVar15 = (char *)std::
                        __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                        ::
                        __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                  ((string *)&local_1d8,ppVar2,(tuple *)&std::piecewise_construct,
                                   (tuple *)local_248);
      uVar52 = *(std::uint32_t *)(pcVar15 + 0x38);
      puVar31 = *(std::uint32_t **)(this + 0x210);
      if (puVar31 == *(std::uint32_t **)(this + 0x218)) {
        pvVar49 = *(void **)(this + 0x208);
        sVar51 = (long)puVar31 - (long)pvVar49;
        uVar33 = ((long)sVar51 >> 2) + 1;
        if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        lVar11 = (long)*(std::uint32_t **)(this + 0x218) - (long)pvVar49;
        uVar36 = lVar11 >> 1;
        if (uVar33 <= uVar36) {
          uVar33 = uVar36;
        }
        if (0x1ffffffffffffffe < (std::uint64_t)(lVar11 >> 2)) {
          uVar33 = 0x3fffffffffffffff;
        }
        if (uVar33 == 0) {
          pvVar18 = (void *)0x0;
        }
        else {
          if (uVar33 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::throw_length_error(pcVar15);
          }
          pvVar18 = operator_new(uVar33 << 2);
        }
        puVar31 = (std::uint32_t *)((long)pvVar18 + ((long)sVar51 >> 2) * 4);
        *puVar31 = uVar52;
        if (0 < (long)sVar51) {
          _memcpy(pvVar18,pvVar49,sVar51);
        }
        *(void **)(this + 0x208) = pvVar18;
        *(std::uint32_t **)(this + 0x210) = puVar31 + 1;
        *(void **)(this + 0x218) = (void *)((long)pvVar18 + uVar33 * 4);
        if (pvVar49 != (void *)0x0) {
          operator_delete(pvVar49);
        }
      }
      else {
        *puVar31 = uVar52;
        *(std::uint32_t **)(this + 0x210) = puVar31 + 1;
      }
      p_Var25 = *(__tree_node **)(p_Var48 + 8);
      if (*(__tree_node **)(p_Var48 + 8) == (__tree_node *)0x0) {
        p_Var25 = p_Var48 + 0x10;
        p_Var32 = *(__tree_node **)p_Var25;
        if (*(__tree_node **)p_Var32 != p_Var48) {
          do {
            lVar11 = *(long *)p_Var25;
            p_Var25 = (__tree_node *)(lVar11 + 0x10);
            p_Var32 = *(__tree_node **)p_Var25;
          } while (*(long *)p_Var32 != lVar11);
        }
      }
      else {
        do {
          p_Var32 = p_Var25;
          p_Var25 = *(__tree_node **)p_Var32;
        } while (*(__tree_node **)p_Var32 != (__tree_node *)0x0);
      }
      p_Var48 = p_Var32;
    } while (p_Var32 != (__tree_node *)&local_1e8);
  }
  lVar11 = *(long *)(this + 0xa0);
  if (*(long *)(this + 0xa8) != lVar11) {
    lVar28 = 0;
    uVar33 = 0;
    do {
      local_248[0] = (piecewise_construct_t *)(lVar11 + lVar28);
      lVar11 = std::
               __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((string *)(this + 0xb8),local_248[0],(tuple *)&std::piecewise_construct,
                          (tuple *)local_248);
      *(int *)(lVar11 + 0x38) = (int)uVar33;
      uVar33 = uVar33 + 1;
      lVar11 = *(long *)(this + 0xa0);
      lVar28 = lVar28 + 0x18;
    } while (uVar33 < (std::uint64_t)((*(long *)(this + 0xa8) - lVar11 >> 3) * -0x5555555555555555));
  }
  lVar11 = *(long *)(this + 0x40);
  if (*(long *)(this + 0x48) != lVar11) {
    lVar28 = 0;
    uVar33 = 0;
    do {
      local_248[0] = (piecewise_construct_t *)(lVar11 + lVar28);
      lVar11 = std::
               __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
               ::
               __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                         ((string *)(this + 0x58),local_248[0],(tuple *)&std::piecewise_construct,
                          (tuple *)local_248);
      *(int *)(lVar11 + 0x38) = (int)uVar33;
      uVar33 = uVar33 + 1;
      lVar11 = *(long *)(this + 0x40);
      lVar28 = lVar28 + 0x18;
    } while (uVar33 < (std::uint64_t)((*(long *)(this + 0x48) - lVar11 >> 3) * -0x5555555555555555));
  }
  lVar28 = *(long *)(this + 600);
  lVar11 = *(long *)(this + 0x250);
  if (lVar28 != lVar11) {
    lVar14 = 0;
    uVar33 = 0;
    do {
      uVar50 = *(std::uint32_t *)(*(long *)(this + 400) + uVar33 * 4);
      if (-1 < (int)uVar50) {
        Blob<float>::ShareData
                  (*(Blob<float> **)(lVar11 + lVar14),*(Blob **)(lVar11 + (std::uint64_t)uVar50 * 0x10));
        Blob<float>::ShareDiff
                  (*(Blob<float> **)(*(long *)(this + 0x250) + lVar14),
                   *(Blob **)(*(long *)(this + 0x250) +
                             (long)*(int *)(*(long *)(this + 400) + uVar33 * 4) * 0x10));
        lVar28 = *(long *)(this + 600);
        lVar11 = *(long *)(this + 0x250);
      }
      uVar33 = uVar33 + 1;
      lVar14 = lVar14 + 0x10;
    } while (uVar33 < (std::uint64_t)(lVar28 - lVar11 >> 4));
  }
  this[0x300] = local_127;
  lVar11 = Caffe::Get();
  if (*(int *)(lVar11 + 0x18) == 0 && fLI::FLAGS_minloglevel < 1) {
    google::LogMessage::LogMessage
              ((LogMessage *)local_248,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x11c);
    poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)local_248);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar12,"Network initialization done.",0x1c);
    google::LogMessage::~LogMessage((LogMessage *)local_248);
  }
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_238,
             local_230);
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_220,
             p_Stack_218);
  std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::destroy
            ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)&local_1f0,
             local_1e8);
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)&local_1d8,local_1d0);
  NetParameter::~NetParameter((NetParameter *)&local_1c0);
  NetParameter::~NetParameter((NetParameter *)aLStack_120);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:921544-921656 @ 0042c7fc */
Net<float> *  caffe::Net<float>::Net(Net<float> *this,NetParameter *param_1,Net *param_2)

{
  *(std::uint8_t ***)this = &PTR__Net_00c189d0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x30) = 0;
  *(std::uint64_t *)(this + 0x28) = 0;
  *(std::uint64_t *)(this + 0x60) = 0;
  *(Net<float> **)(this + 0x58) = this + 0x60;
  *(std::uint64_t *)(this + 0x68) = 0;
  *(std::uint64_t *)(this + 0x40) = 0;
  *(std::uint64_t *)(this + 0x38) = 0;
  *(std::uint64_t *)(this + 0x50) = 0;
  *(std::uint64_t *)(this + 0x48) = 0;
  *(std::uint64_t *)(this + 0x78) = 0;
  *(std::uint64_t *)(this + 0x70) = 0;
  *(std::uint64_t *)(this + 0xc0) = 0;
  *(Net<float> **)(this + 0xb8) = this + 0xc0;
  *(std::uint64_t *)(this + 200) = 0;
  *(std::uint64_t *)(this + 0x88) = 0;
  *(std::uint64_t *)(this + 0x80) = 0;
  *(std::uint64_t *)(this + 0x98) = 0;
  *(std::uint64_t *)(this + 0x90) = 0;
  *(std::uint64_t *)(this + 0xa8) = 0;
  *(std::uint64_t *)(this + 0xa0) = 0;
  *(std::uint64_t *)(this + 0xb0) = 0;
  *(std::uint64_t *)(this + 0x1e0) = 0;
  *(std::uint64_t *)(this + 0x1e8) = 0;
  *(std::uint64_t *)(this + 0xd8) = 0;
  *(std::uint64_t *)(this + 0xd0) = 0;
  *(std::uint64_t *)(this + 0x1d0) = 0;
  *(Net<float> **)(this + 0x1d8) = this + 0x1e0;
  *(std::uint64_t *)(this + 0x1b8) = 0;
  *(std::uint64_t *)(this + 0x1b0) = 0;
  *(std::uint64_t *)(this + 0x1c8) = 0;
  *(std::uint64_t *)(this + 0x1c0) = 0;
  *(std::uint64_t *)(this + 0x198) = 0;
  *(std::uint64_t *)(this + 400) = 0;
  *(std::uint64_t *)(this + 0x1a8) = 0;
  *(std::uint64_t *)(this + 0x1a0) = 0;
  *(std::uint64_t *)(this + 0x178) = 0;
  *(std::uint64_t *)(this + 0x170) = 0;
  *(std::uint64_t *)(this + 0x188) = 0;
  *(std::uint64_t *)(this + 0x180) = 0;
  *(std::uint64_t *)(this + 0x158) = 0;
  *(std::uint64_t *)(this + 0x150) = 0;
  *(std::uint64_t *)(this + 0x168) = 0;
  *(std::uint64_t *)(this + 0x160) = 0;
  *(std::uint64_t *)(this + 0x138) = 0;
  *(std::uint64_t *)(this + 0x130) = 0;
  *(std::uint64_t *)(this + 0x148) = 0;
  *(std::uint64_t *)(this + 0x140) = 0;
  *(std::uint64_t *)(this + 0x118) = 0;
  *(std::uint64_t *)(this + 0x110) = 0;
  *(std::uint64_t *)(this + 0x128) = 0;
  *(std::uint64_t *)(this + 0x120) = 0;
  *(std::uint64_t *)(this + 0xf8) = 0;
  *(std::uint64_t *)(this + 0xf0) = 0;
  *(std::uint64_t *)(this + 0x108) = 0;
  *(std::uint64_t *)(this + 0x100) = 0;
  *(std::uint64_t *)(this + 0xe8) = 0;
  *(std::uint64_t *)(this + 0xe0) = 0;
  *(std::uint64_t *)(this + 0x1f8) = 0;
  *(std::uint64_t *)(this + 0x1f0) = 0;
  *(std::uint64_t *)(this + 0x208) = 0;
  *(std::uint64_t *)(this + 0x200) = 0;
  *(std::uint64_t *)(this + 0x218) = 0;
  *(std::uint64_t *)(this + 0x210) = 0;
  *(std::uint64_t *)(this + 0x228) = 0;
  *(std::uint64_t *)(this + 0x220) = 0;
  *(std::uint64_t *)(this + 0x238) = 0;
  *(std::uint64_t *)(this + 0x230) = 0;
  *(std::uint64_t *)(this + 0x248) = 0;
  *(std::uint64_t *)(this + 0x240) = 0;
  *(std::uint64_t *)(this + 600) = 0;
  *(std::uint64_t *)(this + 0x250) = 0;
  *(std::uint64_t *)(this + 0x268) = 0;
  *(std::uint64_t *)(this + 0x260) = 0;
  *(std::uint64_t *)(this + 0x278) = 0;
  *(std::uint64_t *)(this + 0x270) = 0;
  *(std::uint64_t *)(this + 0x288) = 0;
  *(std::uint64_t *)(this + 0x280) = 0;
  *(std::uint64_t *)(this + 0x298) = 0;
  *(std::uint64_t *)(this + 0x290) = 0;
  *(std::uint64_t *)(this + 0x2a8) = 0;
  *(std::uint64_t *)(this + 0x2a0) = 0;
  *(std::uint64_t *)(this + 0x2b8) = 0;
  *(std::uint64_t *)(this + 0x2b0) = 0;
  *(std::uint64_t *)(this + 0x2c8) = 0;
  *(std::uint64_t *)(this + 0x2c0) = 0;
  *(std::uint64_t *)(this + 0x2d8) = 0;
  *(std::uint64_t *)(this + 0x2d0) = 0;
  *(std::uint64_t *)(this + 0x2e8) = 0;
  *(std::uint64_t *)(this + 0x2e0) = 0;
  *(std::uint64_t *)(this + 0x2f0) = 0;
  *(std::uint64_t *)(this + 0x350) = 0;
  *(std::uint64_t *)(this + 0x348) = 0;
  *(std::uint64_t *)(this + 0x360) = 0;
  *(std::uint64_t *)(this + 0x358) = 0;
  *(std::uint64_t *)(this + 0x330) = 0;
  *(std::uint64_t *)(this + 0x328) = 0;
  *(std::uint64_t *)(this + 0x340) = 0;
  *(std::uint64_t *)(this + 0x338) = 0;
  *(std::uint64_t *)(this + 0x310) = 0;
  *(std::uint64_t *)(this + 0x308) = 0;
  *(std::uint64_t *)(this + 800) = 0;
  *(std::uint64_t *)(this + 0x318) = 0;
  *(Net **)(this + 0x368) = param_2;
  Init(this,param_1);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:921666-921828 @ 0042c800 */
Net<float> * 
caffe::Net<float>::Net
          (Net<float> *this,string *param_1,NetParameter *param_3,std::uint32_t param_4,long *param_5,
          std::uint64_t param_6)

{
  NetParameter *pNVar1;
  long lVar2;
  std::uint64_t uVar3;
  long lVar4;
  std::uint64_t uVar5;
  void *local_120 [2];
  char local_109;
  NetParameter aNStack_108 [16];
  std::uint32_t local_f8;
  NetState *local_78;
  
  *(std::uint8_t ***)this = &PTR__Net_00c189d0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x30) = 0;
  *(std::uint64_t *)(this + 0x28) = 0;
  *(std::uint64_t *)(this + 0x60) = 0;
  *(Net<float> **)(this + 0x58) = this + 0x60;
  *(std::uint64_t *)(this + 0x68) = 0;
  *(std::uint64_t *)(this + 0x40) = 0;
  *(std::uint64_t *)(this + 0x38) = 0;
  *(std::uint64_t *)(this + 0x50) = 0;
  *(std::uint64_t *)(this + 0x48) = 0;
  *(std::uint64_t *)(this + 0x78) = 0;
  *(std::uint64_t *)(this + 0x70) = 0;
  *(std::uint64_t *)(this + 0xc0) = 0;
  *(Net<float> **)(this + 0xb8) = this + 0xc0;
  *(std::uint64_t *)(this + 200) = 0;
  *(std::uint64_t *)(this + 0x88) = 0;
  *(std::uint64_t *)(this + 0x80) = 0;
  *(std::uint64_t *)(this + 0x98) = 0;
  *(std::uint64_t *)(this + 0x90) = 0;
  *(std::uint64_t *)(this + 0xa8) = 0;
  *(std::uint64_t *)(this + 0xa0) = 0;
  *(std::uint64_t *)(this + 0xb0) = 0;
  *(std::uint64_t *)(this + 0x1e0) = 0;
  *(std::uint64_t *)(this + 0x1e8) = 0;
  *(std::uint64_t *)(this + 0xd8) = 0;
  *(std::uint64_t *)(this + 0xd0) = 0;
  *(std::uint64_t *)(this + 0x1d0) = 0;
  *(Net<float> **)(this + 0x1d8) = this + 0x1e0;
  *(std::uint64_t *)(this + 0x1b8) = 0;
  *(std::uint64_t *)(this + 0x1b0) = 0;
  *(std::uint64_t *)(this + 0x1c8) = 0;
  *(std::uint64_t *)(this + 0x1c0) = 0;
  *(std::uint64_t *)(this + 0x198) = 0;
  *(std::uint64_t *)(this + 400) = 0;
  *(std::uint64_t *)(this + 0x1a8) = 0;
  *(std::uint64_t *)(this + 0x1a0) = 0;
  *(std::uint64_t *)(this + 0x178) = 0;
  *(std::uint64_t *)(this + 0x170) = 0;
  *(std::uint64_t *)(this + 0x188) = 0;
  *(std::uint64_t *)(this + 0x180) = 0;
  *(std::uint64_t *)(this + 0x158) = 0;
  *(std::uint64_t *)(this + 0x150) = 0;
  *(std::uint64_t *)(this + 0x168) = 0;
  *(std::uint64_t *)(this + 0x160) = 0;
  *(std::uint64_t *)(this + 0x138) = 0;
  *(std::uint64_t *)(this + 0x130) = 0;
  *(std::uint64_t *)(this + 0x148) = 0;
  *(std::uint64_t *)(this + 0x140) = 0;
  *(std::uint64_t *)(this + 0x118) = 0;
  *(std::uint64_t *)(this + 0x110) = 0;
  *(std::uint64_t *)(this + 0x128) = 0;
  *(std::uint64_t *)(this + 0x120) = 0;
  *(std::uint64_t *)(this + 0xf8) = 0;
  *(std::uint64_t *)(this + 0xf0) = 0;
  *(std::uint64_t *)(this + 0x108) = 0;
  *(std::uint64_t *)(this + 0x100) = 0;
  *(std::uint64_t *)(this + 0xe8) = 0;
  *(std::uint64_t *)(this + 0xe0) = 0;
  *(std::uint64_t *)(this + 0x1f8) = 0;
  *(std::uint64_t *)(this + 0x1f0) = 0;
  *(std::uint64_t *)(this + 0x208) = 0;
  *(std::uint64_t *)(this + 0x200) = 0;
  *(std::uint64_t *)(this + 0x218) = 0;
  *(std::uint64_t *)(this + 0x210) = 0;
  *(std::uint64_t *)(this + 0x228) = 0;
  *(std::uint64_t *)(this + 0x220) = 0;
  *(std::uint64_t *)(this + 0x238) = 0;
  *(std::uint64_t *)(this + 0x230) = 0;
  *(std::uint64_t *)(this + 0x248) = 0;
  *(std::uint64_t *)(this + 0x240) = 0;
  *(std::uint64_t *)(this + 600) = 0;
  *(std::uint64_t *)(this + 0x250) = 0;
  *(std::uint64_t *)(this + 0x268) = 0;
  *(std::uint64_t *)(this + 0x260) = 0;
  *(std::uint64_t *)(this + 0x278) = 0;
  *(std::uint64_t *)(this + 0x270) = 0;
  *(std::uint64_t *)(this + 0x288) = 0;
  *(std::uint64_t *)(this + 0x280) = 0;
  *(std::uint64_t *)(this + 0x298) = 0;
  *(std::uint64_t *)(this + 0x290) = 0;
  *(std::uint64_t *)(this + 0x2a8) = 0;
  *(std::uint64_t *)(this + 0x2a0) = 0;
  *(std::uint64_t *)(this + 0x2b8) = 0;
  *(std::uint64_t *)(this + 0x2b0) = 0;
  *(std::uint64_t *)(this + 0x2c8) = 0;
  *(std::uint64_t *)(this + 0x2c0) = 0;
  *(std::uint64_t *)(this + 0x2d8) = 0;
  *(std::uint64_t *)(this + 0x2d0) = 0;
  *(std::uint64_t *)(this + 0x2e8) = 0;
  *(std::uint64_t *)(this + 0x2e0) = 0;
  *(std::uint64_t *)(this + 0x2f0) = 0;
  *(std::uint64_t *)(this + 0x350) = 0;
  *(std::uint64_t *)(this + 0x348) = 0;
  *(std::uint64_t *)(this + 0x360) = 0;
  *(std::uint64_t *)(this + 0x358) = 0;
  *(std::uint64_t *)(this + 0x330) = 0;
  *(std::uint64_t *)(this + 0x328) = 0;
  *(std::uint64_t *)(this + 0x340) = 0;
  *(std::uint64_t *)(this + 0x338) = 0;
  *(std::uint64_t *)(this + 0x310) = 0;
  *(std::uint64_t *)(this + 0x308) = 0;
  *(std::uint64_t *)(this + 800) = 0;
  *(std::uint64_t *)(this + 0x318) = 0;
  *(std::uint64_t *)(this + 0x368) = param_6;
  pNVar1 = param_3;
  NetParameter::NetParameter(aNStack_108);
  std::string::string((string *)local_120,param_1);
  ReadNetParamsFromTextFileOrDie((caffe *)local_120,(path *)aNStack_108,pNVar1);
  if (local_109 < '\0') {
    operator_delete(local_120[0]);
  }
  local_f8 = local_f8 | 2;
  if (local_78 == (NetState *)0x0) {
    local_78 = google::protobuf::Arena::Create<caffe::NetState>((Arena *)0x0);
  }
  *(std::uint32_t *)(local_78 + 0x10) = *(std::uint32_t *)(local_78 + 0x10) | 2;
  *(int *)(local_78 + 0x34) = (int)param_3;
  if ((param_5 != (long *)0x0) && (lVar2 = *param_5, param_5[1] != lVar2)) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      local_f8 = local_f8 | 2;
      if (local_78 == (NetState *)0x0) {
        local_78 = google::protobuf::Arena::Create<caffe::NetState>((Arena *)0x0);
        lVar2 = *param_5;
      }
      NetState::add_stage(local_78,(string *)(lVar2 + lVar4));
      uVar5 = uVar5 + 1;
      lVar2 = *param_5;
      uVar3 = (param_5[1] - lVar2 >> 3) * -0x5555555555555555;
      lVar4 = lVar4 + 0x18;
    } while (uVar5 <= uVar3 && uVar3 - uVar5 != 0);
  }
  local_f8 = local_f8 | 2;
  if (local_78 == (NetState *)0x0) {
    local_78 = google::protobuf::Arena::Create<caffe::NetState>((Arena *)0x0);
  }
  *(std::uint32_t *)(local_78 + 0x10) = *(std::uint32_t *)(local_78 + 0x10) | 1;
  *(std::uint32_t *)(local_78 + 0x30) = param_4;
  Init(this,aNStack_108);
  NetParameter::~NetParameter(aNStack_108);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:921837-921892 @ 0042d048 */
void  caffe::NetState::add_stage(NetState *this,string *param_1)

{
  int iVar1;
  string *this_00;
  int iVar2;
  Arena *this_01;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0x28);
  if (piVar3 == (int *)0x0) {
    iVar2 = *(int *)(this + 0x24);
LAB_0042d0a4:
    google::protobuf::internal::RepeatedPtrFieldBase::Reserve
              ((RepeatedPtrFieldBase *)(this + 0x18),iVar2 + 1);
    piVar3 = *(int **)(this + 0x28);
    iVar2 = *piVar3;
  }
  else {
    iVar1 = *(int *)(this + 0x20);
    iVar2 = *piVar3;
    if (iVar1 < iVar2) {
      *(int *)(this + 0x20) = iVar1 + 1;
      this_00 = *(string **)(piVar3 + (long)iVar1 * 2 + 2);
      goto LAB_0042d12c;
    }
    if (iVar2 == *(int *)(this + 0x24)) goto LAB_0042d0a4;
  }
  *piVar3 = iVar2 + 1;
  this_01 = *(Arena **)(this + 0x18);
  if (this_01 == (Arena *)0x0) {
    this_00 = operator_new(0x18);
    *(std::uint64_t *)(this_00 + 8) = 0;
    *(std::uint64_t *)(this_00 + 0x10) = 0;
    *(std::uint64_t *)this_00 = 0;
  }
  else {
    if (*(long *)(this_01 + 0x70) != 0) {
      google::protobuf::Arena::OnArenaAllocation(this_01,(type_info *)&std::string::typeinfo,0x18);
    }
    this_00 = (string *)
              google::protobuf::internal::ArenaImpl::AllocateAlignedAndAddCleanup
                        ((ArenaImpl *)this_01,0x18,
                         google::protobuf::internal::arena_destruct_object<std::string>);
    *(std::uint64_t *)(this_00 + 8) = 0;
    *(std::uint64_t *)(this_00 + 0x10) = 0;
    *(std::uint64_t *)this_00 = 0;
    piVar3 = *(int **)(this + 0x28);
  }
  iVar2 = *(int *)(this + 0x20);
  *(int *)(this + 0x20) = iVar2 + 1;
  *(string **)(piVar3 + (long)iVar2 * 2 + 2) = this_00;
LAB_0042d12c:
  std::string::operator=(this_00,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:921902-921907 @ 0042d140 */
void caffe::Net<float>::Net(void)

{
  Net();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:921919-922275 @ 0042d144 */
Net<float> *  caffe::Net<float>::~Net(Net<float> *this)

{
  int iVar1;
  void *pvVar2;
  std::uint64_t *puVar3;
  void *pvVar4;
  std::uint64_t *puVar5;
  long *plVar6;
  std::uint64_t *puVar7;
  void *pvVar8;
  
  *(std::uint8_t ***)this = &PTR__Net_00c189d0;
  pvVar2 = *(void **)(this + 0x350);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x358) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x338);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x340) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 800);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x328) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x308);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x310) = pvVar2;
    operator_delete(pvVar2);
  }
  if (*(void **)(this + 0x2e0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x2e0));
  }
  pvVar2 = *(void **)(this + 0x2c8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x2d0) = pvVar2;
    operator_delete(pvVar2);
  }
  if (*(void **)(this + 0x2b0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x2b0));
  }
  pvVar2 = *(void **)(this + 0x298);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x2a0) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x280);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x288) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x268);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x270) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x250);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 600);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        plVar6 = *(long **)((long)pvVar8 + -8);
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
        pvVar8 = (void *)((long)pvVar8 + -0x10);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0x250);
    }
    *(void **)(this + 600) = pvVar2;
    operator_delete(pvVar4);
  }
  pvVar2 = *(void **)(this + 0x238);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x240) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x220);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x228) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x208);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x210) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x1f0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x1f8) = pvVar2;
    operator_delete(pvVar2);
  }
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)(this + 0x1d8),*(__tree_node **)(this + 0x1e0));
  pvVar2 = *(void **)(this + 0x1c0);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x1c8) = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(this + 0x1a8);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 0x1b0);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        pvVar8 = (void *)((long)pvVar8 + -0x18);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0x1a8);
    }
    *(void **)(this + 0x1b0) = pvVar2;
    operator_delete(pvVar4);
  }
  pvVar2 = *(void **)(this + 400);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x198) = pvVar2;
    operator_delete(pvVar2);
  }
  puVar7 = *(std::uint64_t **)(this + 0x178);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0x180);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = *(std::uint64_t **)(this + 0x178);
    }
    *(std::uint64_t **)(this + 0x180) = puVar7;
    operator_delete(puVar3);
  }
  pvVar2 = *(void **)(this + 0x160);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x168) = pvVar2;
    operator_delete(pvVar2);
  }
  puVar7 = *(std::uint64_t **)(this + 0x148);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0x150);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = *(std::uint64_t **)(this + 0x148);
    }
    *(std::uint64_t **)(this + 0x150) = puVar7;
    operator_delete(puVar3);
  }
  puVar7 = *(std::uint64_t **)(this + 0x130);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0x138);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = *(std::uint64_t **)(this + 0x130);
    }
    *(std::uint64_t **)(this + 0x138) = puVar7;
    operator_delete(puVar3);
  }
  puVar7 = *(std::uint64_t **)(this + 0x118);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0x120);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar5 = puVar5 + -3;
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
      } while (puVar7 != puVar5);
      puVar3 = *(std::uint64_t **)(this + 0x118);
    }
    *(std::uint64_t **)(this + 0x120) = puVar7;
    operator_delete(puVar3);
  }
  puVar7 = *(std::uint64_t **)(this + 0x100);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0x108);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = *(std::uint64_t **)(this + 0x100);
    }
    *(std::uint64_t **)(this + 0x108) = puVar7;
    operator_delete(puVar3);
  }
  puVar7 = *(std::uint64_t **)(this + 0xe8);
  if (puVar7 != (std::uint64_t *)0x0) {
    puVar5 = *(std::uint64_t **)(this + 0xf0);
    puVar3 = puVar7;
    if (puVar5 != puVar7) {
      do {
        puVar3 = puVar5 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar5[-2] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar5 = puVar3;
      } while (puVar7 != puVar3);
      puVar3 = *(std::uint64_t **)(this + 0xe8);
    }
    *(std::uint64_t **)(this + 0xf0) = puVar7;
    operator_delete(puVar3);
  }
  if (*(void **)(this + 0xd0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xd0));
  }
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)(this + 0xb8),*(__tree_node **)(this + 0xc0));
  pvVar2 = *(void **)(this + 0xa0);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 0xa8);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        pvVar8 = (void *)((long)pvVar8 + -0x18);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0xa0);
    }
    *(void **)(this + 0xa8) = pvVar2;
    operator_delete(pvVar4);
  }
  pvVar2 = *(void **)(this + 0x88);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 0x90);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        plVar6 = *(long **)((long)pvVar8 + -8);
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
        pvVar8 = (void *)((long)pvVar8 + -0x10);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0x88);
    }
    *(void **)(this + 0x90) = pvVar2;
    operator_delete(pvVar4);
  }
  if (*(void **)(this + 0x70) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x70));
  }
  std::
  __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
  ::destroy((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
             *)(this + 0x58),*(__tree_node **)(this + 0x60));
  pvVar2 = *(void **)(this + 0x40);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 0x48);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        pvVar8 = (void *)((long)pvVar8 + -0x18);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0x40);
    }
    *(void **)(this + 0x48) = pvVar2;
    operator_delete(pvVar4);
  }
  pvVar2 = *(void **)(this + 0x28);
  if (pvVar2 != (void *)0x0) {
    pvVar8 = *(void **)(this + 0x30);
    pvVar4 = pvVar2;
    if (pvVar8 != pvVar2) {
      do {
        plVar6 = *(long **)((long)pvVar8 + -8);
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
        pvVar8 = (void *)((long)pvVar8 + -0x10);
      } while (pvVar2 != pvVar8);
      pvVar4 = *(void **)(this + 0x28);
    }
    *(void **)(this + 0x30) = pvVar2;
    operator_delete(pvVar4);
  }
  if ((char)this[0x1f] < '\0') {
    operator_delete(*(void **)(this + 8));
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922284-922289 @ 0042d72c */
void  caffe::Net<float>::~Net(Net<float> *this)

{
  ~Net(this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922298-922306 @ 0042d730 */
void  caffe::Net<float>::~Net(Net<float> *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)~Net(this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922315-922394 @ 0042d744 */
void caffe::Net<float>::FilterNet(NetParameter *param_1,NetParameter *param_2)

{
  NetState *pNVar1;
  int iVar2;
  ostream *poVar3;
  LayerParameter *this;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  LayerParameter *pLVar6;
  string *psVar7;
  long lVar8;
  long lVar9;
  LogMessageFatal aLStack_a8 [16];
  NetState aNStack_98 [56];
  
  pNVar1 = (NetState *)&_NetState_default_instance_;
  if (*(NetState **)(param_1 + 0x90) != (NetState *)0x0) {
    pNVar1 = *(NetState **)(param_1 + 0x90);
  }
  NetState::NetState(aNStack_98,pNVar1);
  NetParameter::CopyFrom(param_2,param_1);
  uVar5 = (std::uint64_t)*(std::uint32_t *)(param_2 + 0x78);
  if (0 < (int)*(std::uint32_t *)(param_2 + 0x78)) {
    puVar4 = *(std::uint64_t **)(param_2 + 0x80);
    do {
      puVar4 = puVar4 + 1;
      LayerParameter::Clear((LayerParameter *)*puVar4);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    *(std::uint32_t *)(param_2 + 0x78) = 0;
  }
  if (0 < *(int *)(param_1 + 0x78)) {
    lVar8 = 0;
    do {
      pLVar6 = *(LayerParameter **)(*(long *)(param_1 + 0x80) + lVar8 * 8 + 8);
      psVar7 = *(string **)(pLVar6 + 200);
      if (*(int *)(pLVar6 + 0x90) == 0) {
LAB_0042d870:
        lVar9 = 0;
        do {
          if (*(int *)(pLVar6 + 0xa8) <= lVar9) goto LAB_0042d8d0;
          uVar5 = StateMeetsRule(aNStack_98,
                                 *(NetStateRule **)(*(long *)(pLVar6 + 0xb0) + lVar9 * 8 + 8),psVar7
                                );
          lVar9 = lVar9 + 1;
        } while ((uVar5 & 1) == 0);
      }
      else if (*(int *)(pLVar6 + 0xa8) != 0 && fLI::FLAGS_minloglevel < 4) {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_a8,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x128);
        poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_a8);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar3,
                            "Check failed: layer_param.include_size() == 0 || layer_param.exclude_size() == 0 "
                            ,0x51);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar3,"Specify either include rules or exclude rules; not both.",0x38);
        google::LogMessageFatal::~LogMessageFatal(aLStack_a8);
        if (*(int *)(pLVar6 + 0x90) == 0) goto LAB_0042d870;
      }
      lVar9 = 0;
      do {
        if (*(int *)(pLVar6 + 0x90) <= lVar9) goto LAB_0042d7f4;
        iVar2 = StateMeetsRule(aNStack_98,
                               *(NetStateRule **)(*(long *)(pLVar6 + 0x98) + lVar9 * 8 + 8),psVar7);
        lVar9 = lVar9 + 1;
      } while (iVar2 == 0);
LAB_0042d8d0:
      this = (LayerParameter *)NetParameter::add_layer(param_2);
      LayerParameter::CopyFrom(this,pLVar6);
LAB_0042d7f4:
      lVar8 = lVar8 + 1;
    } while (lVar8 < *(int *)(param_1 + 0x78));
  }
  NetState::~NetState(aNStack_98);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922403-922430 @ 0042d948 */
void  caffe::Layer<float>::SetShared(Layer<float> *this,bool param_1)

{
  std::uint64_t uVar1;
  ostream *poVar2;
  char *pcVar3;
  size_t sVar4;
  LogMessageFatal aLStack_40 [16];
  
  uVar1 = (**(code **)(*(long *)this + 0x18))();
  if (((uVar1 & 1) == 0) && (fLI::FLAGS_minloglevel < 4 && param_1)) {
    google::LogMessageFatal::LogMessageFatal
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
               ,0x71);
    poVar2 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_40);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar2,"Check failed: ShareInParallel() || !is_shared ",0x2e);
    pcVar3 = (char *)(**(code **)(*(long *)this + 0x30))(this);
    sVar4 = _strlen(pcVar3);
    poVar2 = std::__put_character_sequence<char,std::char_traits<char>>(poVar2,pcVar3,sVar4);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar2,"Layer does not support sharing.",0x1f);
    google::LogMessageFatal::~LogMessageFatal(aLStack_40);
  }
  this[0x2c8] = (Layer<float>)param_1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922439-922597 @ 0042da2c */
void 
caffe::LayerRegistry<float>::CreateLayer(LayerRegistry<float> *this,LayerParameter *param_1)

{
  long *plVar1;
  std::uint64_t uVar2;
  size_t sVar3;
  std::uint64_t uVar4;
  byte bVar5;
  char *pcVar6;
  piecewise_construct_t *ppVar7;
  int iVar8;
  long lVar9;
  ostream *poVar10;
  string *psVar11;
  ostream *poVar12;
  std::uint64_t in_x8;
  char *pcVar13;
  piecewise_construct_t *ppVar14;
  long *plVar15;
  long *plVar16;
  ostream *local_90;
  std::uint64_t uStack_88;
  byte local_79;
  LogMessageFatal aLStack_78 [16];
  long local_68;
  
  lVar9 = Caffe::Get();
  if (*(int *)(lVar9 + 0x18) == 0) {
    google::LogMessage::LogMessage
              ((LogMessage *)&local_90,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer_factory.hpp"
               ,0x59);
    poVar10 = (ostream *)google::LogMessage::stream((LogMessage *)&local_90);
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10,"Creating layer ",0xf);
    pcVar13 = *(char **)(this + 200);
    uVar4 = *(std::uint64_t *)(pcVar13 + 8);
    pcVar6 = *(char **)pcVar13;
    if (-1 < pcVar13[0x17]) {
      uVar4 = (std::uint64_t)(byte)pcVar13[0x17];
      pcVar6 = pcVar13;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar10,pcVar6,uVar4);
    google::LogMessage::~LogMessage((LogMessage *)&local_90);
  }
  ppVar14 = *(piecewise_construct_t **)(this + 0xd0);
  psVar11 = (string *)Registry(true);
  do {
    plVar16 = *(long **)(psVar11 + 8);
    if (plVar16 != (long *)0x0) {
      uVar4 = *(std::uint64_t *)(ppVar14 + 8);
      ppVar7 = *(piecewise_construct_t **)ppVar14;
      if (-1 < (char)ppVar14[0x17]) {
        uVar4 = (std::uint64_t)(byte)ppVar14[0x17];
        ppVar7 = ppVar14;
      }
      do {
        plVar1 = plVar16 + 4;
        bVar5 = *(byte *)((long)plVar16 + 0x37);
        uVar2 = plVar16[5];
        if (-1 < (char)bVar5) {
          uVar2 = (std::uint64_t)bVar5;
        }
        sVar3 = uVar2;
        if (uVar4 <= uVar2) {
          sVar3 = uVar4;
        }
        if (sVar3 == 0) {
LAB_0042db58:
          if (uVar2 <= uVar4) {
            if (sVar3 != 0) {
              plVar15 = (long *)*plVar1;
              if (-1 < (char)bVar5) {
                plVar15 = plVar1;
              }
              goto LAB_0042db70;
            }
LAB_0042daf8:
            if (uVar4 <= uVar2) {
LAB_0042dc84:
              local_68 = 0;
              goto LAB_0042dc88;
            }
LAB_0042db00:
            plVar16 = plVar16 + 1;
          }
        }
        else {
          plVar15 = (long *)*plVar1;
          if (-1 < (char)bVar5) {
            plVar15 = plVar1;
          }
          iVar8 = _memcmp(ppVar7,plVar15,sVar3);
          if (iVar8 == 0) goto LAB_0042db58;
          if (-1 < iVar8) {
LAB_0042db70:
            iVar8 = _memcmp(plVar15,ppVar7,sVar3);
            if (iVar8 == 0) goto LAB_0042daf8;
            if (iVar8 < 0) goto LAB_0042db00;
            goto LAB_0042dc84;
          }
        }
        plVar16 = (long *)*plVar16;
      } while (plVar16 != (long *)0x0);
    }
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)&local_90,"registry.count(type) == 1");
    std::ostream::operator<<(local_90,0);
    poVar10 = (ostream *)
              google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_90);
    std::ostream::operator<<(poVar10,1);
    lVar9 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_90);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_90);
    local_68 = lVar9;
    if (lVar9 == 0) {
LAB_0042dc88:
      local_90 = (ostream *)ppVar14;
      lVar9 = std::
              __tree<std::__value_type<std::string,boost::shared_ptr<caffe::Layer<float>>(*)(caffe::LayerParameter_const&)>,std::__map_value_compare<std::string,std::__value_type<std::string,boost::shared_ptr<caffe::Layer<float>>(*)(caffe::LayerParameter_const&)>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,boost::shared_ptr<caffe::Layer<float>>(*)(caffe::LayerParameter_const&)>>>
              ::
              __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                        (psVar11,ppVar14,(tuple *)&std::piecewise_construct,(tuple *)&local_90);
      (**(code **)(lVar9 + 0x38))(in_x8,this);
      return;
    }
    google::LogMessageFatal::LogMessageFatal
              (aLStack_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer_factory.hpp"
               ,0x5d,(CheckOpString *)&local_68);
    poVar10 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_78);
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10,"Unknown layer type: ",0x14);
    uVar4 = *(std::uint64_t *)(ppVar14 + 8);
    ppVar7 = *(piecewise_construct_t **)ppVar14;
    if (-1 < (char)ppVar14[0x17]) {
      uVar4 = (std::uint64_t)(byte)ppVar14[0x17];
      ppVar7 = ppVar14;
    }
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10,(char *)ppVar7,uVar4);
    poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar10," (known types: ",0xf);
    LayerTypeListString();
    uVar4 = uStack_88;
    poVar10 = local_90;
    if (-1 < (char)local_79) {
      uVar4 = (std::uint64_t)local_79;
      poVar10 = (ostream *)&local_90;
    }
    poVar10 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar12,(char *)poVar10,uVar4);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar10,")",1);
    if ((char)local_79 < '\0') {
      operator_delete(local_90);
    }
    google::LogMessageFatal::~LogMessageFatal(aLStack_78);
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922607-922690 @ 0042dd28 */
void 
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  std::uint64_t uVar1;
  string *this_00;
  void *pvVar2;
  long lVar3;
  std::uint64_t uVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  
  this_00 = *(string **)(this + 8);
  if (this_00 == *(string **)(this + 0x10)) {
    lVar5 = (long)this_00 - *(long *)this >> 3;
    uVar1 = lVar5 * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar3 = (long)*(string **)(this + 0x10) - *(long *)this >> 3;
    uVar4 = lVar3 * 0x5555555555555556;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0x555555555555554 < (std::uint64_t)(lVar3 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)this);
      }
      pvVar2 = operator_new(uVar1 * 0x18);
    }
    lVar3 = std::string::string((string *)((long)pvVar2 + lVar5 * 8),param_1);
    pvVar2 = (void *)((long)pvVar2 + uVar1 * 0x18);
    lVar5 = lVar3 + 0x18;
    pvVar7 = *(void **)this;
    pvVar6 = *(void **)(this + 8);
    if (pvVar6 == pvVar7) {
      *(long *)this = lVar3;
      *(long *)(this + 8) = lVar5;
      *(void **)(this + 0x10) = pvVar2;
    }
    else {
      do {
        uVar9 = *(std::uint64_t *)((long)pvVar6 + -0x10);
        uVar8 = *(std::uint64_t *)((long)pvVar6 + -0x18);
        *(std::uint64_t *)(lVar3 + -8) = *(std::uint64_t *)((long)pvVar6 + -8);
        *(std::uint64_t *)(lVar3 + -0x10) = uVar9;
        *(std::uint64_t *)(lVar3 + -0x18) = uVar8;
        *(std::uint64_t *)((long)pvVar6 + -0x10) = 0;
        *(std::uint64_t *)((long)pvVar6 + -8) = 0;
        *(std::uint64_t *)((long)pvVar6 + -0x18) = 0;
        pvVar6 = (void *)((long)pvVar6 + -0x18);
        lVar3 = lVar3 + -0x18;
      } while (pvVar7 != pvVar6);
      pvVar7 = *(void **)this;
      pvVar6 = *(void **)(this + 8);
      *(long *)this = lVar3;
      *(long *)(this + 8) = lVar5;
      *(void **)(this + 0x10) = pvVar2;
      for (; pvVar6 != pvVar7; pvVar6 = (void *)((long)pvVar6 + -0x18)) {
      }
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete(pvVar7);
      return;
    }
  }
  else {
    std::string::string(this_00,param_1);
    *(string **)(this + 8) = this_00 + 0x18;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922701-922974 @ 0042dee0 */
int 
caffe::Net<float>::AppendBottom
          (Net<float> *this,NetParameter *param_1,int param_2,int param_3,set *param_4,map *param_5)

{
  int iVar1;
  string *psVar2;
  long *plVar3;
  __tree_node_base *p_Var4;
  ostream *poVar5;
  long lVar6;
  char *pcVar7;
  char *extraout_x0;
  void *pvVar8;
  char *pcVar9;
  std::uint64_t *puVar10;
  int *piVar11;
  long *plVar12;
  std::uint64_t *puVar13;
  int *piVar14;
  __tree_node_base *p_Var15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  std::uint64_t uVar18;
  std::uint64_t uVar19;
  vector<bool,std::allocator<bool>> *this_00;
  long lVar20;
  vector<bool,std::allocator<bool>> *pvVar21;
  std::uint32_t uVar22;
  std::uint64_t *puVar23;
  string *psVar24;
  long lVar25;
  std::uint64_t *puVar26;
  void *pvVar27;
  size_t sVar28;
  string *local_78 [3];
  
  lVar20 = *(long *)(*(long *)(param_1 + 0x80) + (long)param_2 * 8 + 8);
  psVar24 = *(string **)(*(long *)(lVar20 + 0x28) + (long)param_3 * 8 + 8);
  p_Var4 = (__tree_node_base *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)param_4,psVar24);
  if ((__tree_node_base *)(param_4 + 8) == p_Var4) {
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x1af);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"Unknown bottom blob \'",0x15);
    uVar17 = *(std::uint64_t *)(psVar24 + 8);
    psVar2 = *(string **)psVar24;
    if (-1 < (char)psVar24[0x17]) {
      uVar17 = (std::uint64_t)(byte)psVar24[0x17];
      psVar2 = psVar24;
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,(char *)psVar2,uVar17);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,"\' (layer \'",10);
    pcVar9 = *(char **)(lVar20 + 200);
    uVar17 = *(std::uint64_t *)(pcVar9 + 8);
    pcVar7 = *(char **)pcVar9;
    if (-1 < pcVar9[0x17]) {
      uVar17 = (std::uint64_t)(byte)pcVar9[0x17];
      pcVar7 = pcVar9;
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar7,uVar17);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar5,"\', bottom index ",0x10);
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_3);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,")",1);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
  }
  lVar25 = (long)param_2;
  local_78[0] = psVar24;
  lVar6 = std::
          __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
          ::
          __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                    ((string *)param_5,(piecewise_construct_t *)psVar24,
                     (tuple *)&std::piecewise_construct,(tuple *)local_78);
  iVar1 = *(int *)(lVar6 + 0x38);
  pcVar7 = (char *)Caffe::Get();
  if ((*(int *)(pcVar7 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
    google::LogMessage::LogMessage
              ((LogMessage *)local_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x1b3);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)local_78);
    pcVar9 = (char *)(*(long *)(this + 0x40) + lVar25 * 0x18);
    uVar17 = *(std::uint64_t *)(pcVar9 + 8);
    pcVar7 = *(char **)pcVar9;
    if (-1 < pcVar9[0x17]) {
      uVar17 = (std::uint64_t)(byte)pcVar9[0x17];
      pcVar7 = pcVar9;
    }
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5,pcVar7,uVar17);
    poVar5 = std::__put_character_sequence<char,std::char_traits<char>>(poVar5," <- ",4);
    uVar17 = *(std::uint64_t *)(psVar24 + 8);
    psVar2 = *(string **)psVar24;
    if (-1 < (char)psVar24[0x17]) {
      uVar17 = (std::uint64_t)(byte)psVar24[0x17];
      psVar2 = psVar24;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,(char *)psVar2,uVar17);
    pcVar7 = (char *)google::LogMessage::~LogMessage((LogMessage *)local_78);
  }
  uVar17 = (std::uint64_t)iVar1;
  puVar23 = (std::uint64_t *)(*(long *)(this + 0xe8) + lVar25 * 0x18);
  uVar19 = *(std::uint64_t *)(*(long *)(this + 0x88) + uVar17 * 0x10);
  puVar26 = puVar23 + 1;
  puVar13 = (std::uint64_t *)*puVar26;
  puVar10 = (std::uint64_t *)puVar23[2];
  if (puVar13 < puVar10) {
    *puVar13 = uVar19;
    *puVar26 = (std::uint64_t)(puVar13 + 1);
  }
  else {
    pvVar27 = (void *)*puVar23;
    sVar28 = (long)puVar13 - (long)pvVar27;
    uVar18 = ((long)sVar28 >> 3) + 1;
    if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = (long)puVar10 - (long)pvVar27;
    uVar16 = lVar6 >> 2;
    if (uVar18 <= uVar16) {
      uVar18 = uVar16;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar18 = 0x1fffffffffffffff;
    }
    if (uVar18 == 0) {
      pcVar9 = (char *)0x0;
    }
    else {
      if (uVar18 >> 0x3d != 0) goto LAB_0042e430;
      pcVar7 = operator_new(uVar18 << 3);
      pcVar9 = pcVar7;
    }
    *(std::uint64_t *)(pcVar9 + ((long)sVar28 >> 3) * 8) = uVar19;
    if (0 < (long)sVar28) {
      pcVar7 = _memcpy(pcVar9,pvVar27,sVar28);
    }
    *puVar23 = pcVar9;
    *puVar26 = (std::uint64_t)(pcVar9 + ((long)sVar28 >> 3) * 8 + 8);
    puVar23[2] = pcVar9 + uVar18 * 8;
    if (pvVar27 != (void *)0x0) {
      operator_delete(pvVar27);
      pcVar7 = extraout_x0;
    }
  }
  puVar13 = (std::uint64_t *)(*(long *)(this + 0x100) + lVar25 * 0x18);
  puVar10 = puVar13 + 1;
  piVar14 = (int *)*puVar10;
  piVar11 = (int *)puVar13[2];
  if (piVar14 == piVar11) {
    pvVar27 = (void *)*puVar13;
    sVar28 = (long)piVar14 - (long)pvVar27;
    uVar18 = ((long)sVar28 >> 2) + 1;
    if (uVar18 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = (long)piVar11 - (long)pvVar27;
    uVar16 = lVar6 >> 1;
    if (uVar18 <= uVar16) {
      uVar18 = uVar16;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar6 >> 2)) {
      uVar18 = 0x3fffffffffffffff;
    }
    if (uVar18 == 0) {
      pvVar8 = (void *)0x0;
    }
    else {
      if (uVar18 >> 0x3e != 0) {
LAB_0042e430:
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar7);
      }
      pvVar8 = operator_new(uVar18 << 2);
    }
    piVar11 = (int *)((long)pvVar8 + ((long)sVar28 >> 2) * 4);
    *piVar11 = iVar1;
    if (0 < (long)sVar28) {
      _memcpy(pvVar8,pvVar27,sVar28);
    }
    *puVar13 = pvVar8;
    *puVar10 = piVar11 + 1;
    puVar13[2] = (void *)((long)pvVar8 + uVar18 * 4);
    if (pvVar27 != (void *)0x0) {
      operator_delete(pvVar27);
    }
  }
  else {
    *piVar14 = iVar1;
    *puVar10 = piVar14 + 1;
  }
  p_Var4 = (__tree_node_base *)
           std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
           find<std::string>((__tree<std::string,std::less<std::string>,std::allocator<std::string>>
                              *)param_4,psVar24);
  if ((__tree_node_base *)(param_4 + 8) != p_Var4) {
    plVar3 = *(long **)(p_Var4 + 8);
    if (*(long **)(p_Var4 + 8) == (long *)0x0) {
      p_Var15 = p_Var4 + 0x10;
      plVar12 = *(long **)p_Var15;
      if ((__tree_node_base *)*plVar12 != p_Var4) {
        do {
          lVar6 = *(long *)p_Var15;
          p_Var15 = (__tree_node_base *)(lVar6 + 0x10);
          plVar12 = *(long **)p_Var15;
        } while (*plVar12 != lVar6);
      }
    }
    else {
      do {
        plVar12 = plVar3;
        plVar3 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
    if (*(__tree_node_base **)param_4 == p_Var4) {
      *(long **)param_4 = plVar12;
    }
    *(long *)(param_4 + 0x10) = *(long *)(param_4 + 0x10) + -1;
    std::__tree_remove<std::__tree_node_base<void*>*>(*(__tree_node_base **)(param_4 + 8),p_Var4);
    if ((char)p_Var4[0x37] < '\0') {
      operator_delete(*(void **)(p_Var4 + 0x20));
    }
    operator_delete(p_Var4);
  }
  if (*(int *)(lVar20 + 0xb8) < 1) {
    uVar22 = (std::uint32_t)(*(std::uint64_t *)(*(long *)(this + 0xd0) + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar17 & 0x3f)) & 1;
  }
  else {
    uVar22 = (std::uint32_t)(*(char *)(*(long *)(lVar20 + 0xc0) + (long)param_3 + 8) != '\0');
  }
  this_00 = (vector<bool,std::allocator<bool>> *)(*(long *)(this + 0x118) + lVar25 * 0x18);
  pvVar21 = this_00 + 8;
  uVar17 = *(std::uint64_t *)pvVar21;
  if (uVar17 == *(long *)(this_00 + 0x10) * 0x40) {
    if ((long)(uVar17 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar16 = *(long *)(this_00 + 0x10) << 7;
    uVar18 = uVar17 + 0x40 & 0xffffffffffffffc0;
    if (uVar18 <= uVar16) {
      uVar18 = uVar16;
    }
    uVar16 = 0x7fffffffffffffff;
    if (uVar17 < 0x3fffffffffffffff) {
      uVar16 = uVar18;
    }
    std::vector<bool,std::allocator<bool>>::reserve(this_00,uVar16);
    uVar17 = *(std::uint64_t *)pvVar21;
  }
  *(std::uint64_t *)pvVar21 = uVar17 + 1;
  lVar20 = *(long *)this_00;
  uVar18 = uVar17 >> 6;
  uVar17 = 1L << (uVar17 & 0x3f);
  if (uVar22 == 0) {
    uVar17 = *(std::uint64_t *)(lVar20 + uVar18 * 8) & (uVar17 ^ 0xffffffffffffffff);
  }
  else {
    uVar17 = *(std::uint64_t *)(lVar20 + uVar18 * 8) | uVar17;
  }
  *(std::uint64_t *)(lVar20 + uVar18 * 8) = uVar17;
  return iVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:922985-923487 @ 0042e474 */
void 
caffe::Net<float>::AppendTop
          (Net<float> *this,NetParameter *param_1,int param_2,int param_3,set *param_4,map *param_5)

{
  size_t sVar1;
  std::uint64_t *puVar2;
  byte bVar3;
  int iVar4;
  LayerParameter *this_00;
  map *pmVar5;
  long lVar6;
  ostream *poVar7;
  Blob *pBVar8;
  char *pcVar9;
  char *extraout_x0;
  void *pvVar10;
  char *pcVar11;
  std::uint64_t uVar12;
  std::uint32_t *puVar13;
  long *plVar14;
  byte *pbVar15;
  std::uint64_t uVar16;
  std::uint32_t *puVar17;
  std::uint64_t *puVar18;
  long *plVar19;
  byte *pbVar20;
  long lVar21;
  std::uint64_t *puVar22;
  void *pvVar23;
  size_t sVar24;
  long lVar25;
  std::uint64_t uVar26;
  std::uint32_t uVar27;
  std::uint64_t *puVar28;
  std::uint64_t *puVar29;
  std::uint64_t *local_a8;
  long *local_a0;
  std::uint64_t local_98;
  std::uint32_t uStack_91;
  std::uint8_t uStack_8d;
  std::uint32_t uStack_8c;
  byte local_81;
  LayerParameter *local_80;
  long *local_78 [2];
  std::uint64_t *local_68;
  
  this_00 = operator_new(0x270);
  LayerParameter::LayerParameter
            (this_00,*(LayerParameter **)(*(long *)(param_1 + 0x80) + (long)param_2 * 8 + 8));
  local_78[0] = (long *)0x0;
  local_80 = this_00;
  boost::detail::sp_pointer_construct<caffe::LayerParameter,caffe::LayerParameter>
            ((shared_ptr *)&local_80,this_00,(shared_count *)local_78);
  if (param_3 < *(int *)(local_80 + 0x38)) {
    std::string::string((string *)&local_98,
                        *(string **)(*(long *)(local_80 + 0x40) + (long)param_3 * 8 + 8));
    uVar27 = uStack_91;
  }
  else {
    local_81 = 0xb;
    local_98 = 0x616d6f74756128;
    uStack_91 = 0x29636974;
    uStack_8d = 0;
    uVar27 = uStack_91;
  }
  uStack_91 = uVar27;
  if (param_5 != (map *)0x0) {
    lVar6 = (long)param_2;
    if (param_3 < *(int *)(local_80 + 0x20)) {
      pbVar15 = *(byte **)(*(long *)(local_80 + 0x28) + (long)param_3 * 8 + 8);
      uVar12 = (std::uint64_t)local_81;
      uStack_91._1_3_ = (std::uint32_t)((std::uint32_t)uVar27 >> 8);
      sVar24 = CONCAT44(uStack_8c,CONCAT13(uStack_8d,uStack_91._1_3_));
      if (-1 < (char)local_81) {
        sVar24 = uVar12;
      }
      bVar3 = pbVar15[0x17];
      sVar1 = *(size_t *)(pbVar15 + 8);
      if (-1 < (char)bVar3) {
        sVar1 = (std::uint64_t)bVar3;
      }
      if (sVar24 == sVar1) {
        uStack_91._0_1_ = (std::uint8_t)uVar27;
        puVar2 = (std::uint64_t *)CONCAT17((std::uint8_t)uStack_91,local_98);
        if (-1 < (char)local_81) {
          puVar2 = &local_98;
        }
        pbVar20 = *(byte **)pbVar15;
        if (-1 < (char)bVar3) {
          pbVar20 = pbVar15;
        }
        if ((char)local_81 < '\0') {
          if ((sVar24 == 0) || (iVar4 = _memcmp(puVar2,pbVar20,sVar24), iVar4 == 0))
          goto LAB_0042e878;
        }
        else {
          if (sVar24 == 0) {
LAB_0042e878:
            lVar25 = Caffe::Get();
            if (*(int *)(lVar25 + 0x18) == 0 && fLI::FLAGS_minloglevel < 1) {
              google::LogMessage::LogMessage
                        ((LogMessage *)&local_a8,
                         "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                         ,0x18c);
              poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)&local_a8);
              pcVar11 = *(char **)(local_80 + 200);
              uVar12 = *(std::uint64_t *)(pcVar11 + 8);
              pcVar9 = *(char **)pcVar11;
              if (-1 < pcVar11[0x17]) {
                uVar12 = (std::uint64_t)(byte)pcVar11[0x17];
                pcVar9 = pcVar11;
              }
              poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                                 (poVar7,pcVar9,uVar12);
              poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7," -> ",4);
              uVar12 = CONCAT44(uStack_8c,CONCAT13(uStack_8d,uStack_91._1_3_));
              pcVar9 = (char *)CONCAT17((std::uint8_t)uStack_91,local_98);
              if (-1 < (char)local_81) {
                uVar12 = (std::uint64_t)local_81;
                pcVar9 = (char *)&local_98;
              }
              poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                                 (poVar7,pcVar9,uVar12);
              std::__put_character_sequence<char,std::char_traits<char>>(poVar7," (in-place)",0xb);
              google::LogMessage::~LogMessage((LogMessage *)&local_a8);
            }
            lVar21 = *(long *)(this + 0x130);
            local_a8 = &local_98;
            lVar25 = std::
                     __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                     ::
                     __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                               ((string *)param_5,(piecewise_construct_t *)&local_98,
                                (tuple *)&std::piecewise_construct,(tuple *)&local_a8);
            uVar26 = *(std::uint64_t *)(*(long *)(this + 0x88) + (long)*(int *)(lVar25 + 0x38) * 0x10);
            lVar25 = lVar21 + lVar6 * 0x18;
            puVar28 = (std::uint64_t *)(lVar25 + 8);
            puVar22 = (std::uint64_t *)*puVar28;
            puVar29 = (std::uint64_t *)(lVar25 + 0x10);
            puVar18 = (std::uint64_t *)*puVar29;
            if (puVar22 < puVar18) {
              *puVar22 = uVar26;
              *puVar28 = (std::uint64_t)(puVar22 + 1);
            }
            else {
              pcVar9 = (char *)(lVar21 + lVar6 * 0x18);
              pvVar23 = *(void **)pcVar9;
              sVar24 = (long)puVar22 - (long)pvVar23;
              uVar12 = ((long)sVar24 >> 3) + 1;
              if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              lVar25 = (long)puVar18 - (long)pvVar23;
              uVar16 = lVar25 >> 2;
              if (uVar12 <= uVar16) {
                uVar12 = uVar16;
              }
              if (0xffffffffffffffe < (std::uint64_t)(lVar25 >> 3)) {
                uVar12 = 0x1fffffffffffffff;
              }
              if (uVar12 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                  std::throw_length_error(pcVar9);
                }
                pvVar10 = operator_new(uVar12 << 3);
              }
              puVar22 = (std::uint64_t *)((long)pvVar10 + ((long)sVar24 >> 3) * 8);
              *puVar22 = uVar26;
              if (0 < (long)sVar24) {
                _memcpy(pvVar10,pvVar23,sVar24);
              }
              *(void **)pcVar9 = pvVar10;
              *puVar28 = (std::uint64_t)(puVar22 + 1);
              *puVar29 = (std::uint64_t)((long)pvVar10 + uVar12 * 8);
              if (pvVar23 != (void *)0x0) {
                operator_delete(pvVar23);
              }
            }
            lVar25 = *(long *)(this + 0x148);
            local_a8 = &local_98;
            pcVar9 = (char *)std::
                             __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                             ::
                             __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                                       ((string *)param_5,(piecewise_construct_t *)&local_98,
                                        (tuple *)&std::piecewise_construct,(tuple *)&local_a8);
            uVar27 = *(std::uint32_t *)(pcVar9 + 0x38);
            lVar21 = lVar25 + lVar6 * 0x18;
            puVar22 = (std::uint64_t *)(lVar21 + 8);
            puVar13 = (std::uint32_t *)*puVar22;
            plVar14 = (long *)(lVar21 + 0x10);
            puVar17 = (std::uint32_t *)*plVar14;
            if (puVar13 == puVar17) {
              puVar18 = (std::uint64_t *)(lVar25 + lVar6 * 0x18);
              pvVar23 = (void *)*puVar18;
              sVar24 = (long)puVar13 - (long)pvVar23;
              uVar12 = ((long)sVar24 >> 2) + 1;
              if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              lVar6 = (long)puVar17 - (long)pvVar23;
              uVar16 = lVar6 >> 1;
              if (uVar12 <= uVar16) {
                uVar12 = uVar16;
              }
              if (0x1ffffffffffffffe < (std::uint64_t)(lVar6 >> 2)) {
                uVar12 = 0x3fffffffffffffff;
              }
              if (uVar12 == 0) {
                pvVar10 = (void *)0x0;
              }
              else {
                if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                  std::throw_length_error(pcVar9);
                }
                pvVar10 = operator_new(uVar12 << 2);
              }
              puVar13 = (std::uint32_t *)((long)pvVar10 + ((long)sVar24 >> 2) * 4);
              *puVar13 = uVar27;
              if (0 < (long)sVar24) {
                _memcpy(pvVar10,pvVar23,sVar24);
              }
              *puVar18 = pvVar10;
              *puVar22 = puVar13 + 1;
              *plVar14 = (long)((long)pvVar10 + uVar12 * 4);
              if (pvVar23 != (void *)0x0) {
                operator_delete(pvVar23);
              }
            }
            else {
              *puVar13 = uVar27;
              *puVar22 = puVar13 + 1;
            }
            goto LAB_0042ec94;
          }
          if ((std::uint32_t)*pbVar20 == ((std::uint32_t)local_98 & 0xff)) {
            pbVar15 = (byte *)((std::uint64_t)&local_98 | 1);
            do {
              uVar12 = uVar12 - 1;
              pbVar20 = pbVar20 + 1;
              if (uVar12 == 0) goto LAB_0042e878;
              bVar3 = *pbVar15;
              pbVar15 = pbVar15 + 1;
            } while (bVar3 == *pbVar20);
          }
        }
      }
    }
    pmVar5 = (map *)std::
                    __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                    ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                         *)param_5,(string *)&local_98);
    if (param_5 + 8 != pmVar5) {
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_a8,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x194);
      poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)&local_a8);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,"Top blob \'",10);
      uVar12 = CONCAT44(uStack_8c,CONCAT13(uStack_8d,uStack_91._1_3_));
      pcVar9 = (char *)CONCAT17((std::uint8_t)uStack_91,local_98);
      if (-1 < (char)local_81) {
        uVar12 = (std::uint64_t)local_81;
        pcVar9 = (char *)&local_98;
      }
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar9,uVar12);
      std::__put_character_sequence<char,std::char_traits<char>>
                (poVar7,"\' produced by multiple sources.",0x1f);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_a8);
      goto LAB_0042ec94;
    }
  }
  lVar6 = Caffe::Get();
  if (*(int *)(lVar6 + 0x18) == 0) {
    google::LogMessage::LogMessage
              ((LogMessage *)&local_a8,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x199);
    poVar7 = (ostream *)google::LogMessage::stream((LogMessage *)&local_a8);
    pcVar11 = *(char **)(local_80 + 200);
    uVar12 = *(std::uint64_t *)(pcVar11 + 8);
    pcVar9 = *(char **)pcVar11;
    if (-1 < pcVar11[0x17]) {
      uVar12 = (std::uint64_t)(byte)pcVar11[0x17];
      pcVar9 = pcVar11;
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar9,uVar12);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7," -> ",4);
    uVar12 = CONCAT44(uStack_8c,CONCAT13(uStack_8d,uStack_91._1_3_));
    pcVar9 = (char *)CONCAT17((std::uint8_t)uStack_91,local_98);
    if (-1 < (char)local_81) {
      uVar12 = (std::uint64_t)local_81;
      pcVar9 = (char *)&local_98;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar9,uVar12);
    google::LogMessage::~LogMessage((LogMessage *)&local_a8);
  }
  pBVar8 = operator_new(0x50);
  *(std::uint64_t *)(pBVar8 + 0x38) = 0;
  *(std::uint64_t *)(pBVar8 + 0x30) = 0;
  *(std::uint64_t *)(pBVar8 + 0x48) = 0;
  *(std::uint64_t *)(pBVar8 + 0x40) = 0;
  *(std::uint64_t *)(pBVar8 + 0x18) = 0;
  *(std::uint64_t *)(pBVar8 + 0x10) = 0;
  *(std::uint64_t *)(pBVar8 + 0x28) = 0;
  *(std::uint64_t *)(pBVar8 + 0x20) = 0;
  *(std::uint64_t *)(pBVar8 + 8) = 0;
  *(std::uint64_t *)pBVar8 = 0;
  boost::shared_ptr<caffe::Blob<float>>::shared_ptr<caffe::Blob<float>>
            ((shared_ptr<caffe::Blob<float>> *)&local_a8,pBVar8);
  lVar6 = *(long *)(this + 0x88);
  lVar25 = *(long *)(this + 0x90);
  std::
  vector<boost::shared_ptr<caffe::Blob<float>>,std::allocator<boost::shared_ptr<caffe::Blob<float>>>>
  ::push_back((vector<boost::shared_ptr<caffe::Blob<float>>,std::allocator<boost::shared_ptr<caffe::Blob<float>>>>
               *)(this + 0x88),(shared_ptr *)&local_a8);
  pcVar9 = (char *)std::vector<std::string,std::allocator<std::string>>::push_back
                             ((vector<std::string,std::allocator<std::string>> *)(this + 0xa0),
                              (string *)&local_98);
  uVar12 = *(std::uint64_t *)(this + 0xd8);
  if (uVar12 == *(long *)(this + 0xe0) * 0x40) {
    if ((long)(uVar12 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    if (uVar12 < 0x3fffffffffffffff) {
      uVar16 = *(long *)(this + 0xe0) << 7;
      uVar12 = uVar12 + 0x40 & 0xffffffffffffffc0;
      if (uVar12 <= uVar16) {
        uVar12 = uVar16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    pcVar9 = (char *)std::vector<bool,std::allocator<bool>>::reserve
                               ((vector<bool,std::allocator<bool>> *)(this + 0xd0),uVar12);
    uVar12 = *(std::uint64_t *)(this + 0xd8);
  }
  *(std::uint64_t *)(this + 0xd8) = uVar12 + 1;
  uVar16 = uVar12 >> 3 & 0x1ffffffffffffff8;
  *(std::uint64_t *)(*(long *)(this + 0xd0) + uVar16) =
       *(std::uint64_t *)(*(long *)(this + 0xd0) + uVar16) & (1L << (uVar12 & 0x3f) ^ 0xffffffffffffffffU);
  uVar27 = (std::uint32_t)((std::uint64_t)(lVar25 - lVar6) >> 4);
  if (param_5 != (map *)0x0) {
    local_68 = &local_98;
    pcVar9 = (char *)std::
                     __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                     ::
                     __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                               ((string *)param_5,(piecewise_construct_t *)&local_98,
                                (tuple *)&std::piecewise_construct,(tuple *)&local_68);
    *(std::uint32_t *)(pcVar9 + 0x38) = uVar27;
  }
  puVar22 = (std::uint64_t *)(*(long *)(this + 0x148) + (long)param_2 * 0x18);
  plVar14 = puVar22 + 1;
  puVar17 = (std::uint32_t *)*plVar14;
  puVar13 = (std::uint32_t *)puVar22[2];
  if (puVar17 == puVar13) {
    pvVar23 = (void *)*puVar22;
    sVar24 = (long)puVar17 - (long)pvVar23;
    uVar12 = ((long)sVar24 >> 2) + 1;
    if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = (long)puVar13 - (long)pvVar23;
    uVar16 = lVar6 >> 1;
    if (uVar12 <= uVar16) {
      uVar12 = uVar16;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar6 >> 2)) {
      uVar12 = 0x3fffffffffffffff;
    }
    if (uVar12 == 0) {
      pcVar11 = (char *)0x0;
    }
    else {
      if (uVar12 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar9);
      }
      pcVar9 = operator_new(uVar12 << 2);
      pcVar11 = pcVar9;
    }
    *(std::uint32_t *)(pcVar11 + ((long)sVar24 >> 2) * 4) = uVar27;
    if (0 < (long)sVar24) {
      pcVar9 = _memcpy(pcVar11,pvVar23,sVar24);
    }
    *puVar22 = pcVar11;
    *plVar14 = (long)(pcVar11 + ((long)sVar24 >> 2) * 4 + 4);
    puVar22[2] = pcVar11 + uVar12 * 4;
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
      pcVar9 = extraout_x0;
    }
  }
  else {
    *puVar17 = uVar27;
    *plVar14 = (long)(puVar17 + 1);
  }
  puVar2 = local_a8;
  puVar22 = (std::uint64_t *)(*(long *)(this + 0x130) + (long)param_2 * 0x18);
  puVar18 = puVar22 + 1;
  plVar19 = (long *)*puVar18;
  plVar14 = (long *)puVar22[2];
  if (plVar19 < plVar14) {
    *plVar19 = (long)local_a8;
    *puVar18 = plVar19 + 1;
  }
  else {
    pvVar23 = (void *)*puVar22;
    sVar24 = (long)plVar19 - (long)pvVar23;
    uVar12 = ((long)sVar24 >> 3) + 1;
    if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = (long)plVar14 - (long)pvVar23;
    uVar16 = lVar6 >> 2;
    if (uVar12 <= uVar16) {
      uVar12 = uVar16;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      pvVar10 = (void *)0x0;
    }
    else {
      if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar9);
      }
      pvVar10 = operator_new(uVar12 << 3);
    }
    plVar14 = (long *)((long)pvVar10 + ((long)sVar24 >> 3) * 8);
    *plVar14 = (long)puVar2;
    if (0 < (long)sVar24) {
      _memcpy(pvVar10,pvVar23,sVar24);
    }
    *puVar22 = pvVar10;
    *puVar18 = plVar14 + 1;
    puVar22[2] = (void *)((long)pvVar10 + uVar12 * 8);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
  if (local_a0 != (long *)0x0) {
    LOAcquire();
    iVar4 = (int)local_a0[1];
    *(int *)(local_a0 + 1) = iVar4 + -1;
    LORelease();
    if (iVar4 == 1) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      LOAcquire();
      iVar4 = *(int *)((long)local_a0 + 0xc);
      *(int *)((long)local_a0 + 0xc) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_a0 + 0x18))(local_a0);
      }
    }
  }
LAB_0042ec94:
  if (param_4 != (set *)0x0) {
    std::__tree<std::string,std::less<std::string>,std::allocator<std::string>>::
    __emplace_unique_key_args<std::string,std::string_const&>
              ((__tree<std::string,std::less<std::string>,std::allocator<std::string>> *)param_4,
               (string *)&local_98,(string *)&local_98);
  }
  plVar14 = local_78[0];
  if ((char)local_81 < '\0') {
    operator_delete((void *)CONCAT17((std::uint8_t)uStack_91,local_98));
    plVar14 = local_78[0];
  }
  if (plVar14 != (long *)0x0) {
    LOAcquire();
    iVar4 = (int)plVar14[1];
    *(int *)(plVar14 + 1) = iVar4 + -1;
    LORelease();
    if (iVar4 == 1) {
      local_78[0] = plVar14;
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
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:923498-924480 @ 0042ef18 */
void 
caffe::Net<float>::AppendParam(Net<float> *this,NetParameter *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  std::uint32_t uVar4;
  int iVar5;
  string *psVar6;
  std::uint8_t *puVar7;
  std::uint8_t *puVar8;
  char *pcVar9;
  char *extraout_x0;
  Net<float> *pNVar10;
  Net<float> *extraout_x0_00;
  void *pvVar11;
  ostream *poVar12;
  char *******pppppppcVar13;
  long lVar14;
  std::uint32_t *puVar15;
  char *pcVar16;
  std::uint32_t *puVar17;
  std::uint64_t uVar18;
  int *piVar19;
  std::uint64_t uVar20;
  long lVar21;
  std::uint64_t uVar22;
  void *pvVar23;
  size_t sVar24;
  Blob<float> *this_00;
  long lVar25;
  long *plVar26;
  Net<float> *pNVar27;
  Blob<float> *this_01;
  std::uint32_t uVar28;
  long lVar29;
  std::uint64_t uVar30;
  std::uint8_t **ppuVar31;
  float *pfVar32;
  long lVar33;
  std::uint64_t *puVar34;
  float fVar35;
  char *******local_1e0;
  std::uint64_t uStack_1d8;
  byte local_1c9;
  LogMessageFatal aLStack_1c8 [16];
  long local_1b8;
  string *local_1b0;
  std::uint64_t uStack_1a8;
  byte local_199;
  std::uint8_t *local_198;
  std::uint8_t *local_190 [8];
  void *local_150;
  std::uint64_t uStack_148;
  long local_140;
  std::uint64_t uStack_138;
  std::uint32_t local_130;
  std::uint8_t *local_128 [17];
  std::uint64_t local_a0;
  std::uint32_t local_98;
  string local_90;
  std::uint64_t uStack_8f;
  std::uint64_t local_88;
  byte local_79;
  
  lVar14 = *(long *)(*(long *)(this + 0x28) +
                    (-(std::uint64_t)((std::uint32_t)param_2 >> 0x1f) & 0xfffffff000000000 |
                    (std::uint64_t)(std::uint32_t)param_2 << 4));
  iVar3 = *(int *)(lVar14 + 0x68);
  if (param_3 < iVar3) {
    std::string::string(&local_90,
                        *(string **)
                         (*(long *)(*(long *)(lVar14 + 0x70) + (long)param_3 * 8 + 8) + 0x18));
    uVar22 = local_88;
    if (-1 < (char)local_79) {
      uVar22 = (std::uint64_t)local_79;
    }
    if (uVar22 == 0) goto LAB_0042efb0;
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x1a8),&local_90);
  }
  else {
    local_79 = 0;
    local_90 = (string)0x0;
LAB_0042efb0:
    local_198 = PTR_construction_vtable_00bf82f8 + 0x18;
    local_128[0] = PTR_construction_vtable_00bf82f8 + 0x40;
    std::ios_base::init((ios *)local_128);
    puVar8 = PTR_vtable_00bf8650;
    local_a0 = 0;
    local_98 = 0xffffffff;
    local_198 = PTR_vtable_00bf8650 + 0x18;
    local_128[0] = PTR_vtable_00bf8650 + 0x40;
    std::streambuf::streambuf((streambuf *)local_190);
    puVar7 = PTR_vtable_00bf8628;
    local_190[0] = PTR_vtable_00bf8628 + 0x10;
    uStack_148 = 0;
    local_150 = (void *)0x0;
    uStack_138 = 0;
    local_140 = 0;
    local_130 = 0x10;
    std::ostream::operator<<((ostream *)&local_198,param_3);
    std::stringbuf::str();
    std::vector<std::string,std::allocator<std::string>>::push_back
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x1a8),
               (string *)&local_1b0);
    if ((char)local_199 < '\0') {
      operator_delete(local_1b0);
    }
    local_198 = puVar8 + 0x18;
    local_128[0] = puVar8 + 0x40;
    local_190[0] = puVar7 + 0x10;
    if (local_140 < 0) {
      operator_delete(local_150);
    }
    std::streambuf::~streambuf((streambuf *)local_190);
    std::ostream::~ostream((ostream *)&local_198);
    std::ios::~ios((ios *)local_128);
  }
  lVar29 = (long)param_2;
  lVar21 = *(long *)(this + 600);
  lVar25 = *(long *)(this + 0x250);
  pcVar9 = (char *)std::
                   vector<boost::shared_ptr<caffe::Blob<float>>,std::allocator<boost::shared_ptr<caffe::Blob<float>>>>
                   ::push_back((vector<boost::shared_ptr<caffe::Blob<float>>,std::allocator<boost::shared_ptr<caffe::Blob<float>>>>
                                *)(this + 0x250),
                               (shared_ptr *)
                               (*(long *)(*(long *)(*(long *)(this + 0x28) + lVar29 * 0x10) + 0x280)
                               + (long)param_3 * 0x10));
  puVar34 = (std::uint64_t *)(*(long *)(this + 0x178) + lVar29 * 0x18);
  plVar26 = puVar34 + 1;
  puVar17 = (std::uint32_t *)*plVar26;
  puVar15 = (std::uint32_t *)puVar34[2];
  uVar28 = (std::uint32_t)((std::uint64_t)(lVar21 - lVar25) >> 4);
  if (puVar17 == puVar15) {
    pvVar23 = (void *)*puVar34;
    sVar24 = (long)puVar17 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 2) + 1;
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar33 = (long)puVar15 - (long)pvVar23;
    uVar18 = lVar33 >> 1;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar33 >> 2)) {
      uVar22 = 0x3fffffffffffffff;
    }
    if (uVar22 == 0) {
      pcVar16 = (char *)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar9);
      }
      pcVar9 = operator_new(uVar22 << 2);
      pcVar16 = pcVar9;
    }
    *(std::uint32_t *)(pcVar16 + ((long)sVar24 >> 2) * 4) = uVar28;
    if (0 < (long)sVar24) {
      pcVar9 = _memcpy(pcVar16,pvVar23,sVar24);
    }
    *puVar34 = pcVar16;
    *plVar26 = (long)(pcVar16 + ((long)sVar24 >> 2) * 4 + 4);
    puVar34[2] = pcVar16 + uVar22 * 4;
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
      pcVar9 = extraout_x0;
    }
  }
  else {
    *puVar17 = uVar28;
    *plVar26 = (long)(puVar17 + 1);
  }
  puVar34 = *(std::uint64_t **)(this + 0x1c8);
  if (puVar34 < *(std::uint64_t **)(this + 0x1d0)) {
    *puVar34 = CONCAT44(param_3,param_2);
    *(std::uint64_t **)(this + 0x1c8) = puVar34 + 1;
  }
  else {
    pvVar23 = *(void **)(this + 0x1c0);
    sVar24 = (long)puVar34 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 3) + 1;
    if (uVar22 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar33 = (long)*(std::uint64_t **)(this + 0x1d0) - (long)pvVar23;
    uVar18 = lVar33 >> 2;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar33 >> 3)) {
      uVar22 = 0x1fffffffffffffff;
    }
    if (uVar22 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (uVar22 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error(pcVar9);
      }
      pvVar11 = operator_new(uVar22 << 3);
    }
    puVar34 = (std::uint64_t *)((long)pvVar11 + ((long)sVar24 >> 3) * 8);
    *puVar34 = CONCAT44(param_3,param_2);
    if (0 < (long)sVar24) {
      _memcpy(pvVar11,pvVar23,sVar24);
    }
    *(void **)(this + 0x1c0) = pvVar11;
    *(std::uint64_t **)(this + 0x1c8) = puVar34 + 1;
    *(void **)(this + 0x1d0) = (void *)((long)pvVar11 + uVar22 * 8);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
  pNVar10 = (Net<float> *)ParamSpec::ParamSpec((ParamSpec *)&local_198);
  lVar33 = (long)param_3;
  if (param_3 < *(int *)(lVar14 + 0x68)) {
    ppuVar31 = *(std::uint8_t ***)(*(long *)(lVar14 + 0x70) + lVar33 * 8 + 8);
  }
  else {
    ppuVar31 = &local_198;
  }
  if (iVar3 != 0) {
    uVar22 = local_88;
    if (-1 < (char)local_79) {
      uVar22 = (std::uint64_t)local_79;
    }
    if (uVar22 != 0) {
      pNVar10 = (Net<float> *)
                std::
                __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                     *)(this + 0x1d8),&local_90);
      if (this + 0x1e0 != pNVar10) {
        local_1b0 = &local_90;
        lVar21 = std::
                 __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                 ::
                 __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                           ((string *)(this + 0x1d8),(piecewise_construct_t *)&local_90,
                            (tuple *)&std::piecewise_construct,(tuple *)&local_1b0);
        iVar3 = *(int *)(lVar21 + 0x38);
        piVar19 = *(int **)(this + 0x198);
        if (piVar19 == *(int **)(this + 0x1a0)) {
          pvVar23 = *(void **)(this + 400);
          sVar24 = (long)piVar19 - (long)pvVar23;
          uVar22 = ((long)sVar24 >> 2) + 1;
          if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar21 = (long)*(int **)(this + 0x1a0) - (long)pvVar23;
          uVar18 = lVar21 >> 1;
          if (uVar22 <= uVar18) {
            uVar22 = uVar18;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)(lVar21 >> 2)) {
            uVar22 = 0x3fffffffffffffff;
          }
          if (uVar22 == 0) {
            pvVar11 = (void *)0x0;
          }
          else {
            if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::throw_length_error((char *)(this + 400));
            }
            pvVar11 = operator_new(uVar22 << 2);
          }
          piVar19 = (int *)((long)pvVar11 + ((long)sVar24 >> 2) * 4);
          *piVar19 = iVar3;
          if (0 < (long)sVar24) {
            _memcpy(pvVar11,pvVar23,sVar24);
          }
          *(void **)(this + 400) = pvVar11;
          *(int **)(this + 0x198) = piVar19 + 1;
          *(void **)(this + 0x1a0) = (void *)((long)pvVar11 + uVar22 * 4);
          if (pvVar23 != (void *)0x0) {
            operator_delete(pvVar23);
          }
        }
        else {
          *piVar19 = iVar3;
          *(int **)(this + 0x198) = piVar19 + 1;
        }
        piVar19 = (int *)(*(long *)(this + 0x1c0) + (long)iVar3 * 8);
        lVar21 = (long)*piVar19;
        iVar2 = piVar19[2];
        pcVar9 = (char *)Caffe::Get();
        if ((*(int *)(pcVar9 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
          google::LogMessage::LogMessage
                    ((LogMessage *)&local_1b0,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0x1ee);
          poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_1b0);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,"Sharing parameters \'",0x14);
          uVar22 = local_88;
          psVar6 = (string *)CONCAT71(uStack_8f,local_90);
          if (-1 < (char)local_79) {
            uVar22 = (std::uint64_t)local_79;
            psVar6 = &local_90;
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,(char *)psVar6,uVar22);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,"\' owned by ",0xb);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12,"layer \'",7)
          ;
          pcVar16 = (char *)(*(long *)(this + 0x40) + lVar21 * 0x18);
          uVar22 = *(std::uint64_t *)(pcVar16 + 8);
          pcVar9 = *(char **)pcVar16;
          if (-1 < pcVar16[0x17]) {
            uVar22 = (std::uint64_t)(byte)pcVar16[0x17];
            pcVar9 = pcVar16;
          }
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,pcVar9,uVar22);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar12,"\', param ",9);
          poVar12 = std::__put_character_sequence<char,std::char_traits<char>>(poVar12,"index ",6);
          std::ostream::operator<<(poVar12,iVar2);
          pcVar9 = (char *)google::LogMessage::~LogMessage((LogMessage *)&local_1b0);
        }
        this_00 = *(Blob<float> **)
                   (*(long *)(*(long *)(*(long *)(this + 0x28) + lVar29 * 0x10) + 0x280) +
                   lVar33 * 0x10);
        this_01 = *(Blob<float> **)
                   (*(long *)(*(long *)(*(long *)(this + 0x28) + lVar21 * 0x10) + 0x280) +
                   (long)iVar2 * 0x10);
        if ((param_3 < *(int *)(lVar14 + 0x68)) &&
           (*(int *)(*(long *)(*(long *)(lVar14 + 0x70) + lVar33 * 8 + 8) + 0x20) == 1)) {
          iVar2 = *(int *)(this_00 + 0x48);
          iVar5 = *(int *)(this_01 + 0x48);
          if (iVar2 != iVar5) {
            do {
              google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                        ((CheckOpMessageBuilder *)&local_1b0,
                         "this_blob->count() == owner_blob->count()");
              std::ostream::operator<<((ostream *)local_1b0,iVar2);
              poVar12 = (ostream *)
                        google::base::CheckOpMessageBuilder::ForVar2
                                  ((CheckOpMessageBuilder *)&local_1b0);
              std::ostream::operator<<(poVar12,iVar5);
              lVar14 = google::base::CheckOpMessageBuilder::NewString
                                 ((CheckOpMessageBuilder *)&local_1b0);
              pcVar9 = (char *)google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                                         ((CheckOpMessageBuilder *)&local_1b0);
              local_1b8 = lVar14;
              if (lVar14 == 0) goto LAB_0042fc1c;
              google::LogMessageFatal::LogMessageFatal
                        (aLStack_1c8,
                         "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                         ,0x1f9,(CheckOpString *)&local_1b8);
              poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_1c8);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"Cannot share param \'",0x14);
              uVar22 = local_88;
              psVar6 = (string *)CONCAT71(uStack_8f,local_90);
              if (-1 < (char)local_79) {
                uVar22 = (std::uint64_t)local_79;
                psVar6 = &local_90;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,(char *)psVar6,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\' owned by layer \'",0x12);
              pcVar16 = (char *)(*(long *)(this + 0x40) + lVar21 * 0x18);
              uVar22 = *(std::uint64_t *)(pcVar16 + 8);
              pcVar9 = *(char **)pcVar16;
              if (-1 < pcVar16[0x17]) {
                uVar22 = (std::uint64_t)(byte)pcVar16[0x17];
                pcVar9 = pcVar16;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,pcVar9,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\' with layer \'",0xe);
              pcVar16 = (char *)(*(long *)(this + 0x40) + lVar29 * 0x18);
              uVar22 = *(std::uint64_t *)(pcVar16 + 8);
              pcVar9 = *(char **)pcVar16;
              if (-1 < pcVar16[0x17]) {
                uVar22 = (std::uint64_t)(byte)pcVar16[0x17];
                pcVar9 = pcVar16;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,pcVar9,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\'; count mismatch.  Owner layer param ",0x26);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"shape is ",9);
              Blob<float>::shape_string(this_01);
              uVar22 = uStack_1a8;
              psVar6 = local_1b0;
              if (-1 < (char)local_199) {
                uVar22 = (std::uint64_t)local_199;
                psVar6 = (string *)&local_1b0;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,(char *)psVar6,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"; sharing layer ",0x10);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"shape is ",9);
              Blob<float>::shape_string(this_00);
              uVar22 = uStack_1d8;
              pppppppcVar13 = local_1e0;
              if (-1 < (char)local_1c9) {
                uVar22 = (std::uint64_t)local_1c9;
                pppppppcVar13 = (char *******)&local_1e0;
              }
              std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar12,(char *)pppppppcVar13,uVar22);
              if ((char)local_1c9 < '\0') {
                operator_delete(local_1e0);
              }
              if ((char)local_199 < '\0') {
                operator_delete(local_1b0);
              }
              pcVar9 = (char *)google::LogMessageFatal::~LogMessageFatal(aLStack_1c8);
              iVar2 = *(int *)(this_00 + 0x48);
              iVar5 = *(int *)(this_01 + 0x48);
            } while (iVar2 != iVar5);
          }
          local_1b8 = 0;
        }
        else {
          piVar19 = *(int **)(this_00 + 0x30);
          piVar1 = *(int **)(this_01 + 0x30);
          if ((long)*(int **)(this_00 + 0x38) - (long)piVar19 ==
              *(long *)(this_01 + 0x38) - (long)piVar1) {
            for (; piVar19 != *(int **)(this_00 + 0x38); piVar19 = piVar19 + 1) {
              if (*piVar19 != *piVar1) goto LAB_0042fa74;
              piVar1 = piVar1 + 1;
            }
          }
          else {
LAB_0042fa74:
            if (fLI::FLAGS_minloglevel < 4) {
              google::LogMessageFatal::LogMessageFatal
                        (aLStack_1c8,
                         "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                         ,0x201);
              poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_1c8);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,
                                   "Check failed: this_blob->shape() == owner_blob->shape() ",0x38);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"Cannot share param \'",0x14);
              uVar22 = local_88;
              psVar6 = (string *)CONCAT71(uStack_8f,local_90);
              if (-1 < (char)local_79) {
                uVar22 = (std::uint64_t)local_79;
                psVar6 = &local_90;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,(char *)psVar6,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\' owned by layer \'",0x12);
              pcVar16 = (char *)(*(long *)(this + 0x40) + lVar21 * 0x18);
              uVar22 = *(std::uint64_t *)(pcVar16 + 8);
              pcVar9 = *(char **)pcVar16;
              if (-1 < pcVar16[0x17]) {
                uVar22 = (std::uint64_t)(byte)pcVar16[0x17];
                pcVar9 = pcVar16;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,pcVar9,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\' with layer \'",0xe);
              pcVar16 = (char *)(*(long *)(this + 0x40) + lVar29 * 0x18);
              uVar22 = *(std::uint64_t *)(pcVar16 + 8);
              pcVar9 = *(char **)pcVar16;
              if (-1 < pcVar16[0x17]) {
                uVar22 = (std::uint64_t)(byte)pcVar16[0x17];
                pcVar9 = pcVar16;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,pcVar9,uVar22);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"\'; shape mismatch.  Owner layer param ",0x26);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"shape is ",9);
              Blob<float>::shape_string(this_01);
              psVar6 = local_1b0;
              if (-1 < (char)local_199) {
                uStack_1a8 = (std::uint64_t)local_199;
                psVar6 = (string *)&local_1b0;
              }
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,(char *)psVar6,uStack_1a8);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"; sharing layer ",0x10);
              poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                  (poVar12,"expects shape ",0xe);
              Blob<float>::shape_string(this_00);
              pppppppcVar13 = local_1e0;
              if (-1 < (char)local_1c9) {
                uStack_1d8 = (std::uint64_t)local_1c9;
                pppppppcVar13 = (char *******)&local_1e0;
              }
              std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar12,(char *)pppppppcVar13,uStack_1d8);
              if ((char)local_1c9 < '\0') {
                operator_delete(local_1e0);
              }
              if ((char)local_199 < '\0') {
                operator_delete(local_1b0);
              }
              pcVar9 = (char *)google::LogMessageFatal::~LogMessageFatal(aLStack_1c8);
            }
          }
        }
LAB_0042fc1c:
        pvVar23 = *(void **)(this + 0x280);
        iVar3 = *(int *)((long)pvVar23 + (long)iVar3 * 4);
        piVar19 = *(int **)(this + 0x288);
        if (piVar19 == *(int **)(this + 0x290)) {
          sVar24 = (long)piVar19 - (long)pvVar23;
          uVar22 = ((long)sVar24 >> 2) + 1;
          if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar14 = (long)*(int **)(this + 0x290) - (long)pvVar23;
          uVar18 = lVar14 >> 1;
          if (uVar22 <= uVar18) {
            uVar22 = uVar18;
          }
          if (0x1ffffffffffffffe < (std::uint64_t)(lVar14 >> 2)) {
            uVar22 = 0x3fffffffffffffff;
          }
          if (uVar22 == 0) {
            pvVar11 = (void *)0x0;
          }
          else {
            if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
              std::throw_length_error(pcVar9);
            }
            pvVar11 = operator_new(uVar22 << 2);
          }
          piVar19 = (int *)((long)pvVar11 + ((long)sVar24 >> 2) * 4);
          *piVar19 = iVar3;
          if (0 < (long)sVar24) {
            _memcpy(pvVar11,pvVar23,sVar24);
          }
          *(void **)(this + 0x280) = pvVar11;
          *(int **)(this + 0x288) = piVar19 + 1;
          *(void **)(this + 0x290) = (void *)((long)pvVar11 + uVar22 * 4);
          if (pvVar23 != (void *)0x0) {
            operator_delete(pvVar23);
          }
        }
        else {
          *piVar19 = iVar3;
          *(int **)(this + 0x288) = piVar19 + 1;
        }
        uVar22 = (std::uint64_t)iVar3;
        uVar4 = *(std::uint32_t *)(ppuVar31 + 2);
        if ((uVar4 >> 2 & 1) != 0) {
          uVar18 = 1L << (uVar22 & 0x3f);
          uVar20 = *(std::uint64_t *)(*(long *)(this + 0x2b0) + (uVar22 >> 6) * 8);
          if ((uVar20 & uVar18) == 0) {
            *(std::uint64_t *)(*(long *)(this + 0x2b0) + (uVar22 >> 6) * 8) = uVar20 | uVar18;
            *(std::uint32_t *)(*(long *)(this + 0x298) + uVar22 * 4) =
                 *(std::uint32_t *)((long)ppuVar31 + 0x24);
          }
          else {
            fVar35 = *(float *)((long)ppuVar31 + 0x24);
            pfVar32 = (float *)(*(long *)(this + 0x298) + uVar22 * 4);
            if (fVar35 != *pfVar32) {
              do {
                google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                          ((CheckOpMessageBuilder *)&local_1b0,
                           "param_spec->lr_mult() == params_lr_[learnable_param_id]");
                std::ostream::operator<<((ostream *)local_1b0,fVar35);
                poVar12 = (ostream *)
                          google::base::CheckOpMessageBuilder::ForVar2
                                    ((CheckOpMessageBuilder *)&local_1b0);
                std::ostream::operator<<(poVar12,*pfVar32);
                pppppppcVar13 =
                     (char *******)
                     google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)&local_1b0);
                google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                          ((CheckOpMessageBuilder *)&local_1b0);
                local_1e0 = pppppppcVar13;
                if (pppppppcVar13 == (char *******)0x0) goto LAB_0042fdf8;
                google::LogMessageFatal::LogMessageFatal
                          ((LogMessageFatal *)&local_1b0,
                           "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                           ,0x20c,(CheckOpString *)&local_1e0);
                poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_1b0);
                poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar12,"Shared param \'",0xe);
                uVar18 = local_88;
                psVar6 = (string *)CONCAT71(uStack_8f,local_90);
                if (-1 < (char)local_79) {
                  uVar18 = (std::uint64_t)local_79;
                  psVar6 = &local_90;
                }
                poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar12,(char *)psVar6,uVar18);
                std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar12,"\' has mismatched lr_mult.",0x19);
                google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_1b0);
                fVar35 = *(float *)((long)ppuVar31 + 0x24);
                pfVar32 = (float *)(*(long *)(this + 0x298) + uVar22 * 4);
              } while (fVar35 != *pfVar32);
            }
            local_1e0 = (char *******)0x0;
LAB_0042fdf8:
            uVar4 = *(std::uint32_t *)(ppuVar31 + 2);
          }
        }
        if ((uVar4 >> 3 & 1) != 0) {
          uVar18 = 1L << (uVar22 & 0x3f);
          uVar20 = *(std::uint64_t *)(*(long *)(this + 0x2e0) + (uVar22 >> 6) * 8);
          if ((uVar20 & uVar18) == 0) {
            *(std::uint64_t *)(*(long *)(this + 0x2e0) + (uVar22 >> 6) * 8) = uVar20 | uVar18;
            *(std::uint32_t *)(*(long *)(this + 0x2c8) + uVar22 * 4) = *(std::uint32_t *)(ppuVar31 + 5);
          }
          else {
            fVar35 = *(float *)(ppuVar31 + 5);
            pfVar32 = (float *)(*(long *)(this + 0x2c8) + uVar22 * 4);
            if (fVar35 != *pfVar32) {
              do {
                google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                          ((CheckOpMessageBuilder *)&local_1b0,
                           "param_spec->decay_mult() == params_weight_decay_[learnable_param_id]");
                std::ostream::operator<<((ostream *)local_1b0,fVar35);
                poVar12 = (ostream *)
                          google::base::CheckOpMessageBuilder::ForVar2
                                    ((CheckOpMessageBuilder *)&local_1b0);
                std::ostream::operator<<(poVar12,*pfVar32);
                pppppppcVar13 =
                     (char *******)
                     google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)&local_1b0);
                google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                          ((CheckOpMessageBuilder *)&local_1b0);
                local_1e0 = pppppppcVar13;
                if (pppppppcVar13 == (char *******)0x0) goto LAB_0042ff4c;
                google::LogMessageFatal::LogMessageFatal
                          ((LogMessageFatal *)&local_1b0,
                           "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                           ,0x216,(CheckOpString *)&local_1e0);
                poVar12 = (ostream *)google::LogMessage::stream((LogMessage *)&local_1b0);
                poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar12,"Shared param \'",0xe);
                uVar18 = local_88;
                psVar6 = (string *)CONCAT71(uStack_8f,local_90);
                if (-1 < (char)local_79) {
                  uVar18 = (std::uint64_t)local_79;
                  psVar6 = &local_90;
                }
                poVar12 = std::__put_character_sequence<char,std::char_traits<char>>
                                    (poVar12,(char *)psVar6,uVar18);
                std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar12,"\' has mismatched decay_mult.",0x1c);
                google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_1b0);
                fVar35 = *(float *)(ppuVar31 + 5);
                pfVar32 = (float *)(*(long *)(this + 0x2c8) + uVar22 * 4);
              } while (fVar35 != *pfVar32);
            }
            local_1e0 = (char *******)0x0;
          }
        }
        goto LAB_0042ff4c;
      }
    }
  }
  puVar15 = *(std::uint32_t **)(this + 0x198);
  if (puVar15 < *(std::uint32_t **)(this + 0x1a0)) {
    *puVar15 = 0xffffffff;
    *(std::uint32_t **)(this + 0x198) = puVar15 + 1;
  }
  else {
    pNVar10 = this + 400;
    pvVar23 = *(void **)pNVar10;
    sVar24 = (long)puVar15 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 2) + 1;
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint32_t **)(this + 0x1a0) - (long)pvVar23;
    uVar18 = lVar14 >> 1;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar14 >> 2)) {
      uVar22 = 0x3fffffffffffffff;
    }
    if (uVar22 == 0) {
      pNVar27 = (Net<float> *)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)pNVar10);
      }
      pNVar10 = operator_new(uVar22 << 2);
      pNVar27 = pNVar10;
    }
    *(std::uint32_t *)(pNVar27 + ((long)sVar24 >> 2) * 4) = 0xffffffff;
    if (0 < (long)sVar24) {
      pNVar10 = _memcpy(pNVar27,pvVar23,sVar24);
    }
    *(Net<float> **)(this + 400) = pNVar27;
    *(Net<float> **)(this + 0x198) = pNVar27 + ((long)sVar24 >> 2) * 4 + 4;
    *(Net<float> **)(this + 0x1a0) = pNVar27 + uVar22 * 4;
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
      pNVar10 = extraout_x0_00;
    }
  }
  if (-1 < (char)local_79) {
    local_88 = (std::uint64_t)local_79;
  }
  if (local_88 != 0) {
    local_1b0 = &local_90;
    pNVar10 = (Net<float> *)
              std::
              __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
              ::
              __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string_const&>,std::tuple<>>
                        ((string *)(this + 0x1d8),(piecewise_construct_t *)&local_90,
                         (tuple *)&std::piecewise_construct,(tuple *)&local_1b0);
    *(std::uint32_t *)(pNVar10 + 0x38) = uVar28;
  }
  puVar34 = *(std::uint64_t **)(this + 0x270);
  pvVar23 = *(void **)(this + 0x268);
  uVar22 = (long)puVar34 - (long)pvVar23;
  uVar30 = *(std::uint64_t *)(*(long *)(this + 0x250) + ((lVar21 - lVar25) * 0x10000000 >> 0x1c));
  if (puVar34 < *(std::uint64_t **)(this + 0x278)) {
    *puVar34 = uVar30;
    *(std::uint64_t **)(this + 0x270) = puVar34 + 1;
  }
  else {
    uVar18 = ((long)uVar22 >> 3) + 1;
    if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint64_t **)(this + 0x278) - (long)pvVar23;
    uVar20 = lVar14 >> 2;
    if (uVar18 <= uVar20) {
      uVar18 = uVar20;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar14 >> 3)) {
      uVar18 = 0x1fffffffffffffff;
    }
    if (uVar18 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (uVar18 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)pNVar10);
      }
      pvVar11 = operator_new(uVar18 << 3);
    }
    puVar34 = (std::uint64_t *)((long)pvVar11 + ((long)uVar22 >> 3) * 8);
    *puVar34 = uVar30;
    if (0 < (long)uVar22) {
      _memcpy(pvVar11,pvVar23,uVar22);
    }
    *(void **)(this + 0x268) = pvVar11;
    *(std::uint64_t **)(this + 0x270) = puVar34 + 1;
    *(void **)(this + 0x278) = (void *)((long)pvVar11 + uVar18 * 8);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
  puVar15 = *(std::uint32_t **)(this + 0x288);
  uVar28 = (std::uint32_t)(uVar22 >> 3);
  if (puVar15 == *(std::uint32_t **)(this + 0x290)) {
    pvVar23 = *(void **)(this + 0x280);
    sVar24 = (long)puVar15 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 2) + 1;
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint32_t **)(this + 0x290) - (long)pvVar23;
    uVar18 = lVar14 >> 1;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar14 >> 2)) {
      uVar22 = 0x3fffffffffffffff;
    }
    if (uVar22 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 0x280));
      }
      pvVar11 = operator_new(uVar22 << 2);
    }
    puVar15 = (std::uint32_t *)((long)pvVar11 + ((long)sVar24 >> 2) * 4);
    *puVar15 = uVar28;
    if (0 < (long)sVar24) {
      _memcpy(pvVar11,pvVar23,sVar24);
    }
    *(void **)(this + 0x280) = pvVar11;
    *(std::uint32_t **)(this + 0x288) = puVar15 + 1;
    *(void **)(this + 0x290) = (void *)((long)pvVar11 + uVar22 * 4);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
  else {
    *puVar15 = uVar28;
    *(std::uint32_t **)(this + 0x288) = puVar15 + 1;
  }
  uVar4 = *(std::uint32_t *)(ppuVar31 + 2);
  uVar22 = *(std::uint64_t *)(this + 0x2b8);
  if (uVar22 == *(long *)(this + 0x2c0) * 0x40) {
    if ((long)(uVar22 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    if (uVar22 < 0x3fffffffffffffff) {
      uVar18 = *(long *)(this + 0x2c0) << 7;
      uVar22 = uVar22 + 0x40 & 0xffffffffffffffc0;
      if (uVar22 <= uVar18) {
        uVar22 = uVar18;
      }
    }
    else {
      uVar22 = 0x7fffffffffffffff;
    }
    std::vector<bool,std::allocator<bool>>::reserve
              ((vector<bool,std::allocator<bool>> *)(this + 0x2b0),uVar22);
    uVar22 = *(std::uint64_t *)(this + 0x2b8);
  }
  *(std::uint64_t *)(this + 0x2b8) = uVar22 + 1;
  lVar14 = *(long *)(this + 0x2b0);
  uVar18 = uVar22 >> 6;
  uVar22 = 1L << (uVar22 & 0x3f);
  if ((uVar4 >> 2 & 1) == 0) {
    uVar22 = *(std::uint64_t *)(lVar14 + uVar18 * 8) & (uVar22 ^ 0xffffffffffffffff);
  }
  else {
    uVar22 = *(std::uint64_t *)(lVar14 + uVar18 * 8) | uVar22;
  }
  *(std::uint64_t *)(lVar14 + uVar18 * 8) = uVar22;
  uVar4 = *(std::uint32_t *)(ppuVar31 + 2);
  uVar22 = *(std::uint64_t *)(this + 0x2e8);
  if (uVar22 == *(long *)(this + 0x2f0) * 0x40) {
    if ((long)(uVar22 + 1) < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    if (uVar22 < 0x3fffffffffffffff) {
      uVar18 = *(long *)(this + 0x2f0) << 7;
      uVar22 = uVar22 + 0x40 & 0xffffffffffffffc0;
      if (uVar22 <= uVar18) {
        uVar22 = uVar18;
      }
    }
    else {
      uVar22 = 0x7fffffffffffffff;
    }
    std::vector<bool,std::allocator<bool>>::reserve
              ((vector<bool,std::allocator<bool>> *)(this + 0x2e0),uVar22);
    uVar22 = *(std::uint64_t *)(this + 0x2e8);
  }
  *(std::uint64_t *)(this + 0x2e8) = uVar22 + 1;
  lVar14 = *(long *)(this + 0x2e0);
  uVar18 = uVar22 >> 6;
  uVar22 = 1L << (uVar22 & 0x3f);
  if ((uVar4 >> 3 & 1) == 0) {
    uVar22 = *(std::uint64_t *)(lVar14 + uVar18 * 8) & (uVar22 ^ 0xffffffffffffffff);
  }
  else {
    uVar22 = *(std::uint64_t *)(lVar14 + uVar18 * 8) | uVar22;
  }
  *(std::uint64_t *)(lVar14 + uVar18 * 8) = uVar22;
  uVar28 = *(std::uint32_t *)((long)ppuVar31 + 0x24);
  puVar15 = *(std::uint32_t **)(this + 0x2a0);
  if (puVar15 < *(std::uint32_t **)(this + 0x2a8)) {
    *puVar15 = uVar28;
    *(std::uint32_t **)(this + 0x2a0) = puVar15 + 1;
  }
  else {
    pvVar23 = *(void **)(this + 0x298);
    sVar24 = (long)puVar15 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 2) + 1;
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint32_t **)(this + 0x2a8) - (long)pvVar23;
    uVar18 = lVar14 >> 1;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar14 >> 2)) {
      uVar22 = 0x3fffffffffffffff;
    }
    if (uVar22 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 0x298));
      }
      pvVar11 = operator_new(uVar22 << 2);
    }
    puVar15 = (std::uint32_t *)((long)pvVar11 + ((long)sVar24 >> 2) * 4);
    *puVar15 = uVar28;
    if (0 < (long)sVar24) {
      _memcpy(pvVar11,pvVar23,sVar24);
    }
    *(void **)(this + 0x298) = pvVar11;
    *(std::uint32_t **)(this + 0x2a0) = puVar15 + 1;
    *(void **)(this + 0x2a8) = (void *)((long)pvVar11 + uVar22 * 4);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
  uVar28 = *(std::uint32_t *)(ppuVar31 + 5);
  puVar15 = *(std::uint32_t **)(this + 0x2d0);
  if (puVar15 < *(std::uint32_t **)(this + 0x2d8)) {
    *puVar15 = uVar28;
    *(std::uint32_t **)(this + 0x2d0) = puVar15 + 1;
  }
  else {
    pvVar23 = *(void **)(this + 0x2c8);
    sVar24 = (long)puVar15 - (long)pvVar23;
    uVar22 = ((long)sVar24 >> 2) + 1;
    if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint32_t **)(this + 0x2d8) - (long)pvVar23;
    uVar18 = lVar14 >> 1;
    if (uVar22 <= uVar18) {
      uVar22 = uVar18;
    }
    if (0x1ffffffffffffffe < (std::uint64_t)(lVar14 >> 2)) {
      uVar22 = 0x3fffffffffffffff;
    }
    if (uVar22 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      if (uVar22 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 0x2c8));
      }
      pvVar11 = operator_new(uVar22 << 2);
    }
    puVar15 = (std::uint32_t *)((long)pvVar11 + ((long)sVar24 >> 2) * 4);
    *puVar15 = uVar28;
    if (0 < (long)sVar24) {
      _memcpy(pvVar11,pvVar23,sVar24);
    }
    *(void **)(this + 0x2c8) = pvVar11;
    *(std::uint32_t **)(this + 0x2d0) = puVar15 + 1;
    *(void **)(this + 0x2d8) = (void *)((long)pvVar11 + uVar22 * 4);
    if (pvVar23 != (void *)0x0) {
      operator_delete(pvVar23);
    }
  }
LAB_0042ff4c:
  ParamSpec::~ParamSpec((ParamSpec *)&local_198);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924489-924520 @ 004303d8 */
void  caffe::Net<float>::ShareWeights(Net<float> *this)

{
  std::uint32_t uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  std::uint64_t uVar5;
  
  lVar3 = *(long *)(this + 600);
  lVar2 = *(long *)(this + 0x250);
  if (lVar3 != lVar2) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      uVar1 = *(std::uint32_t *)(*(long *)(this + 400) + uVar5 * 4);
      if (-1 < (int)uVar1) {
        Blob<float>::ShareData
                  (*(Blob<float> **)(lVar2 + lVar4),*(Blob **)(lVar2 + (std::uint64_t)uVar1 * 0x10));
        Blob<float>::ShareDiff
                  (*(Blob<float> **)(*(long *)(this + 0x250) + lVar4),
                   *(Blob **)(*(long *)(this + 0x250) +
                             (long)*(int *)(*(long *)(this + 400) + uVar5 * 4) * 0x10));
        lVar3 = *(long *)(this + 600);
        lVar2 = *(long *)(this + 0x250);
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (std::uint64_t)(lVar3 - lVar2 >> 4));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924529-924540 @ 00430470 */
Net<float> *  caffe::Net<float>::Forward(Net<float> *this,float *param_1)

{
  float fVar1;
  
  fVar1 = (float)ForwardFromTo(this,0,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28))
                                           >> 4) + -1);
  if (param_1 != (float *)0x0) {
    *param_1 = fVar1;
  }
  return this + 0x238;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924549-924646 @ 004304b4 */
float  caffe::Net<float>::ForwardFromTo(Net<float> *this,int param_1,int param_2)

{
  bool bVar1;
  ostream *poVar2;
  std::uint64_t *puVar3;
  long lVar4;
  long lVar5;
  std::uint64_t uVar6;
  float fVar7;
  float fVar8;
  ostream *local_78 [2];
  long local_68;
  
  if (param_1 < 0) {
    while( true ) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_78,"start >= 0");
      std::ostream::operator<<(local_78[0],param_1);
      poVar2 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
      std::ostream::operator<<(poVar2,0);
      lVar4 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78)
      ;
      local_68 = lVar4;
      if (lVar4 == 0) break;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_78,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x222,(CheckOpString *)&local_68);
      google::LogMessage::stream((LogMessage *)local_78);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
    }
  }
  else {
    local_68 = 0;
  }
  lVar4 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  while ((std::uint64_t)(lVar4 >> 4) <= (std::uint64_t)(long)param_2) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_78,"end < layers_.size()");
    std::ostream::operator<<(local_78[0],param_2);
    poVar2 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_78);
    std::ostream::operator<<(poVar2,lVar4 >> 4);
    lVar4 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_78);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_78);
    local_68 = lVar4;
    if (lVar4 == 0) goto LAB_00430590;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_78,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x223,(CheckOpString *)&local_68);
    google::LogMessage::stream((LogMessage *)local_78);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_78);
    lVar4 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  }
  local_68 = 0;
LAB_00430590:
  fVar8 = 0.0;
  if (param_1 <= param_2) {
    fVar8 = 0.0;
    lVar4 = (long)param_1;
    do {
      lVar5 = *(long *)(this + 0x308);
      if (*(long *)(this + 0x310) != lVar5) {
        uVar6 = 0;
        do {
          puVar3 = *(std::uint64_t **)(lVar5 + uVar6 * 8);
          (**(code **)*puVar3)(puVar3,lVar4);
          uVar6 = uVar6 + 1;
          lVar5 = *(long *)(this + 0x308);
        } while (uVar6 < (std::uint64_t)(*(long *)(this + 0x310) - lVar5 >> 3));
      }
      fVar7 = (float)Layer<float>::Forward
                               (*(vector **)(*(long *)(this + 0x28) + lVar4 * 0x10),
                                (vector *)(*(long *)(this + 0xe8) + lVar4 * 0x18));
      if (this[0x300] != (Net<float>)0x0) {
        ForwardDebugInfo(this,(int)lVar4);
      }
      lVar5 = *(long *)(this + 800);
      if (*(long *)(this + 0x328) != lVar5) {
        uVar6 = 0;
        do {
          puVar3 = *(std::uint64_t **)(lVar5 + uVar6 * 8);
          (**(code **)*puVar3)(puVar3,lVar4);
          uVar6 = uVar6 + 1;
          lVar5 = *(long *)(this + 800);
        } while (uVar6 < (std::uint64_t)(*(long *)(this + 0x328) - lVar5 >> 3));
      }
      fVar8 = fVar8 + fVar7;
      bVar1 = lVar4 < param_2;
      lVar4 = lVar4 + 1;
    } while (bVar1);
  }
  return fVar8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924655-924688 @ 00430750 */
Net<float> *  caffe::Net<float>::ForwardPrefilled(Net<float> *this,float *param_1)

{
  ostream *poVar1;
  int iVar2;
  float fVar3;
  LogMessage aLStack_30 [16];
  
  ForwardPrefilled(float*)::occurrences_42 = ForwardPrefilled(float*)::occurrences_42 + 1;
  iVar2 = -999;
  if (ForwardPrefilled(float*)::occurrences_mod_n_42 < 1000) {
    iVar2 = 1;
  }
  ForwardPrefilled(float*)::occurrences_mod_n_42 =
       iVar2 + ForwardPrefilled(float*)::occurrences_mod_n_42;
  if (ForwardPrefilled(float*)::occurrences_mod_n_42 == 1) {
    google::LogMessage::LogMessage
              (aLStack_30,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/net.hpp"
               ,0x2a,1,ForwardPrefilled(float*)::occurrences_42,google::LogMessage::SendToLog);
    poVar1 = (ostream *)google::LogMessage::stream(aLStack_30);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar1,"DEPRECATED: ForwardPrefilled() ",0x1f);
    std::__put_character_sequence<char,std::char_traits<char>>
              (poVar1,"will be removed in a future version. Use Forward().",0x33);
    google::LogMessage::~LogMessage(aLStack_30);
  }
  fVar3 = (float)ForwardFromTo(this,0,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28))
                                           >> 4) + -1);
  if (param_1 != (float *)0x0) {
    *param_1 = fVar3;
  }
  return this + 0x238;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924698-924755 @ 00430840 */
float caffe::Layer<float>::Forward(vector *param_1,vector *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  long lVar3;
  Blob<float> *this;
  float *pfVar4;
  ostream *poVar5;
  long *in_x2;
  float *in_x3;
  long lVar6;
  std::uint64_t uVar7;
  float fVar8;
  float fVar9;
  LogMessageFatal aLStack_60 [16];
  
  (**(code **)(*(long *)param_1 + 0x20))();
  lVar3 = Caffe::Get();
  if (*(int *)(lVar3 + 0x10) == 1) {
    (**(code **)(*(long *)param_1 + 0x88))(param_1,param_2);
  }
  else {
    if (*(int *)(lVar3 + 0x10) == 0) {
      (**(code **)(*(long *)param_1 + 0x80))(param_1,param_2);
      lVar3 = *in_x2;
      lVar6 = in_x2[1];
      if (lVar6 == lVar3) {
        return 0.0;
      }
      uVar7 = 0;
      fVar9 = 0.0;
      do {
        if ((uVar7 < (std::uint64_t)(*(long *)(param_1 + 0x2b8) - *(long *)(param_1 + 0x2b0) >> 2)) &&
           (*(float *)(*(long *)(param_1 + 0x2b0) + uVar7 * 4) != 0.0)) {
          this = *(Blob<float> **)(lVar3 + uVar7 * 8);
          uVar1 = *(std::uint32_t *)(this + 0x48);
          iVar2 = Blob<float>::cpu_data(this);
          pfVar4 = (float *)Blob<float>::cpu_diff(*(Blob<float> **)(*in_x2 + uVar7 * 8));
          fVar8 = caffe_cpu_dot<float>((caffe *)(std::uint64_t)uVar1,iVar2,pfVar4,in_x3);
          fVar9 = fVar9 + fVar8;
          lVar3 = *in_x2;
          lVar6 = in_x2[1];
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (std::uint64_t)(lVar6 - lVar3 >> 3));
      return fVar9;
    }
    google::LogMessageFatal::LogMessageFatal
              (aLStack_60,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
               ,0x1e5);
    poVar5 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_60);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar5,"Unknown caffe mode.",0x13);
    google::LogMessageFatal::~LogMessageFatal(aLStack_60);
  }
  return 0.0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924764-924878 @ 004309b4 */
void  caffe::Net<float>::ForwardDebugInfo(Net<float> *this,int param_1)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  std::uint64_t uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  int iVar13;
  LogMessage aLStack_80 [16];
  
  lVar10 = (long)param_1;
  lVar4 = *(long *)(this + 0x130);
  plVar6 = (long *)(lVar4 + (long)param_1 * 0x18);
  if (plVar6[1] != *plVar6) {
    uVar7 = 0;
    do {
      lVar4 = *(long *)(*(long *)(lVar4 + lVar10 * 0x18) + uVar7 * 8);
      lVar11 = (long)*(int *)(*(long *)(*(long *)(this + 0x148) + lVar10 * 0x18) + uVar7 * 4);
      lVar8 = *(long *)(this + 0xa0);
      fVar12 = (float)Blob<float>::asum_data();
      iVar13 = *(int *)(lVar4 + 0x48);
      lVar4 = Caffe::Get();
      if ((*(int *)(lVar4 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
        google::LogMessage::LogMessage
                  (aLStack_80,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x26d);
        poVar3 = (ostream *)google::LogMessage::stream(aLStack_80);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar3,"    [Forward] ",0xe);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,"Layer ",6);
        pcVar5 = (char *)(*(long *)(this + 0x40) + lVar10 * 0x18);
        uVar1 = *(std::uint64_t *)(pcVar5 + 8);
        pcVar2 = *(char **)pcVar5;
        if (-1 < pcVar5[0x17]) {
          uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
          pcVar2 = pcVar5;
        }
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar3,", top blob ",0xb);
        pcVar5 = (char *)(lVar8 + lVar11 * 0x18);
        uVar1 = *(std::uint64_t *)(lVar8 + lVar11 * 0x18 + 8);
        pcVar2 = *(char **)pcVar5;
        if (-1 < pcVar5[0x17]) {
          uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
          pcVar2 = pcVar5;
        }
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," data: ",7);
        std::ostream::operator<<(poVar3,fVar12 / (float)iVar13);
        google::LogMessage::~LogMessage(aLStack_80);
      }
      uVar7 = uVar7 + 1;
      lVar4 = *(long *)(this + 0x130);
      plVar6 = (long *)(lVar4 + lVar10 * 0x18);
    } while (uVar7 < (std::uint64_t)(plVar6[1] - *plVar6 >> 3));
  }
  lVar4 = *(long *)(*(long *)(this + 0x28) + lVar10 * 0x10);
  if (*(long *)(lVar4 + 0x288) != *(long *)(lVar4 + 0x280)) {
    lVar11 = 0;
    uVar7 = 0;
    do {
      lVar4 = *(long *)(*(long *)(lVar4 + 0x280) + lVar11);
      lVar9 = (long)*(int *)(*(long *)(*(long *)(this + 0x178) + lVar10 * 0x18) + uVar7 * 4);
      lVar8 = *(long *)(this + 0x1a8);
      fVar12 = (float)Blob<float>::asum_data();
      iVar13 = *(int *)(lVar4 + 0x48);
      lVar4 = Caffe::Get();
      if ((*(int *)(lVar4 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
        google::LogMessage::LogMessage
                  (aLStack_80,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x279);
        poVar3 = (ostream *)google::LogMessage::stream(aLStack_80);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar3,"    [Forward] ",0xe);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,"Layer ",6);
        pcVar5 = (char *)(*(long *)(this + 0x40) + lVar10 * 0x18);
        uVar1 = *(std::uint64_t *)(pcVar5 + 8);
        pcVar2 = *(char **)pcVar5;
        if (-1 < pcVar5[0x17]) {
          uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
          pcVar2 = pcVar5;
        }
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar3,", param blob ",0xd);
        pcVar5 = (char *)(lVar8 + lVar9 * 0x18);
        uVar1 = *(std::uint64_t *)(lVar8 + lVar9 * 0x18 + 8);
        pcVar2 = *(char **)pcVar5;
        if (-1 < pcVar5[0x17]) {
          uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
          pcVar2 = pcVar5;
        }
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
        poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," data: ",7);
        std::ostream::operator<<(poVar3,fVar12 / (float)iVar13);
        google::LogMessage::~LogMessage(aLStack_80);
      }
      lVar4 = *(long *)(*(long *)(this + 0x28) + lVar10 * 0x10);
      uVar7 = uVar7 + 1;
      lVar11 = lVar11 + 0x10;
    } while (uVar7 < (std::uint64_t)(*(long *)(lVar4 + 0x288) - *(long *)(lVar4 + 0x280) >> 4));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924887-924893 @ 00430cd4 */
void  caffe::Net<float>::ForwardFrom(Net<float> *this,int param_1)

{
  ForwardFromTo(this,param_1,
                (int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28)) >> 4) + -1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924902-924907 @ 00430ce8 */
void  caffe::Net<float>::ForwardTo(Net<float> *this,int param_1)

{
  ForwardFromTo(this,0,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924917-924941 @ 00430cf4 */
Net<float> *  caffe::Net<float>::Forward(Net<float> *this,vector *param_1,float *param_2)

{
  long lVar1;
  std::uint64_t uVar2;
  float fVar3;
  
  lVar1 = *(long *)param_1;
  if (*(long *)(param_1 + 8) != lVar1) {
    uVar2 = 0;
    do {
      Blob<float>::CopyFrom
                (*(Blob<float> **)(*(long *)(this + 0x220) + uVar2 * 8),
                 *(Blob **)(lVar1 + uVar2 * 8),false,false);
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)param_1;
    } while (uVar2 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar1 >> 3));
  }
  fVar3 = (float)ForwardFromTo(this,0,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28))
                                           >> 4) + -1);
  if (param_2 != (float *)0x0) {
    *param_2 = fVar3;
  }
  return this + 0x238;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924950-924990 @ 00430d88 */
void caffe::Net<float>::ClearParamDiffs(void)

{
  std::uint32_t uVar1;
  int iVar2;
  long in_x0;
  ostream *poVar3;
  char *in_x2;
  long lVar4;
  Blob<float> *this;
  std::uint64_t uVar5;
  LogMessageFatal aLStack_50 [16];
  
  lVar4 = *(long *)(in_x0 + 0x268);
  if (*(long *)(in_x0 + 0x270) != lVar4) {
    uVar5 = 0;
    do {
      this = *(Blob<float> **)(lVar4 + uVar5 * 8);
      lVar4 = Caffe::Get();
      if (*(int *)(lVar4 + 0x10) == 1) {
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_50,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x3f8);
        poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_50);
        in_x2 = segment_command_00000020.segname + 5;
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar3,"Cannot use GPU in CPU-only Caffe: check mode.",0x2d);
        google::LogMessageFatal::~LogMessageFatal(aLStack_50);
      }
      else if (*(int *)(lVar4 + 0x10) == 0) {
        uVar1 = *(std::uint32_t *)(this + 0x48);
        iVar2 = Blob<float>::mutable_cpu_diff(this);
        caffe_set<float>((caffe *)(std::uint64_t)uVar1,iVar2,0.0,(float *)in_x2);
      }
      uVar5 = uVar5 + 1;
      lVar4 = *(long *)(in_x0 + 0x268);
    } while (uVar5 < (std::uint64_t)(*(long *)(in_x0 + 0x270) - lVar4 >> 3));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:924999-925055 @ 00430e7c */
void  caffe::Net<float>::Backward(Net<float> *this)

{
  ostream *poVar1;
  std::uint64_t uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  LogMessage aLStack_60 [16];
  
  BackwardFromTo(this,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28)) >> 4) + -1,0);
  if (this[0x300] != (Net<float>)0x0) {
    fVar6 = 0.0;
    fVar7 = 0.0;
    fVar4 = 0.0;
    fVar5 = 0.0;
    if (*(long *)(this + 0x270) != *(long *)(this + 0x268)) {
      uVar2 = 0;
      fVar5 = 0.0;
      fVar4 = 0.0;
      fVar7 = 0.0;
      fVar6 = 0.0;
      do {
        fVar3 = (float)Blob<float>::asum_data();
        fVar5 = fVar5 + fVar3;
        fVar3 = (float)Blob<float>::asum_diff();
        fVar4 = fVar4 + fVar3;
        fVar3 = (float)Blob<float>::sumsq_data();
        fVar7 = fVar7 + fVar3;
        fVar3 = (float)Blob<float>::sumsq_diff();
        fVar6 = fVar6 + fVar3;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (std::uint64_t)(*(long *)(this + 0x270) - *(long *)(this + 0x268) >> 3));
    }
    google::LogMessage::LogMessage
              (aLStack_60,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x304,2);
    poVar1 = (ostream *)google::LogMessage::stream(aLStack_60);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar1,"    [Backward] All net params (data, diff): ",0x2c);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"L1 norm = (",0xb);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,fVar5);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,", ",2);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,fVar4);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"); ",3);
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"L2 norm = (",0xb);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,SQRT(fVar7));
    poVar1 = std::__put_character_sequence<char,std::char_traits<char>>(poVar1,", ",2);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,SQRT(fVar6));
    std::__put_character_sequence<char,std::char_traits<char>>(poVar1,")",1);
    google::LogMessage::~LogMessage(aLStack_60);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925064-925190 @ 00431034 */
void  caffe::Net<float>::BackwardFromTo(Net<float> *this,int param_1,int param_2)

{
  bool bVar1;
  Net<float> NVar2;
  ostream *poVar3;
  std::uint64_t *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  long *plVar13;
  long local_78;
  ostream *local_70 [2];
  
  if (param_2 < 0) {
    while( true ) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_70,"end >= 0");
      std::ostream::operator<<(local_70[0],param_2);
      poVar3 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_70);
      std::ostream::operator<<(poVar3,0);
      lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_70);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_70)
      ;
      local_78 = lVar5;
      if (lVar5 == 0) break;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_70,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x256,(CheckOpString *)&local_78);
      google::LogMessage::stream((LogMessage *)local_70);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_70);
    }
  }
  else {
    local_78 = 0;
  }
  lVar5 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  while ((std::uint64_t)(lVar5 >> 4) <= (std::uint64_t)(long)param_1) {
    google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
              ((CheckOpMessageBuilder *)local_70,"start < layers_.size()");
    std::ostream::operator<<(local_70[0],param_1);
    poVar3 = (ostream *)
             google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_70);
    std::ostream::operator<<(poVar3,lVar5 >> 4);
    lVar5 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_70);
    google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_70);
    local_78 = lVar5;
    if (lVar5 == 0) goto LAB_00431110;
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)local_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,599,(CheckOpString *)&local_78);
    google::LogMessage::stream((LogMessage *)local_70);
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_70);
    lVar5 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  }
  local_78 = 0;
LAB_00431110:
  if (param_2 <= param_1) {
    uVar11 = (long)param_1;
    do {
      lVar5 = *(long *)(this + 0x338);
      if (*(long *)(this + 0x340) != lVar5) {
        uVar12 = 0;
        do {
          puVar4 = *(std::uint64_t **)(lVar5 + uVar12 * 8);
          (**(code **)*puVar4)(puVar4,uVar11);
          uVar12 = uVar12 + 1;
          lVar5 = *(long *)(this + 0x338);
        } while (uVar12 < (std::uint64_t)(*(long *)(this + 0x340) - lVar5 >> 3));
      }
      if ((*(std::uint64_t *)(*(long *)(this + 0x70) + (uVar11 >> 3 & 0x1ffffffffffffff8)) >>
           (uVar11 & 0x3f) & 1) != 0) {
        plVar13 = *(long **)(*(long *)(this + 0x28) + uVar11 * 0x10);
        lVar6 = *(long *)(this + 0x130);
        lVar10 = uVar11 * 0x18;
        lVar7 = *(long *)(this + 0x118);
        lVar8 = *(long *)(this + 0xe8);
        lVar5 = Caffe::Get();
        if (*(int *)(lVar5 + 0x10) == 1) {
          pcVar9 = *(code **)(*plVar13 + 0x98);
LAB_0043120c:
          (*pcVar9)(plVar13,lVar6 + lVar10,lVar7 + lVar10,lVar8 + lVar10);
          NVar2 = this[0x300];
        }
        else {
          if (*(int *)(lVar5 + 0x10) == 0) {
            pcVar9 = *(code **)(*plVar13 + 0x90);
            goto LAB_0043120c;
          }
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)local_70,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/layer.hpp"
                     ,0x1f6);
          poVar3 = (ostream *)google::LogMessage::stream((LogMessage *)local_70);
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar3,"Unknown caffe mode.",0x13);
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_70);
          NVar2 = this[0x300];
        }
        if (NVar2 != (Net<float>)0x0) {
          BackwardDebugInfo(this,(int)uVar11);
        }
      }
      lVar5 = *(long *)(this + 0x350);
      if (*(long *)(this + 0x358) != lVar5) {
        uVar12 = 0;
        do {
          puVar4 = *(std::uint64_t **)(lVar5 + uVar12 * 8);
          (**(code **)*puVar4)(puVar4,uVar11);
          uVar12 = uVar12 + 1;
          lVar5 = *(long *)(this + 0x350);
        } while (uVar12 < (std::uint64_t)(*(long *)(this + 0x358) - lVar5 >> 3));
      }
      bVar1 = (long)param_2 < (long)uVar11;
      uVar11 = uVar11 - 1;
    } while (bVar1);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925199-925309 @ 00431360 */
void  caffe::Net<float>::BackwardDebugInfo(Net<float> *this,int param_1)

{
  std::uint64_t uVar1;
  char *pcVar2;
  ostream *poVar3;
  long lVar4;
  char *pcVar5;
  std::uint64_t uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  float fVar11;
  int iVar12;
  LogMessage aLStack_80 [16];
  
  lVar10 = (long)param_1;
  plVar9 = (long *)(*(long *)(this + 0xe8) + (long)param_1 * 0x18);
  lVar4 = *plVar9;
  if (plVar9[1] != lVar4) {
    uVar6 = 0;
    do {
      if ((*(std::uint64_t *)(*(long *)(*(long *)(this + 0x118) + lVar10 * 0x18) +
                     (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0) {
        lVar4 = *(long *)(lVar4 + uVar6 * 8);
        lVar8 = (long)*(int *)(*(long *)(*(long *)(this + 0x100) + lVar10 * 0x18) + uVar6 * 4);
        lVar7 = *(long *)(this + 0xa0);
        fVar11 = (float)Blob<float>::asum_diff();
        iVar12 = *(int *)(lVar4 + 0x48);
        lVar4 = Caffe::Get();
        if ((*(int *)(lVar4 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
          google::LogMessage::LogMessage
                    (aLStack_80,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0x289);
          poVar3 = (ostream *)google::LogMessage::stream(aLStack_80);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar3,"    [Backward] ",0xf);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,"Layer ",6);
          pcVar5 = (char *)(*(long *)(this + 0x40) + lVar10 * 0x18);
          uVar1 = *(std::uint64_t *)(pcVar5 + 8);
          pcVar2 = *(char **)pcVar5;
          if (-1 < pcVar5[0x17]) {
            uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
            pcVar2 = pcVar5;
          }
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar3,", bottom blob ",0xe);
          pcVar5 = (char *)(lVar7 + lVar8 * 0x18);
          uVar1 = *(std::uint64_t *)(lVar7 + lVar8 * 0x18 + 8);
          pcVar2 = *(char **)pcVar5;
          if (-1 < pcVar5[0x17]) {
            uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
            pcVar2 = pcVar5;
          }
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," diff: ",7);
          std::ostream::operator<<(poVar3,fVar11 / (float)iVar12);
          google::LogMessage::~LogMessage(aLStack_80);
        }
      }
      uVar6 = uVar6 + 1;
      lVar4 = *plVar9;
    } while (uVar6 < (std::uint64_t)(plVar9[1] - lVar4 >> 3));
  }
  lVar4 = *(long *)(*(long *)(this + 0x28) + lVar10 * 0x10);
  if (*(long *)(lVar4 + 0x288) != *(long *)(lVar4 + 0x280)) {
    lVar7 = 0;
    uVar6 = 0;
    do {
      if ((uVar6 < *(std::uint64_t *)(lVar4 + 0x2a0)) &&
         ((*(std::uint64_t *)(*(long *)(lVar4 + 0x298) + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
           (uVar6 & 0x3f) & 1) != 0)) {
        lVar4 = *(long *)(*(long *)(lVar4 + 0x280) + lVar7);
        fVar11 = (float)Blob<float>::asum_diff();
        iVar12 = *(int *)(lVar4 + 0x48);
        lVar4 = Caffe::Get();
        if ((*(int *)(lVar4 + 0x18) == 0) && (fLI::FLAGS_minloglevel < 1)) {
          google::LogMessage::LogMessage
                    (aLStack_80,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0x294);
          poVar3 = (ostream *)google::LogMessage::stream(aLStack_80);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar3,"    [Backward] ",0xf);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,"Layer ",6);
          pcVar5 = (char *)(*(long *)(this + 0x40) + lVar10 * 0x18);
          uVar1 = *(std::uint64_t *)(pcVar5 + 8);
          pcVar2 = *(char **)pcVar5;
          if (-1 < pcVar5[0x17]) {
            uVar1 = (std::uint64_t)(byte)pcVar5[0x17];
            pcVar2 = pcVar5;
          }
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3,pcVar2,uVar1);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar3,", param blob ",0xd);
          poVar3 = (ostream *)std::ostream::operator<<(poVar3,(int)uVar6);
          poVar3 = std::__put_character_sequence<char,std::char_traits<char>>(poVar3," diff: ",7);
          std::ostream::operator<<(poVar3,fVar11 / (float)iVar12);
          google::LogMessage::~LogMessage(aLStack_80);
        }
      }
      lVar4 = *(long *)(*(long *)(this + 0x28) + lVar10 * 0x10);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < (std::uint64_t)(*(long *)(lVar4 + 0x288) - *(long *)(lVar4 + 0x280) >> 4));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925318-925323 @ 0043168c */
void  caffe::Net<float>::BackwardFrom(Net<float> *this,int param_1)

{
  BackwardFromTo(this,param_1,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925332-925338 @ 00431694 */
void  caffe::Net<float>::BackwardTo(Net<float> *this,int param_1)

{
  BackwardFromTo(this,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28)) >> 4) + -1,
                 param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925347-925371 @ 004316ac */
void  caffe::Net<float>::Reshape(Net<float> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  std::uint64_t uVar4;
  
  lVar1 = *(long *)(this + 0x28);
  if (*(long *)(this + 0x30) != lVar1) {
    lVar2 = 0;
    lVar3 = 0;
    uVar4 = 0;
    do {
      (**(code **)(**(long **)(lVar1 + lVar3) + 0x20))
                (*(long **)(lVar1 + lVar3),*(long *)(this + 0xe8) + lVar2,
                 *(long *)(this + 0x130) + lVar2);
      uVar4 = uVar4 + 1;
      lVar1 = *(long *)(this + 0x28);
      lVar3 = lVar3 + 0x10;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < (std::uint64_t)(*(long *)(this + 0x30) - lVar1 >> 4));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925381-925416 @ 00431724 */
void  caffe::Net<float>::Reshape(Net<float> *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  std::uint64_t uVar3;
  long lVar4;
  
  lVar1 = *(long *)param_1;
  if (*(long *)(param_1 + 8) != lVar1) {
    uVar3 = 0;
    do {
      Blob<float>::ReshapeLike
                (*(Blob<float> **)(*(long *)(this + 0x220) + uVar3 * 8),
                 *(Blob **)(lVar1 + uVar3 * 8));
      uVar3 = uVar3 + 1;
      lVar1 = *(long *)param_1;
    } while (uVar3 < (std::uint64_t)(*(long *)(param_1 + 8) - lVar1 >> 3));
  }
  lVar1 = *(long *)(this + 0x28);
  if (*(long *)(this + 0x30) != lVar1) {
    lVar2 = 0;
    lVar4 = 0;
    uVar3 = 0;
    do {
      (**(code **)(**(long **)(lVar1 + lVar2) + 0x20))
                (*(long **)(lVar1 + lVar2),*(long *)(this + 0xe8) + lVar4,
                 *(long *)(this + 0x130) + lVar4);
      uVar3 = uVar3 + 1;
      lVar1 = *(long *)(this + 0x28);
      lVar4 = lVar4 + 0x18;
      lVar2 = lVar2 + 0x10;
    } while (uVar3 < (std::uint64_t)(*(long *)(this + 0x30) - lVar1 >> 4));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925425-925437 @ 004317d8 */
std::uint8_t  [16]  caffe::Net<float>::ForwardBackward(Net<float> *this)

{
  std::uint8_t auVar1 [16];
  std::uint64_t uVar2;
  
  auVar1 = ForwardFromTo(this,0,(int)((std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28)) >> 4)
                                + -1);
  uVar2 = auVar1._8_8_;
  Backward(this);
  auVar1._8_8_ = uVar2;
  return auVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925446-925459 @ 00431824 */
void  caffe::Net<float>::Update(Net<float> *this)

{
  std::uint64_t uVar1;
  
  if (*(long *)(this + 0x270) != *(long *)(this + 0x268)) {
    uVar1 = 0;
    do {
      Blob<float>::Update();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (std::uint64_t)(*(long *)(this + 0x270) - *(long *)(this + 0x268) >> 3));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925469-925747 @ 00431874 */
void  caffe::Net<float>::ShareTrainedLayersWith(Net<float> *this,Net *param_1)

{
  size_t sVar1;
  size_t sVar2;
  std::uint64_t *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  ostream *poVar9;
  char *******pppppppcVar10;
  ostream *poVar11;
  long lVar12;
  std::uint64_t uVar13;
  long lVar14;
  std::uint64_t uVar15;
  byte *pbVar16;
  std::uint64_t *puVar17;
  byte *pbVar18;
  size_t *psVar19;
  long lVar20;
  long lVar21;
  byte *pbVar22;
  byte *pbVar23;
  std::uint64_t uVar24;
  Blob *this_00;
  long lVar25;
  std::uint64_t uVar26;
  char *******local_a0;
  std::uint64_t uStack_98;
  byte local_89;
  ostream *local_88;
  std::uint64_t uStack_80;
  byte local_71;
  LogMessageFatal aLStack_70 [16];
  
  lVar12 = *(long *)(param_1 + 0x28);
  uVar15 = *(long *)(param_1 + 0x30) - lVar12;
  if ((int)(uVar15 >> 4) < 1) {
    return;
  }
  uVar26 = 0;
LAB_004318bc:
  lVar20 = *(long *)(param_1 + 0x40);
  pbVar23 = (byte *)(lVar20 + uVar26 * 0x18);
  lVar14 = *(long *)(this + 0x40);
  if (*(long *)(this + 0x48) - lVar14 != 0) {
    lVar12 = *(long *)(lVar12 + uVar26 * 0x10);
    bVar7 = pbVar23[0x17];
    psVar19 = (size_t *)(lVar20 + uVar26 * 0x18 + 8);
    sVar1 = *psVar19;
    if (-1 < (char)bVar7) {
      sVar1 = (std::uint64_t)bVar7;
    }
    lVar25 = (*(long *)(this + 0x48) - lVar14 >> 3) * -0x5555555555555555;
    lVar21 = 0;
    pbVar22 = (byte *)(lVar14 + 1);
    if ((char)bVar7 < '\0') {
      do {
        puVar17 = (std::uint64_t *)(lVar14 + lVar21 * 0x18);
        bVar7 = *(byte *)((long)puVar17 + 0x17);
        uVar13 = (std::uint64_t)bVar7;
        sVar2 = puVar17[1];
        if (-1 < (char)bVar7) {
          sVar2 = uVar13;
        }
        if (sVar2 == sVar1) {
          puVar3 = (void *)*puVar17;
          if (-1 < (char)bVar7) {
            puVar3 = puVar17;
          }
          pbVar16 = *(byte **)pbVar23;
          if ((char)bVar7 < '\0') {
            if ((sVar1 == 0) || (iVar8 = _memcmp(puVar3,pbVar16,sVar1), iVar8 == 0))
            goto LAB_00431ac4;
          }
          else {
            if (sVar1 == 0) goto LAB_00431ac4;
            pbVar18 = pbVar22;
            if ((std::uint32_t)*pbVar16 == ((std::uint32_t)(void *)*puVar17 & 0xff)) {
              do {
                uVar13 = uVar13 - 1;
                pbVar16 = pbVar16 + 1;
                if (uVar13 == 0) goto LAB_00431ac4;
                bVar7 = *pbVar18;
                pbVar18 = pbVar18 + 1;
              } while (bVar7 == *pbVar16);
            }
          }
        }
        lVar21 = lVar21 + 1;
        pbVar22 = pbVar22 + 0x18;
      } while (lVar25 - lVar21 != 0);
    }
    else {
      do {
        puVar17 = (std::uint64_t *)(lVar14 + lVar21 * 0x18);
        bVar7 = *(byte *)((long)puVar17 + 0x17);
        uVar13 = (std::uint64_t)bVar7;
        sVar2 = puVar17[1];
        if (-1 < (char)bVar7) {
          sVar2 = uVar13;
        }
        if (sVar2 == sVar1) {
          if ((char)bVar7 < '\0') {
            if ((sVar1 == 0) || (iVar8 = _memcmp((void *)*puVar17,pbVar23,sVar1), iVar8 == 0))
            goto LAB_00431ac4;
          }
          else {
            if (sVar1 == 0) goto LAB_00431ac4;
            pbVar18 = pbVar22;
            pbVar16 = (byte *)(lVar20 + uVar26 * 0x18);
            if ((std::uint32_t)*pbVar23 == ((std::uint32_t)(void *)*puVar17 & 0xff)) {
              do {
                pbVar16 = pbVar16 + 1;
                uVar13 = uVar13 - 1;
                if (uVar13 == 0) goto LAB_00431ac4;
                bVar7 = *pbVar18;
                pbVar18 = pbVar18 + 1;
              } while (bVar7 == *pbVar16);
            }
          }
        }
        lVar21 = lVar21 + 1;
        pbVar22 = pbVar22 + 0x18;
      } while (lVar25 - lVar21 != 0);
    }
  }
  google::LogMessage::LogMessage
            ((LogMessage *)&local_88,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
             ,0x2d9);
  poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_88);
  poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                     (poVar9,"Ignoring source layer ",0x16);
  uVar13 = *(std::uint64_t *)(lVar20 + uVar26 * 0x18 + 8);
  pbVar22 = *(byte **)pbVar23;
  if (-1 < (char)pbVar23[0x17]) {
    uVar13 = (std::uint64_t)pbVar23[0x17];
    pbVar22 = pbVar23;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pbVar22,uVar13);
  google::LogMessage::~LogMessage((LogMessage *)&local_88);
  goto LAB_00431930;
LAB_00431ac4:
  lVar21 = *(long *)(*(long *)(this + 0x28) + lVar21 * 0x10);
  lVar20 = *(long *)(lVar21 + 0x288);
  lVar14 = *(long *)(lVar21 + 0x280);
  uVar24 = lVar20 - lVar14 >> 4;
  uVar13 = *(long *)(lVar12 + 0x288) - *(long *)(lVar12 + 0x280) >> 4;
  if (uVar24 != uVar13) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_88,
                 "target_blobs.size() == source_layer->blobs().size()");
      std::ostream::operator<<(local_88,uVar24);
      poVar9 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_88);
      std::ostream::operator<<(poVar9,uVar13);
      pppppppcVar10 =
           (char *******)
           google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)&local_88);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_88);
      local_a0 = pppppppcVar10;
      if (pppppppcVar10 == (char *******)0x0) {
        lVar14 = *(long *)(lVar21 + 0x280);
        if (*(long *)(lVar21 + 0x288) != lVar14) goto LAB_00431bec;
        goto LAB_00431930;
      }
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_88,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x2df,(CheckOpString *)&local_a0);
      poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)&local_88);
      poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar9,"Incompatible number of blobs for layer ",0x27);
      uVar13 = *psVar19;
      pbVar22 = *(byte **)pbVar23;
      if (-1 < (char)pbVar23[0x17]) {
        uVar13 = (std::uint64_t)pbVar23[0x17];
        pbVar22 = pbVar23;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar9,(char *)pbVar22,uVar13);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_88);
      lVar20 = *(long *)(lVar21 + 0x288);
      lVar14 = *(long *)(lVar21 + 0x280);
      uVar24 = lVar20 - lVar14 >> 4;
      uVar13 = *(long *)(lVar12 + 0x288) - *(long *)(lVar12 + 0x280) >> 4;
    } while (uVar24 != uVar13);
  }
  local_a0 = (char *******)0x0;
  if (lVar20 != lVar14) {
LAB_00431bec:
    uVar13 = 0;
    do {
      lVar20 = uVar13 * 0x10;
      this_00 = *(Blob **)(*(long *)(lVar12 + 0x280) + lVar20);
      piVar4 = *(int **)(*(long *)(lVar14 + lVar20) + 0x30);
      piVar6 = *(int **)(*(long *)(lVar14 + lVar20) + 0x38);
      piVar5 = *(int **)(this_00 + 0x30);
      if ((long)piVar6 - (long)piVar4 == *(long *)(this_00 + 0x38) - (long)piVar5) {
        for (; piVar4 != piVar6; piVar4 = piVar4 + 1) {
          if (*piVar4 != *piVar5) goto LAB_00431c88;
          piVar5 = piVar5 + 1;
        }
      }
      else {
LAB_00431c88:
        if (fLI::FLAGS_minloglevel < 4) {
          google::LogMessageFatal::LogMessageFatal
                    (aLStack_70,
                     "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                     ,0x2e3);
          poVar9 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_70);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,
                              "Check failed: target_blobs[j]->shape() == source_blob->shape() ",0x3f
                             );
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,"Cannot share param ",0x13);
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)uVar13);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9," weights from layer \'",0x15);
          uVar24 = *psVar19;
          pbVar22 = *(byte **)pbVar23;
          if (-1 < (char)pbVar23[0x17]) {
            uVar24 = (std::uint64_t)pbVar23[0x17];
            pbVar22 = pbVar23;
          }
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,(char *)pbVar22,uVar24);
          poVar11 = std::__put_character_sequence<char,std::char_traits<char>>
                              (poVar9,"\'; shape mismatch.  Source param shape is ",0x2a);
          Blob<float>::shape_string((Blob<float> *)this_00);
          uVar24 = uStack_80;
          poVar9 = local_88;
          if (-1 < (char)local_71) {
            uVar24 = (std::uint64_t)local_71;
            poVar9 = (ostream *)&local_88;
          }
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar11,(char *)poVar9,uVar24);
          poVar9 = std::__put_character_sequence<char,std::char_traits<char>>
                             (poVar9,"; target param shape is ",0x18);
          Blob<float>::shape_string(*(Blob<float> **)(*(long *)(lVar21 + 0x280) + lVar20));
          uVar24 = uStack_98;
          pppppppcVar10 = local_a0;
          if (-1 < (char)local_89) {
            uVar24 = (std::uint64_t)local_89;
            pppppppcVar10 = (char *******)&local_a0;
          }
          std::__put_character_sequence<char,std::char_traits<char>>
                    (poVar9,(char *)pppppppcVar10,uVar24);
          if ((char)local_89 < '\0') {
            operator_delete(local_a0);
          }
          if ((char)local_71 < '\0') {
            operator_delete(local_88);
          }
          google::LogMessageFatal::~LogMessageFatal(aLStack_70);
          lVar14 = *(long *)(lVar21 + 0x280);
        }
      }
      Blob<float>::ShareData(*(Blob<float> **)(lVar14 + lVar20),this_00);
      uVar13 = uVar13 + 1;
      lVar14 = *(long *)(lVar21 + 0x280);
    } while (uVar13 < (std::uint64_t)(*(long *)(lVar21 + 0x288) - lVar14 >> 4));
  }
LAB_00431930:
  uVar26 = uVar26 + 1;
  if (uVar26 == (uVar15 >> 4 & 0xffffffff)) {
    return;
  }
  lVar12 = *(long *)(param_1 + 0x28);
  goto LAB_004318bc;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925756-925760 @ 00431e50 */
Net<float> *  caffe::Net<float>::layers(Net<float> *this)

{
  return this + 0x28;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925769-925773 @ 00431e58 */
Net<float> *  caffe::Net<float>::layer_names(Net<float> *this)

{
  return this + 0x40;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:925782-926069 @ 00431e60 */
void  caffe::Net<float>::CopyTrainedLayersFrom(Net<float> *this,NetParameter *param_1)

{
  size_t sVar1;
  size_t sVar2;
  std::uint64_t *puVar3;
  std::uint32_t uVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  ostream *poVar8;
  char *******pppppppcVar9;
  std::uint64_t uVar10;
  long lVar11;
  byte *pbVar12;
  std::uint64_t *puVar13;
  byte *pbVar14;
  long lVar15;
  std::uint64_t uVar16;
  byte *pbVar17;
  long lVar18;
  std::uint64_t uVar19;
  byte *pbVar20;
  long lVar21;
  char ******local_100;
  std::uint64_t uStack_f8;
  byte local_e9;
  char ******local_e8;
  std::uint64_t uStack_e0;
  byte local_d1;
  LogMessageFatal aLStack_d0 [16];
  ostream *local_c0;
  std::uint64_t uStack_b8;
  std::uint64_t local_b0;
  std::uint64_t uStack_a8;
  std::uint64_t uStack_a0;
  std::uint64_t uStack_98;
  std::uint64_t local_90;
  std::uint64_t uStack_88;
  std::uint64_t uStack_80;
  std::uint64_t uStack_78;
  
  uVar4 = *(std::uint32_t *)(param_1 + 0x78);
  if ((int)uVar4 < 1) {
    return;
  }
  uVar16 = 0;
LAB_00431ecc:
  lVar21 = *(long *)(*(long *)(param_1 + 0x80) + uVar16 * 8 + 8);
  pbVar17 = *(byte **)(lVar21 + 200);
  lVar11 = *(long *)(this + 0x40);
  if (*(long *)(this + 0x48) - lVar11 != 0) {
    bVar5 = pbVar17[0x17];
    sVar1 = *(size_t *)(pbVar17 + 8);
    if (-1 < (char)bVar5) {
      sVar1 = (std::uint64_t)bVar5;
    }
    lVar18 = (*(long *)(this + 0x48) - lVar11 >> 3) * -0x5555555555555555;
    lVar15 = 0;
    pbVar20 = (byte *)(lVar11 + 1);
    if ((char)bVar5 < '\0') {
      do {
        puVar13 = (std::uint64_t *)(lVar11 + lVar15 * 0x18);
        bVar5 = *(byte *)((long)puVar13 + 0x17);
        uVar10 = (std::uint64_t)bVar5;
        sVar2 = puVar13[1];
        if (-1 < (char)bVar5) {
          sVar2 = uVar10;
        }
        if (sVar2 == sVar1) {
          puVar3 = (void *)*puVar13;
          if (-1 < (char)bVar5) {
            puVar3 = puVar13;
          }
          pbVar12 = *(byte **)pbVar17;
          if ((char)bVar5 < '\0') {
            if ((sVar1 == 0) || (iVar7 = _memcmp(puVar3,pbVar12,sVar1), iVar7 == 0))
            goto LAB_004320a0;
          }
          else {
            if (sVar1 == 0) goto LAB_004320a0;
            pbVar14 = pbVar20;
            if ((std::uint32_t)*pbVar12 == ((std::uint32_t)(void *)*puVar13 & 0xff)) {
              do {
                uVar10 = uVar10 - 1;
                pbVar12 = pbVar12 + 1;
                if (uVar10 == 0) goto LAB_004320a0;
                bVar5 = *pbVar14;
                pbVar14 = pbVar14 + 1;
              } while (bVar5 == *pbVar12);
            }
          }
        }
        lVar15 = lVar15 + 1;
        pbVar20 = pbVar20 + 0x18;
      } while (lVar18 - lVar15 != 0);
    }
    else {
      do {
        puVar13 = (std::uint64_t *)(lVar11 + lVar15 * 0x18);
        bVar5 = *(byte *)((long)puVar13 + 0x17);
        uVar10 = (std::uint64_t)bVar5;
        sVar2 = puVar13[1];
        if (-1 < (char)bVar5) {
          sVar2 = uVar10;
        }
        if (sVar2 == sVar1) {
          if ((char)bVar5 < '\0') {
            if ((sVar1 == 0) || (iVar7 = _memcmp((void *)*puVar13,pbVar17,sVar1), iVar7 == 0))
            goto LAB_004320a0;
          }
          else {
            if (sVar1 == 0) goto LAB_004320a0;
            pbVar14 = pbVar20;
            pbVar12 = pbVar17;
            if ((std::uint32_t)*pbVar17 == ((std::uint32_t)(void *)*puVar13 & 0xff)) {
              do {
                pbVar12 = pbVar12 + 1;
                uVar10 = uVar10 - 1;
                if (uVar10 == 0) goto LAB_004320a0;
                bVar5 = *pbVar14;
                pbVar14 = pbVar14 + 1;
              } while (bVar5 == *pbVar12);
            }
          }
        }
        lVar15 = lVar15 + 1;
        pbVar20 = pbVar20 + 0x18;
      } while (lVar18 - lVar15 != 0);
    }
  }
  google::LogMessage::LogMessage
            ((LogMessage *)&local_c0,
             "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
             ,0x327);
  poVar8 = (ostream *)google::LogMessage::stream((LogMessage *)&local_c0);
  poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                     (poVar8,"Ignoring source layer ",0x16);
  uVar10 = *(std::uint64_t *)(pbVar17 + 8);
  pbVar20 = *(byte **)pbVar17;
  if (-1 < (char)pbVar17[0x17]) {
    uVar10 = (std::uint64_t)pbVar17[0x17];
    pbVar20 = pbVar17;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)pbVar20,uVar10);
  google::LogMessage::~LogMessage((LogMessage *)&local_c0);
  goto LAB_00431eb8;
LAB_004320a0:
  lVar18 = *(long *)(*(long *)(this + 0x28) + lVar15 * 0x10);
  lVar15 = *(long *)(lVar18 + 0x288);
  lVar11 = *(long *)(lVar18 + 0x280);
  uVar19 = lVar15 - lVar11 >> 4;
  uVar10 = (std::uint64_t)*(int *)(lVar21 + 0x78);
  if (uVar19 != uVar10) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_c0,
                 "target_blobs.size() == source_layer.blobs_size()");
      std::ostream::operator<<(local_c0,uVar19);
      poVar8 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)&local_c0);
      std::ostream::operator<<(poVar8,(int)uVar10);
      pppppppcVar9 = (char *******)
                     google::base::CheckOpMessageBuilder::NewString
                               ((CheckOpMessageBuilder *)&local_c0);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)&local_c0);
      local_e8 = (char ******)pppppppcVar9;
      if (pppppppcVar9 == (char *******)0x0) {
        lVar11 = *(long *)(lVar18 + 0x280);
        if (*(long *)(lVar18 + 0x288) != lVar11) goto LAB_004321ac;
        goto LAB_00431eb8;
      }
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)&local_c0,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x32d,(CheckOpString *)&local_e8);
      poVar8 = (ostream *)google::LogMessage::stream((LogMessage *)&local_c0);
      poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar8,"Incompatible number of blobs for layer ",0x27);
      uVar10 = *(std::uint64_t *)(pbVar17 + 8);
      pbVar20 = *(byte **)pbVar17;
      if (-1 < (char)pbVar17[0x17]) {
        uVar10 = (std::uint64_t)pbVar17[0x17];
        pbVar20 = pbVar17;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar8,(char *)pbVar20,uVar10);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_c0);
      lVar15 = *(long *)(lVar18 + 0x288);
      lVar11 = *(long *)(lVar18 + 0x280);
      uVar19 = lVar15 - lVar11 >> 4;
      uVar10 = (std::uint64_t)*(int *)(lVar21 + 0x78);
    } while (uVar19 != uVar10);
  }
  local_e8 = (char ******)0x0;
  if (lVar15 != lVar11) {
LAB_004321ac:
    lVar15 = 0;
    uVar10 = 1;
    do {
      uVar19 = Blob<float>::ShapeEquals
                         (*(Blob<float> **)(lVar11 + lVar15),
                          *(BlobProto **)(*(long *)(lVar21 + 0x80) + uVar10 * 8));
      if ((uVar19 & 1) == 0) {
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_b8 = 0;
        local_c0 = (ostream *)0x0;
        Blob<float>::FromProto
                  ((Blob<float> *)&local_c0,*(BlobProto **)(*(long *)(lVar21 + 0x80) + uVar10 * 8),
                   true);
        google::LogMessageFatal::LogMessageFatal
                  (aLStack_d0,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x334);
        poVar8 = (ostream *)google::LogMessage::stream((LogMessage *)aLStack_d0);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,"Cannot copy param ",0x12);
        poVar8 = (ostream *)std::ostream::operator<<(poVar8,(int)uVar10 + -1);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8," weights from layer \'",0x15);
        uVar19 = *(std::uint64_t *)(pbVar17 + 8);
        pbVar20 = *(byte **)pbVar17;
        if (-1 < (char)pbVar17[0x17]) {
          uVar19 = (std::uint64_t)pbVar17[0x17];
          pbVar20 = pbVar17;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,(char *)pbVar20,uVar19);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,"\'; shape mismatch.  Source param shape is ",0x2a);
        Blob<float>::shape_string((Blob<float> *)&local_c0);
        uVar19 = uStack_e0;
        pppppppcVar9 = (char *******)local_e8;
        if (-1 < (char)local_d1) {
          uVar19 = (std::uint64_t)local_d1;
          pppppppcVar9 = &local_e8;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,(char *)pppppppcVar9,uVar19);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,"; target param shape is ",0x18);
        Blob<float>::shape_string(*(Blob<float> **)(*(long *)(lVar18 + 0x280) + lVar15));
        uVar19 = uStack_f8;
        pppppppcVar9 = (char *******)local_100;
        if (-1 < (char)local_e9) {
          uVar19 = (std::uint64_t)local_e9;
          pppppppcVar9 = &local_100;
        }
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,(char *)pppppppcVar9,uVar19);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>(poVar8,". ",2);
        poVar8 = std::__put_character_sequence<char,std::char_traits<char>>
                           (poVar8,"To learn this layer\'s parameters from scratch rather than ",
                            0x3a);
        std::__put_character_sequence<char,std::char_traits<char>>
                  (poVar8,"copying from a saved net, rename the layer.",0x2b);
        if ((char)local_e9 < '\0') {
          operator_delete(local_100);
        }
        if ((char)local_d1 < '\0') {
          operator_delete(local_e8);
        }
        google::LogMessageFatal::~LogMessageFatal(aLStack_d0);
        Blob<float>::~Blob((Blob<float> *)&local_c0);
      }
      Blob<float>::FromProto
                (*(Blob<float> **)(*(long *)(lVar18 + 0x280) + lVar15),
                 *(BlobProto **)(*(long *)(lVar21 + 0x80) + uVar10 * 8),false);
      lVar11 = *(long *)(lVar18 + 0x280);
      lVar15 = lVar15 + 0x10;
      bVar6 = uVar10 < (std::uint64_t)(*(long *)(lVar18 + 0x288) - lVar11 >> 4);
      uVar10 = uVar10 + 1;
    } while (bVar6);
  }
LAB_00431eb8:
  uVar16 = uVar16 + 1;
  if (uVar16 == uVar4) {
    return;
  }
  goto LAB_00431ecc;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926078-926141 @ 0043242c */
void  caffe::Net<float>::CopyTrainedLayersFrom(Net<float> *this,string *param_2)

{
  int iVar1;
  std::uint64_t *puVar2;
  string sVar3;
  std::uint64_t uVar4;
  void *local_50 [2];
  char local_39;
  void *local_38 [2];
  char local_21;
  
  sVar3 = param_2[0x17];
  uVar4 = (std::uint64_t)(byte)sVar3;
  if ((char)sVar3 < '\0') {
    if (2 < *(std::uint64_t *)(param_2 + 8)) goto LAB_00432480;
LAB_0043245c:
    if (-1 < (char)sVar3) goto LAB_00432464;
LAB_004324b0:
    if (3 < *(std::uint64_t *)(param_2 + 8)) goto LAB_004324bc;
  }
  else {
    if (uVar4 < 3) goto LAB_0043245c;
LAB_00432480:
    if ((char)sVar3 < '\0') {
      uVar4 = *(std::uint64_t *)(param_2 + 8);
    }
    iVar1 = std::string::compare((std::uint64_t)param_2,uVar4 - 3,(char *)((long)&MACH_HEADER.magic + 3));
    if (iVar1 == 0) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Net<Dtype>::CopyTrainedLayersFrom HDF5 not supported";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    sVar3 = param_2[0x17];
    if ((char)sVar3 < '\0') goto LAB_004324b0;
LAB_00432464:
    if (3 < (byte)sVar3) {
LAB_004324bc:
      if ((char)sVar3 < '\0') {
        uVar4 = *(std::uint64_t *)(param_2 + 8);
      }
      else {
        uVar4 = (std::uint64_t)(byte)sVar3;
      }
      iVar1 = std::string::compare((std::uint64_t)param_2,uVar4 - 4,(char *)&MACH_HEADER.cputype);
      if (iVar1 == 0) {
        std::string::string((string *)local_38,param_2);
        CopyTrainedLayersFromTextProto(this,local_38);
        goto joined_r0x0043254c;
      }
    }
  }
  std::string::string((string *)local_50,param_2);
  CopyTrainedLayersFromBinaryProto(this,local_50);
  local_38[0] = local_50[0];
  local_21 = local_39;
joined_r0x0043254c:
  if (-1 < local_21) {
    return;
  }
  operator_delete(local_38[0]);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926150-926167 @ 004325b0 */
void caffe::Net<float>::CopyTrainedLayersFromTextProto
               (Net<float> *param_1,string *param_2,NetParameter *param_3)

{
  void *local_d8 [2];
  char local_c1;
  NetParameter aNStack_c0 [160];
  
  NetParameter::NetParameter(aNStack_c0);
  std::string::string((string *)local_d8,param_2);
  ReadNetParamsFromTextFileOrDie((caffe *)local_d8,(path *)aNStack_c0,param_3);
  if (local_c1 < '\0') {
    operator_delete(local_d8[0]);
  }
  CopyTrainedLayersFrom(param_1,aNStack_c0);
  NetParameter::~NetParameter(aNStack_c0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926176-926193 @ 00432650 */
void caffe::Net<float>::CopyTrainedLayersFromBinaryProto
               (Net<float> *param_1,string *param_2,NetParameter *param_3)

{
  void *local_d8 [2];
  char local_c1;
  NetParameter aNStack_c0 [160];
  
  NetParameter::NetParameter(aNStack_c0);
  std::string::string((string *)local_d8,param_2);
  ReadNetParamsFromBinaryFileOrDie((caffe *)local_d8,(path *)aNStack_c0,param_3);
  if (local_c1 < '\0') {
    operator_delete(local_d8[0]);
  }
  CopyTrainedLayersFrom(param_1,aNStack_c0);
  NetParameter::~NetParameter(aNStack_c0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926202-926236 @ 004326f0 */
void  caffe::Net<float>::ToProto(Net<float> *this,NetParameter *param_1,bool param_2)

{
  std::uint64_t uVar1;
  string *this_00;
  long lVar2;
  std::uint64_t uVar3;
  
  NetParameter::Clear(param_1);
  this_00 = *(string **)(param_1 + 0x88);
  *(std::uint32_t *)(param_1 + 0x10) = *(std::uint32_t *)(param_1 + 0x10) | 1;
  if (this_00 == (string *)&google::protobuf::internal::fixed_address_empty_string) {
    google::protobuf::internal::ArenaStringPtr::CreateInstanceNoArena
              ((ArenaStringPtr *)(param_1 + 0x88),(string *)(this + 8));
    if (*(long *)(this + 0x30) == *(long *)(this + 0x28)) {
      return;
    }
  }
  else {
    std::string::operator=(this_00,(string *)(this + 8));
    if (*(long *)(this + 0x30) == *(long *)(this + 0x28)) {
      return;
    }
  }
  lVar2 = 0;
  uVar3 = 0;
  do {
    uVar1 = NetParameter::add_layer(param_1);
    (**(code **)(**(long **)(*(long *)(this + 0x28) + lVar2) + 0x28))
              (*(long **)(*(long *)(this + 0x28) + lVar2),uVar1,param_2);
    uVar3 = uVar3 + 1;
    lVar2 = lVar2 + 0x10;
  } while (uVar3 < (std::uint64_t)(*(long *)(this + 0x30) - *(long *)(this + 0x28) >> 4));
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926245-926249 @ 004327c0 */
Net<float> *  caffe::Net<float>::name(Net<float> *this)

{
  return this + 8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926258-926262 @ 004327c8 */
Net<float> *  caffe::Net<float>::blob_names(Net<float> *this)

{
  return this + 0xa0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926271-926275 @ 004327d0 */
Net<float> *  caffe::Net<float>::blobs(Net<float> *this)

{
  return this + 0x88;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926284-926288 @ 004327d8 */
std::uint32_t  caffe::Net<float>::phase(Net<float> *this)

{
  return *(std::uint32_t *)(this + 0x20);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926297-926301 @ 004327e0 */
Net<float> *  caffe::Net<float>::bottom_vecs(Net<float> *this)

{
  return this + 0xe8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926310-926314 @ 004327e8 */
Net<float> *  caffe::Net<float>::top_vecs(Net<float> *this)

{
  return this + 0x130;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926323-926389 @ 004327f0 */
long  caffe::Net<float>::top_ids(Net<float> *this,int param_1)

{
  ostream *poVar1;
  long lVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  ostream *local_68 [2];
  long local_58;
  
  if (param_1 < 0) {
    while( true ) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"i >= 0");
      std::ostream::operator<<(local_68[0],param_1);
      poVar1 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar1,0);
      lVar2 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      local_58 = lVar2;
      if (lVar2 == 0) break;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/net.hpp"
                 ,0x9f,(CheckOpString *)&local_58);
      poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"Invalid layer id",0x10);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
    }
  }
  else {
    local_58 = 0;
  }
  lVar2 = *(long *)(this + 0x148);
  uVar3 = (*(long *)(this + 0x150) - lVar2 >> 3) * -0x5555555555555555;
  uVar4 = (std::uint64_t)param_1;
  if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"i < top_id_vecs_.size()");
      std::ostream::operator<<(local_68[0],param_1);
      poVar1 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar1,uVar3);
      lVar2 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      if (lVar2 == 0) {
        lVar2 = *(long *)(this + 0x148);
        break;
      }
      local_58 = lVar2;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/net.hpp"
                 ,0xa0,(CheckOpString *)&local_58);
      poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"Invalid layer id",0x10);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
      lVar2 = *(long *)(this + 0x148);
      uVar3 = (*(long *)(this + 0x150) - lVar2 >> 3) * -0x5555555555555555;
    } while (uVar3 < uVar4 || uVar3 - uVar4 == 0);
  }
  return lVar2 + uVar4 * 0x18;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926398-926464 @ 004329d4 */
long  caffe::Net<float>::bottom_ids(Net<float> *this,int param_1)

{
  ostream *poVar1;
  long lVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  ostream *local_68 [2];
  long local_58;
  
  if (param_1 < 0) {
    while( true ) {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"i >= 0");
      std::ostream::operator<<(local_68[0],param_1);
      poVar1 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar1,0);
      lVar2 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      local_58 = lVar2;
      if (lVar2 == 0) break;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/net.hpp"
                 ,0xa5,(CheckOpString *)&local_58);
      poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"Invalid layer id",0x10);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
    }
  }
  else {
    local_58 = 0;
  }
  lVar2 = *(long *)(this + 0x100);
  uVar3 = (*(long *)(this + 0x108) - lVar2 >> 3) * -0x5555555555555555;
  uVar4 = (std::uint64_t)param_1;
  if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
    do {
      google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
                ((CheckOpMessageBuilder *)local_68,"i < bottom_id_vecs_.size()");
      std::ostream::operator<<(local_68[0],param_1);
      poVar1 = (ostream *)
               google::base::CheckOpMessageBuilder::ForVar2((CheckOpMessageBuilder *)local_68);
      std::ostream::operator<<(poVar1,uVar3);
      lVar2 = google::base::CheckOpMessageBuilder::NewString((CheckOpMessageBuilder *)local_68);
      google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)local_68)
      ;
      if (lVar2 == 0) {
        lVar2 = *(long *)(this + 0x100);
        break;
      }
      local_58 = lVar2;
      google::LogMessageFatal::LogMessageFatal
                ((LogMessageFatal *)local_68,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/include/caffe/net.hpp"
                 ,0xa6,(CheckOpString *)&local_58);
      poVar1 = (ostream *)google::LogMessage::stream((LogMessage *)local_68);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar1,"Invalid layer id",0x10);
      google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_68);
      lVar2 = *(long *)(this + 0x100);
      uVar3 = (*(long *)(this + 0x108) - lVar2 >> 3) * -0x5555555555555555;
    } while (uVar3 < uVar4 || uVar3 - uVar4 == 0);
  }
  return lVar2 + uVar4 * 0x18;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926473-926477 @ 00432bb8 */
Net<float> *  caffe::Net<float>::bottom_need_backward(Net<float> *this)

{
  return this + 0x118;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926486-926490 @ 00432bc0 */
Net<float> *  caffe::Net<float>::blob_loss_weights(Net<float> *this)

{
  return this + 0x160;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926499-926503 @ 00432bc8 */
Net<float> *  caffe::Net<float>::layer_need_backward(Net<float> *this)

{
  return this + 0x70;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926512-926516 @ 00432bd0 */
Net<float> *  caffe::Net<float>::params(Net<float> *this)

{
  return this + 0x250;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926525-926529 @ 00432bd8 */
Net<float> *  caffe::Net<float>::learnable_params(Net<float> *this)

{
  return this + 0x268;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926538-926542 @ 00432be0 */
Net<float> *  caffe::Net<float>::params_lr(Net<float> *this)

{
  return this + 0x298;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926551-926555 @ 00432be8 */
Net<float> *  caffe::Net<float>::has_params_lr(Net<float> *this)

{
  return this + 0x2b0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926564-926568 @ 00432bf0 */
Net<float> *  caffe::Net<float>::params_weight_decay(Net<float> *this)

{
  return this + 0x2c8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926577-926581 @ 00432bf8 */
Net<float> *  caffe::Net<float>::has_params_decay(Net<float> *this)

{
  return this + 0x2e0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926590-926594 @ 00432c00 */
Net<float> *  caffe::Net<float>::param_names_index(Net<float> *this)

{
  return this + 0x1d8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926603-926607 @ 00432c08 */
Net<float> *  caffe::Net<float>::param_owners(Net<float> *this)

{
  return this + 400;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926616-926620 @ 00432c10 */
Net<float> *  caffe::Net<float>::param_display_names(Net<float> *this)

{
  return this + 0x1a8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926629-926633 @ 00432c18 */
std::uint64_t  caffe::Net<float>::num_inputs(Net<float> *this)

{
  return (std::uint64_t)(*(long *)(this + 0x228) - *(long *)(this + 0x220)) >> 3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926642-926646 @ 00432c2c */
std::uint64_t  caffe::Net<float>::num_outputs(Net<float> *this)

{
  return (std::uint64_t)(*(long *)(this + 0x240) - *(long *)(this + 0x238)) >> 3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926655-926659 @ 00432c40 */
Net<float> *  caffe::Net<float>::input_blobs(Net<float> *this)

{
  return this + 0x220;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926668-926672 @ 00432c48 */
Net<float> *  caffe::Net<float>::output_blobs(Net<float> *this)

{
  return this + 0x238;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926681-926685 @ 00432c50 */
Net<float> *  caffe::Net<float>::input_blob_indices(Net<float> *this)

{
  return this + 0x1f0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926694-926698 @ 00432c58 */
Net<float> *  caffe::Net<float>::output_blob_indices(Net<float> *this)

{
  return this + 0x208;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926707-926718 @ 00432c60 */
bool  caffe::Net<float>::has_blob(Net<float> *this,string *param_1)

{
  Net<float> *pNVar1;
  
  pNVar1 = (Net<float> *)
           std::
           __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                *)(this + 0xb8),param_1);
  return this + 0xc0 != pNVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926727-926786 @ 00432c90 */
void caffe::Net<float>::blob_by_name(string *param_1)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  string *psVar4;
  long lVar5;
  ostream *poVar6;
  string *in_x1;
  std::uint64_t *in_x8;
  std::uint64_t local_40;
  std::uint64_t uStack_38;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  psVar4 = (string *)
           std::
           __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                *)(param_1 + 0xb8),in_x1);
  if (param_1 + 0xc0 == psVar4) {
    boost::shared_ptr<caffe::Blob<float>>::shared_ptr<caffe::Blob<float>>
              ((shared_ptr<caffe::Blob<float>> *)&local_40,(Blob *)0x0);
    uVar3 = local_40;
    local_40 = 0;
    *in_x8 = uVar3;
    in_x8[1] = uStack_38;
    google::LogMessage::LogMessage
              ((LogMessage *)&local_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x415,1);
    poVar6 = (ostream *)google::LogMessage::stream((LogMessage *)&local_40);
    poVar6 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar6,"Unknown blob name ",0x12);
    uVar2 = *(std::uint64_t *)(in_x1 + 8);
    psVar4 = *(string **)in_x1;
    if (-1 < (char)in_x1[0x17]) {
      uVar2 = (std::uint64_t)(byte)in_x1[0x17];
      psVar4 = in_x1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar6,(char *)psVar4,uVar2);
    google::LogMessage::~LogMessage((LogMessage *)&local_40);
  }
  else {
    lVar5 = std::
            __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
            ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                 *)(param_1 + 0xb8),in_x1);
    puVar1 = (std::uint64_t *)(*(long *)(param_1 + 0x88) + (long)*(int *)(lVar5 + 0x38) * 0x10);
    uVar3 = *puVar1;
    lVar5 = puVar1[1];
    if (lVar5 != 0) {
      *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
    }
    *in_x8 = uVar3;
    in_x8[1] = lVar5;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926795-926806 @ 00432dfc */
bool  caffe::Net<float>::has_layer(Net<float> *this,string *param_1)

{
  Net<float> *pNVar1;
  
  pNVar1 = (Net<float> *)
           std::
           __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                *)(this + 0x58),param_1);
  return this + 0x60 != pNVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926815-926887 @ 00432e2c */
void caffe::Net<float>::layer_by_name(string *param_1)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  int iVar4;
  string *psVar5;
  long lVar6;
  ostream *poVar7;
  string *in_x1;
  shared_ptr<caffe::Layer<float>> *in_x8;
  long *plVar8;
  LogMessage aLStack_40 [16];
  
  *(std::uint64_t *)in_x8 = 0;
  *(std::uint64_t *)(in_x8 + 8) = 0;
  psVar5 = (string *)
           std::
           __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
           ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                *)(param_1 + 0x58),in_x1);
  if (param_1 + 0x60 == psVar5) {
    boost::shared_ptr<caffe::Layer<float>>::reset<caffe::Layer<float>>(in_x8,(Layer *)0x0);
    google::LogMessage::LogMessage
              (aLStack_40,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x427,1);
    poVar7 = (ostream *)google::LogMessage::stream(aLStack_40);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       (poVar7,"Unknown layer name ",0x13);
    uVar2 = *(std::uint64_t *)(in_x1 + 8);
    psVar5 = *(string **)in_x1;
    if (-1 < (char)in_x1[0x17]) {
      uVar2 = (std::uint64_t)(byte)in_x1[0x17];
      psVar5 = in_x1;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(char *)psVar5,uVar2);
    google::LogMessage::~LogMessage(aLStack_40);
  }
  else {
    lVar6 = std::
            __tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
            ::find<std::string>((__tree<std::__value_type<std::string,int>,std::__map_value_compare<std::string,std::__value_type<std::string,int>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,int>>>
                                 *)(param_1 + 0x58),in_x1);
    puVar1 = (std::uint64_t *)(*(long *)(param_1 + 0x28) + (long)*(int *)(lVar6 + 0x38) * 0x10);
    uVar3 = *puVar1;
    lVar6 = puVar1[1];
    if (lVar6 != 0) {
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
    }
    plVar8 = *(long **)(in_x8 + 8);
    *(std::uint64_t *)in_x8 = uVar3;
    *(long *)(in_x8 + 8) = lVar6;
    if (plVar8 != (long *)0x0) {
      LOAcquire();
      iVar4 = (int)plVar8[1];
      *(int *)(plVar8 + 1) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        LOAcquire();
        iVar4 = *(int *)((long)plVar8 + 0xc);
        *(int *)((long)plVar8 + 0xc) = iVar4 + -1;
        LORelease();
        if (iVar4 == 1) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926897-926935 @ 00432fe0 */
void 
boost::shared_ptr<caffe::Layer<float>>::reset<caffe::Layer<float>>
          (shared_ptr<caffe::Layer<float>> *this,Layer *param_1)

{
  Layer *pLVar1;
  long *plVar2;
  int iVar3;
  Layer *local_30;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  local_30 = param_1;
  detail::sp_pointer_construct<caffe::Layer<float>,caffe::Layer<float>>
            ((shared_ptr *)&local_30,param_1,(shared_count *)((std::uint64_t)&local_30 | 8));
  pLVar1 = *(Layer **)this;
  plVar2 = *(long **)(this + 8);
  *(long **)(this + 8) = plStack_28;
  *(Layer **)this = local_30;
  if (plVar2 != (long *)0x0) {
    LOAcquire();
    iVar3 = (int)plVar2[1];
    *(int *)(plVar2 + 1) = iVar3 + -1;
    LORelease();
    if (iVar3 == 1) {
      local_30 = pLVar1;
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926944-926949 @ 004330dc */
void  caffe::Net<float>::set_debug_info(Net<float> *this,bool param_1)

{
  this[0x300] = (Net<float>)param_1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:926959-927257 @ 004330e4 */
std::uint64_t
caffe::Net<float>::StateMeetsRule(NetState *param_1,NetStateRule *param_2,string *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *pbVar3;
  std::uint32_t uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  std::uint64_t uVar9;
  string *psVar10;
  char *pcVar11;
  int iVar12;
  long lVar13;
  ostream *poVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  std::uint64_t uVar18;
  long lVar19;
  byte *pbVar20;
  LogMessage aLStack_70 [16];
  
  uVar4 = *(std::uint32_t *)(param_2 + 0x10);
  if (((uVar4 & 1) == 0) || (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x34))) {
    if (((uVar4 >> 1 & 1) == 0) || (*(int *)(param_2 + 0x4c) <= *(int *)(param_1 + 0x30))) {
      if (((uVar4 >> 2 & 1) == 0) || (*(int *)(param_1 + 0x30) <= *(int *)(param_2 + 0x50))) {
        iVar7 = *(int *)(param_2 + 0x20);
        if (iVar7 < 1) {
LAB_004334e8:
          iVar7 = *(int *)(param_2 + 0x38);
          if (iVar7 < 1) {
            return 1;
          }
          uVar18 = 0;
          iVar8 = *(int *)(param_1 + 0x20);
          lVar13 = *(long *)(param_1 + 0x28);
          do {
            if (0 < iVar8) {
              lVar19 = 0;
              pbVar20 = *(byte **)(*(long *)(param_2 + 0x40) + uVar18 * 8 + 8);
              bVar5 = pbVar20[0x17];
              sVar1 = *(size_t *)(pbVar20 + 8);
              if (-1 < (char)bVar5) {
                sVar1 = (std::uint64_t)bVar5;
              }
              do {
                pbVar17 = *(byte **)(lVar13 + lVar19 * 8 + 8);
                bVar6 = pbVar17[0x17];
                sVar2 = *(size_t *)(pbVar17 + 8);
                if (-1 < (char)bVar6) {
                  sVar2 = (std::uint64_t)bVar6;
                }
                if (sVar1 == sVar2) {
                  pbVar3 = *(byte **)pbVar20;
                  if (-1 < (char)bVar5) {
                    pbVar3 = pbVar20;
                  }
                  pbVar15 = *(byte **)pbVar17;
                  if (-1 < (char)bVar6) {
                    pbVar15 = pbVar17;
                  }
                  if ((char)bVar5 < '\0') {
                    if ((sVar1 == 0) || (iVar12 = _memcmp(pbVar3,pbVar15,sVar1), iVar12 == 0))
                    goto LAB_004335f0;
                  }
                  else {
                    if (sVar1 == 0) {
LAB_004335f0:
                      lVar13 = Caffe::Get();
                      if (*(int *)(lVar13 + 0x18) != 0 || 0 < fLI::FLAGS_minloglevel) {
                        return 0;
                      }
                      google::LogMessage::LogMessage
                                (aLStack_70,
                                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                                 ,0x176);
                      poVar14 = (ostream *)google::LogMessage::stream(aLStack_70);
                      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar14,"The NetState contained a not_stage \'",0x24);
                      pcVar16 = *(char **)(*(long *)(param_2 + 0x40) + (uVar18 & 0xffffffff) * 8 + 8
                                          );
                      uVar18 = *(std::uint64_t *)(pcVar16 + 8);
                      pcVar11 = *(char **)pcVar16;
                      if (-1 < pcVar16[0x17]) {
                        uVar18 = (std::uint64_t)(byte)pcVar16[0x17];
                        pcVar11 = pcVar16;
                      }
                      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar14,pcVar11,uVar18);
                      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                                          (poVar14,"\' specified by a rule in layer ",0x1f);
                      uVar18 = *(std::uint64_t *)(param_3 + 8);
                      psVar10 = *(string **)param_3;
                      if (-1 < (char)param_3[0x17]) {
                        uVar18 = (std::uint64_t)(byte)param_3[0x17];
                        psVar10 = param_3;
                      }
                      std::__put_character_sequence<char,std::char_traits<char>>
                                (poVar14,(char *)psVar10,uVar18);
                      goto LAB_00433698;
                    }
                    pbVar17 = pbVar20;
                    uVar9 = (std::uint64_t)bVar5;
                    if ((std::uint32_t)*pbVar15 == ((std::uint32_t)*(byte **)pbVar20 & 0xff)) {
                      do {
                        pbVar17 = pbVar17 + 1;
                        pbVar15 = pbVar15 + 1;
                        if (uVar9 - 1 == 0) goto LAB_004335f0;
                        uVar9 = uVar9 - 1;
                      } while (*pbVar17 == *pbVar15);
                    }
                  }
                }
                lVar19 = lVar19 + 1;
              } while (lVar19 < iVar8);
            }
            uVar18 = uVar18 + 1;
            if ((long)iVar7 <= (long)uVar18) {
              return 1;
            }
          } while( true );
        }
        uVar18 = 0;
        iVar8 = *(int *)(param_1 + 0x20);
        lVar13 = *(long *)(param_1 + 0x28);
LAB_004332cc:
        if (0 < iVar8) {
          lVar19 = 0;
          pbVar20 = *(byte **)(*(long *)(param_2 + 0x28) + uVar18 * 8 + 8);
          bVar5 = pbVar20[0x17];
          sVar1 = *(size_t *)(pbVar20 + 8);
          if (-1 < (char)bVar5) {
            sVar1 = (std::uint64_t)bVar5;
          }
          do {
            pbVar17 = *(byte **)(lVar13 + lVar19 * 8 + 8);
            bVar6 = pbVar17[0x17];
            sVar2 = *(size_t *)(pbVar17 + 8);
            if (-1 < (char)bVar6) {
              sVar2 = (std::uint64_t)bVar6;
            }
            if (sVar1 == sVar2) {
              pbVar3 = *(byte **)pbVar20;
              if (-1 < (char)bVar5) {
                pbVar3 = pbVar20;
              }
              pbVar15 = *(byte **)pbVar17;
              if (-1 < (char)bVar6) {
                pbVar15 = pbVar17;
              }
              if ((char)bVar5 < '\0') {
                if ((sVar1 == 0) || (iVar12 = _memcmp(pbVar3,pbVar15,sVar1), iVar12 == 0))
                goto LAB_004332c0;
              }
              else {
                if (sVar1 == 0) goto LAB_004332c0;
                pbVar17 = pbVar20;
                uVar9 = (std::uint64_t)bVar5;
                if ((std::uint32_t)*pbVar15 == ((std::uint32_t)*(byte **)pbVar20 & 0xff)) {
                  do {
                    pbVar17 = pbVar17 + 1;
                    pbVar15 = pbVar15 + 1;
                    if (uVar9 - 1 == 0) goto LAB_004332c0;
                    uVar9 = uVar9 - 1;
                  } while (*pbVar17 == *pbVar15);
                }
              }
            }
            lVar19 = lVar19 + 1;
            if (iVar8 <= lVar19) break;
          } while( true );
        }
        lVar13 = Caffe::Get();
        if (*(int *)(lVar13 + 0x18) != 0 || 0 < fLI::FLAGS_minloglevel) {
          return 0;
        }
        google::LogMessage::LogMessage
                  (aLStack_70,
                   "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                   ,0x167);
        poVar14 = (ostream *)google::LogMessage::stream(aLStack_70);
        poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar14,"The NetState did not contain stage \'",0x24);
        pcVar16 = *(char **)(*(long *)(param_2 + 0x28) + (uVar18 & 0xffffffff) * 8 + 8);
        uVar18 = *(std::uint64_t *)(pcVar16 + 8);
        pcVar11 = *(char **)pcVar16;
        if (-1 < pcVar16[0x17]) {
          uVar18 = (std::uint64_t)(byte)pcVar16[0x17];
          pcVar11 = pcVar16;
        }
        poVar14 = std::__put_character_sequence<char,std::char_traits<char>>(poVar14,pcVar11,uVar18)
        ;
        poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                            (poVar14,"\' specified by a rule in layer ",0x1f);
        uVar18 = *(std::uint64_t *)(param_3 + 8);
        psVar10 = *(string **)param_3;
        if (-1 < (char)param_3[0x17]) {
          uVar18 = (std::uint64_t)(byte)param_3[0x17];
          psVar10 = param_3;
        }
        std::__put_character_sequence<char,std::char_traits<char>>(poVar14,(char *)psVar10,uVar18);
        goto LAB_00433698;
      }
      lVar13 = Caffe::Get();
      if (*(int *)(lVar13 + 0x18) != 0) {
        return 0;
      }
      if (0 < fLI::FLAGS_minloglevel) {
        return 0;
      }
      google::LogMessage::LogMessage
                (aLStack_70,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x157);
      poVar14 = (ostream *)google::LogMessage::stream(aLStack_70);
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,"The NetState level (",0x14);
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_1 + 0x30));
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,") is above the max_level (",0x1a);
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_2 + 0x50));
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,") specified by a rule in layer ",0x1f);
      uVar18 = *(std::uint64_t *)(param_3 + 8);
      psVar10 = *(string **)param_3;
      if (-1 < (char)param_3[0x17]) {
        uVar18 = (std::uint64_t)(byte)param_3[0x17];
        psVar10 = param_3;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar14,(char *)psVar10,uVar18);
    }
    else {
      lVar13 = Caffe::Get();
      if (*(int *)(lVar13 + 0x18) != 0) {
        return 0;
      }
      if (0 < fLI::FLAGS_minloglevel) {
        return 0;
      }
      google::LogMessage::LogMessage
                (aLStack_70,
                 "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
                 ,0x14d);
      poVar14 = (ostream *)google::LogMessage::stream(aLStack_70);
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,"The NetState level (",0x14);
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_1 + 0x30));
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,") is above the min_level (",0x1a);
      poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_2 + 0x4c));
      poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                          (poVar14,") specified by a rule in layer ",0x1f);
      uVar18 = *(std::uint64_t *)(param_3 + 8);
      psVar10 = *(string **)param_3;
      if (-1 < (char)param_3[0x17]) {
        uVar18 = (std::uint64_t)(byte)param_3[0x17];
        psVar10 = param_3;
      }
      std::__put_character_sequence<char,std::char_traits<char>>(poVar14,(char *)psVar10,uVar18);
    }
  }
  else {
    lVar13 = Caffe::Get();
    if (*(int *)(lVar13 + 0x18) != 0 || 0 < fLI::FLAGS_minloglevel) {
      return 0;
    }
    google::LogMessage::LogMessage
              (aLStack_70,
               "/Volumes/T7/jenkins/workspace/projects_git3/core-engine/RNNOCREngine/src/caffe-recurrent/src/caffe/net.cpp"
               ,0x143);
    poVar14 = (ostream *)google::LogMessage::stream(aLStack_70);
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar14,"The NetState phase (",0x14);
    poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_1 + 0x34));
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar14,") differed from the phase (",0x1b);
    poVar14 = (ostream *)std::ostream::operator<<(poVar14,*(int *)(param_2 + 0x48));
    poVar14 = std::__put_character_sequence<char,std::char_traits<char>>
                        (poVar14,") specified by a rule in layer ",0x1f);
    uVar18 = *(std::uint64_t *)(param_3 + 8);
    psVar10 = *(string **)param_3;
    if (-1 < (char)param_3[0x17]) {
      uVar18 = (std::uint64_t)(byte)param_3[0x17];
      psVar10 = param_3;
    }
    std::__put_character_sequence<char,std::char_traits<char>>(poVar14,(char *)psVar10,uVar18);
  }
LAB_00433698:
  google::LogMessage::~LogMessage(aLStack_70);
  return 0;
LAB_004332c0:
  uVar18 = uVar18 + 1;
  if ((long)iVar7 <= (long)uVar18) goto LAB_004334e8;
  goto LAB_004332cc;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927266-927277 @ 004336f4 */
void  caffe::Net<float>::Reset(Net<float> *this)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  
  puVar1 = *(std::uint64_t **)(this + 0x30);
  for (puVar2 = *(std::uint64_t **)(this + 0x28); puVar2 != puVar1; puVar2 = puVar2 + 2) {
    (**(code **)(*(long *)*puVar2 + 0xa8))();
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927286-927290 @ 00433730 */
Net<float> *  caffe::Net<float>::before_forward(Net<float> *this)

{
  return this + 0x308;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927299-927355 @ 00433738 */
void  caffe::Net<float>::add_before_forward(Net<float> *this,Callback *param_1)

{
  std::uint64_t uVar1;
  void *pvVar2;
  long lVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  void *pvVar6;
  size_t sVar7;
  
  puVar4 = *(std::uint64_t **)(this + 0x310);
  if (puVar4 == *(std::uint64_t **)(this + 0x318)) {
    pvVar6 = *(void **)(this + 0x308);
    sVar7 = (long)puVar4 - (long)pvVar6;
    uVar1 = ((long)sVar7 >> 3) + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar3 = (long)*(std::uint64_t **)(this + 0x318) - (long)pvVar6;
    uVar5 = lVar3 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 0x308));
      }
      pvVar2 = operator_new(uVar1 << 3);
    }
    puVar4 = (std::uint64_t *)((long)pvVar2 + ((long)sVar7 >> 3) * 8);
    *puVar4 = param_1;
    if (0 < (long)sVar7) {
      _memcpy(pvVar2,pvVar6,sVar7);
    }
    *(void **)(this + 0x308) = pvVar2;
    *(std::uint64_t **)(this + 0x310) = puVar4 + 1;
    *(void **)(this + 0x318) = (void *)((long)pvVar2 + uVar1 * 8);
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
      return;
    }
  }
  else {
    *puVar4 = param_1;
    *(std::uint64_t **)(this + 0x310) = puVar4 + 1;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927364-927368 @ 0043383c */
Net<float> *  caffe::Net<float>::after_forward(Net<float> *this)

{
  return this + 800;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927377-927433 @ 00433844 */
void  caffe::Net<float>::add_after_forward(Net<float> *this,Callback *param_1)

{
  std::uint64_t uVar1;
  void *pvVar2;
  long lVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  void *pvVar6;
  size_t sVar7;
  
  puVar4 = *(std::uint64_t **)(this + 0x328);
  if (puVar4 == *(std::uint64_t **)(this + 0x330)) {
    pvVar6 = *(void **)(this + 800);
    sVar7 = (long)puVar4 - (long)pvVar6;
    uVar1 = ((long)sVar7 >> 3) + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar3 = (long)*(std::uint64_t **)(this + 0x330) - (long)pvVar6;
    uVar5 = lVar3 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 800));
      }
      pvVar2 = operator_new(uVar1 << 3);
    }
    puVar4 = (std::uint64_t *)((long)pvVar2 + ((long)sVar7 >> 3) * 8);
    *puVar4 = param_1;
    if (0 < (long)sVar7) {
      _memcpy(pvVar2,pvVar6,sVar7);
    }
    *(void **)(this + 800) = pvVar2;
    *(std::uint64_t **)(this + 0x328) = puVar4 + 1;
    *(void **)(this + 0x330) = (void *)((long)pvVar2 + uVar1 * 8);
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
      return;
    }
  }
  else {
    *puVar4 = param_1;
    *(std::uint64_t **)(this + 0x328) = puVar4 + 1;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927442-927446 @ 00433948 */
Net<float> *  caffe::Net<float>::before_backward(Net<float> *this)

{
  return this + 0x338;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927455-927511 @ 00433950 */
void  caffe::Net<float>::add_before_backward(Net<float> *this,Callback *param_1)

{
  std::uint64_t uVar1;
  void *pvVar2;
  long lVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  void *pvVar6;
  size_t sVar7;
  
  puVar4 = *(std::uint64_t **)(this + 0x340);
  if (puVar4 == *(std::uint64_t **)(this + 0x348)) {
    pvVar6 = *(void **)(this + 0x338);
    sVar7 = (long)puVar4 - (long)pvVar6;
    uVar1 = ((long)sVar7 >> 3) + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar3 = (long)*(std::uint64_t **)(this + 0x348) - (long)pvVar6;
    uVar5 = lVar3 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)(this + 0x338));
      }
      pvVar2 = operator_new(uVar1 << 3);
    }
    puVar4 = (std::uint64_t *)((long)pvVar2 + ((long)sVar7 >> 3) * 8);
    *puVar4 = param_1;
    if (0 < (long)sVar7) {
      _memcpy(pvVar2,pvVar6,sVar7);
    }
    *(void **)(this + 0x338) = pvVar2;
    *(std::uint64_t **)(this + 0x340) = puVar4 + 1;
    *(void **)(this + 0x348) = (void *)((long)pvVar2 + uVar1 * 8);
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
      return;
    }
  }
  else {
    *puVar4 = param_1;
    *(std::uint64_t **)(this + 0x340) = puVar4 + 1;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:927520-927524 @ 00433a54 */
Net<float> *  caffe::Net<float>::after_backward(Net<float> *this)

{
  return this + 0x350;
}
