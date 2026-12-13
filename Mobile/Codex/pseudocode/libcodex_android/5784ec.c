// function: FUN_005784ec
// address: 0x5784ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005784ec(long param_1,long param_2,long *param_3,uint param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 *puVar16;
  uint5 uVar17;
  bool bVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  size_t sVar22;
  uint5 *puVar23;
  size_t sVar24;
  uint5 *puVar25;
  ulong uVar26;
  ulong *puVar27;
  void *__ptr;
  undefined8 uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  long lVar42;
  long lVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  ulong uVar56;
  uint uVar57;
  uint uVar58;
  undefined4 uVar59;
  uint uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  uint local_2d4;
  ulong local_238;
  ulong uStack_230;
  uint5 *local_228;
  byte local_220;
  undefined1 auStack_21f [7];
  ulong local_218;
  undefined1 *local_210;
  ulong local_208;
  ulong uStack_200;
  uint5 *local_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  uint5 *local_1e0;
  ulong local_1d0;
  ulong uStack_1c8;
  uint5 *local_1c0;
  ulong local_1b0;
  ulong uStack_1a8;
  uint5 *local_1a0;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  undefined1 local_160;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  uint7 uStack_138;
  byte local_131;
  uint uStack_130;
  byte bStack_12c;
  byte bStack_12b;
  undefined1 uStack_12a;
  ulong local_120;
  uint uStack_118;
  uint uStack_114;
  uint local_110;
  uint uStack_10c;
  byte local_108;
  byte local_107;
  byte local_106;
  undefined1 uStack_105;
  ulong local_100;
  ulong uStack_f8;
  ulong uStack_f0;
  uint7 uStack_e8;
  byte local_e1;
  uint7 uStack_e0;
  byte bStack_d9;
  uint uStack_d8;
  byte bStack_d4;
  byte bStack_d3;
  undefined1 uStack_d2;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  byte bStack_b8;
  byte bStack_b7;
  byte bStack_b6;
  byte bStack_b5;
  byte bStack_b4;
  byte bStack_b3;
  byte bStack_b2;
  byte local_b1;
  byte bStack_b0;
  byte bStack_af;
  undefined1 uStack_ae;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  uint5 local_90;
  uint3 uStack_8b;
  uint local_88;
  undefined1 uStack_84;
  long local_78;
  
  lVar14 = tpidr_el0;
  local_78 = *(long *)(lVar14 + 0x28);
  uVar52 = 0xbbe22926;
  uVar53 = 0x4bee3988;
  uVar51 = 0x1238e50e;
  uVar57 = 0x93ad20e9;
  uVar58 = 0xc25665ba;
  uVar55 = 0x7b03ee4a;
  uVar54 = 0x754a8186;
  lVar37 = *(long *)(param_1 + 0x358);
  lVar35 = *(long *)(param_1 + 0x360);
  uVar60 = 0xf4dac623;
  if (lVar35 != lVar37) {
    uVar39 = 0;
    local_2d4 = 0;
    lVar42 = **(long **)(param_1 + 0x10);
    do {
      lVar43 = lVar37 + uVar39 * 0x118;
      if (*(long *)(lVar43 + 0x70) != *(long *)(lVar43 + 0x68)) {
        uVar39 = 0;
        lVar35 = *(long *)(lVar43 + 0x68);
        do {
          bVar9 = *(byte *)(lVar35 + uVar39 * 4);
          uVar21 = (ulong)bVar9;
          uStack_84 = 0;
          uVar36 = 0;
          uVar38 = 0xdb;
          uVar41 = 0x958af054;
          uVar44 = 0x240b60ce;
          iVar33 = 10;
          uVar48 = 0x61707865;
          uVar45 = (uint)*(byte *)(param_2 + uVar21);
          uVar46 = 0x3320646e;
          uVar49 = 0x79622d32;
          uVar30 = 0x6b206574;
          uVar50 = uVar52;
          uVar47 = uVar58;
          uVar19 = uVar53;
          uVar31 = uVar55;
          uVar29 = uVar51;
          uVar20 = uVar54;
          uVar32 = uVar57;
          uVar40 = uVar60;
          do {
            uVar36 = uVar36 ^ uVar48 + uVar50;
            uVar44 = uVar44 ^ uVar46 + uVar19;
            uVar41 = uVar41 ^ uVar49 + uVar29;
            uVar10 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar38 = uVar38 ^ uVar30 + uVar32;
            uVar11 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar12 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar47 = uVar10 + uVar47;
            iVar33 = iVar33 + -1;
            uVar31 = uVar11 + uVar31;
            uVar20 = uVar12 + uVar20;
            uVar36 = uVar47 ^ uVar50;
            uVar44 = uVar31 ^ uVar19;
            uVar40 = uVar38 + uVar40;
            uVar41 = uVar20 ^ uVar29;
            uVar13 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar36 = uVar40 ^ uVar32;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar48 = uVar13 + uVar48 + uVar50;
            uVar46 = uVar44 + uVar46 + uVar19;
            uVar49 = uVar41 + uVar49 + uVar29;
            uVar30 = uVar36 + uVar30 + uVar32;
            uVar10 = uVar48 ^ uVar10;
            uVar11 = uVar46 ^ uVar11;
            uVar12 = uVar49 ^ uVar12;
            uVar19 = uVar10 >> 0x18 | uVar10 << 8;
            uVar38 = uVar30 ^ uVar38;
            uVar29 = uVar11 >> 0x18 | uVar11 << 8;
            uVar32 = uVar12 >> 0x18 | uVar12 << 8;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar47 = uVar19 + uVar47;
            uVar31 = uVar29 + uVar31;
            uVar20 = uVar32 + uVar20;
            uVar13 = uVar47 ^ uVar13;
            uVar44 = uVar31 ^ uVar44;
            uVar40 = uVar38 + uVar40;
            uVar41 = uVar20 ^ uVar41;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar36 = uVar40 ^ uVar36;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
            uVar50 = uVar13 >> 0x19 | uVar13 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar48 = uVar44 + uVar48;
            uVar46 = uVar41 + uVar46;
            uVar49 = uVar36 + uVar49;
            uVar30 = uVar30 + uVar50;
            uVar38 = uVar38 ^ uVar48;
            uVar19 = uVar46 ^ uVar19;
            uVar29 = uVar49 ^ uVar29;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar32 = uVar30 ^ uVar32;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar20 = uVar38 + uVar20;
            uVar40 = uVar19 + uVar40;
            uVar47 = uVar29 + uVar47;
            uVar44 = uVar20 ^ uVar44;
            uVar31 = uVar32 + uVar31;
            uVar41 = uVar40 ^ uVar41;
            uVar36 = uVar47 ^ uVar36;
            uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar50 = uVar31 ^ uVar50;
            uVar11 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar12 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar48 = uVar10 + uVar48;
            uVar46 = uVar11 + uVar46;
            uVar49 = uVar12 + uVar49;
            uVar30 = uVar50 + uVar30;
            uVar38 = uVar48 ^ uVar38;
            uVar19 = uVar46 ^ uVar19;
            uVar29 = uVar49 ^ uVar29;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar32 = uVar30 ^ uVar32;
            uVar36 = uVar19 >> 0x18 | uVar19 << 8;
            uVar44 = uVar29 >> 0x18 | uVar29 << 8;
            uVar41 = uVar32 >> 0x18 | uVar32 << 8;
            uVar20 = uVar38 + uVar20;
            uVar40 = uVar36 + uVar40;
            uVar47 = uVar44 + uVar47;
            uVar10 = uVar20 ^ uVar10;
            uVar31 = uVar41 + uVar31;
            uVar11 = uVar40 ^ uVar11;
            uVar12 = uVar47 ^ uVar12;
            uVar19 = uVar10 >> 0x19 | uVar10 << 7;
            uVar50 = uVar31 ^ uVar50;
            uVar29 = uVar11 >> 0x19 | uVar11 << 7;
            uVar32 = uVar12 >> 0x19 | uVar12 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          } while (iVar33 != 0);
          iVar33 = uVar49 + 0x79622d32;
          uVar61 = (undefined1)iVar33;
          uVar62 = (undefined1)((uint)iVar33 >> 8);
          uVar63 = (undefined1)((uint)iVar33 >> 0x10);
          uVar64 = (undefined1)((uint)iVar33 >> 0x18);
          iVar1 = uVar46 + 0x3320646e;
          auVar65[4] = uVar61;
          auVar65._0_4_ = iVar33;
          auVar65[5] = uVar62;
          auVar65[6] = uVar63;
          auVar65[7] = uVar64;
          auVar65[8] = uVar61;
          auVar65[9] = uVar62;
          auVar65[10] = uVar63;
          auVar65[0xb] = uVar64;
          auVar65[0xc] = uVar61;
          auVar65[0xd] = uVar62;
          auVar65[0xe] = uVar63;
          auVar65[0xf] = uVar64;
          auVar65 = NEON_ushl(auVar65,ZEXT816(0xffffffe8fffffff0),4);
          uVar36 = 0;
          uVar41 = 0xa9bb0f5d;
          uStack_94 = 0;
          uVar38 = 0xdc;
          uVar44 = 0x70039f79;
          iVar34 = 10;
          uVar17 = CONCAT14((char)iVar1,uVar48 + 0x61707865);
          local_90 = uVar17 ^ 0x125c0db58c;
          uStack_8b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                                CONCAT15((char)((uint)iVar1 >> 8),uVar17))) >> 0x28)
                      ^ 0x2f6f27;
          uVar48 = 0x61707865;
          uVar46 = 0x3320646e;
          uVar49 = 0x79622d32;
          uVar30 = 0x6b206574;
          local_88 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar33)) ^ 0x9d6925cb;
          uVar47 = uVar58;
          uVar50 = uVar52;
          uVar19 = uVar53;
          uVar29 = uVar51;
          uVar40 = uVar60;
          uVar32 = uVar57;
          uVar31 = uVar55;
          uVar20 = uVar54;
          do {
            uVar36 = uVar36 ^ uVar48 + uVar50;
            uVar44 = uVar44 ^ uVar46 + uVar19;
            uVar41 = uVar41 ^ uVar49 + uVar29;
            uVar10 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar38 = uVar38 ^ uVar30 + uVar32;
            uVar11 = uVar44 >> 0x10 | uVar44 << 0x10;
            uVar12 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar47 = uVar10 + uVar47;
            iVar34 = iVar34 + -1;
            uVar31 = uVar11 + uVar31;
            uVar20 = uVar12 + uVar20;
            uVar36 = uVar47 ^ uVar50;
            uVar44 = uVar31 ^ uVar19;
            uVar41 = uVar20 ^ uVar29;
            uVar40 = uVar38 + uVar40;
            uVar13 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar36 = uVar40 ^ uVar32;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar48 = uVar13 + uVar48 + uVar50;
            uVar46 = uVar44 + uVar46 + uVar19;
            uVar49 = uVar41 + uVar49 + uVar29;
            uVar30 = uVar36 + uVar30 + uVar32;
            uVar10 = uVar48 ^ uVar10;
            uVar11 = uVar46 ^ uVar11;
            uVar12 = uVar49 ^ uVar12;
            uVar19 = uVar10 >> 0x18 | uVar10 << 8;
            uVar38 = uVar30 ^ uVar38;
            uVar29 = uVar11 >> 0x18 | uVar11 << 8;
            uVar32 = uVar12 >> 0x18 | uVar12 << 8;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar47 = uVar19 + uVar47;
            uVar31 = uVar29 + uVar31;
            uVar20 = uVar32 + uVar20;
            uVar13 = uVar47 ^ uVar13;
            uVar44 = uVar31 ^ uVar44;
            uVar40 = uVar38 + uVar40;
            uVar41 = uVar20 ^ uVar41;
            uVar44 = uVar44 >> 0x19 | uVar44 << 7;
            uVar36 = uVar40 ^ uVar36;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
            uVar50 = uVar13 >> 0x19 | uVar13 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar48 = uVar44 + uVar48;
            uVar46 = uVar41 + uVar46;
            uVar49 = uVar36 + uVar49;
            uVar30 = uVar30 + uVar50;
            uVar38 = uVar38 ^ uVar48;
            uVar19 = uVar46 ^ uVar19;
            uVar29 = uVar49 ^ uVar29;
            uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar32 = uVar30 ^ uVar32;
            uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
            uVar20 = uVar38 + uVar20;
            uVar40 = uVar19 + uVar40;
            uVar47 = uVar29 + uVar47;
            uVar44 = uVar20 ^ uVar44;
            uVar31 = uVar32 + uVar31;
            uVar41 = uVar40 ^ uVar41;
            uVar36 = uVar47 ^ uVar36;
            uVar10 = uVar44 >> 0x14 | uVar44 << 0xc;
            uVar50 = uVar31 ^ uVar50;
            uVar11 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar12 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar48 = uVar10 + uVar48;
            uVar46 = uVar11 + uVar46;
            uVar49 = uVar12 + uVar49;
            uVar30 = uVar50 + uVar30;
            uVar38 = uVar48 ^ uVar38;
            uVar19 = uVar46 ^ uVar19;
            uVar29 = uVar49 ^ uVar29;
            uVar38 = uVar38 >> 0x18 | uVar38 << 8;
            uVar32 = uVar30 ^ uVar32;
            uVar36 = uVar19 >> 0x18 | uVar19 << 8;
            uVar44 = uVar29 >> 0x18 | uVar29 << 8;
            uVar41 = uVar32 >> 0x18 | uVar32 << 8;
            uVar20 = uVar38 + uVar20;
            uVar40 = uVar36 + uVar40;
            uVar47 = uVar44 + uVar47;
            uVar10 = uVar20 ^ uVar10;
            uVar31 = uVar41 + uVar31;
            uVar11 = uVar40 ^ uVar11;
            uVar12 = uVar47 ^ uVar12;
            uVar19 = uVar10 >> 0x19 | uVar10 << 7;
            uVar50 = uVar31 ^ uVar50;
            uVar29 = uVar11 >> 0x19 | uVar11 << 7;
            uVar32 = uVar12 >> 0x19 | uVar12 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          } while (iVar34 != 0);
          iVar33 = uVar49 + 0x79622d32;
          uVar61 = (undefined1)iVar33;
          uVar62 = (undefined1)((uint)iVar33 >> 8);
          uVar63 = (undefined1)((uint)iVar33 >> 0x10);
          uVar64 = (undefined1)((uint)iVar33 >> 0x18);
          iVar1 = uVar46 + 0x3320646e;
          auVar15[4] = uVar61;
          auVar15._0_4_ = iVar33;
          auVar15[5] = uVar62;
          auVar15[6] = uVar63;
          auVar15[7] = uVar64;
          auVar15[8] = uVar61;
          auVar15[9] = uVar62;
          auVar15[10] = uVar63;
          auVar15[0xb] = uVar64;
          auVar15[0xc] = uVar61;
          auVar15[0xd] = uVar62;
          auVar15[0xe] = uVar63;
          auVar15[0xf] = uVar64;
          auVar65 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
          uVar17 = CONCAT14((char)iVar1,uVar48 + 0x61707865);
          local_a0 = uVar17 ^ 0xf9487a7265;
          uStack_9b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                                CONCAT15((char)((uint)iVar1 >> 8),uVar17))) >> 0x28)
                      ^ 0xcfcdd2;
          local_98 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar33)) ^ 0x7bad952d;
          uVar59 = (undefined4)uVar39;
          if (0x5e < uVar45) {
            FUN_0081cfb0(&local_208,uVar21);
            sVar22 = strlen((char *)&local_90);
            bVar18 = (local_208 & 1) != 0;
            sVar24 = local_208 >> 1 & 0x7f;
            if (bVar18) {
              sVar24 = uStack_200;
            }
            uVar39 = 0x16;
            if (bVar18) {
              uVar39 = (local_208 & 0xfffffffffffffffe) - 1;
            }
            if (uVar39 - sVar24 < sVar22) {
              uVar21 = sVar24 + sVar22;
              if (-uVar39 - 10 < uVar21 - uVar39) goto LAB_0057b5c0;
              puVar25 = local_1f8;
              if ((local_208 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_208 + 1);
              }
              if (uVar39 < 0x7ffffffffffffff3) {
                uVar26 = uVar21;
                if (uVar21 <= uVar39 * 2) {
                  uVar26 = uVar39 * 2;
                }
                uVar6 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar6 = (uVar26 | 7) + 1;
                }
                uVar56 = 0x17;
                if (0x16 < uVar26) {
                  uVar56 = uVar6;
                }
              }
              else {
                uVar56 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057ac28 to 0057ac2f has its CatchHandler @ 0057b69c */
              puVar23 = (uint5 *)FUN_00860984();
              memcpy(puVar23,&local_90,sVar22);
              if (sVar24 != 0) {
                memmove((void *)((long)puVar23 + sVar22),puVar25,sVar24);
              }
              if (uVar39 != 0x16) {
                free(puVar25);
              }
              local_208 = uVar56 | 1;
              *(undefined1 *)((long)puVar23 + uVar21) = 0;
              uStack_200 = uVar21;
              local_1f8 = puVar23;
            }
            else if (sVar22 != 0) {
              puVar25 = &local_90;
              puVar23 = local_1f8;
              if ((local_208 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_208 + 1);
              }
              if (sVar24 != 0) {
                sVar5 = sVar22;
                if ((uint5 *)((long)puVar23 + sVar24) <= puVar25 || puVar25 < puVar23) {
                  sVar5 = 0;
                }
                puVar25 = (uint5 *)((long)puVar25 + sVar5);
                memmove((void *)((long)puVar23 + sVar22),puVar23,sVar24);
              }
              memmove(puVar23,puVar25,sVar22);
              uVar39 = sVar24 + sVar22;
              if ((local_208 & 1) == 0) {
                local_208 = CONCAT71(local_208._1_7_,(char)((int)uVar39 << 1));
              }
              else {
                uStack_200 = uVar39;
              }
              *(undefined1 *)((long)puVar23 + uVar39) = 0;
            }
            local_1e0 = local_1f8;
            uStack_1e8 = uStack_200;
            uStack_200 = 0;
            local_1f8 = (uint5 *)0x0;
            local_1f0 = local_208;
            local_208 = 0;
            sVar24 = strlen((char *)&local_a0);
            uVar39 = 0x16;
            if ((local_1f0 & 1) != 0) {
              uVar39 = (local_1f0 & 0xfffffffffffffffe) - 1;
            }
            sVar22 = local_1f0 >> 1 & 0x7f;
            if ((local_1f0 & 1) != 0) {
              sVar22 = uStack_1e8;
            }
            if (uVar39 - sVar22 < sVar24) {
              uVar21 = sVar22 + sVar24;
              if (-uVar39 - 10 < uVar21 - uVar39) goto LAB_0057b5dc;
              puVar23 = local_1e0;
              if ((local_1f0 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_1f0 + 1);
              }
              if (uVar39 < 0x7ffffffffffffff3) {
                uVar26 = uVar21;
                if (uVar21 <= uVar39 * 2) {
                  uVar26 = uVar39 * 2;
                }
                uVar6 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar6 = (uVar26 | 7) + 1;
                }
                uVar56 = 0x17;
                if (0x16 < uVar26) {
                  uVar56 = uVar6;
                }
              }
              else {
                uVar56 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057adf4 to 0057adfb has its CatchHandler @ 0057b67c */
              puVar25 = (uint5 *)FUN_00860984();
              if (sVar22 != 0) {
                memmove(puVar25,puVar23,sVar22);
              }
              memcpy((void *)((long)puVar25 + sVar22),&local_a0,sVar24);
              if (uVar39 != 0x16) {
                free(puVar23);
              }
              local_1f0 = uVar56 | 1;
              uStack_1e8 = uVar21;
              local_1e0 = puVar25;
LAB_0057ae64:
              *(undefined1 *)((long)puVar25 + sVar22 + sVar24) = 0;
            }
            else if (sVar24 != 0) {
              puVar25 = local_1e0;
              if ((local_1f0 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_1f0 + 1);
              }
              memmove((void *)((long)puVar25 + sVar22),&local_a0,sVar24);
              if ((local_1f0 & 1) == 0) {
                local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)(sVar22 + sVar24) << 1));
              }
              else {
                uStack_1e8 = sVar22 + sVar24;
              }
              goto LAB_0057ae64;
            }
            local_1c0 = local_1e0;
            uStack_1c8 = uStack_1e8;
            local_1d0 = local_1f0;
            uStack_1e8 = 0;
            local_1e0 = (uint5 *)0x0;
            local_1f0 = 0;
                    /* try { // try from 0057ae84 to 0057ae8f has its CatchHandler @ 0057b68c */
            FUN_0081cfb0(&local_220,uVar45);
            if ((local_220 & 1) == 0) {
              uVar39 = (ulong)(local_220 >> 1);
              puVar16 = auStack_21f;
            }
            else {
              uVar39 = local_218;
              puVar16 = local_210;
            }
            uVar21 = 0x16;
            if ((local_1d0 & 1) != 0) {
              uVar21 = (local_1d0 & 0xfffffffffffffffe) - 1;
            }
            sVar24 = local_1d0 >> 1 & 0x7f;
            if ((local_1d0 & 1) != 0) {
              sVar24 = uStack_1c8;
            }
            if (uVar21 - sVar24 < uVar39) {
              uVar56 = sVar24 + uVar39;
              if (-uVar21 - 10 < uVar56 - uVar21) goto LAB_0057b5f8;
              puVar23 = local_1c0;
              if ((local_1d0 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_1d0 + 1);
              }
              if (uVar21 < 0x7ffffffffffffff3) {
                uVar6 = uVar56;
                if (uVar56 <= uVar21 * 2) {
                  uVar6 = uVar21 * 2;
                }
                uVar7 = 0x19;
                if ((uVar6 | 7) != 0x17) {
                  uVar7 = (uVar6 | 7) + 1;
                }
                uVar26 = 0x17;
                if (0x16 < uVar6) {
                  uVar26 = uVar7;
                }
              }
              else {
                uVar26 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057afb0 to 0057afb7 has its CatchHandler @ 0057b66c */
              puVar25 = (uint5 *)FUN_00860984();
              if (sVar24 != 0) {
                memmove(puVar25,puVar23,sVar24);
              }
              memcpy((void *)((long)puVar25 + sVar24),puVar16,uVar39);
              if (uVar21 != 0x16) {
                free(puVar23);
              }
              local_1d0 = uVar26 | 1;
              uStack_1c8 = uVar56;
              local_1c0 = puVar25;
LAB_0057b020:
              *(undefined1 *)((long)puVar25 + sVar24 + uVar39) = 0;
            }
            else if (uVar39 != 0) {
              puVar25 = local_1c0;
              if ((local_1d0 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_1d0 + 1);
              }
              memmove((void *)((long)puVar25 + sVar24),puVar16,uVar39);
              if ((local_1d0 & 1) == 0) {
                local_1d0 = CONCAT71(local_1d0._1_7_,(char)((int)(sVar24 + uVar39) << 1));
              }
              else {
                uStack_1c8 = sVar24 + uVar39;
              }
              goto LAB_0057b020;
            }
            uStack_ae = 0;
            uStack_1a8 = uStack_1c8;
            local_1b0 = local_1d0;
            uVar48 = 0;
            local_1a0 = local_1c0;
            uVar30 = 0xdd;
            uVar49 = 0x14e1b09d;
            uVar46 = 0xd225124f;
            iVar33 = 10;
            uVar31 = 0x6b206574;
            uVar47 = 0x79622d32;
            uVar40 = 0x3320646e;
            uVar20 = 0x61707865;
            uStack_1c8 = 0;
            local_1c0 = (uint5 *)0x0;
            local_1d0 = 0;
            do {
              uVar48 = uVar48 ^ uVar20 + uVar52;
              uVar46 = uVar46 ^ uVar40 + uVar53;
              uVar49 = uVar49 ^ uVar47 + uVar51;
              uVar36 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar30 = uVar30 ^ uVar31 + uVar57;
              uVar44 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar41 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar58 = uVar36 + uVar58;
              iVar33 = iVar33 + -1;
              uVar55 = uVar44 + uVar55;
              uVar54 = uVar41 + uVar54;
              uVar48 = uVar58 ^ uVar52;
              uVar60 = uVar30 + uVar60;
              uVar46 = uVar55 ^ uVar53;
              uVar49 = uVar54 ^ uVar51;
              uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar48 = uVar60 ^ uVar57;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar20 = uVar38 + uVar20 + uVar52;
              uVar40 = uVar46 + uVar40 + uVar53;
              uVar47 = uVar49 + uVar47 + uVar51;
              uVar31 = uVar48 + uVar31 + uVar57;
              uVar36 = uVar20 ^ uVar36;
              uVar44 = uVar40 ^ uVar44;
              uVar41 = uVar47 ^ uVar41;
              uVar51 = uVar36 >> 0x18 | uVar36 << 8;
              uVar30 = uVar31 ^ uVar30;
              uVar53 = uVar44 >> 0x18 | uVar44 << 8;
              uVar52 = uVar41 >> 0x18 | uVar41 << 8;
              uVar57 = uVar30 >> 0x18 | uVar30 << 8;
              uVar58 = uVar51 + uVar58;
              uVar55 = uVar53 + uVar55;
              uVar54 = uVar52 + uVar54;
              uVar38 = uVar58 ^ uVar38;
              uVar60 = uVar57 + uVar60;
              uVar46 = uVar55 ^ uVar46;
              uVar49 = uVar54 ^ uVar49;
              uVar48 = uVar60 ^ uVar48;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar30 = uVar38 >> 0x19 | uVar38 << 7;
              uVar20 = uVar46 + uVar20;
              uVar40 = uVar49 + uVar40;
              uVar47 = uVar48 + uVar47;
              uVar31 = uVar31 + uVar30;
              uVar57 = uVar57 ^ uVar20;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar52 = uVar31 ^ uVar52;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar54 = uVar57 + uVar54;
              uVar60 = uVar51 + uVar60;
              uVar58 = uVar53 + uVar58;
              uVar46 = uVar54 ^ uVar46;
              uVar49 = uVar60 ^ uVar49;
              uVar48 = uVar58 ^ uVar48;
              uVar55 = uVar52 + uVar55;
              uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar30 = uVar55 ^ uVar30;
              uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar41 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar20 = uVar36 + uVar20;
              uVar40 = uVar44 + uVar40;
              uVar47 = uVar41 + uVar47;
              uVar31 = uVar38 + uVar31;
              uVar57 = uVar20 ^ uVar57;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar30 = uVar57 >> 0x18 | uVar57 << 8;
              uVar52 = uVar31 ^ uVar52;
              uVar48 = uVar51 >> 0x18 | uVar51 << 8;
              uVar46 = uVar53 >> 0x18 | uVar53 << 8;
              uVar49 = uVar52 >> 0x18 | uVar52 << 8;
              uVar54 = uVar30 + uVar54;
              uVar60 = uVar48 + uVar60;
              uVar58 = uVar46 + uVar58;
              uVar36 = uVar54 ^ uVar36;
              uVar55 = uVar49 + uVar55;
              uVar44 = uVar60 ^ uVar44;
              uVar41 = uVar58 ^ uVar41;
              uVar53 = uVar36 >> 0x19 | uVar36 << 7;
              uVar38 = uVar55 ^ uVar38;
              uVar51 = uVar44 >> 0x19 | uVar44 << 7;
              uVar57 = uVar41 >> 0x19 | uVar41 << 7;
              uVar52 = uVar38 >> 0x19 | uVar38 << 7;
            } while (iVar33 != 0);
            iVar33 = uVar40 + 0x3320646e;
            iVar1 = uVar53 + 0x4bee3988;
            iVar34 = uVar51 + 0x1238e50e;
            iVar2 = uVar31 + 0x6b206574;
            iVar3 = uVar57 + 0x93ad20e9;
            bStack_b0 = (byte)(uVar58 + 0xc25665ba) ^ 0x25;
            bStack_b8 = (byte)iVar34 ^ 0x23;
            bStack_b7 = (byte)((uint)iVar34 >> 8) ^ 0xca;
            bStack_b6 = (byte)((uint)iVar34 >> 0x10) ^ 0x74;
            bStack_b5 = (byte)((uint)iVar34 >> 0x18) ^ 0xd4;
            bStack_b4 = (byte)iVar3 ^ 0xe9;
            bStack_b3 = (byte)((uint)iVar3 >> 8) ^ 0x1d;
            bStack_b2 = (byte)((uint)iVar3 >> 0x10) ^ 0xc3;
            local_b1 = (byte)((uint)iVar3 >> 0x18) ^ 0xbb;
            bStack_af = (byte)(uVar58 + 0xc25665ba >> 8) ^ 0xe2;
            uStack_c8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar47 + 0x79622d32)))) ^
                        0xc3f15431a7e43b48;
            local_d0 = CONCAT17((char)((uint)iVar33 >> 0x18),
                                CONCAT16((char)((uint)iVar33 >> 0x10),
                                         CONCAT15((char)((uint)iVar33 >> 8),
                                                  CONCAT14((char)iVar33,uVar20 + 0x61707865)))) ^
                       0x9126f913dca80171;
            uStack_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar52 + 0xbbe22926)))) ^
                        0xd92ef39fe513c95c;
            sVar24 = strlen((char *)&local_d0);
            uVar39 = 0x16;
            if ((local_1b0 & 1) != 0) {
              uVar39 = (local_1b0 & 0xfffffffffffffffe) - 1;
            }
            sVar22 = local_1b0 >> 1 & 0x7f;
            if ((local_1b0 & 1) != 0) {
              sVar22 = uStack_1a8;
            }
            if (sVar24 <= uVar39 - sVar22) {
              if (sVar24 == 0) goto LAB_0057b3f4;
              puVar25 = local_1a0;
              if ((local_1b0 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_1b0 + 1);
              }
              memmove((void *)((long)puVar25 + sVar22),&local_d0,sVar24);
              uVar39 = sVar22 + sVar24;
              if ((local_1b0 & 1) == 0) {
                local_1b0 = CONCAT71(local_1b0._1_7_,(char)((int)uVar39 << 1));
              }
              else {
                uStack_1a8 = uVar39;
              }
              *(undefined1 *)((long)puVar25 + uVar39) = 0;
              puVar25 = local_1a0;
              uVar21 = uStack_1a8;
              uVar39 = local_1b0;
              if (param_5 != (ulong *)0x0) goto LAB_0057b424;
              goto LAB_0057b43c;
            }
            uVar21 = sVar22 + sVar24;
            if (-uVar39 - 10 < uVar21 - uVar39) goto LAB_0057b614;
            puVar25 = local_1a0;
            if ((local_1b0 & 1) == 0) {
              puVar25 = (uint5 *)((long)&local_1b0 + 1);
            }
            if (uVar39 < 0x7ffffffffffffff3) {
              uVar26 = uVar21;
              if (uVar21 <= uVar39 * 2) {
                uVar26 = uVar39 * 2;
              }
              uVar6 = 0x19;
              if ((uVar26 | 7) != 0x17) {
                uVar6 = (uVar26 | 7) + 1;
              }
              uVar56 = 0x17;
              if (0x16 < uVar26) {
                uVar56 = uVar6;
              }
            }
            else {
              uVar56 = 0xfffffffffffffff7;
            }
                    /* try { // try from 0057b3a0 to 0057b3a7 has its CatchHandler @ 0057b668 */
            puVar23 = (uint5 *)FUN_00860984(uVar56);
            if (sVar22 != 0) {
              memmove(puVar23,puVar25,sVar22);
            }
            memcpy((void *)((long)puVar23 + sVar22),&local_d0,sVar24);
            if (uVar39 != 0x16) {
              free(puVar25);
            }
            local_1b0 = uVar56 | 1;
            *(undefined1 *)((long)puVar23 + uVar21) = 0;
            uStack_1a8 = uVar21;
            local_1a0 = puVar23;
