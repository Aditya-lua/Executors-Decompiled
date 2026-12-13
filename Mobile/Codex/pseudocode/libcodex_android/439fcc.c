// function: FUN_00439fcc
// address: 0x439fcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00439fcc(long param_1,long *param_2)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x140))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
  (**(code **)**(undefined8 **)(param_1 + 0x28))(*(undefined8 **)(param_1 + 0x28),param_2);
                    /* WARNING: Could not recover jumptable at 0x0043a024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x30))(*(undefined8 **)(param_1 + 0x30),param_2);
  return;
}

