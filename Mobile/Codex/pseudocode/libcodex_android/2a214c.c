// function: FUN_002a214c
// address: 0x2a214c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a214c(byte *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *param_1 = 0x1e;
  pbVar7 = param_1 + 1;
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  iVar2 = param_3 * 0x19660d + 0x3c6ef35f;
  iVar3 = iVar2 * 0x19660d + 0x3c6ef35f;
  iVar4 = iVar3 * 0x19660d + 0x3c6ef35f;
  iVar5 = iVar4 * 0x19660d + 0x3c6ef35f;
  uVar6 = *param_2;
  *(uint *)pbVar7 =
       CONCAT13((byte)((uint)uVar6 >> 0x18) ^ (byte)((uint)iVar5 >> 0x18),
                CONCAT12((byte)((uint)uVar6 >> 0x10) ^ (byte)((uint)iVar4 >> 0x18),
                         CONCAT11((byte)((uint)uVar6 >> 8) ^ (byte)((uint)iVar3 >> 0x18),
                                  (byte)uVar6 ^ (byte)((uint)iVar2 >> 0x18))));
  iVar2 = iVar5 * 0x19660d + 0x3c6ef35f;
  param_1[5] = *(byte *)(param_2 + 1) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  param_1[6] = *(byte *)((long)param_2 + 5) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  param_1[7] = *(byte *)((long)param_2 + 6) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[7] = *(byte *)((long)param_2 + 7) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[8] = *(byte *)(param_2 + 2) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[9] = *(byte *)((long)param_2 + 9) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[10] = *(byte *)((long)param_2 + 10) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[0xb] = *(byte *)((long)param_2 + 0xb) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[0xc] = *(byte *)(param_2 + 3) ^ (byte)((uint)iVar2 >> 0x18);
  iVar2 = iVar2 * 0x19660d + 0x3c6ef35f;
  pbVar1 = pbVar7;
  if ((*param_1 & 1) != 0) {
    pbVar1 = *(byte **)(param_1 + 0x10);
  }
  pbVar1[0xd] = *(byte *)((long)param_2 + 0xd) ^ (byte)((uint)iVar2 >> 0x18);
  if ((*param_1 & 1) != 0) {
    pbVar7 = *(byte **)(param_1 + 0x10);
  }
  pbVar7[0xe] = *(byte *)((long)param_2 + 0xe) ^
                (byte)((uint)(iVar2 * 0x19660d + 0x3c6ef35f) >> 0x18);
  return;
}