LAB_0057b3f4:
            puVar25 = local_1a0;
            uVar21 = uStack_1a8;
            uVar39 = local_1b0;
            if (param_5 == (ulong *)0x0) {
LAB_0057b43c:
              local_1a0 = (uint5 *)0x0;
              uStack_1a8 = 0;
              local_1b0 = 0;
joined_r0x0057b43c:
              if ((uVar39 & 1) != 0) {
                free(puVar25);
              }
joined_r0x0057a810:
              if ((local_1b0 & 1) != 0) goto LAB_0057a814;
LAB_0057b450:
              if ((local_220 & 1) == 0) goto LAB_0057b458;
LAB_0057a82c:
              free(local_210);
              if ((local_1d0 & 1) == 0) goto LAB_0057b460;
LAB_0057a844:
              free(local_1c0);
              if ((local_1f0 & 1) == 0) goto LAB_0057b468;
LAB_0057a85c:
              free(local_1e0);
              if ((local_208 & 1) == 0) goto LAB_0057b480;
LAB_0057b470:
              puVar25 = local_1f8;
              goto LAB_0057b478;
            }
LAB_0057b424:
            local_1a0 = (uint5 *)0x0;
            uStack_1a8 = 0;
            local_1b0 = 0;
            bVar9 = (byte)*param_5;
            uVar56 = (ulong)(bVar9 >> 1);
            if ((bVar9 & 1) != 0) {
              uVar56 = param_5[1];
            }
            if (uVar56 != 0) goto LAB_0057b43c;
            if ((bVar9 & 1) != 0) {
              free((void *)param_5[2]);
            }
            *param_5 = uVar39;
            param_5[1] = uVar21;
            param_5[2] = (ulong)puVar25;
            *(uint *)(param_5 + 3) = local_2d4;
            *(undefined4 *)((long)param_5 + 0x1c) = uVar59;
            if ((local_1b0 & 1) == 0) goto LAB_0057b450;
