// function: FUN_007282ac
// address: 0x7282ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_007282ac(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = param_5;
  local_38 = param_4;
  uStack_30 = param_3;
  if (param_1 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_0045d7fc();
    }
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_2,&uStack_30,&local_38,&local_40);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

