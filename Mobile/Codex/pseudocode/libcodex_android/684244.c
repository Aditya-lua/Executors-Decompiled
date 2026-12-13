// function: FUN_00684244
// address: 0x684244
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00684244(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *extraout_x0;
  ulong uVar6;
  void *__src;
  ulong uVar7;
  size_t __n;
  undefined8 *puVar8;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    puVar8 = puVar2 + 1;
    *puVar2 = param_2;
    puVar5 = param_1;
LAB_006842fc:
    param_1[1] = puVar8;
    return puVar5;
  }
  __src = (void *)*param_1;
  __n = (long)puVar2 - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d == 0) {
    uVar7 = (long)param_1[2] - (long)__src;
    uVar6 = (long)uVar7 >> 2;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7ffffffffffffff7 < uVar7) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d == 0) {
      lVar4 = FUN_00860984(uVar6 * 8);
      puVar2 = (undefined8 *)(lVar4 + __n);
      puVar8 = puVar2 + 1;
      *puVar2 = param_2;
      puVar5 = memcpy(puVar2 + -((long)__n >> 3),__src,__n);
      *param_1 = puVar2 + -((long)__n >> 3);
      param_1[1] = puVar8;
      param_1[2] = lVar4 + uVar6 * 8;
      if (__src != (void *)0x0) {
        free(__src);
        puVar5 = extraout_x0;
      }
      goto LAB_006842fc;
    }
  }
  else {
    FUN_0068b8b4();
  }
  iVar3 = FUN_00266a44();
  if ((iVar3 - 0x3cU < 0x21) && ((1L << ((ulong)(iVar3 - 0x3cU) & 0x3f) & 0x12000e301U) != 0)) {
    return (undefined8 *)0x1;
  }
  return (undefined8 *)(ulong)(iVar3 == 0);
}

