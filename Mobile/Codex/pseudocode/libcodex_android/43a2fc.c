// function: FUN_0043a2fc
// address: 0x43a2fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043a2fc(long param_1,long *param_2)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x160))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0043a340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x38))(*(undefined8 **)(param_1 + 0x38),param_2);
  return;
}

