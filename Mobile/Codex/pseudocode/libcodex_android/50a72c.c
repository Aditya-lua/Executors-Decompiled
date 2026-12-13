// function: FUN_0050a72c
// address: 0x50a72c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050a72c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  uint7 uStack_88;
  byte local_81;
  byte bStack_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  long local_70;
  
  lVar9 = DAT_008833b0;
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  lVar25 = *(long *)(DAT_008833b0 + 0x14c0);
  if (((*(uint *)(lVar25 + 0x14) ^ 0xffffffff) & 0x14000000) == 0) {
    if ((*(short *)(lVar25 + 0xda) == *(short *)(lVar25 + 0xdc)) &&
       (*(int *)(DAT_008833b0 + 0x20d0) == 0)) {
      lVar23 = *(long *)(lVar25 + 0x3b0);
      uVar11 = FUN_004c92f0();
      if (((uVar11 & 1) != 0) &&
         (((lVar20 = *(long *)(lVar9 + 0x2020), lVar20 != 0 && (*(long *)(lVar20 + 0x3d8) == lVar25)
           ) && (*(int *)(lVar23 + 0x1d4) == 1)))) {
        FUN_004c74bc(*(int *)(lVar9 + 0x1fe8) + -1,1);
        FUN_004b4b78();
      }
    }
    FUN_004c7880();
  }
  else {
    uVar19 = 0;
    uVar12 = 0x754a8186;
    uVar21 = 0xf4dac623;
    uVar22 = 0x4bee3988;
    uVar29 = 0x3320646e;
    uVar14 = 0xc25665ba;
    uVar10 = 0x7b03ee4a;
    uVar30 = 0x61707865;
    uVar26 = 0xbbe22926;
    uStack_7e = 0;
    uVar18 = 0x1238e50e;
    uVar16 = 0x32;
    uVar28 = 0xe25cd109;
    uVar24 = 0xf7d2eaa8;
    uVar27 = 0x79622d32;
    uVar17 = 0x93ad20e9;
    iVar13 = 10;
    uVar15 = 0x6b206574;
    do {
      uVar19 = uVar19 ^ uVar30 + uVar26;
      uVar28 = uVar28 ^ uVar29 + uVar22;
      uVar24 = uVar24 ^ uVar27 + uVar18;
      uVar4 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar16 = uVar16 ^ uVar15 + uVar17;
      uVar5 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar14 = uVar4 + uVar14;
      iVar13 = iVar13 + -1;
      uVar10 = uVar5 + uVar10;
      uVar12 = uVar6 + uVar12;
      uVar19 = uVar14 ^ uVar26;
      uVar28 = uVar10 ^ uVar22;
      uVar21 = uVar16 + uVar21;
      uVar24 = uVar12 ^ uVar18;
      uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar19 = uVar21 ^ uVar17;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar30 = uVar7 + uVar30 + uVar26;
      uVar29 = uVar28 + uVar29 + uVar22;
      uVar27 = uVar24 + uVar27 + uVar18;
      uVar15 = uVar19 + uVar15 + uVar17;
      uVar4 = uVar30 ^ uVar4;
      uVar5 = uVar29 ^ uVar5;
      uVar6 = uVar27 ^ uVar6;
      uVar17 = uVar4 >> 0x18 | uVar4 << 8;
      uVar16 = uVar15 ^ uVar16;
      uVar22 = uVar5 >> 0x18 | uVar5 << 8;
      uVar18 = uVar6 >> 0x18 | uVar6 << 8;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar14 = uVar17 + uVar14;
      uVar10 = uVar22 + uVar10;
      uVar12 = uVar18 + uVar12;
      uVar7 = uVar14 ^ uVar7;
      uVar28 = uVar10 ^ uVar28;
      uVar21 = uVar16 + uVar21;
      uVar24 = uVar12 ^ uVar24;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar19 = uVar21 ^ uVar19;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar26 = uVar7 >> 0x19 | uVar7 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar30 = uVar28 + uVar30;
      uVar29 = uVar24 + uVar29;
      uVar27 = uVar19 + uVar27;
      uVar15 = uVar15 + uVar26;
      uVar16 = uVar16 ^ uVar30;
      uVar17 = uVar29 ^ uVar17;
      uVar22 = uVar27 ^ uVar22;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar18 = uVar15 ^ uVar18;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar12 = uVar16 + uVar12;
      uVar21 = uVar17 + uVar21;
      uVar14 = uVar22 + uVar14;
      uVar28 = uVar12 ^ uVar28;
      uVar10 = uVar18 + uVar10;
      uVar24 = uVar21 ^ uVar24;
      uVar19 = uVar14 ^ uVar19;
      uVar26 = uVar10 ^ uVar26;
      uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar6 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar30 = uVar4 + uVar30;
      uVar29 = uVar5 + uVar29;
      uVar27 = uVar6 + uVar27;
      uVar15 = uVar26 + uVar15;
      uVar16 = uVar30 ^ uVar16;
      uVar17 = uVar29 ^ uVar17;
      uVar22 = uVar27 ^ uVar22;
      uVar18 = uVar15 ^ uVar18;
      uVar16 = uVar16 >> 0x18 | uVar16 << 8;
      uVar19 = uVar17 >> 0x18 | uVar17 << 8;
      uVar28 = uVar22 >> 0x18 | uVar22 << 8;
      uVar24 = uVar18 >> 0x18 | uVar18 << 8;
      uVar12 = uVar16 + uVar12;
      uVar21 = uVar19 + uVar21;
      uVar14 = uVar28 + uVar14;
      uVar10 = uVar24 + uVar10;
      uVar4 = uVar12 ^ uVar4;
      uVar5 = uVar21 ^ uVar5;
      uVar6 = uVar14 ^ uVar6;
      uVar26 = uVar10 ^ uVar26;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar5 >> 0x19 | uVar5 << 7;
      uVar17 = uVar6 >> 0x19 | uVar6 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar29 + 0x3320646e;
    iVar1 = uVar22 + 0x4bee3988;
    iVar2 = uVar17 + 0x93ad20e9;
    iVar3 = uVar15 + 0x6b206574;
    bStack_80 = (byte)(uVar14 + 0xc25665ba) ^ 0x95;
    bStack_7f = (byte)(uVar14 + 0xc25665ba >> 8) ^ 0xda;
    local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar30 + 0x61707865)))) ^
               0x9b8d50aed76ab75a;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar27 + 0x79622d32)))) ^
                0xa803f83410628864;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar26 + 0xbbe22926)))) ^
                0x42bb49a100c2e53f;
    uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                         CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar18 + 0x1238e50e)
                                 )) ^ 0xa418ae876ed742;
    local_81 = (byte)((uint)iVar2 >> 0x18) ^ 0x48;
    FUN_0049e0c0(&local_a0);
  }
  if (*(long *)(lVar8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

