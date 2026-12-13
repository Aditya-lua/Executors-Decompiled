// function: FUN_005331e8
// address: 0x5331e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_005331e8(undefined8 param_1,long *param_2,uint *param_3,char *param_4,undefined4 param_5)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  size_t sVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  ulong uVar29;
  uint uVar30;
  void *pvVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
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
  ulong uStack_f8;
  uint local_f0;
  ulong local_e0;
  byte bStack_d8;
  uint7 uStack_d7;
  byte local_d0;
  uint7 uStack_cf;
  undefined1 uStack_c8;
  ulong local_c0;
  uint3 uStack_b8;
  uint5 uStack_b5;
  uint3 local_b0;
  uint5 uStack_ad;
  byte local_a8;
  byte local_a7;
  undefined1 uStack_a6;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ushort local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  uVar19 = 0xbbe22926;
  uVar18 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar17 = 0x7b03ee4a;
  uVar22 = 0xc25665ba;
  uVar29 = param_2[2];
  *param_3 = 0;
  uVar21 = 0xf4dac623;
  uVar25 = param_2[3];
  uVar12 = 0x754a8186;
  uVar5 = uVar29;
  if (uVar29 <= uVar25) {
    uVar5 = uVar25;
  }
  if (uVar29 < uVar25) {
    lVar16 = *param_2;
    uVar1 = uVar29 + 1;
    param_2[2] = uVar1;
    bVar6 = *(byte *)(lVar16 + uVar29);
    uVar27 = bVar6 & 0x7f;
    *param_3 = uVar27;
    if (-1 < (char)bVar6) {
LAB_00533cd4:
      if (*(long *)(lVar11 + 0x28) == local_78) {
        return 1;
      }
      goto LAB_00534bb8;
    }
    if (uVar25 == uVar1) goto LAB_00533cf4;
    uVar25 = uVar29 + 2;
    param_2[2] = uVar25;
    bVar6 = *(byte *)(lVar16 + uVar1);
    uVar26 = (uint)bVar6;
    uVar27 = uVar27 | (bVar6 & 0x7f) << 7;
    *param_3 = uVar27;
    if (-1 < (char)bVar6) {
LAB_005340ac:
      uVar26 = uVar26 & 0x7f;
LAB_005340b8:
      if (uVar26 != 0) goto LAB_00533cd4;
      uVar30 = 0;
      uStack_c8 = 0;
      uVar33 = 0x2e;
      uVar34 = 0x66eaf38e;
      uVar24 = 0x5f55f074;
      iVar28 = 10;
      uVar27 = 0x61707865;
      uVar26 = 0x3320646e;
      uVar35 = 0x79622d32;
      uVar32 = 0x6b206574;
      do {
        uVar30 = uVar30 ^ uVar27 + uVar19;
        uVar24 = uVar24 ^ uVar26 + uVar18;
        uVar34 = uVar34 ^ uVar35 + uVar20;
        uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar33 = uVar33 ^ uVar32 + uVar23;
        uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar22 = uVar7 + uVar22;
        iVar28 = iVar28 + -1;
        uVar17 = uVar8 + uVar17;
        uVar12 = uVar9 + uVar12;
        uVar30 = uVar22 ^ uVar19;
        uVar24 = uVar17 ^ uVar18;
        uVar34 = uVar12 ^ uVar20;
        uVar21 = uVar33 + uVar21;
        uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar30 = uVar21 ^ uVar23;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar27 = uVar10 + uVar27 + uVar19;
        uVar26 = uVar24 + uVar26 + uVar18;
        uVar35 = uVar34 + uVar35 + uVar20;
        uVar32 = uVar30 + uVar32 + uVar23;
        uVar7 = uVar27 ^ uVar7;
        uVar8 = uVar26 ^ uVar8;
        uVar9 = uVar35 ^ uVar9;
        uVar18 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar32 ^ uVar33;
        uVar23 = uVar8 >> 0x18 | uVar8 << 8;
        uVar19 = uVar9 >> 0x18 | uVar9 << 8;
        uVar20 = uVar33 >> 0x18 | uVar33 << 8;
        uVar22 = uVar18 + uVar22;
        uVar17 = uVar23 + uVar17;
        uVar12 = uVar19 + uVar12;
        uVar10 = uVar22 ^ uVar10;
        uVar24 = uVar17 ^ uVar24;
        uVar34 = uVar12 ^ uVar34;
        uVar21 = uVar20 + uVar21;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar30 = uVar21 ^ uVar30;
        uVar33 = uVar10 >> 0x19 | uVar10 << 7;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar27 = uVar24 + uVar27;
        uVar26 = uVar34 + uVar26;
        uVar35 = uVar30 + uVar35;
        uVar32 = uVar32 + uVar33;
        uVar20 = uVar20 ^ uVar27;
        uVar18 = uVar26 ^ uVar18;
        uVar23 = uVar35 ^ uVar23;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar19 = uVar32 ^ uVar19;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar12 = uVar20 + uVar12;
        uVar21 = uVar18 + uVar21;
        uVar22 = uVar23 + uVar22;
        uVar24 = uVar12 ^ uVar24;
        uVar17 = uVar19 + uVar17;
        uVar34 = uVar21 ^ uVar34;
        uVar30 = uVar22 ^ uVar30;
        uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar33 = uVar17 ^ uVar33;
        uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar10 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar27 = uVar7 + uVar27;
        uVar26 = uVar8 + uVar26;
        uVar35 = uVar9 + uVar35;
        uVar32 = uVar10 + uVar32;
        uVar20 = uVar27 ^ uVar20;
        uVar18 = uVar26 ^ uVar18;
        uVar23 = uVar35 ^ uVar23;
        uVar33 = uVar20 >> 0x18 | uVar20 << 8;
        uVar19 = uVar32 ^ uVar19;
        uVar30 = uVar18 >> 0x18 | uVar18 << 8;
        uVar24 = uVar23 >> 0x18 | uVar23 << 8;
        uVar34 = uVar19 >> 0x18 | uVar19 << 8;
        uVar12 = uVar33 + uVar12;
        uVar21 = uVar30 + uVar21;
        uVar22 = uVar24 + uVar22;
        uVar7 = uVar12 ^ uVar7;
        uVar17 = uVar34 + uVar17;
        uVar8 = uVar21 ^ uVar8;
        uVar9 = uVar22 ^ uVar9;
        uVar18 = uVar7 >> 0x19 | uVar7 << 7;
        uVar10 = uVar17 ^ uVar10;
        uVar20 = uVar8 >> 0x19 | uVar8 << 7;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar19 = uVar10 >> 0x19 | uVar10 << 7;
      } while (iVar28 != 0);
      iVar28 = uVar26 + 0x3320646e;
      iVar2 = uVar32 + 0x6b206574;
      iVar3 = uVar18 + 0x4bee3988;
      local_e0 = CONCAT17((char)((uint)iVar28 >> 0x18),
                          CONCAT16((char)((uint)iVar28 >> 0x10),
                                   CONCAT15((char)((uint)iVar28 >> 8),
                                            CONCAT14((char)iVar28,uVar27 + 0x61707865)))) ^
                 0xae49c55284b96830;
      bStack_d8 = (byte)(uVar35 + 0x79622d32) ^ 0xfd;
      uStack_d7 = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                   CONCAT16((char)((uint)iVar2 >> 0x10),
                                            CONCAT15((char)((uint)iVar2 >> 8),
                                                     CONCAT14((char)iVar2,uVar35 + 0x79622d32)))) >>
                         8) ^ 0x4a93bb862390e0;
      local_d0 = (byte)(uVar19 + 0xbbe22926) ^ 0x43;
      uStack_cf = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),
                                                     CONCAT14((char)iVar3,uVar19 + 0xbbe22926)))) >>
                         8) ^ 0xf3cc88446d0295;
      sVar13 = strlen((char *)&local_e0);
      if (0xfffffffffffffff7 < sVar13) goto LAB_00534af0;
      if (sVar13 < 0x17) {
        pvVar31 = (void *)((ulong)&local_138 | 1);
        local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar13 << 1));
        if (sVar13 != 0) goto LAB_005343a4;
      }
      else {
        uVar5 = 0x19;
        if ((sVar13 | 7) != 0x17) {
          uVar5 = (sVar13 | 7) + 1;
        }
        pvVar31 = (void *)FUN_00860984(uVar5);
        local_138 = uVar5 | 1;
        local_130 = sVar13;
        local_128 = pvVar31;
LAB_005343a4:
        memcpy(pvVar31,&local_e0,sVar13);
      }
      *(undefined1 *)((long)pvVar31 + sVar13) = 0;
      sVar13 = strlen(param_4);
                    /* try { // try from 005343c4 to 005343cf has its CatchHandler @ 00534b5c */
      puVar14 = (ulong *)FUN_0081c200(&local_138,param_4,sVar13);
      uStack_168 = puVar14[1];
      local_170 = *puVar14;
      local_160 = (void *)puVar14[2];
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
                    /* try { // try from 005343e8 to 005343ff has its CatchHandler @ 00534b44 */
      FUN_0053085c(param_1,&local_170,uVar29,param_5,0xffffffff);
      if ((local_170 & 1) == 0) goto LAB_00534044;
      pvVar31 = local_160;
      goto LAB_0053403c;
    }
    if (uVar25 == uVar5) goto LAB_00533cf4;
    uVar1 = uVar29 + 3;
    param_2[2] = uVar1;
    bVar6 = *(byte *)(lVar16 + uVar25);
    uVar27 = uVar27 | (bVar6 & 0x7f) << 0xe;
    *param_3 = uVar27;
    if (-1 < (char)bVar6) {
      uVar26 = bVar6 & 0x7f;
      goto LAB_005340b8;
    }
    if (uVar1 == uVar5) goto LAB_00533cf4;
    uVar25 = uVar29 + 4;
    param_2[2] = uVar25;
    bVar6 = *(byte *)(lVar16 + uVar1);
    uVar26 = (uint)bVar6;
    uVar27 = uVar27 | (uVar26 & 0x7f) << 0x15;
    *param_3 = uVar27;
    if (-1 < (char)bVar6) goto LAB_005340ac;
    if (uVar25 == uVar5) goto LAB_00533cf4;
    param_2[2] = uVar29 + 5;
    bVar6 = *(byte *)(lVar16 + uVar25);
    uVar26 = bVar6 & 0x7f;
    if (0xf < uVar26) {
      uVar30 = 0;
      uStack_a6 = 0;
      uVar33 = 0x2d;
      uVar34 = 0x9e28b245;
      uVar24 = 0xbafd5a0e;
      iVar28 = 10;
      uVar27 = 0x61707865;
      uVar26 = 0x3320646e;
      uVar35 = 0x79622d32;
      uVar32 = 0x6b206574;
      do {
        uVar30 = uVar30 ^ uVar27 + uVar19;
        uVar24 = uVar24 ^ uVar26 + uVar18;
        uVar34 = uVar34 ^ uVar35 + uVar20;
        uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar33 = uVar33 ^ uVar32 + uVar23;
        uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar22 = uVar7 + uVar22;
        iVar28 = iVar28 + -1;
        uVar17 = uVar8 + uVar17;
        uVar12 = uVar9 + uVar12;
        uVar30 = uVar22 ^ uVar19;
        uVar24 = uVar17 ^ uVar18;
        uVar34 = uVar12 ^ uVar20;
        uVar21 = uVar33 + uVar21;
        uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar30 = uVar21 ^ uVar23;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar27 = uVar10 + uVar27 + uVar19;
        uVar26 = uVar24 + uVar26 + uVar18;
        uVar35 = uVar34 + uVar35 + uVar20;
        uVar32 = uVar30 + uVar32 + uVar23;
        uVar7 = uVar27 ^ uVar7;
        uVar8 = uVar26 ^ uVar8;
        uVar9 = uVar35 ^ uVar9;
        uVar18 = uVar7 >> 0x18 | uVar7 << 8;
        uVar33 = uVar32 ^ uVar33;
        uVar23 = uVar8 >> 0x18 | uVar8 << 8;
        uVar19 = uVar9 >> 0x18 | uVar9 << 8;
        uVar20 = uVar33 >> 0x18 | uVar33 << 8;
        uVar22 = uVar18 + uVar22;
        uVar17 = uVar23 + uVar17;
        uVar12 = uVar19 + uVar12;
        uVar10 = uVar22 ^ uVar10;
        uVar24 = uVar17 ^ uVar24;
        uVar34 = uVar12 ^ uVar34;
        uVar21 = uVar20 + uVar21;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar30 = uVar21 ^ uVar30;
        uVar33 = uVar10 >> 0x19 | uVar10 << 7;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar27 = uVar24 + uVar27;
        uVar26 = uVar34 + uVar26;
        uVar35 = uVar30 + uVar35;
        uVar32 = uVar32 + uVar33;
        uVar20 = uVar20 ^ uVar27;
        uVar18 = uVar26 ^ uVar18;
        uVar23 = uVar35 ^ uVar23;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        uVar19 = uVar32 ^ uVar19;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar12 = uVar20 + uVar12;
        uVar21 = uVar18 + uVar21;
        uVar22 = uVar23 + uVar22;
        uVar24 = uVar12 ^ uVar24;
        uVar17 = uVar19 + uVar17;
        uVar34 = uVar21 ^ uVar34;
        uVar30 = uVar22 ^ uVar30;
        uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar33 = uVar17 ^ uVar33;
        uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar10 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar27 = uVar7 + uVar27;
        uVar26 = uVar8 + uVar26;
        uVar35 = uVar9 + uVar35;
        uVar32 = uVar10 + uVar32;
        uVar20 = uVar27 ^ uVar20;
        uVar18 = uVar26 ^ uVar18;
        uVar23 = uVar35 ^ uVar23;
        uVar33 = uVar20 >> 0x18 | uVar20 << 8;
        uVar19 = uVar32 ^ uVar19;
        uVar30 = uVar18 >> 0x18 | uVar18 << 8;
        uVar24 = uVar23 >> 0x18 | uVar23 << 8;
        uVar34 = uVar19 >> 0x18 | uVar19 << 8;
        uVar12 = uVar33 + uVar12;
        uVar21 = uVar30 + uVar21;
        uVar22 = uVar24 + uVar22;
        uVar7 = uVar12 ^ uVar7;
        uVar17 = uVar34 + uVar17;
        uVar8 = uVar21 ^ uVar8;
        uVar9 = uVar22 ^ uVar9;
        uVar18 = uVar7 >> 0x19 | uVar7 << 7;
        uVar10 = uVar17 ^ uVar10;
        uVar20 = uVar8 >> 0x19 | uVar8 << 7;
        uVar23 = uVar9 >> 0x19 | uVar9 << 7;
        uVar19 = uVar10 >> 0x19 | uVar10 << 7;
      } while (iVar28 != 0);
      iVar28 = uVar26 + 0x3320646e;
      iVar2 = uVar32 + 0x6b206574;
      iVar3 = uVar18 + 0x4bee3988;
      local_a8 = (byte)(uVar20 + 0x1238e50e) ^ 0x83;
      local_a7 = (byte)(uVar20 + 0x1238e50e >> 8) ^ 0xf7;
      local_c0 = CONCAT17((char)((uint)iVar28 >> 0x18),
                          CONCAT16((char)((uint)iVar28 >> 0x10),
                                   CONCAT15((char)((uint)iVar28 >> 8),
                                            CONCAT14((char)iVar28,uVar27 + 0x61707865)))) ^
                 0x7300bef07aa2a3d9;
      uStack_b8 = (uint3)(uVar35 + 0x79622d32) ^ 0xd8d941;
      uStack_b5 = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                   CONCAT16((char)((uint)iVar2 >> 0x10),
                                            CONCAT15((char)((uint)iVar2 >> 8),
                                                     CONCAT14((char)iVar2,uVar35 + 0x79622d32)))) >>
                         0x18) ^ 0x7204f1b163;
      local_b0 = (uint3)(uVar19 + 0xbbe22926) ^ 0x70c621;
      uStack_ad = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                   CONCAT16((char)((uint)iVar3 >> 0x10),
                                            CONCAT15((char)((uint)iVar3 >> 8),
                                                     CONCAT14((char)iVar3,uVar19 + 0xbbe22926)))) >>
                         0x18) ^ 0xb2f0752d83;
      sVar13 = strlen((char *)&local_c0);
      if (0xfffffffffffffff7 < sVar13) goto LAB_00534af0;
      if (sVar13 < 0x17) {
        pvVar31 = (void *)((ulong)&local_138 | 1);
        local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar13 << 1));
        if (sVar13 != 0) goto LAB_005349e0;
      }
      else {
        uVar5 = 0x19;
        if ((sVar13 | 7) != 0x17) {
          uVar5 = (sVar13 | 7) + 1;
        }
        pvVar31 = (void *)FUN_00860984(uVar5);
        local_138 = uVar5 | 1;
        local_130 = sVar13;
        local_128 = pvVar31;
LAB_005349e0:
        memcpy(pvVar31,&local_c0,sVar13);
      }
      *(undefined1 *)((long)pvVar31 + sVar13) = 0;
      sVar13 = strlen(param_4);
                    /* try { // try from 00534a00 to 00534a0b has its CatchHandler @ 00534b40 */
      puVar14 = (ulong *)FUN_0081c200(&local_138,param_4,sVar13);
      local_140 = (void *)puVar14[2];
      uStack_148 = puVar14[1];
      local_150 = *puVar14;
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
                    /* try { // try from 00534a30 to 00534a3f has its CatchHandler @ 00534b28 */
      FUN_0053085c(param_1,&local_150,param_2[2] + -1,param_5,0xffffffff);
      if ((local_150 & 1) == 0) goto LAB_00534044;
      pvVar31 = local_140;
      goto LAB_0053403c;
    }
    *param_3 = uVar27 | (uint)bVar6 << 0x1c;
    if (-1 < (char)bVar6) goto LAB_005340b8;
    uVar30 = 0;
    uVar33 = 0x2f;
    uVar34 = 0xe970b37d;
    uVar24 = 0x3e70fb4d;
    iVar28 = 10;
    uVar27 = 0x61707865;
    uVar26 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar32 = 0x6b206574;
    do {
      uVar30 = uVar30 ^ uVar27 + uVar19;
      uVar24 = uVar24 ^ uVar26 + uVar18;
      uVar34 = uVar34 ^ uVar35 + uVar20;
      uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar33 = uVar33 ^ uVar32 + uVar23;
      uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar7 + uVar22;
      iVar28 = iVar28 + -1;
      uVar17 = uVar8 + uVar17;
      uVar12 = uVar9 + uVar12;
      uVar30 = uVar22 ^ uVar19;
      uVar24 = uVar17 ^ uVar18;
      uVar34 = uVar12 ^ uVar20;
      uVar21 = uVar33 + uVar21;
      uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar30 = uVar21 ^ uVar23;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar27 = uVar10 + uVar27 + uVar19;
      uVar26 = uVar24 + uVar26 + uVar18;
      uVar35 = uVar34 + uVar35 + uVar20;
      uVar32 = uVar30 + uVar32 + uVar23;
      uVar7 = uVar27 ^ uVar7;
      uVar8 = uVar26 ^ uVar8;
      uVar9 = uVar35 ^ uVar9;
      uVar18 = uVar7 >> 0x18 | uVar7 << 8;
      uVar33 = uVar32 ^ uVar33;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar19 = uVar9 >> 0x18 | uVar9 << 8;
      uVar20 = uVar33 >> 0x18 | uVar33 << 8;
      uVar22 = uVar18 + uVar22;
      uVar17 = uVar23 + uVar17;
      uVar12 = uVar19 + uVar12;
      uVar10 = uVar22 ^ uVar10;
      uVar24 = uVar17 ^ uVar24;
      uVar34 = uVar12 ^ uVar34;
      uVar21 = uVar20 + uVar21;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar30 = uVar21 ^ uVar30;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar27 = uVar24 + uVar27;
      uVar26 = uVar34 + uVar26;
      uVar35 = uVar30 + uVar35;
      uVar32 = uVar32 + uVar33;
      uVar20 = uVar20 ^ uVar27;
      uVar18 = uVar26 ^ uVar18;
      uVar23 = uVar35 ^ uVar23;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar19 = uVar32 ^ uVar19;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar20 + uVar12;
      uVar21 = uVar18 + uVar21;
      uVar22 = uVar23 + uVar22;
      uVar24 = uVar12 ^ uVar24;
      uVar17 = uVar19 + uVar17;
      uVar34 = uVar21 ^ uVar34;
      uVar30 = uVar22 ^ uVar30;
      uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar33 = uVar17 ^ uVar33;
      uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar10 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar27 = uVar7 + uVar27;
      uVar26 = uVar8 + uVar26;
      uVar35 = uVar9 + uVar35;
      uVar32 = uVar10 + uVar32;
      uVar20 = uVar27 ^ uVar20;
      uVar18 = uVar26 ^ uVar18;
      uVar23 = uVar35 ^ uVar23;
      uVar33 = uVar20 >> 0x18 | uVar20 << 8;
      uVar19 = uVar32 ^ uVar19;
      uVar30 = uVar18 >> 0x18 | uVar18 << 8;
      uVar24 = uVar23 >> 0x18 | uVar23 << 8;
      uVar34 = uVar19 >> 0x18 | uVar19 << 8;
      uVar12 = uVar33 + uVar12;
      uVar21 = uVar30 + uVar21;
      uVar22 = uVar24 + uVar22;
      uVar7 = uVar12 ^ uVar7;
      uVar17 = uVar34 + uVar17;
      uVar8 = uVar21 ^ uVar8;
      uVar9 = uVar22 ^ uVar9;
      uVar18 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar17 ^ uVar10;
      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
      uVar19 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar28 != 0);
    iVar28 = uVar26 + 0x3320646e;
    iVar2 = uVar32 + 0x6b206574;
    local_100 = CONCAT17((char)((uint)iVar28 >> 0x18),
                         CONCAT16((char)((uint)iVar28 >> 0x10),
                                  CONCAT15((char)((uint)iVar28 >> 8),
                                           CONCAT14((char)iVar28,uVar27 + 0x61707865)))) ^
                0xe518778f8aff00bb;
    uStack_f8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar35 + 0x79622d32)))) ^
                0x331b0a42821f8c9e;
    local_f0 = (uint3)((int3)uVar19 + 0xe22926U ^ 0xad) ^ 0xd79c00;
    sVar13 = strlen((char *)&local_100);
    if (0xfffffffffffffff7 < sVar13) goto LAB_00534af0;
    if (sVar13 < 0x17) {
      pvVar31 = (void *)((ulong)&local_138 | 1);
      local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_00534a7c;
    }
    else {
      uVar5 = 0x19;
      if ((sVar13 | 7) != 0x17) {
        uVar5 = (sVar13 | 7) + 1;
      }
      pvVar31 = (void *)FUN_00860984(uVar5);
      local_138 = uVar5 | 1;
      local_130 = sVar13;
      local_128 = pvVar31;
LAB_00534a7c:
      memcpy(pvVar31,&local_100,sVar13);
    }
    *(undefined1 *)((long)pvVar31 + sVar13) = 0;
    sVar13 = strlen(param_4);
                    /* try { // try from 00534aa0 to 00534aab has its CatchHandler @ 00534b24 */
    puVar14 = (ulong *)FUN_0081c200(&local_138,param_4,sVar13);
    uStack_188 = puVar14[1];
    local_190 = *puVar14;
    local_180 = (void *)puVar14[2];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
                    /* try { // try from 00534ac4 to 00534adb has its CatchHandler @ 00534b0c */
    FUN_0053085c(param_1,&local_190,uVar29,param_5,0xffffffff);
    if ((local_190 & 1) != 0) {
      pvVar31 = local_180;
      goto LAB_0053403c;
    }
  }
  else {
LAB_00533cf4:
    uVar33 = 0x1d;
    uVar30 = 0;
    uVar34 = 0x2943dd8d;
    uVar24 = 0x4d677a0;
    iVar28 = 10;
    uVar27 = 0x61707865;
    uVar26 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar32 = 0x6b206574;
    do {
      uVar30 = uVar30 ^ uVar27 + uVar19;
      uVar24 = uVar24 ^ uVar26 + uVar18;
      uVar34 = uVar34 ^ uVar35 + uVar20;
      uVar7 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar33 = uVar33 ^ uVar32 + uVar23;
      uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar9 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar7 + uVar22;
      iVar28 = iVar28 + -1;
      uVar17 = uVar8 + uVar17;
      uVar12 = uVar9 + uVar12;
      uVar30 = uVar22 ^ uVar19;
      uVar24 = uVar17 ^ uVar18;
      uVar21 = uVar33 + uVar21;
      uVar34 = uVar12 ^ uVar20;
      uVar10 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar30 = uVar21 ^ uVar23;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar27 = uVar10 + uVar27 + uVar19;
      uVar26 = uVar24 + uVar26 + uVar18;
      uVar35 = uVar34 + uVar35 + uVar20;
      uVar32 = uVar30 + uVar32 + uVar23;
      uVar7 = uVar27 ^ uVar7;
      uVar8 = uVar26 ^ uVar8;
      uVar9 = uVar35 ^ uVar9;
      uVar18 = uVar7 >> 0x18 | uVar7 << 8;
      uVar33 = uVar32 ^ uVar33;
      uVar23 = uVar8 >> 0x18 | uVar8 << 8;
      uVar19 = uVar9 >> 0x18 | uVar9 << 8;
      uVar20 = uVar33 >> 0x18 | uVar33 << 8;
      uVar22 = uVar18 + uVar22;
      uVar17 = uVar23 + uVar17;
      uVar12 = uVar19 + uVar12;
      uVar10 = uVar22 ^ uVar10;
      uVar24 = uVar17 ^ uVar24;
      uVar21 = uVar20 + uVar21;
      uVar34 = uVar12 ^ uVar34;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar30 = uVar21 ^ uVar30;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar33 = uVar10 >> 0x19 | uVar10 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar27 = uVar24 + uVar27;
      uVar26 = uVar34 + uVar26;
      uVar35 = uVar30 + uVar35;
      uVar32 = uVar32 + uVar33;
      uVar20 = uVar20 ^ uVar27;
      uVar18 = uVar26 ^ uVar18;
      uVar23 = uVar35 ^ uVar23;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar19 = uVar32 ^ uVar19;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar20 + uVar12;
      uVar21 = uVar18 + uVar21;
      uVar22 = uVar23 + uVar22;
      uVar24 = uVar12 ^ uVar24;
      uVar17 = uVar19 + uVar17;
      uVar34 = uVar21 ^ uVar34;
      uVar30 = uVar22 ^ uVar30;
      uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar33 = uVar17 ^ uVar33;
      uVar8 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar10 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar27 = uVar7 + uVar27;
      uVar26 = uVar8 + uVar26;
      uVar35 = uVar9 + uVar35;
      uVar32 = uVar10 + uVar32;
      uVar20 = uVar27 ^ uVar20;
      uVar18 = uVar26 ^ uVar18;
      uVar23 = uVar35 ^ uVar23;
      uVar33 = uVar20 >> 0x18 | uVar20 << 8;
      uVar19 = uVar32 ^ uVar19;
      uVar30 = uVar18 >> 0x18 | uVar18 << 8;
      uVar24 = uVar23 >> 0x18 | uVar23 << 8;
      uVar34 = uVar19 >> 0x18 | uVar19 << 8;
      uVar12 = uVar33 + uVar12;
      uVar21 = uVar30 + uVar21;
      uVar22 = uVar24 + uVar22;
      uVar7 = uVar12 ^ uVar7;
      uVar17 = uVar34 + uVar17;
      uVar8 = uVar21 ^ uVar8;
      uVar9 = uVar22 ^ uVar9;
      uVar18 = uVar7 >> 0x19 | uVar7 << 7;
      uVar10 = uVar17 ^ uVar10;
      uVar20 = uVar8 >> 0x19 | uVar8 << 7;
      uVar23 = uVar9 >> 0x19 | uVar9 << 7;
      uVar19 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar28 != 0);
    iVar28 = uVar18 + 0x4bee3988;
    iVar2 = uVar26 + 0x3320646e;
    iVar3 = uVar32 + 0x6b206574;
    iVar4 = uVar23 + 0x93ad20e9;
    local_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar27 + 0x61707865)))) ^
               0xede6e27fdc1b691a;
    uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar35 + 0x79622d32)))) ^
                0x30f44712c765722a;
    local_80 = (ushort)(byte)((char)uVar22 + 0xbaU ^ 0x98);
    uStack_90 = CONCAT17((char)((uint)iVar28 >> 0x18),
                         CONCAT16((char)((uint)iVar28 >> 0x10),
                                  CONCAT15((char)((uint)iVar28 >> 8),
                                           CONCAT14((char)iVar28,uVar19 + 0xbbe22926)))) ^
                0x287edbc8e44509e;
    uStack_88 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar20 + 0x1238e50e)))) ^
                0xe21a831577a930f6;
    sVar13 = strlen((char *)&local_a0);
    if (0xfffffffffffffff7 < sVar13) {
LAB_00534af0:
      if (*(long *)(lVar11 + 0x28) == local_78) {
        uVar15 = FUN_001f3b50(&local_138);
                    /* catch() { ... } // from try @ 00534ac4 with catch @ 00534b0c */
        if ((local_190 & 1) != 0) {
          free(local_180);
        }
        if ((local_138 & 1) != 0) {
          free(local_128);
        }
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_0085cbfc(uVar15);
        }
      }
      goto LAB_00534bb8;
    }
    if (sVar13 < 0x17) {
      pvVar31 = (void *)((ulong)&local_138 | 1);
      local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar13 << 1));
      if (sVar13 != 0) goto LAB_00533fd0;
    }
    else {
      uVar5 = 0x19;
      if ((sVar13 | 7) != 0x17) {
        uVar5 = (sVar13 | 7) + 1;
      }
      pvVar31 = (void *)FUN_00860984(uVar5);
      local_138 = uVar5 | 1;
      local_130 = sVar13;
      local_128 = pvVar31;
LAB_00533fd0:
      memcpy(pvVar31,&local_a0,sVar13);
    }
    *(undefined1 *)((long)pvVar31 + sVar13) = 0;
    sVar13 = strlen(param_4);
                    /* try { // try from 00533ff0 to 00533ffb has its CatchHandler @ 00534b80 */
    puVar14 = (ulong *)FUN_0081c200(&local_138,param_4,sVar13);
    local_110 = (void *)puVar14[2];
    uStack_118 = puVar14[1];
    local_120 = *puVar14;
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
                    /* try { // try from 0053401c to 0053402b has its CatchHandler @ 00534b60 */
    FUN_0053085c(param_1,&local_120,param_2[2],param_5,0xffffffff);
    if ((local_120 & 1) != 0) {
      pvVar31 = local_110;
LAB_0053403c:
      free(pvVar31);
    }
  }
LAB_00534044:
  if ((local_138 & 1) != 0) {
    free(local_128);
  }
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return 0;
  }
LAB_00534bb8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

