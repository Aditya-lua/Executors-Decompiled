// function: FUN_00317644
// address: 0x317644
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00317644(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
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
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined1 auVar27 [16];
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  iVar6 = FUN_00412de0(*(undefined8 *)*param_1,0xffffffff);
  if (iVar6 == 8) {
    uVar16 = 0;
    uVar11 = 0xc25665ba;
    uVar20 = 0x7b03ee4a;
    uVar10 = 0xbbe22926;
    uVar17 = 0x754a8186;
    uVar12 = 0xf4dac623;
    uVar13 = 0x4bee3988;
    uVar19 = 0x1238e50e;
    uVar24 = 0x61707865;
    uVar25 = 0x79622d32;
    uStack_72 = 0;
    uVar14 = 0x93ad20e9;
    uVar21 = 0xa9;
    uVar22 = 0xde1ea42d;
    uVar23 = 0xd4832dfc;
    iVar6 = 10;
    uVar15 = 0x3320646e;
    uVar18 = 0x6b206574;
    do {
      uVar16 = uVar16 ^ uVar24 + uVar10;
      uVar23 = uVar23 ^ uVar15 + uVar13;
      uVar22 = uVar22 ^ uVar25 + uVar19;
      uVar1 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar21 = uVar21 ^ uVar18 + uVar14;
      uVar2 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar11 = uVar1 + uVar11;
      iVar6 = iVar6 + -1;
      uVar20 = uVar2 + uVar20;
      uVar17 = uVar3 + uVar17;
      uVar16 = uVar11 ^ uVar10;
      uVar23 = uVar20 ^ uVar13;
      uVar22 = uVar17 ^ uVar19;
      uVar12 = uVar21 + uVar12;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar16 = uVar12 ^ uVar14;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar24 = uVar4 + uVar24 + uVar10;
      uVar15 = uVar23 + uVar15 + uVar13;
      uVar25 = uVar22 + uVar25 + uVar19;
      uVar18 = uVar16 + uVar18 + uVar14;
      uVar1 = uVar24 ^ uVar1;
      uVar2 = uVar15 ^ uVar2;
      uVar3 = uVar25 ^ uVar3;
      uVar13 = uVar1 >> 0x18 | uVar1 << 8;
      uVar21 = uVar18 ^ uVar21;
      uVar19 = uVar2 >> 0x18 | uVar2 << 8;
      uVar14 = uVar3 >> 0x18 | uVar3 << 8;
      uVar21 = uVar21 >> 0x18 | uVar21 << 8;
      uVar11 = uVar13 + uVar11;
      uVar20 = uVar19 + uVar20;
      uVar17 = uVar14 + uVar17;
      uVar4 = uVar11 ^ uVar4;
      uVar23 = uVar20 ^ uVar23;
      uVar22 = uVar17 ^ uVar22;
      uVar12 = uVar21 + uVar12;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar16 = uVar12 ^ uVar16;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar24 = uVar23 + uVar24;
      uVar15 = uVar22 + uVar15;
      uVar25 = uVar16 + uVar25;
      uVar18 = uVar18 + uVar10;
      uVar21 = uVar21 ^ uVar24;
      uVar13 = uVar15 ^ uVar13;
      uVar19 = uVar25 ^ uVar19;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar14 = uVar18 ^ uVar14;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar17 = uVar21 + uVar17;
      uVar12 = uVar13 + uVar12;
      uVar11 = uVar19 + uVar11;
      uVar23 = uVar17 ^ uVar23;
      uVar22 = uVar12 ^ uVar22;
      uVar16 = uVar11 ^ uVar16;
      uVar20 = uVar14 + uVar20;
      uVar1 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar10 = uVar20 ^ uVar10;
      uVar3 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar24 = uVar1 + uVar24;
      uVar15 = uVar2 + uVar15;
      uVar25 = uVar3 + uVar25;
      uVar18 = uVar10 + uVar18;
      uVar21 = uVar24 ^ uVar21;
      uVar13 = uVar15 ^ uVar13;
      uVar19 = uVar25 ^ uVar19;
      uVar21 = uVar21 >> 0x18 | uVar21 << 8;
      uVar14 = uVar18 ^ uVar14;
      uVar16 = uVar13 >> 0x18 | uVar13 << 8;
      uVar23 = uVar19 >> 0x18 | uVar19 << 8;
      uVar22 = uVar14 >> 0x18 | uVar14 << 8;
      uVar17 = uVar21 + uVar17;
      uVar12 = uVar16 + uVar12;
      uVar11 = uVar23 + uVar11;
      uVar1 = uVar17 ^ uVar1;
      uVar2 = uVar12 ^ uVar2;
      uVar3 = uVar11 ^ uVar3;
      uVar20 = uVar22 + uVar20;
      uVar13 = uVar1 >> 0x19 | uVar1 << 7;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar10 = uVar20 ^ uVar10;
      uVar14 = uVar3 >> 0x19 | uVar3 << 7;
      uVar10 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar6 != 0);
    iVar6 = uVar25 + 0x79622d32;
    iVar26 = uVar15 + 0x3320646e;
    auVar27[4] = (char)iVar6;
    auVar27._0_4_ = iVar6;
    auVar27[5] = (char)((uint)iVar6 >> 8);
    auVar27[6] = (char)((uint)iVar6 >> 0x10);
    auVar27[7] = (char)((uint)iVar6 >> 0x18);
    auVar27._8_4_ = iVar6;
    auVar27._12_4_ = iVar6;
    auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
    local_74 = (byte)(uVar18 + 0x6b206574) ^ 0x94;
    local_73 = (byte)(uVar18 + 0x6b206574 >> 8) ^ 0xee;
    local_80 = CONCAT16((char)((uint)iVar26 >> 0x10),
                        CONCAT15((char)((uint)iVar26 >> 8),
                                 CONCAT14((char)iVar26,uVar24 + 0x61707865))) ^ 0xdbf6087c5b02fa;
    bStack_79 = (byte)((uint)iVar26 >> 0x18) ^ 0x52;
    local_78 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar6)) ^ 0x9c2e80e5;
    FUN_0041475c(*(undefined8 *)*param_1,0xffffffff,&local_80);
    iVar6 = FUN_00412de0(*(undefined8 *)*param_1,0xffffffff);
    uVar9 = *(undefined8 *)*param_1;
    if (iVar6 == 7) {
      FUN_00412c70(uVar9,0xfffffffe);
      iVar6 = FUN_00415904(*(undefined8 *)*param_1,1,1,0);
      if ((iVar6 == 0) && (iVar6 = FUN_00412de0(*(undefined8 *)*param_1,0xffffffff), iVar6 == 6)) {
        uVar7 = FUN_004127cc(*(undefined8 *)*param_1);
        iVar6 = FUN_004136b8(*(undefined8 *)*param_1,uVar7);
        if (0 < iVar6) {
          iVar26 = 1;
          do {
            FUN_00414b54(*(undefined8 *)*param_1,uVar7,iVar26);
            uVar9 = param_1[1];
            uVar8 = FUN_004127cc(*(undefined8 *)*param_1);
            FUN_00315774(uVar9,uVar8);
            FUN_004127dc(*(undefined8 *)*param_1,0xfffffffe);
            iVar6 = iVar6 + -1;
            iVar26 = iVar26 + 1;
          } while (iVar6 != 0);
        }
      }
      uVar9 = *(undefined8 *)*param_1;
    }
    FUN_004127dc(uVar9,0xfffffffe);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

