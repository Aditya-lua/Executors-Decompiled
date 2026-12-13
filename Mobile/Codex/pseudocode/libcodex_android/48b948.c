// function: FUN_0048b948
// address: 0x48b948
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048b948(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined1 param_5
                 ,undefined1 param_6,undefined8 param_7,undefined8 *param_8,undefined8 param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined **local_100;
  long lStack_f8;
  undefined8 local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined1 local_d8;
  undefined1 local_d7;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_100 = &PTR_FUN_0086c2f0;
  uStack_c8 = param_9;
  local_90 = 0;
  uStack_88 = param_10;
  local_a8 = *(long *)(param_1 + 0x28) == 0 && *(long *)(param_3 + 0x28) == 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c0 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_50 = 0x40;
  local_48 = param_11;
  uStack_40 = param_12;
  lStack_f8 = param_1;
  local_f0 = param_2;
  lStack_e8 = param_3;
  local_e0 = param_4;
  local_d8 = param_5;
  local_d7 = param_6;
  local_d0 = param_7;
                    /* try { // try from 0048b9e0 to 0048b9eb has its CatchHandler @ 0048ba18 */
  (**(code **)*param_8)(param_8,&local_100);
  FUN_0048ba44(&local_100);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

