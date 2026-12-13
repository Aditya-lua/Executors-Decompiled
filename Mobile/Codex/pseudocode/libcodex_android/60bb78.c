// function: FUN_0060bb78
// address: 0x60bb78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0060bb78(long param_1,byte *param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  uVar2 = 0;
  if (uVar1 <= *(ulong *)(param_1 + 0x60)) {
    uVar2 = *(ulong *)(param_1 + 0x60) - uVar1;
  }
  if (param_4 <= uVar2) {
    FUN_0081c200(param_2,param_3,param_4);
  }
  return param_4 <= uVar2;
}

