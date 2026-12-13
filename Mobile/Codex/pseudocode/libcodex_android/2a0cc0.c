// function: FUN_002a0cc0
// address: 0x2a0cc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002a0cc0(ulong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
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
  uint uVar30;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined1 local_a0;
  ulong local_90;
  ulong uStack_88;
  uint local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  iVar9 = FUN_00412de0(param_1,1);
  if (iVar9 == 7) {
    puVar11 = (ulong *)FUN_0041217c(param_1,1);
LAB_002a1a48:
    uVar12 = *puVar11;
  }
  else {
    uVar12 = FUN_0029cb0c(param_1);
    if (uVar12 == 0) {
      uVar29 = 0xbbe22926;
      uVar25 = 0x93ad20e9;
      uVar26 = 0x7b03ee4a;
      uVar28 = 0x4bee3988;
      uVar24 = 0x1238e50e;
      uVar27 = 0xc25665ba;
      uVar23 = 0x754a8186;
      uVar22 = 0xf4dac623;
      iVar9 = FUN_00412de0(param_1,1);
      if (iVar9 == 3) {
        uVar10 = FUN_00413338(param_1,1,0);
        if (-1 < (int)uVar10) {
          if ((long)(ulong)uVar10 <
              (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x70) >> 4) * -0x5555555555555555) {
            puVar11 = *(ulong **)(*(long *)(param_1 + 0x38) + (ulong)uVar10 * -0x30 + 8);
            goto LAB_002a1a48;
          }
        }
        uVar16 = 0;
        uVar18 = 0x5f;
        uVar20 = 0x8c3a171;
        uVar21 = 0xf5aeadcf;
        iVar9 = 10;
        uVar10 = 0x61707865;
        uVar14 = 0x3320646e;
        uVar13 = 0x79622d32;
        uVar30 = 0x6b206574;
        uVar17 = uVar29;
        do {
          uVar16 = uVar16 ^ uVar10 + uVar17;
          uVar21 = uVar21 ^ uVar14 + uVar28;
          uVar20 = uVar20 ^ uVar13 + uVar24;
          uVar19 = uVar16 >> 0x10 | uVar16 << 0x10;
          uVar18 = uVar18 ^ uVar30 + uVar25;
          uVar15 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar27 = uVar19 + uVar27;
          iVar9 = iVar9 + -1;
          uVar26 = uVar15 + uVar26;
          uVar23 = uVar20 + uVar23;
          uVar29 = uVar27 ^ uVar17;
          uVar16 = uVar26 ^ uVar28;
          uVar21 = uVar23 ^ uVar24;
          uVar22 = uVar18 + uVar22;
          uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
          uVar29 = uVar22 ^ uVar25;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar10 = uVar4 + uVar10 + uVar17;
          uVar14 = uVar16 + uVar14 + uVar28;
          uVar13 = uVar21 + uVar13 + uVar24;
          uVar30 = uVar29 + uVar30 + uVar25;
          uVar19 = uVar10 ^ uVar19;
          uVar15 = uVar14 ^ uVar15;
          uVar20 = uVar13 ^ uVar20;
          uVar28 = uVar19 >> 0x18 | uVar19 << 8;
          uVar18 = uVar30 ^ uVar18;
          uVar24 = uVar15 >> 0x18 | uVar15 << 8;
          uVar20 = uVar20 >> 0x18 | uVar20 << 8;
          uVar25 = uVar18 >> 0x18 | uVar18 << 8;
          uVar27 = uVar28 + uVar27;
          uVar26 = uVar24 + uVar26;
          uVar23 = uVar20 + uVar23;
          uVar4 = uVar27 ^ uVar4;
          uVar16 = uVar26 ^ uVar16;
          uVar22 = uVar25 + uVar22;
          uVar21 = uVar23 ^ uVar21;
          uVar16 = uVar16 >> 0x19 | uVar16 << 7;
          uVar29 = uVar22 ^ uVar29;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar18 = uVar4 >> 0x19 | uVar4 << 7;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar10 = uVar16 + uVar10;
          uVar14 = uVar21 + uVar14;
          uVar13 = uVar29 + uVar13;
          uVar30 = uVar30 + uVar18;
          uVar25 = uVar25 ^ uVar10;
          uVar28 = uVar14 ^ uVar28;
          uVar24 = uVar13 ^ uVar24;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar20 = uVar30 ^ uVar20;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar23 = uVar25 + uVar23;
          uVar22 = uVar28 + uVar22;
          uVar27 = uVar24 + uVar27;
          uVar16 = uVar23 ^ uVar16;
          uVar26 = uVar20 + uVar26;
          uVar21 = uVar22 ^ uVar21;
          uVar29 = uVar27 ^ uVar29;
          uVar17 = uVar16 >> 0x14 | uVar16 << 0xc;
          uVar18 = uVar26 ^ uVar18;
          uVar19 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar15 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar29 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar10 = uVar17 + uVar10;
          uVar14 = uVar19 + uVar14;
          uVar13 = uVar15 + uVar13;
          uVar30 = uVar29 + uVar30;
          uVar25 = uVar10 ^ uVar25;
          uVar28 = uVar14 ^ uVar28;
          uVar24 = uVar13 ^ uVar24;
          uVar18 = uVar25 >> 0x18 | uVar25 << 8;
          uVar20 = uVar30 ^ uVar20;
          uVar16 = uVar28 >> 0x18 | uVar28 << 8;
          uVar21 = uVar24 >> 0x18 | uVar24 << 8;
          uVar20 = uVar20 >> 0x18 | uVar20 << 8;
          uVar23 = uVar18 + uVar23;
          uVar22 = uVar16 + uVar22;
          uVar27 = uVar21 + uVar27;
          uVar17 = uVar23 ^ uVar17;
          uVar26 = uVar20 + uVar26;
          uVar19 = uVar22 ^ uVar19;
          uVar15 = uVar27 ^ uVar15;
          uVar28 = uVar17 >> 0x19 | uVar17 << 7;
          uVar24 = uVar19 >> 0x19 | uVar19 << 7;
          uVar25 = uVar15 >> 0x19 | uVar15 << 7;
          uVar17 = (uVar26 ^ uVar29) >> 0x19 | (uVar26 ^ uVar29) << 7;
        } while (iVar9 != 0);
        iVar9 = uVar14 + 0x3320646e;
        iVar1 = uVar30 + 0x6b206574;
        local_90 = CONCAT17((char)((uint)iVar9 >> 0x18),
                            CONCAT16((char)((uint)iVar9 >> 0x10),
                                     CONCAT15((char)((uint)iVar9 >> 8),
                                              CONCAT14((char)iVar9,uVar10 + 0x61707865)))) ^
                   0x71fffdd8b416ee15;
        uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar13 + 0x79622d32)))) ^
                    0x787640cff437679b;
        local_80 = (uint3)((int3)uVar17 + 0xe22926U ^ 0x97) ^ 0x4c9d00;
        uVar12 = param_1;
        if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_002a1f88;
        FUN_004162e4(param_1,1,&local_90);
      }
      uVar16 = 0;
      uVar20 = 0x60;
      uVar18 = 0x485a673;
      uVar21 = 0x8050a838;
      iVar9 = 10;
      uVar14 = 0x61707865;
      uVar12 = (ulong)uVar28;
      uVar10 = 0x3320646e;
      uVar13 = 0x79622d32;
      uVar30 = 0x6b206574;
      local_a0 = 0;
      uVar15 = uVar29;
      uVar17 = uVar24;
      uVar19 = uVar25;
      do {
        uVar10 = uVar10 + (uint)uVar12;
        uVar16 = uVar16 ^ uVar14 + uVar15;
        uVar21 = uVar21 ^ uVar10;
        uVar4 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar20 = uVar20 ^ uVar30 + uVar19;
        uVar18 = uVar18 ^ uVar13 + uVar17;
        uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar27 = uVar4 + uVar27;
        iVar9 = iVar9 + -1;
        uVar26 = uVar5 + uVar26;
        uVar16 = uVar27 ^ uVar15;
        uVar22 = uVar6 + uVar22;
        uVar23 = uVar18 + uVar23;
        uVar21 = uVar26 ^ (uint)uVar12;
        uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar16 = uVar22 ^ uVar19;
        uVar20 = uVar23 ^ uVar17;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar14 = uVar7 + uVar14 + uVar15;
        uVar10 = uVar21 + uVar10;
        uVar4 = uVar14 ^ uVar4;
        uVar30 = uVar16 + uVar30 + uVar19;
        uVar13 = uVar20 + uVar13 + uVar17;
        uVar5 = uVar10 ^ uVar5;
        uVar15 = uVar4 >> 0x18 | uVar4 << 8;
        uVar6 = uVar30 ^ uVar6;
        uVar18 = uVar13 ^ uVar18;
        uVar19 = uVar5 >> 0x18 | uVar5 << 8;
        uVar17 = uVar6 >> 0x18 | uVar6 << 8;
        uVar18 = uVar18 >> 0x18 | uVar18 << 8;
        uVar27 = uVar15 + uVar27;
        uVar26 = uVar19 + uVar26;
        uVar22 = uVar17 + uVar22;
        uVar23 = uVar18 + uVar23;
        uVar21 = uVar26 ^ uVar21;
        uVar16 = uVar22 ^ uVar16;
        uVar7 = uVar27 ^ uVar7;
        uVar20 = uVar23 ^ uVar20;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar4 = uVar7 >> 0x19 | uVar7 << 7;
        uVar14 = uVar21 + uVar14;
        uVar13 = uVar16 + uVar13;
        uVar10 = uVar20 + uVar10;
        uVar30 = uVar30 + uVar4;
        uVar17 = uVar17 ^ uVar14;
        uVar19 = uVar13 ^ uVar19;
        uVar15 = uVar10 ^ uVar15;
        uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar18 = uVar30 ^ uVar18;
        uVar5 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar19 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar23 = uVar17 + uVar23;
        uVar27 = uVar5 + uVar27;
        uVar22 = uVar19 + uVar22;
        uVar21 = uVar23 ^ uVar21;
        uVar16 = uVar27 ^ uVar16;
        uVar26 = uVar18 + uVar26;
        uVar20 = uVar22 ^ uVar20;
        uVar15 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar4 = uVar26 ^ uVar4;
        uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar4 = uVar4 >> 0x14 | uVar4 << 0xc;
        uVar14 = uVar15 + uVar14;
        uVar10 = uVar6 + uVar10;
        uVar13 = uVar7 + uVar13;
        uVar30 = uVar4 + uVar30;
        uVar17 = uVar14 ^ uVar17;
        uVar19 = uVar10 ^ uVar19;
        uVar5 = uVar13 ^ uVar5;
        uVar20 = uVar17 >> 0x18 | uVar17 << 8;
        uVar18 = uVar30 ^ uVar18;
        uVar16 = uVar19 >> 0x18 | uVar19 << 8;
        uVar21 = uVar5 >> 0x18 | uVar5 << 8;
        uVar18 = uVar18 >> 0x18 | uVar18 << 8;
        uVar23 = uVar20 + uVar23;
        uVar22 = uVar16 + uVar22;
        uVar27 = uVar21 + uVar27;
        uVar15 = uVar23 ^ uVar15;
        uVar26 = uVar18 + uVar26;
        uVar6 = uVar22 ^ uVar6;
        uVar7 = uVar27 ^ uVar7;
        uVar5 = uVar15 >> 0x19 | uVar15 << 7;
        uVar12 = (ulong)uVar5;
        uVar4 = uVar26 ^ uVar4;
        uVar17 = uVar6 >> 0x19 | uVar6 << 7;
        uVar19 = uVar7 >> 0x19 | uVar7 << 7;
        uVar15 = uVar4 >> 0x19 | uVar4 << 7;
      } while (iVar9 != 0);
      iVar9 = uVar10 + 0x3320646e;
      iVar1 = uVar28 + uVar5;
      iVar2 = uVar30 + 0x6b206574;
      iVar3 = uVar25 + uVar19;
      local_c0 = CONCAT17((char)((uint)iVar9 >> 0x18),
                          CONCAT16((char)((uint)iVar9 >> 0x10),
                                   CONCAT15((char)((uint)iVar9 >> 8),
                                            CONCAT14((char)iVar9,uVar14 + 0x61707865)))) ^
                 0xd4508bae12ab0751;
      uStack_b8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar13 + 0x79622d32)))) ^
                  0x5aa2c6c5d51b0570;
      uStack_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar29 + uVar15)))) ^
                  0x790e0a6843e06e0f;
      uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                           CONCAT16((char)((uint)iVar3 >> 0x10),
                                    CONCAT15((char)((uint)iVar3 >> 8),
                                             CONCAT14((char)iVar3,uVar24 + uVar17)))) ^
                  0x98668fc9b1426146;
      if (*(long *)(lVar8 + 0x28) == local_70) {
        uVar12 = FUN_004162e4(param_1,1,&local_c0);
      }
      goto LAB_002a1f88;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_002a1f88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}

