// function: FUN_00424344
// address: 0x424344
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424344(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = *(long *)(param_1 + 0x18) +
          (ulong)(*(uint *)(param_2 + 0x10) &
                 (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
  uVar2 = *(uint *)(lVar1 + 0x1c);
  while (((uVar2 & 0xf) != 5 || (*(long *)(lVar1 + 0x10) != param_2))) {
    if (uVar2 < 0x10) {
      return DAT_008822d0;
    }
    lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
    uVar2 = *(uint *)(lVar1 + 0x1c);
  }
  return lVar1;
}

