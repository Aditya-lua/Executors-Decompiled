// function: FUN_0078e5a4
// address: 0x78e5a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_0078e5a4(long *param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  undefined8 uVar10;
  byte *pbVar12;
  byte *pbVar11;
  long local_220;
  long lStack_218;
  long lStack_210;
  long lStack_208;
  undefined4 local_200;
  long *local_1f8;
  long *plStack_1f0;
  long *local_1e8;
  long *plStack_1e0;
  long *local_1d8;
  long *plStack_1d0;
  long *local_1c8;
  long lStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined2 local_a0;
  undefined8 local_9c;
  undefined8 uStack_94;
  undefined8 uStack_8c;
  undefined8 uStack_84;
  undefined4 local_7c;
  undefined8 local_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_1f8 = param_1 + 0x12;
  local_68 = *(long *)(lVar5 + 0x28);
  plStack_1f0 = param_1 + 0x15;
  local_1e8 = param_1 + 0x33;
  plStack_1e0 = param_1 + 0x36;
  lStack_218 = param_1[1];
  local_220 = *param_1;
  lStack_208 = param_1[3];
  lStack_210 = param_1[2];
  local_200 = (undefined4)param_1[4];
  plStack_1d0 = param_1 + 8;
  lStack_1c0 = param_1[0x11];
  lVar2 = *param_2;
  lVar3 = param_2[1];
  lVar6 = param_2[4];
  local_1d8 = param_1 + 0x39;
  local_1c8 = param_1 + 0x3c;
  uVar10 = *(undefined8 *)(param_2[5] + 8);
  uVar4 = *(undefined1 *)(param_2[5] + 0x10);
  uStack_1b0 = 0;
  local_1b8 = 0;
  uStack_1a0 = 0;
  local_1a8 = 0;
  uStack_190 = 0;
  local_198 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  local_188 = 0;
  local_c0 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_b8 = 0;
  local_a0 = 0;
  local_7c = 0;
  local_78 = 0x1000000020;
                    /* try { // try from 0078e684 to 0078e68b has its CatchHandler @ 0078e794 */
  uVar7 = FUN_0078e7bc(&local_220);
  lVar8 = param_2[5];
  if ((uVar7 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x10) & 1) == 0) {
      pbVar12 = (byte *)param_2[1];
      if ((ulong)(lVar3 - lVar2) < (ulong)((long)pbVar12 - *param_2)) {
        pbVar1 = (byte *)(*param_2 + (lVar3 - lVar2));
        if (pbVar1 != pbVar12) {
          do {
            pbVar11 = pbVar12 + -0x18;
            if ((*pbVar11 & 1) != 0) {
              free(*(void **)(pbVar12 + -8));
            }
            pbVar12 = pbVar11;
          } while (pbVar11 != pbVar1);
          lVar8 = param_2[5];
        }
        param_2[1] = (long)pbVar1;
      }
      bVar9 = 0;
      *(char *)(param_2 + 4) = (char)lVar6;
      *(undefined8 *)(lVar8 + 8) = uVar10;
      *(undefined1 *)(lVar8 + 0x10) = uVar4;
      FUN_00793b70(&local_220);
      if (*(long *)(lVar5 + 0x28) == local_68) goto LAB_0078e770;
      goto LAB_0078e7b8;
    }
  }
  else if (((*(byte *)(lVar8 + 0x10) & 1) == 0) && ((*(byte *)(*param_1 + 200) & 1) == 0)) {
    bVar9 = *(byte *)(*param_1 + 0xd8) ^ 1;
    FUN_00793b70(&local_220);
    if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_0078e7b8;
    goto LAB_0078e770;
  }
  bVar9 = 0;
  FUN_00793b70(&local_220);
  if (*(long *)(lVar5 + 0x28) == local_68) {
LAB_0078e770:
    return bVar9 & 1;
  }
LAB_0078e7b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

