// function: FUN_0081c2d4
// address: 0x81c2d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0081c2d4(byte *param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  byte bVar2;
  void *pvVar3;
  long lVar4;
  byte *pbVar5;
  
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 < param_3 || uVar1 - param_3 == 0) {
    return -1;
  }
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
  pvVar3 = memchr(pbVar5 + param_3,param_2 & 0xff,uVar1 - param_3);
  lVar4 = (long)pvVar3 - (long)pbVar5;
  if (pvVar3 == (void *)0x0) {
    lVar4 = -1;
  }
  return lVar4;
}

