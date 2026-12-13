// function: FUN_0024ff78
// address: 0x24ff78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024ff78(long ***param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  uint6 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  char *__s1;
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
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  undefined8 uVar36;
  ulong uVar37;
  long ***ppplVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 auVar48 [14];
  undefined1 auVar49 [16];
  long ***local_f0;
  undefined1 uStack_e1;
  undefined8 ****local_e0;
  undefined4 local_d8;
  undefined1 local_d4;
  uint6 local_d0;
  ushort uStack_ca;
  uint local_c8;
  byte local_c4;
  undefined1 uStack_c3;
  ulong local_c0;
  undefined1 local_b8;
  ulong local_b0;
  uint local_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined6 uStack_88;
  undefined2 local_82;
  byte bStack_80;
  byte bStack_7f;
  byte bStack_7e;
  byte bStack_7d;
  byte bStack_7c;
  undefined1 uStack_7b;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  uVar21 = 0xbbe22926;
  uVar15 = 0x4bee3988;
  uVar23 = 0x1238e50e;
  uVar26 = 0x93ad20e9;
  uVar41 = 0xc25665ba;
  uVar42 = 0x7b03ee4a;
  uVar43 = 0xf4dac623;
  uVar40 = 0x754a8186;
  local_f0 = param_1;
  if (DAT_00881190 == (code *)0x0) {
    uVar37 = 0x4bee3988;
    uVar25 = 0;
    uStack_7b = 0;
    uVar19 = 0x39;
    uVar31 = 0xb2f82078;
    uVar24 = 0xcecc424b;
    iVar13 = 10;
    uVar34 = 0x61707865;
    uVar14 = 0x3320646e;
    uVar32 = 0x79622d32;
    uVar20 = 0x6b206574;
    do {
      uVar25 = uVar25 ^ uVar34 + uVar21;
      uVar24 = uVar24 ^ uVar14 + uVar15;
      uVar31 = uVar31 ^ uVar32 + uVar23;
      uVar39 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar19 = uVar19 ^ uVar20 + uVar26;
      uVar27 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar30 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar41 = uVar39 + uVar41;
      iVar13 = iVar13 + -1;
      uVar42 = uVar27 + uVar42;
      uVar40 = uVar30 + uVar40;
      uVar25 = uVar41 ^ uVar21;
      uVar24 = uVar42 ^ uVar15;
      uVar31 = uVar40 ^ uVar23;
      uVar43 = uVar19 + uVar43;
      uVar29 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar25 = uVar43 ^ uVar26;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar34 = uVar29 + uVar34 + uVar21;
      uVar14 = uVar24 + uVar14 + uVar15;
      uVar32 = uVar31 + uVar32 + uVar23;
      uVar20 = uVar25 + uVar20 + uVar26;
      uVar39 = uVar34 ^ uVar39;
      uVar27 = uVar14 ^ uVar27;
      uVar30 = uVar32 ^ uVar30;
      uVar23 = uVar39 >> 0x18 | uVar39 << 8;
      uVar19 = uVar20 ^ uVar19;
      uVar26 = uVar27 >> 0x18 | uVar27 << 8;
      uVar21 = uVar30 >> 0x18 | uVar30 << 8;
      uVar15 = uVar19 >> 0x18 | uVar19 << 8;
      uVar41 = uVar23 + uVar41;
      uVar42 = uVar26 + uVar42;
      uVar40 = uVar21 + uVar40;
      uVar29 = uVar41 ^ uVar29;
      uVar24 = uVar42 ^ uVar24;
      uVar31 = uVar40 ^ uVar31;
      uVar43 = uVar15 + uVar43;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar25 = uVar43 ^ uVar25;
      uVar19 = uVar29 >> 0x19 | uVar29 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar34 = uVar24 + uVar34;
      uVar14 = uVar31 + uVar14;
      uVar32 = uVar25 + uVar32;
      uVar20 = uVar20 + uVar19;
      uVar15 = uVar15 ^ uVar34;
      uVar23 = uVar14 ^ uVar23;
      uVar26 = uVar32 ^ uVar26;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar21 = uVar20 ^ uVar21;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar40 = uVar15 + uVar40;
      uVar43 = uVar23 + uVar43;
      uVar39 = uVar26 + uVar41;
      uVar24 = uVar40 ^ uVar24;
      uVar42 = uVar21 + uVar42;
      uVar31 = uVar43 ^ uVar31;
      uVar25 = uVar39 ^ uVar25;
      uVar27 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar19 = uVar42 ^ uVar19;
      uVar30 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar29 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar28 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar34 = uVar27 + uVar34;
      uVar14 = uVar30 + uVar14;
      uVar32 = uVar29 + uVar32;
      uVar20 = uVar28 + uVar20;
      uVar15 = uVar34 ^ uVar15;
      uVar23 = uVar14 ^ uVar23;
      uVar26 = uVar32 ^ uVar26;
      uVar19 = uVar15 >> 0x18 | uVar15 << 8;
      uVar21 = uVar20 ^ uVar21;
      uVar25 = uVar23 >> 0x18 | uVar23 << 8;
      uVar24 = uVar26 >> 0x18 | uVar26 << 8;
      uVar31 = uVar21 >> 0x18 | uVar21 << 8;
      uVar40 = uVar19 + uVar40;
      uVar43 = uVar25 + uVar43;
      uVar41 = uVar24 + uVar39;
      uVar27 = uVar40 ^ uVar27;
      uVar42 = uVar31 + uVar42;
      uVar30 = uVar43 ^ uVar30;
      uVar29 = uVar41 ^ uVar29;
      uVar15 = uVar27 >> 0x19 | uVar27 << 7;
      uVar28 = uVar42 ^ uVar28;
      uVar23 = uVar30 >> 0x19 | uVar30 << 7;
      uVar26 = uVar29 >> 0x19 | uVar29 << 7;
      uVar21 = uVar28 >> 0x19 | uVar28 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar15 + 0x4bee3988;
    iVar1 = uVar14 + 0x3320646e;
    iVar2 = uVar23 + 0x1238e50e;
    iVar3 = uVar20 + 0x6b206574;
    iVar4 = uVar26 + 0x93ad20e9;
    iVar5 = uVar41 + 0xc25665ba;
    bStack_7e = (byte)((uint)iVar5 >> 0x10) ^ 0x9c;
    bStack_80 = (byte)iVar5 ^ 0xac;
    bStack_7d = (byte)((uint)iVar5 >> 0x18) ^ 0xc;
    bStack_7f = (byte)((uint)iVar5 >> 8) ^ 0x91;
    auVar48._0_8_ =
         CONCAT17((char)((uint)iVar13 >> 0x18),
                  CONCAT16((char)((uint)iVar13 >> 0x10),
                           CONCAT15((char)((uint)iVar13 >> 8),
                                    CONCAT14((char)iVar13,uVar21 + 0xbbe22926)))) ^
         0x7738d59d3c39a212;
    auVar48[8] = (byte)iVar2 ^ 0x93;
    auVar48[9] = (byte)((uint)iVar2 >> 8) ^ 0xbb;
    auVar48[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x72;
    auVar48[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x28;
    auVar48[0xc] = (byte)iVar4 ^ 0x54;
    auVar48[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x59;
    auVar49[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 8;
    auVar49._0_14_ = auVar48;
    auVar49[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xa0;
    bStack_7c = (char)uVar42 + 0x4aU ^ 0x1c;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar32 + 0x79622d32)))) ^
                0xe953d9a5522b281e;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar34 + 0x61707865)))) ^
               0x98da8d052015cc42;
    uStack_88 = auVar48._8_6_;
    local_82 = auVar49._14_2_;
    uStack_90 = auVar48._0_8_;
    if (*(long *)(lVar10 + 0x28) == local_70) {
      uVar36 = FUN_00416384(param_1,&local_a0);
                    /* catch() { ... } // from try @ 00250c30 with catch @ 00251438 */
      uVar37 = FUN_00266644(&local_e0);
      if (*(long *)((ulong)uVar39 + 0x28) == local_70) {
        uVar37 = FUN_0085cbfc(uVar36);
      }
    }
    goto LAB_00251470;
  }
  if ((param_1[2] == (long **)0x0) || (*(int *)(param_1[2] + 8) != 8)) {
    uVar37 = (*DAT_00881190)();
    if (*(long *)(lVar10 + 0x28) == local_70) {
      return;
    }
    goto LAB_00251470;
  }
  iVar13 = FUN_004127cc();
  if ((iVar13 < 1) || (iVar13 = FUN_00412de0(param_1,1), iVar13 != 8)) {
    uVar36 = 2;
  }
  else {
    uVar27 = 0;
    uVar39 = 0x6b206574;
    uVar29 = 0x9ab97ec4;
    uVar30 = 0x84909483;
    uVar28 = 0x3a;
    iVar13 = 10;
    uVar25 = 0x61707865;
    uVar24 = 0x3320646e;
    uVar31 = 0x79622d32;
    uVar19 = 0x6b206574;
    uVar33 = uVar15;
    uVar35 = uVar21;
    uVar32 = uVar41;
    uVar18 = uVar23;
    uVar34 = uVar40;
    uVar14 = uVar43;
    uVar20 = uVar42;
    uVar22 = uVar26;
    do {
      uVar27 = uVar27 ^ uVar25 + uVar35;
      uVar30 = uVar30 ^ uVar24 + uVar33;
      uVar29 = uVar29 ^ uVar31 + uVar18;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar28 = uVar28 ^ uVar19 + uVar22;
      uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar32 = uVar6 + uVar32;
      iVar13 = iVar13 + -1;
      uVar20 = uVar7 + uVar20;
      uVar34 = uVar8 + uVar34;
      uVar27 = uVar32 ^ uVar35;
      uVar14 = uVar28 + uVar14;
      uVar30 = uVar20 ^ uVar33;
      uVar29 = uVar34 ^ uVar18;
      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar27 = uVar14 ^ uVar22;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar25 = uVar9 + uVar25 + uVar35;
      uVar24 = uVar30 + uVar24 + uVar33;
      uVar31 = uVar29 + uVar31 + uVar18;
      uVar19 = uVar27 + uVar19 + uVar22;
      uVar6 = uVar25 ^ uVar6;
      uVar7 = uVar24 ^ uVar7;
      uVar8 = uVar31 ^ uVar8;
      uVar18 = uVar6 >> 0x18 | uVar6 << 8;
      uVar28 = uVar19 ^ uVar28;
      uVar33 = uVar7 >> 0x18 | uVar7 << 8;
      uVar22 = uVar8 >> 0x18 | uVar8 << 8;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar32 = uVar18 + uVar32;
      uVar20 = uVar33 + uVar20;
      uVar34 = uVar22 + uVar34;
      uVar9 = uVar32 ^ uVar9;
      uVar14 = uVar28 + uVar14;
      uVar30 = uVar20 ^ uVar30;
      uVar29 = uVar34 ^ uVar29;
      uVar27 = uVar14 ^ uVar27;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar35 = uVar9 >> 0x19 | uVar9 << 7;
      uVar25 = uVar30 + uVar25;
      uVar24 = uVar29 + uVar24;
      uVar31 = uVar27 + uVar31;
      uVar19 = uVar19 + uVar35;
      uVar28 = uVar28 ^ uVar25;
      uVar18 = uVar24 ^ uVar18;
      uVar33 = uVar31 ^ uVar33;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar22 = uVar19 ^ uVar22;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar34 = uVar28 + uVar34;
      uVar14 = uVar18 + uVar14;
      uVar32 = uVar33 + uVar32;
      uVar30 = uVar34 ^ uVar30;
      uVar29 = uVar14 ^ uVar29;
      uVar27 = uVar32 ^ uVar27;
      uVar20 = uVar22 + uVar20;
      uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar35 = uVar20 ^ uVar35;
      uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar25 = uVar6 + uVar25;
      uVar24 = uVar7 + uVar24;
      uVar31 = uVar8 + uVar31;
      uVar19 = uVar35 + uVar19;
      uVar28 = uVar25 ^ uVar28;
      uVar18 = uVar24 ^ uVar18;
      uVar33 = uVar31 ^ uVar33;
      uVar28 = uVar28 >> 0x18 | uVar28 << 8;
      uVar22 = uVar19 ^ uVar22;
      uVar27 = uVar18 >> 0x18 | uVar18 << 8;
      uVar30 = uVar33 >> 0x18 | uVar33 << 8;
      uVar29 = uVar22 >> 0x18 | uVar22 << 8;
      uVar34 = uVar28 + uVar34;
      uVar14 = uVar27 + uVar14;
      uVar32 = uVar30 + uVar32;
      uVar6 = uVar34 ^ uVar6;
      uVar7 = uVar14 ^ uVar7;
      uVar20 = uVar29 + uVar20;
      uVar8 = uVar32 ^ uVar8;
      uVar18 = uVar7 >> 0x19 | uVar7 << 7;
      uVar35 = uVar20 ^ uVar35;
      uVar33 = uVar6 >> 0x19 | uVar6 << 7;
      uVar22 = uVar8 >> 0x19 | uVar8 << 7;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar24 + 0x3320646e;
    local_a8 = (uint3)((int3)uVar31 + 0x622d32U ^ 0x9c0093) ^ 0xcd00;
    local_b0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar25 + 0x61707865)))) ^
               0xd2235c52daf5aa11;
    FUN_0041475c(param_1,1,&local_b0);
    ppplVar38 = local_f0;
    iVar13 = FUN_00412de0(local_f0,0xffffffff);
    if (iVar13 == 7) {
      FUN_00412c70(ppplVar38,1);
      iVar13 = FUN_00415904(ppplVar38,1,1,0);
      if (iVar13 != 0) goto LAB_00250b78;
      __s1 = (char *)FUN_004134b4(ppplVar38,0xffffffff,0);
      if (__s1 == (char *)0x0) {
LAB_00251140:
        uVar36 = 2;
      }
      else {
        uVar27 = 0;
        uVar28 = 0x3b;
        uVar30 = 0xef2181fa;
        uVar29 = 0x3c38ce5e;
        iVar13 = 10;
        uVar25 = 0x61707865;
        uVar24 = 0x3320646e;
        uVar31 = 0x79622d32;
        uVar19 = 0x6b206574;
        local_b8 = 0;
        uVar18 = uVar23;
        uVar35 = uVar21;
        uVar33 = uVar15;
        uVar22 = uVar26;
        uVar32 = uVar41;
        uVar20 = uVar42;
        uVar34 = uVar40;
        uVar14 = uVar43;
        do {
          uVar27 = uVar27 ^ uVar25 + uVar35;
          uVar30 = uVar30 ^ uVar31 + uVar18;
          uVar29 = uVar29 ^ uVar24 + uVar33;
          uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar28 = uVar28 ^ uVar19 + uVar22;
          uVar8 = uVar30 >> 0x10 | uVar30 << 0x10;
          uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar32 = uVar6 + uVar32;
          iVar13 = iVar13 + -1;
          uVar34 = uVar8 + uVar34;
          uVar20 = uVar7 + uVar20;
          uVar27 = uVar32 ^ uVar35;
          uVar30 = uVar34 ^ uVar18;
          uVar14 = uVar28 + uVar14;
          uVar29 = uVar20 ^ uVar33;
          uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar27 = uVar14 ^ uVar22;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar25 = uVar9 + uVar25 + uVar35;
          uVar24 = uVar29 + uVar24 + uVar33;
          uVar31 = uVar30 + uVar31 + uVar18;
          uVar19 = uVar27 + uVar19 + uVar22;
          uVar6 = uVar25 ^ uVar6;
          uVar7 = uVar24 ^ uVar7;
          uVar8 = uVar31 ^ uVar8;
          uVar18 = uVar6 >> 0x18 | uVar6 << 8;
          uVar28 = uVar19 ^ uVar28;
          uVar33 = uVar7 >> 0x18 | uVar7 << 8;
          uVar22 = uVar8 >> 0x18 | uVar8 << 8;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar32 = uVar18 + uVar32;
          uVar20 = uVar33 + uVar20;
          uVar34 = uVar22 + uVar34;
          uVar9 = uVar32 ^ uVar9;
          uVar14 = uVar28 + uVar14;
          uVar29 = uVar20 ^ uVar29;
          uVar30 = uVar34 ^ uVar30;
          uVar27 = uVar14 ^ uVar27;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar30 = uVar30 >> 0x19 | uVar30 << 7;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar35 = uVar9 >> 0x19 | uVar9 << 7;
          uVar25 = uVar29 + uVar25;
          uVar24 = uVar30 + uVar24;
          uVar31 = uVar27 + uVar31;
          uVar19 = uVar19 + uVar35;
          uVar28 = uVar28 ^ uVar25;
          uVar18 = uVar24 ^ uVar18;
          uVar33 = uVar31 ^ uVar33;
          uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar22 = uVar19 ^ uVar22;
          uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar34 = uVar28 + uVar34;
          uVar14 = uVar18 + uVar14;
          uVar32 = uVar33 + uVar32;
          uVar29 = uVar34 ^ uVar29;
          uVar30 = uVar14 ^ uVar30;
          uVar27 = uVar32 ^ uVar27;
          uVar20 = uVar22 + uVar20;
          uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
          uVar35 = uVar20 ^ uVar35;
          uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar25 = uVar6 + uVar25;
          uVar24 = uVar7 + uVar24;
          uVar31 = uVar8 + uVar31;
          uVar19 = uVar35 + uVar19;
          uVar28 = uVar25 ^ uVar28;
          uVar18 = uVar24 ^ uVar18;
          uVar33 = uVar31 ^ uVar33;
          uVar28 = uVar28 >> 0x18 | uVar28 << 8;
          uVar22 = uVar19 ^ uVar22;
          uVar27 = uVar18 >> 0x18 | uVar18 << 8;
          uVar29 = uVar33 >> 0x18 | uVar33 << 8;
          uVar30 = uVar22 >> 0x18 | uVar22 << 8;
          uVar34 = uVar28 + uVar34;
          uVar14 = uVar27 + uVar14;
          uVar32 = uVar29 + uVar32;
          uVar6 = uVar34 ^ uVar6;
          uVar7 = uVar14 ^ uVar7;
          uVar20 = uVar30 + uVar20;
          uVar8 = uVar32 ^ uVar8;
          uVar18 = uVar7 >> 0x19 | uVar7 << 7;
          uVar35 = uVar20 ^ uVar35;
          uVar33 = uVar6 >> 0x19 | uVar6 << 7;
          uVar22 = uVar8 >> 0x19 | uVar8 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        } while (iVar13 != 0);
        iVar13 = uVar24 + 0x3320646e;
        local_c0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                            CONCAT16((char)((uint)iVar13 >> 0x10),
                                     CONCAT15((char)((uint)iVar13 >> 8),
                                              CONCAT14((char)iVar13,uVar25 + 0x61707865)))) ^
                   0xff8ae1ff60c31dba;
        iVar13 = strncmp(__s1,(char *)&local_c0,8);
        if (iVar13 != 0) {
          uVar20 = 0;
          uVar31 = 0x3c;
          uVar24 = 0xb54bba0c;
          uStack_c3 = 0;
          uVar25 = 0x4edf163f;
          iVar13 = 10;
          uVar34 = 0x61707865;
          uVar14 = 0x3320646e;
          uVar32 = 0x79622d32;
          do {
            uVar20 = uVar20 ^ uVar34 + uVar21;
            uVar25 = uVar25 ^ uVar14 + uVar15;
            uVar24 = uVar24 ^ uVar32 + uVar23;
            uVar27 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar31 = uVar31 ^ uVar39 + uVar26;
            uVar19 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar30 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar41 = uVar27 + uVar41;
            iVar13 = iVar13 + -1;
            uVar42 = uVar19 + uVar42;
            uVar40 = uVar30 + uVar40;
            uVar20 = uVar41 ^ uVar21;
            uVar25 = uVar42 ^ uVar15;
            uVar43 = uVar31 + uVar43;
            uVar24 = uVar40 ^ uVar23;
            uVar29 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar20 = uVar43 ^ uVar26;
            uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar14 = uVar25 + uVar14 + uVar15;
            uVar34 = uVar29 + uVar34 + uVar21;
            uVar32 = uVar24 + uVar32 + uVar23;
            uVar39 = uVar20 + uVar39 + uVar26;
            uVar19 = uVar14 ^ uVar19;
            uVar27 = uVar34 ^ uVar27;
            uVar30 = uVar32 ^ uVar30;
            uVar31 = uVar39 ^ uVar31;
            uVar26 = uVar19 >> 0x18 | uVar19 << 8;
            uVar23 = uVar27 >> 0x18 | uVar27 << 8;
            uVar21 = uVar30 >> 0x18 | uVar30 << 8;
            uVar15 = uVar31 >> 0x18 | uVar31 << 8;
            uVar42 = uVar26 + uVar42;
            uVar41 = uVar23 + uVar41;
            uVar40 = uVar21 + uVar40;
            uVar25 = uVar42 ^ uVar25;
            uVar43 = uVar15 + uVar43;
            uVar29 = uVar41 ^ uVar29;
            uVar24 = uVar40 ^ uVar24;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            uVar20 = uVar43 ^ uVar20;
            uVar24 = uVar24 >> 0x19 | uVar24 << 7;
            uVar31 = uVar29 >> 0x19 | uVar29 << 7;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar34 = uVar25 + uVar34;
            uVar14 = uVar24 + uVar14;
            uVar32 = uVar20 + uVar32;
            uVar39 = uVar39 + uVar31;
            uVar15 = uVar15 ^ uVar34;
            uVar23 = uVar14 ^ uVar23;
            uVar26 = uVar32 ^ uVar26;
            uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
            uVar21 = uVar39 ^ uVar21;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar40 = uVar15 + uVar40;
            uVar43 = uVar23 + uVar43;
            uVar41 = uVar26 + uVar41;
            uVar25 = uVar40 ^ uVar25;
            uVar42 = uVar21 + uVar42;
            uVar24 = uVar43 ^ uVar24;
            uVar20 = uVar41 ^ uVar20;
            uVar19 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar31 = uVar42 ^ uVar31;
            uVar27 = uVar24 >> 0x14 | uVar24 << 0xc;
            uVar30 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar29 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar34 = uVar19 + uVar34;
            uVar14 = uVar27 + uVar14;
            uVar32 = uVar30 + uVar32;
            uVar15 = uVar34 ^ uVar15;
            uVar39 = uVar29 + uVar39;
            uVar23 = uVar14 ^ uVar23;
            uVar26 = uVar32 ^ uVar26;
            uVar31 = uVar15 >> 0x18 | uVar15 << 8;
            uVar21 = uVar39 ^ uVar21;
            uVar20 = uVar23 >> 0x18 | uVar23 << 8;
            uVar25 = uVar26 >> 0x18 | uVar26 << 8;
            uVar24 = uVar21 >> 0x18 | uVar21 << 8;
            uVar40 = uVar31 + uVar40;
            uVar43 = uVar20 + uVar43;
            uVar41 = uVar25 + uVar41;
            uVar19 = uVar40 ^ uVar19;
            uVar42 = uVar24 + uVar42;
            uVar27 = uVar43 ^ uVar27;
            uVar30 = uVar41 ^ uVar30;
            uVar15 = uVar19 >> 0x19 | uVar19 << 7;
            uVar29 = uVar42 ^ uVar29;
            uVar23 = uVar27 >> 0x19 | uVar27 << 7;
            uVar26 = uVar30 >> 0x19 | uVar30 << 7;
            uVar21 = uVar29 >> 0x19 | uVar29 << 7;
          } while (iVar13 != 0);
          iVar13 = uVar32 + 0x79622d32;
          uVar44 = (undefined1)iVar13;
          uVar45 = (undefined1)((uint)iVar13 >> 8);
          uVar46 = (undefined1)((uint)iVar13 >> 0x10);
          uVar47 = (undefined1)((uint)iVar13 >> 0x18);
          iVar1 = uVar14 + 0x3320646e;
          auVar11[4] = uVar44;
          auVar11._0_4_ = iVar13;
          auVar11[5] = uVar45;
          auVar11[6] = uVar46;
          auVar11[7] = uVar47;
          auVar11[8] = uVar44;
          auVar11[9] = uVar45;
          auVar11[10] = uVar46;
          auVar11[0xb] = uVar47;
          auVar11[0xc] = uVar44;
          auVar11[0xd] = uVar45;
          auVar11[0xe] = uVar46;
          auVar11[0xf] = uVar47;
          auVar49 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
          local_c4 = (char)uVar39 + 0x74U ^ 0x97;
          uVar12 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar34 + 0x61707865));
          local_d0 = uVar12 ^ 0xf9646693848b;
          uStack_ca = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                        CONCAT16((char)((uint)iVar1 >> 0x10),uVar12)) >> 0x30) ^
                      0xcb1b;
          local_c8 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar13)) ^ 0xda29d00b;
          iVar13 = strncmp(__s1,(char *)&local_d0,0xd);
          if (iVar13 != 0) goto LAB_00251140;
        }
        uVar36 = 4;
      }
      ppplVar38 = local_f0;
    }
    else {
LAB_00250b78:
      uVar36 = 2;
    }
    FUN_004127dc(ppplVar38,0xfffffffe);
  }
  FUN_0081de60(&DAT_008811f0);
  local_e0 = &local_f0;
                    /* try { // try from 00250bc4 to 00250bdf has its CatchHandler @ 00251448 */
  lVar16 = FUN_002666f0(&DAT_00881218,&local_f0,&DAT_0015a82d,&local_e0,&uStack_e1);
  *(undefined4 *)(lVar16 + 0x18) = 8;
  FUN_0081de8c(&DAT_008811f0);
  ppplVar38 = local_f0;
  uVar17 = FUN_00410ff8(uVar36);
  FUN_0041101c(ppplVar38,uVar36,uVar17,0);
  local_d8 = 8;
  local_e0 = (undefined8 ****)local_f0;
  local_d4 = 1;
                    /* try { // try from 00250c30 to 00250c33 has its CatchHandler @ 00251438 */
  uVar15 = (*DAT_00881190)();
  uVar37 = (ulong)uVar15;
  if (((int)uVar15 < 0) || (*(char *)((long)local_f0 + 3) == '\x01')) {
    local_d4 = 0;
  }
  FUN_00266644(&local_e0);
  if (*(long *)(lVar10 + 0x28) == local_70) {
    return;
  }
LAB_00251470:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar37);
}

