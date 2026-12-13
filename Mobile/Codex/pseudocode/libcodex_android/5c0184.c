// function: FUN_005c0184
// address: 0x5c0184
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005c0184(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = param_1 + 0x21;
  uVar2 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 0x30);
    uVar2 = *(ulong *)(param_1 + 0x28);
  }
  if (uVar2 != 0) {
    if (param_2 < uVar2) {
      uVar2 = param_2 + 1;
    }
    while (uVar3 = uVar2, uVar3 != 0) {
      uVar2 = uVar3 - 1;
      if (*(char *)(lVar1 + -1 + uVar3) == '\n') {
        return uVar3;
      }
    }
  }
  return 0;
}

