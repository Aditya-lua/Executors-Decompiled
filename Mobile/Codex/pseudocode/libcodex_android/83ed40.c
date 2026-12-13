// function: FUN_0083ed40
// address: 0x83ed40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0083ed40(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x20);
  lVar1 = lVar2 + 0x31;
  if ((*(byte *)(lVar2 + 0x30) & 1) != 0) {
    lVar1 = *(long *)(lVar2 + 0x40);
  }
  return lVar1;
}

