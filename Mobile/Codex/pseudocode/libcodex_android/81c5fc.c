// function: FUN_0081c5fc
// address: 0x81c5fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0081c5fc(byte *param_1,byte param_2,ulong param_3)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  
  pbVar1 = *(byte **)(param_1 + 0x10);
  uVar3 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
  }
  else {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      uVar3 = param_3 + 1;
    }
    while (uVar3 != 0) {
      lVar2 = uVar3 - 1;
      uVar3 = uVar3 - 1;
      if (pbVar1[lVar2] == param_2) {
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}

