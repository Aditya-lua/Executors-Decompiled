// function: FUN_00449dc8
// address: 0x449dc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16] FUN_00449dc8(long param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  if (param_3 == 0) {
    return ZEXT816(0);
  }
  auVar10._0_8_ = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),param_3 << 3);
  uVar2 = 0;
  if ((3 < param_3) && (0x1f < (ulong)(auVar10._0_8_ - param_2))) {
    uVar2 = param_3 & 0xfffffffffffffffc;
    puVar4 = (undefined8 *)(auVar10._0_8_ + 0x10);
    puVar5 = (undefined8 *)(param_2 + 0x10);
    uVar6 = uVar2;
    do {
      puVar1 = puVar5 + -1;
      uVar7 = puVar5[-2];
      uVar9 = puVar5[1];
      uVar8 = *puVar5;
      uVar6 = uVar6 - 4;
      puVar5 = puVar5 + 4;
      puVar4[-1] = *puVar1;
      puVar4[-2] = uVar7;
      puVar4[1] = uVar9;
      *puVar4 = uVar8;
      puVar4 = puVar4 + 4;
    } while (uVar6 != 0);
    if (param_3 == uVar2) goto LAB_00449e54;
  }
  lVar3 = param_3 - uVar2;
  puVar4 = (undefined8 *)(param_2 + uVar2 * 8);
  puVar5 = (undefined8 *)(auVar10._0_8_ + uVar2 * 8);
  do {
    lVar3 = lVar3 + -1;
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (lVar3 != 0);
LAB_00449e54:
  auVar10._8_8_ = param_3;
  return auVar10;
}

