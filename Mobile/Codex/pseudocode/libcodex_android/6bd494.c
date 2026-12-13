// function: FUN_006bd494
// address: 0x6bd494
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bd494(undefined4 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar2 = *(long *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = 0;
  *param_1 = *param_2;
  *(long *)(param_1 + 2) = lVar2;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  lVar3 = *(long *)(param_2 + 6);
  *(undefined8 *)(param_2 + 4) = 0;
  *(long *)(param_1 + 6) = lVar3;
  lVar5 = *(long *)(param_2 + 8);
  *(long *)(param_1 + 8) = lVar5;
  param_1[10] = param_2[10];
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(param_1 + 4);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined4 **)(lVar2 + uVar4 * 8) = param_1 + 6;
    *(long *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 8) = 0;
  }
  lVar2 = *(long *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(long *)(param_1 + 0xc) = lVar2;
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  lVar3 = *(long *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(long *)(param_1 + 0x10) = lVar3;
  lVar5 = *(long *)(param_2 + 0x12);
  *(long *)(param_1 + 0x12) = lVar5;
  param_1[0x14] = param_2[0x14];
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(param_1 + 0xe);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined4 **)(lVar2 + uVar4 * 8) = param_1 + 0x10;
    *(long *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x12) = 0;
  }
  lVar2 = *(long *)(param_2 + 0x16);
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(long *)(param_1 + 0x16) = lVar2;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x18) = 0;
  lVar3 = *(long *)(param_2 + 0x1a);
  *(long *)(param_1 + 0x1a) = lVar3;
  lVar5 = *(long *)(param_2 + 0x1c);
  *(long *)(param_1 + 0x1c) = lVar5;
  param_1[0x1e] = param_2[0x1e];
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x18);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(undefined4 **)(lVar2 + uVar4 * 8) = param_1 + 0x1a;
    *(long *)(param_2 + 0x1a) = 0;
    *(undefined8 *)(param_2 + 0x1c) = 0;
  }
  return;
}

