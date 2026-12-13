// function: FUN_0055366c
// address: 0x55366c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0055366c(undefined8 param_1,long *param_2,ulong *param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  size_t sVar14;
  ulong *puVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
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
  long *plVar30;
  long *plVar31;
  ulong uVar32;
  uint uVar33;
  void *pvVar34;
  uint uVar35;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_138;
  size_t local_130;
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  uint3 uStack_f8;
  uint5 uStack_f5;
  uint3 local_f0;
  uint5 uStack_ed;
  byte local_e8;
  byte local_e7;
  undefined1 uStack_e6;
  ulong local_e0;
  ulong uStack_d8;
  uint local_d0;
  ulong local_c0;
  byte bStack_b8;
  uint7 uStack_b7;
  byte local_b0;
  uint7 uStack_af;
  undefined1 uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ushort local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  plVar30 = (long *)0xbbe22926;
  uVar24 = 0x4bee3988;
  uVar12 = 0x93ad20e9;
  uVar23 = 0x1238e50e;
  uVar25 = 0xc25665ba;
  uVar21 = 0x7b03ee4a;
  uVar22 = 0x754a8186;
  uVar32 = param_2[2];
  *param_3 = 0;
  uVar13 = param_2[2];
  uVar26 = 0xf4dac623;
  if (uVar13 < (ulong)param_2[3]) {
    lVar18 = *param_2;
    param_2[2] = uVar13 + 1;
    bVar5 = *(byte *)(lVar18 + uVar13);
    *param_3 = *param_3 | (ulong)bVar5 & 0x7f;
    if ((char)bVar5 < '\0') {
      uVar13 = param_2[2];
      if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
      param_2[2] = uVar13 + 1;
      bVar5 = *(byte *)(lVar18 + uVar13);
      uVar13 = (ulong)bVar5 & 0x7f;
      *param_3 = *param_3 | uVar13 << 7;
      if ((char)bVar5 < '\0') {
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0xe;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x15;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x1c;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x23;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x2a;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x31;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        *param_3 = *param_3 | uVar13 << 0x38;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar13 = param_2[2];
        if ((ulong)param_2[3] <= uVar13) goto LAB_005547d4;
        param_2[2] = uVar13 + 1;
        bVar5 = *(byte *)(lVar18 + uVar13);
        uVar13 = (ulong)bVar5 & 0x7f;
        if (1 < (uint)uVar13) {
          uVar27 = 0;
          uVar19 = 0x89;
          uVar32 = 0x48f5c3f3;
          uVar20 = 0x1a3017b5;
          iVar16 = 10;
          uVar29 = 0x61707865;
          uVar28 = 0x3320646e;
          uVar33 = 0x79622d32;
          uVar17 = 0x6b206574;
          uStack_e6 = 0;
          do {
            uVar29 = uVar29 + (uint)plVar30;
            uVar27 = uVar27 ^ uVar29;
            uVar20 = uVar20 ^ uVar28 + uVar24;
            uVar35 = (uint)uVar32 ^ uVar33 + uVar23;
            uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar19 = uVar19 ^ uVar17 + uVar12;
            uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
            uVar25 = uVar6 + uVar25;
            iVar16 = iVar16 + -1;
            uVar21 = uVar7 + uVar21;
            uVar22 = uVar35 + uVar22;
            uVar27 = uVar25 ^ (uint)plVar30;
            uVar20 = uVar21 ^ uVar24;
            uVar26 = uVar8 + uVar26;
            uVar19 = uVar22 ^ uVar23;
            uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar27 = uVar26 ^ uVar12;
            uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar29 = uVar9 + uVar29;
            uVar28 = uVar20 + uVar28 + uVar24;
            uVar33 = uVar19 + uVar33 + uVar23;
            uVar17 = uVar27 + uVar17 + uVar12;
            uVar6 = uVar29 ^ uVar6;
            uVar7 = uVar28 ^ uVar7;
            uVar35 = uVar33 ^ uVar35;
            uVar23 = uVar6 >> 0x18 | uVar6 << 8;
            uVar8 = uVar17 ^ uVar8;
            uVar24 = uVar7 >> 0x18 | uVar7 << 8;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar12 = uVar8 >> 0x18 | uVar8 << 8;
            uVar25 = uVar23 + uVar25;
            uVar21 = uVar24 + uVar21;
            uVar22 = uVar35 + uVar22;
            uVar9 = uVar25 ^ uVar9;
            uVar20 = uVar21 ^ uVar20;
            uVar26 = uVar12 + uVar26;
            uVar19 = uVar22 ^ uVar19;
            uVar20 = uVar20 >> 0x19 | uVar20 << 7;
            uVar27 = uVar26 ^ uVar27;
            uVar19 = uVar19 >> 0x19 | uVar19 << 7;
            uVar6 = uVar9 >> 0x19 | uVar9 << 7;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
            uVar29 = uVar20 + uVar29;
            uVar28 = uVar19 + uVar28;
            uVar33 = uVar27 + uVar33;
            uVar17 = uVar17 + uVar6;
            uVar12 = uVar12 ^ uVar29;
            uVar23 = uVar28 ^ uVar23;
            uVar24 = uVar33 ^ uVar24;
            uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
            uVar35 = uVar17 ^ uVar35;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar22 = uVar12 + uVar22;
            uVar26 = uVar23 + uVar26;
            uVar25 = uVar24 + uVar25;
            uVar20 = uVar22 ^ uVar20;
            uVar21 = uVar35 + uVar21;
            uVar19 = uVar26 ^ uVar19;
            uVar27 = uVar25 ^ uVar27;
            uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
            uVar6 = uVar21 ^ uVar6;
            uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
            uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar6 = uVar6 >> 0x14 | uVar6 << 0xc;
            uVar29 = uVar7 + uVar29;
            uVar28 = uVar8 + uVar28;
            uVar33 = uVar9 + uVar33;
            uVar17 = uVar6 + uVar17;
            uVar12 = uVar29 ^ uVar12;
            uVar23 = uVar28 ^ uVar23;
            uVar24 = uVar33 ^ uVar24;
            uVar19 = uVar12 >> 0x18 | uVar12 << 8;
            uVar35 = uVar17 ^ uVar35;
            uVar27 = uVar23 >> 0x18 | uVar23 << 8;
            uVar20 = uVar24 >> 0x18 | uVar24 << 8;
            uVar12 = uVar35 >> 0x18 | uVar35 << 8;
            uVar32 = (ulong)uVar12;
            uVar22 = uVar19 + uVar22;
            uVar26 = uVar27 + uVar26;
            uVar25 = uVar20 + uVar25;
            uVar7 = uVar22 ^ uVar7;
            uVar21 = uVar12 + uVar21;
            uVar8 = uVar26 ^ uVar8;
            uVar9 = uVar25 ^ uVar9;
            uVar24 = uVar7 >> 0x19 | uVar7 << 7;
            uVar6 = uVar21 ^ uVar6;
            uVar23 = uVar8 >> 0x19 | uVar8 << 7;
            uVar12 = uVar9 >> 0x19 | uVar9 << 7;
            uVar35 = uVar6 >> 0x19 | uVar6 << 7;
            plVar30 = (long *)(ulong)uVar35;
          } while (iVar16 != 0);
          iVar16 = uVar28 + 0x3320646e;
          iVar1 = uVar35 + 0xbbe22926;
          iVar2 = uVar17 + 0x6b206574;
          iVar3 = uVar24 + 0x4bee3988;
          local_100 = CONCAT17((char)((uint)iVar16 >> 0x18),
                               CONCAT16((char)((uint)iVar16 >> 0x10),
                                        CONCAT15((char)((uint)iVar16 >> 8),
                                                 CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
                      0x6c1862d1c346a8e7;
          uStack_f8 = (uint3)(uVar33 + 0x79622d32) ^ 0x18dd84;
          uStack_f5 = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                                CONCAT15((char)((uint)iVar2 >> 8),
                                                         CONCAT14((char)iVar2,uVar33 + 0x79622d32)))
                                      ) >> 0x18) ^ 0xacdfbbbd90;
          local_e8 = (byte)(uVar23 + 0x1238e50e) ^ 0xe1;
          local_f0 = (uint3)iVar1 ^ 0x32fc5b;
          uStack_ed = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                                CONCAT15((char)((uint)iVar3 >> 8),
                                                         CONCAT14((char)iVar3,iVar1)))) >> 0x18) ^
                      0x1c709154a2;
          local_e7 = (byte)(uVar23 + 0x1238e50e >> 8) ^ 0xcf;
          uVar13 = strlen((char *)&local_100);
          plVar30 = param_2;
          if (0xfffffffffffffff7 < uVar13) goto LAB_00554ecc;
          if (0x16 < uVar13) goto LAB_00554ee8;
          pvVar34 = (void *)((ulong)&local_138 | 1);
          local_138 = CONCAT71(local_138._1_7_,(char)((int)uVar13 << 1));
          if (uVar13 != 0) goto LAB_00554f10;
          goto LAB_00554f20;
        }
        *param_3 = *param_3 | (ulong)bVar5 << 0x3f;
        if (-1 < (char)bVar5) goto LAB_00554124;
        uVar17 = 0;
        uVar19 = 0x2f;
        uVar20 = 0xe970b37d;
        uVar27 = 0x3e70fb4d;
        iVar16 = 10;
        uVar29 = 0x61707865;
        uVar28 = 0x3320646e;
        plVar31 = (long *)0x79622d32;
        uVar33 = 0x6b206574;
        do {
          uVar29 = uVar29 + (uint)plVar30;
          uVar35 = (int)plVar31 + uVar23;
          uVar17 = uVar17 ^ uVar29;
          uVar27 = uVar27 ^ uVar28 + uVar24;
          uVar20 = uVar20 ^ uVar35;
          uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar19 = uVar19 ^ uVar33 + uVar12;
          uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar25 = uVar6 + uVar25;
          iVar16 = iVar16 + -1;
          uVar21 = uVar7 + uVar21;
          uVar22 = uVar20 + uVar22;
          uVar17 = uVar25 ^ (uint)plVar30;
          uVar27 = uVar21 ^ uVar24;
          uVar26 = uVar19 + uVar26;
          uVar23 = uVar22 ^ uVar23;
          uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar17 = uVar26 ^ uVar12;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar29 = uVar8 + uVar29;
          uVar28 = uVar27 + uVar28 + uVar24;
          uVar35 = uVar23 + uVar35;
          uVar33 = uVar17 + uVar33 + uVar12;
          uVar6 = uVar29 ^ uVar6;
          uVar7 = uVar28 ^ uVar7;
          uVar20 = uVar35 ^ uVar20;
          uVar24 = uVar6 >> 0x18 | uVar6 << 8;
          uVar19 = uVar33 ^ uVar19;
          uVar6 = uVar7 >> 0x18 | uVar7 << 8;
          uVar20 = uVar20 >> 0x18 | uVar20 << 8;
          uVar12 = uVar19 >> 0x18 | uVar19 << 8;
          uVar25 = uVar24 + uVar25;
          uVar21 = uVar6 + uVar21;
          uVar22 = uVar20 + uVar22;
          uVar8 = uVar25 ^ uVar8;
          uVar27 = uVar21 ^ uVar27;
          uVar26 = uVar12 + uVar26;
          uVar23 = uVar22 ^ uVar23;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar17 = uVar26 ^ uVar17;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar19 = uVar8 >> 0x19 | uVar8 << 7;
          uVar17 = uVar17 >> 0x19 | uVar17 << 7;
          uVar29 = uVar27 + uVar29;
          uVar28 = uVar23 + uVar28;
          uVar35 = uVar17 + uVar35;
          uVar33 = uVar33 + uVar19;
          uVar12 = uVar12 ^ uVar29;
          uVar24 = uVar28 ^ uVar24;
          uVar6 = uVar35 ^ uVar6;
          uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
          uVar20 = uVar33 ^ uVar20;
          uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar22 = uVar12 + uVar22;
          uVar26 = uVar24 + uVar26;
          uVar25 = uVar6 + uVar25;
          uVar27 = uVar22 ^ uVar27;
          uVar21 = uVar20 + uVar21;
          uVar23 = uVar26 ^ uVar23;
          uVar17 = uVar25 ^ uVar17;
          uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar19 = uVar21 ^ uVar19;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar9 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar29 = uVar7 + uVar29;
          uVar28 = uVar23 + uVar28;
          uVar35 = uVar8 + uVar35;
          plVar31 = (long *)(ulong)uVar35;
          uVar33 = uVar9 + uVar33;
          uVar12 = uVar29 ^ uVar12;
          uVar24 = uVar28 ^ uVar24;
          uVar6 = uVar35 ^ uVar6;
          uVar19 = uVar12 >> 0x18 | uVar12 << 8;
          uVar20 = uVar33 ^ uVar20;
          uVar17 = uVar24 >> 0x18 | uVar24 << 8;
          uVar27 = uVar6 >> 0x18 | uVar6 << 8;
          uVar20 = uVar20 >> 0x18 | uVar20 << 8;
          uVar22 = uVar19 + uVar22;
          uVar26 = uVar17 + uVar26;
          uVar25 = uVar27 + uVar25;
          uVar7 = uVar22 ^ uVar7;
          uVar21 = uVar20 + uVar21;
          uVar23 = uVar26 ^ uVar23;
          uVar8 = uVar25 ^ uVar8;
          uVar24 = uVar7 >> 0x19 | uVar7 << 7;
          uVar9 = uVar21 ^ uVar9;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar12 = uVar8 >> 0x19 | uVar8 << 7;
          uVar6 = uVar9 >> 0x19 | uVar9 << 7;
          plVar30 = (long *)(ulong)uVar6;
        } while (iVar16 != 0);
        iVar16 = uVar28 + 0x3320646e;
        iVar1 = uVar33 + 0x6b206574;
        local_e0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                            CONCAT16((char)((uint)iVar16 >> 0x10),
                                     CONCAT15((char)((uint)iVar16 >> 8),
                                              CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
                   0xe518778f8aff00bb;
        uStack_d8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar35 + 0x79622d32)))) ^
                    0x331b0a42821f8c9e;
        local_d0 = (uint3)((int3)uVar6 + 0xe22926U ^ 0xad) ^ 0xd79c00;
        uVar13 = strlen((char *)&local_e0);
        plVar30 = plVar31;
        if (0xfffffffffffffff7 < uVar13) goto LAB_00554ecc;
        if (uVar13 < 0x17) {
          pvVar34 = (void *)((ulong)&local_138 | 1);
          local_138 = CONCAT71(local_138._1_7_,(char)((int)uVar13 << 1));
          if (uVar13 != 0) goto LAB_00554fb0;
        }
        else {
          uVar4 = 0x19;
          if ((uVar13 | 7) != 0x17) {
            uVar4 = (uVar13 | 7) + 1;
          }
          pvVar34 = (void *)FUN_00860984(uVar4);
          local_138 = uVar4 | 1;
          local_130 = uVar13;
          local_128 = pvVar34;
LAB_00554fb0:
          memcpy(pvVar34,&local_e0,uVar13);
        }
        *(undefined1 *)((long)pvVar34 + uVar13) = 0;
        sVar14 = strlen(param_4);
                    /* try { // try from 00554fd4 to 00554fdf has its CatchHandler @ 0055503c */
        puVar15 = (ulong *)FUN_0081c200(&local_138,param_4,sVar14);
        uStack_188 = puVar15[1];
        local_190 = *puVar15;
        local_180 = (void *)puVar15[2];
        puVar15[1] = 0;
        puVar15[2] = 0;
        *puVar15 = 0;
                    /* try { // try from 00554ff8 to 0055500f has its CatchHandler @ 00555024 */
        FUN_0053085c(param_1,&local_190,uVar32,param_5,0xffffffff);
        if ((local_190 & 1) != 0) {
          pvVar34 = local_180;
          goto LAB_00554b28;
        }
        goto LAB_00554b30;
      }
