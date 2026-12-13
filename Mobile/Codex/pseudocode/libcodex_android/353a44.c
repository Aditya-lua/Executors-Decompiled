// function: FUN_00353a44
// address: 0x353a44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00353a44(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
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
  undefined1 auVar25 [16];
  ulong local_80;
  uint7 uStack_78;
  byte bStack_71;
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar21 = 0xbbe22926;
  uVar11 = 0x4bee3988;
  uVar16 = 0;
  uVar17 = 0x1238e50e;
  uVar18 = 0x93ad20e9;
  uVar8 = 0xc25665ba;
  uVar9 = 0x7b03ee4a;
  uVar14 = 0xf4dac623;
  uStack_6a = 0;
  uVar20 = 0x754a8186;
  uVar15 = 0;
  uVar22 = 0x942f1ce;
  uVar24 = 0x1c48822d;
  iVar10 = 10;
  uVar23 = 0x61707865;
  uVar19 = 0x3320646e;
  uVar13 = 0x79622d32;
  uVar12 = 0x6b206574;
  do {
    uVar16 = uVar16 ^ uVar23 + uVar21;
    uVar24 = uVar24 ^ uVar19 + uVar11;
    uVar22 = uVar22 ^ uVar13 + uVar17;
    uVar15 = uVar15 ^ uVar12 + uVar18;
    uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar4 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar5 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar8 = uVar3 + uVar8;
    iVar10 = iVar10 + -1;
    uVar9 = uVar4 + uVar9;
    uVar20 = uVar5 + uVar20;
    uVar14 = uVar6 + uVar14;
    uVar16 = uVar8 ^ uVar21;
    uVar24 = uVar9 ^ uVar11;
    uVar22 = uVar20 ^ uVar17;
    uVar15 = uVar14 ^ uVar18;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar23 = uVar16 + uVar23 + uVar21;
    uVar19 = uVar24 + uVar19 + uVar11;
    uVar13 = uVar22 + uVar13 + uVar17;
    uVar12 = uVar15 + uVar12 + uVar18;
    uVar3 = uVar23 ^ uVar3;
    uVar4 = uVar19 ^ uVar4;
    uVar5 = uVar13 ^ uVar5;
    uVar6 = uVar12 ^ uVar6;
    uVar18 = uVar3 >> 0x18 | uVar3 << 8;
    uVar17 = uVar4 >> 0x18 | uVar4 << 8;
    uVar21 = uVar5 >> 0x18 | uVar5 << 8;
    uVar11 = uVar6 >> 0x18 | uVar6 << 8;
    uVar8 = uVar18 + uVar8;
    uVar9 = uVar17 + uVar9;
    uVar20 = uVar21 + uVar20;
    uVar14 = uVar11 + uVar14;
    uVar16 = uVar8 ^ uVar16;
    uVar24 = uVar9 ^ uVar24;
    uVar22 = uVar20 ^ uVar22;
    uVar15 = uVar14 ^ uVar15;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar3 = uVar22 >> 0x19 | uVar22 << 7;
    uVar22 = uVar15 >> 0x19 | uVar15 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
    uVar23 = uVar24 + uVar23;
    uVar13 = uVar22 + uVar13;
    uVar19 = uVar3 + uVar19;
    uVar12 = uVar12 + uVar16;
    uVar11 = uVar11 ^ uVar23;
    uVar17 = uVar13 ^ uVar17;
    uVar18 = uVar19 ^ uVar18;
    uVar15 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar21 = uVar12 ^ uVar21;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar11 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar18 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar20 = uVar15 + uVar20;
    uVar8 = uVar17 + uVar8;
    uVar14 = uVar11 + uVar14;
    uVar24 = uVar20 ^ uVar24;
    uVar22 = uVar8 ^ uVar22;
    uVar9 = uVar18 + uVar9;
    uVar3 = uVar14 ^ uVar3;
    uVar21 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar16 = uVar9 ^ uVar16;
    uVar3 = uVar3 >> 0x14 | uVar3 << 0xc;
    uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar23 = uVar21 + uVar23;
    uVar19 = uVar3 + uVar19;
    uVar13 = uVar4 + uVar13;
    uVar15 = uVar23 ^ uVar15;
    uVar12 = uVar5 + uVar12;
    uVar11 = uVar19 ^ uVar11;
    uVar17 = uVar13 ^ uVar17;
    uVar15 = uVar15 >> 0x18 | uVar15 << 8;
    uVar18 = uVar12 ^ uVar18;
    uVar16 = uVar11 >> 0x18 | uVar11 << 8;
    uVar24 = uVar17 >> 0x18 | uVar17 << 8;
    uVar22 = uVar18 >> 0x18 | uVar18 << 8;
    uVar20 = uVar15 + uVar20;
    uVar14 = uVar16 + uVar14;
    uVar8 = uVar24 + uVar8;
    uVar21 = uVar20 ^ uVar21;
    uVar9 = uVar22 + uVar9;
    uVar3 = uVar14 ^ uVar3;
    uVar4 = uVar8 ^ uVar4;
    uVar11 = uVar21 >> 0x19 | uVar21 << 7;
    uVar5 = uVar9 ^ uVar5;
    uVar17 = uVar3 >> 0x19 | uVar3 << 7;
    uVar18 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar10 != 0);
  iVar10 = uVar21 + 0xbbe22926;
  auVar25[4] = (char)iVar10;
  auVar25._0_4_ = iVar10;
  auVar25[5] = (char)((uint)iVar10 >> 8);
  auVar25[6] = (char)((uint)iVar10 >> 0x10);
  auVar25[7] = (char)((uint)iVar10 >> 0x18);
  auVar25._8_4_ = iVar10;
  auVar25._12_4_ = iVar10;
  auVar25 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
  iVar1 = uVar19 + 0x3320646e;
  iVar2 = uVar12 + 0x6b206574;
  bStack_6c = (byte)(uVar11 + 0x4bee3988) ^ 0x8d;
  bStack_6b = (byte)(uVar11 + 0x4bee3988 >> 8) ^ 0x97;
  local_80 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar23 + 0x61707865)))) ^
             0x2cf74d633a9407fa;
  uStack_78 = CONCAT16((char)((uint)iVar2 >> 0x10),
                       CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar13 + 0x79622d32)))
              ^ 0x9f9d8d9340c885;
  bStack_71 = (byte)((uint)iVar2 >> 0x18) ^ 7;
  uStack_70 = CONCAT13(auVar25[4],CONCAT12(auVar25[0],(short)iVar10)) ^ 0x2ec34ee8;
  FUN_00416754(param_1,1,&local_80);
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

