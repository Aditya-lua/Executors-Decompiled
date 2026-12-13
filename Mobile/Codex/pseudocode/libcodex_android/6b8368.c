// function: FUN_006b8368
// address: 0x6b8368
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_006b8368(undefined8 param_1,long param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = *(int *)(param_2 + 8) - 0x1b;
  if (uVar1 < 0x37) {
    if ((1L << ((ulong)uVar1 & 0x3f) & 0x400000000c0fc0U) != 0) goto LAB_006b8394;
    if ((1L << ((ulong)uVar1 & 0x3f) & 0x3fU) != 0) {
      bVar2 = (param_3 & 0xff) == (uint)*(byte *)(param_2 + 0x10);
      if ((param_3 & 0xff) == (uint)*(byte *)(param_2 + 0xd)) {
        bVar2 = bVar2 + 1;
      }
      return bVar2;
    }
  }
  if (*(int *)(param_2 + 8) != 0xd) {
    bVar2 = FUN_005fb648();
    return bVar2 & 1;
  }
LAB_006b8394:
  bVar2 = (param_3 & 0xff) == *(uint *)(param_2 + 0xc) >> 0x18;
  if ((param_3 & 0xff) == (*(uint *)(param_2 + 0xc) >> 0x10 & 0xff)) {
    bVar2 = bVar2 + 1;
  }
  return bVar2;
}

