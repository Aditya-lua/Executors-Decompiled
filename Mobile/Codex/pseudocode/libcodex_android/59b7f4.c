// function: FUN_0059b7f4
// address: 0x59b7f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0059b7f4(undefined8 *param_1,undefined8 *param_2)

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
  
  puVar5 = (undefined8 *)param_1[1];
  if (puVar5 < (undefined8 *)param_1[2]) {
    puVar8 = puVar5 + 1;
    *puVar5 = *param_2;
    puVar5 = param_1;
LAB_0059b8b4:
    param_1[1] = puVar8;
    return puVar5;
  }
  __src = (void *)*param_1;
  __n = (long)puVar5 - (long)__src;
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
      *puVar2 = *param_2;
      puVar5 = memcpy(puVar2 + -((long)__n >> 3),__src,__n);
      *param_1 = puVar2 + -((long)__n >> 3);
      param_1[1] = puVar8;
      param_1[2] = lVar4 + uVar6 * 8;
      if (__src != (void *)0x0) {
        free(__src);
        puVar5 = extraout_x0;
      }
      goto LAB_0059b8b4;
    }
  }
  else {
    FUN_0059b95c(param_1);
  }
  lVar4 = FUN_00266a44();
  while( true ) {
    if (lVar4 == 0) {
      return (undefined8 *)0x0;
    }
    iVar3 = *(int *)(lVar4 + 8);
    if (iVar3 != DAT_00880d08) break;
    lVar4 = *(long *)(lVar4 + 0x20);
  }
  if (iVar3 == DAT_00880d18) {
    return (undefined8 *)0x1;
  }
  if (iVar3 == DAT_00880d28) {
    return (undefined8 *)0x1;
  }
  if (iVar3 == DAT_00880d38) {
    return (undefined8 *)0x1;
  }
  return (undefined8 *)(ulong)(iVar3 == DAT_00880d48);
}

