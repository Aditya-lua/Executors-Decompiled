// function: FUN_0044e5f0
// address: 0x44e5f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0044e5f0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *__dest;
  long *plVar5;
  long *extraout_x0;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *__src;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  
  puVar9 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)puVar9[1];
  if (puVar4 < (undefined8 *)puVar9[2]) {
    puVar10 = puVar4 + 1;
    *puVar4 = *param_2;
    plVar5 = param_1;
  }
  else {
    __src = (void *)*puVar9;
    lVar7 = (long)puVar4 - (long)__src >> 3;
    uVar1 = lVar7 + 1;
    if (uVar1 >> 0x3d != 0) {
      FUN_0045d868(puVar9);
LAB_0044e6ec:
      auVar11 = FUN_00266a44();
      lVar7 = auVar11._0_8_;
      uVar3 = auVar11._8_4_ & 0xff;
      if (*(uint *)(lVar7 + 0x90) == uVar3) {
        FUN_00443ca4();
        return (long *)0x1;
      }
      FUN_00458104(lVar7,uVar3);
      plVar5 = (long *)FUN_0045b228(lVar7,auVar11._8_8_ & 0xffffffff);
      return plVar5;
    }
    uVar6 = (long)puVar9[2] - (long)__src;
    uVar8 = (long)uVar6 >> 2;
    if (uVar8 <= uVar1) {
      uVar8 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar6) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar8 >> 0x3d != 0) goto LAB_0044e6ec;
      __dest = (void *)FUN_00860984(uVar8 << 3);
    }
    puVar2 = (undefined8 *)((long)__dest + lVar7 * 8);
    puVar10 = puVar2 + 1;
    *puVar2 = *param_2;
    plVar5 = memcpy(__dest,__src,(long)puVar4 - (long)__src);
    *puVar9 = __dest;
    puVar9[1] = puVar10;
    puVar9[2] = (void *)((long)__dest + uVar8 * 8);
    if (__src != (void *)0x0) {
      free(__src);
      plVar5 = extraout_x0;
    }
  }
  lVar7 = param_1[2];
  puVar9[1] = puVar10;
  param_1[2] = lVar7 + 1;
  return plVar5;
}

