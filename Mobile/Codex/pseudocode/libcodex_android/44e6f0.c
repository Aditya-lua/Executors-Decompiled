// function: FUN_0044e6f0
// address: 0x44e6f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044e6f0(long param_1,uint param_2,undefined8 param_3,uint param_4)

{
  undefined8 uVar1;
  
  if (*(uint *)(param_1 + 0x90) == (param_2 & 0xff)) {
    FUN_00443ca4();
    return 1;
  }
  FUN_00458104(param_1,param_2 & 0xff,param_3,0);
  uVar1 = FUN_0045b228(param_1,param_2,param_3,param_4 & 1);
  return uVar1;
}

