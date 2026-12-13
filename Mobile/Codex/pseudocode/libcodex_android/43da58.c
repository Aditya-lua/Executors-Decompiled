// function: FUN_0043da58
// address: 0x43da58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043da58(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_40 = (undefined4)param_5;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = local_40;
  *(int *)(param_1 + 3) = -(int)((ulong)param_5 >> 0x20);
  local_48 = param_5;
  FUN_0043c2fc(param_1 + 4,&local_48,0);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_4;
  *(undefined2 *)(param_1 + 0xb) = 0x100;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

