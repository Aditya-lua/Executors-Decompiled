// function: FUN_0034127c
// address: 0x34127c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0034127c(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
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
  undefined1 auVar27 [16];
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  uint7 local_80;
  byte bStack_79;
  uint local_78;
  byte local_74;
  byte local_73;
  undefined1 uStack_72;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar16 = 0xbbe22926;
  uVar15 = 0x4bee3988;
  uVar26 = 0x1238e50e;
  uVar14 = 0x93ad20e9;
  uVar23 = 0xc25665ba;
  uVar22 = 0x7b03ee4a;
  uVar25 = 0x754a8186;
  uVar24 = 0xf4dac623;
  uVar9 = FUN_004127cc(param_1);
  uVar21 = 0;
  uVar20 = 0x3e;
  uVar12 = 0x9abd6b63;
  uVar13 = 0x4c6130aa;
  iVar11 = 10;
  uVar10 = 0x61707865;
  uVar19 = 0x3320646e;
  uVar18 = 0x79622d32;
  uVar17 = 0x6b206574;
  uStack_72 = 0;
  do {
    uVar21 = uVar21 ^ uVar10 + uVar16;
    uVar13 = uVar13 ^ uVar19 + uVar15;
    uVar12 = uVar12 ^ uVar18 + uVar26;
    uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar20 = uVar20 ^ uVar17 + uVar14;
    uVar5 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar6 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar23 = uVar4 + uVar23;
    iVar11 = iVar11 + -1;
    uVar22 = uVar5 + uVar22;
    uVar25 = uVar6 + uVar25;
    uVar21 = uVar23 ^ uVar16;
    uVar13 = uVar22 ^ uVar15;
    uVar12 = uVar25 ^ uVar26;
    uVar24 = uVar20 + uVar24;
    uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar21 = uVar24 ^ uVar14;
    uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar10 = uVar7 + uVar10 + uVar16;
    uVar19 = uVar13 + uVar19 + uVar15;
    uVar18 = uVar12 + uVar18 + uVar26;
    uVar17 = uVar21 + uVar17 + uVar14;
    uVar4 = uVar10 ^ uVar4;
    uVar5 = uVar19 ^ uVar5;
    uVar6 = uVar18 ^ uVar6;
    uVar14 = uVar4 >> 0x18 | uVar4 << 8;
    uVar20 = uVar17 ^ uVar20;
    uVar26 = uVar5 >> 0x18 | uVar5 << 8;
    uVar15 = uVar6 >> 0x18 | uVar6 << 8;
    uVar20 = uVar20 >> 0x18 | uVar20 << 8;
    uVar23 = uVar14 + uVar23;
    uVar22 = uVar26 + uVar22;
    uVar25 = uVar15 + uVar25;
    uVar7 = uVar23 ^ uVar7;
    uVar13 = uVar22 ^ uVar13;
    uVar12 = uVar25 ^ uVar12;
    uVar24 = uVar20 + uVar24;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar12 = uVar12 >> 0x19 | uVar12 << 7;
    uVar21 = uVar24 ^ uVar21;
    uVar16 = uVar7 >> 0x19 | uVar7 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar10 = uVar13 + uVar10;
    uVar19 = uVar12 + uVar19;
    uVar18 = uVar21 + uVar18;
    uVar17 = uVar17 + uVar16;
    uVar20 = uVar20 ^ uVar10;
    uVar14 = uVar19 ^ uVar14;
    uVar26 = uVar18 ^ uVar26;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar15 = uVar17 ^ uVar15;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar25 = uVar20 + uVar25;
    uVar24 = uVar14 + uVar24;
    uVar23 = uVar26 + uVar23;
    uVar13 = uVar25 ^ uVar13;
    uVar12 = uVar24 ^ uVar12;
    uVar22 = uVar15 + uVar22;
    uVar21 = uVar23 ^ uVar21;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar5 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar16 = uVar22 ^ uVar16;
    uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar10 = uVar4 + uVar10;
    uVar19 = uVar5 + uVar19;
    uVar18 = uVar6 + uVar18;
    uVar17 = uVar16 + uVar17;
    uVar20 = uVar10 ^ uVar20;
    uVar14 = uVar19 ^ uVar14;
    uVar26 = uVar18 ^ uVar26;
    uVar20 = uVar20 >> 0x18 | uVar20 << 8;
    uVar15 = uVar17 ^ uVar15;
    uVar21 = uVar14 >> 0x18 | uVar14 << 8;
    uVar13 = uVar26 >> 0x18 | uVar26 << 8;
    uVar12 = uVar15 >> 0x18 | uVar15 << 8;
    uVar25 = uVar20 + uVar25;
    uVar24 = uVar21 + uVar24;
    uVar23 = uVar13 + uVar23;
    uVar4 = uVar25 ^ uVar4;
    uVar5 = uVar24 ^ uVar5;
    uVar22 = uVar12 + uVar22;
    uVar6 = uVar23 ^ uVar6;
    uVar26 = uVar5 >> 0x19 | uVar5 << 7;
    uVar16 = uVar22 ^ uVar16;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
    uVar14 = uVar6 >> 0x19 | uVar6 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
  } while (iVar11 != 0);
  iVar11 = uVar26 + 0x1238e50e;
  iVar1 = uVar15 + 0x4bee3988;
  auVar27[4] = (char)iVar11;
  auVar27._0_4_ = iVar11;
  auVar27[5] = (char)((uint)iVar11 >> 8);
  auVar27[6] = (char)((uint)iVar11 >> 0x10);
  auVar27[7] = (char)((uint)iVar11 >> 0x18);
  auVar27._8_4_ = iVar11;
  auVar27._12_4_ = iVar11;
  auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar19 + 0x3320646e;
  iVar3 = uVar17 + 0x6b206574;
  local_74 = (byte)(uVar14 + 0x93ad20e9) ^ 0x1c;
  uStack_88 = CONCAT16((char)((uint)iVar3 >> 0x10),
                       CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar18 + 0x79622d32)))
              ^ 0x31889ae8b3804e;
  bStack_81 = (byte)((uint)iVar3 >> 0x18) ^ 0x1b;
  local_80 = CONCAT16((char)((uint)iVar1 >> 0x10),
                      CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar16 + 0xbbe22926)))
             ^ 0x2f4c466abcf5e2;
  bStack_79 = (byte)((uint)iVar1 >> 0x18) ^ 5;
  local_73 = (byte)(uVar14 + 0x93ad20e9 >> 8) ^ 0x5d;
  local_90 = CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar10 + 0x61707865)))) ^
             0x899c5a89efa8385d;
  local_78 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar11)) ^ 0xb483c4de;
  FUN_0041475c(param_1,0xffffd8f0,&local_90);
  iVar11 = FUN_00412de0(param_1,0xffffffff);
  if (iVar11 == 7) {
    if ((int)uVar9 < 1) {
      FUN_004157a4(param_1,uVar9,0);
      if (*(long *)(lVar8 + 0x28) == local_68) {
        return 0;
      }
      goto LAB_00341f4c;
    }
    uVar25 = 0;
    do {
      uVar25 = uVar25 + 1;
      FUN_00412c70(param_1,uVar25);
    } while (uVar9 != uVar25);
    FUN_004157a4(param_1,uVar9,0);
    if (2 < uVar9) {
      FUN_00341f50(param_1);
      if (*(long *)(lVar8 + 0x28) == local_68) {
        return 0;
      }
      goto LAB_00341f4c;
    }
  }
  else {
    FUN_004127dc(param_1,0xfffffffe);
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return 0;
  }
LAB_00341f4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

