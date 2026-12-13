// function: FUN_00498534
// address: 0x498534
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00498534(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = FUN_0043d8ec(param_2,&DAT_0014c3e2);
  if (local_50 != 0) {
    puVar2 = (undefined4 *)FUN_00498600(param_1,&local_50);
    *puVar2 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar3 = *param_3;
    while (lVar3 != 0) {
      param_3 = param_3 + 1;
      local_50 = FUN_0043d8ec(param_2);
      if (local_50 != 0) {
        puVar2 = (undefined4 *)FUN_00498600(param_1,&local_50);
        *puVar2 = 1;
      }
      lVar3 = *param_3;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

