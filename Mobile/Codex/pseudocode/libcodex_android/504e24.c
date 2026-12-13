// function: FUN_00504e24
// address: 0x504e24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00504e24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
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
  char acStack_b0 [16];
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined4 local_80;
  long local_70;
  
  lVar10 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  *(int *)(DAT_008833b0 + 0x25f8) = *(int *)(DAT_008833b0 + 0x25f8) + -1;
  FUN_0049b710(acStack_b0,0x10,"##Combo_%02d");
  iVar11 = strcmp(*(char **)(*(long *)(lVar10 + 0x14c0) + 8),acStack_b0);
  if (iVar11 == 0) {
    FUN_004c7880();
    if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_00505f08;
  }
  else {
    uVar16 = 0;
    uVar17 = 0x7b03ee4a;
    uVar26 = 0x3320646e;
    uVar24 = 0x79622d32;
    uVar14 = 0xf4dac623;
    uVar22 = 0x9c924d32;
    uVar19 = 0xc25665ba;
    uVar25 = 0x770c23d8;
    uVar18 = 0x754a8186;
    uVar23 = 0xbbe22926;
    uVar21 = 0x4bee3988;
    uVar20 = 0x1238e50e;
    uVar15 = 0x93ad20e9;
    uVar13 = 4;
    iVar11 = 10;
    uVar27 = 0x61707865;
    uVar12 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar27 + uVar23;
      uVar25 = uVar25 ^ uVar26 + uVar21;
      uVar22 = uVar22 ^ uVar24 + uVar20;
      uVar5 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar13 = uVar13 ^ uVar12 + uVar15;
      uVar6 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar7 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar19 = uVar5 + uVar19;
      iVar11 = iVar11 + -1;
      uVar17 = uVar6 + uVar17;
      uVar18 = uVar7 + uVar18;
      uVar16 = uVar19 ^ uVar23;
      uVar25 = uVar17 ^ uVar21;
      uVar14 = uVar13 + uVar14;
      uVar22 = uVar18 ^ uVar20;
      uVar8 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar16 = uVar14 ^ uVar15;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar27 = uVar8 + uVar27 + uVar23;
      uVar26 = uVar25 + uVar26 + uVar21;
      uVar24 = uVar22 + uVar24 + uVar20;
      uVar12 = uVar16 + uVar12 + uVar15;
      uVar5 = uVar27 ^ uVar5;
      uVar6 = uVar26 ^ uVar6;
      uVar7 = uVar24 ^ uVar7;
      uVar21 = uVar5 >> 0x18 | uVar5 << 8;
      uVar13 = uVar12 ^ uVar13;
      uVar15 = uVar6 >> 0x18 | uVar6 << 8;
      uVar23 = uVar7 >> 0x18 | uVar7 << 8;
      uVar20 = uVar13 >> 0x18 | uVar13 << 8;
      uVar19 = uVar21 + uVar19;
      uVar17 = uVar15 + uVar17;
      uVar18 = uVar23 + uVar18;
      uVar8 = uVar19 ^ uVar8;
      uVar25 = uVar17 ^ uVar25;
      uVar14 = uVar20 + uVar14;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar16 = uVar14 ^ uVar16;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar13 = uVar8 >> 0x19 | uVar8 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar27 = uVar25 + uVar27;
      uVar26 = uVar22 + uVar26;
      uVar24 = uVar16 + uVar24;
      uVar12 = uVar12 + uVar13;
      uVar20 = uVar20 ^ uVar27;
      uVar21 = uVar26 ^ uVar21;
      uVar15 = uVar24 ^ uVar15;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar23 = uVar12 ^ uVar23;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar18 = uVar20 + uVar18;
      uVar14 = uVar21 + uVar14;
      uVar19 = uVar15 + uVar19;
      uVar25 = uVar18 ^ uVar25;
      uVar17 = uVar23 + uVar17;
      uVar22 = uVar14 ^ uVar22;
      uVar16 = uVar19 ^ uVar16;
      uVar5 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar13 = uVar17 ^ uVar13;
      uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar7 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar8 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar27 = uVar5 + uVar27;
      uVar26 = uVar6 + uVar26;
      uVar24 = uVar7 + uVar24;
      uVar12 = uVar8 + uVar12;
      uVar20 = uVar27 ^ uVar20;
      uVar21 = uVar26 ^ uVar21;
      uVar15 = uVar24 ^ uVar15;
      uVar13 = uVar20 >> 0x18 | uVar20 << 8;
      uVar23 = uVar12 ^ uVar23;
      uVar16 = uVar21 >> 0x18 | uVar21 << 8;
      uVar25 = uVar15 >> 0x18 | uVar15 << 8;
      uVar22 = uVar23 >> 0x18 | uVar23 << 8;
      uVar18 = uVar13 + uVar18;
      uVar14 = uVar16 + uVar14;
      uVar19 = uVar25 + uVar19;
      uVar5 = uVar18 ^ uVar5;
      uVar17 = uVar22 + uVar17;
      uVar6 = uVar14 ^ uVar6;
      uVar7 = uVar19 ^ uVar7;
      uVar21 = uVar5 >> 0x19 | uVar5 << 7;
      uVar8 = uVar17 ^ uVar8;
      uVar20 = uVar6 >> 0x19 | uVar6 << 7;
      uVar15 = uVar7 >> 0x19 | uVar7 << 7;
      uVar23 = uVar8 >> 0x19 | uVar8 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar26 + 0x3320646e;
    iVar1 = uVar21 + 0x4bee3988;
    iVar2 = uVar19 + 0xc25665ba;
    iVar3 = uVar15 + 0x93ad20e9;
    iVar4 = uVar12 + 0x6b206574;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar23 + 0xbbe22926)))) ^
               0x95d1e55f80551fe2;
    uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar20 + 0x1238e50e)))) ^
                0xd7a71dd0b50ce97a;
    local_80 = CONCAT22(0x45,(ushort)(byte)((byte)((uint)iVar2 >> 8) ^ 0x4e) << 8);
    local_a0 = CONCAT17((char)((uint)iVar11 >> 0x18),
                        CONCAT16((char)((uint)iVar11 >> 0x10),
                                 CONCAT15((char)((uint)iVar11 >> 8),
                                          CONCAT14((char)iVar11,uVar27 + 0x61707865)))) ^
               0xc8159d6db478eed2;
    uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar24 + 0x79622d32)))) ^
                0xec3dc30586c328d1;
    local_80 = CONCAT12((char)((uint)iVar2 >> 0x10),(short)CONCAT31(local_80._1_3_,(char)iVar2)) ^
               0x4500cc;
    FUN_0049e0c0(&local_a0);
    if (*(long *)(lVar9 + 0x28) != local_70) {
LAB_00505f08:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  return;
}

