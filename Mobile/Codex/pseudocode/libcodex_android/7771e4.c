// function: FUN_007771e4
// address: 0x7771e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007771e4(undefined8 param_1,long *param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                 undefined1 param_9,undefined1 param_10)

{
  long lVar1;
  undefined1 uStack0000000000000000;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_3c = param_7;
  uStack_38 = param_4;
  local_34 = param_3;
  local_30 = param_8;
  if (param_2 == (long *)0x0) {
    if (*(long *)(lVar1 + 0x28) == local_28) {
      FUN_0045d7fc();
    }
  }
  else {
    (**(code **)(*param_2 + 0x30))
              (param_1,param_2,&local_34,&uStack_38,param_5,param_6,&local_3c,&local_30,&param_9,
               &param_10);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

