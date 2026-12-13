// function: FUN_0062ee40
// address: 0x62ee40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0062ee40(undefined8 param_1,undefined8 param_2,int *param_3)

{
  ulong uVar1;
  short *psVar2;
  byte bVar3;
  long lVar4;
  int local_120 [2];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  int local_e8;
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
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*param_3 == 7) {
    bVar3 = *(byte *)(param_3 + 8);
    uVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 10);
    }
    if (uVar1 == 3) {
      psVar2 = (short *)((long)param_3 + 0x21);
      if ((bVar3 & 1) != 0) {
        psVar2 = *(short **)(param_3 + 0xc);
      }
      if ((*psVar2 == 0x6f6e && (char)psVar2[1] == 't') && (*(long *)(param_3 + 0x26) != 0)) {
        if (*(long *)(lVar4 + 0x28) == local_38) {
          FUN_005dad10(param_1,*(long *)(param_3 + 0x26));
          return;
        }
        goto LAB_0062f014;
      }
    }
  }
  local_108 = *(undefined8 *)(param_3 + 6);
  uStack_110 = *(undefined8 *)(param_3 + 4);
  local_118 = *(undefined8 *)(param_3 + 2);
  local_e4 = (undefined2)param_3[0xf];
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  local_f0 = *(undefined8 *)(param_3 + 0xc);
  uStack_f8 = *(undefined8 *)(param_3 + 10);
  local_100 = *(undefined8 *)(param_3 + 8);
  local_e8 = param_3[0xe];
  uStack_d8 = *(undefined8 *)(param_3 + 0x12);
  local_e0 = *(undefined8 *)(param_3 + 0x10);
  local_d0 = *(undefined8 *)(param_3 + 0x14);
  uStack_c0 = *(undefined8 *)(param_3 + 0x18);
  local_c8 = *(undefined8 *)(param_3 + 0x16);
  local_b8 = *(undefined8 *)(param_3 + 0x1a);
  uStack_a0 = *(undefined8 *)(param_3 + 0x20);
  local_a8 = *(undefined8 *)(param_3 + 0x1e);
  local_b0 = (undefined2)param_3[0x1c];
  uStack_90 = *(undefined8 *)(param_3 + 0x24);
  local_98 = *(undefined8 *)(param_3 + 0x22);
  uStack_80 = *(undefined8 *)(param_3 + 0x28);
  local_88 = *(undefined8 *)(param_3 + 0x26);
  uStack_70 = *(undefined8 *)(param_3 + 0x2c);
  local_78 = *(undefined8 *)(param_3 + 0x2a);
  uStack_58 = (undefined6)((ulong)*(undefined8 *)((long)param_3 + 0xc6) >> 0x10);
  local_68 = *(undefined8 *)(param_3 + 0x2e);
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  uStack_60 = (undefined6)*(undefined8 *)(param_3 + 0x30);
  uStack_5a = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x30) >> 0x30);
  uStack_48 = *(undefined8 *)(param_3 + 0x36);
  local_50 = *(undefined8 *)(param_3 + 0x34);
  local_40 = *(undefined8 *)(param_3 + 0x38);
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_3[0x18] = 0;
  param_3[0x19] = 0;
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_3[0x1e] = 0;
  param_3[0x1f] = 0;
  param_3[0x20] = 0;
  param_3[0x21] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_3[0x2c] = 0;
  param_3[0x2d] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  param_3[0x38] = 0;
  param_3[0x39] = 0;
  local_120[0] = *param_3;
                    /* try { // try from 0062ef84 to 0062ef8b has its CatchHandler @ 0062efec */
  FUN_0062bfdc(param_2,local_120);
  FUN_00526810(local_120);
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
LAB_0062f014:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

