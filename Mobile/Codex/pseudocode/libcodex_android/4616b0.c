// function: FUN_004616b0
// address: 0x4616b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004616b0(undefined8 param_1,ulong param_2)

{
  long lVar1;
  undefined4 local_78 [2];
  ulong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0;
  uStack_40 = 0;
  local_50 = 1;
  uStack_48 = param_2 & 0xff;
  local_78[0] = 1;
  local_70 = param_2 & 1;
  local_30 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  FUN_00461248(param_1,local_78,&local_50);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

