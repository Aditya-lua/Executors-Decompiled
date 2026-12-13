// function: FUN_0043a078
// address: 0x43a078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043a078(long param_1,long *param_2)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x148))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x20))(*(undefined8 **)(param_1 + 0x20),param_2);
                    /* WARNING: Could not recover jumptable at 0x0043a0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x28))(*(undefined8 **)(param_1 + 0x28),param_2);
  return;
}

