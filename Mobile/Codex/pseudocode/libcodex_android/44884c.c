// function: FUN_0044884c
// address: 0x44884c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0044884c(int *param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *param_1 - 0x10e;
  bVar2 = uVar1 < 8;
  if (!bVar2) {
    uVar1 = 0;
  }
  return (ulong)CONCAT14(bVar2,uVar1);
}

