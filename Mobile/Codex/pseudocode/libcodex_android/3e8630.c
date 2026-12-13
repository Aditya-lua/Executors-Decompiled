// function: FUN_003e8630
// address: 0x3e8630
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e8630(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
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
  ulong local_80;
  uint7 uStack_78;
  byte bStack_71;
  byte bStack_70;
  byte bStack_6f;
  undefined1 uStack_6e;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar14 = 0;
  uVar9 = 0xbbe22926;
  uVar15 = 0x4bee3988;
  uVar16 = 0x93ad20e9;
  uVar17 = 0x1238e50e;
  uVar18 = 0xc25665ba;
  uVar19 = 0x7b03ee4a;
  uVar10 = 0x754a8186;
  uVar8 = 0xf4dac623;
  uStack_6e = 0;
  uVar11 = 0x18b;
  uVar12 = 0xf54b29a2;
  uVar13 = 0x67e9230e;
  iVar7 = 10;
  uVar23 = 0x61707865;
  uVar22 = 0x3320646e;
  uVar21 = 0x79622d32;
  uVar20 = 0x6b206574;
  do {
    uVar14 = uVar14 ^ uVar23 + uVar9;
    uVar13 = uVar13 ^ uVar22 + uVar15;
    uVar12 = uVar12 ^ uVar21 + uVar17;
    uVar2 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar11 = uVar11 ^ uVar20 + uVar16;
    uVar3 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar4 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar18 = uVar2 + uVar18;
    iVar7 = iVar7 + -1;
    uVar19 = uVar3 + uVar19;
    uVar10 = uVar4 + uVar10;
    uVar14 = uVar18 ^ uVar9;
    uVar13 = uVar19 ^ uVar15;
    uVar8 = uVar11 + uVar8;
    uVar12 = uVar10 ^ uVar17;
    uVar5 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar14 = uVar8 ^ uVar16;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar23 = uVar5 + uVar23 + uVar9;
    uVar22 = uVar13 + uVar22 + uVar15;
    uVar21 = uVar12 + uVar21 + uVar17;
    uVar20 = uVar14 + uVar20 + uVar16;
    uVar2 = uVar23 ^ uVar2;
    uVar3 = uVar22 ^ uVar3;
    uVar4 = uVar21 ^ uVar4;
    uVar15 = uVar2 >> 0x18 | uVar2 << 8;
    uVar11 = uVar20 ^ uVar11;
    uVar17 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar4 >> 0x18 | uVar4 << 8;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar18 = uVar15 + uVar18;
    uVar19 = uVar17 + uVar19;
    uVar10 = uVar16 + uVar10;
    uVar5 = uVar18 ^ uVar5;
    uVar13 = uVar19 ^ uVar13;
    uVar8 = uVar11 + uVar8;
    uVar12 = uVar10 ^ uVar12;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar14 = uVar8 ^ uVar14;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar9 = uVar5 >> 0x19 | uVar5 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar23 = uVar13 + uVar23;
    uVar22 = uVar12 + uVar22;
    uVar21 = uVar14 + uVar21;
    uVar20 = uVar20 + uVar9;
    uVar11 = uVar11 ^ uVar23;
    uVar15 = uVar22 ^ uVar15;
    uVar17 = uVar21 ^ uVar17;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar16 = uVar20 ^ uVar16;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar10 = uVar11 + uVar10;
    uVar8 = uVar15 + uVar8;
    uVar18 = uVar17 + uVar18;
    uVar13 = uVar10 ^ uVar13;
    uVar19 = uVar16 + uVar19;
    uVar12 = uVar8 ^ uVar12;
    uVar14 = uVar18 ^ uVar14;
    uVar2 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar9 = uVar19 ^ uVar9;
    uVar3 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar4 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar9 = uVar9 >> 0x14 | uVar9 << 0xc;
    uVar23 = uVar2 + uVar23;
    uVar22 = uVar3 + uVar22;
    uVar21 = uVar4 + uVar21;
    uVar20 = uVar9 + uVar20;
    uVar11 = uVar23 ^ uVar11;
    uVar15 = uVar22 ^ uVar15;
    uVar17 = uVar21 ^ uVar17;
    uVar11 = uVar11 >> 0x18 | uVar11 << 8;
    uVar16 = uVar20 ^ uVar16;
    uVar14 = uVar15 >> 0x18 | uVar15 << 8;
    uVar13 = uVar17 >> 0x18 | uVar17 << 8;
    uVar12 = uVar16 >> 0x18 | uVar16 << 8;
    uVar10 = uVar11 + uVar10;
    uVar8 = uVar14 + uVar8;
    uVar18 = uVar13 + uVar18;
    uVar2 = uVar10 ^ uVar2;
    uVar19 = uVar12 + uVar19;
    uVar3 = uVar8 ^ uVar3;
    uVar4 = uVar18 ^ uVar4;
    uVar15 = uVar2 >> 0x19 | uVar2 << 7;
    uVar9 = uVar19 ^ uVar9;
    uVar17 = uVar3 >> 0x19 | uVar3 << 7;
    uVar16 = uVar4 >> 0x19 | uVar4 << 7;
    uVar9 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar7 != 0);
  iVar7 = uVar22 + 0x3320646e;
  iVar1 = uVar20 + 0x6b206574;
  local_80 = CONCAT17((char)((uint)iVar7 >> 0x18),
                      CONCAT16((char)((uint)iVar7 >> 0x10),
                               CONCAT15((char)((uint)iVar7 >> 8),
                                        CONCAT14((char)iVar7,uVar23 + 0x61707865)))) ^
             0x3ef448d94ffb945;
  bStack_70 = (byte)(uVar9 + 0xbbe22926) ^ 0x93;
  bStack_6f = (byte)(uVar9 + 0xbbe22926 >> 8) ^ 0xb5;
  bStack_71 = (byte)((uint)iVar1 >> 0x18) ^ 0x50;
  uStack_78 = CONCAT16((char)((uint)iVar1 >> 0x10),
                       CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar21 + 0x79622d32)))
              ^ 0xc4f7c4c792c639;
  FUN_0041475c(param_1,0xffffd8f0,&local_80);
  iVar7 = FUN_00412de0(param_1,0xffffffff);
  if (iVar7 != 6) {
    FUN_004127dc(param_1,0xfffffffe);
    FUN_00414cd8(param_1,0,0);
    FUN_00412c70(param_1,0xffffffff);
    FUN_004151c8(param_1,0xffffd8f0,&local_80);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

