// function: FUN_006f5224
// address: 0x6f5224
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f5224(undefined4 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined2 local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined6 uStack_60;
  undefined2 uStack_5a;
  undefined6 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_120[0] = *param_1;
  uStack_110 = *(undefined8 *)(param_1 + 4);
  local_118 = *(undefined8 *)(param_1 + 2);
  local_108 = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  local_f0 = *(undefined8 *)(param_1 + 0xc);
  uStack_f8 = *(undefined8 *)(param_1 + 10);
  local_100 = *(undefined8 *)(param_1 + 8);
  local_e8 = param_1[0xe];
  uStack_d8 = *(undefined8 *)(param_1 + 0x12);
  local_e0 = *(undefined8 *)(param_1 + 0x10);
  local_d0 = *(undefined8 *)(param_1 + 0x14);
  uStack_c0 = *(undefined8 *)(param_1 + 0x18);
  local_c8 = *(undefined8 *)(param_1 + 0x16);
  local_b8 = *(undefined8 *)(param_1 + 0x1a);
  uStack_a0 = *(undefined8 *)(param_1 + 0x20);
  local_a8 = *(undefined8 *)(param_1 + 0x1e);
  local_b0 = *(undefined2 *)(param_1 + 0x1c);
  uStack_90 = *(undefined8 *)(param_1 + 0x24);
  local_98 = *(undefined8 *)(param_1 + 0x22);
  uStack_80 = *(undefined8 *)(param_1 + 0x28);
  local_88 = *(undefined8 *)(param_1 + 0x26);
  local_e4 = *(undefined2 *)(param_1 + 0xf);
  uStack_70 = *(undefined8 *)(param_1 + 0x2c);
  local_78 = *(undefined8 *)(param_1 + 0x2a);
  local_68 = *(undefined8 *)(param_1 + 0x2e);
  uStack_58 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + 0xc6) >> 0x10);
  uStack_60 = (undefined6)*(undefined8 *)(param_1 + 0x30);
  uStack_5a = (undefined2)((ulong)*(undefined8 *)(param_1 + 0x30) >> 0x30);
  uStack_48 = *(undefined8 *)(param_1 + 0x36);
  local_50 = *(undefined8 *)(param_1 + 0x34);
  local_40 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_005db5b4();
  FUN_005db5b4(param_2,local_120);
  FUN_00526810(local_120);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

