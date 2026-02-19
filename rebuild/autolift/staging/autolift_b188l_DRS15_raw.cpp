/*
 * AUTO-GENERATED FILE: autolift normalized raw dump
 * batch_id: 188L
 * source: PaperCapture(4).acroplugin/DRS15.c
 * generated_at_utc: 2026-02-19T01:41:47.487562+00:00
 *
 * WARNING: this file is for parity drafting and may not compile directly.
 */

#include <cstdint>

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200035-1200091 @ 0054dce8 */
BasicImage * 
common::BasicImage::BasicImage
          (BasicImage *this,int param_1,std::uint32_t param_2,std::uint32_t param_4,std::uint32_t param_5,
          std::uint32_t param_6)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  std::uint32_t uVar3;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_1;
  *(std::uint32_t *)(this + 0x24) = param_2;
  *(std::uint32_t *)(this + 0x28) = 0;
  *(std::uint32_t *)(this + 0x2c) = param_5;
  *(std::uint32_t *)(this + 0x30) = param_6;
  *(std::uint32_t *)(this + 0x34) = param_4;
  this[0x38] = (BasicImage)0x1;
  uVar3 = param_2;
  switch(param_4) {
  case 1:
    uVar3 = param_2 + 0x1f;
    if (-1 < (int)param_2) {
      uVar3 = param_2;
    }
    uVar3 = ((int)uVar3 >> 5) * 4;
    if ((param_2 & 0x1f) != 0) {
      uVar3 = uVar3 + 4;
    }
    break;
  case 2:
    break;
  case 3:
    uVar3 = param_2 * 3;
    break;
  case 4:
    uVar3 = param_2 << 2;
    break;
  default:
    uVar3 = 0;
  }
  *(std::uint32_t *)(this + 0x28) = uVar3;
  *(std::uint32_t *)(this + 0x10) = uVar3 * param_1;
  pvVar1 = (void *)_malloc_with_hook((long)(int)(uVar3 * param_1));
  *(void **)(this + 8) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  _bzero(pvVar1,(long)*(int *)(this + 0x10));
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200100-1200141 @ 0054dcec */
void  common::BasicImage::operator=(BasicImage *this,BasicImage *param_1)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  std::uint64_t uVar3;
  
  pvVar1 = *(void **)(this + 8);
  if (*(int *)(this + 0x10) == *(int *)(param_1 + 0x10)) {
    if (pvVar1 == (void *)0x0) goto LAB_0054dd64;
  }
  else {
    if (pvVar1 != (void *)0x0) {
      _free_with_hook();
      *(std::uint64_t *)(this + 8) = 0;
    }
    if (*(long *)(param_1 + 8) == 0) {
      *(std::uint64_t *)(this + 8) = 0;
      *(std::uint32_t *)(this + 0x10) = 0;
      goto LAB_0054dd64;
    }
    *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(param_1 + 0x10);
    pvVar1 = (void *)_malloc_with_hook();
    *(void **)(this + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "error while copying image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
  }
  if (pvVar1 != *(void **)(param_1 + 8)) {
    _memcpy(pvVar1,*(void **)(param_1 + 8),(long)*(int *)(this + 0x10));
  }
LAB_0054dd64:
  uVar3 = *(std::uint64_t *)(param_1 + 0x20);
  *(std::uint64_t *)(this + 0x28) = *(std::uint64_t *)(param_1 + 0x28);
  *(std::uint64_t *)(this + 0x20) = uVar3;
  *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(param_1 + 0x30);
  this[0x38] = (BasicImage)0x1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200150-1200214 @ 0054ddac */
void 
common::BasicImage::reset
          (BasicImage *this,int param_1,std::uint32_t param_2,std::uint32_t param_4,std::uint32_t param_5,
          std::uint32_t param_6)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  std::uint32_t uVar3;
  int iVar4;
  
  *(std::uint32_t *)(this + 0x34) = param_4;
  uVar3 = param_2;
  switch(param_4) {
  case 1:
    uVar3 = param_2 + 0x1f;
    if (-1 < (int)param_2) {
      uVar3 = param_2;
    }
    uVar3 = ((int)uVar3 >> 5) * 4;
    if ((param_2 & 0x1f) != 0) {
      uVar3 = uVar3 + 4;
    }
    break;
  case 2:
    break;
  case 3:
    uVar3 = param_2 * 3;
    break;
  case 4:
    uVar3 = param_2 << 2;
    break;
  default:
    uVar3 = 0;
  }
  iVar4 = uVar3 * param_1;
  pvVar1 = *(void **)(this + 8);
  if (iVar4 == *(int *)(this + 0x10)) {
    if (pvVar1 != (void *)0x0) goto LAB_0054de7c;
  }
  else if (pvVar1 != (void *)0x0) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
  }
  *(int *)(this + 0x10) = iVar4;
  pvVar1 = (void *)_malloc_with_hook((long)iVar4);
  *(void **)(this + 8) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while reseting image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  iVar4 = *(int *)(this + 0x10);
LAB_0054de7c:
  _bzero(pvVar1,(long)iVar4);
  *(int *)(this + 0x20) = param_1;
  *(std::uint32_t *)(this + 0x24) = param_2;
  *(std::uint32_t *)(this + 0x28) = uVar3;
  *(std::uint32_t *)(this + 0x2c) = param_5;
  *(std::uint32_t *)(this + 0x30) = param_6;
  *(std::uint64_t *)(this + 0x18) = 0;
  this[0x38] = (BasicImage)0x1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200223-1200269 @ 0054ded8 */
void 
common::BasicImage::reset
          (BasicImage *this,std::uint64_t param_1,int param_2,std::uint32_t param_3,std::uint32_t param_5,
          std::uint32_t param_6,std::uint32_t param_7)

{
  std::uint32_t uVar1;
  
  *(int *)(this + 0x20) = param_2;
  *(std::uint32_t *)(this + 0x24) = param_3;
  *(std::uint32_t *)(this + 0x2c) = param_6;
  *(std::uint32_t *)(this + 0x30) = param_7;
  *(std::uint32_t *)(this + 0x34) = param_5;
  *(std::uint64_t *)(this + 0x18) = 0;
  uVar1 = param_3;
  switch(param_5) {
  case 1:
    uVar1 = param_3 + 0x1f;
    if (-1 < (int)param_3) {
      uVar1 = param_3;
    }
    uVar1 = ((int)uVar1 >> 5) * 4;
    if ((param_3 & 0x1f) != 0) {
      uVar1 = uVar1 + 4;
    }
    break;
  case 2:
    break;
  case 3:
    uVar1 = param_3 * 3;
    break;
  case 4:
    uVar1 = param_3 << 2;
    break;
  default:
    uVar1 = 0;
  }
  *(std::uint32_t *)(this + 0x28) = uVar1;
  *(std::uint32_t *)(this + 0x10) = uVar1 * param_2;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (BasicImage)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
  }
  *(std::uint64_t *)(this + 8) = param_1;
  this[0x38] = (BasicImage)0x0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200278-1200306 @ 0054df90 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,BasicImage *param_1)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_1 + 0x18);
  *(std::uint64_t *)(this + 0x20) = *(std::uint64_t *)(param_1 + 0x20);
  *(std::uint64_t *)(this + 0x28) = *(std::uint64_t *)(param_1 + 0x28);
  *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(param_1 + 0x30);
  this[0x38] = (BasicImage)0x1;
  if (*(long *)(param_1 + 8) == 0) {
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
    return this;
  }
  *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(param_1 + 0x10);
  pvVar1 = (void *)_malloc_with_hook();
  *(void **)(this + 8) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,*(void **)(param_1 + 8),(long)*(int *)(this + 0x10));
    return this;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "error while copying image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200315-1200343 @ 0054e068 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,BasicImage *param_1)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_1 + 0x18);
  *(std::uint64_t *)(this + 0x20) = *(std::uint64_t *)(param_1 + 0x20);
  *(std::uint64_t *)(this + 0x28) = *(std::uint64_t *)(param_1 + 0x28);
  *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(param_1 + 0x30);
  this[0x38] = (BasicImage)0x1;
  if (*(long *)(param_1 + 8) == 0) {
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
    return this;
  }
  *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(param_1 + 0x10);
  pvVar1 = (void *)_malloc_with_hook();
  *(void **)(this + 8) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    _memcpy(pvVar1,*(void **)(param_1 + 8),(long)*(int *)(this + 0x10));
    return this;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "error while copying image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200352-1200399 @ 0054e06c */
void 
common::BasicImage::BasicImage
          (BasicImage *this,std::uint64_t param_1,int param_2,std::uint32_t param_3,std::uint32_t param_5,
          std::uint32_t param_6,std::uint32_t param_7)

{
  std::uint32_t uVar1;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = param_1;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_2;
  *(std::uint32_t *)(this + 0x24) = param_3;
  *(std::uint32_t *)(this + 0x2c) = param_6;
  *(std::uint32_t *)(this + 0x30) = param_7;
  *(std::uint32_t *)(this + 0x34) = param_5;
  this[0x38] = (BasicImage)0x0;
  uVar1 = param_3;
  switch(param_5) {
  case 1:
    uVar1 = param_3 + 0x1f;
    if (-1 < (int)param_3) {
      uVar1 = param_3;
    }
    uVar1 = ((int)uVar1 >> 5) * 4;
    if ((param_3 & 0x1f) != 0) {
      uVar1 = uVar1 + 4;
    }
switchD_0054e0ac_caseD_2:
    *(std::uint32_t *)(this + 0x28) = uVar1;
    *(std::uint32_t *)(this + 0x10) = uVar1 * param_2;
    return;
  case 2:
    goto switchD_0054e0ac_caseD_2;
  case 3:
    *(std::uint32_t *)(this + 0x28) = param_3 * 3;
    *(std::uint32_t *)(this + 0x10) = param_3 * 3 * param_2;
    return;
  case 4:
    *(std::uint32_t *)(this + 0x28) = param_3 * 4;
    *(std::uint32_t *)(this + 0x10) = param_3 * 4 * param_2;
    return;
  default:
    *(std::uint32_t *)(this + 0x28) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
    return;
  }
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200408-1200455 @ 0054e11c */
void 
common::BasicImage::BasicImage
          (BasicImage *this,std::uint64_t param_1,int param_2,std::uint32_t param_3,std::uint32_t param_5,
          std::uint32_t param_6,std::uint32_t param_7)

{
  std::uint32_t uVar1;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = param_1;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_2;
  *(std::uint32_t *)(this + 0x24) = param_3;
  *(std::uint32_t *)(this + 0x2c) = param_6;
  *(std::uint32_t *)(this + 0x30) = param_7;
  *(std::uint32_t *)(this + 0x34) = param_5;
  this[0x38] = (BasicImage)0x0;
  uVar1 = param_3;
  switch(param_5) {
  case 1:
    uVar1 = param_3 + 0x1f;
    if (-1 < (int)param_3) {
      uVar1 = param_3;
    }
    uVar1 = ((int)uVar1 >> 5) * 4;
    if ((param_3 & 0x1f) != 0) {
      uVar1 = uVar1 + 4;
    }
switchD_0054e15c_caseD_2:
    *(std::uint32_t *)(this + 0x28) = uVar1;
    *(std::uint32_t *)(this + 0x10) = uVar1 * param_2;
    return;
  case 2:
    goto switchD_0054e15c_caseD_2;
  case 3:
    *(std::uint32_t *)(this + 0x28) = param_3 * 3;
    *(std::uint32_t *)(this + 0x10) = param_3 * 3 * param_2;
    return;
  case 4:
    *(std::uint32_t *)(this + 0x28) = param_3 * 4;
    *(std::uint32_t *)(this + 0x10) = param_3 * 4 * param_2;
    return;
  default:
    *(std::uint32_t *)(this + 0x28) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
    return;
  }
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200464-1200482 @ 0054e1cc */
void 
common::BasicImage::BasicImage
          (BasicImage *this,std::uint64_t param_1,std::uint32_t param_2,int param_3,int param_4,
          std::uint32_t param_6,std::uint32_t param_7,std::uint32_t param_8)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = param_1;
  *(int *)(this + 0x10) = param_4 * param_3;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_3;
  *(std::uint32_t *)(this + 0x24) = param_2;
  *(int *)(this + 0x28) = param_4;
  *(std::uint32_t *)(this + 0x2c) = param_7;
  *(std::uint32_t *)(this + 0x30) = param_8;
  *(std::uint32_t *)(this + 0x34) = param_6;
  this[0x38] = (BasicImage)0x0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200491-1200509 @ 0054e1f8 */
void 
common::BasicImage::BasicImage
          (BasicImage *this,std::uint64_t param_1,std::uint32_t param_2,int param_3,int param_4,
          std::uint32_t param_6,std::uint32_t param_7,std::uint32_t param_8)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = param_1;
  *(int *)(this + 0x10) = param_4 * param_3;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_3;
  *(std::uint32_t *)(this + 0x24) = param_2;
  *(int *)(this + 0x28) = param_4;
  *(std::uint32_t *)(this + 0x2c) = param_7;
  *(std::uint32_t *)(this + 0x30) = param_8;
  *(std::uint32_t *)(this + 0x34) = param_6;
  this[0x38] = (BasicImage)0x0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200518-1200529 @ 0054e224 */
void  common::BasicImage::~BasicImage(BasicImage *this)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (BasicImage)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200538-1200547 @ 0054e280 */
void  common::BasicImage::delete_buffer(BasicImage *this)

{
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (BasicImage)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200556-1200567 @ 0054e2b8 */
void  common::BasicImage::~BasicImage(BasicImage *this)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (BasicImage)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200576-1200590 @ 0054e314 */
void  common::BasicImage::~BasicImage(BasicImage *this)

{
  void *pvVar1;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (BasicImage)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  pvVar1 = (void *)Image::~Image((Image *)this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200599-1200620 @ 0054e374 */
void  common::BasicImage::set_all_pixels_to_white(BasicImage *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x20);
  iVar2 = *(int *)(this + 0x28);
  iVar3 = (**(code **)(*(long *)this + 0x38))();
  if (iVar3 == 1) {
    _bzero(*(void **)(this + 8),(long)iVar2 * (long)iVar1);
  }
  else {
    iVar3 = (**(code **)(*(long *)this + 0x38))(this);
    if ((iVar3 == 2) || (iVar3 = (**(code **)(*(long *)this + 0x38))(this), iVar3 == 3)) {
      _memset(*(void **)(this + 8),0xff,(long)(int)((long)iVar2 * (long)iVar1));
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200629-1200648 @ 0054e408 */
void  common::BasicImage::set_all_pixels_to_black(BasicImage *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x20);
  iVar2 = *(int *)(this + 0x28);
  iVar3 = (**(code **)(*(long *)this + 0x38))();
  if (iVar3 == 1) {
    _memset(*(void **)(this + 8),0xff,(long)iVar2 * (long)iVar1);
    return;
  }
  iVar3 = (**(code **)(*(long *)this + 0x38))(this);
  if ((iVar3 == 2) || (iVar3 = (**(code **)(*(long *)this + 0x38))(this), iVar3 == 3)) {
    _bzero(*(void **)(this + 8),(long)(int)((long)iVar2 * (long)iVar1));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200657-1200681 @ 0054e498 */
void 
common::BasicImage::force_resolution_in_range(BasicImage *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x2c);
  if (*(int *)(this + 0x2c) <= param_1) {
    iVar1 = param_1;
  }
  iVar2 = *(int *)(this + 0x30);
  if (*(int *)(this + 0x30) <= param_1) {
    iVar2 = param_1;
  }
  if (param_2 <= iVar1) {
    iVar1 = param_2;
  }
  *(int *)(this + 0x2c) = iVar1;
  if (param_2 <= iVar2) {
    iVar2 = param_2;
  }
  *(int *)(this + 0x30) = iVar2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200690-1200713 @ 0054e4c8 */
std::uint32_t  common::BasicImage::get_pixel(BasicImage *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(this + 0x34);
  if (iVar2 == 1) {
    return *(byte *)(*(long *)(this + 8) + (long)(*(int *)(this + 0x28) * param_2 + (param_1 >> 3)))
           >> (std::uint64_t)(~param_1 & 7) & 1;
  }
  if (iVar2 != 3) {
    if (iVar2 == 2) {
      return (std::uint32_t)*(byte *)(*(long *)(this + 8) +
                            (long)*(int *)(this + 0x24) * (long)param_2 + (long)param_1);
    }
    return 0;
  }
  lVar3 = ((long)*(int *)(this + 0x24) * (long)param_2 + (long)param_1) * 3;
  lVar1 = *(long *)(this + 8) + (long)(int)lVar3;
  return (std::uint32_t)*(byte *)(*(long *)(this + 8) + lVar3) << 0x10 | (std::uint32_t)*(byte *)(lVar1 + 1) << 8 |
         (std::uint32_t)*(byte *)(lVar1 + 2);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200722-1200738 @ 0054e568 */
long  common::BasicImage::get_nth_line(BasicImage *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x34);
  if (iVar1 == 1) {
    return *(long *)(this + 8) + (long)*(int *)(this + 0x28) * (long)param_1;
  }
  if (iVar1 != 3) {
    if (iVar1 == 2) {
      return *(long *)(this + 8) + (long)*(int *)(this + 0x24) * (long)param_1;
    }
    return 0;
  }
  return *(long *)(this + 8) + (long)(param_1 * *(int *)(this + 0x24) * 3);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200747-1200784 @ 0054e5cc */
void  common::BasicImage::set_pixel(BasicImage *this,int param_1,int param_2,std::uint32_t param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  
  iVar1 = *(int *)(this + 0x34);
  if (iVar1 == 1) {
    lVar4 = (long)(*(int *)(this + 0x28) * param_2 + (param_1 >> 3));
    bVar3 = *(byte *)(*(long *)(this + 8) + lVar4);
    bVar2 = (byte)(1 << (std::uint64_t)(~param_1 & 7));
    if (param_3 == 0) {
      bVar3 = bVar3 & (bVar2 ^ 0xff);
    }
    else {
      bVar3 = bVar3 | bVar2;
    }
    *(byte *)(*(long *)(this + 8) + lVar4) = bVar3;
  }
  else {
    if (iVar1 == 3) {
      lVar4 = ((long)*(int *)(this + 0x24) * (long)param_2 + (long)param_1) * 3;
      *(char *)(*(long *)(this + 8) + lVar4) = (char)(param_3 >> 0x10);
      lVar4 = (long)(int)lVar4;
      *(char *)(lVar4 + *(long *)(this + 8) + 1) = (char)(param_3 >> 8);
      *(char *)(lVar4 + *(long *)(this + 8) + 2) = (char)param_3;
      return;
    }
    if (iVar1 == 2) {
      *(char *)(*(long *)(this + 8) + (long)*(int *)(this + 0x24) * (long)param_2 + (long)param_1) =
           (char)param_3;
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200793-1200837 @ 0054e688 */
void  common::BasicImage::swap(BasicImage *this,Image *param_1)

{
  std::uint32_t uVar1;
  BasicImage BVar2;
  code *pcVar3;
  long lVar4;
  std::uint64_t uVar5;
  
  lVar4 = ___dynamic_cast(param_1,&Image::typeinfo,&typeinfo,0);
  if (lVar4 != 0) {
    uVar5 = *(std::uint64_t *)(this + 8);
    *(std::uint64_t *)(this + 8) = *(std::uint64_t *)(lVar4 + 8);
    *(std::uint64_t *)(lVar4 + 8) = uVar5;
    uVar1 = *(std::uint32_t *)(this + 0x10);
    *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(lVar4 + 0x10);
    *(std::uint32_t *)(lVar4 + 0x10) = uVar1;
    uVar5 = *(std::uint64_t *)(this + 0x18);
    *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(lVar4 + 0x18);
    *(std::uint64_t *)(lVar4 + 0x18) = uVar5;
    uVar1 = *(std::uint32_t *)(this + 0x20);
    *(std::uint32_t *)(this + 0x20) = *(std::uint32_t *)(lVar4 + 0x20);
    *(std::uint32_t *)(lVar4 + 0x20) = uVar1;
    uVar1 = *(std::uint32_t *)(this + 0x24);
    *(std::uint32_t *)(this + 0x24) = *(std::uint32_t *)(lVar4 + 0x24);
    *(std::uint32_t *)(lVar4 + 0x24) = uVar1;
    uVar1 = *(std::uint32_t *)(this + 0x28);
    *(std::uint32_t *)(this + 0x28) = *(std::uint32_t *)(lVar4 + 0x28);
    *(std::uint32_t *)(lVar4 + 0x28) = uVar1;
    uVar1 = *(std::uint32_t *)(this + 0x2c);
    *(std::uint32_t *)(this + 0x2c) = *(std::uint32_t *)(lVar4 + 0x2c);
    *(std::uint32_t *)(lVar4 + 0x2c) = uVar1;
    uVar5 = *(std::uint64_t *)(this + 0x30);
    *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(lVar4 + 0x30);
    *(std::uint64_t *)(lVar4 + 0x30) = uVar5;
    BVar2 = this[0x38];
    this[0x38] = *(BasicImage *)(lVar4 + 0x38);
    *(BasicImage *)(lVar4 + 0x38) = BVar2;
    return;
  }
  ___cxa_bad_cast();
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x54e760);
  (*pcVar3)();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1200846-1200997 @ 0054e7b4 */
void 
common::BasicImage::replace_with_mask(BasicImage *this,BasicImage *param_1,BasicImage *param_2)

{
  std::uint64_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  std::uint8_t (*pauVar5) [16];
  std::uint8_t (*pauVar6) [16];
  std::uint8_t (*pauVar7) [16];
  std::uint8_t (*pauVar8) [16];
  std::uint8_t (*pauVar9) [16];
  std::uint8_t (*pauVar10) [16];
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint8_t auVar13 [16];
  
  iVar2 = (**(code **)(*(long *)this + 0x20))();
  iVar3 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar3 == 1) {
    iVar3 = (**(code **)(*(long *)this + 0x10))(this);
    if (0 < iVar3) {
      if (iVar2 < 1) {
        iVar2 = 0;
        do {
          (**(code **)(*(long *)this + 0x40))(this,iVar2);
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar2);
          (**(code **)(*(long *)param_2 + 0x40))(param_2,iVar2);
          iVar2 = iVar2 + 1;
          iVar3 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar2 < iVar3);
      }
      else {
        iVar3 = 0;
        uVar1 = (std::uint64_t)(iVar2 - 1U) + 1;
        uVar12 = uVar1 & 0x1fffffff0;
        do {
          pauVar5 = (std::uint8_t (*) [16])(**(code **)(*(long *)this + 0x40))(this,iVar3);
          pauVar6 = (std::uint8_t (*) [16])(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar3);
          pauVar7 = (std::uint8_t (*) [16])(**(code **)(*(long *)param_2 + 0x40))(param_2,iVar3);
          if (iVar2 - 1U < 0xf) {
LAB_0054e8a4:
            iVar4 = 0;
            pauVar8 = pauVar7;
            pauVar9 = pauVar6;
            pauVar10 = pauVar5;
LAB_0054e8b0:
            iVar4 = iVar2 - iVar4;
            do {
              (*pauVar10)[0] =
                   (*pauVar9)[0] & (*pauVar8)[0] | (*pauVar10)[0] & ((*pauVar8)[0] ^ 0xff);
              iVar4 = iVar4 + -1;
              pauVar8 = (std::uint8_t (*) [16])(*pauVar8 + 1);
              pauVar9 = (std::uint8_t (*) [16])(*pauVar9 + 1);
              pauVar10 = (std::uint8_t (*) [16])(*pauVar10 + 1);
            } while (iVar4 != 0);
          }
          else {
            if ((pauVar5 < (std::uint8_t (*) [16])(*pauVar7 + uVar1) &&
                 pauVar7 < (std::uint8_t (*) [16])(*pauVar5 + uVar1)) ||
               (pauVar5 < (std::uint8_t (*) [16])(*pauVar6 + uVar1) &&
                pauVar6 < (std::uint8_t (*) [16])(*pauVar5 + uVar1))) goto LAB_0054e8a4;
            pauVar8 = (std::uint8_t (*) [16])(*pauVar7 + uVar12);
            pauVar9 = (std::uint8_t (*) [16])(*pauVar6 + uVar12);
            pauVar10 = (std::uint8_t (*) [16])(*pauVar5 + uVar12);
            uVar11 = uVar12;
            do {
              auVar13 = *pauVar5 ^ (*pauVar5 ^ *pauVar6) & *pauVar7;
              *(long *)(*pauVar5 + 8) = auVar13._8_8_;
              *(long *)*pauVar5 = auVar13._0_8_;
              uVar11 = uVar11 - 0x10;
              pauVar7 = pauVar7 + 1;
              pauVar5 = pauVar5 + 1;
              pauVar6 = pauVar6 + 1;
            } while (uVar11 != 0);
            iVar4 = (int)uVar12;
            if (uVar1 != uVar12) goto LAB_0054e8b0;
          }
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar3 < iVar4);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*(long *)this + 0x38))(this);
    if ((iVar3 == 2) && (iVar3 = (**(code **)(*(long *)this + 0x10))(this), 0 < iVar3)) {
      if (iVar2 < 1) {
        iVar2 = 0;
        do {
          (**(code **)(*(long *)this + 0x40))(this,iVar2);
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar2);
          (**(code **)(*(long *)param_2 + 0x40))(param_2,iVar2);
          iVar2 = iVar2 + 1;
          iVar3 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar2 < iVar3);
      }
      else {
        iVar3 = 0;
        uVar1 = (std::uint64_t)(iVar2 - 1U) + 1;
        uVar12 = uVar1 & 0x1fffffff0;
        do {
          pauVar5 = (std::uint8_t (*) [16])(**(code **)(*(long *)this + 0x40))(this,iVar3);
          pauVar6 = (std::uint8_t (*) [16])(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar3);
          pauVar7 = (std::uint8_t (*) [16])(**(code **)(*(long *)param_2 + 0x40))(param_2,iVar3);
          if (iVar2 - 1U < 0xf) {
LAB_0054ea8c:
            iVar4 = 0;
            pauVar8 = pauVar7;
            pauVar9 = pauVar6;
            pauVar10 = pauVar5;
LAB_0054ea98:
            iVar4 = iVar2 - iVar4;
            do {
              (*pauVar10)[0] =
                   (*pauVar9)[0] & ((*pauVar8)[0] ^ 0xff) | (*pauVar8)[0] & (*pauVar10)[0];
              iVar4 = iVar4 + -1;
              pauVar8 = (std::uint8_t (*) [16])(*pauVar8 + 1);
              pauVar9 = (std::uint8_t (*) [16])(*pauVar9 + 1);
              pauVar10 = (std::uint8_t (*) [16])(*pauVar10 + 1);
            } while (iVar4 != 0);
          }
          else {
            if ((pauVar5 < (std::uint8_t (*) [16])(*pauVar7 + uVar1) &&
                 pauVar7 < (std::uint8_t (*) [16])(*pauVar5 + uVar1)) ||
               (pauVar5 < (std::uint8_t (*) [16])(*pauVar6 + uVar1) &&
                pauVar6 < (std::uint8_t (*) [16])(*pauVar5 + uVar1))) goto LAB_0054ea8c;
            pauVar8 = (std::uint8_t (*) [16])(*pauVar7 + uVar12);
            pauVar9 = (std::uint8_t (*) [16])(*pauVar6 + uVar12);
            pauVar10 = (std::uint8_t (*) [16])(*pauVar5 + uVar12);
            uVar11 = uVar12;
            do {
              auVar13 = *pauVar6 ^ (*pauVar6 ^ *pauVar5) & *pauVar7;
              *(long *)(*pauVar5 + 8) = auVar13._8_8_;
              *(long *)*pauVar5 = auVar13._0_8_;
              uVar11 = uVar11 - 0x10;
              pauVar7 = pauVar7 + 1;
              pauVar5 = pauVar5 + 1;
              pauVar6 = pauVar6 + 1;
            } while (uVar11 != 0);
            iVar4 = (int)uVar12;
            if (uVar1 != uVar12) goto LAB_0054ea98;
          }
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar3 < iVar4);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201006-1201090 @ 0054eb9c */
void  common::BasicImage::fast_invert_binary(BasicImage *this)

{
  std::uint32_t uVar1;
  std::uint64_t uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  
  uVar1 = *(std::uint32_t *)(this + 0x10);
  uVar2 = (std::uint64_t)(int)uVar1;
  if (uVar1 != 0) {
    pbVar5 = *(byte **)(this + 8);
    pbVar3 = pbVar5;
    if (0x1f < uVar1) {
      uVar6 = uVar2 & 0xffffffffffffffe0;
      pbVar3 = pbVar5 + uVar6;
      pbVar4 = pbVar5 + 0x10;
      uVar7 = uVar6;
      do {
        uVar9 = *(std::uint64_t *)(pbVar4 + -8);
        uVar8 = *(std::uint64_t *)(pbVar4 + -0x10);
        uVar11 = *(std::uint64_t *)(pbVar4 + 8);
        uVar10 = *(std::uint64_t *)pbVar4;
        *(std::uint64_t *)(pbVar4 + -8) =
             CONCAT17(~(byte)((std::uint64_t)uVar9 >> 0x38),
                      CONCAT16(~(byte)((std::uint64_t)uVar9 >> 0x30),
                               CONCAT15(~(byte)((std::uint64_t)uVar9 >> 0x28),
                                        CONCAT14(~(byte)((std::uint64_t)uVar9 >> 0x20),
                                                 CONCAT13(~(byte)((std::uint64_t)uVar9 >> 0x18),
                                                          CONCAT12(~(byte)((std::uint64_t)uVar9 >> 0x10),
                                                                   CONCAT11(~(byte)((std::uint64_t)uVar9 >>
                                                                                   8),~(byte)uVar9))
                                                         )))));
        *(std::uint64_t *)(pbVar4 + -0x10) =
             CONCAT17(~(byte)((std::uint64_t)uVar8 >> 0x38),
                      CONCAT16(~(byte)((std::uint64_t)uVar8 >> 0x30),
                               CONCAT15(~(byte)((std::uint64_t)uVar8 >> 0x28),
                                        CONCAT14(~(byte)((std::uint64_t)uVar8 >> 0x20),
                                                 CONCAT13(~(byte)((std::uint64_t)uVar8 >> 0x18),
                                                          CONCAT12(~(byte)((std::uint64_t)uVar8 >> 0x10),
                                                                   CONCAT11(~(byte)((std::uint64_t)uVar8 >>
                                                                                   8),~(byte)uVar8))
                                                         )))));
        *(std::uint64_t *)(pbVar4 + 8) =
             CONCAT17(~(byte)((std::uint64_t)uVar11 >> 0x38),
                      CONCAT16(~(byte)((std::uint64_t)uVar11 >> 0x30),
                               CONCAT15(~(byte)((std::uint64_t)uVar11 >> 0x28),
                                        CONCAT14(~(byte)((std::uint64_t)uVar11 >> 0x20),
                                                 CONCAT13(~(byte)((std::uint64_t)uVar11 >> 0x18),
                                                          CONCAT12(~(byte)((std::uint64_t)uVar11 >> 0x10),
                                                                   CONCAT11(~(byte)((std::uint64_t)uVar11 >>
                                                                                   8),~(byte)uVar11)
                                                                  ))))));
        *(std::uint64_t *)pbVar4 =
             CONCAT17(~(byte)((std::uint64_t)uVar10 >> 0x38),
                      CONCAT16(~(byte)((std::uint64_t)uVar10 >> 0x30),
                               CONCAT15(~(byte)((std::uint64_t)uVar10 >> 0x28),
                                        CONCAT14(~(byte)((std::uint64_t)uVar10 >> 0x20),
                                                 CONCAT13(~(byte)((std::uint64_t)uVar10 >> 0x18),
                                                          CONCAT12(~(byte)((std::uint64_t)uVar10 >> 0x10),
                                                                   CONCAT11(~(byte)((std::uint64_t)uVar10 >>
                                                                                   8),~(byte)uVar10)
                                                                  ))))));
        pbVar4 = pbVar4 + 0x20;
        uVar7 = uVar7 - 0x20;
      } while (uVar7 != 0);
      if (uVar6 == uVar2) {
        return;
      }
    }
    do {
      pbVar4 = pbVar3 + 1;
      *pbVar3 = ~*pbVar3;
      pbVar3 = pbVar4;
    } while (pbVar5 + uVar2 != pbVar4);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201099-1201145 @ 0054ec04 */
byte  common::BasicImage::get_max_value(BasicImage *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  
  iVar2 = (**(code **)(*(long *)this + 0x20))();
  iVar3 = (**(code **)(*(long *)this + 0x10))(this);
  if (0 < iVar3) {
    if (0 < iVar2) {
      iVar3 = 0;
      bVar6 = 0;
      do {
        pbVar5 = (byte *)(**(code **)(*(long *)this + 0x40))(this,iVar3);
        iVar4 = iVar2;
        do {
          bVar1 = *pbVar5;
          if (*pbVar5 <= bVar6) {
            bVar1 = bVar6;
          }
          bVar6 = bVar1;
          if (bVar6 == 0xff) {
            return 0xff;
          }
          pbVar5 = pbVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        iVar3 = iVar3 + 1;
        iVar4 = (**(code **)(*(long *)this + 0x10))(this);
        if (iVar4 <= iVar3) {
          return bVar6;
        }
      } while( true );
    }
    iVar2 = 0;
    do {
      (**(code **)(*(long *)this + 0x40))(this,iVar2);
      iVar2 = iVar2 + 1;
      iVar3 = (**(code **)(*(long *)this + 0x10))(this);
    } while (iVar2 < iVar3);
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201154-1201205 @ 0054ed00 */
std::uint64_t  common::BasicImage::get_max_value_rgb(BasicImage *this)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte *pbVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t local_68;
  
  iVar2 = (**(code **)(*(long *)this + 0x10))();
  if (iVar2 < 1) {
    uVar7 = 0;
    uVar8 = 0;
    local_68 = 0;
  }
  else {
    uVar9 = 0;
    iVar2 = 0;
    local_68 = 0;
    uVar8 = 0;
    uVar7 = 0;
    do {
      lVar5 = (**(code **)(*(long *)this + 0x40))(this,iVar2);
      iVar3 = (**(code **)(*(long *)this + 0x18))(this);
      if (0 < iVar3) {
        iVar3 = 0;
        pbVar6 = (byte *)(lVar5 + 2);
        do {
          uVar1 = (std::uint32_t)pbVar6[-1] * 0x24b + (std::uint32_t)pbVar6[-2] * 0x256;
          if ((std::uint32_t)uVar9 < uVar1 / 1000) {
            uVar7 = (std::uint64_t)*pbVar6;
            uVar8 = (std::uint64_t)pbVar6[-1];
            uVar9 = (std::uint64_t)uVar1 / 1000;
            local_68 = (std::uint64_t)pbVar6[-2];
          }
          if ((int)uVar9 == 0xff) break;
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*(long *)this + 0x18))(this);
          pbVar6 = pbVar6 + 3;
        } while (iVar3 < iVar4);
      }
      iVar2 = iVar2 + 1;
      iVar3 = (**(code **)(*(long *)this + 0x10))(this);
    } while (iVar2 < iVar3);
  }
  return uVar7 << 0x10 | uVar8 << 8 | local_68;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201214-1201338 @ 0054ee54 */
void  common::BasicImage::apply_offset(BasicImage *this,std::uint8_t param_1)

{
  std::uint64_t uVar1;
  std::uint8_t auVar2 [16];
  std::uint8_t auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  std::uint64_t uVar9;
  std::uint32_t uVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  std::uint8_t auVar13 [16];
  std::uint8_t auVar14 [16];
  std::uint8_t auVar15 [16];
  std::uint8_t auVar16 [16];
  std::uint8_t auVar17 [16];
  std::uint8_t auVar18 [16];
  std::uint32_t uVar19;
  std::uint32_t uVar20;
  std::uint32_t uVar21;
  
  iVar4 = (**(code **)(*(long *)this + 0x20))();
  iVar5 = (**(code **)(*(long *)this + 0x10))(this);
  if (0 < iVar5) {
    if (iVar4 < 1) {
      iVar4 = 0;
      do {
        (**(code **)(*(long *)this + 0x40))(this,iVar4);
        iVar4 = iVar4 + 1;
        iVar5 = (**(code **)(*(long *)this + 0x10))(this);
      } while (iVar4 < iVar5);
    }
    else {
      iVar5 = 0;
      uVar1 = (std::uint64_t)(iVar4 - 1U) + 1;
      uVar11 = uVar1 & 0x1fffffff0;
      uVar10 = (std::uint32_t)param_1;
      do {
        pbVar7 = (byte *)(**(code **)(*(long *)this + 0x40))(this,iVar5);
        if (iVar4 - 1U < 0xf) {
          iVar6 = 0;
          pbVar8 = pbVar7;
LAB_0054ef78:
          iVar6 = iVar4 - iVar6;
          do {
            uVar19 = (std::uint32_t)*pbVar8 + (std::uint32_t)param_1;
            if (0xfe < uVar19) {
              uVar19 = 0xff;
            }
            *pbVar8 = (byte)uVar19;
            iVar6 = iVar6 + -1;
            pbVar8 = pbVar8 + 1;
          } while (iVar6 != 0);
        }
        else {
          pbVar8 = pbVar7 + uVar11;
          uVar9 = uVar11;
          do {
            auVar15._0_4_ = uVar10 + (CONCAT12(pbVar7[9],(std::uint16_t)pbVar7[8]) & 0xffff);
            uVar19 = (std::uint32_t)param_1;
            auVar15._4_4_ = uVar19 + pbVar7[9];
            uVar20 = (std::uint32_t)param_1;
            auVar15._8_4_ = uVar20 + pbVar7[10];
            uVar21 = (std::uint32_t)param_1;
            auVar15._12_4_ = uVar21 + pbVar7[0xb];
            auVar12._0_4_ = uVar10 + pbVar7[0xc];
            auVar12._4_4_ = uVar19 + pbVar7[0xd];
            auVar12._8_4_ = uVar20 + pbVar7[0xe];
            auVar12._12_4_ = uVar21 + pbVar7[0xf];
            auVar17._0_4_ = uVar10 + (CONCAT12(pbVar7[1],(std::uint16_t)*pbVar7) & 0xffff);
            auVar17._4_4_ = uVar19 + pbVar7[1];
            auVar17._8_4_ = uVar20 + pbVar7[2];
            auVar17._12_4_ = uVar21 + pbVar7[3];
            auVar18._0_4_ = uVar10 + pbVar7[4];
            auVar18._4_4_ = uVar19 + pbVar7[5];
            auVar18._8_4_ = uVar20 + pbVar7[6];
            auVar18._12_4_ = uVar21 + pbVar7[7];
            auVar13._8_8_ = 0xff000000ff;
            auVar13._0_8_ = 0xff000000ff;
            auVar14 = NEON_umin(auVar18,auVar13,4);
            auVar16._8_8_ = 0xff000000ff;
            auVar16._0_8_ = 0xff000000ff;
            auVar18 = NEON_umin(auVar17,auVar16,4);
            auVar2._8_8_ = 0xff000000ff;
            auVar2._0_8_ = 0xff000000ff;
            auVar13 = NEON_umin(auVar12,auVar2,4);
            auVar3._8_8_ = 0xff000000ff;
            auVar3._0_8_ = 0xff000000ff;
            auVar16 = NEON_umin(auVar15,auVar3,4);
            auVar14._0_8_ =
                 CONCAT17(auVar14[0xc],
                          CONCAT16(auVar14[8],
                                   CONCAT15(auVar14[4],
                                            CONCAT14(auVar14[0],
                                                     CONCAT13(auVar18[0xc],
                                                              CONCAT12(auVar18[8],
                                                                       CONCAT11(auVar18[4],
                                                                                auVar18[0])))))));
            auVar14[8] = auVar16[0];
            auVar14[9] = auVar16[4];
            auVar14[10] = auVar16[8];
            auVar14[0xb] = auVar16[0xc];
            auVar14[0xc] = auVar13[0];
            auVar14[0xd] = auVar13[4];
            auVar14[0xe] = auVar13[8];
            auVar14[0xf] = auVar13[0xc];
            *(long *)(pbVar7 + 8) = auVar14._8_8_;
            *(std::uint64_t *)pbVar7 = auVar14._0_8_;
            uVar9 = uVar9 - 0x10;
            pbVar7 = pbVar7 + 0x10;
          } while (uVar9 != 0);
          iVar6 = (int)uVar11;
          if (uVar1 != uVar11) goto LAB_0054ef78;
        }
        iVar5 = iVar5 + 1;
        iVar6 = (**(code **)(*(long *)this + 0x10))(this);
      } while (iVar5 < iVar6);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201347-1201351 @ 0054efec */
std::uint32_t  common::BasicImage::height(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x20);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201360-1201364 @ 0054eff4 */
std::uint32_t  common::BasicImage::width(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x24);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201373-1201377 @ 0054effc */
std::uint32_t  common::BasicImage::byte_width(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x28);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201386-1201390 @ 0054f004 */
std::uint32_t  common::BasicImage::x_resolution(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x2c);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201399-1201403 @ 0054f00c */
std::uint32_t  common::BasicImage::y_resolution(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x30);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201412-1201416 @ 0054f014 */
std::uint32_t  common::BasicImage::type(BasicImage *this)

{
  return *(std::uint32_t *)(this + 0x34);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201425-1201429 @ 0054f01c */
std::uint64_t  common::BasicImage::image(BasicImage *this)

{
  return *(std::uint64_t *)(this + 8);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201439-1201534 @ 0054f024 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,vector *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  long lVar6;
  std::uint64_t uVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_28;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  plVar1 = *(long **)param_1;
  *(int *)(this + 0x20) = (int)((std::uint64_t)(*(long *)(param_1 + 8) - (long)plVar1) >> 3) * -0x55555555;
  iVar2 = (int)((std::uint64_t)(plVar1[1] - *plVar1) >> 3);
  *(int *)(this + 0x24) = iVar2;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar2 = compute_byte_width(this,iVar2);
  *(int *)(this + 0x28) = iVar2;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar2;
  lVar3 = _malloc_with_hook();
  *(long *)(this + 8) = lVar3;
  if (lVar3 != 0) {
    local_28 = *(double *)**(std::uint64_t **)param_1;
    uVar5 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
    if (0 < (int)*(std::uint32_t *)(this + 0x20)) {
      if (*(int *)(this + 0x24) < 1) {
        dVar10 = local_28 - local_28;
      }
      else {
        uVar7 = 0;
        dVar12 = local_28;
        do {
          lVar8 = 0;
          dVar10 = local_28;
          dVar11 = dVar12;
          do {
            local_28 = *(double *)((*(std::uint64_t **)param_1)[uVar7 * 3] + lVar8 * 8);
            dVar12 = local_28;
            if (dVar11 <= local_28) {
              dVar12 = dVar11;
            }
            lVar8 = lVar8 + 1;
            if (local_28 <= dVar10) {
              local_28 = dVar10;
            }
            dVar10 = local_28;
            dVar11 = dVar12;
          } while (lVar8 < *(int *)(this + 0x24));
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
        dVar10 = local_28 - dVar12;
        local_28 = dVar12;
      }
      lVar8 = 0;
      uVar7 = (std::uint64_t)*(std::uint32_t *)(this + 0x24);
      do {
        if (0 < (int)uVar7) {
          lVar9 = 0;
          lVar6 = *(long *)param_1;
          do {
            dVar12 = (*(double *)(*(long *)(lVar6 + lVar8 * 0x18) + lVar9 * 8) - local_28) / dVar10;
            if (dVar12 <= 0.0) {
              dVar12 = 0.0;
            }
            if (1.0 < dVar12) {
              dVar12 = 1.0;
            }
            *(char *)(lVar3 + lVar9) = (char)(int)(dVar12 * 255.0);
            lVar9 = lVar9 + 1;
            uVar7 = (std::uint64_t)*(int *)(this + 0x24);
          } while (lVar9 < (long)uVar7);
          uVar5 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
          lVar3 = lVar3 + lVar9;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)uVar5);
    }
    return this;
  }
  puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar4 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201544-1201640 @ 0054f230 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,vector *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  long lVar6;
  std::uint64_t uVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dStack_28;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  plVar1 = *(long **)param_1;
  *(int *)(this + 0x20) = (int)((std::uint64_t)(*(long *)(param_1 + 8) - (long)plVar1) >> 3) * -0x55555555;
  iVar2 = (int)((std::uint64_t)(plVar1[1] - *plVar1) >> 3);
  *(int *)(this + 0x24) = iVar2;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar2 = compute_byte_width(this,iVar2);
  *(int *)(this + 0x28) = iVar2;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar2;
  lVar3 = _malloc_with_hook();
  *(long *)(this + 8) = lVar3;
  if (lVar3 != 0) {
    dStack_28 = *(double *)**(std::uint64_t **)param_1;
    uVar5 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
    if (0 < (int)*(std::uint32_t *)(this + 0x20)) {
      if (*(int *)(this + 0x24) < 1) {
        dVar10 = dStack_28 - dStack_28;
      }
      else {
        uVar7 = 0;
        dVar12 = dStack_28;
        do {
          lVar8 = 0;
          dVar10 = dStack_28;
          dVar11 = dVar12;
          do {
            dStack_28 = *(double *)((*(std::uint64_t **)param_1)[uVar7 * 3] + lVar8 * 8);
            dVar12 = dStack_28;
            if (dVar11 <= dStack_28) {
              dVar12 = dVar11;
            }
            lVar8 = lVar8 + 1;
            if (dStack_28 <= dVar10) {
              dStack_28 = dVar10;
            }
            dVar10 = dStack_28;
            dVar11 = dVar12;
          } while (lVar8 < *(int *)(this + 0x24));
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
        dVar10 = dStack_28 - dVar12;
        dStack_28 = dVar12;
      }
      lVar8 = 0;
      uVar7 = (std::uint64_t)*(std::uint32_t *)(this + 0x24);
      do {
        if (0 < (int)uVar7) {
          lVar9 = 0;
          lVar6 = *(long *)param_1;
          do {
            dVar12 = (*(double *)(*(long *)(lVar6 + lVar8 * 0x18) + lVar9 * 8) - dStack_28) / dVar10
            ;
            if (dVar12 <= 0.0) {
              dVar12 = 0.0;
            }
            if (1.0 < dVar12) {
              dVar12 = 1.0;
            }
            *(char *)(lVar3 + lVar9) = (char)(int)(dVar12 * 255.0);
            lVar9 = lVar9 + 1;
            uVar7 = (std::uint64_t)*(int *)(this + 0x24);
          } while (lVar9 < (long)uVar7);
          uVar5 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
          lVar3 = lVar3 + lVar9;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)uVar5);
    }
    return this;
  }
  puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar4 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201650-1201791 @ 0054f234 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,vector *param_1)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  std::uint32_t uVar4;
  std::uint8_t uVar5;
  int iVar6;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t *puVar9;
  std::uint64_t uVar10;
  long lVar11;
  int *piVar12;
  std::uint64_t uVar13;
  long lVar14;
  std::uint64_t uVar15;
  int *piVar16;
  std::uint64_t uVar17;
  long lVar18;
  int iVar19;
  std::uint64_t uVar20;
  std::uint32_t uVar21;
  std::uint64_t uVar22;
  std::uint64_t uVar23;
  std::uint64_t uVar24;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  plVar2 = *(long **)param_1;
  *(int *)(this + 0x20) = (int)((std::uint64_t)(*(long *)(param_1 + 8) - (long)plVar2) >> 3) * -0x55555555;
  iVar6 = (int)((std::uint64_t)(plVar2[1] - *plVar2) >> 2);
  *(int *)(this + 0x24) = iVar6;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar6 = compute_byte_width(this,iVar6);
  *(int *)(this + 0x28) = iVar6;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar6;
  lVar7 = _malloc_with_hook();
  *(long *)(this + 8) = lVar7;
  if (lVar7 == 0) {
    puVar9 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar9 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar9,PTR_typeinfo_00bf8388,0);
  }
  uVar10 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
  if (0 < (int)*(std::uint32_t *)(this + 0x20)) {
    piVar16 = (int *)**(std::uint64_t **)param_1;
    iVar6 = *piVar16;
    uVar4 = *(std::uint32_t *)(this + 0x24);
    uVar13 = (std::uint64_t)(int)uVar4;
    if (0 < (int)uVar4) {
      uVar15 = 0;
      uVar17 = uVar13 & 0xfffffffffffffffc;
      iVar19 = iVar6;
      if (3 < uVar4) goto LAB_0054f318;
LAB_0054f310:
      uVar8 = 0;
      do {
        do {
          iVar3 = piVar16[uVar8];
          iVar1 = iVar3;
          if (iVar6 <= iVar3) {
            iVar1 = iVar6;
          }
          if (iVar3 <= iVar19) {
            iVar3 = iVar19;
          }
          uVar8 = uVar8 + 1;
          iVar6 = iVar1;
          iVar19 = iVar3;
        } while ((long)uVar8 < (long)uVar13);
        do {
          uVar15 = uVar15 + 1;
          if (uVar10 <= uVar15) {
            iVar19 = iVar19 - iVar6;
            if (iVar19 == 0) {
              iVar19 = 1;
            }
            goto LAB_0054f3cc;
          }
          piVar16 = (int *)(*(std::uint64_t **)param_1)[uVar15 * 3];
          if (uVar4 < 4) goto LAB_0054f310;
LAB_0054f318:
          uVar20 = CONCAT44(iVar6,iVar6);
          uVar23 = CONCAT44(iVar19,iVar19);
          piVar12 = piVar16 + 2;
          uVar8 = uVar17;
          uVar22 = uVar20;
          uVar24 = uVar23;
          do {
            uVar20 = NEON_smin(*(std::uint64_t *)(piVar12 + -2),uVar20,4);
            uVar22 = NEON_smin(*(std::uint64_t *)piVar12,uVar22,4);
            uVar23 = NEON_smax(uVar23,*(std::uint64_t *)(piVar12 + -2),4);
            uVar24 = NEON_smax(uVar24,*(std::uint64_t *)piVar12,4);
            piVar12 = piVar12 + 4;
            uVar8 = uVar8 - 4;
          } while (uVar8 != 0);
          uVar24 = NEON_smax(uVar23,uVar24,4);
          uVar21 = (std::uint32_t)((std::uint64_t)uVar24 >> 0x20);
          uVar24 = NEON_smax(uVar24,CONCAT44(uVar21,uVar21),4);
          iVar19 = (int)uVar24;
          uVar22 = NEON_smin(uVar20,uVar22,4);
          uVar21 = (std::uint32_t)((std::uint64_t)uVar22 >> 0x20);
          uVar22 = NEON_smin(uVar22,CONCAT44(uVar21,uVar21),4);
          iVar6 = (int)uVar22;
          uVar8 = uVar17;
        } while (uVar17 == uVar13);
      } while( true );
    }
    iVar19 = 1;
LAB_0054f3cc:
    lVar14 = 0;
    uVar13 = (std::uint64_t)*(std::uint32_t *)(this + 0x24);
    do {
      if (0 < (int)uVar13) {
        lVar18 = 0;
        lVar11 = *(long *)param_1;
        do {
          uVar5 = 0;
          if (iVar19 != 0) {
            uVar5 = (std::uint8_t)
                    (((*(int *)(*(long *)(lVar11 + lVar14 * 0x18) + lVar18 * 4) - iVar6) * 0xff) /
                    iVar19);
          }
          *(std::uint8_t *)(lVar7 + lVar18) = uVar5;
          lVar18 = lVar18 + 1;
          uVar13 = (std::uint64_t)*(int *)(this + 0x24);
        } while (lVar18 < (long)uVar13);
        uVar10 = (std::uint64_t)*(std::uint32_t *)(this + 0x20);
        lVar7 = lVar7 + lVar18;
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < (int)uVar10);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201801-1201806 @ 0054f484 */
void  common::BasicImage::BasicImage(BasicImage *this,vector *param_1)

{
  BasicImage(this,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201815-1201889 @ 0054f488 */
BasicImage * 
common::BasicImage::BasicImage(BasicImage *this,int param_1,int param_2,vector *param_3)

{
  double *pdVar1;
  int iVar2;
  std::uint8_t *puVar3;
  std::uint64_t *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  std::uint64_t uVar8;
  long lVar9;
  std::uint64_t uVar10;
  double dVar11;
  double dVar12;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x24) = param_2;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar2 = compute_byte_width(this,param_2);
  *(int *)(this + 0x28) = iVar2;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar2;
  puVar3 = (std::uint8_t *)_malloc_with_hook();
  *(std::uint8_t **)(this + 8) = puVar3;
  if (puVar3 == (std::uint8_t *)0x0) {
    puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar4 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
  }
  pdVar1 = *(double **)param_3;
  dVar5 = *pdVar1;
  if (*(long *)(param_3 + 8) - (long)pdVar1 != 0) {
    uVar8 = *(long *)(param_3 + 8) - (long)pdVar1 >> 3;
    dVar7 = dVar5;
    dVar6 = dVar5;
    if (1 < uVar8) {
      uVar10 = 1;
      dVar11 = dVar5;
      dVar12 = dVar5;
      do {
        dVar6 = pdVar1[uVar10];
        dVar7 = dVar6;
        if (dVar11 <= dVar6) {
          dVar7 = dVar11;
        }
        uVar10 = uVar10 + 1;
        if (dVar6 <= dVar12) {
          dVar6 = dVar12;
        }
        dVar11 = dVar7;
        dVar12 = dVar6;
      } while (uVar10 < uVar8);
    }
    *puVar3 = (char)(int)(((dVar5 - dVar7) / (dVar6 - dVar7)) * 255.0);
    lVar9 = *(long *)param_3;
    if (1 < (std::uint64_t)(*(long *)(param_3 + 8) - lVar9 >> 3)) {
      uVar8 = 1;
      do {
        puVar3[uVar8] =
             (char)(int)(((*(double *)(lVar9 + uVar8 * 8) - dVar7) / (dVar6 - dVar7)) * 255.0);
        uVar8 = uVar8 + 1;
        lVar9 = *(long *)param_3;
      } while (uVar8 < (std::uint64_t)(*(long *)(param_3 + 8) - lVar9 >> 3));
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201898-1201972 @ 0054f634 */
BasicImage * 
common::BasicImage::BasicImage(BasicImage *this,int param_1,int param_2,vector *param_3)

{
  double *pdVar1;
  int iVar2;
  std::uint8_t *puVar3;
  std::uint64_t *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  std::uint64_t uVar8;
  long lVar9;
  std::uint64_t uVar10;
  double dVar11;
  double dVar12;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x24) = param_2;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar2 = compute_byte_width(this,param_2);
  *(int *)(this + 0x28) = iVar2;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar2;
  puVar3 = (std::uint8_t *)_malloc_with_hook();
  *(std::uint8_t **)(this + 8) = puVar3;
  if (puVar3 == (std::uint8_t *)0x0) {
    puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar4 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
  }
  pdVar1 = *(double **)param_3;
  dVar5 = *pdVar1;
  if (*(long *)(param_3 + 8) - (long)pdVar1 != 0) {
    uVar8 = *(long *)(param_3 + 8) - (long)pdVar1 >> 3;
    dVar7 = dVar5;
    dVar6 = dVar5;
    if (1 < uVar8) {
      uVar10 = 1;
      dVar11 = dVar5;
      dVar12 = dVar5;
      do {
        dVar6 = pdVar1[uVar10];
        dVar7 = dVar6;
        if (dVar11 <= dVar6) {
          dVar7 = dVar11;
        }
        uVar10 = uVar10 + 1;
        if (dVar6 <= dVar12) {
          dVar6 = dVar12;
        }
        dVar11 = dVar7;
        dVar12 = dVar6;
      } while (uVar10 < uVar8);
    }
    *puVar3 = (char)(int)(((dVar5 - dVar7) / (dVar6 - dVar7)) * 255.0);
    lVar9 = *(long *)param_3;
    if (1 < (std::uint64_t)(*(long *)(param_3 + 8) - lVar9 >> 3)) {
      uVar8 = 1;
      do {
        puVar3[uVar8] =
             (char)(int)(((*(double *)(lVar9 + uVar8 * 8) - dVar7) / (dVar6 - dVar7)) * 255.0);
        uVar8 = uVar8 + 1;
        lVar9 = *(long *)param_3;
      } while (uVar8 < (std::uint64_t)(*(long *)(param_3 + 8) - lVar9 >> 3));
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1201982-1202062 @ 0054f638 */
BasicImage * 
common::BasicImage::BasicImage
          (BasicImage *this,int param_1,int param_2,vector *param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  std::uint64_t *puVar4;
  std::uint64_t uVar5;
  int *piVar6;
  int *piVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  double dVar11;
  std::uint8_t auVar12 [16];
  std::uint8_t auVar13 [16];
  int *piVar7;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint32_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_1;
  *(int *)(this + 0x24) = param_2;
  *(std::uint64_t *)(this + 0x28) = 0x12c00000000;
  *(std::uint64_t *)(this + 0x30) = 0x20000012c;
  this[0x38] = (BasicImage)0x1;
  iVar2 = compute_byte_width(this,param_2);
  *(int *)(this + 0x28) = iVar2;
  *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar2;
  piVar3 = (int *)_malloc_with_hook();
  *(int **)(this + 8) = piVar3;
  if (piVar3 == (int *)0x0) {
    puVar4 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar4 = "error while constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar4,PTR_typeinfo_00bf8388,0);
  }
  piVar6 = *(int **)param_3;
  piVar1 = *(int **)(param_3 + 8);
  if (piVar6 != piVar1) {
    dVar11 = (double)(param_5 - param_4);
    uVar5 = (long)piVar1 + (-4 - (long)piVar6);
    if ((0xb < uVar5) &&
       (uVar5 = (uVar5 >> 2) + 1,
       piVar6 + uVar5 <= piVar3 || (int *)((long)piVar3 + uVar5) <= piVar6)) {
      uVar9 = uVar5 & 0x7ffffffffffffffc;
      piVar7 = (int *)((long)piVar3 + uVar9);
      piVar8 = piVar6;
      uVar10 = uVar9;
      do {
        auVar13._0_8_ = (long)(*piVar8 - param_4);
        auVar13._8_8_ = (long)(piVar8[1] - param_4);
        auVar13 = NEON_scvtf(auVar13,8);
        auVar12._0_8_ = (long)(piVar8[2] - param_4);
        auVar12._8_8_ = (long)(piVar8[3] - param_4);
        auVar12 = NEON_scvtf(auVar12,8);
        *piVar3 = CONCAT13((char)(long)((auVar12._8_8_ / dVar11) * 255.0),
                           CONCAT12((char)(long)((auVar12._0_8_ / dVar11) * 255.0),
                                    CONCAT11((char)(long)((auVar13._8_8_ / dVar11) * 255.0),
                                             (char)(long)((auVar13._0_8_ / dVar11) * 255.0))));
        piVar3 = piVar3 + 1;
        uVar10 = uVar10 - 4;
        piVar8 = piVar8 + 4;
      } while (uVar10 != 0);
      piVar3 = piVar7;
      piVar6 = piVar6 + uVar9;
      if (uVar5 == uVar9) {
        return this;
      }
    }
    do {
      piVar7 = piVar6 + 1;
      *(char *)piVar3 = (char)(int)(((double)(*piVar6 - param_4) / dVar11) * 255.0);
      piVar3 = (int *)((long)piVar3 + 1);
      piVar6 = piVar7;
    } while (piVar1 != piVar7);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202072-1202079 @ 0054f804 */
void 
common::BasicImage::BasicImage
          (BasicImage *this,int param_1,int param_2,vector *param_3,int param_4,int param_5)

{
  BasicImage(this,param_1,param_2,param_3,param_4,param_5);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202088-1202183 @ 0054f808 */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,Image *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  std::uint32_t *puVar10;
  std::uint64_t uVar11;
  std::uint64_t *puVar12;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 0x18) = 0;
  uVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(std::uint32_t *)(this + 0x20) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar4;
  *(std::uint32_t *)(this + 0x28) = 0;
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  *(std::uint32_t *)(this + 0x2c) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  *(std::uint32_t *)(this + 0x30) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  *(std::uint32_t *)(this + 0x34) = uVar4;
  this[0x38] = (BasicImage)0x1;
  iVar5 = compute_byte_width(this,*(int *)(this + 0x24));
  *(int *)(this + 0x28) = iVar5;
  if (iVar5 == 0) {
    *(std::uint64_t *)(this + 8) = 0;
  }
  else {
    *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar5;
    lVar7 = _malloc_with_hook();
    *(long *)(this + 8) = lVar7;
    if (lVar7 == 0) {
      puVar12 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar12 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar12,PTR_typeinfo_00bf8388,0);
    }
    iVar5 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    iVar6 = (**(code **)(*(long *)this + 0x48))(this);
    if (iVar5 == 0) {
      lVar7 = -1;
      iVar2 = *(int *)(this + 0x20);
    }
    else {
      uVar3 = *(int *)(this + 0x24) - 1;
      uVar1 = *(int *)(this + 0x24) + 0x1e;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      lVar7 = (long)((std::uint64_t)uVar1 << 0x20) >> 0x25;
      iVar2 = *(int *)(this + 0x20);
    }
    if (0 < iVar2) {
      if (iVar5 == iVar6) {
        iVar5 = 0;
        do {
          pvVar8 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
          pvVar9 = (void *)(**(code **)(*(long *)this + 0x40))(this,iVar5);
          iVar6 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
          if (*(int *)(this + 0x28) <= iVar6) {
            iVar6 = *(int *)(this + 0x28);
          }
          _memcpy(pvVar9,pvVar8,(long)iVar6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(this + 0x20));
      }
      else {
        iVar5 = 0;
        do {
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
          puVar10 = (std::uint32_t *)(**(code **)(*(long *)this + 0x40))(this,iVar5);
          *puVar10 = 0;
          puVar10[lVar7] = 0;
          if (0 < *(int *)(this + 0x24)) {
            iVar6 = 0;
            do {
              uVar11 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar6,iVar5);
              (**(code **)(*(long *)this + 0x60))(this,iVar6,iVar5,uVar11);
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)(this + 0x24));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(this + 0x20));
      }
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202192-1202287 @ 0054facc */
BasicImage *  common::BasicImage::BasicImage(BasicImage *this,Image *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  std::uint32_t *puVar10;
  std::uint64_t uVar11;
  std::uint64_t *puVar12;
  
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  *(std::uint64_t *)(this + 0x18) = 0;
  uVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(std::uint32_t *)(this + 0x20) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar4;
  *(std::uint32_t *)(this + 0x28) = 0;
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  *(std::uint32_t *)(this + 0x2c) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  *(std::uint32_t *)(this + 0x30) = uVar4;
  uVar4 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  *(std::uint32_t *)(this + 0x34) = uVar4;
  this[0x38] = (BasicImage)0x1;
  iVar5 = compute_byte_width(this,*(int *)(this + 0x24));
  *(int *)(this + 0x28) = iVar5;
  if (iVar5 == 0) {
    *(std::uint64_t *)(this + 8) = 0;
  }
  else {
    *(int *)(this + 0x10) = *(int *)(this + 0x20) * iVar5;
    lVar7 = _malloc_with_hook();
    *(long *)(this + 8) = lVar7;
    if (lVar7 == 0) {
      puVar12 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar12 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar12,PTR_typeinfo_00bf8388,0);
    }
    iVar5 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    iVar6 = (**(code **)(*(long *)this + 0x48))(this);
    if (iVar5 == 0) {
      lVar7 = -1;
      iVar2 = *(int *)(this + 0x20);
    }
    else {
      uVar3 = *(int *)(this + 0x24) - 1;
      uVar1 = *(int *)(this + 0x24) + 0x1e;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      lVar7 = (long)((std::uint64_t)uVar1 << 0x20) >> 0x25;
      iVar2 = *(int *)(this + 0x20);
    }
    if (0 < iVar2) {
      if (iVar5 == iVar6) {
        iVar5 = 0;
        do {
          pvVar8 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
          pvVar9 = (void *)(**(code **)(*(long *)this + 0x40))(this,iVar5);
          iVar6 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
          if (*(int *)(this + 0x28) <= iVar6) {
            iVar6 = *(int *)(this + 0x28);
          }
          _memcpy(pvVar9,pvVar8,(long)iVar6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(this + 0x20));
      }
      else {
        iVar5 = 0;
        do {
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
          puVar10 = (std::uint32_t *)(**(code **)(*(long *)this + 0x40))(this,iVar5);
          *puVar10 = 0;
          puVar10[lVar7] = 0;
          if (0 < *(int *)(this + 0x24)) {
            iVar6 = 0;
            do {
              uVar11 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar6,iVar5);
              (**(code **)(*(long *)this + 0x60))(this,iVar6,iVar5,uVar11);
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)(this + 0x24));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(this + 0x20));
      }
    }
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202296-1202365 @ 0054fad0 */
void  common::BasicImage::reset(BasicImage *this,Image *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  std::uint64_t uVar7;
  std::uint64_t *puVar8;
  int iVar9;
  
  uVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(std::uint32_t *)(this + 0x20) = uVar1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
  *(std::uint32_t *)(this + 0x28) = uVar1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  *(std::uint32_t *)(this + 0x2c) = uVar1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  *(std::uint32_t *)(this + 0x30) = uVar1;
  uVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  *(std::uint32_t *)(this + 0x34) = uVar1;
  *(std::uint64_t *)(this + 0x18) = 0;
  this[0x38] = (BasicImage)0x1;
  iVar9 = *(int *)(this + 0x20);
  iVar2 = *(int *)(this + 0x28);
  iVar3 = (int)((long)iVar2 * (long)iVar9);
  if (iVar3 != *(int *)(this + 0x10)) {
    delete_buffer(this);
    *(int *)(this + 0x10) = iVar3;
    lVar4 = _malloc_with_hook((long)iVar2 * (long)iVar9);
    *(long *)(this + 8) = lVar4;
    if (lVar4 == 0) {
      puVar8 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar8 = "error while reseting image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar8,PTR_typeinfo_00bf8388,0);
    }
    iVar9 = *(int *)(this + 0x20);
  }
  if (0 < iVar9) {
    iVar9 = 0;
    do {
      iVar2 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
      pvVar5 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar9);
      iVar3 = (**(code **)(*(long *)this + 0x48))(this);
      pvVar6 = (void *)(**(code **)(*(long *)this + 0x40))(this,iVar9);
      if (iVar2 == iVar3) {
        iVar2 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
        if (*(int *)(this + 0x28) <= iVar2) {
          iVar2 = *(int *)(this + 0x28);
        }
        _memcpy(pvVar6,pvVar5,(long)iVar2);
      }
      else if (0 < *(int *)(this + 0x24)) {
        iVar2 = 0;
        do {
          uVar7 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar2,iVar9);
          (**(code **)(*(long *)this + 0x60))(this,iVar2,iVar9,uVar7);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(this + 0x24));
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x20));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202374-1202485 @ 0054fcec */
void  common::BasicImage::create_grey_level_from_binary(BasicImage *this,Image *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  int iVar5;
  std::uint32_t uVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  std::uint64_t uVar12;
  std::uint64_t *puVar13;
  std::uint64_t *puVar14;
  int iVar15;
  long lVar16;
  
  this[0x38] = (BasicImage)0x1;
  delete_buffer(this);
  *(std::uint32_t *)(this + 0x34) = 2;
  uVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar4;
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(int *)(this + 0x20) = iVar5;
  *(int *)(this + 0x28) = *(int *)(this + 0x24);
  iVar5 = *(int *)(this + 0x24) * iVar5;
  *(int *)(this + 0x10) = iVar5;
  lVar8 = _malloc_with_hook((long)iVar5);
  *(long *)(this + 8) = lVar8;
  if (lVar8 == 0) {
    puVar13 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar13 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar13,PTR_typeinfo_00bf8388,0);
  }
  uVar6 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  uVar1 = uVar6 & 7;
  iVar5 = *(int *)(this + 0x24) + uVar1;
  iVar2 = iVar5 + 7;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (0 < *(int *)(this + 0x20)) {
    uVar3 = iVar5 % 8;
    puVar13 = *(std::uint64_t **)(this + 8);
    uVar12 = (std::uint64_t)uVar3;
    iVar15 = 0;
    if (uVar6 == 0) {
      do {
        pbVar9 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar15);
        pbVar10 = pbVar9 + (iVar2 >> 3);
        pbVar11 = pbVar9;
        puVar14 = puVar13;
        if (7 < iVar5) {
          do {
            pbVar9 = pbVar11 + 1;
            puVar13 = puVar14 + 1;
            *puVar14 = *(std::uint64_t *)(&convert_black_and_white_to_gray + (std::uint64_t)*pbVar11 * 8);
            pbVar11 = pbVar9;
            puVar14 = puVar13;
          } while (pbVar9 < pbVar10);
        }
        if ((0 < (int)uVar3) && (pbVar9 <= pbVar10)) {
          _memcpy(puVar13,&convert_black_and_white_to_gray + (std::uint64_t)*pbVar9 * 8,uVar12);
          puVar13 = (std::uint64_t *)((long)puVar13 + uVar12);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(this + 0x20));
    }
    else {
      do {
        lVar8 = (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar15);
        lVar8 = lVar8 + ((long)((std::uint64_t)uVar6 << 0x20) >> 0x23);
        if ((uVar1 != 8) && (0 < *(int *)(this + 0x24))) {
          lVar16 = 0;
          do {
            iVar7 = (**(code **)(*(long *)param_1 + 0x58))(param_1,lVar16,iVar15);
            uVar4 = 0;
            if (iVar7 != 1) {
              uVar4 = 0xff;
            }
            (**(code **)(*(long *)this + 0x60))(this,lVar16,iVar15,uVar4);
            lVar16 = lVar16 + 1;
          } while (((std::uint32_t)lVar16 < 8 - uVar1) && ((int)(std::uint32_t)lVar16 < *(int *)(this + 0x24)));
          puVar13 = (std::uint64_t *)((long)puVar13 + lVar16);
        }
        pbVar11 = (byte *)(lVar8 + (iVar2 >> 3));
        pbVar10 = (byte *)(lVar8 + 1);
        pbVar9 = pbVar10;
        puVar14 = puVar13;
        if (0xf < iVar5) {
          do {
            pbVar10 = pbVar9 + 1;
            puVar13 = puVar14 + 1;
            *puVar14 = *(std::uint64_t *)(&convert_black_and_white_to_gray + (std::uint64_t)*pbVar9 * 8);
            pbVar9 = pbVar10;
            puVar14 = puVar13;
          } while (pbVar10 < pbVar11);
        }
        if ((0 < (int)uVar3) && (pbVar10 <= pbVar11)) {
          _memcpy(puVar13,&convert_black_and_white_to_gray + (std::uint64_t)*pbVar10 * 8,uVar12);
          puVar13 = (std::uint64_t *)((long)puVar13 + uVar12);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(this + 0x20));
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202494-1202648 @ 0054ffa8 */
void  common::BasicImage::create_grey_level_from_rgb(BasicImage *this,Image *param_1)

{
  std::uint64_t uVar1;
  int iVar2;
  long lVar3;
  std::uint32_t uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  std::uint64_t *puVar8;
  std::uint64_t uVar9;
  byte *pbVar10;
  byte *pbVar11;
  std::uint64_t uVar12;
  byte *pbVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  std::uint8_t auVar16 [16];
  std::uint8_t auVar17 [16];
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
  
  this[0x38] = (BasicImage)0x1;
  delete_buffer(this);
  *(std::uint32_t *)(this + 0x34) = 2;
  uVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar4;
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(int *)(this + 0x20) = iVar5;
  *(int *)(this + 0x28) = *(int *)(this + 0x24);
  iVar5 = *(int *)(this + 0x24) * iVar5;
  *(int *)(this + 0x10) = iVar5;
  pbVar6 = (byte *)_malloc_with_hook((long)iVar5);
  *(byte **)(this + 8) = pbVar6;
  if (pbVar6 == (byte *)0x0) {
    puVar8 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar8 = "error while allocating image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar8,PTR_typeinfo_00bf8388,0);
  }
  *(byte **)(this + 0x18) = pbVar6;
  if (0 < *(int *)(this + 0x20)) {
    iVar5 = 0;
    iVar2 = *(int *)(this + 0x24);
    lVar3 = (long)iVar2 * 3;
    uVar14 = lVar3 - 3;
    uVar9 = uVar14 / 3;
    uVar1 = uVar9 + 1;
    uVar15 = uVar1 & 0x7ffffffffffffff0;
    do {
      pbVar7 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
      if (iVar2 != 0) {
        pbVar10 = pbVar6;
        pbVar11 = pbVar7;
        if ((0x2c < uVar14) && (pbVar7 + uVar9 * 3 + 3 <= pbVar6 || pbVar6 + uVar1 <= pbVar7)) {
          pbVar10 = pbVar6 + uVar15;
          pbVar11 = pbVar7 + uVar15 * 3;
          pbVar6 = pbVar6 + 8;
          uVar12 = uVar15;
          pbVar13 = pbVar7;
          do {
            bVar18 = pbVar13[0x24];
            bVar22 = pbVar13[0x25];
            bVar26 = pbVar13[0x26];
            bVar19 = pbVar13[0x27];
            bVar23 = pbVar13[0x28];
            bVar27 = pbVar13[0x29];
            bVar20 = pbVar13[0x2a];
            bVar24 = pbVar13[0x2b];
            bVar28 = pbVar13[0x2c];
            bVar21 = pbVar13[0x2d];
            bVar25 = pbVar13[0x2e];
            bVar29 = pbVar13[0x2f];
            auVar16 = NEON_umull(CONCAT26((std::uint16_t)pbVar13[10] + (std::uint16_t)pbVar13[9] +
                                          (std::uint16_t)pbVar13[0xb],
                                          CONCAT24((std::uint16_t)pbVar13[7] + (std::uint16_t)pbVar13[6] +
                                                   (std::uint16_t)pbVar13[8],
                                                   CONCAT22((std::uint16_t)pbVar13[4] + (std::uint16_t)pbVar13[3]
                                                            + (std::uint16_t)pbVar13[5],
                                                            (std::uint16_t)pbVar13[1] + (std::uint16_t)*pbVar13 +
                                                            (std::uint16_t)pbVar13[2]))),0xaaabaaabaaabaaab
                                 ,2);
            auVar17 = NEON_umull(CONCAT26((std::uint16_t)pbVar13[0x22] + (std::uint16_t)pbVar13[0x21] +
                                          (std::uint16_t)pbVar13[0x23],
                                          CONCAT24((std::uint16_t)pbVar13[0x1f] + (std::uint16_t)pbVar13[0x1e] +
                                                   (std::uint16_t)pbVar13[0x20],
                                                   CONCAT22((std::uint16_t)pbVar13[0x1c] +
                                                            (std::uint16_t)pbVar13[0x1b] +
                                                            (std::uint16_t)pbVar13[0x1d],
                                                            (std::uint16_t)pbVar13[0x19] +
                                                            (std::uint16_t)pbVar13[0x18] +
                                                            (std::uint16_t)pbVar13[0x1a]))),
                                 0xaaabaaabaaabaaab,2);
            *(std::uint64_t *)(pbVar6 + -8) =
                 CONCAT17((char)((std::uint16_t)((std::uint16_t)pbVar13[0x16] + (std::uint16_t)pbVar13[0x15] +
                                         (std::uint16_t)pbVar13[0x17]) / 3),
                          CONCAT16((char)((std::uint16_t)((std::uint16_t)pbVar13[0x13] + (std::uint16_t)pbVar13[0x12] +
                                                  (std::uint16_t)pbVar13[0x14]) / 3),
                                   CONCAT15((char)((std::uint16_t)((std::uint16_t)pbVar13[0x10] +
                                                            (std::uint16_t)pbVar13[0xf] +
                                                           (std::uint16_t)pbVar13[0x11]) / 3),
                                            CONCAT14((char)((std::uint16_t)((std::uint16_t)pbVar13[0xd] +
                                                                     (std::uint16_t)pbVar13[0xc] +
                                                                    (std::uint16_t)pbVar13[0xe]) / 3),
                                                     CONCAT13((char)(auVar16._14_2_ >> 1),
                                                              CONCAT12((char)(auVar16._10_2_ >> 1),
                                                                       CONCAT11((char)(auVar16._6_2_
                                                                                      >> 1),
                                                                                (char)(auVar16._2_2_
                                                                                      >> 1))))))));
            *(std::uint64_t *)pbVar6 =
                 CONCAT17((char)((std::uint16_t)((std::uint16_t)bVar25 + (std::uint16_t)bVar21 + (std::uint16_t)bVar29) / 3),
                          CONCAT16((char)((std::uint16_t)((std::uint16_t)bVar24 + (std::uint16_t)bVar20 + (std::uint16_t)bVar28)
                                         / 3),
                                   CONCAT15((char)((std::uint16_t)((std::uint16_t)bVar23 + (std::uint16_t)bVar19 +
                                                           (std::uint16_t)bVar27) / 3),
                                            CONCAT14((char)((std::uint16_t)((std::uint16_t)bVar22 + (std::uint16_t)bVar18
                                                                    + (std::uint16_t)bVar26) / 3),
                                                     CONCAT13((char)(auVar17._14_2_ >> 1),
                                                              CONCAT12((char)(auVar17._10_2_ >> 1),
                                                                       CONCAT11((char)(auVar17._6_2_
                                                                                      >> 1),
                                                                                (char)(auVar17._2_2_
                                                                                      >> 1))))))));
            pbVar6 = pbVar6 + 0x10;
            uVar12 = uVar12 - 0x10;
            pbVar13 = pbVar13 + 0x30;
          } while (uVar12 != 0);
          pbVar6 = pbVar10;
          if (uVar1 == uVar15) goto LAB_00550098;
        }
        do {
          pbVar6 = pbVar10 + 1;
          *pbVar10 = (byte)(((std::uint32_t)pbVar11[1] + (std::uint32_t)*pbVar11 + (std::uint32_t)pbVar11[2]) / 3);
          pbVar11 = pbVar11 + 3;
          pbVar10 = pbVar6;
        } while (pbVar11 != pbVar7 + lVar3);
      }
LAB_00550098:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x20));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1202657-1203013 @ 005501dc */
void 
common::BasicImage::create_normalized_grey_level_from_rgb(BasicImage *this,Image *param_1)

{
  std::uint64_t uVar1;
  int iVar2;
  long lVar3;
  std::uint16_t uVar4;
  byte *pbVar5;
  std::uint32_t uVar46;
  int iVar47;
  byte *pbVar48;
  byte *pbVar49;
  std::uint64_t *puVar50;
  std::uint64_t uVar51;
  std::uint64_t uVar52;
  byte *pbVar53;
  byte *pbVar54;
  std::uint64_t uVar55;
  std::uint64_t uVar56;
  byte bVar57;
  std::uint8_t auVar58 [16];
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  std::uint8_t auVar66 [16];
  std::uint8_t auVar67 [16];
  std::uint8_t auVar68 [16];
  std::uint8_t auVar69 [16];
  std::uint8_t auVar70 [16];
  std::uint8_t auVar71 [16];
  std::uint8_t auVar72 [16];
  std::uint8_t auVar73 [16];
  std::uint8_t auVar74 [16];
  std::uint8_t auVar75 [16];
  std::uint8_t auVar76 [16];
  std::uint8_t auVar77 [16];
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  
  this[0x38] = (BasicImage)0x1;
  delete_buffer(this);
  *(std::uint32_t *)(this + 0x34) = 2;
  uVar46 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar46;
  iVar47 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(int *)(this + 0x20) = iVar47;
  *(int *)(this + 0x28) = *(int *)(this + 0x24);
  iVar47 = *(int *)(this + 0x24) * iVar47;
  *(int *)(this + 0x10) = iVar47;
  pbVar48 = (byte *)_malloc_with_hook((long)iVar47);
  *(byte **)(this + 8) = pbVar48;
  if (pbVar48 == (byte *)0x0) {
    puVar50 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar50 = "error while allocating image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar50,PTR_typeinfo_00bf8388,0);
  }
  *(byte **)(this + 0x18) = pbVar48;
  if (0 < *(int *)(this + 0x20)) {
    iVar47 = 0;
    iVar2 = *(int *)(this + 0x24);
    lVar3 = (long)iVar2 * 3;
    uVar56 = lVar3 - 3;
    uVar51 = uVar56 / 3;
    uVar1 = uVar51 + 1;
    uVar52 = uVar1 & 0x7ffffffffffffff0;
    do {
      pbVar49 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar47);
      if (iVar2 != 0) {
        pbVar53 = pbVar48;
        pbVar54 = pbVar49;
        if ((0x2c < uVar56) && (pbVar49 + uVar51 * 3 + 3 <= pbVar48 || pbVar48 + uVar1 <= pbVar49))
        {
          pbVar53 = pbVar48 + uVar52;
          pbVar54 = pbVar49 + uVar52 * 3;
          uVar55 = uVar52;
          pbVar45 = pbVar49;
          do {
            bVar57 = *pbVar45;
            pbVar5 = pbVar45 + 1;
            pbVar6 = pbVar45 + 2;
            pbVar7 = pbVar45 + 3;
            pbVar8 = pbVar45 + 4;
            bVar59 = pbVar45[5];
            pbVar9 = pbVar45 + 6;
            pbVar10 = pbVar45 + 7;
            bVar60 = pbVar45[8];
            pbVar11 = pbVar45 + 9;
            pbVar12 = pbVar45 + 10;
            bVar61 = pbVar45[0xb];
            pbVar13 = pbVar45 + 0xc;
            pbVar14 = pbVar45 + 0xd;
            pbVar15 = pbVar45 + 0xe;
            pbVar16 = pbVar45 + 0xf;
            pbVar17 = pbVar45 + 0x10;
            pbVar18 = pbVar45 + 0x11;
            pbVar19 = pbVar45 + 0x12;
            pbVar20 = pbVar45 + 0x13;
            pbVar21 = pbVar45 + 0x14;
            pbVar22 = pbVar45 + 0x15;
            pbVar23 = pbVar45 + 0x16;
            pbVar24 = pbVar45 + 0x17;
            pbVar25 = pbVar45 + 0x18;
            pbVar26 = pbVar45 + 0x19;
            bVar62 = pbVar45[0x1a];
            pbVar27 = pbVar45 + 0x1b;
            pbVar28 = pbVar45 + 0x1c;
            bVar63 = pbVar45[0x1d];
            pbVar29 = pbVar45 + 0x1e;
            pbVar30 = pbVar45 + 0x1f;
            bVar64 = pbVar45[0x20];
            pbVar31 = pbVar45 + 0x21;
            pbVar32 = pbVar45 + 0x22;
            bVar65 = pbVar45[0x23];
            pbVar33 = pbVar45 + 0x24;
            pbVar34 = pbVar45 + 0x25;
            pbVar35 = pbVar45 + 0x26;
            pbVar36 = pbVar45 + 0x27;
            pbVar37 = pbVar45 + 0x28;
            pbVar38 = pbVar45 + 0x29;
            pbVar39 = pbVar45 + 0x2a;
            pbVar40 = pbVar45 + 0x2b;
            pbVar41 = pbVar45 + 0x2c;
            pbVar42 = pbVar45 + 0x2d;
            pbVar43 = pbVar45 + 0x2e;
            pbVar44 = pbVar45 + 0x2f;
            pbVar45 = pbVar45 + 0x30;
            auVar66._0_4_ = CONCAT13(0,CONCAT12(*pbVar27,(std::uint16_t)*pbVar25));
            auVar66[4] = *pbVar29;
            auVar66[5] = 0;
            auVar66[6] = *pbVar31;
            auVar66[7] = 0;
            auVar66[8] = *pbVar33;
            auVar66[9] = 0;
            auVar66[10] = *pbVar36;
            auVar66[0xb] = 0;
            auVar66[0xc] = *pbVar39;
            auVar66[0xd] = 0;
            auVar66[0xe] = *pbVar42;
            auVar66[0xf] = 0;
            auVar67._0_4_ = CONCAT13(0,CONCAT12(*pbVar7,(std::uint16_t)bVar57));
            auVar67[4] = *pbVar9;
            auVar67[5] = 0;
            auVar67[6] = *pbVar11;
            auVar67[7] = 0;
            auVar67[8] = *pbVar13;
            auVar67[9] = 0;
            auVar67[10] = *pbVar16;
            auVar67[0xb] = 0;
            auVar67[0xc] = *pbVar19;
            auVar67[0xd] = 0;
            auVar67[0xe] = *pbVar22;
            auVar67[0xf] = 0;
            auVar68 = NEON_ext(auVar66,auVar66,8,1);
            auVar69 = NEON_ext(auVar67,auVar67,8,1);
            auVar70._0_8_ =
                 CONCAT17(0,CONCAT16(*pbVar12,(uint6)CONCAT14(*pbVar10,(std::uint32_t)CONCAT12(*pbVar8,(
                                                  std::uint16_t)*pbVar5))));
            auVar70[8] = *pbVar14;
            auVar70[9] = 0;
            auVar70[10] = *pbVar17;
            auVar70[0xb] = 0;
            auVar70[0xc] = *pbVar20;
            auVar70[0xd] = 0;
            auVar70[0xe] = *pbVar23;
            auVar70[0xf] = 0;
            auVar71 = NEON_ext(auVar70,auVar70,8,1);
            auVar75._0_8_ =
                 CONCAT17(0,CONCAT16(*pbVar32,(uint6)CONCAT14(*pbVar30,(std::uint32_t)CONCAT12(*pbVar28,(
                                                  std::uint16_t)*pbVar26))));
            auVar75[8] = *pbVar34;
            auVar75[9] = 0;
            auVar75[10] = *pbVar37;
            auVar75[0xb] = 0;
            auVar75[0xc] = *pbVar40;
            auVar75[0xd] = 0;
            auVar75[0xe] = *pbVar43;
            auVar75[0xf] = 0;
            auVar74 = NEON_ext(auVar75,auVar75,8,1);
            auVar72 = NEON_umull(auVar75._0_8_,0x24b024b024b024b,2);
            auVar75 = NEON_umull(auVar74._0_8_,0x24b024b024b024b,2);
            auVar70 = NEON_umull(auVar70._0_8_,0x24b024b024b024b,2);
            uVar4 = CONCAT11(0,*pbVar6);
            auVar58[2] = bVar59;
            auVar58._0_2_ = uVar4;
            auVar58[3] = 0;
            auVar58[4] = bVar60;
            auVar58[5] = 0;
            auVar58[6] = bVar61;
            auVar58[7] = 0;
            auVar58[8] = *pbVar15;
            auVar58[9] = 0;
            auVar58[10] = *pbVar18;
            auVar58[0xb] = 0;
            auVar58[0xc] = *pbVar21;
            auVar58[0xd] = 0;
            auVar58[0xe] = *pbVar24;
            auVar58[0xf] = 0;
            auVar77[2] = bVar59;
            auVar77._0_2_ = uVar4;
            auVar77[3] = 0;
            auVar77[4] = bVar60;
            auVar77[5] = 0;
            auVar77[6] = bVar61;
            auVar77[7] = 0;
            auVar77[8] = *pbVar15;
            auVar77[9] = 0;
            auVar77[10] = *pbVar18;
            auVar77[0xb] = 0;
            auVar77[0xc] = *pbVar21;
            auVar77[0xd] = 0;
            auVar77[0xe] = *pbVar24;
            auVar77[0xf] = 0;
            auVar77 = NEON_ext(auVar58,auVar77,8,1);
            auVar58 = NEON_umull(auVar71._0_8_,0x24b024b024b024b,2);
            auVar71[1] = 0;
            auVar71[0] = bVar62;
            auVar71[2] = bVar63;
            auVar71[3] = 0;
            auVar71[4] = bVar64;
            auVar71[5] = 0;
            auVar71[6] = bVar65;
            auVar71[7] = 0;
            auVar71[8] = *pbVar35;
            auVar71[9] = 0;
            auVar71[10] = *pbVar38;
            auVar71[0xb] = 0;
            auVar71[0xc] = *pbVar41;
            auVar71[0xd] = 0;
            auVar71[0xe] = *pbVar44;
            auVar71[0xf] = 0;
            auVar74[1] = 0;
            auVar74[0] = bVar62;
            auVar74[2] = bVar63;
            auVar74[3] = 0;
            auVar74[4] = bVar64;
            auVar74[5] = 0;
            auVar74[6] = bVar65;
            auVar74[7] = 0;
            auVar74[8] = *pbVar35;
            auVar74[9] = 0;
            auVar74[10] = *pbVar38;
            auVar74[0xb] = 0;
            auVar74[0xc] = *pbVar41;
            auVar74[0xd] = 0;
            auVar74[0xe] = *pbVar44;
            auVar74[0xf] = 0;
            auVar71 = NEON_ext(auVar71,auVar74,8,1);
            auVar73._0_8_ =
                 CONCAT44(auVar72._4_4_ + (std::uint32_t)*pbVar27 * 299 + (std::uint32_t)bVar63 * 0x72,
                          auVar72._0_4_ + (auVar66._0_4_ & 0xffff) * 299 + (std::uint32_t)bVar62 * 0x72);
            auVar73._8_4_ = auVar72._8_4_ + (std::uint32_t)*pbVar29 * 299 + (std::uint32_t)bVar64 * 0x72;
            auVar73._12_4_ = auVar72._12_4_ + (std::uint32_t)*pbVar31 * 299 + (std::uint32_t)bVar65 * 0x72;
            auVar76._0_8_ =
                 CONCAT44(auVar75._4_4_ + (std::uint32_t)auVar68._2_2_ * 299 + (std::uint32_t)auVar71._2_2_ * 0x72,
                          auVar75._0_4_ + (std::uint32_t)auVar68._0_2_ * 299 + (std::uint32_t)auVar71._0_2_ * 0x72);
            auVar76._8_4_ = auVar75._8_4_ + (std::uint32_t)auVar68._4_2_ * 299 + (std::uint32_t)auVar71._4_2_ * 0x72;
            auVar76._12_4_ = auVar75._12_4_ + (std::uint32_t)auVar68._6_2_ * 299 + (std::uint32_t)auVar71._6_2_ * 0x72
            ;
            auVar72._0_8_ =
                 CONCAT44(auVar70._4_4_ + (std::uint32_t)*pbVar7 * 299 + (std::uint32_t)bVar59 * 0x72,
                          auVar70._0_4_ + (auVar67._0_4_ & 0xffff) * 299 + (std::uint32_t)uVar4 * 0x72);
            auVar72._8_4_ = auVar70._8_4_ + (std::uint32_t)*pbVar9 * 299 + (std::uint32_t)bVar60 * 0x72;
            auVar72._12_4_ = auVar70._12_4_ + (std::uint32_t)*pbVar11 * 299 + (std::uint32_t)bVar61 * 0x72;
            auVar68._0_8_ =
                 CONCAT44(auVar58._4_4_ + (std::uint32_t)auVar69._2_2_ * 299 + (std::uint32_t)auVar77._2_2_ * 0x72,
                          auVar58._0_4_ + (std::uint32_t)auVar69._0_2_ * 299 + (std::uint32_t)auVar77._0_2_ * 0x72);
            auVar68._8_4_ = auVar58._8_4_ + (std::uint32_t)auVar69._4_2_ * 299 + (std::uint32_t)auVar77._4_2_ * 0x72;
            auVar68._12_4_ = auVar58._12_4_ + (std::uint32_t)auVar69._6_2_ * 299 + (std::uint32_t)auVar77._6_2_ * 0x72
            ;
            auVar71 = NEON_umull(auVar68._0_8_,0x10624dd310624dd3,4);
            auVar74 = NEON_umull(auVar72._0_8_,0x10624dd310624dd3,4);
            auVar58 = NEON_umull(auVar76._0_8_,0x10624dd310624dd3,4);
            auVar77 = NEON_umull(auVar73._0_8_,0x10624dd310624dd3,4);
            *(std::uint64_t *)(pbVar48 + 8) =
                 CONCAT17((char)(auVar76._8_8_ / 0x3e800000000),
                          CONCAT16((char)((auVar76._8_8_ & 0xffffffff) / 1000),
                                   CONCAT15((char)(auVar58._12_4_ >> 6),
                                            CONCAT14((char)(auVar58._4_4_ >> 6),
                                                     CONCAT13((char)(auVar73._8_8_ / 0x3e800000000),
                                                              CONCAT12((char)((auVar73._8_8_ &
                                                                              0xffffffff) / 1000),
                                                                       CONCAT11((char)(auVar77.
                                                  _12_4_ >> 6),(char)(auVar77._4_4_ >> 6))))))));
            *(std::uint64_t *)pbVar48 =
                 CONCAT17((char)((std::uint16_t)((auVar68._8_8_ >> 0x20) * 0x10624dd3 >> 0x20) >> 6),
                          CONCAT16((char)((auVar68._8_8_ & 0xffffffff) / 1000),
                                   CONCAT15((char)(auVar71._12_3_ >> 6),
                                            CONCAT14((char)(auVar71._4_3_ >> 6),
                                                     CONCAT13((char)(auVar72._8_8_ / 0x3e800000000),
                                                              CONCAT12((char)((auVar72._8_8_ &
                                                                              0xffffffff) / 1000),
                                                                       CONCAT11((char)(auVar74.
                                                  _12_4_ >> 6),(char)(auVar74._4_4_ >> 6))))))));
            uVar55 = uVar55 - 0x10;
            pbVar48 = pbVar48 + 0x10;
          } while (uVar55 != 0);
          pbVar48 = pbVar53;
          if (uVar1 == uVar52) goto LAB_005502f0;
        }
        do {
          pbVar48 = pbVar53 + 1;
          *pbVar53 = (byte)(((std::uint32_t)*pbVar54 * 299 + (std::uint32_t)pbVar54[1] * 0x24b +
                            (std::uint32_t)pbVar54[2] * 0x72) / 1000);
          pbVar54 = pbVar54 + 3;
          pbVar53 = pbVar48;
        } while (pbVar54 != pbVar49 + lVar3);
      }
LAB_005502f0:
      iVar47 = iVar47 + 1;
    } while (iVar47 < *(int *)(this + 0x20));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203022-1203232 @ 005504b0 */
void  common::BasicImage::create_rgb_from_grey_level(BasicImage *this,Image *param_1)

{
  std::uint8_t *puVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  std::uint8_t *puVar5;
  std::uint8_t *puVar6;
  std::uint64_t *puVar7;
  std::uint8_t *puVar8;
  std::uint8_t *puVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint8_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  
  this[0x38] = (BasicImage)0x1;
  delete_buffer(this);
  *(std::uint32_t *)(this + 0x34) = 3;
  uVar3 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x24) = uVar3;
  iVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(int *)(this + 0x20) = iVar4;
  *(int *)(this + 0x28) = *(int *)(this + 0x24) * 3;
  *(int *)(this + 0x10) = *(int *)(this + 0x24) * 3 * iVar4;
  puVar5 = (std::uint8_t *)_malloc_with_hook();
  *(std::uint8_t **)(this + 8) = puVar5;
  if (puVar5 == (std::uint8_t *)0x0) {
    puVar7 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar7 = "error while allocating image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar7,PTR_typeinfo_00bf8388,0);
  }
  *(std::uint8_t **)(this + 0x18) = puVar5;
  if (0 < *(int *)(this + 0x20)) {
    iVar4 = 0;
    do {
      puVar6 = (std::uint8_t *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar4);
      uVar2 = *(std::uint32_t *)(this + 0x24);
      uVar10 = (std::uint64_t)(int)uVar2;
      puVar8 = puVar5;
      if (uVar2 != 0) {
        puVar1 = puVar6 + uVar10;
        if ((0x1f < uVar2) && (puVar1 <= puVar5 || puVar5 + uVar10 * 3 <= puVar6)) {
          uVar11 = uVar10 & 0xffffffffffffffe0;
          puVar8 = puVar5 + uVar11 * 3;
          puVar7 = (std::uint64_t *)(puVar6 + 0x10);
          uVar12 = uVar11;
          do {
            uVar15 = puVar7[-1];
            uVar14 = puVar7[-2];
            uVar17 = puVar7[1];
            uVar16 = *puVar7;
            uVar13 = (std::uint8_t)uVar14;
            *puVar5 = uVar13;
            puVar5[1] = uVar13;
            puVar5[2] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 8);
            puVar5[3] = uVar13;
            puVar5[4] = uVar13;
            puVar5[5] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x10);
            puVar5[6] = uVar13;
            puVar5[7] = uVar13;
            puVar5[8] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x18);
            puVar5[9] = uVar13;
            puVar5[10] = uVar13;
            puVar5[0xb] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x20);
            puVar5[0xc] = uVar13;
            puVar5[0xd] = uVar13;
            puVar5[0xe] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x28);
            puVar5[0xf] = uVar13;
            puVar5[0x10] = uVar13;
            puVar5[0x11] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x30);
            puVar5[0x12] = uVar13;
            puVar5[0x13] = uVar13;
            puVar5[0x14] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar14 >> 0x38);
            puVar5[0x15] = uVar13;
            puVar5[0x16] = uVar13;
            puVar5[0x17] = uVar13;
            uVar13 = (std::uint8_t)uVar15;
            puVar5[0x18] = uVar13;
            puVar5[0x19] = uVar13;
            puVar5[0x1a] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 8);
            puVar5[0x1b] = uVar13;
            puVar5[0x1c] = uVar13;
            puVar5[0x1d] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x10);
            puVar5[0x1e] = uVar13;
            puVar5[0x1f] = uVar13;
            puVar5[0x20] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x18);
            puVar5[0x21] = uVar13;
            puVar5[0x22] = uVar13;
            puVar5[0x23] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x20);
            puVar5[0x24] = uVar13;
            puVar5[0x25] = uVar13;
            puVar5[0x26] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x28);
            puVar5[0x27] = uVar13;
            puVar5[0x28] = uVar13;
            puVar5[0x29] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x30);
            puVar5[0x2a] = uVar13;
            puVar5[0x2b] = uVar13;
            puVar5[0x2c] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar15 >> 0x38);
            puVar5[0x2d] = uVar13;
            puVar5[0x2e] = uVar13;
            puVar5[0x2f] = uVar13;
            uVar13 = (std::uint8_t)uVar16;
            puVar5[0x30] = uVar13;
            puVar5[0x31] = uVar13;
            puVar5[0x32] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 8);
            puVar5[0x33] = uVar13;
            puVar5[0x34] = uVar13;
            puVar5[0x35] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x10);
            puVar5[0x36] = uVar13;
            puVar5[0x37] = uVar13;
            puVar5[0x38] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x18);
            puVar5[0x39] = uVar13;
            puVar5[0x3a] = uVar13;
            puVar5[0x3b] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x20);
            puVar5[0x3c] = uVar13;
            puVar5[0x3d] = uVar13;
            puVar5[0x3e] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x28);
            puVar5[0x3f] = uVar13;
            puVar5[0x40] = uVar13;
            puVar5[0x41] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x30);
            puVar5[0x42] = uVar13;
            puVar5[0x43] = uVar13;
            puVar5[0x44] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar16 >> 0x38);
            puVar5[0x45] = uVar13;
            puVar5[0x46] = uVar13;
            puVar5[0x47] = uVar13;
            uVar13 = (std::uint8_t)uVar17;
            puVar5[0x48] = uVar13;
            puVar5[0x49] = uVar13;
            puVar5[0x4a] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 8);
            puVar5[0x4b] = uVar13;
            puVar5[0x4c] = uVar13;
            puVar5[0x4d] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x10);
            puVar5[0x4e] = uVar13;
            puVar5[0x4f] = uVar13;
            puVar5[0x50] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x18);
            puVar5[0x51] = uVar13;
            puVar5[0x52] = uVar13;
            puVar5[0x53] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x20);
            puVar5[0x54] = uVar13;
            puVar5[0x55] = uVar13;
            puVar5[0x56] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x28);
            puVar5[0x57] = uVar13;
            puVar5[0x58] = uVar13;
            puVar5[0x59] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x30);
            puVar5[0x5a] = uVar13;
            puVar5[0x5b] = uVar13;
            puVar5[0x5c] = uVar13;
            uVar13 = (std::uint8_t)((std::uint64_t)uVar17 >> 0x38);
            puVar5[0x5d] = uVar13;
            puVar5[0x5e] = uVar13;
            puVar5[0x5f] = uVar13;
            puVar7 = puVar7 + 4;
            uVar12 = uVar12 - 0x20;
            puVar5 = puVar5 + 0x60;
          } while (uVar12 != 0);
          puVar5 = puVar8;
          puVar6 = puVar6 + uVar11;
          if (uVar11 == uVar10) goto LAB_00550548;
        }
        do {
          *puVar5 = *puVar6;
          puVar5[1] = *puVar6;
          puVar9 = puVar6 + 1;
          puVar8 = puVar5 + 3;
          puVar5[2] = *puVar6;
          puVar5 = puVar8;
          puVar6 = puVar9;
        } while (puVar1 != puVar9);
      }
LAB_00550548:
      iVar4 = iVar4 + 1;
      puVar5 = puVar8;
    } while (iVar4 < *(int *)(this + 0x20));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203241-1203258 @ 00550658 */
void  common::BasicImage::get_first_line(BasicImage *this,void *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x34) == 2) {
    iVar1 = *(int *)(this + 0x24);
  }
  else if (*(int *)(this + 0x34) == 3) {
    iVar1 = *(int *)(this + 0x24) * 3;
  }
  else {
    iVar1 = 0;
  }
  *(void **)(this + 0x18) = *(void **)(this + 8);
  _memcpy(param_1,*(void **)(this + 8),(long)iVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203267-1203286 @ 0055069c */
void  common::BasicImage::get_next_line(BasicImage *this,void *param_1)

{
  void *pvVar1;
  int iVar2;
  
  if (*(int *)(this + 0x34) == 2) {
    iVar2 = *(int *)(this + 0x24);
  }
  else if (*(int *)(this + 0x34) == 3) {
    iVar2 = *(int *)(this + 0x24) * 3;
  }
  else {
    iVar2 = 0;
  }
  pvVar1 = (void *)(*(long *)(this + 0x18) + (long)iVar2);
  *(void **)(this + 0x18) = pvVar1;
  _memcpy(param_1,pvVar1,(long)iVar2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203295-1203310 @ 005506e4 */
void  common::BasicImage::from_color_to_grey(BasicImage *this,bool param_1)

{
  BasicImage aBStack_60 [64];
  
  BasicImage(aBStack_60);
  if (param_1) {
    create_normalized_grey_level_from_rgb(aBStack_60,(Image *)this);
  }
  else {
    create_grey_level_from_rgb(aBStack_60,(Image *)this);
  }
  (**(code **)(*(long *)this + 0x68))(this,aBStack_60);
  ~BasicImage(aBStack_60);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203319-1203329 @ 00550768 */
void  common::BasicImage::from_grey_to_color(BasicImage *this)

{
  BasicImage aBStack_60 [64];
  
  BasicImage(aBStack_60);
  create_rgb_from_grey_level(aBStack_60,(Image *)this);
  (**(code **)(*(long *)this + 0x68))(this,aBStack_60);
  ~BasicImage(aBStack_60);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203338-1203348 @ 005507d4 */
void  common::BasicImage::from_binary_to_grey(BasicImage *this)

{
  BasicImage aBStack_60 [64];
  
  BasicImage(aBStack_60);
  create_grey_level_from_binary(aBStack_60,(Image *)this);
  (**(code **)(*(long *)this + 0x68))(this,aBStack_60);
  ~BasicImage(aBStack_60);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203357-1203500 @ 00550840 */
void  common::BasicImage::from_gray_to_binary_by_setting_non_zero_values(BasicImage *this)

{
  std::uint32_t uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  std::uint32_t uVar6;
  int iVar7;
  std::uint64_t uVar8;
  std::uint32_t uVar9;
  long lVar10;
  std::uint32_t uVar11;
  std::uint64_t uVar12;
  byte *pbVar13;
  long lVar14;
  int iVar15;
  std::uint64_t uVar16;
  BasicImage aBStack_a0 [8];
  byte *local_98;
  
  BasicImage(aBStack_a0,*(std::uint32_t *)(this + 0x20),*(std::uint32_t *)(this + 0x24),1,
             *(std::uint32_t *)(this + 0x2c),*(std::uint32_t *)(this + 0x30));
  iVar4 = compute_byte_width(aBStack_a0,*(int *)(this + 0x24));
  uVar6 = *(std::uint32_t *)(this + 0x24);
  uVar11 = uVar6 + 7;
  if (-1 < (int)uVar6) {
    uVar11 = uVar6;
  }
  bVar3 = (uVar6 & 7) != 0;
  if (0 < *(int *)(this + 0x20)) {
    iVar2 = (iVar4 - ((int)uVar11 >> 3)) - (std::uint32_t)bVar3;
    lVar14 = *(long *)(this + 8);
    if (0 < iVar2) {
      iVar15 = 0;
      iVar4 = (iVar4 - ((int)uVar11 >> 3)) - (std::uint32_t)bVar3;
      uVar11 = iVar4 - 1;
      uVar12 = (std::uint64_t)uVar11 + 1;
      uVar16 = uVar12 & 0x1fffffffe;
      pbVar13 = local_98;
      do {
        if (0 < (int)uVar6) {
          lVar10 = 0;
          uVar9 = 0;
          do {
            if (*(char *)(lVar14 + lVar10) != '\0') {
              *pbVar13 = *pbVar13 | (&one_at_nth_position_in_byte)[(int)uVar9];
              uVar6 = *(std::uint32_t *)(this + 0x24);
            }
            if (uVar9 == 7) {
              pbVar13 = pbVar13 + 1;
            }
            uVar1 = 0;
            if (uVar9 != 7) {
              uVar1 = uVar9 + 1;
            }
            lVar10 = lVar10 + 1;
            uVar9 = uVar1;
          } while ((int)lVar10 < (int)uVar6);
          lVar14 = lVar14 + lVar10;
          if (0 < (int)uVar1) {
            if ((int)uVar1 < 8) {
              bVar5 = *pbVar13;
              uVar8 = (std::uint64_t)uVar1;
              do {
                bVar5 = bVar5 & *(byte *)((long)&zero_at_nth_position_in_byte + uVar8);
                *pbVar13 = bVar5;
                bVar3 = uVar8 < 7;
                uVar8 = uVar8 + 1;
              } while (bVar3);
            }
            pbVar13 = pbVar13 + 1;
          }
        }
        _bzero(pbVar13,(std::uint64_t)(iVar2 - 1) + 1);
        if (uVar11 == 0) {
          iVar7 = 0;
LAB_005509bc:
          iVar7 = iVar4 - iVar7;
          do {
            pbVar13 = pbVar13 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        else {
          pbVar13 = pbVar13 + uVar16;
          uVar8 = uVar16;
          do {
            uVar8 = uVar8 - 2;
          } while (uVar8 != 0);
          iVar7 = (int)uVar16;
          if (uVar12 != uVar16) goto LAB_005509bc;
        }
        iVar15 = iVar15 + 1;
        if (*(int *)(this + 0x20) <= iVar15) goto LAB_00550aa8;
        uVar6 = *(std::uint32_t *)(this + 0x24);
      } while( true );
    }
    iVar4 = 0;
    while( true ) {
      if (0 < (int)uVar6) {
        lVar10 = 0;
        uVar11 = 0;
        do {
          if (*(char *)(lVar14 + lVar10) != '\0') {
            *local_98 = *local_98 | (&one_at_nth_position_in_byte)[(int)uVar11];
            uVar6 = *(std::uint32_t *)(this + 0x24);
          }
          if (uVar11 == 7) {
            local_98 = local_98 + 1;
          }
          uVar9 = 0;
          if (uVar11 != 7) {
            uVar9 = uVar11 + 1;
          }
          lVar10 = lVar10 + 1;
          uVar11 = uVar9;
        } while ((int)lVar10 < (int)uVar6);
        lVar14 = lVar14 + lVar10;
        if (0 < (int)uVar9) {
          if ((int)uVar9 < 8) {
            bVar5 = *local_98;
            uVar12 = (std::uint64_t)uVar9;
            do {
              bVar5 = bVar5 & *(byte *)((long)&zero_at_nth_position_in_byte + uVar12);
              *local_98 = bVar5;
              bVar3 = uVar12 < 7;
              uVar12 = uVar12 + 1;
            } while (bVar3);
          }
          local_98 = local_98 + 1;
        }
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(this + 0x20) <= iVar4) break;
      uVar6 = *(std::uint32_t *)(this + 0x24);
    }
  }
LAB_00550aa8:
  (**(code **)(*(long *)this + 0x68))(this,aBStack_a0);
  ~BasicImage(aBStack_a0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203509-1203652 @ 00550b00 */
void  common::BasicImage::from_grey_to_binary(BasicImage *this,int param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  std::uint32_t uVar6;
  int iVar7;
  std::uint64_t uVar8;
  std::uint32_t uVar9;
  long lVar10;
  std::uint32_t uVar11;
  std::uint64_t uVar12;
  byte *pbVar13;
  long lVar14;
  int iVar15;
  std::uint64_t uVar16;
  BasicImage aBStack_a0 [8];
  byte *local_98;
  
  BasicImage(aBStack_a0,*(std::uint32_t *)(this + 0x20),*(std::uint32_t *)(this + 0x24),1,
             *(std::uint32_t *)(this + 0x2c),*(std::uint32_t *)(this + 0x30));
  iVar4 = compute_byte_width(aBStack_a0,*(int *)(this + 0x24));
  uVar6 = *(std::uint32_t *)(this + 0x24);
  uVar11 = uVar6 + 7;
  if (-1 < (int)uVar6) {
    uVar11 = uVar6;
  }
  bVar3 = (uVar6 & 7) != 0;
  if (0 < *(int *)(this + 0x20)) {
    iVar2 = (iVar4 - ((int)uVar11 >> 3)) - (std::uint32_t)bVar3;
    lVar14 = *(long *)(this + 8);
    if (0 < iVar2) {
      iVar15 = 0;
      iVar4 = (iVar4 - ((int)uVar11 >> 3)) - (std::uint32_t)bVar3;
      uVar11 = iVar4 - 1;
      uVar12 = (std::uint64_t)uVar11 + 1;
      uVar16 = uVar12 & 0x1fffffffe;
      pbVar13 = local_98;
      do {
        if (0 < (int)uVar6) {
          lVar10 = 0;
          uVar9 = 0;
          do {
            if ((int)(std::uint32_t)*(byte *)(lVar14 + lVar10) <= param_1) {
              *pbVar13 = *pbVar13 | (&one_at_nth_position_in_byte)[(int)uVar9];
              uVar6 = *(std::uint32_t *)(this + 0x24);
            }
            if (uVar9 == 7) {
              pbVar13 = pbVar13 + 1;
            }
            uVar1 = 0;
            if (uVar9 != 7) {
              uVar1 = uVar9 + 1;
            }
            lVar10 = lVar10 + 1;
            uVar9 = uVar1;
          } while ((int)lVar10 < (int)uVar6);
          lVar14 = lVar14 + lVar10;
          if (0 < (int)uVar1) {
            if ((int)uVar1 < 8) {
              bVar5 = *pbVar13;
              uVar8 = (std::uint64_t)uVar1;
              do {
                bVar5 = bVar5 & *(byte *)((long)&zero_at_nth_position_in_byte + uVar8);
                *pbVar13 = bVar5;
                bVar3 = uVar8 < 7;
                uVar8 = uVar8 + 1;
              } while (bVar3);
            }
            pbVar13 = pbVar13 + 1;
          }
        }
        _bzero(pbVar13,(std::uint64_t)(iVar2 - 1) + 1);
        if (uVar11 == 0) {
          uVar8 = 0;
LAB_00550c88:
          iVar7 = iVar4 - (int)uVar8;
          do {
            pbVar13 = pbVar13 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        else {
          pbVar13 = pbVar13 + uVar16;
          uVar8 = uVar16;
          do {
            uVar8 = uVar8 - 2;
          } while (uVar8 != 0);
          uVar8 = uVar16;
          if (uVar12 != uVar16) goto LAB_00550c88;
        }
        iVar15 = iVar15 + 1;
        if (*(int *)(this + 0x20) <= iVar15) goto LAB_00550d7c;
        uVar6 = *(std::uint32_t *)(this + 0x24);
      } while( true );
    }
    iVar4 = 0;
    while( true ) {
      if (0 < (int)uVar6) {
        lVar10 = 0;
        uVar11 = 0;
        do {
          if ((int)(std::uint32_t)*(byte *)(lVar14 + lVar10) <= param_1) {
            *local_98 = *local_98 | (&one_at_nth_position_in_byte)[(int)uVar11];
            uVar6 = *(std::uint32_t *)(this + 0x24);
          }
          if (uVar11 == 7) {
            local_98 = local_98 + 1;
          }
          uVar9 = 0;
          if (uVar11 != 7) {
            uVar9 = uVar11 + 1;
          }
          lVar10 = lVar10 + 1;
          uVar11 = uVar9;
        } while ((int)lVar10 < (int)uVar6);
        lVar14 = lVar14 + lVar10;
        if (0 < (int)uVar9) {
          if ((int)uVar9 < 8) {
            bVar5 = *local_98;
            uVar12 = (std::uint64_t)uVar9;
            do {
              bVar5 = bVar5 & *(byte *)((long)&zero_at_nth_position_in_byte + uVar12);
              *local_98 = bVar5;
              bVar3 = uVar12 < 7;
              uVar12 = uVar12 + 1;
            } while (bVar3);
          }
          local_98 = local_98 + 1;
        }
      }
      iVar4 = iVar4 + 1;
      if (*(int *)(this + 0x20) <= iVar4) break;
      uVar6 = *(std::uint32_t *)(this + 0x24);
    }
  }
LAB_00550d7c:
  (**(code **)(*(long *)this + 0x68))(this,aBStack_a0);
  ~BasicImage(aBStack_a0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203662-1203766 @ 00550dd4 */
int 
common::BasicImage::process_horizontal_segment_left_to_right_from_point
          (BasicImage *this,int param_1,int *param_2,int *param_3,int *param_4,vector *param_5,
          int *param_6)

{
  std::uint64_t uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  double dVar8;
  int *piVar9;
  std::uint64_t uVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  
  iVar5 = (**(code **)(*(long *)this + 0x18))();
  iVar6 = 1;
  *param_6 = 1;
  iVar14 = *param_2;
  *param_4 = 0;
  iVar15 = *param_2;
  piVar9 = *(int **)param_5;
  *piVar9 = *param_3;
  piVar9[1] = iVar15;
  lVar7 = (**(code **)(*(long *)this + 0x40))(this,iVar14);
  iVar15 = *param_3;
  if (iVar15 + 1 < iVar5) {
    lVar13 = 0;
    pcVar11 = (char *)(lVar7 + iVar15);
    uVar1 = 1;
    do {
      uVar10 = uVar1;
      pcVar12 = pcVar11 + 1;
      if (*pcVar12 == -1) {
        piVar9 = param_4;
        if ((iVar14 < 1) ||
           (pcVar11 = pcVar12 + -(long)*(int *)(this + 0x28), iVar6 = iVar14 + -1,
           pcVar12[-(long)*(int *)(this + 0x28)] != '\0')) {
          iVar6 = (**(code **)(*(long *)this + 0x10))(this);
          if ((iVar6 <= iVar14 + 1) ||
             (pcVar11 = pcVar12 + *(int *)(this + 0x28), iVar6 = iVar14 + 1,
             pcVar12[*(int *)(this + 0x28)] != '\0')) break;
        }
LAB_00550e90:
        *piVar9 = *piVar9 + 1;
        iVar14 = iVar6;
      }
      else {
        piVar9 = param_6;
        pcVar11 = pcVar12;
        iVar6 = iVar14;
        if (*param_4 == 0) goto LAB_00550e90;
      }
      lVar7 = *(long *)param_5;
      *(int *)(lVar7 + lVar13 + 8) = iVar15 + (int)uVar10;
      *(int *)(lVar7 + lVar13 + 0xc) = iVar14;
      uVar1 = uVar10 + 1;
      lVar13 = lVar13 + 8;
      uVar10 = (std::uint64_t)(std::uint32_t)(iVar5 - iVar15);
    } while ((std::uint32_t)(iVar5 - iVar15) != uVar1);
    iVar6 = (int)uVar10;
    iVar15 = *param_3;
  }
  iVar5 = *param_2;
  lVar7 = (long)iVar6;
  iVar14 = iVar6 + 1;
  piVar9 = (int *)(*(long *)param_5 + (long)iVar6 * 8 + -4);
  do {
    if (lVar7 < param_1) {
      return 0;
    }
    lVar7 = lVar7 + -1;
    iVar6 = piVar9[-1];
    iVar2 = *piVar9;
    iVar3 = iVar2 - iVar5;
    if (iVar3 == 0) {
      dVar8 = 90.0;
    }
    else {
      dVar8 = (double)_atan((double)(iVar6 - iVar15) / (double)iVar3);
      dVar8 = dVar8 * 57.295779;
    }
    dVar16 = -dVar8;
    if (0.0 <= dVar8) {
      dVar16 = dVar8;
    }
    iVar14 = iVar14 + -1;
    piVar9 = piVar9 + -2;
    bVar4 = false;
    if ((80.0 < dVar16) && (bVar4 = false, !NAN(dVar16))) {
      bVar4 = dVar16 < 100.0;
    }
  } while (!bVar4);
  *param_2 = iVar2;
  *param_3 = iVar6;
  return iVar14;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203776-1203882 @ 0055100c */
int 
common::BasicImage::process_horizontal_segment_right_to_left_from_point
          (BasicImage *this,int param_1,int *param_2,int *param_3,int *param_4,vector *param_5,
          int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  double dVar7;
  std::uint32_t uVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  double dVar16;
  
  *param_7 = 1;
  iVar13 = *param_2;
  *param_4 = 0;
  iVar15 = *param_2;
  piVar10 = *(int **)param_5;
  *piVar10 = *param_3;
  piVar10[1] = iVar15;
  lVar6 = (**(code **)(*(long *)this + 0x40))(this,iVar13);
  iVar15 = *param_3;
  if (iVar15 - param_6 == 0 || iVar15 < param_6) {
    uVar8 = 1;
  }
  else {
    lVar14 = 0;
    pcVar11 = (char *)(lVar6 + iVar15);
    uVar8 = (iVar15 - param_6) + 1;
    lVar6 = -1;
    do {
      pcVar12 = pcVar11 + -1;
      if (*pcVar12 == -1) {
        piVar10 = param_4;
        if ((iVar13 < 1) ||
           (pcVar11 = pcVar12 + -(long)*(int *)(this + 0x28), iVar5 = iVar13 + -1,
           pcVar12[-(long)*(int *)(this + 0x28)] != '\0')) {
          iVar5 = (**(code **)(*(long *)this + 0x10))(this);
          if ((iVar5 <= iVar13 + 1) ||
             (pcVar11 = pcVar12 + *(int *)(this + 0x28), iVar5 = iVar13 + 1,
             pcVar12[*(int *)(this + 0x28)] != '\0')) {
            uVar8 = -(int)lVar6;
            break;
          }
        }
LAB_005510bc:
        *piVar10 = *piVar10 + 1;
        iVar13 = iVar5;
      }
      else {
        piVar10 = param_7;
        pcVar11 = pcVar12;
        iVar5 = iVar13;
        if (*param_4 == 0) goto LAB_005510bc;
      }
      lVar9 = *(long *)param_5;
      *(int *)(lVar9 + lVar14 + 8) = iVar15 + (int)lVar6;
      *(int *)(lVar9 + lVar14 + 0xc) = iVar13;
      lVar6 = lVar6 + -1;
      lVar14 = lVar14 + 8;
    } while (-lVar6 != (std::uint64_t)uVar8);
    iVar15 = *param_3;
  }
  iVar5 = *param_2;
  lVar6 = (long)(int)uVar8;
  iVar13 = uVar8 + 1;
  piVar10 = (int *)(*(long *)param_5 + (long)(int)uVar8 * 8 + -4);
  do {
    if (lVar6 < param_1) {
      return 0;
    }
    lVar6 = lVar6 + -1;
    iVar1 = piVar10[-1];
    iVar2 = *piVar10;
    iVar3 = iVar2 - iVar5;
    if (iVar3 == 0) {
      dVar7 = 90.0;
    }
    else {
      dVar7 = (double)_atan((double)(iVar1 - iVar15) / (double)iVar3);
      dVar7 = dVar7 * 57.295779;
    }
    dVar16 = -dVar7;
    if (0.0 <= dVar7) {
      dVar16 = dVar7;
    }
    iVar13 = iVar13 + -1;
    piVar10 = piVar10 + -2;
    bVar4 = false;
    if ((80.0 < dVar16) && (bVar4 = false, !NAN(dVar16))) {
      bVar4 = dVar16 < 100.0;
    }
  } while (!bVar4);
  *param_2 = iVar2;
  *param_3 = iVar1;
  return iVar13;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203892-1203984 @ 00551248 */
std::uint64_t 
common::BasicImage::process_vertical_segment_from_point_downward
          (BasicImage *this,int param_1,int *param_2,int *param_3,int *param_4,vector *param_5,
          int *param_6)

{
  std::uint64_t uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  *param_6 = 1;
  iVar12 = *param_3;
  *param_4 = 0;
  iVar2 = *param_2;
  piVar6 = *(int **)param_5;
  *piVar6 = *param_3;
  piVar6[1] = iVar2;
  lVar5 = (**(code **)(*(long *)this + 0x40))(this,*param_2 + 1);
  iVar2 = *param_2;
  uVar8 = 1;
  if (iVar2 + 1 < iVar4 + -1) {
    lVar11 = 0;
    pcVar10 = (char *)(lVar5 + iVar12);
    uVar7 = (std::uint64_t)(std::uint32_t)((iVar4 + -1) - iVar2);
    uVar1 = 1;
    do {
      uVar8 = uVar1;
      if (*pcVar10 == -1) {
        piVar6 = param_4;
        if ((iVar12 < 1) || (pcVar9 = pcVar10 + -1, iVar4 = iVar12 + -1, pcVar10[-1] != '\0')) {
          iVar4 = (**(code **)(*(long *)this + 0x18))(this);
          if ((iVar4 <= iVar12 + 1) ||
             (pcVar9 = pcVar10 + 1, iVar4 = iVar12 + 1, pcVar10[1] != '\0')) break;
        }
LAB_00551314:
        *piVar6 = *piVar6 + 1;
        iVar12 = iVar4;
      }
      else {
        piVar6 = param_6;
        pcVar9 = pcVar10;
        iVar4 = iVar12;
        if (*param_4 == 0) goto LAB_00551314;
      }
      lVar5 = *(long *)param_5;
      *(int *)(lVar5 + lVar11 + 8) = iVar12;
      *(int *)(lVar5 + lVar11 + 0xc) = iVar2 + (int)uVar8;
      uVar1 = uVar8 + 1;
      pcVar10 = pcVar9 + *(int *)(this + 0x28);
      lVar11 = lVar11 + 8;
      uVar8 = uVar7;
    } while (uVar7 != uVar1);
  }
  if (param_1 <= (int)uVar8) {
    lVar5 = *(long *)param_5 + (long)(int)uVar8 * 8;
    iVar12 = *(int *)(lVar5 + -8);
    iVar2 = *(int *)(lVar5 + -4);
    iVar4 = iVar12 - *param_3;
    if (iVar4 == 0) {
      dVar13 = 90.0;
    }
    else {
      dVar13 = (double)_atan((double)(iVar2 - *param_2) / (double)iVar4);
      dVar13 = dVar13 * 57.295779;
    }
    dVar14 = -dVar13;
    if (0.0 <= dVar13) {
      dVar14 = dVar13;
    }
    bVar3 = false;
    if ((80.0 < dVar14) && (bVar3 = false, !NAN(dVar14))) {
      bVar3 = dVar14 < 100.0;
    }
    if (bVar3) {
      *param_2 = iVar2;
      *param_3 = iVar12;
      return uVar8;
    }
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1203995-1204095 @ 00551468 */
std::uint64_t 
common::BasicImage::process_vertical_segment_from_point_upward
          (BasicImage *this,int param_1,int *param_2,int *param_3,int *param_4,vector *param_5,
          int param_6,int *param_7)

{
  std::uint32_t uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  std::uint64_t uVar6;
  long lVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  
  *param_7 = 0;
  iVar12 = *param_3;
  *param_4 = 0;
  iVar2 = *param_2;
  piVar8 = *(int **)param_5;
  *piVar8 = *param_3;
  piVar8[1] = iVar2;
  lVar5 = (**(code **)(*(long *)this + 0x40))(this,*param_2 + -1);
  iVar2 = *param_2;
  if (param_6 < iVar2) {
    lVar11 = 0;
    pcVar10 = (char *)(lVar5 + iVar12);
    uVar1 = (iVar2 - param_6) + 1;
    uVar6 = (std::uint64_t)uVar1;
    lVar5 = -1;
    do {
      if (*pcVar10 == -1) {
        piVar8 = param_4;
        if ((iVar12 < 1) || (pcVar9 = pcVar10 + -1, iVar4 = iVar12 + -1, pcVar10[-1] != '\0')) {
          iVar4 = (**(code **)(*(long *)this + 0x18))(this);
          if ((iVar4 <= iVar12 + 1) ||
             (pcVar9 = pcVar10 + 1, iVar4 = iVar12 + 1, pcVar10[1] != '\0')) {
            uVar1 = -(int)lVar5;
            uVar6 = (std::uint64_t)uVar1;
            break;
          }
        }
LAB_00551520:
        *piVar8 = *piVar8 + 1;
        iVar12 = iVar4;
      }
      else {
        piVar8 = param_7;
        pcVar9 = pcVar10;
        iVar4 = iVar12;
        if (*param_4 == 0) goto LAB_00551520;
      }
      lVar7 = *(long *)param_5;
      *(int *)(lVar7 + lVar11 + 8) = iVar12;
      *(int *)(lVar7 + lVar11 + 0xc) = iVar2 + (int)lVar5;
      pcVar10 = pcVar9 + -(long)*(int *)(this + 0x28);
      lVar5 = lVar5 + -1;
      lVar11 = lVar11 + 8;
    } while (-lVar5 != uVar6);
    if ((int)uVar1 < param_1) {
      return 0;
    }
  }
  else {
    uVar6 = 1;
    if (1 < param_1) {
      return 0;
    }
  }
  lVar5 = *(long *)param_5 + (long)(int)uVar6 * 8;
  iVar12 = *(int *)(lVar5 + -8);
  iVar2 = *(int *)(lVar5 + -4);
  iVar4 = iVar12 - *param_3;
  if (iVar4 == 0) {
    dVar13 = 90.0;
  }
  else {
    dVar13 = (double)_atan((double)(iVar2 - *param_2) / (double)iVar4);
    dVar13 = dVar13 * 57.295779;
  }
  dVar14 = -dVar13;
  if (0.0 <= dVar13) {
    dVar14 = dVar13;
  }
  bVar3 = false;
  if ((80.0 < dVar14) && (bVar3 = false, !NAN(dVar14))) {
    bVar3 = dVar14 < 100.0;
  }
  if (!bVar3) {
    return 0;
  }
  *param_2 = iVar2;
  *param_3 = iVar12;
  return uVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204104-1204213 @ 0055169c */
void  common::BasicImage::vertical_projection(BasicImage *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  std::uint32_t uVar4;
  long lVar5;
  std::uint32_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  long lVar9;
  std::uint32_t uVar10;
  long lVar11;
  std::uint64_t uVar12;
  
  *(std::uint64_t *)(param_1 + 8) = *(std::uint64_t *)param_1;
  iVar2 = (**(code **)(*(long *)this + 0x18))();
  iVar3 = (**(code **)(*(long *)this + 0x10))(this);
  uVar4 = (**(code **)(*(long *)this + 0x20))(this);
  uVar7 = (std::uint64_t)iVar2;
  uVar8 = *(long *)(param_1 + 8) - *(long *)param_1 >> 2;
  if (uVar8 < uVar7) {
    std::vector<int,std::allocator<int>>::append
              ((vector<int,std::allocator<int>> *)param_1,uVar7 - uVar8);
  }
  else if (uVar8 != uVar7) {
    *(std::uint64_t *)(param_1 + 8) = *(long *)param_1 + uVar7 * 4;
  }
  if (0 < (int)uVar4) {
    if (iVar3 < 1) {
      do {
        (**(code **)(*(long *)this + 0x40))(this,0);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      uVar7 = 0;
      uVar6 = 0;
      do {
        uVar12 = (std::uint64_t)uVar6;
        lVar5 = (**(code **)(*(long *)this + 0x40))(this,0);
        uVar8 = uVar12 | 3;
        iVar2 = iVar3;
        do {
          lVar9 = *(long *)param_1;
          cVar1 = *(char *)(lVar5 + uVar7);
          uVar10 = (std::uint32_t)cVar1;
          if (cVar1 < 0) {
            *(int *)(lVar9 + uVar12 * 4) = *(int *)(lVar9 + uVar12 * 4) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 6 & 1) == 0) goto LAB_005517b4;
LAB_005517e8:
            lVar11 = (uVar12 | 1) * 4;
            *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 5 & 1) == 0) goto LAB_005517b8;
LAB_00551800:
            lVar11 = ((uVar12 | 1) + 1) * 4;
            *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 4 & 1) == 0) goto LAB_005517bc;
LAB_00551818:
            *(int *)(lVar9 + uVar8 * 4) = *(int *)(lVar9 + uVar8 * 4) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 3 & 1) == 0) goto LAB_005517c0;
LAB_00551830:
            lVar11 = (uVar8 + 1) * 4;
            *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 2 & 1) == 0) goto LAB_005517c4;
LAB_00551848:
            lVar11 = (uVar8 + 2) * 4;
            *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            uVar10 = (std::uint32_t)*(byte *)(lVar5 + uVar7);
            if ((*(byte *)(lVar5 + uVar7) >> 1 & 1) == 0) goto LAB_005517c8;
LAB_00551860:
            lVar11 = (uVar8 + 3) * 4;
            *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            if ((*(byte *)(lVar5 + uVar7) & 1) != 0) goto LAB_00551878;
          }
          else {
            if (((std::uint32_t)(int)cVar1 >> 6 & 1) != 0) goto LAB_005517e8;
LAB_005517b4:
            if ((uVar10 >> 5 & 1) != 0) goto LAB_00551800;
LAB_005517b8:
            if ((uVar10 >> 4 & 1) != 0) goto LAB_00551818;
LAB_005517bc:
            if ((uVar10 >> 3 & 1) != 0) goto LAB_00551830;
LAB_005517c0:
            if ((uVar10 >> 2 & 1) != 0) goto LAB_00551848;
LAB_005517c4:
            if ((uVar10 >> 1 & 1) != 0) goto LAB_00551860;
LAB_005517c8:
            if ((uVar10 & 1) != 0) {
LAB_00551878:
              lVar11 = (uVar12 | 7) * 4;
              *(int *)(lVar9 + lVar11) = *(int *)(lVar9 + lVar11) + 1;
            }
          }
          lVar5 = lVar5 + (std::uint64_t)uVar4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        uVar7 = uVar7 + 1;
        uVar6 = uVar6 + 8;
      } while (uVar7 != uVar4);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204222-1204293 @ 005518bc */
void  common::BasicImage::horizontal_projection(BasicImage *this,vector *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  byte *pbVar3;
  std::uint64_t uVar4;
  void *pvVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  std::uint64_t uVar11;
  
  *(std::uint64_t *)(param_1 + 8) = *(std::uint64_t *)param_1;
  uVar1 = (**(code **)(*(long *)this + 0x10))();
  iVar2 = (**(code **)(*(long *)this + 0x20))(this);
  uVar11 = (std::uint64_t)(int)uVar1;
  uVar6 = *(long *)(param_1 + 8) - *(long *)param_1 >> 2;
  if (uVar6 < uVar11) {
    std::vector<int,std::allocator<int>>::append
              ((vector<int,std::allocator<int>> *)param_1,uVar11 - uVar6);
  }
  else if (uVar6 != uVar11) {
    *(std::uint64_t *)(param_1 + 8) = *(long *)param_1 + uVar11 * 4;
  }
  pbVar3 = (byte *)(**(code **)(*(long *)this + 0x40))(this,0);
  if (0 < (int)uVar1) {
    pvVar5 = *(void **)param_1;
    if (iVar2 < 1) {
      _bzero(pvVar5,(std::uint64_t)uVar1 << 2);
    }
    else {
      uVar11 = 0;
      uVar6 = (std::uint64_t)(iVar2 - 1U) + 1;
      uVar7 = uVar6 & 0x1fffffffe;
      do {
        if (iVar2 - 1U == 0) {
          iVar10 = 0;
          iVar9 = 0;
          pbVar8 = pbVar3;
LAB_005519ec:
          iVar10 = iVar2 - iVar10;
          do {
            iVar9 = iVar9 + (std::uint32_t)(byte)(&nb_black_pixels_one_byte)[*pbVar8];
            iVar10 = iVar10 + -1;
            pbVar8 = pbVar8 + 1;
          } while (iVar10 != 0);
        }
        else {
          uVar4 = 0;
          iVar10 = 0;
          iVar9 = 0;
          pbVar8 = pbVar3 + uVar7;
          do {
            iVar10 = iVar10 + (std::uint32_t)(byte)(&nb_black_pixels_one_byte)[pbVar3[uVar4]];
            iVar9 = iVar9 + (std::uint32_t)(byte)(&nb_black_pixels_one_byte)[(pbVar3 + uVar4)[1]];
            uVar4 = uVar4 + 2;
          } while (uVar7 != uVar4);
          iVar9 = iVar9 + iVar10;
          iVar10 = (int)uVar7;
          if (uVar6 != uVar7) goto LAB_005519ec;
        }
        pbVar3 = pbVar3 + uVar6;
        *(int *)((long)pvVar5 + uVar11 * 4) = iVar9;
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar1);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204302-1204450 @ 00551a28 */
void 
common::BasicImage::slow_image_stats
          (BasicImage *this,double *param_1,double *param_2,double *param_3,double *param_4)

{
  std::uint32_t uVar1;
  long lVar2;
  long lVar3;
  std::uint64_t uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  std::uint32_t uVar8;
  std::uint64_t uVar9;
  long lVar10;
  long lVar11;
  std::uint64_t uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  std::uint32_t uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
  iVar7 = (**(code **)(*(long *)this + 0x10))();
  uVar8 = (**(code **)(*(long *)this + 0x18))(this);
  if ((0 < iVar7) && (0 < (int)uVar8)) {
    lVar18 = 0;
    lVar17 = 0;
    lVar16 = 0;
    lVar20 = 0;
    lVar15 = 0;
    iVar19 = 0;
    uVar9 = (long)(int)uVar8 & 0xfffffffffffffffe;
    do {
      lVar10 = *(long *)(this + 8) + (long)*(int *)(this + 0x28) * (long)(int)lVar20;
      lVar11 = lVar20 * lVar20;
      if (1 < uVar8) {
        uVar12 = 0;
        lVar13 = 0;
        lVar14 = 0;
        lVar21 = 0;
        lVar22 = 0;
        iVar23 = 0;
        do {
          uVar1 = (std::uint32_t)uVar12 & 6;
          uVar24 = (std::uint32_t)*(byte *)(lVar10 + ((int)(std::uint32_t)uVar12 >> 3));
          bVar6 = (1 << (std::uint64_t)(uVar1 ^ 7) & uVar24) != 0;
          if (bVar6) {
            iVar19 = iVar19 + 1;
          }
          lVar5 = 0;
          if (bVar6) {
            lVar5 = lVar11;
          }
          lVar2 = 0;
          if (bVar6) {
            lVar2 = uVar12 * uVar12;
          }
          lVar3 = 0;
          if (bVar6) {
            lVar3 = lVar20;
          }
          uVar4 = 0;
          if (bVar6) {
            uVar4 = uVar12;
          }
          bVar6 = (1 << (std::uint64_t)(uVar1 ^ 6) & uVar24) != 0;
          if (bVar6) {
            iVar23 = iVar23 + 1;
          }
          lVar15 = lVar15 + lVar5;
          lVar5 = 0;
          if (bVar6) {
            lVar5 = lVar11;
          }
          lVar22 = lVar22 + lVar5;
          lVar16 = lVar16 + lVar2;
          lVar5 = 0;
          if (bVar6) {
            lVar5 = (uVar12 + 1) * (uVar12 + 1);
          }
          lVar21 = lVar21 + lVar5;
          lVar17 = lVar17 + lVar3;
          lVar5 = 0;
          if (bVar6) {
            lVar5 = lVar20;
          }
          lVar14 = lVar14 + lVar5;
          lVar18 = lVar18 + uVar4;
          lVar5 = 0;
          if (bVar6) {
            lVar5 = uVar12 + 1;
          }
          lVar13 = lVar13 + lVar5;
          uVar12 = uVar12 + 2;
        } while (uVar12 != uVar9);
        iVar19 = iVar23 + iVar19;
        lVar15 = lVar22 + lVar15;
        lVar16 = lVar21 + lVar16;
        lVar17 = lVar14 + lVar17;
        lVar18 = lVar13 + lVar18;
        uVar12 = uVar9;
        goto joined_r0x00551b9c;
      }
      uVar12 = 0;
      do {
        if ((*(byte *)(lVar10 + ((int)(std::uint32_t)uVar12 >> 3)) >> (std::uint64_t)(~(std::uint32_t)uVar12 & 7) & 1) != 0) {
          iVar19 = iVar19 + 1;
          lVar18 = lVar18 + uVar12;
          lVar17 = lVar17 + lVar20;
          lVar16 = lVar16 + uVar12 * uVar12;
          lVar15 = lVar15 + lVar11;
        }
        uVar12 = uVar12 + 1;
joined_r0x00551b9c:
      } while (uVar12 != (long)(int)uVar8);
      lVar20 = lVar20 + 1;
    } while (lVar20 != iVar7);
    if (iVar19 != 0) {
      dVar25 = (double)lVar18;
      dVar26 = (double)iVar19;
      *param_1 = dVar25 / dVar26;
      dVar27 = (double)lVar17;
      *param_2 = dVar27 / dVar26;
      *param_3 = SQRT(((double)lVar16 - (dVar25 * dVar25) / dVar26) / dVar26);
      *param_4 = SQRT(((double)lVar15 - (dVar27 * dVar27) / dVar26) / dVar26);
      *param_3 = *param_3 + 0.25;
      dVar25 = *param_4 + 0.25;
      goto LAB_00551c88;
    }
  }
  *param_1 = 0.0;
  *param_2 = 0.0;
  dVar25 = 0.0;
  *param_3 = 0.0;
LAB_00551c88:
  *param_4 = dVar25;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204459-1204629 @ 00551cac */
void 
common::BasicImage::binarize_in_grey_level(BasicImage *this,std::uint8_t param_1,bool param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  std::uint32_t uVar3;
  std::uint64_t uVar4;
  byte *pbVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  
  pbVar5 = *(byte **)(this + 8);
  uVar4 = (long)*(int *)(this + 0x28) * (long)*(int *)(this + 0x20);
  uVar3 = (std::uint32_t)uVar4;
  if (param_2) {
    if (uVar3 != 0) {
      pbVar2 = pbVar5;
      if (0x1f < uVar3) {
        uVar6 = uVar4 & 0xffffffffffffffe0;
        pbVar2 = pbVar5 + 0x10;
        uVar7 = uVar6;
        do {
          uVar9 = *(std::uint64_t *)(pbVar2 + -8);
          uVar8 = *(std::uint64_t *)(pbVar2 + -0x10);
          uVar11 = *(std::uint64_t *)(pbVar2 + 8);
          uVar10 = *(std::uint64_t *)pbVar2;
          *(std::uint64_t *)(pbVar2 + -8) =
               CONCAT17(-((byte)((std::uint64_t)uVar9 >> 0x38) < param_1),
                        CONCAT16(-((byte)((std::uint64_t)uVar9 >> 0x30) < param_1),
                                 CONCAT15(-((byte)((std::uint64_t)uVar9 >> 0x28) < param_1),
                                          CONCAT14(-((byte)((std::uint64_t)uVar9 >> 0x20) < param_1),
                                                   CONCAT13(-((byte)((std::uint64_t)uVar9 >> 0x18) < param_1
                                                             ),CONCAT12(-((byte)((std::uint64_t)uVar9 >>
                                                                                0x10) < param_1),
                                                                        CONCAT11(-((byte)((std::uint64_t)
                                                  uVar9 >> 8) < param_1),-((byte)uVar9 < param_1))))
                                                  ))));
          *(std::uint64_t *)(pbVar2 + -0x10) =
               CONCAT17(-((byte)((std::uint64_t)uVar8 >> 0x38) < param_1),
                        CONCAT16(-((byte)((std::uint64_t)uVar8 >> 0x30) < param_1),
                                 CONCAT15(-((byte)((std::uint64_t)uVar8 >> 0x28) < param_1),
                                          CONCAT14(-((byte)((std::uint64_t)uVar8 >> 0x20) < param_1),
                                                   CONCAT13(-((byte)((std::uint64_t)uVar8 >> 0x18) < param_1
                                                             ),CONCAT12(-((byte)((std::uint64_t)uVar8 >>
                                                                                0x10) < param_1),
                                                                        CONCAT11(-((byte)((std::uint64_t)
                                                  uVar8 >> 8) < param_1),-((byte)uVar8 < param_1))))
                                                  ))));
          *(std::uint64_t *)(pbVar2 + 8) =
               CONCAT17(-((byte)((std::uint64_t)uVar11 >> 0x38) < param_1),
                        CONCAT16(-((byte)((std::uint64_t)uVar11 >> 0x30) < param_1),
                                 CONCAT15(-((byte)((std::uint64_t)uVar11 >> 0x28) < param_1),
                                          CONCAT14(-((byte)((std::uint64_t)uVar11 >> 0x20) < param_1),
                                                   CONCAT13(-((byte)((std::uint64_t)uVar11 >> 0x18) <
                                                             param_1),
                                                            CONCAT12(-((byte)((std::uint64_t)uVar11 >> 0x10)
                                                                      < param_1),
                                                                     CONCAT11(-((byte)((std::uint64_t)uVar11
                                                                                      >> 8) <
                                                                               param_1),
                                                                              -((byte)uVar11 <
                                                                               param_1))))))));
          *(std::uint64_t *)pbVar2 =
               CONCAT17(-((byte)((std::uint64_t)uVar10 >> 0x38) < param_1),
                        CONCAT16(-((byte)((std::uint64_t)uVar10 >> 0x30) < param_1),
                                 CONCAT15(-((byte)((std::uint64_t)uVar10 >> 0x28) < param_1),
                                          CONCAT14(-((byte)((std::uint64_t)uVar10 >> 0x20) < param_1),
                                                   CONCAT13(-((byte)((std::uint64_t)uVar10 >> 0x18) <
                                                             param_1),
                                                            CONCAT12(-((byte)((std::uint64_t)uVar10 >> 0x10)
                                                                      < param_1),
                                                                     CONCAT11(-((byte)((std::uint64_t)uVar10
                                                                                      >> 8) <
                                                                               param_1),
                                                                              -((byte)uVar10 <
                                                                               param_1))))))));
          pbVar2 = pbVar2 + 0x20;
          uVar7 = uVar7 - 0x20;
        } while (uVar7 != 0);
        pbVar2 = pbVar5 + uVar6;
        if (uVar6 == uVar4) {
          return;
        }
      }
      do {
        pbVar1 = pbVar2 + 1;
        *pbVar2 = -(*pbVar2 < param_1);
        pbVar2 = pbVar1;
      } while (pbVar5 + uVar4 != pbVar1);
    }
  }
  else if (uVar3 != 0) {
    pbVar2 = pbVar5;
    if (0x1f < uVar3) {
      uVar6 = uVar4 & 0xffffffffffffffe0;
      pbVar2 = pbVar5 + 0x10;
      uVar7 = uVar6;
      do {
        uVar9 = *(std::uint64_t *)(pbVar2 + -8);
        uVar8 = *(std::uint64_t *)(pbVar2 + -0x10);
        uVar11 = *(std::uint64_t *)(pbVar2 + 8);
        uVar10 = *(std::uint64_t *)pbVar2;
        *(std::uint64_t *)(pbVar2 + -8) =
             CONCAT17(-(param_1 <= (byte)((std::uint64_t)uVar9 >> 0x38)),
                      CONCAT16(-(param_1 <= (byte)((std::uint64_t)uVar9 >> 0x30)),
                               CONCAT15(-(param_1 <= (byte)((std::uint64_t)uVar9 >> 0x28)),
                                        CONCAT14(-(param_1 <= (byte)((std::uint64_t)uVar9 >> 0x20)),
                                                 CONCAT13(-(param_1 <= (byte)((std::uint64_t)uVar9 >> 0x18))
                                                          ,CONCAT12(-(param_1 <=
                                                                     (byte)((std::uint64_t)uVar9 >> 0x10)),
                                                                    CONCAT11(-(param_1 <=
                                                                              (byte)((std::uint64_t)uVar9 >>
                                                                                    8)),
                                                                             -(param_1 <=
                                                                              (byte)uVar9))))))));
        *(std::uint64_t *)(pbVar2 + -0x10) =
             CONCAT17(-(param_1 <= (byte)((std::uint64_t)uVar8 >> 0x38)),
                      CONCAT16(-(param_1 <= (byte)((std::uint64_t)uVar8 >> 0x30)),
                               CONCAT15(-(param_1 <= (byte)((std::uint64_t)uVar8 >> 0x28)),
                                        CONCAT14(-(param_1 <= (byte)((std::uint64_t)uVar8 >> 0x20)),
                                                 CONCAT13(-(param_1 <= (byte)((std::uint64_t)uVar8 >> 0x18))
                                                          ,CONCAT12(-(param_1 <=
                                                                     (byte)((std::uint64_t)uVar8 >> 0x10)),
                                                                    CONCAT11(-(param_1 <=
                                                                              (byte)((std::uint64_t)uVar8 >>
                                                                                    8)),
                                                                             -(param_1 <=
                                                                              (byte)uVar8))))))));
        *(std::uint64_t *)(pbVar2 + 8) =
             CONCAT17(-(param_1 <= (byte)((std::uint64_t)uVar11 >> 0x38)),
                      CONCAT16(-(param_1 <= (byte)((std::uint64_t)uVar11 >> 0x30)),
                               CONCAT15(-(param_1 <= (byte)((std::uint64_t)uVar11 >> 0x28)),
                                        CONCAT14(-(param_1 <= (byte)((std::uint64_t)uVar11 >> 0x20)),
                                                 CONCAT13(-(param_1 <= (byte)((std::uint64_t)uVar11 >> 0x18)
                                                           ),CONCAT12(-(param_1 <=
                                                                       (byte)((std::uint64_t)uVar11 >> 0x10)
                                                                       ),CONCAT11(-(param_1 <=
                                                                                   (byte)((std::uint64_t)
                                                  uVar11 >> 8)),-(param_1 <= (byte)uVar11))))))));
        *(std::uint64_t *)pbVar2 =
             CONCAT17(-(param_1 <= (byte)((std::uint64_t)uVar10 >> 0x38)),
                      CONCAT16(-(param_1 <= (byte)((std::uint64_t)uVar10 >> 0x30)),
                               CONCAT15(-(param_1 <= (byte)((std::uint64_t)uVar10 >> 0x28)),
                                        CONCAT14(-(param_1 <= (byte)((std::uint64_t)uVar10 >> 0x20)),
                                                 CONCAT13(-(param_1 <= (byte)((std::uint64_t)uVar10 >> 0x18)
                                                           ),CONCAT12(-(param_1 <=
                                                                       (byte)((std::uint64_t)uVar10 >> 0x10)
                                                                       ),CONCAT11(-(param_1 <=
                                                                                   (byte)((std::uint64_t)
                                                  uVar10 >> 8)),-(param_1 <= (byte)uVar10))))))));
        pbVar2 = pbVar2 + 0x20;
        uVar7 = uVar7 - 0x20;
      } while (uVar7 != 0);
      pbVar2 = pbVar5 + uVar6;
      if (uVar6 == uVar4) {
        return;
      }
    }
    do {
      pbVar1 = pbVar2 + 1;
      *pbVar2 = -(param_1 <= *pbVar2);
      pbVar2 = pbVar1;
    } while (pbVar5 + uVar4 != pbVar1);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204638-1204911 @ 00551d84 */
void  common::BasicImage::mask_coincidental(BasicImage *this,BasicImage *param_1)

{
  std::uint64_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  std::uint64_t uVar18;
  
  iVar2 = (**(code **)(*(long *)this + 0x20))();
  iVar3 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar3 == 1) {
    iVar3 = (**(code **)(*(long *)this + 0x10))(this);
    if (0 < iVar3) {
      if (iVar2 < 1) {
        iVar2 = 0;
        do {
          (**(code **)(*(long *)this + 0x40))(this,iVar2);
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar2);
          iVar2 = iVar2 + 1;
          iVar3 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar2 < iVar3);
      }
      else {
        iVar3 = 0;
        uVar1 = (std::uint64_t)(iVar2 - 1U) + 1;
        uVar10 = uVar1 & 0x1ffffffe0;
        do {
          pbVar5 = (byte *)(**(code **)(*(long *)this + 0x40))(this,iVar3);
          pbVar6 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar3);
          if ((iVar2 - 1U < 0x1f) || (pbVar5 < pbVar6 + uVar1 && pbVar6 < pbVar5 + uVar1)) {
            iVar4 = 0;
            pbVar7 = pbVar6;
            pbVar8 = pbVar5;
LAB_00551eb8:
            iVar4 = iVar2 - iVar4;
            do {
              *pbVar8 = *pbVar8 & *pbVar7;
              iVar4 = iVar4 + -1;
              pbVar7 = pbVar7 + 1;
              pbVar8 = pbVar8 + 1;
            } while (iVar4 != 0);
          }
          else {
            pbVar7 = pbVar6 + uVar10;
            pbVar8 = pbVar5 + uVar10;
            pbVar5 = pbVar5 + 0x10;
            pbVar6 = pbVar6 + 0x10;
            uVar9 = uVar10;
            do {
              uVar12 = *(std::uint64_t *)(pbVar6 + -8);
              uVar11 = *(std::uint64_t *)(pbVar6 + -0x10);
              uVar14 = *(std::uint64_t *)(pbVar6 + 8);
              uVar13 = *(std::uint64_t *)pbVar6;
              uVar16 = *(std::uint64_t *)(pbVar5 + -8);
              uVar15 = *(std::uint64_t *)(pbVar5 + -0x10);
              uVar18 = *(std::uint64_t *)(pbVar5 + 8);
              uVar17 = *(std::uint64_t *)pbVar5;
              *(std::uint64_t *)(pbVar5 + -8) =
                   CONCAT17((byte)((std::uint64_t)uVar16 >> 0x38) & (byte)((std::uint64_t)uVar12 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar16 >> 0x30) & (byte)((std::uint64_t)uVar12 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar16 >> 0x28) &
                                              (byte)((std::uint64_t)uVar12 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar16 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar12 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar16 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar12 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar16 >>
                                                                               0x10) &
                                                                         (byte)((std::uint64_t)uVar12 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar16 >> 8) & (byte)((std::uint64_t)uVar12 >> 8),
                                                  (byte)uVar16 & (byte)uVar12)))))));
              *(std::uint64_t *)(pbVar5 + -0x10) =
                   CONCAT17((byte)((std::uint64_t)uVar15 >> 0x38) & (byte)((std::uint64_t)uVar11 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar15 >> 0x30) & (byte)((std::uint64_t)uVar11 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar15 >> 0x28) &
                                              (byte)((std::uint64_t)uVar11 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar15 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar11 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar15 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar11 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar15 >>
                                                                               0x10) &
                                                                         (byte)((std::uint64_t)uVar11 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar15 >> 8) & (byte)((std::uint64_t)uVar11 >> 8),
                                                  (byte)uVar15 & (byte)uVar11)))))));
              *(std::uint64_t *)(pbVar5 + 8) =
                   CONCAT17((byte)((std::uint64_t)uVar18 >> 0x38) & (byte)((std::uint64_t)uVar14 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar18 >> 0x30) & (byte)((std::uint64_t)uVar14 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar18 >> 0x28) &
                                              (byte)((std::uint64_t)uVar14 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar18 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar14 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar18 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar14 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar18 >>
                                                                               0x10) &
                                                                         (byte)((std::uint64_t)uVar14 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar18 >> 8) & (byte)((std::uint64_t)uVar14 >> 8),
                                                  (byte)uVar18 & (byte)uVar14)))))));
              *(std::uint64_t *)pbVar5 =
                   CONCAT17((byte)((std::uint64_t)uVar17 >> 0x38) & (byte)((std::uint64_t)uVar13 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar17 >> 0x30) & (byte)((std::uint64_t)uVar13 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar17 >> 0x28) &
                                              (byte)((std::uint64_t)uVar13 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar17 >> 0x20) &
                                                       (byte)((std::uint64_t)uVar13 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar17 >> 0x18) &
                                                                (byte)((std::uint64_t)uVar13 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar17 >>
                                                                               0x10) &
                                                                         (byte)((std::uint64_t)uVar13 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar17 >> 8) & (byte)((std::uint64_t)uVar13 >> 8),
                                                  (byte)uVar17 & (byte)uVar13)))))));
              pbVar5 = pbVar5 + 0x20;
              pbVar6 = pbVar6 + 0x20;
              uVar9 = uVar9 - 0x20;
            } while (uVar9 != 0);
            iVar4 = (int)uVar10;
            if (uVar1 != uVar10) goto LAB_00551eb8;
          }
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar3 < iVar4);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*(long *)this + 0x38))(this);
    if ((iVar3 == 2) && (iVar3 = (**(code **)(*(long *)this + 0x10))(this), 0 < iVar3)) {
      if (iVar2 < 1) {
        iVar2 = 0;
        do {
          (**(code **)(*(long *)this + 0x40))(this,iVar2);
          (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar2);
          iVar2 = iVar2 + 1;
          iVar3 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar2 < iVar3);
      }
      else {
        iVar3 = 0;
        uVar1 = (std::uint64_t)(iVar2 - 1U) + 1;
        uVar10 = uVar1 & 0x1ffffffe0;
        do {
          pbVar5 = (byte *)(**(code **)(*(long *)this + 0x40))(this,iVar3);
          pbVar6 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,iVar3);
          if ((iVar2 - 1U < 0x1f) || (pbVar5 < pbVar6 + uVar1 && pbVar6 < pbVar5 + uVar1)) {
            iVar4 = 0;
            pbVar7 = pbVar6;
            pbVar8 = pbVar5;
LAB_00551fd8:
            iVar4 = iVar2 - iVar4;
            do {
              *pbVar8 = *pbVar8 | *pbVar7;
              iVar4 = iVar4 + -1;
              pbVar7 = pbVar7 + 1;
              pbVar8 = pbVar8 + 1;
            } while (iVar4 != 0);
          }
          else {
            pbVar7 = pbVar6 + uVar10;
            pbVar8 = pbVar5 + uVar10;
            pbVar5 = pbVar5 + 0x10;
            pbVar6 = pbVar6 + 0x10;
            uVar9 = uVar10;
            do {
              uVar12 = *(std::uint64_t *)(pbVar6 + -8);
              uVar11 = *(std::uint64_t *)(pbVar6 + -0x10);
              uVar14 = *(std::uint64_t *)(pbVar6 + 8);
              uVar13 = *(std::uint64_t *)pbVar6;
              uVar16 = *(std::uint64_t *)(pbVar5 + -8);
              uVar15 = *(std::uint64_t *)(pbVar5 + -0x10);
              uVar18 = *(std::uint64_t *)(pbVar5 + 8);
              uVar17 = *(std::uint64_t *)pbVar5;
              *(std::uint64_t *)(pbVar5 + -8) =
                   CONCAT17((byte)((std::uint64_t)uVar16 >> 0x38) | (byte)((std::uint64_t)uVar12 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar16 >> 0x30) | (byte)((std::uint64_t)uVar12 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar16 >> 0x28) |
                                              (byte)((std::uint64_t)uVar12 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar16 >> 0x20) |
                                                       (byte)((std::uint64_t)uVar12 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar16 >> 0x18) |
                                                                (byte)((std::uint64_t)uVar12 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar16 >>
                                                                               0x10) |
                                                                         (byte)((std::uint64_t)uVar12 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar16 >> 8) | (byte)((std::uint64_t)uVar12 >> 8),
                                                  (byte)uVar16 | (byte)uVar12)))))));
              *(std::uint64_t *)(pbVar5 + -0x10) =
                   CONCAT17((byte)((std::uint64_t)uVar15 >> 0x38) | (byte)((std::uint64_t)uVar11 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar15 >> 0x30) | (byte)((std::uint64_t)uVar11 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar15 >> 0x28) |
                                              (byte)((std::uint64_t)uVar11 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar15 >> 0x20) |
                                                       (byte)((std::uint64_t)uVar11 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar15 >> 0x18) |
                                                                (byte)((std::uint64_t)uVar11 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar15 >>
                                                                               0x10) |
                                                                         (byte)((std::uint64_t)uVar11 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar15 >> 8) | (byte)((std::uint64_t)uVar11 >> 8),
                                                  (byte)uVar15 | (byte)uVar11)))))));
              *(std::uint64_t *)(pbVar5 + 8) =
                   CONCAT17((byte)((std::uint64_t)uVar18 >> 0x38) | (byte)((std::uint64_t)uVar14 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar18 >> 0x30) | (byte)((std::uint64_t)uVar14 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar18 >> 0x28) |
                                              (byte)((std::uint64_t)uVar14 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar18 >> 0x20) |
                                                       (byte)((std::uint64_t)uVar14 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar18 >> 0x18) |
                                                                (byte)((std::uint64_t)uVar14 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar18 >>
                                                                               0x10) |
                                                                         (byte)((std::uint64_t)uVar14 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar18 >> 8) | (byte)((std::uint64_t)uVar14 >> 8),
                                                  (byte)uVar18 | (byte)uVar14)))))));
              *(std::uint64_t *)pbVar5 =
                   CONCAT17((byte)((std::uint64_t)uVar17 >> 0x38) | (byte)((std::uint64_t)uVar13 >> 0x38),
                            CONCAT16((byte)((std::uint64_t)uVar17 >> 0x30) | (byte)((std::uint64_t)uVar13 >> 0x30),
                                     CONCAT15((byte)((std::uint64_t)uVar17 >> 0x28) |
                                              (byte)((std::uint64_t)uVar13 >> 0x28),
                                              CONCAT14((byte)((std::uint64_t)uVar17 >> 0x20) |
                                                       (byte)((std::uint64_t)uVar13 >> 0x20),
                                                       CONCAT13((byte)((std::uint64_t)uVar17 >> 0x18) |
                                                                (byte)((std::uint64_t)uVar13 >> 0x18),
                                                                CONCAT12((byte)((std::uint64_t)uVar17 >>
                                                                               0x10) |
                                                                         (byte)((std::uint64_t)uVar13 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((std::uint64_t)
                                                  uVar17 >> 8) | (byte)((std::uint64_t)uVar13 >> 8),
                                                  (byte)uVar17 | (byte)uVar13)))))));
              pbVar5 = pbVar5 + 0x20;
              pbVar6 = pbVar6 + 0x20;
              uVar9 = uVar9 - 0x20;
            } while (uVar9 != 0);
            iVar4 = (int)uVar10;
            if (uVar1 != uVar10) goto LAB_00551fd8;
          }
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar3 < iVar4);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204921-1204930 @ 005520a4 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204939-1204950 @ 005520f0 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204959-1204966 @ 0055211c */
void common::blur(Image *param_1,double param_2)

{
  int in_w2;
  
  blur((common *)param_1,(Image *)((long)&MACH_HEADER.magic + 2),param_2,param_2,in_w2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1204975-1205216 @ 00552128 */
void  common::blur(common *this,Image *param_1,double param_2,double param_3,int param_4)

{
  std::uint64_t *puVar1;
  int iVar2;
  int iVar3;
  std::uint32_t uVar4;
  std::uint64_t *puVar5;
  void *pvVar6;
  BasicImage *pBVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t *in_x8;
  std::uint64_t *puVar12;
  long lVar13;
  std::uint64_t uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  double dVar18;
  std::uint64_t *local_148;
  std::uint64_t *local_140;
  std::uint64_t *local_130;
  std::uint64_t *local_128;
  std::uint64_t local_120;
  std::uint64_t *local_118;
  std::uint64_t *local_110;
  std::uint64_t *local_100;
  std::uint64_t *local_f8;
  std::uint64_t local_f0;
  std::uint64_t *local_e8;
  std::uint64_t *local_e0;
  std::uint64_t local_d8;
  std::uint64_t *local_d0;
  std::uint64_t *local_c8;
  std::uint64_t local_c0;
  std::uint64_t *local_b8;
  std::uint64_t *local_b0;
  std::uint64_t *local_a0;
  std::uint64_t *local_98;
  std::uint64_t *local_90;
  
  iVar2 = (**(code **)(*(long *)this + 0x10))(this,param_1,param_4);
  iVar2 = iVar2 + (int)(param_3 + 1.0) * 2;
  iVar3 = (**(code **)(*(long *)this + 0x18))(this);
  local_a0 = (std::uint64_t *)0x0;
  local_98 = (std::uint64_t *)0x0;
  local_90 = (std::uint64_t *)0x0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar14 = (long)iVar2 * 8;
    local_a0 = operator_new(uVar14);
    local_90 = local_a0 + iVar2;
    puVar5 = local_a0;
    do {
      *puVar5 = 0x406fe00000000000;
      uVar14 = uVar14 - 8;
      puVar5 = puVar5 + 1;
    } while (uVar14 != 0);
  }
  local_98 = local_90;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_b8,(long)(iVar3 + (int)(param_2 + 1.0) * 2),(vector *)&local_a0);
  iVar2 = (**(code **)(*(long *)this + 0x38))(this);
  lVar16 = (long)(int)(param_2 + 1.0);
  lVar17 = (long)(int)(param_3 + 1.0) * 8;
  if (iVar2 == 2) {
    for (lVar13 = 0; iVar2 = (**(code **)(*(long *)this + 0x18))(this), lVar13 < iVar2;
        lVar13 = lVar13 + 1) {
      for (lVar15 = 0; iVar2 = (**(code **)(*(long *)this + 0x10))(this), lVar15 < iVar2;
          lVar15 = lVar15 + 1) {
        uVar4 = (**(code **)(*(long *)this + 0x58))(this,lVar13,lVar15);
        *(double *)(local_b8[(lVar13 + lVar16) * 3] + lVar17 + lVar15 * 8) = (double)uVar4;
      }
    }
  }
  else {
    for (lVar13 = 0; iVar2 = (**(code **)(*(long *)this + 0x18))(this), lVar13 < iVar2;
        lVar13 = lVar13 + 1) {
      for (lVar15 = 0; iVar2 = (**(code **)(*(long *)this + 0x10))(this), lVar15 < iVar2;
          lVar15 = lVar15 + 1) {
        iVar2 = (**(code **)(*(long *)this + 0x58))(this,lVar13,lVar15);
        uVar8 = 0x406fe00000000000;
        if (iVar2 != 0) {
          uVar8 = 0;
        }
        *(std::uint64_t *)(local_b8[(lVar13 + lVar16) * 3] + lVar17 + lVar15 * 8) = uVar8;
      }
    }
  }
  local_d0 = (std::uint64_t *)0x0;
  local_c8 = (std::uint64_t *)0x0;
  local_c0 = 0;
  local_e8 = (std::uint64_t *)0x0;
  local_e0 = (std::uint64_t *)0x0;
  local_d8 = 0;
  make_2_pass_gaussian_blur_convolution_matrices
            ((vector *)&local_d0,(vector *)&local_e8,param_2,param_3,(int)param_1);
  local_100 = (std::uint64_t *)0x0;
  local_f8 = (std::uint64_t *)0x0;
  local_f0 = 0;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_118,(vector *)&local_d0);
  apply_convolution_2D<double>(&local_100,&local_b8,&local_118);
  puVar5 = local_118;
  if (local_118 != (std::uint64_t *)0x0) {
    while (puVar12 = local_110, puVar12 != puVar5) {
      local_110 = puVar12 + -3;
      pvVar6 = (void *)*local_110;
      if (pvVar6 != (void *)0x0) {
        puVar12[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_110 = puVar5;
    operator_delete(local_118);
  }
  local_130 = (std::uint64_t *)0x0;
  local_128 = (std::uint64_t *)0x0;
  local_120 = 0;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_148,(vector *)&local_e8);
  apply_convolution_2D<double>(&local_130,&local_100,&local_148);
  puVar5 = local_148;
  if (local_148 != (std::uint64_t *)0x0) {
    while (puVar12 = local_140, puVar12 != puVar5) {
      local_140 = puVar12 + -3;
      pvVar6 = (void *)*local_140;
      if (pvVar6 != (void *)0x0) {
        puVar12[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_140 = puVar5;
    operator_delete(local_148);
  }
  pBVar7 = operator_new(0x40);
  uVar8 = (**(code **)(*(long *)this + 0x10))(this);
  uVar9 = (**(code **)(*(long *)this + 0x18))(this);
  uVar10 = (**(code **)(*(long *)this + 0x28))(this);
  uVar11 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(pBVar7,uVar8,uVar9,2,uVar10,uVar11);
  *in_x8 = pBVar7;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar7,(shared_count *)(in_x8 + 1));
  for (lVar13 = 0; iVar2 = (**(code **)(*(long *)this + 0x18))(this), puVar5 = local_130,
      lVar13 < iVar2; lVar13 = lVar13 + 1) {
    for (lVar15 = 0; iVar2 = (**(code **)(*(long *)this + 0x10))(this), lVar15 < iVar2;
        lVar15 = lVar15 + 1) {
      dVar18 = *(double *)(local_130[(lVar13 + lVar16) * 3] + lVar17 + lVar15 * 8);
      if (255.0 < dVar18) {
        dVar18 = 255.0;
      }
      (**(code **)(*(long *)*in_x8 + 0x60))((long *)*in_x8,lVar13,lVar15,(int)dVar18);
    }
  }
  puVar12 = local_128;
  if (local_130 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar12, puVar1 != puVar5) {
      puVar12 = puVar1 + -3;
      pvVar6 = (void *)*puVar12;
      if (pvVar6 != (void *)0x0) {
        puVar1[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_128 = puVar5;
    operator_delete(local_130);
  }
  puVar5 = local_100;
  puVar12 = local_f8;
  if (local_100 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar12, puVar1 != puVar5) {
      puVar12 = puVar1 + -3;
      pvVar6 = (void *)*puVar12;
      if (pvVar6 != (void *)0x0) {
        puVar1[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_f8 = puVar5;
    operator_delete(local_100);
  }
  puVar5 = local_e8;
  puVar12 = local_e0;
  if (local_e8 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar12, puVar1 != puVar5) {
      puVar12 = puVar1 + -3;
      pvVar6 = (void *)*puVar12;
      if (pvVar6 != (void *)0x0) {
        puVar1[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_e0 = puVar5;
    operator_delete(local_e8);
  }
  puVar5 = local_d0;
  puVar12 = local_c8;
  if (local_d0 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar12, puVar1 != puVar5) {
      puVar12 = puVar1 + -3;
      pvVar6 = (void *)*puVar12;
      if (pvVar6 != (void *)0x0) {
        puVar1[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_c8 = puVar5;
    operator_delete(local_d0);
  }
  puVar5 = local_b8;
  if (local_b8 != (std::uint64_t *)0x0) {
    while (puVar12 = local_b0, puVar12 != puVar5) {
      local_b0 = puVar12 + -3;
      pvVar6 = (void *)*local_b0;
      if (pvVar6 != (void *)0x0) {
        puVar12[-2] = pvVar6;
        operator_delete(pvVar6);
      }
    }
    local_b0 = puVar5;
    operator_delete(local_b8);
  }
  if (local_a0 != (std::uint64_t *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1205228-1205386 @ 00552a84 */
void common::make_2_pass_gaussian_blur_convolution_matrices
               (vector *param_1,vector *param_2,double param_3,double param_4,int param_5)

{
  std::uint64_t uVar1;
  double *pdVar2;
  std::uint64_t *puVar3;
  code *pcVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  std::uint64_t *puVar8;
  std::uint32_t uVar9;
  std::uint64_t *puVar10;
  size_t sVar11;
  std::uint64_t uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double *local_d0;
  double *local_c8;
  double *local_c0;
  std::uint64_t local_b8;
  std::uint64_t uStack_b0;
  std::uint64_t local_a8;
  
  puVar8 = *(std::uint64_t **)param_1;
  puVar10 = *(std::uint64_t **)(param_1 + 8);
  while (puVar3 = puVar10, puVar3 != puVar8) {
    puVar10 = puVar3 + -3;
    pvVar5 = (void *)*puVar10;
    if (pvVar5 != (void *)0x0) {
      puVar3[-2] = pvVar5;
      operator_delete(pvVar5);
    }
  }
  *(std::uint64_t **)(param_1 + 8) = puVar8;
  puVar8 = *(std::uint64_t **)param_2;
  puVar10 = *(std::uint64_t **)(param_2 + 8);
  while (puVar3 = puVar10, puVar3 != puVar8) {
    puVar10 = puVar3 + -3;
    pvVar5 = (void *)*puVar10;
    if (pvVar5 != (void *)0x0) {
      puVar3[-2] = pvVar5;
      operator_delete(pvVar5);
    }
  }
  *(std::uint64_t **)(param_2 + 8) = puVar8;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::push_back((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
               *)param_2,(vector *)&local_b8);
  dVar13 = param_3 * 0.5;
  iVar7 = (int)(dVar13 * (double)param_5 + 1.0);
  uVar9 = iVar7 << 1 | 1;
  if (0 < (int)uVar9) {
    iVar7 = -iVar7;
    do {
      dVar14 = (-(double)iVar7 * (double)iVar7) / (dVar13 * (dVar13 + dVar13));
      dVar15 = 0.0;
      if (-100.0 <= dVar14) {
        dVar15 = (double)((std::uint64_t)(std::uint32_t)(int)(dVar14 * 1512775.0 + 1072632447.0) << 0x20);
      }
      local_d0 = (double *)0x0;
      local_c8 = (double *)0x0;
      local_c0 = (double *)0x0;
      local_d0 = operator_new(8);
      local_c8 = local_d0 + 1;
      *local_d0 = (1.0 / SQRT(dVar13 * dVar13 * 6.28318)) * dVar15;
      local_c0 = local_c8;
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::push_back((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   *)param_1,(vector *)&local_d0);
      if (local_d0 != (double *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
      iVar7 = iVar7 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  dVar13 = param_4 * 0.5;
  iVar7 = (int)(dVar13 * (double)param_5 + 1.0);
  uVar9 = iVar7 << 1 | 1;
  if (0 < (int)uVar9) {
    iVar7 = -iVar7;
    do {
      dVar14 = (-(double)iVar7 * (double)iVar7) / (dVar13 * (dVar13 + dVar13));
      dVar15 = 0.0;
      if (-100.0 <= dVar14) {
        dVar15 = (double)((std::uint64_t)(std::uint32_t)(int)(dVar14 * 1512775.0 + 1072632447.0) << 0x20);
      }
      local_d0 = (double *)0x0;
      local_c8 = (double *)0x0;
      local_c0 = (double *)0x0;
      local_d0 = operator_new(8);
      dVar15 = (1.0 / SQRT(dVar13 * dVar13 * 6.28318)) * dVar15;
      local_c8 = local_d0 + 1;
      *local_d0 = dVar15;
      puVar8 = *(std::uint64_t **)param_2;
      pdVar2 = (double *)puVar8[1];
      local_c0 = local_c8;
      if (pdVar2 == (double *)puVar8[2]) {
        pvVar5 = (void *)*puVar8;
        sVar11 = (long)puVar8[2] - (long)pvVar5;
        uVar12 = (long)sVar11 >> 3;
        uVar1 = uVar12 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        if (uVar1 <= (std::uint64_t)((long)sVar11 >> 2)) {
          uVar1 = (long)sVar11 >> 2;
        }
        if (0xffffffffffffffe < uVar12) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
            std::throw_length_error((char *)local_d0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x552e00);
            (*pcVar4)();
          }
          pvVar6 = operator_new(uVar1 << 3);
        }
        pdVar2 = (double *)((long)pvVar6 + uVar12 * 8);
        *pdVar2 = dVar15;
        if (0 < (long)sVar11) {
          _memcpy(pvVar6,pvVar5,sVar11);
        }
        *puVar8 = pvVar6;
        puVar8[1] = pdVar2 + 1;
        puVar8[2] = (void *)((long)pvVar6 + uVar1 * 8);
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
      }
      else {
        *pdVar2 = dVar15;
        puVar8[1] = pdVar2 + 1;
      }
      if (local_d0 != (double *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
      iVar7 = iVar7 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1205399-1205630 @ 00552e54 */
void common::apply_convolution_2D<double>
               (vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                *param_1,long *param_2,vector *param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  std::uint64_t *puVar9;
  bool bVar10;
  void *pvVar11;
  std::uint64_t *puVar12;
  std::uint32_t uVar13;
  int iVar14;
  std::uint64_t uVar15;
  std::uint64_t *puVar16;
  std::uint64_t *puVar17;
  long lVar18;
  std::uint64_t uVar19;
  std::uint64_t *puVar20;
  std::uint64_t *puVar21;
  int iVar22;
  long lVar23;
  std::uint64_t uVar24;
  std::uint64_t uVar25;
  long lVar26;
  long lVar27;
  int iVar28;
  std::uint32_t uVar29;
  long *plVar30;
  std::uint64_t *puVar31;
  std::uint64_t uVar32;
  long lVar33;
  std::uint64_t uVar34;
  double *pdVar35;
  long lVar36;
  double dVar37;
  std::uint64_t *local_90;
  std::uint64_t *local_88;
  std::uint64_t *local_80;
  std::uint64_t *local_78;
  std::uint64_t *local_70;
  
  if ((*(long **)param_3)[1] - **(long **)param_3 == 8) {
    std::
    vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
    ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
              *)&local_78,param_3);
    apply_convolution_2D_kernel_line_optimized<double>(param_1,param_2,&local_78);
    puVar12 = local_78;
    if (local_78 == (std::uint64_t *)0x0) {
      return;
    }
    while (puVar31 = local_70, puVar31 != puVar12) {
      local_70 = puVar31 + -3;
      pvVar11 = (void *)*local_70;
      if (pvVar11 != (void *)0x0) {
        puVar31[-2] = pvVar11;
        operator_delete(pvVar11);
      }
    }
    local_70 = puVar12;
  }
  else {
    plVar30 = (long *)*param_2;
    local_90 = (std::uint64_t *)0x0;
    local_88 = (std::uint64_t *)0x0;
    local_80 = (std::uint64_t *)0x0;
    uVar19 = plVar30[1] - *plVar30;
    if (uVar19 != 0) {
      uVar32 = (long)uVar19 >> 3;
      if (uVar32 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      local_90 = operator_new(uVar19);
      lVar18 = uVar32 * 8;
      local_80 = local_90 + uVar32;
      puVar12 = local_90;
      do {
        *puVar12 = 0;
        lVar18 = lVar18 + -8;
        puVar12 = puVar12 + 1;
      } while (lVar18 != 0);
    }
    lVar18 = param_2[1] - (long)plVar30 >> 3;
    uVar19 = lVar18 * -0x5555555555555555;
    lVar23 = (long)*(std::uint64_t **)(param_1 + 8) - *(long *)param_1 >> 3;
    bVar10 = uVar19 < (std::uint64_t)(lVar23 * -0x5555555555555555);
    uVar19 = uVar19 + lVar23 * 0x5555555555555555;
    local_88 = local_80;
    if (bVar10 || uVar19 == 0) {
      if (bVar10) {
        puVar31 = (std::uint64_t *)(*(long *)param_1 + lVar18 * 8);
        puVar12 = *(std::uint64_t **)(param_1 + 8);
        while (puVar9 = puVar12, puVar31 != puVar9) {
          puVar12 = puVar9 + -3;
          pvVar11 = (void *)*puVar12;
          if (pvVar11 != (void *)0x0) {
            puVar9[-2] = pvVar11;
            operator_delete(pvVar11);
          }
        }
        *(std::uint64_t **)(param_1 + 8) = puVar31;
      }
    }
    else {
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::append(param_1,uVar19,(vector *)&local_90);
    }
    puVar17 = *(std::uint64_t **)param_3;
    puVar21 = *(std::uint64_t **)(param_3 + 8);
    if (puVar17 != puVar21) {
      puVar16 = puVar21 + -3;
      puVar20 = puVar17;
      if (puVar17 < puVar16) {
        do {
          uVar19 = *puVar17;
          *puVar17 = *puVar16;
          *puVar16 = uVar19;
          uVar19 = puVar17[1];
          puVar17[1] = puVar16[1];
          puVar16[1] = uVar19;
          uVar19 = puVar17[2];
          puVar17[2] = puVar16[2];
          puVar16[2] = uVar19;
          puVar17 = puVar17 + 3;
          puVar16 = puVar16 + -3;
        } while (puVar17 < puVar16);
        puVar17 = *(std::uint64_t **)param_3;
        puVar21 = *(std::uint64_t **)(param_3 + 8);
        puVar20 = puVar17;
      }
      for (; puVar20 != puVar21; puVar20 = puVar20 + 3) {
        puVar12 = (std::uint64_t *)*puVar20;
        puVar31 = (std::uint64_t *)puVar20[1];
        if ((puVar12 != puVar31) && (puVar12 < puVar31 + -1)) {
          puVar31 = puVar31 + -2;
          do {
            uVar24 = *puVar12;
            *puVar12 = puVar31[1];
            puVar31[1] = uVar24;
            bVar10 = puVar12 + 1 < puVar31;
            puVar12 = puVar12 + 1;
            puVar31 = puVar31 + -1;
          } while (bVar10);
        }
      }
    }
    plVar30 = (long *)*param_2;
    if (param_2[1] - (long)plVar30 != 0) {
      uVar19 = 0;
      iVar4 = (int)((std::uint64_t)((long)puVar21 - (long)puVar17) >> 3) * -0x55555555;
      uVar32 = (param_2[1] - (long)plVar30 >> 3) * -0x5555555555555555;
      lVar18 = *plVar30;
      lVar23 = plVar30[1];
      uVar25 = lVar23 - lVar18 >> 3;
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = iVar4 + 1;
      }
      iVar2 = iVar2 >> 1;
      lVar26 = *(long *)param_1;
      iVar22 = (int)(puVar17[1] - *puVar17 >> 3);
      iVar3 = iVar22;
      if (iVar22 < 0) {
        iVar3 = iVar22 + 1;
      }
      iVar3 = iVar3 >> 1;
      uVar13 = -iVar2;
      iVar14 = iVar2;
      do {
        iVar5 = (int)uVar19 - iVar2;
        iVar6 = (int)uVar32 - iVar5;
        if (iVar4 <= iVar6) {
          iVar6 = iVar4;
        }
        if ((lVar23 - lVar18 != 0) && ((-iVar5 & iVar5 >> 0x1f) < iVar6)) {
          uVar15 = 0;
          lVar27 = *(long *)(lVar26 + uVar19 * 0x18);
          iVar28 = iVar3;
          uVar29 = -iVar3;
          do {
            iVar7 = (int)uVar15 - iVar3;
            uVar1 = -iVar7 & iVar7 >> 0x1f;
            iVar8 = (int)uVar25 - iVar7;
            if (iVar22 <= iVar8) {
              iVar8 = iVar22;
            }
            if ((int)uVar1 < iVar8) {
              dVar37 = *(double *)(lVar27 + uVar15 * 8);
              lVar33 = (long)(int)((uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU)) + iVar14);
              do {
                uVar34 = puVar17[lVar33 * 3];
                pdVar35 = (double *)
                          (plVar30[(long)((int)lVar33 + iVar5) * 3] + (long)(int)(uVar1 + iVar7) * 8
                          );
                lVar36 = (long)(int)((uVar29 & ((int)uVar29 >> 0x1f ^ 0xffffffffU)) + iVar28);
                do {
                  dVar37 = dVar37 + *(double *)(uVar34 + lVar36 * 8) * *pdVar35;
                  *(double *)(lVar27 + uVar15 * 8) = dVar37;
                  lVar36 = lVar36 + 1;
                  pdVar35 = pdVar35 + 1;
                } while ((int)lVar36 < iVar8);
                lVar33 = lVar33 + 1;
              } while (lVar33 < iVar6);
            }
            uVar15 = uVar15 + 1;
            uVar29 = uVar29 + 1;
            iVar28 = iVar28 + -1;
          } while (uVar15 < uVar25);
        }
        uVar19 = uVar19 + 1;
        uVar13 = uVar13 + 1;
        iVar14 = iVar14 + -1;
      } while (uVar19 <= uVar32 && uVar32 - uVar19 != 0);
    }
    if (local_90 == (std::uint64_t *)0x0) {
      return;
    }
    local_88 = local_90;
    local_78 = local_90;
  }
  operator_delete(local_78);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1205639-1205769 @ 00553280 */
void  common::blur_uniform(common *this,Image *param_1,double param_2,double param_3)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  std::uint8_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  BasicImage *pBVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  void *pvVar15;
  std::uint64_t *in_x8;
  std::uint64_t *puVar16;
  int iVar17;
  int iVar18;
  std::uint64_t *local_128;
  std::uint64_t *local_120;
  std::uint64_t local_118;
  std::uint64_t *local_110;
  std::uint64_t *local_108;
  std::uint64_t local_100;
  BasicImage aBStack_f8 [64];
  BasicImage aBStack_b8 [8];
  void *local_b0;
  int local_98;
  int local_90;
  
  iVar17 = (int)(param_2 + 1.0);
  iVar18 = (int)(param_3 + 1.0);
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  iVar4 = iVar4 + iVar18 * 2;
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  iVar5 = iVar5 + iVar17 * 2;
  uVar10 = (**(code **)(*(long *)this + 0x28))(this);
  uVar11 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(aBStack_b8,iVar4,iVar5,2,uVar10,uVar11);
  _memset(local_b0,0xff,(long)local_90 * (long)local_98);
  iVar6 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar6 == 2) {
    for (iVar6 = 0; iVar7 = (**(code **)(*(long *)this + 0x18))(this), iVar6 < iVar7;
        iVar6 = iVar6 + 1) {
      for (iVar7 = 0; iVar8 = (**(code **)(*(long *)this + 0x10))(this), iVar7 < iVar8;
          iVar7 = iVar7 + 1) {
        uVar9 = (**(code **)(*(long *)this + 0x58))(this,iVar6,iVar7);
        BasicImage::set_pixel(aBStack_b8,iVar6 + iVar17,iVar18 + iVar7,uVar9);
      }
    }
  }
  else {
    for (iVar6 = 0; iVar7 = (**(code **)(*(long *)this + 0x18))(this), iVar6 < iVar7;
        iVar6 = iVar6 + 1) {
      for (iVar7 = 0; iVar8 = (**(code **)(*(long *)this + 0x10))(this), iVar7 < iVar8;
          iVar7 = iVar7 + 1) {
        iVar8 = (**(code **)(*(long *)this + 0x58))(this,iVar6,iVar7);
        uVar9 = 0xff;
        if (iVar8 != 0) {
          uVar9 = 0;
        }
        BasicImage::set_pixel(aBStack_b8,iVar6 + iVar17,iVar18 + iVar7,uVar9);
      }
    }
  }
  uVar10 = (**(code **)(*(long *)this + 0x28))(this);
  uVar11 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(aBStack_f8,iVar4,iVar5,2,uVar10,uVar11);
  local_110 = (std::uint64_t *)0x0;
  local_108 = (std::uint64_t *)0x0;
  local_100 = 0;
  local_128 = (std::uint64_t *)0x0;
  local_120 = (std::uint64_t *)0x0;
  local_118 = 0;
  make_2_pass_uniform_blur_convolution_matrices
            ((vector *)&local_110,(vector *)&local_128,param_2,param_3);
  apply_convolution((Image *)aBStack_b8,(Image *)aBStack_f8,(vector *)&local_110,0xff);
  apply_convolution((Image *)aBStack_f8,(Image *)aBStack_b8,(vector *)&local_128,0xff);
  pBVar12 = operator_new(0x40);
  uVar10 = (**(code **)(*(long *)this + 0x10))(this);
  uVar11 = (**(code **)(*(long *)this + 0x18))(this);
  uVar13 = (**(code **)(*(long *)this + 0x28))(this);
  uVar14 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(pBVar12,uVar10,uVar11,2,uVar13,uVar14);
  *in_x8 = pBVar12;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar12,(shared_count *)(in_x8 + 1));
  for (iVar4 = 0; iVar5 = (**(code **)(*(long *)this + 0x18))(this), puVar2 = local_128,
      iVar4 < iVar5; iVar4 = iVar4 + 1) {
    for (iVar5 = 0; iVar6 = (**(code **)(*(long *)this + 0x10))(this), iVar5 < iVar6;
        iVar5 = iVar5 + 1) {
      uVar3 = BasicImage::get_pixel(aBStack_b8,iVar4 + iVar17,iVar18 + iVar5);
      (**(code **)(*(long *)*in_x8 + 0x60))((long *)*in_x8,iVar4,iVar5,uVar3);
    }
  }
  puVar16 = local_120;
  if (local_128 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar16, puVar1 != puVar2) {
      puVar16 = puVar1 + -3;
      pvVar15 = (void *)*puVar16;
      if (pvVar15 != (void *)0x0) {
        puVar1[-2] = pvVar15;
        operator_delete(pvVar15);
      }
    }
    local_120 = puVar2;
    operator_delete(local_128);
  }
  puVar2 = local_110;
  puVar16 = local_108;
  if (local_110 != (std::uint64_t *)0x0) {
    while (puVar1 = puVar16, puVar1 != puVar2) {
      puVar16 = puVar1 + -3;
      pvVar15 = (void *)*puVar16;
      if (pvVar15 != (void *)0x0) {
        puVar1[-2] = pvVar15;
        operator_delete(pvVar15);
      }
    }
    local_108 = puVar2;
    operator_delete(local_110);
  }
  BasicImage::~BasicImage(aBStack_f8);
  BasicImage::~BasicImage(aBStack_b8);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1205781-1205916 @ 00553818 */
void common::make_2_pass_uniform_blur_convolution_matrices
               (vector *param_1,vector *param_2,double param_3,double param_4)

{
  std::uint64_t uVar1;
  double *pdVar2;
  std::uint64_t *puVar3;
  code *pcVar4;
  void *pvVar5;
  char *pcVar6;
  char *extraout_x0;
  char *extraout_x0_00;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t *puVar9;
  std::uint64_t *puVar10;
  size_t sVar11;
  char *pcVar12;
  int iVar13;
  double dVar14;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  std::uint64_t local_98;
  std::uint64_t uStack_90;
  std::uint64_t local_88;
  
  puVar9 = *(std::uint64_t **)param_1;
  puVar10 = *(std::uint64_t **)(param_1 + 8);
  while (puVar3 = puVar10, puVar3 != puVar9) {
    puVar10 = puVar3 + -3;
    pvVar5 = (void *)*puVar10;
    if (pvVar5 != (void *)0x0) {
      puVar3[-2] = pvVar5;
      operator_delete(pvVar5);
    }
  }
  *(std::uint64_t **)(param_1 + 8) = puVar9;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  pcVar6 = (char *)std::
                   vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   ::push_back((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                                *)param_1,(vector *)&local_98);
  puVar9 = *(std::uint64_t **)param_2;
  puVar10 = *(std::uint64_t **)(param_2 + 8);
  while (puVar3 = puVar10, puVar3 != puVar9) {
    puVar10 = puVar3 + -3;
    pvVar5 = (void *)*puVar10;
    pcVar6 = (char *)0x0;
    if (pvVar5 != (void *)0x0) {
      puVar3[-2] = pvVar5;
      operator_delete(pvVar5);
      pcVar6 = extraout_x0;
    }
  }
  *(std::uint64_t **)(param_2 + 8) = puVar9;
  iVar13 = (int)(param_3 + param_3);
  if (0 < iVar13) {
    dVar14 = (double)iVar13;
    do {
      puVar9 = *(std::uint64_t **)param_1;
      pdVar2 = (double *)puVar9[1];
      if (pdVar2 == (double *)puVar9[2]) {
        pvVar5 = (void *)*puVar9;
        sVar11 = (long)pdVar2 - (long)pvVar5;
        uVar1 = ((long)sVar11 >> 3) + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        lVar7 = (long)puVar9[2] - (long)pvVar5;
        uVar8 = lVar7 >> 2;
        if (uVar1 <= uVar8) {
          uVar1 = uVar8;
        }
        if (0xffffffffffffffe < (std::uint64_t)(lVar7 >> 3)) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pcVar12 = (char *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
            std::throw_length_error(pcVar6);
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x553a48);
            (*pcVar4)();
          }
          pcVar6 = operator_new(uVar1 << 3);
          pcVar12 = pcVar6;
        }
        *(double *)(pcVar12 + ((long)sVar11 >> 3) * 8) = 1.0 / dVar14;
        if (0 < (long)sVar11) {
          pcVar6 = _memcpy(pcVar12,pvVar5,sVar11);
        }
        *puVar9 = pcVar12;
        puVar9[1] = (double *)((long)(pcVar12 + ((long)sVar11 >> 3) * 8) + 8);
        puVar9[2] = pcVar12 + uVar1 * 8;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
          pcVar6 = extraout_x0_00;
        }
      }
      else {
        *pdVar2 = 1.0 / dVar14;
        puVar9[1] = pdVar2 + 1;
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  iVar13 = (int)(param_4 + param_4);
  if (0 < iVar13) {
    dVar14 = (double)iVar13;
    do {
      local_b0 = (double *)0x0;
      local_a8 = (double *)0x0;
      local_a0 = (double *)0x0;
      local_b0 = operator_new(8);
      local_a8 = local_b0 + 1;
      *local_b0 = 1.0 / dVar14;
      local_a0 = local_a8;
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::push_back((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   *)param_2,(vector *)&local_b0);
      if (local_b0 != (double *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1205927-1206061 @ 00553a80 */
void common::make_gaussian_blur_convolution_matrix(vector *param_1,double param_2)

{
  std::uint64_t uVar1;
  std::uint32_t uVar2;
  std::uint64_t *puVar3;
  std::uint64_t *puVar4;
  code *pcVar5;
  void *pvVar6;
  vector *extraout_x0;
  vector *pvVar7;
  vector *extraout_x0_00;
  vector *extraout_x0_01;
  int iVar8;
  double dVar9;
  std::uint64_t uVar10;
  vector *pvVar11;
  std::uint64_t *puVar12;
  vector *pvVar13;
  size_t sVar14;
  vector *pvVar15;
  int iVar16;
  std::uint32_t uVar17;
  std::uint32_t uVar18;
  vector *pvVar19;
  double dVar20;
  double dVar21;
  vector *local_a8;
  vector *local_a0;
  vector *local_98;
  
  puVar3 = *(std::uint64_t **)param_1;
  puVar12 = *(std::uint64_t **)(param_1 + 8);
  pvVar7 = param_1;
  while (puVar4 = puVar12, puVar4 != puVar3) {
    puVar12 = puVar4 + -3;
    pvVar6 = (void *)*puVar12;
    pvVar7 = (vector *)0x0;
    if (pvVar6 != (void *)0x0) {
      puVar4[-2] = pvVar6;
      operator_delete(pvVar6);
      pvVar7 = extraout_x0;
    }
  }
  *(std::uint64_t **)(param_1 + 8) = puVar3;
  dVar20 = param_2 * 0.5;
  iVar8 = (int)(dVar20 + dVar20 + 1.0);
  uVar2 = iVar8 << 1 | 1;
  if (0 < (int)uVar2) {
    uVar18 = 0;
    do {
      pvVar19 = (vector *)0x0;
      local_a8 = (vector *)0x0;
      local_a0 = (vector *)0x0;
      local_98 = (vector *)0x0;
      pvVar11 = (vector *)0x0;
      pvVar13 = (vector *)0x0;
      uVar17 = uVar2;
      iVar16 = -iVar8;
      do {
        while( true ) {
          dVar21 = -((double)(int)(uVar18 - iVar8) * (double)(int)(uVar18 - iVar8) +
                    (double)iVar16 * (double)iVar16) / (dVar20 * (dVar20 + dVar20));
          dVar9 = 0.0;
          if (-100.0 <= dVar21) {
            dVar9 = (double)((std::uint64_t)(std::uint32_t)(int)(dVar21 * 1512775.0 + 1072632447.0) << 0x20);
          }
          dVar9 = (1.0 / (dVar20 * dVar20 * 6.28318)) * dVar9;
          if (pvVar11 == pvVar19) break;
          local_a0 = pvVar11 + 8;
          *(double *)pvVar11 = dVar9;
          iVar16 = iVar16 + 1;
          uVar17 = uVar17 - 1;
          pvVar11 = local_a0;
          if (uVar17 == 0) goto LAB_00553c90;
        }
        sVar14 = (long)pvVar19 - (long)pvVar13;
        uVar10 = (long)sVar14 >> 3;
        uVar1 = uVar10 + 1;
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        if (uVar1 <= (std::uint64_t)((long)sVar14 >> 2)) {
          uVar1 = (long)sVar14 >> 2;
        }
        if (0xffffffffffffffe < uVar10) {
          uVar1 = 0x1fffffffffffffff;
        }
        if (uVar1 == 0) {
          pvVar15 = (vector *)0x0;
        }
        else {
          if (uVar1 >> 0x3d != 0) {
            std::throw_length_error((char *)pvVar7);
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x553cf4);
            (*pcVar5)();
          }
          pvVar7 = operator_new(uVar1 << 3);
          pvVar15 = pvVar7;
        }
        pvVar19 = pvVar15 + uVar1 * 8;
        pvVar11 = pvVar15 + uVar10 * 8 + 8;
        *(double *)(pvVar15 + uVar10 * 8) = dVar9;
        if (0 < (long)sVar14) {
          pvVar7 = _memcpy(pvVar15,pvVar13,sVar14);
        }
        local_a8 = pvVar15;
        local_a0 = pvVar11;
        local_98 = pvVar19;
        if (pvVar13 != (vector *)0x0) {
          operator_delete(pvVar13);
          pvVar7 = extraout_x0_00;
        }
        iVar16 = iVar16 + 1;
        uVar17 = uVar17 - 1;
        pvVar13 = pvVar15;
      } while (uVar17 != 0);
LAB_00553c90:
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::push_back((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   *)param_1,(vector *)&local_a8);
      pvVar7 = (vector *)0x0;
      if (local_a8 != (vector *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
        pvVar7 = extraout_x0_01;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uVar2);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1206071-1206210 @ 00553d1c */
void 
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::push_back(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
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
      std::__vector_base_common<true>::throw_length_error();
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
        std::throw_length_error((char *)this);
        goto LAB_00553f80;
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
      if ((std::uint64_t)((long)uVar8 >> 3) >> 0x3d != 0) {
LAB_00553f80:
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      pvVar5 = operator_new(uVar8);
      plVar14 = (long *)((long)pvVar4 + lVar7 * 8 + 8);
      *plVar14 = (long)pvVar5;
      *puVar13 = pvVar5;
      *(void **)((long)pvVar4 + lVar7 * 8 + 0x10) = (void *)((long)pvVar5 + ((long)uVar8 >> 3) * 8);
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
      if ((std::uint64_t)((long)uVar3 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      pvVar4 = operator_new(uVar3);
      *puVar9 = pvVar4;
      puVar9[1] = pvVar4;
      puVar9[2] = (void *)((long)pvVar4 + ((long)uVar3 >> 3) * 8);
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1206222-1206228 @ 00553fdc */
void common::make_2_pass_gaussian_blur_convolution_matrices
               (vector *param_1,vector *param_2,double param_3)

{
  make_2_pass_gaussian_blur_convolution_matrices(param_1,param_2,param_3,param_3,2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1206237-1206709 @ 00553fe8 */
void  common::fast_smooth_image(common *this,Image *param_1)

{
  long lVar1;
  byte *pbVar2;
  std::uint32_t uVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  BasicImage *pBVar18;
  std::uint64_t uVar19;
  std::uint64_t uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  std::uint8_t *puVar24;
  std::uint8_t *puVar25;
  int iVar26;
  std::uint64_t *in_x8;
  std::uint64_t uVar27;
  byte *pbVar28;
  std::uint32_t uVar29;
  byte *pbVar30;
  long lVar31;
  byte *pbVar32;
  byte *pbVar33;
  long lVar34;
  long lVar35;
  std::uint8_t (*pauVar36) [16];
  long lVar37;
  long lVar38;
  std::uint64_t uVar39;
  int iVar40;
  std::uint32_t uVar41;
  std::uint64_t uVar42;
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
  int iVar59;
  int iVar61;
  int iVar62;
  std::uint8_t auVar60 [16];
  int iVar63;
  int iVar64;
  int iVar66;
  int iVar67;
  std::uint8_t auVar65 [16];
  int iVar68;
  int iVar69;
  int iVar71;
  int iVar72;
  std::uint8_t auVar70 [16];
  int iVar73;
  int iVar74;
  int iVar76;
  int iVar77;
  std::uint8_t auVar75 [16];
  int iVar78;
  
  uVar16 = (**(code **)(*(long *)this + 0x18))();
  uVar17 = (**(code **)(*(long *)this + 0x10))(this);
  pBVar18 = operator_new(0x40);
  uVar19 = (**(code **)(*(long *)this + 0x28))(this);
  uVar20 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(pBVar18,uVar17,uVar16,2,uVar19,uVar20);
  *in_x8 = pBVar18;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar18,(shared_count *)(in_x8 + 1));
  pbVar21 = (byte *)(**(code **)(*(long *)this + 0x40))(this,0);
  pbVar22 = (byte *)(**(code **)(*(long *)*in_x8 + 0x40))((long *)*in_x8,0);
  uVar41 = (std::uint32_t)uVar16;
  uVar3 = uVar41 - 1;
  iVar40 = (int)uVar17;
  pbVar33 = pbVar21;
  pbVar30 = pbVar22;
  if (0 < (int)uVar41) {
    if ((uVar3 < 0x1f) ||
       (lVar1 = (std::uint64_t)uVar3 + 1, pbVar22 < pbVar21 + lVar1 && pbVar21 < pbVar22 + lVar1)) {
      uVar27 = 0;
    }
    else {
      uVar42 = (std::uint64_t)uVar3 + 1;
      uVar27 = uVar42 & 0x1ffffffe0;
      pbVar30 = pbVar22 + uVar27;
      pbVar33 = pbVar21 + uVar27;
      pauVar36 = (std::uint8_t (*) [16])(pbVar21 + 0x10);
      pbVar22 = pbVar22 + 0x10;
      uVar39 = uVar27;
      do {
        auVar60 = pauVar36[-1];
        auVar65 = *pauVar36;
        *(long *)(pbVar22 + -8) = auVar60._8_8_;
        *(long *)(pbVar22 + -0x10) = auVar60._0_8_;
        *(long *)(pbVar22 + 8) = auVar65._8_8_;
        *(long *)pbVar22 = auVar65._0_8_;
        pauVar36 = pauVar36 + 2;
        pbVar22 = pbVar22 + 0x20;
        uVar39 = uVar39 - 0x20;
      } while (uVar39 != 0);
      pbVar22 = pbVar30;
      pbVar21 = pbVar33;
      if (uVar42 == uVar27) goto joined_r0x00554178;
    }
    iVar26 = uVar41 - (int)uVar27;
    do {
      pbVar33 = pbVar21 + 1;
      pbVar30 = pbVar22 + 1;
      *pbVar22 = *pbVar21;
      iVar26 = iVar26 + -1;
      pbVar22 = pbVar30;
      pbVar21 = pbVar33;
    } while (iVar26 != 0);
  }
joined_r0x00554178:
  if (2 < iVar40) {
    if ((int)uVar41 < 3) {
      iVar26 = 2;
      if ((int)uVar41 < 2) {
        do {
          puVar24 = (std::uint8_t *)(**(code **)(*(long *)this + 0x40))(this,iVar26 + -1);
          puVar25 = (std::uint8_t *)(**(code **)(*(long *)*in_x8 + 0x40))((long *)*in_x8,iVar26 + -1);
          *puVar25 = *puVar24;
          iVar26 = iVar26 + 1;
        } while (iVar40 != iVar26);
        pbVar30 = puVar25 + 1;
        pbVar33 = puVar24 + 1;
      }
      else {
        do {
          puVar24 = (std::uint8_t *)(**(code **)(*(long *)this + 0x40))(this,iVar26 + -1);
          puVar25 = (std::uint8_t *)(**(code **)(*(long *)*in_x8 + 0x40))((long *)*in_x8,iVar26 + -1);
          *puVar25 = *puVar24;
          puVar25[1] = puVar24[1];
          iVar26 = iVar26 + 1;
        } while (iVar40 != iVar26);
        pbVar30 = puVar25 + 2;
        pbVar33 = puVar24 + 2;
      }
    }
    else {
      lVar31 = (long)(int)uVar41;
      lVar34 = (long)(int)~uVar41;
      lVar37 = (long)(int)(1 - uVar41);
      lVar38 = (long)(int)uVar3;
      lVar1 = lVar31 + 1;
      uVar42 = (std::uint64_t)(uVar41 - 3);
      iVar26 = 1;
      uVar27 = uVar42 + 1 & 0x1fffffff0;
      do {
        pbVar23 = (byte *)(**(code **)(*(long *)this + 0x40))(this,iVar26);
        pbVar21 = (byte *)(**(code **)(*(long *)*in_x8 + 0x40))((long *)*in_x8,iVar26);
        pbVar28 = pbVar23 + 1;
        pbVar32 = pbVar21 + 1;
        *pbVar21 = *pbVar23;
        pbVar33 = pbVar28;
        pbVar30 = pbVar32;
        pbVar22 = pbVar23;
        if (uVar41 - 3 < 0xf) {
          uVar29 = 1;
LAB_005542d8:
          lVar35 = 0;
          do {
            bVar43 = *pbVar22;
            pbVar21 = pbVar22 + 2;
            pbVar22 = pbVar33 + lVar35;
            pbVar30[lVar35] =
                 (byte)(std::uint32_t)((std::uint64_t)((long)(int)((std::uint32_t)bVar43 + (std::uint32_t)*pbVar22 * 6 + (std::uint32_t)*pbVar21
                                                  + (std::uint32_t)pbVar33[lVar35 + lVar34] +
                                                  (std::uint32_t)pbVar33[lVar35 - lVar31] +
                                                  (std::uint32_t)pbVar33[lVar35 + lVar37] +
                                                  (std::uint32_t)pbVar33[lVar35 + lVar38] +
                                                  (std::uint32_t)pbVar33[lVar35 + lVar31] +
                                                 (std::uint32_t)pbVar33[lVar35 + lVar1]) * 0x92492493) >>
                             0x23);
            lVar35 = lVar35 + 1;
          } while (uVar3 - uVar29 != (int)lVar35);
          pbVar30 = pbVar30 + lVar35;
          pbVar21 = pbVar30 + -1;
          pbVar33 = pbVar33 + lVar35;
          pbVar23 = pbVar33 + -1;
        }
        else {
          pbVar2 = pbVar21 + uVar42 + 2;
          uVar29 = 1;
          if (((((pbVar32 < pbVar23 + lVar1 + uVar42 + 2 && pbVar23 + lVar31 + 2 < pbVar2) ||
                (pbVar32 < pbVar23 + lVar31 + uVar42 + 2 && pbVar23 + lVar1 < pbVar2)) ||
               (pbVar32 < pbVar23 + lVar38 + uVar42 + 2 && pbVar23 + lVar38 + 1 < pbVar2)) ||
              ((pbVar32 < pbVar23 + lVar37 + uVar42 + 2 && pbVar23 + lVar37 + 1 < pbVar2 ||
               (pbVar32 < pbVar23 + ((uVar42 + 2) - lVar31) && pbVar23 + (1 - lVar31) < pbVar2))))
             || ((pbVar32 < pbVar23 + lVar34 + uVar42 + 2 && pbVar23 + lVar34 + 1 < pbVar2 ||
                 (pbVar32 < pbVar23 + uVar42 + 3 && pbVar23 < pbVar2)))) goto LAB_005542d8;
          uVar39 = 0;
          pbVar30 = pbVar32 + uVar27;
          pbVar33 = pbVar28 + uVar27;
          pbVar22 = pbVar23 + uVar27;
          do {
            pbVar2 = pbVar28 + uVar39;
            auVar65._0_8_ =
                 CONCAT17(0,CONCAT16(pbVar2[3],
                                     (uint6)CONCAT14(pbVar2[2],
                                                     (std::uint32_t)CONCAT12(pbVar2[1],(std::uint16_t)*pbVar2))));
            auVar65[8] = pbVar2[4];
            auVar65[9] = 0;
            auVar65[10] = pbVar2[5];
            auVar65[0xb] = 0;
            auVar65[0xc] = pbVar2[6];
            auVar65[0xd] = 0;
            auVar65[0xe] = pbVar2[7];
            auVar65[0xf] = 0;
            auVar70 = NEON_ext(auVar65,auVar65,8,1);
            auVar60._0_8_ =
                 CONCAT17(0,CONCAT16(pbVar2[0xb],
                                     (uint6)CONCAT14(pbVar2[10],
                                                     (std::uint32_t)CONCAT12(pbVar2[9],(std::uint16_t)pbVar2[8]))));
            auVar60[8] = pbVar2[0xc];
            auVar60[9] = 0;
            auVar60[10] = pbVar2[0xd];
            auVar60[0xb] = 0;
            auVar60[0xc] = pbVar2[0xe];
            auVar60[0xd] = 0;
            auVar60[0xe] = pbVar2[0xf];
            auVar60[0xf] = 0;
            auVar75 = NEON_ext(auVar60,auVar60,8,1);
            auVar60 = NEON_umull(auVar60._0_8_,0x6000600060006,2);
            auVar75 = NEON_umull(auVar75._0_8_,0x6000600060006,2);
            auVar65 = NEON_umull(auVar65._0_8_,0x6000600060006,2);
            auVar70 = NEON_umull(auVar70._0_8_,0x6000600060006,2);
            uVar8 = *(std::uint64_t *)(pbVar2 + 7);
            uVar16 = *(std::uint64_t *)(pbVar2 + -1);
            bVar43 = (byte)((std::uint64_t)uVar8 >> 0x28);
            bVar44 = (byte)((std::uint64_t)uVar16 >> 0x28);
            uVar9 = *(std::uint64_t *)(pbVar2 + 9);
            uVar17 = *(std::uint64_t *)(pbVar2 + 1);
            bVar45 = (byte)((std::uint64_t)uVar17 >> 0x28);
            bVar46 = (byte)((std::uint64_t)uVar9 >> 0x28);
            uVar10 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar34 + 1 + 8);
            uVar19 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar34 + 1);
            bVar47 = (byte)((std::uint64_t)uVar10 >> 0x28);
            bVar48 = (byte)((std::uint64_t)uVar19 >> 0x28);
            uVar11 = *(std::uint64_t *)(pbVar23 + uVar39 + (1 - lVar31) + 8);
            uVar20 = *(std::uint64_t *)(pbVar23 + uVar39 + (1 - lVar31));
            bVar49 = (byte)((std::uint64_t)uVar20 >> 0x28);
            bVar50 = (byte)((std::uint64_t)uVar11 >> 0x28);
            uVar12 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar37 + 1 + 8);
            uVar4 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar37 + 1);
            bVar51 = (byte)((std::uint64_t)uVar12 >> 0x28);
            bVar52 = (byte)((std::uint64_t)uVar4 >> 0x28);
            uVar13 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar38 + 1 + 8);
            uVar5 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar38 + 1);
            bVar53 = (byte)((std::uint64_t)uVar5 >> 0x28);
            bVar54 = (byte)((std::uint64_t)uVar13 >> 0x28);
            uVar14 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar1 + 8);
            uVar6 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar1);
            bVar55 = (byte)((std::uint64_t)uVar14 >> 0x28);
            bVar56 = (byte)((std::uint64_t)uVar6 >> 0x28);
            uVar15 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar31 + 2 + 8);
            uVar7 = *(std::uint64_t *)(pbVar23 + uVar39 + lVar31 + 2);
            bVar57 = (byte)((std::uint64_t)uVar7 >> 0x28);
            bVar58 = (byte)((std::uint64_t)uVar15 >> 0x28);
            iVar59 = auVar60._0_4_ + (std::uint32_t)(byte)uVar8 + (std::uint32_t)(byte)uVar9 + (std::uint32_t)(byte)uVar10 +
                     (std::uint32_t)(byte)uVar11 + (std::uint32_t)(byte)uVar12 + (std::uint32_t)(byte)uVar13 +
                     (std::uint32_t)(byte)uVar14 + (std::uint32_t)(byte)uVar15;
            iVar61 = auVar60._4_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar8 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar9 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar10 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar11 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar12 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar13 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar14 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar15 >> 8);
            iVar62 = auVar60._8_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar10 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar11 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar12 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar13 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar15 >> 0x10);
            iVar63 = auVar60._12_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar10 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar11 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar12 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar13 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar15 >> 0x18);
            iVar74 = auVar75._0_4_ +
                     (CONCAT12(bVar43,(std::uint16_t)(byte)((std::uint64_t)uVar8 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar46,(std::uint16_t)(byte)((std::uint64_t)uVar9 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar47,(std::uint16_t)(byte)((std::uint64_t)uVar10 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar50,(std::uint16_t)(byte)((std::uint64_t)uVar11 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar51,(std::uint16_t)(byte)((std::uint64_t)uVar12 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar54,(std::uint16_t)(byte)((std::uint64_t)uVar13 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar55,(std::uint16_t)(byte)((std::uint64_t)uVar14 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar58,(std::uint16_t)(byte)((std::uint64_t)uVar15 >> 0x20)) & 0xffff);
            iVar76 = auVar75._4_4_ + (std::uint32_t)bVar43 + (std::uint32_t)bVar46 + (std::uint32_t)bVar47 + (std::uint32_t)bVar50 +
                     (std::uint32_t)bVar51 + (std::uint32_t)bVar54 + (std::uint32_t)bVar55 + (std::uint32_t)bVar58;
            iVar77 = auVar75._8_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar10 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar11 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar12 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar13 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar15 >> 0x30);
            iVar78 = auVar75._12_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar10 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar11 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar12 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar13 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar14 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar15 >> 0x38);
            iVar64 = auVar65._0_4_ + (std::uint32_t)(byte)uVar16 + (std::uint32_t)(byte)uVar17 + (std::uint32_t)(byte)uVar19 +
                     (std::uint32_t)(byte)uVar20 + (std::uint32_t)(byte)uVar4 + (std::uint32_t)(byte)uVar5 + (std::uint32_t)(byte)uVar6
                     + (std::uint32_t)(byte)uVar7;
            iVar66 = auVar65._4_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar16 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar17 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar19 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar20 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar4 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar5 >> 8) + (std::uint32_t)(byte)((std::uint64_t)uVar6 >> 8) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar7 >> 8);
            iVar67 = auVar65._8_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar16 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar17 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar19 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar20 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar4 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar5 >> 0x10) + (std::uint32_t)(byte)((std::uint64_t)uVar6 >> 0x10) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar7 >> 0x10);
            iVar68 = auVar65._12_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar16 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar17 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar19 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar20 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar4 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar5 >> 0x18) + (std::uint32_t)(byte)((std::uint64_t)uVar6 >> 0x18) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar7 >> 0x18);
            iVar69 = auVar70._0_4_ +
                     (CONCAT12(bVar44,(std::uint16_t)(byte)((std::uint64_t)uVar16 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar45,(std::uint16_t)(byte)((std::uint64_t)uVar17 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar48,(std::uint16_t)(byte)((std::uint64_t)uVar19 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar49,(std::uint16_t)(byte)((std::uint64_t)uVar20 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar52,(std::uint16_t)(byte)((std::uint64_t)uVar4 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar53,(std::uint16_t)(byte)((std::uint64_t)uVar5 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar56,(std::uint16_t)(byte)((std::uint64_t)uVar6 >> 0x20)) & 0xffff) +
                     (CONCAT12(bVar57,(std::uint16_t)(byte)((std::uint64_t)uVar7 >> 0x20)) & 0xffff);
            iVar71 = auVar70._4_4_ + (std::uint32_t)bVar44 + (std::uint32_t)bVar45 + (std::uint32_t)bVar48 + (std::uint32_t)bVar49 +
                     (std::uint32_t)bVar52 + (std::uint32_t)bVar53 + (std::uint32_t)bVar56 + (std::uint32_t)bVar57;
            iVar72 = auVar70._8_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar16 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar17 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar19 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar20 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar4 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar5 >> 0x30) + (std::uint32_t)(byte)((std::uint64_t)uVar6 >> 0x30) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar7 >> 0x30);
            iVar73 = auVar70._12_4_ + (std::uint32_t)(byte)((std::uint64_t)uVar16 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar17 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar19 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar20 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar4 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar5 >> 0x38) + (std::uint32_t)(byte)((std::uint64_t)uVar6 >> 0x38) +
                     (std::uint32_t)(byte)((std::uint64_t)uVar7 >> 0x38);
            auVar70._0_8_ =
                 CONCAT17(((char)(iVar73 / 0xe) + (char)(iVar73 >> 0x1f)) -
                          (char)((long)iVar73 * 0x92492493 >> 0x3f),
                          CONCAT16(((char)(iVar72 / 0xe) + (char)(iVar72 >> 0x1f)) -
                                   (char)((long)iVar72 * 0x92492493 >> 0x3f),
                                   CONCAT15(((char)(iVar71 / 0xe) + (char)(iVar71 >> 0x1f)) -
                                            (char)((long)iVar71 * 0x92492493 >> 0x3f),
                                            CONCAT14(((char)(iVar69 / 0xe) + (char)(iVar69 >> 0x1f))
                                                     - (char)((long)iVar69 * 0x92492493 >> 0x3f),
                                                     CONCAT13(((char)(iVar68 / 0xe) +
                                                              (char)(iVar68 >> 0x1f)) -
                                                              (char)((long)iVar68 * 0x92492493 >>
                                                                    0x3f),
                                                              CONCAT12(((char)(iVar67 / 0xe) +
                                                                       (char)(iVar67 >> 0x1f)) -
                                                                       (char)((long)iVar67 *
                                                                              0x92492493 >> 0x3f),
                                                                       CONCAT11(((char)(iVar66 / 0xe
                                                                                       ) +
                                                                                (char)(iVar66 >>
                                                                                      0x1f)) -
                                                                                (char)((long)iVar66
                                                                                       * 0x92492493
                                                                                      >> 0x3f),
                                                                                ((char)(iVar64 / 0xe
                                                                                       ) +
                                                                                (char)(iVar64 >>
                                                                                      0x1f)) -
                                                                                (char)((long)iVar64
                                                                                       * 0x92492493
                                                                                      >> 0x3f)))))))
                         );
            auVar70[8] = ((char)(iVar59 / 0xe) + (char)(iVar59 >> 0x1f)) -
                         (char)((long)iVar59 * 0x92492493 >> 0x3f);
            auVar70[9] = ((char)(iVar61 / 0xe) + (char)(iVar61 >> 0x1f)) -
                         (char)((long)iVar61 * 0x92492493 >> 0x3f);
            auVar70[10] = ((char)(iVar62 / 0xe) + (char)(iVar62 >> 0x1f)) -
                          (char)((long)iVar62 * 0x92492493 >> 0x3f);
            auVar70[0xb] = ((char)(iVar63 / 0xe) + (char)(iVar63 >> 0x1f)) -
                           (char)((long)iVar63 * 0x92492493 >> 0x3f);
            auVar70[0xc] = ((char)(iVar74 / 0xe) + (char)(iVar74 >> 0x1f)) -
                           (char)((long)iVar74 * 0x92492493 >> 0x3f);
            auVar70[0xd] = ((char)(iVar76 / 0xe) + (char)(iVar76 >> 0x1f)) -
                           (char)((long)iVar76 * 0x92492493 >> 0x3f);
            auVar70[0xe] = ((char)(iVar77 / 0xe) + (char)(iVar77 >> 0x1f)) -
                           (char)((long)iVar77 * 0x92492493 >> 0x3f);
            auVar70[0xf] = ((char)(iVar78 / 0xe) + (char)(iVar78 >> 0x1f)) -
                           (char)((long)iVar78 * 0x92492493 >> 0x3f);
            *(long *)(pbVar32 + uVar39 + 8) = auVar70._8_8_;
            *(std::uint64_t *)(pbVar32 + uVar39) = auVar70._0_8_;
            uVar39 = uVar39 + 0x10;
          } while (uVar27 != uVar39);
          uVar29 = (std::uint32_t)uVar27 | 1;
          if (uVar42 + 1 != uVar27) goto LAB_005542d8;
          pbVar21 = pbVar21 + uVar27;
          pbVar23 = pbVar23 + uVar27;
        }
        if (1 < (int)uVar41) {
          bVar43 = *pbVar33;
          pbVar33 = pbVar23 + 2;
          *pbVar30 = bVar43;
          pbVar30 = pbVar21 + 2;
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 != iVar40 + -1);
    }
  }
  if (1 < iVar40) {
    uVar3 = uVar41 - 1;
    if (0 < (int)uVar41) {
      if ((uVar3 < 0x1f) ||
         ((lVar1 = (std::uint64_t)uVar3 + 1, pbVar30 < pbVar33 + lVar1 && (pbVar33 < pbVar30 + lVar1)))) {
        uVar27 = 0;
        pbVar22 = pbVar30;
        pbVar21 = pbVar33;
      }
      else {
        uVar42 = (std::uint64_t)uVar3 + 1;
        uVar27 = uVar42 & 0x1ffffffe0;
        pbVar22 = pbVar30 + uVar27;
        pbVar21 = pbVar33 + uVar27;
        pbVar33 = pbVar33 + 0x10;
        pbVar30 = pbVar30 + 0x10;
        uVar39 = uVar27;
        do {
          uVar16 = *(std::uint64_t *)(pbVar33 + -0x10);
          uVar17 = *(std::uint64_t *)pbVar33;
          uVar19 = *(std::uint64_t *)(pbVar33 + 8);
          *(std::uint64_t *)(pbVar30 + -8) = *(std::uint64_t *)(pbVar33 + -8);
          *(std::uint64_t *)(pbVar30 + -0x10) = uVar16;
          *(std::uint64_t *)(pbVar30 + 8) = uVar19;
          *(std::uint64_t *)pbVar30 = uVar17;
          pbVar33 = pbVar33 + 0x20;
          pbVar30 = pbVar30 + 0x20;
          uVar39 = uVar39 - 0x20;
        } while (uVar39 != 0);
        if (uVar42 == uVar27) {
          return;
        }
      }
      iVar40 = uVar41 - (int)uVar27;
      do {
        *pbVar22 = *pbVar21;
        iVar40 = iVar40 + -1;
        pbVar22 = pbVar22 + 1;
        pbVar21 = pbVar21 + 1;
      } while (iVar40 != 0);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1206718-1206983 @ 005548f8 */
void 
common::simulate_movement_blur(common *this,Image *param_1,double param_2,int param_3)

{
  int iVar1;
  std::uint64_t *puVar2;
  int iVar3;
  int iVar4;
  std::uint32_t uVar5;
  std::uint64_t *puVar6;
  void *pvVar7;
  BasicImage *pBVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint64_t uVar12;
  std::uint32_t uVar13;
  std::uint64_t *in_x8;
  double *pdVar14;
  std::uint64_t uVar15;
  std::uint64_t *puVar16;
  long lVar17;
  std::uint64_t uVar18;
  std::uint64_t uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  double dVar23;
  double local_130;
  std::uint64_t *local_120;
  std::uint64_t *local_118;
  std::uint64_t *local_108;
  std::uint64_t *local_100;
  std::uint64_t local_f8;
  RandomizerWithInterval aRStack_f0 [24];
  std::uint64_t *local_d8;
  std::uint64_t *local_d0;
  std::uint64_t *local_c0;
  std::uint64_t *local_b8;
  std::uint64_t *local_b0;
  std::uint64_t *local_a8;
  std::uint64_t *local_a0;
  std::uint64_t *local_90;
  std::uint64_t *local_88;
  std::uint64_t *local_80;
  
  uVar13 = (std::uint32_t)param_2;
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  iVar3 = (**(code **)(*(long *)this + 0x10))(this,param_1,param_3);
  iVar1 = (uVar13 + 1) * 2;
  iVar3 = iVar3 + iVar1;
  iVar4 = (**(code **)(*(long *)this + 0x18))(this);
  local_90 = (std::uint64_t *)0x0;
  local_88 = (std::uint64_t *)0x0;
  local_80 = (std::uint64_t *)0x0;
  if (iVar3 != 0) {
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar19 = (long)iVar3 * 8;
    local_90 = operator_new(uVar19);
    local_80 = local_90 + iVar3;
    puVar6 = local_90;
    do {
      *puVar6 = 0x406fe00000000000;
      uVar19 = uVar19 - 8;
      puVar6 = puVar6 + 1;
    } while (uVar19 != 0);
  }
  local_88 = local_80;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_a8,(long)(iVar4 + iVar1),(vector *)&local_90);
  iVar3 = (**(code **)(*(long *)this + 0x38))(this);
  lVar21 = (long)(int)(uVar13 + 1);
  lVar22 = lVar21 * 8;
  if (iVar3 == 2) {
    for (lVar17 = 0; iVar3 = (**(code **)(*(long *)this + 0x18))(this), lVar17 < iVar3;
        lVar17 = lVar17 + 1) {
      for (lVar20 = 0; iVar3 = (**(code **)(*(long *)this + 0x10))(this), lVar20 < iVar3;
          lVar20 = lVar20 + 1) {
        uVar5 = (**(code **)(*(long *)this + 0x58))(this,lVar17,lVar20);
        *(double *)(local_a8[(lVar17 + lVar21) * 3] + lVar22 + lVar20 * 8) = (double)uVar5;
      }
    }
  }
  else {
    for (lVar17 = 0; iVar3 = (**(code **)(*(long *)this + 0x18))(this), lVar17 < iVar3;
        lVar17 = lVar17 + 1) {
      for (lVar20 = 0; iVar3 = (**(code **)(*(long *)this + 0x10))(this), lVar20 < iVar3;
          lVar20 = lVar20 + 1) {
        iVar3 = (**(code **)(*(long *)this + 0x58))(this,lVar17,lVar20);
        uVar9 = 0x406fe00000000000;
        if (iVar3 != 0) {
          uVar9 = 0;
        }
        *(std::uint64_t *)(local_a8[(lVar17 + lVar21) * 3] + lVar22 + lVar20 * 8) = uVar9;
      }
    }
  }
  local_c0 = (std::uint64_t *)0x0;
  local_b8 = (std::uint64_t *)0x0;
  local_b0 = (std::uint64_t *)0x0;
  if ((int)uVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::throw_length_error();
  }
  uVar18 = (std::uint64_t)(int)uVar13;
  uVar19 = uVar18 * 8;
  local_c0 = operator_new(uVar19);
  local_b8 = local_c0 + uVar18;
  puVar6 = local_c0;
  do {
    *puVar6 = 0;
    uVar19 = uVar19 - 8;
    puVar6 = puVar6 + 1;
  } while (uVar19 != 0);
  local_b0 = local_b8;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_d8,uVar18,(vector *)&local_c0);
  RandomizerWithInterval::RandomizerWithInterval(aRStack_f0,0,1000,(int)param_1);
  if (0 < (int)uVar13) {
    lVar17 = 0;
    local_130 = 0.0;
    do {
      lVar20 = 0;
      do {
        iVar3 = RandomizerWithInterval::get_random_value(aRStack_f0);
        local_130 = local_130 + (double)iVar3;
        *(double *)(local_d8[lVar17 * 3] + lVar20 * 8) = (double)iVar3;
        lVar20 = lVar20 + 1;
      } while (lVar20 < (long)uVar18);
      lVar17 = lVar17 + 1;
    } while (lVar17 < (long)uVar18);
    if (local_130 != 0.0) goto LAB_00554be8;
  }
  *(std::uint64_t *)*local_d8 = 0x3ff0000000000000;
  local_130 = 1.0;
LAB_00554be8:
  if (0 < (int)uVar13) {
    lVar17 = 0;
    uVar19 = uVar18 & 0xfffffffffffffffc;
    do {
      lVar20 = local_d8[lVar17 * 3];
      if (uVar13 < 4) {
        uVar15 = 0;
LAB_00554c64:
        do {
          *(double *)(lVar20 + uVar15 * 8) = *(double *)(lVar20 + uVar15 * 8) / local_130;
          uVar15 = uVar15 + 1;
        } while ((long)uVar15 < (long)uVar18);
      }
      else {
        pdVar14 = (double *)(lVar20 + 0x10);
        uVar15 = uVar19;
        do {
          pdVar14[-1] = pdVar14[-1] / local_130;
          pdVar14[-2] = pdVar14[-2] / local_130;
          pdVar14[1] = pdVar14[1] / local_130;
          *pdVar14 = *pdVar14 / local_130;
          pdVar14 = pdVar14 + 4;
          uVar15 = uVar15 - 4;
        } while (uVar15 != 0);
        uVar15 = uVar19;
        if (uVar19 != uVar18) goto LAB_00554c64;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 < (long)uVar18);
  }
  local_108 = (std::uint64_t *)0x0;
  local_100 = (std::uint64_t *)0x0;
  local_f8 = 0;
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
            *)&local_120,(vector *)&local_d8);
  apply_convolution_2D<double>(&local_108,&local_a8,&local_120);
  puVar6 = local_120;
  if (local_120 != (std::uint64_t *)0x0) {
    while (puVar16 = local_118, puVar16 != puVar6) {
      local_118 = puVar16 + -3;
      pvVar7 = (void *)*local_118;
      if (pvVar7 != (void *)0x0) {
        puVar16[-2] = pvVar7;
        operator_delete(pvVar7);
      }
    }
    local_118 = puVar6;
    operator_delete(local_120);
  }
  pBVar8 = operator_new(0x40);
  uVar9 = (**(code **)(*(long *)this + 0x10))(this);
  uVar10 = (**(code **)(*(long *)this + 0x18))(this);
  uVar11 = (**(code **)(*(long *)this + 0x28))(this);
  uVar12 = (**(code **)(*(long *)this + 0x30))(this);
  BasicImage::BasicImage(pBVar8,uVar9,uVar10,2,uVar11,uVar12);
  *in_x8 = pBVar8;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar8,(shared_count *)(in_x8 + 1));
  for (lVar17 = 0; iVar3 = (**(code **)(*(long *)this + 0x18))(this), puVar6 = local_108,
      lVar17 < iVar3; lVar17 = lVar17 + 1) {
    for (lVar20 = 0; iVar3 = (**(code **)(*(long *)this + 0x10))(this), lVar20 < iVar3;
        lVar20 = lVar20 + 1) {
      dVar23 = *(double *)(local_108[(lVar17 + lVar21) * 3] + lVar22 + lVar20 * 8);
      if (255.0 < dVar23) {
        dVar23 = 255.0;
      }
      (**(code **)(*(long *)*in_x8 + 0x60))((long *)*in_x8,lVar17,lVar20,(int)dVar23);
    }
  }
  puVar16 = local_100;
  if (local_108 != (std::uint64_t *)0x0) {
    while (puVar2 = puVar16, puVar2 != puVar6) {
      puVar16 = puVar2 + -3;
      pvVar7 = (void *)*puVar16;
      if (pvVar7 != (void *)0x0) {
        puVar2[-2] = pvVar7;
        operator_delete(pvVar7);
      }
    }
    local_100 = puVar6;
    operator_delete(local_108);
  }
  puVar6 = local_d8;
  if (local_d8 != (std::uint64_t *)0x0) {
    while (puVar16 = local_d0, puVar16 != puVar6) {
      local_d0 = puVar16 + -3;
      pvVar7 = (void *)*local_d0;
      if (pvVar7 != (void *)0x0) {
        puVar16[-2] = pvVar7;
        operator_delete(pvVar7);
      }
    }
    local_d0 = puVar6;
    operator_delete(local_d8);
  }
  if (local_c0 != (std::uint64_t *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  puVar6 = local_a8;
  if (local_a8 != (std::uint64_t *)0x0) {
    while (puVar16 = local_a0, puVar16 != puVar6) {
      local_a0 = puVar16 + -3;
      pvVar7 = (void *)*local_a0;
      if (pvVar7 != (void *)0x0) {
        puVar16[-2] = pvVar7;
        operator_delete(pvVar7);
      }
    }
    local_a0 = puVar6;
    operator_delete(local_a8);
  }
  if (local_90 != (std::uint64_t *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1206993-1207002 @ 00555244 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207011-1207022 @ 00555290 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207033-1207089 @ 005552bc */
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
* 
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
         *this,std::uint64_t param_1,vector *param_2)

{
  std::uint64_t uVar1;
  std::uint64_t *puVar2;
  void *pvVar3;
  std::uint64_t uVar4;
  std::uint64_t *puVar5;
  size_t sVar6;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  if (param_1 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar4 = param_1 * 0x18;
    puVar2 = operator_new(uVar4);
    *(std::uint64_t **)this = puVar2;
    *(std::uint64_t **)(this + 8) = puVar2;
    *(std::uint64_t **)(this + 0x10) = puVar2 + param_1 * 3;
    puVar5 = puVar2;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      uVar1 = *(long *)(param_2 + 8) - *(long *)param_2;
      if (uVar1 != 0) {
        if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        pvVar3 = operator_new(uVar1);
        puVar5[1] = pvVar3;
        *puVar5 = pvVar3;
        puVar5[2] = (void *)((long)pvVar3 + ((long)uVar1 >> 3) * 8);
        sVar6 = *(long *)(param_2 + 8) - (long)*(void **)param_2;
        if (0 < (long)sVar6) {
          _memcpy(pvVar3,*(void **)param_2,sVar6);
          pvVar3 = (void *)((long)pvVar3 + sVar6);
        }
        puVar5[1] = pvVar3;
      }
      uVar4 = uVar4 - 0x18;
      puVar5 = puVar5 + 3;
    } while (uVar4 != 0);
    *(std::uint64_t **)(this + 8) = puVar2 + param_1 * 3;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207102-1207288 @ 0055540c */
void common::apply_convolution_2D_kernel_line_optimized<double>
               (vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                *param_1,long *param_2,std::uint64_t *param_3)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  std::uint64_t *puVar8;
  bool bVar9;
  std::uint64_t *puVar10;
  void *pvVar11;
  int iVar12;
  std::uint64_t uVar13;
  long lVar14;
  std::uint64_t *puVar15;
  std::uint64_t *puVar16;
  long lVar17;
  std::uint64_t uVar18;
  std::uint64_t *puVar19;
  std::uint64_t *puVar20;
  long lVar21;
  std::uint64_t uVar22;
  int iVar23;
  long lVar24;
  std::uint32_t uVar25;
  long *plVar26;
  long *plVar27;
  std::uint64_t *puVar28;
  std::uint64_t uVar29;
  long lVar30;
  double dVar31;
  std::uint64_t *local_58;
  std::uint64_t *local_50;
  std::uint64_t *local_48;
  
  plVar27 = (long *)*param_2;
  local_58 = (std::uint64_t *)0x0;
  local_50 = (std::uint64_t *)0x0;
  local_48 = (std::uint64_t *)0x0;
  uVar18 = plVar27[1] - *plVar27;
  if (uVar18 != 0) {
    uVar29 = (long)uVar18 >> 3;
    if (uVar29 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    local_58 = operator_new(uVar18);
    lVar17 = uVar29 * 8;
    local_48 = local_58 + uVar29;
    puVar10 = local_58;
    do {
      *puVar10 = 0;
      lVar17 = lVar17 + -8;
      puVar10 = puVar10 + 1;
    } while (lVar17 != 0);
  }
  lVar17 = param_2[1] - (long)plVar27 >> 3;
  uVar18 = lVar17 * -0x5555555555555555;
  lVar21 = (long)*(std::uint64_t **)(param_1 + 8) - *(long *)param_1 >> 3;
  bVar9 = uVar18 < (std::uint64_t)(lVar21 * -0x5555555555555555);
  uVar18 = uVar18 + lVar21 * 0x5555555555555555;
  local_50 = local_48;
  if (bVar9 || uVar18 == 0) {
    if (bVar9) {
      puVar28 = (std::uint64_t *)(*(long *)param_1 + lVar17 * 8);
      puVar10 = *(std::uint64_t **)(param_1 + 8);
      while (puVar8 = puVar10, puVar28 != puVar8) {
        puVar10 = puVar8 + -3;
        pvVar11 = (void *)*puVar10;
        if (pvVar11 != (void *)0x0) {
          puVar8[-2] = pvVar11;
          operator_delete(pvVar11);
        }
      }
      *(std::uint64_t **)(param_1 + 8) = puVar28;
    }
  }
  else {
    std::
    vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
    ::append(param_1,uVar18,(vector *)&local_58);
  }
  puVar16 = (std::uint64_t *)*param_3;
  puVar20 = (std::uint64_t *)param_3[1];
  if (puVar16 != puVar20) {
    puVar15 = puVar20 + -3;
    puVar19 = puVar16;
    if (puVar16 < puVar15) {
      do {
        uVar18 = *puVar16;
        *puVar16 = *puVar15;
        *puVar15 = uVar18;
        uVar18 = puVar16[1];
        puVar16[1] = puVar15[1];
        puVar15[1] = uVar18;
        uVar18 = puVar16[2];
        puVar16[2] = puVar15[2];
        puVar15[2] = uVar18;
        puVar16 = puVar16 + 3;
        puVar15 = puVar15 + -3;
      } while (puVar16 < puVar15);
      puVar16 = (std::uint64_t *)*param_3;
      puVar20 = (std::uint64_t *)param_3[1];
      puVar19 = puVar16;
    }
    for (; puVar19 != puVar20; puVar19 = puVar19 + 3) {
      puVar10 = (std::uint64_t *)*puVar19;
      puVar28 = (std::uint64_t *)puVar19[1];
      if ((puVar10 != puVar28) && (puVar10 < puVar28 + -1)) {
        puVar28 = puVar28 + -2;
        do {
          uVar22 = *puVar10;
          *puVar10 = puVar28[1];
          puVar28[1] = uVar22;
          bVar9 = puVar10 + 1 < puVar28;
          puVar10 = puVar10 + 1;
          puVar28 = puVar28 + -1;
        } while (bVar9);
      }
    }
  }
  plVar27 = (long *)*param_2;
  if (param_2[1] - (long)plVar27 != 0) {
    iVar4 = (int)((std::uint64_t)((long)puVar20 - (long)puVar16) >> 3) * -0x55555555;
    lVar17 = *plVar27;
    lVar21 = plVar27[1];
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = iVar4 + 1;
    }
    iVar23 = (int)(puVar16[1] - *puVar16 >> 3);
    if (iVar23 < 0) {
      iVar23 = iVar23 + 1;
    }
    if (lVar21 - lVar17 != 0) {
      uVar18 = 0;
      uVar29 = (param_2[1] - (long)plVar27 >> 3) * -0x5555555555555555;
      iVar3 = iVar3 >> 1;
      lVar24 = *(long *)param_1;
      uVar25 = -iVar3;
      iVar12 = iVar3;
      do {
        iVar5 = (int)uVar18 - iVar3;
        iVar6 = (int)uVar29 - iVar5;
        if (iVar4 <= iVar6) {
          iVar6 = iVar4;
        }
        if ((-iVar5 & iVar5 >> 0x1f) < iVar6) {
          uVar13 = 0;
          uVar2 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
          iVar5 = uVar2 + iVar12;
          lVar14 = *(long *)(lVar24 + uVar18 * 0x18);
          do {
            iVar7 = (int)uVar13 - (iVar23 >> 1);
            uVar1 = -iVar7 & iVar7 >> 0x1f;
            dVar31 = *(double *)(lVar14 + uVar13 * 8);
            plVar26 = plVar27 + (std::uint64_t)uVar2 * 3;
            puVar20 = puVar16 + (long)iVar5 * 3;
            lVar30 = (long)iVar5;
            do {
              dVar31 = dVar31 + *(double *)(*puVar20 + (long)(int)uVar1 * 8) *
                                *(double *)(*plVar26 + (long)(int)(uVar1 + iVar7) * 8);
              *(double *)(lVar14 + uVar13 * 8) = dVar31;
              lVar30 = lVar30 + 1;
              plVar26 = plVar26 + 3;
              puVar20 = puVar20 + 3;
            } while (lVar30 < iVar6);
            uVar13 = uVar13 + 1;
          } while (uVar13 < (std::uint64_t)(lVar21 - lVar17 >> 3));
        }
        uVar18 = uVar18 + 1;
        uVar25 = uVar25 + 1;
        iVar12 = iVar12 + -1;
      } while (uVar18 <= uVar29 && uVar29 - uVar18 != 0);
    }
  }
  if (local_58 != (std::uint64_t *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207299-1207458 @ 0055574c */
void 
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::append(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
           *this,std::uint64_t param_1,vector *param_2)

{
  std::uint64_t uVar1;
  code *pcVar2;
  void *pvVar3;
  void *pvVar4;
  _Unwind_Exception *exception_object;
  std::uint64_t *puVar5;
  long lVar6;
  std::uint64_t *puVar7;
  std::uint64_t uVar8;
  long lVar9;
  std::uint64_t *puVar10;
  std::uint64_t *puVar11;
  size_t sVar12;
  long lVar13;
  std::uint64_t *puVar14;
  std::uint64_t uVar15;
  
  puVar11 = *(std::uint64_t **)(this + 8);
  if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar11 >> 3) * -0x5555555555555555) < param_1) {
    lVar9 = (long)puVar11 - *(long *)this >> 3;
    lVar13 = lVar9 * -0x5555555555555555;
    uVar1 = lVar13 + param_1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x555555555555554 < (std::uint64_t)(lVar6 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
        exception_object = (_Unwind_Exception *)std::throw_length_error((char *)this);
        pvVar3 = *(void **)(lVar13 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)(lVar13 + -0x10) = pvVar3;
          operator_delete(pvVar3);
        }
        *(std::uint64_t **)(this + 8) = puVar11;
        __Unwind_Resume(exception_object);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x555aa4);
        (*pcVar2)();
      }
      pvVar3 = operator_new(uVar1 * 0x18);
    }
    puVar14 = (std::uint64_t *)((long)pvVar3 + lVar9 * 8);
    lVar9 = param_1 * 0x18;
    puVar11 = puVar14 + param_1 * 3;
    puVar5 = puVar14;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      uVar8 = *(long *)(param_2 + 8) - *(long *)param_2;
      if (uVar8 != 0) {
        if ((std::uint64_t)((long)uVar8 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        pvVar4 = operator_new(uVar8);
        puVar5[1] = pvVar4;
        *puVar5 = pvVar4;
        puVar5[2] = (void *)((long)pvVar4 + ((long)uVar8 >> 3) * 8);
        sVar12 = *(long *)(param_2 + 8) - (long)*(void **)param_2;
        if (0 < (long)sVar12) {
          _memcpy(pvVar4,*(void **)param_2,sVar12);
          pvVar4 = (void *)((long)pvVar4 + sVar12);
        }
        puVar5[1] = pvVar4;
      }
      lVar9 = lVar9 + -0x18;
      puVar5 = puVar5 + 3;
    } while (lVar9 != 0);
    puVar5 = *(std::uint64_t **)this;
    puVar7 = *(std::uint64_t **)(this + 8);
    puVar10 = puVar5;
    if (*(std::uint64_t **)(this + 8) != puVar5) {
      do {
        puVar14[-3] = 0;
        puVar14[-2] = 0;
        puVar14[-1] = 0;
        puVar10 = puVar7 + -3;
        uVar15 = *puVar10;
        puVar14[-2] = puVar7[-2];
        puVar14[-3] = uVar15;
        puVar14[-1] = puVar7[-1];
        *puVar10 = 0;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar14 = puVar14 + -3;
        puVar7 = puVar10;
      } while (puVar5 != puVar10);
      puVar5 = *(std::uint64_t **)(this + 8);
      puVar10 = *(std::uint64_t **)this;
    }
    *(std::uint64_t **)this = puVar14;
    *(std::uint64_t **)(this + 8) = puVar11;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + uVar1 * 0x18);
    while (puVar11 = puVar5, puVar11 != puVar10) {
      puVar5 = puVar11 + -3;
      pvVar3 = (void *)*puVar5;
      if (pvVar3 != (void *)0x0) {
        puVar11[-2] = pvVar3;
        operator_delete(pvVar3);
      }
    }
    if (puVar10 != (std::uint64_t *)0x0) {
      operator_delete(puVar10);
      return;
    }
  }
  else {
    puVar5 = puVar11;
    if (param_1 != 0) {
      puVar5 = puVar11 + param_1 * 3;
      lVar9 = param_1 * 0x18;
      do {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        uVar1 = *(long *)(param_2 + 8) - *(long *)param_2;
        if (uVar1 != 0) {
          if ((std::uint64_t)((long)uVar1 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          pvVar3 = operator_new(uVar1);
          puVar11[1] = pvVar3;
          *puVar11 = pvVar3;
          puVar11[2] = (void *)((long)pvVar3 + ((long)uVar1 >> 3) * 8);
          sVar12 = *(long *)(param_2 + 8) - (long)*(void **)param_2;
          if (0 < (long)sVar12) {
            _memcpy(pvVar3,*(void **)param_2,sVar12);
            pvVar3 = (void *)((long)pvVar3 + sVar12);
          }
          puVar11[1] = pvVar3;
        }
        lVar9 = lVar9 + -0x18;
        puVar11 = puVar11 + 3;
      } while (lVar9 != 0);
    }
    *(std::uint64_t **)(this + 8) = puVar5;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207465-1207469 @ 00555aa4 */
void OUTLINED_FUNCTION_0(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207476-1207480 @ 00555ab8 */
void OUTLINED_FUNCTION_1(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207487-1207493 @ 00555ac4 */
void OUTLINED_FUNCTION_2(long param_1,void *param_2)

{
  *(void **)(param_1 + -0x10) = param_2;
  operator_delete(param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207500-1207504 @ 00555acc */
void OUTLINED_FUNCTION_3(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207511-1207520 @ 00555ad8 */
void OUTLINED_FUNCTION_4(void *param_1)

{
  long unaff_x19;
  std::uint64_t unaff_x20;
  
  *(std::uint64_t *)(unaff_x19 + 8) = unaff_x20;
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207527-1207532 @ 00555ae0 */
void OUTLINED_FUNCTION_5(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207539-1207553 @ 00555aec */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207560-1207576 @ 00555b40 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207585-1207595 @ 00555b94 */
void  common::BoxedImage::BoxedImage(BoxedImage *this)

{
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 0x28) = 0;
  *(std::uint64_t *)(this + 0x20) = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207604-1207614 @ 00555bac */
void  common::BoxedImage::BoxedImage(BoxedImage *this)

{
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x20) = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x28) = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207623-1207640 @ 00555bcc */
void  common::BoxedImage::BoxedImage(BoxedImage *this,Image *param_1,BasicBox *param_2)

{
  std::uint64_t uVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  uVar1 = *(std::uint64_t *)param_2;
  uVar3 = *(std::uint64_t *)(param_2 + 0x18);
  uVar2 = *(std::uint64_t *)(param_2 + 0x10);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_2 + 8);
  *(std::uint64_t *)(this + 0x10) = uVar1;
  *(std::uint64_t *)(this + 0x28) = uVar3;
  *(std::uint64_t *)(this + 0x20) = uVar2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207649-1207666 @ 00555be4 */
void  common::BoxedImage::BoxedImage(BoxedImage *this,Image *param_1,BasicBox *param_2)

{
  std::uint64_t uVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  uVar1 = *(std::uint64_t *)param_2;
  uVar3 = *(std::uint64_t *)(param_2 + 0x18);
  uVar2 = *(std::uint64_t *)(param_2 + 0x10);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_2 + 8);
  *(std::uint64_t *)(this + 0x10) = uVar1;
  *(std::uint64_t *)(this + 0x28) = uVar3;
  *(std::uint64_t *)(this + 0x20) = uVar2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207675-1207696 @ 00555bfc */
BoxedImage * 
common::BoxedImage::BoxedImage(BoxedImage *this,Image *param_1,BasicBox *param_2,bool param_3)

{
  std::uint64_t uVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  uVar1 = *(std::uint64_t *)param_2;
  uVar3 = *(std::uint64_t *)(param_2 + 0x18);
  uVar2 = *(std::uint64_t *)(param_2 + 0x10);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_2 + 8);
  *(std::uint64_t *)(this + 0x10) = uVar1;
  *(std::uint64_t *)(this + 0x28) = uVar3;
  *(std::uint64_t *)(this + 0x20) = uVar2;
  if (param_3) {
    fit_box_in_original_image(this);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207705-1207778 @ 00555c54 */
bool  common::BoxedImage::fit_box_in_original_image(BoxedImage *this)

{
  BoxedImage *pBVar1;
  int iVar2;
  std::uint64_t uVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  std::uint64_t local_48;
  
  dVar5 = *(double *)(this + 0x20);
  if (0.0 <= dVar5) {
    dVar6 = *(double *)(this + 0x28);
  }
  else {
    *(std::uint64_t *)(this + 0x20) = 0;
    dVar6 = *(double *)(this + 0x28);
  }
  if (dVar6 < 0.0) {
    *(std::uint64_t *)(this + 0x28) = 0;
  }
  dVar7 = *(double *)(this + 0x10);
  iVar2 = (**(code **)(**(long **)(this + 8) + 0x18))();
  bVar4 = (double)iVar2 < dVar7;
  if (bVar4) {
    iVar2 = (**(code **)(**(long **)(this + 8) + 0x18))();
    *(double *)(this + 0x10) = (double)iVar2;
  }
  bVar4 = bVar4 || (dVar6 < 0.0 || 0.0 > dVar5);
  dVar5 = *(double *)(this + 0x18);
  iVar2 = (**(code **)(**(long **)(this + 8) + 0x10))();
  if ((double)iVar2 < dVar5) {
    iVar2 = (**(code **)(**(long **)(this + 8) + 0x10))();
    *(double *)(this + 0x18) = (double)iVar2;
    bVar4 = true;
    dVar5 = *(double *)(this + 0x10);
    if (*(double *)(this + 0x20) <= dVar5) goto LAB_00555d20;
  }
  else {
    dVar5 = *(double *)(this + 0x10);
    if (*(double *)(this + 0x20) <= dVar5) {
LAB_00555d20:
      dVar5 = *(double *)(this + 0x18);
      if (*(double *)(this + 0x28) <= dVar5) {
        return bVar4;
      }
      goto LAB_00555d30;
    }
  }
  local_48 = 0;
  pBVar1 = (BoxedImage *)&local_48;
  if (0.0 <= dVar5) {
    pBVar1 = this + 0x10;
  }
  uVar3 = *(std::uint64_t *)pBVar1;
  *(std::uint64_t *)(this + 0x10) = uVar3;
  *(std::uint64_t *)(this + 0x20) = uVar3;
  dVar5 = *(double *)(this + 0x18);
  if (*(double *)(this + 0x28) <= dVar5) {
    return true;
  }
LAB_00555d30:
  local_48 = 0;
  pBVar1 = (BoxedImage *)&local_48;
  if (0.0 <= dVar5) {
    pBVar1 = this + 0x18;
  }
  uVar3 = *(std::uint64_t *)pBVar1;
  *(std::uint64_t *)(this + 0x18) = uVar3;
  *(std::uint64_t *)(this + 0x28) = uVar3;
  return true;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207787-1207808 @ 00555dcc */
BoxedImage * 
common::BoxedImage::BoxedImage(BoxedImage *this,Image *param_1,BasicBox *param_2,bool param_3)

{
  std::uint64_t uVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  uVar1 = *(std::uint64_t *)param_2;
  uVar3 = *(std::uint64_t *)(param_2 + 0x18);
  uVar2 = *(std::uint64_t *)(param_2 + 0x10);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_2 + 8);
  *(std::uint64_t *)(this + 0x10) = uVar1;
  *(std::uint64_t *)(this + 0x28) = uVar3;
  *(std::uint64_t *)(this + 0x20) = uVar2;
  if (param_3) {
    fit_box_in_original_image(this);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207818-1207835 @ 00555e24 */
void 
common::BoxedImage::BoxedImage
          (BoxedImage *this,Image *param_1,double *param_2,double *param_3,double *param_4,
          double *param_5)

{
  double dVar1;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  dVar1 = *param_3;
  *(double *)(this + 0x10) = *param_2;
  *(double *)(this + 0x18) = dVar1;
  dVar1 = *param_5;
  *(double *)(this + 0x20) = *param_4;
  *(double *)(this + 0x28) = dVar1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207845-1207862 @ 00555e4c */
void 
common::BoxedImage::BoxedImage
          (BoxedImage *this,Image *param_1,double *param_2,double *param_3,double *param_4,
          double *param_5)

{
  double dVar1;
  
  *(std::uint8_t ***)this = &PTR__BoxedImage_00c20480;
  *(Image **)(this + 8) = param_1;
  dVar1 = *param_3;
  *(double *)(this + 0x10) = *param_2;
  *(double *)(this + 0x18) = dVar1;
  dVar1 = *param_5;
  *(double *)(this + 0x20) = *param_4;
  *(double *)(this + 0x28) = dVar1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207871-1207876 @ 00555e74 */
void  common::BoxedImage::~BoxedImage(BoxedImage *this)

{
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207885-1207889 @ 00555e78 */
void  common::BoxedImage::~BoxedImage(BoxedImage *this)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207898-1207906 @ 00555e7c */
void  common::BoxedImage::~BoxedImage(BoxedImage *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)Image::~Image((Image *)this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207915-1207919 @ 00555e90 */
int  common::BoxedImage::height(BoxedImage *this)

{
  return (int)(*(double *)(this + 0x18) - *(double *)(this + 0x28));
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207928-1207932 @ 00555ea4 */
int  common::BoxedImage::width(BoxedImage *this)

{
  return (int)(*(double *)(this + 0x10) - *(double *)(this + 0x20));
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207941-1207948 @ 00555eb8 */
void  common::BoxedImage::byte_width(BoxedImage *this)

{
                    /* WARNING: Could not recover jumptable at 0x00555ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x20))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207957-1207964 @ 00555ec8 */
void  common::BoxedImage::x_resolution(BoxedImage *this)

{
                    /* WARNING: Could not recover jumptable at 0x00555ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x28))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207973-1207980 @ 00555ed8 */
void  common::BoxedImage::y_resolution(BoxedImage *this)

{
                    /* WARNING: Could not recover jumptable at 0x00555ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x30))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1207989-1207997 @ 00555ee8 */
void common::BoxedImage::force_resolution_in_range(int param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00555ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((std::uint64_t)(std::uint32_t)param_1 + 8) + 0x70))
            (*(long **)((std::uint64_t)(std::uint32_t)param_1 + 8),param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208006-1208013 @ 00555ef8 */
void  common::BoxedImage::type(BoxedImage *this)

{
                    /* WARNING: Could not recover jumptable at 0x00555f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x38))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208022-1208049 @ 00555f08 */
long  common::BoxedImage::get_nth_line(BoxedImage *this,int param_1)

{
  int iVar1;
  long lVar2;
  double dVar3;
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if (iVar1 == 1) {
    lVar2 = (**(code **)(**(long **)(this + 8) + 0x40))
                      (*(long **)(this + 8),(int)(*(double *)(this + 0x28) + (double)param_1));
    return lVar2 + (long)((int)*(double *)(this + 0x20) >> 5) * 4;
  }
  if (iVar1 == 3) {
    lVar2 = (**(code **)(**(long **)(this + 8) + 0x40))
                      (*(long **)(this + 8),(int)(*(double *)(this + 0x28) + (double)param_1));
    dVar3 = *(double *)(this + 0x20) * 3.0;
  }
  else {
    if (iVar1 != 2) {
      return 0;
    }
    lVar2 = (**(code **)(**(long **)(this + 8) + 0x40))
                      (*(long **)(this + 8),(int)(*(double *)(this + 0x28) + (double)param_1));
    dVar3 = *(double *)(this + 0x20);
  }
  return lVar2 + (int)dVar3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208058-1208071 @ 00555ff4 */
int  common::BoxedImage::get_indent(BoxedImage *this)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if (iVar1 == 1) {
    dVar2 = *(double *)(this + 0x20);
    iVar1 = (**(code **)(**(long **)(this + 8) + 0x48))();
    return iVar1 + ((int)dVar2 & 0x1fU);
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208080-1208106 @ 00556054 */
std::uint32_t  common::BoxedImage::get_pixel(BoxedImage *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  iVar2 = (**(code **)(*(long *)this + 0x38))();
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*(long *)this + 0x48))(this);
    lVar3 = (**(code **)(*(long *)this + 0x40))(this,param_2);
    return *(byte *)(lVar3 + (iVar2 + param_1 >> 3)) >> (std::uint64_t)(~(iVar2 + param_1) & 7) & 1;
  }
  if (iVar2 != 3) {
    if (iVar2 == 2) {
      lVar3 = (**(code **)(*(long *)this + 0x40))(this,param_2);
      return (std::uint32_t)*(byte *)(lVar3 + param_1);
    }
    return 0;
  }
  lVar4 = (**(code **)(*(long *)this + 0x40))(this,param_2);
  lVar3 = (long)param_1 + (long)param_1 * 2;
  lVar1 = lVar4 + (int)lVar3;
  return (std::uint32_t)*(byte *)(lVar4 + lVar3) << 0x10 | (std::uint32_t)*(byte *)(lVar1 + 1) << 8 |
         (std::uint32_t)*(byte *)(lVar1 + 2);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208115-1208121 @ 0055616c */
byte 
common::BoxedImage::fast_get_pixel_binary_image
          (BoxedImage *this,std::uint8_t *param_1,int param_2,int param_3)

{
  return param_1[param_3 + param_2 >> 3] >> (std::uint64_t)(~(param_3 + param_2) & 7) & 1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208130-1208167 @ 0055618c */
void  common::BoxedImage::set_pixel(BoxedImage *this,int param_1,int param_2,std::uint32_t param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  
  iVar2 = (**(code **)(*(long *)this + 0x38))();
  if (iVar2 == 1) {
    iVar2 = (**(code **)(*(long *)this + 0x48))(this);
    lVar4 = (**(code **)(*(long *)this + 0x40))(this,param_2);
    lVar3 = (long)((std::uint64_t)(std::uint32_t)(iVar2 + param_1) << 0x20) >> 0x23;
    bVar5 = *(byte *)(lVar4 + lVar3);
    bVar1 = (byte)(1 << (std::uint64_t)(~(iVar2 + param_1) & 7));
    if (param_3 == 0) {
      bVar5 = bVar5 & (bVar1 ^ 0xff);
    }
    else {
      bVar5 = bVar5 | bVar1;
    }
    *(byte *)(lVar4 + lVar3) = bVar5;
  }
  else if (iVar2 == 3) {
    lVar4 = (**(code **)(*(long *)this + 0x40))(this,param_2);
    lVar3 = (long)param_1 + (long)param_1 * 2;
    *(char *)(lVar4 + lVar3) = (char)(param_3 >> 0x10);
    lVar4 = lVar4 + (int)lVar3;
    *(char *)(lVar4 + 1) = (char)(param_3 >> 8);
    *(char *)(lVar4 + 2) = (char)param_3;
  }
  else if (iVar2 == 2) {
    lVar3 = (**(code **)(*(long *)this + 0x40))(this,param_2);
    *(char *)(lVar3 + param_1) = (char)param_3;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208176-1208183 @ 00556294 */
void  common::ColorRGB::ColorRGB(ColorRGB *this,int param_1,int param_2,int param_3)

{
  *this = SUB41(param_1,0);
  this[1] = SUB41(param_2,0);
  this[2] = SUB41(param_3,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208192-1208199 @ 005562a4 */
void  common::ColorRGB::ColorRGB(ColorRGB *this,int param_1,int param_2,int param_3)

{
  *this = SUB41(param_1,0);
  this[1] = SUB41(param_2,0);
  this[2] = SUB41(param_3,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208208-1208215 @ 005562b4 */
void  common::ColorRGB::ColorRGB(ColorRGB *this,std::uint32_t param_1)

{
  *this = SUB41(param_1 >> 0x10,0);
  this[1] = SUB41(param_1 >> 8,0);
  this[2] = SUB41(param_1,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208224-1208231 @ 005562cc */
void  common::ColorRGB::ColorRGB(ColorRGB *this,std::uint32_t param_1)

{
  *this = SUB41(param_1 >> 0x10,0);
  this[1] = SUB41(param_1 >> 8,0);
  this[2] = SUB41(param_1,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208240-1208318 @ 005562e4 */
std::uint64_t common::to_HSV(ColorRGB *param_1)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  ColorRGB CVar3;
  ColorRGB CVar4;
  ColorRGB CVar5;
  std::uint32_t uVar6;
  int iVar7;
  std::uint64_t uVar8;
  int iVar9;
  std::uint32_t uVar10;
  std::uint64_t uVar11;
  std::uint32_t uVar12;
  std::uint32_t uVar13;
  
  CVar3 = *param_1;
  CVar4 = param_1[1];
  CVar5 = param_1[2];
  uVar10 = (std::uint32_t)(byte)CVar3;
  uVar13 = (std::uint32_t)(byte)CVar5;
  uVar6 = uVar10;
  if ((byte)CVar5 <= (byte)CVar3) {
    uVar6 = uVar13;
  }
  uVar1 = uVar10;
  if ((byte)CVar3 <= (byte)CVar5) {
    uVar1 = uVar13;
  }
  uVar2 = uVar1;
  if (uVar1 <= (byte)CVar4) {
    uVar2 = (std::uint32_t)(byte)CVar4;
  }
  uVar8 = (std::uint64_t)uVar2;
  if (uVar2 == 0) {
    uVar8 = 0;
    iVar9 = 0;
  }
  else {
    uVar12 = (std::uint32_t)(byte)CVar4;
    if (uVar12 <= uVar6) {
      uVar6 = uVar12;
    }
    iVar7 = uVar2 - uVar6;
    uVar11 = 0;
    if (uVar8 != 0) {
      uVar11 = (long)(iVar7 * 0xff) / (long)uVar8;
    }
    iVar9 = (int)uVar11;
    if ((uVar11 & 0xff) != 0) {
      if (uVar2 == uVar10) {
        uVar6 = 0;
        if (iVar7 != 0) {
          uVar6 = (int)(((byte)CVar4 - uVar13) * 0x2b) / iVar7;
        }
        uVar11 = (std::uint64_t)uVar6;
      }
      else if (uVar12 < uVar1) {
        uVar6 = 0;
        if (iVar7 != 0) {
          uVar6 = (int)(((std::uint32_t)(byte)CVar3 - (std::uint32_t)(byte)CVar4) * 0x2b) / iVar7;
        }
        uVar11 = (std::uint64_t)uVar6 + 0xab;
      }
      else {
        uVar6 = 0;
        if (iVar7 != 0) {
          uVar6 = (int)((uVar13 - uVar10) * 0x2b) / iVar7;
        }
        uVar11 = (std::uint64_t)uVar6 + 0x55;
      }
      goto LAB_00556354;
    }
  }
  uVar11 = 0;
LAB_00556354:
  return (std::uint64_t)(std::uint32_t)(iVar9 << 8) & 0xff00 | uVar8 << 0x10 | uVar11 & 0xff;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208327-1208334 @ 005563a0 */
void  common::ColorHSV::ColorHSV(ColorHSV *this,int param_1,int param_2,int param_3)

{
  *this = SUB41(param_1,0);
  this[1] = SUB41(param_2,0);
  this[2] = SUB41(param_3,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208343-1208348 @ 005563b0 */
std::uint32_t  common::ColorRGB::to_int(ColorRGB *this)

{
  return (((*(std::uint16_t *)(this + 1) & 0xff00) << 0x10) >> 8 | (std::uint32_t)*(std::uint16_t *)(this + 1) << 0x18) >>
         0x10 | (std::uint32_t)(byte)*this << 0x10;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208357-1208611 @ 005563cc */
std::uint64_t common::ColorRGB::choose_color_randomly(int *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint32_t uVar8;
  
  iVar2 = (*param_1 + 0x62e) % 0xa00;
  *param_1 = iVar2;
  uVar3 = iVar2 / 10;
  uVar1 = uVar3 & 0xff;
  uVar8 = uVar1 / 0x2b;
  uVar4 = (uVar3 + uVar8 * -0x2b) * 3;
  uVar5 = 0xf3;
  uVar3 = (uVar4 & 0x7f ^ 0xff) * 0xf3;
  if (uVar8 < 5) {
    uVar6 = (std::uint64_t)((uVar4 & 0x7f | 0x80) * 0xf3 >> 8);
    uVar7 = 0x78;
    switch(uVar1) {
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
      uVar5 = (std::uint64_t)(uVar3 >> 8);
      uVar6 = 0xf3;
    default:
      return uVar6 << 8 | 0x780000 | uVar5;
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
      return uVar6 << 0x10 | 0xf378;
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
    case 0x92:
    case 0x93:
    case 0x94:
    case 0x95:
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa4:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
    case 0xa9:
    case 0xaa:
    case 0xab:
      uVar6 = (std::uint64_t)(uVar3 >> 8);
      uVar5 = 0x78;
      uVar7 = 0xf30000;
    case 0xd7:
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
    case 0xdc:
    case 0xdd:
    case 0xde:
    case 0xdf:
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
    case 0xf0:
    case 0xf1:
    case 0xf2:
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
      return uVar7 & 0xffffffffffff0000 | uVar7 & 0xff | uVar6 << 8 | uVar5;
    case 0xac:
    case 0xad:
    case 0xae:
    case 0xaf:
    case 0xb0:
    case 0xb1:
    case 0xb2:
    case 0xb3:
    case 0xb4:
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xb8:
    case 0xb9:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xbd:
    case 0xbe:
    case 0xbf:
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc4:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcc:
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
      uVar5 = 0xf3;
    }
  }
  else {
    uVar5 = (std::uint64_t)(uVar3 >> 8);
    uVar6 = 0xf3;
  }
  return uVar5 << 0x10 | 0x7800 | uVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208620-1208651 @ 005564ec */
std::uint64_t common::to_RGB(ColorHSV *param_1)

{
  ColorHSV CVar1;
  ColorHSV CVar2;
  ColorHSV CVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  
  CVar1 = param_1[1];
  if ((byte)CVar1 == 0) {
    uVar5 = (std::uint64_t)(byte)param_1[2];
    uVar4 = uVar5;
    uVar6 = uVar5;
  }
  else {
    CVar2 = *param_1;
    CVar3 = param_1[2];
    uVar5 = (std::uint64_t)(byte)CVar3;
    if ((byte)CVar2 / 0x2b < 4 || (byte)CVar2 / 0x2b == 4) {
                    /* WARNING: Could not recover jumptable at 0x0055656c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00556570 + (std::uint64_t)(&BYTE_00b0bf1b)[(std::uint64_t)(byte)CVar2 / 0x2b] * 4))();
      return uVar4;
    }
    uVar4 = (std::uint64_t)(((((std::uint32_t)(byte)CVar2 + ((byte)CVar2 / 0x2b) * -0x2b) * 3 & 0x7f) * 2 *
                     (std::uint32_t)(byte)CVar1 >> 8 ^ 0xff) * (std::uint32_t)(byte)CVar3 >> 8);
    uVar6 = (std::uint64_t)(((byte)CVar1 ^ 0xff) * (std::uint32_t)(byte)CVar3 >> 8);
  }
  return uVar4 << 0x10 | uVar6 << 8 | uVar5;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208660-1208668 @ 005565d8 */
std::uint32_t common::ColorHSV::choose_color_randomly(int *param_1)

{
  int iVar1;
  
  iVar1 = (*param_1 + 0x62e) % 0xa00;
  *param_1 = iVar1;
  return (std::uint32_t)((std::uint64_t)((long)iVar1 * 0x66666667) >> 0x22) - (iVar1 >> 0x1f) & 0xff | 0xf38000;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208677-1208684 @ 00556624 */
void  common::ColorHSV::ColorHSV(ColorHSV *this,int param_1,int param_2,int param_3)

{
  *this = SUB41(param_1,0);
  this[1] = SUB41(param_2,0);
  this[2] = SUB41(param_3,0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208693-1208705 @ 00556634 */
std::uint32_t  common::ColorRGB::lighter(ColorRGB *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)NEON_ucvtf((std::uint64_t)(byte)*this);
  dVar2 = (double)NEON_ucvtf((std::uint64_t)(byte)this[1]);
  dVar3 = (double)NEON_ucvtf((std::uint64_t)(byte)this[2]);
  return ((int)(dVar2 * 1.5 + -125.0) & 0xffU) << 8 | (int)(dVar1 * 1.5 + -125.0) & 0xffU |
         ((int)(dVar3 * 1.5 + -125.0) & 0xffU) << 0x10;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208714-1208726 @ 005566a0 */
std::uint32_t  common::ColorRGB::darker(ColorRGB *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)NEON_ucvtf((std::uint64_t)(byte)*this);
  dVar2 = (double)NEON_ucvtf((std::uint64_t)(byte)this[1]);
  dVar3 = (double)NEON_ucvtf((std::uint64_t)(byte)this[2]);
  return ((int)(dVar2 * 0.5) & 0xffU) << 8 | (int)(dVar1 * 0.5) & 0xffU |
         ((int)(dVar3 * 0.5) & 0xffU) << 0x10;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208735-1208801 @ 005566f4 */
void  common::Stroke::init(Stroke *this,Run *param_1,int param_2,bool param_3)

{
  std::uint64_t uVar1;
  std::uint64_t *puVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  std::uint64_t uVar6;
  void *pvVar7;
  size_t sVar8;
  
  *(std::uint32_t *)(this + 8) = *(std::uint32_t *)param_1;
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(this + 0xc) = param_2;
  *(int *)this = iVar3 + 1;
  *(int *)(this + 4) = param_2 + 1;
  if (param_3) {
    puVar2 = *(std::uint64_t **)(this + 0x18);
    if (puVar2 < *(std::uint64_t **)(this + 0x20)) {
      *puVar2 = param_1;
      puVar2[1] = (std::uint64_t)(std::uint32_t)param_2;
      *(std::uint64_t **)(this + 0x18) = puVar2 + 2;
    }
    else {
      pvVar7 = *(void **)(this + 0x10);
      sVar8 = (long)puVar2 - (long)pvVar7;
      uVar1 = ((long)sVar8 >> 4) + 1;
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x20) - (long)pvVar7;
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
          std::throw_length_error((char *)(this + 0x10));
        }
        pvVar4 = operator_new(uVar1 << 4);
      }
      puVar2 = (std::uint64_t *)((long)pvVar4 + ((long)sVar8 >> 4) * 0x10);
      *puVar2 = param_1;
      puVar2[1] = (std::uint64_t)(std::uint32_t)param_2;
      if (0 < (long)sVar8) {
        _memcpy(pvVar4,pvVar7,sVar8);
      }
      *(void **)(this + 0x10) = pvVar4;
      *(std::uint64_t **)(this + 0x18) = puVar2 + 2;
      *(void **)(this + 0x20) = (void *)((long)pvVar4 + uVar1 * 0x10);
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
        return;
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208810-1208849 @ 00556820 */
void common::Stroke::get_image(void)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  int *in_x0;
  void *pvVar3;
  std::uint64_t *in_x8;
  std::uint8_t auVar4 [16];
  std::uint64_t local_50;
  std::uint64_t uStack_48;
  std::uint64_t *local_40;
  std::uint64_t *local_38;
  
  ImageAsRuns::ImageAsRuns((ImageAsRuns *)&local_40,*in_x0 - in_x0[2],in_x0[1] - in_x0[3]);
  auVar4._0_8_ = (long)-(int)*(std::uint64_t *)(in_x0 + 2);
  auVar4._8_8_ = (long)-(int)((std::uint64_t)*(std::uint64_t *)(in_x0 + 2) >> 0x20);
  auVar4 = NEON_scvtf(auVar4,8);
  uStack_48 = auVar4._8_8_;
  local_50 = auVar4._0_8_;
  ImageAsRuns::add_runs((ImageAsRuns *)&local_40,(vector *)(in_x0 + 4),(BasicCoordinate *)&local_50)
  ;
  ImageAsRuns::make_image();
  puVar2 = local_40;
  in_x8[1] = uStack_48;
  *in_x8 = local_50;
  if (local_40 != (std::uint64_t *)0x0) {
    while (puVar1 = local_38, puVar1 != puVar2) {
      local_38 = puVar1 + -3;
      pvVar3 = (void *)*local_38;
      if (pvVar3 != (void *)0x0) {
        puVar1[-2] = pvVar3;
        operator_delete(pvVar3);
      }
    }
    local_38 = puVar2;
    operator_delete(local_40);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208858-1208905 @ 0055690c */
int  common::Stroke::nb_pixels(Stroke *this)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint64_t *puVar3;
  std::uint64_t uVar4;
  int iVar5;
  int iVar6;
  std::uint64_t *puVar7;
  std::uint64_t uVar8;
  
  puVar7 = *(std::uint64_t **)(this + 0x10);
  puVar1 = *(std::uint64_t **)(this + 0x18);
  if (puVar7 == puVar1) {
    return 0;
  }
  uVar2 = (long)puVar1 + (-0x10 - (long)puVar7);
  if (uVar2 < 0x20) {
    iVar6 = 0;
    puVar3 = puVar7;
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    uVar2 = (uVar2 >> 4) + 1;
    uVar4 = uVar2 & 0x1ffffffffffffffe;
    puVar3 = puVar7 + uVar4 * 2;
    puVar7 = puVar7 + 2;
    uVar8 = uVar4;
    do {
      iVar5 = ((iVar5 + ((int *)puVar7[-2])[1]) - *(int *)puVar7[-2]) + 1;
      iVar6 = ((iVar6 + ((int *)*puVar7)[1]) - *(int *)*puVar7) + 1;
      uVar8 = uVar8 - 2;
      puVar7 = puVar7 + 4;
    } while (uVar8 != 0);
    iVar6 = iVar6 + iVar5;
    if (uVar2 == uVar4) {
      return iVar6;
    }
  }
  do {
    puVar7 = puVar3 + 2;
    iVar6 = ((iVar6 + ((int *)*puVar3)[1]) - *(int *)*puVar3) + 1;
    puVar3 = puVar7;
  } while (puVar1 != puVar7);
  return iVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208914-1208957 @ 005569b8 */
int  common::Stroke::L1_distance(Stroke *this,Stroke *param_1)

{
  int iVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  std::uint64_t *puVar6;
  std::uint64_t *puVar7;
  
  puVar6 = *(std::uint64_t **)(this + 0x10);
  if (puVar6 != *(std::uint64_t **)(this + 0x18)) {
    iVar5 = 0x7fffffff;
    if (*(std::uint64_t **)(param_1 + 0x10) != *(std::uint64_t **)(param_1 + 0x18)) {
      do {
        puVar7 = *(std::uint64_t **)(param_1 + 0x10);
        iVar4 = iVar5;
        do {
          iVar5 = *(int *)(puVar6 + 1) - *(int *)(puVar7 + 1);
          iVar1 = -iVar5;
          if (-1 < iVar5) {
            iVar1 = iVar5;
          }
          uVar2 = *(int *)*puVar6 - ((int *)*puVar7)[1];
          uVar3 = *(int *)*puVar7 - ((int *)*puVar6)[1];
          uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar3 <= (int)uVar2) {
            uVar3 = uVar2;
          }
          iVar5 = uVar3 + iVar1;
          if (iVar4 <= (int)(uVar3 + iVar1)) {
            iVar5 = iVar4;
          }
          puVar7 = puVar7 + 2;
          iVar4 = iVar5;
        } while (puVar7 != *(std::uint64_t **)(param_1 + 0x18));
        puVar6 = puVar6 + 2;
      } while (puVar6 != *(std::uint64_t **)(this + 0x18));
    }
    return iVar5;
  }
  return 0x7fffffff;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1208966-1209013 @ 00556a3c */
void  common::Stroke::recompute_bounding_box(Stroke *this)

{
  std::uint64_t *puVar1;
  int iVar2;
  std::uint64_t *puVar3;
  std::uint64_t *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  puVar3 = *(std::uint64_t **)(this + 0x10);
  puVar1 = *(std::uint64_t **)(this + 0x18);
  *(std::uint32_t *)(this + 0xc) = *(std::uint32_t *)(puVar3 + 1);
  *(int *)(this + 4) = *(int *)(puVar1 + -1) + 1;
  piVar5 = (int *)*puVar3;
  iVar7 = *piVar5;
  *(int *)(this + 8) = iVar7;
  iVar2 = piVar5[1] + 1;
  *(int *)this = iVar2;
  if (puVar3 != puVar1) {
    puVar3 = puVar3 + 2;
LAB_00556a84:
    iVar6 = iVar7;
    iVar7 = piVar5[1];
    if (iVar2 <= iVar7) goto LAB_00556ab0;
    while (puVar4 = puVar3, iVar7 = iVar6, puVar1 != puVar3) {
      while( true ) {
        puVar3 = puVar4 + 2;
        piVar5 = (int *)*puVar4;
        iVar6 = *piVar5;
        if (iVar7 <= iVar6) goto LAB_00556a84;
        *(int *)(this + 8) = iVar6;
        iVar7 = piVar5[1];
        if (iVar7 < iVar2) break;
LAB_00556ab0:
        iVar2 = iVar7 + 1;
        *(int *)this = iVar2;
        puVar4 = puVar3;
        iVar7 = iVar6;
        if (puVar1 == puVar3) {
          return;
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209022-1209134 @ 00556ad8 */
void 
common::Stroke::push_all_runs_below_y_into_other_stroke(Stroke *this,Stroke *param_1,int param_2)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  std::uint64_t *puVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  std::uint64_t *puVar7;
  int iVar8;
  int iVar9;
  
  puVar2 = *(std::uint64_t **)(this + 0x10);
  puVar3 = *(std::uint64_t **)(this + 0x18);
  puVar7 = puVar3;
  if (puVar3 != puVar2) {
    iVar4 = *(int *)(puVar2 + 1);
    puVar1 = puVar2;
    while ((puVar2 = puVar1, puVar7 = puVar1, iVar4 <= param_2 &&
           (puVar2 = puVar3, puVar7 = puVar3, puVar3 != puVar1 + 2))) {
      iVar4 = *(int *)(puVar1 + 3);
      puVar1 = puVar1 + 2;
    }
  }
  std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
  insert<std::__wrap_iter<std::pair<common::Run_const*,int>*>>
            ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
              *)(param_1 + 0x10),*(std::uint64_t *)(param_1 + 0x10),puVar2);
  puVar3 = *(std::uint64_t **)(this + 0x10);
  puVar1 = *(std::uint64_t **)(this + 0x18);
  if (puVar1 != puVar7) {
    if ((std::uint64_t *)((long)puVar2 + ((long)puVar1 - (long)puVar2)) != puVar1) {
      lVar5 = (long)puVar1 - (long)puVar2 >> 4;
      do {
        *puVar2 = puVar2[lVar5 * 2];
        *(std::uint32_t *)(puVar2 + 1) = *(std::uint32_t *)(puVar2 + lVar5 * 2 + 1);
        puVar2 = puVar2 + 2;
      } while (puVar1 + lVar5 * -2 != puVar2);
    }
    *(std::uint64_t **)(this + 0x18) = puVar2;
    puVar7 = puVar2;
  }
  *(std::uint32_t *)(this + 0xc) = *(std::uint32_t *)(puVar3 + 1);
  *(int *)(this + 4) = *(int *)(puVar7 + -1) + 1;
  piVar6 = (int *)*puVar3;
  iVar8 = *piVar6;
  *(int *)(this + 8) = iVar8;
  iVar4 = piVar6[1] + 1;
  *(int *)this = iVar4;
  if (puVar3 != puVar7) {
    puVar3 = puVar3 + 2;
LAB_00556c1c:
    iVar9 = iVar8;
    iVar8 = piVar6[1];
    if (iVar4 <= iVar8) goto LAB_00556c08;
    while (puVar2 = puVar3, iVar8 = iVar9, puVar7 != puVar3) {
      while( true ) {
        puVar3 = puVar2 + 2;
        piVar6 = (int *)*puVar2;
        iVar9 = *piVar6;
        if (iVar8 <= iVar9) goto LAB_00556c1c;
        *(int *)(this + 8) = iVar9;
        iVar8 = piVar6[1];
        if (iVar8 < iVar4) break;
LAB_00556c08:
        iVar4 = iVar8 + 1;
        *(int *)this = iVar4;
        puVar2 = puVar3;
        iVar8 = iVar9;
        if (puVar7 == puVar3) goto LAB_00556c30;
      }
    }
  }
LAB_00556c30:
  puVar2 = *(std::uint64_t **)(param_1 + 0x10);
  puVar3 = *(std::uint64_t **)(param_1 + 0x18);
  *(std::uint32_t *)(param_1 + 0xc) = *(std::uint32_t *)(puVar2 + 1);
  *(int *)(param_1 + 4) = *(int *)(puVar3 + -1) + 1;
  piVar6 = (int *)*puVar2;
  iVar8 = *piVar6;
  *(int *)(param_1 + 8) = iVar8;
  iVar4 = piVar6[1] + 1;
  *(int *)param_1 = iVar4;
  if (puVar2 != puVar3) {
    puVar2 = puVar2 + 2;
LAB_00556cb4:
    iVar9 = iVar8;
    iVar8 = piVar6[1];
    if (iVar4 <= iVar8) goto LAB_00556ca0;
    while (puVar7 = puVar2, iVar8 = iVar9, puVar3 != puVar2) {
      while( true ) {
        puVar2 = puVar7 + 2;
        piVar6 = (int *)*puVar7;
        iVar9 = *piVar6;
        if (iVar8 <= iVar9) goto LAB_00556cb4;
        *(int *)(param_1 + 8) = iVar9;
        iVar8 = piVar6[1];
        if (iVar8 < iVar4) break;
LAB_00556ca0:
        iVar4 = iVar8 + 1;
        *(int *)param_1 = iVar4;
        puVar7 = puVar2;
        iVar8 = iVar9;
        if (puVar3 == puVar2) {
          return;
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209286-1209395 @ 00556f08 */
void 
common::Stroke::split_stroke_horizontally(Stroke *this,Stroke *param_1,Stroke *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  std::uint64_t *puVar4;
  int iVar5;
  std::uint64_t *puVar6;
  std::uint64_t *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
  *pvVar12;
  
  lVar1 = *(long *)(this + 0x10);
  lVar2 = *(long *)(this + 0x18);
  lVar11 = lVar1;
  if (lVar2 != lVar1) {
    iVar5 = *(int *)(lVar1 + 8);
    lVar3 = lVar1;
    while ((lVar11 = lVar3, iVar5 <= param_3 && (lVar11 = lVar2, lVar2 != lVar3 + 0x10))) {
      iVar5 = *(int *)(lVar3 + 0x18);
      lVar3 = lVar3 + 0x10;
    }
  }
  pvVar12 = (vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
             *)(param_1 + 0x10);
  std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
  insert<std::__wrap_iter<std::pair<common::Run_const*,int>*>>
            (pvVar12,*(std::uint64_t *)pvVar12,lVar1,lVar11);
  std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
  insert<std::__wrap_iter<std::pair<common::Run_const*,int>*>>
            ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
              *)(param_2 + 0x10),*(std::uint64_t *)(param_2 + 0x10),lVar11,*(std::uint64_t *)(this + 0x18)
            );
  puVar6 = *(std::uint64_t **)pvVar12;
  *(std::uint32_t *)(param_1 + 0xc) = *(std::uint32_t *)(puVar6 + 1);
  puVar4 = *(std::uint64_t **)(param_1 + 0x18);
  *(int *)(param_1 + 4) = *(int *)(puVar4 + -1) + 1;
  piVar8 = (int *)*puVar6;
  iVar10 = *piVar8;
  *(int *)(param_1 + 8) = iVar10;
  iVar5 = piVar8[1] + 1;
  *(int *)param_1 = iVar5;
  if (puVar6 != puVar4) {
    puVar6 = puVar6 + 2;
LAB_00556fe4:
    iVar9 = iVar10;
    iVar10 = piVar8[1];
    if (iVar5 <= iVar10) goto LAB_00557010;
    while (puVar7 = puVar6, iVar10 = iVar9, puVar4 != puVar6) {
      while( true ) {
        puVar6 = puVar7 + 2;
        piVar8 = (int *)*puVar7;
        iVar9 = *piVar8;
        if (iVar10 <= iVar9) goto LAB_00556fe4;
        *(int *)(param_1 + 8) = iVar9;
        iVar10 = piVar8[1];
        if (iVar10 < iVar5) break;
LAB_00557010:
        iVar5 = iVar10 + 1;
        *(int *)param_1 = iVar5;
        puVar7 = puVar6;
        iVar10 = iVar9;
        if (puVar4 == puVar6) goto LAB_00557034;
      }
    }
  }
LAB_00557034:
  puVar6 = *(std::uint64_t **)(param_2 + 0x10);
  puVar4 = *(std::uint64_t **)(param_2 + 0x18);
  *(std::uint32_t *)(param_2 + 0xc) = *(std::uint32_t *)(puVar6 + 1);
  *(int *)(param_2 + 4) = *(int *)(puVar4 + -1) + 1;
  piVar8 = (int *)*puVar6;
  iVar10 = *piVar8;
  *(int *)(param_2 + 8) = iVar10;
  iVar5 = piVar8[1] + 1;
  *(int *)param_2 = iVar5;
  if (puVar6 != puVar4) {
    puVar6 = puVar6 + 2;
LAB_0055707c:
    iVar9 = iVar10;
    iVar10 = piVar8[1];
    if (iVar5 <= iVar10) goto LAB_005570a8;
    while (puVar7 = puVar6, iVar10 = iVar9, puVar4 != puVar6) {
      while( true ) {
        puVar6 = puVar7 + 2;
        piVar8 = (int *)*puVar7;
        iVar9 = *piVar8;
        if (iVar10 <= iVar9) goto LAB_0055707c;
        *(int *)(param_2 + 8) = iVar9;
        iVar10 = piVar8[1];
        if (iVar10 < iVar5) break;
LAB_005570a8:
        iVar5 = iVar10 + 1;
        *(int *)param_2 = iVar5;
        puVar7 = puVar6;
        iVar10 = iVar9;
        if (puVar4 == puVar6) {
          return;
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209404-1209437 @ 005570e0 */
bool  common::ConnectedComponent::check_cache_consistency(ConnectedComponent *this)

{
  ConnectedComponent *pCVar1;
  ConnectedComponent *pCVar2;
  
autolift_b188l_005570ec:
  do {
    pCVar1 = this;
    do {
      pCVar1 = *(ConnectedComponent **)(pCVar1 + 0x28);
      if (pCVar1 == (ConnectedComponent *)0x0) {
        if (*(ConnectedComponent **)(this + 0x40) != (ConnectedComponent *)0x0) {
          return false;
        }
        break;
      }
    } while (pCVar1 != *(ConnectedComponent **)(this + 0x40));
    pCVar1 = *(ConnectedComponent **)(this + 0x38);
    this = *(ConnectedComponent **)(this + 0x30);
    for (pCVar2 = this; pCVar2 != (ConnectedComponent *)0x0;
        pCVar2 = *(ConnectedComponent **)(pCVar2 + 0x30)) {
      if (pCVar2 == pCVar1) {
        if (this == (ConnectedComponent *)0x0) {
          return true;
        }
        goto autolift_b188l_005570ec;
      }
    }
    if ((pCVar1 != (ConnectedComponent *)0x0) || (this == (ConnectedComponent *)0x0)) {
      return pCVar1 == (ConnectedComponent *)0x0;
    }
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209444-1209476 @ 005570ec */
bool autolift_b188l_005570ec(long param_1)

{
  long lVar1;
  long lVar2;
  
code_r0x005570ec:
  do {
    lVar1 = param_1;
    do {
      lVar1 = *(long *)(lVar1 + 0x28);
      if (lVar1 == 0) {
        if (*(long *)(param_1 + 0x40) != 0) {
          return false;
        }
        break;
      }
    } while (lVar1 != *(long *)(param_1 + 0x40));
    lVar1 = *(long *)(param_1 + 0x38);
    param_1 = *(long *)(param_1 + 0x30);
    for (lVar2 = param_1; lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x30)) {
      if (lVar2 == lVar1) {
        if (param_1 == 0) {
          return true;
        }
        goto code_r0x005570ec;
      }
    }
    if ((lVar1 != 0) || (param_1 == 0)) {
      return lVar1 == 0;
    }
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209485-1209529 @ 00557150 */
std::uint64_t  common::ConnectedComponent::get_bounding_box(ConnectedComponent *this)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint32_t *puVar7;
  std::uint64_t uVar8;
  std::uint32_t uVar9;
  
  uVar6 = *(std::uint64_t *)this;
  uVar5 = *(std::uint64_t *)(this + 8);
  puVar7 = *(std::uint32_t **)(this + 0x30);
  if (puVar7 != (std::uint32_t *)0x0) {
    uVar8 = uVar6 >> 0x20;
    do {
      uVar1 = *puVar7;
      if ((int)*puVar7 <= (int)(std::uint32_t)uVar6) {
        uVar1 = (std::uint32_t)uVar6;
      }
      uVar6 = (std::uint64_t)uVar1;
      uVar2 = puVar7[1];
      if ((int)puVar7[1] <= (int)(std::uint32_t)uVar8) {
        uVar2 = (std::uint32_t)uVar8;
      }
      uVar8 = (std::uint64_t)uVar2;
      uVar3 = puVar7[2];
      if ((int)(std::uint32_t)uVar5 <= (int)puVar7[2]) {
        uVar3 = (std::uint32_t)uVar5;
      }
      uVar9 = (std::uint32_t)((std::uint64_t)uVar5 >> 0x20);
      uVar4 = puVar7[3];
      if ((int)uVar9 <= (int)puVar7[3]) {
        uVar4 = uVar9;
      }
      uVar5 = CONCAT44(uVar4,uVar3);
      puVar7 = *(std::uint32_t **)(puVar7 + 0xc);
    } while (puVar7 != (std::uint32_t *)0x0);
    return CONCAT44(uVar2,uVar1);
  }
  return uVar6;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209538-1209628 @ 005571bc */
int  common::ConnectedComponent::nb_pixels(ConnectedComponent *this)

{
  std::uint64_t *puVar1;
  std::uint64_t uVar2;
  std::uint64_t *puVar3;
  std::uint64_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  std::uint64_t *puVar8;
  std::uint64_t uVar9;
  
  puVar8 = *(std::uint64_t **)(this + 0x10);
  puVar1 = *(std::uint64_t **)(this + 0x18);
  if (puVar8 == puVar1) {
    iVar6 = 0;
    this = *(ConnectedComponent **)(this + 0x30);
    goto joined_r0x005571f0;
  }
  uVar2 = (long)puVar1 + (-0x10 - (long)puVar8);
  if (uVar2 < 0x20) {
    iVar6 = 0;
    puVar3 = puVar8;
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    uVar2 = (uVar2 >> 4) + 1;
    uVar4 = uVar2 & 0x1ffffffffffffffe;
    puVar3 = puVar8 + uVar4 * 2;
    puVar8 = puVar8 + 2;
    uVar9 = uVar4;
    do {
      iVar5 = ((iVar5 + ((int *)puVar8[-2])[1]) - *(int *)puVar8[-2]) + 1;
      iVar6 = ((iVar6 + ((int *)*puVar8)[1]) - *(int *)*puVar8) + 1;
      uVar9 = uVar9 - 2;
      puVar8 = puVar8 + 4;
    } while (uVar9 != 0);
    iVar6 = iVar6 + iVar5;
    if (uVar2 == uVar4) goto LAB_0055727c;
  }
  do {
    puVar8 = puVar3 + 2;
    iVar6 = ((iVar6 + ((int *)*puVar3)[1]) - *(int *)*puVar3) + 1;
    puVar3 = puVar8;
  } while (puVar1 != puVar8);
LAB_0055727c:
  do {
    this = *(ConnectedComponent **)(this + 0x30);
joined_r0x005571f0:
    while( true ) {
      if (this == (ConnectedComponent *)0x0) {
        return iVar6;
      }
      puVar8 = *(std::uint64_t **)(this + 0x10);
      puVar1 = *(std::uint64_t **)(this + 0x18);
      if (puVar8 == puVar1) break;
      uVar2 = (long)puVar1 + (-0x10 - (long)puVar8);
      if (uVar2 < 0x20) {
        iVar7 = 0;
        puVar3 = puVar8;
LAB_00557308:
        do {
          puVar8 = puVar3 + 2;
          iVar7 = ((iVar7 + ((int *)*puVar3)[1]) - *(int *)*puVar3) + 1;
          puVar3 = puVar8;
        } while (puVar1 != puVar8);
      }
      else {
        iVar5 = 0;
        iVar7 = 0;
        uVar2 = (uVar2 >> 4) + 1;
        uVar4 = uVar2 & 0x1ffffffffffffffe;
        puVar3 = puVar8 + uVar4 * 2;
        puVar8 = puVar8 + 2;
        uVar9 = uVar4;
        do {
          iVar5 = ((iVar5 + ((int *)puVar8[-2])[1]) - *(int *)puVar8[-2]) + 1;
          iVar7 = ((iVar7 + ((int *)*puVar8)[1]) - *(int *)*puVar8) + 1;
          uVar9 = uVar9 - 2;
          puVar8 = puVar8 + 4;
        } while (uVar9 != 0);
        iVar7 = iVar7 + iVar5;
        if (uVar2 != uVar4) goto LAB_00557308;
      }
      iVar6 = iVar7 + iVar6;
      this = *(ConnectedComponent **)(this + 0x30);
    }
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209637-1209648 @ 00557334 */
int  common::ConnectedComponent::count_strokes(ConnectedComponent *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    this = *(ConnectedComponent **)(this + 0x30);
    iVar1 = iVar1 + 1;
  } while (this != (ConnectedComponent *)0x0);
  return iVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209658-1209676 @ 0055734c */
void  common::ConnectedComponent::get_runs(ConnectedComponent *this,vector *param_1)

{
  long lVar1;
  
  std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
  insert<std::__wrap_iter<std::pair<common::Run_const*,int>const*>>
            ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
              *)param_1,*(std::uint64_t *)(param_1 + 8),*(std::uint64_t *)(this + 0x10),
             *(std::uint64_t *)(this + 0x18));
  for (lVar1 = *(long *)(this + 0x30); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x30)) {
    std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
    ::insert<std::__wrap_iter<std::pair<common::Run_const*,int>*>>
              ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
                *)param_1,*(std::uint64_t *)(param_1 + 8),*(std::uint64_t *)(lVar1 + 0x10),
               *(std::uint64_t *)(lVar1 + 0x18));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209828-1209920 @ 005575cc */
void  common::ConnectedComponent::get_image(ConnectedComponent *this)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  std::uint64_t *puVar3;
  std::uint64_t *puVar4;
  void *pvVar5;
  std::uint32_t *puVar6;
  std::uint64_t uVar7;
  std::uint32_t uVar8;
  int iVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint32_t uVar12;
  double local_88;
  double dStack_80;
  std::uint64_t *local_78;
  std::uint64_t *local_70;
  void *local_58;
  void *local_50;
  std::uint64_t local_48;
  
  uVar11 = *(std::uint64_t *)this;
  uVar10 = *(std::uint64_t *)(this + 8);
  puVar6 = *(std::uint32_t **)(this + 0x30);
  if (puVar6 == (std::uint32_t *)0x0) {
    uVar12 = (std::uint32_t)(uVar11 >> 0x20);
  }
  else {
    uVar7 = uVar11 >> 0x20;
    do {
      uVar12 = *puVar6;
      if ((int)*puVar6 <= (int)(std::uint32_t)uVar11) {
        uVar12 = (std::uint32_t)uVar11;
      }
      uVar11 = (std::uint64_t)uVar12;
      uVar12 = puVar6[1];
      if ((int)puVar6[1] <= (int)(std::uint32_t)uVar7) {
        uVar12 = (std::uint32_t)uVar7;
      }
      uVar7 = (std::uint64_t)uVar12;
      uVar1 = puVar6[2];
      if ((int)(std::uint32_t)uVar10 <= (int)puVar6[2]) {
        uVar1 = (std::uint32_t)uVar10;
      }
      uVar8 = (std::uint32_t)((std::uint64_t)uVar10 >> 0x20);
      uVar2 = puVar6[3];
      if ((int)uVar8 <= (int)puVar6[3]) {
        uVar2 = uVar8;
      }
      uVar10 = CONCAT44(uVar2,uVar1);
      puVar6 = *(std::uint32_t **)(puVar6 + 0xc);
    } while (puVar6 != (std::uint32_t *)0x0);
  }
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = 0;
  std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
  insert<std::__wrap_iter<std::pair<common::Run_const*,int>const*>>
            ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
              *)&local_58,0,*(std::uint64_t *)(this + 0x10),*(std::uint64_t *)(this + 0x18));
  while (this = *(ConnectedComponent **)(this + 0x30), this != (ConnectedComponent *)0x0) {
    std::vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
    ::insert<std::__wrap_iter<std::pair<common::Run_const*,int>*>>
              ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
                *)&local_58,local_50,*(std::uint64_t *)(this + 0x10),*(std::uint64_t *)(this + 0x18));
  }
  iVar9 = (int)((std::uint64_t)uVar10 >> 0x20);
  ImageAsRuns::ImageAsRuns((ImageAsRuns *)&local_78,(int)uVar11 - (int)uVar10,uVar12 - iVar9);
  local_88 = (double)-(int)uVar10;
  dStack_80 = (double)-iVar9;
  ImageAsRuns::add_runs((ImageAsRuns *)&local_78,(vector *)&local_58,(BasicCoordinate *)&local_88);
  ImageAsRuns::make_image();
  puVar4 = local_78;
  if (local_78 != (std::uint64_t *)0x0) {
    while (puVar3 = local_70, puVar3 != puVar4) {
      local_70 = puVar3 + -3;
      pvVar5 = (void *)*local_70;
      if (pvVar5 != (void *)0x0) {
        puVar3[-2] = pvVar5;
        operator_delete(pvVar5);
      }
    }
    local_70 = puVar4;
    operator_delete(local_78);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1209929-1210026 @ 005577e4 */
void  common::ConnectedComponent::L1_distance(ConnectedComponent *this,Stroke *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  std::uint64_t *puVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  int iVar6;
  int iVar7;
  std::uint64_t *puVar8;
  long lVar9;
  int iVar10;
  std::uint64_t *puVar11;
  
  puVar2 = *(std::uint64_t **)(param_1 + 0x10);
  puVar3 = *(std::uint64_t **)(param_1 + 0x18);
  if (puVar2 == puVar3) {
    iVar7 = 0x7fffffff;
    lVar9 = *(long *)(this + 0x30);
  }
  else {
    iVar7 = 0x7fffffff;
    puVar11 = puVar2;
    if (*(std::uint64_t **)(this + 0x10) != *(std::uint64_t **)(this + 0x18)) {
      do {
        puVar8 = *(std::uint64_t **)(this + 0x10);
        iVar6 = iVar7;
        do {
          iVar7 = *(int *)(puVar11 + 1) - *(int *)(puVar8 + 1);
          iVar10 = -iVar7;
          if (-1 < iVar7) {
            iVar10 = iVar7;
          }
          uVar4 = *(int *)*puVar11 - ((int *)*puVar8)[1];
          uVar5 = *(int *)*puVar8 - ((int *)*puVar11)[1];
          uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar5 <= (int)uVar4) {
            uVar5 = uVar4;
          }
          iVar7 = uVar5 + iVar10;
          if (iVar6 <= (int)(uVar5 + iVar10)) {
            iVar7 = iVar6;
          }
          puVar8 = puVar8 + 2;
          iVar6 = iVar7;
        } while (puVar8 != *(std::uint64_t **)(this + 0x18));
        puVar11 = puVar11 + 2;
      } while (puVar11 != puVar3);
    }
    lVar9 = *(long *)(this + 0x30);
  }
  if (lVar9 != 0) {
    if (puVar2 == puVar3) {
      do {
        lVar9 = *(long *)(lVar9 + 0x30);
      } while (lVar9 != 0);
    }
    else {
      do {
        iVar10 = 0x7fffffff;
        iVar6 = 0x7fffffff;
        puVar11 = puVar2;
        if (*(std::uint64_t **)(lVar9 + 0x10) != *(std::uint64_t **)(lVar9 + 0x18)) {
          do {
            puVar8 = *(std::uint64_t **)(lVar9 + 0x10);
            do {
              iVar6 = *(int *)(puVar11 + 1) - *(int *)(puVar8 + 1);
              iVar1 = -iVar6;
              if (-1 < iVar6) {
                iVar1 = iVar6;
              }
              uVar4 = *(int *)*puVar11 - ((int *)*puVar8)[1];
              uVar5 = *(int *)*puVar8 - ((int *)*puVar11)[1];
              uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
              if ((int)uVar5 <= (int)uVar4) {
                uVar5 = uVar4;
              }
              iVar6 = uVar5 + iVar1;
              if (iVar10 <= (int)(uVar5 + iVar1)) {
                iVar6 = iVar10;
              }
              puVar8 = puVar8 + 2;
              iVar10 = iVar6;
            } while (puVar8 != *(std::uint64_t **)(lVar9 + 0x18));
            puVar11 = puVar11 + 2;
          } while (puVar11 != puVar3);
        }
        if (iVar7 <= iVar6) {
          iVar6 = iVar7;
        }
        lVar9 = *(long *)(lVar9 + 0x30);
        iVar7 = iVar6;
      } while (lVar9 != 0);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210035-1210053 @ 00557914 */
std::uint64_t 
common::ConnectedComponent::L1_distance(ConnectedComponent *this,ConnectedComponent *param_1)

{
  std::uint32_t uVar1;
  std::uint64_t uVar2;
  Stroke *pSVar3;
  
  uVar2 = L1_distance(param_1,(Stroke *)this);
  for (pSVar3 = *(Stroke **)(this + 0x30); pSVar3 != (Stroke *)0x0;
      pSVar3 = *(Stroke **)(pSVar3 + 0x30)) {
    uVar1 = L1_distance(param_1,pSVar3);
    if ((int)(std::uint32_t)uVar2 <= (int)uVar1) {
      uVar1 = (std::uint32_t)uVar2;
    }
    uVar2 = (std::uint64_t)uVar1;
  }
  return uVar2;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210062-1210087 @ 00557974 */
ConnectedComponentsOfImage * 
common::ConnectedComponentsOfImage::ConnectedComponentsOfImage
          (ConnectedComponentsOfImage *this,Image *param_1,bool param_2)

{
  int iVar1;
  long lVar2;
  BasicImage aBStack_70 [64];
  
  lVar2 = NoDeletePoolAllocator<common::ConnectedComponent>::NoDeletePoolAllocator
                    ((NoDeletePoolAllocator<common::ConnectedComponent> *)this,10);
  *(bool *)(lVar2 + 0x18) = param_2;
  *(std::uint64_t *)(lVar2 + 0x20) = 0;
  *(std::uint64_t *)(lVar2 + 0x28) = 0;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 2) {
    common::BasicImage::BasicImage(aBStack_70,param_1);
    common::BasicImage::from_grey_to_binary(aBStack_70,0x80);
    process_binary_image(this,(Image *)aBStack_70);
    common::BasicImage::~BasicImage(aBStack_70);
  }
  else {
    process_binary_image(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210096-1210113 @ 00557a8c */
void 
common::ConnectedComponentsOfImage::process_image(ConnectedComponentsOfImage *this,Image *param_1)

{
  int iVar1;
  BasicImage aBStack_60 [64];
  
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 2) {
    common::BasicImage::BasicImage(aBStack_60,param_1);
    common::BasicImage::from_grey_to_binary(aBStack_60,0x80);
    process_binary_image(this,(Image *)aBStack_60);
    common::BasicImage::~BasicImage(aBStack_60);
    return;
  }
  process_binary_image(this,param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210122-1210147 @ 00557b28 */
ConnectedComponentsOfImage * 
common::ConnectedComponentsOfImage::ConnectedComponentsOfImage
          (ConnectedComponentsOfImage *this,Image *param_1,bool param_2)

{
  int iVar1;
  long lVar2;
  BasicImage aBStack_70 [64];
  
  lVar2 = NoDeletePoolAllocator<common::ConnectedComponent>::NoDeletePoolAllocator
                    ((NoDeletePoolAllocator<common::ConnectedComponent> *)this,10);
  *(bool *)(lVar2 + 0x18) = param_2;
  *(std::uint64_t *)(lVar2 + 0x20) = 0;
  *(std::uint64_t *)(lVar2 + 0x28) = 0;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 2) {
    common::BasicImage::BasicImage(aBStack_70,param_1);
    common::BasicImage::from_grey_to_binary(aBStack_70,0x80);
    process_binary_image(this,(Image *)aBStack_70);
    common::BasicImage::~BasicImage(aBStack_70);
  }
  else {
    process_binary_image(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210157-1210176 @ 00557b2c */
ConnectedComponentsOfImage * 
common::ConnectedComponentsOfImage::ConnectedComponentsOfImage
          (ConnectedComponentsOfImage *this,std::uint64_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = NoDeletePoolAllocator<common::ConnectedComponent>::NoDeletePoolAllocator
                    ((NoDeletePoolAllocator<common::ConnectedComponent> *)this,10);
  *(std::uint8_t *)(lVar1 + 0x18) = 1;
  *(std::uint64_t *)(lVar1 + 0x20) = *param_2;
  lVar2 = param_2[1];
  *(long *)(lVar1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  process_binary_image(this,(Image *)0x0);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210185-1210328 @ 00557bfc */
void 
common::ConnectedComponentsOfImage::process_binary_image
          (ConnectedComponentsOfImage *this,Image *param_1)

{
  std::uint64_t uVar1;
  vector *pvVar2;
  int iVar3;
  std::uint32_t uVar4;
  int iVar5;
  ImageAsRuns *this_00;
  void *pvVar6;
  long *plVar7;
  vector *pvVar8;
  LineOfRuns *pLVar9;
  LineOfRuns *pLVar10;
  vector *pvVar11;
  std::uint64_t uVar12;
  LineOfRuns *this_01;
  long lVar13;
  void *local_d0;
  void *local_c8;
  std::uint64_t local_c0;
  void *local_b8;
  void *local_b0;
  std::uint64_t local_a8;
  void *local_a0;
  void *local_98;
  long local_90;
  void *local_88;
  void *local_80;
  long local_78;
  std::uint64_t local_70;
  long *plStack_68;
  
  local_88 = operator_new(0x50);
  local_78 = (long)local_88 + 0x50;
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_90 = 0;
  local_80 = local_88;
  local_a0 = operator_new(0x50);
  local_90 = (long)local_a0 + 0x50;
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_98 = local_a0;
  if (this[0x18] == (ConnectedComponentsOfImage)0x0) {
    pvVar6 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,0);
    iVar3 = (**(code **)(*(long *)param_1 + 0x48))();
    iVar5 = (**(code **)(*(long *)param_1 + 0x18))();
    LineOfRuns::init((LineOfRuns *)&local_88,pvVar6,iVar3,iVar5);
    uVar4 = (**(code **)(*(long *)param_1 + 0x10))();
    pLVar9 = (LineOfRuns *)&local_88;
  }
  else {
    if (param_1 == (Image *)0x0) {
      pLVar9 = (LineOfRuns *)&local_88;
      plVar7 = *(long **)(this + 0x20);
    }
    else {
      this_00 = operator_new(0x20);
      ImageAsRuns::ImageAsRuns(this_00,param_1);
      boost::shared_ptr<common::ImageAsRuns>::shared_ptr<common::ImageAsRuns>
                ((shared_ptr<common::ImageAsRuns> *)&local_70,this_00);
      uVar1 = *(std::uint64_t *)(this + 0x20);
      plVar7 = *(long **)(this + 0x28);
      *(long **)(this + 0x28) = plStack_68;
      *(std::uint64_t *)(this + 0x20) = local_70;
      local_70 = uVar1;
      plStack_68 = plVar7;
      if (plVar7 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)plVar7[1];
        *(int *)(plVar7 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          LOAcquire();
          iVar3 = *(int *)((long)plVar7 + 0xc);
          *(int *)((long)plVar7 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
      }
      plVar7 = *(long **)(this + 0x20);
      pLVar9 = (LineOfRuns *)*plVar7;
    }
    uVar4 = *(std::uint32_t *)((long)plVar7 + 0x1c);
  }
  init_strokes_of_first_line(this,pLVar9,(vector *)&local_b8);
  if (1 < (int)uVar4) {
    uVar12 = 1;
    lVar13 = 0x18;
    pvVar2 = (vector *)&local_d0;
    pvVar11 = (vector *)&local_b8;
    this_01 = (LineOfRuns *)&local_a0;
    do {
      pvVar8 = pvVar2;
      *(std::uint64_t *)(pvVar8 + 8) = *(std::uint64_t *)pvVar8;
      if (this[0x18] == (ConnectedComponentsOfImage)0x0) {
        LineOfRuns::clear(this_01);
        pvVar6 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,uVar12);
        iVar3 = (**(code **)(*(long *)param_1 + 0x48))();
        iVar5 = (**(code **)(*(long *)param_1 + 0x18))();
        LineOfRuns::init(this_01,pvVar6,iVar3,iVar5);
        pLVar10 = pLVar9;
        pLVar9 = this_01;
      }
      else {
        pLVar10 = this_01;
        pLVar9 = (LineOfRuns *)(**(long **)(this + 0x20) + lVar13);
      }
      process_line(this,pLVar9,(int)uVar12,pvVar11,pvVar8);
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 0x18;
      pvVar2 = pvVar11;
      pvVar11 = pvVar8;
      this_01 = pLVar10;
    } while (uVar4 != uVar12);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210338-1210357 @ 00557f5c */
ConnectedComponentsOfImage * 
common::ConnectedComponentsOfImage::ConnectedComponentsOfImage
          (ConnectedComponentsOfImage *this,std::uint64_t *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = NoDeletePoolAllocator<common::ConnectedComponent>::NoDeletePoolAllocator
                    ((NoDeletePoolAllocator<common::ConnectedComponent> *)this,10);
  *(std::uint8_t *)(lVar1 + 0x18) = 1;
  *(std::uint64_t *)(lVar1 + 0x20) = *param_2;
  lVar2 = param_2[1];
  *(long *)(lVar1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  process_binary_image(this,(Image *)0x0);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210366-1210395 @ 00557f60 */
void common::ConnectedComponentsOfImage::begin(void)

{
  long lVar1;
  long lVar2;
  long in_x0;
  long *in_x8;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(in_x0 + 8);
  lVar1 = *(long *)(lVar3 + 0x10);
  lVar2 = *(long *)(lVar3 + 0x18);
  lVar4 = in_x0;
  if (lVar2 != lVar1) {
    lVar4 = lVar3;
  }
  while ((in_x0 != lVar4 && (*(long *)(lVar1 + 0x28) != 0))) {
    lVar1 = lVar1 + 0x48;
    if ((lVar1 == lVar2) && (lVar4 = *(long *)(lVar4 + 8), in_x0 != lVar4)) {
      lVar1 = *(long *)(lVar4 + 0x10);
      lVar2 = *(long *)(lVar4 + 0x18);
    }
  }
  *in_x8 = lVar1;
  in_x8[1] = lVar2;
  in_x8[2] = lVar4;
  in_x8[3] = in_x0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210404-1210413 @ 00557fb4 */
void common::ConnectedComponentsOfImage::end(void)

{
  std::uint64_t in_x0;
  long in_x8;
  
  *(std::uint64_t *)(in_x8 + 0x10) = in_x0;
  *(std::uint64_t *)(in_x8 + 0x18) = in_x0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210424-1210498 @ 00557fbc */
void 
common::ConnectedComponentsOfImage::init_strokes_of_first_line
          (ConnectedComponentsOfImage *this,LineOfRuns *param_1,vector *param_2)

{
  std::uint64_t uVar1;
  Run *pRVar2;
  std::uint64_t *puVar3;
  Run *pRVar4;
  Stroke *this_00;
  char *pcVar5;
  void *pvVar6;
  long lVar7;
  std::uint64_t uVar8;
  void *pvVar9;
  size_t sVar10;
  
  pRVar2 = *(Run **)param_1;
  pRVar4 = *(Run **)(param_1 + 8);
  do {
    if (pRVar2 == pRVar4) {
      return;
    }
    this_00 = (Stroke *)
              NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                        ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
    pcVar5 = (char *)Stroke::init(this_00,pRVar2,0,(bool)this[0x18]);
    puVar3 = *(std::uint64_t **)(param_2 + 8);
    if (puVar3 < *(std::uint64_t **)(param_2 + 0x10)) {
      *puVar3 = this_00;
      puVar3[1] = pRVar2;
      *(std::uint64_t **)(param_2 + 8) = puVar3 + 2;
    }
    else {
      pvVar9 = *(void **)param_2;
      sVar10 = (long)puVar3 - (long)pvVar9;
      uVar1 = ((long)sVar10 >> 4) + 1;
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar7 = (long)*(std::uint64_t **)(param_2 + 0x10) - (long)pvVar9;
      uVar8 = lVar7 >> 3;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar7 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          std::throw_length_error(pcVar5);
        }
        pvVar6 = operator_new(uVar1 << 4);
      }
      puVar3 = (std::uint64_t *)((long)pvVar6 + ((long)sVar10 >> 4) * 0x10);
      *puVar3 = this_00;
      puVar3[1] = pRVar2;
      if (0 < (long)sVar10) {
        _memcpy(pvVar6,pvVar9,sVar10);
      }
      *(void **)param_2 = pvVar6;
      *(std::uint64_t **)(param_2 + 8) = puVar3 + 2;
      *(void **)(param_2 + 0x10) = (void *)((long)pvVar6 + uVar1 * 0x10);
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
    }
    pRVar2 = pRVar2 + 8;
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210511-1210651 @ 005580f0 */
void 
common::ConnectedComponentsOfImage::process_line
          (ConnectedComponentsOfImage *this,LineOfRuns *param_1,int param_2,vector *param_3,
          vector *param_4)

{
  std::uint64_t uVar1;
  ConnectedComponentsOfImage *pCVar2;
  int iVar3;
  Run *pRVar4;
  std::uint64_t *puVar5;
  ConnectedComponent *this_00;
  ConnectedComponentsOfImage *pCVar6;
  ConnectedComponentsOfImage *extraout_x0;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t *puVar9;
  Run *pRVar10;
  ConnectedComponent *pCVar11;
  void *pvVar12;
  size_t sVar13;
  ConnectedComponentsOfImage *pCVar14;
  std::uint64_t *puVar15;
  
  pRVar10 = *(Run **)param_1;
  pRVar4 = *(Run **)(param_1 + 8);
  if (pRVar10 == pRVar4) {
    return;
  }
  puVar5 = *(std::uint64_t **)(param_3 + 8);
  pCVar6 = this;
  puVar15 = *(std::uint64_t **)param_3;
LAB_00558150:
  puVar9 = puVar5;
  if (puVar15 != puVar5) {
    iVar3 = *(int *)(pRVar10 + 4);
    do {
      if (*(int *)pRVar10 <= *(int *)(puVar15[1] + 4) + 1) {
        if (puVar5 != puVar15) {
          this_00 = (ConnectedComponent *)0x0;
          goto LAB_0055819c;
        }
        break;
      }
      puVar15 = puVar15 + 2;
    } while (puVar5 != puVar15);
  }
  goto LAB_00558270;
  while ((puVar9 = puVar15, *(int *)(puVar15[1] + 4) <= *(int *)(pRVar10 + 4) &&
         (puVar15 = puVar15 + 2, puVar9 = puVar5, puVar5 != puVar15))) {
LAB_0055819c:
    if (*(int *)puVar15[1] <= iVar3 + 1) {
      pCVar11 = (ConnectedComponent *)*puVar15;
      if (this_00 == (ConnectedComponent *)0x0) {
        if (param_2 <= *(int *)(*(long *)(pCVar11 + 0x18) + -8)) {
          this_00 = (ConnectedComponent *)
                    NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                              ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
          Stroke::init((Stroke *)this_00,pRVar10,param_2,(bool)this[0x18]);
          goto LAB_00558224;
        }
        pCVar6 = (ConnectedComponentsOfImage *)
                 Stroke::update((Stroke *)pCVar11,pRVar10,param_2,(bool)this[0x18]);
        this_00 = pCVar11;
      }
      else {
        pCVar14 = (ConnectedComponentsOfImage *)ConnectedComponent::get_first_element(this_00);
        pCVar6 = (ConnectedComponentsOfImage *)ConnectedComponent::get_first_element(pCVar11);
        if (pCVar14 != pCVar6) {
LAB_00558224:
          pCVar11 = (ConnectedComponent *)*puVar15;
          lVar7 = ConnectedComponent::get_last_element(this_00);
          pCVar6 = (ConnectedComponentsOfImage *)ConnectedComponent::get_first_element(pCVar11);
          *(ConnectedComponentsOfImage **)(lVar7 + 0x30) = pCVar6;
          *(long *)(pCVar6 + 0x28) = lVar7;
        }
      }
    }
  }
  if (this_00 == (ConnectedComponent *)0x0) {
LAB_00558270:
    this_00 = (ConnectedComponent *)
              NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                        ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
    pCVar6 = (ConnectedComponentsOfImage *)
             Stroke::init((Stroke *)this_00,pRVar10,param_2,(bool)this[0x18]);
  }
  puVar15 = *(std::uint64_t **)(param_4 + 8);
  if (puVar15 < *(std::uint64_t **)(param_4 + 0x10)) {
    *puVar15 = this_00;
    puVar15[1] = pRVar10;
    *(std::uint64_t **)(param_4 + 8) = puVar15 + 2;
  }
  else {
    pvVar12 = *(void **)param_4;
    sVar13 = (long)puVar15 - (long)pvVar12;
    uVar1 = ((long)sVar13 >> 4) + 1;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar7 = (long)*(std::uint64_t **)(param_4 + 0x10) - (long)pvVar12;
    uVar8 = lVar7 >> 3;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x7fffffffffffffe < (std::uint64_t)(lVar7 >> 4)) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      pCVar14 = (ConnectedComponentsOfImage *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)pCVar6);
      }
      pCVar6 = operator_new(uVar1 << 4);
      pCVar14 = pCVar6;
    }
    pCVar2 = pCVar14 + ((long)sVar13 >> 4) * 0x10;
    *(ConnectedComponent **)pCVar2 = this_00;
    *(Run **)(pCVar2 + 8) = pRVar10;
    if (0 < (long)sVar13) {
      pCVar6 = _memcpy(pCVar14,pvVar12,sVar13);
    }
    *(ConnectedComponentsOfImage **)param_4 = pCVar14;
    *(ConnectedComponentsOfImage **)(param_4 + 8) = pCVar2 + 0x10;
    *(ConnectedComponentsOfImage **)(param_4 + 0x10) = pCVar14 + uVar1 * 0x10;
    if (pvVar12 != (void *)0x0) {
      operator_delete(pvVar12);
      pCVar6 = extraout_x0;
    }
  }
  pRVar10 = pRVar10 + 8;
  puVar15 = puVar9;
  if (pRVar10 == pRVar4) {
    return;
  }
  goto LAB_00558150;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210660-1210843 @ 0055836c */
long 
common::NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
          (NoDeletePoolAllocator<common::ConnectedComponent> *this)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  void *pvVar3;
  void *pvVar4;
  long *plVar5;
  void *pvVar6;
  NoDeletePoolAllocator<common::ConnectedComponent> *extraout_x0;
  void *pvVar7;
  long lVar8;
  std::uint64_t *puVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *this_00;
  std::uint64_t *puVar12;
  std::uint64_t *puVar13;
  long lVar14;
  std::uint64_t uVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  void *local_70;
  void *pvStack_68;
  std::uint64_t local_60;
  std::uint64_t local_58;
  std::uint64_t uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00bf86c0;
  lVar14 = *(long *)this;
  this_00 = (vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *)
            (lVar14 + 0x10);
  uVar10 = (*(long *)(lVar14 + 0x20) - *(long *)this_00 >> 3) * -0x71c71c71c71c71c7;
  lVar8 = *(long *)(lVar14 + 0x18) - *(long *)this_00 >> 3;
  if (uVar10 < (std::uint64_t)(lVar8 * -0x71c71c71c71c71c7) || uVar10 + lVar8 * 0x71c71c71c71c71c7 == 0) {
    local_70 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    local_60 = 0;
    plVar5 = operator_new(0x28);
    this_00 = (vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *)
              (plVar5 + 2);
    *plVar5 = 0;
    std::vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>>::vector
              (this_00,(vector *)&local_70);
    lVar8 = *(long *)this;
    *plVar5 = lVar8;
    plVar5[1] = (long)this;
    *(long **)(lVar8 + 8) = plVar5;
    *(long **)this = plVar5;
    *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
    this = (NoDeletePoolAllocator<common::ConnectedComponent> *)
           std::vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>>::
           reserve(this_00,(long)((int)((std::uint64_t)(*(long *)(lVar14 + 0x18) - *(long *)(lVar14 + 0x10))
                                       >> 3) * 0x71c71c72));
    pvVar7 = local_70;
    pvVar4 = pvStack_68;
    if (local_70 != (void *)0x0) {
      while (pvVar3 = pvVar4, pvVar3 != pvVar7) {
        pvVar6 = *(void **)((long)pvVar3 + -0x38);
        pvVar4 = (void *)((long)pvVar3 + -0x48);
        if (pvVar6 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x30) = pvVar6;
          operator_delete(pvVar6);
        }
      }
      pvStack_68 = pvVar7;
      operator_delete(local_70);
      this = extraout_x0;
    }
  }
  pvStack_68 = (void *)0x0;
  local_70 = (void *)0x0;
  local_58 = 0;
  local_60 = 0;
  uStack_50 = 0;
  puVar12 = *(std::uint64_t **)(this_00 + 8);
  if (puVar12 == *(std::uint64_t **)(this_00 + 0x10)) {
    puVar13 = *(std::uint64_t **)this_00;
    lVar8 = (long)puVar12 - (long)puVar13 >> 3;
    uVar10 = lVar8 * -0x71c71c71c71c71c7 + 1;
    if (0x38e38e38e38e38e < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar14 = (long)*(std::uint64_t **)(this_00 + 0x10) - (long)puVar13 >> 3;
    uVar11 = lVar14 * 0x1c71c71c71c71c72;
    if (uVar10 <= uVar11) {
      uVar10 = uVar11;
    }
    if (0x1c71c71c71c71c6 < (std::uint64_t)(lVar14 * -0x71c71c71c71c71c7)) {
      uVar10 = 0x38e38e38e38e38e;
    }
    if (uVar10 == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      if (0x38e38e38e38e38e < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)this);
      }
      pvVar7 = operator_new(uVar10 * 0x48);
    }
    puVar9 = (std::uint64_t *)((long)pvVar7 + lVar8 * 8);
    pvVar7 = (void *)((long)pvVar7 + uVar10 * 0x48);
    puVar9[1] = 0;
    *puVar9 = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[2] = 0;
    puVar9[6] = local_60;
    puVar9[5] = pvStack_68;
    puVar9[8] = uStack_50;
    puVar9[7] = local_58;
    puVar1 = puVar9 + 9;
    if (puVar12 == puVar13) {
      *(std::uint64_t **)this_00 = puVar9;
      *(std::uint64_t **)(this_00 + 8) = puVar1;
      *(void **)(this_00 + 0x10) = pvVar7;
    }
    else {
      do {
        uVar15 = puVar12[-9];
        puVar9[-8] = puVar12[-8];
        puVar9[-9] = uVar15;
        puVar9[-6] = 0;
        puVar9[-5] = 0;
        puVar9[-7] = 0;
        uVar15 = puVar12[-7];
        puVar9[-6] = puVar12[-6];
        puVar9[-7] = uVar15;
        puVar9[-5] = puVar12[-5];
        puVar12[-7] = 0;
        puVar12[-6] = 0;
        puVar12[-5] = 0;
        puVar2 = puVar12 + -3;
        uVar15 = puVar12[-4];
        uVar17 = puVar12[-1];
        uVar16 = puVar12[-2];
        puVar12 = puVar12 + -9;
        puVar9[-3] = *puVar2;
        puVar9[-4] = uVar15;
        puVar9[-1] = uVar17;
        puVar9[-2] = uVar16;
        puVar9 = puVar9 + -9;
      } while (puVar13 != puVar12);
      puVar12 = *(std::uint64_t **)this_00;
      puVar13 = *(std::uint64_t **)(this_00 + 8);
      *(std::uint64_t **)this_00 = puVar9;
      *(std::uint64_t **)(this_00 + 8) = puVar1;
      *(void **)(this_00 + 0x10) = pvVar7;
      while (puVar1 = puVar13, puVar1 != puVar12) {
        pvVar7 = (void *)puVar1[-7];
        puVar13 = puVar1 + -9;
        if (pvVar7 != (void *)0x0) {
          puVar1[-6] = pvVar7;
          operator_delete(pvVar7);
        }
      }
    }
    if (puVar12 != (std::uint64_t *)0x0) {
      operator_delete(puVar12);
    }
  }
  else {
    puVar12[1] = 0;
    *puVar12 = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[2] = 0;
    puVar12[6] = 0;
    puVar12[5] = 0;
    puVar12[8] = 0;
    puVar12[7] = 0;
    *(std::uint64_t **)(this_00 + 8) = puVar12 + 9;
  }
  if (*(long *)PTR____stack_chk_guard_00bf86c0 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return *(long *)(this_00 + 8) + -0x48;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210852-1210925 @ 005586b8 */
void  common::Stroke::update(Stroke *this,Run *param_1,int param_2,bool param_3)

{
  std::uint64_t uVar1;
  std::uint64_t *puVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  std::uint64_t uVar6;
  void *pvVar7;
  size_t sVar8;
  
  *(int *)(this + 4) = param_2 + 1;
  if (*(int *)(param_1 + 4) < *(int *)this) {
    iVar4 = *(int *)param_1;
    if (*(int *)(this + 8) <= iVar4) goto joined_r0x00558700;
  }
  else {
    *(int *)this = *(int *)(param_1 + 4) + 1;
    iVar4 = *(int *)param_1;
    if (*(int *)(this + 8) <= iVar4) goto joined_r0x00558700;
  }
  *(int *)(this + 8) = iVar4;
joined_r0x00558700:
  if (param_3) {
    puVar2 = *(std::uint64_t **)(this + 0x18);
    if (puVar2 < *(std::uint64_t **)(this + 0x20)) {
      *puVar2 = param_1;
      puVar2[1] = (std::uint64_t)(std::uint32_t)param_2;
      *(std::uint64_t **)(this + 0x18) = puVar2 + 2;
    }
    else {
      pvVar7 = *(void **)(this + 0x10);
      sVar8 = (long)puVar2 - (long)pvVar7;
      uVar1 = ((long)sVar8 >> 4) + 1;
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar5 = (long)*(std::uint64_t **)(this + 0x20) - (long)pvVar7;
      uVar6 = lVar5 >> 3;
      if (uVar1 <= uVar6) {
        uVar1 = uVar6;
      }
      if (0x7fffffffffffffe < (std::uint64_t)(lVar5 >> 4)) {
        uVar1 = 0xfffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          std::throw_length_error((char *)(this + 0x10));
        }
        pvVar3 = operator_new(uVar1 << 4);
      }
      puVar2 = (std::uint64_t *)((long)pvVar3 + ((long)sVar8 >> 4) * 0x10);
      *puVar2 = param_1;
      puVar2[1] = (std::uint64_t)(std::uint32_t)param_2;
      if (0 < (long)sVar8) {
        _memcpy(pvVar3,pvVar7,sVar8);
      }
      *(void **)(this + 0x10) = pvVar3;
      *(std::uint64_t **)(this + 0x18) = puVar2 + 2;
      *(void **)(this + 0x20) = (void *)((long)pvVar3 + uVar1 * 0x10);
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
        return;
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1210934-1211047 @ 00558814 */
void common::ConnectedComponentsOfImage::print_components(int param_1,int param_2)

{
  int iVar1;
  Image *pIVar2;
  long *plVar3;
  int iVar4;
  std::uint32_t uVar5;
  std::uint64_t uVar6;
  BasicImage *pBVar7;
  std::uint64_t uVar8;
  std::uint64_t *in_x8;
  std::uint64_t uVar9;
  long lVar10;
  int iVar11;
  ConnectedComponent *this;
  std::uint64_t uVar12;
  ConnectedComponent *pCVar13;
  Image *local_88;
  long *plStack_80;
  std::uint16_t local_78;
  std::uint8_t local_76;
  int local_74;
  BasicImage *local_70;
  std::uint64_t uStack_68;
  
  uVar6 = (std::uint64_t)(std::uint32_t)param_1;
  pBVar7 = operator_new(0x40);
  common::BasicImage::BasicImage(pBVar7,param_2);
  uStack_68 = 0;
  local_70 = pBVar7;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)&local_70,pBVar7,(shared_count *)((std::uint64_t)&local_70 | 8));
  common::BasicImage::set_all_pixels_to_white(local_70);
  local_74 = 0;
  uVar9 = *(std::uint64_t *)(uVar6 + 8);
  this = *(ConnectedComponent **)(uVar9 + 0x10);
  pCVar13 = *(ConnectedComponent **)(uVar9 + 0x18);
  uVar12 = uVar6;
  if (pCVar13 != this) {
    uVar12 = uVar9;
  }
  while( true ) {
    do {
      if ((uVar6 == uVar12) || (*(long *)(this + 0x28) == 0)) goto joined_r0x005588a8;
      this = this + 0x48;
    } while (this != pCVar13);
    uVar12 = *(std::uint64_t *)(uVar12 + 8);
    if (uVar6 == uVar12) break;
    this = *(ConnectedComponent **)(uVar12 + 0x10);
    pCVar13 = *(ConnectedComponent **)(uVar12 + 0x18);
  }
joined_r0x005588a8:
  if (uVar6 == uVar12) {
    in_x8[1] = uStack_68;
    *in_x8 = local_70;
    return;
  }
  uVar8 = ColorRGB::choose_color_randomly(&local_74);
  local_78 = (std::uint16_t)uVar8;
  local_76 = (std::uint8_t)((std::uint64_t)uVar8 >> 0x10);
  ConnectedComponent::get_image(this);
  pBVar7 = local_70;
  plVar3 = plStack_80;
  pIVar2 = local_88;
  lVar10 = *(long *)(this + 0x30);
  uVar8 = *(std::uint64_t *)(this + 8);
  while( true ) {
    iVar4 = (int)uVar8;
    iVar11 = (int)((std::uint64_t)uVar8 >> 0x20);
    if (lVar10 == 0) break;
    iVar1 = *(int *)(lVar10 + 8);
    if (iVar4 <= *(int *)(lVar10 + 8)) {
      iVar1 = iVar4;
    }
    iVar4 = *(int *)(lVar10 + 0xc);
    if (iVar11 <= *(int *)(lVar10 + 0xc)) {
      iVar4 = iVar11;
    }
    uVar8 = CONCAT44(iVar4,iVar1);
    lVar10 = *(long *)(lVar10 + 0x30);
  }
  local_88 = (Image *)(double)iVar4;
  plStack_80 = (long *)(double)iVar11;
  uVar5 = ColorRGB::to_int((ColorRGB *)&local_78);
  Image::slow_add((Image *)pBVar7,pIVar2,(BasicCoordinate *)&local_88,uVar5);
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
  do {
    this = this + 0x48;
    if (this == pCVar13) {
      uVar12 = *(std::uint64_t *)(uVar12 + 8);
      this = pCVar13;
      if (uVar6 == uVar12) goto joined_r0x005588a8;
      this = *(ConnectedComponent **)(uVar12 + 0x10);
      pCVar13 = *(ConnectedComponent **)(uVar12 + 0x18);
    }
    if ((uVar12 == uVar6) || (*(long *)(this + 0x28) == 0)) goto joined_r0x005588a8;
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211056-1211199 @ 00558b50 */
void common::ConnectedComponentsOfImage::get_labeled_image(int param_1,int param_2)

{
  void *pvVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  std::uint64_t uVar5;
  vector *pvVar6;
  void *pvVar7;
  std::uint64_t in_x2;
  shared_ptr<std::vector<int,std::allocator<int>>> *in_x8;
  std::uint64_t uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  std::uint64_t uVar12;
  ConnectedComponent *this;
  std::uint64_t uVar13;
  ConnectedComponent *pCVar14;
  int iVar15;
  long local_70;
  long *local_68;
  
  uVar5 = (std::uint64_t)(std::uint32_t)param_1;
  pvVar6 = operator_new(0x18);
  *(std::uint64_t *)(pvVar6 + 8) = 0;
  *(std::uint64_t *)(pvVar6 + 0x10) = 0;
  iVar15 = (int)in_x2 * param_2;
  *(std::uint64_t *)pvVar6 = 0;
  if (iVar15 != 0) {
    if (iVar15 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar13 = (long)iVar15 << 2;
    pvVar7 = operator_new(uVar13);
    *(void **)pvVar6 = pvVar7;
    pvVar1 = (void *)((long)pvVar7 + (long)iVar15 * 4);
    *(void **)(pvVar6 + 0x10) = pvVar1;
    _bzero(pvVar7,uVar13);
    *(void **)(pvVar6 + 8) = pvVar1;
  }
  boost::shared_ptr<std::vector<int,std::allocator<int>>>::
  shared_ptr<std::vector<int,std::allocator<int>>>(in_x8,pvVar6);
  uVar8 = *(std::uint64_t *)(uVar5 + 8);
  this = *(ConnectedComponent **)(uVar8 + 0x10);
  pCVar14 = *(ConnectedComponent **)(uVar8 + 0x18);
  uVar13 = uVar5;
  if (pCVar14 != this) {
    uVar13 = uVar8;
  }
  while( true ) {
    do {
      if ((uVar5 == uVar13) || (*(long *)(this + 0x28) == 0)) goto LAB_00558bec;
      this = this + 0x48;
    } while (this != pCVar14);
    uVar13 = *(std::uint64_t *)(uVar13 + 8);
    if (uVar5 == uVar13) break;
    this = *(ConnectedComponent **)(uVar13 + 0x10);
    pCVar14 = *(ConnectedComponent **)(uVar13 + 0x18);
  }
LAB_00558bec:
  if (uVar5 == uVar13) {
    return;
  }
  iVar15 = 1;
LAB_00558c48:
  ConnectedComponent::get_image(this);
  lVar11 = *(long *)(this + 8);
  lVar9 = *(long *)(this + 0x30);
  if (lVar9 == 0) {
    uVar2 = *(std::uint32_t *)(local_70 + 0x20);
  }
  else {
    do {
      iVar4 = *(int *)(lVar9 + 8);
      if ((int)lVar11 <= *(int *)(lVar9 + 8)) {
        iVar4 = (int)lVar11;
      }
      iVar10 = (int)((std::uint64_t)lVar11 >> 0x20);
      iVar3 = *(int *)(lVar9 + 0xc);
      if (iVar10 <= *(int *)(lVar9 + 0xc)) {
        iVar3 = iVar10;
      }
      lVar11 = CONCAT44(iVar3,iVar4);
      lVar9 = *(long *)(lVar9 + 0x30);
    } while (lVar9 != 0);
    uVar2 = *(std::uint32_t *)(local_70 + 0x20);
  }
  if (0 < (int)uVar2) {
    iVar4 = *(int *)(local_70 + 0x24);
    if (0 < iVar4) {
      uVar8 = 0;
      lVar9 = *(long *)(local_70 + 8);
      lVar11 = **(long **)in_x8 + ((long)(int)in_x2 * (lVar11 >> 0x20) + (long)(int)lVar11) * 4;
      do {
        uVar12 = 0;
        iVar3 = *(int *)(local_70 + 0x28);
        do {
          if ((*(byte *)(lVar9 + uVar8 * (long)iVar3 + (uVar12 >> 3 & 0x1fffffff)) >>
               (std::uint64_t)(~(std::uint32_t)uVar12 & 7) & 1) != 0) {
            *(int *)(lVar11 + uVar12 * 4) = iVar15;
          }
          uVar12 = uVar12 + 1;
        } while (iVar4 != (int)uVar12);
        uVar8 = uVar8 + 1;
        lVar11 = lVar11 + (-(in_x2 >> 0x1f & 1) & 0xfffffffc00000000 | (in_x2 & 0xffffffff) << 2);
      } while (uVar8 != uVar2);
    }
  }
  if (local_68 != (long *)0x0) {
    LOAcquire();
    iVar4 = (int)local_68[1];
    *(int *)(local_68 + 1) = iVar4 + -1;
    LORelease();
    if (iVar4 == 1) {
      (**(code **)(*local_68 + 0x10))(local_68);
      LOAcquire();
      iVar4 = *(int *)((long)local_68 + 0xc);
      *(int *)((long)local_68 + 0xc) = iVar4 + -1;
      LORelease();
      if (iVar4 == 1) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
  }
  do {
    this = this + 0x48;
    if (this == pCVar14) {
      uVar13 = *(std::uint64_t *)(uVar13 + 8);
      this = pCVar14;
      if (uVar5 == uVar13) break;
      this = *(ConnectedComponent **)(uVar13 + 0x10);
      pCVar14 = *(ConnectedComponent **)(uVar13 + 0x18);
    }
    if ((uVar13 == uVar5) || (*(long *)(this + 0x28) == 0)) break;
  } while( true );
  iVar15 = iVar15 + 1;
  if (uVar5 == uVar13) {
    return;
  }
  goto LAB_00558c48;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211208-1211290 @ 00558e60 */
void common::ConnectedComponentsOfImage::print_strokes(int param_1,int param_2)

{
  long lVar1;
  long lVar2;
  Image *pIVar3;
  long *plVar4;
  int iVar5;
  std::uint32_t uVar6;
  std::uint64_t uVar7;
  BasicImage *pBVar8;
  std::uint64_t uVar9;
  std::uint64_t *in_x8;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  std::uint64_t local_90;
  std::uint64_t uStack_88;
  Image *local_78;
  long *local_70;
  std::uint16_t local_68;
  std::uint8_t local_66;
  int local_64;
  BasicImage *local_60;
  std::uint64_t uStack_58;
  
  uVar7 = (std::uint64_t)(std::uint32_t)param_1;
  pBVar8 = operator_new(0x40);
  common::BasicImage::BasicImage(pBVar8,param_2);
  uStack_58 = 0;
  local_60 = pBVar8;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)&local_60,pBVar8,(shared_count *)((std::uint64_t)&local_60 | 8));
  common::BasicImage::set_all_pixels_to_white(local_60);
  local_64 = 0;
  uVar10 = *(std::uint64_t *)(uVar7 + 8);
  lVar1 = *(long *)(uVar10 + 0x10);
  lVar2 = *(long *)(uVar10 + 0x18);
  uVar11 = uVar7;
  if (lVar2 != lVar1) {
    uVar11 = uVar10;
  }
  while (uVar7 != uVar11) {
    uVar9 = ColorRGB::choose_color_randomly(&local_64);
    local_68 = (std::uint16_t)uVar9;
    local_66 = (std::uint8_t)((std::uint64_t)uVar9 >> 0x10);
    Stroke::get_image();
    pBVar8 = local_60;
    pIVar3 = local_78;
    auVar12._0_8_ = (long)(int)*(std::uint64_t *)(lVar1 + 8);
    auVar12._8_8_ = (long)(int)((std::uint64_t)*(std::uint64_t *)(lVar1 + 8) >> 0x20);
    auVar12 = NEON_scvtf(auVar12,8);
    uStack_88 = auVar12._8_8_;
    local_90 = auVar12._0_8_;
    uVar6 = ColorRGB::to_int((ColorRGB *)&local_68);
    Image::slow_add((Image *)pBVar8,pIVar3,(BasicCoordinate *)&local_90,uVar6);
    plVar4 = local_70;
    if (local_70 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)local_70[1];
      *(int *)(local_70 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*local_70 + 0x10))(local_70);
        LOAcquire();
        iVar5 = *(int *)((long)plVar4 + 0xc);
        *(int *)((long)plVar4 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    lVar1 = lVar1 + 0x48;
    if ((lVar1 == lVar2) && (uVar11 = *(std::uint64_t *)(uVar11 + 8), uVar7 != uVar11)) {
      lVar1 = *(long *)(uVar11 + 0x10);
      lVar2 = *(long *)(uVar11 + 0x18);
    }
  }
  in_x8[1] = uStack_58;
  *in_x8 = local_60;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211299-1211389 @ 00559118 */
std::uint8_t  [16] 
common::ConnectedComponentsOfImage::cut_CC_horizontally
          (ConnectedComponentsOfImage *this,ConnectedComponent *param_1,int param_2)

{
  int iVar1;
  Stroke *pSVar2;
  Stroke *pSVar3;
  Stroke *pSVar4;
  Stroke *pSVar5;
  std::uint64_t uVar6;
  std::uint8_t auVar7 [16];
  
  if (*(ConnectedComponent **)(param_1 + 0x30) == (ConnectedComponent *)0x0) {
    auVar7 = ZEXT816(0);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
    auVar7 = cut_CC_horizontally(this,*(ConnectedComponent **)(param_1 + 0x30),param_2);
    iVar1 = *(int *)(param_1 + 0xc);
  }
  pSVar2 = auVar7._8_8_;
  pSVar5 = auVar7._0_8_;
  if (param_2 < iVar1) {
    pSVar3 = (Stroke *)
             NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                       ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
    *(Stroke **)(pSVar3 + 0x30) = pSVar2;
    *(Stroke **)(pSVar3 + 0x38) = pSVar2;
    if (pSVar2 != (Stroke *)0x0) {
      *(Stroke **)(pSVar2 + 0x28) = pSVar3;
      *(Stroke **)(pSVar2 + 0x40) = pSVar3;
    }
    uVar6 = *(std::uint64_t *)param_1;
    *(std::uint64_t *)(pSVar3 + 8) = *(std::uint64_t *)(param_1 + 8);
    *(std::uint64_t *)pSVar3 = uVar6;
    if (pSVar3 != (Stroke *)param_1) {
      std::
      vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>::
      assign<std::pair<common::Run_const*,int>*>
                ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
                  *)(pSVar3 + 0x10),*(pair **)(param_1 + 0x10),*(pair **)(param_1 + 0x18));
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    pSVar4 = (Stroke *)
             NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                       ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
    *(Stroke **)(pSVar4 + 0x30) = pSVar5;
    *(Stroke **)(pSVar4 + 0x38) = pSVar5;
    if (param_2 + 1 < iVar1) {
      if (pSVar5 != (Stroke *)0x0) {
        *(Stroke **)(pSVar5 + 0x28) = pSVar4;
        *(Stroke **)(pSVar5 + 0x40) = pSVar4;
      }
      pSVar3 = (Stroke *)
               NoDeletePoolAllocator<common::ConnectedComponent>::new_empty_object
                         ((NoDeletePoolAllocator<common::ConnectedComponent> *)this);
      *(Stroke **)(pSVar3 + 0x30) = pSVar2;
      *(Stroke **)(pSVar3 + 0x38) = pSVar2;
      if (pSVar2 != (Stroke *)0x0) {
        *(Stroke **)(pSVar2 + 0x28) = pSVar3;
        *(Stroke **)(pSVar2 + 0x40) = pSVar3;
      }
      Stroke::split_stroke_horizontally((Stroke *)param_1,pSVar4,pSVar3,param_2);
      pSVar5 = pSVar4;
    }
    else {
      if (pSVar5 != (Stroke *)0x0) {
        *(Stroke **)(pSVar5 + 0x28) = pSVar4;
        *(Stroke **)(pSVar5 + 0x40) = pSVar4;
      }
      uVar6 = *(std::uint64_t *)param_1;
      *(std::uint64_t *)(pSVar4 + 8) = *(std::uint64_t *)(param_1 + 8);
      *(std::uint64_t *)pSVar4 = uVar6;
      pSVar3 = pSVar2;
      pSVar5 = pSVar4;
      if (pSVar4 != (Stroke *)param_1) {
        std::
        vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
        ::assign<std::pair<common::Run_const*,int>*>
                  ((vector<std::pair<common::Run_const*,int>,std::allocator<std::pair<common::Run_const*,int>>>
                    *)(pSVar4 + 0x10),*(pair **)(param_1 + 0x10),*(pair **)(param_1 + 0x18));
      }
    }
  }
  auVar7._8_8_ = pSVar3;
  auVar7._0_8_ = pSVar5;
  return auVar7;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211399-1211408 @ 00559268 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211417-1211428 @ 005592b4 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211437-1211456 @ 005592e0 */
ConnectedComponent * 
common::ConnectedComponent::get_last_element(ConnectedComponent *this)

{
  ConnectedComponent *pCVar1;
  
  pCVar1 = *(ConnectedComponent **)(this + 0x38);
  if (pCVar1 == (ConnectedComponent *)0x0) {
    pCVar1 = *(ConnectedComponent **)(this + 0x30);
    if (pCVar1 == (ConnectedComponent *)0x0) {
      return this;
    }
  }
  else if (*(long *)(pCVar1 + 0x30) == 0) {
    return pCVar1;
  }
  pCVar1 = (ConnectedComponent *)get_last_element(pCVar1);
  *(ConnectedComponent **)(this + 0x38) = pCVar1;
  return pCVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211465-1211484 @ 00559338 */
ConnectedComponent * 
common::ConnectedComponent::get_first_element(ConnectedComponent *this)

{
  ConnectedComponent *pCVar1;
  
  pCVar1 = *(ConnectedComponent **)(this + 0x40);
  if (pCVar1 == (ConnectedComponent *)0x0) {
    pCVar1 = *(ConnectedComponent **)(this + 0x28);
    if (pCVar1 == (ConnectedComponent *)0x0) {
      return this;
    }
  }
  else if (*(long *)(pCVar1 + 0x28) == 0) {
    return pCVar1;
  }
  pCVar1 = (ConnectedComponent *)get_first_element(pCVar1);
  *(ConnectedComponent **)(this + 0x40) = pCVar1;
  return pCVar1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211581-1211604 @ 005594d8 */
NoDeletePoolAllocator<common::ConnectedComponent> * 
common::NoDeletePoolAllocator<common::ConnectedComponent>::NoDeletePoolAllocator
          (NoDeletePoolAllocator<common::ConnectedComponent> *this,int param_1)

{
  std::uint64_t *puVar1;
  
  *(NoDeletePoolAllocator<common::ConnectedComponent> **)this = this;
  *(NoDeletePoolAllocator<common::ConnectedComponent> **)(this + 8) = this;
  *(std::uint64_t *)(this + 0x10) = 0;
  puVar1 = operator_new(0x28);
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[2] = 0;
  *puVar1 = this;
  puVar1[1] = this;
  *(std::uint64_t **)this = puVar1;
  *(std::uint64_t **)(this + 8) = puVar1;
  *(std::uint64_t *)(this + 0x10) = 1;
  std::vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>>::reserve
            ((vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *)
             (puVar1 + 2),(long)param_1);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211614-1211687 @ 0055956c */
void 
std::vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>>::reserve
          (vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *this,
          std::uint64_t param_1)

{
  long lVar1;
  std::uint64_t *puVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  
  pvVar7 = *(void **)this;
  if ((std::uint64_t)((*(long *)(this + 0x10) - (long)pvVar7 >> 3) * -0x71c71c71c71c71c7) < param_1) {
    if (0x38e38e38e38e38e < param_1) {
                    /* WARNING: Subroutine does not return */
      std::throw_length_error((char *)this);
    }
    pvVar6 = *(void **)(this + 8);
    pvVar3 = operator_new(param_1 * 0x48);
    lVar1 = (long)pvVar3 + ((long)pvVar6 - (long)pvVar7);
    lVar5 = lVar1;
    if ((long)pvVar6 - (long)pvVar7 != 0) {
      do {
        uVar8 = *(std::uint64_t *)((long)pvVar6 + -0x48);
        *(std::uint64_t *)(lVar5 + -0x40) = *(std::uint64_t *)((long)pvVar6 + -0x40);
        *(std::uint64_t *)(lVar5 + -0x48) = uVar8;
        *(std::uint64_t *)(lVar5 + -0x30) = 0;
        *(std::uint64_t *)(lVar5 + -0x28) = 0;
        *(std::uint64_t *)(lVar5 + -0x38) = 0;
        uVar8 = *(std::uint64_t *)((long)pvVar6 + -0x38);
        *(std::uint64_t *)(lVar5 + -0x30) = *(std::uint64_t *)((long)pvVar6 + -0x30);
        *(std::uint64_t *)(lVar5 + -0x38) = uVar8;
        *(std::uint64_t *)(lVar5 + -0x28) = *(std::uint64_t *)((long)pvVar6 + -0x28);
        *(std::uint64_t *)((long)pvVar6 + -0x38) = 0;
        *(std::uint64_t *)((long)pvVar6 + -0x30) = 0;
        *(std::uint64_t *)((long)pvVar6 + -0x28) = 0;
        puVar2 = (std::uint64_t *)((long)pvVar6 + -0x18);
        uVar8 = *(std::uint64_t *)((long)pvVar6 + -0x20);
        uVar10 = *(std::uint64_t *)((long)pvVar6 + -8);
        uVar9 = *(std::uint64_t *)((long)pvVar6 + -0x10);
        pvVar6 = (void *)((long)pvVar6 + -0x48);
        *(std::uint64_t *)(lVar5 + -0x18) = *puVar2;
        *(std::uint64_t *)(lVar5 + -0x20) = uVar8;
        *(std::uint64_t *)(lVar5 + -8) = uVar10;
        *(std::uint64_t *)(lVar5 + -0x10) = uVar9;
        lVar5 = lVar5 + -0x48;
      } while (pvVar7 != pvVar6);
      pvVar6 = *(void **)this;
      pvVar7 = *(void **)(this + 8);
    }
    *(long *)this = lVar5;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_1 * 0x48);
    while (pvVar3 = pvVar7, pvVar3 != pvVar6) {
      pvVar4 = *(void **)((long)pvVar3 + -0x38);
      pvVar7 = (void *)((long)pvVar3 + -0x48);
      if (pvVar4 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x30) = pvVar4;
        operator_delete(pvVar4);
      }
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211698-1211764 @ 00559694 */
vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> * 
std::vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>>::vector
          (vector<common::ConnectedComponent,std::allocator<common::ConnectedComponent>> *this,
          vector *param_1)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  std::uint64_t uVar3;
  std::uint64_t *puVar4;
  void *pvVar5;
  size_t sVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  uVar3 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar3 != 0) {
    if (0x38e38e38e38e38e < (std::uint64_t)(((long)uVar3 >> 3) * -0x71c71c71c71c71c7)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    puVar4 = operator_new(uVar3);
    *(std::uint64_t **)this = puVar4;
    *(std::uint64_t **)(this + 8) = puVar4;
    *(std::uint64_t **)(this + 0x10) = puVar4 + ((long)uVar3 >> 3);
    puVar2 = *(std::uint64_t **)(param_1 + 8);
    for (puVar1 = *(std::uint64_t **)param_1; puVar1 != puVar2; puVar1 = puVar1 + 9) {
      uVar7 = *puVar1;
      puVar4[1] = puVar1[1];
      *puVar4 = uVar7;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      uVar3 = puVar1[3] - puVar1[2];
      if (uVar3 != 0) {
        if ((std::uint64_t)((long)uVar3 >> 4) >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        pvVar5 = operator_new(uVar3);
        puVar4[2] = pvVar5;
        puVar4[3] = pvVar5;
        puVar4[4] = (void *)((long)pvVar5 + ((long)uVar3 >> 4) * 0x10);
        sVar6 = puVar1[3] - (long)puVar1[2];
        if (0 < (long)sVar6) {
          _memcpy(pvVar5,(void *)puVar1[2],sVar6);
          pvVar5 = (void *)((long)pvVar5 + sVar6);
        }
        puVar4[3] = pvVar5;
      }
      uVar8 = puVar1[6];
      uVar7 = puVar1[5];
      uVar9 = puVar1[7];
      puVar4[8] = puVar1[8];
      puVar4[7] = uVar9;
      puVar4[6] = uVar8;
      puVar4[5] = uVar7;
      puVar4 = puVar4 + 9;
    }
    *(std::uint64_t **)(this + 8) = puVar4;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211771-1211783 @ 0055981c */
void OUTLINED_FUNCTION_0(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(long *)param_1[1];
  *(std::uint64_t *)(lVar2 + 8) = *(std::uint64_t *)(lVar1 + 8);
  **(long **)(lVar1 + 8) = lVar2;
  param_1[2] = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211790-1211794 @ 00559844 */
void OUTLINED_FUNCTION_1(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211801-1211805 @ 00559854 */
void OUTLINED_FUNCTION_2(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211812-1211817 @ 00559868 */
void OUTLINED_FUNCTION_3(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211824-1211830 @ 00559874 */
void OUTLINED_FUNCTION_4(long param_1,void *param_2)

{
  *(void **)(param_1 + -0x30) = param_2;
  operator_delete(param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211837-1211844 @ 0055987c */
void OUTLINED_FUNCTION_5(void)

{
  void *unaff_x20;
  
  operator_delete(unaff_x20);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211851-1211860 @ 00559884 */
void OUTLINED_FUNCTION_6(void *param_1)

{
  long unaff_x19;
  std::uint64_t unaff_x20;
  
  *(std::uint64_t *)(unaff_x19 + 8) = unaff_x20;
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211867-1211876 @ 0055988c */
void OUTLINED_FUNCTION_7(void *param_1)

{
  long unaff_x20;
  std::uint64_t unaff_x22;
  
  *(std::uint64_t *)(unaff_x20 + 0x18) = unaff_x22;
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211883-1211887 @ 00559894 */
void OUTLINED_FUNCTION_8(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211894-1211898 @ 005598a0 */
void OUTLINED_FUNCTION_9(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1211909-1212030 @ 005598ac */
void common::apply_convolution(Image *param_1,Image *param_2,vector *param_3,int param_4)

{
  int iVar1;
  std::uint32_t uVar2;
  int iVar3;
  std::uint32_t uVar4;
  std::uint32_t uVar5;
  int iVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  int iVar9;
  byte *pbVar10;
  long lVar11;
  std::uint64_t uVar12;
  std::uint32_t uVar13;
  std::uint32_t uVar14;
  byte *pbVar15;
  long lVar16;
  byte *pbVar17;
  std::uint64_t uVar18;
  double *pdVar19;
  std::uint32_t uVar20;
  long *plVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  
  plVar21 = *(long **)param_3;
  iVar6 = (int)((std::uint64_t)(*(long *)(param_3 + 8) - (long)plVar21) >> 3) * -0x55555555;
  iVar3 = iVar6;
  if (iVar6 < 0) {
    iVar3 = iVar6 + 1;
  }
  uVar20 = (std::uint32_t)((std::uint64_t)(plVar21[1] - *plVar21) >> 3);
  uVar4 = uVar20;
  if ((int)uVar20 < 0) {
    uVar4 = uVar20 + 1;
  }
  uVar8 = (**(code **)(*(long *)param_1 + 0x18))();
  iVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (0 < iVar9) {
    iVar22 = 0;
    iVar3 = iVar3 >> 1;
    uVar4 = (int)uVar4 >> 1;
    do {
      (**(code **)(*(long *)param_2 + 0x48))(param_2);
      pbVar10 = (byte *)(**(code **)(*(long *)param_2 + 0x40))(param_2,iVar22);
      _memset(pbVar10,param_4,(long)(int)uVar8);
      uVar14 = iVar3 - iVar22 & (iVar3 - iVar22 >> 0x1f ^ 0xffffffffU);
      iVar23 = (iVar9 - iVar22) + iVar3;
      iVar1 = iVar6;
      if (iVar23 <= iVar6) {
        iVar1 = iVar23;
      }
      if ((int)uVar14 < iVar1) {
        iVar23 = uVar14 + (iVar22 - iVar3);
        iVar1 = iVar1 + (iVar22 - iVar3);
        if ((int)uVar8 < 1) {
          do {
            (**(code **)(*(long *)param_1 + 0x48))(param_1);
            (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar23);
            iVar23 = iVar23 + 1;
          } while (iVar23 < iVar1);
        }
        else {
          plVar21 = (long *)(*(long *)param_3 + (std::uint64_t)uVar14 * 0x18);
          do {
            (**(code **)(*(long *)param_1 + 0x48))(param_1);
            lVar11 = (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar23);
            uVar12 = 0;
            pbVar15 = pbVar10;
            uVar13 = uVar4;
            uVar14 = uVar8 + uVar4;
            do {
              uVar2 = uVar14;
              if ((int)uVar20 <= (int)uVar14) {
                uVar2 = uVar20;
              }
              uVar7 = uVar4 - (int)uVar12;
              uVar18 = (std::uint64_t)(uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU));
              uVar7 = (uVar8 - (int)uVar12) + uVar4;
              uVar5 = uVar20;
              if ((int)uVar7 <= (int)uVar20) {
                uVar5 = uVar7;
              }
              dVar24 = 0.0;
              if (uVar18 != (long)(int)uVar5) {
                lVar16 = (-(std::uint64_t)(uVar2 >> 0x1f) & 0xfffffff800000000 | (std::uint64_t)uVar2 << 3) +
                         (std::uint64_t)(uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU)) * -8;
                dVar24 = 0.0;
                pbVar17 = (byte *)(lVar11 + (int)-uVar4 + uVar12 + uVar18);
                pdVar19 = (double *)(*plVar21 + uVar18 * 8);
                do {
                  dVar24 = dVar24 + *pdVar19 * (double)(*pbVar17 ^ 0xff);
                  lVar16 = lVar16 + -8;
                  pbVar17 = pbVar17 + 1;
                  pdVar19 = pdVar19 + 1;
                } while (lVar16 != 0);
              }
              dVar25 = (double)NEON_ucvtf((std::uint64_t)*pbVar15);
              uVar2 = (int)(dVar25 - dVar24) & ((int)(dVar25 - dVar24) >> 0x1f ^ 0xffffffffU);
              if (0xfe < (int)uVar2) {
                uVar2 = 0xff;
              }
              *pbVar15 = (byte)uVar2;
              uVar12 = uVar12 + 1;
              uVar14 = uVar14 - 1;
              uVar13 = uVar13 - 1;
              pbVar15 = pbVar15 + 1;
            } while (uVar12 != uVar8);
            iVar23 = iVar23 + 1;
            plVar21 = plVar21 + 3;
          } while (iVar23 < iVar1);
        }
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 != iVar9);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212041-1212114 @ 00559b68 */
std::uint8_t  [16] common::apply_convolution(Image *param_1,BasicCoordinate *param_2,vector *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint32_t uVar9;
  double *pdVar10;
  std::uint64_t uVar11;
  std::uint8_t auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  
  plVar1 = *(long **)param_3;
  uVar6 = (*(long *)(param_3 + 8) - (long)plVar1 >> 3) * -0x5555555555555555;
  if (0 < (int)uVar6) {
    uVar7 = (std::uint64_t)(plVar1[1] - *plVar1) >> 3;
    dVar13 = (double)((std::uint32_t)(uVar6 >> 1) & 0x7fffffff);
    iVar5 = (int)uVar7;
    iVar4 = iVar5;
    if (iVar5 < 0) {
      iVar4 = iVar5 + 1;
    }
    if (0 < iVar5) {
      uVar8 = 0;
      dVar14 = 0.0;
      do {
        iVar5 = (int)((*(double *)(param_2 + 8) - dVar13) + (double)(int)uVar8);
        if ((-1 < iVar5) && (iVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1), iVar5 < iVar2)
           ) {
          lVar3 = (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar5);
          pdVar10 = *(double **)(*(long *)param_3 + uVar8 * 0x18);
          dVar15 = 0.0;
          uVar11 = uVar7;
          do {
            uVar9 = (std::uint32_t)((*(double *)param_2 - (double)(iVar4 >> 1)) + dVar15);
            if ((-1 < (int)uVar9) &&
               (iVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1), (int)uVar9 < iVar5)) {
              dVar14 = dVar14 + *pdVar10 * (double)(*(byte *)(lVar3 + (std::uint64_t)uVar9) ^ 0xff);
            }
            dVar15 = dVar15 + 1.0;
            pdVar10 = pdVar10 + 1;
            uVar9 = (int)uVar11 - 1;
            uVar11 = (std::uint64_t)uVar9;
          } while (uVar9 != 0);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != (uVar6 & 0xffffffff));
      goto LAB_00559d20;
    }
    dVar14 = 0.0;
    do {
      iVar4 = (int)((*(double *)(param_2 + 8) - dVar13) + dVar14);
      if ((-1 < iVar4) && (iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1), iVar4 < iVar5))
      {
        (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar4);
      }
      dVar14 = dVar14 + 1.0;
      uVar9 = (int)uVar6 - 1;
      uVar6 = (std::uint64_t)uVar9;
    } while (uVar9 != 0);
  }
  dVar14 = 0.0;
LAB_00559d20:
  auVar12._0_8_ = 255.0 - dVar14;
  auVar12._8_8_ = 0;
  return auVar12;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212125-1212195 @ 00559d58 */
int common::apply_convolution(Image *param_1,BasicCoordinate *param_2,vector *param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  std::uint64_t uVar5;
  int iVar6;
  int iVar7;
  std::uint64_t uVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  int *piVar12;
  double dVar13;
  double dVar14;
  
  plVar1 = *(long **)param_3;
  uVar8 = (*(long *)(param_3 + 8) - (long)plVar1 >> 3) * -0x5555555555555555;
  if (0 < (int)uVar8) {
    uVar5 = (std::uint64_t)(plVar1[1] - *plVar1) >> 2;
    dVar13 = (double)((std::uint32_t)(uVar8 >> 1) & 0x7fffffff);
    iVar3 = (int)uVar5;
    iVar6 = iVar3;
    if (iVar3 < 0) {
      iVar6 = iVar3 + 1;
    }
    if (0 < iVar3) {
      uVar10 = 0;
      iVar3 = 0;
      do {
        iVar7 = (int)((*(double *)(param_2 + 8) - dVar13) + (double)(int)uVar10);
        if ((-1 < iVar7) && (iVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1), iVar7 < iVar2)
           ) {
          lVar4 = (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar7);
          piVar12 = *(int **)(*(long *)param_3 + uVar10 * 0x18);
          dVar14 = 0.0;
          uVar11 = uVar5;
          do {
            uVar9 = (std::uint32_t)((*(double *)param_2 - (double)(iVar6 >> 1)) + dVar14);
            if ((-1 < (int)uVar9) &&
               (iVar7 = (**(code **)(*(long *)param_1 + 0x18))(param_1), (int)uVar9 < iVar7)) {
              iVar3 = iVar3 + *piVar12 * (*(byte *)(lVar4 + (std::uint64_t)uVar9) ^ 0xff);
            }
            dVar14 = dVar14 + 1.0;
            piVar12 = piVar12 + 1;
            uVar9 = (int)uVar11 - 1;
            uVar11 = (std::uint64_t)uVar9;
          } while (uVar9 != 0);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != (uVar8 & 0xffffffff));
      goto LAB_00559f10;
    }
    dVar14 = 0.0;
    do {
      iVar6 = (int)((*(double *)(param_2 + 8) - dVar13) + dVar14);
      if ((-1 < iVar6) && (iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1), iVar6 < iVar3))
      {
        (**(code **)(*(long *)param_1 + 0x40))(param_1,iVar6);
      }
      dVar14 = dVar14 + 1.0;
      uVar9 = (int)uVar8 - 1;
      uVar8 = (std::uint64_t)uVar9;
    } while (uVar9 != 0);
  }
  iVar3 = 0;
LAB_00559f10:
  return 0xff - iVar3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212206-1212289 @ 00559f40 */
std::uint8_t  [16]
common::apply_reverse_convolution
          (Image *param_1,Image *param_2,vector *param_3,double param_4,double param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  std::uint8_t auVar8 [16];
  double dVar9;
  std::uint64_t uVar10;
  BasicImage aBStack_118 [64];
  BasicImage aBStack_d8 [32];
  int local_b8;
  int local_b4;
  
  BasicImage::BasicImage(aBStack_d8,param_1);
  iVar1 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
  iVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar1 == iVar2) {
    iVar1 = (**(code **)(*(long *)param_2 + 0x18))(param_2);
    iVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    if (iVar1 == iVar2) {
      iVar1 = (**(code **)(*(long *)param_2 + 0x38))(param_2);
      iVar2 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      if (iVar1 == iVar2) {
        (**(code **)(*(long *)param_2 + 0x68))(param_2,aBStack_d8);
      }
    }
  }
  dVar9 = 0.0;
  uVar10 = 0;
  if (0.0 < param_5) {
    iVar1 = 0;
    do {
      BasicImage::BasicImage(aBStack_118,aBStack_d8);
      apply_convolution((Image *)aBStack_d8,(Image *)aBStack_118,param_3,param_6);
      if (local_b4 < 1) {
        dVar9 = 0.0;
      }
      else {
        iVar2 = 0;
        dVar9 = 0.0;
        iVar3 = local_b4;
        iVar4 = local_b8;
        do {
          if (0 < iVar4) {
            iVar6 = 0;
            do {
              iVar3 = (**(code **)(*(long *)param_1 + 0x58))(param_1,iVar2,iVar6);
              iVar4 = BasicImage::get_pixel(aBStack_118,iVar2,iVar6);
              iVar5 = BasicImage::get_pixel(aBStack_d8,iVar2,iVar6);
              dVar7 = (double)(iVar3 - iVar4) * param_4 + (double)iVar5;
              if (255.0 < dVar7) {
                dVar7 = 255.0;
              }
              if (dVar7 <= 0.0) {
                dVar7 = 0.0;
              }
              BasicImage::set_pixel(aBStack_d8,iVar2,iVar6,(int)dVar7);
              dVar9 = dVar9 + ABS((double)(iVar3 - iVar4));
              iVar6 = iVar6 + 1;
              iVar3 = local_b4;
              iVar4 = local_b8;
            } while (iVar6 < local_b8);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar3);
      }
      uVar10 = 0;
      BasicImage::~BasicImage(aBStack_118);
      iVar1 = iVar1 + 1;
    } while ((double)iVar1 < param_5);
  }
  (**(code **)(*(long *)param_2 + 0x68))(param_2,aBStack_d8);
  BasicImage::~BasicImage(aBStack_d8);
  auVar8._8_8_ = uVar10;
  auVar8._0_8_ = dVar9;
  return auVar8;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212298-1212802 @ 0055a1cc */
void  common::locate_speckles(common *this,Image *param_1,int param_2,int param_3)

{
  std::uint32_t uVar1;
  double *pdVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  void *pvVar16;
  int iVar17;
  std::uint64_t *in_x8;
  long lVar18;
  std::uint64_t uVar19;
  std::uint64_t uVar20;
  int iVar21;
  int iVar22;
  void *pvVar23;
  size_t sVar24;
  std::uint64_t uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  std::uint64_t local_1f8;
  std::uint64_t local_1d8;
  std::uint64_t local_1d0;
  int local_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  IntegralImage aIStack_1b8 [8];
  void *local_1b0;
  void *local_1a8;
  void *local_198;
  void *local_190;
  void *local_180;
  void *local_178;
  void *local_168;
  void *local_160;
  void *local_150;
  void *local_148;
  void *local_138;
  void *local_130;
  IntegralImage aIStack_120 [8];
  void *local_118;
  void *local_110;
  void *local_100;
  void *local_f8;
  void *local_e8;
  void *local_e0;
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  void *local_a0;
  void *local_98;
  
  iVar17 = (int)param_1;
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  IntegralImage::IntegralImage(aIStack_120,this,0,0,1);
  IntegralImage::IntegralImage(aIStack_1b8,this,3,0,1);
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  iVar6 = (**(code **)(*(long *)this + 0x10))(this);
  iVar7 = (**(code **)(*(long *)this + 0x18))(this);
  iVar8 = (**(code **)(*(long *)this + 0x10))(this);
  iVar9 = (**(code **)(*(long *)this + 0x18))(this);
  iVar10 = (**(code **)(*(long *)this + 0x10))(this);
  iVar21 = (int)((double)iVar17 * 0.5);
  iVar22 = (int)((double)param_2 * 0.5);
  iVar3 = 0;
  if (iVar17 != 0) {
    iVar3 = iVar5 / iVar17;
  }
  iVar5 = 0;
  if (param_2 != 0) {
    iVar5 = iVar6 / param_2;
  }
  iVar6 = 0;
  if (iVar17 != 0) {
    iVar6 = (iVar7 - iVar21) / iVar17;
  }
  uVar1 = iVar6 + iVar3;
  iVar6 = 0;
  if (param_2 != 0) {
    iVar6 = (iVar8 - iVar22) / param_2;
  }
  iVar7 = 0;
  if (iVar17 != 0) {
    iVar7 = iVar9 / iVar17;
  }
  iVar9 = iVar9 - iVar7 * iVar17;
  local_1c8 = 0;
  iStack_1c4 = 0;
  local_1c0 = 0;
  iStack_1bc = 0;
  if (0 < iVar6 + iVar5) {
    local_1f8 = 0;
    do {
      if (0 < (int)uVar1) {
        iVar7 = 0;
        iVar8 = (int)local_1f8 * iVar22;
        uVar25 = (std::uint64_t)uVar1;
        do {
          local_1c8 = iVar17 + -1 + iVar7;
          local_1c0 = iVar7;
          iStack_1bc = iVar8;
          iStack_1c4 = param_2 + -1 + iVar8;
          iVar11 = IntegralImage::get_black_pixel_sum_in_window
                             (aIStack_120,(BasicCoordinate *)&local_1c0,
                              (BasicCoordinate *)&local_1c8);
          local_1d0 = CONCAT44(iStack_1bc + 1,local_1c0 + 1);
          local_1d8 = CONCAT44(iStack_1c4 + -1,local_1c8 + -1);
          iVar12 = IntegralImage::get_black_pixel_sum_in_window
                             (aIStack_120,(BasicCoordinate *)&local_1d0,
                              (BasicCoordinate *)&local_1d8);
          iVar13 = IntegralImage::get_horizontal_edges_sum_in_window
                             (aIStack_1b8,(BasicCoordinate *)&local_1c0,
                              (BasicCoordinate *)&local_1c8);
          pcVar15 = (char *)IntegralImage::get_vertical_edges_sum_in_window
                                      (aIStack_1b8,(BasicCoordinate *)&local_1c0,
                                       (BasicCoordinate *)&local_1c8);
          iVar13 = iVar13 - (int)pcVar15;
          iVar14 = -iVar13;
          if (-1 < iVar13) {
            iVar14 = iVar13;
          }
          if ((((iVar11 <= (iVar17 * param_2 * 0xf) / 100) && (1 < iVar12)) && (iVar11 - iVar12 < 3)
              ) && (iVar14 < 3)) {
            lVar26 = (long)local_1c8;
            lVar27 = (long)iStack_1c4;
            lVar28 = (long)local_1c0;
            lVar29 = (long)iStack_1bc;
            pdVar2 = (double *)in_x8[1];
            if (pdVar2 < (double *)in_x8[2]) {
              *pdVar2 = (double)lVar26;
              pdVar2[1] = (double)lVar27;
              pdVar2[2] = (double)lVar28;
              pdVar2[3] = (double)lVar29;
              in_x8[1] = pdVar2 + 4;
            }
            else {
              pvVar23 = (void *)*in_x8;
              sVar24 = (long)pdVar2 - (long)pvVar23;
              uVar20 = ((long)sVar24 >> 5) + 1;
              if (uVar20 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              lVar18 = (long)in_x8[2] - (long)pvVar23;
              uVar19 = lVar18 >> 4;
              if (uVar20 <= uVar19) {
                uVar20 = uVar19;
              }
              if (0x3fffffffffffffe < (std::uint64_t)(lVar18 >> 5)) {
                uVar20 = 0x7ffffffffffffff;
              }
              if (uVar20 == 0) {
                pvVar16 = (void *)0x0;
              }
              else {
                if (uVar20 >> 0x3b != 0) {
                  std::throw_length_error(pcVar15);
                  goto LAB_0055acc0;
                }
                pvVar16 = operator_new(uVar20 << 5);
              }
              pdVar2 = (double *)((long)pvVar16 + ((long)sVar24 >> 5) * 0x20);
              *pdVar2 = (double)lVar26;
              pdVar2[1] = (double)lVar27;
              pdVar2[2] = (double)lVar28;
              pdVar2[3] = (double)lVar29;
              if (0 < (long)sVar24) {
                _memcpy(pvVar16,pvVar23,sVar24);
              }
              *in_x8 = pvVar16;
              in_x8[1] = pdVar2 + 4;
              in_x8[2] = (void *)((long)pvVar16 + uVar20 * 0x20);
              if (pvVar23 != (void *)0x0) {
                operator_delete(pvVar23);
              }
            }
          }
          iVar7 = iVar7 + iVar21;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      if (2 < iVar9) {
        iStack_1bc = (int)local_1f8 * iVar22;
        iStack_1c4 = param_2 + -1 + iStack_1bc;
        local_1c0 = iVar3 * iVar17;
        local_1c8 = iVar9 + iVar3 * iVar17 + -1;
        iVar14 = IntegralImage::get_black_pixel_sum_in_window
                           (aIStack_120,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8)
        ;
        local_1d0 = CONCAT44(iStack_1bc + 1,local_1c0 + 1);
        local_1d8 = CONCAT44(iStack_1c4 + -1,local_1c8 + -1);
        iVar13 = IntegralImage::get_black_pixel_sum_in_window
                           (aIStack_120,(BasicCoordinate *)&local_1d0,(BasicCoordinate *)&local_1d8)
        ;
        iVar8 = IntegralImage::get_horizontal_edges_sum_in_window
                          (aIStack_1b8,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8);
        pcVar15 = (char *)IntegralImage::get_vertical_edges_sum_in_window
                                    (aIStack_1b8,(BasicCoordinate *)&local_1c0,
                                     (BasicCoordinate *)&local_1c8);
        iVar8 = iVar8 - (int)pcVar15;
        iVar7 = -iVar8;
        if (-1 < iVar8) {
          iVar7 = iVar8;
        }
        if (((iVar14 <= (param_2 * iVar9 * 0xf) / 100) && (1 < iVar13)) &&
           ((iVar14 - iVar13 < 3 && (iVar7 < 3)))) {
          lVar26 = (long)local_1c8;
          lVar27 = (long)iStack_1c4;
          lVar28 = (long)local_1c0;
          lVar29 = (long)iStack_1bc;
          pdVar2 = (double *)in_x8[1];
          if (pdVar2 < (double *)in_x8[2]) {
            *pdVar2 = (double)lVar26;
            pdVar2[1] = (double)lVar27;
            pdVar2[2] = (double)lVar28;
            pdVar2[3] = (double)lVar29;
            in_x8[1] = pdVar2 + 4;
          }
          else {
            pvVar23 = (void *)*in_x8;
            sVar24 = (long)pdVar2 - (long)pvVar23;
            uVar25 = ((long)sVar24 >> 5) + 1;
            if (uVar25 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            lVar18 = (long)in_x8[2] - (long)pvVar23;
            uVar20 = lVar18 >> 4;
            if (uVar25 <= uVar20) {
              uVar25 = uVar20;
            }
            if (0x3fffffffffffffe < (std::uint64_t)(lVar18 >> 5)) {
              uVar25 = 0x7ffffffffffffff;
            }
            if (uVar25 == 0) {
              pvVar16 = (void *)0x0;
            }
            else {
              if (uVar25 >> 0x3b != 0) {
                std::throw_length_error(pcVar15);
                goto LAB_0055acc0;
              }
              pvVar16 = operator_new(uVar25 << 5);
            }
            pdVar2 = (double *)((long)pvVar16 + ((long)sVar24 >> 5) * 0x20);
            *pdVar2 = (double)lVar26;
            pdVar2[1] = (double)lVar27;
            pdVar2[2] = (double)lVar28;
            pdVar2[3] = (double)lVar29;
            if (0 < (long)sVar24) {
              _memcpy(pvVar16,pvVar23,sVar24);
            }
            *in_x8 = pvVar16;
            in_x8[1] = pdVar2 + 4;
            in_x8[2] = (void *)((long)pvVar16 + uVar25 * 0x20);
            if (pvVar23 != (void *)0x0) {
              operator_delete(pvVar23);
            }
          }
        }
      }
      local_1f8 = local_1f8 + 1;
    } while (local_1f8 != (std::uint32_t)(iVar6 + iVar5));
  }
  iVar6 = 0;
  if (param_2 != 0) {
    iVar6 = iVar10 / param_2;
  }
  iVar10 = iVar10 - iVar6 * param_2;
  if (2 < iVar10) {
    if (0 < (int)uVar1) {
      iVar6 = 0;
      uVar25 = (std::uint64_t)uVar1;
      do {
        local_1c8 = iVar17 + -1 + iVar6;
        local_1c0 = iVar6;
        iStack_1bc = iVar5 * param_2;
        iStack_1c4 = iVar10 + iVar5 * param_2 + -1;
        iVar22 = IntegralImage::get_black_pixel_sum_in_window
                           (aIStack_120,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8)
        ;
        local_1d0 = CONCAT44(iStack_1bc + 1,local_1c0 + 1);
        local_1d8 = CONCAT44(iStack_1c4 + -1,local_1c8 + -1);
        iVar14 = IntegralImage::get_black_pixel_sum_in_window
                           (aIStack_120,(BasicCoordinate *)&local_1d0,(BasicCoordinate *)&local_1d8)
        ;
        iVar8 = IntegralImage::get_horizontal_edges_sum_in_window
                          (aIStack_1b8,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8);
        pcVar15 = (char *)IntegralImage::get_vertical_edges_sum_in_window
                                    (aIStack_1b8,(BasicCoordinate *)&local_1c0,
                                     (BasicCoordinate *)&local_1c8);
        iVar8 = iVar8 - (int)pcVar15;
        iVar7 = -iVar8;
        if (-1 < iVar8) {
          iVar7 = iVar8;
        }
        if (((iVar22 <= (iVar17 * iVar10 * 0xf) / 100) && (1 < iVar14)) &&
           ((iVar22 - iVar14 < 3 && (iVar7 < 3)))) {
          lVar26 = (long)local_1c8;
          lVar27 = (long)iStack_1c4;
          lVar28 = (long)local_1c0;
          lVar29 = (long)iStack_1bc;
          pdVar2 = (double *)in_x8[1];
          if (pdVar2 < (double *)in_x8[2]) {
            *pdVar2 = (double)lVar26;
            pdVar2[1] = (double)lVar27;
            pdVar2[2] = (double)lVar28;
            pdVar2[3] = (double)lVar29;
            in_x8[1] = pdVar2 + 4;
          }
          else {
            pvVar23 = (void *)*in_x8;
            sVar24 = (long)pdVar2 - (long)pvVar23;
            uVar20 = ((long)sVar24 >> 5) + 1;
            if (uVar20 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            lVar18 = (long)in_x8[2] - (long)pvVar23;
            uVar19 = lVar18 >> 4;
            if (uVar20 <= uVar19) {
              uVar20 = uVar19;
            }
            if (0x3fffffffffffffe < (std::uint64_t)(lVar18 >> 5)) {
              uVar20 = 0x7ffffffffffffff;
            }
            if (uVar20 == 0) {
              pvVar16 = (void *)0x0;
            }
            else {
              if (uVar20 >> 0x3b != 0) {
                std::throw_length_error(pcVar15);
                goto LAB_0055acc0;
              }
              pvVar16 = operator_new(uVar20 << 5);
            }
            pdVar2 = (double *)((long)pvVar16 + ((long)sVar24 >> 5) * 0x20);
            *pdVar2 = (double)lVar26;
            pdVar2[1] = (double)lVar27;
            pdVar2[2] = (double)lVar28;
            pdVar2[3] = (double)lVar29;
            if (0 < (long)sVar24) {
              _memcpy(pvVar16,pvVar23,sVar24);
            }
            *in_x8 = pvVar16;
            in_x8[1] = pdVar2 + 4;
            in_x8[2] = (void *)((long)pvVar16 + uVar20 * 0x20);
            if (pvVar23 != (void *)0x0) {
              operator_delete(pvVar23);
            }
          }
        }
        iVar6 = iVar6 + iVar21;
        uVar25 = uVar25 - 1;
      } while (uVar25 != 0);
    }
    if (2 < iVar9) {
      local_1c0 = iVar3 * iVar17;
      iStack_1bc = iVar5 * param_2;
      local_1c8 = iVar9 + local_1c0 + -1;
      iStack_1c4 = iVar10 + iStack_1bc + -1;
      iVar6 = IntegralImage::get_black_pixel_sum_in_window
                        (aIStack_120,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8);
      local_1d0 = CONCAT44(iStack_1bc + 1,local_1c0 + 1);
      local_1d8 = CONCAT44(iStack_1c4 + -1,local_1c8 + -1);
      iVar7 = IntegralImage::get_black_pixel_sum_in_window
                        (aIStack_120,(BasicCoordinate *)&local_1d0,(BasicCoordinate *)&local_1d8);
      iVar5 = IntegralImage::get_horizontal_edges_sum_in_window
                        (aIStack_1b8,(BasicCoordinate *)&local_1c0,(BasicCoordinate *)&local_1c8);
      pcVar15 = (char *)IntegralImage::get_vertical_edges_sum_in_window
                                  (aIStack_1b8,(BasicCoordinate *)&local_1c0,
                                   (BasicCoordinate *)&local_1c8);
      iVar5 = iVar5 - (int)pcVar15;
      iVar3 = -iVar5;
      if (-1 < iVar5) {
        iVar3 = iVar5;
      }
      if ((((iVar6 <= (iVar9 * iVar10 * 0xf) / 100) && (1 < iVar7)) && (iVar6 - iVar7 < 3)) &&
         (iVar3 < 3)) {
        lVar26 = (long)local_1c8;
        lVar27 = (long)iStack_1c4;
        lVar28 = (long)local_1c0;
        lVar29 = (long)iStack_1bc;
        pdVar2 = (double *)in_x8[1];
        if (pdVar2 < (double *)in_x8[2]) {
          *pdVar2 = (double)lVar26;
          pdVar2[1] = (double)lVar27;
          pdVar2[2] = (double)lVar28;
          pdVar2[3] = (double)lVar29;
          in_x8[1] = pdVar2 + 4;
        }
        else {
          pvVar23 = (void *)*in_x8;
          sVar24 = (long)pdVar2 - (long)pvVar23;
          uVar25 = ((long)sVar24 >> 5) + 1;
          if (uVar25 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar18 = (long)in_x8[2] - (long)pvVar23;
          uVar20 = lVar18 >> 4;
          if (uVar25 <= uVar20) {
            uVar25 = uVar20;
          }
          if (0x3fffffffffffffe < (std::uint64_t)(lVar18 >> 5)) {
            uVar25 = 0x7ffffffffffffff;
          }
          if (uVar25 == 0) {
            pvVar16 = (void *)0x0;
          }
          else {
            if (uVar25 >> 0x3b != 0) {
              std::throw_length_error(pcVar15);
LAB_0055acc0:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x55acc4);
              (*pcVar4)();
            }
            pvVar16 = operator_new(uVar25 << 5);
          }
          pdVar2 = (double *)((long)pvVar16 + ((long)sVar24 >> 5) * 0x20);
          *pdVar2 = (double)lVar26;
          pdVar2[1] = (double)lVar27;
          pdVar2[2] = (double)lVar28;
          pdVar2[3] = (double)lVar29;
          if (0 < (long)sVar24) {
            _memcpy(pvVar16,pvVar23,sVar24);
          }
          *in_x8 = pvVar16;
          in_x8[1] = pdVar2 + 4;
          in_x8[2] = (void *)((long)pvVar16 + uVar25 * 0x20);
          if (pvVar23 != (void *)0x0) {
            operator_delete(pvVar23);
          }
        }
      }
    }
  }
  if (local_138 != (void *)0x0) {
    local_130 = local_138;
    operator_delete(local_138);
  }
  if (local_150 != (void *)0x0) {
    local_148 = local_150;
    operator_delete(local_150);
  }
  if (local_168 != (void *)0x0) {
    local_160 = local_168;
    operator_delete(local_168);
  }
  if (local_180 != (void *)0x0) {
    local_178 = local_180;
    operator_delete(local_180);
  }
  if (local_198 != (void *)0x0) {
    local_190 = local_198;
    operator_delete(local_198);
  }
  if (local_1b0 != (void *)0x0) {
    local_1a8 = local_1b0;
    operator_delete(local_1b0);
  }
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    operator_delete(local_e8);
  }
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    operator_delete(local_100);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212811-1212818 @ 0055aee0 */
void  common::SpeckleDetector::SpeckleDetector(SpeckleDetector *this)

{
  *this = (SpeckleDetector)0x0;
  *(std::uint64_t *)(this + 0xc) = 0;
  *(std::uint64_t *)(this + 4) = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212827-1212860 @ 0055aef0 */
bool 
common::SpeckleDetector::is_window_containing_only_speckles
          (SpeckleDetector *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (param_1 * 0xf) / 100;
  iVar2 = param_4 - param_5;
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (*this != (SpeckleDetector)0x0) {
    if (param_3 < 2) {
      *(int *)(this + 4) = *(int *)(this + 4) + 1;
    }
    if (iVar3 < param_2) {
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
    }
    if (2 < param_2 - param_3) {
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
    }
    if (2 < iVar1) {
      *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
    }
  }
  if ((1 < param_3) && (param_2 <= iVar3)) {
    return param_2 - param_3 < 3 && iVar1 < 3;
  }
  return false;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1212869-1212993 @ 0055afc0 */
void 
common::create_speckled_region_mask_slow(common *this,Image *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BasicImage *pBVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t *in_x8;
  int iVar10;
  std::uint32_t uVar11;
  int local_120;
  int iStack_11c;
  std::uint64_t local_118;
  IntegralImage aIStack_110 [8];
  void *local_108;
  void *local_100;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  void *local_a8;
  void *local_a0;
  void *local_90;
  void *local_88;
  
  pBVar7 = operator_new(0x40);
  uVar8 = (**(code **)(*(long *)this + 0x10))(this);
  uVar9 = (**(code **)(*(long *)this + 0x18))(this);
  BasicImage::BasicImage(pBVar7,uVar8,uVar9,1,300,300);
  *in_x8 = pBVar7;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar7,(shared_count *)(in_x8 + 1));
  BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  IntegralImage::IntegralImage(aIStack_110,this,2,1,1);
  iVar10 = 0;
  local_120 = 0;
  iStack_11c = 0;
  local_118 = 0;
  iVar2 = (int)param_1 + -1;
  iVar1 = (int)param_1;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  if (-1 < param_2 + -1) {
    param_2 = param_2 + -1;
  }
  iVar2 = param_2 >> 1;
  uVar11 = -iVar2;
  for (; iVar3 = (**(code **)(*(long *)this + 0x10))(this), iVar10 < iVar3; iVar10 = iVar10 + 1) {
    for (iVar3 = 0; iVar4 = (**(code **)(*(long *)this + 0x18))(this), iVar3 < iVar4;
        iVar3 = iVar3 + 1) {
      iVar4 = iVar3 - (iVar1 >> 1);
      iVar5 = (iVar1 >> 1) + iVar3;
      local_118 = CONCAT44(uVar11,iVar4);
      if (iVar4 < 0) {
        local_118 = (std::uint64_t)uVar11 << 0x20;
      }
      if ((int)uVar11 < 0) {
        local_118 = local_118 & 0xffffffff;
      }
      local_120 = iVar5;
      iStack_11c = iVar2;
      iVar4 = (**(code **)(*(long *)this + 0x18))(this);
      if (iVar4 <= iVar5) {
        local_120 = (**(code **)(*(long *)this + 0x18))(this);
        local_120 = local_120 + -1;
      }
      iVar4 = iStack_11c;
      iVar5 = (**(code **)(*(long *)this + 0x10))(this);
      if (iVar5 <= iVar4) {
        iStack_11c = (**(code **)(*(long *)this + 0x10))(this);
        iStack_11c = iStack_11c + -1;
      }
      iVar5 = IntegralImage::get_horizontal_edges_sum_in_window
                        (aIStack_110,(BasicCoordinate *)&local_118,(BasicCoordinate *)&local_120);
      iVar6 = IntegralImage::get_vertical_edges_sum_in_window
                        (aIStack_110,(BasicCoordinate *)&local_118,(BasicCoordinate *)&local_120);
      iVar4 = (((local_120 - (int)local_118) + 1) * ((iStack_11c - (int)(local_118 >> 0x20)) + 1) *
              0x1e) / 300;
      if (iVar4 < iVar5 && iVar4 < iVar6) {
        (**(code **)(*(long *)*in_x8 + 0x60))((long *)*in_x8,iVar3,iVar10,1);
      }
    }
    uVar11 = uVar11 + 1;
    iVar2 = iVar2 + 1;
  }
  erode_n_pixels_hor((BasicImage *)*in_x8,4);
  erode_n_pixels_vert((BasicImage *)*in_x8,4);
  dilate_n_pixels_hor((BasicImage *)*in_x8,9);
  dilate_n_pixels_vert((BasicImage *)*in_x8,9);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213002-1213011 @ 0055b49c */
bool 
common::SpeckleDetector::is_window_part_of_speckles_region
          (SpeckleDetector *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1 * 0x1e) / 300;
  return iVar1 < param_2 && iVar1 < param_3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213020-1213222 @ 0055b4d4 */
void 
common::create_speckled_region_mask(common *this,Image *param_1,int param_2,int param_3)

{
  int iVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  std::uint32_t uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  BasicImage *pBVar15;
  std::uint64_t uVar16;
  std::uint64_t uVar17;
  std::uint64_t *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  std::uint64_t *in_x8;
  int *piVar22;
  std::uint64_t uVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int *piVar32;
  int iVar33;
  int iVar34;
  int local_12c;
  IntegralImage aIStack_100 [8];
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  
  pBVar15 = operator_new(0x40);
  uVar16 = (**(code **)(*(long *)this + 0x10))(this);
  uVar17 = (**(code **)(*(long *)this + 0x18))(this);
  BasicImage::BasicImage(pBVar15,uVar16,uVar17,1,300,300);
  *in_x8 = pBVar15;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar15,(shared_count *)(in_x8 + 1));
  BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  IntegralImage::IntegralImage(aIStack_100,this,3,0,1);
  iVar13 = (int)param_1 + -1;
  iVar3 = (int)param_1;
  if (-1 < iVar13) {
    iVar3 = iVar13;
  }
  if (-1 < param_2 + -1) {
    param_2 = param_2 + -1;
  }
  iVar13 = (**(code **)(*(long *)this + 0x18))(this);
  iVar14 = (**(code **)(*(long *)this + 0x10))(this);
  uVar2 = iVar3 >> 1;
  if (((int)uVar2 < iVar13) && (iVar3 = param_2 >> 1, iVar3 < iVar14)) {
    puVar18 = (std::uint64_t *)IntegralImage::getHorizontalSumTable(aIStack_100);
    piVar22 = (int *)*puVar18;
    puVar18 = (std::uint64_t *)IntegralImage::getVerticalSumTable(aIStack_100);
    if ((0 < iVar14) && (0 < iVar13)) {
      local_12c = 0;
      piVar20 = piVar22 + iVar13 * iVar3;
      piVar25 = (int *)*puVar18;
      iVar1 = uVar2 + 1;
      iVar24 = iVar3 + 1;
      iVar7 = (iVar14 + -1) - iVar3;
      uVar6 = (iVar14 + -1) * iVar13;
      uVar23 = -(std::uint64_t)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar6 << 2;
      piVar27 = piVar25 + iVar13 * iVar3;
      iVar33 = iVar24 * iVar1;
      piVar19 = piVar22;
      piVar21 = piVar25;
      do {
        iVar29 = 0;
        piVar28 = piVar27 + (int)uVar2;
        piVar32 = piVar21 + (int)uVar2;
        piVar26 = piVar20 + (int)uVar2;
        piVar30 = piVar19 + (int)uVar2;
        iVar31 = (int)((float)iVar33 * 0.1);
        iVar34 = iVar33;
        do {
          if (iVar31 < ((*piVar19 - *piVar30) - *piVar20) + *piVar26 &&
              iVar31 < ((*piVar21 - *piVar32) - *piVar27) + *piVar28) {
            (**(code **)(*(long *)*in_x8 + 0x60))((long *)*in_x8,iVar29,local_12c,1);
          }
          iVar4 = iVar34;
          iVar8 = iVar31;
          if (iVar29 < (int)uVar2) {
            iVar4 = iVar34 + iVar24;
            iVar8 = (int)((float)(iVar34 + iVar24) * 0.1);
          }
          iVar5 = iVar34;
          piVar9 = piVar27 + 1;
          piVar10 = piVar21 + 1;
          piVar11 = piVar19 + 1;
          piVar12 = piVar20 + 1;
          if (iVar29 <= (int)uVar2) {
            iVar5 = iVar4;
            iVar31 = iVar8;
            piVar9 = piVar27;
            piVar10 = piVar21;
            piVar11 = piVar19;
            piVar12 = piVar20;
          }
          piVar20 = piVar12;
          piVar19 = piVar11;
          piVar21 = piVar10;
          piVar27 = piVar9;
          iVar34 = iVar5;
          piVar9 = piVar28 + 1;
          piVar10 = piVar32 + 1;
          piVar11 = piVar26 + 1;
          piVar12 = piVar30 + 1;
          if ((int)(iVar13 + ~uVar2) <= iVar29) {
            iVar34 = iVar5 - iVar24;
            iVar31 = (int)((float)(iVar5 - iVar24) * 0.1);
            piVar9 = piVar28;
            piVar10 = piVar32;
            piVar11 = piVar26;
            piVar12 = piVar30;
          }
          piVar30 = piVar12;
          piVar26 = piVar11;
          piVar32 = piVar10;
          piVar28 = piVar9;
          iVar29 = iVar29 + 1;
        } while (iVar13 != iVar29);
        if (iVar3 < local_12c) {
          piVar19 = piVar30 + 1;
          piVar21 = piVar32 + 1;
          if (local_12c < iVar7) goto LAB_0055b6a4;
LAB_0055b878:
          iVar24 = iVar24 + -1;
          iVar33 = iVar33 - iVar1;
          piVar20 = (int *)((long)piVar22 + uVar23);
          piVar27 = (int *)((long)piVar25 + uVar23);
        }
        else {
          if (local_12c < iVar3) {
            iVar24 = iVar24 + 1;
            iVar33 = iVar33 + iVar1;
          }
          piVar19 = piVar22;
          piVar21 = piVar25;
          if (iVar7 <= local_12c) goto LAB_0055b878;
LAB_0055b6a4:
          piVar20 = piVar26 + 1;
          piVar27 = piVar28 + 1;
        }
        local_12c = local_12c + 1;
      } while (local_12c != iVar14);
    }
    erode_n_pixels_hor((BasicImage *)*in_x8,4);
    erode_n_pixels_vert((BasicImage *)*in_x8,4);
    dilate_n_pixels_hor((BasicImage *)*in_x8,9);
    dilate_n_pixels_vert((BasicImage *)*in_x8,9);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (local_98 != (void *)0x0) {
    local_90 = local_98;
    operator_delete(local_98);
  }
  if (local_b0 != (void *)0x0) {
    local_a8 = local_b0;
    operator_delete(local_b0);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    operator_delete(local_c8);
  }
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    operator_delete(local_f8);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213231-1213531 @ 0055bae4 */
void 
common::create_speckled_region_mask_with_subsampling
          (common *this,Image *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  std::uint32_t uVar3;
  int iVar4;
  std::uint32_t uVar5;
  int iVar6;
  std::uint32_t uVar7;
  int iVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  int iVar11;
  float fVar12;
  std::uint64_t uVar13;
  std::uint64_t uVar14;
  bool bVar15;
  int iVar16;
  std::uint32_t uVar17;
  int iVar18;
  BasicImage *pBVar19;
  std::uint64_t uVar20;
  std::uint64_t uVar21;
  std::uint64_t uVar22;
  std::uint64_t *puVar23;
  int iVar24;
  size_t sVar25;
  std::uint32_t uVar26;
  std::uint8_t *puVar27;
  int *piVar28;
  long lVar29;
  int iVar30;
  long *in_x8;
  int *piVar31;
  long lVar32;
  std::uint64_t uVar33;
  bool bVar34;
  std::uint8_t *puVar35;
  int iVar36;
  std::uint64_t uVar37;
  int iVar38;
  int *piVar39;
  int *piVar40;
  int *piVar41;
  int *piVar42;
  int *piVar43;
  int *piVar44;
  int *piVar45;
  int *piVar46;
  int *local_150;
  int *piStack_148;
  int local_134;
  int local_12c;
  IntegralImage aIStack_110 [8];
  void *local_108;
  void *local_100;
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  void *local_c0;
  void *local_b8;
  void *local_a8;
  void *local_a0;
  void *local_90;
  void *local_88;
  
  pBVar19 = operator_new(0x40);
  uVar20 = (**(code **)(*(long *)this + 0x10))(this);
  uVar21 = (**(code **)(*(long *)this + 0x18))(this);
  BasicImage::BasicImage(pBVar19,uVar20,uVar21,1,300,300);
  *in_x8 = (long)pBVar19;
  *(std::uint64_t *)(in_x8 + 1) = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar19,(shared_count *)(in_x8 + 1));
  BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  IntegralImage::IntegralImage(aIStack_110,this,3,2,1);
  if (-1 < param_2 + -1) {
    param_2 = param_2 + -1;
  }
  iVar1 = param_3;
  if (-1 < param_3 + -1) {
    iVar1 = param_3 + -1;
  }
  iVar16 = (**(code **)(*(long *)this + 0x18))(this);
  uVar17 = (**(code **)(*(long *)this + 0x10))(this);
  uVar22 = IntegralImage::width(aIStack_110);
  iVar18 = IntegralImage::height(aIStack_110);
  iVar2 = param_2 >> 1;
  if ((iVar2 < iVar16) && (uVar3 = iVar1 >> 1, (int)uVar3 < (int)uVar17)) {
    puVar23 = (std::uint64_t *)IntegralImage::getHorizontalSumTable(aIStack_110);
    piVar31 = (int *)*puVar23;
    puVar23 = (std::uint64_t *)IntegralImage::getVerticalSumTable(aIStack_110);
    uVar7 = iVar16 - 1;
    uVar9 = iVar16 + 6;
    if (-1 < (int)uVar7) {
      uVar9 = uVar7;
    }
    uVar10 = uVar17 - 1;
    uVar5 = uVar17 + 6;
    if (-1 < (int)uVar10) {
      uVar5 = uVar10;
    }
    pBVar19 = (BasicImage *)*in_x8;
    if (0 < (int)uVar17) {
      uVar26 = 0;
      iVar4 = param_2 >> 3;
      iVar24 = (int)uVar22;
      piVar28 = piVar31 + iVar24 * iVar4;
      iVar6 = (iVar18 + -1) * iVar24;
      iVar11 = uVar7 - (uVar9 & 0xfffffff8);
      bVar15 = iVar11 != 0;
      iVar8 = ((iVar16 + 7U & 0xfffffff8) - iVar2) + -8;
      uVar9 = ((uVar17 + 7 & 0xfffffff8) - uVar3) - 8;
      piVar42 = (int *)*puVar23;
      piVar41 = piVar42 + iVar24 * iVar4;
      iVar1 = iVar2 + 1;
      local_12c = uVar3 + 1;
      iVar18 = ((uVar5 & 0xfffffff8) - uVar10) + 8;
      fVar12 = ((float)(int)param_1 + (float)(int)param_1) / 300.0;
      sVar25 = (size_t)*(int *)(pBVar19 + 0x28);
      puVar27 = *(std::uint8_t **)(pBVar19 + 8);
      local_134 = local_12c * iVar1;
      piVar40 = piVar41 + iVar4;
      piVar44 = piVar42 + iVar4;
      piVar45 = piVar31 + iVar4;
      piVar46 = piVar28 + iVar4;
      uVar37 = -(uVar22 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar22 & 0xffffffff) << 1;
      lVar29 = (std::uint64_t)((uVar7 >> 3) + 1) * 8;
      uVar22 = (long)(iVar24 * ((param_3 >> 2) + 1)) << 2;
      piVar39 = piVar31;
      piVar43 = piVar42;
      local_150 = piVar31;
      piStack_148 = piVar42;
      do {
        if ((uVar26 & 7) == 0) {
          if (0 < iVar16) {
            lVar32 = 0;
            bVar34 = false;
            iVar38 = (int)(fVar12 * (float)local_134);
            puVar35 = puVar27;
            iVar36 = local_134;
            do {
              while (iVar30 = (int)lVar32,
                    iVar38 < ((*piVar39 - *piVar45) - *piVar28) + *piVar46 &&
                    iVar38 < ((*piVar43 - *piVar44) - *piVar41) + *piVar40) {
                *puVar35 = 0xff;
                bVar34 = true;
joined_r0x0055befc:
                if (iVar2 < iVar30) goto LAB_0055bf00;
LAB_0055bf28:
                if (iVar2 == iVar30) {
                  piVar39 = piVar39 + 1;
                  piVar28 = piVar28 + 1;
                  piVar43 = piVar43 + 1;
                  piVar41 = piVar41 + 1;
                  goto joined_r0x0055bf44;
                }
                iVar36 = iVar36 + local_12c * 8;
                iVar38 = (int)(fVar12 * (float)iVar36);
                if (iVar8 <= iVar30) goto LAB_0055bf64;
LAB_0055be6c:
                piVar45 = piVar45 + 2;
                piVar46 = piVar46 + 2;
                piVar44 = piVar44 + 2;
                piVar40 = piVar40 + 2;
                lVar32 = lVar32 + 8;
                puVar35 = puVar35 + 1;
                if (lVar29 == lVar32) goto LAB_0055bfa4;
              }
              if (!bVar34) {
                bVar34 = false;
                goto joined_r0x0055befc;
              }
              bVar34 = false;
              puVar35[-1] = puVar35[-1] & 0x80;
              if (iVar30 <= iVar2) goto LAB_0055bf28;
LAB_0055bf00:
              piVar39 = piVar39 + 2;
              piVar28 = piVar28 + 2;
              piVar43 = piVar43 + 2;
              piVar41 = piVar41 + 2;
joined_r0x0055bf44:
              if (iVar30 < iVar8) goto LAB_0055be6c;
LAB_0055bf64:
              if (iVar8 == iVar30) {
                piVar45 = piVar45 + bVar15;
                piVar46 = piVar46 + bVar15;
                piVar44 = piVar44 + bVar15;
                piVar40 = piVar40 + bVar15;
                iVar38 = -(local_12c * (8 - iVar11));
              }
              else {
                iVar38 = local_12c * -8;
              }
              iVar36 = iVar36 + iVar38;
              iVar38 = (int)(fVar12 * (float)iVar36);
              lVar32 = lVar32 + 8;
              puVar35 = puVar35 + 1;
            } while (lVar29 != lVar32);
          }
LAB_0055bfa4:
          if ((int)uVar3 < (int)uVar26) {
            local_150 = local_150 + uVar37;
            piStack_148 = piStack_148 + uVar37;
            piVar39 = local_150;
            piVar43 = piStack_148;
            iVar36 = local_134;
            iVar38 = local_12c;
          }
          else {
            piVar28 = local_150 + iVar24;
            piVar45 = piStack_148 + iVar24;
            piVar39 = piVar31;
            piVar43 = piVar42;
            iVar36 = local_134 + iVar1 * 8;
            iVar38 = local_12c + 8;
            if (uVar26 == uVar3) {
              piStack_148 = piVar45;
              local_150 = piVar28;
              piVar39 = piVar28;
              piVar43 = piVar45;
              iVar36 = local_134;
              iVar38 = local_12c;
            }
          }
          local_12c = iVar38;
          local_134 = iVar36;
          piVar45 = piVar39 + iVar4;
          piVar44 = piVar43 + iVar4;
          if ((int)uVar26 < (int)uVar9) {
            uVar7 = (local_12c + -1 >> 2) * iVar24;
            uVar33 = -(std::uint64_t)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (std::uint64_t)uVar7 << 2;
            uVar13 = uVar22;
            if ((int)uVar26 < (int)uVar3) {
              uVar13 = uVar33;
            }
            uVar14 = uVar22;
            if ((int)uVar26 < (int)uVar3) {
              uVar14 = uVar33;
            }
            piVar28 = (int *)((long)local_150 + uVar13);
            piVar41 = (int *)((long)piStack_148 + uVar14);
          }
          else {
            iVar38 = local_12c - iVar18;
            iVar36 = iVar1 * 8;
            local_12c = local_12c + -8;
            if (uVar26 == uVar9) {
              iVar36 = iVar18 * iVar1;
              local_12c = iVar38;
            }
            local_134 = local_134 - iVar36;
            piVar28 = piVar31 + iVar6;
            piVar41 = piVar42 + iVar6;
          }
          piVar46 = piVar28 + iVar4;
          piVar40 = piVar41 + iVar4;
        }
        else {
          _memcpy(puVar27,puVar27 + -sVar25,sVar25);
        }
        uVar26 = uVar26 + 1;
        puVar27 = puVar27 + sVar25;
      } while (uVar26 != uVar17);
      pBVar19 = (BasicImage *)*in_x8;
    }
    erode_n_pixels_hor(pBVar19,4);
    erode_n_pixels_vert((BasicImage *)*in_x8,4);
    dilate_n_pixels_hor((BasicImage *)*in_x8,0x10);
    dilate_n_pixels_vert((BasicImage *)*in_x8,0x10);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  if (local_c0 != (void *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213541-1213553 @ 0055c320 */
void common::create_speckled_region_mask_with_subsampling
               (std::uint8_t *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7)

{
  common acStack_70 [64];
  
  BasicImage::BasicImage((BasicImage *)acStack_70,param_1,param_2,param_3,param_4,1,300,300);
  create_speckled_region_mask_with_subsampling
            (acStack_70,(Image *)(std::uint64_t)(std::uint32_t)param_5,param_6,param_7,param_4);
  BasicImage::~BasicImage((BasicImage *)acStack_70);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213562-1213569 @ 0055c3b4 */
void  common::SpeckleDetector::SpeckleDetector(SpeckleDetector *this)

{
  *this = (SpeckleDetector)0x0;
  *(std::uint64_t *)(this + 0xc) = 0;
  *(std::uint64_t *)(this + 4) = 0;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213578-1213641 @ 0055c3c4 */
void  common::SpeckleDetector::print_counters(SpeckleDetector *this)

{
  SpeckleDetector SVar1;
  char cVar2;
  long *plVar3;
  ostream *poVar4;
  id aiStack_38 [8];
  
  SVar1 = *this;
  std::ios_base::getloc();
  plVar3 = (long *)std::locale::use_facet(aiStack_38);
  (**(code **)(*plVar3 + 0x38))(plVar3,10);
  std::locale::~locale((locale *)aiStack_38);
  std::ostream::put((char)PTR_cout_00bf8248);
  std::ostream::flush();
  if (SVar1 == (SpeckleDetector)0x0) {
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00bf8248,"Not counting - debug disabled ",0x1e);
    cVar2 = (char)poVar4;
    std::ios_base::getloc();
    plVar3 = (long *)std::locale::use_facet(aiStack_38);
    (**(code **)(*plVar3 + 0x38))(plVar3,10);
  }
  else {
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00bf8248,"minBlackPixelsCheckFailed ",0x1a);
    cVar2 = std::ostream::operator<<(poVar4,*(int *)(this + 4));
    std::ios_base::getloc();
    plVar3 = (long *)std::locale::use_facet(aiStack_38);
    (**(code **)(*plVar3 + 0x38))(plVar3,10);
    std::locale::~locale((locale *)aiStack_38);
    std::ostream::put(cVar2);
    std::ostream::flush();
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00bf8248,"littleAmountOfBlackCheckFailed ",0x1f);
    cVar2 = std::ostream::operator<<(poVar4,*(int *)(this + 8));
    std::ios_base::getloc();
    plVar3 = (long *)std::locale::use_facet(aiStack_38);
    (**(code **)(*plVar3 + 0x38))(plVar3,10);
    std::locale::~locale((locale *)aiStack_38);
    std::ostream::put(cVar2);
    std::ostream::flush();
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00bf8248,"surroundedByWhiteCheckFailed ",0x1d);
    cVar2 = std::ostream::operator<<(poVar4,*(int *)(this + 0xc));
    std::ios_base::getloc();
    plVar3 = (long *)std::locale::use_facet(aiStack_38);
    (**(code **)(*plVar3 + 0x38))(plVar3,10);
    std::locale::~locale((locale *)aiStack_38);
    std::ostream::put(cVar2);
    std::ostream::flush();
    poVar4 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)PTR_cout_00bf8248,"specklesOnlyCheckFailed ",0x18);
    cVar2 = std::ostream::operator<<(poVar4,*(int *)(this + 0x10));
    std::ios_base::getloc();
    plVar3 = (long *)std::locale::use_facet(aiStack_38);
    (**(code **)(*plVar3 + 0x38))(plVar3,10);
  }
  std::locale::~locale((locale *)aiStack_38);
  std::ostream::put(cVar2);
  std::ostream::flush();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213651-1213660 @ 0055c6b4 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213669-1213680 @ 0055c700 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213689-1213949 @ 0055c72c */
void 
common::create_dithered_region_mask
          (common *this,BasicImage *param_1,int *param_2,int param_3,int param_4,bool param_5)

{
  long *plVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  std::uint32_t uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  BasicImage *pBVar8;
  IntegralImage *pIVar9;
  std::uint64_t *in_x8;
  common *this_00;
  BasicImage aBStack_2c0 [64];
  std::uint64_t local_280;
  long *plStack_278;
  int local_270;
  int iStack_26c;
  void *local_268;
  void *local_260;
  void *local_250;
  void *local_248;
  void *local_238;
  void *local_230;
  void *local_220;
  void *local_218;
  void *local_208;
  void *local_200;
  void *local_1f0;
  void *local_1e8;
  std::uint64_t local_1d8;
  void *local_1d0;
  void *local_1c8;
  void *local_1b8;
  void *local_1b0;
  void *local_1a0;
  void *local_198;
  void *local_188;
  void *local_180;
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  std::uint32_t local_140;
  bool local_139;
  IntegralImage aIStack_138 [8];
  void *local_130;
  void *local_128;
  void *local_118;
  void *local_110;
  void *local_100;
  void *local_f8;
  void *local_e8;
  void *local_e0;
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  BasicImage aBStack_a0 [32];
  std::uint32_t local_80;
  std::uint32_t uStack_7c;
  
  BasicImage::BasicImage(aBStack_a0,(BasicImage *)this);
  IntegralImage::IntegralImage(aIStack_138,this,2,0,1);
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  iVar6 = (**(code **)(*(long *)this + 0x10))(this);
  local_1d8 = 0;
  local_270 = iVar5 + -1;
  iStack_26c = iVar6 + -1;
  iVar7 = IntegralImage::get_horizontal_edges_sum_in_window
                    (aIStack_138,(BasicCoordinate *)&local_1d8,(BasicCoordinate *)&local_270);
  local_1d8 = 0;
  local_270 = iVar5 + -1;
  iStack_26c = iVar6 + -1;
  iVar5 = IntegralImage::get_horizontal_edges_length_sum_in_window
                    (aIStack_138,(BasicCoordinate *)&local_1d8,(BasicCoordinate *)&local_270);
  if (iVar7 < 1) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)((float)iVar5 / (float)iVar7 + 0.5);
  }
  local_139 = false;
  local_140 = 1;
  IntegralImage::IntegralImage((IntegralImage *)&local_1d8,aIStack_138);
  apply_automatic_downsampling
            ((BasicImage *)this,iVar7,iVar5,(IntegralImage *)&local_1d8,aBStack_a0,(int *)&local_140
             ,&local_139);
  uVar4 = local_140;
  uVar2 = 0;
  if (local_140 != 0) {
    uVar2 = (int)param_2 / (int)local_140;
  }
  if ((int)uVar2 < 0x12) {
    uVar2 = 0x11;
  }
  uVar3 = 0;
  if (local_140 != 0) {
    uVar3 = param_3 / (int)local_140;
  }
  if ((int)uVar3 < 0x12) {
    uVar3 = 0x11;
  }
  iVar5 = (int)param_2;
  if (1 < (int)local_140) {
    param_3 = (~uVar3 & 1) + uVar3;
    iVar5 = (~uVar2 & 1) + uVar2;
  }
  IntegralImage::IntegralImage((IntegralImage *)&local_270,aBStack_a0,6,0,1);
  pBVar8 = operator_new(0x40);
  BasicImage::BasicImage(pBVar8,local_80,uStack_7c,2,300,300);
  *in_x8 = pBVar8;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar8,(shared_count *)(in_x8 + 1));
  BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  local_280 = *in_x8;
  plVar1 = (long *)in_x8[1];
  if (plVar1 != (long *)0x0) {
    *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
  }
  pIVar9 = aIStack_138;
  plStack_278 = plVar1;
  construct_dithering_mask
            (&local_280,iVar5,param_3,aBStack_a0,pIVar9,&local_1d8,&local_270,uVar4,local_139,
             param_1);
  iVar5 = (int)pIVar9;
  if (plVar1 != (long *)0x0) {
    LOAcquire();
    iVar6 = (int)plVar1[1];
    *(int *)(plVar1 + 1) = iVar6 + -1;
    LORelease();
    if (iVar6 == 1) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      LOAcquire();
      iVar6 = *(int *)((long)plVar1 + 0xc);
      *(int *)((long)plVar1 + 0xc) = iVar6 + -1;
      LORelease();
      if (iVar6 == 1) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  pBVar8 = (BasicImage *)(std::uint64_t)local_140;
  if (1 < (int)local_140) {
    this_00 = (common *)*in_x8;
    iVar6 = (**(code **)(*(long *)this + 0x10))(this);
    iVar7 = (**(code **)(*(long *)this + 0x18))(this);
    upsample_image(this_00,pBVar8,iVar6,iVar7,iVar5);
    BasicImage::operator=((BasicImage *)*in_x8,aBStack_2c0);
    BasicImage::~BasicImage(aBStack_2c0);
  }
  if (param_4 != 0) {
    pBVar8 = (BasicImage *)*in_x8;
    plVar1 = (long *)in_x8[1];
    if (plVar1 != (long *)0x0) {
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
    }
    BasicImage::from_grey_to_binary(pBVar8,0x80);
    close_n_pixels_hor(pBVar8,0x3c);
    close_n_pixels_vert(pBVar8,0x3c);
    erode_n_pixels_hor(pBVar8,4);
    erode_n_pixels_vert(pBVar8,4);
    dilate_n_pixels_hor(pBVar8,9);
    dilate_n_pixels_vert(pBVar8,9);
    BasicImage::from_binary_to_grey(pBVar8);
    if (plVar1 != (long *)0x0) {
      LOAcquire();
      iVar5 = (int)plVar1[1];
      *(int *)(plVar1 + 1) = iVar5 + -1;
      LORelease();
      if (iVar5 == 1) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        LOAcquire();
        iVar5 = *(int *)((long)plVar1 + 0xc);
        *(int *)((long)plVar1 + 0xc) = iVar5 + -1;
        LORelease();
        if (iVar5 == 1) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
  }
  if (local_1f0 != (void *)0x0) {
    local_1e8 = local_1f0;
    operator_delete(local_1f0);
  }
  if (local_208 != (void *)0x0) {
    local_200 = local_208;
    operator_delete(local_208);
  }
  if (local_220 != (void *)0x0) {
    local_218 = local_220;
    operator_delete(local_220);
  }
  if (local_238 != (void *)0x0) {
    local_230 = local_238;
    operator_delete(local_238);
  }
  if (local_250 != (void *)0x0) {
    local_248 = local_250;
    operator_delete(local_250);
  }
  if (local_268 != (void *)0x0) {
    local_260 = local_268;
    operator_delete(local_268);
  }
  if (local_158 != (void *)0x0) {
    local_150 = local_158;
    operator_delete(local_158);
  }
  if (local_170 != (void *)0x0) {
    local_168 = local_170;
    operator_delete(local_170);
  }
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  if (local_1a0 != (void *)0x0) {
    local_198 = local_1a0;
    operator_delete(local_1a0);
  }
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    operator_delete(local_1b8);
  }
  if (local_1d0 != (void *)0x0) {
    local_1c8 = local_1d0;
    operator_delete(local_1d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    operator_delete(local_e8);
  }
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    operator_delete(local_100);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    operator_delete(local_130);
  }
  BasicImage::~BasicImage(aBStack_a0);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213958-1213982 @ 0055cf88 */
void common::calculate_average_edge_length
               (IntegralImage *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int local_50;
  int iStack_4c;
  std::uint64_t local_48;
  
  local_48 = 0;
  local_50 = param_2 + -1;
  iStack_4c = param_3 + -1;
  iVar1 = IntegralImage::get_horizontal_edges_sum_in_window
                    (param_1,(BasicCoordinate *)&local_48,(BasicCoordinate *)&local_50);
  *param_4 = iVar1;
  local_48 = 0;
  local_50 = param_2 + -1;
  iStack_4c = param_3 + -1;
  iVar1 = IntegralImage::get_horizontal_edges_length_sum_in_window
                    (param_1,(BasicCoordinate *)&local_48,(BasicCoordinate *)&local_50);
  if (0 < *param_4) {
    *param_5 = (int)((float)iVar1 / (float)*param_4 + 0.5);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1213992-1214064 @ 0055d030 */
void common::apply_automatic_downsampling
               (BasicImage *param_1,int param_2,int param_3,IntegralImage *param_4,
               BasicImage *param_5,int *param_6,bool *param_7)

{
  std::uint64_t local_d8;
  std::uint32_t *local_d0;
  std::uint32_t *local_c8;
  int *local_b8;
  int *local_b0;
  int *local_a0;
  int *local_98;
  int *local_88;
  int *local_80;
  int *local_70;
  int *local_68;
  int *local_58;
  int *local_50;
  
  if ((param_2 < 0x33) || (4 < param_3 - 3U)) {
    if (param_3 == 2) {
      *param_7 = true;
    }
  }
  else {
    downsample_image((common *)param_1,(BasicImage *)(std::uint64_t)(std::uint32_t)param_3,param_3);
    BasicImage::operator=(param_5,(BasicImage *)&local_d8);
    BasicImage::~BasicImage((BasicImage *)&local_d8);
    IntegralImage::IntegralImage((IntegralImage *)&local_d8,param_5,2,0,1);
    *(std::uint64_t *)param_4 = local_d8;
    if ((IntegralImage *)&local_d8 != param_4) {
      std::vector<unsigned_int,std::allocator<unsigned_int>>::assign<unsigned_int*>
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_4 + 8),local_d0,
                 local_c8);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(param_4 + 0x20),local_b8,local_b0);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(param_4 + 0x38),local_a0,local_98);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(param_4 + 0x50),local_88,local_80);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(param_4 + 0x68),local_70,local_68);
      std::vector<int,std::allocator<int>>::assign<int*>
                ((vector<int,std::allocator<int>> *)(param_4 + 0x80),local_58,local_50);
    }
    if (local_58 != (int *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    if (local_70 != (int *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    if (local_88 != (int *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
    if (local_a0 != (int *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
    if (local_b8 != (int *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_d0 != (std::uint32_t *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    *param_6 = param_3;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214073-1214095 @ 0055d1dc */
void common::scale_down_window_size(int *param_1,int *param_2,int param_3)

{
  std::uint32_t uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = *param_1 / param_3;
  }
  if ((int)uVar1 < 0x12) {
    uVar1 = 0x11;
  }
  *param_1 = (~uVar1 & 1) + uVar1;
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = *param_2 / param_3;
  }
  if ((int)uVar1 < 0x12) {
    uVar1 = 0x11;
  }
  *param_2 = (~uVar1 & 1) + uVar1;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214106-1214243 @ 0055d224 */
void common::construct_dithering_mask
               (std::uint64_t *param_1,int param_2,int param_3,long *param_4,IntegralImage *param_5,
               IntegralImage *param_6,IntegralImage *param_7,int param_8,char param_9,int *param_10)

{
  bool bVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  std::uint32_t uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  std::uint64_t local_d0;
  int local_c8;
  std::uint64_t local_98;
  std::uint64_t local_90;
  std::uint64_t local_88;
  int local_80;
  int iStack_7c;
  std::uint64_t local_78;
  
  local_78 = 0;
  local_80 = 0;
  iStack_7c = 0;
  if (-1 < param_2 + -1) {
    param_2 = param_2 + -1;
  }
  if (-1 < param_3 + -1) {
    param_3 = param_3 + -1;
  }
  iVar3 = (**(code **)(*param_4 + 0x10))(param_4);
  if (0 < iVar3) {
    local_d0 = 0;
    local_c8 = 0;
    param_3 = param_3 >> 1;
    uVar2 = -param_3;
    dVar12 = (double)param_8;
    do {
      local_98 = (std::uint64_t)uVar2;
      iVar3 = (**(code **)(*param_4 + 0x18))(param_4);
      if (0 < iVar3) {
        iVar3 = 0;
        do {
          iVar5 = (param_2 >> 1) + iVar3;
          iVar4 = iVar3 - (param_2 >> 1);
          local_78 = CONCAT44(uVar2,iVar4);
          if (iVar4 < 0) {
            local_78 = local_98 << 0x20;
          }
          if ((int)uVar2 < 0) {
            local_78 = local_78 & 0xffffffff;
          }
          local_80 = iVar5;
          iStack_7c = param_3;
          iVar4 = (**(code **)(*param_4 + 0x18))(param_4);
          if (iVar4 <= iVar5) {
            local_80 = (**(code **)(*param_4 + 0x18))(param_4);
            local_80 = local_80 + -1;
          }
          iVar5 = iStack_7c;
          iVar4 = (**(code **)(*param_4 + 0x10))(param_4);
          if (iVar4 <= iVar5) {
            iStack_7c = (**(code **)(*param_4 + 0x10))(param_4);
            iStack_7c = iStack_7c + -1;
          }
          iVar5 = IntegralImage::get_horizontal_edges_sum_in_window
                            (param_6,(BasicCoordinate *)&local_78,(BasicCoordinate *)&local_80);
          iVar4 = IntegralImage::get_vertical_edges_sum_in_window
                            (param_6,(BasicCoordinate *)&local_78,(BasicCoordinate *)&local_80);
          if (iVar4 < iVar5) {
            bVar1 = iVar5 * 2 <= iVar4 * 3;
          }
          else {
            bVar1 = iVar4 * 2 < iVar5 * 3;
          }
          iVar11 = (((iStack_7c - local_78._4_4_) + 1) * ((local_80 - (int)local_78) + 1)) / 0x14;
          iVar6 = IntegralImage::get_segment_length_sum_in_window
                            (param_7,(BasicCoordinate *)&local_78,(BasicCoordinate *)&local_80);
          iVar10 = (local_80 - (int)local_78) + 1;
          local_88 = CONCAT44((int)(dVar12 * (double)(long)local_78._4_4_),
                              (int)(dVar12 * (double)(int)local_78));
          local_90 = CONCAT44((int)(dVar12 * (double)(long)iStack_7c),
                              (int)(dVar12 * (double)local_80));
          iVar7 = IntegralImage::get_horizontal_edges_length_sum_in_window
                            (param_5,(BasicCoordinate *)&local_88,(BasicCoordinate *)&local_90);
          iVar8 = IntegralImage::get_horizontal_edges_sum_in_window
                            (param_5,(BasicCoordinate *)&local_88,(BasicCoordinate *)&local_90);
          uVar9 = (std::uint32_t)(iVar10 * iVar10) / 0x14;
          if (iVar8 < 1) {
            iVar10 = 0;
          }
          else {
            iVar10 = (int)((float)iVar7 / (float)iVar8 + 0.5);
          }
          if (param_9 != '\0') {
            iVar7 = iVar10 * iVar10;
            if (0x32 < iVar5) {
              iVar8 = 0;
              if (iVar7 != 0) {
                iVar8 = iVar11 / iVar7;
              }
              if (iVar10 - 2U < 7) {
                iVar11 = iVar8;
              }
            }
            uVar9 = iVar7 * uVar9;
          }
          if (((iVar6 < (int)uVar9) && (iVar11 < iVar4 && iVar11 < iVar5)) && (!(bool)(bVar1 ^ 1)))
          {
            (**(code **)(*(long *)*param_1 + 0x60))((long *)*param_1,iVar3,local_d0 & 0xffffffff,0);
            local_d0 = CONCAT44(iVar10 + local_d0._4_4_,(int)local_d0);
            local_c8 = local_c8 + 1;
          }
          iVar3 = iVar3 + 1;
          iVar5 = (**(code **)(*param_4 + 0x18))(param_4);
        } while (iVar3 < iVar5);
      }
      iVar3 = (int)local_d0 + 1;
      uVar2 = uVar2 + 1;
      param_3 = param_3 + 1;
      iVar5 = (**(code **)(*param_4 + 0x10))(param_4);
      local_d0 = CONCAT44(local_d0._4_4_,iVar3);
    } while (iVar3 < iVar5);
    if (0 < local_c8) {
      iVar3 = 0;
      if (local_c8 != 0) {
        iVar3 = local_d0._4_4_ / local_c8;
      }
      *param_10 = iVar3;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214252-1214264 @ 0055d63c */
void common::improve_mask_via_morphological_operators(std::uint64_t *param_1)

{
  BasicImage::from_grey_to_binary((BasicImage *)*param_1,0x80);
  close_n_pixels_hor((BasicImage *)*param_1,0x3c);
  close_n_pixels_vert((BasicImage *)*param_1,0x3c);
  erode_n_pixels_hor((BasicImage *)*param_1,4);
  erode_n_pixels_vert((BasicImage *)*param_1,4);
  dilate_n_pixels_hor((BasicImage *)*param_1,9);
  dilate_n_pixels_vert((BasicImage *)*param_1,9);
  BasicImage::from_binary_to_grey((BasicImage *)*param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214274-1214542 @ 0055d6b0 */
void 
common::create_dithered_region_mask_fast
          (common *this,BasicImage *param_1,int *param_2,int param_3,int param_4,int param_5,
          int param_6,bool param_7)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  std::uint32_t uVar4;
  long *plVar5;
  byte bVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  bool bVar9;
  long lVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  BasicImage *pBVar17;
  std::uint32_t uVar18;
  std::uint32_t uVar19;
  std::uint32_t uVar20;
  int iVar21;
  std::uint32_t uVar22;
  int iVar23;
  std::uint64_t *in_x8;
  std::uint64_t uVar24;
  int iVar25;
  std::uint32_t uVar26;
  std::uint64_t uVar27;
  int iVar28;
  std::uint32_t uVar29;
  std::uint64_t uVar30;
  common *this_00;
  BasicImage *pBVar31;
  std::uint32_t local_fc;
  std::uint64_t local_f8;
  long *plStack_f0;
  BasicImage aBStack_e8 [64];
  BasicImage aBStack_a8 [32];
  std::uint32_t local_88;
  std::uint32_t uStack_84;
  
  local_fc = (std::uint32_t)param_2;
  uVar19 = local_fc;
  iVar13 = (**(code **)(*(long *)this + 0x18))();
  iVar14 = (**(code **)(*(long *)this + 0x10))(this);
  pbVar16 = (byte *)(**(code **)(*(long *)this + 0x40))(this,0);
  if ((iVar14 < 1) || (iVar13 < 2)) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    iVar25 = 0;
    iVar23 = 0;
    bVar12 = false;
    bVar9 = false;
    do {
      uVar30 = 0;
      uVar18 = (std::uint32_t)*pbVar16;
      uVar27 = 1;
      iVar28 = 1;
      uVar20 = uVar18;
      uVar19 = uVar18;
      do {
        bVar6 = pbVar16[uVar27];
        uVar26 = (std::uint32_t)uVar27;
        uVar29 = (std::uint32_t)uVar30;
        if (uVar20 < bVar6) {
          if (bVar12) {
            bVar9 = true;
            uVar30 = uVar27;
            uVar22 = uVar19 - uVar20;
            iVar21 = uVar26 - uVar29;
            uVar18 = uVar20;
            bVar11 = false;
            goto LAB_0055d7a4;
          }
          bVar12 = false;
          bVar9 = true;
        }
        else {
          if (bVar6 < uVar20) {
            if (!bVar9) {
              bVar9 = false;
              bVar12 = true;
              goto LAB_0055d7c8;
            }
            bVar9 = false;
            uVar30 = uVar27;
            uVar22 = uVar20 - uVar18;
            iVar21 = iVar28 - uVar29;
            uVar19 = uVar20;
            bVar11 = true;
          }
          else {
            uVar4 = uVar29;
            uVar7 = uVar19;
            uVar8 = uVar18;
            if (bVar9) {
              uVar4 = uVar26;
              uVar7 = uVar20;
              uVar8 = uVar20;
            }
            uVar22 = 0;
            if (bVar9) {
              uVar22 = uVar20 - uVar18;
            }
            iVar21 = 0;
            if (bVar9) {
              iVar21 = uVar26 - uVar29;
            }
            bVar9 = false;
            uVar29 = uVar4;
            uVar19 = uVar7;
            uVar18 = uVar8;
            if (bVar12) {
              uVar29 = uVar26;
              uVar19 = uVar20;
              uVar18 = uVar20;
            }
            uVar30 = (std::uint64_t)uVar29;
            bVar11 = false;
            if (bVar12) {
              uVar22 = uVar7 - uVar20;
              iVar21 = iVar28 - uVar4;
            }
          }
LAB_0055d7a4:
          bVar12 = bVar11;
          iVar3 = iVar23;
          iVar2 = iVar15;
          if (iVar21 < 9) {
            iVar2 = iVar15 + 1;
            iVar3 = iVar21 + iVar23;
          }
          if (0x27 < (uVar22 & 0xf8)) {
            iVar23 = iVar3;
            iVar15 = iVar2;
          }
        }
LAB_0055d7c8:
        iVar28 = iVar28 + 1;
        uVar27 = uVar27 + 1;
        uVar20 = (std::uint32_t)bVar6;
      } while (iVar13 != (int)uVar27);
      iVar25 = iVar25 + 1;
      pbVar16 = pbVar16 + iVar13;
    } while (iVar25 != iVar14);
    if (0 < iVar15) {
      pBVar31 = (BasicImage *)(std::uint64_t)(std::uint32_t)(int)((float)iVar23 / (float)iVar15 + 0.5);
      goto LAB_0055d88c;
    }
  }
  pBVar31 = (BasicImage *)0x0;
LAB_0055d88c:
  BasicImage::BasicImage(aBStack_a8,(BasicImage *)this);
  iVar13 = (int)pBVar31;
  if ((iVar15 < 0x33) || (4 < iVar13 - 3U)) {
    bVar9 = false;
    bVar12 = iVar13 == 2;
    pBVar31 = (BasicImage *)((long)&MACH_HEADER.magic + 1);
  }
  else {
    downsample_image(this,pBVar31,uVar19);
    BasicImage::operator=(aBStack_a8,aBStack_e8);
    BasicImage::~BasicImage(aBStack_e8);
    bVar12 = false;
    uVar19 = 0;
    if (iVar13 != 0) {
      uVar19 = (int)local_fc / iVar13;
    }
    if ((int)uVar19 < 0x12) {
      uVar19 = 0x11;
    }
    local_fc = (~uVar19 & 1) + uVar19;
    uVar19 = 0;
    if (iVar13 != 0) {
      uVar19 = param_3 / iVar13;
    }
    if ((int)uVar19 < 0x12) {
      uVar19 = 0x11;
    }
    param_3 = (~uVar19 & 1) + uVar19;
    bVar9 = true;
  }
  pBVar17 = operator_new(0x40);
  BasicImage::BasicImage(pBVar17,local_88,uStack_84,2,300,300);
  *in_x8 = pBVar17;
  in_x8[1] = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar17,(shared_count *)(in_x8 + 1));
  BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  local_f8 = *in_x8;
  plVar5 = (long *)in_x8[1];
  uVar24 = local_f8;
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    lVar10 = *plVar1;
    *(int *)plVar1 = (int)lVar10 + 1;
    uVar24 = CONCAT44((int)((std::uint64_t)plVar1 >> 0x20),(int)lVar10);
  }
  pBVar17 = aBStack_a8;
  plStack_f0 = plVar5;
  construct_dithering_mask_circular_buffer
            (uVar24,&local_f8,local_fc,param_3,this,pBVar17,pBVar31,bVar12,param_1,param_4);
  iVar13 = (int)pBVar17;
  if (plVar5 != (long *)0x0) {
    LOAcquire();
    iVar14 = (int)plVar5[1];
    *(int *)(plVar5 + 1) = iVar14 + -1;
    LORelease();
    if (iVar14 == 1) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      LOAcquire();
      iVar14 = *(int *)((long)plVar5 + 0xc);
      *(int *)((long)plVar5 + 0xc) = iVar14 + -1;
      LORelease();
      if (iVar14 == 1) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  if (bVar9) {
    this_00 = (common *)*in_x8;
    iVar14 = (**(code **)(*(long *)this + 0x10))(this);
    iVar15 = (**(code **)(*(long *)this + 0x18))(this);
    upsample_image(this_00,pBVar31,iVar14,iVar15,iVar13);
    BasicImage::operator=((BasicImage *)*in_x8,aBStack_e8);
    BasicImage::~BasicImage(aBStack_e8);
  }
  if (param_6 != 0) {
    pBVar31 = (BasicImage *)*in_x8;
    plVar5 = (long *)in_x8[1];
    if (plVar5 != (long *)0x0) {
      *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
    }
    BasicImage::from_grey_to_binary(pBVar31,0x80);
    close_n_pixels_hor(pBVar31,0x3c);
    close_n_pixels_vert(pBVar31,0x3c);
    erode_n_pixels_hor(pBVar31,4);
    erode_n_pixels_vert(pBVar31,4);
    dilate_n_pixels_hor(pBVar31,9);
    dilate_n_pixels_vert(pBVar31,9);
    BasicImage::from_binary_to_grey(pBVar31);
    if (plVar5 != (long *)0x0) {
      LOAcquire();
      iVar13 = (int)plVar5[1];
      *(int *)(plVar5 + 1) = iVar13 + -1;
      LORelease();
      if (iVar13 == 1) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        LOAcquire();
        iVar13 = *(int *)((long)plVar5 + 0xc);
        *(int *)((long)plVar5 + 0xc) = iVar13 + -1;
        LORelease();
        if (iVar13 == 1) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
    }
  }
  BasicImage::~BasicImage(aBStack_a8);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214551-1214683 @ 0055dd38 */
void common::calculate_average_edge_length
               (BasicImage *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  std::uint32_t uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  std::uint32_t uVar16;
  std::uint64_t uVar17;
  int iVar18;
  std::uint32_t uVar19;
  std::uint64_t uVar20;
  
  pbVar8 = (byte *)(**(code **)(*(long *)param_1 + 0x40))(param_1,0);
  if (param_3 < 1) {
    iVar14 = 0;
  }
  else {
    if (param_2 < 2) {
      iVar14 = 0;
      iVar15 = *param_4;
      goto joined_r0x0055ded4;
    }
    iVar15 = 0;
    iVar14 = 0;
    bVar6 = false;
    bVar5 = false;
    do {
      uVar20 = 0;
      bVar9 = *pbVar8;
      uVar17 = 1;
      iVar18 = 1;
      bVar10 = bVar9;
      bVar11 = bVar9;
      do {
        bVar2 = pbVar8[uVar17];
        uVar16 = (std::uint32_t)uVar17;
        uVar19 = (std::uint32_t)uVar20;
        if (bVar10 < bVar2) {
          if (bVar6) {
            bVar5 = true;
            uVar20 = uVar17;
            iVar12 = uVar16 - uVar19;
            bVar7 = false;
            bVar13 = bVar11 - bVar10;
            bVar9 = bVar10;
            goto LAB_0055de94;
          }
          bVar6 = false;
          bVar5 = true;
        }
        else {
          if (bVar2 < bVar10) {
            if (!bVar5) {
              bVar5 = false;
              bVar6 = true;
              goto LAB_0055ddc4;
            }
            bVar5 = false;
            uVar20 = uVar17;
            iVar12 = iVar18 - uVar19;
            bVar7 = true;
            bVar11 = bVar10;
            bVar13 = bVar10 - bVar9;
          }
          else {
            uVar1 = uVar19;
            bVar3 = bVar11;
            bVar4 = bVar9;
            if (bVar5) {
              uVar1 = uVar16;
              bVar3 = bVar10;
              bVar4 = bVar10;
            }
            bVar13 = 0;
            if (bVar5) {
              bVar13 = bVar10 - bVar9;
            }
            iVar12 = 0;
            if (bVar5) {
              iVar12 = uVar16 - uVar19;
            }
            bVar5 = false;
            uVar19 = uVar1;
            bVar11 = bVar3;
            bVar9 = bVar4;
            if (bVar6) {
              uVar19 = uVar16;
              bVar11 = bVar10;
              bVar9 = bVar10;
            }
            uVar20 = (std::uint64_t)uVar19;
            bVar7 = false;
            if (bVar6) {
              iVar12 = iVar18 - uVar1;
              bVar13 = bVar3 - bVar10;
            }
          }
LAB_0055de94:
          bVar6 = bVar7;
          if ((0x27 < (bVar13 & 0xf8)) && (iVar12 < 9)) {
            *param_4 = *param_4 + 1;
            iVar14 = iVar12 + iVar14;
          }
        }
LAB_0055ddc4:
        iVar18 = iVar18 + 1;
        uVar17 = uVar17 + 1;
        bVar10 = bVar2;
      } while (param_2 != (int)uVar17);
      iVar15 = iVar15 + 1;
      pbVar8 = pbVar8 + param_2;
    } while (iVar15 != param_3);
  }
  iVar15 = *param_4;
joined_r0x0055ded4:
  if (0 < iVar15) {
    *param_5 = (int)((float)iVar14 / (float)iVar15 + 0.5);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1214693-1215147 @ 0055df1c */
void common::construct_dithering_mask_circular_buffer
               (long *param_1,int param_2,int param_3,long *param_4,long *param_5,int param_6,
               int param_7,int *param_8,std::uint64_t param_9)

{
  int iVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  std::uint8_t uVar11;
  int iVar12;
  std::uint32_t uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  size_t sVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  int iVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  int *piVar34;
  int iVar35;
  std::uint32_t uVar36;
  int iVar37;
  int iVar38;
  std::uint32_t uVar39;
  int iVar40;
  int *piVar41;
  int iVar42;
  int *piVar43;
  std::uint8_t *local_3b8;
  std::uint8_t *local_3a0;
  int local_38c;
  int local_388;
  int local_384;
  void *local_378;
  int *local_340;
  int *local_338;
  int *local_330;
  int *local_328;
  long local_320;
  long *local_318;
  IntegralImageCircularBuffer aIStack_310 [120];
  long local_298;
  long *local_290;
  IntegralImageCircularBuffer aIStack_288 [120];
  long local_210;
  long *local_208;
  IntegralImageCircularBuffer aIStack_200 [120];
  long local_188;
  long *local_180;
  IntegralImageCircularBuffer aIStack_178 [120];
  long local_100;
  long *local_f8;
  IntegralImageCircularBuffer aIStack_f0 [128];
  
  if (-1 < param_2 + -1) {
    param_2 = param_2 + -1;
  }
  uVar2 = param_2 >> 1;
  if (-1 < param_3 + -1) {
    param_3 = param_3 + -1;
  }
  uVar3 = param_3 >> 1;
  iVar12 = (**(code **)(*param_5 + 0x18))(param_5);
  uVar13 = (**(code **)(*param_5 + 0x10))(param_5);
  if ((int)uVar2 < iVar12 && (int)uVar3 < (int)uVar13) {
    iVar40 = uVar3 + 1;
    iVar6 = iVar40 * 2;
    iVar1 = uVar3 * param_6 + 1;
    if (iVar40 < (int)uVar13) {
      local_3b8 = (std::uint8_t *)(**(code **)(*param_5 + 0x40))(param_5,iVar40);
      local_3a0 = (std::uint8_t *)(**(code **)(*param_4 + 0x40))(param_4,iVar1);
    }
    else {
      local_3a0 = (std::uint8_t *)0x0;
      local_3b8 = (std::uint8_t *)0x0;
    }
    IntegralImageCircularBuffer::IntegralImageCircularBuffer
              (aIStack_f0,param_5,iVar40,iVar6,1,(int)param_9);
    IntegralImageCircularBuffer::getIntegralTable();
    IntegralImageCircularBuffer::IntegralImageCircularBuffer
              (aIStack_178,param_5,iVar40,iVar6,2,(int)param_9);
    IntegralImageCircularBuffer::getIntegralTable();
    IntegralImageCircularBuffer::IntegralImageCircularBuffer
              (aIStack_200,param_5,iVar40,iVar6,3,(int)param_9);
    IntegralImageCircularBuffer::getIntegralTable();
    iVar6 = param_6 + uVar3 * param_6 * 2 + 1;
    IntegralImageCircularBuffer::IntegralImageCircularBuffer
              (aIStack_288,param_4,iVar1,iVar6,1,(int)param_9);
    IntegralImageCircularBuffer::getIntegralTable();
    IntegralImageCircularBuffer::IntegralImageCircularBuffer
              (aIStack_310,param_4,iVar1,iVar6,4,(int)param_9);
    IntegralImageCircularBuffer::getIntegralTable();
    if (0 < (int)uVar13) {
      local_38c = 0;
      local_388 = 0;
      bVar10 = false;
      uVar36 = 0;
      iVar1 = uVar2 + 1;
      local_384 = iVar40 * iVar1;
      iVar7 = uVar2 * param_6;
      local_378 = *(void **)(*param_1 + 8);
      sVar25 = (size_t)iVar12;
      iVar6 = iVar12 + ~uVar2;
LAB_0055e1b4:
      do {
        iVar37 = 0;
        if (param_9._4_4_ != 0) {
          iVar37 = (int)uVar36 / param_9._4_4_;
        }
        if (uVar36 == iVar37 * param_9._4_4_) {
          if (0 < iVar12) {
            lVar23 = 0;
            bVar9 = false;
            local_338 = *(int **)(local_100 + 8);
            local_328 = *(int **)(local_100 + 0x10);
            piVar27 = *(int **)(local_188 + 8);
            local_330 = *(int **)(local_188 + 0x10);
            piVar28 = *(int **)(local_210 + 8);
            piVar29 = *(int **)(local_210 + 0x10);
            local_340 = *(int **)(local_298 + 8);
            piVar31 = *(int **)(local_298 + 0x10);
            piVar14 = *(int **)(local_320 + 8);
            piVar15 = *(int **)(local_320 + 0x10);
            piVar16 = local_338 + (int)uVar2;
            piVar17 = local_328 + (int)uVar2;
            piVar18 = piVar27 + (int)uVar2;
            piVar19 = local_330 + (int)uVar2;
            piVar20 = piVar28 + (int)uVar2;
            piVar21 = piVar29 + (int)uVar2;
            piVar43 = local_340 + iVar7;
            piVar33 = piVar31 + iVar7;
            piVar41 = piVar14 + iVar7;
            iVar26 = (int)((float)local_384 * 0.05);
            piVar34 = piVar15 + iVar7;
            uVar11 = 0xff;
            iVar37 = local_384;
            iVar4 = iVar1;
            do {
              iVar30 = 0;
              iVar22 = (int)lVar23;
              if ((int)param_9 != 0) {
                iVar30 = iVar22 / (int)param_9;
              }
              if (iVar22 == iVar30 * (int)param_9) {
                if ((bool)(bVar10 & bVar9)) {
                  iVar30 = ((*piVar17 + *local_338) - *piVar16) - *local_328;
                  iVar35 = ((*piVar19 + *piVar27) - *piVar18) - *local_330;
                  iVar42 = ((*piVar21 + *piVar28) - *piVar20) - *piVar29;
                  iVar32 = ((*piVar34 + *piVar14) - *piVar41) - *piVar15;
                  iVar38 = (*piVar33 + *local_340) - *piVar43;
                  iVar24 = *piVar31;
LAB_0055e548:
                  iVar38 = iVar38 - iVar24;
                }
                else {
                  iVar30 = *piVar17;
                  if (bVar9) {
                    iVar30 = iVar30 - *local_328;
                    iVar35 = *piVar19 - *local_330;
                    iVar42 = *piVar21 - *piVar29;
                    iVar32 = *piVar34 - *piVar15;
                    iVar38 = *piVar33;
                    iVar24 = *piVar31;
                    goto LAB_0055e548;
                  }
                  if (bVar10) {
                    iVar30 = iVar30 - *piVar16;
                    iVar35 = *piVar19 - *piVar18;
                    iVar42 = *piVar21 - *piVar20;
                    iVar32 = *piVar34 - *piVar41;
                    iVar38 = *piVar33;
                    iVar24 = *piVar43;
                    goto LAB_0055e548;
                  }
                  iVar35 = *piVar19;
                  iVar42 = *piVar21;
                  iVar32 = *piVar34;
                  iVar38 = *piVar33;
                }
                uVar39 = (std::uint32_t)(iVar4 * iVar4) / 0x14;
                if (iVar38 < 1) {
                  iVar24 = 0;
                }
                else {
                  iVar24 = (int)((float)iVar32 / (float)iVar38 + 0.5);
                }
                if (param_7 != 0) {
                  iVar32 = iVar24 * iVar24;
                  iVar38 = 0;
                  if (iVar32 != 0) {
                    iVar38 = iVar26 / iVar32;
                  }
                  iVar5 = iVar26;
                  if (iVar24 - 2U < 7) {
                    iVar5 = iVar38;
                  }
                  if (0x32 < iVar30) {
                    iVar26 = iVar5;
                  }
                  uVar39 = iVar32 * ((std::uint32_t)(iVar4 * iVar4) / 0x14);
                }
                bVar8 = iVar35 * 2 < iVar30 * 3;
                if (iVar35 < iVar30) {
                  bVar8 = iVar30 * 2 <= iVar35 * 3;
                }
                if (iVar42 < (int)uVar39) {
                  uVar11 = 0xff;
                  if (((iVar26 < iVar35) && (iVar26 < iVar30)) && (!(bool)(bVar8 ^ 1))) {
                    uVar11 = 0;
                    *(std::uint8_t *)((long)local_378 + lVar23) = 0;
                    local_38c = iVar24 + local_38c;
                    local_388 = local_388 + 1;
                  }
                }
                else {
                  uVar11 = 0xff;
                }
              }
              else {
                *(std::uint8_t *)((long)local_378 + lVar23) = uVar11;
              }
              iVar24 = iVar26;
              iVar30 = iVar4;
              iVar35 = iVar37;
              bVar8 = true;
              if (iVar22 < (int)uVar2) {
                iVar30 = iVar4 + 1;
                iVar24 = (int)((float)(iVar37 + iVar40) * 0.05);
                iVar35 = iVar37 + iVar40;
                bVar8 = bVar9;
              }
              if ((int)uVar2 < iVar22) {
                piVar28 = piVar28 + 1;
                local_330 = local_330 + 1;
                piVar27 = piVar27 + 1;
                local_328 = local_328 + 1;
                local_338 = local_338 + 1;
                bVar8 = bVar9;
              }
              bVar9 = bVar8;
              if ((int)uVar2 < iVar22) {
                piVar29 = piVar29 + 1;
              }
              if ((int)uVar2 < iVar22) {
                local_340 = local_340 + param_6;
              }
              if ((int)uVar2 < iVar22) {
                piVar31 = piVar31 + param_6;
              }
              if ((int)uVar2 < iVar22) {
                piVar14 = piVar14 + param_6;
              }
              if ((int)uVar2 < iVar22) {
                iVar24 = iVar26;
                iVar30 = iVar4;
                iVar35 = iVar37;
                piVar15 = piVar15 + param_6;
              }
              if (iVar22 < iVar6) {
                piVar21 = piVar21 + 1;
                piVar20 = piVar20 + 1;
                piVar19 = piVar19 + 1;
                piVar18 = piVar18 + 1;
                piVar17 = piVar17 + 1;
                piVar16 = piVar16 + 1;
              }
              if (iVar22 < iVar6) {
                piVar43 = piVar43 + param_6;
              }
              if (iVar22 < iVar6) {
                piVar33 = piVar33 + param_6;
              }
              if (iVar22 < iVar6) {
                piVar41 = piVar41 + param_6;
              }
              if (iVar22 < iVar6) {
                piVar34 = piVar34 + param_6;
              }
              iVar37 = iVar35 - iVar40;
              if (iVar22 < iVar6) {
                iVar37 = iVar35;
              }
              iVar4 = iVar30 + -1;
              if (iVar22 < iVar6) {
                iVar4 = iVar30;
              }
              iVar26 = (int)((float)(iVar35 - iVar40) * 0.05);
              if (iVar22 < iVar6) {
                iVar26 = iVar24;
              }
              lVar23 = lVar23 + 1;
            } while (iVar12 != (int)lVar23);
            local_378 = (void *)((long)local_378 + lVar23);
          }
        }
        else {
          _memcpy(local_378,(void *)((long)local_378 - sVar25),sVar25);
          local_378 = (void *)((long)local_378 + sVar25);
        }
        if ((int)uVar36 < (int)(uVar13 + ~uVar3)) {
          IntegralImageCircularBuffer::insertNextRowToBuffer(aIStack_f0,local_3b8);
          IntegralImageCircularBuffer::insertNextRowToBuffer(aIStack_178,local_3b8);
          IntegralImageCircularBuffer::insertNextRowToBuffer(aIStack_200,local_3b8);
          iVar37 = param_6;
          if (0 < param_6) {
            do {
              IntegralImageCircularBuffer::insertNextRowToBuffer(aIStack_288,local_3a0);
              IntegralImageCircularBuffer::insertNextRowToBuffer(aIStack_310,local_3a0);
              local_3a0 = local_3a0 + *(int *)((long)param_4 + 0x24);
              iVar37 = iVar37 + -1;
            } while (iVar37 != 0);
          }
          local_3b8 = local_3b8 + sVar25;
          bVar9 = (bool)(uVar36 == uVar3 | bVar10);
          if ((int)uVar36 < (int)uVar3) {
            iVar40 = iVar40 + 1;
            bVar9 = bVar10;
            local_384 = local_384 + iVar1;
          }
          bVar10 = bVar9;
          uVar36 = uVar36 + 1;
          if (uVar36 == uVar13) break;
          goto LAB_0055e1b4;
        }
        IntegralImageCircularBuffer::popFirstLine(aIStack_f0);
        IntegralImageCircularBuffer::popFirstLine(aIStack_178);
        IntegralImageCircularBuffer::popFirstLine(aIStack_200);
        iVar37 = param_6;
        if (0 < param_6) {
          do {
            IntegralImageCircularBuffer::popFirstLine(aIStack_288);
            IntegralImageCircularBuffer::popFirstLine(aIStack_310);
            iVar37 = iVar37 + -1;
          } while (iVar37 != 0);
        }
        iVar40 = iVar40 + -1;
        local_384 = local_384 - iVar1;
        uVar36 = uVar36 + 1;
      } while (uVar36 != uVar13);
      if (0 < local_388) {
        iVar12 = 0;
        if (local_388 != 0) {
          iVar12 = local_38c / local_388;
        }
        *param_8 = iVar12;
      }
    }
    if (local_318 != (long *)0x0) {
      LOAcquire();
      iVar12 = (int)local_318[1];
      *(int *)(local_318 + 1) = iVar12 + -1;
      LORelease();
      if (iVar12 == 1) {
        (**(code **)(*local_318 + 0x10))(local_318);
        LOAcquire();
        iVar12 = *(int *)((long)local_318 + 0xc);
        *(int *)((long)local_318 + 0xc) = iVar12 + -1;
        LORelease();
        if (iVar12 == 1) {
          (**(code **)(*local_318 + 0x18))(local_318);
        }
      }
    }
    IntegralImageCircularBuffer::~IntegralImageCircularBuffer(aIStack_310);
    if (local_290 != (long *)0x0) {
      LOAcquire();
      iVar12 = (int)local_290[1];
      *(int *)(local_290 + 1) = iVar12 + -1;
      LORelease();
      if (iVar12 == 1) {
        (**(code **)(*local_290 + 0x10))(local_290);
        LOAcquire();
        iVar12 = *(int *)((long)local_290 + 0xc);
        *(int *)((long)local_290 + 0xc) = iVar12 + -1;
        LORelease();
        if (iVar12 == 1) {
          (**(code **)(*local_290 + 0x18))(local_290);
        }
      }
    }
    IntegralImageCircularBuffer::~IntegralImageCircularBuffer(aIStack_288);
    if (local_208 != (long *)0x0) {
      LOAcquire();
      iVar12 = (int)local_208[1];
      *(int *)(local_208 + 1) = iVar12 + -1;
      LORelease();
      if (iVar12 == 1) {
        (**(code **)(*local_208 + 0x10))(local_208);
        LOAcquire();
        iVar12 = *(int *)((long)local_208 + 0xc);
        *(int *)((long)local_208 + 0xc) = iVar12 + -1;
        LORelease();
        if (iVar12 == 1) {
          (**(code **)(*local_208 + 0x18))(local_208);
        }
      }
    }
    IntegralImageCircularBuffer::~IntegralImageCircularBuffer(aIStack_200);
    if (local_180 != (long *)0x0) {
      LOAcquire();
      iVar12 = (int)local_180[1];
      *(int *)(local_180 + 1) = iVar12 + -1;
      LORelease();
      if (iVar12 == 1) {
        (**(code **)(*local_180 + 0x10))(local_180);
        LOAcquire();
        iVar12 = *(int *)((long)local_180 + 0xc);
        *(int *)((long)local_180 + 0xc) = iVar12 + -1;
        LORelease();
        if (iVar12 == 1) {
          (**(code **)(*local_180 + 0x18))(local_180);
        }
      }
    }
    IntegralImageCircularBuffer::~IntegralImageCircularBuffer(aIStack_178);
    if (local_f8 != (long *)0x0) {
      LOAcquire();
      iVar12 = (int)local_f8[1];
      *(int *)(local_f8 + 1) = iVar12 + -1;
      LORelease();
      if (iVar12 == 1) {
        (**(code **)(*local_f8 + 0x10))(local_f8);
        LOAcquire();
        iVar12 = *(int *)((long)local_f8 + 0xc);
        *(int *)((long)local_f8 + 0xc) = iVar12 + -1;
        LORelease();
        if (iVar12 == 1) {
          (**(code **)(*local_f8 + 0x18))(local_f8);
        }
      }
    }
    IntegralImageCircularBuffer::~IntegralImageCircularBuffer(aIStack_f0);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215156-1215166 @ 0055ebc4 */
int common::upper_power_of_2(std::uint32_t param_1)

{
  std::uint32_t uVar1;
  
  uVar1 = param_1 - 1 | param_1 - 1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  return (uVar1 | uVar1 >> 0x10) + 1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215175-1215184 @ 0055ebe4 */
void  common::SelectiveSmoothing::SelectiveSmoothing(SelectiveSmoothing *this)

{
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint32_t *)(this + 0x20) = 0x3f800000;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215193-1215202 @ 0055ebf8 */
void  common::SelectiveSmoothing::SelectiveSmoothing(SelectiveSmoothing *this)

{
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 0x18) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  *(std::uint32_t *)(this + 0x20) = 0x3f800000;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215212-1215313 @ 0055ec0c */
void 
common::SelectiveSmoothing::apply_selective_smoothing
          (SelectiveSmoothing *this,shared_ptr *param_1,BasicImage *param_2,double param_3,
          bool param_4)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  vector *pvVar10;
  void *pvVar11;
  Image *extraout_x1;
  std::uint64_t *local_110;
  std::uint64_t *local_108;
  std::uint64_t *local_f8;
  std::uint64_t *local_f0;
  BasicImage aBStack_e0 [64];
  BasicImage *local_a0;
  long *local_98;
  
  iVar3 = Image::nb_black_pixels((Image *)param_2);
  iVar4 = (**(code **)(*(long *)param_2 + 0x18))(param_2);
  iVar5 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
  if (5.0 < ((float)iVar3 * 100.0) / (float)(iVar5 * iVar4)) {
    if (param_4) {
      blur_uniform(*(common **)param_1,extraout_x1,param_3,param_3);
      common::BasicImage::replace_with_mask(*(BasicImage **)param_1,local_a0,param_2);
      if (local_98 != (long *)0x0) {
        LOAcquire();
        iVar3 = (int)local_98[1];
        *(int *)(local_98 + 1) = iVar3 + -1;
        LORelease();
        if (iVar3 == 1) {
          (**(code **)(*local_98 + 0x10))(local_98);
          LOAcquire();
          iVar3 = *(int *)((long)local_98 + 0xc);
          *(int *)((long)local_98 + 0xc) = iVar3 + -1;
          LORelease();
          if (iVar3 == 1) {
            (**(code **)(*local_98 + 0x18))(local_98);
          }
        }
      }
    }
    else {
      common::BasicImage::BasicImage((BasicImage *)&local_a0,*(BasicImage **)param_1);
      uVar6 = (**(code **)(**(long **)param_1 + 0x10))();
      uVar7 = (**(code **)(**(long **)param_1 + 0x18))();
      uVar8 = (**(code **)(**(long **)param_1 + 0x28))();
      uVar9 = (**(code **)(**(long **)param_1 + 0x30))();
      common::BasicImage::BasicImage(aBStack_e0,uVar6,uVar7,2,uVar8,uVar9);
      pvVar10 = (vector *)get_or_create_blur_matrices(this,param_3);
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                *)&local_110,pvVar10);
      std::
      vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
      ::vector((vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                *)&local_f8,pvVar10 + 0x18);
      apply_convolution((Image *)&local_a0,(Image *)aBStack_e0,(vector *)&local_110,0xff);
      apply_convolution((Image *)aBStack_e0,(Image *)&local_a0,(vector *)&local_f8,0xff);
      common::BasicImage::replace_with_mask(*(BasicImage **)param_1,(BasicImage *)&local_a0,param_2)
      ;
      puVar2 = local_f8;
      if (local_f8 != (std::uint64_t *)0x0) {
        while (puVar1 = local_f0, puVar1 != puVar2) {
          local_f0 = puVar1 + -3;
          pvVar11 = (void *)*local_f0;
          if (pvVar11 != (void *)0x0) {
            puVar1[-2] = pvVar11;
            operator_delete(pvVar11);
          }
        }
        local_f0 = puVar2;
        operator_delete(local_f8);
      }
      puVar2 = local_110;
      if (local_110 != (std::uint64_t *)0x0) {
        while (puVar1 = local_108, puVar1 != puVar2) {
          local_108 = puVar1 + -3;
          pvVar11 = (void *)*local_108;
          if (pvVar11 != (void *)0x0) {
            puVar1[-2] = pvVar11;
            operator_delete(pvVar11);
          }
        }
        local_108 = puVar2;
        operator_delete(local_110);
      }
      common::BasicImage::~BasicImage(aBStack_e0);
      common::BasicImage::~BasicImage((BasicImage *)&local_a0);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215322-1215412 @ 0055efc8 */
vector * 
common::SelectiveSmoothing::get_or_create_blur_matrices(SelectiveSmoothing *this,double param_1)

{
  double dVar1;
  std::uint64_t uVar2;
  vector *pvVar3;
  double dVar4;
  double dVar5;
  long *plVar6;
  std::uint64_t uVar7;
  double dVar8;
  std::uint16_t uVar9;
  std::uint64_t uVar10;
  double local_28;
  
  dVar1 = 0.0;
  if (param_1 != 0.0) {
    dVar1 = param_1;
  }
  dVar5 = *(double *)(this + 8);
  if (dVar5 != 0.0) {
    uVar10 = CONCAT17(POPCOUNT((char)((std::uint64_t)dVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)((std::uint64_t)dVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)((std::uint64_t)dVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)((std::uint64_t)dVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)((std::uint64_t)dVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)((std::uint64_t)dVar5 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)((std::uint64_t)
                                                  dVar5 >> 8)),POPCOUNT(SUB81(dVar5,0)))))))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar7 = CONCAT62((int6)((std::uint64_t)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar7 < 2) {
      dVar4 = (double)((long)dVar5 - 1U & (std::uint64_t)dVar1);
      plVar6 = *(long **)(*(long *)this + (long)dVar4 * 8);
    }
    else {
      dVar4 = dVar1;
      if ((std::uint64_t)dVar5 <= (std::uint64_t)dVar1) {
        uVar2 = 0;
        if (dVar5 != 0.0) {
          uVar2 = (std::uint64_t)dVar1 / (std::uint64_t)dVar5;
        }
        dVar4 = (double)((long)dVar1 - uVar2 * (long)dVar5);
      }
      plVar6 = *(long **)(*(long *)this + (long)dVar4 * 8);
    }
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if ((double)plVar6[1] == dVar1) {
            if ((double)plVar6[2] == param_1) {
LAB_0055f0ec:
              return (vector *)(plVar6 + 3);
            }
          }
          else if ((double)(plVar6[1] & (long)dVar5 - 1U) != dVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          dVar8 = (double)plVar6[1];
          if (dVar8 == dVar1) {
            if ((double)plVar6[2] == param_1) goto LAB_0055f0ec;
          }
          else {
            if ((std::uint64_t)dVar5 <= (std::uint64_t)dVar8) {
              uVar7 = 0;
              if (dVar5 != 0.0) {
                uVar7 = (std::uint64_t)dVar8 / (std::uint64_t)dVar5;
              }
              dVar8 = (double)((long)dVar8 - uVar7 * (long)dVar5);
            }
            if (dVar8 != dVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  local_28 = param_1;
  pvVar3 = (vector *)
           std::
           unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
           ::operator[]((unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
                         *)this,&local_28);
  make_2_pass_gaussian_blur_convolution_matrices(pvVar3,pvVar3 + 0x18,local_28);
  return pvVar3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215428-1215592 @ 0055f0f4 */
long * 
std::
unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
::operator[](unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
             *this,double *param_1)

{
  unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
  *puVar1;
  std::uint64_t uVar2;
  double dVar3;
  std::uint64_t uVar4;
  double dVar5;
  double dVar6;
  double unaff_x22;
  long *plVar7;
  std::uint16_t uVar8;
  std::uint64_t uVar9;
  double dVar10;
  long *local_68;
  unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
  *puStack_60;
  std::uint8_t local_58;
  
  dVar10 = *param_1;
  dVar5 = 0.0;
  if (dVar10 != 0.0) {
    dVar5 = dVar10;
  }
  dVar6 = *(double *)(this + 8);
  if (dVar6 != 0.0) {
    uVar9 = CONCAT17(POPCOUNT((char)((std::uint64_t)dVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)((std::uint64_t)dVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)((std::uint64_t)dVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)((std::uint64_t)dVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)((std::uint64_t)dVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)((std::uint64_t)dVar6 >>
                                                                                 0x10)),
                                                                  CONCAT11(POPCOUNT((char)((std::uint64_t)
                                                  dVar6 >> 8)),POPCOUNT(SUB81(dVar6,0)))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar2 = CONCAT62((int6)((std::uint64_t)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar2 < 2) {
      unaff_x22 = (double)((long)dVar6 - 1U & (std::uint64_t)dVar5);
      plVar7 = *(long **)(*(long *)this + (long)unaff_x22 * 8);
    }
    else {
      unaff_x22 = dVar5;
      if ((std::uint64_t)dVar6 <= (std::uint64_t)dVar5) {
        uVar4 = 0;
        if (dVar6 != 0.0) {
          uVar4 = (std::uint64_t)dVar5 / (std::uint64_t)dVar6;
        }
        unaff_x22 = (double)((long)dVar5 - uVar4 * (long)dVar6);
      }
      plVar7 = *(long **)(*(long *)this + (long)unaff_x22 * 8);
    }
    if (plVar7 != (long *)0x0) {
      if (uVar2 < 2) {
        do {
          plVar7 = (long *)*plVar7;
          if ((plVar7 == (long *)0x0) ||
             ((double)plVar7[1] != dVar5 && (double)(plVar7[1] & (long)dVar6 - 1U) != unaff_x22))
          goto LAB_0055f1f4;
        } while ((double)plVar7[2] != dVar10);
      }
      else {
        do {
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) goto LAB_0055f1f4;
          dVar3 = (double)plVar7[1];
          if (dVar3 != dVar5) {
            if ((std::uint64_t)dVar6 <= (std::uint64_t)dVar3) {
              uVar2 = 0;
              if (dVar6 != 0.0) {
                uVar2 = (std::uint64_t)dVar3 / (std::uint64_t)dVar6;
              }
              dVar3 = (double)((long)dVar3 - uVar2 * (long)dVar6);
            }
            if (dVar3 != unaff_x22) goto LAB_0055f1f4;
          }
        } while ((double)plVar7[2] != dVar10);
      }
      goto LAB_0055f358;
    }
  }
LAB_0055f1f4:
  puVar1 = this + 0x10;
  local_68 = operator_new(0x48);
  local_68[2] = (long)dVar10;
  local_68[8] = 0;
  local_68[7] = 0;
  local_68[6] = 0;
  local_68[5] = 0;
  local_68[4] = 0;
  local_68[3] = 0;
  local_58 = 1;
  *local_68 = 0;
  local_68[1] = (long)dVar5;
  puStack_60 = puVar1;
  if ((dVar6 == 0.0) ||
     (*(float *)(this + 0x20) * (float)(std::uint64_t)dVar6 < (float)(*(long *)(this + 0x18) + 1))) {
    uVar2 = (std::uint64_t)((std::uint64_t)dVar6 < 3 || ((std::uint64_t)dVar6 & (long)dVar6 - 1U) != 0) | (long)dVar6 << 1;
    uVar4 = (std::uint64_t)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    __hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
    ::rehash((__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
              *)this,uVar4);
    dVar6 = *(double *)(this + 8);
    if (((std::uint64_t)dVar6 & (long)dVar6 - 1U) == 0) {
      unaff_x22 = (double)((long)dVar6 - 1U & (std::uint64_t)dVar5);
      goto LAB_0055f2ac;
    }
    if ((std::uint64_t)dVar5 < (std::uint64_t)dVar6) {
      plVar7 = *(long **)(*(long *)this + (long)dVar5 * 8);
      unaff_x22 = dVar5;
      goto joined_r0x0055f2a0;
    }
    uVar2 = 0;
    if (dVar6 != 0.0) {
      uVar2 = (std::uint64_t)dVar5 / (std::uint64_t)dVar6;
    }
    unaff_x22 = (double)((long)dVar5 - uVar2 * (long)dVar6);
    plVar7 = *(long **)(*(long *)this + (long)unaff_x22 * 8);
    if (plVar7 == (long *)0x0) goto LAB_0055f2e4;
LAB_0055f2b8:
    *local_68 = *plVar7;
    *plVar7 = (long)local_68;
  }
  else {
LAB_0055f2ac:
    plVar7 = *(long **)(*(long *)this + (long)unaff_x22 * 8);
joined_r0x0055f2a0:
    if (plVar7 != (long *)0x0) goto LAB_0055f2b8;
LAB_0055f2e4:
    *local_68 = *(long *)(this + 0x10);
    *(long **)(this + 0x10) = local_68;
    *(unordered_map<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>,std::hash<double>,std::equal_to<double>,std::allocator<std::pair<double_const,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
      **)(*(long *)this + (long)unaff_x22 * 8) = puVar1;
    if (*local_68 != 0) {
      dVar5 = *(double *)(*local_68 + 8);
      if (((std::uint64_t)dVar6 & (long)dVar6 - 1U) == 0) {
        dVar5 = (double)((std::uint64_t)dVar5 & (long)dVar6 - 1U);
      }
      else if ((std::uint64_t)dVar6 <= (std::uint64_t)dVar5) {
        uVar2 = 0;
        if (dVar6 != 0.0) {
          uVar2 = (std::uint64_t)dVar5 / (std::uint64_t)dVar6;
        }
        dVar5 = (double)((long)dVar5 - uVar2 * (long)dVar6);
      }
      *(long **)(*(long *)this + (long)dVar5 * 8) = local_68;
    }
  }
  plVar7 = local_68;
  local_68 = (long *)0x0;
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
  ::~unique_ptr((unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
                 *)&local_68);
LAB_0055f358:
  return plVar7 + 3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215601-1215731 @ 0055f390 */
IntegralImage * 
common::IntegralImage::IntegralImage(IntegralImage *this,IntegralImage *param_1)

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
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 8) = pvVar2;
    *(void **)(this + 0x10) = pvVar2;
    *(void **)(this + 0x18) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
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
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x20) = pvVar2;
    *(void **)(this + 0x28) = pvVar2;
    *(void **)(this + 0x30) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 0x28) - (long)*(void **)(param_1 + 0x20);
    if (0 < (long)sVar3) {
      _memcpy(pvVar2,*(void **)(param_1 + 0x20),sVar3);
      pvVar2 = (void *)((long)pvVar2 + sVar3);
    }
    *(void **)(this + 0x28) = pvVar2;
  }
  *(std::uint64_t *)(this + 0x38) = 0;
  *(std::uint64_t *)(this + 0x40) = 0;
  *(std::uint64_t *)(this + 0x48) = 0;
  uVar1 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
  if (uVar1 != 0) {
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x38) = pvVar2;
    *(void **)(this + 0x40) = pvVar2;
    *(void **)(this + 0x48) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 0x40) - (long)*(void **)(param_1 + 0x38);
    if (0 < (long)sVar3) {
      _memcpy(pvVar2,*(void **)(param_1 + 0x38),sVar3);
      pvVar2 = (void *)((long)pvVar2 + sVar3);
    }
    *(void **)(this + 0x40) = pvVar2;
  }
  *(std::uint64_t *)(this + 0x50) = 0;
  *(std::uint64_t *)(this + 0x58) = 0;
  *(std::uint64_t *)(this + 0x60) = 0;
  uVar1 = *(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50);
  if (uVar1 != 0) {
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x50) = pvVar2;
    *(void **)(this + 0x58) = pvVar2;
    *(void **)(this + 0x60) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 0x58) - (long)*(void **)(param_1 + 0x50);
    if (0 < (long)sVar3) {
      _memcpy(pvVar2,*(void **)(param_1 + 0x50),sVar3);
      pvVar2 = (void *)((long)pvVar2 + sVar3);
    }
    *(void **)(this + 0x58) = pvVar2;
  }
  *(std::uint64_t *)(this + 0x68) = 0;
  *(std::uint64_t *)(this + 0x70) = 0;
  *(std::uint64_t *)(this + 0x78) = 0;
  uVar1 = *(long *)(param_1 + 0x70) - *(long *)(param_1 + 0x68);
  if (uVar1 != 0) {
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x68) = pvVar2;
    *(void **)(this + 0x70) = pvVar2;
    *(void **)(this + 0x78) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 0x70) - (long)*(void **)(param_1 + 0x68);
    if (0 < (long)sVar3) {
      _memcpy(pvVar2,*(void **)(param_1 + 0x68),sVar3);
      pvVar2 = (void *)((long)pvVar2 + sVar3);
    }
    *(void **)(this + 0x70) = pvVar2;
  }
  *(std::uint64_t *)(this + 0x80) = 0;
  *(std::uint64_t *)(this + 0x88) = 0;
  *(std::uint64_t *)(this + 0x90) = 0;
  uVar1 = *(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80);
  if (uVar1 != 0) {
    if ((std::uint64_t)((long)uVar1 >> 2) >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    pvVar2 = operator_new(uVar1);
    *(void **)(this + 0x80) = pvVar2;
    *(void **)(this + 0x88) = pvVar2;
    *(void **)(this + 0x90) = (void *)((long)pvVar2 + ((long)uVar1 >> 2) * 4);
    sVar3 = *(long *)(param_1 + 0x88) - (long)*(void **)(param_1 + 0x80);
    if (0 < (long)sVar3) {
      _memcpy(pvVar2,*(void **)(param_1 + 0x80),sVar3);
      pvVar2 = (void *)((long)pvVar2 + sVar3);
    }
    *(void **)(this + 0x88) = pvVar2;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215741-1215750 @ 0055f740 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215759-1215770 @ 0055f78c */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1215779-1215878 @ 0055f7b8 */
IntegralImageCircularBuffer * 
common::IntegralImageCircularBuffer::~IntegralImageCircularBuffer(IntegralImageCircularBuffer *this)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x70);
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
  plVar3 = *(long **)(this + 0x60);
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
  plVar3 = *(long **)(this + 0x50);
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
  plVar3 = *(long **)(this + 0x40);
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
  pvVar2 = *(void **)(this + 0x20);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x28) = pvVar2;
    operator_delete(pvVar2);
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
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216051-1216106 @ 0055fc3c */
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
* 
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
         *this,vector *param_1)

{
  long *plVar1;
  long *plVar2;
  std::uint64_t uVar3;
  std::uint64_t *puVar4;
  void *pvVar5;
  size_t sVar6;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  uVar3 = *(long *)(param_1 + 8) - *(long *)param_1;
  if (uVar3 != 0) {
    if (0xaaaaaaaaaaaaaaa < (std::uint64_t)(((long)uVar3 >> 3) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    puVar4 = operator_new(uVar3);
    *(std::uint64_t **)this = puVar4;
    *(std::uint64_t **)(this + 8) = puVar4;
    *(std::uint64_t **)(this + 0x10) = puVar4 + ((long)uVar3 >> 3);
    plVar2 = *(long **)(param_1 + 8);
    for (plVar1 = *(long **)param_1; plVar1 != plVar2; plVar1 = plVar1 + 3) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      uVar3 = plVar1[1] - *plVar1;
      if (uVar3 != 0) {
        if ((std::uint64_t)((long)uVar3 >> 3) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::throw_length_error();
        }
        pvVar5 = operator_new(uVar3);
        *puVar4 = pvVar5;
        puVar4[1] = pvVar5;
        puVar4[2] = (void *)((long)pvVar5 + ((long)uVar3 >> 3) * 8);
        sVar6 = plVar1[1] - *plVar1;
        if (0 < (long)sVar6) {
          _memcpy(pvVar5,(void *)*plVar1,sVar6);
          pvVar5 = (void *)((long)pvVar5 + sVar6);
        }
        puVar4[1] = pvVar5;
      }
      puVar4 = puVar4 + 3;
    }
    *(std::uint64_t **)(this + 8) = puVar4;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216130-1216187 @ 0055fd94 */
void 
std::
__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
::rehash(__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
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
    rehash_2(this,param_1);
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
      rehash_2(this,uVar1);
      return;
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216205-1216267 @ 0055fe90 */
unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
* 
std::
unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
::~unique_ptr(unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
              *this)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  std::uint64_t *puVar3;
  void *pvVar4;
  std::uint64_t *puVar5;
  
  pvVar4 = *(void **)this;
  *(std::uint64_t *)this = 0;
  if (pvVar4 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,void*>>>>
         )0x0) {
      puVar5 = *(std::uint64_t **)((long)pvVar4 + 0x30);
      if (puVar5 != (std::uint64_t *)0x0) {
        puVar3 = *(std::uint64_t **)((long)pvVar4 + 0x38);
        puVar2 = puVar5;
        if (puVar3 != puVar5) {
          do {
            puVar2 = puVar3 + -3;
            pvVar1 = (void *)*puVar2;
            if (pvVar1 != (void *)0x0) {
              puVar3[-2] = pvVar1;
              operator_delete(pvVar1);
            }
            puVar3 = puVar2;
          } while (puVar5 != puVar2);
          puVar2 = *(std::uint64_t **)((long)pvVar4 + 0x30);
        }
        *(std::uint64_t **)((long)pvVar4 + 0x38) = puVar5;
        operator_delete(puVar2);
      }
      puVar5 = *(std::uint64_t **)((long)pvVar4 + 0x18);
      if (puVar5 != (std::uint64_t *)0x0) {
        puVar3 = *(std::uint64_t **)((long)pvVar4 + 0x20);
        puVar2 = puVar5;
        if (puVar3 != puVar5) {
          do {
            puVar2 = puVar3 + -3;
            pvVar1 = (void *)*puVar2;
            if (pvVar1 != (void *)0x0) {
              puVar3[-2] = pvVar1;
              operator_delete(pvVar1);
            }
            puVar3 = puVar2;
          } while (puVar5 != puVar2);
          puVar2 = *(std::uint64_t **)((long)pvVar4 + 0x18);
        }
        *(std::uint64_t **)((long)pvVar4 + 0x20) = puVar5;
        operator_delete(puVar2);
      }
    }
    operator_delete(pvVar4);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216291-1216426 @ 0055ff74 */
void 
std::
__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
::rehash_2(__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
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
      std::throw_length_error((char *)this);
      return;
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
      *(__hash_table<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::__unordered_map_hasher<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::hash<double>,true>,std::__unordered_map_equal<double,std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>,std::equal_to<double>,true>,std::allocator<std::__hash_value_type<double,std::pair<std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>,std::vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>>>>>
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
                } while ((double)plVar6[2] == (double)plVar9[2]);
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
                } while ((double)plVar6[2] == (double)plVar9[2]);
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216433-1216437 @ 00560164 */
void OUTLINED_FUNCTION_0(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216444-1216450 @ 00560170 */
void OUTLINED_FUNCTION_1(long param_1,void *param_2)

{
  *(void **)(param_1 + -0x10) = param_2;
  operator_delete(param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216457-1216461 @ 00560178 */
void OUTLINED_FUNCTION_2(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216468-1216482 @ 0056018c */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216489-1216505 @ 005601e0 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216514-1216536 @ 00560234 */
void common::FeatureExtractor::clone(bool param_1)

{
  std::uint64_t *puVar1;
  std::uint64_t *puVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  std::uint8_t auStack_48 [24];
  
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(0x18);
  (**(code **)(*(long *)(std::uint64_t)param_1 + 0x88))(auStack_48,(long *)(std::uint64_t)param_1);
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216545-1216601 @ 005602f8 */
std::uint32_t  common::FeatureExtractor::feature_index(FeatureExtractor *this,string *param_1)

{
  std::uint32_t uVar1;
  std::uint64_t uVar2;
  string sVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  string *psVar7;
  std::uint64_t local_48;
  std::uint32_t *local_40;
  string *psStack_38;
  string *local_30;
  std::uint32_t local_24;
  
  sVar3 = param_1[0x17];
  psVar7 = *(string **)param_1;
  if (-1 < (char)sVar3) {
    psVar7 = param_1;
  }
  uVar2 = *(std::uint64_t *)(param_1 + 8);
  if (-1 < (char)sVar3) {
    uVar2 = (std::uint64_t)(byte)sVar3;
  }
  if (uVar2 != 0) {
    local_30 = psVar7 + uVar2;
    local_24 = 0;
    sVar3 = *psVar7;
    if ((sVar3 == (string)0x2d) || (sVar3 == (string)0x2b)) {
      psVar7 = psVar7 + 1;
    }
    uVar1 = (std::uint32_t)local_48;
    local_48 = (std::uint8_t *)CONCAT44(1,uVar1 & 0xffffff00);
    local_40 = &local_24;
    psStack_38 = psVar7;
    iVar6 = boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned_int,char>::convert
                      ((lcast_ret_unsigned<std::char_traits<char>,unsigned_int,char> *)&local_48);
    bVar4 = local_24 < 0x80000001;
    if (sVar3 != (string)0x2d) {
      bVar4 = -1 < (int)local_24;
    }
    if ((iVar6 != 0) && (bVar4)) {
      uVar1 = -local_24;
      if (sVar3 != (string)0x2d) {
        uVar1 = local_24;
      }
      return uVar1;
    }
  }
  std::bad_cast::bad_cast((bad_cast *)&local_48);
  local_48 = PTR_vtable_00bf8478 + 0x10;
  boost::throw_exception<boost::bad_lexical_cast>((bad_lexical_cast *)&local_48);
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x5603c8);
  (*pcVar5)();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216610-1216618 @ 005603e0 */
void  common::FeatureExtractor::feature_name(FeatureExtractor *this,int param_1)

{
  int local_14;
  
  local_14 = param_1;
  boost::lexical_cast<std::string,int>((boost *)&local_14,(int *)(std::uint64_t)(std::uint32_t)param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216627-1216635 @ 00560404 */
void 
common::FeatureExtractor::best_nb_features_for_recognition_in_one_pass(FeatureExtractor *this)

{
                    /* WARNING: Could not recover jumptable at 0x0056040c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))();
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216645-1216649 @ 00560410 */
void common::FeatureExtractor::init(path *param_1,path *param_2,RessourcesManager *param_3)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216658-1216667 @ 00560414 */
void  common::FeatureExtractor::init(FeatureExtractor *this,path *param_1)

{
  std::uint8_t **local_28;
  
  local_28 = &PTR__RessourcesManager_00c1faf0;
  (**(code **)(*(long *)this + 0x50))(this,param_1,param_1 + 0x18,&local_28);
  RessourcesManager::~RessourcesManager((RessourcesManager *)&local_28);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216676-1216689 @ 00560478 */
void  common::FeatureExtractor::create_resources_manager(FeatureExtractor *this)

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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216699-1216708 @ 0056052c */
void common::FeatureExtractor::recreate_images_from_features_vector(vector *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "This feature extractor doesn\'t implement the inverse operation.";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216717-1216725 @ 00560558 */
void  common::FeatureExtractor::name(FeatureExtractor *this)

{
  char *in_x8;
  
  in_x8[0x17] = '\x10';
  builtin_strncpy(in_x8,"FeatureExtractor",0x11);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216735-1216827 @ 00560578 */
void 
common::FeatureExtractor::extract
          (FeatureExtractor *this,Image *param_1,vector *param_2,NormalizationWarnings *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  std::uint64_t uVar4;
  double *pdVar5;
  int *piVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint8_t auVar9 [16];
  double dVar10;
  double dVar11;
  double *local_58;
  double *local_50;
  double *local_48;
  
  iVar1 = (**(code **)(*(long *)this + 8))();
  local_50 = (double *)0x0;
  local_48 = (double *)0x0;
  local_58 = (double *)0x0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar8 = (long)iVar1 * 8;
    local_58 = operator_new(uVar8);
    pdVar5 = local_58 + iVar1;
    local_48 = pdVar5;
    _bzero(local_58,uVar8);
    local_50 = pdVar5;
  }
  (**(code **)(*(long *)this + 0x38))(this,param_1,&local_58,param_3);
  iVar1 = (**(code **)(*(long *)this + 8))(this);
  uVar8 = (std::uint64_t)iVar1;
  piVar3 = *(int **)param_2;
  piVar2 = *(int **)(param_2 + 8);
  uVar4 = (long)piVar2 - (long)piVar3 >> 2;
  if (uVar4 < uVar8) {
    std::vector<int,std::allocator<int>>::append
              ((vector<int,std::allocator<int>> *)param_2,uVar8 - uVar4);
    piVar3 = *(int **)param_2;
    piVar2 = *(int **)(param_2 + 8);
  }
  else if (uVar4 != uVar8) {
    piVar2 = piVar3 + uVar8;
    *(int **)(param_2 + 8) = piVar2;
  }
  if (piVar3 != piVar2) {
    uVar8 = (long)piVar2 + (-4 - (long)piVar3);
    pdVar5 = local_58;
    if (0xb < uVar8) {
      uVar8 = (uVar8 >> 2) + 1;
      uVar7 = uVar8 & 0x7ffffffffffffffc;
      pdVar5 = local_58 + 2;
      piVar6 = piVar3 + 2;
      auVar9 = NEON_fmov(0x3fe0000000000000,8);
      uVar4 = uVar7;
      do {
        dVar11 = pdVar5[1];
        dVar10 = *pdVar5;
        *(std::uint64_t *)(piVar6 + -2) =
             CONCAT44((int)(long)(double)(long)(pdVar5[-1] + auVar9._8_8_),
                      (int)(long)(double)(long)(pdVar5[-2] + auVar9._0_8_));
        *(std::uint64_t *)piVar6 =
             CONCAT44((int)(long)(double)(long)(dVar11 + auVar9._8_8_),
                      (int)(long)(double)(long)(dVar10 + auVar9._0_8_));
        pdVar5 = pdVar5 + 4;
        piVar6 = piVar6 + 4;
        uVar4 = uVar4 - 4;
      } while (uVar4 != 0);
      piVar3 = piVar3 + uVar7;
      pdVar5 = local_58 + uVar7;
      if (uVar8 == uVar7) goto LAB_005606f0;
    }
    do {
      piVar6 = piVar3 + 1;
      *piVar3 = (int)(*pdVar5 + 0.5);
      piVar3 = piVar6;
      pdVar5 = pdVar5 + 1;
    } while (piVar2 != piVar6);
  }
LAB_005606f0:
  if (local_58 != (double *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216837-1216927 @ 00560744 */
void 
common::FeatureExtractor::string_representation(FeatureExtractor *this,vector *param_1)

{
  int iVar1;
  code *pcVar2;
  int *extraout_x1;
  int *extraout_x1_00;
  int *piVar3;
  int *extraout_x1_01;
  int *extraout_x1_02;
  std::uint64_t uVar4;
  int local_9c;
  void *local_98;
  std::uint64_t uStack_90;
  std::uint64_t local_88;
  char cStack_81;
  PrintableArray aPStack_80 [72];
  std::uint8_t *local_38;
  
  PrintableArray::PrintableArray
            (aPStack_80,3,(int)((std::uint64_t)(*(long *)(param_1 + 8) - *(long *)param_1) >> 3));
  cStack_81 = '\x05';
  local_98 = (void *)CONCAT26(local_98._6_2_,0x7865646e69);
  PrintableArray::push_column_header(aPStack_80,0,(string *)&local_98);
  if (cStack_81 < '\0') {
    operator_delete(local_98);
  }
  cStack_81 = '\x04';
  local_98 = (void *)CONCAT35(local_98._5_3_,0x656d616e);
  PrintableArray::push_column_header(aPStack_80,1,(string *)&local_98);
  if (cStack_81 < '\0') {
    operator_delete(local_98);
  }
  cStack_81 = '\x05';
  local_98 = (void *)CONCAT26(local_98._6_2_,0x65756c6176);
  PrintableArray::push_column_header(aPStack_80,2,(string *)&local_98);
  if (cStack_81 < '\0') {
    operator_delete(local_98);
    local_9c = 0;
    piVar3 = extraout_x1_00;
    if (*(long *)(param_1 + 8) == *(long *)param_1) goto LAB_00560850;
  }
  else {
    local_9c = 0;
    piVar3 = extraout_x1;
    if (*(long *)(param_1 + 8) == *(long *)param_1) goto LAB_00560850;
  }
  local_9c = 0;
  uVar4 = 0;
  do {
    boost::lexical_cast<std::string,int>((boost *)&local_9c,piVar3);
    PrintableArray::push_value(aPStack_80,0,(int)uVar4,(string *)&local_98);
    if (cStack_81 < '\0') {
      operator_delete(local_98);
    }
    iVar1 = local_9c;
    (**(code **)(*(long *)this + 0x20))(&local_98,this,local_9c);
    PrintableArray::push_value(aPStack_80,1,iVar1,(string *)&local_98);
    if (cStack_81 < '\0') {
      operator_delete(local_98);
    }
    iVar1 = local_9c;
    local_98 = (void *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    cStack_81 = '\0';
    uVar4 = boost::detail::lexical_converter_impl<std::string,double>::try_convert
                      ((double *)(*(long *)param_1 + (long)local_9c * 8),(string *)&local_98);
    if ((uVar4 & 1) == 0) {
      std::bad_cast::bad_cast((bad_cast *)&local_38);
      local_38 = PTR_vtable_00bf8478 + 0x10;
      boost::throw_exception<boost::bad_lexical_cast>((bad_lexical_cast *)&local_38);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x560978);
      (*pcVar2)();
    }
    PrintableArray::push_value(aPStack_80,2,iVar1,(string *)&local_98);
    piVar3 = extraout_x1_01;
    if (cStack_81 < '\0') {
      operator_delete(local_98);
      piVar3 = extraout_x1_02;
    }
    uVar4 = (long)local_9c + 1;
    local_9c = (int)uVar4;
  } while (uVar4 < (std::uint64_t)(*(long *)(param_1 + 8) - *(long *)param_1 >> 3));
LAB_00560850:
  PrintableArray::string_representation(aPStack_80);
  PrintableArray::~PrintableArray(aPStack_80);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1216937-1217045 @ 005609d8 */
void common::FeatureExtractor::string_representation(vector *param_1)

{
  std::uint64_t uVar1;
  long lVar2;
  code *pcVar3;
  vector *pvVar4;
  vector *extraout_x0;
  long *in_x1;
  std::uint64_t in_x8;
  std::uint64_t uVar5;
  vector *pvVar6;
  vector *pvVar7;
  size_t sVar8;
  vector *pvVar9;
  long lVar10;
  long lVar11;
  std::uint64_t uVar12;
  vector *pvVar13;
  double dVar14;
  vector *local_88;
  vector *local_80;
  vector *local_78;
  
  local_88 = (vector *)0x0;
  local_80 = (vector *)0x0;
  local_78 = (vector *)0x0;
  lVar10 = *in_x1;
  lVar11 = in_x1[1];
  lVar2 = lVar11 - lVar10;
  pvVar4 = param_1;
  pvVar6 = local_78;
  if (lVar2 != 0) {
    if ((std::uint64_t)(lVar2 >> 2) >> 0x3d != 0) {
      std::throw_length_error((char *)param_1);
LAB_00560b90:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x560b94);
      (*pcVar3)();
    }
    local_88 = operator_new(lVar2 * 2);
    pvVar4 = local_88;
    pvVar6 = local_88 + (lVar2 >> 2) * 8;
  }
  local_80 = local_88;
  local_78 = pvVar6;
  if (lVar11 != lVar10) {
    uVar12 = 0;
    pvVar7 = local_88;
    pvVar13 = local_88;
    do {
      while (dVar14 = (double)(long)*(int *)(lVar10 + uVar12 * 4), pvVar7 < pvVar6) {
        local_80 = pvVar7 + 8;
        *(double *)pvVar7 = dVar14;
        uVar12 = uVar12 + 1;
        pvVar7 = local_80;
        if ((std::uint64_t)(lVar11 - lVar10 >> 2) <= uVar12) goto LAB_00560b34;
      }
      sVar8 = (long)pvVar7 - (long)pvVar13;
      uVar1 = ((long)sVar8 >> 3) + 1;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      uVar5 = (long)pvVar6 - (long)pvVar13 >> 2;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (0xffffffffffffffe < (std::uint64_t)((long)pvVar6 - (long)pvVar13 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        pvVar9 = (vector *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
          std::throw_length_error((char *)pvVar4);
          goto LAB_00560b90;
        }
        pvVar4 = operator_new(uVar1 << 3);
        pvVar9 = pvVar4;
      }
      pvVar6 = pvVar9 + uVar1 * 8;
      pvVar7 = pvVar9 + ((long)sVar8 >> 3) * 8 + 8;
      *(double *)(pvVar9 + ((long)sVar8 >> 3) * 8) = dVar14;
      if (0 < (long)sVar8) {
        pvVar4 = _memcpy(pvVar9,pvVar13,sVar8);
      }
      local_88 = pvVar9;
      local_80 = pvVar7;
      local_78 = pvVar6;
      if (pvVar13 != (vector *)0x0) {
        operator_delete(pvVar13);
        lVar10 = *in_x1;
        lVar11 = in_x1[1];
        pvVar4 = extraout_x0;
      }
      uVar12 = uVar12 + 1;
      pvVar13 = pvVar9;
    } while (uVar12 < (std::uint64_t)(lVar11 - lVar10 >> 2));
  }
LAB_00560b34:
  (**(code **)(*(long *)param_1 + 0x28))(in_x8,param_1,&local_88);
  if (local_88 != (vector *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217055-1217125 @ 00560bc4 */
void 
common::FeatureExtractor::explain(FeatureExtractor *this,path *param_1,vector *param_2)

{
  char ****ppppcVar1;
  string *psVar2;
  ostream *poVar3;
  long *plVar4;
  char *local_1b8;
  std::uint64_t local_1b0;
  long lStack_1a8;
  void *local_1a0 [2];
  char local_189;
  char ***local_188;
  std::uint64_t uStack_180;
  byte local_171;
  path apStack_170 [16];
  ostream aoStack_160 [8];
  stream_buffer<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>,boost::iostreams::seekable>
  asStack_158 [136];
  ios aiStack_d0 [152];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
  local_1b8 = operator_new(0x30);
  lStack_1a8 = -0x7fffffffffffffd0;
  local_1b0 = 0x21;
  builtin_strncpy(local_1b8,"feature_string_represnetation.txt",0x22);
  std::string::string((string *)&local_188,(string *)param_1);
  psVar2 = (string *)boost::filesystem::path::operator/=((path *)&local_188,(path *)&local_1b8);
  std::string::string((string *)local_1a0,psVar2);
  if ((char)local_171 < '\0') {
    operator_delete(local_188);
  }
  boost::iostreams::
  stream<boost::iostreams::easy_file_sink<char>,std::char_traits<char>,std::allocator<char>>::
  stream<boost::filesystem::path>(apStack_170,(type *)local_1a0);
  if (local_189 < '\0') {
    operator_delete(local_1a0[0]);
  }
  if (lStack_1a8 < 0) {
    operator_delete(local_1b8);
  }
  (**(code **)(*(long *)this + 0x28))(&local_188,this,param_2);
  ppppcVar1 = (char ****)local_188;
  if (-1 < (char)local_171) {
    uStack_180 = (std::uint64_t)local_171;
    ppppcVar1 = &local_188;
  }
  poVar3 = std::__put_character_sequence<char,std::char_traits<char>>
                     (aoStack_160,(char *)ppppcVar1,uStack_180);
  std::ios_base::getloc();
  plVar4 = (long *)std::locale::use_facet((id *)local_1a0);
  (**(code **)(*plVar4 + 0x38))(plVar4,10);
  std::locale::~locale((locale *)local_1a0);
  std::ostream::put((char)poVar3);
  std::ostream::flush();
  if ((char)local_171 < '\0') {
    operator_delete(local_188);
  }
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217135-1217144 @ 00560e34 */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217153-1217164 @ 00560e80 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217173-1217180 @ 00560eac */
void  std::stringbuf::seekpos(stringbuf *this,long param_2,std::uint64_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00560ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,*(std::uint64_t *)(param_2 + 0x80),0,param_3);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217189-1217194 @ 00560ec4 */
void  common::GreyLevelImage_4::~GreyLevelImage_4(GreyLevelImage_4 *this)

{
  common::BasicImage::~BasicImage((BasicImage *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217203-1217214 @ 00560ec8 */
void  common::GreyLevelImage_4::~GreyLevelImage_4(GreyLevelImage_4 *this)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (GreyLevelImage_4)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217223-1217231 @ 00560ecc */
void  common::GreyLevelImage_4::~GreyLevelImage_4(GreyLevelImage_4 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)common::BasicImage::~BasicImage((BasicImage *)this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217240-1217272 @ 00560ee0 */
GreyLevelImage_4 * 
common::GreyLevelImage_4::GreyLevelImage_4(GreyLevelImage_4 *this,Image *param_1)

{
  int iVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  uVar3 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  uVar5 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  common::BasicImage::BasicImage((BasicImage *)this,uVar2,uVar3,2,uVar4,uVar5);
  *(std::uint8_t ***)this = &PTR__GreyLevelImage_00c205d0;
  (**(code **)(*(long *)param_1 + 0x10))(param_1);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 3) {
    common::BasicImage::create_grey_level_from_rgb((BasicImage *)this,param_1);
  }
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::create_grey_level_from_binary((BasicImage *)this,param_1);
  }
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 2) {
    common::BasicImage::reset((BasicImage *)this,param_1);
  }
  (**(code **)(*(long *)param_1 + 0x38))(param_1);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217281-1217313 @ 00561040 */
GreyLevelImage_4 * 
common::GreyLevelImage_4::GreyLevelImage_4(GreyLevelImage_4 *this,Image *param_1)

{
  int iVar1;
  std::uint64_t uVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  uVar3 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  uVar4 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  uVar5 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  common::BasicImage::BasicImage((BasicImage *)this,uVar2,uVar3,2,uVar4,uVar5);
  *(std::uint8_t ***)this = &PTR__GreyLevelImage_00c205d0;
  (**(code **)(*(long *)param_1 + 0x10))(param_1);
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 3) {
    common::BasicImage::create_grey_level_from_rgb((BasicImage *)this,param_1);
  }
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::create_grey_level_from_binary((BasicImage *)this,param_1);
  }
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 2) {
    common::BasicImage::reset((BasicImage *)this,param_1);
  }
  (**(code **)(*(long *)param_1 + 0x38))(param_1);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217323-1217358 @ 00561044 */
GreyLevelImage_4 * 
common::GreyLevelImage_4::GreyLevelImage_4
          (GreyLevelImage_4 *this,Image *param_1,prepro_functions *param_2,int param_3,bool param_4)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  code *pcVar8;
  Image *local_60;
  std::uint32_t local_58;
  
  uVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  uVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  uVar6 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  uVar7 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  common::BasicImage::BasicImage((BasicImage *)this,uVar4,uVar5,2,uVar6,uVar7);
  *(std::uint8_t ***)this = &PTR__GreyLevelImage_00c205d0;
  local_58 = 0;
  pcVar8 = *(code **)(param_2 + 0x120);
  uVar1 = *(std::uint32_t *)(this + 0x24);
  local_60 = param_1;
  iVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  iVar3 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  if (iVar2 <= iVar3) {
    iVar3 = iVar2;
  }
  (*pcVar8)(param_3 & 0xff,get_line_of_image,&local_60,0,3,uVar1,iVar3,0,
            *(std::uint32_t *)(this + 0x24),*(std::uint32_t *)(this + 0x20),*(std::uint64_t *)(this + 8),
            *(std::uint32_t *)(this + 0x10),param_4);
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217367-1217384 @ 005611a8 */
std::uint64_t common::get_line_of_image(void *param_1,int param_2,std::uint8_t *param_3)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)((long)param_1 + 8) + 1;
  }
  *(int *)((long)param_1 + 8) = iVar1;
  plVar3 = *(long **)param_1;
  pvVar2 = (void *)(**(code **)(*plVar3 + 0x40))(plVar3);
  iVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  _memcpy(param_3,pvVar2,(long)iVar1);
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217394-1217401 @ 00561218 */
void 
common::GreyLevelImage_4::GreyLevelImage_4
          (GreyLevelImage_4 *this,Image *param_1,prepro_functions *param_2,int param_3,bool param_4)

{
  GreyLevelImage_4(this,param_1,param_2,param_3,param_4);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217410-1217414 @ 0056121c */
void  common::Image::~Image(Image *this)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217423-1217431 @ 00561220 */
void  common::Image::~Image(Image *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x561224);
  (*pcVar1)();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217440-1217448 @ 00561224 */
void  common::Image::~Image(Image *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x561228);
  (*pcVar1)();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217457-1217466 @ 00561228 */
void common::Image::swap(Image *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "Function Swap can not works on image of type different from BasicImage.";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217475-1217479 @ 00561254 */
std::uint64_t common::Image::get_indent(void)

{
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217488-1217515 @ 0056125c */
std::uint64_t  common::Image::get_number_of_bands(Image *this,int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if (iVar1 == 1) {
    return 0;
  }
  iVar1 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar1 != 2) {
    iVar1 = (**(code **)(*(long *)this + 0x38))(this);
    if (iVar1 == 3) {
      iVar1 = 3;
    }
    else {
      iVar1 = (**(code **)(*(long *)this + 0x38))(this);
      if (iVar1 != 4) {
        return 0;
      }
      iVar1 = 4;
    }
    *param_1 = iVar1;
    return 1;
  }
  *param_1 = 1;
  return 1;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217524-1217724 @ 00561310 */
long  common::Image::nb_black_pixels(Image *this)

{
  std::uint32_t uVar1;
  std::uint64_t uVar2;
  std::uint32_t uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  char *pcVar16;
  char *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  long lVar20;
  byte *pbVar21;
  long lVar23;
  std::uint64_t uVar24;
  std::uint64_t uVar25;
  long lVar26;
  std::uint64_t uVar27;
  byte *pbVar22;
  
  iVar9 = (**(code **)(*(long *)this + 0x38))();
  if (iVar9 == 1) {
    iVar10 = (**(code **)(*(long *)this + 0x18))(this);
    iVar11 = (**(code **)(*(long *)this + 0x10))(this);
    iVar12 = (**(code **)(*(long *)this + 0x48))(this);
    iVar13 = (**(code **)(*(long *)this + 0x18))(this);
    iVar9 = iVar12 + 7;
    if (-1 < iVar12) {
      iVar9 = iVar12;
    }
    iVar7 = iVar12 % 8;
    iVar14 = (**(code **)(*(long *)this + 0x18))(this);
    if (0 < iVar11) {
      iVar8 = (iVar14 - (8 - iVar7)) % 8;
      iVar14 = 8 - (iVar7 + iVar10);
      if (7 < iVar7 + iVar10) {
        iVar14 = 0;
      }
      uVar1 = iVar13 + iVar12;
      uVar3 = uVar1 + 7;
      if (-1 < (int)uVar1) {
        uVar3 = uVar1;
      }
      lVar20 = (long)((std::uint64_t)uVar3 << 0x20) >> 0x23;
      uVar27 = (std::uint64_t)(iVar9 >> 3);
      uVar2 = ~uVar27 + lVar20;
      uVar24 = uVar2 & 0xfffffffffffffffe;
      lVar26 = 0;
      iVar9 = 0;
      if (8 - iVar7 < iVar10 && iVar8 != 0) {
        bVar4 = mask_n_zeros_left[iVar7];
        bVar5 = mask_n_zeros_right[iVar14];
        bVar6 = mask_n_zeros_right[8 - (long)iVar8];
        do {
          lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar9);
          pbVar18 = (byte *)(lVar15 + lVar20);
          pbVar19 = (byte *)(lVar15 + uVar27) + 1;
          lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)
                                         [bVar4 & *(byte *)(lVar15 + uVar27) & bVar5];
          if (pbVar19 < pbVar18) {
            pbVar22 = pbVar19;
            if (1 < uVar2) {
              lVar23 = 0;
              pbVar22 = (byte *)(lVar15 + uVar27 + 2);
              uVar25 = uVar24;
              do {
                lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[pbVar22[-1]];
                lVar23 = lVar23 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[*pbVar22];
                uVar25 = uVar25 - 2;
                pbVar22 = pbVar22 + 2;
              } while (uVar25 != 0);
              lVar26 = lVar23 + lVar26;
              pbVar22 = pbVar19 + uVar24;
              pbVar19 = pbVar18;
              if (uVar2 == uVar24) goto LAB_00561644;
            }
            do {
              pbVar21 = pbVar22 + 1;
              lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[*pbVar22];
              pbVar22 = pbVar21;
              pbVar19 = pbVar18;
            } while (pbVar18 != pbVar21);
          }
LAB_00561644:
          lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[bVar6 & *pbVar19];
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar11) {
            return lVar26;
          }
        } while( true );
      }
      bVar4 = mask_n_zeros_left[iVar7];
      bVar5 = mask_n_zeros_right[iVar14];
      do {
        lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar9);
        pbVar18 = (byte *)(lVar15 + uVar27) + 1;
        lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)
                                       [bVar4 & *(byte *)(lVar15 + uVar27) & bVar5];
        if (pbVar18 < (byte *)(lVar15 + lVar20)) {
          if (1 < uVar2) {
            lVar23 = 0;
            pbVar19 = (byte *)(lVar15 + uVar27 + 2);
            uVar25 = uVar24;
            do {
              lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[pbVar19[-1]];
              lVar23 = lVar23 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[*pbVar19];
              uVar25 = uVar25 - 2;
              pbVar19 = pbVar19 + 2;
            } while (uVar25 != 0);
            lVar26 = lVar23 + lVar26;
            pbVar18 = pbVar18 + uVar24;
            if (uVar2 == uVar24) goto LAB_00561468;
          }
          do {
            pbVar19 = pbVar18 + 1;
            lVar26 = lVar26 + (std::uint64_t)(byte)(&nb_black_pixels_one_byte)[*pbVar18];
            pbVar18 = pbVar19;
          } while ((byte *)(lVar15 + lVar20) != pbVar19);
        }
LAB_00561468:
        iVar9 = iVar9 + 1;
        if (iVar9 == iVar11) {
          return lVar26;
        }
      } while( true );
    }
  }
  else {
    iVar9 = (**(code **)(*(long *)this + 0x38))(this);
    if (iVar9 == 2) {
      iVar9 = (**(code **)(*(long *)this + 0x20))(this);
      iVar10 = (**(code **)(*(long *)this + 0x10))(this);
      if (0 < iVar10) {
        if (0 < iVar9) {
          iVar10 = 0;
          lVar26 = 0;
          uVar2 = (std::uint64_t)(iVar9 - 1U) + 1;
          uVar24 = uVar2 & 0x1fffffffe;
          do {
            pcVar16 = (char *)(**(code **)(*(long *)this + 0x40))(this,iVar10);
            if (iVar9 - 1U == 0) {
              iVar11 = 0;
              pcVar17 = pcVar16;
LAB_005615f0:
              iVar11 = iVar9 - iVar11;
              do {
                if (*pcVar17 == '\0') {
                  lVar26 = lVar26 + 1;
                }
                iVar11 = iVar11 + -1;
                pcVar17 = pcVar17 + 1;
              } while (iVar11 != 0);
            }
            else {
              lVar20 = 0;
              pcVar17 = pcVar16 + uVar24;
              pcVar16 = pcVar16 + 1;
              uVar27 = uVar24;
              do {
                if (pcVar16[-1] == '\0') {
                  lVar26 = lVar26 + 1;
                }
                if (*pcVar16 == '\0') {
                  lVar20 = lVar20 + 1;
                }
                uVar27 = uVar27 - 2;
                pcVar16 = pcVar16 + 2;
              } while (uVar27 != 0);
              lVar26 = lVar20 + lVar26;
              iVar11 = (int)uVar24;
              if (uVar2 != uVar24) goto LAB_005615f0;
            }
            iVar10 = iVar10 + 1;
            iVar11 = (**(code **)(*(long *)this + 0x10))(this);
            if (iVar11 <= iVar10) {
              return lVar26;
            }
          } while( true );
        }
        iVar9 = 0;
        do {
          (**(code **)(*(long *)this + 0x40))(this,iVar9);
          iVar9 = iVar9 + 1;
          iVar10 = (**(code **)(*(long *)this + 0x10))(this);
        } while (iVar9 < iVar10);
      }
    }
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217733-1217791 @ 00561758 */
long  common::Image::slow_nb_black_pixels(Image *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*(long *)this + 0x10))(this);
    if (0 < iVar1) {
      iVar1 = 0;
      lVar4 = 0;
      do {
        iVar2 = (**(code **)(*(long *)this + 0x18))(this);
        if (0 < iVar2) {
          iVar2 = 0;
          do {
            iVar3 = (**(code **)(*(long *)this + 0x58))(this,iVar2,iVar1);
            if (iVar3 == 1) {
              lVar4 = lVar4 + 1;
            }
            iVar2 = iVar2 + 1;
            iVar3 = (**(code **)(*(long *)this + 0x18))(this);
          } while (iVar2 < iVar3);
        }
        iVar1 = iVar1 + 1;
        iVar2 = (**(code **)(*(long *)this + 0x10))(this);
      } while (iVar1 < iVar2);
      return lVar4;
    }
  }
  else {
    iVar1 = (**(code **)(*(long *)this + 0x38))(this);
    if ((iVar1 == 2) && (iVar1 = (**(code **)(*(long *)this + 0x10))(this), 0 < iVar1)) {
      iVar1 = 0;
      lVar4 = 0;
      do {
        iVar2 = (**(code **)(*(long *)this + 0x18))(this);
        if (0 < iVar2) {
          iVar2 = 0;
          do {
            iVar3 = (**(code **)(*(long *)this + 0x58))(this,iVar2,iVar1);
            if (iVar3 == 0) {
              lVar4 = lVar4 + 1;
            }
            iVar2 = iVar2 + 1;
            iVar3 = (**(code **)(*(long *)this + 0x18))(this);
          } while (iVar2 < iVar3);
        }
        iVar1 = iVar1 + 1;
        iVar2 = (**(code **)(*(long *)this + 0x10))(this);
      } while (iVar1 < iVar2);
      return lVar4;
    }
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217800-1217823 @ 005618e4 */
Image32_32 *  common::Image32_32::Image32_32(Image32_32 *this)

{
  std::uint64_t *puVar1;
  long lVar2;
  
  puVar1 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar1 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar1 + 0x34) = 2;
  puVar1[4] = 0x2000000020;
  *(std::uint32_t *)(puVar1 + 5) = 0x20;
  *(std::uint32_t *)(puVar1 + 2) = 0x400;
  lVar2 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar2;
  if (lVar2 != 0) {
    *(long *)(this + 0x18) = lVar2;
    this[0x38] = (Image32_32)0x1;
    return this;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217832-1217853 @ 00561990 */
void  common::Image32_32::initialize(Image32_32 *this)

{
  long lVar1;
  std::uint64_t *puVar2;
  
  *(std::uint32_t *)(this + 0x34) = 2;
  *(std::uint64_t *)(this + 0x20) = 0x2000000020;
  *(std::uint32_t *)(this + 0x28) = 0x20;
  *(std::uint32_t *)(this + 0x10) = 0x400;
  lVar1 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar1;
  if (lVar1 != 0) {
    *(long *)(this + 0x18) = lVar1;
    this[0x38] = (Image32_32)0x1;
    return;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217862-1217885 @ 00561a0c */
Image32_32 *  common::Image32_32::Image32_32(Image32_32 *this)

{
  std::uint64_t *puVar1;
  long lVar2;
  
  puVar1 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar1 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar1 + 0x34) = 2;
  puVar1[4] = 0x2000000020;
  *(std::uint32_t *)(puVar1 + 5) = 0x20;
  *(std::uint32_t *)(puVar1 + 2) = 0x400;
  lVar2 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar2;
  if (lVar2 != 0) {
    *(long *)(this + 0x18) = lVar2;
    this[0x38] = (Image32_32)0x1;
    return this;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217894-1217939 @ 00561ab8 */
Image32_32 * 
common::Image32_32::Image32_32
          (Image32_32 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_80 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x2000000020;
  *(std::uint32_t *)(puVar2 + 5) = 0x20;
  *(std::uint32_t *)(puVar2 + 2) = 0x400;
  lVar3 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image32_32)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_80);
    common::BasicImage::create_grey_level_from_binary(aBStack_80,(Image *)param_1);
    resized_image_bilinear(this,aBStack_80,param_2,param_3,param_4,param_5);
    common::BasicImage::~BasicImage(aBStack_80);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 32 x 32 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1217950-1219559 @ 00561c54 */
void 
common::Image32_32::resized_image_bilinear
          (Image32_32 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  std::uint64_t *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  std::uint32_t uVar11;
  std::uint32_t uVar12;
  std::uint64_t uVar13;
  vector *pvVar14;
  void *pvVar15;
  long *plVar16;
  std::uint32_t uVar17;
  std::uint32_t uVar18;
  std::uint32_t uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  int iVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  std::uint8_t auVar34 [16];
  std::uint8_t auVar35 [16];
  std::uint8_t auVar36 [16];
  std::uint8_t auVar37 [16];
  std::uint8_t auVar38 [16];
  std::uint8_t auVar39 [16];
  std::uint8_t auVar40 [16];
  std::uint8_t auVar41 [16];
  std::uint8_t auVar42 [16];
  std::uint8_t auVar43 [16];
  std::uint8_t auVar44 [16];
  std::uint8_t auVar45 [16];
  std::uint8_t auVar46 [16];
  std::uint8_t auVar47 [16];
  std::uint8_t auVar48 [16];
  std::uint8_t auVar49 [16];
  long *local_240;
  long *local_220;
  long *plStack_218;
  int local_210;
  int iStack_20c;
  int iStack_208;
  int iStack_204;
  int local_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int local_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int local_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int local_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int local_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int local_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int local_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int local_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int local_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int local_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int local_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  std::uint64_t local_120;
  std::uint64_t uStack_118;
  int local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int local_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  std::uint64_t local_a0;
  std::uint64_t uStack_98;
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_00bf86c0;
  iVar10 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
  uVar11 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  uVar12 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if ((int)(uVar12 | uVar11) < 0) {
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_90) {
      _memset(*(void **)(this + 8),0xff,(long)*(int *)(this + 0x10));
      return;
    }
  }
  else {
    lVar23 = 0;
    plVar16 = (long *)0x0;
    local_240 = (long *)0x0;
    lVar20 = *(long *)(param_1 + 8);
    lVar24 = *(long *)(this + 8);
    dVar27 = param_2 * 32.0;
    dVar28 = (param_3 - param_2) + -1.0;
    dVar30 = dVar27 + dVar28 * 2.5;
    dVar31 = dVar27 + dVar28 * 3.5;
    dVar32 = dVar27 + dVar28 * 0.5;
    dVar33 = dVar27 + dVar28 * 1.5;
    local_210 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_20c = (int)(long)(double)(long)(dVar33 * 0.03125);
    iStack_208 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_204 = (int)(long)(double)(long)(dVar31 * 0.03125);
    auVar36._0_8_ = (long)(local_210 << 5);
    auVar36._8_8_ = (long)(iStack_20c << 5);
    auVar37 = NEON_scvtf(auVar36,8);
    auVar34._0_8_ = (long)(iStack_208 << 5);
    auVar34._8_8_ = (long)(iStack_204 << 5);
    auVar35 = NEON_scvtf(auVar34,8);
    local_110 = (int)(long)(dVar32 - auVar37._0_8_);
    iStack_10c = (int)(long)(dVar33 - auVar37._8_8_);
    iStack_108 = (int)(long)(dVar30 - auVar35._0_8_);
    iStack_104 = (int)(long)(dVar31 - auVar35._8_8_);
    local_190 = 0x20 - local_110;
    iStack_18c = 0x20 - iStack_10c;
    iStack_188 = 0x20 - iStack_108;
    iStack_184 = 0x20 - iStack_104;
    dVar32 = dVar27 + dVar28 * 6.5;
    dVar33 = dVar27 + dVar28 * 7.5;
    dVar30 = dVar27 + dVar28 * 4.5;
    dVar31 = dVar27 + dVar28 * 5.5;
    local_200 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1fc = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1f8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1f4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar44._0_8_ = (long)(local_200 << 5);
    auVar44._8_8_ = (long)(iStack_1fc << 5);
    auVar37 = NEON_scvtf(auVar44,8);
    auVar38._0_8_ = (long)(iStack_1f8 << 5);
    auVar38._8_8_ = (long)(iStack_1f4 << 5);
    auVar35 = NEON_scvtf(auVar38,8);
    local_100 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_fc = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_f8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_f4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_180 = 0x20 - local_100;
    iStack_17c = 0x20 - iStack_fc;
    iStack_178 = 0x20 - iStack_f8;
    iStack_174 = 0x20 - iStack_f4;
    dVar32 = dVar27 + dVar28 * 10.5;
    dVar33 = dVar27 + dVar28 * 11.5;
    dVar30 = dVar27 + dVar28 * 8.5;
    dVar31 = dVar27 + dVar28 * 9.5;
    local_1f0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1ec = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1e8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1e4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar45._0_8_ = (long)(local_1f0 << 5);
    auVar45._8_8_ = (long)(iStack_1ec << 5);
    auVar37 = NEON_scvtf(auVar45,8);
    auVar39._0_8_ = (long)(iStack_1e8 << 5);
    auVar39._8_8_ = (long)(iStack_1e4 << 5);
    auVar35 = NEON_scvtf(auVar39,8);
    local_f0 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_ec = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_e8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_e4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_170 = 0x20 - local_f0;
    iStack_16c = 0x20 - iStack_ec;
    iStack_168 = 0x20 - iStack_e8;
    iStack_164 = 0x20 - iStack_e4;
    dVar32 = dVar27 + dVar28 * 14.5;
    dVar33 = dVar27 + dVar28 * 15.5;
    dVar30 = dVar27 + dVar28 * 12.5;
    dVar31 = dVar27 + dVar28 * 13.5;
    local_1e0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1dc = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1d8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1d4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar46._0_8_ = (long)(local_1e0 << 5);
    auVar46._8_8_ = (long)(iStack_1dc << 5);
    auVar37 = NEON_scvtf(auVar46,8);
    auVar40._0_8_ = (long)(iStack_1d8 << 5);
    auVar40._8_8_ = (long)(iStack_1d4 << 5);
    auVar35 = NEON_scvtf(auVar40,8);
    local_e0 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_dc = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_d8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_d4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_160 = 0x20 - local_e0;
    iStack_15c = 0x20 - iStack_dc;
    iStack_158 = 0x20 - iStack_d8;
    iStack_154 = 0x20 - iStack_d4;
    dVar32 = dVar27 + dVar28 * 18.5;
    dVar33 = dVar27 + dVar28 * 19.5;
    dVar30 = dVar27 + dVar28 * 16.5;
    dVar31 = dVar27 + dVar28 * 17.5;
    local_1d0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1cc = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1c8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1c4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar47._0_8_ = (long)(local_1d0 << 5);
    auVar47._8_8_ = (long)(iStack_1cc << 5);
    auVar37 = NEON_scvtf(auVar47,8);
    auVar41._0_8_ = (long)(iStack_1c8 << 5);
    auVar41._8_8_ = (long)(iStack_1c4 << 5);
    auVar35 = NEON_scvtf(auVar41,8);
    local_d0 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_cc = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_c8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_c4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_150 = 0x20 - local_d0;
    iStack_14c = 0x20 - iStack_cc;
    iStack_148 = 0x20 - iStack_c8;
    iStack_144 = 0x20 - iStack_c4;
    dVar32 = dVar27 + dVar28 * 22.5;
    dVar33 = dVar27 + dVar28 * 23.5;
    dVar30 = dVar27 + dVar28 * 20.5;
    dVar31 = dVar27 + dVar28 * 21.5;
    local_1c0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1bc = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1b8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1b4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar48._0_8_ = (long)(local_1c0 << 5);
    auVar48._8_8_ = (long)(iStack_1bc << 5);
    auVar37 = NEON_scvtf(auVar48,8);
    auVar42._0_8_ = (long)(iStack_1b8 << 5);
    auVar42._8_8_ = (long)(iStack_1b4 << 5);
    auVar35 = NEON_scvtf(auVar42,8);
    local_c0 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_bc = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_b8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_b4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_140 = 0x20 - local_c0;
    iStack_13c = 0x20 - iStack_bc;
    iStack_138 = 0x20 - iStack_b8;
    iStack_134 = 0x20 - iStack_b4;
    dVar32 = dVar27 + dVar28 * 26.5;
    dVar33 = dVar27 + dVar28 * 27.5;
    dVar30 = dVar27 + dVar28 * 24.5;
    dVar31 = dVar27 + dVar28 * 25.5;
    local_1b0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_1ac = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_1a8 = (int)(long)(double)(long)(dVar32 * 0.03125);
    iStack_1a4 = (int)(long)(double)(long)(dVar33 * 0.03125);
    auVar49._0_8_ = (long)(local_1b0 << 5);
    auVar49._8_8_ = (long)(iStack_1ac << 5);
    auVar37 = NEON_scvtf(auVar49,8);
    auVar43._0_8_ = (long)(iStack_1a8 << 5);
    auVar43._8_8_ = (long)(iStack_1a4 << 5);
    auVar35 = NEON_scvtf(auVar43,8);
    local_b0 = (int)(long)(dVar30 - auVar37._0_8_);
    iStack_ac = (int)(long)(dVar31 - auVar37._8_8_);
    iStack_a8 = (int)(long)(dVar32 - auVar35._0_8_);
    iStack_a4 = (int)(long)(dVar33 - auVar35._8_8_);
    local_130 = 0x20 - local_b0;
    iStack_12c = 0x20 - iStack_ac;
    iStack_128 = 0x20 - iStack_a8;
    iStack_124 = 0x20 - iStack_a4;
    dVar31 = dVar27 + dVar28 * 30.5;
    dVar32 = dVar27 + dVar28 * 31.5;
    dVar30 = dVar27 + dVar28 * 28.5;
    dVar27 = dVar27 + dVar28 * 29.5;
    local_1a0 = (int)(long)(double)(long)(dVar30 * 0.03125);
    iStack_19c = (int)(long)(double)(long)(dVar27 * 0.03125);
    iStack_198 = (int)(long)(double)(long)(dVar31 * 0.03125);
    iStack_194 = (int)(long)(double)(long)(dVar32 * 0.03125);
    auVar37._0_8_ = (long)(local_1a0 << 5);
    auVar37._8_8_ = (long)(iStack_19c << 5);
    auVar37 = NEON_scvtf(auVar37,8);
    auVar35._0_8_ = (long)(iStack_198 << 5);
    auVar35._8_8_ = (long)(iStack_194 << 5);
    auVar35 = NEON_scvtf(auVar35,8);
    iVar4 = (int)(long)(dVar30 - auVar37._0_8_);
    iVar9 = (int)(long)(dVar27 - auVar37._8_8_);
    local_a0 = CONCAT44(iVar9,iVar4);
    iVar26 = (int)(long)(dVar31 - auVar35._0_8_);
    iVar29 = (int)(long)(dVar32 - auVar35._8_8_);
    uStack_98 = CONCAT44(iVar29,iVar26);
    local_120 = CONCAT44(0x20 - iVar9,0x20 - iVar4);
    uStack_118 = CONCAT44(0x20 - iVar29,0x20 - iVar26);
    dVar30 = (param_5 - param_4) + -1.0;
    dVar27 = param_4 * 32.0 + dVar30 * 0.5;
    uVar13 = (std::uint64_t)iVar10;
    iVar4 = iVar10 + -1;
    do {
      uVar7 = uRam0000000000c49258;
      uVar6 = _DAT_00c49250;
      uVar5 = _thirtyTwoWhitePixels_;
      puVar1 = (std::uint64_t *)(lVar24 + lVar23);
      iVar26 = (int)(dVar27 * 0.03125);
      if (iVar26 < -1 || (int)uVar12 < iVar26) {
        puVar1[1] = uRam0000000000c49248;
        *puVar1 = uVar5;
        puVar1[3] = uVar7;
        puVar1[2] = uVar6;
      }
      else {
        lVar22 = (long)iVar26;
        lVar25 = lVar20 + (lVar22 + 1) * uVar13;
        if (iVar26 < 0) {
          if (plVar16 == (long *)0x0) {
            pvVar14 = operator_new(0x18);
            *(std::uint64_t *)pvVar14 = 0;
            *(std::uint64_t *)(pvVar14 + 8) = 0;
            *(std::uint64_t *)(pvVar14 + 0x10) = 0;
            if (iVar10 != 0) {
              if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              pvVar15 = operator_new(uVar13);
              *(void **)pvVar14 = pvVar15;
              *(std::uint64_t *)(pvVar14 + 0x10) = (long)pvVar15 + uVar13;
              _memset(pvVar15,0xff,uVar13);
              *(std::uint64_t *)(pvVar14 + 8) = (long)pvVar15 + uVar13;
            }
            boost::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
            shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                       &local_220,pvVar14);
            plVar8 = plStack_218;
            plVar16 = local_220;
            local_220 = (long *)0x0;
            plStack_218 = local_240;
            if (local_240 != (long *)0x0) {
              LOAcquire();
              iVar9 = (int)local_240[1];
              *(int *)(local_240 + 1) = iVar9 + -1;
              LORelease();
              if (iVar9 == 1) {
                (**(code **)(*local_240 + 0x10))(local_240);
                LOAcquire();
                iVar9 = *(int *)((long)local_240 + 0xc);
                *(int *)((long)local_240 + 0xc) = iVar9 + -1;
                LORelease();
                if (iVar9 == 1) {
                  (**(code **)(*local_240 + 0x18))(local_240);
                }
              }
            }
            local_240 = plVar8;
          }
          lVar21 = *plVar16;
        }
        else {
          lVar21 = lVar20 + uVar13 * lVar22;
          if ((long)(int)uVar12 + -1 <= lVar22) {
            if (plVar16 == (long *)0x0) {
              pvVar14 = operator_new(0x18);
              *(std::uint64_t *)pvVar14 = 0;
              *(std::uint64_t *)(pvVar14 + 8) = 0;
              *(std::uint64_t *)(pvVar14 + 0x10) = 0;
              if (iVar10 != 0) {
                if (iVar10 < 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::throw_length_error();
                }
                pvVar15 = operator_new(uVar13);
                *(void **)pvVar14 = pvVar15;
                *(std::uint64_t *)(pvVar14 + 0x10) = (long)pvVar15 + uVar13;
                _memset(pvVar15,0xff,uVar13);
                *(std::uint64_t *)(pvVar14 + 8) = (long)pvVar15 + uVar13;
              }
              boost::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
              shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                         &local_220,pvVar14);
              plVar8 = plStack_218;
              plVar16 = local_220;
              local_220 = (long *)0x0;
              plStack_218 = local_240;
              if (local_240 != (long *)0x0) {
                LOAcquire();
                iVar9 = (int)local_240[1];
                *(int *)(local_240 + 1) = iVar9 + -1;
                LORelease();
                if (iVar9 == 1) {
                  (**(code **)(*local_240 + 0x10))(local_240);
                  LOAcquire();
                  iVar9 = *(int *)((long)local_240 + 0xc);
                  *(int *)((long)local_240 + 0xc) = iVar9 + -1;
                  LORelease();
                  if (iVar9 == 1) {
                    (**(code **)(*local_240 + 0x18))(local_240);
                  }
                }
              }
              local_240 = plVar8;
            }
            lVar25 = *plVar16;
            if ((int)uVar12 <= iVar26) {
              lVar21 = lVar25;
            }
          }
        }
        iVar9 = (int)(dVar27 - (double)(iVar26 << 5));
        iVar26 = 0x20 - iVar9;
        pbVar2 = (byte *)(lVar21 + local_210);
        pbVar3 = (byte *)(lVar25 + local_210);
        if (local_210 < 0) {
          if (local_210 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005623b0:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_210 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_210 != iVar4) goto LAB_005623b0;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_190 * uVar17 + local_110 * uVar11) * iVar9 +
                 (local_190 * uVar19 + local_110 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)puVar1 = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_20c);
        pbVar3 = (byte *)(lVar25 + iStack_20c);
        if (iStack_20c < 0) {
          if (iStack_20c == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562450:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_20c < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_20c != iVar4) goto LAB_00562450;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_18c * uVar17 + iStack_10c * uVar11) * iVar9 +
                 (iStack_18c * uVar19 + iStack_10c * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 1) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_208);
        pbVar3 = (byte *)(lVar25 + iStack_208);
        if (iStack_208 < 0) {
          if (iStack_208 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005624f4:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_208 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_208 != iVar4) goto LAB_005624f4;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_188 * uVar17 + iStack_108 * uVar11) * iVar9 +
                 (iStack_188 * uVar19 + iStack_108 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 2) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_204);
        pbVar3 = (byte *)(lVar25 + iStack_204);
        if (iStack_204 < 0) {
          if (iStack_204 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562598:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_204 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_204 != iVar4) goto LAB_00562598;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_184 * uVar17 + iStack_104 * uVar11) * iVar9 +
                 (iStack_184 * uVar19 + iStack_104 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 3) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_200);
        pbVar3 = (byte *)(lVar25 + local_200);
        if (local_200 < 0) {
          if (local_200 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056263c:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_200 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_200 != iVar4) goto LAB_0056263c;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_180 * uVar17 + local_100 * uVar11) * iVar9 +
                 (local_180 * uVar19 + local_100 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 4) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1fc);
        pbVar3 = (byte *)(lVar25 + iStack_1fc);
        if (iStack_1fc < 0) {
          if (iStack_1fc == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005626e0:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1fc < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1fc != iVar4) goto LAB_005626e0;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_17c * uVar17 + iStack_fc * uVar11) * iVar9 +
                 (iStack_17c * uVar19 + iStack_fc * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 5) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1f8);
        pbVar3 = (byte *)(lVar25 + iStack_1f8);
        if (iStack_1f8 < 0) {
          if (iStack_1f8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562784:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1f8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1f8 != iVar4) goto LAB_00562784;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_178 * uVar17 + iStack_f8 * uVar11) * iVar9 +
                 (iStack_178 * uVar19 + iStack_f8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 6) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1f4);
        pbVar3 = (byte *)(lVar25 + iStack_1f4);
        if (iStack_1f4 < 0) {
          if (iStack_1f4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562828:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1f4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1f4 != iVar4) goto LAB_00562828;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_174 * uVar17 + iStack_f4 * uVar11) * iVar9 +
                 (iStack_174 * uVar19 + iStack_f4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 7) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1f0);
        pbVar3 = (byte *)(lVar25 + local_1f0);
        if (local_1f0 < 0) {
          if (local_1f0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005628cc:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1f0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1f0 != iVar4) goto LAB_005628cc;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_170 * uVar17 + local_f0 * uVar11) * iVar9 +
                 (local_170 * uVar19 + local_f0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 8) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1ec);
        pbVar3 = (byte *)(lVar25 + iStack_1ec);
        if (iStack_1ec < 0) {
          if (iStack_1ec == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562970:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1ec < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1ec != iVar4) goto LAB_00562970;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_16c * uVar17 + iStack_ec * uVar11) * iVar9 +
                 (iStack_16c * uVar19 + iStack_ec * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 9) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1e8);
        pbVar3 = (byte *)(lVar25 + iStack_1e8);
        if (iStack_1e8 < 0) {
          if (iStack_1e8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562a14:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1e8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1e8 != iVar4) goto LAB_00562a14;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_168 * uVar17 + iStack_e8 * uVar11) * iVar9 +
                 (iStack_168 * uVar19 + iStack_e8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 10) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1e4);
        pbVar3 = (byte *)(lVar25 + iStack_1e4);
        if (iStack_1e4 < 0) {
          if (iStack_1e4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562ab8:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1e4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1e4 != iVar4) goto LAB_00562ab8;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_164 * uVar17 + iStack_e4 * uVar11) * iVar9 +
                 (iStack_164 * uVar19 + iStack_e4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0xb) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1e0);
        pbVar3 = (byte *)(lVar25 + local_1e0);
        if (local_1e0 < 0) {
          if (local_1e0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562b5c:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1e0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1e0 != iVar4) goto LAB_00562b5c;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_160 * uVar17 + local_e0 * uVar11) * iVar9 +
                 (local_160 * uVar19 + local_e0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0xc) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1dc);
        pbVar3 = (byte *)(lVar25 + iStack_1dc);
        if (iStack_1dc < 0) {
          if (iStack_1dc == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562c00:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1dc < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1dc != iVar4) goto LAB_00562c00;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_15c * uVar17 + iStack_dc * uVar11) * iVar9 +
                 (iStack_15c * uVar19 + iStack_dc * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0xd) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1d8);
        pbVar3 = (byte *)(lVar25 + iStack_1d8);
        if (iStack_1d8 < 0) {
          if (iStack_1d8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562ca4:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1d8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1d8 != iVar4) goto LAB_00562ca4;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_158 * uVar17 + iStack_d8 * uVar11) * iVar9 +
                 (iStack_158 * uVar19 + iStack_d8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0xe) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1d4);
        pbVar3 = (byte *)(lVar25 + iStack_1d4);
        if (iStack_1d4 < 0) {
          if (iStack_1d4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562d48:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1d4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1d4 != iVar4) goto LAB_00562d48;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_154 * uVar17 + iStack_d4 * uVar11) * iVar9 +
                 (iStack_154 * uVar19 + iStack_d4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0xf) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1d0);
        pbVar3 = (byte *)(lVar25 + local_1d0);
        if (local_1d0 < 0) {
          if (local_1d0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562dec:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1d0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1d0 != iVar4) goto LAB_00562dec;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_150 * uVar17 + local_d0 * uVar11) * iVar9 +
                 (local_150 * uVar19 + local_d0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x10) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1cc);
        pbVar3 = (byte *)(lVar25 + iStack_1cc);
        if (iStack_1cc < 0) {
          if (iStack_1cc == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562e90:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1cc < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1cc != iVar4) goto LAB_00562e90;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_14c * uVar17 + iStack_cc * uVar11) * iVar9 +
                 (iStack_14c * uVar19 + iStack_cc * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x11) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1c8);
        pbVar3 = (byte *)(lVar25 + iStack_1c8);
        if (iStack_1c8 < 0) {
          if (iStack_1c8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562f34:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1c8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1c8 != iVar4) goto LAB_00562f34;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_148 * uVar17 + iStack_c8 * uVar11) * iVar9 +
                 (iStack_148 * uVar19 + iStack_c8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x12) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1c4);
        pbVar3 = (byte *)(lVar25 + iStack_1c4);
        if (iStack_1c4 < 0) {
          if (iStack_1c4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00562fd8:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1c4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1c4 != iVar4) goto LAB_00562fd8;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_144 * uVar17 + iStack_c4 * uVar11) * iVar9 +
                 (iStack_144 * uVar19 + iStack_c4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x13) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1c0);
        pbVar3 = (byte *)(lVar25 + local_1c0);
        if (local_1c0 < 0) {
          if (local_1c0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056307c:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1c0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1c0 != iVar4) goto LAB_0056307c;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_140 * uVar17 + local_c0 * uVar11) * iVar9 +
                 (local_140 * uVar19 + local_c0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x14) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1bc);
        pbVar3 = (byte *)(lVar25 + iStack_1bc);
        if (iStack_1bc < 0) {
          if (iStack_1bc == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00563120:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1bc < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1bc != iVar4) goto LAB_00563120;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_13c * uVar17 + iStack_bc * uVar11) * iVar9 +
                 (iStack_13c * uVar19 + iStack_bc * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x15) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1b8);
        pbVar3 = (byte *)(lVar25 + iStack_1b8);
        if (iStack_1b8 < 0) {
          if (iStack_1b8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005631c4:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1b8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1b8 != iVar4) goto LAB_005631c4;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_138 * uVar17 + iStack_b8 * uVar11) * iVar9 +
                 (iStack_138 * uVar19 + iStack_b8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x16) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1b4);
        pbVar3 = (byte *)(lVar25 + iStack_1b4);
        if (iStack_1b4 < 0) {
          if (iStack_1b4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00563268:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1b4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1b4 != iVar4) goto LAB_00563268;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_134 * uVar17 + iStack_b4 * uVar11) * iVar9 +
                 (iStack_134 * uVar19 + iStack_b4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x17) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1b0);
        pbVar3 = (byte *)(lVar25 + local_1b0);
        if (local_1b0 < 0) {
          if (local_1b0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056330c:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1b0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1b0 != iVar4) goto LAB_0056330c;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_130 * uVar17 + local_b0 * uVar11) * iVar9 +
                 (local_130 * uVar19 + local_b0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x18) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1ac);
        pbVar3 = (byte *)(lVar25 + iStack_1ac);
        if (iStack_1ac < 0) {
          if (iStack_1ac == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005633b0:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1ac < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1ac != iVar4) goto LAB_005633b0;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_12c * uVar17 + iStack_ac * uVar11) * iVar9 +
                 (iStack_12c * uVar19 + iStack_ac * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x19) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1a8);
        pbVar3 = (byte *)(lVar25 + iStack_1a8);
        if (iStack_1a8 < 0) {
          if (iStack_1a8 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00563454:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1a8 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1a8 != iVar4) goto LAB_00563454;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_128 * uVar17 + iStack_a8 * uVar11) * iVar9 +
                 (iStack_128 * uVar19 + iStack_a8 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1a) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_1a4);
        pbVar3 = (byte *)(lVar25 + iStack_1a4);
        if (iStack_1a4 < 0) {
          if (iStack_1a4 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005634f8:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_1a4 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_1a4 != iVar4) goto LAB_005634f8;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (iStack_124 * uVar17 + iStack_a4 * uVar11) * iVar9 +
                 (iStack_124 * uVar19 + iStack_a4 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1b) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + local_1a0);
        pbVar3 = (byte *)(lVar25 + local_1a0);
        if (local_1a0 < 0) {
          if (local_1a0 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056359c:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (local_1a0 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_1a0 != iVar4) goto LAB_0056359c;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = ((int)local_120 * uVar17 + (int)local_a0 * uVar11) * iVar9 +
                 ((int)local_120 * uVar19 + (int)local_a0 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1c) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_19c);
        pbVar3 = (byte *)(lVar25 + iStack_19c);
        if (iStack_19c < 0) {
          if (iStack_19c == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00563640:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_19c < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_19c != iVar4) goto LAB_00563640;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (local_120._4_4_ * uVar17 + local_a0._4_4_ * uVar11) * iVar9 +
                 (local_120._4_4_ * uVar19 + local_a0._4_4_ * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1d) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_198);
        pbVar3 = (byte *)(lVar25 + iStack_198);
        if (iStack_198 < 0) {
          if (iStack_198 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005636e4:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_198 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_198 != iVar4) goto LAB_005636e4;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = ((int)uStack_118 * uVar17 + (int)uStack_98 * uVar11) * iVar9 +
                 ((int)uStack_118 * uVar19 + (int)uStack_98 * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1e) = (char)(uVar11 >> 10);
        pbVar2 = (byte *)(lVar21 + iStack_194);
        pbVar3 = (byte *)(lVar25 + iStack_194);
        if (iStack_194 < 0) {
          if (iStack_194 == -1) {
            uVar18 = (std::uint32_t)pbVar2[1];
            uVar11 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00563798:
            uVar11 = 0xff;
            uVar18 = 0xff;
          }
          uVar17 = 0xff;
          uVar19 = 0xff;
        }
        else if (iStack_194 < iVar4) {
          uVar19 = (std::uint32_t)*pbVar2;
          uVar18 = (std::uint32_t)pbVar2[1];
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_194 != iVar4) goto LAB_00563798;
          uVar19 = (std::uint32_t)*pbVar2;
          uVar17 = (std::uint32_t)*pbVar3;
          uVar11 = 0xff;
          uVar18 = 0xff;
        }
        uVar18 = (uStack_118._4_4_ * uVar17 + uStack_98._4_4_ * uVar11) * iVar9 +
                 (uStack_118._4_4_ * uVar19 + uStack_98._4_4_ * uVar18) * iVar26;
        uVar11 = uVar18 + 0x3ff;
        if (-1 < (int)uVar18) {
          uVar11 = uVar18;
        }
        *(char *)(lVar24 + lVar23 + 0x1f) = (char)(uVar11 >> 10);
      }
      dVar27 = dVar30 + dVar27;
      lVar23 = lVar23 + 0x20;
    } while ((int)lVar23 != 0x400);
    if (local_240 != (long *)0x0) {
      LOAcquire();
      iVar10 = (int)local_240[1];
      *(int *)(local_240 + 1) = iVar10 + -1;
      LORelease();
      if (iVar10 == 1) {
        (**(code **)(*local_240 + 0x10))(local_240);
        LOAcquire();
        iVar10 = *(int *)((long)local_240 + 0xc);
        *(int *)((long)local_240 + 0xc) = iVar10 + -1;
        LORelease();
        if (iVar10 == 1) {
          (**(code **)(*local_240 + 0x18))(local_240);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_90) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1219568-1219613 @ 0056398c */
Image32_32 * 
common::Image32_32::Image32_32
          (Image32_32 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_80 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x2000000020;
  *(std::uint32_t *)(puVar2 + 5) = 0x20;
  *(std::uint32_t *)(puVar2 + 2) = 0x400;
  lVar3 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image32_32)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_80);
    common::BasicImage::create_grey_level_from_binary(aBStack_80,(Image *)param_1);
    resized_image_bilinear(this,aBStack_80,param_2,param_3,param_4,param_5);
    common::BasicImage::~BasicImage(aBStack_80);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 32 x 32 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1219622-1219664 @ 00563990 */
Image32_32 *  common::Image32_32::Image32_32(Image32_32 *this,BasicImage *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_60 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x2000000020;
  *(std::uint32_t *)(puVar2 + 5) = 0x20;
  *(std::uint32_t *)(puVar2 + 2) = 0x400;
  lVar3 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image32_32)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_60);
    common::BasicImage::create_grey_level_from_binary(aBStack_60,(Image *)param_1);
    resized_image_bilinear(this,aBStack_60);
    common::BasicImage::~BasicImage(aBStack_60);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 32 x 32 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1219675-1221025 @ 00563aec */
void  common::Image32_32::resized_image_bilinear(Image32_32 *this,BasicImage *param_1)

{
  int iVar1;
  std::uint8_t *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  std::uint32_t uVar10;
  std::uint32_t uVar11;
  byte *pbVar12;
  std::uint32_t uVar13;
  std::uint32_t uVar14;
  std::uint32_t uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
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
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  std::uint64_t uVar43;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  
  lVar16 = *(long *)PTR____stack_chk_guard_00bf86c0;
  iVar8 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar8 == 0 || iVar9 == 0) {
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == lVar16) {
      _memset(*(void **)(this + 8),0xff,(long)*(int *)(this + 0x10));
      return;
    }
  }
  else {
    uVar15 = 0;
    lVar17 = 0;
    iVar6 = iVar8 + -1;
    iVar57 = (int)(iVar6 + ((std::uint32_t)(iVar6 >> 0x1f) >> 0x1b)) >> 5;
    iVar29 = iVar6 % 0x20;
    iVar37 = iVar6 * 2;
    iVar44 = iVar6 * 3;
    iVar81 = iVar44 + ((std::uint32_t)(iVar44 >> 0x1f) >> 0x1b);
    lVar18 = *(long *)(param_1 + 8);
    iVar65 = (int)(iVar37 + ((std::uint32_t)(iVar37 >> 0x1f) >> 0x1b)) >> 5;
    iVar72 = iVar81 >> 5;
    lVar19 = *(long *)(this + 8);
    uVar43 = CONCAT44(iVar81,(iVar37 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar37 = iVar37 - (int)uVar43;
    iVar44 = iVar44 - (int)(uVar43 >> 0x20);
    iVar79 = iVar6 * 4;
    iVar82 = iVar6 * 5;
    iVar81 = iVar82 + ((std::uint32_t)(iVar82 >> 0x1f) >> 0x1b);
    iVar22 = (int)(iVar79 + ((std::uint32_t)(iVar79 >> 0x1f) >> 0x1b)) >> 5;
    iVar30 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar79 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar79 = iVar79 - (int)uVar43;
    iVar82 = iVar82 - (int)(uVar43 >> 0x20);
    iVar80 = iVar6 * 6;
    iVar83 = iVar6 * 7;
    iVar81 = iVar83 + ((std::uint32_t)(iVar83 >> 0x1f) >> 0x1b);
    iVar50 = (int)(iVar80 + ((std::uint32_t)(iVar80 >> 0x1f) >> 0x1b)) >> 5;
    iVar58 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar80 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar80 = iVar80 - (int)uVar43;
    iVar83 = iVar83 - (int)(uVar43 >> 0x20);
    iVar38 = iVar6 * 8;
    iVar45 = iVar6 * 9;
    iVar81 = iVar45 + ((std::uint32_t)(iVar45 >> 0x1f) >> 0x1b);
    iVar23 = (int)(iVar38 + ((std::uint32_t)(iVar38 >> 0x1f) >> 0x1b)) >> 5;
    iVar31 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar38 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar38 = iVar38 - (int)uVar43;
    iVar45 = iVar45 - (int)(uVar43 >> 0x20);
    iVar51 = iVar6 * 10;
    iVar59 = iVar6 * 0xb;
    iVar81 = iVar59 + ((std::uint32_t)(iVar59 >> 0x1f) >> 0x1b);
    iVar66 = (int)(iVar51 + ((std::uint32_t)(iVar51 >> 0x1f) >> 0x1b)) >> 5;
    iVar73 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar51 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar51 = iVar51 - (int)uVar43;
    iVar59 = iVar59 - (int)(uVar43 >> 0x20);
    iVar24 = iVar6 * 0xc;
    iVar32 = iVar6 * 0xd;
    iVar81 = iVar32 + ((std::uint32_t)(iVar32 >> 0x1f) >> 0x1b);
    iVar39 = (int)(iVar24 + ((std::uint32_t)(iVar24 >> 0x1f) >> 0x1b)) >> 5;
    iVar46 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar24 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar24 = iVar24 - (int)uVar43;
    iVar32 = iVar32 - (int)(uVar43 >> 0x20);
    iVar52 = iVar6 * 0xe;
    iVar60 = iVar6 * 0xf;
    iVar81 = iVar60 + ((std::uint32_t)(iVar60 >> 0x1f) >> 0x1b);
    iVar67 = (int)(iVar52 + ((std::uint32_t)(iVar52 >> 0x1f) >> 0x1b)) >> 5;
    iVar74 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar52 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar52 = iVar52 - (int)uVar43;
    iVar60 = iVar60 - (int)(uVar43 >> 0x20);
    iVar25 = iVar6 * 0x10;
    iVar33 = iVar6 * 0x11;
    iVar81 = iVar33 + ((std::uint32_t)(iVar33 >> 0x1f) >> 0x1b);
    iVar40 = (int)(iVar25 + ((std::uint32_t)(iVar25 >> 0x1f) >> 0x1b)) >> 5;
    iVar47 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar25 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar25 = iVar25 - (int)uVar43;
    iVar33 = iVar33 - (int)(uVar43 >> 0x20);
    iVar53 = iVar6 * 0x12;
    iVar61 = iVar6 * 0x13;
    iVar81 = iVar61 + ((std::uint32_t)(iVar61 >> 0x1f) >> 0x1b);
    iVar68 = (int)(iVar53 + ((std::uint32_t)(iVar53 >> 0x1f) >> 0x1b)) >> 5;
    iVar75 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar53 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar53 = iVar53 - (int)uVar43;
    iVar61 = iVar61 - (int)(uVar43 >> 0x20);
    iVar26 = iVar6 * 0x14;
    iVar34 = iVar6 * 0x15;
    iVar81 = iVar34 + ((std::uint32_t)(iVar34 >> 0x1f) >> 0x1b);
    iVar41 = (int)(iVar26 + ((std::uint32_t)(iVar26 >> 0x1f) >> 0x1b)) >> 5;
    iVar48 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar26 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar26 = iVar26 - (int)uVar43;
    iVar34 = iVar34 - (int)(uVar43 >> 0x20);
    iVar54 = iVar6 * 0x16;
    iVar62 = iVar6 * 0x17;
    iVar81 = iVar62 + ((std::uint32_t)(iVar62 >> 0x1f) >> 0x1b);
    iVar69 = (int)(iVar54 + ((std::uint32_t)(iVar54 >> 0x1f) >> 0x1b)) >> 5;
    iVar76 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar54 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar54 = iVar54 - (int)uVar43;
    iVar62 = iVar62 - (int)(uVar43 >> 0x20);
    iVar27 = iVar6 * 0x18;
    iVar35 = iVar6 * 0x19;
    iVar81 = iVar35 + ((std::uint32_t)(iVar35 >> 0x1f) >> 0x1b);
    iVar42 = (int)(iVar27 + ((std::uint32_t)(iVar27 >> 0x1f) >> 0x1b)) >> 5;
    iVar49 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar27 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar70 = iVar6 * 0x1a;
    iVar77 = iVar6 * 0x1b;
    iVar27 = iVar27 - (int)uVar43;
    iVar35 = iVar35 - (int)(uVar43 >> 0x20);
    iVar81 = iVar77 + ((std::uint32_t)(iVar77 >> 0x1f) >> 0x1b);
    iVar55 = (int)(iVar70 + ((std::uint32_t)(iVar70 >> 0x1f) >> 0x1b)) >> 5;
    iVar63 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar70 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar70 = iVar70 - (int)uVar43;
    iVar77 = iVar77 - (int)(uVar43 >> 0x20);
    iVar28 = iVar6 * 0x1c;
    iVar36 = iVar6 * 0x1d;
    iVar81 = iVar36 + ((std::uint32_t)(iVar36 >> 0x1f) >> 0x1b);
    iVar20 = iVar6 * 0x1e;
    iVar21 = iVar6 * 0x1f;
    iVar71 = (int)(iVar28 + ((std::uint32_t)(iVar28 >> 0x1f) >> 0x1b)) >> 5;
    iVar78 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar28 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar28 = iVar28 - (int)uVar43;
    iVar36 = iVar36 - (int)(uVar43 >> 0x20);
    iVar81 = iVar21 + ((std::uint32_t)(iVar21 >> 0x1f) >> 0x1b);
    iVar56 = (int)(iVar20 + ((std::uint32_t)(iVar20 >> 0x1f) >> 0x1b)) >> 5;
    iVar64 = iVar81 >> 5;
    uVar43 = CONCAT44(iVar81,(iVar20 / 0x20) * 0x20) & 0xffffffe0ffffffff;
    iVar20 = iVar20 - (int)uVar43;
    iVar21 = iVar21 - (int)(uVar43 >> 0x20);
    iVar81 = 0x20;
    do {
      puVar2 = (std::uint8_t *)(lVar19 + lVar17);
      uVar10 = uVar15 + 0x1f;
      if (-1 < (int)uVar15) {
        uVar10 = uVar15;
      }
      iVar7 = (int)uVar15 % 0x20;
      iVar1 = iVar81 + (uVar10 & 0xffffffe0);
      pbVar12 = (byte *)(lVar18 + ((long)((std::uint64_t)uVar10 << 0x20) >> 0x25) * (long)iVar8);
      pbVar3 = pbVar12 + iVar8;
      if (iVar6 < 1) {
        if (iVar6 == 0) {
          uVar13 = (std::uint32_t)*pbVar12;
          uVar10 = (std::uint32_t)*pbVar3;
        }
        else {
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
      }
      else {
        uVar13 = (std::uint32_t)*pbVar12;
        uVar10 = (std::uint32_t)*pbVar3;
      }
      uVar13 = uVar10 * 0x20 * iVar7 + uVar13 * 0x20 * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      *puVar2 = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar57;
      pbVar5 = pbVar3 + iVar57;
      if (iVar57 < 0) {
        if (iVar57 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564010:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar57 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar57 != iVar6) goto LAB_00564010;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar29) * uVar11 + iVar29 * uVar10) * iVar7 +
               ((0x20 - iVar29) * uVar14 + iVar29 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[1] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar65;
      pbVar5 = pbVar3 + iVar65;
      if (iVar65 < 0) {
        if (iVar65 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005640b0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar65 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar65 != iVar6) goto LAB_005640b0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar37) * uVar11 + iVar37 * uVar10) * iVar7 +
               ((0x20 - iVar37) * uVar14 + iVar37 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[2] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar72;
      pbVar5 = pbVar3 + iVar72;
      if (iVar72 < 0) {
        if (iVar72 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564150:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar72 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar72 != iVar6) goto LAB_00564150;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar44) * uVar11 + iVar44 * uVar10) * iVar7 +
               ((0x20 - iVar44) * uVar14 + iVar44 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[3] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar22;
      pbVar5 = pbVar3 + iVar22;
      if (iVar22 < 0) {
        if (iVar22 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005641f0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar22 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar22 != iVar6) goto LAB_005641f0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar79) * uVar11 + iVar79 * uVar10) * iVar7 +
               ((0x20 - iVar79) * uVar14 + iVar79 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[4] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar30;
      pbVar5 = pbVar3 + iVar30;
      if (iVar30 < 0) {
        if (iVar30 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564290:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar30 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar30 != iVar6) goto LAB_00564290;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar82) * uVar11 + iVar82 * uVar10) * iVar7 +
               ((0x20 - iVar82) * uVar14 + iVar82 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[5] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar50;
      pbVar5 = pbVar3 + iVar50;
      if (iVar50 < 0) {
        if (iVar50 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564330:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar50 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar50 != iVar6) goto LAB_00564330;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar80) * uVar11 + iVar80 * uVar10) * iVar7 +
               ((0x20 - iVar80) * uVar14 + iVar80 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[6] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar58;
      pbVar5 = pbVar3 + iVar58;
      if (iVar58 < 0) {
        if (iVar58 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005643d0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar58 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar58 != iVar6) goto LAB_005643d0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar83) * uVar11 + iVar83 * uVar10) * iVar7 +
               ((0x20 - iVar83) * uVar14 + iVar83 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[7] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar23;
      pbVar5 = pbVar3 + iVar23;
      if (iVar23 < 0) {
        if (iVar23 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564470:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar23 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar23 != iVar6) goto LAB_00564470;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar38) * uVar11 + iVar38 * uVar10) * iVar7 +
               ((0x20 - iVar38) * uVar14 + iVar38 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[8] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar31;
      pbVar5 = pbVar3 + iVar31;
      if (iVar31 < 0) {
        if (iVar31 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564510:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar31 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar31 != iVar6) goto LAB_00564510;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar45) * uVar11 + iVar45 * uVar10) * iVar7 +
               ((0x20 - iVar45) * uVar14 + iVar45 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[9] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar66;
      pbVar5 = pbVar3 + iVar66;
      if (iVar66 < 0) {
        if (iVar66 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005645b0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar66 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar66 != iVar6) goto LAB_005645b0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar51) * uVar11 + iVar51 * uVar10) * iVar7 +
               ((0x20 - iVar51) * uVar14 + iVar51 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[10] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar73;
      pbVar5 = pbVar3 + iVar73;
      if (iVar73 < 0) {
        if (iVar73 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564650:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar73 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar73 != iVar6) goto LAB_00564650;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar59) * uVar11 + iVar59 * uVar10) * iVar7 +
               ((0x20 - iVar59) * uVar14 + iVar59 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0xb] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar39;
      pbVar5 = pbVar3 + iVar39;
      if (iVar39 < 0) {
        if (iVar39 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005646f0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar39 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar39 != iVar6) goto LAB_005646f0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar24) * uVar11 + iVar24 * uVar10) * iVar7 +
               ((0x20 - iVar24) * uVar14 + iVar24 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0xc] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar46;
      pbVar5 = pbVar3 + iVar46;
      if (iVar46 < 0) {
        if (iVar46 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564790:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar46 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar46 != iVar6) goto LAB_00564790;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar32) * uVar11 + iVar32 * uVar10) * iVar7 +
               ((0x20 - iVar32) * uVar14 + iVar32 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0xd] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar67;
      pbVar5 = pbVar3 + iVar67;
      if (iVar67 < 0) {
        if (iVar67 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564830:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar67 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar67 != iVar6) goto LAB_00564830;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar52) * uVar11 + iVar52 * uVar10) * iVar7 +
               ((0x20 - iVar52) * uVar14 + iVar52 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0xe] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar74;
      pbVar5 = pbVar3 + iVar74;
      if (iVar74 < 0) {
        if (iVar74 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005648d0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar74 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar74 != iVar6) goto LAB_005648d0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar60) * uVar11 + iVar60 * uVar10) * iVar7 +
               ((0x20 - iVar60) * uVar14 + iVar60 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0xf] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar40;
      pbVar5 = pbVar3 + iVar40;
      if (iVar40 < 0) {
        if (iVar40 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564970:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar40 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar40 != iVar6) goto LAB_00564970;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar25) * uVar11 + iVar25 * uVar10) * iVar7 +
               ((0x20 - iVar25) * uVar14 + iVar25 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x10] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar47;
      pbVar5 = pbVar3 + iVar47;
      if (iVar47 < 0) {
        if (iVar47 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564a10:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar47 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar47 != iVar6) goto LAB_00564a10;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar33) * uVar11 + iVar33 * uVar10) * iVar7 +
               ((0x20 - iVar33) * uVar14 + iVar33 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x11] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar68;
      pbVar5 = pbVar3 + iVar68;
      if (iVar68 < 0) {
        if (iVar68 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564ab0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar68 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar68 != iVar6) goto LAB_00564ab0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar53) * uVar11 + iVar53 * uVar10) * iVar7 +
               ((0x20 - iVar53) * uVar14 + iVar53 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x12] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar75;
      pbVar5 = pbVar3 + iVar75;
      if (iVar75 < 0) {
        if (iVar75 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564b50:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar75 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar75 != iVar6) goto LAB_00564b50;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar61) * uVar11 + iVar61 * uVar10) * iVar7 +
               ((0x20 - iVar61) * uVar14 + iVar61 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x13] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar41;
      pbVar5 = pbVar3 + iVar41;
      if (iVar41 < 0) {
        if (iVar41 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564bf0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar41 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar41 != iVar6) goto LAB_00564bf0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar26) * uVar11 + iVar26 * uVar10) * iVar7 +
               ((0x20 - iVar26) * uVar14 + iVar26 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x14] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar48;
      pbVar5 = pbVar3 + iVar48;
      if (iVar48 < 0) {
        if (iVar48 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564c90:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar48 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar48 != iVar6) goto LAB_00564c90;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar34) * uVar11 + iVar34 * uVar10) * iVar7 +
               ((0x20 - iVar34) * uVar14 + iVar34 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x15] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar69;
      pbVar5 = pbVar3 + iVar69;
      if (iVar69 < 0) {
        if (iVar69 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564d30:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar69 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar69 != iVar6) goto LAB_00564d30;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar54) * uVar11 + iVar54 * uVar10) * iVar7 +
               ((0x20 - iVar54) * uVar14 + iVar54 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x16] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar76;
      pbVar5 = pbVar3 + iVar76;
      if (iVar76 < 0) {
        if (iVar76 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564dd0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar76 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar76 != iVar6) goto LAB_00564dd0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar62) * uVar11 + iVar62 * uVar10) * iVar7 +
               ((0x20 - iVar62) * uVar14 + iVar62 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x17] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar42;
      pbVar5 = pbVar3 + iVar42;
      if (iVar42 < 0) {
        if (iVar42 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564e70:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar42 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar42 != iVar6) goto LAB_00564e70;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar27) * uVar11 + iVar27 * uVar10) * iVar7 +
               ((0x20 - iVar27) * uVar14 + iVar27 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x18] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar49;
      pbVar5 = pbVar3 + iVar49;
      if (iVar49 < 0) {
        if (iVar49 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564f10:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar49 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar49 != iVar6) goto LAB_00564f10;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar35) * uVar11 + iVar35 * uVar10) * iVar7 +
               ((0x20 - iVar35) * uVar14 + iVar35 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x19] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar55;
      pbVar5 = pbVar3 + iVar55;
      if (iVar55 < 0) {
        if (iVar55 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00564fb0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar55 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar55 != iVar6) goto LAB_00564fb0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar70) * uVar11 + iVar70 * uVar10) * iVar7 +
               ((0x20 - iVar70) * uVar14 + iVar70 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1a] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar63;
      pbVar5 = pbVar3 + iVar63;
      if (iVar63 < 0) {
        if (iVar63 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00565050:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar63 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar63 != iVar6) goto LAB_00565050;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar77) * uVar11 + iVar77 * uVar10) * iVar7 +
               ((0x20 - iVar77) * uVar14 + iVar77 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1b] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar71;
      pbVar5 = pbVar3 + iVar71;
      if (iVar71 < 0) {
        if (iVar71 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_005650f0:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar71 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar71 != iVar6) goto LAB_005650f0;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar28) * uVar11 + iVar28 * uVar10) * iVar7 +
               ((0x20 - iVar28) * uVar14 + iVar28 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1c] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar78;
      pbVar5 = pbVar3 + iVar78;
      if (iVar78 < 0) {
        if (iVar78 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00565190:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar78 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar78 != iVar6) goto LAB_00565190;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar36) * uVar11 + iVar36 * uVar10) * iVar7 +
               ((0x20 - iVar36) * uVar14 + iVar36 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1d] = (char)(uVar10 >> 10);
      pbVar4 = pbVar12 + iVar56;
      pbVar5 = pbVar3 + iVar56;
      if (iVar56 < 0) {
        if (iVar56 == -1) {
          uVar13 = (std::uint32_t)pbVar4[1];
          uVar10 = (std::uint32_t)pbVar5[1];
        }
        else {
LAB_00565230:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar56 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar4;
        uVar13 = (std::uint32_t)pbVar4[1];
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = (std::uint32_t)pbVar5[1];
      }
      else {
        if (iVar56 != iVar6) goto LAB_00565230;
        uVar14 = (std::uint32_t)*pbVar4;
        uVar11 = (std::uint32_t)*pbVar5;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar20) * uVar11 + iVar20 * uVar10) * iVar7 +
               ((0x20 - iVar20) * uVar14 + iVar20 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1e] = (char)(uVar10 >> 10);
      pbVar12 = pbVar12 + iVar64;
      pbVar3 = pbVar3 + iVar64;
      if (iVar64 < 0) {
        if (iVar64 == -1) {
          uVar13 = (std::uint32_t)pbVar12[1];
          uVar10 = (std::uint32_t)pbVar3[1];
        }
        else {
LAB_005652ac:
          uVar10 = 0xff;
          uVar13 = 0xff;
        }
        uVar11 = 0xff;
        uVar14 = 0xff;
      }
      else if (iVar64 < iVar6) {
        uVar14 = (std::uint32_t)*pbVar12;
        uVar13 = (std::uint32_t)pbVar12[1];
        uVar11 = (std::uint32_t)*pbVar3;
        uVar10 = (std::uint32_t)pbVar3[1];
      }
      else {
        if (iVar64 != iVar6) goto LAB_005652ac;
        uVar14 = (std::uint32_t)*pbVar12;
        uVar11 = (std::uint32_t)*pbVar3;
        uVar10 = 0xff;
        uVar13 = 0xff;
      }
      uVar13 = ((0x20 - iVar21) * uVar11 + iVar21 * uVar10) * iVar7 +
               ((0x20 - iVar21) * uVar14 + iVar21 * uVar13) * iVar1;
      uVar10 = uVar13 + 0x3ff;
      if (-1 < (int)uVar13) {
        uVar10 = uVar13;
      }
      puVar2[0x1f] = (char)(uVar10 >> 10);
      lVar17 = lVar17 + 0x20;
      iVar81 = iVar81 + (1 - iVar9);
      uVar15 = uVar15 + iVar9 + -1;
    } while ((int)lVar17 != 0x400);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == lVar16) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221034-1221076 @ 00565300 */
Image32_32 *  common::Image32_32::Image32_32(Image32_32 *this,BasicImage *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_60 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image32_32_00c20710;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x2000000020;
  *(std::uint32_t *)(puVar2 + 5) = 0x20;
  *(std::uint32_t *)(puVar2 + 2) = 0x400;
  lVar3 = _malloc_with_hook(0x400);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image32_32)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_60);
    common::BasicImage::create_grey_level_from_binary(aBStack_60,(Image *)param_1);
    resized_image_bilinear(this,aBStack_60);
    common::BasicImage::~BasicImage(aBStack_60);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 32 x 32 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221085-1221090 @ 00565304 */
void  common::Image32_32::~Image32_32(Image32_32 *this)

{
  common::BasicImage::~BasicImage((BasicImage *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221099-1221110 @ 00565308 */
void  common::Image32_32::~Image32_32(Image32_32 *this)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (Image32_32)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221119-1221127 @ 0056530c */
void  common::Image32_32::~Image32_32(Image32_32 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)common::BasicImage::~BasicImage((BasicImage *)this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221136-1221327 @ 00565320 */
void 
common::Image32_32::create_binary_from_current_image
          (Image32_32 *this,BasicImage *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  BasicImage aBStack_70 [8];
  long local_68;
  
  uVar3 = (**(code **)(*(long *)this + 0x28))();
  uVar4 = (**(code **)(*(long *)this + 0x30))(this);
  common::BasicImage::BasicImage(aBStack_70,0x20,0x20,1,uVar3,uVar4);
  lVar5 = 0;
  lVar6 = *(long *)(this + 8);
  pbVar7 = (byte *)(local_68 + 3);
  do {
    pbVar1 = (byte *)(lVar6 + lVar5);
    if ((int)(std::uint32_t)*pbVar1 < param_2) {
      pbVar7[-3] = pbVar7[-3] | 0x80;
      if ((int)(std::uint32_t)pbVar1[1] < param_2) goto LAB_00565540;
LAB_005653bc:
      if (param_2 <= (int)(std::uint32_t)pbVar1[2]) goto LAB_005653c8;
LAB_00565558:
      pbVar7[-3] = pbVar7[-3] | 0x20;
      if ((int)(std::uint32_t)pbVar1[3] < param_2) goto LAB_00565570;
LAB_005653d4:
      if (param_2 <= (int)(std::uint32_t)pbVar1[4]) goto LAB_005653e0;
LAB_00565588:
      pbVar7[-3] = pbVar7[-3] | 8;
      if ((int)(std::uint32_t)pbVar1[5] < param_2) goto LAB_005655a0;
LAB_005653ec:
      if (param_2 <= (int)(std::uint32_t)pbVar1[6]) goto LAB_005653f8;
LAB_005655b8:
      pbVar7[-3] = pbVar7[-3] | 2;
      if ((int)(std::uint32_t)pbVar1[7] < param_2) goto LAB_005655d0;
LAB_00565404:
      if (param_2 <= (int)(std::uint32_t)pbVar1[8]) goto LAB_00565410;
LAB_005655e8:
      pbVar7[-2] = pbVar7[-2] | 0x80;
      if ((int)(std::uint32_t)pbVar1[9] < param_2) goto LAB_00565600;
LAB_0056541c:
      if (param_2 <= (int)(std::uint32_t)pbVar1[10]) goto LAB_00565428;
LAB_00565618:
      pbVar7[-2] = pbVar7[-2] | 0x20;
      if ((int)(std::uint32_t)pbVar1[0xb] < param_2) goto LAB_00565630;
LAB_00565434:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0xc]) goto LAB_00565440;
LAB_00565648:
      pbVar7[-2] = pbVar7[-2] | 8;
      if ((int)(std::uint32_t)pbVar1[0xd] < param_2) goto LAB_00565660;
LAB_0056544c:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0xe]) goto LAB_00565458;
LAB_00565678:
      pbVar7[-2] = pbVar7[-2] | 2;
      if ((int)(std::uint32_t)pbVar1[0xf] < param_2) goto LAB_00565690;
LAB_00565464:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x10]) goto LAB_00565470;
LAB_005656a8:
      pbVar7[-1] = pbVar7[-1] | 0x80;
      if ((int)(std::uint32_t)pbVar1[0x11] < param_2) goto LAB_005656c0;
LAB_0056547c:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x12]) goto LAB_00565488;
LAB_005656d8:
      pbVar7[-1] = pbVar7[-1] | 0x20;
      if ((int)(std::uint32_t)pbVar1[0x13] < param_2) goto LAB_005656f0;
LAB_00565494:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x14]) goto LAB_005654a0;
LAB_00565708:
      pbVar7[-1] = pbVar7[-1] | 8;
      if ((int)(std::uint32_t)pbVar1[0x15] < param_2) goto LAB_00565720;
LAB_005654ac:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x16]) goto LAB_005654b8;
LAB_00565738:
      pbVar7[-1] = pbVar7[-1] | 2;
      if ((int)(std::uint32_t)pbVar1[0x17] < param_2) goto LAB_00565750;
LAB_005654c4:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x18]) goto LAB_005654d0;
LAB_00565768:
      *pbVar7 = *pbVar7 | 0x80;
      if ((int)(std::uint32_t)pbVar1[0x19] < param_2) goto LAB_00565780;
LAB_005654dc:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x1a]) goto LAB_005654e8;
LAB_00565798:
      *pbVar7 = *pbVar7 | 0x20;
      if ((int)(std::uint32_t)pbVar1[0x1b] < param_2) goto LAB_005657b0;
LAB_005654f4:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x1c]) goto LAB_00565500;
LAB_005657c8:
      *pbVar7 = *pbVar7 | 8;
      if ((int)(std::uint32_t)pbVar1[0x1d] < param_2) goto LAB_005657e0;
LAB_0056550c:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x1e]) goto LAB_00565518;
LAB_005657f8:
      *pbVar7 = *pbVar7 | 2;
      bVar2 = pbVar1[0x1f];
    }
    else {
      if (param_2 <= (int)(std::uint32_t)pbVar1[1]) goto LAB_005653bc;
LAB_00565540:
      pbVar7[-3] = pbVar7[-3] | 0x40;
      if ((int)(std::uint32_t)pbVar1[2] < param_2) goto LAB_00565558;
LAB_005653c8:
      if (param_2 <= (int)(std::uint32_t)pbVar1[3]) goto LAB_005653d4;
LAB_00565570:
      pbVar7[-3] = pbVar7[-3] | 0x10;
      if ((int)(std::uint32_t)pbVar1[4] < param_2) goto LAB_00565588;
LAB_005653e0:
      if (param_2 <= (int)(std::uint32_t)pbVar1[5]) goto LAB_005653ec;
LAB_005655a0:
      pbVar7[-3] = pbVar7[-3] | 4;
      if ((int)(std::uint32_t)pbVar1[6] < param_2) goto LAB_005655b8;
LAB_005653f8:
      if (param_2 <= (int)(std::uint32_t)pbVar1[7]) goto LAB_00565404;
LAB_005655d0:
      pbVar7[-3] = pbVar7[-3] | 1;
      if ((int)(std::uint32_t)pbVar1[8] < param_2) goto LAB_005655e8;
LAB_00565410:
      if (param_2 <= (int)(std::uint32_t)pbVar1[9]) goto LAB_0056541c;
LAB_00565600:
      pbVar7[-2] = pbVar7[-2] | 0x40;
      if ((int)(std::uint32_t)pbVar1[10] < param_2) goto LAB_00565618;
LAB_00565428:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0xb]) goto LAB_00565434;
LAB_00565630:
      pbVar7[-2] = pbVar7[-2] | 0x10;
      if ((int)(std::uint32_t)pbVar1[0xc] < param_2) goto LAB_00565648;
LAB_00565440:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0xd]) goto LAB_0056544c;
LAB_00565660:
      pbVar7[-2] = pbVar7[-2] | 4;
      if ((int)(std::uint32_t)pbVar1[0xe] < param_2) goto LAB_00565678;
LAB_00565458:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0xf]) goto LAB_00565464;
LAB_00565690:
      pbVar7[-2] = pbVar7[-2] | 1;
      if ((int)(std::uint32_t)pbVar1[0x10] < param_2) goto LAB_005656a8;
LAB_00565470:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x11]) goto LAB_0056547c;
LAB_005656c0:
      pbVar7[-1] = pbVar7[-1] | 0x40;
      if ((int)(std::uint32_t)pbVar1[0x12] < param_2) goto LAB_005656d8;
LAB_00565488:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x13]) goto LAB_00565494;
LAB_005656f0:
      pbVar7[-1] = pbVar7[-1] | 0x10;
      if ((int)(std::uint32_t)pbVar1[0x14] < param_2) goto LAB_00565708;
LAB_005654a0:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x15]) goto LAB_005654ac;
LAB_00565720:
      pbVar7[-1] = pbVar7[-1] | 4;
      if ((int)(std::uint32_t)pbVar1[0x16] < param_2) goto LAB_00565738;
LAB_005654b8:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x17]) goto LAB_005654c4;
LAB_00565750:
      pbVar7[-1] = pbVar7[-1] | 1;
      if ((int)(std::uint32_t)pbVar1[0x18] < param_2) goto LAB_00565768;
LAB_005654d0:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x19]) goto LAB_005654dc;
LAB_00565780:
      *pbVar7 = *pbVar7 | 0x40;
      if ((int)(std::uint32_t)pbVar1[0x1a] < param_2) goto LAB_00565798;
LAB_005654e8:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x1b]) goto LAB_005654f4;
LAB_005657b0:
      *pbVar7 = *pbVar7 | 0x10;
      if ((int)(std::uint32_t)pbVar1[0x1c] < param_2) goto LAB_005657c8;
LAB_00565500:
      if (param_2 <= (int)(std::uint32_t)pbVar1[0x1d]) goto LAB_0056550c;
LAB_005657e0:
      *pbVar7 = *pbVar7 | 4;
      if ((int)(std::uint32_t)pbVar1[0x1e] < param_2) goto LAB_005657f8;
LAB_00565518:
      bVar2 = pbVar1[0x1f];
    }
    if ((int)(std::uint32_t)bVar2 < param_2) {
      *pbVar7 = *pbVar7 | 1;
    }
    lVar5 = lVar5 + 0x20;
    pbVar7 = pbVar7 + 4;
    if ((int)lVar5 == 0x400) {
      (**(code **)(*(long *)param_1 + 0x68))(param_1,aBStack_70);
      common::BasicImage::~BasicImage(aBStack_70);
      return;
    }
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221336-1221433 @ 00565868 */
void  common::Image32_32::binarize_in_grey_level(Image32_32 *this,int param_1)

{
  std::uint64_t *puVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  
  lVar2 = 0;
  lVar3 = *(long *)(this + 8);
  do {
    puVar1 = (std::uint64_t *)(lVar3 + lVar2);
    uVar9 = puVar1[1];
    uVar8 = *puVar1;
    bVar4 = (byte)((std::uint64_t)uVar8 >> 8);
    bVar6 = (byte)((std::uint64_t)uVar8 >> 0x28);
    bVar5 = (byte)((std::uint64_t)uVar9 >> 8);
    bVar7 = (byte)((std::uint64_t)uVar9 >> 0x28);
    puVar1[1] = CONCAT17(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x38)),
                         CONCAT16(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x30)),
                                  CONCAT15(-(param_1 <= (int)(std::uint32_t)bVar7),
                                           CONCAT14(-(param_1 <=
                                                     (int)(CONCAT12(bVar7,(std::uint16_t)(byte)((std::uint64_t)
                                                  uVar9 >> 0x20)) & 0xffff)),
                                                  CONCAT13(-(param_1 <=
                                                            (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x18))
                                                           ,CONCAT12(-(param_1 <=
                                                                      (int)(std::uint32_t)(byte)((std::uint64_t)uVar9
                                                                                       >> 0x10)),
                                                                     CONCAT11(-(param_1 <=
                                                                               (int)(std::uint32_t)bVar5),
                                                                              -(param_1 <=
                                                                               (int)((CONCAT12(bVar5
                                                  ,(short)uVar9) & 0xff00ff) & 0xffff)))))))));
    *puVar1 = CONCAT17(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x38)),
                       CONCAT16(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x30)),
                                CONCAT15(-(param_1 <= (int)(std::uint32_t)bVar6),
                                         CONCAT14(-(param_1 <=
                                                   (int)(CONCAT12(bVar6,(std::uint16_t)(byte)((std::uint64_t)uVar8
                                                                                      >> 0x20)) &
                                                        0xffff)),
                                                  CONCAT13(-(param_1 <=
                                                            (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x18))
                                                           ,CONCAT12(-(param_1 <=
                                                                      (int)(std::uint32_t)(byte)((std::uint64_t)uVar8
                                                                                       >> 0x10)),
                                                                     CONCAT11(-(param_1 <=
                                                                               (int)(std::uint32_t)bVar4),
                                                                              -(param_1 <=
                                                                               (int)(CONCAT12(bVar4,
                                                  (std::uint16_t)(byte)uVar8) & 0xffff)))))))));
    uVar9 = puVar1[3];
    uVar8 = puVar1[2];
    bVar4 = (byte)((std::uint64_t)uVar8 >> 8);
    bVar6 = (byte)((std::uint64_t)uVar8 >> 0x28);
    bVar5 = (byte)((std::uint64_t)uVar9 >> 8);
    bVar7 = (byte)((std::uint64_t)uVar9 >> 0x28);
    puVar1[3] = CONCAT17(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x38)),
                         CONCAT16(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x30)),
                                  CONCAT15(-(param_1 <= (int)(std::uint32_t)bVar7),
                                           CONCAT14(-(param_1 <=
                                                     (int)(CONCAT12(bVar7,(std::uint16_t)(byte)((std::uint64_t)
                                                  uVar9 >> 0x20)) & 0xffff)),
                                                  CONCAT13(-(param_1 <=
                                                            (int)(std::uint32_t)(byte)((std::uint64_t)uVar9 >> 0x18))
                                                           ,CONCAT12(-(param_1 <=
                                                                      (int)(std::uint32_t)(byte)((std::uint64_t)uVar9
                                                                                       >> 0x10)),
                                                                     CONCAT11(-(param_1 <=
                                                                               (int)(std::uint32_t)bVar5),
                                                                              -(param_1 <=
                                                                               (int)((CONCAT12(bVar5
                                                  ,(short)uVar9) & 0xff00ff) & 0xffff)))))))));
    puVar1[2] = CONCAT17(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x38)),
                         CONCAT16(-(param_1 <= (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x30)),
                                  CONCAT15(-(param_1 <= (int)(std::uint32_t)bVar6),
                                           CONCAT14(-(param_1 <=
                                                     (int)(CONCAT12(bVar6,(std::uint16_t)(byte)((std::uint64_t)
                                                  uVar8 >> 0x20)) & 0xffff)),
                                                  CONCAT13(-(param_1 <=
                                                            (int)(std::uint32_t)(byte)((std::uint64_t)uVar8 >> 0x18))
                                                           ,CONCAT12(-(param_1 <=
                                                                      (int)(std::uint32_t)(byte)((std::uint64_t)uVar8
                                                                                       >> 0x10)),
                                                                     CONCAT11(-(param_1 <=
                                                                               (int)(std::uint32_t)bVar4),
                                                                              -(param_1 <=
                                                                               (int)(CONCAT12(bVar4,
                                                  (std::uint16_t)(byte)uVar8) & 0xffff)))))))));
    lVar2 = lVar2 + 0x20;
  } while ((int)lVar2 != 0x400);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221442-1221454 @ 00565918 */
void  common::Image32_32::binarize_and_write_to_tiff(Image32_32 *this,path *param_1)

{
  path *ppVar1;
  BasicImage aBStack_60 [64];
  
  common::BasicImage::BasicImage(aBStack_60);
  ppVar1 = (path *)(section_00000068.segname + 8);
  create_binary_from_current_image(this,aBStack_60,0x80);
  write_tiff((common *)aBStack_60,(BasicImage *)param_1,ppVar1);
  common::BasicImage::~BasicImage(aBStack_60);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221463-1221498 @ 00565984 */
void  common::Image32_32::swap(Image32_32 *this,Image32_32 *param_1)

{
  std::uint32_t uVar1;
  Image32_32 IVar2;
  std::uint64_t uVar3;
  
  uVar3 = *(std::uint64_t *)(this + 8);
  *(std::uint64_t *)(this + 8) = *(std::uint64_t *)(param_1 + 8);
  *(std::uint64_t *)(param_1 + 8) = uVar3;
  uVar1 = *(std::uint32_t *)(this + 0x10);
  *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(param_1 + 0x10);
  *(std::uint32_t *)(param_1 + 0x10) = uVar1;
  uVar3 = *(std::uint64_t *)(this + 0x18);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_1 + 0x18);
  *(std::uint64_t *)(param_1 + 0x18) = uVar3;
  uVar1 = *(std::uint32_t *)(this + 0x20);
  *(std::uint32_t *)(this + 0x20) = *(std::uint32_t *)(param_1 + 0x20);
  *(std::uint32_t *)(param_1 + 0x20) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x24);
  *(std::uint32_t *)(this + 0x24) = *(std::uint32_t *)(param_1 + 0x24);
  *(std::uint32_t *)(param_1 + 0x24) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x28);
  *(std::uint32_t *)(this + 0x28) = *(std::uint32_t *)(param_1 + 0x28);
  *(std::uint32_t *)(param_1 + 0x28) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x2c);
  *(std::uint32_t *)(this + 0x2c) = *(std::uint32_t *)(param_1 + 0x2c);
  *(std::uint32_t *)(param_1 + 0x2c) = uVar1;
  uVar3 = *(std::uint64_t *)(this + 0x30);
  *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(param_1 + 0x30);
  *(std::uint64_t *)(param_1 + 0x30) = uVar3;
  IVar2 = this[0x38];
  this[0x38] = param_1[0x38];
  param_1[0x38] = IVar2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221507-1221516 @ 00565a18 */
void common::Image32_32::swap(Image *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "can not swap BasicImage and Image32_32";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221525-1221537 @ 00565a44 */
void  common::Image32_32::reset(std::uint64_t param_1_00,int param_1,int param_2,int param_4)

{
  std::uint64_t *puVar1;
  
  if (((param_1 == 0x20) && (param_2 == 0x20)) && (param_4 == 2)) {
    return;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "can not resize Image32_32";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221546-1221561 @ 00565a8c */
void  common::Image32_32::reset(Image32_32 *this,Image *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  
  iVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (((iVar1 == 0x20) && (iVar1 = (**(code **)(*(long *)param_1 + 0x18))(param_1), iVar1 == 0x20))
     && (iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1), iVar1 == 2)) {
    return;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "can not resize Image32_32";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221570-1221593 @ 00565b14 */
Image64_64 *  common::Image64_64::Image64_64(Image64_64 *this)

{
  std::uint64_t *puVar1;
  long lVar2;
  
  puVar1 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar1 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar1 + 0x34) = 2;
  puVar1[4] = 0x4000000040;
  *(std::uint32_t *)(puVar1 + 5) = 0x40;
  *(std::uint32_t *)(puVar1 + 2) = 0x1000;
  lVar2 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar2;
  if (lVar2 != 0) {
    *(long *)(this + 0x18) = lVar2;
    this[0x38] = (Image64_64)0x1;
    return this;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221602-1221623 @ 00565bc0 */
void  common::Image64_64::initialize(Image64_64 *this)

{
  long lVar1;
  std::uint64_t *puVar2;
  
  *(std::uint32_t *)(this + 0x34) = 2;
  *(std::uint64_t *)(this + 0x20) = 0x4000000040;
  *(std::uint32_t *)(this + 0x28) = 0x40;
  *(std::uint32_t *)(this + 0x10) = 0x1000;
  lVar1 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar1;
  if (lVar1 != 0) {
    *(long *)(this + 0x18) = lVar1;
    this[0x38] = (Image64_64)0x1;
    return;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221632-1221655 @ 00565c3c */
Image64_64 *  common::Image64_64::Image64_64(Image64_64 *this)

{
  std::uint64_t *puVar1;
  long lVar2;
  
  puVar1 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar1 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar1 + 0x34) = 2;
  puVar1[4] = 0x4000000040;
  *(std::uint32_t *)(puVar1 + 5) = 0x40;
  *(std::uint32_t *)(puVar1 + 2) = 0x1000;
  lVar2 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar2;
  if (lVar2 != 0) {
    *(long *)(this + 0x18) = lVar2;
    this[0x38] = (Image64_64)0x1;
    return this;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221664-1221706 @ 00565ce8 */
Image64_64 *  common::Image64_64::Image64_64(Image64_64 *this,BasicImage *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_60 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x4000000040;
  *(std::uint32_t *)(puVar2 + 5) = 0x40;
  *(std::uint32_t *)(puVar2 + 2) = 0x1000;
  lVar3 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image64_64)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_60);
    common::BasicImage::create_grey_level_from_binary(aBStack_60,(Image *)param_1);
    resized_image_bilinear(this,aBStack_60);
    common::BasicImage::~BasicImage(aBStack_60);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 64 x 64 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1221715-1224229 @ 00565e44 */
void  common::Image64_64::resized_image_bilinear(Image64_64 *this,BasicImage *param_1)

{
  std::uint8_t *puVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  long lVar10;
  std::uint32_t uVar11;
  std::uint32_t uVar12;
  long lVar13;
  long lVar14;
  std::uint32_t uVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar23;
  std::uint64_t uVar22;
  int local_338;
  int iStack_334;
  int local_330;
  int local_32c;
  int local_328;
  int local_324;
  int local_320;
  int local_31c;
  int local_318;
  int local_314;
  int local_310;
  int local_30c;
  int local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int local_2f0;
  int local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  int local_2d4;
  int local_2d0;
  int local_2cc;
  int local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int local_294;
  int local_290;
  int local_28c;
  int local_288;
  int local_284;
  int local_280;
  int local_27c;
  int local_278;
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int iStack_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int iStack_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00bf86c0;
  iVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar7 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar6 == 0 || iVar7 == 0) {
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_38) {
      _memset(*(void **)(this + 8),0xff,(long)*(int *)(this + 0x10));
      return;
    }
  }
  else {
    lVar16 = 0;
    lVar13 = *(long *)(param_1 + 8);
    lVar14 = *(long *)(this + 8);
    iVar5 = iVar6 + -1;
    iVar17 = 0;
    iVar18 = 1;
    do {
      iVar19 = iVar5 * iVar17;
      iVar21 = iVar5 * iVar18;
      iVar23 = iVar21 + ((std::uint32_t)(iVar21 >> 0x1f) >> 0x1a);
      uVar22 = CONCAT44(iVar23,(iVar19 / 0x40) * 0x40) & 0xffffffc0ffffffff;
      iVar20 = iVar19 - (int)uVar22;
      iVar21 = iVar21 - (int)(uVar22 >> 0x20);
      *(std::uint64_t *)((long)&local_138 + lVar16) = CONCAT44(iVar21,iVar20);
      *(std::uint64_t *)((long)&local_238 + lVar16) = CONCAT44(0x40 - iVar21,0x40 - iVar20);
      *(std::uint64_t *)((long)&local_338 + lVar16) =
           CONCAT44(iVar23 >> 6,(int)(iVar19 + ((std::uint32_t)(iVar19 >> 0x1f) >> 0x1a)) >> 6);
      iVar17 = iVar17 + 2;
      iVar18 = iVar18 + 2;
      lVar16 = lVar16 + 8;
    } while (lVar16 != 0x100);
    uVar15 = 0;
    lVar16 = 0;
    iVar17 = 0x40;
    do {
      puVar1 = (std::uint8_t *)(lVar14 + lVar16);
      uVar8 = uVar15 + 0x3f;
      if (-1 < (int)uVar15) {
        uVar8 = uVar15;
      }
      iVar19 = (int)uVar15 % 0x40;
      iVar18 = iVar17 + (uVar8 & 0xffffffc0);
      lVar10 = lVar13 + ((long)((std::uint64_t)uVar8 << 0x20) >> 0x26) * (long)iVar6;
      lVar2 = lVar10 + iVar6;
      pbVar3 = (byte *)(lVar10 + local_338);
      pbVar4 = (byte *)(lVar2 + local_338);
      if (local_338 < 0) {
        if (local_338 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566040:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_338 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_338 != iVar5) goto LAB_00566040;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_238 * uVar9 + local_138 * uVar8) * iVar19 +
               (local_238 * uVar12 + local_138 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      *puVar1 = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + iStack_334);
      pbVar4 = (byte *)(lVar2 + iStack_334);
      if (iStack_334 < 0) {
        if (iStack_334 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005660e0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (iStack_334 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (iStack_334 != iVar5) goto LAB_005660e0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (iStack_234 * uVar9 + iStack_134 * uVar8) * iVar19 +
               (iStack_234 * uVar12 + iStack_134 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[1] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_330);
      pbVar4 = (byte *)(lVar2 + local_330);
      if (local_330 < 0) {
        if (local_330 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566180:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_330 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_330 != iVar5) goto LAB_00566180;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_230 * uVar9 + local_130 * uVar8) * iVar19 +
               (local_230 * uVar12 + local_130 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[2] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_32c);
      pbVar4 = (byte *)(lVar2 + local_32c);
      if (local_32c < 0) {
        if (local_32c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566220:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_32c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_32c != iVar5) goto LAB_00566220;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_22c * uVar9 + local_12c * uVar8) * iVar19 +
               (local_22c * uVar12 + local_12c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[3] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_328);
      pbVar4 = (byte *)(lVar2 + local_328);
      if (local_328 < 0) {
        if (local_328 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005662c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_328 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_328 != iVar5) goto LAB_005662c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_228 * uVar9 + local_128 * uVar8) * iVar19 +
               (local_228 * uVar12 + local_128 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[4] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_324);
      pbVar4 = (byte *)(lVar2 + local_324);
      if (local_324 < 0) {
        if (local_324 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566360:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_324 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_324 != iVar5) goto LAB_00566360;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_224 * uVar9 + local_124 * uVar8) * iVar19 +
               (local_224 * uVar12 + local_124 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[5] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_320);
      pbVar4 = (byte *)(lVar2 + local_320);
      if (local_320 < 0) {
        if (local_320 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566400:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_320 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_320 != iVar5) goto LAB_00566400;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_220 * uVar9 + local_120 * uVar8) * iVar19 +
               (local_220 * uVar12 + local_120 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[6] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_31c);
      pbVar4 = (byte *)(lVar2 + local_31c);
      if (local_31c < 0) {
        if (local_31c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005664a0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_31c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_31c != iVar5) goto LAB_005664a0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_21c * uVar9 + local_11c * uVar8) * iVar19 +
               (local_21c * uVar12 + local_11c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[7] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_318);
      pbVar4 = (byte *)(lVar2 + local_318);
      if (local_318 < 0) {
        if (local_318 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566540:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_318 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_318 != iVar5) goto LAB_00566540;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_218 * uVar9 + local_118 * uVar8) * iVar19 +
               (local_218 * uVar12 + local_118 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[8] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_314);
      pbVar4 = (byte *)(lVar2 + local_314);
      if (local_314 < 0) {
        if (local_314 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005665e0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_314 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_314 != iVar5) goto LAB_005665e0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_214 * uVar9 + local_114 * uVar8) * iVar19 +
               (local_214 * uVar12 + local_114 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[9] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_310);
      pbVar4 = (byte *)(lVar2 + local_310);
      if (local_310 < 0) {
        if (local_310 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566680:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_310 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_310 != iVar5) goto LAB_00566680;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_210 * uVar9 + local_110 * uVar8) * iVar19 +
               (local_210 * uVar12 + local_110 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[10] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_30c);
      pbVar4 = (byte *)(lVar2 + local_30c);
      if (local_30c < 0) {
        if (local_30c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566720:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_30c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_30c != iVar5) goto LAB_00566720;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_20c * uVar9 + local_10c * uVar8) * iVar19 +
               (local_20c * uVar12 + local_10c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0xb] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_308);
      pbVar4 = (byte *)(lVar2 + local_308);
      if (local_308 < 0) {
        if (local_308 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005667c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_308 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_308 != iVar5) goto LAB_005667c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_208 * uVar9 + local_108 * uVar8) * iVar19 +
               (local_208 * uVar12 + local_108 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0xc] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_304);
      pbVar4 = (byte *)(lVar2 + local_304);
      if (local_304 < 0) {
        if (local_304 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566860:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_304 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_304 != iVar5) goto LAB_00566860;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_204 * uVar9 + local_104 * uVar8) * iVar19 +
               (local_204 * uVar12 + local_104 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0xd] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_300);
      pbVar4 = (byte *)(lVar2 + local_300);
      if (local_300 < 0) {
        if (local_300 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566900:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_300 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_300 != iVar5) goto LAB_00566900;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_200 * uVar9 + local_100 * uVar8) * iVar19 +
               (local_200 * uVar12 + local_100 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0xe] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2fc);
      pbVar4 = (byte *)(lVar2 + local_2fc);
      if (local_2fc < 0) {
        if (local_2fc == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005669a0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2fc < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2fc != iVar5) goto LAB_005669a0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1fc * uVar9 + local_fc * uVar8) * iVar19 +
               (local_1fc * uVar12 + local_fc * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0xf] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2f8);
      pbVar4 = (byte *)(lVar2 + local_2f8);
      if (local_2f8 < 0) {
        if (local_2f8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566a40:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2f8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2f8 != iVar5) goto LAB_00566a40;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1f8 * uVar9 + local_f8 * uVar8) * iVar19 +
               (local_1f8 * uVar12 + local_f8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x10] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2f4);
      pbVar4 = (byte *)(lVar2 + local_2f4);
      if (local_2f4 < 0) {
        if (local_2f4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566ae0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2f4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2f4 != iVar5) goto LAB_00566ae0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1f4 * uVar9 + local_f4 * uVar8) * iVar19 +
               (local_1f4 * uVar12 + local_f4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x11] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2f0);
      pbVar4 = (byte *)(lVar2 + local_2f0);
      if (local_2f0 < 0) {
        if (local_2f0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566b80:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2f0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2f0 != iVar5) goto LAB_00566b80;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1f0 * uVar9 + local_f0 * uVar8) * iVar19 +
               (local_1f0 * uVar12 + local_f0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x12] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2ec);
      pbVar4 = (byte *)(lVar2 + local_2ec);
      if (local_2ec < 0) {
        if (local_2ec == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566c20:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2ec < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2ec != iVar5) goto LAB_00566c20;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1ec * uVar9 + local_ec * uVar8) * iVar19 +
               (local_1ec * uVar12 + local_ec * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x13] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2e8);
      pbVar4 = (byte *)(lVar2 + local_2e8);
      if (local_2e8 < 0) {
        if (local_2e8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566cc0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2e8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2e8 != iVar5) goto LAB_00566cc0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1e8 * uVar9 + local_e8 * uVar8) * iVar19 +
               (local_1e8 * uVar12 + local_e8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x14] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2e4);
      pbVar4 = (byte *)(lVar2 + local_2e4);
      if (local_2e4 < 0) {
        if (local_2e4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566d60:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2e4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2e4 != iVar5) goto LAB_00566d60;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1e4 * uVar9 + local_e4 * uVar8) * iVar19 +
               (local_1e4 * uVar12 + local_e4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x15] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2e0);
      pbVar4 = (byte *)(lVar2 + local_2e0);
      if (local_2e0 < 0) {
        if (local_2e0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566e00:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2e0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2e0 != iVar5) goto LAB_00566e00;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1e0 * uVar9 + local_e0 * uVar8) * iVar19 +
               (local_1e0 * uVar12 + local_e0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x16] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2dc);
      pbVar4 = (byte *)(lVar2 + local_2dc);
      if (local_2dc < 0) {
        if (local_2dc == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566ea0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2dc < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2dc != iVar5) goto LAB_00566ea0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1dc * uVar9 + local_dc * uVar8) * iVar19 +
               (local_1dc * uVar12 + local_dc * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x17] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2d8);
      pbVar4 = (byte *)(lVar2 + local_2d8);
      if (local_2d8 < 0) {
        if (local_2d8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566f40:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2d8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2d8 != iVar5) goto LAB_00566f40;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1d8 * uVar9 + local_d8 * uVar8) * iVar19 +
               (local_1d8 * uVar12 + local_d8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x18] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2d4);
      pbVar4 = (byte *)(lVar2 + local_2d4);
      if (local_2d4 < 0) {
        if (local_2d4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00566fe0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2d4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2d4 != iVar5) goto LAB_00566fe0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1d4 * uVar9 + local_d4 * uVar8) * iVar19 +
               (local_1d4 * uVar12 + local_d4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x19] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2d0);
      pbVar4 = (byte *)(lVar2 + local_2d0);
      if (local_2d0 < 0) {
        if (local_2d0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567080:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2d0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2d0 != iVar5) goto LAB_00567080;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1d0 * uVar9 + local_d0 * uVar8) * iVar19 +
               (local_1d0 * uVar12 + local_d0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1a] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2cc);
      pbVar4 = (byte *)(lVar2 + local_2cc);
      if (local_2cc < 0) {
        if (local_2cc == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567120:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2cc < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2cc != iVar5) goto LAB_00567120;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1cc * uVar9 + local_cc * uVar8) * iVar19 +
               (local_1cc * uVar12 + local_cc * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1b] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2c8);
      pbVar4 = (byte *)(lVar2 + local_2c8);
      if (local_2c8 < 0) {
        if (local_2c8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005671c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2c8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2c8 != iVar5) goto LAB_005671c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1c8 * uVar9 + local_c8 * uVar8) * iVar19 +
               (local_1c8 * uVar12 + local_c8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1c] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2c4);
      pbVar4 = (byte *)(lVar2 + local_2c4);
      if (local_2c4 < 0) {
        if (local_2c4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567260:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2c4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2c4 != iVar5) goto LAB_00567260;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1c4 * uVar9 + local_c4 * uVar8) * iVar19 +
               (local_1c4 * uVar12 + local_c4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1d] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2c0);
      pbVar4 = (byte *)(lVar2 + local_2c0);
      if (local_2c0 < 0) {
        if (local_2c0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567300:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2c0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2c0 != iVar5) goto LAB_00567300;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1c0 * uVar9 + local_c0 * uVar8) * iVar19 +
               (local_1c0 * uVar12 + local_c0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1e] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2bc);
      pbVar4 = (byte *)(lVar2 + local_2bc);
      if (local_2bc < 0) {
        if (local_2bc == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005673a0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2bc < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2bc != iVar5) goto LAB_005673a0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1bc * uVar9 + local_bc * uVar8) * iVar19 +
               (local_1bc * uVar12 + local_bc * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x1f] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2b8);
      pbVar4 = (byte *)(lVar2 + local_2b8);
      if (local_2b8 < 0) {
        if (local_2b8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567440:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2b8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2b8 != iVar5) goto LAB_00567440;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1b8 * uVar9 + local_b8 * uVar8) * iVar19 +
               (local_1b8 * uVar12 + local_b8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x20] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2b4);
      pbVar4 = (byte *)(lVar2 + local_2b4);
      if (local_2b4 < 0) {
        if (local_2b4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005674e0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2b4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2b4 != iVar5) goto LAB_005674e0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1b4 * uVar9 + local_b4 * uVar8) * iVar19 +
               (local_1b4 * uVar12 + local_b4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x21] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2b0);
      pbVar4 = (byte *)(lVar2 + local_2b0);
      if (local_2b0 < 0) {
        if (local_2b0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567580:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2b0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2b0 != iVar5) goto LAB_00567580;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1b0 * uVar9 + local_b0 * uVar8) * iVar19 +
               (local_1b0 * uVar12 + local_b0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x22] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2ac);
      pbVar4 = (byte *)(lVar2 + local_2ac);
      if (local_2ac < 0) {
        if (local_2ac == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567620:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2ac < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2ac != iVar5) goto LAB_00567620;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1ac * uVar9 + local_ac * uVar8) * iVar19 +
               (local_1ac * uVar12 + local_ac * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x23] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2a8);
      pbVar4 = (byte *)(lVar2 + local_2a8);
      if (local_2a8 < 0) {
        if (local_2a8 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005676c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2a8 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2a8 != iVar5) goto LAB_005676c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1a8 * uVar9 + local_a8 * uVar8) * iVar19 +
               (local_1a8 * uVar12 + local_a8 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x24] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2a4);
      pbVar4 = (byte *)(lVar2 + local_2a4);
      if (local_2a4 < 0) {
        if (local_2a4 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567760:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2a4 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2a4 != iVar5) goto LAB_00567760;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1a4 * uVar9 + local_a4 * uVar8) * iVar19 +
               (local_1a4 * uVar12 + local_a4 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x25] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_2a0);
      pbVar4 = (byte *)(lVar2 + local_2a0);
      if (local_2a0 < 0) {
        if (local_2a0 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567800:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_2a0 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_2a0 != iVar5) goto LAB_00567800;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_1a0 * uVar9 + local_a0 * uVar8) * iVar19 +
               (local_1a0 * uVar12 + local_a0 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x26] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_29c);
      pbVar4 = (byte *)(lVar2 + local_29c);
      if (local_29c < 0) {
        if (local_29c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005678a0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_29c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_29c != iVar5) goto LAB_005678a0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_19c * uVar9 + local_9c * uVar8) * iVar19 +
               (local_19c * uVar12 + local_9c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x27] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_298);
      pbVar4 = (byte *)(lVar2 + local_298);
      if (local_298 < 0) {
        if (local_298 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567940:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_298 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_298 != iVar5) goto LAB_00567940;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_198 * uVar9 + local_98 * uVar8) * iVar19 +
               (local_198 * uVar12 + local_98 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x28] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_294);
      pbVar4 = (byte *)(lVar2 + local_294);
      if (local_294 < 0) {
        if (local_294 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005679e0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_294 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_294 != iVar5) goto LAB_005679e0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_194 * uVar9 + local_94 * uVar8) * iVar19 +
               (local_194 * uVar12 + local_94 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x29] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_290);
      pbVar4 = (byte *)(lVar2 + local_290);
      if (local_290 < 0) {
        if (local_290 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567a80:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_290 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_290 != iVar5) goto LAB_00567a80;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_190 * uVar9 + local_90 * uVar8) * iVar19 +
               (local_190 * uVar12 + local_90 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2a] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_28c);
      pbVar4 = (byte *)(lVar2 + local_28c);
      if (local_28c < 0) {
        if (local_28c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567b20:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_28c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_28c != iVar5) goto LAB_00567b20;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_18c * uVar9 + local_8c * uVar8) * iVar19 +
               (local_18c * uVar12 + local_8c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2b] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_288);
      pbVar4 = (byte *)(lVar2 + local_288);
      if (local_288 < 0) {
        if (local_288 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567bc0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_288 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_288 != iVar5) goto LAB_00567bc0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_188 * uVar9 + local_88 * uVar8) * iVar19 +
               (local_188 * uVar12 + local_88 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2c] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_284);
      pbVar4 = (byte *)(lVar2 + local_284);
      if (local_284 < 0) {
        if (local_284 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567c60:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_284 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_284 != iVar5) goto LAB_00567c60;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_184 * uVar9 + local_84 * uVar8) * iVar19 +
               (local_184 * uVar12 + local_84 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2d] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_280);
      pbVar4 = (byte *)(lVar2 + local_280);
      if (local_280 < 0) {
        if (local_280 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567d00:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_280 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_280 != iVar5) goto LAB_00567d00;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_180 * uVar9 + local_80 * uVar8) * iVar19 +
               (local_180 * uVar12 + local_80 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2e] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_27c);
      pbVar4 = (byte *)(lVar2 + local_27c);
      if (local_27c < 0) {
        if (local_27c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567da0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_27c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_27c != iVar5) goto LAB_00567da0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_17c * uVar9 + local_7c * uVar8) * iVar19 +
               (local_17c * uVar12 + local_7c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x2f] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_278);
      pbVar4 = (byte *)(lVar2 + local_278);
      if (local_278 < 0) {
        if (local_278 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567e40:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_278 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_278 != iVar5) goto LAB_00567e40;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_178 * uVar9 + local_78 * uVar8) * iVar19 +
               (local_178 * uVar12 + local_78 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x30] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_274);
      pbVar4 = (byte *)(lVar2 + local_274);
      if (local_274 < 0) {
        if (local_274 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567ee0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_274 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_274 != iVar5) goto LAB_00567ee0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_174 * uVar9 + local_74 * uVar8) * iVar19 +
               (local_174 * uVar12 + local_74 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x31] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_270);
      pbVar4 = (byte *)(lVar2 + local_270);
      if (local_270 < 0) {
        if (local_270 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00567f80:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_270 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_270 != iVar5) goto LAB_00567f80;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_170 * uVar9 + local_70 * uVar8) * iVar19 +
               (local_170 * uVar12 + local_70 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x32] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_26c);
      pbVar4 = (byte *)(lVar2 + local_26c);
      if (local_26c < 0) {
        if (local_26c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568020:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_26c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_26c != iVar5) goto LAB_00568020;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_16c * uVar9 + local_6c * uVar8) * iVar19 +
               (local_16c * uVar12 + local_6c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x33] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_268);
      pbVar4 = (byte *)(lVar2 + local_268);
      if (local_268 < 0) {
        if (local_268 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005680c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_268 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_268 != iVar5) goto LAB_005680c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_168 * uVar9 + local_68 * uVar8) * iVar19 +
               (local_168 * uVar12 + local_68 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x34] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_264);
      pbVar4 = (byte *)(lVar2 + local_264);
      if (local_264 < 0) {
        if (local_264 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568160:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_264 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_264 != iVar5) goto LAB_00568160;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_164 * uVar9 + local_64 * uVar8) * iVar19 +
               (local_164 * uVar12 + local_64 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x35] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_260);
      pbVar4 = (byte *)(lVar2 + local_260);
      if (local_260 < 0) {
        if (local_260 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568200:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_260 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_260 != iVar5) goto LAB_00568200;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_160 * uVar9 + local_60 * uVar8) * iVar19 +
               (local_160 * uVar12 + local_60 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x36] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_25c);
      pbVar4 = (byte *)(lVar2 + local_25c);
      if (local_25c < 0) {
        if (local_25c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005682a0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_25c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_25c != iVar5) goto LAB_005682a0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_15c * uVar9 + local_5c * uVar8) * iVar19 +
               (local_15c * uVar12 + local_5c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x37] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_258);
      pbVar4 = (byte *)(lVar2 + local_258);
      if (local_258 < 0) {
        if (local_258 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568340:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_258 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_258 != iVar5) goto LAB_00568340;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_158 * uVar9 + local_58 * uVar8) * iVar19 +
               (local_158 * uVar12 + local_58 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x38] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_254);
      pbVar4 = (byte *)(lVar2 + local_254);
      if (local_254 < 0) {
        if (local_254 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005683e0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_254 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_254 != iVar5) goto LAB_005683e0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_154 * uVar9 + local_54 * uVar8) * iVar19 +
               (local_154 * uVar12 + local_54 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x39] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_250);
      pbVar4 = (byte *)(lVar2 + local_250);
      if (local_250 < 0) {
        if (local_250 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568480:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_250 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_250 != iVar5) goto LAB_00568480;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_150 * uVar9 + local_50 * uVar8) * iVar19 +
               (local_150 * uVar12 + local_50 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3a] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_24c);
      pbVar4 = (byte *)(lVar2 + local_24c);
      if (local_24c < 0) {
        if (local_24c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568520:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_24c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_24c != iVar5) goto LAB_00568520;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_14c * uVar9 + local_4c * uVar8) * iVar19 +
               (local_14c * uVar12 + local_4c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3b] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_248);
      pbVar4 = (byte *)(lVar2 + local_248);
      if (local_248 < 0) {
        if (local_248 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_005685c0:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_248 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_248 != iVar5) goto LAB_005685c0;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_148 * uVar9 + local_48 * uVar8) * iVar19 +
               (local_148 * uVar12 + local_48 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3c] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_244);
      pbVar4 = (byte *)(lVar2 + local_244);
      if (local_244 < 0) {
        if (local_244 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568660:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_244 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_244 != iVar5) goto LAB_00568660;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_144 * uVar9 + local_44 * uVar8) * iVar19 +
               (local_144 * uVar12 + local_44 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3d] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_240);
      pbVar4 = (byte *)(lVar2 + local_240);
      if (local_240 < 0) {
        if (local_240 == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_00568700:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_240 < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_240 != iVar5) goto LAB_00568700;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_140 * uVar9 + local_40 * uVar8) * iVar19 +
               (local_140 * uVar12 + local_40 * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3e] = (char)(uVar8 >> 0xc);
      pbVar3 = (byte *)(lVar10 + local_23c);
      pbVar4 = (byte *)(lVar2 + local_23c);
      if (local_23c < 0) {
        if (local_23c == -1) {
          uVar11 = (std::uint32_t)pbVar3[1];
          uVar8 = (std::uint32_t)pbVar4[1];
        }
        else {
LAB_0056877c:
          uVar8 = 0xff;
          uVar11 = 0xff;
        }
        uVar9 = 0xff;
        uVar12 = 0xff;
      }
      else if (local_23c < iVar5) {
        uVar12 = (std::uint32_t)*pbVar3;
        uVar11 = (std::uint32_t)pbVar3[1];
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = (std::uint32_t)pbVar4[1];
      }
      else {
        if (local_23c != iVar5) goto LAB_0056877c;
        uVar12 = (std::uint32_t)*pbVar3;
        uVar9 = (std::uint32_t)*pbVar4;
        uVar8 = 0xff;
        uVar11 = 0xff;
      }
      uVar11 = (local_13c * uVar9 + local_3c * uVar8) * iVar19 +
               (local_13c * uVar12 + local_3c * uVar11) * iVar18;
      uVar8 = uVar11 + 0xfff;
      if (-1 < (int)uVar11) {
        uVar8 = uVar11;
      }
      puVar1[0x3f] = (char)(uVar8 >> 0xc);
      lVar16 = lVar16 + 0x40;
      iVar17 = iVar17 + (1 - iVar7);
      uVar15 = uVar15 + iVar7 + -1;
    } while ((int)lVar16 != 0x1000);
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1224238-1224280 @ 005687d0 */
Image64_64 *  common::Image64_64::Image64_64(Image64_64 *this,BasicImage *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_60 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x4000000040;
  *(std::uint32_t *)(puVar2 + 5) = 0x40;
  *(std::uint32_t *)(puVar2 + 2) = 0x1000;
  lVar3 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image64_64)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_60);
    common::BasicImage::create_grey_level_from_binary(aBStack_60,(Image *)param_1);
    resized_image_bilinear(this,aBStack_60);
    common::BasicImage::~BasicImage(aBStack_60);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 64 x 64 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1224289-1224334 @ 005687d4 */
Image64_64 * 
common::Image64_64::Image64_64
          (Image64_64 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_80 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x4000000040;
  *(std::uint32_t *)(puVar2 + 5) = 0x40;
  *(std::uint32_t *)(puVar2 + 2) = 0x1000;
  lVar3 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image64_64)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_80);
    common::BasicImage::create_grey_level_from_binary(aBStack_80,(Image *)param_1);
    resized_image_bilinear(this,aBStack_80,param_2,param_3,param_4,param_5);
    common::BasicImage::~BasicImage(aBStack_80);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 64 x 64 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1224345-1227374 @ 00568970 */
void 
common::Image64_64::resized_image_bilinear
          (Image64_64 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  std::uint64_t *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  std::uint64_t uVar8;
  std::uint64_t uVar9;
  std::uint64_t uVar10;
  std::uint64_t uVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  std::uint32_t uVar15;
  std::uint32_t uVar16;
  std::uint64_t uVar17;
  vector *pvVar18;
  void *pvVar19;
  long *plVar20;
  std::uint32_t uVar21;
  std::uint32_t uVar22;
  std::uint32_t uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  double dVar31;
  double dVar32;
  int iVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  std::uint8_t auVar38 [16];
  std::uint8_t auVar39 [16];
  std::uint8_t auVar40 [16];
  std::uint8_t auVar41 [16];
  std::uint8_t auVar42 [16];
  std::uint8_t auVar43 [16];
  std::uint8_t auVar44 [16];
  std::uint8_t auVar45 [16];
  std::uint8_t auVar46 [16];
  std::uint8_t auVar47 [16];
  std::uint8_t auVar48 [16];
  std::uint8_t auVar49 [16];
  std::uint8_t auVar50 [16];
  std::uint8_t auVar51 [16];
  std::uint8_t auVar52 [16];
  std::uint8_t auVar53 [16];
  std::uint8_t auVar54 [16];
  std::uint8_t auVar55 [16];
  std::uint8_t auVar56 [16];
  std::uint8_t auVar57 [16];
  std::uint8_t auVar58 [16];
  std::uint8_t auVar59 [16];
  std::uint8_t auVar60 [16];
  std::uint8_t auVar61 [16];
  std::uint8_t auVar62 [16];
  std::uint8_t auVar63 [16];
  std::uint8_t auVar64 [16];
  std::uint8_t auVar65 [16];
  std::uint8_t auVar66 [16];
  std::uint8_t auVar67 [16];
  std::uint8_t auVar68 [16];
  std::uint8_t auVar69 [16];
  long *local_3c0;
  long *local_3a0;
  long *plStack_398;
  int local_390;
  int iStack_38c;
  int iStack_388;
  int iStack_384;
  int local_380;
  int iStack_37c;
  int iStack_378;
  int iStack_374;
  int local_370;
  int iStack_36c;
  int iStack_368;
  int iStack_364;
  int local_360;
  int iStack_35c;
  int iStack_358;
  int iStack_354;
  int local_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int local_340;
  int iStack_33c;
  int iStack_338;
  int iStack_334;
  int local_330;
  int iStack_32c;
  int iStack_328;
  int iStack_324;
  int local_320;
  int iStack_31c;
  int iStack_318;
  int iStack_314;
  int local_310;
  int iStack_30c;
  int iStack_308;
  int iStack_304;
  int local_300;
  int iStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  int local_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  int local_2e0;
  int iStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  int local_2d0;
  int iStack_2cc;
  int iStack_2c8;
  int iStack_2c4;
  int local_2c0;
  int iStack_2bc;
  int iStack_2b8;
  int iStack_2b4;
  int local_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  int local_2a0;
  int iStack_29c;
  int iStack_298;
  int iStack_294;
  int local_290;
  int iStack_28c;
  int iStack_288;
  int iStack_284;
  int local_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  int local_270;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  int local_260;
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  int local_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  int local_240;
  int iStack_23c;
  int iStack_238;
  int iStack_234;
  int local_230;
  int iStack_22c;
  int iStack_228;
  int iStack_224;
  int local_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  int local_210;
  int iStack_20c;
  int iStack_208;
  int iStack_204;
  int local_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int local_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int local_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int local_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  std::uint64_t local_1a0;
  std::uint64_t uStack_198;
  int local_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int local_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int local_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int local_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int local_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int local_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int local_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  std::uint64_t local_a0;
  std::uint64_t uStack_98;
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_00bf86c0;
  iVar14 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
  uVar15 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  uVar16 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if ((int)(uVar16 | uVar15) < 0) {
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_90) {
      _memset(*(void **)(this + 8),0xff,(long)*(int *)(this + 0x10));
      return;
    }
  }
  else {
    lVar27 = 0;
    plVar20 = (long *)0x0;
    local_3c0 = (long *)0x0;
    lVar24 = *(long *)(param_1 + 8);
    lVar29 = *(long *)(this + 8);
    dVar31 = param_2 * 64.0;
    dVar32 = (param_3 - param_2) + -1.0;
    dVar34 = dVar31 + dVar32 * 2.5;
    dVar35 = dVar31 + dVar32 * 3.5;
    dVar36 = dVar31 + dVar32 * 0.5;
    dVar37 = dVar31 + dVar32 * 1.5;
    local_390 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_38c = (int)(long)(double)(long)(dVar37 * 0.015625);
    iStack_388 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_384 = (int)(long)(double)(long)(dVar35 * 0.015625);
    auVar40._0_8_ = (long)(local_390 << 6);
    auVar40._8_8_ = (long)(iStack_38c << 6);
    auVar41 = NEON_scvtf(auVar40,8);
    auVar38._0_8_ = (long)(iStack_388 << 6);
    auVar38._8_8_ = (long)(iStack_384 << 6);
    auVar39 = NEON_scvtf(auVar38,8);
    local_190 = (int)(long)(dVar36 - auVar41._0_8_);
    iStack_18c = (int)(long)(dVar37 - auVar41._8_8_);
    iStack_188 = (int)(long)(dVar34 - auVar39._0_8_);
    iStack_184 = (int)(long)(dVar35 - auVar39._8_8_);
    local_290 = 0x40 - local_190;
    iStack_28c = 0x40 - iStack_18c;
    iStack_288 = 0x40 - iStack_188;
    iStack_284 = 0x40 - iStack_184;
    dVar36 = dVar31 + dVar32 * 6.5;
    dVar37 = dVar31 + dVar32 * 7.5;
    dVar34 = dVar31 + dVar32 * 4.5;
    dVar35 = dVar31 + dVar32 * 5.5;
    local_380 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_37c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_378 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_374 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar56._0_8_ = (long)(local_380 << 6);
    auVar56._8_8_ = (long)(iStack_37c << 6);
    auVar41 = NEON_scvtf(auVar56,8);
    auVar42._0_8_ = (long)(iStack_378 << 6);
    auVar42._8_8_ = (long)(iStack_374 << 6);
    auVar39 = NEON_scvtf(auVar42,8);
    local_180 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_17c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_178 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_174 = (int)(long)(dVar37 - auVar39._8_8_);
    local_280 = 0x40 - local_180;
    iStack_27c = 0x40 - iStack_17c;
    iStack_278 = 0x40 - iStack_178;
    iStack_274 = 0x40 - iStack_174;
    dVar36 = dVar31 + dVar32 * 10.5;
    dVar37 = dVar31 + dVar32 * 11.5;
    dVar34 = dVar31 + dVar32 * 8.5;
    dVar35 = dVar31 + dVar32 * 9.5;
    local_370 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_36c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_368 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_364 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar57._0_8_ = (long)(local_370 << 6);
    auVar57._8_8_ = (long)(iStack_36c << 6);
    auVar41 = NEON_scvtf(auVar57,8);
    auVar43._0_8_ = (long)(iStack_368 << 6);
    auVar43._8_8_ = (long)(iStack_364 << 6);
    auVar39 = NEON_scvtf(auVar43,8);
    local_170 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_16c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_168 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_164 = (int)(long)(dVar37 - auVar39._8_8_);
    local_270 = 0x40 - local_170;
    iStack_26c = 0x40 - iStack_16c;
    iStack_268 = 0x40 - iStack_168;
    iStack_264 = 0x40 - iStack_164;
    dVar36 = dVar31 + dVar32 * 14.5;
    dVar37 = dVar31 + dVar32 * 15.5;
    dVar34 = dVar31 + dVar32 * 12.5;
    dVar35 = dVar31 + dVar32 * 13.5;
    local_360 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_35c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_358 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_354 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar58._0_8_ = (long)(local_360 << 6);
    auVar58._8_8_ = (long)(iStack_35c << 6);
    auVar41 = NEON_scvtf(auVar58,8);
    auVar44._0_8_ = (long)(iStack_358 << 6);
    auVar44._8_8_ = (long)(iStack_354 << 6);
    auVar39 = NEON_scvtf(auVar44,8);
    local_160 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_15c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_158 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_154 = (int)(long)(dVar37 - auVar39._8_8_);
    local_260 = 0x40 - local_160;
    iStack_25c = 0x40 - iStack_15c;
    iStack_258 = 0x40 - iStack_158;
    iStack_254 = 0x40 - iStack_154;
    dVar36 = dVar31 + dVar32 * 18.5;
    dVar37 = dVar31 + dVar32 * 19.5;
    dVar34 = dVar31 + dVar32 * 16.5;
    dVar35 = dVar31 + dVar32 * 17.5;
    local_350 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_34c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_348 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_344 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar59._0_8_ = (long)(local_350 << 6);
    auVar59._8_8_ = (long)(iStack_34c << 6);
    auVar41 = NEON_scvtf(auVar59,8);
    auVar45._0_8_ = (long)(iStack_348 << 6);
    auVar45._8_8_ = (long)(iStack_344 << 6);
    auVar39 = NEON_scvtf(auVar45,8);
    local_150 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_14c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_148 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_144 = (int)(long)(dVar37 - auVar39._8_8_);
    local_250 = 0x40 - local_150;
    iStack_24c = 0x40 - iStack_14c;
    iStack_248 = 0x40 - iStack_148;
    iStack_244 = 0x40 - iStack_144;
    dVar36 = dVar31 + dVar32 * 22.5;
    dVar37 = dVar31 + dVar32 * 23.5;
    dVar34 = dVar31 + dVar32 * 20.5;
    dVar35 = dVar31 + dVar32 * 21.5;
    local_340 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_33c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_338 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_334 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar60._0_8_ = (long)(local_340 << 6);
    auVar60._8_8_ = (long)(iStack_33c << 6);
    auVar41 = NEON_scvtf(auVar60,8);
    auVar46._0_8_ = (long)(iStack_338 << 6);
    auVar46._8_8_ = (long)(iStack_334 << 6);
    auVar39 = NEON_scvtf(auVar46,8);
    local_140 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_13c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_138 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_134 = (int)(long)(dVar37 - auVar39._8_8_);
    local_240 = 0x40 - local_140;
    iStack_23c = 0x40 - iStack_13c;
    iStack_238 = 0x40 - iStack_138;
    iStack_234 = 0x40 - iStack_134;
    dVar36 = dVar31 + dVar32 * 26.5;
    dVar37 = dVar31 + dVar32 * 27.5;
    dVar34 = dVar31 + dVar32 * 24.5;
    dVar35 = dVar31 + dVar32 * 25.5;
    local_330 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_32c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_328 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_324 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar61._0_8_ = (long)(local_330 << 6);
    auVar61._8_8_ = (long)(iStack_32c << 6);
    auVar41 = NEON_scvtf(auVar61,8);
    auVar47._0_8_ = (long)(iStack_328 << 6);
    auVar47._8_8_ = (long)(iStack_324 << 6);
    auVar39 = NEON_scvtf(auVar47,8);
    local_130 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_12c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_128 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_124 = (int)(long)(dVar37 - auVar39._8_8_);
    local_230 = 0x40 - local_130;
    iStack_22c = 0x40 - iStack_12c;
    iStack_228 = 0x40 - iStack_128;
    iStack_224 = 0x40 - iStack_124;
    dVar36 = dVar31 + dVar32 * 30.5;
    dVar37 = dVar31 + dVar32 * 31.5;
    dVar34 = dVar31 + dVar32 * 28.5;
    dVar35 = dVar31 + dVar32 * 29.5;
    local_320 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_31c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_318 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_314 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar62._0_8_ = (long)(local_320 << 6);
    auVar62._8_8_ = (long)(iStack_31c << 6);
    auVar41 = NEON_scvtf(auVar62,8);
    auVar48._0_8_ = (long)(iStack_318 << 6);
    auVar48._8_8_ = (long)(iStack_314 << 6);
    auVar39 = NEON_scvtf(auVar48,8);
    local_120 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_11c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_118 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_114 = (int)(long)(dVar37 - auVar39._8_8_);
    local_220 = 0x40 - local_120;
    iStack_21c = 0x40 - iStack_11c;
    iStack_218 = 0x40 - iStack_118;
    iStack_214 = 0x40 - iStack_114;
    dVar36 = dVar31 + dVar32 * 34.5;
    dVar37 = dVar31 + dVar32 * 35.5;
    dVar34 = dVar31 + dVar32 * 32.5;
    dVar35 = dVar31 + dVar32 * 33.5;
    local_310 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_30c = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_308 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_304 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar63._0_8_ = (long)(local_310 << 6);
    auVar63._8_8_ = (long)(iStack_30c << 6);
    auVar41 = NEON_scvtf(auVar63,8);
    auVar49._0_8_ = (long)(iStack_308 << 6);
    auVar49._8_8_ = (long)(iStack_304 << 6);
    auVar39 = NEON_scvtf(auVar49,8);
    local_110 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_10c = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_108 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_104 = (int)(long)(dVar37 - auVar39._8_8_);
    local_210 = 0x40 - local_110;
    iStack_20c = 0x40 - iStack_10c;
    iStack_208 = 0x40 - iStack_108;
    iStack_204 = 0x40 - iStack_104;
    dVar36 = dVar31 + dVar32 * 38.5;
    dVar37 = dVar31 + dVar32 * 39.5;
    dVar34 = dVar31 + dVar32 * 36.5;
    dVar35 = dVar31 + dVar32 * 37.5;
    local_300 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2fc = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2f8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2f4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar64._0_8_ = (long)(local_300 << 6);
    auVar64._8_8_ = (long)(iStack_2fc << 6);
    auVar41 = NEON_scvtf(auVar64,8);
    auVar50._0_8_ = (long)(iStack_2f8 << 6);
    auVar50._8_8_ = (long)(iStack_2f4 << 6);
    auVar39 = NEON_scvtf(auVar50,8);
    local_100 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_fc = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_f8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_f4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_200 = 0x40 - local_100;
    iStack_1fc = 0x40 - iStack_fc;
    iStack_1f8 = 0x40 - iStack_f8;
    iStack_1f4 = 0x40 - iStack_f4;
    dVar36 = dVar31 + dVar32 * 42.5;
    dVar37 = dVar31 + dVar32 * 43.5;
    dVar34 = dVar31 + dVar32 * 40.5;
    dVar35 = dVar31 + dVar32 * 41.5;
    local_2f0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2ec = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2e8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2e4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar65._0_8_ = (long)(local_2f0 << 6);
    auVar65._8_8_ = (long)(iStack_2ec << 6);
    auVar41 = NEON_scvtf(auVar65,8);
    auVar51._0_8_ = (long)(iStack_2e8 << 6);
    auVar51._8_8_ = (long)(iStack_2e4 << 6);
    auVar39 = NEON_scvtf(auVar51,8);
    local_f0 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_ec = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_e8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_e4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_1f0 = 0x40 - local_f0;
    iStack_1ec = 0x40 - iStack_ec;
    iStack_1e8 = 0x40 - iStack_e8;
    iStack_1e4 = 0x40 - iStack_e4;
    dVar36 = dVar31 + dVar32 * 46.5;
    dVar37 = dVar31 + dVar32 * 47.5;
    dVar34 = dVar31 + dVar32 * 44.5;
    dVar35 = dVar31 + dVar32 * 45.5;
    local_2e0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2dc = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2d8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2d4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar66._0_8_ = (long)(local_2e0 << 6);
    auVar66._8_8_ = (long)(iStack_2dc << 6);
    auVar41 = NEON_scvtf(auVar66,8);
    auVar52._0_8_ = (long)(iStack_2d8 << 6);
    auVar52._8_8_ = (long)(iStack_2d4 << 6);
    auVar39 = NEON_scvtf(auVar52,8);
    local_e0 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_dc = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_d8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_d4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_1e0 = 0x40 - local_e0;
    iStack_1dc = 0x40 - iStack_dc;
    iStack_1d8 = 0x40 - iStack_d8;
    iStack_1d4 = 0x40 - iStack_d4;
    dVar36 = dVar31 + dVar32 * 50.5;
    dVar37 = dVar31 + dVar32 * 51.5;
    dVar34 = dVar31 + dVar32 * 48.5;
    dVar35 = dVar31 + dVar32 * 49.5;
    local_2d0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2cc = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2c8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2c4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar67._0_8_ = (long)(local_2d0 << 6);
    auVar67._8_8_ = (long)(iStack_2cc << 6);
    auVar41 = NEON_scvtf(auVar67,8);
    auVar53._0_8_ = (long)(iStack_2c8 << 6);
    auVar53._8_8_ = (long)(iStack_2c4 << 6);
    auVar39 = NEON_scvtf(auVar53,8);
    local_d0 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_cc = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_c8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_c4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_1d0 = 0x40 - local_d0;
    iStack_1cc = 0x40 - iStack_cc;
    iStack_1c8 = 0x40 - iStack_c8;
    iStack_1c4 = 0x40 - iStack_c4;
    dVar36 = dVar31 + dVar32 * 54.5;
    dVar37 = dVar31 + dVar32 * 55.5;
    dVar34 = dVar31 + dVar32 * 52.5;
    dVar35 = dVar31 + dVar32 * 53.5;
    local_2c0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2bc = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2b8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2b4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar68._0_8_ = (long)(local_2c0 << 6);
    auVar68._8_8_ = (long)(iStack_2bc << 6);
    auVar41 = NEON_scvtf(auVar68,8);
    auVar54._0_8_ = (long)(iStack_2b8 << 6);
    auVar54._8_8_ = (long)(iStack_2b4 << 6);
    auVar39 = NEON_scvtf(auVar54,8);
    local_c0 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_bc = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_b8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_b4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_1c0 = 0x40 - local_c0;
    iStack_1bc = 0x40 - iStack_bc;
    iStack_1b8 = 0x40 - iStack_b8;
    iStack_1b4 = 0x40 - iStack_b4;
    dVar36 = dVar31 + dVar32 * 58.5;
    dVar37 = dVar31 + dVar32 * 59.5;
    dVar34 = dVar31 + dVar32 * 56.5;
    dVar35 = dVar31 + dVar32 * 57.5;
    local_2b0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_2ac = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_2a8 = (int)(long)(double)(long)(dVar36 * 0.015625);
    iStack_2a4 = (int)(long)(double)(long)(dVar37 * 0.015625);
    auVar69._0_8_ = (long)(local_2b0 << 6);
    auVar69._8_8_ = (long)(iStack_2ac << 6);
    auVar41 = NEON_scvtf(auVar69,8);
    auVar55._0_8_ = (long)(iStack_2a8 << 6);
    auVar55._8_8_ = (long)(iStack_2a4 << 6);
    auVar39 = NEON_scvtf(auVar55,8);
    local_b0 = (int)(long)(dVar34 - auVar41._0_8_);
    iStack_ac = (int)(long)(dVar35 - auVar41._8_8_);
    iStack_a8 = (int)(long)(dVar36 - auVar39._0_8_);
    iStack_a4 = (int)(long)(dVar37 - auVar39._8_8_);
    local_1b0 = 0x40 - local_b0;
    iStack_1ac = 0x40 - iStack_ac;
    iStack_1a8 = 0x40 - iStack_a8;
    iStack_1a4 = 0x40 - iStack_a4;
    dVar35 = dVar31 + dVar32 * 62.5;
    dVar36 = dVar31 + dVar32 * 63.5;
    dVar34 = dVar31 + dVar32 * 60.5;
    dVar31 = dVar31 + dVar32 * 61.5;
    local_2a0 = (int)(long)(double)(long)(dVar34 * 0.015625);
    iStack_29c = (int)(long)(double)(long)(dVar31 * 0.015625);
    iStack_298 = (int)(long)(double)(long)(dVar35 * 0.015625);
    iStack_294 = (int)(long)(double)(long)(dVar36 * 0.015625);
    auVar41._0_8_ = (long)(local_2a0 << 6);
    auVar41._8_8_ = (long)(iStack_29c << 6);
    auVar41 = NEON_scvtf(auVar41,8);
    auVar39._0_8_ = (long)(iStack_298 << 6);
    auVar39._8_8_ = (long)(iStack_294 << 6);
    auVar39 = NEON_scvtf(auVar39,8);
    iVar4 = (int)(long)(dVar34 - auVar41._0_8_);
    iVar13 = (int)(long)(dVar31 - auVar41._8_8_);
    local_a0 = CONCAT44(iVar13,iVar4);
    iVar30 = (int)(long)(dVar35 - auVar39._0_8_);
    iVar33 = (int)(long)(dVar36 - auVar39._8_8_);
    uStack_98 = CONCAT44(iVar33,iVar30);
    local_1a0 = CONCAT44(0x40 - iVar13,0x40 - iVar4);
    uStack_198 = CONCAT44(0x40 - iVar33,0x40 - iVar30);
    dVar34 = (param_5 - param_4) + -1.0;
    dVar31 = param_4 * 64.0 + dVar34 * 0.5;
    uVar17 = (std::uint64_t)iVar14;
    iVar4 = iVar14 + -1;
    do {
      uVar11 = uRam0000000000c49298;
      uVar10 = _DAT_00c49290;
      uVar9 = _DAT_00c49280;
      uVar8 = uRam0000000000c49278;
      uVar7 = _DAT_00c49270;
      uVar6 = uRam0000000000c49268;
      uVar5 = _sixtyFourWhitePixels_;
      puVar1 = (std::uint64_t *)(lVar29 + lVar27);
      iVar30 = (int)(dVar31 * 0.015625);
      if (iVar30 < -1 || (int)uVar16 < iVar30) {
        puVar1[5] = uRam0000000000c49288;
        puVar1[4] = uVar9;
        puVar1[7] = uVar11;
        puVar1[6] = uVar10;
        puVar1[1] = uVar6;
        *puVar1 = uVar5;
        puVar1[3] = uVar8;
        puVar1[2] = uVar7;
      }
      else {
        lVar26 = (long)iVar30;
        lVar25 = lVar24 + (lVar26 + 1) * uVar17;
        if (iVar30 < 0) {
          if (plVar20 == (long *)0x0) {
            pvVar18 = operator_new(0x18);
            *(std::uint64_t *)pvVar18 = 0;
            *(std::uint64_t *)(pvVar18 + 8) = 0;
            *(std::uint64_t *)(pvVar18 + 0x10) = 0;
            if (iVar14 != 0) {
              if (iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
                std::__vector_base_common<true>::throw_length_error();
              }
              pvVar19 = operator_new(uVar17);
              *(void **)pvVar18 = pvVar19;
              *(std::uint64_t *)(pvVar18 + 0x10) = (long)pvVar19 + uVar17;
              _memset(pvVar19,0xff,uVar17);
              *(std::uint64_t *)(pvVar18 + 8) = (long)pvVar19 + uVar17;
            }
            boost::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
            shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                       &local_3a0,pvVar18);
            plVar12 = plStack_398;
            plVar20 = local_3a0;
            local_3a0 = (long *)0x0;
            plStack_398 = local_3c0;
            if (local_3c0 != (long *)0x0) {
              LOAcquire();
              iVar13 = (int)local_3c0[1];
              *(int *)(local_3c0 + 1) = iVar13 + -1;
              LORelease();
              if (iVar13 == 1) {
                (**(code **)(*local_3c0 + 0x10))(local_3c0);
                LOAcquire();
                iVar13 = *(int *)((long)local_3c0 + 0xc);
                *(int *)((long)local_3c0 + 0xc) = iVar13 + -1;
                LORelease();
                if (iVar13 == 1) {
                  (**(code **)(*local_3c0 + 0x18))(local_3c0);
                }
              }
            }
            local_3c0 = plVar12;
          }
          lVar28 = *plVar20;
        }
        else {
          lVar28 = lVar24 + uVar17 * lVar26;
          if ((long)(int)uVar16 + -1 <= lVar26) {
            if (plVar20 == (long *)0x0) {
              pvVar18 = operator_new(0x18);
              *(std::uint64_t *)pvVar18 = 0;
              *(std::uint64_t *)(pvVar18 + 8) = 0;
              *(std::uint64_t *)(pvVar18 + 0x10) = 0;
              if (iVar14 != 0) {
                if (iVar14 < 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::throw_length_error();
                }
                pvVar19 = operator_new(uVar17);
                *(void **)pvVar18 = pvVar19;
                *(std::uint64_t *)(pvVar18 + 0x10) = (long)pvVar19 + uVar17;
                _memset(pvVar19,0xff,uVar17);
                *(std::uint64_t *)(pvVar18 + 8) = (long)pvVar19 + uVar17;
              }
              boost::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
              shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                         &local_3a0,pvVar18);
              plVar12 = plStack_398;
              plVar20 = local_3a0;
              local_3a0 = (long *)0x0;
              plStack_398 = local_3c0;
              if (local_3c0 != (long *)0x0) {
                LOAcquire();
                iVar13 = (int)local_3c0[1];
                *(int *)(local_3c0 + 1) = iVar13 + -1;
                LORelease();
                if (iVar13 == 1) {
                  (**(code **)(*local_3c0 + 0x10))(local_3c0);
                  LOAcquire();
                  iVar13 = *(int *)((long)local_3c0 + 0xc);
                  *(int *)((long)local_3c0 + 0xc) = iVar13 + -1;
                  LORelease();
                  if (iVar13 == 1) {
                    (**(code **)(*local_3c0 + 0x18))(local_3c0);
                  }
                }
              }
              local_3c0 = plVar12;
            }
            lVar25 = *plVar20;
            if ((int)uVar16 <= iVar30) {
              lVar28 = lVar25;
            }
          }
        }
        iVar13 = (int)(dVar31 - (double)(iVar30 << 6));
        iVar30 = 0x40 - iVar13;
        pbVar2 = (byte *)(lVar28 + local_390);
        pbVar3 = (byte *)(lVar25 + local_390);
        if (local_390 < 0) {
          if (local_390 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005694b4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_390 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_390 != iVar4) goto LAB_005694b4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_290 * uVar21 + local_190 * uVar15) * iVar13 +
                 (local_290 * uVar23 + local_190 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)puVar1 = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_38c);
        pbVar3 = (byte *)(lVar25 + iStack_38c);
        if (iStack_38c < 0) {
          if (iStack_38c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569554:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_38c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_38c != iVar4) goto LAB_00569554;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_28c * uVar21 + iStack_18c * uVar15) * iVar13 +
                 (iStack_28c * uVar23 + iStack_18c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 1) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_388);
        pbVar3 = (byte *)(lVar25 + iStack_388);
        if (iStack_388 < 0) {
          if (iStack_388 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005695f8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_388 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_388 != iVar4) goto LAB_005695f8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_288 * uVar21 + iStack_188 * uVar15) * iVar13 +
                 (iStack_288 * uVar23 + iStack_188 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 2) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_384);
        pbVar3 = (byte *)(lVar25 + iStack_384);
        if (iStack_384 < 0) {
          if (iStack_384 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056969c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_384 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_384 != iVar4) goto LAB_0056969c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_284 * uVar21 + iStack_184 * uVar15) * iVar13 +
                 (iStack_284 * uVar23 + iStack_184 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 3) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_380);
        pbVar3 = (byte *)(lVar25 + local_380);
        if (local_380 < 0) {
          if (local_380 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569740:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_380 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_380 != iVar4) goto LAB_00569740;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_280 * uVar21 + local_180 * uVar15) * iVar13 +
                 (local_280 * uVar23 + local_180 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 4) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_37c);
        pbVar3 = (byte *)(lVar25 + iStack_37c);
        if (iStack_37c < 0) {
          if (iStack_37c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005697e4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_37c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_37c != iVar4) goto LAB_005697e4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_27c * uVar21 + iStack_17c * uVar15) * iVar13 +
                 (iStack_27c * uVar23 + iStack_17c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 5) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_378);
        pbVar3 = (byte *)(lVar25 + iStack_378);
        if (iStack_378 < 0) {
          if (iStack_378 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569888:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_378 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_378 != iVar4) goto LAB_00569888;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_278 * uVar21 + iStack_178 * uVar15) * iVar13 +
                 (iStack_278 * uVar23 + iStack_178 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 6) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_374);
        pbVar3 = (byte *)(lVar25 + iStack_374);
        if (iStack_374 < 0) {
          if (iStack_374 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056992c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_374 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_374 != iVar4) goto LAB_0056992c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_274 * uVar21 + iStack_174 * uVar15) * iVar13 +
                 (iStack_274 * uVar23 + iStack_174 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 7) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_370);
        pbVar3 = (byte *)(lVar25 + local_370);
        if (local_370 < 0) {
          if (local_370 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_005699d0:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_370 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_370 != iVar4) goto LAB_005699d0;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_270 * uVar21 + local_170 * uVar15) * iVar13 +
                 (local_270 * uVar23 + local_170 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 8) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_36c);
        pbVar3 = (byte *)(lVar25 + iStack_36c);
        if (iStack_36c < 0) {
          if (iStack_36c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569a74:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_36c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_36c != iVar4) goto LAB_00569a74;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_26c * uVar21 + iStack_16c * uVar15) * iVar13 +
                 (iStack_26c * uVar23 + iStack_16c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 9) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_368);
        pbVar3 = (byte *)(lVar25 + iStack_368);
        if (iStack_368 < 0) {
          if (iStack_368 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569b18:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_368 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_368 != iVar4) goto LAB_00569b18;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_268 * uVar21 + iStack_168 * uVar15) * iVar13 +
                 (iStack_268 * uVar23 + iStack_168 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 10) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_364);
        pbVar3 = (byte *)(lVar25 + iStack_364);
        if (iStack_364 < 0) {
          if (iStack_364 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569bbc:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_364 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_364 != iVar4) goto LAB_00569bbc;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_264 * uVar21 + iStack_164 * uVar15) * iVar13 +
                 (iStack_264 * uVar23 + iStack_164 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0xb) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_360);
        pbVar3 = (byte *)(lVar25 + local_360);
        if (local_360 < 0) {
          if (local_360 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569c60:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_360 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_360 != iVar4) goto LAB_00569c60;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_260 * uVar21 + local_160 * uVar15) * iVar13 +
                 (local_260 * uVar23 + local_160 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0xc) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_35c);
        pbVar3 = (byte *)(lVar25 + iStack_35c);
        if (iStack_35c < 0) {
          if (iStack_35c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569d04:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_35c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_35c != iVar4) goto LAB_00569d04;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_25c * uVar21 + iStack_15c * uVar15) * iVar13 +
                 (iStack_25c * uVar23 + iStack_15c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0xd) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_358);
        pbVar3 = (byte *)(lVar25 + iStack_358);
        if (iStack_358 < 0) {
          if (iStack_358 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569da8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_358 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_358 != iVar4) goto LAB_00569da8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_258 * uVar21 + iStack_158 * uVar15) * iVar13 +
                 (iStack_258 * uVar23 + iStack_158 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0xe) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_354);
        pbVar3 = (byte *)(lVar25 + iStack_354);
        if (iStack_354 < 0) {
          if (iStack_354 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569e4c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_354 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_354 != iVar4) goto LAB_00569e4c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_254 * uVar21 + iStack_154 * uVar15) * iVar13 +
                 (iStack_254 * uVar23 + iStack_154 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0xf) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_350);
        pbVar3 = (byte *)(lVar25 + local_350);
        if (local_350 < 0) {
          if (local_350 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569ef0:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_350 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_350 != iVar4) goto LAB_00569ef0;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_250 * uVar21 + local_150 * uVar15) * iVar13 +
                 (local_250 * uVar23 + local_150 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x10) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_34c);
        pbVar3 = (byte *)(lVar25 + iStack_34c);
        if (iStack_34c < 0) {
          if (iStack_34c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_00569f94:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_34c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_34c != iVar4) goto LAB_00569f94;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_24c * uVar21 + iStack_14c * uVar15) * iVar13 +
                 (iStack_24c * uVar23 + iStack_14c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x11) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_348);
        pbVar3 = (byte *)(lVar25 + iStack_348);
        if (iStack_348 < 0) {
          if (iStack_348 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a038:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_348 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_348 != iVar4) goto LAB_0056a038;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_248 * uVar21 + iStack_148 * uVar15) * iVar13 +
                 (iStack_248 * uVar23 + iStack_148 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x12) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_344);
        pbVar3 = (byte *)(lVar25 + iStack_344);
        if (iStack_344 < 0) {
          if (iStack_344 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a0dc:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_344 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_344 != iVar4) goto LAB_0056a0dc;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_244 * uVar21 + iStack_144 * uVar15) * iVar13 +
                 (iStack_244 * uVar23 + iStack_144 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x13) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_340);
        pbVar3 = (byte *)(lVar25 + local_340);
        if (local_340 < 0) {
          if (local_340 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a180:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_340 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_340 != iVar4) goto LAB_0056a180;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_240 * uVar21 + local_140 * uVar15) * iVar13 +
                 (local_240 * uVar23 + local_140 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x14) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_33c);
        pbVar3 = (byte *)(lVar25 + iStack_33c);
        if (iStack_33c < 0) {
          if (iStack_33c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a224:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_33c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_33c != iVar4) goto LAB_0056a224;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_23c * uVar21 + iStack_13c * uVar15) * iVar13 +
                 (iStack_23c * uVar23 + iStack_13c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x15) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_338);
        pbVar3 = (byte *)(lVar25 + iStack_338);
        if (iStack_338 < 0) {
          if (iStack_338 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a2c8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_338 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_338 != iVar4) goto LAB_0056a2c8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_238 * uVar21 + iStack_138 * uVar15) * iVar13 +
                 (iStack_238 * uVar23 + iStack_138 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x16) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_334);
        pbVar3 = (byte *)(lVar25 + iStack_334);
        if (iStack_334 < 0) {
          if (iStack_334 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a36c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_334 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_334 != iVar4) goto LAB_0056a36c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_234 * uVar21 + iStack_134 * uVar15) * iVar13 +
                 (iStack_234 * uVar23 + iStack_134 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x17) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_330);
        pbVar3 = (byte *)(lVar25 + local_330);
        if (local_330 < 0) {
          if (local_330 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a410:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_330 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_330 != iVar4) goto LAB_0056a410;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_230 * uVar21 + local_130 * uVar15) * iVar13 +
                 (local_230 * uVar23 + local_130 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x18) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_32c);
        pbVar3 = (byte *)(lVar25 + iStack_32c);
        if (iStack_32c < 0) {
          if (iStack_32c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a4b4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_32c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_32c != iVar4) goto LAB_0056a4b4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_22c * uVar21 + iStack_12c * uVar15) * iVar13 +
                 (iStack_22c * uVar23 + iStack_12c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x19) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_328);
        pbVar3 = (byte *)(lVar25 + iStack_328);
        if (iStack_328 < 0) {
          if (iStack_328 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a558:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_328 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_328 != iVar4) goto LAB_0056a558;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_228 * uVar21 + iStack_128 * uVar15) * iVar13 +
                 (iStack_228 * uVar23 + iStack_128 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1a) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_324);
        pbVar3 = (byte *)(lVar25 + iStack_324);
        if (iStack_324 < 0) {
          if (iStack_324 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a5fc:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_324 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_324 != iVar4) goto LAB_0056a5fc;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_224 * uVar21 + iStack_124 * uVar15) * iVar13 +
                 (iStack_224 * uVar23 + iStack_124 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1b) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_320);
        pbVar3 = (byte *)(lVar25 + local_320);
        if (local_320 < 0) {
          if (local_320 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a6a0:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_320 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_320 != iVar4) goto LAB_0056a6a0;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_220 * uVar21 + local_120 * uVar15) * iVar13 +
                 (local_220 * uVar23 + local_120 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1c) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_31c);
        pbVar3 = (byte *)(lVar25 + iStack_31c);
        if (iStack_31c < 0) {
          if (iStack_31c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a744:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_31c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_31c != iVar4) goto LAB_0056a744;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_21c * uVar21 + iStack_11c * uVar15) * iVar13 +
                 (iStack_21c * uVar23 + iStack_11c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1d) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_318);
        pbVar3 = (byte *)(lVar25 + iStack_318);
        if (iStack_318 < 0) {
          if (iStack_318 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a7e8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_318 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_318 != iVar4) goto LAB_0056a7e8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_218 * uVar21 + iStack_118 * uVar15) * iVar13 +
                 (iStack_218 * uVar23 + iStack_118 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1e) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_314);
        pbVar3 = (byte *)(lVar25 + iStack_314);
        if (iStack_314 < 0) {
          if (iStack_314 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a88c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_314 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_314 != iVar4) goto LAB_0056a88c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_214 * uVar21 + iStack_114 * uVar15) * iVar13 +
                 (iStack_214 * uVar23 + iStack_114 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x1f) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_310);
        pbVar3 = (byte *)(lVar25 + local_310);
        if (local_310 < 0) {
          if (local_310 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a930:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_310 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_310 != iVar4) goto LAB_0056a930;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_210 * uVar21 + local_110 * uVar15) * iVar13 +
                 (local_210 * uVar23 + local_110 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x20) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_30c);
        pbVar3 = (byte *)(lVar25 + iStack_30c);
        if (iStack_30c < 0) {
          if (iStack_30c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056a9d4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_30c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_30c != iVar4) goto LAB_0056a9d4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_20c * uVar21 + iStack_10c * uVar15) * iVar13 +
                 (iStack_20c * uVar23 + iStack_10c * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x21) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_308);
        pbVar3 = (byte *)(lVar25 + iStack_308);
        if (iStack_308 < 0) {
          if (iStack_308 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056aa78:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_308 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_308 != iVar4) goto LAB_0056aa78;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_208 * uVar21 + iStack_108 * uVar15) * iVar13 +
                 (iStack_208 * uVar23 + iStack_108 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x22) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_304);
        pbVar3 = (byte *)(lVar25 + iStack_304);
        if (iStack_304 < 0) {
          if (iStack_304 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056ab1c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_304 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_304 != iVar4) goto LAB_0056ab1c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_204 * uVar21 + iStack_104 * uVar15) * iVar13 +
                 (iStack_204 * uVar23 + iStack_104 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x23) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_300);
        pbVar3 = (byte *)(lVar25 + local_300);
        if (local_300 < 0) {
          if (local_300 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056abc0:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_300 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_300 != iVar4) goto LAB_0056abc0;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_200 * uVar21 + local_100 * uVar15) * iVar13 +
                 (local_200 * uVar23 + local_100 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x24) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2fc);
        pbVar3 = (byte *)(lVar25 + iStack_2fc);
        if (iStack_2fc < 0) {
          if (iStack_2fc == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056ac64:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2fc < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2fc != iVar4) goto LAB_0056ac64;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1fc * uVar21 + iStack_fc * uVar15) * iVar13 +
                 (iStack_1fc * uVar23 + iStack_fc * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x25) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2f8);
        pbVar3 = (byte *)(lVar25 + iStack_2f8);
        if (iStack_2f8 < 0) {
          if (iStack_2f8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056ad08:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2f8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2f8 != iVar4) goto LAB_0056ad08;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1f8 * uVar21 + iStack_f8 * uVar15) * iVar13 +
                 (iStack_1f8 * uVar23 + iStack_f8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x26) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2f4);
        pbVar3 = (byte *)(lVar25 + iStack_2f4);
        if (iStack_2f4 < 0) {
          if (iStack_2f4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056adac:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2f4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2f4 != iVar4) goto LAB_0056adac;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1f4 * uVar21 + iStack_f4 * uVar15) * iVar13 +
                 (iStack_1f4 * uVar23 + iStack_f4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x27) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2f0);
        pbVar3 = (byte *)(lVar25 + local_2f0);
        if (local_2f0 < 0) {
          if (local_2f0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056ae50:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2f0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2f0 != iVar4) goto LAB_0056ae50;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1f0 * uVar21 + local_f0 * uVar15) * iVar13 +
                 (local_1f0 * uVar23 + local_f0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x28) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2ec);
        pbVar3 = (byte *)(lVar25 + iStack_2ec);
        if (iStack_2ec < 0) {
          if (iStack_2ec == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056aef4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2ec < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2ec != iVar4) goto LAB_0056aef4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1ec * uVar21 + iStack_ec * uVar15) * iVar13 +
                 (iStack_1ec * uVar23 + iStack_ec * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x29) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2e8);
        pbVar3 = (byte *)(lVar25 + iStack_2e8);
        if (iStack_2e8 < 0) {
          if (iStack_2e8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056af98:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2e8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2e8 != iVar4) goto LAB_0056af98;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1e8 * uVar21 + iStack_e8 * uVar15) * iVar13 +
                 (iStack_1e8 * uVar23 + iStack_e8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2a) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2e4);
        pbVar3 = (byte *)(lVar25 + iStack_2e4);
        if (iStack_2e4 < 0) {
          if (iStack_2e4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b03c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2e4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2e4 != iVar4) goto LAB_0056b03c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1e4 * uVar21 + iStack_e4 * uVar15) * iVar13 +
                 (iStack_1e4 * uVar23 + iStack_e4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2b) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2e0);
        pbVar3 = (byte *)(lVar25 + local_2e0);
        if (local_2e0 < 0) {
          if (local_2e0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b0e0:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2e0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2e0 != iVar4) goto LAB_0056b0e0;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1e0 * uVar21 + local_e0 * uVar15) * iVar13 +
                 (local_1e0 * uVar23 + local_e0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2c) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2dc);
        pbVar3 = (byte *)(lVar25 + iStack_2dc);
        if (iStack_2dc < 0) {
          if (iStack_2dc == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b184:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2dc < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2dc != iVar4) goto LAB_0056b184;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1dc * uVar21 + iStack_dc * uVar15) * iVar13 +
                 (iStack_1dc * uVar23 + iStack_dc * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2d) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2d8);
        pbVar3 = (byte *)(lVar25 + iStack_2d8);
        if (iStack_2d8 < 0) {
          if (iStack_2d8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b228:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2d8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2d8 != iVar4) goto LAB_0056b228;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1d8 * uVar21 + iStack_d8 * uVar15) * iVar13 +
                 (iStack_1d8 * uVar23 + iStack_d8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2e) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2d4);
        pbVar3 = (byte *)(lVar25 + iStack_2d4);
        if (iStack_2d4 < 0) {
          if (iStack_2d4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b2cc:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2d4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2d4 != iVar4) goto LAB_0056b2cc;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1d4 * uVar21 + iStack_d4 * uVar15) * iVar13 +
                 (iStack_1d4 * uVar23 + iStack_d4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x2f) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2d0);
        pbVar3 = (byte *)(lVar25 + local_2d0);
        if (local_2d0 < 0) {
          if (local_2d0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b370:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2d0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2d0 != iVar4) goto LAB_0056b370;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1d0 * uVar21 + local_d0 * uVar15) * iVar13 +
                 (local_1d0 * uVar23 + local_d0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x30) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2cc);
        pbVar3 = (byte *)(lVar25 + iStack_2cc);
        if (iStack_2cc < 0) {
          if (iStack_2cc == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b414:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2cc < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2cc != iVar4) goto LAB_0056b414;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1cc * uVar21 + iStack_cc * uVar15) * iVar13 +
                 (iStack_1cc * uVar23 + iStack_cc * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x31) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2c8);
        pbVar3 = (byte *)(lVar25 + iStack_2c8);
        if (iStack_2c8 < 0) {
          if (iStack_2c8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b4b8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2c8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2c8 != iVar4) goto LAB_0056b4b8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1c8 * uVar21 + iStack_c8 * uVar15) * iVar13 +
                 (iStack_1c8 * uVar23 + iStack_c8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x32) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2c4);
        pbVar3 = (byte *)(lVar25 + iStack_2c4);
        if (iStack_2c4 < 0) {
          if (iStack_2c4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b55c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2c4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2c4 != iVar4) goto LAB_0056b55c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1c4 * uVar21 + iStack_c4 * uVar15) * iVar13 +
                 (iStack_1c4 * uVar23 + iStack_c4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x33) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2c0);
        pbVar3 = (byte *)(lVar25 + local_2c0);
        if (local_2c0 < 0) {
          if (local_2c0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b600:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2c0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2c0 != iVar4) goto LAB_0056b600;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1c0 * uVar21 + local_c0 * uVar15) * iVar13 +
                 (local_1c0 * uVar23 + local_c0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x34) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2bc);
        pbVar3 = (byte *)(lVar25 + iStack_2bc);
        if (iStack_2bc < 0) {
          if (iStack_2bc == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b6a4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2bc < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2bc != iVar4) goto LAB_0056b6a4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1bc * uVar21 + iStack_bc * uVar15) * iVar13 +
                 (iStack_1bc * uVar23 + iStack_bc * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x35) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2b8);
        pbVar3 = (byte *)(lVar25 + iStack_2b8);
        if (iStack_2b8 < 0) {
          if (iStack_2b8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b748:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2b8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2b8 != iVar4) goto LAB_0056b748;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1b8 * uVar21 + iStack_b8 * uVar15) * iVar13 +
                 (iStack_1b8 * uVar23 + iStack_b8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x36) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2b4);
        pbVar3 = (byte *)(lVar25 + iStack_2b4);
        if (iStack_2b4 < 0) {
          if (iStack_2b4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b7ec:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2b4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2b4 != iVar4) goto LAB_0056b7ec;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1b4 * uVar21 + iStack_b4 * uVar15) * iVar13 +
                 (iStack_1b4 * uVar23 + iStack_b4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x37) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2b0);
        pbVar3 = (byte *)(lVar25 + local_2b0);
        if (local_2b0 < 0) {
          if (local_2b0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b890:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2b0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2b0 != iVar4) goto LAB_0056b890;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1b0 * uVar21 + local_b0 * uVar15) * iVar13 +
                 (local_1b0 * uVar23 + local_b0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x38) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2ac);
        pbVar3 = (byte *)(lVar25 + iStack_2ac);
        if (iStack_2ac < 0) {
          if (iStack_2ac == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b934:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2ac < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2ac != iVar4) goto LAB_0056b934;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1ac * uVar21 + iStack_ac * uVar15) * iVar13 +
                 (iStack_1ac * uVar23 + iStack_ac * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x39) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2a8);
        pbVar3 = (byte *)(lVar25 + iStack_2a8);
        if (iStack_2a8 < 0) {
          if (iStack_2a8 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056b9d8:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2a8 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2a8 != iVar4) goto LAB_0056b9d8;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1a8 * uVar21 + iStack_a8 * uVar15) * iVar13 +
                 (iStack_1a8 * uVar23 + iStack_a8 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3a) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_2a4);
        pbVar3 = (byte *)(lVar25 + iStack_2a4);
        if (iStack_2a4 < 0) {
          if (iStack_2a4 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056ba7c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_2a4 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_2a4 != iVar4) goto LAB_0056ba7c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (iStack_1a4 * uVar21 + iStack_a4 * uVar15) * iVar13 +
                 (iStack_1a4 * uVar23 + iStack_a4 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3b) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + local_2a0);
        pbVar3 = (byte *)(lVar25 + local_2a0);
        if (local_2a0 < 0) {
          if (local_2a0 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056bb20:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (local_2a0 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (local_2a0 != iVar4) goto LAB_0056bb20;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = ((int)local_1a0 * uVar21 + (int)local_a0 * uVar15) * iVar13 +
                 ((int)local_1a0 * uVar23 + (int)local_a0 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3c) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_29c);
        pbVar3 = (byte *)(lVar25 + iStack_29c);
        if (iStack_29c < 0) {
          if (iStack_29c == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056bbc4:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_29c < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_29c != iVar4) goto LAB_0056bbc4;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (local_1a0._4_4_ * uVar21 + local_a0._4_4_ * uVar15) * iVar13 +
                 (local_1a0._4_4_ * uVar23 + local_a0._4_4_ * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3d) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_298);
        pbVar3 = (byte *)(lVar25 + iStack_298);
        if (iStack_298 < 0) {
          if (iStack_298 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056bc68:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_298 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_298 != iVar4) goto LAB_0056bc68;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = ((int)uStack_198 * uVar21 + (int)uStack_98 * uVar15) * iVar13 +
                 ((int)uStack_198 * uVar23 + (int)uStack_98 * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3e) = (char)(uVar15 >> 0xc);
        pbVar2 = (byte *)(lVar28 + iStack_294);
        pbVar3 = (byte *)(lVar25 + iStack_294);
        if (iStack_294 < 0) {
          if (iStack_294 == -1) {
            uVar22 = (std::uint32_t)pbVar2[1];
            uVar15 = (std::uint32_t)pbVar3[1];
          }
          else {
LAB_0056bd1c:
            uVar15 = 0xff;
            uVar22 = 0xff;
          }
          uVar21 = 0xff;
          uVar23 = 0xff;
        }
        else if (iStack_294 < iVar4) {
          uVar23 = (std::uint32_t)*pbVar2;
          uVar22 = (std::uint32_t)pbVar2[1];
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = (std::uint32_t)pbVar3[1];
        }
        else {
          if (iStack_294 != iVar4) goto LAB_0056bd1c;
          uVar23 = (std::uint32_t)*pbVar2;
          uVar21 = (std::uint32_t)*pbVar3;
          uVar15 = 0xff;
          uVar22 = 0xff;
        }
        uVar22 = (uStack_198._4_4_ * uVar21 + uStack_98._4_4_ * uVar15) * iVar13 +
                 (uStack_198._4_4_ * uVar23 + uStack_98._4_4_ * uVar22) * iVar30;
        uVar15 = uVar22 + 0xfff;
        if (-1 < (int)uVar22) {
          uVar15 = uVar22;
        }
        *(char *)(lVar29 + lVar27 + 0x3f) = (char)(uVar15 >> 0xc);
      }
      dVar31 = dVar34 + dVar31;
      lVar27 = lVar27 + 0x40;
    } while ((int)lVar27 != 0x1000);
    if (local_3c0 != (long *)0x0) {
      LOAcquire();
      iVar14 = (int)local_3c0[1];
      *(int *)(local_3c0 + 1) = iVar14 + -1;
      LORelease();
      if (iVar14 == 1) {
        (**(code **)(*local_3c0 + 0x10))(local_3c0);
        LOAcquire();
        iVar14 = *(int *)((long)local_3c0 + 0xc);
        *(int *)((long)local_3c0 + 0xc) = iVar14 + -1;
        LORelease();
        if (iVar14 == 1) {
          (**(code **)(*local_3c0 + 0x18))(local_3c0);
        }
      }
    }
    if (*(long *)PTR____stack_chk_guard_00bf86c0 == local_90) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227383-1227428 @ 0056bf10 */
Image64_64 * 
common::Image64_64::Image64_64
          (Image64_64 *this,BasicImage *param_1,double param_2,double param_3,double param_4,
          double param_5)

{
  int iVar1;
  std::uint64_t *puVar2;
  long lVar3;
  BasicImage aBStack_80 [64];
  
  puVar2 = (std::uint64_t *)common::BasicImage::BasicImage((BasicImage *)this);
  *puVar2 = &PTR__Image64_64_00c207c8;
  *(std::uint32_t *)((long)puVar2 + 0x34) = 2;
  puVar2[4] = 0x4000000040;
  *(std::uint32_t *)(puVar2 + 5) = 0x40;
  *(std::uint32_t *)(puVar2 + 2) = 0x1000;
  lVar3 = _malloc_with_hook(0x1000);
  *(long *)(this + 8) = lVar3;
  if (lVar3 == 0) {
    puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
    *puVar2 = "error while copy-constructing image, could not allocate enough memory";
                    /* WARNING: Subroutine does not return */
    ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
  }
  *(long *)(this + 0x18) = lVar3;
  this[0x38] = (Image64_64)0x1;
  iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  if (iVar1 == 1) {
    common::BasicImage::BasicImage(aBStack_80);
    common::BasicImage::create_grey_level_from_binary(aBStack_80,(Image *)param_1);
    resized_image_bilinear(this,aBStack_80,param_2,param_3,param_4,param_5);
    common::BasicImage::~BasicImage(aBStack_80);
  }
  else {
    iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
    if (iVar1 != 2) {
      puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
      *puVar2 = "Image format not managed yet in 64 x 64 images";
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
    }
    resized_image_bilinear(this,param_1,param_2,param_3,param_4,param_5);
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227437-1227442 @ 0056bf14 */
void  common::Image64_64::~Image64_64(Image64_64 *this)

{
  common::BasicImage::~BasicImage((BasicImage *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227451-1227462 @ 0056bf18 */
void  common::Image64_64::~Image64_64(Image64_64 *this)

{
  *(std::uint8_t ***)this = &PTR__BasicImage_00c203d8;
  if ((*(long *)(this + 8) != 0) && (this[0x38] != (Image64_64)0x0)) {
    _free_with_hook();
    *(std::uint64_t *)(this + 8) = 0;
    *(std::uint32_t *)(this + 0x10) = 0;
  }
  Image::~Image((Image *)this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227471-1227479 @ 0056bf1c */
void  common::Image64_64::~Image64_64(Image64_64 *this)

{
  void *pvVar1;
  
  pvVar1 = (void *)common::BasicImage::~BasicImage((BasicImage *)this);
  operator_delete(pvVar1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227488-1227563 @ 0056bf30 */
void 
common::Image64_64::create_binary_from_current_image
          (Image64_64 *this,BasicImage *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  std::uint64_t uVar3;
  std::uint64_t uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  BasicImage aBStack_70 [8];
  byte *local_68;
  
  uVar3 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  uVar4 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  common::BasicImage::BasicImage(aBStack_70,0x40,0x40,1,uVar3,uVar4);
  iVar5 = 0;
  lVar6 = *(long *)(this + 8);
  do {
    lVar7 = 0;
    do {
      pbVar1 = (byte *)(lVar6 + lVar7);
      if ((int)(std::uint32_t)*pbVar1 < param_2) {
        *local_68 = *local_68 | 0x80;
        if ((int)(std::uint32_t)pbVar1[1] < param_2) goto LAB_0056c048;
LAB_0056bfe4:
        if (param_2 <= (int)(std::uint32_t)pbVar1[2]) goto LAB_0056bff0;
LAB_0056c060:
        *local_68 = *local_68 | 0x20;
        if ((int)(std::uint32_t)pbVar1[3] < param_2) goto LAB_0056c078;
LAB_0056bffc:
        if (param_2 <= (int)(std::uint32_t)pbVar1[4]) goto LAB_0056c008;
LAB_0056c090:
        *local_68 = *local_68 | 8;
        if ((int)(std::uint32_t)pbVar1[5] < param_2) goto LAB_0056c0a8;
LAB_0056c014:
        if (param_2 <= (int)(std::uint32_t)pbVar1[6]) goto LAB_0056c020;
LAB_0056c0c0:
        *local_68 = *local_68 | 2;
        bVar2 = pbVar1[7];
      }
      else {
        if (param_2 <= (int)(std::uint32_t)pbVar1[1]) goto LAB_0056bfe4;
LAB_0056c048:
        *local_68 = *local_68 | 0x40;
        if ((int)(std::uint32_t)pbVar1[2] < param_2) goto LAB_0056c060;
LAB_0056bff0:
        if (param_2 <= (int)(std::uint32_t)pbVar1[3]) goto LAB_0056bffc;
LAB_0056c078:
        *local_68 = *local_68 | 0x10;
        if ((int)(std::uint32_t)pbVar1[4] < param_2) goto LAB_0056c090;
LAB_0056c008:
        if (param_2 <= (int)(std::uint32_t)pbVar1[5]) goto LAB_0056c014;
LAB_0056c0a8:
        *local_68 = *local_68 | 4;
        if ((int)(std::uint32_t)pbVar1[6] < param_2) goto LAB_0056c0c0;
LAB_0056c020:
        bVar2 = pbVar1[7];
      }
      if ((int)(std::uint32_t)bVar2 < param_2) {
        *local_68 = *local_68 | 1;
      }
      local_68 = local_68 + 1;
      lVar7 = lVar7 + 8;
    } while ((int)lVar7 != 0x40);
    lVar6 = lVar6 + 0x40;
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x40) {
      (**(code **)(*(long *)param_1 + 0x68))(param_1,aBStack_70);
      common::BasicImage::~BasicImage(aBStack_70);
      return;
    }
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227572-1227706 @ 0056c130 */
void common::Image64_64::binarize_in_grey_level(std::uint8_t param_1,bool param_2)

{
  std::uint64_t *puVar1;
  long lVar2;
  long lVar3;
  std::uint64_t uVar4;
  std::uint64_t uVar5;
  std::uint64_t uVar6;
  std::uint64_t uVar7;
  
  lVar2 = 0;
  lVar3 = *(long *)((std::uint64_t)param_1 + 8);
  do {
    puVar1 = (std::uint64_t *)(lVar3 + lVar2);
    uVar5 = puVar1[1];
    uVar4 = *puVar1;
    uVar7 = puVar1[3];
    uVar6 = puVar1[2];
    puVar1[1] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar5 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar5 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar5
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar5))))))))
    ;
    *puVar1 = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x38)),
                       CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x30)),
                                CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x28)),
                                         CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x20)),
                                                  CONCAT13(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x18)
                                                            ),CONCAT12(-(param_2 <=
                                                                        (byte)((std::uint64_t)uVar4 >> 0x10)
                                                                        ),CONCAT11(-(param_2 <=
                                                                                    (byte)((std::uint64_t)
                                                  uVar4 >> 8)),-(param_2 <= (byte)uVar4))))))));
    puVar1[3] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar7 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar7 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar7
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar7))))))))
    ;
    puVar1[2] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar6 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar6 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar6
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar6))))))))
    ;
    uVar5 = puVar1[5];
    uVar4 = puVar1[4];
    uVar7 = puVar1[7];
    uVar6 = puVar1[6];
    puVar1[5] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar5 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar5 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar5 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar5
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar5))))))))
    ;
    puVar1[4] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar4 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar4 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar4 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar4
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar4))))))))
    ;
    puVar1[7] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar7 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar7 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar7 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar7
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar7))))))))
    ;
    puVar1[6] = CONCAT17(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x38)),
                         CONCAT16(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x30)),
                                  CONCAT15(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x28)),
                                           CONCAT14(-(param_2 <= (byte)((std::uint64_t)uVar6 >> 0x20)),
                                                    CONCAT13(-(param_2 <=
                                                              (byte)((std::uint64_t)uVar6 >> 0x18)),
                                                             CONCAT12(-(param_2 <=
                                                                       (byte)((std::uint64_t)uVar6 >> 0x10))
                                                                      ,CONCAT11(-(param_2 <=
                                                                                 (byte)((std::uint64_t)uVar6
                                                                                       >> 8)),
                                                                                -(param_2 <=
                                                                                 (byte)uVar6))))))))
    ;
    lVar2 = lVar2 + 0x40;
  } while ((int)lVar2 != 0x1000);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227715-1227727 @ 0056c178 */
void  common::Image64_64::binarize_and_write_to_tiff(Image64_64 *this,path *param_1)

{
  path *ppVar1;
  BasicImage aBStack_60 [64];
  
  common::BasicImage::BasicImage(aBStack_60);
  ppVar1 = (path *)(section_00000068.segname + 8);
  create_binary_from_current_image(this,aBStack_60,0x80);
  write_tiff((common *)aBStack_60,(BasicImage *)param_1,ppVar1);
  common::BasicImage::~BasicImage(aBStack_60);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227736-1227771 @ 0056c1e4 */
void  common::Image64_64::swap(Image64_64 *this,Image64_64 *param_1)

{
  std::uint32_t uVar1;
  Image64_64 IVar2;
  std::uint64_t uVar3;
  
  uVar3 = *(std::uint64_t *)(this + 8);
  *(std::uint64_t *)(this + 8) = *(std::uint64_t *)(param_1 + 8);
  *(std::uint64_t *)(param_1 + 8) = uVar3;
  uVar1 = *(std::uint32_t *)(this + 0x10);
  *(std::uint32_t *)(this + 0x10) = *(std::uint32_t *)(param_1 + 0x10);
  *(std::uint32_t *)(param_1 + 0x10) = uVar1;
  uVar3 = *(std::uint64_t *)(this + 0x18);
  *(std::uint64_t *)(this + 0x18) = *(std::uint64_t *)(param_1 + 0x18);
  *(std::uint64_t *)(param_1 + 0x18) = uVar3;
  uVar1 = *(std::uint32_t *)(this + 0x20);
  *(std::uint32_t *)(this + 0x20) = *(std::uint32_t *)(param_1 + 0x20);
  *(std::uint32_t *)(param_1 + 0x20) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x24);
  *(std::uint32_t *)(this + 0x24) = *(std::uint32_t *)(param_1 + 0x24);
  *(std::uint32_t *)(param_1 + 0x24) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x28);
  *(std::uint32_t *)(this + 0x28) = *(std::uint32_t *)(param_1 + 0x28);
  *(std::uint32_t *)(param_1 + 0x28) = uVar1;
  uVar1 = *(std::uint32_t *)(this + 0x2c);
  *(std::uint32_t *)(this + 0x2c) = *(std::uint32_t *)(param_1 + 0x2c);
  *(std::uint32_t *)(param_1 + 0x2c) = uVar1;
  uVar3 = *(std::uint64_t *)(this + 0x30);
  *(std::uint64_t *)(this + 0x30) = *(std::uint64_t *)(param_1 + 0x30);
  *(std::uint64_t *)(param_1 + 0x30) = uVar3;
  IVar2 = this[0x38];
  this[0x38] = param_1[0x38];
  param_1[0x38] = IVar2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227780-1227789 @ 0056c278 */
void common::Image64_64::swap(Image *param_1)

{
  std::uint64_t *puVar1;
  
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "can not swap BasicImage and Image64_64";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227798-1227810 @ 0056c2a4 */
void  common::Image64_64::reset(std::uint64_t param_1_00,int param_1,int param_2,int param_4)

{
  std::uint64_t *puVar1;
  
  if (((param_1 == 0x40) && (param_2 == 0x40)) && (param_4 == 2)) {
    return;
  }
  puVar1 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar1 = "can not resize Image64_64";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar1,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227819-1227834 @ 0056c2ec */
void  common::Image64_64::reset(Image64_64 *this,Image *param_1)

{
  int iVar1;
  std::uint64_t *puVar2;
  
  iVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (((iVar1 == 0x40) && (iVar1 = (**(code **)(*(long *)param_1 + 0x18))(param_1), iVar1 == 0x40))
     && (iVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1), iVar1 == 2)) {
    return;
  }
  puVar2 = (std::uint64_t *)___cxa_allocate_exception(8);
  *puVar2 = "can not resize Image64_64";
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(puVar2,PTR_typeinfo_00bf8388,0);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227843-1227850 @ 0056c374 */
bool  common::Run::operator==(Run *this,Run *param_1)

{
  if (*(int *)this == *(int *)param_1) {
    return *(int *)(this + 4) == *(int *)(param_1 + 4);
  }
  return false;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227859-1227864 @ 0056c3a0 */
void  common::LineOfRuns::clear(LineOfRuns *this)

{
  *(std::uint64_t *)(this + 8) = *(std::uint64_t *)this;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227873-1227885 @ 0056c3ac */
void  common::LineOfRuns::init(LineOfRuns *this,Image *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,param_2);
  iVar1 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  iVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  init(this,pvVar3,iVar1,iVar2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1227894-1228105 @ 0056c420 */
void  common::LineOfRuns::init(LineOfRuns *this,void *param_1,int param_2,int param_3)

{
  LineOfRuns *pLVar1;
  std::uint64_t uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  std::uint32_t uVar7;
  std::uint32_t *puVar8;
  LineOfRuns *pLVar9;
  LineOfRuns *extraout_x0;
  void *pvVar10;
  int iVar11;
  long lVar12;
  std::uint32_t *puVar13;
  LineOfRuns *pLVar14;
  int *piVar15;
  std::uint64_t uVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  std::uint32_t uVar20;
  
  iVar6 = param_2;
  if (0xe < param_2) {
    iVar6 = 0xf;
  }
  uVar20 = (param_2 - iVar6) + 7;
  if (7 < param_2) {
    param_2 = (param_2 - (uVar20 & 0xfffffff8)) + -8;
    param_1 = (std::uint32_t *)((long)param_1 + (std::uint64_t)((uVar20 >> 3) + 1));
  }
  iVar6 = param_3 + -1;
  if (0 < param_3) {
    iVar11 = 0;
    pLVar9 = this;
    do {
      while (uVar20 = *(std::uint32_t *)(&index_first_black_bit +
                               (std::uint64_t)(byte)(mask_n_zeros_left[param_2] & (byte)*(std::uint32_t *)param_1) *
                               4), uVar20 != 0xffffffff) {
        iVar4 = (iVar11 - param_2) + uVar20;
        iVar11 = iVar4;
        if (param_3 <= iVar4) {
          return;
        }
        while (uVar7 = (std::uint32_t)(byte)((&mask_n_ones_left)[(int)uVar20] | (byte)*(std::uint32_t *)param_1),
              (~uVar7 & 0xff) == 0) {
          param_1 = (void *)((long)param_1 + 1);
          iVar11 = (iVar11 - uVar20) + 8;
          uVar20 = 0;
          if (param_3 <= iVar11) {
            piVar18 = *(int **)(this + 8);
            if (piVar18 < *(int **)(this + 0x10)) {
              *piVar18 = iVar4;
              piVar18[1] = iVar6;
              *(int **)(this + 8) = piVar18 + 2;
              return;
            }
            piVar17 = *(int **)this;
            lVar19 = (long)piVar18 - (long)piVar17 >> 3;
            uVar2 = lVar19 + 1;
            if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
              std::__vector_base_common<true>::throw_length_error();
            }
            lVar12 = (long)*(int **)(this + 0x10) - (long)piVar17;
            uVar16 = lVar12 >> 2;
            if (uVar2 <= uVar16) {
              uVar2 = uVar16;
            }
            if (0xffffffffffffffe < (std::uint64_t)(lVar12 >> 3)) {
              uVar2 = 0x1fffffffffffffff;
            }
            if (uVar2 == 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              if (uVar2 >> 0x3d != 0) goto LAB_0056c7e0;
              pvVar10 = operator_new(uVar2 << 3);
            }
            piVar15 = (int *)((long)pvVar10 + lVar19 * 8);
            pvVar10 = (void *)((long)pvVar10 + uVar2 * 8);
            *piVar15 = iVar4;
            piVar15[1] = iVar6;
            piVar3 = piVar15 + 2;
            if (piVar18 == piVar17) {
              *(int **)this = piVar15;
              *(int **)(this + 8) = piVar3;
              *(void **)(this + 0x10) = pvVar10;
              if (piVar18 == (int *)0x0) {
                return;
              }
            }
            else {
              do {
                piVar18 = piVar18 + -2;
                piVar15 = piVar15 + -2;
                *(std::uint64_t *)piVar15 = *(std::uint64_t *)piVar18;
              } while (piVar17 != piVar18);
              *(int **)this = piVar15;
              *(int **)(this + 8) = piVar3;
              *(void **)(this + 0x10) = pvVar10;
              piVar18 = piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
            }
            operator_delete(piVar18);
            return;
          }
        }
        param_2 = *(int *)((long)&index_first_white_bit + (std::uint64_t)uVar7 * 4);
        iVar5 = param_2 + iVar11 + ~uVar20;
        if (param_3 <= iVar5) {
          iVar5 = iVar6;
        }
        piVar18 = *(int **)(this + 8);
        if (piVar18 < *(int **)(this + 0x10)) {
          *piVar18 = iVar4;
          piVar18[1] = iVar5;
          *(int **)(this + 8) = piVar18 + 2;
        }
        else {
          piVar17 = *(int **)this;
          lVar19 = (long)piVar18 - (long)piVar17 >> 3;
          uVar2 = lVar19 + 1;
          if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::throw_length_error();
          }
          lVar12 = (long)*(int **)(this + 0x10) - (long)piVar17;
          uVar16 = lVar12 >> 2;
          if (uVar2 <= uVar16) {
            uVar2 = uVar16;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar12 >> 3)) {
            uVar2 = 0x1fffffffffffffff;
          }
          if (uVar2 == 0) {
            pLVar9 = (LineOfRuns *)0x0;
          }
          else {
            if (uVar2 >> 0x3d != 0) {
LAB_0056c7e0:
                    /* WARNING: Subroutine does not return */
              std::throw_length_error((char *)pLVar9);
            }
            pLVar9 = operator_new(uVar2 << 3);
          }
          pLVar14 = pLVar9 + lVar19 * 8;
          *(int *)pLVar14 = iVar4;
          *(int *)(pLVar14 + 4) = iVar5;
          pLVar1 = pLVar14 + 8;
          if (piVar18 == piVar17) {
            *(LineOfRuns **)this = pLVar14;
            *(LineOfRuns **)(this + 8) = pLVar1;
            *(LineOfRuns **)(this + 0x10) = pLVar9 + uVar2 * 8;
            piVar17 = piVar18;
          }
          else {
            do {
              piVar18 = piVar18 + -2;
              pLVar14 = pLVar14 + -8;
              *(std::uint64_t *)pLVar14 = *(std::uint64_t *)piVar18;
            } while (piVar17 != piVar18);
            *(LineOfRuns **)this = pLVar14;
            *(LineOfRuns **)(this + 8) = pLVar1;
            *(LineOfRuns **)(this + 0x10) = pLVar9 + uVar2 * 8;
          }
          if (piVar17 != (int *)0x0) {
            operator_delete(piVar17);
            pLVar9 = extraout_x0;
          }
        }
        iVar11 = (param_2 + iVar11) - uVar20;
        if (param_3 <= iVar11) {
          return;
        }
      }
      iVar4 = iVar11 - param_2;
      iVar11 = iVar4 + 8;
      puVar13 = (std::uint32_t *)((long)param_1 + 1);
      iVar4 = iVar4 + 0x28;
      if (iVar4 < param_3) {
        uVar20 = *puVar13;
        if (uVar20 == 0) {
          puVar8 = (std::uint32_t *)((long)param_1 + 5);
          do {
            iVar11 = iVar4;
            puVar13 = puVar8;
            if (param_3 <= iVar11 + 0x20) goto LAB_0056c634;
            uVar20 = *puVar13;
            puVar8 = puVar13 + 1;
            iVar4 = iVar11 + 0x20;
          } while (uVar20 == 0);
        }
        if ((uVar20 & 0xff) == 0) {
          do {
            iVar11 = iVar11 + 8;
            puVar13 = (std::uint32_t *)((long)puVar13 + 1);
          } while (*(byte *)puVar13 == 0);
        }
      }
LAB_0056c634:
      param_2 = 0;
      param_1 = puVar13;
    } while (iVar11 < param_3);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228114-1228142 @ 0056c7f4 */
void  common::LineOfRuns::write_line(LineOfRuns *this,BasicImage *param_1,int param_2)

{
  bool bVar1;
  std::uint32_t *puVar2;
  long lVar3;
  std::uint32_t uVar4;
  std::uint32_t *puVar5;
  long lVar6;
  
  puVar5 = *(std::uint32_t **)this;
  puVar2 = *(std::uint32_t **)(this + 8);
  if (puVar5 != puVar2) {
    lVar6 = *(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x28) * (long)param_2;
    do {
      uVar4 = *puVar5;
      if ((int)*puVar5 <= (int)puVar5[1]) {
        do {
          lVar3 = (long)((std::uint64_t)uVar4 << 0x20) >> 0x23;
          *(byte *)(lVar6 + lVar3) = *(byte *)(lVar6 + lVar3) | (byte)(1 << (std::uint64_t)(~uVar4 & 7));
          bVar1 = (int)uVar4 < (int)puVar5[1];
          uVar4 = uVar4 + 1;
        } while (bVar1);
      }
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar2);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228151-1228429 @ 0056c868 */
void  common::LineOfRuns::invert(LineOfRuns *this,int param_1,LineOfRuns *param_2)

{
  LineOfRuns *pLVar1;
  int iVar2;
  int iVar3;
  LineOfRuns *pLVar4;
  LineOfRuns *extraout_x0;
  LineOfRuns *extraout_x0_00;
  LineOfRuns *extraout_x0_01;
  void *pvVar5;
  long lVar6;
  std::uint64_t uVar7;
  int *piVar8;
  LineOfRuns *pLVar9;
  std::uint64_t uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  std::uint64_t *puVar14;
  std::uint64_t *puVar15;
  std::uint64_t uVar16;
  std::uint64_t *puVar17;
  long lVar18;
  
  pLVar4 = this;
  if (*(long *)(this + 8) - *(long *)this == 0) {
    piVar13 = *(int **)(param_2 + 8);
    if (piVar13 < *(int **)(param_2 + 0x10)) {
      *piVar13 = 0;
      goto LAB_0056cb80;
    }
    piVar12 = *(int **)param_2;
    lVar18 = (long)piVar13 - (long)piVar12 >> 3;
    uVar16 = lVar18 + 1;
    if (uVar16 >> 0x3d != 0) goto LAB_0056ccb4;
    lVar6 = (long)*(int **)(param_2 + 0x10) - (long)piVar12;
    uVar7 = lVar6 >> 2;
    if (uVar16 <= uVar7) {
      uVar16 = uVar7;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar16 = 0x1fffffffffffffff;
    }
    if (uVar16 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar16 >> 0x3d != 0) goto LAB_0056ccbc;
      pvVar5 = operator_new(uVar16 << 3);
    }
    piVar8 = (int *)((long)pvVar5 + lVar18 * 8);
    pvVar5 = (void *)((long)pvVar5 + uVar16 * 8);
    *piVar8 = 0;
    piVar8[1] = param_1 + -1;
    piVar11 = piVar8 + 2;
    if (piVar13 != piVar12) {
      do {
        piVar13 = piVar13 + -2;
        piVar8 = piVar8 + -2;
        *(std::uint64_t *)piVar8 = *(std::uint64_t *)piVar13;
      } while (piVar12 != piVar13);
      goto LAB_0056cc54;
    }
  }
  else {
    uVar16 = (*(long *)(this + 8) - *(long *)this >> 3) + 1;
    puVar17 = *(std::uint64_t **)param_2;
    if ((std::uint64_t)(*(long *)(param_2 + 0x10) - (long)puVar17 >> 3) < uVar16) {
      if (uVar16 >> 0x3d != 0) goto LAB_0056ccbc;
      puVar14 = *(std::uint64_t **)(param_2 + 8);
      pLVar4 = operator_new(uVar16 * 8);
      pLVar1 = pLVar4 + ((long)puVar14 - (long)puVar17);
      pLVar9 = pLVar1;
      puVar15 = puVar14;
      if ((long)puVar14 - (long)puVar17 != 0) {
        do {
          puVar14 = puVar14 + -1;
          pLVar9 = pLVar9 + -8;
          *(std::uint64_t *)pLVar9 = *puVar14;
          puVar15 = puVar17;
        } while (puVar17 != puVar14);
      }
      *(LineOfRuns **)param_2 = pLVar9;
      *(LineOfRuns **)(param_2 + 8) = pLVar1;
      *(LineOfRuns **)(param_2 + 0x10) = pLVar4 + uVar16 * 8;
      if (puVar15 != (std::uint64_t *)0x0) {
        operator_delete(puVar15);
        pLVar4 = extraout_x0;
      }
    }
    if (**(int **)this != 0) {
      iVar2 = **(int **)this + -1;
      puVar17 = *(std::uint64_t **)(param_2 + 8);
      if (puVar17 < *(std::uint64_t **)(param_2 + 0x10)) {
        *(std::uint32_t *)puVar17 = 0;
        *(int *)((long)puVar17 + 4) = iVar2;
        *(std::uint64_t **)(param_2 + 8) = puVar17 + 1;
      }
      else {
        puVar15 = *(std::uint64_t **)param_2;
        lVar18 = (long)puVar17 - (long)puVar15 >> 3;
        uVar16 = lVar18 + 1;
        if (uVar16 >> 0x3d != 0) goto LAB_0056ccb4;
        lVar6 = (long)*(std::uint64_t **)(param_2 + 0x10) - (long)puVar15;
        uVar7 = lVar6 >> 2;
        if (uVar16 <= uVar7) {
          uVar16 = uVar7;
        }
        if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
          uVar16 = 0x1fffffffffffffff;
        }
        if (uVar16 == 0) {
          pLVar4 = (LineOfRuns *)0x0;
        }
        else {
          if (uVar16 >> 0x3d != 0) goto LAB_0056ccbc;
          pLVar4 = operator_new(uVar16 << 3);
        }
        pLVar9 = pLVar4 + lVar18 * 8;
        *(std::uint32_t *)pLVar9 = 0;
        *(int *)(pLVar9 + 4) = iVar2;
        pLVar1 = pLVar9 + 8;
        if (puVar17 == puVar15) {
          *(LineOfRuns **)param_2 = pLVar9;
          *(LineOfRuns **)(param_2 + 8) = pLVar1;
          *(LineOfRuns **)(param_2 + 0x10) = pLVar4 + uVar16 * 8;
          puVar15 = puVar17;
        }
        else {
          do {
            puVar17 = puVar17 + -1;
            pLVar9 = pLVar9 + -8;
            *(std::uint64_t *)pLVar9 = *puVar17;
          } while (puVar15 != puVar17);
          *(LineOfRuns **)param_2 = pLVar9;
          *(LineOfRuns **)(param_2 + 8) = pLVar1;
          *(LineOfRuns **)(param_2 + 0x10) = pLVar4 + uVar16 * 8;
        }
        if (puVar15 != (std::uint64_t *)0x0) {
          operator_delete(puVar15);
          pLVar4 = extraout_x0_00;
        }
      }
    }
    lVar18 = *(long *)this;
    if (*(long *)(this + 8) - lVar18 == 8) {
      uVar7 = 0;
    }
    else {
      uVar16 = 0;
      do {
        iVar2 = *(int *)(lVar18 + uVar16 * 8 + 4) + 1;
        uVar16 = uVar16 + 1;
        iVar3 = *(int *)(lVar18 + uVar16 * 8) + -1;
        piVar13 = *(int **)(param_2 + 8);
        if (piVar13 < *(int **)(param_2 + 0x10)) {
          *piVar13 = iVar2;
          piVar13[1] = iVar3;
          *(int **)(param_2 + 8) = piVar13 + 2;
        }
        else {
          piVar12 = *(int **)param_2;
          lVar18 = (long)piVar13 - (long)piVar12 >> 3;
          uVar7 = lVar18 + 1;
          if (uVar7 >> 0x3d != 0) goto LAB_0056ccb4;
          lVar6 = (long)*(int **)(param_2 + 0x10) - (long)piVar12;
          uVar10 = lVar6 >> 2;
          if (uVar7 <= uVar10) {
            uVar7 = uVar10;
          }
          if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
            uVar7 = 0x1fffffffffffffff;
          }
          if (uVar7 == 0) {
            pLVar4 = (LineOfRuns *)0x0;
          }
          else {
            if (uVar7 >> 0x3d != 0) goto LAB_0056ccbc;
            pLVar4 = operator_new(uVar7 << 3);
          }
          pLVar9 = pLVar4 + lVar18 * 8;
          *(int *)pLVar9 = iVar2;
          *(int *)(pLVar9 + 4) = iVar3;
          pLVar1 = pLVar9 + 8;
          if (piVar13 == piVar12) {
            *(LineOfRuns **)param_2 = pLVar9;
            *(LineOfRuns **)(param_2 + 8) = pLVar1;
            *(LineOfRuns **)(param_2 + 0x10) = pLVar4 + uVar7 * 8;
            piVar12 = piVar13;
          }
          else {
            do {
              piVar13 = piVar13 + -2;
              pLVar9 = pLVar9 + -8;
              *(std::uint64_t *)pLVar9 = *(std::uint64_t *)piVar13;
            } while (piVar12 != piVar13);
            *(LineOfRuns **)param_2 = pLVar9;
            *(LineOfRuns **)(param_2 + 8) = pLVar1;
            *(LineOfRuns **)(param_2 + 0x10) = pLVar4 + uVar7 * 8;
          }
          if (piVar12 != (int *)0x0) {
            operator_delete(piVar12);
            pLVar4 = extraout_x0_01;
          }
        }
        lVar18 = *(long *)this;
        uVar7 = (*(long *)(this + 8) - lVar18 >> 3) - 1;
      } while (uVar16 < uVar7);
    }
    iVar2 = *(int *)(lVar18 + uVar7 * 8 + 4);
    if (iVar2 == param_1 + -1) {
      return;
    }
    iVar2 = iVar2 + 1;
    piVar13 = *(int **)(param_2 + 8);
    if (piVar13 < *(int **)(param_2 + 0x10)) {
      *piVar13 = iVar2;
LAB_0056cb80:
      piVar13[1] = param_1 + -1;
      *(int **)(param_2 + 8) = piVar13 + 2;
      return;
    }
    piVar12 = *(int **)param_2;
    lVar18 = (long)piVar13 - (long)piVar12 >> 3;
    uVar16 = lVar18 + 1;
    if (uVar16 >> 0x3d != 0) {
LAB_0056ccb4:
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar6 = (long)*(int **)(param_2 + 0x10) - (long)piVar12;
    uVar7 = lVar6 >> 2;
    if (uVar16 <= uVar7) {
      uVar16 = uVar7;
    }
    if (0xffffffffffffffe < (std::uint64_t)(lVar6 >> 3)) {
      uVar16 = 0x1fffffffffffffff;
    }
    if (uVar16 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar16 >> 0x3d != 0) {
LAB_0056ccbc:
                    /* WARNING: Subroutine does not return */
        std::throw_length_error((char *)pLVar4);
      }
      pvVar5 = operator_new(uVar16 << 3);
    }
    piVar8 = (int *)((long)pvVar5 + lVar18 * 8);
    pvVar5 = (void *)((long)pvVar5 + uVar16 * 8);
    *piVar8 = iVar2;
    piVar8[1] = param_1 + -1;
    piVar11 = piVar8 + 2;
    if (piVar13 != piVar12) {
      do {
        piVar13 = piVar13 + -2;
        piVar8 = piVar8 + -2;
        *(std::uint64_t *)piVar8 = *(std::uint64_t *)piVar13;
      } while (piVar12 != piVar13);
LAB_0056cc54:
      *(int **)param_2 = piVar8;
      *(int **)(param_2 + 8) = piVar11;
      *(void **)(param_2 + 0x10) = pvVar5;
      goto joined_r0x0056cc90;
    }
  }
  *(int **)param_2 = piVar8;
  *(int **)(param_2 + 8) = piVar11;
  *(void **)(param_2 + 0x10) = pvVar5;
  piVar12 = piVar13;
joined_r0x0056cc90:
  if (piVar12 == (int *)0x0) {
    return;
  }
  operator_delete(piVar12);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228438-1228494 @ 0056ccc0 */
ImageAsRuns *  common::ImageAsRuns::ImageAsRuns(ImageAsRuns *this,Image *param_1)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  std::uint64_t uVar6;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t *puVar9;
  std::uint64_t *puVar10;
  long lVar11;
  long lVar12;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  uVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x18) = uVar2;
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(std::uint32_t *)(this + 0x1c) = uVar2;
  iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  uVar6 = (std::uint64_t)iVar3;
  lVar7 = (long)*(std::uint64_t **)(this + 8) - *(long *)this >> 3;
  uVar8 = lVar7 * -0x5555555555555555;
  if (uVar8 < uVar6) {
    std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::append
              ((vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *)this,
               uVar6 + lVar7 * 0x5555555555555555);
  }
  else if (uVar8 - uVar6 != 0) {
    puVar9 = (std::uint64_t *)(*(long *)this + uVar6 * 0x18);
    puVar10 = *(std::uint64_t **)(this + 8);
    while (puVar1 = puVar10, puVar9 != puVar1) {
      puVar10 = puVar1 + -3;
      pvVar5 = (void *)*puVar10;
      if (pvVar5 != (void *)0x0) {
        puVar1[-2] = pvVar5;
        operator_delete(pvVar5);
      }
    }
    *(std::uint64_t **)(this + 8) = puVar9;
  }
  lVar11 = 0;
  for (lVar7 = 0; iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1), lVar7 < iVar3;
      lVar7 = lVar7 + 1) {
    lVar12 = *(long *)this;
    pvVar5 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,lVar7);
    iVar3 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    iVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    LineOfRuns::init((LineOfRuns *)(lVar12 + lVar11),pvVar5,iVar3,iVar4);
    lVar11 = lVar11 + 0x18;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228503-1228559 @ 0056ce54 */
ImageAsRuns *  common::ImageAsRuns::ImageAsRuns(ImageAsRuns *this,Image *param_1)

{
  std::uint64_t *puVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  std::uint64_t uVar6;
  long lVar7;
  std::uint64_t uVar8;
  std::uint64_t *puVar9;
  std::uint64_t *puVar10;
  long lVar11;
  long lVar12;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  uVar2 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  *(std::uint32_t *)(this + 0x18) = uVar2;
  uVar2 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  *(std::uint32_t *)(this + 0x1c) = uVar2;
  iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  uVar6 = (std::uint64_t)iVar3;
  lVar7 = (long)*(std::uint64_t **)(this + 8) - *(long *)this >> 3;
  uVar8 = lVar7 * -0x5555555555555555;
  if (uVar8 < uVar6) {
    std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::append
              ((vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *)this,
               uVar6 + lVar7 * 0x5555555555555555);
  }
  else if (uVar8 - uVar6 != 0) {
    puVar9 = (std::uint64_t *)(*(long *)this + uVar6 * 0x18);
    puVar10 = *(std::uint64_t **)(this + 8);
    while (puVar1 = puVar10, puVar9 != puVar1) {
      puVar10 = puVar1 + -3;
      pvVar5 = (void *)*puVar10;
      if (pvVar5 != (void *)0x0) {
        puVar1[-2] = pvVar5;
        operator_delete(pvVar5);
      }
    }
    *(std::uint64_t **)(this + 8) = puVar9;
  }
  lVar11 = 0;
  for (lVar7 = 0; iVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1), lVar7 < iVar3;
      lVar7 = lVar7 + 1) {
    lVar12 = *(long *)this;
    pvVar5 = (void *)(**(code **)(*(long *)param_1 + 0x40))(param_1,lVar7);
    iVar3 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
    iVar4 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
    LineOfRuns::init((LineOfRuns *)(lVar12 + lVar11),pvVar5,iVar3,iVar4);
    lVar11 = lVar11 + 0x18;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228568-1228579 @ 0056ce58 */
void  common::ImageAsRuns::ImageAsRuns(ImageAsRuns *this,int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::vector
                    ((vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *)this,
                     (long)param_2);
  *(int *)(lVar1 + 0x18) = param_1;
  *(int *)(lVar1 + 0x1c) = param_2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228588-1228599 @ 0056ce84 */
void  common::ImageAsRuns::ImageAsRuns(ImageAsRuns *this,int param_1,int param_2)

{
  long lVar1;
  
  lVar1 = std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::vector
                    ((vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *)this,
                     (long)param_2);
  *(int *)(lVar1 + 0x18) = param_1;
  *(int *)(lVar1 + 0x1c) = param_2;
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228608-1228660 @ 0056ceb0 */
void common::ImageAsRuns::make_image(void)

{
  bool bVar1;
  std::uint32_t *puVar2;
  long lVar3;
  std::uint32_t uVar4;
  long *in_x0;
  BasicImage *pBVar5;
  long *in_x8;
  long lVar6;
  std::uint32_t *puVar7;
  std::uint64_t *puVar8;
  int iVar9;
  long lVar10;
  
  pBVar5 = operator_new(0x40);
  common::BasicImage::BasicImage(pBVar5,*(std::uint32_t *)((long)in_x0 + 0x1c),(int)in_x0[3],1,300,300)
  ;
  *in_x8 = (long)pBVar5;
  *(std::uint64_t *)(in_x8 + 1) = 0;
  boost::detail::sp_pointer_construct<common::BasicImage,common::BasicImage>
            ((shared_ptr *)in_x8,pBVar5,(shared_count *)(in_x8 + 1));
  common::BasicImage::set_all_pixels_to_white((BasicImage *)*in_x8);
  iVar9 = *(int *)((long)in_x0 + 0x1c);
  if (0 < iVar9) {
    lVar6 = 0;
    do {
      puVar8 = (std::uint64_t *)(*in_x0 + lVar6 * 0x18);
      puVar7 = (std::uint32_t *)*puVar8;
      puVar2 = (std::uint32_t *)puVar8[1];
      if (puVar7 != puVar2) {
        lVar10 = *(long *)(*in_x8 + 8) + (long)*(int *)(*in_x8 + 0x28) * (long)(int)lVar6;
        do {
          uVar4 = *puVar7;
          if ((int)*puVar7 <= (int)puVar7[1]) {
            do {
              lVar3 = (long)((std::uint64_t)uVar4 << 0x20) >> 0x23;
              *(byte *)(lVar10 + lVar3) =
                   *(byte *)(lVar10 + lVar3) | (byte)(1 << (std::uint64_t)(~uVar4 & 7));
              bVar1 = (int)uVar4 < (int)puVar7[1];
              uVar4 = uVar4 + 1;
            } while (bVar1);
          }
          puVar7 = puVar7 + 2;
        } while (puVar7 != puVar2);
        iVar9 = *(int *)((long)in_x0 + 0x1c);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar9);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228671-1228778 @ 0056d090 */
void 
common::ImageAsRuns::add_runs(ImageAsRuns *this,vector *param_1,BasicCoordinate *param_2)

{
  std::uint64_t uVar1;
  ImageAsRuns *pIVar2;
  int iVar3;
  int iVar4;
  std::uint64_t *puVar5;
  std::uint64_t *puVar6;
  ImageAsRuns *pIVar7;
  ImageAsRuns *extraout_x0;
  long lVar8;
  ImageAsRuns *pIVar9;
  std::uint64_t uVar10;
  long lVar11;
  std::uint64_t *puVar12;
  int *piVar13;
  long *plVar14;
  int *piVar15;
  long *plVar16;
  __less a_Stack_68 [8];
  
  puVar5 = *(std::uint64_t **)param_1;
  puVar6 = *(std::uint64_t **)(param_1 + 8);
  pIVar7 = this;
  do {
    if (puVar5 == puVar6) {
      if (0 < *(int *)(this + 0x1c)) {
        lVar8 = 0;
        lVar11 = 0;
        do {
          std::__sort<std::__less<common::Run,common::Run>&,common::Run*>
                    (*(Run **)(*(long *)this + lVar8),
                     (Run *)((std::uint64_t *)(*(long *)this + lVar8))[1],a_Stack_68);
          lVar11 = lVar11 + 1;
          lVar8 = lVar8 + 0x18;
        } while (lVar11 < *(int *)(this + 0x1c));
      }
      return;
    }
    puVar12 = (std::uint64_t *)
              (*(long *)this +
              (long)(int)(*(double *)(param_2 + 8) + (double)(long)*(int *)(puVar5 + 1)) * 0x18);
    iVar3 = *(int *)*puVar5 + (int)*(double *)param_2;
    iVar4 = ((int *)*puVar5)[1] + (int)*(double *)param_2;
    plVar16 = puVar12 + 1;
    piVar13 = (int *)*plVar16;
    plVar14 = puVar12 + 2;
    if (piVar13 < (int *)*plVar14) {
      *piVar13 = iVar3;
      piVar13[1] = iVar4;
      *plVar16 = (long)(piVar13 + 2);
    }
    else {
      piVar15 = (int *)*puVar12;
      lVar11 = (long)piVar13 - (long)piVar15 >> 3;
      uVar1 = lVar11 + 1;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::throw_length_error();
      }
      lVar8 = *plVar14 - (long)piVar15;
      uVar10 = lVar8 >> 2;
      if (uVar1 <= uVar10) {
        uVar1 = uVar10;
      }
      if (0xffffffffffffffe < (std::uint64_t)(lVar8 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        pIVar7 = (ImageAsRuns *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::throw_length_error((char *)pIVar7);
        }
        pIVar7 = operator_new(uVar1 << 3);
      }
      pIVar9 = pIVar7 + lVar11 * 8;
      *(int *)pIVar9 = iVar3;
      *(int *)(pIVar9 + 4) = iVar4;
      pIVar2 = pIVar9 + 8;
      if (piVar13 == piVar15) {
        *puVar12 = pIVar9;
        *plVar16 = (long)pIVar2;
        *plVar14 = (long)(pIVar7 + uVar1 * 8);
        piVar15 = piVar13;
      }
      else {
        do {
          piVar13 = piVar13 + -2;
          pIVar9 = pIVar9 + -8;
          *(std::uint64_t *)pIVar9 = *(std::uint64_t *)piVar13;
        } while (piVar15 != piVar13);
        *puVar12 = pIVar9;
        *plVar16 = (long)pIVar2;
        *plVar14 = (long)(pIVar7 + uVar1 * 8);
      }
      if (piVar15 != (int *)0x0) {
        operator_delete(piVar15);
        pIVar7 = extraout_x0;
      }
    }
    puVar5 = puVar5 + 2;
  } while( true );
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228787-1228816 @ 0056d25c */
void common::ImageAsRuns::invert(void)

{
  int iVar1;
  long *in_x0;
  vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *this;
  shared_ptr<common::ImageAsRuns> *in_x8;
  long lVar2;
  long lVar3;
  
  this = operator_new(0x20);
  lVar3 = in_x0[3];
  iVar1 = *(int *)((long)in_x0 + 0x1c);
  std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::vector(this,(long)iVar1);
  *(int *)(this + 0x18) = (int)lVar3;
  *(int *)(this + 0x1c) = iVar1;
  boost::shared_ptr<common::ImageAsRuns>::shared_ptr<common::ImageAsRuns>(in_x8,(ImageAsRuns *)this)
  ;
  if (0 < *(int *)((long)in_x0 + 0x1c)) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      LineOfRuns::invert((LineOfRuns *)(*in_x0 + lVar2),(int)in_x0[3],
                         (LineOfRuns *)(**(long **)in_x8 + lVar2));
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x18;
    } while (lVar3 < *(int *)((long)in_x0 + 0x1c));
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228826-1228835 @ 0056d36c */
void std::throw_length_error(char *param_1)

{
  std::uint8_t auVar1 [16];
  
  auVar1 = ___cxa_allocate_exception(0x10);
  length_error::length_error(auVar1._0_8_,auVar1._8_8_);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(auVar1._0_8_,PTR_typeinfo_00bf83c0,PTR__length_error_00bf8220);
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228844-1228855 @ 0056d3b8 */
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228864-1228986 @ 0056d3e4 */
void 
std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::append
          (vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *this,std::uint64_t param_1)

{
  std::uint64_t uVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  std::uint64_t *puVar5;
  std::uint64_t *puVar6;
  std::uint64_t uVar7;
  long lVar8;
  std::uint64_t *puVar9;
  std::uint64_t *puVar10;
  std::uint64_t *puVar11;
  std::uint64_t uVar12;
  
  puVar9 = *(std::uint64_t **)(this + 8);
  if ((std::uint64_t)((*(long *)(this + 0x10) - (long)puVar9 >> 3) * -0x5555555555555555) < param_1) {
    lVar8 = (long)puVar9 - *(long *)this >> 3;
    uVar1 = lVar8 * -0x5555555555555555 + param_1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    lVar4 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar7 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar7) {
      uVar1 = uVar7;
    }
    if (0x555555555555554 < (std::uint64_t)(lVar4 * -0x5555555555555555)) {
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
    puVar11 = (std::uint64_t *)((long)pvVar2 + lVar8 * 8);
    pvVar2 = (void *)((long)pvVar2 + uVar1 * 0x18);
    lVar8 = param_1 * 0x18;
    puVar9 = puVar11 + param_1 * 3;
    puVar10 = puVar11;
    do {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      pvVar3 = operator_new(0x50);
      *puVar10 = pvVar3;
      puVar10[1] = pvVar3;
      puVar10[2] = (long)pvVar3 + 0x50;
      lVar8 = lVar8 + -0x18;
      puVar10 = puVar10 + 3;
    } while (lVar8 != 0);
    puVar10 = *(std::uint64_t **)this;
    puVar5 = *(std::uint64_t **)(this + 8);
    if (*(std::uint64_t **)(this + 8) == puVar10) {
      *(std::uint64_t **)this = puVar11;
      *(std::uint64_t **)(this + 8) = puVar9;
      *(void **)(this + 0x10) = pvVar2;
    }
    else {
      do {
        puVar11[-3] = 0;
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        puVar6 = puVar5 + -3;
        uVar12 = *puVar6;
        puVar11[-2] = puVar5[-2];
        puVar11[-3] = uVar12;
        puVar11[-1] = puVar5[-1];
        *puVar6 = 0;
        puVar5[-2] = 0;
        puVar5[-1] = 0;
        puVar11 = puVar11 + -3;
        puVar5 = puVar6;
      } while (puVar10 != puVar6);
      puVar10 = *(std::uint64_t **)this;
      puVar5 = *(std::uint64_t **)(this + 8);
      *(std::uint64_t **)this = puVar11;
      *(std::uint64_t **)(this + 8) = puVar9;
      *(void **)(this + 0x10) = pvVar2;
      while (puVar9 = puVar5, puVar9 != puVar10) {
        puVar5 = puVar9 + -3;
        pvVar2 = (void *)*puVar5;
        if (pvVar2 != (void *)0x0) {
          puVar9[-2] = pvVar2;
          operator_delete(pvVar2);
        }
      }
    }
    if (puVar10 != (std::uint64_t *)0x0) {
      operator_delete(puVar10);
      return;
    }
  }
  else {
    puVar10 = puVar9;
    if (param_1 != 0) {
      puVar10 = puVar9 + param_1 * 3;
      lVar8 = param_1 * 0x18;
      do {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        pvVar2 = operator_new(0x50);
        *puVar9 = pvVar2;
        puVar9[1] = pvVar2;
        puVar9[2] = (long)pvVar2 + 0x50;
        lVar8 = lVar8 + -0x18;
        puVar9 = puVar9 + 3;
      } while (lVar8 != 0);
    }
    *(std::uint64_t **)(this + 8) = puVar10;
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1228995-1229033 @ 0056d658 */
vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> * 
std::vector<common::LineOfRuns,std::allocator<common::LineOfRuns>>::vector
          (vector<common::LineOfRuns,std::allocator<common::LineOfRuns>> *this,std::uint64_t param_1)

{
  std::uint64_t *puVar1;
  void *pvVar2;
  std::uint64_t uVar3;
  std::uint64_t *puVar4;
  
  *(std::uint64_t *)this = 0;
  *(std::uint64_t *)(this + 8) = 0;
  *(std::uint64_t *)(this + 0x10) = 0;
  if (param_1 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::throw_length_error();
    }
    uVar3 = param_1 * 0x18;
    puVar1 = operator_new(uVar3);
    *(std::uint64_t **)this = puVar1;
    *(std::uint64_t **)(this + 8) = puVar1;
    *(std::uint64_t **)(this + 0x10) = puVar1 + param_1 * 3;
    puVar4 = puVar1;
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      pvVar2 = operator_new(0x50);
      *puVar4 = pvVar2;
      puVar4[1] = pvVar2;
      puVar4[2] = (long)pvVar2 + 0x50;
      uVar3 = uVar3 - 0x18;
      puVar4 = puVar4 + 3;
    } while (uVar3 != 0);
    *(std::uint64_t **)(this + 8) = puVar1 + param_1 * 3;
  }
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1229913-1229945 @ 0056e574 */
shared_ptr<common::ImageAsRuns> * 
boost::shared_ptr<common::ImageAsRuns>::shared_ptr<common::ImageAsRuns>
          (shared_ptr<common::ImageAsRuns> *this,ImageAsRuns *param_1)

{
  int iVar1;
  long *plVar2;
  long *local_28;
  
  *(ImageAsRuns **)this = param_1;
  *(std::uint64_t *)(this + 8) = 0;
  detail::shared_count::shared_count<common::ImageAsRuns>((shared_count *)&local_28,param_1);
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

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1229954-1229968 @ 0056e66c */
shared_count * 
boost::detail::shared_count::shared_count<common::ImageAsRuns>
          (shared_count *this,ImageAsRuns *param_1)

{
  std::uint64_t *puVar1;
  
  *(std::uint64_t *)this = 0;
  puVar1 = operator_new(0x18);
  puVar1[1] = 0x100000001;
  *puVar1 = &PTR__sp_counted_impl_p_00c20888;
  puVar1[2] = param_1;
  *(std::uint64_t **)this = puVar1;
  return this;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1229977-1229983 @ 0056e6e8 */
void 
boost::detail::sp_counted_impl_p<common::ImageAsRuns>::~sp_counted_impl_p
          (sp_counted_impl_p<common::ImageAsRuns> *this)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1229992-1229999 @ 0056e6ec */
void 
boost::detail::sp_counted_impl_p<common::ImageAsRuns>::~sp_counted_impl_p
          (sp_counted_impl_p<common::ImageAsRuns> *this)

{
  operator_delete(this);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230008-1230044 @ 0056e6f0 */
void 
boost::detail::sp_counted_impl_p<common::ImageAsRuns>::dispose
          (sp_counted_impl_p<common::ImageAsRuns> *this)

{
  void *pvVar1;
  std::uint64_t *puVar2;
  std::uint64_t *puVar3;
  std::uint64_t *puVar4;
  std::uint64_t *puVar5;
  
  puVar4 = *(std::uint64_t **)(this + 0x10);
  if (puVar4 == (std::uint64_t *)0x0) {
    return;
  }
  puVar5 = (std::uint64_t *)*puVar4;
  if (puVar5 != (std::uint64_t *)0x0) {
    puVar3 = (std::uint64_t *)puVar4[1];
    puVar2 = puVar5;
    if (puVar3 != puVar5) {
      do {
        puVar2 = puVar3 + -3;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-2] = pvVar1;
          operator_delete(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar5 != puVar2);
      puVar2 = (std::uint64_t *)*puVar4;
    }
    puVar4[1] = puVar5;
    operator_delete(puVar2);
  }
  operator_delete(puVar4);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230054-1230058 @ 0056e77c */
std::uint64_t boost::detail::sp_counted_impl_p<common::ImageAsRuns>::get_deleter(typeinfo *param_1)

{
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230068-1230073 @ 0056e784 */
std::uint64_t
boost::detail::sp_counted_impl_p<common::ImageAsRuns>::get_local_deleter(typeinfo *param_1)

{
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230082-1230086 @ 0056e78c */
std::uint64_t boost::detail::sp_counted_impl_p<common::ImageAsRuns>::get_untyped_deleter(void)

{
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230093-1230098 @ 0056e794 */
void OUTLINED_FUNCTION_0(void *param_1)

{
  operator_delete(param_1);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230105-1230109 @ 0056e7a0 */
void OUTLINED_FUNCTION_1(void)

{
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230116-1230122 @ 0056e7b4 */
void OUTLINED_FUNCTION_2(long param_1,void *param_2)

{
  *(void **)(param_1 + -0x10) = param_2;
  operator_delete(param_2);
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230131-1230365 @ 0056e7bc */
void  common::Image::add(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  std::uint32_t uVar1;
  byte *pbVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  byte bVar18;
  std::uint32_t uVar19;
  byte bVar20;
  byte *pbVar21;
  std::uint32_t uVar22;
  byte *pbVar23;
  std::uint32_t uVar24;
  byte *pbVar25;
  std::uint32_t uVar26;
  std::uint32_t uVar27;
  double dVar28;
  
  iVar11 = (**(code **)(*(long *)this + 0x10))();
  dVar28 = *(double *)(param_2 + 8);
  iVar12 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar4 = iVar12 + (int)dVar28;
  if (iVar11 <= iVar12 + (int)dVar28) {
    iVar4 = iVar11;
  }
  iVar12 = (**(code **)(*(long *)this + 0x18))(this);
  dVar28 = *(double *)param_2;
  iVar13 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar11 = iVar13 + (int)dVar28;
  if (iVar12 <= iVar13 + (int)dVar28) {
    iVar11 = iVar12;
  }
  uVar27 = (int)*(double *)(param_2 + 8) & ((int)*(double *)(param_2 + 8) >> 0x1f ^ 0xffffffffU);
  iVar12 = (**(code **)(*(long *)this + 0x10))(this);
  if ((int)uVar27 < iVar12) {
    uVar19 = (int)*(double *)param_2 & ((int)*(double *)param_2 >> 0x1f ^ 0xffffffffU);
    iVar12 = (**(code **)(*(long *)this + 0x18))(this);
    if ((int)uVar19 < iVar12) {
      dVar28 = *(double *)param_2;
      uVar22 = (int)-*(double *)(param_2 + 8) &
               ((int)-*(double *)(param_2 + 8) >> 0x1f ^ 0xffffffffU);
      iVar12 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
      if ((int)uVar22 < iVar12) {
        uVar3 = (int)-dVar28 & ((int)-dVar28 >> 0x1f ^ 0xffffffffU);
        iVar12 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
        if ((int)uVar3 < iVar12) {
          dVar28 = *(double *)param_2;
          iVar12 = (**(code **)(*(long *)this + 0x48))(this);
          iVar13 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
          if ((((int)dVar28 & 7U) == 0) && (iVar12 == iVar13)) {
            iVar11 = (iVar11 + -1) - uVar19;
            if (-1 < iVar11) {
              iVar12 = iVar12 + iVar11;
              uVar8 = iVar12 - 7;
              uVar1 = (uVar8 >> 3) + 2;
              if ((uVar8 & 7) == 0) {
                uVar1 = (uVar8 >> 3) + 1;
              }
              uVar9 = 1;
              if (0 < (int)uVar8) {
                uVar9 = uVar1;
              }
              uVar1 = iVar12 + 8;
              if (-1 < iVar12 + 1) {
                uVar1 = iVar12 + 1;
              }
              iVar12 = (iVar12 + 1) - (uVar1 & 0xfffffff8);
              iVar11 = 0;
              if (iVar12 != 0) {
                iVar11 = 8 - iVar12;
              }
              if ((int)uVar27 < iVar4) {
                bVar7 = mask_n_zeros_right[iVar11];
                do {
                  lVar14 = (**(code **)(*(long *)this + 0x40))(this,uVar27);
                  pbVar2 = (byte *)(lVar14 + (std::uint64_t)(uVar19 >> 3));
                  lVar15 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar22);
                  bVar18 = *pbVar2;
                  bVar20 = *(byte *)(lVar15 + (std::uint64_t)(uVar3 >> 3));
                  pbVar21 = pbVar2;
                  if (pbVar2 < pbVar2 + ((std::uint64_t)uVar9 - 1)) {
                    pbVar23 = (byte *)(lVar14 + (std::uint64_t)(uVar19 >> 3) + 1);
                    pbVar25 = (byte *)(lVar15 + (std::uint64_t)(uVar3 >> 3) + 1);
                    lVar14 = (std::uint64_t)uVar9 - 1;
                    do {
                      pbVar23[-1] = bVar20 | bVar18;
                      bVar18 = *pbVar23;
                      bVar20 = *pbVar25;
                      lVar14 = lVar14 + -1;
                      pbVar23 = pbVar23 + 1;
                      pbVar25 = pbVar25 + 1;
                      pbVar21 = pbVar2 + ((std::uint64_t)uVar9 - 1);
                    } while (lVar14 != 0);
                  }
                  *pbVar21 = bVar20 & bVar7 | bVar18;
                  uVar27 = uVar27 + 1;
                  uVar22 = uVar22 + 1;
                } while ((int)uVar27 < iVar4);
              }
            }
          }
          else {
            iVar12 = iVar12 + uVar19;
            iVar13 = iVar13 + uVar3;
            iVar5 = iVar12 + 7;
            if (-1 < iVar12) {
              iVar5 = iVar12;
            }
            iVar6 = iVar13 + 7;
            if (-1 < iVar13) {
              iVar6 = iVar13;
            }
            iVar11 = (iVar11 + -1) - uVar19;
            uVar19 = iVar11 + 8;
            if (-1 < iVar11 + 1) {
              uVar19 = iVar11 + 1;
            }
            iVar10 = (iVar11 + 1) - (uVar19 & 0xfffffff8);
            iVar11 = 8;
            if (iVar10 != 0) {
              iVar11 = iVar10;
            }
            if ((int)uVar27 < iVar4) {
              uVar3 = iVar12 % 8;
              uVar1 = iVar13 % 8;
              uVar8 = 8 - uVar1;
              uVar9 = 8 - uVar3;
              iVar12 = (int)uVar19 >> 3;
              lVar14 = (long)(iVar5 >> 3);
              if (0 < iVar10) {
                iVar12 = iVar12 + 1;
              }
              lVar15 = (long)iVar12;
              if ((int)uVar9 < iVar11) {
                do {
                  lVar16 = (**(code **)(*(long *)this + 0x40))(this,uVar27);
                  pbVar2 = (byte *)(lVar16 + lVar14);
                  lVar17 = (**(code **)(*(long *)param_1 + 0x40))(param_1);
                  pbVar21 = (byte *)(lVar17 + (iVar6 >> 3));
                  uVar19 = (std::uint32_t)*pbVar2;
                  uVar22 = uVar19 << (std::uint64_t)(uVar3 & 0x1f);
                  pbVar23 = pbVar2;
                  if (pbVar2 < pbVar2 + lVar15 + -1) {
                    pbVar25 = (byte *)(lVar16 + lVar14 + 1);
                    lVar16 = lVar15 + -1;
                    uVar19 = (std::uint32_t)*pbVar2;
                    do {
                      bVar7 = *pbVar25;
                      bVar18 = *pbVar21;
                      pbVar21 = pbVar21 + 1;
                      uVar22 = (bVar7 >> (std::uint64_t)(uVar9 & 0x1f) | uVar22 |
                               (std::uint32_t)bVar18 << (std::uint64_t)(uVar1 & 0x1f)) & 0xff |
                               (std::uint32_t)(*pbVar21 >> (std::uint64_t)(uVar8 & 0x1f));
                      pbVar25[-1] = (byte)uVar19 | (byte)(uVar22 >> (std::uint64_t)(uVar3 & 0x1f));
                      uVar22 = uVar22 << (std::uint64_t)(uVar9 & 0x1f);
                      uVar19 = (std::uint32_t)bVar7 | uVar22 & 0xff;
                      *pbVar25 = bVar7 | (byte)uVar22;
                      uVar22 = uVar19 << (std::uint64_t)(uVar3 & 0x1f);
                      lVar16 = lVar16 + -1;
                      pbVar25 = pbVar25 + 1;
                      pbVar23 = pbVar2 + lVar15 + -1;
                    } while (lVar16 != 0);
                  }
                  uVar26 = (std::uint32_t)*pbVar21 << (std::uint64_t)(uVar1 & 0x1f);
                  if ((int)uVar8 < iVar11) {
                    uVar26 = (std::uint32_t)(pbVar21[1] >> (std::uint64_t)(uVar8 & 0x1f)) | uVar26 & 0xff;
                  }
                  uVar22 = (uVar26 | pbVar23[1] >> (std::uint64_t)(uVar9 & 0x1f) | uVar22) & 0xff;
                  *pbVar23 = (byte)uVar19 | (byte)(uVar22 >> (std::uint64_t)(uVar3 & 0x1f));
                  pbVar23[1] = pbVar23[1] | (byte)(uVar22 << (std::uint64_t)(uVar9 & 0x1f));
                  uVar27 = uVar27 + 1;
                } while ((int)uVar27 < iVar4);
              }
              else {
                do {
                  lVar16 = (**(code **)(*(long *)this + 0x40))(this,uVar27);
                  pbVar2 = (byte *)(lVar16 + lVar14);
                  lVar17 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar22);
                  pbVar21 = (byte *)(lVar17 + (iVar6 >> 3));
                  uVar19 = (std::uint32_t)*pbVar2;
                  uVar26 = uVar19 << (std::uint64_t)(uVar3 & 0x1f);
                  pbVar23 = pbVar2;
                  if (pbVar2 < pbVar2 + lVar15 + -1) {
                    pbVar25 = (byte *)(lVar16 + lVar14 + 1);
                    lVar16 = lVar15 + -1;
                    uVar19 = (std::uint32_t)*pbVar2;
                    do {
                      bVar7 = *pbVar25;
                      bVar18 = *pbVar21;
                      pbVar21 = pbVar21 + 1;
                      uVar26 = (bVar7 >> (std::uint64_t)(uVar9 & 0x1f) | uVar26 |
                               (std::uint32_t)bVar18 << (std::uint64_t)(uVar1 & 0x1f)) & 0xff |
                               (std::uint32_t)(*pbVar21 >> (std::uint64_t)(uVar8 & 0x1f));
                      pbVar25[-1] = (byte)uVar19 | (byte)(uVar26 >> (std::uint64_t)(uVar3 & 0x1f));
                      uVar26 = uVar26 << (std::uint64_t)(uVar9 & 0x1f);
                      uVar19 = (std::uint32_t)bVar7 | uVar26 & 0xff;
                      *pbVar25 = bVar7 | (byte)uVar26;
                      uVar26 = uVar19 << (std::uint64_t)(uVar3 & 0x1f);
                      lVar16 = lVar16 + -1;
                      pbVar25 = pbVar25 + 1;
                      pbVar23 = pbVar2 + lVar15 + -1;
                    } while (lVar16 != 0);
                  }
                  uVar24 = (std::uint32_t)*pbVar21 << (std::uint64_t)(uVar1 & 0x1f);
                  if ((int)uVar8 < iVar11) {
                    uVar24 = (std::uint32_t)(pbVar21[1] >> (std::uint64_t)(uVar8 & 0x1f)) | uVar24 & 0xff;
                  }
                  *pbVar23 = (byte)uVar19 |
                             (byte)(((uVar24 | uVar26) & 0xff) >> (std::uint64_t)(uVar3 & 0x1f));
                  uVar27 = uVar27 + 1;
                  uVar22 = uVar22 + 1;
                } while ((int)uVar27 < iVar4);
              }
            }
          }
        }
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230374-1230497 @ 0056ed90 */
void  common::Image::slow_add(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  int iVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint64_t uVar10;
  std::uint32_t uVar11;
  std::uint32_t uVar12;
  std::uint32_t uVar13;
  std::uint32_t uVar14;
  std::uint32_t uVar15;
  double dVar16;
  
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  dVar16 = *(double *)(param_2 + 8);
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar1 = iVar5 + (int)dVar16;
  if (iVar4 <= iVar5 + (int)dVar16) {
    iVar1 = iVar4;
  }
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  dVar16 = *(double *)param_2;
  iVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar4 = iVar6 + (int)dVar16;
  if (iVar5 <= iVar6 + (int)dVar16) {
    iVar4 = iVar5;
  }
  uVar11 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar14 = (std::uint32_t)*(double *)param_2;
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  uVar14 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
  uVar12 = (std::uint32_t)-*(double *)(param_2 + 8);
  uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
  uVar13 = (std::uint32_t)-*(double *)param_2;
  uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
  iVar5 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar5 == 1) {
    uVar3 = uVar13;
    uVar15 = uVar14;
    if ((int)uVar11 < iVar1 && (int)uVar14 < iVar4) {
      do {
        do {
          uVar7 = (**(code **)(*(long *)this + 0x58))(this,uVar15,uVar11);
          uVar8 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar3,uVar12);
          (**(code **)(*(long *)this + 0x60))(this,uVar15,uVar11,uVar8 | uVar7);
          uVar15 = uVar15 + 1;
          uVar3 = uVar3 + 1;
        } while ((int)uVar15 < iVar4);
        uVar11 = uVar11 + 1;
        uVar12 = uVar12 + 1;
        uVar3 = uVar13;
        uVar15 = uVar14;
      } while ((int)uVar11 < iVar1);
    }
  }
  else {
    iVar5 = (**(code **)(*(long *)this + 0x38))(this);
    if (iVar5 == 2) {
      uVar3 = uVar13;
      uVar15 = uVar14;
      if ((int)uVar11 < iVar1 && (int)uVar14 < iVar4) {
        do {
          do {
            iVar6 = (**(code **)(*(long *)this + 0x58))(this,uVar15,uVar11);
            iVar5 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar3,uVar12);
            iVar5 = iVar5 + iVar6;
            if (0xfe < iVar5) {
              iVar5 = 0xff;
            }
            (**(code **)(*(long *)this + 0x60))(this,uVar15,uVar11,iVar5);
            uVar15 = uVar15 + 1;
            uVar3 = uVar3 + 1;
          } while ((int)uVar15 < iVar4);
          uVar11 = uVar11 + 1;
          uVar12 = uVar12 + 1;
          uVar3 = uVar13;
          uVar15 = uVar14;
        } while ((int)uVar11 < iVar1);
      }
    }
    else {
      uVar3 = uVar13;
      uVar15 = uVar14;
      if ((int)uVar11 < iVar1 && (int)uVar14 < iVar4) {
        do {
          do {
            uVar10 = (**(code **)(*(long *)this + 0x58))(this,uVar15,uVar11);
            uVar9 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar3,uVar12);
            uVar7 = (uVar9 >> 0x10 & 0xff) + ((std::uint32_t)((std::uint64_t)uVar10 >> 0x10) & 0xff);
            uVar8 = (uVar9 >> 8 & 0xff) + ((std::uint32_t)((std::uint64_t)uVar10 >> 8) & 0xff);
            uVar9 = (uVar9 & 0xff) + ((std::uint32_t)uVar10 & 0xff);
            uVar2 = 0xff00;
            if (uVar8 < 0x101) {
              uVar2 = (uVar8 & 0xff) << 8;
            }
            uVar8 = 0xff;
            if (uVar9 < 0x101) {
              uVar8 = uVar9 & 0xff;
            }
            uVar9 = 0xff0000;
            if (uVar7 < 0x101) {
              uVar9 = (uVar7 & 0xff) << 0x10;
            }
            (**(code **)(*(long *)this + 0x60))(this,uVar15,uVar11,uVar9 | uVar8 | uVar2);
            uVar15 = uVar15 + 1;
            uVar3 = uVar3 + 1;
          } while ((int)uVar15 < iVar4);
          uVar11 = uVar11 + 1;
          uVar12 = uVar12 + 1;
          uVar3 = uVar13;
          uVar15 = uVar14;
        } while ((int)uVar11 < iVar1);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230506-1230526 @ 0056f0b0 */
std::uint32_t  common::RGBTriplet::operator+(RGBTriplet *this,RGBTriplet *param_1)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  
  uVar1 = 0xff00;
  if ((std::uint32_t)(byte)param_1[1] + (std::uint32_t)(byte)this[1] < 0x101) {
    uVar1 = ((std::uint32_t)(byte)param_1[1] + (std::uint32_t)(byte)this[1] & 0xff) << 8;
  }
  uVar2 = 0xff;
  if ((std::uint32_t)(byte)*param_1 + (std::uint32_t)(byte)*this < 0x101) {
    uVar2 = (std::uint32_t)(byte)*param_1 + (std::uint32_t)(byte)*this & 0xff;
  }
  uVar3 = 0xff0000;
  if ((std::uint32_t)(byte)param_1[2] + (std::uint32_t)(byte)this[2] < 0x101) {
    uVar3 = ((std::uint32_t)(byte)param_1[2] + (std::uint32_t)(byte)this[2] & 0xff) << 0x10;
  }
  return uVar1 | uVar2 | uVar3;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230535-1230539 @ 0056f110 */
std::uint32_t  common::RGBTriplet::to_int(RGBTriplet *this)

{
  return (std::uint32_t)(byte)*this << 0x10 | (std::uint32_t)(byte)this[1] << 8 | (std::uint32_t)(byte)this[2];
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230549-1230606 @ 0056f12c */
void 
common::Image::slow_add(Image *this,Image *param_1,BasicCoordinate *param_2,std::uint32_t param_3)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  double dVar11;
  
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  dVar11 = *(double *)(param_2 + 8);
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar2 = iVar5 + (int)dVar11;
  if (iVar4 <= iVar5 + (int)dVar11) {
    iVar2 = iVar4;
  }
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  dVar11 = *(double *)param_2;
  iVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar4 = iVar6 + (int)dVar11;
  if (iVar5 <= iVar6 + (int)dVar11) {
    iVar4 = iVar5;
  }
  uVar7 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  uVar8 = (std::uint32_t)*(double *)param_2;
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  if ((int)uVar7 < iVar2 && (int)uVar8 < iVar4) {
    uVar9 = (std::uint32_t)-*(double *)(param_2 + 8);
    uVar10 = (std::uint32_t)-*(double *)param_2;
    uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
    uVar1 = uVar8;
    uVar3 = uVar10;
    do {
      do {
        iVar5 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar3,uVar9);
        if (iVar5 != 0) {
          (**(code **)(*(long *)this + 0x60))(this,uVar1,uVar7,param_3);
        }
        uVar1 = uVar1 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)uVar1 < iVar4);
      uVar7 = uVar7 + 1;
      uVar9 = uVar9 + 1;
      uVar1 = uVar8;
      uVar3 = uVar10;
    } while ((int)uVar7 < iVar2);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230615-1230844 @ 0056f294 */
void  common::Image::mask(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  byte *pbVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  std::uint32_t uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  byte bVar14;
  std::uint32_t uVar15;
  std::uint32_t uVar16;
  std::uint32_t uVar17;
  byte *pbVar18;
  byte bVar19;
  std::uint32_t uVar20;
  std::uint32_t uVar21;
  long lVar22;
  byte *pbVar23;
  byte *pbVar24;
  std::uint32_t uVar25;
  long lVar26;
  std::uint64_t uVar27;
  std::uint32_t uVar28;
  double dVar29;
  
  iVar9 = (**(code **)(*(long *)this + 0x10))();
  dVar29 = *(double *)(param_2 + 8);
  iVar10 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar3 = iVar10 + (int)dVar29;
  if (iVar9 <= iVar10 + (int)dVar29) {
    iVar3 = iVar9;
  }
  iVar10 = (**(code **)(*(long *)this + 0x18))(this);
  dVar29 = *(double *)param_2;
  iVar11 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar9 = iVar11 + (int)dVar29;
  if (iVar10 <= iVar11 + (int)dVar29) {
    iVar9 = iVar10;
  }
  uVar15 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar25 = (std::uint32_t)*(double *)param_2;
  uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
  uVar20 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
  uVar16 = (std::uint32_t)-*(double *)(param_2 + 8);
  uVar16 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
  uVar17 = (std::uint32_t)-*(double *)param_2;
  uVar17 = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
  iVar10 = (**(code **)(*(long *)this + 0x48))(this);
  iVar11 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  if ((uVar25 & 7) == 0 && iVar10 == iVar11) {
    iVar9 = (iVar9 + -1) - uVar20;
    if (-1 < iVar9) {
      iVar9 = iVar9 + iVar10;
      uVar7 = iVar9 - 7;
      uVar25 = (uVar7 >> 3) + 2;
      if ((uVar7 & 7) == 0) {
        uVar25 = (uVar7 >> 3) + 1;
      }
      uVar28 = 1;
      if (0 < (int)uVar7) {
        uVar28 = uVar25;
      }
      uVar25 = iVar9 + 8;
      if (-1 < iVar9 + 1) {
        uVar25 = iVar9 + 1;
      }
      iVar10 = (iVar9 + 1) - (uVar25 & 0xfffffff8);
      iVar9 = 0;
      if (iVar10 != 0) {
        iVar9 = 8 - iVar10;
      }
      if ((int)uVar15 < iVar3) {
        bVar6 = (&mask_n_ones_right)[iVar9];
        uVar27 = (std::uint64_t)(uVar17 >> 3);
        do {
          lVar26 = (**(code **)(*(long *)this + 0x40))(this,uVar15);
          pbVar1 = (byte *)(lVar26 + (std::uint64_t)(uVar20 >> 3));
          lVar22 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar16);
          bVar14 = *pbVar1;
          bVar19 = *(byte *)(lVar22 + uVar27);
          pbVar18 = pbVar1;
          if (pbVar1 < pbVar1 + ((std::uint64_t)uVar28 - 1)) {
            pbVar23 = (byte *)(lVar26 + (std::uint64_t)(uVar20 >> 3) + 1);
            pbVar24 = (byte *)(lVar22 + uVar27 + 1);
            lVar26 = (std::uint64_t)uVar28 - 1;
            do {
              pbVar23[-1] = bVar19 & bVar14;
              bVar14 = *pbVar23;
              bVar19 = *pbVar24;
              lVar26 = lVar26 + -1;
              pbVar23 = pbVar23 + 1;
              pbVar24 = pbVar24 + 1;
              pbVar18 = pbVar1 + ((std::uint64_t)uVar28 - 1);
            } while (lVar26 != 0);
          }
          *pbVar18 = (bVar19 | bVar6) & bVar14;
          uVar15 = uVar15 + 1;
          uVar16 = uVar16 + 1;
        } while ((int)uVar15 < iVar3);
      }
    }
  }
  else {
    iVar10 = uVar20 + iVar10;
    iVar11 = iVar11 + uVar17;
    iVar4 = iVar10 + 7;
    if (-1 < iVar10) {
      iVar4 = iVar10;
    }
    iVar5 = iVar11 + 7;
    if (-1 < iVar11) {
      iVar5 = iVar11;
    }
    iVar9 = (iVar9 + -1) - uVar20;
    uVar20 = iVar9 + 8;
    if (-1 < iVar9 + 1) {
      uVar20 = iVar9 + 1;
    }
    iVar8 = (iVar9 + 1) - (uVar20 & 0xfffffff8);
    iVar9 = 8;
    if (iVar8 != 0) {
      iVar9 = iVar8;
    }
    if ((int)uVar15 < iVar3) {
      uVar17 = iVar10 % 8;
      uVar25 = iVar11 % 8;
      lVar26 = -(long)(int)uVar17;
      uVar28 = (int)lVar26 + 8;
      bVar6 = mask_n_zeros_right[lVar26 + 8];
      uVar7 = 8 - uVar25;
      bVar14 = mask_n_zeros_left[(int)uVar17];
      iVar10 = (int)uVar20 >> 3;
      lVar26 = (long)(iVar4 >> 3);
      if (0 < iVar8) {
        iVar10 = iVar10 + 1;
      }
      lVar22 = (long)iVar10;
      if ((int)uVar28 < iVar9) {
        do {
          lVar12 = (**(code **)(*(long *)this + 0x40))(this,uVar15);
          pbVar1 = (byte *)(lVar12 + lVar26);
          lVar13 = (**(code **)(*(long *)param_1 + 0x40))();
          pbVar18 = (byte *)(lVar13 + (iVar5 >> 3));
          bVar19 = *pbVar1;
          uVar20 = (std::uint32_t)bVar19;
          uVar16 = (std::uint32_t)bVar19 << (std::uint64_t)(uVar17 & 0x1f);
          pbVar23 = pbVar1;
          if (pbVar1 < pbVar1 + lVar22 + -1) {
            pbVar24 = (byte *)(lVar12 + lVar26 + 1);
            lVar12 = lVar22 + -1;
            do {
              bVar19 = *pbVar18;
              pbVar18 = pbVar18 + 1;
              uVar16 = (*pbVar24 >> (std::uint64_t)(uVar28 & 0x1f) | uVar16) &
                       ((std::uint32_t)(*pbVar18 >> (std::uint64_t)(uVar7 & 0x1f)) |
                       (std::uint32_t)bVar19 << (std::uint64_t)(uVar25 & 0x1f)) & 0xff;
              pbVar24[-1] = (byte)uVar20 & bVar6 | (byte)(uVar16 >> (std::uint64_t)(uVar17 & 0x1f));
              uVar21 = (std::uint32_t)(*pbVar24 & bVar14);
              uVar16 = uVar16 << (std::uint64_t)(uVar28 & 0x1f);
              uVar20 = uVar21 | uVar16;
              bVar19 = (byte)uVar20;
              *pbVar24 = bVar19;
              uVar16 = (uVar21 | uVar16 & 0xff) << (std::uint64_t)(uVar17 & 0x1f);
              lVar12 = lVar12 + -1;
              pbVar24 = pbVar24 + 1;
              pbVar23 = pbVar1 + lVar22 + -1;
            } while (lVar12 != 0);
          }
          uVar20 = (std::uint32_t)*pbVar18 << (std::uint64_t)(uVar25 & 0x1f);
          if ((int)uVar7 < iVar9) {
            uVar20 = (std::uint32_t)(pbVar18[1] >> (std::uint64_t)(uVar7 & 0x1f)) | uVar20 & 0xff;
          }
          uVar16 = (pbVar23[1] >> (std::uint64_t)(uVar28 & 0x1f) | uVar16) & uVar20 & 0xff;
          *pbVar23 = bVar19 & bVar6 | (byte)(uVar16 >> (std::uint64_t)(uVar17 & 0x1f));
          pbVar23[1] = pbVar23[1] & bVar14 | (byte)(uVar16 << (std::uint64_t)(uVar28 & 0x1f));
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < iVar3);
      }
      else {
        do {
          lVar12 = (**(code **)(*(long *)this + 0x40))(this,uVar15);
          pbVar1 = (byte *)(lVar12 + lVar26);
          lVar13 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar16);
          pbVar18 = (byte *)(lVar13 + (iVar5 >> 3));
          bVar19 = *pbVar1;
          uVar21 = (std::uint32_t)bVar19;
          uVar20 = (std::uint32_t)bVar19 << (std::uint64_t)(uVar17 & 0x1f);
          pbVar23 = pbVar1;
          if (pbVar1 < pbVar1 + lVar22 + -1) {
            pbVar24 = (byte *)(lVar12 + lVar26 + 1);
            lVar12 = lVar22 + -1;
            do {
              bVar19 = *pbVar18;
              pbVar18 = pbVar18 + 1;
              uVar20 = (*pbVar24 >> (std::uint64_t)(uVar28 & 0x1f) | uVar20) &
                       ((std::uint32_t)(*pbVar18 >> (std::uint64_t)(uVar7 & 0x1f)) |
                       (std::uint32_t)bVar19 << (std::uint64_t)(uVar25 & 0x1f)) & 0xff;
              pbVar24[-1] = (byte)uVar21 & bVar6 | (byte)(uVar20 >> (std::uint64_t)(uVar17 & 0x1f));
              uVar2 = (std::uint32_t)(*pbVar24 & bVar14);
              uVar20 = uVar20 << (std::uint64_t)(uVar28 & 0x1f);
              uVar21 = uVar2 | uVar20;
              bVar19 = (byte)uVar21;
              *pbVar24 = bVar19;
              uVar20 = (uVar2 | uVar20 & 0xff) << (std::uint64_t)(uVar17 & 0x1f);
              lVar12 = lVar12 + -1;
              pbVar24 = pbVar24 + 1;
              pbVar23 = pbVar1 + lVar22 + -1;
            } while (lVar12 != 0);
          }
          uVar21 = (std::uint32_t)*pbVar18 << (std::uint64_t)(uVar25 & 0x1f);
          if ((int)uVar7 < iVar9) {
            uVar21 = (std::uint32_t)(pbVar18[1] >> (std::uint64_t)(uVar7 & 0x1f)) | uVar21 & 0xff;
          }
          *pbVar23 = bVar19 & bVar6 | (byte)((uVar20 & uVar21 & 0xff) >> (std::uint64_t)(uVar17 & 0x1f));
          uVar15 = uVar15 + 1;
          uVar16 = uVar16 + 1;
        } while ((int)uVar15 < iVar3);
      }
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230853-1230938 @ 0056f818 */
void  common::Image::slow_mask(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  int iVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  std::uint32_t uVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  std::uint32_t uVar11;
  std::uint32_t uVar12;
  double dVar13;
  
  iVar3 = (**(code **)(*(long *)this + 0x10))();
  dVar13 = *(double *)(param_2 + 8);
  iVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar1 = iVar4 + (int)dVar13;
  if (iVar3 <= iVar4 + (int)dVar13) {
    iVar1 = iVar3;
  }
  iVar4 = (**(code **)(*(long *)this + 0x18))(this);
  dVar13 = *(double *)param_2;
  iVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar3 = iVar5 + (int)dVar13;
  if (iVar4 <= iVar5 + (int)dVar13) {
    iVar3 = iVar4;
  }
  uVar8 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar11 = (std::uint32_t)*(double *)param_2;
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
  uVar9 = (std::uint32_t)-*(double *)(param_2 + 8);
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  uVar10 = (std::uint32_t)-*(double *)param_2;
  uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  iVar4 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar4 == 1) {
    uVar2 = uVar10;
    uVar12 = uVar11;
    if ((int)uVar8 < iVar1 && (int)uVar11 < iVar3) {
      do {
        do {
          uVar6 = (**(code **)(*(long *)this + 0x58))(this,uVar12,uVar8);
          uVar7 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar9);
          (**(code **)(*(long *)this + 0x60))(this,uVar12,uVar8,uVar7 & uVar6);
          uVar12 = uVar12 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar12 < iVar3);
        uVar8 = uVar8 + 1;
        uVar9 = uVar9 + 1;
        uVar2 = uVar10;
        uVar12 = uVar11;
      } while ((int)uVar8 < iVar1);
    }
  }
  else {
    uVar2 = uVar10;
    uVar12 = uVar11;
    if ((int)uVar8 < iVar1 && (int)uVar11 < iVar3) {
      do {
        do {
          iVar5 = (**(code **)(*(long *)this + 0x58))(this,uVar12,uVar8);
          iVar4 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar9);
          if (iVar4 <= iVar5) {
            iVar4 = iVar5;
          }
          if (0xfe < iVar4) {
            iVar4 = 0xff;
          }
          (**(code **)(*(long *)this + 0x60))(this,uVar12,uVar8,iVar4);
          uVar12 = uVar12 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar12 < iVar3);
        uVar8 = uVar8 + 1;
        uVar9 = uVar9 + 1;
        uVar2 = uVar10;
        uVar12 = uVar11;
      } while ((int)uVar8 < iVar1);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1230947-1231032 @ 0056fa40 */
void  common::Image::slow_sub(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  int iVar1;
  std::uint32_t uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  std::uint32_t uVar11;
  double dVar12;
  
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  dVar12 = *(double *)(param_2 + 8);
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar1 = iVar5 + (int)dVar12;
  if (iVar4 <= iVar5 + (int)dVar12) {
    iVar1 = iVar4;
  }
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  dVar12 = *(double *)param_2;
  iVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar4 = iVar6 + (int)dVar12;
  if (iVar5 <= iVar6 + (int)dVar12) {
    iVar4 = iVar5;
  }
  uVar7 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar10 = (std::uint32_t)*(double *)param_2;
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  uVar8 = (std::uint32_t)-*(double *)(param_2 + 8);
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  uVar9 = (std::uint32_t)-*(double *)param_2;
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  iVar5 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar5 == 1) {
    uVar2 = uVar9;
    uVar11 = uVar10;
    if ((int)uVar7 < iVar1 && (int)uVar10 < iVar4) {
      do {
        do {
          iVar5 = (**(code **)(*(long *)this + 0x58))(this,uVar11,uVar7);
          if (iVar5 == 0) {
            bVar3 = false;
          }
          else {
            iVar5 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar8);
            bVar3 = iVar5 == 0;
          }
          (**(code **)(*(long *)this + 0x60))(this,uVar11,uVar7,bVar3);
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar11 < iVar4);
        uVar7 = uVar7 + 1;
        uVar8 = uVar8 + 1;
        uVar2 = uVar9;
        uVar11 = uVar10;
      } while ((int)uVar7 < iVar1);
    }
  }
  else {
    uVar2 = uVar9;
    uVar11 = uVar10;
    if ((int)uVar7 < iVar1 && (int)uVar10 < iVar4) {
      do {
        do {
          iVar5 = (**(code **)(*(long *)this + 0x58))(this,uVar11,uVar7);
          iVar6 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar8);
          (**(code **)(*(long *)this + 0x60))
                    (this,uVar11,uVar7,iVar5 - iVar6 & (iVar5 - iVar6 >> 0x1f ^ 0xffffffffU));
          uVar11 = uVar11 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar11 < iVar4);
        uVar7 = uVar7 + 1;
        uVar8 = uVar8 + 1;
        uVar2 = uVar9;
        uVar11 = uVar10;
      } while ((int)uVar7 < iVar1);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231041-1231122 @ 0056fc64 */
void  common::Image::slow_xor(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  int iVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  std::uint32_t uVar6;
  std::uint32_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  std::uint32_t uVar11;
  double dVar12;
  
  iVar3 = (**(code **)(*(long *)this + 0x10))();
  dVar12 = *(double *)(param_2 + 8);
  iVar4 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar1 = iVar4 + (int)dVar12;
  if (iVar3 <= iVar4 + (int)dVar12) {
    iVar1 = iVar3;
  }
  iVar4 = (**(code **)(*(long *)this + 0x18))(this);
  dVar12 = *(double *)param_2;
  iVar5 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar3 = iVar5 + (int)dVar12;
  if (iVar4 <= iVar5 + (int)dVar12) {
    iVar3 = iVar4;
  }
  uVar6 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar9 = (std::uint32_t)*(double *)param_2;
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  uVar7 = (std::uint32_t)-*(double *)(param_2 + 8);
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  uVar8 = (std::uint32_t)-*(double *)param_2;
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  iVar4 = (**(code **)(*(long *)this + 0x38))(this);
  if (iVar4 == 2) {
    uVar2 = uVar8;
    uVar10 = uVar9;
    if ((int)uVar6 < iVar1 && (int)uVar9 < iVar3) {
      do {
        do {
          iVar4 = (**(code **)(*(long *)this + 0x58))(this,uVar10,uVar6);
          iVar5 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar7);
          uVar11 = 0xff;
          if (iVar4 != iVar5) {
            uVar11 = 0;
          }
          (**(code **)(*(long *)this + 0x60))(this,uVar10,uVar6,uVar11);
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar10 < iVar3);
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1;
        uVar2 = uVar8;
        uVar10 = uVar9;
      } while ((int)uVar6 < iVar1);
    }
  }
  else {
    iVar4 = (**(code **)(*(long *)this + 0x38))(this);
    if ((iVar4 == 1) && (uVar2 = uVar8, uVar10 = uVar9, (int)uVar6 < iVar1 && (int)uVar9 < iVar3)) {
      do {
        do {
          iVar4 = (**(code **)(*(long *)this + 0x58))(this,uVar10,uVar6);
          iVar5 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar2,uVar7);
          (**(code **)(*(long *)this + 0x60))(this,uVar10,uVar6,iVar4 != iVar5);
          uVar10 = uVar10 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar10 < iVar3);
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1;
        uVar2 = uVar8;
        uVar10 = uVar9;
      } while ((int)uVar6 < iVar1);
    }
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231131-1231186 @ 0056fea4 */
void  common::Image::slow_insert(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  std::uint32_t uVar1;
  int iVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  std::uint64_t uVar7;
  std::uint32_t uVar8;
  std::uint32_t uVar9;
  std::uint32_t uVar10;
  std::uint32_t uVar11;
  double dVar12;
  
  iVar4 = (**(code **)(*(long *)this + 0x10))();
  dVar12 = *(double *)(param_2 + 8);
  iVar5 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar2 = iVar5 + (int)dVar12;
  if (iVar4 <= iVar5 + (int)dVar12) {
    iVar2 = iVar4;
  }
  iVar5 = (**(code **)(*(long *)this + 0x18))(this);
  dVar12 = *(double *)param_2;
  iVar6 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar4 = iVar6 + (int)dVar12;
  if (iVar5 <= iVar6 + (int)dVar12) {
    iVar4 = iVar5;
  }
  uVar8 = (std::uint32_t)*(double *)(param_2 + 8);
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  uVar9 = (std::uint32_t)*(double *)param_2;
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  if ((int)uVar8 < iVar2 && (int)uVar9 < iVar4) {
    uVar10 = (std::uint32_t)-*(double *)(param_2 + 8);
    uVar11 = (std::uint32_t)-*(double *)param_2;
    uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    uVar1 = uVar9;
    uVar3 = uVar11;
    do {
      do {
        uVar7 = (**(code **)(*(long *)param_1 + 0x58))(param_1,uVar3,uVar10);
        (**(code **)(*(long *)this + 0x60))(this,uVar1,uVar8,uVar7);
        uVar1 = uVar1 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)uVar1 < iVar4);
      uVar8 = uVar8 + 1;
      uVar10 = uVar10 + 1;
      uVar1 = uVar9;
      uVar3 = uVar11;
    } while ((int)uVar8 < iVar2);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231195-1231258 @ 0056ffe8 */
void  common::Image::insert(Image *this,Image *param_1,BasicCoordinate *param_2)

{
  std::uint32_t uVar1;
  std::uint32_t uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  std::uint32_t uVar10;
  double dVar11;
  double dVar12;
  
  iVar4 = (**(code **)(*(long *)this + 0x38))();
  iVar5 = (**(code **)(*(long *)this + 0x10))(this);
  dVar11 = *(double *)(param_2 + 8);
  iVar6 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  iVar3 = iVar6 + (int)dVar11;
  if (iVar5 <= iVar6 + (int)dVar11) {
    iVar3 = iVar5;
  }
  iVar6 = (**(code **)(*(long *)this + 0x18))(this);
  dVar11 = *(double *)param_2;
  iVar7 = (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar5 = iVar7 + (int)dVar11;
  if (iVar6 <= iVar7 + (int)dVar11) {
    iVar5 = iVar6;
  }
  dVar11 = *(double *)param_2;
  dVar12 = *(double *)(param_2 + 8);
  uVar10 = (int)dVar12 & ((int)dVar12 >> 0x1f ^ 0xffffffffU);
  uVar1 = (int)dVar11 & ((int)dVar11 >> 0x1f ^ 0xffffffffU);
  iVar6 = iVar5 + ~uVar1;
  if (iVar4 == 2) {
    if (0 < iVar6 && (int)uVar10 < iVar3) {
      uVar2 = (int)-dVar12 & ((int)-dVar12 >> 0x1f ^ 0xffffffffU);
      do {
        lVar8 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar2);
        lVar9 = (**(code **)(*(long *)this + 0x40))(this,uVar10);
        _memcpy((void *)(lVar9 + (std::uint64_t)uVar1),
                (void *)(lVar8 + (std::uint64_t)((int)-dVar11 & ((int)-dVar11 >> 0x1f ^ 0xffffffffU))),
                (long)(int)(iVar5 - uVar1));
        uVar10 = uVar10 + 1;
        uVar2 = uVar2 + 1;
      } while ((int)uVar10 < iVar3);
    }
  }
  else if (0 < iVar6 && (int)uVar10 < iVar3) {
    uVar2 = (int)-dVar12 & ((int)-dVar12 >> 0x1f ^ 0xffffffffU);
    do {
      lVar8 = (**(code **)(*(long *)param_1 + 0x40))(param_1,uVar2);
      lVar9 = (**(code **)(*(long *)this + 0x40))(this,uVar10);
      _memcpy((void *)(lVar9 + (std::uint64_t)(uVar1 * 3)),
              (void *)(lVar8 + (std::uint64_t)(((int)-dVar11 & ((int)-dVar11 >> 0x1f ^ 0xffffffffU)) * 3)),
              (long)(iVar6 * 3 + 3));
      uVar10 = uVar10 + 1;
      uVar2 = uVar2 + 1;
    } while ((int)uVar10 < iVar3);
  }
  return;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231267-1231503 @ 005701d4 */
std::uint64_t 
common::Image::minimal_box_surround_black_pixels_only_x_axis(Image *this,BasicBox *param_1)

{
  std::uint32_t uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  std::uint64_t uVar16;
  int iVar17;
  long lVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  
  iVar8 = (**(code **)(*(long *)this + 0x18))();
  iVar9 = (**(code **)(*(long *)this + 0x10))(this);
  iVar10 = (**(code **)(*(long *)this + 0x48))(this);
  iVar17 = iVar10 + 7;
  if (-1 < iVar10) {
    iVar17 = iVar10;
  }
  iVar10 = iVar10 % 8;
  iVar21 = 8 - iVar10;
  iVar11 = (**(code **)(*(long *)this + 0x18))(this);
  iVar6 = (iVar11 - iVar21) % 8;
  iVar11 = (**(code **)(*(long *)this + 0x18))(this);
  iVar11 = iVar11 + iVar10;
  iVar22 = iVar11 + 7;
  if (-1 < iVar11) {
    iVar22 = iVar11;
  }
  iVar5 = 8 - (iVar10 + iVar8);
  if (7 < iVar10 + iVar8) {
    iVar5 = 0;
  }
  iVar12 = (**(code **)(*(long *)this + 0x10))(this);
  if (iVar9 < 2) {
    lVar23 = 0;
  }
  else {
    iVar9 = (**(code **)(*(long *)this + 0x40))(this,1);
    iVar13 = (**(code **)(*(long *)this + 0x40))(this,0);
    lVar23 = (long)(iVar9 - iVar13);
  }
  lVar14 = (**(code **)(*(long *)this + 0x40))(this,0);
  lVar18 = (long)(iVar17 >> 3);
  bVar7 = false;
  iVar17 = iVar8;
  if (0 < iVar12) {
    pbVar19 = (byte *)(lVar14 + lVar18);
    iVar9 = iVar12;
    do {
      iVar20 = *(int *)(&index_first_black_bit +
                       (std::uint64_t)(byte)(mask_n_zeros_left[iVar10] & *pbVar19 &
                                    mask_n_zeros_right[iVar5]) * 4);
      iVar13 = iVar20 - iVar10;
      if (iVar17 <= iVar20 - iVar10) {
        iVar13 = iVar17;
      }
      bVar7 = (bool)(bVar7 | iVar20 != -1);
      if (iVar20 != -1) {
        iVar17 = iVar13;
      }
      pbVar19 = pbVar19 + lVar23;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar22 = iVar22 >> 3;
  if ((0xf < iVar11) && (!bVar7)) {
    if (iVar12 < 1) {
      iVar9 = 1;
      do {
        (**(code **)(*(long *)this + 0x40))(this,0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar22);
    }
    else {
      lVar14 = 1;
      iVar9 = 1;
      iVar13 = iVar17;
      do {
        lVar15 = (**(code **)(*(long *)this + 0x40))(this,0);
        lVar15 = lVar15 + lVar18;
        iVar17 = 8;
        iVar20 = iVar12;
        do {
          iVar3 = *(int *)(&index_first_black_bit + (std::uint64_t)*(byte *)(lVar15 + lVar14) * 4);
          iVar2 = iVar3;
          if (iVar17 <= iVar3) {
            iVar2 = iVar17;
          }
          bVar7 = (bool)(bVar7 | iVar3 != -1);
          if (iVar3 != -1) {
            iVar17 = iVar2;
          }
          lVar15 = lVar15 + lVar23;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
        iVar17 = (iVar9 * 8 - iVar10) + iVar17;
        if (!bVar7) {
          iVar17 = iVar13;
        }
        lVar14 = lVar14 + 1;
      } while ((lVar14 < iVar22) && (iVar9 = iVar9 + 1, iVar13 = iVar17, !bVar7));
    }
  }
  if ((!bVar7) &&
     (((iVar21 < iVar8 && (iVar6 != 0)) &&
      (lVar14 = (**(code **)(*(long *)this + 0x40))(this,0), 0 < iVar12)))) {
    pbVar19 = (byte *)(lVar14 + lVar18 + (long)iVar22);
    iVar9 = iVar12;
    do {
      iVar13 = (iVar22 * 8 - iVar10) +
               *(int *)(&index_first_black_bit +
                       (std::uint64_t)(mask_n_zeros_right[-(long)iVar6 + 8] & *pbVar19) * 4);
      if (iVar17 <= iVar13) {
        iVar13 = iVar17;
      }
      if (*(int *)(&index_first_black_bit +
                  (std::uint64_t)(mask_n_zeros_right[-(long)iVar6 + 8] & *pbVar19) * 4) != -1) {
        iVar17 = iVar13;
      }
      pbVar19 = pbVar19 + lVar23;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (iVar17 < 0) {
    uVar16 = 0;
  }
  else {
    if (iVar21 < iVar8 && iVar6 != 0) {
      lVar14 = (**(code **)(*(long *)this + 0x40))(this,0);
      if (iVar12 < 1) {
        bVar7 = false;
        iVar8 = -1;
      }
      else {
        bVar7 = false;
        pbVar19 = (byte *)(lVar14 + lVar18 + (long)iVar22);
        iVar8 = -1;
        iVar9 = iVar12;
        do {
          if ((mask_n_zeros_right[-(long)iVar6 + 8] & *pbVar19) != 0) {
            iVar21 = (iVar22 * 8 - iVar10) +
                     *(int *)(&index_last_black_bit +
                             (std::uint64_t)(std::uint32_t)(mask_n_zeros_right[-(long)iVar6 + 8] & *pbVar19) * 4);
            if (iVar21 <= iVar8) {
              iVar21 = iVar8;
            }
            bVar7 = true;
            iVar8 = iVar21;
          }
          pbVar19 = pbVar19 + lVar23;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else {
      bVar7 = false;
      iVar8 = -1;
    }
    if ((0xf < iVar11) && (!bVar7)) {
      if (iVar12 < 1) {
        do {
          (**(code **)(*(long *)this + 0x40))(this,0);
          iVar22 = iVar22 + -1;
        } while (1 < iVar22);
      }
      else {
        lVar14 = (long)(iVar22 + -1);
        iVar11 = iVar8;
        iVar9 = iVar22 + -1;
        do {
          lVar15 = (**(code **)(*(long *)this + 0x40))(this,0);
          lVar15 = lVar15 + lVar18;
          iVar8 = -1;
          iVar21 = iVar12;
          do {
            bVar4 = *(byte *)(lVar15 + lVar14);
            iVar6 = *(int *)(&index_last_black_bit + (std::uint64_t)bVar4 * 4);
            if (*(int *)(&index_last_black_bit + (std::uint64_t)bVar4 * 4) <= iVar8) {
              iVar6 = iVar8;
            }
            bVar7 = (bool)(bVar7 | (std::uint64_t)bVar4 != 0);
            if (bVar4 != 0) {
              iVar8 = iVar6;
            }
            lVar15 = lVar15 + lVar23;
            iVar21 = iVar21 + -1;
          } while (iVar21 != 0);
          iVar8 = (-8 - iVar10) + iVar22 * 8 + iVar8;
          if (!bVar7) {
            iVar8 = iVar11;
          }
          if (lVar14 < 2) break;
          lVar14 = lVar14 + -1;
          iVar22 = iVar9;
          iVar11 = iVar8;
          iVar9 = iVar9 + -1;
        } while (!bVar7);
      }
    }
    if ((!bVar7) && (lVar14 = (**(code **)(*(long *)this + 0x40))(this,0), 0 < iVar12)) {
      pbVar19 = (byte *)(lVar14 + lVar18);
      do {
        uVar1 = (std::uint32_t)(byte)(mask_n_zeros_left[iVar10] & *pbVar19 & mask_n_zeros_right[iVar5]);
        iVar9 = iVar8;
        if ((uVar1 != 0) &&
           (iVar9 = *(int *)(&index_last_black_bit + (std::uint64_t)uVar1 * 4) - iVar10,
           *(int *)(&index_last_black_bit + (std::uint64_t)uVar1 * 4) - iVar10 <= iVar8)) {
          iVar9 = iVar8;
        }
        iVar8 = iVar9;
        pbVar19 = pbVar19 + lVar23;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    *(double *)(param_1 + 0x10) = (double)iVar17;
    *(double *)param_1 = (double)(iVar8 + 1);
    uVar16 = 1;
  }
  return uVar16;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231512-1231645 @ 005707d4 */
std::uint64_t 
common::Image::minimal_box_surround_black_pixels_only_y_axis(Image *this,BasicBox *param_1)

{
  bool bVar1;
  std::uint32_t uVar2;
  std::uint32_t uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  byte *pbVar16;
  int iVar17;
  long lVar18;
  
  iVar10 = (**(code **)(*(long *)this + 0x18))();
  iVar11 = (**(code **)(*(long *)this + 0x10))(this);
  iVar12 = (**(code **)(*(long *)this + 0x48))(this);
  iVar17 = iVar12 + 7;
  if (-1 < iVar12) {
    iVar17 = iVar12;
  }
  iVar12 = iVar12 % 8;
  iVar8 = 8 - iVar12;
  iVar13 = (**(code **)(*(long *)this + 0x18))(this);
  iVar13 = (iVar13 - iVar8) % 8;
  iVar14 = (**(code **)(*(long *)this + 0x18))(this);
  if (0 < iVar11) {
    iVar9 = 8 - (iVar12 + iVar10);
    if (7 < iVar12 + iVar10) {
      iVar9 = 0;
    }
    uVar2 = iVar14 + iVar12;
    lVar18 = (long)(iVar17 >> 3);
    uVar3 = uVar2 + 7;
    if (-1 < (int)uVar2) {
      uVar3 = uVar2;
    }
    lVar7 = (long)((std::uint64_t)uVar3 << 0x20) >> 0x23;
    iVar17 = 0;
    if (iVar10 <= iVar8 || iVar13 == 0) {
      bVar5 = mask_n_zeros_left[iVar12];
      bVar6 = mask_n_zeros_right[iVar9];
      while( true ) {
        lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar17);
        if ((bVar5 & *(byte *)(lVar15 + lVar18) & bVar6) != 0) break;
        pbVar16 = (byte *)(lVar15 + lVar18 + 1);
        while (pbVar16 < (byte *)(lVar15 + lVar18) + lVar7) {
          bVar4 = *pbVar16;
          pbVar16 = pbVar16 + 1;
          if (bVar4 != 0) goto LAB_005709f4;
        }
        iVar17 = iVar17 + 1;
        if (iVar17 == iVar11) {
          return 0;
        }
      }
    }
    else {
      bVar5 = mask_n_zeros_left[iVar12];
      bVar6 = mask_n_zeros_right[iVar9];
      while( true ) {
        lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar17);
        if ((bVar5 & *(byte *)(lVar15 + lVar18) & bVar6) != 0) break;
        pbVar16 = (byte *)(lVar15 + lVar18 + 1);
        while (bVar4 = *pbVar16, pbVar16 < (byte *)(lVar15 + lVar18) + lVar7) {
          pbVar16 = pbVar16 + 1;
          if (bVar4 != 0) goto LAB_005709f4;
        }
        if ((mask_n_zeros_right[-(long)iVar13 + 8U & 0xffffffff] & bVar4) != 0) break;
        iVar17 = iVar17 + 1;
        if (iVar17 == iVar11) {
          return 0;
        }
      }
    }
LAB_005709f4:
    if (iVar17 < iVar11) {
      if (iVar10 <= iVar8 || iVar13 == 0) {
        bVar5 = mask_n_zeros_left[iVar12];
        bVar6 = mask_n_zeros_right[iVar9];
        iVar12 = iVar11 + -1;
        while( true ) {
          lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar12);
          iVar10 = iVar12;
          if ((bVar5 & *(byte *)(lVar15 + lVar18) & bVar6) != 0) break;
          pbVar16 = (byte *)(lVar15 + lVar18 + 1);
          while (pbVar16 < (byte *)(lVar15 + lVar18) + lVar7) {
            bVar4 = *pbVar16;
            pbVar16 = pbVar16 + 1;
            if (bVar4 != 0) goto LAB_00570b18;
          }
          bVar1 = iVar12 < 1;
          iVar10 = -1;
          iVar12 = iVar12 + -1;
          if (bVar1) break;
        }
      }
      else {
        bVar5 = mask_n_zeros_left[iVar12];
        bVar6 = mask_n_zeros_right[iVar9];
        iVar12 = iVar11 + -1;
        while( true ) {
          lVar15 = (**(code **)(*(long *)this + 0x40))(this,iVar12);
          iVar10 = iVar12;
          if ((bVar5 & *(byte *)(lVar15 + lVar18) & bVar6) != 0) break;
          pbVar16 = (byte *)(lVar15 + lVar18 + 1);
          while (bVar4 = *pbVar16, pbVar16 < (byte *)(lVar15 + lVar18) + lVar7) {
            pbVar16 = pbVar16 + 1;
            if (bVar4 != 0) goto LAB_00570b18;
          }
          if ((mask_n_zeros_right[-(long)iVar13 + 8] & bVar4) != 0) break;
          iVar10 = -1;
          bVar1 = iVar12 < 1;
          iVar12 = iVar12 + -1;
          if (bVar1) break;
        }
      }
LAB_00570b18:
      *(double *)(param_1 + 0x18) = (double)iVar17;
      *(double *)(param_1 + 8) = (double)(iVar10 + 1);
      return 1;
    }
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231654-1231984 @ 00570b54 */
std::uint64_t 
common::Image::minimal_box_surround_black_pixels(Image *this,BasicBox *param_1)

{
  bool bVar1;
  bool bVar2;
  std::uint32_t uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  byte *pbVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  
  iVar11 = (**(code **)(*(long *)this + 0x18))();
  iVar12 = (**(code **)(*(long *)this + 0x10))(this);
  iVar13 = (**(code **)(*(long *)this + 0x48))(this);
  iVar20 = iVar13 + 7;
  if (-1 < iVar13) {
    iVar20 = iVar13;
  }
  iVar13 = iVar13 % 8;
  iVar26 = 8 - iVar13;
  iVar14 = (**(code **)(*(long *)this + 0x18))(this);
  iVar25 = (iVar14 - iVar26) % 8;
  bVar10 = iVar25 != 0;
  bVar2 = iVar26 < iVar11;
  iVar14 = (**(code **)(*(long *)this + 0x18))(this);
  iVar14 = iVar14 + iVar13;
  iVar29 = iVar14 + 7;
  if (-1 < iVar14) {
    iVar29 = iVar14;
  }
  if (0 < iVar12) {
    lVar19 = -(long)iVar25;
    iVar29 = iVar29 >> 3;
    iVar9 = 8 - (iVar13 + iVar11);
    if (7 < iVar13 + iVar11) {
      iVar9 = 0;
    }
    lVar24 = (long)(iVar20 >> 3);
    lVar22 = (long)iVar29;
    if (bVar2 && bVar10) {
      iVar20 = 0;
      bVar7 = mask_n_zeros_left[iVar13];
      bVar8 = mask_n_zeros_right[iVar9];
      while( true ) {
        lVar16 = (**(code **)(*(long *)this + 0x40))(this);
        if ((bVar7 & *(byte *)(lVar16 + lVar24) & bVar8) != 0) break;
        pbVar23 = (byte *)(lVar16 + lVar24 + 1);
        while (bVar6 = *pbVar23, pbVar23 < (byte *)(lVar16 + lVar24) + lVar22) {
          pbVar23 = pbVar23 + 1;
          if (bVar6 != 0) goto LAB_00570dd4;
        }
        if ((mask_n_zeros_right[lVar19 + 8U & 0xffffffff] & bVar6) != 0) break;
        iVar20 = iVar20 + 1;
        if (iVar20 == iVar12) {
          return 0;
        }
      }
    }
    else {
      iVar20 = 0;
      bVar7 = mask_n_zeros_left[iVar13];
      bVar8 = mask_n_zeros_right[iVar9];
      while( true ) {
        lVar16 = (**(code **)(*(long *)this + 0x40))(this,iVar20);
        if ((bVar7 & *(byte *)(lVar16 + lVar24) & bVar8) != 0) break;
        pbVar23 = (byte *)(lVar16 + lVar24 + 1);
        while (pbVar23 < (byte *)(lVar16 + lVar24) + lVar22) {
          bVar6 = *pbVar23;
          pbVar23 = pbVar23 + 1;
          if (bVar6 != 0) goto LAB_00570dd4;
        }
        iVar20 = iVar20 + 1;
        if (iVar20 == iVar12) {
          return 0;
        }
      }
    }
LAB_00570dd4:
    if (iVar20 < iVar12) {
      if (bVar2 && bVar10) {
        bVar7 = mask_n_zeros_left[iVar13];
        bVar8 = mask_n_zeros_right[iVar9];
        iVar15 = iVar12 + -1;
        while( true ) {
          lVar16 = (**(code **)(*(long *)this + 0x40))(this,iVar15);
          iVar28 = iVar15;
          if ((bVar7 & *(byte *)(lVar16 + lVar24) & bVar8) != 0) break;
          pbVar23 = (byte *)(lVar16 + lVar24 + 1);
          while (bVar6 = *pbVar23, pbVar23 < (byte *)(lVar16 + lVar24) + lVar22) {
            pbVar23 = pbVar23 + 1;
            if (bVar6 != 0) goto LAB_00570f00;
          }
          if (((mask_n_zeros_right[lVar19 + 8] & bVar6) != 0) ||
             (bVar1 = iVar15 < 1, iVar28 = -1, iVar15 = iVar15 + -1, bVar1)) break;
        }
      }
      else {
        bVar7 = mask_n_zeros_left[iVar13];
        bVar8 = mask_n_zeros_right[iVar9];
        iVar15 = iVar12 + -1;
        while( true ) {
          lVar16 = (**(code **)(*(long *)this + 0x40))(this,iVar15);
          iVar28 = iVar15;
          if ((bVar7 & *(byte *)(lVar16 + lVar24) & bVar8) != 0) break;
          pbVar23 = (byte *)(lVar16 + lVar24 + 1);
          while (pbVar23 < (byte *)(lVar16 + lVar24) + lVar22) {
            bVar6 = *pbVar23;
            pbVar23 = pbVar23 + 1;
            if (bVar6 != 0) goto LAB_00570f00;
          }
          bVar1 = iVar15 < 1;
          iVar28 = -1;
          iVar15 = iVar15 + -1;
          if (bVar1) break;
        }
      }
LAB_00570f00:
      if (iVar12 < 2) {
        lVar16 = 0;
      }
      else {
        iVar12 = (**(code **)(*(long *)this + 0x40))(this,1);
        iVar15 = (**(code **)(*(long *)this + 0x40))(this,0);
        lVar16 = (long)(iVar12 - iVar15);
      }
      lVar17 = (**(code **)(*(long *)this + 0x40))(this,iVar20);
      iVar12 = iVar11;
      if (iVar28 < iVar20) {
        bVar1 = false;
      }
      else {
        bVar1 = false;
        pbVar23 = (byte *)(lVar17 + lVar24);
        iVar15 = iVar20 + -1;
        do {
          iVar21 = *(int *)(&index_first_black_bit +
                           (std::uint64_t)(byte)(mask_n_zeros_left[iVar13] & *pbVar23 &
                                        mask_n_zeros_right[iVar9]) * 4);
          iVar27 = iVar21 - iVar13;
          if (iVar12 <= iVar21 - iVar13) {
            iVar27 = iVar12;
          }
          bVar1 = (bool)(bVar1 | iVar21 != -1);
          if (iVar21 != -1) {
            iVar12 = iVar27;
          }
          pbVar23 = pbVar23 + lVar16;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar28);
      }
      if ((0xf < iVar14) && (!bVar1)) {
        if (iVar28 < iVar20) {
          iVar15 = 1;
          do {
            (**(code **)(*(long *)this + 0x40))(this,iVar20);
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar29);
        }
        else {
          lVar17 = 1;
          iVar15 = 1;
          iVar27 = iVar12;
          do {
            lVar18 = (**(code **)(*(long *)this + 0x40))(this,iVar20);
            lVar18 = lVar18 + lVar24;
            iVar21 = 8;
            iVar12 = iVar20 + -1;
            do {
              iVar5 = *(int *)(&index_first_black_bit + (std::uint64_t)*(byte *)(lVar18 + lVar17) * 4);
              iVar4 = iVar5;
              if (iVar21 <= iVar5) {
                iVar4 = iVar21;
              }
              bVar1 = (bool)(bVar1 | iVar5 != -1);
              if (iVar5 != -1) {
                iVar21 = iVar4;
              }
              iVar12 = iVar12 + 1;
              lVar18 = lVar18 + lVar16;
            } while (iVar12 < iVar28);
            iVar12 = (iVar15 * 8 - iVar13) + iVar21;
            if (!bVar1) {
              iVar12 = iVar27;
            }
            lVar17 = lVar17 + 1;
          } while ((lVar17 < lVar22) && (iVar15 = iVar15 + 1, iVar27 = iVar12, !bVar1));
        }
      }
      if ((((!bVar1) && (iVar26 < iVar11)) && (iVar25 != 0)) &&
         (lVar17 = (**(code **)(*(long *)this + 0x40))(this,iVar20), iVar20 <= iVar28)) {
        pbVar23 = (byte *)(lVar17 + lVar24 + lVar22);
        iVar11 = iVar20 + -1;
        do {
          iVar26 = (iVar29 * 8 - iVar13) +
                   *(int *)(&index_first_black_bit +
                           (std::uint64_t)(mask_n_zeros_right[lVar19 + 8] & *pbVar23) * 4);
          if (iVar12 <= iVar26) {
            iVar26 = iVar12;
          }
          if (*(int *)(&index_first_black_bit +
                      (std::uint64_t)(mask_n_zeros_right[lVar19 + 8] & *pbVar23) * 4) != -1) {
            iVar12 = iVar26;
          }
          pbVar23 = pbVar23 + lVar16;
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar28);
      }
      if (-1 < iVar12) {
        if (bVar2 && bVar10) {
          lVar17 = (**(code **)(*(long *)this + 0x40))(this,iVar20);
          if (iVar28 < iVar20) {
            bVar2 = false;
            iVar11 = -1;
          }
          else {
            bVar2 = false;
            pbVar23 = (byte *)(lVar17 + lVar24 + lVar22);
            iVar26 = iVar20 + -1;
            iVar25 = -1;
            do {
              iVar11 = iVar25;
              if ((mask_n_zeros_right[lVar19 + 8] & *pbVar23) != 0) {
                iVar11 = (iVar29 * 8 - iVar13) +
                         *(int *)(&index_last_black_bit +
                                 (std::uint64_t)(std::uint32_t)(mask_n_zeros_right[lVar19 + 8] & *pbVar23) * 4);
                if (iVar11 <= iVar25) {
                  iVar11 = iVar25;
                }
                bVar2 = true;
              }
              pbVar23 = pbVar23 + lVar16;
              iVar26 = iVar26 + 1;
              iVar25 = iVar11;
            } while (iVar26 < iVar28);
          }
        }
        else {
          bVar2 = false;
          iVar11 = -1;
        }
        if ((0xf < iVar14) && (!bVar2)) {
          if (iVar28 < iVar20) {
            do {
              (**(code **)(*(long *)this + 0x40))(this,iVar20);
              iVar29 = iVar29 + -1;
            } while (1 < iVar29);
          }
          else {
            lVar19 = (long)(iVar29 + -1);
            iVar26 = iVar11;
            iVar14 = iVar29 + -1;
            do {
              lVar22 = (**(code **)(*(long *)this + 0x40))(this,iVar20);
              lVar22 = lVar22 + lVar24;
              iVar25 = -1;
              iVar11 = iVar20 + -1;
              do {
                bVar7 = *(byte *)(lVar22 + lVar19);
                iVar15 = *(int *)(&index_last_black_bit + (std::uint64_t)bVar7 * 4);
                if (*(int *)(&index_last_black_bit + (std::uint64_t)bVar7 * 4) <= iVar25) {
                  iVar15 = iVar25;
                }
                bVar2 = (bool)(bVar2 | (std::uint64_t)bVar7 != 0);
                if (bVar7 != 0) {
                  iVar25 = iVar15;
                }
                iVar11 = iVar11 + 1;
                lVar22 = lVar22 + lVar16;
              } while (iVar11 < iVar28);
              iVar11 = (-8 - iVar13) + iVar29 * 8 + iVar25;
              if (!bVar2) {
                iVar11 = iVar26;
              }
              if (lVar19 < 2) break;
              lVar19 = lVar19 + -1;
              iVar29 = iVar14;
              iVar26 = iVar11;
              iVar14 = iVar14 + -1;
            } while (!bVar2);
          }
        }
        if ((!bVar2) &&
           (lVar19 = (**(code **)(*(long *)this + 0x40))(this,iVar20), iVar20 <= iVar28)) {
          pbVar23 = (byte *)(lVar19 + lVar24);
          iVar14 = iVar20 + -1;
          do {
            uVar3 = (std::uint32_t)(byte)(mask_n_zeros_left[iVar13] & *pbVar23 & mask_n_zeros_right[iVar9]);
            iVar29 = iVar11;
            if ((uVar3 != 0) &&
               (iVar29 = *(int *)(&index_last_black_bit + (std::uint64_t)uVar3 * 4) - iVar13,
               *(int *)(&index_last_black_bit + (std::uint64_t)uVar3 * 4) - iVar13 <= iVar11)) {
              iVar29 = iVar11;
            }
            iVar11 = iVar29;
            pbVar23 = pbVar23 + lVar16;
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar28);
        }
        *(double *)(param_1 + 0x10) = (double)iVar12;
        *(double *)(param_1 + 0x18) = (double)iVar20;
        *(double *)param_1 = (double)(iVar11 + 1);
        *(double *)(param_1 + 8) = (double)(iVar28 + 1);
        return 1;
      }
    }
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1231994-1232041 @ 00571448 */
std::uint64_t 
common::Image::slow_minimal_box_surround_black_pixels_only_y_axis(Image *this,BasicBox *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  std::uint64_t uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*(long *)this + 0x10))();
  iVar3 = (**(code **)(*(long *)this + 0x18))(this);
  if ((0 < iVar2) && (0 < iVar3)) {
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        iVar4 = (**(code **)(*(long *)this + 0x58))(this,iVar7,iVar6);
        if (iVar4 == 1) {
          if (iVar3 < 1) {
            return 0;
          }
          do {
            iVar7 = 0;
            do {
              uVar5 = (**(code **)(*(long *)this + 0x58))(this,iVar7,iVar2 + -1);
              if ((int)uVar5 == 1) {
                *(double *)(param_1 + 0x18) = (double)iVar6;
                *(double *)(param_1 + 8) = (double)iVar2;
                return uVar5;
              }
              iVar7 = iVar7 + 1;
            } while (iVar3 != iVar7);
            bVar1 = 1 < iVar2;
            iVar2 = iVar2 + -1;
          } while (bVar1);
          return 0;
        }
        iVar7 = iVar7 + 1;
      } while (iVar3 != iVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
    return 0;
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1232051-1232098 @ 00571564 */
std::uint64_t 
common::Image::slow_minimal_box_surround_black_pixels_only_x_axis(Image *this,BasicBox *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  std::uint64_t uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*(long *)this + 0x10))();
  iVar3 = (**(code **)(*(long *)this + 0x18))(this);
  if ((0 < iVar3) && (0 < iVar2)) {
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        iVar4 = (**(code **)(*(long *)this + 0x58))(this,iVar6,iVar7);
        if (iVar4 == 1) {
          if (iVar2 < 1) {
            return 0;
          }
          do {
            iVar7 = 0;
            do {
              uVar5 = (**(code **)(*(long *)this + 0x58))(this,iVar3 + -1,iVar7);
              if ((int)uVar5 == 1) {
                *(double *)(param_1 + 0x10) = (double)iVar6;
                *(double *)param_1 = (double)iVar3;
                return uVar5;
              }
              iVar7 = iVar7 + 1;
            } while (iVar2 != iVar7);
            bVar1 = 1 < iVar3;
            iVar3 = iVar3 + -1;
          } while (bVar1);
          return 0;
        }
        iVar7 = iVar7 + 1;
      } while (iVar2 != iVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
    return 0;
  }
  return 0;
}

/* anchor: PaperCapture(4).acroplugin/DRS15.c:1232107-1232182 @ 00571680 */
std::uint64_t 
common::Image::slow_minimal_box_surround_black_pixels(Image *this,BasicBox *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  std::uint64_t uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*(long *)this + 0x10))();
  iVar3 = (**(code **)(*(long *)this + 0x18))(this);
  if ((0 < iVar2) && (0 < iVar3)) {
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        iVar4 = (**(code **)(*(long *)this + 0x58))(this,iVar7,iVar6);
        if (iVar4 == 1) {
          do {
            iVar7 = 0;
            do {
              iVar4 = (**(code **)(*(long *)this + 0x58))(this,iVar7,iVar2 + -1);
              if (iVar4 == 1) {
                *(double *)(param_1 + 0x18) = (double)iVar6;
                *(double *)(param_1 + 8) = (double)iVar2;
                iVar3 = (**(code **)(*(long *)this + 0x10))(this);
                iVar2 = (**(code **)(*(long *)this + 0x18))(this);
                if (iVar2 < 1 || iVar3 < 1) {
                  return 0;
                }
                iVar6 = 0;
                do {
                  iVar7 = 0;
                  do {
                    iVar4 = (**(code **)(*(long *)this + 0x58))(this,iVar6,iVar7);
                    if (iVar4 == 1) {
                      do {
                        iVar7 = 0;
                        do {
                          uVar5 = (**(code **)(*(long *)this + 0x58))(this,iVar2 + -1,iVar7);
                          if ((int)uVar5 == 1) {
                            *(double *)(param_1 + 0x10) = (double)iVar6;
                            *(double *)param_1 = (double)iVar2;
                            return uVar5;
                          }
                          iVar7 = iVar7 + 1;
                        } while (iVar3 != iVar7);
                        bVar1 = 1 < iVar2;
                        iVar2 = iVar2 + -1;
                      } while (bVar1);
                      return 0;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar3 != iVar7);
                  iVar6 = iVar6 + 1;
                } while (iVar6 != iVar2);
                return 0;
              }
              iVar7 = iVar7 + 1;
            } while (iVar3 != iVar7);
            bVar1 = 1 < iVar2;
            iVar2 = iVar2 + -1;
          } while (bVar1);
          return 0;
        }
        iVar7 = iVar7 + 1;
      } while (iVar3 != iVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar2);
    return 0;
  }
  return 0;
}
