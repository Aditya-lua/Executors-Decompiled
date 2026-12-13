// function: FUN_00463280
// address: 0x463280
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00463280(long param_1)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *__dest;
  void *extraout_x0;
  ulong uVar5;
  ulong uVar6;
  void *__src;
  long lVar7;
  undefined4 *puVar8;
  
  pvVar4 = (void *)FUN_0046148c();
  puVar3 = *(undefined4 **)(param_1 + 0x1c8);
  if (puVar3 < *(undefined4 **)(param_1 + 0x1d0)) {
    puVar8 = puVar3 + 1;
    *puVar3 = (int)pvVar4;
  }
  else {
    __src = *(void **)(param_1 + 0x1c0);
    lVar7 = (long)puVar3 - (long)__src >> 2;
    uVar1 = lVar7 + 1;
    if (uVar1 >> 0x3e != 0) {
      FUN_00466acc(param_1 + 0x1c0);
LAB_00463368:
      lVar7 = FUN_00266a44();
      return (void *)(*(long *)(lVar7 + 0x38) - *(long *)(lVar7 + 0x30) >> 2);
    }
    uVar5 = (long)*(undefined4 **)(param_1 + 0x1d0) - (long)__src;
    uVar6 = (long)uVar5 >> 1;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3e != 0) goto LAB_00463368;
      pvVar4 = (void *)((ulong)pvVar4 & 0xffffffff);
      __dest = (void *)FUN_00860984(uVar6 << 2);
    }
    puVar2 = (undefined4 *)((long)__dest + lVar7 * 4);
    puVar8 = puVar2 + 1;
    *puVar2 = (int)pvVar4;
    pvVar4 = memcpy(__dest,__src,(long)puVar3 - (long)__src);
    *(void **)(param_1 + 0x1c0) = __dest;
    *(undefined4 **)(param_1 + 0x1c8) = puVar8;
    *(void **)(param_1 + 0x1d0) = (void *)((long)__dest + uVar6 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      pvVar4 = extraout_x0;
    }
  }
  *(undefined4 **)(param_1 + 0x1c8) = puVar8;
  return pvVar4;
}