LAB_00554124:
      if ((int)uVar13 != 0) goto LAB_005540f0;
      uVar17 = 0;
      uStack_a8 = 0;
      uVar19 = 0x2e;
      uVar20 = 0x66eaf38e;
      uVar27 = 0x5f55f074;
      iVar16 = 10;
      uVar29 = 0x61707865;
      uVar28 = 0x3320646e;
      uVar33 = 0x79622d32;
      plVar31 = (long *)0x6b206574;
      do {
        uVar29 = uVar29 + (uint)plVar30;
        uVar35 = (int)plVar31 + uVar12;
        uVar17 = uVar17 ^ uVar29;
        uVar27 = uVar27 ^ uVar28 + uVar24;
        uVar20 = uVar20 ^ uVar33 + uVar23;
        uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar19 = uVar19 ^ uVar35;
        uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar8 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar25 = uVar6 + uVar25;
        iVar16 = iVar16 + -1;
        uVar21 = uVar7 + uVar21;
        uVar22 = uVar8 + uVar22;
        uVar17 = uVar25 ^ (uint)plVar30;
        uVar27 = uVar21 ^ uVar24;
        uVar26 = uVar19 + uVar26;
        uVar20 = uVar22 ^ uVar23;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar12 = uVar26 ^ uVar12;
        uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar29 = uVar17 + uVar29;
        uVar28 = uVar27 + uVar28 + uVar24;
        uVar33 = uVar20 + uVar33 + uVar23;
        uVar35 = uVar12 + uVar35;
        uVar6 = uVar29 ^ uVar6;
        uVar7 = uVar28 ^ uVar7;
        uVar8 = uVar33 ^ uVar8;
        uVar24 = uVar6 >> 0x18 | uVar6 << 8;
        uVar19 = uVar35 ^ uVar19;
        uVar6 = uVar7 >> 0x18 | uVar7 << 8;
        uVar7 = uVar8 >> 0x18 | uVar8 << 8;
        uVar23 = uVar19 >> 0x18 | uVar19 << 8;
        uVar25 = uVar24 + uVar25;
        uVar21 = uVar6 + uVar21;
        uVar22 = uVar7 + uVar22;
        uVar17 = uVar25 ^ uVar17;
        uVar27 = uVar21 ^ uVar27;
        uVar26 = uVar23 + uVar26;
        uVar20 = uVar22 ^ uVar20;
        uVar27 = uVar27 >> 0x19 | uVar27 << 7;
        uVar12 = uVar26 ^ uVar12;
        uVar20 = uVar20 >> 0x19 | uVar20 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar12 = uVar12 >> 0x19 | uVar12 << 7;
        uVar29 = uVar27 + uVar29;
        uVar28 = uVar20 + uVar28;
        uVar33 = uVar12 + uVar33;
        uVar35 = uVar35 + uVar17;
        uVar23 = uVar23 ^ uVar29;
        uVar24 = uVar28 ^ uVar24;
        uVar6 = uVar33 ^ uVar6;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar7 = uVar35 ^ uVar7;
        uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
        uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
        uVar22 = uVar23 + uVar22;
        uVar26 = uVar24 + uVar26;
        uVar25 = uVar6 + uVar25;
        uVar27 = uVar22 ^ uVar27;
        uVar21 = uVar7 + uVar21;
        uVar20 = uVar26 ^ uVar20;
        uVar12 = uVar25 ^ uVar12;
        uVar8 = uVar27 >> 0x14 | uVar27 << 0xc;
        uVar17 = uVar21 ^ uVar17;
        uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
        uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
        uVar10 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar29 = uVar8 + uVar29;
        uVar28 = uVar9 + uVar28;
        uVar33 = uVar12 + uVar33;
        uVar35 = uVar10 + uVar35;
        plVar31 = (long *)(ulong)uVar35;
        uVar23 = uVar29 ^ uVar23;
        uVar24 = uVar28 ^ uVar24;
        uVar6 = uVar33 ^ uVar6;
        uVar19 = uVar23 >> 0x18 | uVar23 << 8;
        uVar7 = uVar35 ^ uVar7;
        uVar17 = uVar24 >> 0x18 | uVar24 << 8;
        uVar27 = uVar6 >> 0x18 | uVar6 << 8;
        uVar20 = uVar7 >> 0x18 | uVar7 << 8;
        uVar22 = uVar19 + uVar22;
        uVar26 = uVar17 + uVar26;
        uVar25 = uVar27 + uVar25;
        uVar8 = uVar22 ^ uVar8;
        uVar21 = uVar20 + uVar21;
        uVar9 = uVar26 ^ uVar9;
        uVar12 = uVar25 ^ uVar12;
        uVar24 = uVar8 >> 0x19 | uVar8 << 7;
        uVar10 = uVar21 ^ uVar10;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar12 = uVar12 >> 0x19 | uVar12 << 7;
        uVar6 = uVar10 >> 0x19 | uVar10 << 7;
        plVar30 = (long *)(ulong)uVar6;
      } while (iVar16 != 0);
      iVar16 = uVar28 + 0x3320646e;
      iVar1 = uVar6 + 0xbbe22926;
      iVar2 = uVar35 + 0x6b206574;
      iVar3 = uVar24 + 0x4bee3988;
      local_c0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                          CONCAT16((char)((uint)iVar16 >> 0x10),
                                   CONCAT15((char)((uint)iVar16 >> 8),
                                            CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
                 0xae49c55284b96830;
      bStack_b8 = (byte)(uVar33 + 0x79622d32) ^ 0xfd;
      uStack_b7 = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                   CONCAT16((char)((uint)iVar2 >> 0x10),
                                            CONCAT15((char)((uint)iVar2 >> 8),
                                                     CONCAT14((char)iVar2,uVar33 + 0x79622d32)))) >>
                         8) ^ 0x4a93bb862390e0;
      local_b0 = (byte)iVar1 ^ 0x43;
      uStack_af = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),
                                                     CONCAT14((char)iVar3,iVar1)))) >> 8) ^
                  0xf3cc88446d0295;
      uVar13 = strlen((char *)&local_c0);
      plVar30 = plVar31;
      if (0xfffffffffffffff7 < uVar13) goto LAB_00554ecc;
      if (uVar13 < 0x17) {
        pvVar34 = (void *)((ulong)&local_138 | 1);
        local_138 = CONCAT71(local_138._1_7_,(char)((int)uVar13 << 1));
        if (uVar13 != 0) goto LAB_00554ba8;
      }
      else {
        uVar4 = 0x19;
        if ((uVar13 | 7) != 0x17) {
          uVar4 = (uVar13 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar4);
        local_138 = uVar4 | 1;
        local_130 = uVar13;
        local_128 = pvVar34;
LAB_00554ba8:
        memcpy(pvVar34,&local_c0,uVar13);
      }
      *(undefined1 *)((long)pvVar34 + uVar13) = 0;
      sVar14 = strlen(param_4);
                    /* try { // try from 00554bc8 to 00554bd3 has its CatchHandler @ 00555074 */
      puVar15 = (ulong *)FUN_0081c200(&local_138,param_4,sVar14);
      uStack_168 = puVar15[1];
      local_170 = *puVar15;
      local_160 = (void *)puVar15[2];
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
                    /* try { // try from 00554bec to 00554c03 has its CatchHandler @ 0055505c */
      FUN_0053085c(param_1,&local_170,uVar32,param_5,0xffffffff);
      if ((local_170 & 1) == 0) goto LAB_00554b30;
      pvVar34 = local_160;
LAB_00554b28:
      free(pvVar34);
      goto LAB_00554b30;
    }
