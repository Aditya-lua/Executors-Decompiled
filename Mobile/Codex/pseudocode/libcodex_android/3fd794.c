// function: FUN_003fd794
// address: 0x3fd794
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003fd794(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint5 uVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  pcVar8 = DAT_008820d0;
  while (DAT_008820d0 = pcVar8, pcVar8 == (code *)0x0) {
    sched_yield();
    pcVar8 = DAT_008820d0;
  }
  uVar9 = FUN_0085c8e0(1,&DAT_008820c0);
  if (uVar9 < 4) {
    uVar16 = 0;
    uVar21 = 0x1238e50e;
    uVar20 = 0xc25665ba;
    uVar12 = 0x7b03ee4a;
    uVar9 = 0x754a8186;
    uVar11 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar10 = 0x93ad20e9;
    uVar18 = 0xf4dac623;
    uVar13 = 0x35;
    uStack_74 = 0;
    uVar14 = 0x6b206574;
    uVar15 = 0x9eead2bc;
    uVar23 = 0x45210c0d;
    iVar17 = 10;
    uVar24 = 0x61707865;
    uVar22 = 0x3320646e;
    uVar25 = 0x79622d32;
    do {
      uVar16 = uVar16 ^ uVar24 + uVar11;
      uVar23 = uVar23 ^ uVar22 + uVar19;
      uVar15 = uVar15 ^ uVar25 + uVar21;
      uVar2 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar13 = uVar13 ^ uVar14 + uVar10;
      uVar3 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar20 = uVar2 + uVar20;
      iVar17 = iVar17 + -1;
      uVar12 = uVar3 + uVar12;
      uVar9 = uVar4 + uVar9;
      uVar16 = uVar20 ^ uVar11;
      uVar23 = uVar12 ^ uVar19;
      uVar18 = uVar13 + uVar18;
      uVar15 = uVar9 ^ uVar21;
      uVar5 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar16 = uVar18 ^ uVar10;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar24 = uVar5 + uVar24 + uVar11;
      uVar22 = uVar23 + uVar22 + uVar19;
      uVar25 = uVar15 + uVar25 + uVar21;
      uVar14 = uVar16 + uVar14 + uVar10;
      uVar2 = uVar24 ^ uVar2;
      uVar3 = uVar22 ^ uVar3;
      uVar4 = uVar25 ^ uVar4;
      uVar10 = uVar2 >> 0x18 | uVar2 << 8;
      uVar13 = uVar14 ^ uVar13;
      uVar19 = uVar3 >> 0x18 | uVar3 << 8;
      uVar21 = uVar4 >> 0x18 | uVar4 << 8;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar20 = uVar10 + uVar20;
      uVar12 = uVar19 + uVar12;
      uVar9 = uVar21 + uVar9;
      uVar5 = uVar20 ^ uVar5;
      uVar23 = uVar12 ^ uVar23;
      uVar18 = uVar13 + uVar18;
      uVar15 = uVar9 ^ uVar15;
      uVar23 = uVar23 >> 0x19 | uVar23 << 7;
      uVar16 = uVar18 ^ uVar16;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar11 = uVar5 >> 0x19 | uVar5 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar24 = uVar23 + uVar24;
      uVar22 = uVar15 + uVar22;
      uVar25 = uVar16 + uVar25;
      uVar14 = uVar14 + uVar11;
      uVar13 = uVar13 ^ uVar24;
      uVar10 = uVar22 ^ uVar10;
      uVar19 = uVar25 ^ uVar19;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar21 = uVar14 ^ uVar21;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar9 = uVar13 + uVar9;
      uVar18 = uVar10 + uVar18;
      uVar20 = uVar19 + uVar20;
      uVar23 = uVar9 ^ uVar23;
      uVar12 = uVar21 + uVar12;
      uVar15 = uVar18 ^ uVar15;
      uVar16 = uVar20 ^ uVar16;
      uVar2 = uVar23 >> 0x14 | uVar23 << 0xc;
      uVar11 = uVar12 ^ uVar11;
      uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar4 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar24 = uVar2 + uVar24;
      uVar22 = uVar3 + uVar22;
      uVar25 = uVar4 + uVar25;
      uVar14 = uVar11 + uVar14;
      uVar13 = uVar24 ^ uVar13;
      uVar10 = uVar22 ^ uVar10;
      uVar19 = uVar25 ^ uVar19;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar21 = uVar14 ^ uVar21;
      uVar16 = uVar10 >> 0x18 | uVar10 << 8;
      uVar23 = uVar19 >> 0x18 | uVar19 << 8;
      uVar15 = uVar21 >> 0x18 | uVar21 << 8;
      uVar9 = uVar13 + uVar9;
      uVar18 = uVar16 + uVar18;
      uVar20 = uVar23 + uVar20;
      uVar2 = uVar9 ^ uVar2;
      uVar12 = uVar15 + uVar12;
      uVar3 = uVar18 ^ uVar3;
      uVar4 = uVar20 ^ uVar4;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar11 = uVar12 ^ uVar11;
      uVar21 = uVar3 >> 0x19 | uVar3 << 7;
      uVar10 = uVar4 >> 0x19 | uVar4 << 7;
      uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar17 != 0);
    iVar17 = uVar25 + 0x79622d32;
    auVar26[4] = (char)iVar17;
    auVar26._0_4_ = iVar17;
    auVar26[5] = (char)((uint)iVar17 >> 8);
    auVar26[6] = (char)((uint)iVar17 >> 0x10);
    auVar26[7] = (char)((uint)iVar17 >> 0x18);
    auVar26._8_4_ = iVar17;
    auVar26._12_4_ = iVar17;
    auVar26 = NEON_ushl(auVar26,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar22 + 0x3320646e;
    uVar7 = CONCAT14((char)iVar1,uVar24 + 0x61707865);
    local_80 = uVar7 ^ 0xd883ae1495;
    uStack_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),uVar7))) >> 0x28) ^
                0x3e5a99;
    local_78 = CONCAT13(auVar26[4],CONCAT12(auVar26[0],(short)iVar17)) ^ 0x7d750f56;
    __android_log_print(4,&local_80,"resume state=%p global=%p ci=%p nargs=%d",param_1,
                        *(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),param_3);
  }
  FUN_00406a8c(param_1);
  (*pcVar8)(param_1,param_2,param_3);
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

