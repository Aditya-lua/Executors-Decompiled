// function: FUN_00266554
// address: 0x266554
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00266554(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = FUN_00266038();
  if (iVar1 == 2) {
    uVar2 = FUN_004122f0(param_1);
    return uVar2;
  }
  FUN_004157a4(param_1,0,0xffffffff);
  iVar1 = FUN_004127cc(param_1);
  return (ulong)(iVar1 - 1);
}

