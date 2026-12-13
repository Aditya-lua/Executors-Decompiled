// function: FUN_00319f1c
// address: 0x319f1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00319f1c(undefined8 *param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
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
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if ((*(int *)((long)param_2 + 0xc) == 8) && (*(uint *)*param_1 == (uint)*(byte *)(*param_2 + 3)))
  {
    uVar18 = 0;
    uVar26 = 0x61707865;
    lVar8 = *param_2;
    uVar24 = 0x7b03ee4a;
    uVar20 = 0xbbe22926;
    uVar19 = 0x4bee3988;
    uVar21 = 0x1238e50e;
    uVar23 = 0x93ad20e9;
    uVar22 = 0xc25665ba;
    uVar11 = 0x754a8186;
    plVar13 = *(long **)(*(long *)param_1[1] + 0x60);
    plVar13[1] = param_2[1];
    *plVar13 = lVar8;
    uVar25 = 0x79622d32;
    lVar8 = *(long *)param_1[1];
    uVar17 = 0x3320646e;
    *(long *)(lVar8 + 0x60) = *(long *)(lVar8 + 0x60) + 0x10;
    uVar10 = 0xf4dac623;
    uVar12 = 0xaa;
    uVar14 = 0x6b206574;
    uStack_7a = 0;
    uVar15 = 0x297ec6d4;
    uVar16 = 0xe9c83f5f;
    iVar7 = 10;
    do {
      uVar18 = uVar18 ^ uVar26 + uVar20;
      uVar16 = uVar16 ^ uVar17 + uVar19;
      uVar15 = uVar15 ^ uVar25 + uVar21;
      uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar12 = uVar12 ^ uVar14 + uVar23;
      uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar4 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar22 = uVar2 + uVar22;
      iVar7 = iVar7 + -1;
      uVar24 = uVar3 + uVar24;
      uVar11 = uVar4 + uVar11;
      uVar18 = uVar22 ^ uVar20;
      uVar16 = uVar24 ^ uVar19;
      uVar15 = uVar11 ^ uVar21;
      uVar10 = uVar12 + uVar10;
      uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar18 = uVar10 ^ uVar23;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar26 = uVar5 + uVar26 + uVar20;
      uVar17 = uVar16 + uVar17 + uVar19;
      uVar25 = uVar15 + uVar25 + uVar21;
      uVar14 = uVar18 + uVar14 + uVar23;
      uVar2 = uVar26 ^ uVar2;
      uVar3 = uVar17 ^ uVar3;
      uVar4 = uVar25 ^ uVar4;
      uVar21 = uVar2 >> 0x18 | uVar2 << 8;
      uVar12 = uVar14 ^ uVar12;
      uVar19 = uVar3 >> 0x18 | uVar3 << 8;
      uVar23 = uVar4 >> 0x18 | uVar4 << 8;
      uVar12 = uVar12 >> 0x18 | uVar12 << 8;
      uVar22 = uVar21 + uVar22;
      uVar24 = uVar19 + uVar24;
      uVar11 = uVar23 + uVar11;
      uVar5 = uVar22 ^ uVar5;
      uVar16 = uVar24 ^ uVar16;
      uVar15 = uVar11 ^ uVar15;
      uVar10 = uVar12 + uVar10;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar18 = uVar10 ^ uVar18;
      uVar20 = uVar5 >> 0x19 | uVar5 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar26 = uVar16 + uVar26;
      uVar17 = uVar15 + uVar17;
      uVar25 = uVar18 + uVar25;
      uVar14 = uVar14 + uVar20;
      uVar12 = uVar12 ^ uVar26;
      uVar21 = uVar17 ^ uVar21;
      uVar19 = uVar25 ^ uVar19;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar23 = uVar14 ^ uVar23;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar11 = uVar12 + uVar11;
      uVar10 = uVar21 + uVar10;
      uVar22 = uVar19 + uVar22;
      uVar16 = uVar11 ^ uVar16;
      uVar15 = uVar10 ^ uVar15;
      uVar24 = uVar23 + uVar24;
      uVar18 = uVar22 ^ uVar18;
      uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar3 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar20 = uVar24 ^ uVar20;
      uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar26 = uVar2 + uVar26;
      uVar17 = uVar3 + uVar17;
      uVar25 = uVar4 + uVar25;
      uVar14 = uVar20 + uVar14;
      uVar12 = uVar26 ^ uVar12;
      uVar21 = uVar17 ^ uVar21;
      uVar19 = uVar25 ^ uVar19;
      uVar12 = uVar12 >> 0x18 | uVar12 << 8;
      uVar23 = uVar14 ^ uVar23;
      uVar18 = uVar21 >> 0x18 | uVar21 << 8;
      uVar16 = uVar19 >> 0x18 | uVar19 << 8;
      uVar15 = uVar23 >> 0x18 | uVar23 << 8;
      uVar11 = uVar12 + uVar11;
      uVar10 = uVar18 + uVar10;
      uVar22 = uVar16 + uVar22;
      uVar2 = uVar11 ^ uVar2;
      uVar3 = uVar10 ^ uVar3;
      uVar24 = uVar15 + uVar24;
      uVar4 = uVar22 ^ uVar4;
      uVar21 = uVar3 >> 0x19 | uVar3 << 7;
      uVar20 = uVar24 ^ uVar20;
      uVar19 = uVar2 >> 0x19 | uVar2 << 7;
      uVar23 = uVar4 >> 0x19 | uVar4 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    } while (iVar7 != 0);
    iVar7 = uVar26 + 0x61707865;
    auVar27[4] = (char)iVar7;
    auVar27._0_4_ = iVar7;
    auVar27[5] = (char)((uint)iVar7 >> 8);
    auVar27[6] = (char)((uint)iVar7 >> 0x10);
    auVar27[7] = (char)((uint)iVar7 >> 0x18);
    auVar27._8_4_ = iVar7;
    auVar27._12_4_ = iVar7;
    auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
    bStack_7c = (byte)(uVar17 + 0x3320646e) ^ 0x58;
    bStack_7b = (byte)(uVar17 + 0x3320646e >> 8) ^ 0x6a;
    uStack_80 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar7)) ^ 0xe1595dc7;
    FUN_0041475c(lVar8,0xffffffff,&uStack_80);
    iVar7 = FUN_00412de0(*(undefined8 *)param_1[1],0xffffffff);
    FUN_004127dc(*(undefined8 *)param_1[1],0xfffffffe);
    uVar9 = *(undefined8 *)param_1[1];
    if (iVar7 == 0) {
      uVar1 = *(undefined4 *)param_1[2];
      *(int *)param_1[3] = *(int *)param_1[3] + 1;
      FUN_004154a8(uVar9,uVar1);
      if (*(long *)(lVar6 + 0x28) == local_70) {
        return;
      }
      goto LAB_0031af18;
    }
    FUN_004127dc(uVar9,0xfffffffe);
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    return;
  }
LAB_0031af18:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

