// function: FUN_005c2048
// address: 0x5c2048
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c2048(undefined8 param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  size_t sVar9;
  int iVar10;
  long lVar11;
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
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (*param_2 == 2) {
    uVar27 = 0xc25665ba;
    uVar24 = 0xbbe22926;
    uVar20 = 0x4bee3988;
    uVar22 = 0x1238e50e;
    uVar25 = 0x93ad20e9;
    uVar26 = 0x754a8186;
    uVar28 = 0x7b03ee4a;
    uVar21 = 0xf4dac623;
    FUN_005b61c0(param_1,&DAT_0014f685,1);
    lVar11 = *(long *)(param_2 + 2);
    if ((((lVar11 == 0) || (*(int *)(lVar11 + 8) != DAT_00880d08)) ||
        (lVar7 = *(long *)(lVar11 + 0x20), lVar7 == 0)) ||
       ((*(int *)(lVar7 + 8) != DAT_00880d88 && (*(int *)(lVar7 + 8) != DAT_00880d78)))) {
      lVar7 = lVar11;
    }
    FUN_005b6a58(param_1,lVar7,0,0);
    uVar13 = 0;
    uVar12 = 0x22;
    uVar14 = 0x6b206574;
    uVar15 = 0x8c5cf498;
    uVar17 = 0x79622d32;
    uVar16 = 0xee3cca0f;
    uVar18 = 0x3320646e;
    iVar10 = 10;
    uVar19 = 0x61707865;
    local_7c = 0;
    do {
      uVar13 = uVar13 ^ uVar19 + uVar24;
      uVar16 = uVar16 ^ uVar18 + uVar20;
      uVar15 = uVar15 ^ uVar17 + uVar22;
      uVar1 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar12 = uVar12 ^ uVar14 + uVar25;
      uVar2 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar3 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar27 = uVar1 + uVar27;
      iVar10 = iVar10 + -1;
      uVar28 = uVar2 + uVar28;
      uVar26 = uVar3 + uVar26;
      uVar13 = uVar27 ^ uVar24;
      uVar16 = uVar28 ^ uVar20;
      uVar21 = uVar12 + uVar21;
      uVar15 = uVar26 ^ uVar22;
      uVar4 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar13 = uVar21 ^ uVar25;
      uVar15 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar18 = uVar16 + uVar18 + uVar20;
      uVar19 = uVar4 + uVar19 + uVar24;
      uVar17 = uVar15 + uVar17 + uVar22;
      uVar14 = uVar13 + uVar14 + uVar25;
      uVar2 = uVar18 ^ uVar2;
      uVar1 = uVar19 ^ uVar1;
      uVar3 = uVar17 ^ uVar3;
      uVar12 = uVar14 ^ uVar12;
      uVar25 = uVar2 >> 0x18 | uVar2 << 8;
      uVar22 = uVar1 >> 0x18 | uVar1 << 8;
      uVar24 = uVar3 >> 0x18 | uVar3 << 8;
      uVar20 = uVar12 >> 0x18 | uVar12 << 8;
      uVar28 = uVar25 + uVar28;
      uVar27 = uVar22 + uVar27;
      uVar26 = uVar24 + uVar26;
      uVar16 = uVar28 ^ uVar16;
      uVar21 = uVar20 + uVar21;
      uVar4 = uVar27 ^ uVar4;
      uVar15 = uVar26 ^ uVar15;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar13 = uVar21 ^ uVar13;
      uVar15 = uVar15 >> 0x19 | uVar15 << 7;
      uVar12 = uVar4 >> 0x19 | uVar4 << 7;
      uVar13 = uVar13 >> 0x19 | uVar13 << 7;
      uVar19 = uVar16 + uVar19;
      uVar18 = uVar15 + uVar18;
      uVar17 = uVar13 + uVar17;
      uVar14 = uVar14 + uVar12;
      uVar20 = uVar20 ^ uVar19;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar17 ^ uVar25;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar24 = uVar14 ^ uVar24;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar26 = uVar20 + uVar26;
      uVar21 = uVar22 + uVar21;
      uVar27 = uVar25 + uVar27;
      uVar16 = uVar26 ^ uVar16;
      uVar28 = uVar24 + uVar28;
      uVar15 = uVar21 ^ uVar15;
      uVar13 = uVar27 ^ uVar13;
      uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar12 = uVar28 ^ uVar12;
      uVar1 = uVar15 >> 0x14 | uVar15 << 0xc;
      uVar3 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar4 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar19 = uVar2 + uVar19;
      uVar18 = uVar1 + uVar18;
      uVar17 = uVar3 + uVar17;
      uVar20 = uVar19 ^ uVar20;
      uVar14 = uVar4 + uVar14;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar17 ^ uVar25;
      uVar12 = uVar20 >> 0x18 | uVar20 << 8;
      uVar24 = uVar14 ^ uVar24;
      uVar13 = uVar22 >> 0x18 | uVar22 << 8;
      uVar16 = uVar25 >> 0x18 | uVar25 << 8;
      uVar15 = uVar24 >> 0x18 | uVar24 << 8;
      uVar26 = uVar12 + uVar26;
      uVar21 = uVar13 + uVar21;
      uVar27 = uVar16 + uVar27;
      uVar2 = uVar26 ^ uVar2;
      uVar28 = uVar15 + uVar28;
      uVar1 = uVar21 ^ uVar1;
      uVar3 = uVar27 ^ uVar3;
      uVar20 = uVar2 >> 0x19 | uVar2 << 7;
      uVar4 = uVar28 ^ uVar4;
      uVar22 = uVar1 >> 0x19 | uVar1 << 7;
      uVar25 = uVar3 >> 0x19 | uVar3 << 7;
      uVar24 = uVar4 >> 0x19 | uVar4 << 7;
    } while (iVar10 != 0);
    iVar10 = uVar19 + 0x61707865;
    puVar23 = &local_80;
    auVar29[4] = (char)iVar10;
    auVar29._0_4_ = iVar10;
    auVar29[5] = (char)((uint)iVar10 >> 8);
    auVar29[6] = (char)((uint)iVar10 >> 0x10);
    auVar29[7] = (char)((uint)iVar10 >> 0x18);
    auVar29._8_4_ = iVar10;
    auVar29._12_4_ = iVar10;
    auVar29 = NEON_ushl(auVar29,ZEXT816(0xffffffe8fffffff0),4);
    local_80 = CONCAT13(auVar29[4],CONCAT12(auVar29[0],(short)iVar10)) ^ 0x5d2817ef;
    sVar9 = strlen((char *)&local_80);
  }
  else {
    if (*param_2 != 1) goto LAB_005c30a4;
    lVar11 = *(long *)(param_2 + 2);
    if ((lVar11 == 0) || (*(int *)(lVar11 + 8) != DAT_00880d48)) {
      puVar6 = &DAT_00152959;
      uVar8 = 1;
    }
    else {
      puVar6 = *(undefined **)(lVar11 + 0x20);
      uVar8 = *(undefined8 *)(lVar11 + 0x28);
    }
    FUN_005b61c0(param_1,puVar6,uVar8);
    puVar23 = (uint *)&DAT_00151c98;
    sVar9 = 3;
  }
  FUN_005b61c0(param_1,puVar23,sVar9);
LAB_005c30a4:
  lVar11 = *(long *)(param_2 + 4);
  if ((((((param_3 & 1) != 0) && (*param_2 == 0)) || (lVar11 == 0)) ||
      ((*(int *)(lVar11 + 8) != DAT_00880d08 || (lVar7 = *(long *)(lVar11 + 0x20), lVar7 == 0)))) ||
     ((*(int *)(lVar7 + 8) != DAT_00880d88 && (*(int *)(lVar7 + 8) != DAT_00880d78)))) {
    lVar7 = lVar11;
  }
  FUN_005b6a58(param_1,lVar7,0,0);
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

