// function: FUN_004a0094
// address: 0x4a0094
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004a0094(undefined4 param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong local_88;
  long local_80;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_80 = *(long *)(lVar9 + 0x28);
  if ((1L << (param_2 & 0x3f) & 0xcc10002c864U) == 0) {
    uVar15 = 0;
    uVar19 = 0x7b03ee4a;
    uVar28 = 0x3320646e;
    uVar22 = 0x754a8186;
    uVar29 = 0x61707865;
    uVar14 = 0xc25665ba;
    uVar27 = 0xa7a0c900;
    uVar11 = 0xf4dac623;
    uVar26 = 0xbbe22926;
    uVar24 = 0x4bee3988;
    uVar20 = 0x1238e50e;
    iVar17 = 10;
    uVar25 = 0xc3144565;
    uVar13 = 0x93ad20e9;
    uVar23 = 7;
    uVar21 = 0x79622d32;
    uVar12 = 0x6b206574;
    do {
      uVar15 = uVar15 ^ uVar29 + uVar26;
      uVar27 = uVar27 ^ uVar28 + uVar24;
      uVar25 = uVar25 ^ uVar21 + uVar20;
      uVar5 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar23 = uVar23 ^ uVar12 + uVar13;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar7 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar14 = uVar5 + uVar14;
      iVar17 = iVar17 + -1;
      uVar19 = uVar6 + uVar19;
      uVar22 = uVar7 + uVar22;
      uVar15 = uVar14 ^ uVar26;
      uVar27 = uVar19 ^ uVar24;
      uVar25 = uVar22 ^ uVar20;
      uVar11 = uVar23 + uVar11;
      uVar8 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar15 = uVar11 ^ uVar13;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar29 = uVar8 + uVar29 + uVar26;
      uVar28 = uVar27 + uVar28 + uVar24;
      uVar21 = uVar25 + uVar21 + uVar20;
      uVar12 = uVar15 + uVar12 + uVar13;
      uVar5 = uVar29 ^ uVar5;
      uVar6 = uVar28 ^ uVar6;
      uVar7 = uVar21 ^ uVar7;
      uVar24 = uVar5 >> 0x18 | uVar5 << 8;
      uVar23 = uVar12 ^ uVar23;
      uVar13 = uVar6 >> 0x18 | uVar6 << 8;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar20 = uVar23 >> 0x18 | uVar23 << 8;
      uVar14 = uVar24 + uVar14;
      uVar19 = uVar13 + uVar19;
      uVar22 = uVar26 + uVar22;
      uVar8 = uVar14 ^ uVar8;
      uVar27 = uVar19 ^ uVar27;
      uVar25 = uVar22 ^ uVar25;
      uVar11 = uVar20 + uVar11;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar15 = uVar11 ^ uVar15;
      uVar23 = uVar8 >> 0x19 | uVar8 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar25 + uVar28;
      uVar21 = uVar15 + uVar21;
      uVar12 = uVar12 + uVar23;
      uVar20 = uVar20 ^ uVar29;
      uVar24 = uVar28 ^ uVar24;
      uVar13 = uVar21 ^ uVar13;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar26 = uVar12 ^ uVar26;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar22 = uVar20 + uVar22;
      uVar11 = uVar24 + uVar11;
      uVar14 = uVar13 + uVar14;
      uVar27 = uVar22 ^ uVar27;
      uVar25 = uVar11 ^ uVar25;
      uVar19 = uVar26 + uVar19;
      uVar15 = uVar14 ^ uVar15;
      uVar5 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar23 = uVar19 ^ uVar23;
      uVar7 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar8 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar29 = uVar5 + uVar29;
      uVar28 = uVar6 + uVar28;
      uVar21 = uVar7 + uVar21;
      uVar12 = uVar8 + uVar12;
      uVar20 = uVar29 ^ uVar20;
      uVar24 = uVar28 ^ uVar24;
      uVar13 = uVar21 ^ uVar13;
      uVar23 = uVar20 >> 0x18 | uVar20 << 8;
      uVar26 = uVar12 ^ uVar26;
      uVar15 = uVar24 >> 0x18 | uVar24 << 8;
      uVar27 = uVar13 >> 0x18 | uVar13 << 8;
      uVar25 = uVar26 >> 0x18 | uVar26 << 8;
      uVar22 = uVar23 + uVar22;
      uVar11 = uVar15 + uVar11;
      uVar14 = uVar27 + uVar14;
      uVar5 = uVar22 ^ uVar5;
      uVar6 = uVar11 ^ uVar6;
      uVar19 = uVar25 + uVar19;
      uVar7 = uVar14 ^ uVar7;
      uVar20 = uVar6 >> 0x19 | uVar6 << 7;
      uVar8 = uVar19 ^ uVar8;
      uVar24 = uVar5 >> 0x19 | uVar5 << 7;
      uVar13 = uVar7 >> 0x19 | uVar7 << 7;
      uVar26 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar24 + 0x4bee3988;
    iVar16 = uVar28 + 0x3320646e;
    iVar2 = uVar22 + 0x754a8186;
    auVar30[4] = (char)iVar2;
    auVar30._0_4_ = iVar2;
    auVar30[5] = (char)((uint)iVar2 >> 8);
    auVar30[6] = (char)((uint)iVar2 >> 0x10);
    auVar30[7] = (char)((uint)iVar2 >> 0x18);
    auVar30._8_4_ = iVar2;
    auVar30._12_4_ = iVar2;
    auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar19 + 0x7b03ee4a;
    iVar4 = uVar12 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar14 + 0xc25665ba)))) ^
               0x51f828e94ac70915;
    iVar3 = uVar13 + 0x93ad20e9;
    local_b0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                        CONCAT16((char)((uint)iVar16 >> 0x10),
                                 CONCAT15((char)((uint)iVar16 >> 8),
                                          CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
               0xf771ca36e3a295b1;
    uStack_a8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar21 + 0x79622d32)))) ^
                0x310075973ba8a75c;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar20 + 0x1238e50e)))) ^
                0x21a06e09b1217eef;
    local_a0 = CONCAT17((char)((uint)iVar17 >> 0x18),
                        CONCAT16((char)((uint)iVar17 >> 0x10),
                                 CONCAT15((char)((uint)iVar17 >> 8),
                                          CONCAT14((char)iVar17,uVar26 + 0xbbe22926)))) ^
               0x8af8c2201bc5ab81;
    local_88 = (ulong)(CONCAT34((int3)uVar11 + -0x2539dd,
                                CONCAT13(auVar30[4],CONCAT12(auVar30[0],(short)iVar2))) ^
                      0xc5b16300000000) ^ 0x22efeee7;
    FUN_0049e0c0(&local_b0);
  }
  else {
    uVar20 = *(uint *)(&DAT_0017208c + (long)(int)param_2 * 4);
    iVar17 = *(int *)(DAT_008833b0 + 0x1f88);
    lVar1 = DAT_008833b0 + 0xc88;
    uVar31 = *(undefined8 *)(lVar1 + (ulong)(uVar20 >> 0x10));
    if (iVar17 == *(int *)(DAT_008833b0 + 0x1f8c)) {
      if (iVar17 == 0) {
        iVar16 = 8;
      }
      else {
        iVar16 = iVar17 + iVar17 / 2;
      }
      if (iVar16 <= iVar17 + 1) {
        iVar16 = iVar17 + 1;
      }
      FUN_004cae58(DAT_008833b0 + 0x1f88,iVar16);
      iVar17 = *(int *)(lVar10 + 0x1f88);
    }
    piVar18 = (int *)(*(long *)(lVar10 + 0x1f90) + (long)iVar17 * 0xc);
    *piVar18 = (int)param_2;
    *(undefined8 *)(piVar18 + 1) = uVar31;
    iVar17 = *(int *)(lVar10 + 0x1f88);
    *(undefined4 *)(lVar1 + (ulong)(uVar20 >> 0x10)) = param_1;
    *(int *)(lVar10 + 0x1f88) = iVar17 + 1;
  }
  if (*(long *)(lVar9 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