LAB_005540f0:
    uVar13 = 1;
  }
  else {
LAB_005547d4:
    uVar27 = 0;
    uVar35 = 0x1d;
    uVar19 = 0x2943dd8d;
    uVar20 = 0x4d677a0;
    iVar16 = 10;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar33 = 0x79622d32;
    uVar17 = 0x6b206574;
    plVar31 = plVar30;
    do {
      uVar29 = uVar29 + (uint)plVar31;
      uVar27 = uVar27 ^ uVar29;
      uVar20 = uVar20 ^ uVar28 + uVar24;
      uVar19 = uVar19 ^ uVar33 + uVar23;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar35 = uVar35 ^ uVar17 + uVar12;
      uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar25 = uVar6 + uVar25;
      iVar16 = iVar16 + -1;
      uVar21 = uVar7 + uVar21;
      uVar22 = uVar8 + uVar22;
      uVar27 = uVar25 ^ (uint)plVar31;
      uVar20 = uVar21 ^ uVar24;
      uVar26 = uVar35 + uVar26;
      uVar19 = uVar22 ^ uVar23;
      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar27 = uVar26 ^ uVar12;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar29 = uVar9 + uVar29;
      uVar28 = uVar20 + uVar28 + uVar24;
      uVar33 = uVar19 + uVar33 + uVar23;
      uVar17 = uVar27 + uVar17 + uVar12;
      uVar6 = uVar29 ^ uVar6;
      uVar7 = uVar28 ^ uVar7;
      uVar8 = uVar33 ^ uVar8;
      uVar23 = uVar6 >> 0x18 | uVar6 << 8;
      uVar35 = uVar17 ^ uVar35;
      uVar24 = uVar7 >> 0x18 | uVar7 << 8;
      uVar6 = uVar8 >> 0x18 | uVar8 << 8;
      uVar12 = uVar35 >> 0x18 | uVar35 << 8;
      uVar25 = uVar23 + uVar25;
      uVar21 = uVar24 + uVar21;
      uVar22 = uVar6 + uVar22;
      uVar9 = uVar25 ^ uVar9;
      uVar20 = uVar21 ^ uVar20;
      uVar26 = uVar12 + uVar26;
      uVar19 = uVar22 ^ uVar19;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar27 = uVar26 ^ uVar27;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar35 = uVar9 >> 0x19 | uVar9 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar29 = uVar20 + uVar29;
      uVar28 = uVar19 + uVar28;
      uVar33 = uVar27 + uVar33;
      uVar17 = uVar17 + uVar35;
      uVar12 = uVar12 ^ uVar29;
      uVar23 = uVar28 ^ uVar23;
      uVar24 = uVar33 ^ uVar24;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar6 = uVar17 ^ uVar6;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar22 = uVar12 + uVar22;
      uVar26 = uVar23 + uVar26;
      uVar25 = uVar24 + uVar25;
      uVar20 = uVar22 ^ uVar20;
      uVar21 = uVar6 + uVar21;
      uVar19 = uVar26 ^ uVar19;
      uVar27 = uVar25 ^ uVar27;
      uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar35 = uVar21 ^ uVar35;
      uVar8 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar9 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar29 = uVar7 + uVar29;
      uVar28 = uVar8 + uVar28;
      uVar33 = uVar9 + uVar33;
      uVar17 = uVar10 + uVar17;
      uVar12 = uVar29 ^ uVar12;
      uVar23 = uVar28 ^ uVar23;
      uVar24 = uVar33 ^ uVar24;
      uVar35 = uVar12 >> 0x18 | uVar12 << 8;
      uVar6 = uVar17 ^ uVar6;
      uVar27 = uVar23 >> 0x18 | uVar23 << 8;
      uVar20 = uVar24 >> 0x18 | uVar24 << 8;
      uVar19 = uVar6 >> 0x18 | uVar6 << 8;
      uVar22 = uVar35 + uVar22;
      uVar26 = uVar27 + uVar26;
      uVar25 = uVar20 + uVar25;
      uVar7 = uVar22 ^ uVar7;
      uVar21 = uVar19 + uVar21;
      uVar8 = uVar26 ^ uVar8;
      uVar9 = uVar25 ^ uVar9;
      uVar24 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar21 ^ uVar10;
      uVar23 = uVar8 >> 0x19 | uVar8 << 7;
      uVar12 = uVar9 >> 0x19 | uVar9 << 7;
      uVar6 = uVar10 >> 0x19 | uVar10 << 7;
      plVar31 = (long *)(ulong)uVar6;
    } while (iVar16 != 0);
    iVar16 = uVar24 + 0x4bee3988;
    iVar1 = uVar28 + 0x3320646e;
    iVar2 = uVar17 + 0x6b206574;
    iVar3 = uVar12 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar29 + 0x61707865)))) ^
               0xede6e27fdc1b691a;
    uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar33 + 0x79622d32)))) ^
                0x30f44712c765722a;
    uStack_90 = CONCAT17((char)((uint)iVar16 >> 0x18),
                         CONCAT16((char)((uint)iVar16 >> 0x10),
                                  CONCAT15((char)((uint)iVar16 >> 8),
                                           CONCAT14((char)iVar16,uVar6 + 0xbbe22926)))) ^
                0x287edbc8e44509e;
    uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar23 + 0x1238e50e)))) ^
                0xe21a831577a930f6;
    local_80 = (ushort)(byte)((char)uVar25 + 0xbaU ^ 0x98);
    uVar13 = strlen((char *)&local_a0);
    uVar32 = 0;
    if (uVar13 < 0xfffffffffffffff8) {
      if (uVar13 < 0x17) {
        pvVar34 = (void *)((ulong)&local_138 | 1);
        local_138 = CONCAT71(local_138._1_7_,(char)((int)uVar13 << 1));
        if (uVar13 != 0) goto LAB_00554ab8;
      }
      else {
        uVar32 = 0x19;
        if ((uVar13 | 7) != 0x17) {
          uVar32 = (uVar13 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar32);
        local_138 = uVar32 | 1;
        local_130 = uVar13;
        local_128 = pvVar34;
LAB_00554ab8:
        memcpy(pvVar34,&local_a0,uVar13);
      }
      *(undefined1 *)((long)pvVar34 + uVar13) = 0;
      sVar14 = strlen(param_4);
                    /* try { // try from 00554ad8 to 00554ae3 has its CatchHandler @ 00555098 */
      puVar15 = (ulong *)FUN_0081c200(&local_138,param_4,sVar14);
      local_110 = (void *)puVar15[2];
      uStack_118 = puVar15[1];
      local_120 = *puVar15;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
                    /* try { // try from 00554b04 to 00554b17 has its CatchHandler @ 00555078 */
      FUN_0053085c(param_1,&local_120,param_2[2],param_5,0xffffffff);
      if ((local_120 & 1) != 0) {
        pvVar34 = local_110;
        goto LAB_00554b28;
      }
    }
    else {
LAB_00554ecc:
      if (*(long *)(lVar11 + 0x28) != local_78) goto LAB_005550d0;
      FUN_001f3b50(&local_138);
      param_2 = plVar30;
      uVar13 = uVar32;
LAB_00554ee8:
      uVar32 = 0x19;
      if ((uVar13 | 7) != 0x17) {
        uVar32 = (uVar13 | 7) + 1;
      }
      pvVar34 = (void *)FUN_00860984(uVar32);
      local_138 = uVar32 | 1;
      local_130 = uVar13;
      local_128 = pvVar34;
LAB_00554f10:
      memcpy(pvVar34,&local_100,uVar13);
LAB_00554f20:
      *(undefined1 *)((long)pvVar34 + uVar13) = 0;
      sVar14 = strlen(param_4);
                    /* try { // try from 00554f34 to 00554f3f has its CatchHandler @ 00555058 */
      puVar15 = (ulong *)FUN_0081c200(&local_138,param_4,sVar14);
      local_140 = (void *)puVar15[2];
      uStack_148 = puVar15[1];
      local_150 = *puVar15;
      *puVar15 = 0;
      puVar15[1] = 0;
      puVar15[2] = 0;
                    /* try { // try from 00554f60 to 00554f73 has its CatchHandler @ 00555040 */
      FUN_0053085c(param_1,&local_150,param_2[2] + -1,param_5,0xffffffff);
      if ((local_150 & 1) != 0) {
        pvVar34 = local_140;
        goto LAB_00554b28;
      }
    }
LAB_00554b30:
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
    uVar13 = 0;
  }
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_005550d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar13);
}

