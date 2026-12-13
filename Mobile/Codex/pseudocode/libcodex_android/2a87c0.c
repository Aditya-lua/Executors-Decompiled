// function: FUN_002a87c0
// address: 0x2a87c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_002a87c0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  char *__s1;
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
  undefined1 auVar36 [16];
  undefined8 local_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  uint uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  undefined1 uStack_9a;
  uint7 local_90;
  byte bStack_89;
  byte bStack_88;
  byte bStack_87;
  undefined1 uStack_86;
  ulong local_80;
  uint local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  bVar6 = 0;
  if ((param_1 == 0) || (8 < param_3)) goto LAB_002a9b6c;
  if (*(char *)(param_1 + 3) == '\0') {
    uVar10 = FUN_0024feb0(*(undefined8 *)(param_1 + 0x18));
    if ((uVar10 & 1) == 0) {
      uVar14 = 0xbbe22926;
      uVar16 = 0x4bee3988;
      uVar18 = 0x1238e50e;
      uVar31 = 0x93ad20e9;
      uVar32 = 0xc25665ba;
      uVar33 = 0x7b03ee4a;
      uVar34 = 0x754a8186;
      uVar35 = 0xf4dac623;
      __s1 = "";
      if (*(long *)(param_1 + 0x18) != 0) {
        lVar20 = *(long *)(*(long *)(param_1 + 0x18) + 8);
        __s1 = "";
        if (lVar20 != 0) {
          __s1 = (char *)(lVar20 + 0x18);
        }
      }
      uStack_9a = 0;
      uVar21 = 0;
      uVar30 = 0x6b206574;
      uVar22 = 0x7a;
      uVar23 = 0xc2582134;
      uVar24 = 0x50c320b4;
      iVar9 = 10;
      uVar19 = 0x61707865;
      uVar25 = 0x3320646e;
      uVar17 = 0x79622d32;
      uVar12 = 0x6b206574;
      uVar27 = uVar16;
      uVar29 = uVar14;
      uVar26 = uVar32;
      uVar13 = uVar33;
      uVar11 = uVar18;
      uVar28 = uVar34;
      uVar15 = uVar31;
      uVar8 = uVar35;
      do {
        uVar21 = uVar21 ^ uVar19 + uVar29;
        uVar24 = uVar24 ^ uVar25 + uVar27;
        uVar23 = uVar23 ^ uVar17 + uVar11;
        uVar1 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar22 = uVar22 ^ uVar12 + uVar15;
        uVar2 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar3 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar26 = uVar1 + uVar26;
        iVar9 = iVar9 + -1;
        uVar13 = uVar2 + uVar13;
        uVar28 = uVar3 + uVar28;
        uVar21 = uVar26 ^ uVar29;
        uVar8 = uVar22 + uVar8;
        uVar24 = uVar13 ^ uVar27;
        uVar23 = uVar28 ^ uVar11;
        uVar4 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar21 = uVar8 ^ uVar15;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar19 = uVar4 + uVar19 + uVar29;
        uVar25 = uVar24 + uVar25 + uVar27;
        uVar17 = uVar23 + uVar17 + uVar11;
        uVar12 = uVar21 + uVar12 + uVar15;
        uVar1 = uVar19 ^ uVar1;
        uVar2 = uVar25 ^ uVar2;
        uVar3 = uVar17 ^ uVar3;
        uVar11 = uVar1 >> 0x18 | uVar1 << 8;
        uVar22 = uVar12 ^ uVar22;
        uVar27 = uVar2 >> 0x18 | uVar2 << 8;
        uVar15 = uVar3 >> 0x18 | uVar3 << 8;
        uVar22 = uVar22 >> 0x18 | uVar22 << 8;
        uVar26 = uVar11 + uVar26;
        uVar13 = uVar27 + uVar13;
        uVar28 = uVar15 + uVar28;
        uVar4 = uVar26 ^ uVar4;
        uVar8 = uVar22 + uVar8;
        uVar24 = uVar13 ^ uVar24;
        uVar23 = uVar28 ^ uVar23;
        uVar21 = uVar8 ^ uVar21;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar21 = uVar21 >> 0x19 | uVar21 << 7;
        uVar29 = uVar4 >> 0x19 | uVar4 << 7;
        uVar19 = uVar24 + uVar19;
        uVar25 = uVar23 + uVar25;
        uVar17 = uVar21 + uVar17;
        uVar12 = uVar12 + uVar29;
        uVar22 = uVar22 ^ uVar19;
        uVar11 = uVar25 ^ uVar11;
        uVar27 = uVar17 ^ uVar27;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar15 = uVar12 ^ uVar15;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
        uVar28 = uVar22 + uVar28;
        uVar8 = uVar11 + uVar8;
        uVar26 = uVar27 + uVar26;
        uVar24 = uVar28 ^ uVar24;
        uVar23 = uVar8 ^ uVar23;
        uVar21 = uVar26 ^ uVar21;
        uVar13 = uVar15 + uVar13;
        uVar1 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar2 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar29 = uVar13 ^ uVar29;
        uVar3 = uVar21 >> 0x14 | uVar21 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar19 = uVar1 + uVar19;
        uVar25 = uVar2 + uVar25;
        uVar17 = uVar3 + uVar17;
        uVar12 = uVar29 + uVar12;
        uVar22 = uVar19 ^ uVar22;
        uVar11 = uVar25 ^ uVar11;
        uVar27 = uVar17 ^ uVar27;
        uVar22 = uVar22 >> 0x18 | uVar22 << 8;
        uVar15 = uVar12 ^ uVar15;
        uVar21 = uVar11 >> 0x18 | uVar11 << 8;
        uVar24 = uVar27 >> 0x18 | uVar27 << 8;
        uVar23 = uVar15 >> 0x18 | uVar15 << 8;
        uVar28 = uVar22 + uVar28;
        uVar8 = uVar21 + uVar8;
        uVar26 = uVar24 + uVar26;
        uVar1 = uVar28 ^ uVar1;
        uVar2 = uVar8 ^ uVar2;
        uVar13 = uVar23 + uVar13;
        uVar3 = uVar26 ^ uVar3;
        uVar11 = uVar2 >> 0x19 | uVar2 << 7;
        uVar29 = uVar13 ^ uVar29;
        uVar27 = uVar1 >> 0x19 | uVar1 << 7;
        uVar15 = uVar3 >> 0x19 | uVar3 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      } while (iVar9 != 0);
      iVar9 = uVar19 + 0x61707865;
      auVar36[4] = (char)iVar9;
      auVar36._0_4_ = iVar9;
      auVar36[5] = (char)((uint)iVar9 >> 8);
      auVar36[6] = (char)((uint)iVar9 >> 0x10);
      auVar36[7] = (char)((uint)iVar9 >> 0x18);
      auVar36._8_4_ = iVar9;
      auVar36._12_4_ = iVar9;
      auVar36 = NEON_ushl(auVar36,ZEXT816(0xffffffe8fffffff0),4);
      bStack_9c = (byte)(uVar25 + 0x646e) ^ 0xdd;
      bStack_9b = (byte)(uVar25 + 0x646e >> 8) ^ 0x96;
      uStack_a0 = CONCAT13(auVar36[4],CONCAT12(auVar36[0],(short)iVar9)) ^ 0x3f3f3726;
      iVar9 = strncmp(__s1,(char *)&uStack_a0,6);
      if (iVar9 != 0) {
        uVar21 = 0;
        uVar22 = 0x7b;
        uVar23 = 0x184d8215;
        uVar24 = 0x56e25a08;
        iVar9 = 10;
        uVar19 = 0x61707865;
        uVar25 = 0x3320646e;
        uVar17 = 0x79622d32;
        uVar12 = 0x6b206574;
        uVar27 = uVar16;
        uVar29 = uVar14;
        uVar11 = uVar18;
        uVar26 = uVar32;
        uVar13 = uVar33;
        uVar28 = uVar34;
        uVar15 = uVar31;
        uVar8 = uVar35;
        do {
          uVar21 = uVar21 ^ uVar19 + uVar29;
          uVar24 = uVar24 ^ uVar25 + uVar27;
          uVar23 = uVar23 ^ uVar17 + uVar11;
          uVar1 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar22 = uVar22 ^ uVar12 + uVar15;
          uVar2 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar3 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar26 = uVar1 + uVar26;
          iVar9 = iVar9 + -1;
          uVar13 = uVar2 + uVar13;
          uVar28 = uVar3 + uVar28;
          uVar21 = uVar26 ^ uVar29;
          uVar8 = uVar22 + uVar8;
          uVar24 = uVar13 ^ uVar27;
          uVar23 = uVar28 ^ uVar11;
          uVar4 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar21 = uVar8 ^ uVar15;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar19 = uVar4 + uVar19 + uVar29;
          uVar25 = uVar24 + uVar25 + uVar27;
          uVar17 = uVar23 + uVar17 + uVar11;
          uVar12 = uVar21 + uVar12 + uVar15;
          uVar1 = uVar19 ^ uVar1;
          uVar2 = uVar25 ^ uVar2;
          uVar3 = uVar17 ^ uVar3;
          uVar11 = uVar1 >> 0x18 | uVar1 << 8;
          uVar22 = uVar12 ^ uVar22;
          uVar27 = uVar2 >> 0x18 | uVar2 << 8;
          uVar15 = uVar3 >> 0x18 | uVar3 << 8;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar26 = uVar11 + uVar26;
          uVar13 = uVar27 + uVar13;
          uVar28 = uVar15 + uVar28;
          uVar4 = uVar26 ^ uVar4;
          uVar8 = uVar22 + uVar8;
          uVar24 = uVar13 ^ uVar24;
          uVar23 = uVar28 ^ uVar23;
          uVar21 = uVar8 ^ uVar21;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar21 = uVar21 >> 0x19 | uVar21 << 7;
          uVar29 = uVar4 >> 0x19 | uVar4 << 7;
          uVar19 = uVar24 + uVar19;
          uVar25 = uVar23 + uVar25;
          uVar17 = uVar21 + uVar17;
          uVar12 = uVar12 + uVar29;
          uVar22 = uVar22 ^ uVar19;
          uVar11 = uVar25 ^ uVar11;
          uVar27 = uVar17 ^ uVar27;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar15 = uVar12 ^ uVar15;
          uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
          uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
          uVar28 = uVar22 + uVar28;
          uVar8 = uVar11 + uVar8;
          uVar26 = uVar27 + uVar26;
          uVar24 = uVar28 ^ uVar24;
          uVar23 = uVar8 ^ uVar23;
          uVar21 = uVar26 ^ uVar21;
          uVar13 = uVar15 + uVar13;
          uVar1 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar2 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar29 = uVar13 ^ uVar29;
          uVar3 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar19 = uVar1 + uVar19;
          uVar25 = uVar2 + uVar25;
          uVar17 = uVar3 + uVar17;
          uVar12 = uVar29 + uVar12;
          uVar22 = uVar19 ^ uVar22;
          uVar11 = uVar25 ^ uVar11;
          uVar27 = uVar17 ^ uVar27;
          uVar22 = uVar22 >> 0x18 | uVar22 << 8;
          uVar15 = uVar12 ^ uVar15;
          uVar21 = uVar11 >> 0x18 | uVar11 << 8;
          uVar24 = uVar27 >> 0x18 | uVar27 << 8;
          uVar23 = uVar15 >> 0x18 | uVar15 << 8;
          uVar28 = uVar22 + uVar28;
          uVar8 = uVar21 + uVar8;
          uVar26 = uVar24 + uVar26;
          uVar1 = uVar28 ^ uVar1;
          uVar2 = uVar8 ^ uVar2;
          uVar13 = uVar23 + uVar13;
          uVar3 = uVar26 ^ uVar3;
          uVar11 = uVar2 >> 0x19 | uVar2 << 7;
          uVar29 = uVar13 ^ uVar29;
          uVar27 = uVar1 >> 0x19 | uVar1 << 7;
          uVar15 = uVar3 >> 0x19 | uVar3 << 7;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        } while (iVar9 != 0);
        iVar9 = uVar25 + 0x3320646e;
        local_78 = uVar17 + 0x79622d32 & 0xffffff ^ 0x799471;
        local_80 = CONCAT17((char)((uint)iVar9 >> 0x18),
                            CONCAT16((char)((uint)iVar9 >> 0x10),
                                     CONCAT15((char)((uint)iVar9 >> 8),
                                              CONCAT14((char)iVar9,uVar19 + 0x61707865)))) ^
                   0x6afd93562325bf;
        iVar9 = strncmp(__s1,(char *)&local_80,0xb);
        if (iVar9 != 0) {
          uStack_86 = 0;
          uVar13 = 0;
          uVar17 = 0x7c;
          uVar25 = 0x1ba260df;
          uVar19 = 0x31042233;
          iVar9 = 10;
          uVar28 = 0x61707865;
          uVar8 = 0x3320646e;
          uVar26 = 0x79622d32;
          do {
            uVar13 = uVar13 ^ uVar28 + uVar14;
            uVar19 = uVar19 ^ uVar8 + uVar16;
            uVar25 = uVar25 ^ uVar26 + uVar18;
            uVar12 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar17 = uVar17 ^ uVar30 + uVar31;
            uVar21 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar24 = uVar25 >> 0x10 | uVar25 << 0x10;
            uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
            uVar32 = uVar12 + uVar32;
            iVar9 = iVar9 + -1;
            uVar33 = uVar21 + uVar33;
            uVar34 = uVar24 + uVar34;
            uVar13 = uVar32 ^ uVar14;
            uVar19 = uVar33 ^ uVar16;
            uVar25 = uVar34 ^ uVar18;
            uVar35 = uVar17 + uVar35;
            uVar23 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar13 = uVar35 ^ uVar31;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar28 = uVar23 + uVar28 + uVar14;
            uVar8 = uVar19 + uVar8 + uVar16;
            uVar26 = uVar25 + uVar26 + uVar18;
            uVar30 = uVar13 + uVar30 + uVar31;
            uVar12 = uVar28 ^ uVar12;
            uVar21 = uVar8 ^ uVar21;
            uVar24 = uVar26 ^ uVar24;
            uVar18 = uVar12 >> 0x18 | uVar12 << 8;
            uVar17 = uVar30 ^ uVar17;
            uVar31 = uVar21 >> 0x18 | uVar21 << 8;
            uVar14 = uVar24 >> 0x18 | uVar24 << 8;
            uVar16 = uVar17 >> 0x18 | uVar17 << 8;
            uVar32 = uVar18 + uVar32;
            uVar33 = uVar31 + uVar33;
            uVar34 = uVar14 + uVar34;
            uVar23 = uVar32 ^ uVar23;
            uVar19 = uVar33 ^ uVar19;
            uVar35 = uVar16 + uVar35;
            uVar25 = uVar34 ^ uVar25;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar13 = uVar35 ^ uVar13;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            uVar17 = uVar23 >> 0x19 | uVar23 << 7;
            uVar13 = uVar13 >> 0x19 | uVar13 << 7;
            uVar28 = uVar19 + uVar28;
            uVar8 = uVar25 + uVar8;
            uVar26 = uVar13 + uVar26;
            uVar30 = uVar30 + uVar17;
            uVar16 = uVar16 ^ uVar28;
            uVar18 = uVar8 ^ uVar18;
            uVar31 = uVar26 ^ uVar31;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar14 = uVar30 ^ uVar14;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
            uVar34 = uVar16 + uVar34;
            uVar35 = uVar18 + uVar35;
            uVar32 = uVar31 + uVar32;
            uVar19 = uVar34 ^ uVar19;
            uVar33 = uVar14 + uVar33;
            uVar25 = uVar35 ^ uVar25;
            uVar13 = uVar32 ^ uVar13;
            uVar12 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar17 = uVar33 ^ uVar17;
            uVar21 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar24 = uVar13 >> 0x14 | uVar13 << 0xc;
            uVar23 = uVar17 >> 0x14 | uVar17 << 0xc;
            uVar28 = uVar12 + uVar28;
            uVar8 = uVar21 + uVar8;
            uVar26 = uVar24 + uVar26;
            uVar30 = uVar23 + uVar30;
            uVar16 = uVar28 ^ uVar16;
            uVar18 = uVar8 ^ uVar18;
            uVar31 = uVar26 ^ uVar31;
            uVar17 = uVar16 >> 0x18 | uVar16 << 8;
            uVar14 = uVar30 ^ uVar14;
            uVar13 = uVar18 >> 0x18 | uVar18 << 8;
            uVar19 = uVar31 >> 0x18 | uVar31 << 8;
            uVar25 = uVar14 >> 0x18 | uVar14 << 8;
            uVar34 = uVar17 + uVar34;
            uVar35 = uVar13 + uVar35;
            uVar32 = uVar19 + uVar32;
            uVar12 = uVar34 ^ uVar12;
            uVar33 = uVar25 + uVar33;
            uVar21 = uVar35 ^ uVar21;
            uVar24 = uVar32 ^ uVar24;
            uVar16 = uVar12 >> 0x19 | uVar12 << 7;
            uVar23 = uVar33 ^ uVar23;
            uVar18 = uVar21 >> 0x19 | uVar21 << 7;
            uVar31 = uVar24 >> 0x19 | uVar24 << 7;
            uVar14 = uVar23 >> 0x19 | uVar23 << 7;
          } while (iVar9 != 0);
          iVar9 = uVar8 + 0x3320646e;
          bStack_88 = (byte)(uVar26 + 0x2d32) ^ 8;
          bStack_87 = (byte)(uVar26 + 0x2d32 >> 8) ^ 0xd3;
          bStack_89 = (byte)((uint)iVar9 >> 0x18) ^ 0xe;
          local_90 = CONCAT16((char)((uint)iVar9 >> 0x10),
                              CONCAT15((char)((uint)iVar9 >> 8),
                                       CONCAT14((char)iVar9,uVar28 + 0x61707865))) ^
                     0x86a773fdcb0afb;
          iVar9 = strncmp(__s1,(char *)&local_90,10);
          bVar7 = iVar9 == 0;
          goto LAB_002a9b68;
        }
      }
    }
    bVar7 = 1;
  }
  else {
    uVar10 = FUN_0024ff64();
    if ((uVar10 & 1) == 0) {
      uVar10 = FUN_0024fecc(*(undefined8 *)(param_1 + 0x18));
      if ((((uVar10 & 1) == 0) || (*(char *)(param_1 + 6) == '\0')) ||
         (*(int *)(param_1 + 0x3c) != 7)) {
        bVar7 = 0;
        bVar6 = 0;
        if (param_2 != 0) {
          if (*(long *)(param_1 + 0x18) != 0) {
            lStack_c8 = 0;
            local_d0 = 0;
            uStack_b8 = 0;
            uStack_c0 = 0;
            iVar9 = dladdr(*(long *)(param_1 + 0x18),&local_d0);
            bVar6 = iVar9 != 0 && lStack_c8 == param_2;
          }
          goto LAB_002a9b6c;
        }
      }
      else {
        bVar7 = FUN_002a87c0(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1);
      }
    }
    else {
      bVar7 = 0;
    }
  }
LAB_002a9b68:
  bVar6 = bVar7;
LAB_002a9b6c:
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6 & 1;
}

