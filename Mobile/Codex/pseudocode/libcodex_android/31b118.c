// function: FUN_0031b118
// address: 0x31b118
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0031b118(undefined8 param_1,int param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  bool bVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  undefined1 extraout_b0;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 auVar39 [16];
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  undefined1 local_bc;
  undefined8 local_b0 [8];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  uVar22 = 0;
  uVar17 = 0xbbe22926;
  uVar33 = 0x1238e50e;
  uVar19 = 0x4bee3988;
  uVar36 = 0x93ad20e9;
  uVar34 = 0x7b03ee4a;
  uVar35 = 0xc25665ba;
  uVar37 = 0x754a8186;
  uVar38 = 0xf4dac623;
  uVar24 = 0xad;
  uVar25 = 0x76b80dec;
  uVar26 = 0xf431ea5;
  iVar9 = 10;
  uVar20 = 0x61707865;
  uVar21 = 0x3320646e;
  uVar18 = 0x79622d32;
  uVar14 = 0x6b206574;
  local_bc = 0;
  uVar30 = uVar17;
  uVar27 = uVar35;
  uVar28 = uVar19;
  uVar8 = uVar33;
  uVar29 = uVar37;
  uVar31 = uVar38;
  uVar15 = uVar34;
  uVar16 = uVar36;
  do {
    uVar22 = uVar22 ^ uVar20 + uVar30;
    uVar25 = uVar25 ^ uVar18 + uVar8;
    uVar26 = uVar26 ^ uVar21 + uVar28;
    uVar1 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar24 = uVar24 ^ uVar14 + uVar16;
    uVar2 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar27 = uVar1 + uVar27;
    iVar9 = iVar9 + -1;
    uVar29 = uVar2 + uVar29;
    uVar15 = uVar3 + uVar15;
    uVar22 = uVar27 ^ uVar30;
    uVar25 = uVar29 ^ uVar8;
    uVar31 = uVar24 + uVar31;
    uVar26 = uVar15 ^ uVar28;
    uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar22 = uVar31 ^ uVar16;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar20 = uVar4 + uVar20 + uVar30;
    uVar21 = uVar26 + uVar21 + uVar28;
    uVar18 = uVar25 + uVar18 + uVar8;
    uVar14 = uVar22 + uVar14 + uVar16;
    uVar1 = uVar20 ^ uVar1;
    uVar3 = uVar21 ^ uVar3;
    uVar2 = uVar18 ^ uVar2;
    uVar8 = uVar1 >> 0x18 | uVar1 << 8;
    uVar24 = uVar14 ^ uVar24;
    uVar28 = uVar3 >> 0x18 | uVar3 << 8;
    uVar16 = uVar2 >> 0x18 | uVar2 << 8;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar27 = uVar8 + uVar27;
    uVar15 = uVar28 + uVar15;
    uVar29 = uVar16 + uVar29;
    uVar4 = uVar27 ^ uVar4;
    uVar31 = uVar24 + uVar31;
    uVar26 = uVar15 ^ uVar26;
    uVar25 = uVar29 ^ uVar25;
    uVar22 = uVar31 ^ uVar22;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar22 = uVar22 >> 0x19 | uVar22 << 7;
    uVar30 = uVar4 >> 0x19 | uVar4 << 7;
    uVar20 = uVar26 + uVar20;
    uVar21 = uVar25 + uVar21;
    uVar18 = uVar22 + uVar18;
    uVar14 = uVar14 + uVar30;
    uVar24 = uVar24 ^ uVar20;
    uVar8 = uVar21 ^ uVar8;
    uVar28 = uVar18 ^ uVar28;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar16 = uVar14 ^ uVar16;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar29 = uVar24 + uVar29;
    uVar31 = uVar8 + uVar31;
    uVar27 = uVar28 + uVar27;
    uVar26 = uVar29 ^ uVar26;
    uVar25 = uVar31 ^ uVar25;
    uVar22 = uVar27 ^ uVar22;
    uVar15 = uVar16 + uVar15;
    uVar1 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar3 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar30 = uVar15 ^ uVar30;
    uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar20 = uVar1 + uVar20;
    uVar21 = uVar3 + uVar21;
    uVar18 = uVar2 + uVar18;
    uVar14 = uVar30 + uVar14;
    uVar24 = uVar20 ^ uVar24;
    uVar8 = uVar21 ^ uVar8;
    uVar28 = uVar18 ^ uVar28;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar16 = uVar14 ^ uVar16;
    uVar22 = uVar8 >> 0x18 | uVar8 << 8;
    uVar26 = uVar28 >> 0x18 | uVar28 << 8;
    uVar25 = uVar16 >> 0x18 | uVar16 << 8;
    uVar29 = uVar24 + uVar29;
    uVar31 = uVar22 + uVar31;
    uVar27 = uVar26 + uVar27;
    uVar1 = uVar29 ^ uVar1;
    uVar3 = uVar31 ^ uVar3;
    uVar15 = uVar25 + uVar15;
    uVar2 = uVar27 ^ uVar2;
    uVar8 = uVar3 >> 0x19 | uVar3 << 7;
    uVar30 = uVar15 ^ uVar30;
    uVar28 = uVar1 >> 0x19 | uVar1 << 7;
    uVar16 = uVar2 >> 0x19 | uVar2 << 7;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
  } while (iVar9 != 0);
  iVar9 = uVar20 + 0x61707865;
  auVar39[4] = (char)iVar9;
  auVar39._0_4_ = iVar9;
  auVar39[5] = (char)((uint)iVar9 >> 8);
  auVar39[6] = (char)((uint)iVar9 >> 0x10);
  auVar39[7] = (char)((uint)iVar9 >> 0x18);
  auVar39._8_4_ = iVar9;
  auVar39._12_4_ = iVar9;
  auVar39 = NEON_ushl(auVar39,ZEXT816(0xffffffe8fffffff0),4);
  local_c0 = CONCAT13(auVar39[4],CONCAT12(auVar39[0],(short)iVar9)) ^ 0xb062dd40;
  if (param_4 < 0x21) {
    if (param_2 < 0) {
      param_2 = FUN_004127cc(param_1);
      iVar9 = FUN_00412de0(param_1,param_2);
    }
    else {
      iVar9 = FUN_00412de0(param_1,param_2);
    }
    if (iVar9 < 3) {
      if ((iVar9 != 0) && (iVar9 == 1)) {
        iVar10 = FUN_00413414(param_1,param_2);
        uVar22 = 0;
        uVar24 = 0xae;
        uVar25 = 0x3edc1d45;
        uVar26 = 0xa7a122f7;
        iVar9 = 10;
        uVar21 = 0x61707865;
        uVar20 = 0x3320646e;
        uVar18 = 0x79622d32;
        uVar14 = 0x6b206574;
        local_cc = 0;
        uVar28 = uVar19;
        uVar30 = uVar17;
        uVar8 = uVar33;
        uVar27 = uVar35;
        uVar15 = uVar34;
        uVar29 = uVar37;
        uVar16 = uVar36;
        uVar31 = uVar38;
        do {
          uVar22 = uVar22 ^ uVar21 + uVar30;
          uVar25 = uVar25 ^ uVar18 + uVar8;
          uVar26 = uVar26 ^ uVar20 + uVar28;
          uVar2 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar24 = uVar24 ^ uVar14 + uVar16;
          uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar1 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar27 = uVar2 + uVar27;
          iVar9 = iVar9 + -1;
          uVar29 = uVar3 + uVar29;
          uVar15 = uVar1 + uVar15;
          uVar22 = uVar27 ^ uVar30;
          uVar25 = uVar29 ^ uVar8;
          uVar31 = uVar24 + uVar31;
          uVar26 = uVar15 ^ uVar28;
          uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar22 = uVar31 ^ uVar16;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar20 = uVar26 + uVar20 + uVar28;
          uVar21 = uVar4 + uVar21 + uVar30;
          uVar18 = uVar25 + uVar18 + uVar8;
          uVar14 = uVar22 + uVar14 + uVar16;
          uVar1 = uVar20 ^ uVar1;
          uVar3 = uVar18 ^ uVar3;
          uVar24 = uVar14 ^ uVar24;
          uVar2 = uVar21 ^ uVar2;
          uVar28 = uVar1 >> 0x18 | uVar1 << 8;
          uVar16 = uVar3 >> 0x18 | uVar3 << 8;
          uVar24 = uVar24 >> 0x18 | uVar24 << 8;
          uVar8 = uVar2 >> 0x18 | uVar2 << 8;
          uVar15 = uVar28 + uVar15;
          uVar29 = uVar16 + uVar29;
          uVar31 = uVar24 + uVar31;
          uVar27 = uVar8 + uVar27;
          uVar26 = uVar15 ^ uVar26;
          uVar25 = uVar29 ^ uVar25;
          uVar22 = uVar31 ^ uVar22;
          uVar4 = uVar27 ^ uVar4;
          uVar26 = uVar26 >> 0x19 | uVar26 << 7;
          uVar25 = uVar25 >> 0x19 | uVar25 << 7;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
          uVar30 = uVar4 >> 0x19 | uVar4 << 7;
          uVar21 = uVar26 + uVar21;
          uVar20 = uVar25 + uVar20;
          uVar18 = uVar22 + uVar18;
          uVar14 = uVar14 + uVar30;
          uVar24 = uVar24 ^ uVar21;
          uVar8 = uVar20 ^ uVar8;
          uVar28 = uVar18 ^ uVar28;
          uVar1 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar16 = uVar14 ^ uVar16;
          uVar24 = uVar8 >> 0x10 | uVar8 << 0x10;
          uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar28 = uVar16 >> 0x10 | uVar16 << 0x10;
          uVar29 = uVar1 + uVar29;
          uVar31 = uVar24 + uVar31;
          uVar27 = uVar8 + uVar27;
          uVar26 = uVar29 ^ uVar26;
          uVar25 = uVar31 ^ uVar25;
          uVar22 = uVar27 ^ uVar22;
          uVar15 = uVar28 + uVar15;
          uVar16 = uVar25 >> 0x14 | uVar25 << 0xc;
          uVar30 = uVar15 ^ uVar30;
          uVar3 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar2 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar20 = uVar16 + uVar20;
          uVar21 = uVar3 + uVar21;
          uVar18 = uVar2 + uVar18;
          uVar24 = uVar20 ^ uVar24;
          uVar14 = uVar30 + uVar14;
          uVar1 = uVar21 ^ uVar1;
          uVar8 = uVar18 ^ uVar8;
          uVar28 = uVar14 ^ uVar28;
          uVar22 = uVar24 >> 0x18 | uVar24 << 8;
          uVar24 = uVar1 >> 0x18 | uVar1 << 8;
          uVar26 = uVar8 >> 0x18 | uVar8 << 8;
          uVar25 = uVar28 >> 0x18 | uVar28 << 8;
          uVar31 = uVar22 + uVar31;
          uVar29 = uVar24 + uVar29;
          uVar27 = uVar26 + uVar27;
          uVar16 = uVar31 ^ uVar16;
          uVar15 = uVar25 + uVar15;
          uVar3 = uVar29 ^ uVar3;
          uVar2 = uVar27 ^ uVar2;
          uVar8 = uVar16 >> 0x19 | uVar16 << 7;
          uVar30 = uVar15 ^ uVar30;
          uVar28 = uVar3 >> 0x19 | uVar3 << 7;
          uVar16 = uVar2 >> 0x19 | uVar2 << 7;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        } while (iVar9 != 0);
        iVar9 = uVar21 + 0x61707865;
        auVar6[4] = (char)iVar9;
        auVar6._0_4_ = iVar9;
        auVar6[5] = (char)((uint)iVar9 >> 8);
        auVar6[6] = (char)((uint)iVar9 >> 0x10);
        auVar6[7] = (char)((uint)iVar9 >> 0x18);
        auVar6._8_4_ = iVar9;
        auVar6._12_4_ = iVar9;
        auVar39 = NEON_ushl(auVar6,ZEXT816(0xffffffe8fffffff0),4);
        uVar20 = 0;
        uVar14 = 0xaf;
        uVar18 = 0xee7a54e1;
        uVar21 = 0x91ab1a31;
        iVar23 = 10;
        uVar15 = 0x6b206574;
        uVar27 = 0x79622d32;
        uVar29 = 0x61707865;
        uVar31 = 0x3320646e;
        local_d0 = CONCAT13(auVar39[4],CONCAT12(auVar39[0],(short)iVar9)) ^ 0x6d15c9fa;
        do {
          uVar20 = uVar20 ^ uVar29 + uVar17;
          uVar21 = uVar21 ^ uVar31 + uVar19;
          uVar18 = uVar18 ^ uVar27 + uVar33;
          uVar22 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar14 = uVar14 ^ uVar15 + uVar36;
          uVar25 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar26 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
          uVar35 = uVar22 + uVar35;
          iVar23 = iVar23 + -1;
          uVar34 = uVar25 + uVar34;
          uVar37 = uVar26 + uVar37;
          uVar20 = uVar35 ^ uVar17;
          uVar38 = uVar14 + uVar38;
          uVar21 = uVar34 ^ uVar19;
          uVar18 = uVar37 ^ uVar33;
          uVar24 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar20 = uVar38 ^ uVar36;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar29 = uVar24 + uVar29 + uVar17;
          uVar31 = uVar21 + uVar31 + uVar19;
          uVar27 = uVar18 + uVar27 + uVar33;
          uVar15 = uVar20 + uVar15 + uVar36;
          uVar22 = uVar29 ^ uVar22;
          uVar25 = uVar31 ^ uVar25;
          uVar26 = uVar27 ^ uVar26;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar14 = uVar15 ^ uVar14;
          uVar25 = uVar25 >> 0x18 | uVar25 << 8;
          uVar26 = uVar26 >> 0x18 | uVar26 << 8;
          uVar17 = uVar14 >> 0x18 | uVar14 << 8;
          uVar35 = uVar22 + uVar35;
          uVar34 = uVar25 + uVar34;
          uVar37 = uVar26 + uVar37;
          uVar24 = uVar35 ^ uVar24;
          uVar38 = uVar17 + uVar38;
          uVar21 = uVar34 ^ uVar21;
          uVar18 = uVar37 ^ uVar18;
          uVar20 = uVar38 ^ uVar20;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar18 = uVar18 >> 0x19 | uVar18 << 7;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar14 = uVar24 >> 0x19 | uVar24 << 7;
          uVar29 = uVar21 + uVar29;
          uVar31 = uVar18 + uVar31;
          uVar27 = uVar20 + uVar27;
          uVar15 = uVar15 + uVar14;
          uVar17 = uVar17 ^ uVar29;
          uVar22 = uVar31 ^ uVar22;
          uVar25 = uVar27 ^ uVar25;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar26 = uVar15 ^ uVar26;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar37 = uVar17 + uVar37;
          uVar38 = uVar22 + uVar38;
          uVar35 = uVar25 + uVar35;
          uVar21 = uVar37 ^ uVar21;
          uVar18 = uVar38 ^ uVar18;
          uVar20 = uVar35 ^ uVar20;
          uVar34 = uVar26 + uVar34;
          uVar24 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar14 = uVar34 ^ uVar14;
          uVar8 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar28 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar16 = uVar14 >> 0x14 | uVar14 << 0xc;
          uVar29 = uVar24 + uVar29;
          uVar31 = uVar8 + uVar31;
          uVar27 = uVar28 + uVar27;
          uVar15 = uVar16 + uVar15;
          uVar17 = uVar29 ^ uVar17;
          uVar22 = uVar31 ^ uVar22;
          uVar25 = uVar27 ^ uVar25;
          uVar14 = uVar17 >> 0x18 | uVar17 << 8;
          uVar26 = uVar15 ^ uVar26;
          uVar20 = uVar22 >> 0x18 | uVar22 << 8;
          uVar21 = uVar25 >> 0x18 | uVar25 << 8;
          uVar18 = uVar26 >> 0x18 | uVar26 << 8;
          uVar37 = uVar14 + uVar37;
          uVar38 = uVar20 + uVar38;
          uVar35 = uVar21 + uVar35;
          uVar24 = uVar37 ^ uVar24;
          uVar34 = uVar18 + uVar34;
          uVar8 = uVar38 ^ uVar8;
          uVar28 = uVar35 ^ uVar28;
          uVar19 = uVar24 >> 0x19 | uVar24 << 7;
          uVar16 = uVar34 ^ uVar16;
          uVar33 = uVar8 >> 0x19 | uVar8 << 7;
          uVar36 = uVar28 >> 0x19 | uVar28 << 7;
          uVar17 = uVar16 >> 0x19 | uVar16 << 7;
        } while (iVar23 != 0);
        iVar9 = uVar29 + 0x61707865;
        puVar12 = &local_e0;
        if (iVar10 != 0) {
          puVar12 = &local_d0;
        }
        auVar7[4] = (char)iVar9;
        auVar7._0_4_ = iVar9;
        auVar7[5] = (char)((uint)iVar9 >> 8);
        auVar7[6] = (char)((uint)iVar9 >> 0x10);
        auVar7[7] = (char)((uint)iVar9 >> 0x18);
        auVar7._8_4_ = iVar9;
        auVar7._12_4_ = iVar9;
        auVar39 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
        local_dc = (ushort)(byte)((char)uVar31 + 0x6eU ^ 0xc9);
        local_e0 = CONCAT13(auVar39[4],CONCAT12(auVar39[0],(short)iVar9)) ^ 0xef5fc373;
        sVar11 = strlen((char *)puVar12);
        FUN_0081c200(param_3,puVar12,sVar11);
        goto LAB_0031bcd8;
      }
      goto LAB_0031bcc0;
    }
    if (iVar9 != 3) {
      if (iVar9 == 5) {
        local_b0[0] = 0;
        uVar13 = FUN_004134b4(param_1,param_2,local_b0);
        FUN_0031c4c8(param_3,uVar13,local_b0[0]);
        goto LAB_0031bcd8;
      }
      if (iVar9 == 6) {
        iVar9 = FUN_004136b8(param_1,param_2);
        if (iVar9 < 1) {
          FUN_0081c344(param_3,0x7b);
          FUN_0041393c(param_1);
          iVar9 = FUN_00415b70(param_1,param_2);
          if (iVar9 != 0) {
            bVar32 = true;
            do {
              iVar9 = FUN_00412de0(param_1,0xfffffffe);
              if (iVar9 == 5) {
                if (!bVar32) {
                  FUN_0081c344(param_3,0x2c);
                }
                local_b0[0] = 0;
                uVar13 = FUN_004134b4(param_1,0xfffffffe,local_b0);
                FUN_0031c4c8(param_3,uVar13,local_b0[0]);
                FUN_0081c344(param_3,0x3a);
                FUN_0031b118(param_1,0xffffffff,param_3,param_4 + 1);
                bVar32 = false;
              }
              FUN_004127dc(param_1,0xfffffffe);
              iVar9 = FUN_00415b70(param_1,param_2);
            } while (iVar9 != 0);
          }
          uVar13 = 0x7d;
        }
        else {
          FUN_0081c344(param_3,0x5b);
          FUN_00414b54(param_1,param_2,1);
          FUN_0031b118(param_1,0xffffffff,param_3,param_4 + 1);
          FUN_004127dc(param_1,0xfffffffe);
          iVar9 = iVar9 + -1;
          if (iVar9 != 0) {
            iVar10 = 2;
            do {
              FUN_0081c344(param_3,0x2c);
              FUN_00414b54(param_1,param_2,iVar10);
              FUN_0031b118(param_1,0xffffffff,param_3,param_4 + 1);
              FUN_004127dc(param_1,0xfffffffe);
              iVar9 = iVar9 + -1;
              iVar10 = iVar10 + 1;
            } while (iVar9 != 0);
          }
          uVar13 = 0x5d;
        }
        FUN_0081c344(param_3,uVar13);
        goto LAB_0031bcd8;
      }
      goto LAB_0031bcc0;
    }
    FUN_0041325c(param_1,param_2,0);
    if ((CONCAT17(extraout_var_05,
                  CONCAT16(extraout_var_04,
                           CONCAT15(extraout_var_03,
                                    CONCAT14(extraout_var_02,
                                             CONCAT13(extraout_var_01,
                                                      CONCAT12(extraout_var_00,
                                                               CONCAT11(extraout_var,extraout_b0))))
                                   ))) & 0x7fffffffffffffff) < 0x7ff0000000000000) {
      FUN_0031c424(local_b0,0x40,0x40,"%.17g");
      sVar11 = strlen((char *)local_b0);
      puVar12 = (uint *)local_b0;
    }
    else {
      sVar11 = strlen((char *)&local_c0);
      puVar12 = &local_c0;
    }
  }
  else {
LAB_0031bcc0:
    sVar11 = strlen((char *)&local_c0);
    puVar12 = &local_c0;
  }
  FUN_0081c200(param_3,puVar12,sVar11);
LAB_0031bcd8:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

