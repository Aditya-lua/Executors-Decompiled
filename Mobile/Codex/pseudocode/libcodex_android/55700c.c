// function: FUN_0055700c
// address: 0x55700c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0055700c(undefined8 param_1,ulong param_2,long param_3,uint param_4,undefined8 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  ulong uVar14;
  uint uVar15;
  size_t sVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong *puVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  void *pvVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 auVar41 [16];
  ulong local_180;
  size_t local_178;
  void *local_170;
  ulong local_168;
  size_t local_160;
  void *pvStack_158;
  ulong local_150;
  size_t local_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong local_110;
  uint7 uStack_108;
  byte bStack_101;
  uint7 local_100;
  byte bStack_f9;
  uint local_f8;
  byte local_f4;
  byte local_f3;
  undefined1 uStack_f2;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ulong local_d0;
  uint7 uStack_c8;
  byte bStack_c1;
  byte bStack_c0;
  byte bStack_bf;
  undefined1 uStack_be;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  uint7 uStack_98;
  byte local_91;
  uint7 uStack_90;
  byte bStack_89;
  uint uStack_88;
  byte bStack_84;
  byte bStack_83;
  undefined1 uStack_82;
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  uVar32 = 0xbbe22926;
  uVar31 = 0x4bee3988;
  uVar25 = 0x93ad20e9;
  uVar22 = 0x1238e50e;
  uVar20 = 0xc25665ba;
  uVar15 = 0xf4dac623;
  uVar29 = param_2 >> 0x1e & 3;
  uVar23 = 0x7b03ee4a;
  uVar21 = 0x754a8186;
  iVar27 = (int)uVar29;
  if (iVar27 == 1) {
    uVar14 = param_2 & 0xfffff;
joined_r0x00557d68:
    if (uVar14 == 0) {
LAB_00558070:
      uVar19 = 0x14;
LAB_005580a0:
      uVar18 = (uint)param_2 >> (ulong)(uVar19 & 0x1f) & 0x3ff;
      if ((uVar18 < param_4 &&
           (ulong)uVar18 <
           (ulong)((*(long *)(param_3 + 0x88) - *(long *)(param_3 + 0x80) >> 4) *
                  -0x71c71c71c71c71c7)) &&
         (*(int *)(*(long *)(param_3 + 0x80) + (ulong)uVar18 * 0x90) == 3)) goto code_r0x005580c4;
      uVar36 = 0;
      iVar27 = 10;
      uVar19 = 0x61707865;
      uStack_f2 = 0;
      uVar26 = 0x76;
      uVar35 = 0x3320646e;
      uVar30 = 0x9c5ada0a;
      uVar18 = 0x79622d32;
      uVar28 = 0x6f87a839;
      uVar34 = 0x6b206574;
      do {
        uVar36 = uVar36 ^ uVar19 + uVar32;
        uVar30 = uVar30 ^ uVar35 + uVar31;
        uVar28 = uVar28 ^ uVar18 + uVar22;
        uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar26 = uVar26 ^ uVar34 + uVar25;
        uVar9 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar10 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar20 = uVar8 + uVar20;
        iVar27 = iVar27 + -1;
        uVar23 = uVar9 + uVar23;
        uVar21 = uVar10 + uVar21;
        uVar36 = uVar20 ^ uVar32;
        uVar30 = uVar23 ^ uVar31;
        uVar15 = uVar26 + uVar15;
        uVar28 = uVar21 ^ uVar22;
        uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar36 = uVar15 ^ uVar25;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar19 = uVar11 + uVar19 + uVar32;
        uVar35 = uVar30 + uVar35 + uVar31;
        uVar18 = uVar28 + uVar18 + uVar22;
        uVar34 = uVar36 + uVar34 + uVar25;
        uVar8 = uVar19 ^ uVar8;
        uVar9 = uVar35 ^ uVar9;
        uVar10 = uVar18 ^ uVar10;
        uVar25 = uVar8 >> 0x18 | uVar8 << 8;
        uVar26 = uVar34 ^ uVar26;
        uVar22 = uVar9 >> 0x18 | uVar9 << 8;
        uVar32 = uVar10 >> 0x18 | uVar10 << 8;
        uVar31 = uVar26 >> 0x18 | uVar26 << 8;
        uVar20 = uVar25 + uVar20;
        uVar23 = uVar22 + uVar23;
        uVar21 = uVar32 + uVar21;
        uVar11 = uVar20 ^ uVar11;
        uVar30 = uVar23 ^ uVar30;
        uVar15 = uVar31 + uVar15;
        uVar28 = uVar21 ^ uVar28;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar36 = uVar15 ^ uVar36;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar26 = uVar11 >> 0x19 | uVar11 << 7;
        uVar19 = uVar30 + uVar19;
        uVar35 = uVar28 + uVar35;
        uVar18 = uVar36 + uVar18;
        uVar34 = uVar34 + uVar26;
        uVar31 = uVar31 ^ uVar19;
        uVar22 = uVar18 ^ uVar22;
        uVar25 = uVar35 ^ uVar25;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar32 = uVar34 ^ uVar32;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar8 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar25 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar21 = uVar31 + uVar21;
        uVar20 = uVar22 + uVar20;
        uVar15 = uVar8 + uVar15;
        uVar30 = uVar21 ^ uVar30;
        uVar36 = uVar20 ^ uVar36;
        uVar23 = uVar25 + uVar23;
        uVar28 = uVar15 ^ uVar28;
        uVar32 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar26 = uVar23 ^ uVar26;
        uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar19 = uVar32 + uVar19;
        uVar18 = uVar9 + uVar18;
        uVar35 = uVar10 + uVar35;
        uVar34 = uVar11 + uVar34;
        uVar31 = uVar19 ^ uVar31;
        uVar22 = uVar18 ^ uVar22;
        uVar8 = uVar35 ^ uVar8;
        uVar26 = uVar31 >> 0x18 | uVar31 << 8;
        uVar25 = uVar34 ^ uVar25;
        uVar30 = uVar22 >> 0x18 | uVar22 << 8;
        uVar36 = uVar8 >> 0x18 | uVar8 << 8;
        uVar28 = uVar25 >> 0x18 | uVar25 << 8;
        uVar21 = uVar26 + uVar21;
        uVar20 = uVar30 + uVar20;
        uVar15 = uVar36 + uVar15;
        uVar32 = uVar21 ^ uVar32;
        uVar9 = uVar20 ^ uVar9;
        uVar23 = uVar28 + uVar23;
        uVar10 = uVar15 ^ uVar10;
        uVar31 = uVar32 >> 0x19 | uVar32 << 7;
        uVar11 = uVar23 ^ uVar11;
        uVar22 = uVar10 >> 0x19 | uVar10 << 7;
        uVar25 = uVar9 >> 0x19 | uVar9 << 7;
        uVar32 = uVar11 >> 0x19 | uVar11 << 7;
      } while (iVar27 != 0);
      iVar27 = uVar23 + 0x7b03ee4a;
      iVar1 = uVar35 + 0x3320646e;
      iVar2 = uVar28 + 0x6f87a839;
      uVar37 = (undefined1)iVar2;
      uVar38 = (undefined1)((uint)iVar2 >> 8);
      uVar39 = (undefined1)((uint)iVar2 >> 0x10);
      uVar40 = (undefined1)((uint)iVar2 >> 0x18);
      iVar3 = uVar31 + 0x4bee3988;
      auVar41[4] = uVar37;
      auVar41._0_4_ = iVar2;
      auVar41[5] = uVar38;
      auVar41[6] = uVar39;
      auVar41[7] = uVar40;
      auVar41[8] = uVar37;
      auVar41[9] = uVar38;
      auVar41[10] = uVar39;
      auVar41[0xb] = uVar40;
      auVar41[0xc] = uVar37;
      auVar41[0xd] = uVar38;
      auVar41[0xe] = uVar39;
      auVar41[0xf] = uVar40;
      auVar41 = NEON_ushl(auVar41,ZEXT816(0xffffffe8fffffff0),4);
      iVar4 = uVar15 + 0xf4dac623;
      iVar5 = uVar30 + 0x9c5ada0a;
      iVar6 = uVar25 + 0x93ad20e9;
      iVar7 = uVar34 + 0x6b206574;
      local_110 = CONCAT17((char)((uint)iVar27 >> 0x18),
                           CONCAT16((char)((uint)iVar27 >> 0x10),
                                    CONCAT15((char)((uint)iVar27 >> 8),
                                             CONCAT14((char)iVar27,uVar20 + 0xc25665ba)))) ^
                  0xdef5e5b1cd459afe;
      local_100 = CONCAT16((char)((uint)iVar5 >> 0x10),
                           CONCAT15((char)((uint)iVar5 >> 8),
                                    CONCAT14((char)iVar5,
                                             CONCAT13((char)(uVar8 >> 0x10),
                                                      CONCAT12((char)(uVar8 >> 8),
                                                               CONCAT11((char)uVar8,
                                                                        (char)(uVar8 >> 0x18)))))))
                  ^ 0xa64c783f6ff356;
      bStack_f9 = (byte)((uint)iVar5 >> 0x18) ^ 0xa3;
      uStack_108 = CONCAT16((char)((uint)iVar4 >> 0x10),
                            CONCAT15((char)((uint)iVar4 >> 8),
                                     CONCAT14((char)iVar4,uVar21 + 0x754a8186))) ^ 0x4c10cfc5294f9e;
      bStack_101 = (byte)((uint)iVar4 >> 0x18) ^ 0x67;
      local_f3 = (byte)(uVar26 + 0x76 >> 8) ^ 0x60;
      local_f4 = (byte)(uVar26 + 0x76) ^ 0xa1;
      local_130 = CONCAT17((char)((uint)iVar1 >> 0x18),
                           CONCAT16((char)((uint)iVar1 >> 0x10),
                                    CONCAT15((char)((uint)iVar1 >> 8),
                                             CONCAT14((char)iVar1,uVar19 + 0x61707865)))) ^
                  0xb0a700f7c7d6802;
      uStack_128 = CONCAT17((char)((uint)iVar7 >> 0x18),
                            CONCAT16((char)((uint)iVar7 >> 0x10),
                                     CONCAT15((char)((uint)iVar7 >> 8),
                                              CONCAT14((char)iVar7,uVar18 + 0x79622d32)))) ^
                   0x43cb3390f67c5d88;
      uStack_118 = CONCAT17((char)((uint)iVar6 >> 0x18),
                            CONCAT16((char)((uint)iVar6 >> 0x10),
                                     CONCAT15((char)((uint)iVar6 >> 8),
                                              CONCAT14((char)iVar6,uVar22 + 0x1238e50e)))) ^
                   0xfaf1fcf0a346391a;
      uStack_120 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar32 + 0xbbe22926)))) ^
                   0x1cb6b98d8cc86a58;
      local_f8 = CONCAT13(auVar41[4],CONCAT12(auVar41[0],(short)iVar2)) ^ 0xc29a1377;
      sVar16 = strlen((char *)&local_130);
      if (0xfffffffffffffff7 < sVar16) goto LAB_005585b4;
      if (sVar16 < 0x17) {
        pvVar33 = (void *)((ulong)&local_180 | 1);
        local_180 = CONCAT71(local_180._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_00558500;
      }
      else {
        uVar29 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar29 = (sVar16 | 7) + 1;
        }
        pvVar33 = (void *)FUN_00860984(uVar29);
        local_180 = uVar29 | 1;
        local_178 = sVar16;
        local_170 = pvVar33;
LAB_00558500:
        memcpy(pvVar33,&local_130,sVar16);
      }
      *(undefined1 *)((long)pvVar33 + sVar16) = 0;
                    /* try { // try from 00558514 to 00558527 has its CatchHandler @ 005585d0 */
      FUN_0053085c(param_1,&local_180,param_5,param_6,0xffffffff);
      if ((local_180 & 1) != 0) {
        puVar24 = &local_180;
        goto LAB_00558534;
      }
      goto LAB_00558544;
    }
    uVar36 = 0;
    uVar26 = 0x75;
    uVar28 = 0xaed81a9b;
    uVar30 = 0x881bfb96;
    iVar27 = 10;
    uVar19 = 0x61707865;
    uVar18 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar34 = 0x6b206574;
    uStack_be = 0;
    do {
      uVar36 = uVar36 ^ uVar19 + uVar32;
      uVar30 = uVar30 ^ uVar18 + uVar31;
      uVar28 = uVar28 ^ uVar35 + uVar22;
      uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar26 = uVar26 ^ uVar34 + uVar25;
      uVar9 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar10 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar20 = uVar8 + uVar20;
      iVar27 = iVar27 + -1;
      uVar23 = uVar9 + uVar23;
      uVar21 = uVar10 + uVar21;
      uVar36 = uVar20 ^ uVar32;
      uVar30 = uVar23 ^ uVar31;
      uVar15 = uVar26 + uVar15;
      uVar28 = uVar21 ^ uVar22;
      uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar36 = uVar15 ^ uVar25;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar19 = uVar11 + uVar19 + uVar32;
      uVar18 = uVar30 + uVar18 + uVar31;
      uVar35 = uVar28 + uVar35 + uVar22;
      uVar34 = uVar36 + uVar34 + uVar25;
      uVar8 = uVar19 ^ uVar8;
      uVar9 = uVar18 ^ uVar9;
      uVar10 = uVar35 ^ uVar10;
      uVar22 = uVar8 >> 0x18 | uVar8 << 8;
      uVar26 = uVar34 ^ uVar26;
      uVar25 = uVar9 >> 0x18 | uVar9 << 8;
      uVar32 = uVar10 >> 0x18 | uVar10 << 8;
      uVar31 = uVar26 >> 0x18 | uVar26 << 8;
      uVar20 = uVar22 + uVar20;
      uVar23 = uVar25 + uVar23;
      uVar21 = uVar32 + uVar21;
      uVar11 = uVar20 ^ uVar11;
      uVar30 = uVar23 ^ uVar30;
      uVar15 = uVar31 + uVar15;
      uVar28 = uVar21 ^ uVar28;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar36 = uVar15 ^ uVar36;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar26 = uVar11 >> 0x19 | uVar11 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar19 = uVar30 + uVar19;
      uVar18 = uVar28 + uVar18;
      uVar35 = uVar36 + uVar35;
      uVar34 = uVar34 + uVar26;
      uVar31 = uVar31 ^ uVar19;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar35 ^ uVar25;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar32 = uVar34 ^ uVar32;
      uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar22 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar25 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar21 = uVar31 + uVar21;
      uVar15 = uVar8 + uVar15;
      uVar20 = uVar22 + uVar20;
      uVar30 = uVar21 ^ uVar30;
      uVar23 = uVar25 + uVar23;
      uVar28 = uVar15 ^ uVar28;
      uVar36 = uVar20 ^ uVar36;
      uVar32 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar26 = uVar23 ^ uVar26;
      uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar10 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar19 = uVar32 + uVar19;
      uVar18 = uVar9 + uVar18;
      uVar35 = uVar10 + uVar35;
      uVar34 = uVar11 + uVar34;
      uVar31 = uVar19 ^ uVar31;
      uVar8 = uVar18 ^ uVar8;
      uVar22 = uVar35 ^ uVar22;
      uVar26 = uVar31 >> 0x18 | uVar31 << 8;
      uVar25 = uVar34 ^ uVar25;
      uVar36 = uVar8 >> 0x18 | uVar8 << 8;
      uVar30 = uVar22 >> 0x18 | uVar22 << 8;
      uVar28 = uVar25 >> 0x18 | uVar25 << 8;
      uVar21 = uVar26 + uVar21;
      uVar15 = uVar36 + uVar15;
      uVar20 = uVar30 + uVar20;
      uVar32 = uVar21 ^ uVar32;
      uVar23 = uVar28 + uVar23;
      uVar9 = uVar15 ^ uVar9;
      uVar10 = uVar20 ^ uVar10;
      uVar31 = uVar32 >> 0x19 | uVar32 << 7;
      uVar11 = uVar23 ^ uVar11;
      uVar22 = uVar9 >> 0x19 | uVar9 << 7;
      uVar25 = uVar10 >> 0x19 | uVar10 << 7;
      uVar32 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar23 + 0x7b03ee4a;
    iVar1 = uVar18 + 0x3320646e;
    iVar2 = uVar31 + 0x4bee3988;
    iVar3 = uVar15 + 0xf4dac623;
    iVar4 = uVar34 + 0x6b206574;
    iVar5 = uVar25 + 0x93ad20e9;
    bStack_c0 = (byte)(uVar8 >> 0x18) ^ 0xc4;
    uStack_c8 = CONCAT16((char)((uint)iVar3 >> 0x10),
                         CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar21 + 0x754a8186)
                                 )) ^ 0xa0fedeae8a2e53;
    bStack_c1 = (byte)((uint)iVar3 >> 0x18) ^ 0xae;
    local_f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar19 + 0x61707865)))) ^
               0x67d42755bc8f8c08;
    uStack_e8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar35 + 0x79622d32)))) ^
                0xbb56a0c40740895d;
    bStack_bf = (byte)uVar8 ^ 0x9c;
    local_d0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                        CONCAT16((char)((uint)iVar27 >> 0x10),
                                 CONCAT15((char)((uint)iVar27 >> 8),
                                          CONCAT14((char)iVar27,uVar20 + 0xc25665ba)))) ^
               0x718f850c6cdc1143;
    uStack_d8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar22 + 0x1238e50e)))) ^
                0xb5781cb20eea4c5f;
    uStack_e0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar32 + 0xbbe22926)))) ^
                0x89ac48994740dd0c;
    sVar16 = strlen((char *)&local_f0);
    if (0xfffffffffffffff7 < sVar16) goto LAB_00558598;
    if (sVar16 < 0x17) {
      pvVar33 = (void *)((ulong)&local_168 | 1);
      local_168 = CONCAT71(local_168._1_7_,(char)((int)sVar16 << 1));
      if (sVar16 != 0) goto LAB_005584a0;
    }
    else {
      uVar29 = 0x19;
      if ((sVar16 | 7) != 0x17) {
        uVar29 = (sVar16 | 7) + 1;
      }
      pvVar33 = (void *)FUN_00860984(uVar29);
      local_168 = uVar29 | 1;
      local_160 = sVar16;
      pvStack_158 = pvVar33;
LAB_005584a0:
      memcpy(pvVar33,&local_f0,sVar16);
    }
    *(undefined1 *)((long)pvVar33 + sVar16) = 0;
                    /* try { // try from 005584b4 to 005584c7 has its CatchHandler @ 005585e4 */
    FUN_0053085c(param_1,&local_168,param_5,param_6,0xffffffff);
    if ((local_168 & 1) != 0) {
      puVar24 = &local_168;
LAB_00558534:
      free((void *)puVar24[2]);
    }
  }
  else {
    if (iVar27 != 0) {
      if (iVar27 != 2) goto LAB_00558070;
      uVar14 = param_2 & 0x3ff;
      goto joined_r0x00557d68;
    }
    uVar36 = 0;
    uVar26 = 0x74;
    uVar28 = 0xfb637cbd;
    uVar30 = 0x1dd55758;
    iVar27 = 10;
    uVar19 = 0x61707865;
    uVar18 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar34 = 0x6b206574;
    uStack_82 = 0;
    do {
      uVar36 = uVar36 ^ uVar19 + uVar32;
      uVar30 = uVar30 ^ uVar18 + uVar31;
      uVar28 = uVar28 ^ uVar35 + uVar22;
      uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar26 = uVar26 ^ uVar34 + uVar25;
      uVar9 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar10 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar20 = uVar8 + uVar20;
      iVar27 = iVar27 + -1;
      uVar23 = uVar9 + uVar23;
      uVar21 = uVar10 + uVar21;
      uVar36 = uVar20 ^ uVar32;
      uVar30 = uVar23 ^ uVar31;
      uVar28 = uVar21 ^ uVar22;
      uVar15 = uVar26 + uVar15;
      uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar36 = uVar15 ^ uVar25;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar19 = uVar11 + uVar19 + uVar32;
      uVar18 = uVar30 + uVar18 + uVar31;
      uVar35 = uVar28 + uVar35 + uVar22;
      uVar34 = uVar36 + uVar34 + uVar25;
      uVar8 = uVar19 ^ uVar8;
      uVar9 = uVar18 ^ uVar9;
      uVar10 = uVar35 ^ uVar10;
      uVar22 = uVar8 >> 0x18 | uVar8 << 8;
      uVar26 = uVar34 ^ uVar26;
      uVar25 = uVar9 >> 0x18 | uVar9 << 8;
      uVar32 = uVar10 >> 0x18 | uVar10 << 8;
      uVar31 = uVar26 >> 0x18 | uVar26 << 8;
      uVar20 = uVar22 + uVar20;
      uVar23 = uVar25 + uVar23;
      uVar21 = uVar32 + uVar21;
      uVar11 = uVar20 ^ uVar11;
      uVar30 = uVar23 ^ uVar30;
      uVar28 = uVar21 ^ uVar28;
      uVar15 = uVar31 + uVar15;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar36 = uVar15 ^ uVar36;
      uVar26 = uVar11 >> 0x19 | uVar11 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar19 = uVar30 + uVar19;
      uVar18 = uVar28 + uVar18;
      uVar35 = uVar36 + uVar35;
      uVar34 = uVar34 + uVar26;
      uVar31 = uVar31 ^ uVar19;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar35 ^ uVar25;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar32 = uVar34 ^ uVar32;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar21 = uVar31 + uVar21;
      uVar15 = uVar22 + uVar15;
      uVar20 = uVar25 + uVar20;
      uVar30 = uVar21 ^ uVar30;
      uVar23 = uVar32 + uVar23;
      uVar28 = uVar15 ^ uVar28;
      uVar36 = uVar20 ^ uVar36;
      uVar8 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar26 = uVar23 ^ uVar26;
      uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar10 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar19 = uVar8 + uVar19;
      uVar18 = uVar9 + uVar18;
      uVar35 = uVar10 + uVar35;
      uVar34 = uVar11 + uVar34;
      uVar31 = uVar19 ^ uVar31;
      uVar22 = uVar18 ^ uVar22;
      uVar25 = uVar35 ^ uVar25;
      uVar26 = uVar31 >> 0x18 | uVar31 << 8;
      uVar32 = uVar34 ^ uVar32;
      uVar36 = uVar22 >> 0x18 | uVar22 << 8;
      uVar30 = uVar25 >> 0x18 | uVar25 << 8;
      uVar28 = uVar32 >> 0x18 | uVar32 << 8;
      uVar21 = uVar26 + uVar21;
      uVar15 = uVar36 + uVar15;
      uVar20 = uVar30 + uVar20;
      uVar8 = uVar21 ^ uVar8;
      uVar23 = uVar28 + uVar23;
      uVar9 = uVar15 ^ uVar9;
      uVar10 = uVar20 ^ uVar10;
      uVar31 = uVar8 >> 0x19 | uVar8 << 7;
      uVar11 = uVar23 ^ uVar11;
      uVar22 = uVar9 >> 0x19 | uVar9 << 7;
      uVar25 = uVar10 >> 0x19 | uVar10 << 7;
      uVar32 = uVar11 >> 0x19 | uVar11 << 7;
    } while (iVar27 != 0);
    iVar27 = uVar21 + 0x754a8186;
    iVar1 = uVar18 + 0x3320646e;
    uVar37 = (undefined1)iVar27;
    uVar38 = (undefined1)((uint)iVar27 >> 8);
    uVar39 = (undefined1)((uint)iVar27 >> 0x10);
    uVar40 = (undefined1)((uint)iVar27 >> 0x18);
    auVar13[4] = uVar37;
    auVar13._0_4_ = iVar27;
    auVar13[5] = uVar38;
    auVar13[6] = uVar39;
    auVar13[7] = uVar40;
    auVar13[8] = uVar37;
    auVar13[9] = uVar38;
    auVar13[10] = uVar39;
    auVar13[0xb] = uVar40;
    auVar13[0xc] = uVar37;
    auVar13[0xd] = uVar38;
    auVar13[0xe] = uVar39;
    auVar13[0xf] = uVar40;
    auVar41 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    iVar2 = uVar31 + 0x4bee3988;
    iVar3 = uVar23 + 0x7b03ee4a;
    iVar4 = uVar25 + 0x93ad20e9;
    iVar5 = uVar34 + 0x6b206574;
    uStack_90 = CONCAT16((char)((uint)iVar3 >> 0x10),
                         CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar20 + 0xc25665ba)
                                 )) ^ 0x35fde427234506;
    bStack_89 = (byte)((uint)iVar3 >> 0x18) ^ 0xb2;
    bStack_84 = (byte)(uVar15 + 0xf4dac623) ^ 0x77;
    local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar19 + 0x61707865)))) ^
               0x85b076c3ac109a42;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar35 + 0x79622d32)))) ^
                0xc0d596bd475208b1;
    local_91 = (byte)((uint)iVar4 >> 0x18) ^ 0x22;
    bStack_83 = (byte)(uVar15 + 0xf4dac623 >> 8) ^ 0x55;
    uStack_98 = CONCAT16((char)((uint)iVar4 >> 0x10),
                         CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar22 + 0x1238e50e)
                                 )) ^ 0xce55df95b5be58;
    uStack_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar32 + 0xbbe22926)))) ^
                0xe66161f031b855cb;
    uStack_88 = CONCAT13(auVar41[4],CONCAT12(auVar41[0],(short)iVar27)) ^ 0x1a276cf8;
    sVar16 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar16) {
      if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_00558634;
      FUN_001f3b50(&local_150);
LAB_00558598:
      if (*(long *)(lVar12 + 0x28) == local_78) {
        FUN_001f3b50(&local_168);
LAB_005585b4:
        if (*(long *)(lVar12 + 0x28) == local_78) {
          uVar17 = FUN_001f3b50(&local_180);
                    /* catch() { ... } // from try @ 00558514 with catch @ 005585d0 */
          if ((local_180 & 1) != 0) {
            free(local_170);
          }
          if (*(long *)(lVar12 + 0x28) == local_78) {
            FUN_0085cbfc(uVar17);
          }
        }
      }
      goto LAB_00558634;
    }
    if (sVar16 < 0x17) {
      pvVar33 = (void *)((ulong)&local_150 | 1);
      local_150 = CONCAT71(local_150._1_7_,(char)((int)sVar16 << 1));
      if (sVar16 != 0) goto LAB_00558440;
    }
    else {
      uVar29 = 0x19;
      if ((sVar16 | 7) != 0x17) {
        uVar29 = (sVar16 | 7) + 1;
      }
      pvVar33 = (void *)FUN_00860984(uVar29);
      local_150 = uVar29 | 1;
      local_148 = sVar16;
      local_140 = pvVar33;
LAB_00558440:
      memcpy(pvVar33,&local_b0,sVar16);
    }
    *(undefined1 *)((long)pvVar33 + sVar16) = 0;
                    /* try { // try from 00558454 to 00558467 has its CatchHandler @ 005585f8 */
    FUN_0053085c(param_1,&local_150,param_5,param_6,0xffffffff);
    if ((local_150 & 1) != 0) {
      puVar24 = &local_150;
      goto LAB_00558534;
    }
  }
LAB_00558544:
  uVar17 = 0;
  goto LAB_00558548;
code_r0x005580c4:
  uVar18 = (int)uVar29 - 1;
  uVar29 = (ulong)uVar18;
  uVar19 = uVar19 - 10;
  if (uVar18 == 0) goto code_r0x005580d0;
  goto LAB_005580a0;
code_r0x005580d0:
  uVar17 = 1;
LAB_00558548:
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return uVar17;
  }
LAB_00558634:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

