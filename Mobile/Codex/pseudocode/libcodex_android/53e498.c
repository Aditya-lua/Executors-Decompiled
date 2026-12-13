// function: FUN_0053e498
// address: 0x53e498
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00540894) */

undefined8 FUN_0053e498(long param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint6 uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  size_t sVar14;
  size_t __n;
  ulong *puVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  uint uVar25;
  undefined1 (*pauVar26) [16];
  uint uVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined8 uVar40;
  uint uVar41;
  void *pvVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  ulong local_368;
  size_t local_360;
  void *local_358;
  ulong local_350;
  size_t local_348;
  void *local_340;
  ulong local_338;
  ulong uStack_330;
  void *local_328;
  undefined8 local_320;
  undefined8 local_310;
  ulong uStack_308;
  void *local_300;
  undefined8 local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  ulong local_2d0;
  uint6 uStack_2c8;
  ushort uStack_2c2;
  uint6 local_2c0;
  ushort uStack_2ba;
  uint local_2b8;
  byte local_2b4;
  undefined1 uStack_2b3;
  undefined2 uStack_2b2;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  ulong local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint7 uStack_b8;
  byte local_b1;
  uint uStack_b0;
  byte bStack_ac;
  byte bStack_ab;
  undefined1 uStack_aa;
  ulong local_a0;
  byte bStack_98;
  uint7 uStack_97;
  byte local_90;
  uint7 uStack_8f;
  undefined1 uStack_88;
  long local_78;
  
  lVar9 = tpidr_el0;
  local_78 = *(long *)(lVar9 + 0x28);
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  pauVar26 = (undefined1 (*) [16])**(undefined8 **)(param_1 + 0x10);
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  uStack_168 = 0;
  local_170 = 0;
  uStack_158 = 0;
  uStack_160 = 0;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_330 = 0;
  local_338 = 0;
  local_328 = (void *)0x0;
  local_320 = 0xffffffffffffffff;
  if (pauVar26 == (undefined1 (*) [16])0x0) {
    local_a0 = 0;
    bStack_98 = 0;
    uStack_97 = 0;
    local_90 = 0;
    uStack_8f = 0;
    uStack_2c8 = 0x4f84b9ee2358;
    uStack_2c2 = 0xe51a;
    local_2d0 = 0x8dc2f72c6196cb00;
    local_2b8 = 0x699ed308;
    local_2b4 = 0x34;
    uStack_2b3 = 0xff;
    uStack_2b2 = 0x95ca;
    local_2c0 = 0xa7dc11467bb0;
    uStack_2ba = 0x3d72;
    uStack_2a8 = 0x457aafe4194e83b8;
    local_2b0 = 0xed22578cc1f62b60;
    uStack_298 = 0xf52a5f94c9fe3368;
    uStack_2a0 = 0x9dd2073c71a6db10;
    uStack_288 = 0xa5da0f4479aee318;
    local_290 = 0x4d82b7ec21568bc0;
    uStack_278 = 0x558abff4295e93c8;
    uStack_280 = 0xfd32679cd1063b70;
    uStack_268 = 0x53a6fa4d90e4378;
    local_270 = 0xade2174c81b6eb20;
    uStack_258 = 0xb5ea1f5489bef328;
    uStack_260 = 0x5d92c7fc31669bd0;
    uStack_248 = 0x659acf04396ea3d8;
    local_250 = 0xd4277ace1164b80;
    uStack_238 = 0x154a7fb4e91e5388;
    uStack_240 = 0xbdf2275c91c6fb30;
    uStack_228 = 0xc5fa2f6499ce0338;
    local_230 = 0x6da2d70c4176abe0;
    uStack_218 = 0x75aadf14497eb3e8;
    uStack_220 = 0x1d5287bcf1265b90;
    uStack_208 = 0x255a8fc4f92e6398;
    local_210 = 0xcd02376ca1d60b40;
    uStack_1f8 = 0xd50a3f74a9de1348;
    uStack_200 = 0x7db2e71c5186bbf0;
    uStack_1e8 = 0x85baef24598ec3f8;
    local_1f0 = 0x2d6297cc01366ba0;
    uStack_1d8 = 0x356a9fd4093e73a8;
    uStack_1e0 = 0xdd12477cb1e61b50;
                    /* try { // try from 0053eaac to 0053eac3 has its CatchHandler @ 00540a58 */
    uVar13 = FUN_005784ec(param_1,&local_2d0,&local_a0,0,&local_338);
    if ((uVar13 & 1) != 0) goto LAB_0053e9b4;
LAB_0053eac8:
    uVar28 = 0;
    uVar13 = 0;
    uVar21 = 0;
    bVar24 = false;
  }
  else {
    uStack_208 = *(undefined8 *)(pauVar26[0xc] + 8);
    local_210 = *(undefined8 *)pauVar26[0xc];
    uStack_200 = *(undefined8 *)pauVar26[0xd];
    uStack_1f8 = *(undefined8 *)(pauVar26[0xd] + 8);
    local_a0 = 0;
    bStack_98 = 0;
    uStack_97 = 0;
    local_90 = 0;
    uStack_8f = 0;
    uStack_1e8 = *(undefined8 *)(pauVar26[0xe] + 8);
    local_1f0 = *(undefined8 *)pauVar26[0xe];
    uStack_1d8 = *(undefined8 *)(pauVar26[0xf] + 8);
    uStack_1e0 = *(undefined8 *)pauVar26[0xf];
    local_250 = *(undefined8 *)pauVar26[8];
    uStack_248 = *(undefined8 *)(pauVar26[8] + 8);
    uStack_238 = *(undefined8 *)(pauVar26[9] + 8);
    uStack_240 = *(undefined8 *)pauVar26[9];
    uStack_228 = *(undefined8 *)(pauVar26[10] + 8);
    local_230 = *(undefined8 *)pauVar26[10];
    uStack_218 = *(undefined8 *)(pauVar26[0xb] + 8);
    uStack_220 = *(undefined8 *)pauVar26[0xb];
    local_290 = *(undefined8 *)pauVar26[4];
    uStack_288 = *(undefined8 *)(pauVar26[4] + 8);
    uStack_278 = *(undefined8 *)(pauVar26[5] + 8);
    uStack_280 = *(undefined8 *)pauVar26[5];
    uStack_268 = *(undefined8 *)(pauVar26[6] + 8);
    local_270 = *(undefined8 *)pauVar26[6];
    uStack_258 = *(undefined8 *)(pauVar26[7] + 8);
    uStack_260 = *(undefined8 *)pauVar26[7];
    auVar53 = *pauVar26;
    uVar40 = *(undefined8 *)(pauVar26[1] + 8);
    uStack_2c8 = auVar53._8_6_;
    uStack_2c2 = auVar53._14_2_;
    local_2d0 = auVar53._0_8_;
    local_2b8 = (uint)uVar40;
    local_2b4 = (byte)((ulong)uVar40 >> 0x20);
    uStack_2b3 = (undefined1)((ulong)uVar40 >> 0x28);
    uStack_2b2 = (undefined2)((ulong)uVar40 >> 0x30);
    local_2c0 = (uint6)*(undefined8 *)pauVar26[1];
    uStack_2ba = (ushort)((ulong)*(undefined8 *)pauVar26[1] >> 0x30);
    uStack_2a8 = *(undefined8 *)(pauVar26[2] + 8);
    local_2b0 = *(undefined8 *)pauVar26[2];
    uStack_298 = *(undefined8 *)(pauVar26[3] + 8);
    uStack_2a0 = *(undefined8 *)pauVar26[3];
                    /* try { // try from 0053e998 to 0053e9af has its CatchHandler @ 00540a90 */
    uVar13 = FUN_005784ec(param_1,&local_2d0,&local_a0,0,&local_338);
    if ((uVar13 & 1) == 0) goto LAB_0053eac8;
LAB_0053e9b4:
    bVar24 = true;
    uVar13 = CONCAT71(uStack_97,bStack_98);
    uVar21 = CONCAT71(uStack_8f,local_90);
    uStack_108 = uStack_208;
    local_110 = local_210;
    uStack_f8 = uStack_1f8;
    uStack_100 = uStack_200;
    uStack_e8 = uStack_1e8;
    local_f0 = local_1f0;
    uStack_d8 = uStack_1d8;
    uStack_e0 = uStack_1e0;
    uStack_148 = uStack_248;
    local_150 = local_250;
    uStack_138 = uStack_238;
    uStack_140 = uStack_240;
    uStack_128 = uStack_228;
    local_130 = local_230;
    uStack_118 = uStack_218;
    uStack_120 = uStack_220;
    uStack_188 = uStack_288;
    local_190 = local_290;
    uStack_178 = uStack_278;
    uStack_180 = uStack_280;
    uStack_168 = uStack_268;
    local_170 = local_270;
    uStack_158 = uStack_258;
    uStack_160 = uStack_260;
    uStack_1c8 = CONCAT26(uStack_2c2,uStack_2c8);
    uStack_1b8 = CONCAT26(uStack_2b2,CONCAT15(uStack_2b3,CONCAT14(local_2b4,local_2b8)));
    uStack_1c0 = CONCAT26(uStack_2ba,local_2c0);
    local_1d0 = local_2d0;
    uStack_1a8 = uStack_2a8;
    local_1b0 = local_2b0;
    uStack_198 = uStack_298;
    uStack_1a0 = uStack_2a0;
    uVar28 = local_a0;
  }
  if (bVar24) {
    uStack_2c8 = 0;
    uStack_2c2 = 0;
    local_2d0 = 0;
    local_2c0 = 0;
    uStack_2ba = 0;
                    /* try { // try from 0053eb40 to 0053eb5b has its CatchHandler @ 00540ab4 */
    uVar11 = FUN_005784ec(param_1,&local_1d0,&local_2d0,1,0);
    uVar25 = 0;
    uVar44 = 0xbbe22926;
    uVar45 = 0x9b0292b;
    uVar47 = 0x61707865;
    uVar12 = 0x1238e50e;
    uVar43 = 0x982b7524;
    uVar46 = 0x3320646e;
    uVar41 = 0x4bee3988;
    uVar37 = 0x93ad20e9;
    uVar19 = 0xc25665ba;
    uVar33 = 0x7b03ee4a;
    uVar23 = 0x754a8186;
    uVar22 = 0xf4dac623;
    uStack_aa = 0;
    uVar39 = 0xda;
    iVar32 = 10;
    uVar20 = 0x79622d32;
    uVar35 = 0x6b206574;
    do {
      uVar25 = uVar25 ^ uVar47 + uVar44;
      uVar45 = uVar45 ^ uVar46 + uVar41;
      uVar43 = uVar43 ^ uVar20 + uVar12;
      uVar31 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar39 = uVar39 ^ uVar35 + uVar37;
      uVar36 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar17 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar19 = uVar31 + uVar19;
      iVar32 = iVar32 + -1;
      uVar33 = uVar36 + uVar33;
      uVar23 = uVar17 + uVar23;
      uVar25 = uVar19 ^ uVar44;
      uVar45 = uVar33 ^ uVar41;
      uVar43 = uVar23 ^ uVar12;
      uVar22 = uVar39 + uVar22;
      uVar16 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar25 = uVar22 ^ uVar37;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar47 = uVar16 + uVar47 + uVar44;
      uVar46 = uVar45 + uVar46 + uVar41;
      uVar20 = uVar43 + uVar20 + uVar12;
      uVar35 = uVar25 + uVar35 + uVar37;
      uVar31 = uVar47 ^ uVar31;
      uVar36 = uVar46 ^ uVar36;
      uVar17 = uVar20 ^ uVar17;
      uVar41 = uVar31 >> 0x18 | uVar31 << 8;
      uVar39 = uVar35 ^ uVar39;
      uVar12 = uVar36 >> 0x18 | uVar36 << 8;
      uVar37 = uVar17 >> 0x18 | uVar17 << 8;
      uVar39 = uVar39 >> 0x18 | uVar39 << 8;
      uVar19 = uVar41 + uVar19;
      uVar33 = uVar12 + uVar33;
      uVar23 = uVar37 + uVar23;
      uVar16 = uVar19 ^ uVar16;
      uVar45 = uVar33 ^ uVar45;
      uVar43 = uVar23 ^ uVar43;
      uVar22 = uVar39 + uVar22;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar25 = uVar22 ^ uVar25;
      uVar44 = uVar16 >> 0x19 | uVar16 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar47 = uVar45 + uVar47;
      uVar46 = uVar43 + uVar46;
      uVar20 = uVar25 + uVar20;
      uVar35 = uVar35 + uVar44;
      uVar39 = uVar39 ^ uVar47;
      uVar41 = uVar46 ^ uVar41;
      uVar12 = uVar20 ^ uVar12;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar37 = uVar35 ^ uVar37;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar23 = uVar39 + uVar23;
      uVar22 = uVar41 + uVar22;
      uVar19 = uVar12 + uVar19;
      uVar45 = uVar23 ^ uVar45;
      uVar43 = uVar22 ^ uVar43;
      uVar33 = uVar37 + uVar33;
      uVar25 = uVar19 ^ uVar25;
      uVar31 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar44 = uVar33 ^ uVar44;
      uVar36 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar17 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar47 = uVar31 + uVar47;
      uVar46 = uVar36 + uVar46;
      uVar20 = uVar17 + uVar20;
      uVar35 = uVar44 + uVar35;
      uVar39 = uVar47 ^ uVar39;
      uVar41 = uVar46 ^ uVar41;
      uVar12 = uVar20 ^ uVar12;
      uVar39 = uVar39 >> 0x18 | uVar39 << 8;
      uVar37 = uVar35 ^ uVar37;
      uVar25 = uVar41 >> 0x18 | uVar41 << 8;
      uVar45 = uVar12 >> 0x18 | uVar12 << 8;
      uVar43 = uVar37 >> 0x18 | uVar37 << 8;
      uVar23 = uVar39 + uVar23;
      uVar22 = uVar25 + uVar22;
      uVar19 = uVar45 + uVar19;
      uVar31 = uVar23 ^ uVar31;
      uVar33 = uVar43 + uVar33;
      uVar36 = uVar22 ^ uVar36;
      uVar17 = uVar19 ^ uVar17;
      uVar41 = uVar31 >> 0x19 | uVar31 << 7;
      uVar44 = uVar33 ^ uVar44;
      uVar12 = uVar36 >> 0x19 | uVar36 << 7;
      uVar37 = uVar17 >> 0x19 | uVar17 << 7;
      uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    } while (iVar32 != 0);
    iVar32 = uVar46 + 0x3320646e;
    iVar1 = uVar41 + 0x4bee3988;
    iVar2 = uVar19 + 0xc25665ba;
    auVar52._4_4_ = iVar2;
    auVar52._0_4_ = iVar2;
    auVar52._8_4_ = iVar2;
    auVar52._12_4_ = iVar2;
    auVar53 = NEON_ushl(auVar52,ZEXT816(0xffffffe8fffffff0),4);
    iVar3 = uVar37 + 0x93ad20e9;
    iVar4 = uVar35 + 0x6b206574;
    bStack_ac = (byte)(uVar33 + 0x7b03ee4a) ^ 0x89;
    bStack_ab = (byte)(uVar33 + 0x7b03ee4a >> 8) ^ 0xa0;
    uStack_c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar44 + 0xbbe22926)))) ^
                0x5ee0cf5c9ed944e0;
    uStack_b8 = CONCAT16((char)((uint)iVar3 >> 0x10),
                         CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar12 + 0x1238e50e)
                                 )) ^ 0x3e917a1328208a;
    local_b1 = (byte)((uint)iVar3 >> 0x18) ^ 0x92;
    uStack_b0 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar2)) ^ 0xe96c653f;
    uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar20 + 0x79622d32)))) ^
                0x9a71f6e08c7c830f;
    local_d0 = CONCAT17((char)((uint)iVar32 >> 0x18),
                        CONCAT16((char)((uint)iVar32 >> 0x10),
                                 CONCAT15((char)((uint)iVar32 >> 8),
                                          CONCAT14((char)iVar32,uVar47 + 0x61707865)))) ^
               0xdd09feed3ca21db4;
    if ((uVar11 & 1) == 0) {
      sVar14 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar14) {
LAB_005409e8:
        puVar15 = &local_350;
        goto LAB_00540a10;
      }
      if (sVar14 < 0x17) {
        pvVar42 = (void *)((ulong)&local_350 | 1);
        local_350 = CONCAT71(local_350._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_00540490;
      }
      else {
        uVar13 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar13 = (sVar14 | 7) + 1;
        }
                    /* try { // try from 00540474 to 0054047b has its CatchHandler @ 00540ab4 */
        pvVar42 = (void *)FUN_00860984(uVar13);
        local_350 = uVar13 | 1;
        local_348 = sVar14;
        local_340 = pvVar42;
LAB_00540490:
        memcpy(pvVar42,&local_d0,sVar14);
      }
      *(undefined1 *)((long)pvVar42 + sVar14) = 0;
                    /* try { // try from 005404a4 to 005404bb has its CatchHandler @ 00540a40 */
      FUN_0053085c(param_1,&local_350,0,0xffffffff,0xffffffff);
      if ((local_350 & 1) != 0) {
        puVar15 = &local_350;
        goto LAB_0054096c;
      }
      goto LAB_0054097c;
    }
    param_2[1] = CONCAT26(uStack_2c2,uStack_2c8);
    *param_2 = local_2d0;
    param_2[2] = CONCAT26(uStack_2ba,local_2c0);
    if (((*param_2 != uVar28) || (param_2[1] != uVar13)) ||
       (CONCAT26(uStack_2ba,local_2c0) != uVar21)) {
      sVar14 = strlen((char *)&local_d0);
      if (0xfffffffffffffff7 < sVar14) goto LAB_00540a0c;
      if (sVar14 < 0x17) {
        pvVar42 = (void *)((ulong)&local_368 | 1);
        local_368 = CONCAT71(local_368._1_7_,(char)((int)sVar14 << 1));
        if (sVar14 != 0) goto LAB_00540934;
      }
      else {
        uVar13 = 0x19;
        if ((sVar14 | 7) != 0x17) {
          uVar13 = (sVar14 | 7) + 1;
        }
                    /* try { // try from 00540918 to 0054091f has its CatchHandler @ 00540ab4 */
        pvVar42 = (void *)FUN_00860984(uVar13);
        local_368 = uVar13 | 1;
        local_360 = sVar14;
        local_358 = pvVar42;
LAB_00540934:
        memcpy(pvVar42,&local_d0,sVar14);
      }
      *(undefined1 *)((long)pvVar42 + sVar14) = 0;
                    /* try { // try from 00540948 to 0054095f has its CatchHandler @ 00540a28 */
      FUN_0053085c(param_1,&local_368,0,0xffffffff,0xffffffff);
      if ((local_368 & 1) == 0) goto LAB_0054097c;
      puVar15 = &local_368;
LAB_0054096c:
      pvVar42 = (void *)puVar15[2];
LAB_00540974:
      free(pvVar42);
      goto LAB_0054097c;
    }
    uVar40 = 1;
  }
  else {
    uVar20 = 0x4bee3988;
    uVar25 = 0xbbe22926;
    uVar33 = 0x7b03ee4a;
    uVar35 = 0x1238e50e;
    uVar23 = 0x93ad20e9;
    uVar19 = 0xc25665ba;
    uVar22 = 0x754a8186;
    uVar47 = 0x61707865;
    uVar46 = 0x3320646e;
    uVar13 = local_338 >> 1 & 0x7f;
    if ((local_338 & 1) != 0) {
      uVar13 = uStack_330;
    }
    uVar45 = 0xf4dac623;
    if (uVar13 == 0) {
      uVar36 = 0;
      uVar38 = 0xe4;
      uVar16 = 0x2bf72146;
      uVar17 = 0xc773a19d;
      iVar32 = 10;
      uVar37 = 0x61707865;
      uVar44 = 0x3320646e;
      uVar11 = 0x79622d32;
      uVar31 = 0x6b206574;
      uStack_2b3 = 0;
      uVar30 = uVar25;
      uVar41 = uVar19;
      uVar34 = uVar35;
      uVar43 = uVar22;
      uVar27 = uVar23;
      uVar39 = uVar45;
      uVar12 = uVar33;
      uVar29 = uVar20;
      do {
        uVar36 = uVar36 ^ uVar37 + uVar30;
        uVar17 = uVar17 ^ uVar44 + uVar29;
        uVar16 = uVar16 ^ uVar11 + uVar34;
        uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar38 = uVar38 ^ uVar31 + uVar27;
        uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar7 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar41 = uVar5 + uVar41;
        iVar32 = iVar32 + -1;
        uVar12 = uVar6 + uVar12;
        uVar43 = uVar7 + uVar43;
        uVar36 = uVar41 ^ uVar30;
        uVar17 = uVar12 ^ uVar29;
        uVar16 = uVar43 ^ uVar34;
        uVar39 = uVar38 + uVar39;
        uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar36 = uVar39 ^ uVar27;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar37 = uVar8 + uVar37 + uVar30;
        uVar44 = uVar17 + uVar44 + uVar29;
        uVar11 = uVar16 + uVar11 + uVar34;
        uVar31 = uVar36 + uVar31 + uVar27;
        uVar5 = uVar37 ^ uVar5;
        uVar6 = uVar44 ^ uVar6;
        uVar7 = uVar11 ^ uVar7;
        uVar34 = uVar5 >> 0x18 | uVar5 << 8;
        uVar38 = uVar31 ^ uVar38;
        uVar29 = uVar6 >> 0x18 | uVar6 << 8;
        uVar27 = uVar7 >> 0x18 | uVar7 << 8;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar41 = uVar34 + uVar41;
        uVar12 = uVar29 + uVar12;
        uVar43 = uVar27 + uVar43;
        uVar8 = uVar41 ^ uVar8;
        uVar17 = uVar12 ^ uVar17;
        uVar16 = uVar43 ^ uVar16;
        uVar39 = uVar38 + uVar39;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar36 = uVar39 ^ uVar36;
        uVar30 = uVar8 >> 0x19 | uVar8 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar37 = uVar17 + uVar37;
        uVar44 = uVar16 + uVar44;
        uVar11 = uVar36 + uVar11;
        uVar31 = uVar31 + uVar30;
        uVar38 = uVar38 ^ uVar37;
        uVar34 = uVar44 ^ uVar34;
        uVar29 = uVar11 ^ uVar29;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar27 = uVar31 ^ uVar27;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar43 = uVar38 + uVar43;
        uVar39 = uVar34 + uVar39;
        uVar41 = uVar29 + uVar41;
        uVar17 = uVar43 ^ uVar17;
        uVar16 = uVar39 ^ uVar16;
        uVar12 = uVar27 + uVar12;
        uVar36 = uVar41 ^ uVar36;
        uVar5 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar30 = uVar12 ^ uVar30;
        uVar7 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar37 = uVar5 + uVar37;
        uVar44 = uVar6 + uVar44;
        uVar11 = uVar7 + uVar11;
        uVar31 = uVar30 + uVar31;
        uVar38 = uVar37 ^ uVar38;
        uVar34 = uVar44 ^ uVar34;
        uVar29 = uVar11 ^ uVar29;
        uVar38 = uVar38 >> 0x18 | uVar38 << 8;
        uVar27 = uVar31 ^ uVar27;
        uVar36 = uVar34 >> 0x18 | uVar34 << 8;
        uVar17 = uVar29 >> 0x18 | uVar29 << 8;
        uVar16 = uVar27 >> 0x18 | uVar27 << 8;
        uVar43 = uVar38 + uVar43;
        uVar39 = uVar36 + uVar39;
        uVar41 = uVar17 + uVar41;
        uVar5 = uVar43 ^ uVar5;
        uVar6 = uVar39 ^ uVar6;
        uVar12 = uVar16 + uVar12;
        uVar7 = uVar41 ^ uVar7;
        uVar34 = uVar6 >> 0x19 | uVar6 << 7;
        uVar30 = uVar12 ^ uVar30;
        uVar29 = uVar5 >> 0x19 | uVar5 << 7;
        uVar27 = uVar7 >> 0x19 | uVar7 << 7;
        uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      } while (iVar32 != 0);
      iVar32 = uVar34 + 0x1238e50e;
      uVar48 = (undefined1)iVar32;
      uVar49 = (undefined1)((uint)iVar32 >> 8);
      uVar50 = (undefined1)((uint)iVar32 >> 0x10);
      uVar51 = (undefined1)((uint)iVar32 >> 0x18);
      iVar1 = uVar29 + 0x4bee3988;
      auVar53[4] = uVar48;
      auVar53._0_4_ = iVar32;
      auVar53[5] = uVar49;
      auVar53[6] = uVar50;
      auVar53[7] = uVar51;
      auVar53[8] = uVar48;
      auVar53[9] = uVar49;
      auVar53[10] = uVar50;
      auVar53[0xb] = uVar51;
      auVar53[0xc] = uVar48;
      auVar53[0xd] = uVar49;
      auVar53[0xe] = uVar50;
      auVar53[0xf] = uVar51;
      auVar53 = NEON_ushl(auVar53,ZEXT816(0xffffffe8fffffff0),4);
      iVar2 = uVar44 + 0x3320646e;
      iVar3 = uVar31 + 0x6b206574;
      local_2d0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                           CONCAT16((char)((uint)iVar2 >> 0x10),
                                    CONCAT15((char)((uint)iVar2 >> 8),
                                             CONCAT14((char)iVar2,uVar37 + 0x61707865)))) ^
                  0x5c77aa8bd059b24f;
      uVar10 = CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar11 + 0x79622d32));
      uStack_2c8 = uVar10 ^ 0xfa58839485e6;
      uStack_2c2 = (ushort)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                     CONCAT16((char)((uint)iVar3 >> 0x10),uVar10)) >> 0x30) ^ 0xf5cf
      ;
      uVar10 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar30 + 0xbbe22926));
      local_2c0 = uVar10 ^ 0x6d7e3d4a3893;
      uStack_2ba = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),uVar10)) >> 0x30) ^ 0xcbcb
      ;
      local_2b4 = (char)uVar27 - 0x17U ^ 0x42;
      local_2b8 = CONCAT13(auVar53[4],CONCAT12(auVar53[0],(short)iVar32)) ^ 0x27144aba;
      sVar14 = strlen((char *)&local_2d0);
      if (sVar14 < 0xfffffffffffffff8) {
        if (sVar14 < 0x17) {
          pvVar42 = (void *)((ulong)&local_310 | 1);
          local_310 = CONCAT71(local_310._1_7_,(char)((int)sVar14 << 1));
          if (sVar14 != 0) goto LAB_00540504;
        }
        else {
          uVar13 = 0x19;
          if ((sVar14 | 7) != 0x17) {
            uVar13 = (sVar14 | 7) + 1;
          }
                    /* try { // try from 005404dc to 005404e3 has its CatchHandler @ 00540a5c */
          pvVar42 = (void *)FUN_00860984(uVar13);
          local_310 = uVar13 | 1;
          uStack_308 = sVar14;
          local_300 = pvVar42;
LAB_00540504:
          memcpy(pvVar42,&local_2d0,sVar14);
        }
        *(undefined1 *)((long)pvVar42 + sVar14) = 0;
        goto LAB_00540530;
      }
      if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_00540aec;
                    /* try { // try from 00540a04 to 00540a0b has its CatchHandler @ 00540a5c */
      FUN_001f3b50(&local_310);
