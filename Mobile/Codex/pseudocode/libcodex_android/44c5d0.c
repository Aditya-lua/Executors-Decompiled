// function: FUN_0044c5d0
// address: 0x44c5d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0044c5d0(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x90) != param_2) {
    uVar1 = FUN_0045b30c();
    return uVar1;
  }
  if (((*(uint *)(param_1 + 0x94) != *(uint *)((long)param_3 + 4)) &&
      (*(int *)(param_1 + 0x98) != *(int *)(param_3 + 1))) &&
     (*(uint *)(param_1 + 0x14c) < *(uint *)((long)param_3 + 4))) {
    uVar1 = *param_3;
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_3 + 1);
    *(undefined8 *)(param_1 + 0x148) = uVar1;
  }
  FUN_00443ca4();
  return 1;
}

