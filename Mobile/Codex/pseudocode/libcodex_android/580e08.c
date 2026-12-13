// function: FUN_00580e08
// address: 0x580e08
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00580e08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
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
  ulong uStack_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  long lStack_70;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 005809a0 with catch @ 00580e08
                        */
  puVar9 = (undefined8 *)FUN_002446c0();
  lVar8 = tpidr_el0;
  lStack_70 = *(long *)(lVar8 + 0x28);
  if ((*(byte *)(puVar9 + 1) & 1) == 0) {
    uVar20 = 0x7b03ee4a;
    uVar17 = 0xf4dac623;
    uVar18 = 0xc25665ba;
    uVar19 = 0x754a8186;
    uVar16 = 0xbbe22926;
    uVar15 = 0x4bee3988;
    uVar10 = 0;
    uVar13 = 0x1238e50e;
    uVar14 = 2;
    iVar11 = 10;
    uVar21 = 0x2506c4dc;
    uVar22 = 0x95b07049;
    uVar26 = 0x61707865;
    uVar12 = 0x93ad20e9;
    uVar25 = 0x3320646e;
    uVar24 = 0x79622d32;
    uVar23 = 0x6b206574;
    do {
      uVar10 = uVar10 ^ uVar26 + uVar16;
      uVar22 = uVar22 ^ uVar25 + uVar15;
      uVar21 = uVar21 ^ uVar24 + uVar13;
      uVar4 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar14 = uVar14 ^ uVar23 + uVar12;
      uVar5 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar6 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar18 = uVar4 + uVar18;
      iVar11 = iVar11 + -1;
      uVar20 = uVar5 + uVar20;
      uVar19 = uVar6 + uVar19;
      uVar10 = uVar18 ^ uVar16;
      uVar22 = uVar20 ^ uVar15;
      uVar17 = uVar14 + uVar17;
      uVar21 = uVar19 ^ uVar13;
      uVar7 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar10 = uVar17 ^ uVar12;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar26 = uVar7 + uVar26 + uVar16;
      uVar25 = uVar22 + uVar25 + uVar15;
      uVar24 = uVar21 + uVar24 + uVar13;
      uVar23 = uVar10 + uVar23 + uVar12;
      uVar4 = uVar26 ^ uVar4;
      uVar5 = uVar25 ^ uVar5;
      uVar6 = uVar24 ^ uVar6;
      uVar15 = uVar4 >> 0x18 | uVar4 << 8;
      uVar14 = uVar23 ^ uVar14;
      uVar13 = uVar5 >> 0x18 | uVar5 << 8;
      uVar12 = uVar6 >> 0x18 | uVar6 << 8;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar18 = uVar15 + uVar18;
      uVar20 = uVar13 + uVar20;
      uVar19 = uVar12 + uVar19;
      uVar7 = uVar18 ^ uVar7;
      uVar22 = uVar20 ^ uVar22;
      uVar17 = uVar14 + uVar17;
      uVar21 = uVar19 ^ uVar21;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar10 = uVar17 ^ uVar10;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar16 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar10 >> 0x19 | uVar10 << 7;
      uVar26 = uVar22 + uVar26;
      uVar25 = uVar21 + uVar25;
      uVar24 = uVar10 + uVar24;
      uVar23 = uVar23 + uVar16;
      uVar14 = uVar14 ^ uVar26;
      uVar15 = uVar25 ^ uVar15;
      uVar13 = uVar24 ^ uVar13;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar12 = uVar23 ^ uVar12;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar19 = uVar14 + uVar19;
      uVar17 = uVar15 + uVar17;
      uVar18 = uVar13 + uVar18;
      uVar22 = uVar19 ^ uVar22;
      uVar20 = uVar12 + uVar20;
      uVar21 = uVar17 ^ uVar21;
      uVar10 = uVar18 ^ uVar10;
      uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar16 = uVar20 ^ uVar16;
      uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar6 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar26 = uVar4 + uVar26;
      uVar25 = uVar5 + uVar25;
      uVar24 = uVar6 + uVar24;
      uVar23 = uVar16 + uVar23;
      uVar14 = uVar26 ^ uVar14;
      uVar15 = uVar25 ^ uVar15;
      uVar13 = uVar24 ^ uVar13;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar12 = uVar23 ^ uVar12;
      uVar10 = uVar15 >> 0x18 | uVar15 << 8;
      uVar22 = uVar13 >> 0x18 | uVar13 << 8;
      uVar21 = uVar12 >> 0x18 | uVar12 << 8;
      uVar19 = uVar14 + uVar19;
      uVar17 = uVar10 + uVar17;
      uVar18 = uVar22 + uVar18;
      uVar4 = uVar19 ^ uVar4;
      uVar20 = uVar21 + uVar20;
      uVar5 = uVar17 ^ uVar5;
      uVar6 = uVar18 ^ uVar6;
      uVar16 = uVar20 ^ uVar16;
      uVar15 = uVar4 >> 0x19 | uVar4 << 7;
      uVar13 = uVar5 >> 0x19 | uVar5 << 7;
      uVar12 = uVar6 >> 0x19 | uVar6 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    } while (iVar11 != 0);
    iVar11 = uVar15 + 0x4bee3988;
    iVar1 = uVar25 + 0x3320646e;
    iVar2 = uVar23 + 0x6b206574;
    iVar3 = uVar12 + 0x93ad20e9;
    uStack_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar26 + 0x61707865)))) ^
                0xa9d480a01fc9398b;
    uStack_88 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar24 + 0x79622d32)))) ^
                0xa744a928d9e4d160;
    uStack_80 = CONCAT17((char)((uint)iVar11 >> 0x18),
                         CONCAT16((char)((uint)iVar11 >> 0x10),
                                  CONCAT15((char)((uint)iVar11 >> 8),
                                           CONCAT14((char)iVar11,uVar16 + 0xbbe22926)))) ^
                0x63a94590f1f07df7;
    uStack_78 = (ulong)(CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar13 + 0x1238e50e))) ^
                       0x48000000000000) ^ 0x382620da14d2;
    if (*(long *)(lVar8 + 0x28) == lStack_70) {
      FUN_0081dbb8(1,&uStack_90);
    }
  }
  else {
    FUN_0081de8c(*puVar9);
    *(undefined1 *)(puVar9 + 1) = 0;
    if (*(long *)(lVar8 + 0x28) == lStack_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

