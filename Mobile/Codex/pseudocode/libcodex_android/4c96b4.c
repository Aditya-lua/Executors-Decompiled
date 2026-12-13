// function: FUN_004c96b4
// address: 0x4c96b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c96b4(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_30;
  undefined2 local_28;
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  local_28 = 0x93;
  local_30 = 0x46556805090a9844;
  if (*(int *)(param_1 + 0x20) == 0) {
    puVar1 = &local_30;
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  else {
    puVar1 = (undefined8 *)**(long **)(param_1 + 0x28);
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  if (lVar2 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}

