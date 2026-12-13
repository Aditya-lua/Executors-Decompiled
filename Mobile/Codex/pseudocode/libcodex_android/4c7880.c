// function: FUN_004c7880
// address: 0x4c7880
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004c7880(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined8 uVar30;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined4 local_90;
  long local_80;
  
  lVar11 = DAT_008833b0;
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  lVar21 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar14 = *(uint *)(lVar21 + 0x14);
  if (((uVar14 >> 0x1a & 1) == 0) || (*(int *)(DAT_008833b0 + 0x1fe8) < 1)) {
    uVar19 = 0;
    uVar27 = 0xef4a4937;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar20 = 0x7b03ee4a;
    uVar25 = 0xbbe22926;
    uVar26 = 0x79622d32;
    uVar23 = 0x4bee3988;
    uVar22 = 0x1238e50e;
    uVar18 = 0x93ad20e9;
    uVar13 = 0xc25665ba;
    uVar14 = 0x754a8186;
    uVar24 = 0x30c390de;
    uVar17 = 0x89;
    uVar16 = 0x6b206574;
    uVar15 = 0xf4dac623;
    iVar12 = 10;
    do {
      uVar19 = uVar19 ^ uVar29 + uVar25;
      uVar27 = uVar27 ^ uVar28 + uVar23;
      uVar24 = uVar24 ^ uVar26 + uVar22;
      uVar6 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar17 = uVar17 ^ uVar16 + uVar18;
      uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar13 = uVar6 + uVar13;
      iVar12 = iVar12 + -1;
      uVar20 = uVar7 + uVar20;
      uVar14 = uVar8 + uVar14;
      uVar19 = uVar13 ^ uVar25;
      uVar27 = uVar20 ^ uVar23;
      uVar15 = uVar17 + uVar15;
      uVar24 = uVar14 ^ uVar22;
      uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar19 = uVar15 ^ uVar18;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar9 + uVar29 + uVar25;
      uVar28 = uVar27 + uVar28 + uVar23;
      uVar26 = uVar24 + uVar26 + uVar22;
      uVar16 = uVar19 + uVar16 + uVar18;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar26 ^ uVar8;
      uVar23 = uVar6 >> 0x18 | uVar6 << 8;
      uVar17 = uVar16 ^ uVar17;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar18 = uVar8 >> 0x18 | uVar8 << 8;
      uVar17 = uVar17 >> 0x18 | uVar17 << 8;
      uVar13 = uVar23 + uVar13;
      uVar20 = uVar22 + uVar20;
      uVar14 = uVar18 + uVar14;
      uVar9 = uVar13 ^ uVar9;
      uVar27 = uVar20 ^ uVar27;
      uVar15 = uVar17 + uVar15;
      uVar24 = uVar14 ^ uVar24;
      uVar19 = uVar15 ^ uVar19;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar25 = uVar9 >> 0x19 | uVar9 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar24 + uVar28;
      uVar26 = uVar19 + uVar26;
      uVar16 = uVar16 + uVar25;
      uVar17 = uVar17 ^ uVar29;
      uVar23 = uVar28 ^ uVar23;
      uVar22 = uVar26 ^ uVar22;
      uVar18 = uVar16 ^ uVar18;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar14 = uVar17 + uVar14;
      uVar15 = uVar23 + uVar15;
      uVar13 = uVar22 + uVar13;
      uVar20 = uVar18 + uVar20;
      uVar27 = uVar14 ^ uVar27;
      uVar24 = uVar15 ^ uVar24;
      uVar19 = uVar13 ^ uVar19;
      uVar25 = uVar20 ^ uVar25;
      uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar29 = uVar6 + uVar29;
      uVar28 = uVar7 + uVar28;
      uVar26 = uVar8 + uVar26;
      uVar16 = uVar25 + uVar16;
      uVar17 = uVar29 ^ uVar17;
      uVar23 = uVar28 ^ uVar23;
      uVar22 = uVar26 ^ uVar22;
      uVar18 = uVar16 ^ uVar18;
      uVar17 = uVar17 >> 0x18 | uVar17 << 8;
      uVar19 = uVar23 >> 0x18 | uVar23 << 8;
      uVar27 = uVar22 >> 0x18 | uVar22 << 8;
      uVar24 = uVar18 >> 0x18 | uVar18 << 8;
      uVar14 = uVar17 + uVar14;
      uVar15 = uVar19 + uVar15;
      uVar13 = uVar27 + uVar13;
      uVar20 = uVar24 + uVar20;
      uVar6 = uVar14 ^ uVar6;
      uVar7 = uVar15 ^ uVar7;
      uVar8 = uVar13 ^ uVar8;
      uVar25 = uVar20 ^ uVar25;
      uVar23 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar7 >> 0x19 | uVar7 << 7;
      uVar18 = uVar8 >> 0x19 | uVar8 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar12 != 0);
    iVar12 = uVar28 + 0x3320646e;
    iVar1 = uVar23 + 0x4bee3988;
    iVar2 = uVar13 + 0xc25665ba;
    iVar3 = uVar18 + 0x93ad20e9;
    iVar4 = uVar16 + 0x6b206574;
    uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar25 + 0xbbe22926)))) ^
                0x1a804dbc98f08c62;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar22 + 0x1238e50e)))) ^
                0x48ef8a10c4df1c78;
    local_90 = CONCAT22(0x69,(ushort)(byte)((byte)((uint)iVar2 >> 8) ^ 0x70) << 8);
    local_b0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                        CONCAT16((char)((uint)iVar12 >> 0x10),
                                 CONCAT15((char)((uint)iVar12 >> 8),
                                          CONCAT14((char)iVar12,uVar29 + 0x61707865)))) ^
               0x6050ee28202742f2;
    uStack_a8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar26 + 0x79622d32)))) ^
                0xe9cfcbce0c81dbb6;
    local_90 = CONCAT12((char)((uint)iVar2 >> 0x10),(short)CONCAT31(local_90._1_3_,(char)iVar2)) ^
               0x6900ef;
    FUN_0049e0c0(&local_b0);
  }
  else {
    if (((*(long *)(DAT_008833b0 + 0x2020) == lVar21) &&
        (*(char *)(DAT_008833b0 + 0x20c1) == '\x01')) &&
       (*(int *)(DAT_008833b0 + 0x202c) == *(int *)(lVar21 + 0x170))) {
      *(uint *)(DAT_008833b0 + 0x20c4) = *(uint *)(DAT_008833b0 + 0x20c4) & 0xfffffff0 | 2;
    }
    uVar5 = *(undefined4 *)(lVar21 + 0x10);
    uVar30 = *(undefined8 *)(lVar11 + 0x1428);
    *(undefined4 *)(lVar11 + 0x142c) = uVar5;
    if ((uVar14 >> 0x18 & 1) != 0) {
      *(undefined4 *)(lVar11 + 0x1428) = uVar5;
    }
    FUN_004b33fc();
    *(undefined8 *)(lVar11 + 0x1428) = uVar30;
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

