// function: FUN_0041da90
// address: 0x41da90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041da90(long param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  
  pbVar2 = (byte *)FUN_00420888(param_1,(-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 |
                                        (ulong)param_2 << 4) + 0x30,*(undefined1 *)(param_1 + 4),7,0
                               );
  bVar1 = *(byte *)(param_1 + 4);
  pbVar2[1] = 7;
  pbVar2[3] = 1;
  lVar3 = *(long *)(param_1 + 0x48);
  pbVar2[2] = bVar1;
  bVar1 = *(byte *)(lVar3 + 0x44);
  pbVar2[4] = 0;
  pbVar2[5] = 0x14;
  pbVar2[6] = (byte)param_2;
  pbVar2[0x20] = 0;
  pbVar2[0x21] = 0;
  pbVar2[0x22] = 0;
  pbVar2[0x23] = 0;
  pbVar2[0x24] = 0;
  pbVar2[0x25] = 0;
  pbVar2[0x26] = 0;
  pbVar2[0x27] = 0;
  pbVar2[0x28] = 0;
  pbVar2[0x29] = 0;
  pbVar2[0x2a] = 0;
  pbVar2[0x2b] = 0;
  pbVar2[0x2c] = 0;
  pbVar2[0x2d] = 0;
  pbVar2[0x2e] = 0;
  pbVar2[0x2f] = 0;
  *(undefined8 *)(pbVar2 + 0x10) = param_3;
  pbVar2[0x18] = 0;
  pbVar2[0x19] = 0;
  pbVar2[0x1a] = 0;
  pbVar2[0x1b] = 0;
  pbVar2[0x1c] = 0;
  pbVar2[0x1d] = 0;
  pbVar2[0x1e] = 0;
  pbVar2[0x1f] = 0;
  *pbVar2 = bVar1 & 3 | 0x80;
  return;
}

