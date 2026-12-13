// function: FUN_007e96d8
// address: 0x7e96d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007e96d8(undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  bool bVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  bVar2 = (*param_2 & 1) != 0;
  uVar1 = (ulong)(*param_2 >> 1);
  if (bVar2) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0) {
    pbVar3 = *(byte **)(param_2 + 0x10);
    if (!bVar2) {
      pbVar3 = param_2 + 1;
    }
    if (*pbVar3 - 0x61 < 0x1a) {
      *pbVar3 = *pbVar3 - 0x20;
    }
  }
  uVar6 = *(undefined8 *)(param_2 + 8);
  uVar5 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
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
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[2] = uVar4;
  return;
}

