// function: FUN_0069bc30
// address: 0x69bc30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0069bc30(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar9 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar9;
  lVar4 = param_2[3];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_1[3] = lVar4;
  param_1[4] = param_2[4];
  lVar5 = param_2[5];
  param_2[4] = 0;
  param_1[5] = lVar5;
  lVar7 = param_2[6];
  param_1[6] = lVar7;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  if (lVar7 != 0) {
    uVar8 = param_1[4];
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar6 = uVar8 - 1 & uVar6;
    }
    else if (uVar8 <= uVar6) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      uVar6 = uVar6 - uVar3 * uVar8;
    }
    *(undefined8 **)(lVar4 + uVar6 * 8) = param_1 + 5;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  lVar4 = param_2[8];
  param_2[8] = 0;
  param_1[8] = lVar4;
  param_1[9] = param_2[9];
  lVar5 = param_2[10];
  param_2[9] = 0;
  param_1[10] = lVar5;
  lVar7 = param_2[0xb];
  param_1[0xb] = lVar7;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  if (lVar7 != 0) {
    uVar8 = param_1[9];
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar6 = uVar8 - 1 & uVar6;
    }
    else if (uVar8 <= uVar6) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      uVar6 = uVar6 - uVar3 * uVar8;
    }
    *(undefined8 **)(lVar4 + uVar6 * 8) = param_1 + 10;
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  lVar4 = param_2[0xd];
  param_2[0xd] = 0;
  param_1[0xd] = lVar4;
  param_1[0xe] = param_2[0xe];
  lVar5 = param_2[0xf];
  param_2[0xe] = 0;
  param_1[0xf] = lVar5;
  lVar7 = param_2[0x10];
  param_1[0x10] = lVar7;
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  if (lVar7 != 0) {
    uVar8 = param_1[0xe];
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar6 = uVar8 - 1 & uVar6;
    }
    else if (uVar8 <= uVar6) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      uVar6 = uVar6 - uVar3 * uVar8;
    }
    *(undefined8 **)(lVar4 + uVar6 * 8) = param_1 + 0xf;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
  }
  lVar4 = param_2[0x12];
  param_2[0x12] = 0;
  param_1[0x12] = lVar4;
  param_1[0x13] = param_2[0x13];
  lVar5 = param_2[0x14];
  param_2[0x13] = 0;
  param_1[0x14] = lVar5;
  lVar7 = param_2[0x15];
  param_1[0x15] = lVar7;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  if (lVar7 != 0) {
    uVar8 = param_1[0x13];
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar6 = uVar8 - 1 & uVar6;
    }
    else if (uVar8 <= uVar6) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      uVar6 = uVar6 - uVar3 * uVar8;
    }
    *(undefined8 **)(lVar4 + uVar6 * 8) = param_1 + 0x14;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
  }
  lVar4 = param_2[0x17];
  param_2[0x17] = 0;
  param_1[0x17] = lVar4;
  param_1[0x18] = param_2[0x18];
  lVar5 = param_2[0x19];
  param_2[0x18] = 0;
  param_1[0x19] = lVar5;
  lVar7 = param_2[0x1a];
  param_1[0x1a] = lVar7;
  *(undefined4 *)(param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x1b);
  if (lVar7 != 0) {
    uVar8 = param_1[0x18];
    uVar6 = *(ulong *)(lVar5 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar6 = uVar8 - 1 & uVar6;
    }
    else if (uVar8 <= uVar6) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar6 / uVar8;
      }
      uVar6 = uVar6 - uVar3 * uVar8;
    }
    *(undefined8 **)(lVar4 + uVar6 * 8) = param_1 + 0x19;
    param_2[0x19] = 0;
    param_2[0x1a] = 0;
  }
  uVar9 = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1c] = uVar9;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (*(char *)(param_2 + 0x24) == '\x01') {
    *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
    uVar10 = param_2[0x20];
    uVar9 = param_2[0x1f];
    param_1[0x21] = param_2[0x21];
    param_1[0x20] = uVar10;
    param_1[0x1f] = uVar9;
    uVar9 = param_2[0x22];
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    param_2[0x1f] = 0;
    param_1[0x23] = param_2[0x23];
    param_1[0x22] = uVar9;
    param_2[0x22] = 0;
    param_2[0x23] = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  uVar2 = *(undefined2 *)(param_2 + 0x25);
  uVar1 = *(undefined1 *)((long)param_2 + 0x12a);
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined2 *)(param_1 + 0x25) = uVar2;
  *(undefined1 *)((long)param_1 + 0x12a) = uVar1;
  if (*(char *)(param_2 + 0x29) == '\x01') {
    uVar10 = param_2[0x27];
    uVar9 = param_2[0x26];
    param_1[0x28] = param_2[0x28];
    param_1[0x27] = uVar10;
    param_1[0x26] = uVar9;
    param_2[0x27] = 0;
    param_2[0x28] = 0;
    param_2[0x26] = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar9 = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar9;
  param_1[0x2c] = param_2[0x2c];
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  return;
}

