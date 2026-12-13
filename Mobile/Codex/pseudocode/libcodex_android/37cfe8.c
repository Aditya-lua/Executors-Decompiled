// function: FUN_0037cfe8
// address: 0x37cfe8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0037cfe8(byte *param_1,byte *param_2,ulong param_3)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  size_t __n;
  byte *pbVar5;
  long lVar6;
  
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  __n = strlen((char *)param_2);
  lVar6 = uVar1 - param_3;
  if (param_3 <= uVar1) {
    if (__n == 0) {
      return param_3;
    }
    if ((long)__n <= lVar6) {
      bVar3 = *param_2;
      pbVar5 = pbVar2 + param_3;
      do {
        pbVar5 = memchr(pbVar5,(uint)bVar3,(lVar6 - __n) + 1);
        if (pbVar5 == (byte *)0x0) {
          return 0xffffffffffffffff;
        }
        iVar4 = memcmp(pbVar5,param_2,__n);
        if (iVar4 == 0) {
          if (pbVar5 == pbVar2 + uVar1) {
            return 0xffffffffffffffff;
          }
          return (long)pbVar5 - (long)pbVar2;
        }
        pbVar5 = pbVar5 + 1;
        lVar6 = (long)(pbVar2 + uVar1) - (long)pbVar5;
      } while ((long)__n <= lVar6);
    }
  }
  return 0xffffffffffffffff;
}

