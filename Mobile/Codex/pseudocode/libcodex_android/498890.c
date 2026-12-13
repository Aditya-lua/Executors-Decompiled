// function: FUN_00498890
// address: 0x498890
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00498890(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 *local_68;
  ulong local_60;
  undefined1 auStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_90 = &PTR_LAB_0086cbd0;
  uStack_78 = 0;
  local_60 = 0x400000000;
  local_70 = 0;
  uStack_88 = param_1;
  local_80 = param_2;
  local_68 = auStack_58;
                    /* try { // try from 004988e4 to 004988ef has its CatchHandler @ 00498934 */
  (**(code **)*param_3)(param_3,&local_90);
  local_90 = &PTR_LAB_0086cbd0;
  if ((int)local_60 != 0) {
    local_60 = local_60 & 0xffffffff00000000;
  }
  if (local_68 != auStack_58) {
    free(local_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

