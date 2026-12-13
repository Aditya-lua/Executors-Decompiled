// function: FUN_00498754
// address: 0x498754
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00498754(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5)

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
  local_60 = 0x400000000;
  uStack_88 = param_1;
  local_80 = param_2;
  uStack_78 = param_3;
  local_70 = param_4;
  local_68 = auStack_58;
                    /* try { // try from 004987a8 to 004987b3 has its CatchHandler @ 004987f8 */
  (**(code **)*param_5)(param_5,&local_90);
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

