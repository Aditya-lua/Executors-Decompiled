// function: FUN_002dd7d8
// address: 0x2dd7d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002dd7d8(undefined8 param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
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
  undefined8 uVar27;
  undefined1 auVar28 [16];
  uint local_70;
  undefined1 local_6c;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar20 = 0xbbe22926;
  uVar21 = 0x4bee3988;
  uVar22 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar24 = 0xc25665ba;
  uVar25 = 0x7b03ee4a;
  uVar26 = 0x754a8186;
  uVar7 = 0xf4dac623;
  *param_2 = 0xffffffff;
  uVar19 = 0;
  uVar12 = 0x4e;
  uVar13 = 0x6b206574;
  uVar14 = 0xf863a3af;
  uVar16 = 0x79622d32;
  uVar15 = 0xe857a249;
  uVar17 = 0x3320646e;
  iVar8 = 10;
  uVar18 = 0x61707865;
  local_6c = 0;
  do {
    uVar19 = uVar19 ^ uVar18 + uVar20;
    uVar15 = uVar15 ^ uVar17 + uVar21;
    uVar14 = uVar14 ^ uVar16 + uVar22;
    uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar23;
    uVar3 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar24 = uVar2 + uVar24;
    iVar8 = iVar8 + -1;
    uVar25 = uVar3 + uVar25;
    uVar26 = uVar4 + uVar26;
    uVar19 = uVar24 ^ uVar20;
    uVar15 = uVar25 ^ uVar21;
    uVar14 = uVar26 ^ uVar22;
    uVar7 = uVar12 + uVar7;
    uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar19 = uVar7 ^ uVar23;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar18 = uVar5 + uVar18 + uVar20;
    uVar17 = uVar15 + uVar17 + uVar21;
    uVar16 = uVar14 + uVar16 + uVar22;
    uVar13 = uVar19 + uVar13 + uVar23;
    uVar2 = uVar18 ^ uVar2;
    uVar3 = uVar17 ^ uVar3;
    uVar4 = uVar16 ^ uVar4;
    uVar22 = uVar2 >> 0x18 | uVar2 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar23 = uVar3 >> 0x18 | uVar3 << 8;
    uVar20 = uVar4 >> 0x18 | uVar4 << 8;
    uVar21 = uVar12 >> 0x18 | uVar12 << 8;
    uVar24 = uVar22 + uVar24;
    uVar25 = uVar23 + uVar25;
    uVar26 = uVar20 + uVar26;
    uVar5 = uVar24 ^ uVar5;
    uVar15 = uVar25 ^ uVar15;
    uVar14 = uVar26 ^ uVar14;
    uVar7 = uVar21 + uVar7;
    uVar15 = uVar15 >> 0x19 | uVar15 << 7;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar19 = uVar7 ^ uVar19;
    uVar12 = uVar5 >> 0x19 | uVar5 << 7;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar18 = uVar15 + uVar18;
    uVar17 = uVar14 + uVar17;
    uVar16 = uVar19 + uVar16;
    uVar13 = uVar13 + uVar12;
    uVar21 = uVar21 ^ uVar18;
    uVar22 = uVar17 ^ uVar22;
    uVar23 = uVar16 ^ uVar23;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar20 = uVar13 ^ uVar20;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar26 = uVar21 + uVar26;
    uVar7 = uVar22 + uVar7;
    uVar24 = uVar23 + uVar24;
    uVar15 = uVar26 ^ uVar15;
    uVar25 = uVar20 + uVar25;
    uVar14 = uVar7 ^ uVar14;
    uVar19 = uVar24 ^ uVar19;
    uVar2 = uVar15 >> 0x14 | uVar15 << 0xc;
    uVar12 = uVar25 ^ uVar12;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar5 = uVar12 >> 0x14 | uVar12 << 0xc;
    uVar18 = uVar2 + uVar18;
    uVar17 = uVar3 + uVar17;
    uVar16 = uVar4 + uVar16;
    uVar13 = uVar5 + uVar13;
    uVar21 = uVar18 ^ uVar21;
    uVar22 = uVar17 ^ uVar22;
    uVar23 = uVar16 ^ uVar23;
    uVar12 = uVar21 >> 0x18 | uVar21 << 8;
    uVar20 = uVar13 ^ uVar20;
    uVar19 = uVar22 >> 0x18 | uVar22 << 8;
    uVar15 = uVar23 >> 0x18 | uVar23 << 8;
    uVar14 = uVar20 >> 0x18 | uVar20 << 8;
    uVar26 = uVar12 + uVar26;
    uVar7 = uVar19 + uVar7;
    uVar24 = uVar15 + uVar24;
    uVar2 = uVar26 ^ uVar2;
    uVar25 = uVar14 + uVar25;
    uVar3 = uVar7 ^ uVar3;
    uVar4 = uVar24 ^ uVar4;
    uVar21 = uVar2 >> 0x19 | uVar2 << 7;
    uVar5 = uVar25 ^ uVar5;
    uVar22 = uVar3 >> 0x19 | uVar3 << 7;
    uVar23 = uVar4 >> 0x19 | uVar4 << 7;
    uVar20 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar18 + 0x61707865;
  auVar28[4] = (char)iVar8;
  auVar28._0_4_ = iVar8;
  auVar28[5] = (char)((uint)iVar8 >> 8);
  auVar28[6] = (char)((uint)iVar8 >> 0x10);
  auVar28[7] = (char)((uint)iVar8 >> 0x18);
  auVar28._8_4_ = iVar8;
  auVar28._12_4_ = iVar8;
  auVar28 = NEON_ushl(auVar28,ZEXT816(0xffffffe8fffffff0),4);
  local_70 = CONCAT13(auVar28[4],CONCAT12(auVar28[0],(short)iVar8)) ^ 0x54a5adc8;
  FUN_0041475c(param_1,0xffffd8ee,&local_70);
  iVar8 = FUN_00412de0(param_1,0xffffffff);
  if (iVar8 == 8) {
    plVar9 = (long *)FUN_0041217c(param_1,0xffffffff);
    *param_2 = (uint)*(byte *)(*plVar9 + 3);
    puVar10 = (undefined8 *)FUN_00413788(param_1,0xffffffff);
    uVar27 = *puVar10;
    FUN_004127dc(param_1,0xfffffffe);
    FUN_0041393c(param_1);
    while (uVar11 = FUN_00415b70(param_1,0xffffd8f0), (int)uVar11 != 0) {
      iVar8 = FUN_00412de0(param_1,0xffffffff);
      if (iVar8 == 6) {
        FUN_00414514(param_1,uVar27,0);
        FUN_00414aa8(param_1,0xfffffffe);
        iVar8 = FUN_00412de0(param_1,0xffffffff);
        if (iVar8 == 8) {
          plVar9 = (long *)FUN_0041217c(param_1,0xffffffff);
          uVar21 = *param_2;
          bVar1 = *(byte *)(*plVar9 + 3);
          FUN_004127dc(param_1,0xfffffffe);
          if (uVar21 == bVar1) {
            FUN_00412988(param_1,0xfffffffe);
            uVar11 = 1;
            break;
          }
        }
        else {
          FUN_004127dc(param_1,0xfffffffe);
        }
      }
      FUN_004127dc(param_1,0xfffffffe);
    }
  }
  else {
    FUN_004127dc(param_1,0xfffffffe);
    uVar11 = 0;
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}

