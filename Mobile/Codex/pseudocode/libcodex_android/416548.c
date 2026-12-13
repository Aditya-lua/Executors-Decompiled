// function: FUN_00416548
// address: 0x416548
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00416548(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined1 auStack_178 [24];
  undefined8 local_160;
  int local_154;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_0041adb0(param_1,param_2,&DAT_00151260,auStack_178);
  if ((iVar2 == 0) || (local_154 < 1)) {
    FUN_0041241c(param_1,1);
    FUN_00413d90(param_1,&DAT_0014dbe6,0);
  }
  else {
    FUN_004140e0(param_1,"%s:%d: ",local_160);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

