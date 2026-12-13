// function: FUN_00341f50
// address: 0x341f50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00341f50(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong *puVar15;
  ulong uVar16;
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
  uint uVar31;
  undefined1 uVar32;
  undefined1 auVar33 [16];
  ulong local_a0;
  uint7 uStack_98;
  byte bStack_91;
  uint uStack_90;
  byte bStack_8c;
  byte bStack_8b;
  undefined1 uStack_8a;
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  iVar8 = FUN_00412de0(param_1,3);
  if ((((iVar8 != 7) && (iVar8 != 0)) || (iVar9 = FUN_00412de0(param_1,2), iVar9 != 5)) ||
     ((iVar9 = FUN_00412de0(param_1,1), iVar9 != 8 ||
      (puVar15 = (ulong *)FUN_00413788(param_1,1), puVar15 == (ulong *)0x0)))) goto LAB_0034316c;
  uVar16 = *puVar15;
  if (uVar16 == 0) goto LAB_0034316c;
  FUN_004127a0(param_1,1);
  uVar10 = FUN_004127a0(param_1,2);
  uVar11 = FUN_004127a0(param_1,3);
  iVar9 = FUN_00412210(param_1,4);
  if (iVar9 == 0) goto LAB_0034316c;
  uVar28 = 0x93ad20e9;
  uVar30 = 0x7b03ee4a;
  uVar23 = 0xbbe22926;
  uVar17 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar29 = 0xc25665ba;
  uVar31 = 0x754a8186;
  uVar26 = 0xf4dac623;
  uVar12 = FUN_004127cc();
  uVar22 = 0;
  uVar20 = 0x2b;
  uVar24 = 0x8317f3af;
  uStack_8a = 0;
  uVar13 = 0x16928cc6;
  iVar9 = 10;
  uVar25 = 0x61707865;
  uVar21 = 0x3320646e;
  uVar19 = 0x79622d32;
  uVar18 = 0x6b206574;
  do {
    uVar22 = uVar22 ^ uVar25 + uVar23;
    uVar13 = uVar13 ^ uVar21 + uVar17;
    uVar24 = uVar24 ^ uVar19 + uVar27;
    uVar3 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar20 = uVar20 ^ uVar18 + uVar28;
    uVar4 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar29 = uVar3 + uVar29;
    iVar9 = iVar9 + -1;
    uVar30 = uVar4 + uVar30;
    uVar31 = uVar5 + uVar31;
    uVar22 = uVar29 ^ uVar23;
    uVar13 = uVar30 ^ uVar17;
    uVar26 = uVar20 + uVar26;
    uVar24 = uVar31 ^ uVar27;
    uVar6 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar22 = uVar26 ^ uVar28;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar25 = uVar6 + uVar25 + uVar23;
    uVar21 = uVar13 + uVar21 + uVar17;
    uVar19 = uVar24 + uVar19 + uVar27;
    uVar18 = uVar22 + uVar18 + uVar28;
    uVar3 = uVar25 ^ uVar3;
    uVar4 = uVar21 ^ uVar4;
    uVar28 = uVar3 >> 0x18 | uVar3 << 8;
    uVar20 = uVar18 ^ uVar20;
    uVar5 = uVar19 ^ uVar5;
    uVar17 = uVar4 >> 0x18 | uVar4 << 8;
    uVar27 = uVar20 >> 0x18 | uVar20 << 8;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar29 = uVar28 + uVar29;
    uVar30 = uVar17 + uVar30;
    uVar26 = uVar27 + uVar26;
    uVar6 = uVar29 ^ uVar6;
    uVar31 = uVar20 + uVar31;
    uVar13 = uVar30 ^ uVar13;
    uVar22 = uVar26 ^ uVar22;
    uVar24 = uVar31 ^ uVar24;
    uVar13 = uVar13 >> 0x19 | uVar13 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar23 = uVar6 >> 0x19 | uVar6 << 7;
    uVar25 = uVar13 + uVar25;
    uVar19 = uVar22 + uVar19;
    uVar21 = uVar24 + uVar21;
    uVar18 = uVar18 + uVar23;
    uVar27 = uVar27 ^ uVar25;
    uVar17 = uVar19 ^ uVar17;
    uVar28 = uVar21 ^ uVar28;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar20 = uVar18 ^ uVar20;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar3 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar31 = uVar27 + uVar31;
    uVar29 = uVar17 + uVar29;
    uVar26 = uVar28 + uVar26;
    uVar13 = uVar31 ^ uVar13;
    uVar22 = uVar29 ^ uVar22;
    uVar30 = uVar3 + uVar30;
    uVar24 = uVar26 ^ uVar24;
    uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
    uVar23 = uVar30 ^ uVar23;
    uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar25 = uVar4 + uVar25;
    uVar19 = uVar5 + uVar19;
    uVar21 = uVar6 + uVar21;
    uVar18 = uVar23 + uVar18;
    uVar27 = uVar25 ^ uVar27;
    uVar17 = uVar19 ^ uVar17;
    uVar28 = uVar21 ^ uVar28;
    uVar20 = uVar27 >> 0x18 | uVar27 << 8;
    uVar3 = uVar18 ^ uVar3;
    uVar13 = uVar17 >> 0x18 | uVar17 << 8;
    uVar22 = uVar28 >> 0x18 | uVar28 << 8;
    uVar24 = uVar3 >> 0x18 | uVar3 << 8;
    uVar31 = uVar20 + uVar31;
    uVar29 = uVar13 + uVar29;
    uVar26 = uVar22 + uVar26;
    uVar4 = uVar31 ^ uVar4;
    uVar5 = uVar29 ^ uVar5;
    uVar30 = uVar24 + uVar30;
    uVar6 = uVar26 ^ uVar6;
    uVar17 = uVar4 >> 0x19 | uVar4 << 7;
    uVar23 = uVar30 ^ uVar23;
    uVar27 = uVar6 >> 0x19 | uVar6 << 7;
    uVar28 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar23 + 0xbbe22926;
  auVar33[4] = (char)iVar9;
  auVar33._0_4_ = iVar9;
  auVar33[5] = (char)((uint)iVar9 >> 8);
  auVar33[6] = (char)((uint)iVar9 >> 0x10);
  auVar33[7] = (char)((uint)iVar9 >> 0x18);
  auVar33._8_4_ = iVar9;
  auVar33._12_4_ = iVar9;
  auVar33 = NEON_ushl(auVar33,ZEXT816(0xffffffe8fffffff0),4);
  iVar1 = uVar21 + 0x3320646e;
  iVar2 = uVar18 + 0x6b206574;
  bStack_8c = (byte)(uVar17 + 0x4bee3988) ^ 0xe6;
  bStack_8b = (byte)(uVar17 + 0x4bee3988 >> 8) ^ 0x1f;
  local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar25 + 0x61707865)))) ^
             0xe3ccf3401a77fcb3;
  uStack_98 = CONCAT16((char)((uint)iVar2 >> 0x10),
                       CONCAT15((char)((uint)iVar2 >> 8),CONCAT14((char)iVar2,uVar19 + 0x79622d32)))
              ^ 0x4721f37cbebb09;
  bStack_91 = (byte)((uint)iVar2 >> 0x18) ^ 0x5d;
  uStack_90 = CONCAT13(auVar33[4],CONCAT12(auVar33[0],(short)iVar9)) ^ 0x73107ffa;
  FUN_0041475c(param_1,0xffffd8f0,&local_a0);
  iVar9 = FUN_00412de0(param_1,0xffffffff);
  if (iVar9 != 6) {
    FUN_004127dc(param_1,0xfffffffe);
    if (iVar8 == 0) goto LAB_0034316c;
    FUN_00414cd8(param_1,0,0);
    FUN_00412c70(param_1,0xffffffff);
    FUN_004151c8(param_1,0xffffd8f0,&local_a0);
  }
  uVar14 = FUN_004127cc(param_1);
  uVar32 = SUB81((double)uVar16,0);
  FUN_00413a34(uVar32,param_1);
  FUN_00414aa8(param_1,uVar14);
  iVar9 = FUN_00412de0(param_1,0xffffffff);
  if (iVar9 == 6) {
LAB_0034313c:
    FUN_00412c70(param_1,uVar10);
    FUN_00412c70(param_1,uVar11);
    FUN_004153c0(param_1,0xfffffffd);
  }
  else {
    FUN_004127dc(param_1,0xfffffffe);
    if (iVar8 != 0) {
      FUN_00414cd8(param_1,0,0);
      FUN_00413a34(uVar32,param_1);
      FUN_00412c70(param_1,0xfffffffe);
      FUN_004153c0(param_1,uVar14);
      goto LAB_0034313c;
    }
  }
  FUN_004127dc(param_1,uVar12);
LAB_0034316c:
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

