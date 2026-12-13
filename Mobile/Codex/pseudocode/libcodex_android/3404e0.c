// function: FUN_003404e0
// address: 0x3404e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003404e0(byte *param_1,long param_2,int param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  long lVar3;
  int local_14;
  
  puVar2 = (undefined8 *)FUN_00860984(0x50);
  lVar3 = 0;
  param_1[8] = 0x4d;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0] = 0x51;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined8 **)(param_1 + 0x10) = puVar2;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  *(undefined8 *)((long)puVar2 + 0x46) = 0;
  *(undefined8 *)((long)puVar2 + 0x3e) = 0;
  local_14 = param_3;
  do {
    local_14 = local_14 * 0x19660d + 0x3c6ef35f;
    pbVar1 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    pbVar1[lVar3] = *(byte *)(param_2 + lVar3) ^ (byte)((uint)local_14 >> 0x18);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x4d);
  return;
}

