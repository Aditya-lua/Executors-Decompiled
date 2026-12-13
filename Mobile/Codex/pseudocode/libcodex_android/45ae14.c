// function: FUN_0045ae14
// address: 0x45ae14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0045ae14(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__dest;
  long *plVar3;
  long *extraout_x0;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *__src;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  puVar7 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)puVar7[1];
  if (puVar2 < (undefined8 *)puVar7[2]) {
    uVar9 = *param_2;
    puVar8 = puVar2 + 2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar9;
    plVar3 = param_1;
  }
  else {
    __src = (void *)*puVar7;
    lVar5 = (long)puVar2 - (long)__src >> 4;
    uVar1 = lVar5 + 1;
    if (uVar1 >> 0x3c != 0) {
      FUN_0045df3c(puVar7);
LAB_0045af18:
      auVar10 = FUN_00266a44();
      plVar3 = (long *)FUN_0043849c(auVar10._0_8_,0xc);
      FUN_0043c288(plVar3,*auVar10._8_8_);
      return plVar3;
    }
    uVar4 = (long)puVar7[2] - (long)__src;
    uVar6 = (long)uVar4 >> 3;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffef < uVar4) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_0045af18;
      __dest = (void *)FUN_00860984(uVar6 << 4);
    }
    puVar8 = (undefined8 *)((long)__dest + lVar5 * 0x10);
    uVar9 = *param_2;
    puVar8[1] = param_2[1];
    *puVar8 = uVar9;
    puVar8 = puVar8 + 2;
    plVar3 = memcpy(__dest,__src,(long)puVar2 - (long)__src);
    *puVar7 = __dest;
    puVar7[1] = puVar8;
    puVar7[2] = (void *)((long)__dest + uVar6 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      plVar3 = extraout_x0;
    }
  }
  lVar5 = param_1[2];
  puVar7[1] = puVar8;
  param_1[2] = lVar5 + 1;
  return plVar3;
}

