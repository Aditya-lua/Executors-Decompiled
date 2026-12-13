// function: FUN_005231d8
// address: 0x5231d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005231d8(long param_1,int param_2,ulong *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar15;
  int *piVar14;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int local_d8 [2];
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  uint local_80;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  local_c0 = (void *)param_3[2];
  uStack_c8 = param_3[1];
  local_d0 = *param_3;
  *(undefined2 *)param_3 = 0;
  local_b8 = 0xffffffffffffffff;
  puVar4 = *(ulong **)(param_1 + 0x10);
  piVar12 = (int *)*puVar4;
  piVar5 = (int *)puVar4[1];
  local_d8[0] = param_2;
  uStack_b0 = param_4;
  uStack_ac = param_5;
  if ((ulong)(((long)piVar5 - (long)piVar12 >> 4) * -0x5555555555555555) <
      *(ulong *)(*(long *)(param_1 + 8) + 0x70)) {
    if (piVar5 < (int *)puVar4[2]) {
      *piVar5 = param_2;
      piVar12 = piVar5 + 0xc;
      *(void **)(piVar5 + 6) = local_c0;
      *(ulong *)(piVar5 + 4) = uStack_c8;
      *(ulong *)(piVar5 + 2) = local_d0;
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      local_d0 = 0;
      *(ulong *)(piVar5 + 10) = CONCAT44(param_5,param_4);
      piVar5[8] = -1;
      piVar5[9] = -1;
    }
    else {
      piVar12 = (int *)FUN_0051fa70(puVar4,local_d8);
    }
    puVar4[1] = (ulong)piVar12;
  }
  else {
    if ((param_2 == 2) && (piVar12 != piVar5)) {
      piVar14 = piVar12;
      do {
        piVar15 = piVar14 + 0xc;
        if (*piVar14 == 2) goto LAB_005236e4;
        piVar14 = piVar15;
      } while (piVar15 != piVar5);
      piVar5[-0xc] = 2;
      if ((*(ulong *)(piVar5 + -10) & 1) != 0) {
        free(*(void **)(piVar5 + -6));
      }
      *(void **)(piVar5 + -6) = local_c0;
      *(ulong *)(piVar5 + -8) = uStack_c8;
      *(ulong *)(piVar5 + -10) = local_d0;
      local_d0 = local_d0 & 0xffffffffffff0000;
      *(ulong *)(piVar5 + -2) = CONCAT44(uStack_ac,uStack_b0);
      *(undefined8 *)(piVar5 + -4) = local_b8;
      *(undefined1 *)(param_1 + 0xc9) = 1;
      goto LAB_00524338;
    }
LAB_005236e4:
    if (((piVar12 != piVar5) && ((*(byte *)(param_1 + 0xc9) & 1) == 0)) && (piVar5[-0xc] != 2)) {
      uVar22 = 0;
      uVar20 = 0x93ad20e9;
      uVar24 = 0x7b03ee4a;
      uVar26 = 0x76e3b376;
      uVar27 = 0xbbe22926;
      uVar25 = 0x4bee3988;
      uVar21 = 0x1238e50e;
      piVar5[-0xc] = 1;
      uVar13 = 0xc25665ba;
      uVar31 = 0x61707865;
      uVar29 = 0xb47ce992;
      uVar16 = 0x754a8186;
      uVar30 = 0x3320646e;
      uVar19 = 0x1e;
      uVar17 = 0xf4dac623;
      iVar11 = 10;
      uVar28 = 0x79622d32;
      uVar18 = 0x6b206574;
      do {
        uVar22 = uVar22 ^ uVar31 + uVar27;
        uVar29 = uVar29 ^ uVar30 + uVar25;
        uVar26 = uVar26 ^ uVar28 + uVar21;
        uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar19 = uVar19 ^ uVar18 + uVar20;
        uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar8 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar13 = uVar6 + uVar13;
        iVar11 = iVar11 + -1;
        uVar24 = uVar7 + uVar24;
        uVar16 = uVar8 + uVar16;
        uVar22 = uVar13 ^ uVar27;
        uVar29 = uVar24 ^ uVar25;
        uVar17 = uVar19 + uVar17;
        uVar26 = uVar16 ^ uVar21;
        uVar9 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar22 = uVar17 ^ uVar20;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar31 = uVar9 + uVar31 + uVar27;
        uVar30 = uVar29 + uVar30 + uVar25;
        uVar28 = uVar26 + uVar28 + uVar21;
        uVar18 = uVar22 + uVar18 + uVar20;
        uVar6 = uVar31 ^ uVar6;
        uVar7 = uVar30 ^ uVar7;
        uVar8 = uVar28 ^ uVar8;
        uVar25 = uVar6 >> 0x18 | uVar6 << 8;
        uVar19 = uVar18 ^ uVar19;
        uVar21 = uVar7 >> 0x18 | uVar7 << 8;
        uVar20 = uVar8 >> 0x18 | uVar8 << 8;
        uVar27 = uVar19 >> 0x18 | uVar19 << 8;
        uVar13 = uVar25 + uVar13;
        uVar24 = uVar21 + uVar24;
        uVar16 = uVar20 + uVar16;
        uVar9 = uVar13 ^ uVar9;
        uVar29 = uVar24 ^ uVar29;
        uVar17 = uVar27 + uVar17;
        uVar26 = uVar16 ^ uVar26;
        uVar22 = uVar17 ^ uVar22;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar19 = uVar9 >> 0x19 | uVar9 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar31 = uVar29 + uVar31;
        uVar30 = uVar26 + uVar30;
        uVar28 = uVar22 + uVar28;
        uVar18 = uVar18 + uVar19;
        uVar27 = uVar27 ^ uVar31;
        uVar25 = uVar30 ^ uVar25;
        uVar21 = uVar28 ^ uVar21;
        uVar20 = uVar18 ^ uVar20;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar16 = uVar27 + uVar16;
        uVar17 = uVar25 + uVar17;
        uVar13 = uVar21 + uVar13;
        uVar24 = uVar20 + uVar24;
        uVar29 = uVar16 ^ uVar29;
        uVar26 = uVar17 ^ uVar26;
        uVar22 = uVar13 ^ uVar22;
        uVar19 = uVar24 ^ uVar19;
        uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar7 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar8 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar31 = uVar6 + uVar31;
        uVar30 = uVar7 + uVar30;
        uVar28 = uVar8 + uVar28;
        uVar18 = uVar9 + uVar18;
        uVar27 = uVar31 ^ uVar27;
        uVar25 = uVar30 ^ uVar25;
        uVar21 = uVar28 ^ uVar21;
        uVar20 = uVar18 ^ uVar20;
        uVar19 = uVar27 >> 0x18 | uVar27 << 8;
        uVar22 = uVar25 >> 0x18 | uVar25 << 8;
        uVar29 = uVar21 >> 0x18 | uVar21 << 8;
        uVar26 = uVar20 >> 0x18 | uVar20 << 8;
        uVar16 = uVar19 + uVar16;
        uVar17 = uVar22 + uVar17;
        uVar13 = uVar29 + uVar13;
        uVar24 = uVar26 + uVar24;
        uVar6 = uVar16 ^ uVar6;
        uVar7 = uVar17 ^ uVar7;
        uVar8 = uVar13 ^ uVar8;
        uVar9 = uVar24 ^ uVar9;
        uVar25 = uVar6 >> 0x19 | uVar6 << 7;
        uVar21 = uVar7 >> 0x19 | uVar7 << 7;
        uVar20 = uVar8 >> 0x19 | uVar8 << 7;
        uVar27 = uVar9 >> 0x19 | uVar9 << 7;
      } while (iVar11 != 0);
      iVar11 = uVar30 + 0x3320646e;
      iVar1 = uVar25 + 0x4bee3988;
      iVar2 = uVar18 + 0x6b206574;
      iVar3 = uVar20 + 0x93ad20e9;
      local_a0 = CONCAT17((char)((uint)iVar11 >> 0x18),
                          CONCAT16((char)((uint)iVar11 >> 0x10),
                                   CONCAT15((char)((uint)iVar11 >> 8),
                                            CONCAT14((char)iVar11,uVar31 + 0x61707865)))) ^
                 0x6fd7b9d4e93ca35a;
      uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar28 + 0x79622d32)))) ^
                  0x869353e9196957e7;
      uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar27 + 0xbbe22926)))) ^
                  0xb43708e4067c191d;
      uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar21 + 0x1238e50e)))) ^
                  0xe6357e954fc62887;
      local_80 = uVar13 + 0xc25665ba & 0xffffff ^ 0xa5bf0;
                    /* try { // try from 005242f8 to 00524373 has its CatchHandler @ 00524388 */
      FUN_0024480c(piVar5 + -10,&local_a0);
      lVar23 = *(long *)(*(long *)(param_1 + 0x10) + 8);
      *(undefined4 *)(lVar23 + -8) = param_4;
      *(undefined4 *)(lVar23 + -4) = param_5;
    }
    *(undefined1 *)(param_1 + 0xc9) = 1;
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
LAB_00524338:
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

