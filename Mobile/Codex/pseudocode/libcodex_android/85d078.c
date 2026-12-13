// function: FUN_0085d078
// address: 0x85d078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_0085d078(long *param_1,long param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))();
  uVar1 = 0xffffe66b;
  if (*(long *)(param_2 + 8) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}

