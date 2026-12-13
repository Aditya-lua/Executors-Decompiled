// function: FUN_00545164
// address: 0x545164
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00545164(undefined8 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  void *__dest;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  ulong uVar5;
  size_t __n;
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  
  puVar1 = (undefined1 *)param_1[1];
  if (puVar1 < (undefined1 *)param_1[2]) {
    puVar6 = puVar1 + 1;
    *puVar1 = *param_2;
  }
  else {
    __src = (void *)*param_1;
    __n = (long)puVar1 - (long)__src;
    uVar3 = __n + 1;
    if ((long)uVar3 < 0) {
      auVar7 = FUN_0024ab84(param_1);
      uVar3 = auVar7._8_8_;
      plVar2 = auVar7._0_8_;
      uVar4 = plVar2[1] - *plVar2 >> 2;
      if (uVar3 >= uVar4 && uVar3 - uVar4 != 0) {
        FUN_00469514(plVar2,uVar3 - uVar4);
        return;
      }
      if (uVar3 < uVar4) {
        plVar2[1] = *plVar2 + uVar3 * 4;
      }
      return;
    }
    uVar5 = (long)param_1[2] - (long)__src;
    uVar4 = uVar5 * 2;
    if (uVar4 <= uVar3) {
      uVar4 = uVar3;
    }
    if (0x3ffffffffffffffe < uVar5) {
      uVar4 = 0x7fffffffffffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      __dest = (void *)FUN_00860984(uVar4);
    }
    puVar6 = (undefined1 *)((long)__dest + __n) + 1;
    *(undefined1 *)((long)__dest + __n) = *param_2;
    memcpy(__dest,__src,__n);
    *param_1 = __dest;
    param_1[1] = puVar6;
    param_1[2] = (long)__dest + uVar4;
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  param_1[1] = puVar6;
  return;
}