LAB_0057a814:
            free(local_1a0);
            if ((local_220 & 1) != 0) goto LAB_0057a82c;
LAB_0057b458:
            if ((local_1d0 & 1) != 0) goto LAB_0057a844;
LAB_0057b460:
            if ((local_1f0 & 1) != 0) goto LAB_0057a85c;
LAB_0057b468:
            if ((local_208 & 1) != 0) goto LAB_0057b470;
            goto LAB_0057b480;
          }
          if ((uVar45 == 1) || (uVar45 == 0x3e)) goto LAB_00579614;
          bVar8 = *(byte *)(param_1 + 0x38);
          if (uVar45 < 0x56) {
            if (uVar45 < 0x53) {
              if (uVar45 - 0x47 < 2) {
                if (bVar8 < 5) goto LAB_00579614;
              }
              else if (uVar45 - 0x51 < 2) {
                if (bVar8 < 4) goto LAB_00579614;
              }
              else if ((uVar45 == 0x3c) && (bVar8 < 6)) goto LAB_00579614;
            }
            else if (bVar8 < 9) goto LAB_00579614;
            goto LAB_005794dc;
          }
          if (uVar45 < 0x59) {
            if (uVar45 - 0x57 < 2) {
              if (bVar8 < 0xb) goto LAB_00579614;
              goto LAB_005794dc;
            }
            if ((uVar45 != 0x56) || (9 < bVar8)) goto LAB_005794dc;
LAB_00579614:
            FUN_0081cfb0(&local_208,uVar21);
            sVar22 = strlen((char *)&local_90);
            bVar18 = (local_208 & 1) != 0;
            sVar24 = local_208 >> 1 & 0x7f;
            if (bVar18) {
              sVar24 = uStack_200;
            }
            uVar39 = 0x16;
            if (bVar18) {
              uVar39 = (local_208 & 0xfffffffffffffffe) - 1;
            }
            if (uVar39 - sVar24 < sVar22) {
              uVar21 = sVar24 + sVar22;
              if (-uVar39 - 10 < uVar21 - uVar39) goto LAB_0057b550;
              puVar25 = local_1f8;
              if ((local_208 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_208 + 1);
              }
              if (uVar39 < 0x7ffffffffffffff3) {
                uVar26 = uVar21;
                if (uVar21 <= uVar39 * 2) {
                  uVar26 = uVar39 * 2;
                }
                uVar6 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar6 = (uVar26 | 7) + 1;
                }
                uVar56 = 0x17;
                if (0x16 < uVar26) {
                  uVar56 = uVar6;
                }
              }
              else {
                uVar56 = 0xfffffffffffffff7;
              }
                    /* try { // try from 00579f34 to 00579f3b has its CatchHandler @ 0057b7b4 */
              puVar23 = (uint5 *)FUN_00860984();
              memcpy(puVar23,&local_90,sVar22);
              if (sVar24 != 0) {
                memmove((void *)((long)puVar23 + sVar22),puVar25,sVar24);
              }
              if (uVar39 != 0x16) {
                free(puVar25);
              }
              local_208 = uVar56 | 1;
              *(undefined1 *)((long)puVar23 + uVar21) = 0;
              uStack_200 = uVar21;
              local_1f8 = puVar23;
            }
            else if (sVar22 != 0) {
              puVar25 = &local_90;
              puVar23 = local_1f8;
              if ((local_208 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_208 + 1);
              }
              if (sVar24 != 0) {
                sVar5 = sVar22;
                if ((uint5 *)((long)puVar23 + sVar24) <= puVar25 || puVar25 < puVar23) {
                  sVar5 = 0;
                }
                puVar25 = (uint5 *)((long)puVar25 + sVar5);
                memmove((void *)((long)puVar23 + sVar22),puVar23,sVar24);
              }
              memmove(puVar23,puVar25,sVar22);
              uVar39 = sVar24 + sVar22;
              if ((local_208 & 1) == 0) {
                local_208 = CONCAT71(local_208._1_7_,(char)((int)uVar39 << 1));
              }
              else {
                uStack_200 = uVar39;
              }
              *(undefined1 *)((long)puVar23 + uVar39) = 0;
            }
            local_1e0 = local_1f8;
            uStack_1e8 = uStack_200;
            uStack_200 = 0;
            local_1f8 = (uint5 *)0x0;
            local_1f0 = local_208;
            local_208 = 0;
            sVar24 = strlen((char *)&local_a0);
            uVar39 = 0x16;
            if ((local_1f0 & 1) != 0) {
              uVar39 = (local_1f0 & 0xfffffffffffffffe) - 1;
            }
            sVar22 = local_1f0 >> 1 & 0x7f;
            if ((local_1f0 & 1) != 0) {
              sVar22 = uStack_1e8;
            }
            if (uVar39 - sVar22 < sVar24) {
              uVar21 = sVar22 + sVar24;
              if (-uVar39 - 10 < uVar21 - uVar39) goto LAB_0057b56c;
              puVar23 = local_1e0;
              if ((local_1f0 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_1f0 + 1);
              }
              if (uVar39 < 0x7ffffffffffffff3) {
                uVar26 = uVar21;
                if (uVar21 <= uVar39 * 2) {
                  uVar26 = uVar39 * 2;
                }
                uVar6 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar6 = (uVar26 | 7) + 1;
                }
                uVar56 = 0x17;
                if (0x16 < uVar26) {
                  uVar56 = uVar6;
                }
              }
              else {
                uVar56 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057a14c to 0057a153 has its CatchHandler @ 0057b794 */
              puVar25 = (uint5 *)FUN_00860984();
              if (sVar22 != 0) {
                memmove(puVar25,puVar23,sVar22);
              }
              memcpy((void *)((long)puVar25 + sVar22),&local_a0,sVar24);
              if (uVar39 != 0x16) {
                free(puVar23);
              }
              local_1f0 = uVar56 | 1;
              uStack_1e8 = uVar21;
              local_1e0 = puVar25;
LAB_0057a1b8:
              *(undefined1 *)((long)puVar25 + sVar22 + sVar24) = 0;
            }
            else if (sVar24 != 0) {
              puVar25 = local_1e0;
              if ((local_1f0 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_1f0 + 1);
              }
              memmove((void *)((long)puVar25 + sVar22),&local_a0,sVar24);
              if ((local_1f0 & 1) == 0) {
                local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)(sVar22 + sVar24) << 1));
              }
              else {
                uStack_1e8 = sVar22 + sVar24;
              }
              goto LAB_0057a1b8;
            }
            local_1c0 = local_1e0;
            uStack_1c8 = uStack_1e8;
            local_1d0 = local_1f0;
            uStack_1e8 = 0;
            local_1e0 = (uint5 *)0x0;
            local_1f0 = 0;
                    /* try { // try from 0057a1d8 to 0057a1e3 has its CatchHandler @ 0057b7a4 */
            FUN_0081cfb0(&local_220,uVar45);
            if ((local_220 & 1) == 0) {
              uVar39 = (ulong)(local_220 >> 1);
              puVar16 = auStack_21f;
            }
            else {
              uVar39 = local_218;
              puVar16 = local_210;
            }
            uVar21 = 0x16;
            if ((local_1d0 & 1) != 0) {
              uVar21 = (local_1d0 & 0xfffffffffffffffe) - 1;
            }
            sVar24 = local_1d0 >> 1 & 0x7f;
            if ((local_1d0 & 1) != 0) {
              sVar24 = uStack_1c8;
            }
            if (uVar21 - sVar24 < uVar39) {
              uVar56 = sVar24 + uVar39;
              if (-uVar21 - 10 < uVar56 - uVar21) goto LAB_0057b588;
              puVar23 = local_1c0;
              if ((local_1d0 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_1d0 + 1);
              }
              if (uVar21 < 0x7ffffffffffffff3) {
                uVar6 = uVar56;
                if (uVar56 <= uVar21 * 2) {
                  uVar6 = uVar21 * 2;
                }
                uVar7 = 0x19;
                if ((uVar6 | 7) != 0x17) {
                  uVar7 = (uVar6 | 7) + 1;
                }
                uVar26 = 0x17;
                if (0x16 < uVar6) {
                  uVar26 = uVar7;
                }
              }
              else {
                uVar26 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057a304 to 0057a30b has its CatchHandler @ 0057b73c */
              puVar25 = (uint5 *)FUN_00860984();
              if (sVar24 != 0) {
                memmove(puVar25,puVar23,sVar24);
              }
              memcpy((void *)((long)puVar25 + sVar24),puVar16,uVar39);
              if (uVar21 != 0x16) {
                free(puVar23);
              }
              local_1d0 = uVar26 | 1;
              uStack_1c8 = uVar56;
              local_1c0 = puVar25;
LAB_0057a370:
              *(undefined1 *)((long)puVar25 + sVar24 + uVar39) = 0;
            }
            else if (uVar39 != 0) {
              puVar25 = local_1c0;
              if ((local_1d0 & 1) == 0) {
                puVar25 = (uint5 *)((long)&local_1d0 + 1);
              }
              memmove((void *)((long)puVar25 + sVar24),puVar16,uVar39);
              if ((local_1d0 & 1) == 0) {
                local_1d0 = CONCAT71(local_1d0._1_7_,(char)((int)(sVar24 + uVar39) << 1));
              }
              else {
                uStack_1c8 = sVar24 + uVar39;
              }
              goto LAB_0057a370;
            }
            uStack_1a8 = uStack_1c8;
            local_1b0 = local_1d0;
            local_1a0 = local_1c0;
            uVar48 = 0;
            uVar30 = 0xde;
            uVar49 = 0x29b1d4b7;
            uVar46 = 0xefadbb8;
            uStack_d2 = 0;
            iVar33 = 10;
            uVar31 = 0x6b206574;
            uVar47 = 0x79622d32;
            uVar40 = 0x3320646e;
            uVar20 = 0x61707865;
            local_1d0 = 0;
            uStack_1c8 = 0;
            local_1c0 = (uint5 *)0x0;
            do {
              uVar48 = uVar48 ^ uVar20 + uVar52;
              uVar46 = uVar46 ^ uVar40 + uVar53;
              uVar49 = uVar49 ^ uVar47 + uVar51;
              uVar36 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar30 = uVar30 ^ uVar31 + uVar57;
              uVar44 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar41 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar58 = uVar36 + uVar58;
              iVar33 = iVar33 + -1;
              uVar55 = uVar44 + uVar55;
              uVar54 = uVar41 + uVar54;
              uVar48 = uVar58 ^ uVar52;
              uVar60 = uVar30 + uVar60;
              uVar46 = uVar55 ^ uVar53;
              uVar49 = uVar54 ^ uVar51;
              uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar48 = uVar60 ^ uVar57;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar20 = uVar38 + uVar20 + uVar52;
              uVar40 = uVar46 + uVar40 + uVar53;
              uVar47 = uVar49 + uVar47 + uVar51;
              uVar31 = uVar48 + uVar31 + uVar57;
              uVar36 = uVar20 ^ uVar36;
              uVar44 = uVar40 ^ uVar44;
              uVar41 = uVar47 ^ uVar41;
              uVar51 = uVar36 >> 0x18 | uVar36 << 8;
              uVar30 = uVar31 ^ uVar30;
              uVar53 = uVar44 >> 0x18 | uVar44 << 8;
              uVar52 = uVar41 >> 0x18 | uVar41 << 8;
              uVar57 = uVar30 >> 0x18 | uVar30 << 8;
              uVar58 = uVar51 + uVar58;
              uVar55 = uVar53 + uVar55;
              uVar54 = uVar52 + uVar54;
              uVar38 = uVar58 ^ uVar38;
              uVar60 = uVar57 + uVar60;
              uVar46 = uVar55 ^ uVar46;
              uVar49 = uVar54 ^ uVar49;
              uVar48 = uVar60 ^ uVar48;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar30 = uVar38 >> 0x19 | uVar38 << 7;
              uVar20 = uVar46 + uVar20;
              uVar40 = uVar49 + uVar40;
              uVar47 = uVar48 + uVar47;
              uVar31 = uVar31 + uVar30;
              uVar57 = uVar57 ^ uVar20;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar52 = uVar31 ^ uVar52;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar54 = uVar57 + uVar54;
              uVar60 = uVar51 + uVar60;
              uVar58 = uVar53 + uVar58;
              uVar46 = uVar54 ^ uVar46;
              uVar49 = uVar60 ^ uVar49;
              uVar48 = uVar58 ^ uVar48;
              uVar55 = uVar52 + uVar55;
              uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar30 = uVar55 ^ uVar30;
              uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar41 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar20 = uVar36 + uVar20;
              uVar40 = uVar44 + uVar40;
              uVar47 = uVar41 + uVar47;
              uVar31 = uVar38 + uVar31;
              uVar57 = uVar20 ^ uVar57;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar30 = uVar57 >> 0x18 | uVar57 << 8;
              uVar52 = uVar31 ^ uVar52;
              uVar48 = uVar51 >> 0x18 | uVar51 << 8;
              uVar46 = uVar53 >> 0x18 | uVar53 << 8;
              uVar49 = uVar52 >> 0x18 | uVar52 << 8;
              uVar54 = uVar30 + uVar54;
              uVar60 = uVar48 + uVar60;
              uVar58 = uVar46 + uVar58;
              uVar36 = uVar54 ^ uVar36;
              uVar55 = uVar49 + uVar55;
              uVar44 = uVar60 ^ uVar44;
              uVar41 = uVar58 ^ uVar41;
              uVar53 = uVar36 >> 0x19 | uVar36 << 7;
              uVar38 = uVar55 ^ uVar38;
              uVar51 = uVar44 >> 0x19 | uVar44 << 7;
              uVar57 = uVar41 >> 0x19 | uVar41 << 7;
              uVar52 = uVar38 >> 0x19 | uVar38 << 7;
            } while (iVar33 != 0);
            iVar33 = uVar54 + 0x754a8186;
            iVar1 = uVar40 + 0x3320646e;
            auVar66._4_4_ = iVar33;
            auVar66._0_4_ = iVar33;
            auVar66._8_4_ = iVar33;
            auVar66._12_4_ = iVar33;
            auVar65 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
            iVar34 = uVar53 + 0x4bee3988;
            iVar2 = uVar55 + 0x7b03ee4a;
            iVar3 = uVar31 + 0x6b206574;
            iVar4 = uVar57 + 0x93ad20e9;
            uStack_e0 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar58 + 0xc25665ba))) ^
                        0x62d3ff53e96802;
            bStack_d9 = (byte)((uint)iVar2 >> 0x18) ^ 0xa8;
            bStack_d4 = (byte)(uVar60 + 0xf4dac623) ^ 0xb7;
            uStack_f0 = CONCAT17((char)((uint)iVar34 >> 0x18),
                                 CONCAT16((char)((uint)iVar34 >> 0x10),
                                          CONCAT15((char)((uint)iVar34 >> 8),
                                                   CONCAT14((char)iVar34,uVar52 + 0xbbe22926)))) ^
                        0xd14f59d924019e4a;
            uStack_e8 = CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar51 + 0x1238e50e))) ^
                        0xde1ca0cbb81755;
            local_e1 = (byte)((uint)iVar4 >> 0x18) ^ 0xa9;
            bStack_d3 = (byte)(uVar60 + 0xf4dac623 >> 8) ^ 0xa7;
            uStack_d8 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar33)) ^ 0x643db430;
            uStack_f8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar47 + 0x79622d32)))) ^
                        0xc9ac31db308ba7c0;
            local_100 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar20 + 0x61707865)))) ^
                        0x19cd7b11aec945b9;
            sVar24 = strlen((char *)&local_100);
            uVar39 = 0x16;
            if ((local_1b0 & 1) != 0) {
              uVar39 = (local_1b0 & 0xfffffffffffffffe) - 1;
            }
            sVar22 = local_1b0 >> 1 & 0x7f;
            if ((local_1b0 & 1) != 0) {
              sVar22 = uStack_1a8;
            }
            if (sVar24 <= uVar39 - sVar22) {
              uVar39 = local_1b0;
              uVar21 = uStack_1a8;
              puVar25 = local_1a0;
              if (sVar24 != 0) {
                if ((local_1b0 & 1) == 0) {
                  puVar25 = (uint5 *)((long)&local_1b0 + 1);
                }
                memmove((void *)((long)puVar25 + sVar22),&local_100,sVar24);
                uVar39 = sVar22 + sVar24;
                if ((local_1b0 & 1) == 0) {
                  local_1b0 = CONCAT71(local_1b0._1_7_,(char)((int)uVar39 << 1));
                  *(undefined1 *)((long)puVar25 + uVar39) = 0;
                  uVar39 = local_1b0;
                  uVar21 = uStack_1a8;
                  puVar25 = local_1a0;
                }
                else {
                  uStack_1a8 = uVar39;
                  *(undefined1 *)((long)puVar25 + uVar39) = 0;
                  uVar39 = local_1b0;
                  uVar21 = uStack_1a8;
                  puVar25 = local_1a0;
                }
              }
joined_r0x0057a890:
              if (param_5 != (ulong *)0x0) {
                local_1a0 = (uint5 *)0x0;
                uStack_1a8 = 0;
                local_1b0 = 0;
                bVar9 = (byte)*param_5;
                uVar56 = (ulong)(bVar9 >> 1);
                if ((bVar9 & 1) != 0) {
                  uVar56 = param_5[1];
                }
                if (uVar56 != 0) goto LAB_0057b43c;
                if ((bVar9 & 1) != 0) {
                  free((void *)param_5[2]);
                }
                *param_5 = uVar39;
                param_5[1] = uVar21;
                param_5[2] = (ulong)puVar25;
                *(uint *)(param_5 + 3) = local_2d4;
                *(undefined4 *)((long)param_5 + 0x1c) = uVar59;
                goto joined_r0x0057a810;
              }
              goto LAB_0057b43c;
            }
            uVar21 = sVar22 + sVar24;
            if (uVar21 - uVar39 <= -uVar39 - 10) {
              puVar23 = local_1a0;
              if ((local_1b0 & 1) == 0) {
                puVar23 = (uint5 *)((long)&local_1b0 + 1);
              }
              if (uVar39 < 0x7ffffffffffffff3) {
                uVar26 = uVar21;
                if (uVar21 <= uVar39 * 2) {
                  uVar26 = uVar39 * 2;
                }
                uVar6 = 0x19;
                if ((uVar26 | 7) != 0x17) {
                  uVar6 = (uVar26 | 7) + 1;
                }
                uVar56 = 0x17;
                if (0x16 < uVar26) {
                  uVar56 = uVar6;
                }
              }
              else {
                uVar56 = 0xfffffffffffffff7;
              }
                    /* try { // try from 0057a760 to 0057a767 has its CatchHandler @ 0057b6f0 */
              puVar25 = (uint5 *)FUN_00860984(uVar56);
              if (sVar22 != 0) {
                memmove(puVar25,puVar23,sVar22);
              }
              memcpy((void *)((long)puVar25 + sVar22),&local_100,sVar24);
              if (uVar39 != 0x16) {
                free(puVar23);
              }
              *(undefined1 *)((long)puVar25 + uVar21) = 0;
              uVar39 = uVar56 | 1;
              goto joined_r0x0057a890;
            }
            goto LAB_0057b5a4;
          }
          if (uVar45 == 0x59) {
            if (bVar8 < 0xe) goto LAB_00579614;
          }
          else if ((uVar45 == 0x5a) && (bVar8 != 100)) goto LAB_00579614;
