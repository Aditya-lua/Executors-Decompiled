// function: FUN_0083f874
// address: 0x83f874
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0083f874(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  ulong local_30;
  undefined8 uStack_28;
  
  uVar1 = *param_2;
  uStack_28 = FUN_0081d71c();
  local_30 = (ulong)uVar1;
  uVar1 = FUN_0083f774(param_1,&local_30);
  return uVar1 & 1;
}

