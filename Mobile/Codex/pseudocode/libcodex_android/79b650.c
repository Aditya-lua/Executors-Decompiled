// function: FUN_0079b650
// address: 0x79b650
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079b650(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  void *__dest;
  void *__dest_00;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  size_t __n;
  
  uVar4 = param_1[2];
  __dest = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar4 - (long)__dest) >> 2)) {
    __dest_00 = (void *)param_1[1];
    sVar3 = (long)__dest_00 - (long)__dest;
    if (param_4 <= (ulong)((long)sVar3 >> 2)) {
      sVar3 = param_3 - (long)param_2;
      if (sVar3 != 0) {
        memmove(__dest,param_2,sVar3);
      }
      param_1[1] = (long)__dest + sVar3;
      return;
    }
    if (__dest_00 != __dest) {
      memmove(__dest,param_2,sVar3);
      __dest_00 = (void *)param_1[1];
    }
    __n = param_3 - (long)((long)param_2 + sVar3);
    if (__n != 0) {
      memmove(__dest_00,(void *)((long)param_2 + sVar3),__n);
    }
LAB_0079b748:
    param_1[1] = (long)__dest_00 + __n;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = __dest;
    free(__dest);
    uVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3e == 0) {
    uVar1 = (long)uVar4 >> 1;
    if ((ulong)((long)uVar4 >> 1) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffffb < uVar4) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 >> 0x3e == 0) {
      __dest_00 = (void *)FUN_00860984(uVar1 * 4);
      __n = param_3 - (long)param_2;
      *param_1 = __dest_00;
      param_1[1] = __dest_00;
      param_1[2] = (void *)((long)__dest_00 + uVar1 * 4);
      if (__n != 0) {
        memcpy(__dest_00,param_2,__n);
      }
      goto LAB_0079b748;
    }
  }
  FUN_00466110(param_1);
  lVar2 = FUN_001f47d0(&DAT_008805ae);
  if ((*(byte *)(lVar2 + 0x20) & 1) != 0) {
    free(*(void **)(lVar2 + 0x30));
  }
  if ((*(byte *)(lVar2 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(lVar2 + 0x18));
  return;
}