LAB_005794dc:
          uVar20 = FUN_00266610();
          if (uVar20 - 3 < 0xfffffffe) {
LAB_005799bc:
            FUN_0081cfb0(&local_208,uVar21);
            sVar24 = strlen((char *)&local_90);
                    /* try { // try from 005799d4 to 005799e3 has its CatchHandler @ 0057b6e0 */
            puVar27 = (ulong *)FUN_0081bf60(&local_208,0,&local_90,sVar24);
            local_1e0 = (uint5 *)puVar27[2];
            uStack_1e8 = puVar27[1];
            local_1f0 = *puVar27;
            puVar27[1] = 0;
            puVar27[2] = 0;
            *puVar27 = 0;
            sVar24 = strlen((char *)&local_a0);
                    /* try { // try from 00579a10 to 00579a1b has its CatchHandler @ 0057b6d0 */
            puVar27 = (ulong *)FUN_0081c200(&local_1f0,&local_a0,sVar24);
            local_1c0 = (uint5 *)puVar27[2];
            uStack_1c8 = puVar27[1];
            local_1d0 = *puVar27;
            puVar27[1] = 0;
            puVar27[2] = 0;
            *puVar27 = 0;
                    /* try { // try from 00579a34 to 00579a43 has its CatchHandler @ 0057b6c0 */
            FUN_0081cfb0(&local_220,uVar45);
            if ((local_220 & 1) == 0) {
              local_218 = (ulong)(local_220 >> 1);
              puVar16 = auStack_21f;
            }
            else {
              puVar16 = local_210;
            }
                    /* try { // try from 00579a5c to 00579a63 has its CatchHandler @ 0057b6b0 */
            puVar27 = (ulong *)FUN_0081c200(&local_1d0,puVar16,local_218);
            local_1a0 = (uint5 *)puVar27[2];
            uStack_1a8 = puVar27[1];
            local_1b0 = *puVar27;
            uVar48 = 0;
            puVar27[2] = 0;
            uVar30 = 0xdf;
            *puVar27 = 0;
            puVar27[1] = 0;
            uVar49 = 0x80795528;
            uVar46 = 0xb38d84a8;
            uVar31 = 0x6b206574;
            uVar47 = 0x79622d32;
            uStack_105 = 0;
            iVar33 = 10;
            uVar40 = 0x3320646e;
            uVar20 = 0x61707865;
            do {
              uVar48 = uVar48 ^ uVar20 + uVar52;
              uVar46 = uVar46 ^ uVar40 + uVar53;
              uVar49 = uVar49 ^ uVar47 + uVar51;
              uVar36 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar30 = uVar30 ^ uVar31 + uVar57;
              uVar44 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar41 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar58 = uVar36 + uVar58;
              iVar33 = iVar33 + -1;
              uVar55 = uVar44 + uVar55;
              uVar54 = uVar41 + uVar54;
              uVar48 = uVar58 ^ uVar52;
              uVar60 = uVar30 + uVar60;
              uVar46 = uVar55 ^ uVar53;
              uVar49 = uVar54 ^ uVar51;
              uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar48 = uVar60 ^ uVar57;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar20 = uVar38 + uVar20 + uVar52;
              uVar40 = uVar46 + uVar40 + uVar53;
              uVar47 = uVar49 + uVar47 + uVar51;
              uVar31 = uVar48 + uVar31 + uVar57;
              uVar36 = uVar20 ^ uVar36;
              uVar44 = uVar40 ^ uVar44;
              uVar41 = uVar47 ^ uVar41;
              uVar51 = uVar36 >> 0x18 | uVar36 << 8;
              uVar30 = uVar31 ^ uVar30;
              uVar53 = uVar44 >> 0x18 | uVar44 << 8;
              uVar52 = uVar41 >> 0x18 | uVar41 << 8;
              uVar57 = uVar30 >> 0x18 | uVar30 << 8;
              uVar58 = uVar51 + uVar58;
              uVar55 = uVar53 + uVar55;
              uVar54 = uVar52 + uVar54;
              uVar38 = uVar58 ^ uVar38;
              uVar60 = uVar57 + uVar60;
              uVar46 = uVar55 ^ uVar46;
              uVar49 = uVar54 ^ uVar49;
              uVar48 = uVar60 ^ uVar48;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar30 = uVar38 >> 0x19 | uVar38 << 7;
              uVar20 = uVar46 + uVar20;
              uVar40 = uVar49 + uVar40;
              uVar47 = uVar48 + uVar47;
              uVar31 = uVar31 + uVar30;
              uVar57 = uVar57 ^ uVar20;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar52 = uVar31 ^ uVar52;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar54 = uVar57 + uVar54;
              uVar60 = uVar51 + uVar60;
              uVar58 = uVar53 + uVar58;
              uVar46 = uVar54 ^ uVar46;
              uVar49 = uVar60 ^ uVar49;
              uVar48 = uVar58 ^ uVar48;
              uVar55 = uVar52 + uVar55;
              uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar30 = uVar55 ^ uVar30;
              uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar41 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar20 = uVar36 + uVar20;
              uVar40 = uVar44 + uVar40;
              uVar47 = uVar41 + uVar47;
              uVar31 = uVar38 + uVar31;
              uVar57 = uVar20 ^ uVar57;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar30 = uVar57 >> 0x18 | uVar57 << 8;
              uVar52 = uVar31 ^ uVar52;
              uVar48 = uVar51 >> 0x18 | uVar51 << 8;
              uVar46 = uVar53 >> 0x18 | uVar53 << 8;
              uVar49 = uVar52 >> 0x18 | uVar52 << 8;
              uVar54 = uVar30 + uVar54;
              uVar60 = uVar48 + uVar60;
              uVar58 = uVar46 + uVar58;
              uVar36 = uVar54 ^ uVar36;
              uVar55 = uVar49 + uVar55;
              uVar44 = uVar60 ^ uVar44;
              uVar41 = uVar58 ^ uVar41;
              uVar53 = uVar36 >> 0x19 | uVar36 << 7;
              uVar38 = uVar55 ^ uVar38;
              uVar51 = uVar44 >> 0x19 | uVar44 << 7;
              uVar57 = uVar41 >> 0x19 | uVar41 << 7;
              uVar52 = uVar38 >> 0x19 | uVar38 << 7;
            } while (iVar33 != 0);
            iVar33 = uVar40 + 0x3320646e;
            iVar1 = uVar31 + 0x6b206574;
            iVar34 = uVar53 + 0x4bee3988;
            iVar2 = uVar51 + 0x1238e50e;
            local_108 = (byte)iVar2 ^ 0x20;
            uStack_118 = uVar47 + 0x79622d32 ^ 0xa6d8cf7b;
            uStack_114 = (uint)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                                  CONCAT15((char)((uint)iVar1 >> 8),
                                                           CONCAT14((char)iVar1,uVar47 + 0x79622d32)
                                                          ))) >> 0x20) ^ 0x296d51ec;
            local_107 = (byte)((uint)iVar2 >> 8) ^ 0xe;
            local_106 = (byte)((uint)iVar2 >> 0x10) ^ 0x24;
            local_120 = CONCAT17((char)((uint)iVar33 >> 0x18),
                                 CONCAT16((char)((uint)iVar33 >> 0x10),
                                          CONCAT15((char)((uint)iVar33 >> 8),
                                                   CONCAT14((char)iVar33,uVar20 + 0x61707865)))) ^
                        0x983ac411a115729e;
            local_110 = uVar52 + 0xbbe22926 ^ 0xc3bd21b7;
            uStack_10c = (uint)(CONCAT17((char)((uint)iVar34 >> 0x18),
                                         CONCAT16((char)((uint)iVar34 >> 0x10),
                                                  CONCAT15((char)((uint)iVar34 >> 8),
                                                           CONCAT14((char)iVar34,uVar52 + 0xbbe22926
                                                                   )))) >> 0x20) ^ 0x218a553f;
            sVar24 = strlen((char *)&local_120);
                    /* try { // try from 00579d04 to 00579d0f has its CatchHandler @ 0057b6ac */
            puVar27 = (ulong *)FUN_0081c200(&local_1b0,&local_120,sVar24);
            puVar25 = (uint5 *)puVar27[2];
            uVar39 = *puVar27;
            uVar21 = puVar27[1];
            *puVar27 = 0;
            puVar27[1] = 0;
            puVar27[2] = 0;
            if (param_5 == (ulong *)0x0) goto joined_r0x0057b43c;
            bVar9 = (byte)*param_5;
            uVar56 = (ulong)(bVar9 >> 1);
            if ((bVar9 & 1) != 0) {
              uVar56 = param_5[1];
            }
            if (uVar56 != 0) goto joined_r0x0057b43c;
            if ((bVar9 & 1) != 0) {
              free((void *)param_5[2]);
            }
            *param_5 = uVar39;
            param_5[1] = uVar21;
            param_5[2] = (ulong)puVar25;
            *(uint *)(param_5 + 3) = local_2d4;
            *(undefined4 *)((long)param_5 + 0x1c) = uVar59;
            goto joined_r0x0057a810;
          }
          lVar37 = *(long *)(lVar43 + 0x68);
          uVar56 = *(long *)(lVar43 + 0x70) - lVar37 >> 2;
          if (uVar56 - uVar39 < (ulong)uVar20) goto LAB_005799bc;
          *param_3 = *param_3 + 1;
          if (bVar9 == uVar45) {
            if ((uVar45 == 0) || (lVar42 != 0)) goto joined_r0x00579548;
            FUN_0081cfb0(&local_1d0);
            sVar24 = strlen((char *)&local_90);
                    /* try { // try from 0057a8ac to 0057a8bb has its CatchHandler @ 0057b650 */
            puVar27 = (ulong *)FUN_0081bf60(&local_1d0,0,&local_90,sVar24);
            local_1a0 = (uint5 *)puVar27[2];
            uStack_1a8 = puVar27[1];
            local_1b0 = *puVar27;
            puVar27[2] = 0;
            *puVar27 = 0;
            puVar27[1] = 0;
            uVar48 = 0;
            uVar30 = 0xe0;
            uVar49 = 0xc08c55aa;
            uStack_12a = 0;
            iVar33 = 10;
            uVar46 = 0x6e8d733b;
            uVar31 = 0x6b206574;
            uVar47 = 0x79622d32;
            uVar40 = 0x3320646e;
            uVar20 = 0x61707865;
            do {
              uVar48 = uVar48 ^ uVar20 + uVar52;
              uVar46 = uVar46 ^ uVar40 + uVar53;
              uVar49 = uVar49 ^ uVar47 + uVar51;
              uVar36 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar30 = uVar30 ^ uVar31 + uVar57;
              uVar44 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar41 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar58 = uVar36 + uVar58;
              iVar33 = iVar33 + -1;
              uVar55 = uVar44 + uVar55;
              uVar54 = uVar41 + uVar54;
              uVar48 = uVar58 ^ uVar52;
              uVar60 = uVar30 + uVar60;
              uVar46 = uVar55 ^ uVar53;
              uVar49 = uVar54 ^ uVar51;
              uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar48 = uVar60 ^ uVar57;
              uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar20 = uVar38 + uVar20 + uVar52;
              uVar40 = uVar46 + uVar40 + uVar53;
              uVar47 = uVar49 + uVar47 + uVar51;
              uVar31 = uVar48 + uVar31 + uVar57;
              uVar36 = uVar20 ^ uVar36;
              uVar44 = uVar40 ^ uVar44;
              uVar41 = uVar47 ^ uVar41;
              uVar51 = uVar36 >> 0x18 | uVar36 << 8;
              uVar30 = uVar31 ^ uVar30;
              uVar53 = uVar44 >> 0x18 | uVar44 << 8;
              uVar52 = uVar41 >> 0x18 | uVar41 << 8;
              uVar57 = uVar30 >> 0x18 | uVar30 << 8;
              uVar58 = uVar51 + uVar58;
              uVar55 = uVar53 + uVar55;
              uVar54 = uVar52 + uVar54;
              uVar38 = uVar58 ^ uVar38;
              uVar60 = uVar57 + uVar60;
              uVar46 = uVar55 ^ uVar46;
              uVar49 = uVar54 ^ uVar49;
              uVar48 = uVar60 ^ uVar48;
              uVar46 = uVar46 >> 0x19 | uVar46 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar30 = uVar38 >> 0x19 | uVar38 << 7;
              uVar20 = uVar46 + uVar20;
              uVar40 = uVar49 + uVar40;
              uVar47 = uVar48 + uVar47;
              uVar31 = uVar31 + uVar30;
              uVar57 = uVar57 ^ uVar20;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar52 = uVar31 ^ uVar52;
              uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
              uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
              uVar54 = uVar57 + uVar54;
              uVar60 = uVar51 + uVar60;
              uVar58 = uVar53 + uVar58;
              uVar46 = uVar54 ^ uVar46;
              uVar49 = uVar60 ^ uVar49;
              uVar48 = uVar58 ^ uVar48;
              uVar55 = uVar52 + uVar55;
              uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
              uVar30 = uVar55 ^ uVar30;
              uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar41 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
              uVar20 = uVar36 + uVar20;
              uVar40 = uVar44 + uVar40;
              uVar47 = uVar41 + uVar47;
              uVar31 = uVar38 + uVar31;
              uVar57 = uVar20 ^ uVar57;
              uVar51 = uVar40 ^ uVar51;
              uVar53 = uVar47 ^ uVar53;
              uVar30 = uVar57 >> 0x18 | uVar57 << 8;
              uVar52 = uVar31 ^ uVar52;
              uVar48 = uVar51 >> 0x18 | uVar51 << 8;
              uVar46 = uVar53 >> 0x18 | uVar53 << 8;
              uVar49 = uVar52 >> 0x18 | uVar52 << 8;
              uVar54 = uVar30 + uVar54;
              uVar60 = uVar48 + uVar60;
              uVar58 = uVar46 + uVar58;
              uVar36 = uVar54 ^ uVar36;
              uVar55 = uVar49 + uVar55;
              uVar44 = uVar60 ^ uVar44;
              uVar41 = uVar58 ^ uVar41;
              uVar53 = uVar36 >> 0x19 | uVar36 << 7;
              uVar38 = uVar55 ^ uVar38;
              uVar51 = uVar44 >> 0x19 | uVar44 << 7;
              uVar57 = uVar41 >> 0x19 | uVar41 << 7;
              uVar52 = uVar38 >> 0x19 | uVar38 << 7;
            } while (iVar33 != 0);
            iVar33 = uVar58 + 0xc25665ba;
            iVar1 = uVar40 + 0x3320646e;
            auVar67._4_4_ = iVar33;
            auVar67._0_4_ = iVar33;
            auVar67._8_4_ = iVar33;
            auVar67._12_4_ = iVar33;
            iVar34 = uVar53 + 0x4bee3988;
            auVar65 = NEON_ushl(auVar67,ZEXT816(0xffffffe8fffffff0),4);
            iVar2 = uVar31 + 0x6b206574;
            iVar3 = uVar57 + 0x93ad20e9;
            bStack_12c = (byte)(uVar55 + 0x7b03ee4a) ^ 0xeb;
            uStack_130 = CONCAT13(auVar65[4],CONCAT12(auVar65[0],(short)iVar33)) ^ 0x8caaff54;
            uStack_140 = CONCAT17((char)((uint)iVar34 >> 0x18),
                                  CONCAT16((char)((uint)iVar34 >> 0x10),
                                           CONCAT15((char)((uint)iVar34 >> 8),
                                                    CONCAT14((char)iVar34,uVar52 + 0xbbe22926)))) ^
                         0xcc159a798a096ff5;
            uStack_138 = CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar51 + 0x1238e50e))) ^
                         0x32d8cc97a58f75;
            local_131 = (byte)((uint)iVar3 >> 0x18) ^ 0xcf;
            bStack_12b = (byte)(uVar55 + 0x7b03ee4a >> 8) ^ 0x24;
            uStack_148 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                  CONCAT16((char)((uint)iVar2 >> 0x10),
                                           CONCAT15((char)((uint)iVar2 >> 8),
                                                    CONCAT14((char)iVar2,uVar47 + 0x79622d32)))) ^
                         0xc7f78e3ec22c475d;
            local_150 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar20 + 0x61707865)))) ^
                        0x85e2a89ab0db2271;
            sVar24 = strlen((char *)&local_150);
                    /* try { // try from 0057ab90 to 0057ab9b has its CatchHandler @ 0057b630 */
            puVar27 = (ulong *)FUN_0081c200(&local_1b0,&local_150,sVar24);
            __ptr = (void *)puVar27[2];
            uVar39 = *puVar27;
            uVar21 = puVar27[1];
            *puVar27 = 0;
            puVar27[1] = 0;
            puVar27[2] = 0;
            if (param_5 != (ulong *)0x0) {
              bVar9 = (byte)*param_5;
              uVar56 = (ulong)(bVar9 >> 1);
              if ((bVar9 & 1) != 0) {
                uVar56 = param_5[1];
              }
              if (uVar56 != 0) goto LAB_0057abd0;
              if ((bVar9 & 1) != 0) {
                free((void *)param_5[2]);
              }
              *param_5 = uVar39;
              param_5[1] = uVar21;
              param_5[2] = (ulong)__ptr;
              *(uint *)(param_5 + 3) = local_2d4;
              *(undefined4 *)((long)param_5 + 0x1c) = uVar59;
joined_r0x0057ac98:
              if ((local_1b0 & 1) == 0) goto LAB_0057abdc;
LAB_0057ac9c:
              free(local_1a0);
              if ((local_1d0 & 1) != 0) goto LAB_0057acb4;
              goto LAB_0057b480;
            }
