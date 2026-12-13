// function: FUN_006b9d98
// address: 0x6b9d98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_006b9d98(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  void *__dest;
  long *plVar3;
  long *extraout_x0;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  void *__src;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  size_t __n;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar13 = param_2[1];
    uVar6 = *param_2;
    puVar11 = puVar1 + 3;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar13;
    *puVar1 = uVar6;
    plVar3 = param_1;
LAB_006b9e8c:
    param_1[1] = (long)puVar11;
    return plVar3;
  }
  __src = (void *)*param_1;
  __n = (long)puVar1 - (long)__src;
  uVar8 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (uVar8 < 0xaaaaaaaaaaaaaab) {
    lVar5 = param_1[2] - (long)__src >> 3;
    uVar9 = lVar5 * 0x5555555555555556;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      __dest = (void *)FUN_00860984(uVar9 * 0x18);
      uVar13 = *param_2;
      uVar6 = param_2[2];
      puVar1 = (undefined8 *)((long)__dest + __n);
      puVar1[1] = param_2[1];
      *puVar1 = uVar13;
      puVar11 = puVar1 + 3;
      puVar1[2] = uVar6;
      plVar3 = memcpy(__dest,__src,__n);
      *param_1 = (long)__dest;
      param_1[1] = (long)puVar11;
      param_1[2] = (long)((long)__dest + uVar9 * 0x18);
      if (__src != (void *)0x0) {
        free(__src);
        plVar3 = extraout_x0;
      }
      goto LAB_006b9e8c;
    }
  }
  else {
    FUN_006bb0e0();
  }
  auVar14 = FUN_00266a44();
  plVar4 = auVar14._0_8_;
  uVar2 = *auVar14._8_8_;
  plVar10 = plVar4 + 1;
  plVar3 = (long *)*plVar10;
  if ((long *)*plVar10 == (long *)0x0) {
    plVar12 = plVar10;
  }
  else {
    do {
      while (plVar10 = plVar3, *(uint *)((long)plVar10 + 0x1c) <= uVar2) {
        if (uVar2 <= *(uint *)((long)plVar10 + 0x1c)) {
          return plVar10;
        }
        plVar3 = (long *)plVar10[1];
        if ((long *)plVar10[1] == (long *)0x0) {
          plVar12 = plVar10 + 1;
          goto LAB_006b9f10;
        }
      }
      plVar3 = (long *)*plVar10;
      plVar12 = plVar10;
    } while ((long *)*plVar10 != (long *)0x0);
  }
LAB_006b9f10:
  plVar3 = (long *)FUN_00860984(0x20);
  plVar7 = (long *)*plVar4;
  *plVar3 = 0;
  plVar3[1] = 0;
  *plVar12 = (long)plVar3;
  lVar5 = *plVar7;
  *(uint *)((long)plVar3 + 0x1c) = uVar2;
  plVar3[2] = (long)plVar10;
  if (lVar5 != 0) {
    *plVar4 = lVar5;
  }
  FUN_006bea84(plVar4[1],plVar3);
  plVar4[2] = plVar4[2] + 1;
  return plVar3;
}

