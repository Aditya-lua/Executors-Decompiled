// function: FUN_002f4750
// address: 0x2f4750
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002f4750(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  long lVar1;
  void *local_c0;
  void *pvStack_b8;
  undefined8 local_b0;
  undefined1 uStack_a8;
  undefined7 local_a7;
  undefined1 uStack_a0;
  undefined8 uStack_9f;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68;
  undefined1 local_60;
  undefined8 local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(uint *)(param_1 + 3) = param_5;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x41) = 0;
  *(undefined8 *)((long)param_1 + 0x39) = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  pvStack_b8 = (void *)0x0;
  local_c0 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_9f = 0;
  local_a7 = 0;
  uStack_a0 = 0;
                    /* try { // try from 002f47e0 to 002f4803 has its CatchHandler @ 002f4844 */
  FUN_002f1d04(param_4,param_2,param_3,&local_c0);
  FUN_002f4ec0(param_1 + 4,param_2,param_3,&local_c0,param_5 >> 0xb & 1);
  if (local_c0 != (void *)0x0) {
    pvStack_b8 = local_c0;
    free(local_c0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