LAB_00540a0c:
      puVar15 = &local_368;
LAB_00540a10:
      if (*(long *)(lVar9 + 0x28) == local_78) {
                    /* try { // try from 00540a24 to 00540a27 has its CatchHandler @ 00540ab4 */
        uVar40 = FUN_001f3b50(puVar15);
                    /* catch() { ... } // from try @ 00540948 with catch @ 00540a28 */
        if ((local_368 & 1) != 0) {
          free(local_358);
        }
        if ((local_338 & 1) != 0) {
          free(local_328);
        }
        if (*(long *)(lVar9 + 0x28) == local_78) {
          FUN_0085cbfc(uVar40);
        }
      }
      goto LAB_00540aec;
    }
    if ((local_338 & 1) == 0) {
      uStack_308 = uStack_330;
      local_310 = local_338;
      local_300 = local_328;
    }
    else {
                    /* try { // try from 005403ec to 00540423 has its CatchHandler @ 00540a5c */
      FUN_0024a7cc(&local_310,local_328);
    }
LAB_00540530:
    uVar43 = 0x79622d32;
    uVar41 = 0;
    uVar44 = 0xe3;
    uVar12 = 0x27a06b4b;
    uStack_88 = 0;
    uVar37 = 0x3878c908;
    iVar32 = 10;
    uVar39 = 0x6b206574;
    do {
      uVar41 = uVar41 ^ uVar47 + uVar25;
      uVar12 = uVar12 ^ uVar43 + uVar35;
      uVar37 = uVar37 ^ uVar46 + uVar20;
      uVar11 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar44 = uVar44 ^ uVar39 + uVar23;
      uVar36 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar31 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar19 = uVar11 + uVar19;
      iVar32 = iVar32 + -1;
      uVar22 = uVar36 + uVar22;
      uVar33 = uVar31 + uVar33;
      uVar41 = uVar19 ^ uVar25;
      uVar12 = uVar22 ^ uVar35;
      uVar45 = uVar44 + uVar45;
      uVar37 = uVar33 ^ uVar20;
      uVar17 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar41 = uVar45 ^ uVar23;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar47 = uVar17 + uVar47 + uVar25;
      uVar46 = uVar37 + uVar46 + uVar20;
      uVar43 = uVar12 + uVar43 + uVar35;
      uVar39 = uVar41 + uVar39 + uVar23;
      uVar11 = uVar47 ^ uVar11;
      uVar31 = uVar46 ^ uVar31;
      uVar36 = uVar43 ^ uVar36;
      uVar20 = uVar11 >> 0x18 | uVar11 << 8;
      uVar44 = uVar39 ^ uVar44;
      uVar35 = uVar31 >> 0x18 | uVar31 << 8;
      uVar25 = uVar36 >> 0x18 | uVar36 << 8;
      uVar23 = uVar44 >> 0x18 | uVar44 << 8;
      uVar19 = uVar20 + uVar19;
      uVar33 = uVar35 + uVar33;
      uVar22 = uVar25 + uVar22;
      uVar17 = uVar19 ^ uVar17;
      uVar45 = uVar23 + uVar45;
      uVar37 = uVar33 ^ uVar37;
      uVar12 = uVar22 ^ uVar12;
      uVar41 = uVar45 ^ uVar41;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar12 = uVar12 >> 0x19 | uVar12 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar44 = uVar17 >> 0x19 | uVar17 << 7;
      uVar47 = uVar37 + uVar47;
      uVar46 = uVar12 + uVar46;
      uVar43 = uVar41 + uVar43;
      uVar39 = uVar39 + uVar44;
      uVar23 = uVar23 ^ uVar47;
      uVar20 = uVar46 ^ uVar20;
      uVar35 = uVar43 ^ uVar35;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar25 = uVar39 ^ uVar25;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar22 = uVar23 + uVar22;
      uVar45 = uVar20 + uVar45;
      uVar19 = uVar35 + uVar19;
      uVar37 = uVar22 ^ uVar37;
      uVar12 = uVar45 ^ uVar12;
      uVar41 = uVar19 ^ uVar41;
      uVar33 = uVar25 + uVar33;
      uVar11 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar44 = uVar33 ^ uVar44;
      uVar31 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar36 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar17 = uVar44 >> 0x14 | uVar44 << 0xc;
      uVar47 = uVar11 + uVar47;
      uVar46 = uVar31 + uVar46;
      uVar43 = uVar36 + uVar43;
      uVar39 = uVar17 + uVar39;
      uVar23 = uVar47 ^ uVar23;
      uVar20 = uVar46 ^ uVar20;
      uVar35 = uVar43 ^ uVar35;
      uVar44 = uVar23 >> 0x18 | uVar23 << 8;
      uVar25 = uVar39 ^ uVar25;
      uVar41 = uVar20 >> 0x18 | uVar20 << 8;
      uVar37 = uVar35 >> 0x18 | uVar35 << 8;
      uVar12 = uVar25 >> 0x18 | uVar25 << 8;
      uVar22 = uVar44 + uVar22;
      uVar45 = uVar41 + uVar45;
      uVar19 = uVar37 + uVar19;
      uVar11 = uVar22 ^ uVar11;
      uVar33 = uVar12 + uVar33;
      uVar31 = uVar45 ^ uVar31;
      uVar36 = uVar19 ^ uVar36;
      uVar20 = uVar11 >> 0x19 | uVar11 << 7;
      uVar17 = uVar33 ^ uVar17;
      uVar35 = uVar31 >> 0x19 | uVar31 << 7;
      uVar23 = uVar36 >> 0x19 | uVar36 << 7;
      uVar25 = uVar17 >> 0x19 | uVar17 << 7;
    } while (iVar32 != 0);
    iVar32 = uVar46 + 0x3320646e;
    iVar1 = uVar39 + 0x6b206574;
    iVar2 = uVar20 + 0x4bee3988;
    bStack_98 = (byte)(uVar43 + 0x79622d32) ^ 0x76;
    uStack_97 = (uint7)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar43 + 0x79622d32)))) >> 8
                       ) ^ 0xdede13a032afb9;
    local_90 = (byte)(uVar25 + 0xbbe22926) ^ 0x28;
    uStack_8f = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar25 + 0xbbe22926)))) >> 8
                       ) ^ 0xf6a66f4cd34a9d;
    local_a0 = CONCAT17((char)((uint)iVar32 >> 0x18),
                        CONCAT16((char)((uint)iVar32 >> 0x10),
                                 CONCAT15((char)((uint)iVar32 >> 8),
                                          CONCAT14((char)iVar32,uVar47 + 0x61707865)))) ^
               0x2b0777a12bc6bab8;
    __n = strlen((char *)&local_a0);
    uVar13 = local_310;
    sVar14 = local_310 >> 1 & 0x7f;
    if ((local_310 & 1) != 0) {
      sVar14 = uStack_308;
    }
    uVar21 = sVar14 + __n;
    if (0xfffffffffffffff7 < uVar21) {
      if (*(long *)(lVar9 + 0x28) != local_78) goto LAB_00540aec;
                    /* try { // try from 005409e0 to 005409e7 has its CatchHandler @ 00540a94 */
      FUN_001f3b50(&local_2f0);
      goto LAB_005409e8;
    }
    if (uVar21 < 0x17) {
      uStack_2e8 = 0;
      local_2e0 = (void *)0x0;
      local_2f0 = (ulong)(byte)((int)uVar21 << 1);
      pvVar42 = (void *)((long)&local_2f0 + 1);
    }
    else {
      uVar28 = 0x19;
      if ((uVar21 | 7) != 0x17) {
        uVar28 = (uVar21 | 7) + 1;
      }
                    /* try { // try from 00540870 to 00540877 has its CatchHandler @ 00540a94 */
      pvVar42 = (void *)FUN_00860984(uVar28);
      local_2f0 = uVar28 | 1;
      uStack_2e8 = uVar21;
      local_2e0 = pvVar42;
    }
    if (__n != 0) {
      memcpy(pvVar42,&local_a0,__n);
    }
    if (sVar14 != 0) {
      __src = local_300;
      if ((uVar13 & 1) == 0) {
        __src = (void *)((long)&local_310 + 1);
      }
      memmove((void *)((long)pvVar42 + __n),__src,sVar14);
    }
    *(undefined1 *)((long)((long)pvVar42 + __n) + sVar14) = 0;
    if ((uVar13 & 1) != 0) {
      free(local_300);
    }
    local_300 = local_2e0;
    local_310 = local_2f0;
    uVar13 = local_320 & 0xffffffff;
    uVar21 = (ulong)local_320._4_4_;
    if (uVar13 < (ulong)((*(long *)(param_1 + 0x380) - *(long *)(param_1 + 0x378) >> 3) *
                        0x6db6db6db6db6db7)) {
      if (local_320._4_4_ == 0xffffffff) {
        lVar18 = 0;
        uVar21 = 0xffffffff;
      }
      else {
        lVar18 = *(long *)(*(long *)(param_1 + 0x378) + uVar13 * 0x38 + 0x10) + uVar21 * 4;
      }
    }
    else {
      lVar18 = 0;
    }
    local_2e0 = (void *)0x0;
    local_2f0 = 0;
    uStack_308 = uStack_2e8;
    uStack_2e8 = 0;
                    /* try { // try from 005408d0 to 005408db has its CatchHandler @ 00540a60 */
    FUN_0053085c(param_1,&local_310,lVar18,uVar13,uVar21);
    if ((local_310 & 1) != 0) {
      free(local_300);
    }
    if ((local_2f0 & 1) != 0) {
      pvVar42 = local_2e0;
      goto LAB_00540974;
    }
LAB_0054097c:
    uVar40 = 0;
  }
  if ((local_338 & 1) != 0) {
    free(local_328);
  }
  if (*(long *)(lVar9 + 0x28) == local_78) {
    return uVar40;
  }
LAB_00540aec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

