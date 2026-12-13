// function: FUN_007e9614
// address: 0x7e9614
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e9614(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  bVar1 = *param_2;
  uVar5 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar5 = *(ulong *)(param_2 + 8);
  }
  if (uVar5 != 0) {
    pbVar3 = *(byte **)(param_2 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar3 = param_2 + 1;
    }
    if (0xffffffe5 < *pbVar3 - 0x5b) {
      uVar4 = 0;
      do {
        if ((pbVar3[uVar4] < 0x41) || (0x5a < pbVar3[uVar4])) goto LAB_007e9678;
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
      uVar4 = uVar5;
LAB_007e9678:
      uVar6 = uVar4 - 1;
      if (uVar6 < 2) {
        uVar6 = 1;
      }
      if (uVar4 != uVar5) {
        uVar4 = uVar6;
      }
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          pbVar3 = param_2 + 1;
          if ((*param_2 & 1) != 0) {
            pbVar3 = *(byte **)(param_2 + 0x10);
          }
          pbVar3[uVar5] = pbVar3[uVar5] + 0x20;
          uVar5 = uVar5 + 1;
        } while (uVar4 != uVar5);
      }
    }
  }
  uVar8 = *(undefined8 *)(param_2 + 8);
  uVar7 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  param_1[2] = uVar2;
  return;
}

