// function: FUN_007f2024
// address: 0x7f2024
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f2024(ulong *param_1,byte *param_2,int param_3,int param_4,void *param_5,ulong param_6)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint6 uVar12;
  uint uVar13;
  size_t __n;
  size_t sVar14;
  ulong *puVar15;
  void *pvVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  undefined1 auVar46 [16];
  undefined8 local_170;
  ulong local_168;
  void *local_160;
  ulong local_158;
  ulong local_150;
  void *local_148;
  ulong local_140;
  ulong uStack_138;
  void *local_130;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  undefined8 local_e0;
  ulong uStack_d8;
  void *local_d0;
  uint local_c0;
  undefined2 local_bc;
  undefined8 local_b0;
  uint6 local_a0;
  ushort uStack_9a;
  uint local_98;
  byte local_94;
  undefined1 uStack_93;
  ulong local_90;
  ulong uStack_88;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uVar37 = 0xbbe22926;
  uVar41 = 0x79622d32;
  uVar43 = 0x6b206574;
  uVar38 = 0x4bee3988;
  uVar23 = 0x1238e50e;
  uVar39 = 0x93ad20e9;
  uVar20 = 0xc25665ba;
  uVar40 = 0x7b03ee4a;
  uVar44 = 0x754a8186;
  uVar42 = 0xf4dac623;
  if (param_2[0x18] == 1) {
    uVar30 = 0;
    uVar29 = 0x2f;
    uVar31 = 0x4fc82e62;
    uVar33 = 0xf10f07e9;
    iVar26 = 10;
    uVar13 = 0x61707865;
    uVar32 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar28 = 0x6b206574;
    uVar19 = uVar37;
    uVar34 = uVar20;
    uVar36 = uVar38;
    uVar24 = uVar40;
    uVar22 = uVar23;
    uVar18 = uVar44;
    uVar25 = uVar39;
    uVar21 = uVar42;
    do {
      uVar30 = uVar30 ^ uVar13 + uVar19;
      uVar33 = uVar33 ^ uVar32 + uVar36;
      uVar31 = uVar31 ^ uVar35 + uVar22;
      uVar4 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar29 = uVar29 ^ uVar28 + uVar25;
      uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar6 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar34 = uVar4 + uVar34;
      iVar26 = iVar26 + -1;
      uVar24 = uVar5 + uVar24;
      uVar18 = uVar6 + uVar18;
      uVar30 = uVar34 ^ uVar19;
      uVar33 = uVar24 ^ uVar36;
      uVar31 = uVar18 ^ uVar22;
      uVar21 = uVar29 + uVar21;
      uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar30 = uVar21 ^ uVar25;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar13 = uVar7 + uVar13 + uVar19;
      uVar35 = uVar31 + uVar35 + uVar22;
      uVar32 = uVar33 + uVar32 + uVar36;
      uVar28 = uVar30 + uVar28 + uVar25;
      uVar4 = uVar13 ^ uVar4;
      uVar6 = uVar35 ^ uVar6;
      uVar5 = uVar32 ^ uVar5;
      uVar22 = uVar4 >> 0x18 | uVar4 << 8;
      uVar29 = uVar28 ^ uVar29;
      uVar25 = uVar6 >> 0x18 | uVar6 << 8;
      uVar36 = uVar5 >> 0x18 | uVar5 << 8;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar34 = uVar22 + uVar34;
      uVar18 = uVar25 + uVar18;
      uVar24 = uVar36 + uVar24;
      uVar7 = uVar34 ^ uVar7;
      uVar31 = uVar18 ^ uVar31;
      uVar21 = uVar29 + uVar21;
      uVar33 = uVar24 ^ uVar33;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar30 = uVar21 ^ uVar30;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar19 = uVar7 >> 0x19 | uVar7 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar32 = uVar31 + uVar32;
      uVar13 = uVar33 + uVar13;
      uVar35 = uVar30 + uVar35;
      uVar28 = uVar28 + uVar19;
      uVar22 = uVar32 ^ uVar22;
      uVar29 = uVar29 ^ uVar13;
      uVar36 = uVar35 ^ uVar36;
      uVar25 = uVar28 ^ uVar25;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar22 + uVar21;
      uVar18 = uVar29 + uVar18;
      uVar34 = uVar36 + uVar34;
      uVar31 = uVar21 ^ uVar31;
      uVar24 = uVar25 + uVar24;
      uVar33 = uVar18 ^ uVar33;
      uVar30 = uVar34 ^ uVar30;
      uVar4 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar19 = uVar24 ^ uVar19;
      uVar6 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar32 = uVar4 + uVar32;
      uVar13 = uVar6 + uVar13;
      uVar35 = uVar5 + uVar35;
      uVar28 = uVar19 + uVar28;
      uVar22 = uVar32 ^ uVar22;
      uVar29 = uVar13 ^ uVar29;
      uVar36 = uVar35 ^ uVar36;
      uVar25 = uVar28 ^ uVar25;
      uVar30 = uVar22 >> 0x18 | uVar22 << 8;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar33 = uVar36 >> 0x18 | uVar36 << 8;
      uVar31 = uVar25 >> 0x18 | uVar25 << 8;
      uVar21 = uVar30 + uVar21;
      uVar18 = uVar29 + uVar18;
      uVar34 = uVar33 + uVar34;
      uVar4 = uVar21 ^ uVar4;
      uVar24 = uVar31 + uVar24;
      uVar6 = uVar18 ^ uVar6;
      uVar5 = uVar34 ^ uVar5;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar24 ^ uVar19;
      uVar36 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar35 + 0x79622d32;
    auVar9[4] = (char)iVar26;
    auVar9._0_4_ = iVar26;
    auVar9[5] = (char)((uint)iVar26 >> 8);
    auVar9[6] = (char)((uint)iVar26 >> 0x10);
    auVar9[7] = (char)((uint)iVar26 >> 0x18);
    auVar9._8_4_ = iVar26;
    auVar9._12_4_ = iVar26;
    auVar46 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar32 + 0x3320646e;
    local_90 = CONCAT17((char)((uint)iVar1 >> 0x18),
                        CONCAT16((char)((uint)iVar1 >> 0x10),
                                 CONCAT15((char)((uint)iVar1 >> 8),
                                          CONCAT14((char)iVar1,uVar13 + 0x61707865)))) ^
               0x150ddad68708717a;
    uStack_88 = (ulong)(CONCAT34((int3)uVar28 + 0x206574,
                                 CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar26))) ^
                       0xfc00000000) ^ 0x5be800e3a8b780;
    __n = strlen((char *)&local_90);
    bVar3 = *param_2;
    sVar14 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar14 = *(size_t *)(param_2 + 8);
    }
    uVar45 = sVar14 + __n;
    if (uVar45 < 0xfffffffffffffff8) {
      if (uVar45 < 0x17) {
        uVar21 = (int)uVar45 << 1;
        uStack_d8 = 0;
        local_d0 = (void *)0x0;
        local_e0 = (ulong)(byte)uVar21;
      }
      else {
        uVar2 = 0x19;
        if ((uVar45 | 7) != 0x17) {
          uVar2 = (uVar45 | 7) + 1;
        }
        local_d0 = (void *)FUN_00860984(uVar2);
        local_e0 = uVar2 | 1;
        uVar21 = (uint)local_e0 & 0xff;
        uStack_d8 = uVar45;
      }
      pvVar16 = local_d0;
      if ((uVar21 & 1) == 0) {
        pvVar16 = (void *)((long)&local_e0 + 1);
      }
      if (__n != 0) {
        memcpy(pvVar16,&local_90,__n);
      }
      if (sVar14 != 0) {
        pbVar27 = *(byte **)(param_2 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar27 = param_2 + 1;
        }
        memmove((void *)((long)pvVar16 + __n),pbVar27,sVar14);
      }
      local_bc = 0xc6;
      uVar30 = 0;
      *(undefined1 *)((long)((long)pvVar16 + __n) + sVar14) = 0;
      uVar29 = 0x30;
      uVar31 = 0x42a14e19;
      uVar33 = 0x94f1e5be;
      iVar26 = 10;
      uVar32 = 0x61707865;
      uVar13 = 0x3320646e;
      uVar35 = 0x79622d32;
      uVar28 = 0x6b206574;
      uVar34 = uVar20;
      uVar22 = uVar23;
      uVar19 = uVar37;
      uVar36 = uVar38;
      uVar24 = uVar40;
      uVar21 = uVar44;
      uVar25 = uVar39;
      uVar18 = uVar42;
      do {
        uVar30 = uVar30 ^ uVar32 + uVar19;
        uVar33 = uVar33 ^ uVar13 + uVar36;
        uVar31 = uVar31 ^ uVar35 + uVar22;
        uVar4 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar29 = uVar29 ^ uVar28 + uVar25;
        uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar34 = uVar4 + uVar34;
        iVar26 = iVar26 + -1;
        uVar24 = uVar6 + uVar24;
        uVar21 = uVar5 + uVar21;
        uVar30 = uVar34 ^ uVar19;
        uVar18 = uVar29 + uVar18;
        uVar33 = uVar24 ^ uVar36;
        uVar31 = uVar21 ^ uVar22;
        uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar30 = uVar18 ^ uVar25;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar32 = uVar7 + uVar32 + uVar19;
        uVar13 = uVar33 + uVar13 + uVar36;
        uVar35 = uVar31 + uVar35 + uVar22;
        uVar28 = uVar30 + uVar28 + uVar25;
        uVar4 = uVar32 ^ uVar4;
        uVar6 = uVar13 ^ uVar6;
        uVar5 = uVar35 ^ uVar5;
        uVar22 = uVar4 >> 0x18 | uVar4 << 8;
        uVar29 = uVar28 ^ uVar29;
        uVar36 = uVar6 >> 0x18 | uVar6 << 8;
        uVar25 = uVar5 >> 0x18 | uVar5 << 8;
        uVar29 = uVar29 >> 0x18 | uVar29 << 8;
        uVar34 = uVar22 + uVar34;
        uVar24 = uVar36 + uVar24;
        uVar21 = uVar25 + uVar21;
        uVar7 = uVar34 ^ uVar7;
        uVar18 = uVar29 + uVar18;
        uVar33 = uVar24 ^ uVar33;
        uVar31 = uVar21 ^ uVar31;
        uVar30 = uVar18 ^ uVar30;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
        uVar19 = uVar7 >> 0x19 | uVar7 << 7;
        uVar32 = uVar33 + uVar32;
        uVar13 = uVar31 + uVar13;
        uVar35 = uVar30 + uVar35;
        uVar28 = uVar28 + uVar19;
        uVar29 = uVar29 ^ uVar32;
        uVar22 = uVar13 ^ uVar22;
        uVar36 = uVar35 ^ uVar36;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar25 = uVar28 ^ uVar25;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar21 = uVar29 + uVar21;
        uVar18 = uVar22 + uVar18;
        uVar34 = uVar36 + uVar34;
        uVar33 = uVar21 ^ uVar33;
        uVar31 = uVar18 ^ uVar31;
        uVar30 = uVar34 ^ uVar30;
        uVar24 = uVar25 + uVar24;
        uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar19 = uVar24 ^ uVar19;
        uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar32 = uVar4 + uVar32;
        uVar13 = uVar6 + uVar13;
        uVar35 = uVar5 + uVar35;
        uVar28 = uVar19 + uVar28;
        uVar29 = uVar32 ^ uVar29;
        uVar22 = uVar13 ^ uVar22;
        uVar36 = uVar35 ^ uVar36;
        uVar29 = uVar29 >> 0x18 | uVar29 << 8;
        uVar25 = uVar28 ^ uVar25;
        uVar30 = uVar22 >> 0x18 | uVar22 << 8;
        uVar33 = uVar36 >> 0x18 | uVar36 << 8;
        uVar31 = uVar25 >> 0x18 | uVar25 << 8;
        uVar21 = uVar29 + uVar21;
        uVar18 = uVar30 + uVar18;
        uVar34 = uVar33 + uVar34;
        uVar4 = uVar21 ^ uVar4;
        uVar6 = uVar18 ^ uVar6;
        uVar24 = uVar31 + uVar24;
        uVar5 = uVar34 ^ uVar5;
        uVar22 = uVar6 >> 0x19 | uVar6 << 7;
        uVar19 = uVar24 ^ uVar19;
        uVar36 = uVar4 >> 0x19 | uVar4 << 7;
        uVar25 = uVar5 >> 0x19 | uVar5 << 7;
        uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar32 + 0x61707865;
      auVar10[4] = (char)iVar26;
      auVar10._0_4_ = iVar26;
      auVar10[5] = (char)((uint)iVar26 >> 8);
      auVar10[6] = (char)((uint)iVar26 >> 0x10);
      auVar10[7] = (char)((uint)iVar26 >> 0x18);
      auVar10._8_4_ = iVar26;
      auVar10._12_4_ = iVar26;
      auVar46 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
      local_bc = CONCAT11(local_bc._1_1_,(byte)local_bc ^ (char)uVar13 + 0x6eU);
      local_c0 = CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar26)) ^ 0x1b7a5564;
      sVar14 = strlen((char *)&local_c0);
                    /* try { // try from 007f3360 to 007f336b has its CatchHandler @ 007f3a6c */
      puVar15 = (ulong *)FUN_0081c200(&local_e0,&local_c0,sVar14);
      uVar2 = puVar15[1];
      uVar45 = *puVar15;
      param_1[2] = puVar15[2];
      param_1[1] = uVar2;
      *param_1 = uVar45;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
      if ((local_e0 & 1) != 0) {
        free(local_d0);
      }
      uVar21 = param_4 + param_4 * param_3;
      uVar45 = (ulong)uVar21;
      if (uVar21 < 0x17) goto LAB_007f33bc;
