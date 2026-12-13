// function: FUN_005f35f8
// address: 0x5f35f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f35f8(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *pvVar2;
  void *__dest;
  undefined8 *puVar3;
  size_t sVar4;
  ulong uVar5;
  size_t __n;
  
  uVar5 = param_1[2];
  pvVar2 = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar5 - (long)pvVar2) >> 3)) {
    __dest = (void *)param_1[1];
    sVar4 = (long)__dest - (long)pvVar2;
    if (param_4 <= (ulong)((long)sVar4 >> 3)) {
      sVar4 = param_3 - (long)param_2;
      if (sVar4 != 0) {
        memmove(pvVar2,param_2,sVar4);
      }
      param_1[1] = (long)pvVar2 + sVar4;
      return;
    }
    if (__dest != pvVar2) {
      memmove(pvVar2,param_2,sVar4);
      __dest = (void *)param_1[1];
    }
    __n = param_3 - (long)((long)param_2 + sVar4);
    if (__n != 0) {
      memmove(__dest,(void *)((long)param_2 + sVar4),__n);
    }
LAB_005f36f0:
    param_1[1] = (long)__dest + __n;
    return;
  }
  if (pvVar2 != (void *)0x0) {
    param_1[1] = pvVar2;
    free(pvVar2);
    uVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3d == 0) {
    uVar1 = (long)uVar5 >> 2;
    if ((ulong)((long)uVar5 >> 2) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 >> 0x3d == 0) {
      __dest = (void *)FUN_00860984(uVar1 * 8);
      __n = param_3 - (long)param_2;
      *param_1 = __dest;
      param_1[1] = __dest;
      param_1[2] = (void *)((long)__dest + uVar1 * 8);
      if (__n != 0) {
        memcpy(__dest,param_2,__n);
      }
      goto LAB_005f36f0;
    }
  }
  puVar3 = (undefined8 *)FUN_002f8cb8(param_1);
  __ptr = (void *)puVar3[2];
  while (__ptr != (void *)0x0) {
    pvVar2 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar2 = (void *)*puVar3;
  *puVar3 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  free(pvVar2);
  return;
}

