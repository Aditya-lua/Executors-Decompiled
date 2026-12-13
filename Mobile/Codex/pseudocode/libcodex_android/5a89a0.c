// function: FUN_005a89a0
// address: 0x5a89a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a89a0(ulong *param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_4 != 0) {
    param_4 = param_4 << 3;
    uVar2 = *param_1;
    do {
      if (*param_2 < uVar2) {
        return;
      }
      uVar1 = FUN_005a20ac(*param_3,*param_2,1);
      uVar2 = *param_1;
      if (*param_1 <= uVar1) {
        uVar2 = uVar1;
      }
      param_4 = param_4 + -8;
      *param_1 = uVar2;
      param_3 = param_3 + 1;
    } while (param_4 != 0);
  }
  return;
}

