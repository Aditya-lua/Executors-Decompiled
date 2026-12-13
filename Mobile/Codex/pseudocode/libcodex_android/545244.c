// function: FUN_00545244
// address: 0x545244
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00545244(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (param_2 >= uVar1 && param_2 - uVar1 != 0) {
    FUN_00469514(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}

