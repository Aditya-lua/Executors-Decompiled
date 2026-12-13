// function: FUN_007fec34
// address: 0x7fec34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_007fec34(undefined8 param_1,long param_2)

{
  long lVar1;
  
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 8) == DAT_00880d88) || (*(int *)(param_2 + 8) == DAT_00880d78)) {
      lVar1 = FUN_0043849c(param_1,0x28);
      FUN_004386b4(lVar1,param_2 + 0xc,param_2);
      return lVar1;
    }
  }
  return param_2;
}

