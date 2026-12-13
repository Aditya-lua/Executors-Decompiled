// function: FUN_004398d4
// address: 0x4398d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004398d4(long param_1,long *param_2)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0xf8))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x28))(*(undefined8 **)(param_1 + 0x28),param_2);
                    /* WARNING: Could not recover jumptable at 0x0043992c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x20))(*(undefined8 **)(param_1 + 0x20),param_2);
  return;
}

