// function: FUN_006f3358
// address: 0x6f3358
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f3358(undefined8 param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_218 [2];
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined2 local_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined2 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined4 local_130 [2];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined2 local_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined2 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_2;
  FUN_006407ac(local_130,uVar1,*(undefined8 *)(param_2[1] + param_3 * 8),param_2[2],0);
  uVar4 = uStack_120;
  uVar3 = local_128;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 006f349c to 006f34a7 has its CatchHandler @ 006f34d8 */
    FUN_005dad10(param_1,local_130);
  }
  else {
    local_128 = 0;
    uStack_120 = 0;
    local_218[0] = local_130[0];
    uStack_208 = uVar4;
    local_210 = uVar3;
    local_200 = local_118;
    uStack_1f0 = uStack_108;
    local_1f8 = local_110;
    local_1dc = local_f4;
    uStack_1d0 = uStack_e8;
    local_1d8 = local_f0;
    local_1c8 = local_e0;
    uStack_1b8 = uStack_d0;
    local_1c0 = local_d8;
    local_1e8 = local_100;
    uStack_198 = uStack_b0;
    local_1a0 = local_b8;
    local_1a8 = local_c0;
    uStack_188 = uStack_a0;
    local_190 = local_a8;
    local_1e0 = local_f8;
    uStack_178 = uStack_90;
    local_180 = local_98;
    uStack_168 = uStack_80;
    local_170 = local_88;
    local_118 = 0;
    local_110 = 0;
    local_160 = local_78;
    uStack_108 = 0;
    local_100 = 0;
    local_f0 = 0;
    uStack_e8 = 0;
    local_1b0 = local_c8;
    local_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    uStack_140 = uStack_58;
    local_148 = local_60;
    local_138 = local_50;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
                    /* try { // try from 006f3480 to 006f348f has its CatchHandler @ 006f34e0 */
    FUN_0062ee40(param_1,uVar1,local_218);
    FUN_00526810(local_218);
  }
  FUN_00526810(local_130);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

