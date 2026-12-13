// function: FUN_0062be50
// address: 0x62be50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0062be50(byte *param_1,void *param_2,ulong param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  size_t __n;
  void *pvVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  bVar1 = *param_1;
  uVar6 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  if (uVar6 < param_3) {
    return 0;
  }
  if (param_3 != 0xffffffffffffffff) {
    pbVar5 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar5 = param_1 + 1;
    }
    iVar2 = memcmp(pbVar5 + (uVar6 - param_3),param_2,param_3);
    return (ulong)(iVar2 == 0);
  }
  auVar7 = FUN_00267f60();
  pbVar3 = auVar7._0_8_;
  bVar1 = *pbVar3;
  pbVar5 = *(byte **)(pbVar3 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar5 = pbVar3 + 1;
  }
  __n = strlen(auVar7._8_8_);
  if (__n != 0) {
    uVar6 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar6 = *(ulong *)(pbVar3 + 8);
    }
    if (param_3 < uVar6) {
      uVar6 = param_3 + 1;
    }
    while (uVar6 != 0) {
      pvVar4 = memchr(auVar7._8_8_,(uint)pbVar5[uVar6 - 1],__n);
      uVar6 = uVar6 - 1;
      if (pvVar4 != (void *)0x0) {
        return uVar6;
      }
    }
  }
  return 0xffffffffffffffff;
}