LAB_0057abd0:
            if ((uVar39 & 1) != 0) {
              free(__ptr);
              goto joined_r0x0057ac98;
            }
            if ((local_1b0 & 1) != 0) goto LAB_0057ac9c;
LAB_0057abdc:
            if ((local_1d0 & 1) == 0) goto LAB_0057b480;
LAB_0057acb4:
            puVar25 = local_1c0;
            goto LAB_0057b478;
          }
          param_3[1] = param_3[1] + 1;
joined_r0x00579548:
          if (uVar45 == 0x46) {
            uVar40 = *(uint *)(lVar35 + uVar39 * 4);
            if ((uVar40 & 0xff00ff00) == 0xff000100) {
              param_3[2] = param_3[2] + 1;
            }
            if ((param_4 & 1) != 0) {
              uVar40 = uVar40 & 0xffff00;
              uVar45 = 0x46;
              goto LAB_00578f0c;
            }
          }
          else if ((param_4 & 1) != 0) {
            uVar40 = *(uint *)(lVar35 + uVar39 * 4) & 0xffffff00;
LAB_00578f0c:
            *(uint *)(lVar35 + uVar39 * 4) = uVar40 | uVar45;
          }
          uVar39 = uVar39 + uVar20;
          lVar35 = lVar37;
        } while (uVar39 < uVar56);
        lVar35 = *(long *)(param_1 + 0x360);
        lVar37 = *(long *)(param_1 + 0x358);
      }
      local_2d4 = local_2d4 + 1;
      uVar39 = (ulong)local_2d4;
    } while (uVar39 < (ulong)((lVar35 - lVar37 >> 3) * -0x5075075075075075));
  }
  if ((*param_3 == 0) || (param_3[1] == 0)) {
    uVar48 = 0;
    uVar30 = 0xe1;
    uVar49 = 0xa7fecb70;
    uVar46 = 0x68e6ba9a;
    iVar33 = 10;
    uVar20 = 0x61707865;
    uVar40 = 0x3320646e;
    uVar47 = 0x79622d32;
    uVar31 = 0x6b206574;
    local_160 = 0;
    do {
      uVar48 = uVar48 ^ uVar20 + uVar52;
      uVar46 = uVar46 ^ uVar40 + uVar53;
      uVar49 = uVar49 ^ uVar47 + uVar51;
      uVar36 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar30 = uVar30 ^ uVar31 + uVar57;
      uVar44 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar41 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar58 = uVar36 + uVar58;
      iVar33 = iVar33 + -1;
      uVar55 = uVar44 + uVar55;
      uVar54 = uVar41 + uVar54;
      uVar48 = uVar58 ^ uVar52;
      uVar46 = uVar55 ^ uVar53;
      uVar60 = uVar30 + uVar60;
      uVar49 = uVar54 ^ uVar51;
      uVar38 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar48 = uVar60 ^ uVar57;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar20 = uVar38 + uVar20 + uVar52;
      uVar40 = uVar46 + uVar40 + uVar53;
      uVar47 = uVar49 + uVar47 + uVar51;
      uVar31 = uVar48 + uVar31 + uVar57;
      uVar36 = uVar20 ^ uVar36;
      uVar44 = uVar40 ^ uVar44;
      uVar41 = uVar47 ^ uVar41;
      uVar51 = uVar36 >> 0x18 | uVar36 << 8;
      uVar30 = uVar31 ^ uVar30;
      uVar53 = uVar44 >> 0x18 | uVar44 << 8;
      uVar52 = uVar41 >> 0x18 | uVar41 << 8;
      uVar57 = uVar30 >> 0x18 | uVar30 << 8;
      uVar58 = uVar51 + uVar58;
      uVar55 = uVar53 + uVar55;
      uVar54 = uVar52 + uVar54;
      uVar38 = uVar58 ^ uVar38;
      uVar46 = uVar55 ^ uVar46;
      uVar60 = uVar57 + uVar60;
      uVar49 = uVar54 ^ uVar49;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar48 = uVar60 ^ uVar48;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar30 = uVar38 >> 0x19 | uVar38 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar20 = uVar46 + uVar20;
      uVar40 = uVar49 + uVar40;
      uVar47 = uVar48 + uVar47;
      uVar31 = uVar31 + uVar30;
      uVar57 = uVar57 ^ uVar20;
      uVar51 = uVar40 ^ uVar51;
      uVar53 = uVar47 ^ uVar53;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar52 = uVar31 ^ uVar52;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar54 = uVar57 + uVar54;
      uVar60 = uVar51 + uVar60;
      uVar58 = uVar53 + uVar58;
      uVar46 = uVar54 ^ uVar46;
      uVar55 = uVar52 + uVar55;
      uVar49 = uVar60 ^ uVar49;
      uVar48 = uVar58 ^ uVar48;
      uVar36 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar30 = uVar55 ^ uVar30;
      uVar44 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar41 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar20 = uVar36 + uVar20;
      uVar40 = uVar44 + uVar40;
      uVar47 = uVar41 + uVar47;
      uVar31 = uVar38 + uVar31;
      uVar57 = uVar20 ^ uVar57;
      uVar51 = uVar40 ^ uVar51;
      uVar53 = uVar47 ^ uVar53;
      uVar30 = uVar57 >> 0x18 | uVar57 << 8;
      uVar52 = uVar31 ^ uVar52;
      uVar48 = uVar51 >> 0x18 | uVar51 << 8;
      uVar46 = uVar53 >> 0x18 | uVar53 << 8;
      uVar49 = uVar52 >> 0x18 | uVar52 << 8;
      uVar54 = uVar30 + uVar54;
      uVar60 = uVar48 + uVar60;
      uVar58 = uVar46 + uVar58;
      uVar36 = uVar54 ^ uVar36;
      uVar55 = uVar49 + uVar55;
      uVar44 = uVar60 ^ uVar44;
      uVar41 = uVar58 ^ uVar41;
      uVar53 = uVar36 >> 0x19 | uVar36 << 7;
      uVar38 = uVar55 ^ uVar38;
      uVar51 = uVar44 >> 0x19 | uVar44 << 7;
      uVar57 = uVar41 >> 0x19 | uVar41 << 7;
      uVar52 = uVar38 >> 0x19 | uVar38 << 7;
    } while (iVar33 != 0);
    iVar33 = uVar40 + 0x3320646e;
    iVar1 = uVar31 + 0x6b206574;
    iVar34 = uVar53 + 0x4bee3988;
    iVar2 = uVar55 + 0x7b03ee4a;
    iVar3 = uVar57 + 0x93ad20e9;
    iVar4 = uVar60 + 0xf4dac623;
    local_170 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar58 + 0xc25665ba)))) ^
                0x3086d90a2802206b;
    uStack_168 = CONCAT17((char)((uint)iVar4 >> 0x18),
                          CONCAT16((char)((uint)iVar4 >> 0x10),
                                   CONCAT15((char)((uint)iVar4 >> 8),
                                            CONCAT14((char)iVar4,uVar54 + 0x754a8186)))) ^
                 0xfa5e8c11a11ef1b7;
    uStack_188 = CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar47 + 0x79622d32)))) ^
                 0xc201c6734f98b97c;
    local_190 = CONCAT17((char)((uint)iVar33 >> 0x18),
                         CONCAT16((char)((uint)iVar33 >> 0x10),
                                  CONCAT15((char)((uint)iVar33 >> 8),
                                           CONCAT14((char)iVar33,uVar20 + 0x61707865)))) ^
                0x3ec5f0a61cb895c6;
    uStack_178 = CONCAT17((char)((uint)iVar3 >> 0x18),
                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                   CONCAT15((char)((uint)iVar3 >> 8),
                                            CONCAT14((char)iVar3,uVar51 + 0x1238e50e)))) ^
                 0x617037d424a71196;
    uStack_180 = CONCAT17((char)((uint)iVar34 >> 0x18),
                          CONCAT16((char)((uint)iVar34 >> 0x10),
                                   CONCAT15((char)((uint)iVar34 >> 8),
                                            CONCAT14((char)iVar34,uVar52 + 0xbbe22926)))) ^
                 0x8bb835c08a103ad1;
    sVar24 = strlen((char *)&local_190);
    if (0xfffffffffffffff7 < sVar24) {
      if (*(long *)(lVar14 + 0x28) == local_78) {
        FUN_001f3b50(&local_238);
LAB_0057b550:
        if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b564 to 0057b56b has its CatchHandler @ 0057b7b4 */
          FUN_001f3b50(&local_208);
LAB_0057b56c:
          if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b580 to 0057b587 has its CatchHandler @ 0057b794 */
            FUN_001f3b50(&local_1f0);
LAB_0057b588:
            if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b59c to 0057b5a3 has its CatchHandler @ 0057b73c */
              FUN_001f3b50(&local_1d0);
LAB_0057b5a4:
              if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b5b8 to 0057b5bf has its CatchHandler @ 0057b6f0 */
                FUN_001f3b50(&local_1b0);
LAB_0057b5c0:
                if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b5d4 to 0057b5db has its CatchHandler @ 0057b69c */
                  FUN_001f3b50(&local_208);
LAB_0057b5dc:
                  if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b5f0 to 0057b5f7 has its CatchHandler @ 0057b67c */
                    FUN_001f3b50(&local_1f0);
LAB_0057b5f8:
                    if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b60c to 0057b613 has its CatchHandler @ 0057b66c */
                      FUN_001f3b50(&local_1d0);
LAB_0057b614:
                      if (*(long *)(lVar14 + 0x28) == local_78) {
                    /* try { // try from 0057b628 to 0057b62f has its CatchHandler @ 0057b668 */
                        uVar28 = FUN_001f3b50(&local_1b0);
                    /* catch() { ... } // from try @ 0057ab90 with catch @ 0057b630 */
                        if ((local_1b0 & 1) != 0) {
                          free(local_1a0);
                        }
                        if ((local_1d0 & 1) != 0) {
                          free(local_1c0);
                        }
                        if (*(long *)(lVar14 + 0x28) == local_78) {
                          FUN_0085cbfc(uVar28);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0057b7ec;
    }
    if (sVar24 < 0x17) {
      puVar25 = (uint5 *)((ulong)&local_238 | 1);
      local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar24 << 1));
      if (sVar24 != 0) goto LAB_00579ebc;
    }
    else {
      uVar39 = 0x19;
      if ((sVar24 | 7) != 0x17) {
        uVar39 = (sVar24 | 7) + 1;
      }
      puVar25 = (uint5 *)FUN_00860984(uVar39);
      local_238 = uVar39 | 1;
      uStack_230 = sVar24;
      local_228 = puVar25;
LAB_00579ebc:
      memcpy(puVar25,&local_190,sVar24);
    }
    *(undefined1 *)((long)puVar25 + sVar24) = 0;
    if (param_5 != (ulong *)0x0) {
      bVar9 = (byte)*param_5;
      uVar39 = (ulong)(bVar9 >> 1);
      if ((bVar9 & 1) != 0) {
        uVar39 = param_5[1];
      }
      if (uVar39 == 0) {
        if ((bVar9 & 1) != 0) {
          free((void *)param_5[2]);
        }
        uVar39 = local_238;
        local_238 = local_238 & 0xffffffffffff0000;
        param_5[1] = uStack_230;
        *param_5 = uVar39;
        param_5[2] = (ulong)local_228;
        param_5[3] = 0xffffffffffffffff;
      }
    }
    if ((local_238 & 1) != 0) {
      puVar25 = local_228;
LAB_0057b478:
      free(puVar25);
    }
LAB_0057b480:
    uVar28 = 0;
  }
  else {
    uVar28 = 1;
  }
  if (*(long *)(lVar14 + 0x28) == local_78) {
    return uVar28;
  }
LAB_0057b7ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

