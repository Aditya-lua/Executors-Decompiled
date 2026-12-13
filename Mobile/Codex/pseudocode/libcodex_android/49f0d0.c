// function: FUN_0049f0d0
// address: 0x49f0d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049f0d0(undefined4 param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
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
  uint uVar30;
  undefined1 auVar31 [16];
  int iVar32;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  undefined8 local_88;
  long local_80;
  
  lVar11 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  if ((1L << (param_2 & 0x3f) & 0x33efffd379bU) == 0) {
    uVar16 = 0;
    uVar15 = 0xc25665ba;
    uVar30 = 0x7b03ee4a;
    uVar22 = 0x754a8186;
    uVar12 = 0xf4dac623;
    uVar26 = 0xbbe22926;
    uVar24 = 0x4bee3988;
    uVar20 = 0x1238e50e;
    uVar14 = 0x93ad20e9;
    uVar23 = 7;
    uVar25 = 0xc3144565;
    uVar27 = 0xa7a0c900;
    iVar18 = 10;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar21 = 0x79622d32;
    uVar13 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar29 + uVar26;
      uVar27 = uVar27 ^ uVar28 + uVar24;
      uVar25 = uVar25 ^ uVar21 + uVar20;
      uVar6 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar23 = uVar23 ^ uVar13 + uVar14;
      uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar15 = uVar6 + uVar15;
      iVar18 = iVar18 + -1;
      uVar30 = uVar7 + uVar30;
      uVar22 = uVar8 + uVar22;
      uVar16 = uVar15 ^ uVar26;
      uVar27 = uVar30 ^ uVar24;
      uVar25 = uVar22 ^ uVar20;
      uVar12 = uVar23 + uVar12;
      uVar9 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar16 = uVar12 ^ uVar14;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar29 = uVar9 + uVar29 + uVar26;
      uVar28 = uVar27 + uVar28 + uVar24;
      uVar21 = uVar25 + uVar21 + uVar20;
      uVar13 = uVar16 + uVar13 + uVar14;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar21 ^ uVar8;
      uVar20 = uVar6 >> 0x18 | uVar6 << 8;
      uVar23 = uVar13 ^ uVar23;
      uVar14 = uVar7 >> 0x18 | uVar7 << 8;
      uVar26 = uVar8 >> 0x18 | uVar8 << 8;
      uVar24 = uVar23 >> 0x18 | uVar23 << 8;
      uVar15 = uVar20 + uVar15;
      uVar30 = uVar14 + uVar30;
      uVar22 = uVar26 + uVar22;
      uVar9 = uVar15 ^ uVar9;
      uVar27 = uVar30 ^ uVar27;
      uVar25 = uVar22 ^ uVar25;
      uVar12 = uVar24 + uVar12;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar16 = uVar12 ^ uVar16;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar25 + uVar28;
      uVar21 = uVar16 + uVar21;
      uVar13 = uVar13 + uVar23;
      uVar24 = uVar24 ^ uVar29;
      uVar20 = uVar28 ^ uVar20;
      uVar14 = uVar21 ^ uVar14;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar26 = uVar13 ^ uVar26;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar22 = uVar24 + uVar22;
      uVar12 = uVar20 + uVar12;
      uVar15 = uVar14 + uVar15;
      uVar27 = uVar22 ^ uVar27;
      uVar25 = uVar12 ^ uVar25;
      uVar30 = uVar26 + uVar30;
      uVar16 = uVar15 ^ uVar16;
      uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar23 = uVar30 ^ uVar23;
      uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar8 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar9 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar29 = uVar6 + uVar29;
      uVar28 = uVar7 + uVar28;
      uVar21 = uVar8 + uVar21;
      uVar13 = uVar9 + uVar13;
      uVar24 = uVar29 ^ uVar24;
      uVar20 = uVar28 ^ uVar20;
      uVar14 = uVar21 ^ uVar14;
      uVar23 = uVar24 >> 0x18 | uVar24 << 8;
      uVar26 = uVar13 ^ uVar26;
      uVar16 = uVar20 >> 0x18 | uVar20 << 8;
      uVar27 = uVar14 >> 0x18 | uVar14 << 8;
      uVar25 = uVar26 >> 0x18 | uVar26 << 8;
      uVar22 = uVar23 + uVar22;
      uVar12 = uVar16 + uVar12;
      uVar15 = uVar27 + uVar15;
      uVar6 = uVar22 ^ uVar6;
      uVar30 = uVar25 + uVar30;
      uVar7 = uVar12 ^ uVar7;
      uVar8 = uVar15 ^ uVar8;
      uVar24 = uVar6 >> 0x19 | uVar6 << 7;
      uVar9 = uVar30 ^ uVar9;
      uVar20 = uVar7 >> 0x19 | uVar7 << 7;
      uVar14 = uVar8 >> 0x19 | uVar8 << 7;
      uVar26 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar18 != 0);
    iVar18 = uVar24 + 0x4bee3988;
    iVar32 = uVar28 + 0x3320646e;
    iVar17 = uVar22 + 0x754a8186;
    auVar31[4] = (char)iVar17;
    auVar31._0_4_ = iVar17;
    auVar31[5] = (char)((uint)iVar17 >> 8);
    auVar31[6] = (char)((uint)iVar17 >> 0x10);
    auVar31[7] = (char)((uint)iVar17 >> 0x18);
    auVar31._8_4_ = iVar17;
    auVar31._12_4_ = iVar17;
    auVar31 = NEON_ushl(auVar31,ZEXT816(0xffffffe8fffffff0),4);
    iVar2 = uVar14 + 0x93ad20e9;
    iVar3 = uVar30 + 0x7b03ee4a;
    iVar4 = uVar12 + 0xf4dac623;
    iVar5 = uVar13 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar15 + 0xc25665ba)))) ^
               0x51f828e94ac70915;
    local_88._0_6_ = (uint6)(byte)((byte)((uint)iVar4 >> 8) ^ 0xb1) << 0x28;
    local_88 = CONCAT26(0xc5,(int6)local_88);
    local_88._0_6_ = (uint6)(CONCAT31(local_88._5_3_,(char)iVar4) ^ 99) << 0x20;
    local_b0 = CONCAT17((char)((uint)iVar32 >> 0x18),
                        CONCAT16((char)((uint)iVar32 >> 0x10),
                                 CONCAT15((char)((uint)iVar32 >> 8),
                                          CONCAT14((char)iVar32,uVar29 + 0x61707865)))) ^
               0xf771ca36e3a295b1;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar21 + 0x79622d32)))) ^
                0x310075973ba8a75c;
    uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar20 + 0x1238e50e)))) ^
                0x21a06e09b1217eef;
    local_a0 = CONCAT17((char)((uint)iVar18 >> 0x18),
                        CONCAT16((char)((uint)iVar18 >> 0x10),
                                 CONCAT15((char)((uint)iVar18 >> 8),
                                          CONCAT14((char)iVar18,uVar26 + 0xbbe22926)))) ^
               0x8af8c2201bc5ab81;
    local_88 = (ulong)(CONCAT34((int3)(CONCAT16((char)((uint)iVar4 >> 0x10),(int6)local_88) >> 0x20)
                                ,CONCAT13(auVar31[4],CONCAT12(auVar31[0],(short)iVar17))) ^
                      0xc5000000000000) ^ 0x22efeee7;
    FUN_0049e0c0(&local_b0);
  }
  else {
    uVar24 = *(uint *)(&DAT_0017208c + (long)(int)param_2 * 4);
    iVar18 = *(int *)(DAT_008833b0 + 0x1f88);
    lVar1 = DAT_008833b0 + 0xc88;
    iVar32 = *(int *)(lVar1 + (ulong)(uVar24 >> 0x10));
    if (iVar18 == *(int *)(DAT_008833b0 + 0x1f8c)) {
      if (iVar18 == 0) {
        iVar17 = 8;
      }
      else {
        iVar17 = iVar18 + iVar18 / 2;
      }
      if (iVar17 <= iVar18 + 1) {
        iVar17 = iVar18 + 1;
      }
      FUN_004cae58(DAT_008833b0 + 0x1f88,iVar17);
      iVar18 = *(int *)(lVar11 + 0x1f88);
    }
    piVar19 = (int *)(*(long *)(lVar11 + 0x1f90) + (long)iVar18 * 0xc);
    *piVar19 = (int)param_2;
    piVar19[1] = iVar32;
    iVar18 = *(int *)(lVar11 + 0x1f88);
    *(undefined4 *)(lVar1 + (ulong)(uVar24 >> 0x10)) = param_1;
    *(int *)(lVar11 + 0x1f88) = iVar18 + 1;
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

