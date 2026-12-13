// function: FUN_005caa74
// address: 0x5caa74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005caa74(undefined8 *param_1,undefined8 *param_2)

{
  uint *puVar1;
  void *__dest;
  undefined8 *puVar2;
  undefined8 *extraout_x0;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  undefined8 *puVar9;
  size_t __n;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    uVar10 = param_2[1];
    uVar4 = *param_2;
    puVar9 = puVar2 + 3;
    puVar2[2] = param_2[2];
    puVar2[1] = uVar10;
    *puVar2 = uVar4;
    puVar2 = param_1;
LAB_005cab68:
    param_1[1] = puVar9;
    return puVar2;
  }
  __src = (void *)*param_1;
  __n = (long)puVar2 - (long)__src;
  uVar5 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (uVar5 < 0xaaaaaaaaaaaaaab) {
    lVar3 = (long)param_1[2] - (long)__src >> 3;
    uVar7 = lVar3 * 0x5555555555555556;
    if (uVar7 <= uVar5) {
      uVar7 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar7 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar7 < 0xaaaaaaaaaaaaaab) {
      __dest = (void *)FUN_00860984(uVar7 * 0x18);
      uVar10 = *param_2;
      uVar4 = param_2[2];
      puVar2 = (undefined8 *)((long)__dest + __n);
      puVar2[1] = param_2[1];
      *puVar2 = uVar10;
      puVar9 = puVar2 + 3;
      puVar2[2] = uVar4;
      puVar2 = memcpy(__dest,__src,__n);
      *param_1 = __dest;
      param_1[1] = puVar9;
      param_1[2] = (void *)((long)__dest + uVar7 * 0x18);
      if (__src != (void *)0x0) {
        free(__src);
        puVar2 = extraout_x0;
      }
      goto LAB_005cab68;
    }
  }
  else {
    FUN_005e4668(param_1);
  }
  auVar11 = FUN_00266a44();
  lVar3 = auVar11._0_8_;
  if (*(int *)(lVar3 + 0x20) != *(int *)(*(long *)(lVar3 + 8) + 0x338)) {
    return (undefined8 *)0x1;
  }
  puVar1 = *(uint **)(lVar3 + 0x108);
  puVar6 = *(uint **)(lVar3 + 0x110);
  if ((long)puVar6 - (long)puVar1 != 0) {
    uVar5 = (long)puVar6 - (long)puVar1 >> 3;
    puVar6 = puVar1;
    do {
      uVar8 = uVar5 >> 1;
      uVar7 = uVar5 + ~uVar8;
      uVar5 = uVar8;
      if (puVar6[uVar8 * 2] <= *auVar11._8_8_) {
        puVar6 = puVar6 + uVar8 * 2 + 2;
        uVar5 = uVar7;
      }
    } while (uVar5 != 0);
  }
  if (puVar6 == puVar1) {
    return (undefined8 *)0x0;
  }
  return (undefined8 *)(ulong)(*auVar11._8_8_ <= puVar6[-1]);
}

