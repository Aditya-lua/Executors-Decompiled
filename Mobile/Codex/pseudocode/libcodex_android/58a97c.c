// function: FUN_0058a97c
// address: 0x58a97c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058a97c(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 4;
  if (param_2 >= uVar1 && param_2 - uVar1 != 0) {
    FUN_00467f90(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 0x10;
  }
  return;
}

