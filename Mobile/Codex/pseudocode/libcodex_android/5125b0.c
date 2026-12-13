// function: FUN_005125b0
// address: 0x5125b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005125b0(undefined8 *param_1,ulong param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void *__ptr;
  undefined8 *extraout_x8;
  undefined4 *puVar8;
  undefined4 *puVar7;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    return;
  }
  if (param_2 >> 0x3e != 0) {
    uVar4 = FUN_00306218(param_1);
                    /* catch() { ... } // from try @ 005125e4 with catch @ 0051266c */
    __ptr = (void *)*param_1;
    if (__ptr != (void *)0x0) {
      param_1[1] = __ptr;
      free(__ptr);
    }
    auVar13 = FUN_0085cbfc(uVar4);
    pbVar6 = auVar13._8_8_;
    uVar9 = *(ulong *)(pbVar6 + 8);
    pbVar1 = *(byte **)(pbVar6 + 0x10);
    if ((*pbVar6 & 1) == 0) {
      pbVar1 = pbVar6 + 1;
      uVar9 = (ulong)(*pbVar6 >> 1);
    }
    puVar5 = (undefined8 *)FUN_0081c200(auVar13._0_8_,pbVar1,uVar9);
    uVar12 = puVar5[1];
    uVar11 = *puVar5;
    uVar4 = puVar5[2];
    *puVar5 = 0;
    puVar5[1] = 0;
    extraout_x8[1] = uVar12;
    *extraout_x8 = uVar11;
    extraout_x8[2] = uVar4;
    puVar5[2] = 0;
    return;
  }
                    /* try { // try from 005125e4 to 0051266b has its CatchHandler @ 0051266c */
  puVar3 = (undefined4 *)FUN_00860984(param_2 * 4);
  uVar9 = param_2 * 4 - 4;
  uVar2 = *param_3;
  *param_1 = puVar3;
  param_1[1] = puVar3;
  param_1[2] = puVar3 + param_2;
  puVar7 = puVar3;
  if (0x1b < uVar9) {
    puVar5 = (undefined8 *)(puVar3 + 4);
    uVar9 = (uVar9 >> 2) + 1;
    uVar10 = uVar9 & 0x7ffffffffffffff8;
    do {
      uVar10 = uVar10 - 8;
      puVar5[-1] = CONCAT44(uVar2,uVar2);
      puVar5[-2] = CONCAT44(uVar2,uVar2);
      puVar5[1] = CONCAT44(uVar2,uVar2);
      *puVar5 = CONCAT44(uVar2,uVar2);
      puVar5 = puVar5 + 4;
    } while (uVar10 != 0);
    puVar7 = puVar3 + (uVar9 & 0x7ffffffffffffff8);
    if (uVar9 == (uVar9 & 0x7ffffffffffffff8)) goto LAB_00512650;
  }
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = uVar2;
    puVar7 = puVar8;
  } while (puVar8 != puVar3 + param_2);
LAB_00512650:
  param_1[1] = puVar3 + param_2;
  return;
}