LAB_007f3430:
      uVar2 = 0x19;
      if ((uVar45 | 7) != 0x17) {
        uVar2 = (uVar45 | 7) + 1;
      }
                    /* try { // try from 007f3444 to 007f344b has its CatchHandler @ 007f3a64 */
      pvVar16 = (void *)FUN_00860984(uVar2);
      local_158 = uVar2 | 1;
      local_150 = uVar45;
      local_148 = pvVar16;
LAB_007f345c:
      memset(pvVar16,0x20,uVar45);
LAB_007f3470:
      *(undefined1 *)((long)pvVar16 + uVar45) = 0;
                    /* try { // try from 007f3474 to 007f348b has its CatchHandler @ 007f3b70 */
      puVar15 = (ulong *)FUN_0081bf60(&local_158,0,&DAT_0015446d,1);
      local_130 = (void *)puVar15[2];
      uStack_138 = puVar15[1];
      local_140 = *puVar15;
      uVar34 = 0;
      uVar13 = 0x32;
      uVar32 = 0x443c4e23;
      uVar24 = 0x100d1acd;
      iVar26 = 10;
      uVar21 = 0x61707865;
      uVar18 = 0x3320646e;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
      do {
        uVar34 = uVar34 ^ uVar21 + uVar37;
        uVar24 = uVar24 ^ uVar18 + uVar38;
        uVar32 = uVar32 ^ uVar41 + uVar23;
        uVar35 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar13 = uVar13 ^ uVar43 + uVar39;
        uVar28 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar30 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar20 = uVar35 + uVar20;
        iVar26 = iVar26 + -1;
        uVar40 = uVar28 + uVar40;
        uVar44 = uVar30 + uVar44;
        uVar34 = uVar20 ^ uVar37;
        uVar24 = uVar40 ^ uVar38;
        uVar32 = uVar44 ^ uVar23;
        uVar42 = uVar13 + uVar42;
        uVar33 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar34 = uVar42 ^ uVar39;
        uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar21 = uVar33 + uVar21 + uVar37;
        uVar18 = uVar24 + uVar18 + uVar38;
        uVar41 = uVar32 + uVar41 + uVar23;
        uVar43 = uVar34 + uVar43 + uVar39;
        uVar35 = uVar21 ^ uVar35;
        uVar28 = uVar18 ^ uVar28;
        uVar30 = uVar41 ^ uVar30;
        uVar23 = uVar35 >> 0x18 | uVar35 << 8;
        uVar13 = uVar43 ^ uVar13;
        uVar39 = uVar28 >> 0x18 | uVar28 << 8;
        uVar37 = uVar30 >> 0x18 | uVar30 << 8;
        uVar38 = uVar13 >> 0x18 | uVar13 << 8;
        uVar20 = uVar23 + uVar20;
        uVar40 = uVar39 + uVar40;
        uVar44 = uVar37 + uVar44;
        uVar33 = uVar20 ^ uVar33;
        uVar24 = uVar40 ^ uVar24;
        uVar32 = uVar44 ^ uVar32;
        uVar42 = uVar38 + uVar42;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        uVar34 = uVar42 ^ uVar34;
        uVar13 = uVar33 >> 0x19 | uVar33 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar21 = uVar24 + uVar21;
        uVar18 = uVar32 + uVar18;
        uVar41 = uVar34 + uVar41;
        uVar43 = uVar43 + uVar13;
        uVar38 = uVar38 ^ uVar21;
        uVar23 = uVar18 ^ uVar23;
        uVar39 = uVar41 ^ uVar39;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar37 = uVar43 ^ uVar37;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
        uVar44 = uVar38 + uVar44;
        uVar42 = uVar23 + uVar42;
        uVar20 = uVar39 + uVar20;
        uVar24 = uVar44 ^ uVar24;
        uVar32 = uVar42 ^ uVar32;
        uVar40 = uVar37 + uVar40;
        uVar34 = uVar20 ^ uVar34;
        uVar35 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar13 = uVar40 ^ uVar13;
        uVar28 = uVar32 >> 0x14 | uVar32 << 0xc;
        uVar30 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar33 = uVar13 >> 0x14 | uVar13 << 0xc;
        uVar21 = uVar35 + uVar21;
        uVar18 = uVar28 + uVar18;
        uVar41 = uVar30 + uVar41;
        uVar43 = uVar33 + uVar43;
        uVar38 = uVar21 ^ uVar38;
        uVar23 = uVar18 ^ uVar23;
        uVar39 = uVar41 ^ uVar39;
        uVar13 = uVar38 >> 0x18 | uVar38 << 8;
        uVar37 = uVar43 ^ uVar37;
        uVar34 = uVar23 >> 0x18 | uVar23 << 8;
        uVar24 = uVar39 >> 0x18 | uVar39 << 8;
        uVar32 = uVar37 >> 0x18 | uVar37 << 8;
        uVar44 = uVar13 + uVar44;
        uVar42 = uVar34 + uVar42;
        uVar20 = uVar24 + uVar20;
        uVar35 = uVar44 ^ uVar35;
        uVar40 = uVar32 + uVar40;
        uVar28 = uVar42 ^ uVar28;
        uVar30 = uVar20 ^ uVar30;
        uVar38 = uVar35 >> 0x19 | uVar35 << 7;
        uVar33 = uVar40 ^ uVar33;
        uVar23 = uVar28 >> 0x19 | uVar28 << 7;
        uVar39 = uVar30 >> 0x19 | uVar30 << 7;
        uVar37 = uVar33 >> 0x19 | uVar33 << 7;
      } while (iVar26 != 0);
      iVar26 = uVar21 + 0x61707865;
      iVar1 = uVar18 + 0x3320646e;
      auVar11[4] = (char)iVar26;
      auVar11._0_4_ = iVar26;
      auVar11[5] = (char)((uint)iVar26 >> 8);
      auVar11[6] = (char)((uint)iVar26 >> 0x10);
      auVar11[7] = (char)((uint)iVar26 >> 0x18);
      auVar11._8_4_ = iVar26;
      auVar11._12_4_ = iVar26;
      auVar46 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
      local_b0._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0xb1) << 0x28;
      local_b0 = CONCAT26(0x14,(int6)local_b0);
      local_b0._0_6_ = (uint6)(CONCAT31(local_b0._5_3_,(char)iVar1) ^ 0x86) << 0x20;
      local_b0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_b0) >> 0x20
                                       ),CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar26))) ^
                 0x140000e63b57a8;
      sVar14 = strlen((char *)&local_b0);
                    /* try { // try from 007f36ec to 007f36f7 has its CatchHandler @ 007f3b60 */
      puVar15 = (ulong *)FUN_0081c200(&local_140,&local_b0,sVar14);
      local_110 = (void *)puVar15[2];
      uStack_118 = puVar15[1];
      local_120 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
      if (param_6 < 0xfffffffffffffff8) {
        if (param_6 < 0x17) {
          pvVar16 = (void *)((ulong)&local_170 | 1);
          local_170 = CONCAT71(local_170._1_7_,(char)((int)param_6 << 1));
          if (param_6 != 0) goto LAB_007f3764;
        }
        else {
          uVar45 = 0x19;
          if ((param_6 | 7) != 0x17) {
            uVar45 = (param_6 | 7) + 1;
          }
                    /* try { // try from 007f374c to 007f3753 has its CatchHandler @ 007f3b80 */
          pvVar16 = (void *)FUN_00860984(uVar45);
          local_170 = uVar45 | 1;
          local_168 = param_6;
          local_160 = pvVar16;
LAB_007f3764:
          memmove(pvVar16,param_5,param_6);
        }
        *(undefined1 *)((long)pvVar16 + param_6) = 0;
        if ((local_170 & 1) == 0) {
          uVar45 = local_170 >> 1 & 0x7f;
          pvVar16 = (void *)((long)&local_170 + 1);
        }
        else {
          uVar45 = local_168;
          pvVar16 = local_160;
        }
                    /* try { // try from 007f3794 to 007f379b has its CatchHandler @ 007f3b38 */
        puVar15 = (ulong *)FUN_0081c200(&local_120,pvVar16,uVar45);
        local_f0 = (void *)puVar15[2];
        uStack_f8 = puVar15[1];
        local_100 = *puVar15;
        puVar15[1] = 0;
        puVar15[2] = 0;
        *puVar15 = 0;
                    /* try { // try from 007f37b4 to 007f37c7 has its CatchHandler @ 007f3b10 */
        puVar15 = (ulong *)FUN_0081c200(&local_100,&DAT_0014c2c2,3);
        local_d0 = (void *)puVar15[2];
        uStack_d8 = puVar15[1];
        local_e0 = *puVar15;
        puVar15[1] = 0;
        puVar15[2] = 0;
        *puVar15 = 0;
        if ((local_e0 & 1) == 0) {
          uVar45 = local_e0 >> 1 & 0x7f;
          pvVar16 = (void *)((long)&local_e0 + 1);
        }
        else {
          uVar45 = uStack_d8;
          pvVar16 = local_d0;
        }
                    /* try { // try from 007f3800 to 007f3807 has its CatchHandler @ 007f3abc */
        FUN_0081c200(param_1,pvVar16,uVar45);
        if ((local_e0 & 1) == 0) {
          if ((local_100 & 1) == 0) goto LAB_007f3818;
LAB_007f3878:
          free(local_f0);
          if ((local_170 & 1) != 0) goto LAB_007f3890;
LAB_007f3820:
          if ((local_120 & 1) == 0) goto LAB_007f3828;
LAB_007f38a8:
          free(local_110);
          if ((local_140 & 1) != 0) goto LAB_007f38c0;
LAB_007f3830:
          if ((local_158 & 1) == 0) goto LAB_007f3838;
LAB_007f38d8:
          free(local_148);
          uVar45 = (ulong)(uint)(param_4 * param_3);
          if (0x16 < (uint)(param_4 * param_3)) goto LAB_007f38f8;
LAB_007f3848:
          pvVar16 = (void *)((ulong)&local_100 | 1);
          local_100 = CONCAT71(local_100._1_7_,(char)((int)uVar45 << 1));
          if ((int)uVar45 != 0) goto LAB_007f3920;
        }
        else {
          free(local_d0);
          if ((local_100 & 1) != 0) goto LAB_007f3878;
LAB_007f3818:
          if ((local_170 & 1) == 0) goto LAB_007f3820;
LAB_007f3890:
          free(local_160);
          if ((local_120 & 1) != 0) goto LAB_007f38a8;
LAB_007f3828:
          if ((local_140 & 1) == 0) goto LAB_007f3830;
LAB_007f38c0:
          free(local_130);
          if ((local_158 & 1) != 0) goto LAB_007f38d8;
LAB_007f3838:
          uVar45 = (ulong)(uint)(param_4 * param_3);
          if ((uint)(param_4 * param_3) < 0x17) goto LAB_007f3848;
LAB_007f38f8:
          uVar2 = 0x19;
          if ((uVar45 | 7) != 0x17) {
            uVar2 = (uVar45 | 7) + 1;
          }
                    /* try { // try from 007f3908 to 007f390f has its CatchHandler @ 007f3a5c */
          pvVar16 = (void *)FUN_00860984(uVar2);
          local_100 = uVar2 | 1;
          uStack_f8 = uVar45;
          local_f0 = pvVar16;
LAB_007f3920:
          memset(pvVar16,0x20,uVar45);
        }
        *(undefined1 *)((long)pvVar16 + uVar45) = 0;
                    /* try { // try from 007f3934 to 007f3947 has its CatchHandler @ 007f3aa4 */
        puVar15 = (ulong *)FUN_0081c200(&local_100,&DAT_001571f4,3);
        local_d0 = (void *)puVar15[2];
        uStack_d8 = puVar15[1];
        local_e0 = *puVar15;
        puVar15[1] = 0;
        puVar15[2] = 0;
        *puVar15 = 0;
        if ((local_e0 & 1) == 0) {
          uVar45 = local_e0 >> 1 & 0x7f;
          pvVar16 = (void *)((long)&local_e0 + 1);
        }
        else {
          uVar45 = uStack_d8;
          pvVar16 = local_d0;
        }
                    /* try { // try from 007f397c to 007f3983 has its CatchHandler @ 007f3a84 */
        FUN_0081c200(param_1,pvVar16,uVar45);
        if ((local_e0 & 1) != 0) {
          free(local_d0);
        }
        if ((local_100 & 1) == 0) {
          if (*(long *)(lVar8 + 0x28) == local_78) {
            return;
          }
        }
        else {
          free(local_f0);
          if (*(long *)(lVar8 + 0x28) == local_78) {
            return;
          }
        }
        goto LAB_007f3c08;
      }
      if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_007f3c08;
                    /* try { // try from 007f3a1c to 007f3a23 has its CatchHandler @ 007f3b80 */
      FUN_001f3b50(&local_170);
    }
    if (*(long *)(lVar8 + 0x28) != local_78) goto LAB_007f3c08;
    FUN_001f3b50(&local_e0);
  }
  else {
    uVar30 = 0;
    uVar29 = 0x31;
    uVar31 = 0xe03202bd;
    uStack_93 = 0;
    uVar33 = 0x1ef0e21;
    iVar26 = 10;
    uVar32 = 0x61707865;
    uVar13 = 0x3320646e;
    uVar35 = 0x79622d32;
    uVar28 = 0x6b206574;
    uVar19 = uVar37;
    uVar34 = uVar20;
    uVar22 = uVar38;
    uVar24 = uVar40;
    uVar36 = uVar23;
    uVar21 = uVar44;
    uVar25 = uVar39;
    uVar18 = uVar42;
    do {
      uVar30 = uVar30 ^ uVar32 + uVar19;
      uVar33 = uVar33 ^ uVar13 + uVar22;
      uVar31 = uVar31 ^ uVar35 + uVar36;
      uVar4 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar29 = uVar29 ^ uVar28 + uVar25;
      uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar5 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar34 = uVar4 + uVar34;
      iVar26 = iVar26 + -1;
      uVar24 = uVar6 + uVar24;
      uVar21 = uVar5 + uVar21;
      uVar30 = uVar34 ^ uVar19;
      uVar33 = uVar24 ^ uVar22;
      uVar18 = uVar29 + uVar18;
      uVar31 = uVar21 ^ uVar36;
      uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar30 = uVar18 ^ uVar25;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar32 = uVar7 + uVar32 + uVar19;
      uVar13 = uVar33 + uVar13 + uVar22;
      uVar35 = uVar31 + uVar35 + uVar36;
      uVar28 = uVar30 + uVar28 + uVar25;
      uVar4 = uVar32 ^ uVar4;
      uVar6 = uVar13 ^ uVar6;
      uVar5 = uVar35 ^ uVar5;
      uVar22 = uVar4 >> 0x18 | uVar4 << 8;
      uVar29 = uVar28 ^ uVar29;
      uVar36 = uVar6 >> 0x18 | uVar6 << 8;
      uVar25 = uVar5 >> 0x18 | uVar5 << 8;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar34 = uVar22 + uVar34;
      uVar24 = uVar36 + uVar24;
      uVar21 = uVar25 + uVar21;
      uVar7 = uVar34 ^ uVar7;
      uVar33 = uVar24 ^ uVar33;
      uVar18 = uVar29 + uVar18;
      uVar31 = uVar21 ^ uVar31;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar30 = uVar18 ^ uVar30;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar19 = uVar7 >> 0x19 | uVar7 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar32 = uVar33 + uVar32;
      uVar13 = uVar31 + uVar13;
      uVar35 = uVar30 + uVar35;
      uVar28 = uVar28 + uVar19;
      uVar29 = uVar29 ^ uVar32;
      uVar22 = uVar13 ^ uVar22;
      uVar36 = uVar35 ^ uVar36;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar25 = uVar28 ^ uVar25;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar21 = uVar29 + uVar21;
      uVar18 = uVar22 + uVar18;
      uVar34 = uVar36 + uVar34;
      uVar33 = uVar21 ^ uVar33;
      uVar24 = uVar25 + uVar24;
      uVar31 = uVar18 ^ uVar31;
      uVar30 = uVar34 ^ uVar30;
      uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar19 = uVar24 ^ uVar19;
      uVar6 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar32 = uVar4 + uVar32;
      uVar13 = uVar6 + uVar13;
      uVar35 = uVar5 + uVar35;
      uVar28 = uVar19 + uVar28;
      uVar29 = uVar32 ^ uVar29;
      uVar22 = uVar13 ^ uVar22;
      uVar36 = uVar35 ^ uVar36;
      uVar29 = uVar29 >> 0x18 | uVar29 << 8;
      uVar25 = uVar28 ^ uVar25;
      uVar30 = uVar22 >> 0x18 | uVar22 << 8;
      uVar33 = uVar36 >> 0x18 | uVar36 << 8;
      uVar31 = uVar25 >> 0x18 | uVar25 << 8;
      uVar21 = uVar29 + uVar21;
      uVar18 = uVar30 + uVar18;
      uVar34 = uVar33 + uVar34;
      uVar4 = uVar21 ^ uVar4;
      uVar24 = uVar31 + uVar24;
      uVar6 = uVar18 ^ uVar6;
      uVar5 = uVar34 ^ uVar5;
      uVar22 = uVar4 >> 0x19 | uVar4 << 7;
      uVar19 = uVar24 ^ uVar19;
      uVar36 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar5 >> 0x19 | uVar5 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar26 != 0);
    iVar26 = uVar35 + 0x79622d32;
    auVar46[4] = (char)iVar26;
    auVar46._0_4_ = iVar26;
    auVar46[5] = (char)((uint)iVar26 >> 8);
    auVar46[6] = (char)((uint)iVar26 >> 0x10);
    auVar46[7] = (char)((uint)iVar26 >> 0x18);
    auVar46._8_4_ = iVar26;
    auVar46._12_4_ = iVar26;
    auVar46 = NEON_ushl(auVar46,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar13 + 0x3320646e;
    local_94 = (char)uVar28 + 0x74U ^ 0x3a;
    uVar12 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar32 + 0x61707865));
    local_a0 = uVar12 ^ 0xef1a9653d7da;
    uStack_9a = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar12)) >> 0x30) ^ 0x392d;
    local_98 = CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar26)) ^ 0x318a90d2;
    sVar14 = strlen((char *)&local_a0);
    if (sVar14 < 0xfffffffffffffff8) {
      if (sVar14 < 0x17) {
        pbVar27 = (byte *)((long)param_1 + 1);
        *(byte *)param_1 = (byte)((int)sVar14 << 1);
        if (sVar14 != 0) goto LAB_007f3404;
      }
      else {
        uVar45 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar45 = (sVar14 | 7) + 1;
        }
        pbVar27 = (byte *)FUN_00860984(uVar45);
        param_1[1] = sVar14;
        param_1[2] = (ulong)pbVar27;
        *param_1 = uVar45 | 1;
LAB_007f3404:
        memcpy(pbVar27,&local_a0,sVar14);
      }
      pbVar27[sVar14] = 0;
      uVar21 = param_4 + param_4 * param_3;
      uVar45 = (ulong)uVar21;
      if (0x16 < uVar21) goto LAB_007f3430;
LAB_007f33bc:
      pvVar16 = (void *)((ulong)&local_158 | 1);
      local_158 = CONCAT71(local_158._1_7_,(char)((int)uVar45 << 1));
      if ((int)uVar45 != 0) goto LAB_007f345c;
      goto LAB_007f3470;
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_78) {
    uVar17 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 007f3908 with catch @ 007f3a5c */
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    if (*(long *)(lVar8 + 0x28) == local_78) {
      FUN_0085cbfc(uVar17);
    }
  }
LAB_007f3c08:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

