// function: FUN_0062beb0
// address: 0x62beb0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0062beb0(byte *param_1,char *param_2,ulong param_3)

{
  byte bVar1;
  size_t __n;
  void *pvVar2;
  byte *pbVar3;
  ulong uVar4;
  
  bVar1 = *param_1;
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  __n = strlen(param_2);
  if (__n != 0) {
    uVar4 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar4 = *(ulong *)(param_1 + 8);
    }
    if (param_3 < uVar4) {
      uVar4 = param_3 + 1;
    }
    while (uVar4 != 0) {
      pvVar2 = memchr(param_2,(uint)pbVar3[uVar4 - 1],__n);
      uVar4 = uVar4 - 1;
      if (pvVar2 != (void *)0x0) {
        return uVar4;
      }
    }
  }
  return 0xffffffffffffffff;
}

