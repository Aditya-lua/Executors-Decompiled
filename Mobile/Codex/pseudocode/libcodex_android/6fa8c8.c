// function: FUN_006fa8c8
// address: 0x6fa8c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006fa8c8(undefined8 *param_1,long *param_2,byte *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 *puVar16;
  uint6 uVar17;
  uint3 uVar18;
  uint uVar19;
  size_t sVar20;
  size_t __n;
  undefined1 (*pauVar21) [16];
  ulong *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 uVar25;
  uint uVar26;
  int iVar27;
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
  byte *pbVar38;
  int iVar39;
  long *plVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  bool bVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  void *pvVar53;
  void *pvVar54;
  byte *pbVar55;
  byte *pbVar56;
  uint uVar57;
  uint uVar58;
  long lVar59;
  uint uVar60;
  long lVar61;
  ulong uVar62;
  uint uVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined8 uVar84;
  undefined8 uVar85;
  byte bVar86;
  byte local_5a8;
  undefined1 auStack_5a7 [7];
  ulong local_5a0;
  undefined1 *local_598;
  undefined8 local_590;
  ulong local_588;
  void *local_580;
  ulong local_578;
  size_t local_570;
  void *local_568;
  ulong local_560;
  size_t local_558;
  void *local_550;
  byte local_548 [16];
  void *local_538;
  byte local_530 [16];
  void *local_520;
  byte local_518 [16];
  void *local_508;
  undefined8 local_500;
  byte *pbStack_4f8;
  void *local_4f0;
  byte *local_4e8;
  byte *local_4e0;
  undefined8 local_4d8;
  undefined4 local_4d0;
  int local_4cc;
  byte local_4c8;
  long *local_4c0;
  long *local_4b8;
  ulong local_4b0;
  ulong uStack_4a8;
  void *local_4a0;
  byte local_490;
  undefined1 uStack_48f;
  undefined6 uStack_48e;
  void *pvStack_488;
  void *local_480;
  void *local_478;
  void *local_470;
  undefined8 local_450;
  ulong uStack_448;
  void *local_440;
  void *local_438;
  byte local_430;
  undefined8 local_420;
  undefined8 local_418;
  undefined2 local_410;
  long local_408;
  undefined1 local_400;
  undefined1 local_3f8 [8];
  byte local_3f0;
  void *local_3e0;
  char local_3c8;
  uint local_3c0;
  byte local_3bc;
  byte local_3bb;
  undefined1 uStack_3ba;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  int local_378;
  int iStack_374;
  undefined8 local_370;
  ulong uStack_368;
  undefined8 uStack_360;
  ulong local_358;
  ulong uStack_350;
  void *pvStack_348;
  undefined2 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  undefined2 local_2ec;
  undefined4 local_2e8;
  undefined2 local_2e4;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  ulong local_2c0;
  ushort local_2b8;
  ulong local_2b0;
  ulong uStack_2a8;
  ulong local_2a0;
  undefined8 uStack_298;
  ulong uStack_290;
  ulong uStack_288;
  undefined1 local_280;
  ulong local_270;
  ulong uStack_268;
  ulong uStack_260;
  ulong uStack_258;
  ulong local_250;
  byte bStack_248;
  uint7 uStack_247;
  byte local_240;
  uint7 uStack_23f;
  undefined1 uStack_238;
  ulong local_230;
  ulong uStack_228;
  ulong local_220;
  undefined8 uStack_218;
  ulong local_210;
  ulong uStack_208;
  undefined1 local_200;
  ulong local_1f0;
  undefined8 uStack_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  undefined8 uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong local_190;
  ulong uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined7 local_170 [5];
  undefined7 uStack_148;
  undefined1 uStack_141;
  undefined7 uStack_140;
  ulong local_130;
  undefined8 uStack_128;
  ulong uStack_120;
  undefined8 uStack_118;
  ulong local_110;
  uint3 uStack_108;
  uint5 uStack_105;
  uint3 uStack_100;
  uint5 uStack_fd;
  byte local_f8;
  byte local_f7;
  undefined1 uStack_f6;
  ulong local_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  undefined2 uStack_d8;
  undefined6 local_d6;
  ushort uStack_d0;
  uint6 uStack_ce;
  byte bStack_c8;
  undefined1 uStack_c7;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  uint6 uStack_98;
  ushort uStack_92;
  uint uStack_90;
  byte bStack_8c;
  undefined1 uStack_8b;
  long local_88;
  
  lVar13 = tpidr_el0;
  local_88 = *(long *)(lVar13 + 0x28);
  uVar35 = 0;
  uVar63 = 0xbbe22926;
  uVar60 = 0x4bee3988;
  uVar33 = 0x1238e50e;
  uVar52 = 0x93ad20e9;
  uVar29 = 0xc25665ba;
  uVar30 = 0x7b03ee4a;
  uVar58 = 0x754a8186;
  uVar57 = 0xf4dac623;
  uVar49 = 9;
  uVar26 = 0x930fe484;
  uVar28 = 0xd8957a0e;
  iVar39 = 10;
  uVar51 = 0x61707865;
  uVar34 = 0x3320646e;
  uVar47 = 0x79622d32;
  uVar42 = 0x6b206574;
  uVar41 = uVar30;
  uVar43 = uVar52;
  uVar19 = uVar60;
  uVar44 = uVar33;
  uVar37 = uVar29;
  uVar36 = uVar58;
  uVar48 = uVar57;
  uVar32 = uVar63;
  do {
    uVar35 = uVar35 ^ uVar51 + uVar32;
    uVar26 = uVar26 ^ uVar47 + uVar44;
    uVar28 = uVar28 ^ uVar34 + uVar19;
    uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar49 = uVar49 ^ uVar42 + uVar43;
    uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar37 = uVar31 + uVar37;
    iVar39 = iVar39 + -1;
    uVar36 = uVar50 + uVar36;
    uVar41 = uVar9 + uVar41;
    uVar35 = uVar37 ^ uVar32;
    uVar26 = uVar36 ^ uVar44;
    uVar48 = uVar49 + uVar48;
    uVar28 = uVar41 ^ uVar19;
    uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar35 = uVar48 ^ uVar43;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar51 = uVar10 + uVar51 + uVar32;
    uVar47 = uVar26 + uVar47 + uVar44;
    uVar34 = uVar28 + uVar34 + uVar19;
    uVar42 = uVar35 + uVar42 + uVar43;
    uVar31 = uVar51 ^ uVar31;
    uVar50 = uVar47 ^ uVar50;
    uVar9 = uVar34 ^ uVar9;
    uVar19 = uVar31 >> 0x18 | uVar31 << 8;
    uVar49 = uVar42 ^ uVar49;
    uVar43 = uVar50 >> 0x18 | uVar50 << 8;
    uVar44 = uVar9 >> 0x18 | uVar9 << 8;
    uVar49 = uVar49 >> 0x18 | uVar49 << 8;
    uVar37 = uVar19 + uVar37;
    uVar36 = uVar43 + uVar36;
    uVar41 = uVar44 + uVar41;
    uVar10 = uVar37 ^ uVar10;
    uVar26 = uVar36 ^ uVar26;
    uVar48 = uVar49 + uVar48;
    uVar28 = uVar41 ^ uVar28;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar35 = uVar48 ^ uVar35;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar32 = uVar10 >> 0x19 | uVar10 << 7;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar34 = uVar26 + uVar34;
    uVar51 = uVar28 + uVar51;
    uVar47 = uVar35 + uVar47;
    uVar42 = uVar42 + uVar32;
    uVar19 = uVar34 ^ uVar19;
    uVar49 = uVar49 ^ uVar51;
    uVar44 = uVar47 ^ uVar44;
    uVar43 = uVar42 ^ uVar43;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar48 = uVar19 + uVar48;
    uVar36 = uVar49 + uVar36;
    uVar37 = uVar44 + uVar37;
    uVar26 = uVar48 ^ uVar26;
    uVar41 = uVar43 + uVar41;
    uVar28 = uVar36 ^ uVar28;
    uVar35 = uVar37 ^ uVar35;
    uVar32 = uVar41 ^ uVar32;
    uVar31 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar50 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar51 = uVar31 + uVar51;
    uVar34 = uVar50 + uVar34;
    uVar47 = uVar9 + uVar47;
    uVar42 = uVar32 + uVar42;
    uVar49 = uVar51 ^ uVar49;
    uVar19 = uVar34 ^ uVar19;
    uVar44 = uVar47 ^ uVar44;
    uVar43 = uVar42 ^ uVar43;
    uVar49 = uVar49 >> 0x18 | uVar49 << 8;
    uVar35 = uVar19 >> 0x18 | uVar19 << 8;
    uVar28 = uVar44 >> 0x18 | uVar44 << 8;
    uVar26 = uVar43 >> 0x18 | uVar43 << 8;
    uVar36 = uVar49 + uVar36;
    uVar48 = uVar35 + uVar48;
    uVar37 = uVar28 + uVar37;
    uVar41 = uVar26 + uVar41;
    uVar31 = uVar36 ^ uVar31;
    uVar50 = uVar48 ^ uVar50;
    uVar9 = uVar37 ^ uVar9;
    uVar32 = uVar41 ^ uVar32;
    uVar19 = uVar31 >> 0x19 | uVar31 << 7;
    uVar44 = uVar50 >> 0x19 | uVar50 << 7;
    uVar43 = uVar9 >> 0x19 | uVar9 << 7;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
  } while (iVar39 != 0);
  iVar39 = uVar34 + 0x3320646e;
  iVar27 = uVar19 + 0x4bee3988;
  iVar1 = uVar37 + 0xc25665ba;
  auVar81._4_4_ = iVar1;
  auVar81._0_4_ = iVar1;
  auVar81._8_4_ = iVar1;
  auVar81._12_4_ = iVar1;
  iVar2 = uVar47 + 0x79622d32;
  auVar81 = NEON_ushl(auVar81,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar42 + 0x6b206574;
  iVar4 = uVar43 + 0x93ad20e9;
  auVar82._0_8_ =
       CONCAT17((char)((uint)iVar39 >> 0x18),
                CONCAT16((char)((uint)iVar39 >> 0x10),
                         CONCAT15((char)((uint)iVar39 >> 8),
                                  CONCAT14((char)iVar39,uVar51 + 0x61707865)))) ^ 0x2d8b4d71f08da4a7
  ;
  auVar82[8] = (byte)iVar2 ^ 0xd;
  auVar82[9] = (byte)((uint)iVar2 >> 8) ^ 0xf0;
  auVar82[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xb5;
  auVar82[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0xdb;
  auVar82[0xc] = (byte)iVar3 ^ 0x84;
  auVar82[0xd] = (byte)((uint)iVar3 >> 8) ^ 0xc6;
  auVar82[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0x15;
  auVar82[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0x31;
  uStack_1e8 = auVar82._8_8_;
  uStack_1d8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar44 + 0x1238e50e)))) ^
               0x8bdc51aeb51e0586;
  local_1e0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                       CONCAT16((char)((uint)iVar27 >> 0x10),
                                CONCAT15((char)((uint)iVar27 >> 8),
                                         CONCAT14((char)iVar27,uVar32 + 0xbbe22926)))) ^
              0xd16ef5fd96654e35;
  local_1d0 = (ulong)(CONCAT34((int3)uVar41 + 0x3ee4a,
                               CONCAT13(auVar81[4],CONCAT12(auVar81[0],(short)iVar1))) ^
                     0xc6f27e00000000) ^ 0x60651fd8;
  local_1f0 = auVar82._0_8_;
  if ((*(byte *)(*param_2 + 200) & 1) == 0) {
    FUN_006fa78c(&local_478,param_2[0x11]);
    if (*(char *)(param_2[2] + 1) != '\0') {
      lVar61 = 0;
      lVar59 = 0;
      uVar62 = 0;
      do {
        pauVar21 = (undefined1 (*) [16])(param_2[0x36] + lVar59);
        if (((*pauVar21)[0] & 1) == 0) {
          local_480 = *(void **)pauVar21[1];
          auVar82 = *pauVar21;
          pvStack_488 = auVar82._8_8_;
          local_490 = auVar82[0];
          uStack_48f = auVar82[1];
          uStack_48e = auVar82._2_6_;
          puVar22 = (ulong *)(param_2[0x36] + lVar59);
          if ((*puVar22 & 1) != 0) goto LAB_006fb79c;
LAB_006fb768:
          local_4a0 = (void *)puVar22[2];
          local_4b0 = *puVar22;
          uStack_4a8 = puVar22[1];
        }
        else {
                    /* try { // try from 006fb780 to 006fb787 has its CatchHandler @ 006fe858 */
          FUN_0024a7cc(&local_490,*(undefined8 *)pauVar21[1],*(undefined8 *)(*pauVar21 + 8));
          puVar22 = (ulong *)(param_2[0x36] + lVar59);
          if ((*puVar22 & 1) == 0) goto LAB_006fb768;
LAB_006fb79c:
                    /* try { // try from 006fb7a0 to 006fb7a7 has its CatchHandler @ 006fe860 */
          FUN_0024a7cc(&local_4b0,puVar22[2],puVar22[1]);
        }
        local_340 = 0;
        local_2f8 = 0xffffffff;
        local_2f0 = 0xffffffff;
        uStack_368 = 0;
        local_370 = 0;
        uStack_360 = 0;
        uStack_330 = 0;
        local_338 = 0;
        uStack_320 = 0;
        local_328 = 0;
        uStack_310 = 0;
        local_318 = 0;
        uStack_300 = 0;
        local_308 = 0;
        pvStack_348 = local_4a0;
        uStack_350 = uStack_4a8;
        local_358 = local_4b0;
        uStack_3a8 = CONCAT62(uStack_48e,CONCAT11(uStack_48f,local_490));
        local_398 = local_480;
        local_390 = (void *)0x0;
        local_2ec = 0;
        local_2e8 = 0xffffffff;
        local_2e4 = 0xff;
        uVar45 = local_4b0 >> 1 & 0x7f;
        if ((local_4b0 & 1) != 0) {
          uVar45 = uStack_4a8;
        }
        local_2d8 = 0;
        uStack_2d0 = 0;
        local_2e0 = 0;
        local_378 = 100;
        local_3b0 = CONCAT44(local_3b0._4_4_,5);
        local_388 = (void *)0x0;
        local_380 = (void *)0x0;
        uStack_3a0 = pvStack_488;
        local_490 = 0;
        uStack_48f = 0;
        local_4b0 = local_4b0 & 0xffffffffffff0000;
        iStack_374 = CONCAT22(iStack_374._2_2_,1);
        if (uVar45 != 0) {
                    /* try { // try from 006fb838 to 006fb843 has its CatchHandler @ 006fe868 */
          uStack_368 = FUN_002edbfc(&local_370,&local_358);
        }
        FUN_005db5b4((long)local_478 + lVar61,&local_3b0);
        FUN_00526810(&local_3b0);
        if ((local_4b0 & 1) != 0) {
          free(local_4a0);
        }
        if ((local_490 & 1) != 0) {
          free(local_480);
        }
        uVar62 = uVar62 + 1;
        lVar59 = lVar59 + 0x18;
        lVar61 = lVar61 + 0xe8;
      } while (uVar62 < *(byte *)(param_2[2] + 1));
    }
    local_4e8 = (byte *)0x0;
    local_4e0 = (byte *)0x0;
    local_4d0 = *(undefined4 *)(param_2[3] + 0x10);
    lVar59 = *(long *)(param_2[3] + 0x60);
    local_4cc = param_4 + 1;
    local_4d8 = 0;
    local_4c8 = 0;
                    /* try { // try from 006fb8bc to 006fb8c7 has its CatchHandler @ 006fe814 */
    local_4b8 = (long *)FUN_00860984(0x30);
    local_4b8[2] = 0;
    local_4c0 = local_4b8 + 3;
    *local_4c0 = lVar59;
    lVar59 = *param_2;
    local_4b8[4] = 0;
    *local_4b8 = (long)&PTR_LAB_0086fc00;
    local_4b8[1] = 0;
    *(undefined1 *)(local_4b8 + 5) = 0;
    local_3f8[0] = 0;
    local_3c8 = '\0';
    plVar40 = *(long **)(lVar59 + 0x10);
    local_400 = *(undefined1 *)(lVar59 + 0xc9);
    lVar59 = plVar40[1];
    lVar61 = lVar59 - *plVar40;
    local_408 = (lVar61 >> 4) * -0x5555555555555555;
    if (lVar61 != 0) {
                    /* try { // try from 006fb940 to 006fb94b has its CatchHandler @ 006fe7f0 */
      FUN_00655c70(local_3f8,lVar59 + -0x30);
    }
    if (*(char *)((long)param_2 + 0x59c) == '\x01') {
      lVar59 = *param_2;
LAB_006fb9e8:
      pbVar38 = local_4e8;
      if ((*(byte *)(lVar59 + 200) & 1) != 0) goto LAB_006fc604;
      if (local_4e0 != local_4e8) {
        pbVar56 = local_4e0;
        do {
          pbVar55 = pbVar56 + -0x18;
          if ((*pbVar55 & 1) != 0) {
            free(*(void **)(pbVar56 + -8));
          }
          pbVar56 = pbVar55;
        } while (pbVar55 != pbVar38);
        lVar59 = *param_2;
        local_4e0 = pbVar38;
      }
      local_4c8 = 0;
      local_4c0[1] = 0;
      *(undefined1 *)(local_4c0 + 2) = 0;
                    /* try { // try from 006fba48 to 006fba53 has its CatchHandler @ 006fe824 */
      FUN_0063c0c0(lVar59,&local_408);
      local_500 = (byte *)0x0;
      pbStack_4f8 = (byte *)0x0;
      local_4f0 = (void *)0x0;
                    /* try { // try from 006fba78 to 006fba7f has its CatchHandler @ 006fe7dc */
      FUN_003db968(&local_500,param_2[0x36],param_2[0x37],
                   (param_2[0x37] - param_2[0x36] >> 3) * -0x5555555555555555);
                    /* try { // try from 006fba80 to 006fbe9f has its CatchHandler @ 006fe804 */
      uVar62 = FUN_0078e5a4(param_2,&local_4e8);
      if ((uVar62 & 1) != 0) {
        lVar59 = *param_2;
        uVar35 = 0;
        uVar49 = 6;
        iVar39 = 10;
        uVar51 = 0x61707865;
        uVar34 = 0x3320646e;
        uVar26 = 0x34a9ede9;
        uVar47 = 0x79622d32;
        uVar28 = 0xe62d2b73;
        uVar42 = 0x6b206574;
        uVar41 = uVar30;
        uVar19 = uVar60;
        uVar37 = uVar29;
        uVar48 = uVar58;
        uVar32 = uVar63;
        uVar44 = uVar33;
        uVar43 = uVar52;
        uVar36 = uVar57;
        do {
          uVar35 = uVar35 ^ uVar51 + uVar32;
          uVar26 = uVar26 ^ uVar34 + uVar19;
          uVar28 = uVar28 ^ uVar47 + uVar44;
          uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar49 = uVar49 ^ uVar42 + uVar43;
          uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar37 = uVar31 + uVar37;
          iVar39 = iVar39 + -1;
          uVar41 = uVar50 + uVar41;
          uVar48 = uVar9 + uVar48;
          uVar35 = uVar37 ^ uVar32;
          uVar36 = uVar49 + uVar36;
          uVar26 = uVar41 ^ uVar19;
          uVar28 = uVar48 ^ uVar44;
          uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar35 = uVar36 ^ uVar43;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar51 = uVar10 + uVar51 + uVar32;
          uVar34 = uVar26 + uVar34 + uVar19;
          uVar47 = uVar28 + uVar47 + uVar44;
          uVar42 = uVar35 + uVar42 + uVar43;
          uVar31 = uVar51 ^ uVar31;
          uVar50 = uVar34 ^ uVar50;
          uVar9 = uVar47 ^ uVar9;
          uVar19 = uVar31 >> 0x18 | uVar31 << 8;
          uVar49 = uVar42 ^ uVar49;
          uVar44 = uVar50 >> 0x18 | uVar50 << 8;
          uVar43 = uVar9 >> 0x18 | uVar9 << 8;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar37 = uVar19 + uVar37;
          uVar41 = uVar44 + uVar41;
          uVar48 = uVar43 + uVar48;
          uVar10 = uVar37 ^ uVar10;
          uVar36 = uVar49 + uVar36;
          uVar26 = uVar41 ^ uVar26;
          uVar28 = uVar48 ^ uVar28;
          uVar35 = uVar36 ^ uVar35;
          uVar26 = uVar26 >> 0x19 | uVar26 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar32 = uVar10 >> 0x19 | uVar10 << 7;
          uVar51 = uVar26 + uVar51;
          uVar34 = uVar28 + uVar34;
          uVar47 = uVar35 + uVar47;
          uVar42 = uVar42 + uVar32;
          uVar49 = uVar49 ^ uVar51;
          uVar19 = uVar34 ^ uVar19;
          uVar44 = uVar47 ^ uVar44;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar43 = uVar42 ^ uVar43;
          uVar31 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar19 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar48 = uVar49 + uVar48;
          uVar36 = uVar31 + uVar36;
          uVar37 = uVar19 + uVar37;
          uVar26 = uVar48 ^ uVar26;
          uVar28 = uVar36 ^ uVar28;
          uVar35 = uVar37 ^ uVar35;
          uVar41 = uVar44 + uVar41;
          uVar32 = uVar41 ^ uVar32;
          uVar43 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar50 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar51 = uVar43 + uVar51;
          uVar34 = uVar50 + uVar34;
          uVar47 = uVar9 + uVar47;
          uVar42 = uVar32 + uVar42;
          uVar49 = uVar51 ^ uVar49;
          uVar31 = uVar34 ^ uVar31;
          uVar19 = uVar47 ^ uVar19;
          uVar44 = uVar42 ^ uVar44;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar35 = uVar31 >> 0x18 | uVar31 << 8;
          uVar26 = uVar19 >> 0x18 | uVar19 << 8;
          uVar28 = uVar44 >> 0x18 | uVar44 << 8;
          uVar48 = uVar49 + uVar48;
          uVar36 = uVar35 + uVar36;
          uVar37 = uVar26 + uVar37;
          uVar41 = uVar28 + uVar41;
          uVar43 = uVar48 ^ uVar43;
          uVar50 = uVar36 ^ uVar50;
          uVar9 = uVar37 ^ uVar9;
          uVar32 = uVar41 ^ uVar32;
          uVar19 = uVar43 >> 0x19 | uVar43 << 7;
          uVar44 = uVar50 >> 0x19 | uVar50 << 7;
          uVar43 = uVar9 >> 0x19 | uVar9 << 7;
          uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar28 + 0xe62d2b73;
        uVar77 = (undefined1)iVar39;
        uVar78 = (undefined1)((uint)iVar39 >> 8);
        uVar79 = (undefined1)((uint)iVar39 >> 0x10);
        uVar80 = (undefined1)((uint)iVar39 >> 0x18);
        iVar27 = uVar42 + 0x6b206574;
        iVar1 = uVar34 + 0x3320646e;
        auVar14[4] = uVar77;
        auVar14._0_4_ = iVar39;
        auVar14[5] = uVar78;
        auVar14[6] = uVar79;
        auVar14[7] = uVar80;
        auVar14[8] = uVar77;
        auVar14[9] = uVar78;
        auVar14[10] = uVar79;
        auVar14[0xb] = uVar80;
        auVar14[0xc] = uVar77;
        auVar14[0xd] = uVar78;
        auVar14[0xe] = uVar79;
        auVar14[0xf] = uVar80;
        auVar82 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        iVar2 = uVar36 + 0xf4dac623;
        iVar3 = uVar26 + 0x34a9ede9;
        iVar4 = uVar19 + 0x4bee3988;
        iVar5 = uVar44 + 0x1238e50e;
        iVar6 = uVar43 + 0x93ad20e9;
        local_190 = CONCAT17((char)((uint)iVar3 >> 0x18),
                             CONCAT16((char)((uint)iVar3 >> 0x10),
                                      CONCAT15((char)((uint)iVar3 >> 8),
                                               CONCAT14((char)iVar3,
                                                        CONCAT13((char)(uVar31 >> 0x10),
                                                                 CONCAT12((char)(uVar31 >> 8),
                                                                          CONCAT11((char)uVar31,
                                                                                   (char)(uVar31 >>
                                                                                         0x18)))))))
                            ) ^ 0xfa35ae629a5c15a0;
        iVar3 = uVar41 + 0x7b03ee4a;
        local_1a0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                             CONCAT16((char)((uint)iVar3 >> 0x10),
                                      CONCAT15((char)((uint)iVar3 >> 8),
                                               CONCAT14((char)iVar3,uVar37 + 0xc25665ba)))) ^
                    0xcf257a2caa91e77e;
        uStack_198 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar48 + 0x754a8186)))) ^
                     0x93f9bafc0266174b;
        auVar71._0_8_ =
             CONCAT17((char)((uint)iVar4 >> 0x18),
                      CONCAT16((char)((uint)iVar4 >> 0x10),
                               CONCAT15((char)((uint)iVar4 >> 8),
                                        CONCAT14((char)iVar4,uVar32 + 0xbbe22926)))) ^
             0xd946f64608cca17f;
        auVar71[8] = (byte)iVar5 ^ 0x4e;
        auVar71[9] = (byte)((uint)iVar5 >> 8) ^ 0xe4;
        auVar71[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x19;
        auVar71[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x1e;
        auVar71[0xc] = (byte)iVar6 ^ 0x16;
        auVar71[0xd] = (byte)((uint)iVar6 >> 8) ^ 0xbb;
        auVar71[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0xb6;
        auVar71[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0x32;
        uStack_1b8 = CONCAT17((char)((uint)iVar27 >> 0x18),
                              CONCAT16((char)((uint)iVar27 >> 0x10),
                                       CONCAT15((char)((uint)iVar27 >> 8),
                                                CONCAT14((char)iVar27,uVar47 + 0x79622d32)))) ^
                     0xff75d77393c2c9ca;
        local_1c0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar51 + 0x61707865)))) ^
                    0x6e9800fc2a5714f2;
        uStack_1a8 = auVar71._8_8_;
        uStack_188 = (ulong)(CONCAT34((int3)uVar49 + 6,
                                      CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar39))) ^
                            0x8c00000000) ^ 0x1c6004e5e297c;
        local_1b0 = auVar71._0_8_;
        sVar20 = strlen((char *)&local_1c0);
        if (sVar20 < 0xfffffffffffffff8) {
          if (sVar20 < 0x17) {
            pvVar53 = (void *)((ulong)&local_560 | 1);
            local_560 = CONCAT71(local_560._1_7_,(char)((int)sVar20 << 1));
            if (sVar20 != 0) goto LAB_006fc548;
          }
          else {
            uVar62 = 0x19;
            if ((sVar20 | 7) != 0x17) {
              uVar62 = (sVar20 | 7) + 1;
            }
                    /* try { // try from 006fc528 to 006fc52f has its CatchHandler @ 006fe804 */
            pvVar53 = (void *)FUN_00860984(uVar62);
            local_560 = uVar62 | 1;
            local_558 = sVar20;
            local_550 = pvVar53;
LAB_006fc548:
            memcpy(pvVar53,&local_1c0,sVar20);
          }
          *(undefined1 *)((long)pvVar53 + sVar20) = 0;
                    /* try { // try from 006fc564 to 006fc577 has its CatchHandler @ 006fe79c */
          FUN_005231d8(lVar59,0,&local_560,(int)param_2[4],0xffffffff);
          if ((local_560 & 1) != 0) {
            free(local_550);
          }
          goto LAB_006fc59c;
        }
LAB_006fe4b4:
        if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006fe8c8;
                    /* try { // try from 006fe4c8 to 006fe4cf has its CatchHandler @ 006fe804 */
        FUN_001f3b50(&local_560);
LAB_006fe4d0:
        if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006fe8c8;
                    /* try { // try from 006fe4e4 to 006fe4eb has its CatchHandler @ 006fe784 */
        FUN_001f3b50(&local_450);
LAB_006fe4ec:
        if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006fe8c8;
                    /* try { // try from 006fe500 to 006fe507 has its CatchHandler @ 006fe6c8 */
        FUN_001f3b50(&local_3b0);
LAB_006fe508:
        if (*(long *)(lVar13 + 0x28) == local_88) {
                    /* try { // try from 006fe51c to 006fe523 has its CatchHandler @ 006fe6c4 */
          uVar25 = FUN_001f3b50(&local_590);
                    /* catch() { ... } // from try @ 006fe3e8 with catch @ 006fe524 */
          if ((local_3b0 & 1) != 0) {
            free(uStack_3a0);
          }
          if ((local_430 == 1) && ((uStack_448 & 1) != 0)) {
            free(local_438);
          }
          FUN_002aa7cc(&local_500);
          if ((local_3c8 == '\x01') && ((local_3f0 & 1) != 0)) {
            free(local_3e0);
          }
          FUN_006624fc(&local_4e8);
          FUN_006395cc(&local_478);
          if (*(long *)(lVar13 + 0x28) == local_88) {
            FUN_0085cbfc(uVar25);
          }
        }
        goto LAB_006fe8c8;
      }
      if (param_2 + 0x36 != &local_500) {
        FUN_005f31e0(param_2 + 0x36,local_500,pbStack_4f8,
                     ((long)pbStack_4f8 - (long)local_500 >> 3) * -0x5555555555555555);
      }
      if ((((*(byte *)(*param_2 + 200) & 1) != 0) || ((*(byte *)(local_4c0 + 2) & 1) != 0)) ||
         ((*(byte *)(*param_2 + 0xd8) & 1) != 0)) {
LAB_006fc59c:
        pbVar38 = local_500;
        if (local_500 != (byte *)0x0) {
          if (local_500 != pbStack_4f8) {
            pbVar56 = pbStack_4f8;
            do {
              pbVar55 = pbVar56 + -0x18;
              if ((*pbVar55 & 1) != 0) {
                free(*(void **)(pbVar56 + -8));
              }
              pbVar56 = pbVar55;
            } while (pbVar55 != pbVar38);
          }
          pbStack_4f8 = pbVar38;
          free(local_500);
        }
        lVar59 = *param_2;
        goto LAB_006fc604;
      }
      local_418 = 0;
      local_420 = 0;
      local_410 = 0;
      FUN_006a033c(&local_4e8,&local_420);
      FUN_0063c0c0(*param_2,&local_408);
                    /* try { // try from 006fbea0 to 006fbeab has its CatchHandler @ 006fe590 */
      FUN_006fea6c(&local_450,param_2);
      bVar86 = local_430;
      if (local_430 == 1) {
        lVar59 = *param_2;
        uStack_8b = 0;
        uVar35 = 0;
        uVar49 = 1;
        uVar28 = 0x60a83d5d;
        uVar26 = 0x7eb7129b;
        iVar39 = 10;
        uVar51 = 0x61707865;
        uVar34 = 0x3320646e;
        uVar47 = 0x79622d32;
        uVar42 = 0x6b206574;
        uVar41 = uVar30;
        uVar19 = uVar60;
        uVar48 = uVar58;
        uVar32 = uVar63;
        uVar37 = uVar29;
        uVar44 = uVar33;
        uVar43 = uVar52;
        uVar36 = uVar57;
        do {
          uVar35 = uVar35 ^ uVar51 + uVar32;
          uVar26 = uVar26 ^ uVar34 + uVar19;
          uVar28 = uVar28 ^ uVar47 + uVar44;
          uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar49 = uVar49 ^ uVar42 + uVar43;
          uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar37 = uVar31 + uVar37;
          iVar39 = iVar39 + -1;
          uVar41 = uVar50 + uVar41;
          uVar48 = uVar9 + uVar48;
          uVar35 = uVar37 ^ uVar32;
          uVar26 = uVar41 ^ uVar19;
          uVar36 = uVar49 + uVar36;
          uVar28 = uVar48 ^ uVar44;
          uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar35 = uVar36 ^ uVar43;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar51 = uVar10 + uVar51 + uVar32;
          uVar34 = uVar26 + uVar34 + uVar19;
          uVar47 = uVar28 + uVar47 + uVar44;
          uVar42 = uVar35 + uVar42 + uVar43;
          uVar31 = uVar51 ^ uVar31;
          uVar50 = uVar34 ^ uVar50;
          uVar9 = uVar47 ^ uVar9;
          uVar19 = uVar31 >> 0x18 | uVar31 << 8;
          uVar49 = uVar42 ^ uVar49;
          uVar44 = uVar50 >> 0x18 | uVar50 << 8;
          uVar43 = uVar9 >> 0x18 | uVar9 << 8;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar37 = uVar19 + uVar37;
          uVar41 = uVar44 + uVar41;
          uVar48 = uVar43 + uVar48;
          uVar10 = uVar37 ^ uVar10;
          uVar26 = uVar41 ^ uVar26;
          uVar36 = uVar49 + uVar36;
          uVar28 = uVar48 ^ uVar28;
          uVar35 = uVar36 ^ uVar35;
          uVar26 = uVar26 >> 0x19 | uVar26 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar32 = uVar10 >> 0x19 | uVar10 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar51 = uVar26 + uVar51;
          uVar34 = uVar28 + uVar34;
          uVar47 = uVar35 + uVar47;
          uVar42 = uVar42 + uVar32;
          uVar49 = uVar49 ^ uVar51;
          uVar19 = uVar34 ^ uVar19;
          uVar44 = uVar47 ^ uVar44;
          uVar43 = uVar42 ^ uVar43;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar31 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar48 = uVar49 + uVar48;
          uVar36 = uVar19 + uVar36;
          uVar37 = uVar31 + uVar37;
          uVar41 = uVar44 + uVar41;
          uVar26 = uVar48 ^ uVar26;
          uVar28 = uVar36 ^ uVar28;
          uVar35 = uVar37 ^ uVar35;
          uVar32 = uVar41 ^ uVar32;
          uVar43 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar50 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar51 = uVar43 + uVar51;
          uVar34 = uVar50 + uVar34;
          uVar47 = uVar9 + uVar47;
          uVar42 = uVar32 + uVar42;
          uVar49 = uVar51 ^ uVar49;
          uVar19 = uVar34 ^ uVar19;
          uVar31 = uVar47 ^ uVar31;
          uVar44 = uVar42 ^ uVar44;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar35 = uVar19 >> 0x18 | uVar19 << 8;
          uVar26 = uVar31 >> 0x18 | uVar31 << 8;
          uVar28 = uVar44 >> 0x18 | uVar44 << 8;
          uVar48 = uVar49 + uVar48;
          uVar36 = uVar35 + uVar36;
          uVar37 = uVar26 + uVar37;
          uVar41 = uVar28 + uVar41;
          uVar43 = uVar48 ^ uVar43;
          uVar50 = uVar36 ^ uVar50;
          uVar9 = uVar37 ^ uVar9;
          uVar32 = uVar41 ^ uVar32;
          uVar19 = uVar43 >> 0x19 | uVar43 << 7;
          uVar44 = uVar50 >> 0x19 | uVar50 << 7;
          uVar43 = uVar9 >> 0x19 | uVar9 << 7;
          uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar39 != 0);
        auVar64._4_4_ = uVar35;
        auVar64._0_4_ = uVar35;
        auVar64._8_4_ = uVar35;
        auVar64._12_4_ = uVar35;
        auVar83._8_8_ = 0xffffffe8fffffff0;
        auVar83._0_8_ = 0xfffffff800000000;
        iVar39 = uVar34 + 0x3320646e;
        iVar27 = uVar47 + 0x79622d32;
        iVar1 = uVar19 + 0x4bee3988;
        auVar82 = NEON_ushl(auVar64,auVar83,4);
        iVar2 = uVar41 + 0x7b03ee4a;
        iVar3 = uVar36 + 0xf4dac623;
        iVar4 = uVar42 + 0x6b206574;
        iVar5 = uVar43 + 0x93ad20e9;
        bStack_8c = (char)(uVar31 >> 0x18) + 0x9bU ^ 200;
        local_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar37 + 0xc25665ba)))) ^
                   0xc6cd54e38f36d7ef;
        uStack_90 = CONCAT13(auVar82[0xc],CONCAT12(auVar82[8],CONCAT11(auVar82[4],auVar82[0]))) ^
                    0xffda2829;
        uVar17 = CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar48 + 0x754a8186));
        uStack_98 = uVar17 ^ 0xcef54e5b0c15;
        uStack_92 = (ushort)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                      CONCAT16((char)((uint)iVar3 >> 0x10),uVar17)) >> 0x30) ^
                    0xdbdd;
        auVar72._0_8_ =
             CONCAT17((char)((uint)iVar39 >> 0x18),
                      CONCAT16((char)((uint)iVar39 >> 0x10),
                               CONCAT15((char)((uint)iVar39 >> 8),
                                        CONCAT14((char)iVar39,uVar51 + 0x61707865)))) ^
             0xa20d18ce8b819838;
        auVar72[8] = (byte)iVar27 ^ 0x65;
        auVar72[9] = (byte)((uint)iVar27 >> 8) ^ 0x52;
        auVar72[10] = (byte)((uint)iVar27 >> 0x10) ^ 0xef;
        auVar72[0xb] = (byte)((uint)iVar27 >> 0x18) ^ 0x4f;
        auVar72[0xc] = (byte)iVar4 ^ 0x20;
        auVar72[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x47;
        auVar72[0xf] = (undefined1)((uint)iVar4 >> 0x18);
        auVar72[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xed;
        uStack_b8 = auVar72._8_8_;
        uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                             CONCAT16((char)((uint)iVar5 >> 0x10),
                                      CONCAT15((char)((uint)iVar5 >> 8),
                                               CONCAT14((char)iVar5,uVar44 + 0x1238e50e)))) ^
                    0x451560fb8a7a56d0;
        uStack_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                             CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar32 + 0xbbe22926)))) ^
                    0xfd878bdddc172558;
                    /* try { // try from 006fc1bc to 006fc1cb has its CatchHandler @ 006fe594 */
        local_c0 = auVar72._0_8_;
        FUN_0081cea8(local_518,&local_c0,&uStack_448);
                    /* try { // try from 006fc1e0 to 006fc1ef has its CatchHandler @ 006fe570 */
        FUN_005231d8(lVar59,2,local_518,(int)param_2[4],local_450 & 0xffffffff);
        if ((local_518[0] & 1) != 0) {
          free(local_508);
        }
        uVar8 = *(undefined4 *)(param_2[3] + 0x10);
        uVar35 = 0;
        uVar26 = 0x30760115;
        uVar28 = 0x13411878;
        iVar39 = 10;
        uVar51 = 0x61707865;
        uVar47 = 0x3320646e;
        uVar34 = 0x79622d32;
        uVar42 = 0x6b206574;
        uVar49 = 10;
        local_200 = 0;
        uVar37 = uVar29;
        uVar41 = uVar30;
        uVar32 = uVar63;
        uVar19 = uVar60;
        uVar44 = uVar33;
        uVar48 = uVar58;
        uVar43 = uVar52;
        uVar36 = uVar57;
        do {
          uVar35 = uVar35 ^ uVar51 + uVar32;
          uVar26 = uVar26 ^ uVar34 + uVar44;
          uVar28 = uVar28 ^ uVar47 + uVar19;
          uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar49 = uVar49 ^ uVar42 + uVar43;
          uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar37 = uVar31 + uVar37;
          iVar39 = iVar39 + -1;
          uVar48 = uVar50 + uVar48;
          uVar41 = uVar9 + uVar41;
          uVar35 = uVar37 ^ uVar32;
          uVar26 = uVar48 ^ uVar44;
          uVar36 = uVar49 + uVar36;
          uVar28 = uVar41 ^ uVar19;
          uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar35 = uVar36 ^ uVar43;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar51 = uVar10 + uVar51 + uVar32;
          uVar34 = uVar26 + uVar34 + uVar44;
          uVar47 = uVar28 + uVar47 + uVar19;
          uVar42 = uVar35 + uVar42 + uVar43;
          uVar31 = uVar51 ^ uVar31;
          uVar50 = uVar34 ^ uVar50;
          uVar9 = uVar47 ^ uVar9;
          uVar19 = uVar31 >> 0x18 | uVar31 << 8;
          uVar49 = uVar42 ^ uVar49;
          uVar43 = uVar50 >> 0x18 | uVar50 << 8;
          uVar44 = uVar9 >> 0x18 | uVar9 << 8;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar37 = uVar19 + uVar37;
          uVar48 = uVar43 + uVar48;
          uVar41 = uVar44 + uVar41;
          uVar10 = uVar37 ^ uVar10;
          uVar26 = uVar48 ^ uVar26;
          uVar36 = uVar49 + uVar36;
          uVar28 = uVar41 ^ uVar28;
          uVar32 = uVar26 >> 0x19 | uVar26 << 7;
          uVar35 = uVar36 ^ uVar35;
          uVar26 = uVar28 >> 0x19 | uVar28 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar28 = uVar10 >> 0x19 | uVar10 << 7;
          uVar51 = uVar26 + uVar51;
          uVar47 = uVar32 + uVar47;
          uVar34 = uVar35 + uVar34;
          uVar42 = uVar42 + uVar28;
          uVar49 = uVar49 ^ uVar51;
          uVar19 = uVar47 ^ uVar19;
          uVar44 = uVar34 ^ uVar44;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar43 = uVar42 ^ uVar43;
          uVar31 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar19 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar48 = uVar49 + uVar48;
          uVar36 = uVar31 + uVar36;
          uVar37 = uVar19 + uVar37;
          uVar26 = uVar48 ^ uVar26;
          uVar32 = uVar36 ^ uVar32;
          uVar35 = uVar37 ^ uVar35;
          uVar41 = uVar44 + uVar41;
          uVar43 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar28 = uVar41 ^ uVar28;
          uVar50 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar51 = uVar43 + uVar51;
          uVar34 = uVar50 + uVar34;
          uVar47 = uVar32 + uVar47;
          uVar42 = uVar9 + uVar42;
          uVar49 = uVar51 ^ uVar49;
          uVar19 = uVar34 ^ uVar19;
          uVar31 = uVar47 ^ uVar31;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar44 = uVar42 ^ uVar44;
          uVar28 = uVar19 >> 0x18 | uVar19 << 8;
          uVar35 = uVar31 >> 0x18 | uVar31 << 8;
          uVar26 = uVar44 >> 0x18 | uVar44 << 8;
          uVar48 = uVar49 + uVar48;
          uVar37 = uVar28 + uVar37;
          uVar36 = uVar35 + uVar36;
          uVar43 = uVar48 ^ uVar43;
          uVar50 = uVar37 ^ uVar50;
          uVar41 = uVar26 + uVar41;
          uVar32 = uVar36 ^ uVar32;
          uVar9 = uVar41 ^ uVar9;
          uVar19 = uVar43 >> 0x19 | uVar43 << 7;
          uVar44 = uVar32 >> 0x19 | uVar32 << 7;
          uVar43 = uVar50 >> 0x19 | uVar50 << 7;
          uVar32 = uVar9 >> 0x19 | uVar9 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar47 + 0x3320646e;
        iVar27 = uVar19 + 0x4bee3988;
        iVar1 = uVar44 + 0x1238e50e;
        iVar2 = uVar42 + 0x6b206574;
        iVar3 = uVar43 + 0x93ad20e9;
        iVar4 = uVar41 + 0x7b03ee4a;
        iVar5 = uVar36 + 0xf4dac623;
        auVar73._0_8_ =
             CONCAT17((char)((uint)iVar27 >> 0x18),
                      CONCAT16((char)((uint)iVar27 >> 0x10),
                               CONCAT15((char)((uint)iVar27 >> 8),
                                        CONCAT14((char)iVar27,uVar32 + 0xbbe22926)))) ^
             0xc6422a695bd23ae4;
        auVar73[8] = (byte)iVar1 ^ 0xa9;
        auVar73[9] = (byte)((uint)iVar1 >> 8) ^ 0x7a;
        auVar73[10] = (byte)((uint)iVar1 >> 0x10) ^ 0xce;
        auVar73[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0x45;
        auVar73[0xc] = (byte)iVar3 ^ 0xd0;
        auVar73[0xd] = (byte)((uint)iVar3 >> 8) ^ 0xbe;
        auVar73[0xe] = (byte)((uint)iVar3 >> 0x10) ^ 0xce;
        auVar73[0xf] = (byte)((uint)iVar3 >> 0x18) ^ 0xfe;
        uStack_228 = CONCAT17((char)((uint)iVar2 >> 0x18),
                              CONCAT16((char)((uint)iVar2 >> 0x10),
                                       CONCAT15((char)((uint)iVar2 >> 8),
                                                CONCAT14((char)iVar2,uVar34 + 0x79622d32)))) ^
                     0x64b874e27584df6;
        local_230 = CONCAT17((char)((uint)iVar39 >> 0x18),
                             CONCAT16((char)((uint)iVar39 >> 0x10),
                                      CONCAT15((char)((uint)iVar39 >> 8),
                                               CONCAT14((char)iVar39,uVar51 + 0x61707865)))) ^
                    0x737be340fda06174;
        uStack_218 = auVar73._8_8_;
        uStack_208 = CONCAT17((char)((uint)iVar5 >> 0x18),
                              CONCAT16((char)((uint)iVar5 >> 0x10),
                                       CONCAT15((char)((uint)iVar5 >> 8),
                                                CONCAT14((char)iVar5,uVar48 + 0x754a8186)))) ^
                     0x82514bb9616a819c;
        local_210 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar37 + 0xc25665ba)))) ^
                    0x320feb52b0fa61f8;
        local_220 = auVar73._0_8_;
        sVar20 = strlen((char *)&local_230);
                    /* try { // try from 006fc4f0 to 006fc507 has its CatchHandler @ 006fe594 */
        FUN_007f2024(param_1,param_3,param_4,uVar8,&local_230,sVar20);
      }
      else {
                    /* try { // try from 006fd9f0 to 006fe09f has its CatchHandler @ 006fe594 */
        uVar62 = FUN_00723590(param_2,&local_4e8);
        lVar59 = *param_2;
        if ((uVar62 & 1) == 0) {
          if ((((*(byte *)(lVar59 + 200) & 1) == 0) && ((*(byte *)(local_4c0 + 2) & 1) == 0)) &&
             ((*(byte *)(lVar59 + 0xd8) & 1) == 0)) {
            uVar35 = 0;
            uStack_c7 = 0;
            uVar49 = 3;
            uVar26 = 0x365fec06;
            uVar28 = 0x1cbd7231;
            iVar39 = 10;
            uVar51 = 0x61707865;
            uVar47 = 0x3320646e;
            uVar34 = 0x79622d32;
            uVar42 = 0x6b206574;
            uVar41 = uVar30;
            uVar19 = uVar60;
            uVar48 = uVar58;
            uVar32 = uVar63;
            uVar37 = uVar29;
            uVar44 = uVar33;
            uVar43 = uVar52;
            uVar36 = uVar57;
            do {
              uVar35 = uVar35 ^ uVar51 + uVar32;
              uVar26 = uVar26 ^ uVar34 + uVar44;
              uVar28 = uVar28 ^ uVar47 + uVar19;
              uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar49 = uVar49 ^ uVar42 + uVar43;
              uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar37 = uVar31 + uVar37;
              iVar39 = iVar39 + -1;
              uVar48 = uVar50 + uVar48;
              uVar41 = uVar9 + uVar41;
              uVar35 = uVar37 ^ uVar32;
              uVar26 = uVar48 ^ uVar44;
              uVar36 = uVar49 + uVar36;
              uVar28 = uVar41 ^ uVar19;
              uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar35 = uVar36 ^ uVar43;
              uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar51 = uVar10 + uVar51 + uVar32;
              uVar34 = uVar26 + uVar34 + uVar44;
              uVar47 = uVar28 + uVar47 + uVar19;
              uVar42 = uVar35 + uVar42 + uVar43;
              uVar31 = uVar51 ^ uVar31;
              uVar50 = uVar34 ^ uVar50;
              uVar9 = uVar47 ^ uVar9;
              uVar19 = uVar31 >> 0x18 | uVar31 << 8;
              uVar49 = uVar42 ^ uVar49;
              uVar43 = uVar50 >> 0x18 | uVar50 << 8;
              uVar44 = uVar9 >> 0x18 | uVar9 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar37 = uVar19 + uVar37;
              uVar48 = uVar43 + uVar48;
              uVar41 = uVar44 + uVar41;
              uVar10 = uVar37 ^ uVar10;
              uVar26 = uVar48 ^ uVar26;
              uVar36 = uVar49 + uVar36;
              uVar28 = uVar41 ^ uVar28;
              uVar32 = uVar26 >> 0x19 | uVar26 << 7;
              uVar35 = uVar36 ^ uVar35;
              uVar26 = uVar28 >> 0x19 | uVar28 << 7;
              uVar35 = uVar35 >> 0x19 | uVar35 << 7;
              uVar28 = uVar10 >> 0x19 | uVar10 << 7;
              uVar51 = uVar26 + uVar51;
              uVar47 = uVar32 + uVar47;
              uVar34 = uVar35 + uVar34;
              uVar42 = uVar42 + uVar28;
              uVar49 = uVar49 ^ uVar51;
              uVar19 = uVar47 ^ uVar19;
              uVar44 = uVar34 ^ uVar44;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar43 = uVar42 ^ uVar43;
              uVar31 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar19 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar48 = uVar49 + uVar48;
              uVar36 = uVar31 + uVar36;
              uVar37 = uVar19 + uVar37;
              uVar26 = uVar48 ^ uVar26;
              uVar32 = uVar36 ^ uVar32;
              uVar35 = uVar37 ^ uVar35;
              uVar41 = uVar44 + uVar41;
              uVar43 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar28 = uVar41 ^ uVar28;
              uVar50 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar9 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar51 = uVar43 + uVar51;
              uVar34 = uVar50 + uVar34;
              uVar47 = uVar32 + uVar47;
              uVar42 = uVar9 + uVar42;
              uVar49 = uVar51 ^ uVar49;
              uVar19 = uVar34 ^ uVar19;
              uVar31 = uVar47 ^ uVar31;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar44 = uVar42 ^ uVar44;
              uVar28 = uVar19 >> 0x18 | uVar19 << 8;
              uVar35 = uVar31 >> 0x18 | uVar31 << 8;
              uVar26 = uVar44 >> 0x18 | uVar44 << 8;
              uVar48 = uVar49 + uVar48;
              uVar37 = uVar28 + uVar37;
              uVar36 = uVar35 + uVar36;
              uVar43 = uVar48 ^ uVar43;
              uVar50 = uVar37 ^ uVar50;
              uVar41 = uVar26 + uVar41;
              uVar32 = uVar36 ^ uVar32;
              uVar9 = uVar41 ^ uVar9;
              uVar19 = uVar43 >> 0x19 | uVar43 << 7;
              uVar44 = uVar32 >> 0x19 | uVar32 << 7;
              uVar43 = uVar50 >> 0x19 | uVar50 << 7;
              uVar32 = uVar9 >> 0x19 | uVar9 << 7;
            } while (iVar39 != 0);
            iVar39 = uVar47 + 0x3320646e;
            iVar27 = uVar19 + 0x4bee3988;
            iVar1 = uVar34 + 0x79622d32;
            iVar2 = uVar44 + 0x1238e50e;
            iVar3 = uVar41 + 0x7b03ee4a;
            iVar4 = uVar42 + 0x6b206574;
            iVar5 = uVar43 + 0x93ad20e9;
            bStack_c8 = (char)uVar48 + 0x86U ^ 0x17;
            auVar69._0_8_ =
                 CONCAT17((char)((uint)iVar39 >> 0x18),
                          CONCAT16((char)((uint)iVar39 >> 0x10),
                                   CONCAT15((char)((uint)iVar39 >> 8),
                                            CONCAT14((char)iVar39,uVar51 + 0x61707865)))) ^
                 0x6f665bc3d4688ec4;
            auVar69[8] = (byte)iVar1 ^ 0xa1;
            auVar69[9] = (byte)((uint)iVar1 >> 8) ^ 0xf7;
            auVar69[10] = (byte)((uint)iVar1 >> 0x10) ^ 0xc9;
            auVar69[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0x12;
            auVar69[0xc] = (byte)iVar4 ^ 0x46;
            auVar69[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xad;
            auVar69[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x5e;
            auVar69[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0xcc;
            uStack_e0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                                 CONCAT16((char)((uint)iVar27 >> 0x10),
                                          CONCAT15((char)((uint)iVar27 >> 8),
                                                   CONCAT14((char)iVar27,uVar32 + 0xbbe22926)))) ^
                        0xfc8f4afb4e6c5d40;
            auVar75._0_10_ =
                 CONCAT19((byte)((uint)iVar2 >> 8) ^ 0x43,CONCAT18((byte)iVar2 ^ 6,uStack_e0));
            auVar75[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xec;
            auVar75[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 10;
            auVar75[0xc] = (byte)iVar5 ^ 0x46;
            auVar75[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x6c;
            auVar75[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x41;
            auVar75[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0x70;
            uStack_d0 = (ushort)(uVar37 + 0xc25665ba) ^ 0x87b2;
            uStack_ce = (uint6)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                                  CONCAT15((char)((uint)iVar3 >> 8),
                                                           CONCAT14((char)iVar3,uVar37 + 0xc25665ba)
                                                          ))) >> 0x10) ^ 0xc6974a3ed9d2;
            uStack_e8 = auVar69._8_8_;
            uStack_d8 = (undefined2)((unkuint10)auVar75._0_10_ >> 0x40);
            local_d6 = auVar75._10_6_;
            local_f0 = auVar69._0_8_;
            FUN_0029a058(local_530,&local_f0);
                    /* try { // try from 006fe0b0 to 006fe0c3 has its CatchHandler @ 006fe540 */
            FUN_005231d8(lVar59,2,local_530,(int)param_2[4],0xffffffff);
            if ((local_530[0] & 1) != 0) {
              free(local_520);
            }
            uVar35 = 0;
            uStack_f6 = 0;
            uVar28 = 4;
            iVar39 = 10;
            uVar51 = 0x61707865;
            uVar34 = 0x3320646e;
            uVar26 = 0x5c039507;
            uVar47 = 0x79622d32;
            uVar49 = 0x8ce9aa8b;
            uVar42 = 0x6b206574;
            uVar41 = uVar30;
            uVar19 = uVar60;
            uVar32 = uVar63;
            uVar36 = uVar29;
            uVar44 = uVar33;
            uVar48 = uVar58;
            uVar43 = uVar52;
            uVar37 = uVar57;
            do {
              uVar35 = uVar35 ^ uVar51 + uVar32;
              uVar26 = uVar26 ^ uVar34 + uVar19;
              uVar31 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar28 = uVar28 ^ uVar42 + uVar43;
              uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar49 = uVar49 ^ uVar47 + uVar44;
              uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
              iVar39 = iVar39 + -1;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar36 = uVar31 + uVar36;
              uVar41 = uVar50 + uVar41;
              uVar35 = uVar36 ^ uVar32;
              uVar26 = uVar41 ^ uVar19;
              uVar37 = uVar9 + uVar37;
              uVar48 = uVar49 + uVar48;
              uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar35 = uVar37 ^ uVar43;
              uVar28 = uVar48 ^ uVar44;
              uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar51 = uVar10 + uVar51 + uVar32;
              uVar34 = uVar26 + uVar34 + uVar19;
              uVar42 = uVar35 + uVar42 + uVar43;
              uVar31 = uVar51 ^ uVar31;
              uVar47 = uVar28 + uVar47 + uVar44;
              uVar50 = uVar34 ^ uVar50;
              uVar43 = uVar31 >> 0x18 | uVar31 << 8;
              uVar9 = uVar42 ^ uVar9;
              uVar49 = uVar47 ^ uVar49;
              uVar44 = uVar50 >> 0x18 | uVar50 << 8;
              uVar19 = uVar9 >> 0x18 | uVar9 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar36 = uVar43 + uVar36;
              uVar41 = uVar44 + uVar41;
              uVar10 = uVar36 ^ uVar10;
              uVar37 = uVar19 + uVar37;
              uVar48 = uVar49 + uVar48;
              uVar26 = uVar41 ^ uVar26;
              uVar35 = uVar37 ^ uVar35;
              uVar28 = uVar48 ^ uVar28;
              uVar26 = uVar26 >> 0x19 | uVar26 << 7;
              uVar35 = uVar35 >> 0x19 | uVar35 << 7;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
              uVar32 = uVar10 >> 0x19 | uVar10 << 7;
              uVar51 = uVar26 + uVar51;
              uVar47 = uVar35 + uVar47;
              uVar34 = uVar28 + uVar34;
              uVar42 = uVar42 + uVar32;
              uVar19 = uVar19 ^ uVar51;
              uVar44 = uVar47 ^ uVar44;
              uVar43 = uVar34 ^ uVar43;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar49 = uVar42 ^ uVar49;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar31 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar48 = uVar19 + uVar48;
              uVar36 = uVar44 + uVar36;
              uVar37 = uVar31 + uVar37;
              uVar26 = uVar48 ^ uVar26;
              uVar35 = uVar36 ^ uVar35;
              uVar41 = uVar49 + uVar41;
              uVar28 = uVar37 ^ uVar28;
              uVar43 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar32 = uVar41 ^ uVar32;
              uVar50 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar9 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
              uVar51 = uVar43 + uVar51;
              uVar34 = uVar50 + uVar34;
              uVar47 = uVar9 + uVar47;
              uVar19 = uVar51 ^ uVar19;
              uVar42 = uVar32 + uVar42;
              uVar31 = uVar34 ^ uVar31;
              uVar44 = uVar47 ^ uVar44;
              uVar49 = uVar42 ^ uVar49;
              uVar28 = uVar19 >> 0x18 | uVar19 << 8;
              uVar35 = uVar31 >> 0x18 | uVar31 << 8;
              uVar26 = uVar44 >> 0x18 | uVar44 << 8;
              uVar49 = uVar49 >> 0x18 | uVar49 << 8;
              uVar48 = uVar28 + uVar48;
              uVar37 = uVar35 + uVar37;
              uVar36 = uVar26 + uVar36;
              uVar41 = uVar49 + uVar41;
              uVar43 = uVar48 ^ uVar43;
              uVar50 = uVar37 ^ uVar50;
              uVar9 = uVar36 ^ uVar9;
              uVar32 = uVar41 ^ uVar32;
              uVar19 = uVar43 >> 0x19 | uVar43 << 7;
              uVar44 = uVar50 >> 0x19 | uVar50 << 7;
              uVar43 = uVar9 >> 0x19 | uVar9 << 7;
              uVar32 = uVar32 >> 0x19 | uVar32 << 7;
            } while (iVar39 != 0);
            iVar39 = uVar26 + 0x5c039507;
            iVar27 = uVar34 + 0x3320646e;
            iVar1 = uVar19 + 0x4bee3988;
            iVar2 = uVar37 + 0xf4dac623;
            iVar3 = uVar47 + 0x79622d32;
            iVar4 = uVar42 + 0x6b206574;
            iVar5 = uVar44 + 0x1238e50e;
            iVar6 = uVar43 + 0x93ad20e9;
            iVar7 = uVar41 + 0x7b03ee4a;
            local_110 = CONCAT17((char)((uint)iVar7 >> 0x18),
                                 CONCAT16((char)((uint)iVar7 >> 0x10),
                                          CONCAT15((char)((uint)iVar7 >> 8),
                                                   CONCAT14((char)iVar7,uVar36 + 0xc25665ba)))) ^
                        0x8ea855ea72d39c27;
            local_f8 = (byte)(uVar49 + 0x8ce9aa8b) ^ 0x8c;
            uStack_108 = (uint3)(uVar48 + 0x754a8186) ^ 0x8cd391;
            uStack_105 = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                                   CONCAT15((char)((uint)iVar2 >> 8),
                                                            CONCAT14((char)iVar2,uVar48 + 0x754a8186
                                                                    )))) >> 0x18) ^ 0x48b5b64a7c;
            local_f7 = (byte)(uVar49 + 0x8ce9aa8b >> 8) ^ 0x37;
            auVar70._0_8_ =
                 CONCAT17((char)((uint)iVar27 >> 0x18),
                          CONCAT16((char)((uint)iVar27 >> 0x10),
                                   CONCAT15((char)((uint)iVar27 >> 8),
                                            CONCAT14((char)iVar27,uVar51 + 0x61707865)))) ^
                 0x6c173c4d60bed0ab;
            auVar70[8] = (byte)iVar3 ^ 0xe;
            auVar70[9] = (byte)((uint)iVar3 >> 8) ^ 0x39;
            auVar70[10] = (byte)((uint)iVar3 >> 0x10) ^ 0xd2;
            auVar70[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0x95;
            auVar70[0xc] = (byte)iVar4 ^ 0xaf;
            auVar70[0xd] = (byte)((uint)iVar4 >> 8) ^ 0x29;
            auVar70[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0xfd;
            auVar70[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 0x97;
            auVar76._0_8_ =
                 CONCAT17((char)((uint)iVar1 >> 0x18),
                          CONCAT16((char)((uint)iVar1 >> 0x10),
                                   CONCAT15((char)((uint)iVar1 >> 8),
                                            CONCAT14((char)iVar1,uVar32 + 0xbbe22926)))) ^
                 0x320f3b91a7d7efbb;
            auVar76[8] = (byte)iVar5 ^ 0x5a;
            auVar76[9] = (byte)((uint)iVar5 >> 8) ^ 0x60;
            auVar76[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x33;
            auVar76[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 0x34;
            auVar76[0xc] = (byte)iVar6 ^ 0xb5;
            auVar76[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x8f;
            auVar76[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x25;
            auVar76[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0x78;
            uVar18 = CONCAT12((char)(uVar31 >> 8),CONCAT11((char)uVar31,(char)(uVar31 >> 0x18)));
            uStack_100 = uVar18 ^ 0x310c9c;
            uStack_fd = (uint5)(CONCAT17((char)((uint)iVar39 >> 0x18),
                                         CONCAT16((char)((uint)iVar39 >> 0x10),
                                                  CONCAT15((char)((uint)iVar39 >> 8),
                                                           CONCAT14((char)iVar39,
                                                                    CONCAT13((char)(uVar31 >> 0x10),
                                                                             uVar18))))) >> 0x18) ^
                        0xfd191fae2c;
            uStack_128 = auVar70._8_8_;
            uStack_118 = auVar76._8_8_;
                    /* try { // try from 006fe3dc to 006fe3e7 has its CatchHandler @ 006fe53c */
            local_130 = auVar70._0_8_;
            uStack_120 = auVar76._0_8_;
            FUN_0029a058(&local_3b0,&local_130);
                    /* try { // try from 006fe3e8 to 006fe3f3 has its CatchHandler @ 006fe524 */
            FUN_005dafcc(&local_4e8,&local_3b0);
            if ((local_3b0 & 1) != 0) {
              local_538 = uStack_3a0;
              goto LAB_006fe454;
            }
          }
        }
        else {
          iVar39 = 0;
          uVar48 = 0;
          bVar46 = true;
          local_170[3]._0_8_ = 0x975da5dcb408c0e5;
          local_170[2]._0_8_ = 0x60f0a076f5154d6a;
          uStack_148 = 0x905ba34b777803;
          local_170[4]._0_8_ = 0xcda3f8b1c0c0915c;
          uStack_141 = 0xb9;
          uStack_140 = 0x767f5d154b6a;
          local_170[1]._0_8_ = 0x5542308f08c14e34;
          local_170[0]._0_8_ = 0x4b658a3d50df112b;
          auVar68._8_8_ = 0x5ae62f302;
          auVar68._0_8_ = 0x108ece2700000000;
          uStack_178 = 0xd44ff5740a6fa268;
          local_180 = 0x58320d402f6a56a7;
          do {
            iVar27 = 10;
            uVar34 = 0x61707865;
            uVar47 = 0x3320646e;
            uVar42 = 0x79622d32;
            uVar35 = 0x6b206574;
            uVar43 = uVar33;
            uVar51 = uVar30;
            uVar44 = uVar60;
            uVar32 = uVar52;
            uVar37 = uVar57;
            uVar36 = uVar58;
            uVar31 = uVar63;
            uVar28 = auVar68._4_4_;
            uVar49 = auVar68._8_4_;
            uVar19 = auVar68._12_4_;
            uVar26 = auVar68._0_4_;
            uVar41 = uVar29;
            do {
              uVar26 = uVar26 ^ uVar34 + uVar31;
              uVar28 = uVar28 ^ uVar47 + uVar44;
              uVar49 = uVar49 ^ uVar42 + uVar43;
              uVar50 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar19 = uVar19 ^ uVar35 + uVar32;
              uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar10 = uVar49 >> 0x10 | uVar49 << 0x10;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar41 = uVar50 + uVar41;
              iVar27 = iVar27 + -1;
              uVar51 = uVar9 + uVar51;
              uVar36 = uVar10 + uVar36;
              uVar26 = uVar41 ^ uVar31;
              uVar28 = uVar51 ^ uVar44;
              uVar49 = uVar36 ^ uVar43;
              uVar37 = uVar19 + uVar37;
              uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar26 = uVar37 ^ uVar32;
              uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar34 = uVar11 + uVar34 + uVar31;
              uVar47 = uVar28 + uVar47 + uVar44;
              uVar42 = uVar49 + uVar42 + uVar43;
              uVar35 = uVar26 + uVar35 + uVar32;
              uVar50 = uVar34 ^ uVar50;
              uVar9 = uVar47 ^ uVar9;
              uVar10 = uVar42 ^ uVar10;
              uVar44 = uVar50 >> 0x18 | uVar50 << 8;
              uVar19 = uVar35 ^ uVar19;
              uVar43 = uVar9 >> 0x18 | uVar9 << 8;
              uVar32 = uVar10 >> 0x18 | uVar10 << 8;
              uVar19 = uVar19 >> 0x18 | uVar19 << 8;
              uVar41 = uVar44 + uVar41;
              uVar51 = uVar43 + uVar51;
              uVar36 = uVar32 + uVar36;
              uVar11 = uVar41 ^ uVar11;
              uVar28 = uVar51 ^ uVar28;
              uVar49 = uVar36 ^ uVar49;
              uVar37 = uVar19 + uVar37;
              uVar28 = uVar28 >> 0x19 | uVar28 << 7;
              uVar49 = uVar49 >> 0x19 | uVar49 << 7;
              uVar26 = uVar37 ^ uVar26;
              uVar31 = uVar11 >> 0x19 | uVar11 << 7;
              uVar26 = uVar26 >> 0x19 | uVar26 << 7;
              uVar34 = uVar28 + uVar34;
              uVar47 = uVar49 + uVar47;
              uVar42 = uVar26 + uVar42;
              uVar35 = uVar35 + uVar31;
              uVar19 = uVar19 ^ uVar34;
              uVar44 = uVar47 ^ uVar44;
              uVar43 = uVar42 ^ uVar43;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar32 = uVar35 ^ uVar32;
              uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
              uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
              uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
              uVar36 = uVar19 + uVar36;
              uVar37 = uVar44 + uVar37;
              uVar41 = uVar43 + uVar41;
              uVar28 = uVar36 ^ uVar28;
              uVar49 = uVar37 ^ uVar49;
              uVar51 = uVar32 + uVar51;
              uVar26 = uVar41 ^ uVar26;
              uVar50 = uVar28 >> 0x14 | uVar28 << 0xc;
              uVar31 = uVar51 ^ uVar31;
              uVar9 = uVar49 >> 0x14 | uVar49 << 0xc;
              uVar10 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar34 = uVar50 + uVar34;
              uVar47 = uVar9 + uVar47;
              uVar42 = uVar10 + uVar42;
              uVar35 = uVar31 + uVar35;
              uVar19 = uVar34 ^ uVar19;
              uVar44 = uVar47 ^ uVar44;
              uVar43 = uVar42 ^ uVar43;
              uVar19 = uVar19 >> 0x18 | uVar19 << 8;
              uVar32 = uVar35 ^ uVar32;
              uVar26 = uVar44 >> 0x18 | uVar44 << 8;
              uVar28 = uVar43 >> 0x18 | uVar43 << 8;
              uVar49 = uVar32 >> 0x18 | uVar32 << 8;
              uVar36 = uVar19 + uVar36;
              uVar37 = uVar26 + uVar37;
              uVar41 = uVar28 + uVar41;
              uVar50 = uVar36 ^ uVar50;
              uVar51 = uVar49 + uVar51;
              uVar9 = uVar37 ^ uVar9;
              uVar10 = uVar41 ^ uVar10;
              uVar44 = uVar50 >> 0x19 | uVar50 << 7;
              uVar31 = uVar51 ^ uVar31;
              uVar43 = uVar9 >> 0x19 | uVar9 << 7;
              uVar32 = uVar10 >> 0x19 | uVar10 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            } while (iVar27 != 0);
            local_3b0 = CONCAT44(uVar47 + 0x3320646e,uVar34 + 0x61707865);
            uStack_3a8 = CONCAT44(uVar35 + 0x6b206574,uVar42 + 0x79622d32);
            uStack_3a0 = (void *)CONCAT44(uVar44 + 0x4bee3988,uVar31 + 0xbbe22926);
            local_398 = (void *)CONCAT44(uVar32 + 0x93ad20e9,uVar43 + 0x1238e50e);
            local_390 = (void *)CONCAT44(uVar51 + 0x7b03ee4a,uVar41 + 0xc25665ba);
            local_388 = (void *)CONCAT44(uVar37 + 0xf4dac623,uVar36 + 0x754a8186);
            uVar36 = iVar39 * -0x40 + 0x46;
            local_380 = (void *)CONCAT44(auVar68._4_4_ + uVar28,auVar68._0_4_ + uVar26);
            uVar37 = 0x46 - uVar48;
            local_378 = auVar68._8_4_ + uVar49;
            iStack_374 = auVar68._12_4_ + uVar19;
            if (0x3f < uVar36) {
              uVar36 = 0x40;
            }
            uVar62 = (ulong)uVar36;
            if (0x3f < uVar37) {
              uVar37 = 0x40;
            }
            if (bVar46) {
              uVar45 = uVar62 & 0x40;
              uVar24 = uVar62 & 0x40;
              pauVar21 = (undefined1 (*) [16])&uStack_3a0;
              puVar23 = (undefined8 *)((long)local_170 + (ulong)uVar48);
              do {
                uVar85 = puVar23[1];
                uVar84 = *puVar23;
                uVar24 = uVar24 - 0x20;
                uVar15 = *(undefined8 *)(pauVar21[-1] + 8);
                uVar25 = *(undefined8 *)pauVar21[-1];
                auVar82 = *pauVar21;
                pauVar21 = pauVar21 + 2;
                auVar74._0_8_ =
                     CONCAT17(*(byte *)((long)puVar23 + -9) ^ (byte)((ulong)uVar25 >> 0x38),
                              CONCAT16(*(byte *)((long)puVar23 + -10) ^
                                       (byte)((ulong)uVar25 >> 0x30),
                                       CONCAT15(*(byte *)((long)puVar23 + -0xb) ^
                                                (byte)((ulong)uVar25 >> 0x28),
                                                CONCAT14(*(byte *)((long)puVar23 + -0xc) ^
                                                         (byte)((ulong)uVar25 >> 0x20),
                                                         CONCAT13(*(byte *)((long)puVar23 + -0xd) ^
                                                                  (byte)((ulong)uVar25 >> 0x18),
                                                                  CONCAT12(*(byte *)((long)puVar23 +
                                                                                    -0xe) ^
                                                                           (byte)((ulong)uVar25 >>
                                                                                 0x10),
                                                                           CONCAT11(*(byte *)((long)
                                                  puVar23 + -0xf) ^ (byte)((ulong)uVar25 >> 8),
                                                  *(byte *)(puVar23 + -2) ^ (byte)uVar25)))))));
                auVar74[8] = *(byte *)(puVar23 + -1) ^ (byte)uVar15;
                auVar74[9] = *(byte *)((long)puVar23 + -7) ^ (byte)((ulong)uVar15 >> 8);
                auVar74[10] = *(byte *)((long)puVar23 + -6) ^ (byte)((ulong)uVar15 >> 0x10);
                auVar74[0xb] = *(byte *)((long)puVar23 + -5) ^ (byte)((ulong)uVar15 >> 0x18);
                auVar74[0xc] = *(byte *)((long)puVar23 + -4) ^ (byte)((ulong)uVar15 >> 0x20);
                auVar74[0xd] = *(byte *)((long)puVar23 + -3) ^ (byte)((ulong)uVar15 >> 0x28);
                auVar74[0xe] = *(byte *)((long)puVar23 + -2) ^ (byte)((ulong)uVar15 >> 0x30);
                auVar74[0xf] = *(byte *)((long)puVar23 + -1) ^ (byte)((ulong)uVar15 >> 0x38);
                puVar23[-1] = auVar74._8_8_;
                puVar23[-2] = auVar74._0_8_;
                puVar23[1] = CONCAT17((byte)((ulong)uVar85 >> 0x38) ^ auVar82[0xf],
                                      CONCAT16((byte)((ulong)uVar85 >> 0x30) ^ auVar82[0xe],
                                               CONCAT15((byte)((ulong)uVar85 >> 0x28) ^ auVar82[0xd]
                                                        ,CONCAT14((byte)((ulong)uVar85 >> 0x20) ^
                                                                  auVar82[0xc],
                                                                  CONCAT13((byte)((ulong)uVar85 >>
                                                                                 0x18) ^
                                                                           auVar82[0xb],
                                                                           CONCAT12((byte)((ulong)
                                                  uVar85 >> 0x10) ^ auVar82[10],
                                                  CONCAT11((byte)((ulong)uVar85 >> 8) ^ auVar82[9],
                                                           (byte)uVar85 ^ auVar82[8])))))));
                *puVar23 = CONCAT17((byte)((ulong)uVar84 >> 0x38) ^ auVar82[7],
                                    CONCAT16((byte)((ulong)uVar84 >> 0x30) ^ auVar82[6],
                                             CONCAT15((byte)((ulong)uVar84 >> 0x28) ^ auVar82[5],
                                                      CONCAT14((byte)((ulong)uVar84 >> 0x20) ^
                                                               auVar82[4],
                                                               CONCAT13((byte)((ulong)uVar84 >> 0x18
                                                                              ) ^ auVar82[3],
                                                                        CONCAT12((byte)((ulong)
                                                  uVar84 >> 0x10) ^ auVar82[2],
                                                  CONCAT11((byte)((ulong)uVar84 >> 8) ^ auVar82[1],
                                                           (byte)uVar84 ^ auVar82[0])))))));
                puVar23 = puVar23 + 4;
              } while (uVar24 != 0);
              if (uVar45 != uVar62) goto LAB_006fdd98;
            }
            else {
              uVar45 = 0;
LAB_006fdd98:
              lVar61 = (ulong)uVar48 - 0x180;
              do {
                *(byte *)((long)&local_180 + uVar45 + lVar61 + 0x180) =
                     *(byte *)((long)&local_180 + uVar45 + lVar61 + 0x180) ^
                     *(byte *)((long)&local_3b0 + uVar45);
                uVar45 = uVar45 + 1;
              } while (uVar45 < uVar37);
            }
            iVar27 = iVar39 + 1;
            bVar46 = false;
            uVar48 = 0x40;
            auVar68._0_4_ = iVar27;
            iVar39 = 1;
          } while (iVar27 != 2);
                    /* try { // try from 006fe414 to 006fe41f has its CatchHandler @ 006fe594 */
          FUN_0029a058(local_548,&local_180);
                    /* try { // try from 006fe430 to 006fe443 has its CatchHandler @ 006fe558 */
          FUN_005231d8(lVar59,0,local_548,(int)param_2[4],0xffffffff);
          if ((local_548[0] & 1) != 0) {
LAB_006fe454:
            free(local_538);
          }
        }
      }
      if ((local_430 == 1) && ((uStack_448 & 1) != 0)) {
        free(local_438);
      }
      if ((bVar86 & 1) == 0) goto LAB_006fc59c;
      FUN_002aa7cc(&local_500);
    }
    else {
      local_3b0 = local_3b0 & 0xffffffffffffff00;
      uStack_368 = uStack_368 & 0xffffffffffffff00;
                    /* try { // try from 006fb97c to 006fb993 has its CatchHandler @ 006fe7e0 */
      FUN_00658000(param_2,0,
                   (ulong)(*(long *)(param_2[2] + 0x70) - *(long *)(param_2[2] + 0x68)) >> 2,
                   &local_478,&local_4e8,&local_3b0,1);
      if ((char)uStack_368 == '\x01') {
        if (local_388 != (void *)0x0) {
          local_380 = local_388;
          free(local_388);
        }
        if (((ulong)uStack_3a0 & 1) != 0) {
          free(local_390);
        }
      }
      lVar59 = *param_2;
      if (*(char *)((long)param_2 + 0x59c) == '\x01') goto LAB_006fb9e8;
LAB_006fc604:
      if ((*(byte *)(lVar59 + 200) & 1) == 0) {
        uVar26 = 0;
        uVar48 = 0xbe4c2e11;
        uVar49 = 0xc;
        uVar28 = 0x41fd1764;
        iVar39 = 10;
        uVar34 = 0x61707865;
        uVar47 = 0x3320646e;
        uVar42 = 0x79622d32;
        uVar35 = 0x6b206574;
        local_280 = 0;
        uVar51 = uVar30;
        uVar44 = uVar60;
        uVar36 = uVar58;
        uVar32 = uVar63;
        uVar41 = uVar29;
        uVar19 = uVar33;
        uVar43 = uVar52;
        uVar37 = uVar57;
        do {
          uVar26 = uVar26 ^ uVar34 + uVar32;
          uVar28 = uVar28 ^ uVar47 + uVar44;
          uVar48 = uVar48 ^ uVar42 + uVar19;
          uVar31 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar49 = uVar49 ^ uVar35 + uVar43;
          uVar50 = uVar28 >> 0x10 | uVar28 << 0x10;
          uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar41 = uVar31 + uVar41;
          iVar39 = iVar39 + -1;
          uVar51 = uVar50 + uVar51;
          uVar36 = uVar9 + uVar36;
          uVar48 = uVar41 ^ uVar32;
          uVar26 = uVar51 ^ uVar44;
          uVar28 = uVar36 ^ uVar19;
          uVar37 = uVar49 + uVar37;
          uVar10 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar48 = uVar37 ^ uVar43;
          uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar34 = uVar10 + uVar34 + uVar32;
          uVar47 = uVar26 + uVar47 + uVar44;
          uVar42 = uVar28 + uVar42 + uVar19;
          uVar35 = uVar48 + uVar35 + uVar43;
          uVar31 = uVar34 ^ uVar31;
          uVar50 = uVar47 ^ uVar50;
          uVar9 = uVar42 ^ uVar9;
          uVar19 = uVar31 >> 0x18 | uVar31 << 8;
          uVar49 = uVar35 ^ uVar49;
          uVar44 = uVar50 >> 0x18 | uVar50 << 8;
          uVar43 = uVar9 >> 0x18 | uVar9 << 8;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar41 = uVar19 + uVar41;
          uVar51 = uVar44 + uVar51;
          uVar36 = uVar43 + uVar36;
          uVar10 = uVar41 ^ uVar10;
          uVar26 = uVar51 ^ uVar26;
          uVar28 = uVar36 ^ uVar28;
          uVar37 = uVar49 + uVar37;
          uVar26 = uVar26 >> 0x19 | uVar26 << 7;
          uVar28 = uVar28 >> 0x19 | uVar28 << 7;
          uVar48 = uVar37 ^ uVar48;
          uVar32 = uVar10 >> 0x19 | uVar10 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar34 = uVar26 + uVar34;
          uVar47 = uVar28 + uVar47;
          uVar42 = uVar48 + uVar42;
          uVar35 = uVar35 + uVar32;
          uVar49 = uVar49 ^ uVar34;
          uVar19 = uVar47 ^ uVar19;
          uVar44 = uVar42 ^ uVar44;
          uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
          uVar43 = uVar35 ^ uVar43;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
          uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
          uVar36 = uVar49 + uVar36;
          uVar37 = uVar19 + uVar37;
          uVar41 = uVar44 + uVar41;
          uVar26 = uVar36 ^ uVar26;
          uVar28 = uVar37 ^ uVar28;
          uVar51 = uVar43 + uVar51;
          uVar48 = uVar41 ^ uVar48;
          uVar31 = uVar26 >> 0x14 | uVar26 << 0xc;
          uVar50 = uVar28 >> 0x14 | uVar28 << 0xc;
          uVar32 = uVar51 ^ uVar32;
          uVar9 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
          uVar34 = uVar31 + uVar34;
          uVar47 = uVar50 + uVar47;
          uVar42 = uVar9 + uVar42;
          uVar35 = uVar32 + uVar35;
          uVar49 = uVar34 ^ uVar49;
          uVar19 = uVar47 ^ uVar19;
          uVar44 = uVar42 ^ uVar44;
          uVar49 = uVar49 >> 0x18 | uVar49 << 8;
          uVar43 = uVar35 ^ uVar43;
          uVar26 = uVar19 >> 0x18 | uVar19 << 8;
          uVar28 = uVar44 >> 0x18 | uVar44 << 8;
          uVar48 = uVar43 >> 0x18 | uVar43 << 8;
          uVar36 = uVar49 + uVar36;
          uVar37 = uVar26 + uVar37;
          uVar41 = uVar28 + uVar41;
          uVar31 = uVar36 ^ uVar31;
          uVar50 = uVar37 ^ uVar50;
          uVar51 = uVar48 + uVar51;
          uVar9 = uVar41 ^ uVar9;
          uVar19 = uVar50 >> 0x19 | uVar50 << 7;
          uVar32 = uVar51 ^ uVar32;
          uVar44 = uVar31 >> 0x19 | uVar31 << 7;
          uVar43 = uVar9 >> 0x19 | uVar9 << 7;
          uVar32 = uVar32 >> 0x19 | uVar32 << 7;
        } while (iVar39 != 0);
        iVar39 = uVar47 + 0x3320646e;
        iVar27 = uVar44 + 0x4bee3988;
        iVar1 = uVar42 + 0x79622d32;
        iVar2 = uVar35 + 0x6b206574;
        iVar3 = uVar43 + 0x93ad20e9;
        auVar65._0_8_ =
             CONCAT17((char)((uint)iVar39 >> 0x18),
                      CONCAT16((char)((uint)iVar39 >> 0x10),
                               CONCAT15((char)((uint)iVar39 >> 8),
                                        CONCAT14((char)iVar39,uVar34 + 0x61707865)))) ^
             0xbbcd92ed61169320;
        auVar65[8] = (byte)iVar1 ^ 0x49;
        auVar65[9] = (byte)((uint)iVar1 >> 8) ^ 0xcc;
        auVar65[10] = (byte)((uint)iVar1 >> 0x10) ^ 0x5b;
        auVar65[0xb] = (byte)((uint)iVar1 >> 0x18) ^ 0x78;
        auVar65[0xc] = (byte)iVar2 ^ 0xe6;
        auVar65[0xd] = (byte)((uint)iVar2 >> 8) ^ 200;
        auVar65[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0x3b;
        auVar65[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x59;
        uStack_298 = auVar65._8_8_;
        uStack_288 = CONCAT17((char)((uint)iVar3 >> 0x18),
                              CONCAT16((char)((uint)iVar3 >> 0x10),
                                       CONCAT15((char)((uint)iVar3 >> 8),
                                                CONCAT14((char)iVar3,uVar19 + 0x1238e50e)))) ^
                     0xa374863fafc87740;
        uStack_290 = CONCAT17((char)((uint)iVar27 >> 0x18),
                              CONCAT16((char)((uint)iVar27 >> 0x10),
                                       CONCAT15((char)((uint)iVar27 >> 8),
                                                CONCAT14((char)iVar27,uVar32 + 0xbbe22926)))) ^
                     0x61987f5db5418f94;
        local_2a0 = auVar65._0_8_;
        if ((*(byte *)(local_4c0 + 2) & 1) == 0) {
          uVar48 = 0x79622d32;
          uVar36 = 0x6b206574;
          if (*(char *)(lVar59 + 0xd8) != '\x01') {
            if ((local_4c8 & 1) == 0) {
              uStack_3ba = 0;
              uVar28 = 0;
              uVar44 = 0xd;
              uVar19 = 0x9f13016f;
              uVar49 = 0x79da3d3e;
              iVar39 = 10;
              uVar42 = 0x61707865;
              uVar47 = 0x3320646e;
              uVar35 = 0x79622d32;
              uVar26 = 0x6b206574;
              uVar34 = uVar30;
              uVar50 = uVar63;
              uVar51 = uVar29;
              uVar32 = uVar60;
              uVar43 = uVar33;
              uVar37 = uVar58;
              uVar31 = uVar52;
              uVar41 = uVar57;
              do {
                uVar28 = uVar28 ^ uVar42 + uVar50;
                uVar49 = uVar49 ^ uVar47 + uVar32;
                uVar19 = uVar19 ^ uVar35 + uVar43;
                uVar9 = uVar28 >> 0x10 | uVar28 << 0x10;
                uVar44 = uVar44 ^ uVar26 + uVar31;
                uVar10 = uVar49 >> 0x10 | uVar49 << 0x10;
                uVar11 = uVar19 >> 0x10 | uVar19 << 0x10;
                uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar51 = uVar9 + uVar51;
                iVar39 = iVar39 + -1;
                uVar34 = uVar10 + uVar34;
                uVar37 = uVar11 + uVar37;
                uVar28 = uVar51 ^ uVar50;
                uVar41 = uVar44 + uVar41;
                uVar49 = uVar34 ^ uVar32;
                uVar19 = uVar37 ^ uVar43;
                uVar12 = uVar28 >> 0x14 | uVar28 << 0xc;
                uVar28 = uVar41 ^ uVar31;
                uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
                uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
                uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                uVar42 = uVar12 + uVar42 + uVar50;
                uVar47 = uVar49 + uVar47 + uVar32;
                uVar35 = uVar19 + uVar35 + uVar43;
                uVar26 = uVar28 + uVar26 + uVar31;
                uVar9 = uVar42 ^ uVar9;
                uVar10 = uVar47 ^ uVar10;
                uVar11 = uVar35 ^ uVar11;
                uVar44 = uVar26 ^ uVar44;
                uVar43 = uVar9 >> 0x18 | uVar9 << 8;
                uVar32 = uVar10 >> 0x18 | uVar10 << 8;
                uVar31 = uVar11 >> 0x18 | uVar11 << 8;
                uVar44 = uVar44 >> 0x18 | uVar44 << 8;
                uVar51 = uVar43 + uVar51;
                uVar34 = uVar32 + uVar34;
                uVar37 = uVar31 + uVar37;
                uVar41 = uVar44 + uVar41;
                uVar12 = uVar51 ^ uVar12;
                uVar49 = uVar34 ^ uVar49;
                uVar19 = uVar37 ^ uVar19;
                uVar28 = uVar41 ^ uVar28;
                uVar49 = uVar49 >> 0x19 | uVar49 << 7;
                uVar19 = uVar19 >> 0x19 | uVar19 << 7;
                uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                uVar50 = uVar12 >> 0x19 | uVar12 << 7;
                uVar42 = uVar49 + uVar42;
                uVar47 = uVar19 + uVar47;
                uVar35 = uVar28 + uVar35;
                uVar26 = uVar26 + uVar50;
                uVar44 = uVar44 ^ uVar42;
                uVar43 = uVar47 ^ uVar43;
                uVar32 = uVar35 ^ uVar32;
                uVar9 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar31 = uVar26 ^ uVar31;
                uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
                uVar43 = uVar32 >> 0x10 | uVar32 << 0x10;
                uVar32 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar37 = uVar9 + uVar37;
                uVar41 = uVar44 + uVar41;
                uVar51 = uVar43 + uVar51;
                uVar49 = uVar37 ^ uVar49;
                uVar19 = uVar41 ^ uVar19;
                uVar28 = uVar51 ^ uVar28;
                uVar34 = uVar32 + uVar34;
                uVar31 = uVar19 >> 0x14 | uVar19 << 0xc;
                uVar50 = uVar34 ^ uVar50;
                uVar10 = uVar49 >> 0x14 | uVar49 << 0xc;
                uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
                uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
                uVar47 = uVar31 + uVar47;
                uVar42 = uVar10 + uVar42;
                uVar35 = uVar11 + uVar35;
                uVar44 = uVar47 ^ uVar44;
                uVar26 = uVar50 + uVar26;
                uVar9 = uVar42 ^ uVar9;
                uVar43 = uVar35 ^ uVar43;
                uVar32 = uVar26 ^ uVar32;
                uVar28 = uVar44 >> 0x18 | uVar44 << 8;
                uVar44 = uVar9 >> 0x18 | uVar9 << 8;
                uVar49 = uVar43 >> 0x18 | uVar43 << 8;
                uVar19 = uVar32 >> 0x18 | uVar32 << 8;
                uVar41 = uVar28 + uVar41;
                uVar37 = uVar44 + uVar37;
                uVar51 = uVar49 + uVar51;
                uVar31 = uVar41 ^ uVar31;
                uVar34 = uVar19 + uVar34;
                uVar10 = uVar37 ^ uVar10;
                uVar11 = uVar51 ^ uVar11;
                uVar43 = uVar31 >> 0x19 | uVar31 << 7;
                uVar50 = uVar34 ^ uVar50;
                uVar32 = uVar10 >> 0x19 | uVar10 << 7;
                uVar31 = uVar11 >> 0x19 | uVar11 << 7;
                uVar50 = uVar50 >> 0x19 | uVar50 << 7;
              } while (iVar39 != 0);
              iVar39 = uVar42 + 0x61707865;
              auVar66._4_4_ = iVar39;
              auVar66._0_4_ = iVar39;
              auVar66._8_4_ = iVar39;
              auVar66._12_4_ = iVar39;
              auVar82 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
              local_3bc = (byte)(uVar47 + 0x646e) ^ 0x9f;
              local_3bb = (byte)(uVar47 + 0x646e >> 8) ^ 5;
              local_3c0 = CONCAT13(auVar82[4],CONCAT12(auVar82[0],(short)iVar39)) ^ 0xbcd65c8c;
              sVar20 = strlen((char *)&local_3c0);
              if (sVar20 < 0xfffffffffffffff8) {
                if (sVar20 < 0x17) {
                  pvVar53 = (void *)((ulong)&local_3b0 | 1);
                  local_3b0 = CONCAT71(local_3b0._1_7_,(char)((int)sVar20 << 1));
                  if (sVar20 != 0) goto LAB_006fd08c;
                }
                else {
                  uVar62 = 0x19;
                  if ((sVar20 | 7) != 0x17) {
                    uVar62 = (sVar20 | 7) + 1;
                  }
                    /* try { // try from 006fd064 to 006fd06b has its CatchHandler @ 006fe6c8 */
                  pvVar53 = (void *)FUN_00860984(uVar62);
                  local_3b0 = uVar62 | 1;
                  uStack_3a8 = sVar20;
                  uStack_3a0 = pvVar53;
LAB_006fd08c:
                  memcpy(pvVar53,&local_3c0,sVar20);
                }
                *(undefined1 *)((long)pvVar53 + sVar20) = 0;
                    /* try { // try from 006fd0a0 to 006fd0ab has its CatchHandler @ 006fe6b0 */
                FUN_005dafcc(&local_4e8,&local_3b0);
                if ((local_3b0 & 1) != 0) {
                  free(uStack_3a0);
                }
                goto LAB_006fd0cc;
              }
              goto LAB_006fe4ec;
            }
LAB_006fd0cc:
            if (param_3[0x18] == 1) {
              uVar51 = 0;
              uVar42 = 0xe;
              uVar47 = 0xd6bc7c13;
              uVar34 = 0x97111ca6;
              iVar39 = 10;
              uVar41 = 0x3320646e;
              uVar37 = 0x61707865;
              do {
                uVar51 = uVar51 ^ uVar37 + uVar63;
                uVar34 = uVar34 ^ uVar41 + uVar60;
                uVar47 = uVar47 ^ uVar48 + uVar33;
                uVar28 = uVar51 >> 0x10 | uVar51 << 0x10;
                uVar42 = uVar42 ^ uVar36 + uVar52;
                uVar35 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar26 = uVar47 >> 0x10 | uVar47 << 0x10;
                uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar29 = uVar28 + uVar29;
                iVar39 = iVar39 + -1;
                uVar30 = uVar35 + uVar30;
                uVar58 = uVar26 + uVar58;
                uVar51 = uVar29 ^ uVar63;
                uVar57 = uVar42 + uVar57;
                uVar34 = uVar30 ^ uVar60;
                uVar47 = uVar58 ^ uVar33;
                uVar49 = uVar51 >> 0x14 | uVar51 << 0xc;
                uVar51 = uVar57 ^ uVar52;
                uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
                uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
                uVar41 = uVar34 + uVar41 + uVar60;
                uVar37 = uVar49 + uVar37 + uVar63;
                uVar48 = uVar47 + uVar48 + uVar33;
                uVar36 = uVar51 + uVar36 + uVar52;
                uVar35 = uVar41 ^ uVar35;
                uVar26 = uVar48 ^ uVar26;
                uVar42 = uVar36 ^ uVar42;
                uVar28 = uVar37 ^ uVar28;
                uVar35 = uVar35 >> 0x18 | uVar35 << 8;
                uVar26 = uVar26 >> 0x18 | uVar26 << 8;
                uVar60 = uVar42 >> 0x18 | uVar42 << 8;
                uVar42 = uVar28 >> 0x18 | uVar28 << 8;
                uVar30 = uVar35 + uVar30;
                uVar58 = uVar26 + uVar58;
                uVar57 = uVar60 + uVar57;
                uVar29 = uVar42 + uVar29;
                uVar34 = uVar30 ^ uVar34;
                uVar47 = uVar58 ^ uVar47;
                uVar51 = uVar57 ^ uVar51;
                uVar49 = uVar29 ^ uVar49;
                uVar34 = uVar34 >> 0x19 | uVar34 << 7;
                uVar47 = uVar47 >> 0x19 | uVar47 << 7;
                uVar51 = uVar51 >> 0x19 | uVar51 << 7;
                uVar28 = uVar49 >> 0x19 | uVar49 << 7;
                uVar37 = uVar34 + uVar37;
                uVar41 = uVar47 + uVar41;
                uVar48 = uVar51 + uVar48;
                uVar36 = uVar36 + uVar28;
                uVar60 = uVar60 ^ uVar37;
                uVar42 = uVar41 ^ uVar42;
                uVar35 = uVar48 ^ uVar35;
                uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
                uVar26 = uVar36 ^ uVar26;
                uVar49 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar58 = uVar60 + uVar58;
                uVar57 = uVar49 + uVar57;
                uVar29 = uVar35 + uVar29;
                uVar34 = uVar58 ^ uVar34;
                uVar47 = uVar57 ^ uVar47;
                uVar51 = uVar29 ^ uVar51;
                uVar30 = uVar26 + uVar30;
                uVar52 = uVar34 >> 0x14 | uVar34 << 0xc;
                uVar28 = uVar30 ^ uVar28;
                uVar19 = uVar47 >> 0x14 | uVar47 << 0xc;
                uVar44 = uVar51 >> 0x14 | uVar51 << 0xc;
                uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                uVar37 = uVar52 + uVar37;
                uVar41 = uVar19 + uVar41;
                uVar48 = uVar44 + uVar48;
                uVar60 = uVar37 ^ uVar60;
                uVar36 = uVar28 + uVar36;
                uVar49 = uVar41 ^ uVar49;
                uVar35 = uVar48 ^ uVar35;
                uVar42 = uVar60 >> 0x18 | uVar60 << 8;
                uVar26 = uVar36 ^ uVar26;
                uVar51 = uVar49 >> 0x18 | uVar49 << 8;
                uVar34 = uVar35 >> 0x18 | uVar35 << 8;
                uVar47 = uVar26 >> 0x18 | uVar26 << 8;
                uVar58 = uVar42 + uVar58;
                uVar57 = uVar51 + uVar57;
                uVar29 = uVar34 + uVar29;
                uVar52 = uVar58 ^ uVar52;
                uVar30 = uVar47 + uVar30;
                uVar19 = uVar57 ^ uVar19;
                uVar44 = uVar29 ^ uVar44;
                uVar60 = uVar52 >> 0x19 | uVar52 << 7;
                uVar28 = uVar30 ^ uVar28;
                uVar33 = uVar19 >> 0x19 | uVar19 << 7;
                uVar52 = uVar44 >> 0x19 | uVar44 << 7;
                uVar63 = uVar28 >> 0x19 | uVar28 << 7;
              } while (iVar39 != 0);
              iVar39 = uVar48 + 0x79622d32;
              auVar67._4_4_ = iVar39;
              auVar67._0_4_ = iVar39;
              auVar67._8_4_ = iVar39;
              auVar67._12_4_ = iVar39;
              iVar27 = uVar41 + 0x3320646e;
              auVar82 = NEON_ushl(auVar67,ZEXT816(0xffffffe8fffffff0),4);
              local_2b0 = CONCAT17((char)((uint)iVar27 >> 0x18),
                                   CONCAT16((char)((uint)iVar27 >> 0x10),
                                            CONCAT15((char)((uint)iVar27 >> 8),
                                                     CONCAT14((char)iVar27,uVar37 + 0x61707865)))) ^
                          0xc6be50883660d927;
              uStack_2a8 = (ulong)CONCAT16((char)(uVar36 + 0x6b206574 >> 0x10),
                                           (int6)CONCAT44((int)(CONCAT26(0x1e,(uint6)(ushort)((
                                                  ushort)(uVar36 + 0x6b206574) ^ 0x38) << 0x20) >>
                                                  0x20),CONCAT13(auVar82[4],
                                                                 CONCAT12(auVar82[0],(short)iVar39))
                                                  )) ^ 0x1eed0066b306a9;
              __n = strlen((char *)&local_2b0);
              bVar86 = *param_3;
              sVar20 = (ulong)(bVar86 >> 1);
              if ((bVar86 & 1) != 0) {
                sVar20 = *(size_t *)(param_3 + 8);
              }
              uVar62 = sVar20 + __n;
              if (uVar62 < 0xfffffffffffffff8) {
                if (uVar62 < 0x17) {
                  uVar60 = (int)uVar62 << 1;
                  local_588 = 0;
                  local_580 = (void *)0x0;
                  local_590 = (ulong)(byte)uVar60;
                }
                else {
                  uVar45 = 0x19;
                  if ((uVar62 | 7) != 0x17) {
                    uVar45 = (uVar62 | 7) + 1;
                  }
                    /* try { // try from 006fd638 to 006fd63f has its CatchHandler @ 006fe6c4 */
                  local_580 = (void *)FUN_00860984(uVar45);
                  local_590 = uVar45 | 1;
                  uVar60 = (uint)local_590 & 0xff;
                  local_588 = uVar62;
                }
                pvVar53 = local_580;
                if ((uVar60 & 1) == 0) {
                  pvVar53 = (void *)((long)&local_590 + 1);
                }
                if (__n != 0) {
                  memcpy(pvVar53,&local_2b0,__n);
                }
                if (sVar20 != 0) {
                  pbVar38 = *(byte **)(param_3 + 0x10);
                  if ((bVar86 & 1) == 0) {
                    pbVar38 = param_3 + 1;
                  }
                  memmove((void *)((long)pvVar53 + __n),pbVar38,sVar20);
                }
                *(undefined1 *)((long)((long)pvVar53 + __n) + sVar20) = 0;
                    /* try { // try from 006fd698 to 006fd6ab has its CatchHandler @ 006fe680 */
                pauVar21 = (undefined1 (*) [16])FUN_0081c200(&local_590,&DAT_00151d81,1);
                local_4f0 = *(void **)pauVar21[1];
                pbStack_4f8 = SUB168(*pauVar21,8);
                local_500 = SUB168(*pauVar21,0);
                *(undefined8 *)(*pauVar21 + 8) = 0;
                *(undefined8 *)pauVar21[1] = 0;
                *(undefined8 *)*pauVar21 = 0;
                    /* try { // try from 006fd6c4 to 006fd6d3 has its CatchHandler @ 006fe638 */
                FUN_006f7488(&local_5a8,param_2);
                if ((local_5a8 & 1) == 0) {
                  local_5a0 = (ulong)(local_5a8 >> 1);
                  puVar16 = auStack_5a7;
                }
                else {
                  puVar16 = local_598;
                }
                    /* try { // try from 006fd6ec to 006fd6f3 has its CatchHandler @ 006fe610 */
                pauVar21 = (undefined1 (*) [16])FUN_0081c200(&local_500,puVar16,local_5a0);
                local_440 = *(void **)pauVar21[1];
                uStack_448 = SUB168(*pauVar21,8);
                local_450 = SUB168(*pauVar21,0);
                *(undefined8 *)(*pauVar21 + 8) = 0;
                *(undefined8 *)pauVar21[1] = 0;
                *(undefined8 *)*pauVar21 = 0;
                    /* try { // try from 006fd70c to 006fd71f has its CatchHandler @ 006fe5cc */
                puVar22 = (ulong *)FUN_0081c200(&local_450,&DAT_0014fd04,1);
                local_3b0 = *puVar22;
                uStack_3a8 = puVar22[1];
                uStack_3a0 = (void *)puVar22[2];
                puVar22[1] = 0;
                puVar22[2] = 0;
                *puVar22 = 0;
                if ((local_450 & 1) != 0) {
                  free(local_440);
                }
                if ((local_5a8 & 1) != 0) {
                  free(local_598);
                }
                if (((ulong)local_500 & 1) != 0) {
                  free(local_4f0);
                }
                if ((local_590 & 1) != 0) {
                  pvVar53 = local_580;
                  goto LAB_006fd7ac;
                }
                goto LAB_006fd7b4;
              }
              goto LAB_006fe508;
            }
                    /* try { // try from 006fd388 to 006fd38f has its CatchHandler @ 006fe6c0 */
            FUN_006f7488(&local_500,param_2);
            uVar51 = 0;
            uVar42 = 0xf;
            uVar47 = 0x4bcd9306;
            uVar34 = 0x31c9ae62;
            iVar39 = 10;
            uVar41 = 0x3320646e;
            uVar37 = 0x61707865;
            do {
              uVar51 = uVar51 ^ uVar37 + uVar63;
              uVar34 = uVar34 ^ uVar41 + uVar60;
              uVar47 = uVar47 ^ uVar48 + uVar33;
              uVar35 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar42 = uVar42 ^ uVar36 + uVar52;
              uVar26 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar28 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar29 = uVar35 + uVar29;
              iVar39 = iVar39 + -1;
              uVar30 = uVar26 + uVar30;
              uVar58 = uVar28 + uVar58;
              uVar51 = uVar29 ^ uVar63;
              uVar57 = uVar42 + uVar57;
              uVar34 = uVar30 ^ uVar60;
              uVar47 = uVar58 ^ uVar33;
              uVar49 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar51 = uVar57 ^ uVar52;
              uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar37 = uVar49 + uVar37 + uVar63;
              uVar41 = uVar34 + uVar41 + uVar60;
              uVar48 = uVar47 + uVar48 + uVar33;
              uVar36 = uVar51 + uVar36 + uVar52;
              uVar35 = uVar37 ^ uVar35;
              uVar26 = uVar41 ^ uVar26;
              uVar28 = uVar48 ^ uVar28;
              uVar35 = uVar35 >> 0x18 | uVar35 << 8;
              uVar42 = uVar36 ^ uVar42;
              uVar26 = uVar26 >> 0x18 | uVar26 << 8;
              uVar28 = uVar28 >> 0x18 | uVar28 << 8;
              uVar60 = uVar42 >> 0x18 | uVar42 << 8;
              uVar29 = uVar35 + uVar29;
              uVar30 = uVar26 + uVar30;
              uVar58 = uVar28 + uVar58;
              uVar49 = uVar29 ^ uVar49;
              uVar57 = uVar60 + uVar57;
              uVar34 = uVar30 ^ uVar34;
              uVar47 = uVar58 ^ uVar47;
              uVar51 = uVar57 ^ uVar51;
              uVar34 = uVar34 >> 0x19 | uVar34 << 7;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar51 = uVar51 >> 0x19 | uVar51 << 7;
              uVar42 = uVar49 >> 0x19 | uVar49 << 7;
              uVar37 = uVar34 + uVar37;
              uVar41 = uVar47 + uVar41;
              uVar48 = uVar51 + uVar48;
              uVar36 = uVar36 + uVar42;
              uVar60 = uVar60 ^ uVar37;
              uVar35 = uVar41 ^ uVar35;
              uVar26 = uVar48 ^ uVar26;
              uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
              uVar28 = uVar36 ^ uVar28;
              uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar58 = uVar60 + uVar58;
              uVar57 = uVar35 + uVar57;
              uVar29 = uVar26 + uVar29;
              uVar34 = uVar58 ^ uVar34;
              uVar47 = uVar57 ^ uVar47;
              uVar51 = uVar29 ^ uVar51;
              uVar30 = uVar28 + uVar30;
              uVar49 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar42 = uVar30 ^ uVar42;
              uVar52 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar19 = uVar51 >> 0x14 | uVar51 << 0xc;
              uVar44 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar37 = uVar49 + uVar37;
              uVar41 = uVar52 + uVar41;
              uVar48 = uVar19 + uVar48;
              uVar36 = uVar44 + uVar36;
              uVar60 = uVar37 ^ uVar60;
              uVar35 = uVar41 ^ uVar35;
              uVar26 = uVar48 ^ uVar26;
              uVar42 = uVar60 >> 0x18 | uVar60 << 8;
              uVar28 = uVar36 ^ uVar28;
              uVar51 = uVar35 >> 0x18 | uVar35 << 8;
              uVar34 = uVar26 >> 0x18 | uVar26 << 8;
              uVar47 = uVar28 >> 0x18 | uVar28 << 8;
              uVar58 = uVar42 + uVar58;
              uVar57 = uVar51 + uVar57;
              uVar29 = uVar34 + uVar29;
              uVar49 = uVar58 ^ uVar49;
              uVar30 = uVar47 + uVar30;
              uVar52 = uVar57 ^ uVar52;
              uVar19 = uVar29 ^ uVar19;
              uVar60 = uVar49 >> 0x19 | uVar49 << 7;
              uVar44 = uVar30 ^ uVar44;
              uVar33 = uVar52 >> 0x19 | uVar52 << 7;
              uVar52 = uVar19 >> 0x19 | uVar19 << 7;
              uVar63 = uVar44 >> 0x19 | uVar44 << 7;
            } while (iVar39 != 0);
            iVar39 = uVar41 + 0x3320646e;
            local_2b8 = (ushort)(byte)((char)uVar48 + 0x32U ^ 0xa0);
            local_2c0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                                 CONCAT16((char)((uint)iVar39 >> 0x10),
                                          CONCAT15((char)((uint)iVar39 >> 8),
                                                   CONCAT14((char)iVar39,uVar37 + 0x61707865)))) ^
                        0x7f0c6ac817d95af3;
            sVar20 = strlen((char *)&local_2c0);
                    /* try { // try from 006fd5a8 to 006fd5b7 has its CatchHandler @ 006fe698 */
            pauVar21 = (undefined1 (*) [16])FUN_0081bf60(&local_500,0,&local_2c0,sVar20);
            local_440 = *(void **)pauVar21[1];
            uStack_448 = SUB168(*pauVar21,8);
            local_450 = SUB168(*pauVar21,0);
            *(undefined8 *)(*pauVar21 + 8) = 0;
            *(undefined8 *)pauVar21[1] = 0;
            *(undefined8 *)*pauVar21 = 0;
                    /* try { // try from 006fd5d0 to 006fd5e3 has its CatchHandler @ 006fe660 */
            puVar22 = (ulong *)FUN_0081c200(&local_450,&DAT_0014fd04,1);
            local_3b0 = *puVar22;
            uStack_3a8 = puVar22[1];
            uStack_3a0 = (void *)puVar22[2];
            puVar22[1] = 0;
            puVar22[2] = 0;
            *puVar22 = 0;
            if ((local_450 & 1) != 0) {
              free(local_440);
            }
            if (((ulong)local_500 & 1) != 0) {
              pvVar53 = local_4f0;
LAB_006fd7ac:
              free(pvVar53);
            }
LAB_006fd7b4:
            uVar62 = local_3b0;
            sVar20 = local_3b0 >> 1 & 0x7f;
            if ((local_3b0 & 1) != 0) {
              sVar20 = uStack_3a8;
            }
            uVar45 = sVar20 + 1;
            if (0xfffffffffffffff7 < uVar45) goto LAB_006fe4d0;
            if (uVar45 < 0x17) {
              pvVar53 = (void *)((ulong)&local_450 | 1);
              uStack_448 = 0;
              local_440 = (void *)0x0;
              local_450 = (ulong)(byte)((int)uVar45 << 1);
              if (sVar20 != 0) goto LAB_006fd82c;
            }
            else {
              uVar24 = 0x19;
              if ((uVar45 | 7) != 0x17) {
                uVar24 = (uVar45 | 7) + 1;
              }
                    /* try { // try from 006fd810 to 006fd817 has its CatchHandler @ 006fe784 */
              pvVar53 = (void *)FUN_00860984(uVar24);
              local_450 = uVar24 | 1;
              uStack_448 = uVar45;
              local_440 = pvVar53;
LAB_006fd82c:
              pvVar54 = uStack_3a0;
              if ((uVar62 & 1) == 0) {
                pvVar54 = (void *)((long)&local_3b0 + 1);
              }
              memmove(pvVar53,pvVar54,sVar20);
            }
            *(undefined2 *)((long)pvVar53 + sVar20) = 10;
                    /* try { // try from 006fd850 to 006fd85f has its CatchHandler @ 006fe764 */
            FUN_006dbc08(&local_500,&local_4e8);
            if (((ulong)local_500 & 1) == 0) {
              pbVar38 = (byte *)((ulong)local_500 >> 1 & 0x7f);
              pvVar53 = (void *)((long)&local_500 + 1);
            }
            else {
              pbVar38 = pbStack_4f8;
              pvVar53 = local_4f0;
            }
                    /* try { // try from 006fd878 to 006fd87f has its CatchHandler @ 006fe744 */
            puVar23 = (undefined8 *)FUN_0081c200(&local_450,pvVar53,pbVar38);
            uVar25 = *puVar23;
            uVar15 = puVar23[1];
            param_1[2] = puVar23[2];
            param_1[1] = uVar15;
            *param_1 = uVar25;
            puVar23[1] = 0;
            puVar23[2] = 0;
            *puVar23 = 0;
            if (((ulong)local_500 & 1) != 0) {
              free(local_4f0);
            }
            if ((local_450 & 1) != 0) {
              free(local_440);
            }
            uVar60 = *(int *)(param_2[3] + 0x10) * param_4;
            pbVar38 = (byte *)(ulong)uVar60;
            if (uVar60 < 0x17) {
              pvVar53 = (void *)((ulong)&local_500 | 1);
              local_500 = (byte *)CONCAT71(local_500._1_7_,(char)uVar60 * '\x02');
              if (uVar60 != 0) goto LAB_006fd928;
            }
            else {
              uVar62 = 0x19;
              if (((ulong)pbVar38 | 7) != 0x17) {
                uVar62 = ((ulong)pbVar38 | 7) + 1;
              }
                    /* try { // try from 006fd910 to 006fd917 has its CatchHandler @ 006fe5b8 */
              pvVar53 = (void *)FUN_00860984(uVar62);
              local_500 = (byte *)(uVar62 | 1);
              pbStack_4f8 = pbVar38;
              local_4f0 = pvVar53;
LAB_006fd928:
              memset(pvVar53,0x20,(size_t)pbVar38);
            }
            *(byte *)((long)pvVar53 + (long)pbVar38) = 0;
                    /* try { // try from 006fd93c to 006fd94f has its CatchHandler @ 006fe70c */
            pauVar21 = (undefined1 (*) [16])FUN_0081c200(&local_500,&DAT_001571f4,3);
            local_440 = *(void **)pauVar21[1];
            auVar82 = *pauVar21;
            uStack_448 = auVar82._8_8_;
            *(undefined8 *)(*pauVar21 + 8) = 0;
            *(undefined8 *)pauVar21[1] = 0;
            *(undefined8 *)*pauVar21 = 0;
            local_450._0_1_ = auVar82[0];
            if (((byte)local_450 & 1) == 0) {
              uVar62 = (ulong)((byte)local_450 >> 1);
              pvVar53 = (void *)((long)&local_450 + 1);
            }
            else {
              uVar62 = uStack_448;
              pvVar53 = local_440;
            }
            local_450 = auVar82._0_8_;
                    /* try { // try from 006fd988 to 006fd98f has its CatchHandler @ 006fe6cc */
            FUN_0081c200(param_1,pvVar53,uVar62);
            if ((local_450 & 1) != 0) {
              free(local_440);
            }
            if (((ulong)local_500 & 1) != 0) {
              free(local_4f0);
            }
            if ((local_3b0 & 1) != 0) {
              free(uStack_3a0);
            }
            goto LAB_006fcf2c;
          }
        }
        else {
          uVar51 = 0;
          uStack_238 = 0;
          uVar42 = 0xb;
          uVar47 = 0x6fb22bbd;
          iVar39 = 10;
          uVar34 = 0xfb10a669;
          uVar37 = 0x79622d32;
          uVar41 = 0x6b206574;
          uVar36 = 0x3320646e;
          uVar48 = 0x61707865;
          do {
            uVar51 = uVar51 ^ uVar48 + uVar63;
            uVar34 = uVar34 ^ uVar36 + uVar60;
            uVar47 = uVar47 ^ uVar37 + uVar33;
            uVar35 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar42 = uVar42 ^ uVar41 + uVar52;
            uVar26 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar28 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar29 = uVar35 + uVar29;
            iVar39 = iVar39 + -1;
            uVar30 = uVar26 + uVar30;
            uVar58 = uVar28 + uVar58;
            uVar51 = uVar29 ^ uVar63;
            uVar57 = uVar42 + uVar57;
            uVar34 = uVar30 ^ uVar60;
            uVar47 = uVar58 ^ uVar33;
            uVar49 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar51 = uVar57 ^ uVar52;
            uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar48 = uVar49 + uVar48 + uVar63;
            uVar36 = uVar34 + uVar36 + uVar60;
            uVar37 = uVar47 + uVar37 + uVar33;
            uVar41 = uVar51 + uVar41 + uVar52;
            uVar35 = uVar48 ^ uVar35;
            uVar26 = uVar36 ^ uVar26;
            uVar28 = uVar37 ^ uVar28;
            uVar35 = uVar35 >> 0x18 | uVar35 << 8;
            uVar42 = uVar41 ^ uVar42;
            uVar26 = uVar26 >> 0x18 | uVar26 << 8;
            uVar28 = uVar28 >> 0x18 | uVar28 << 8;
            uVar60 = uVar42 >> 0x18 | uVar42 << 8;
            uVar29 = uVar35 + uVar29;
            uVar30 = uVar26 + uVar30;
            uVar58 = uVar28 + uVar58;
            uVar49 = uVar29 ^ uVar49;
            uVar57 = uVar60 + uVar57;
            uVar34 = uVar30 ^ uVar34;
            uVar47 = uVar58 ^ uVar47;
            uVar51 = uVar57 ^ uVar51;
            uVar34 = uVar34 >> 0x19 | uVar34 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar51 = uVar51 >> 0x19 | uVar51 << 7;
            uVar42 = uVar49 >> 0x19 | uVar49 << 7;
            uVar48 = uVar34 + uVar48;
            uVar36 = uVar47 + uVar36;
            uVar37 = uVar51 + uVar37;
            uVar41 = uVar41 + uVar42;
            uVar60 = uVar60 ^ uVar48;
            uVar35 = uVar36 ^ uVar35;
            uVar26 = uVar37 ^ uVar26;
            uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
            uVar28 = uVar41 ^ uVar28;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
            uVar58 = uVar60 + uVar58;
            uVar57 = uVar35 + uVar57;
            uVar29 = uVar26 + uVar29;
            uVar34 = uVar58 ^ uVar34;
            uVar47 = uVar57 ^ uVar47;
            uVar51 = uVar29 ^ uVar51;
            uVar30 = uVar28 + uVar30;
            uVar49 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar42 = uVar30 ^ uVar42;
            uVar52 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar19 = uVar51 >> 0x14 | uVar51 << 0xc;
            uVar44 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar48 = uVar49 + uVar48;
            uVar36 = uVar52 + uVar36;
            uVar37 = uVar19 + uVar37;
            uVar41 = uVar44 + uVar41;
            uVar60 = uVar48 ^ uVar60;
            uVar35 = uVar36 ^ uVar35;
            uVar26 = uVar37 ^ uVar26;
            uVar42 = uVar60 >> 0x18 | uVar60 << 8;
            uVar28 = uVar41 ^ uVar28;
            uVar51 = uVar35 >> 0x18 | uVar35 << 8;
            uVar34 = uVar26 >> 0x18 | uVar26 << 8;
            uVar47 = uVar28 >> 0x18 | uVar28 << 8;
            uVar58 = uVar42 + uVar58;
            uVar57 = uVar51 + uVar57;
            uVar29 = uVar34 + uVar29;
            uVar49 = uVar58 ^ uVar49;
            uVar30 = uVar47 + uVar30;
            uVar52 = uVar57 ^ uVar52;
            uVar19 = uVar29 ^ uVar19;
            uVar60 = uVar49 >> 0x19 | uVar49 << 7;
            uVar44 = uVar30 ^ uVar44;
            uVar33 = uVar52 >> 0x19 | uVar52 << 7;
            uVar52 = uVar19 >> 0x19 | uVar19 << 7;
            uVar63 = uVar44 >> 0x19 | uVar44 << 7;
          } while (iVar39 != 0);
          iVar39 = uVar36 + 0x3320646e;
          iVar27 = uVar60 + 0x4bee3988;
          iVar1 = uVar30 + 0x7b03ee4a;
          iVar2 = uVar34 + 0xfb10a669;
          iVar3 = uVar52 + 0x93ad20e9;
          iVar4 = uVar57 + 0xf4dac623;
          iVar5 = uVar41 + 0x6b206574;
          local_250 = CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),
                                                 CONCAT14((char)iVar1,uVar29 + 0xc25665ba)))) ^
                      0xa012d0922a005109;
          bStack_248 = (byte)(uVar58 + 0x754a8186) ^ 0x41;
          uStack_247 = (uint7)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                                 CONCAT15((char)((uint)iVar4 >> 8),
                                                          CONCAT14((char)iVar4,uVar58 + 0x754a8186))
                                                )) >> 8) ^ 0x1f7af932d70499;
          bVar86 = (byte)(uVar35 >> 0x18);
          uStack_268 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar37 + 0x79622d32)))) ^
                       0x39ca5115a349112b;
          local_270 = CONCAT17((char)((uint)iVar39 >> 0x18),
                               CONCAT16((char)((uint)iVar39 >> 0x10),
                                        CONCAT15((char)((uint)iVar39 >> 8),
                                                 CONCAT14((char)iVar39,uVar48 + 0x61707865)))) ^
                      0x8c5d98af61e38350;
          uStack_258 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar33 + 0x1238e50e)))) ^
                       0xda57ca2b79672ae0;
          uStack_260 = CONCAT17((char)((uint)iVar27 >> 0x18),
                                CONCAT16((char)((uint)iVar27 >> 0x10),
                                         CONCAT15((char)((uint)iVar27 >> 8),
                                                  CONCAT14((char)iVar27,uVar63 + 0xbbe22926)))) ^
                       0x2476087eb1cbf6fc;
          local_240 = bVar86 ^ 0xd5;
          uStack_23f = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                        CONCAT16((char)((uint)iVar2 >> 0x10),
                                                 CONCAT15((char)((uint)iVar2 >> 8),
                                                          CONCAT14((char)iVar2,
                                                                   CONCAT13((char)(uVar35 >> 0x10),
                                                                            CONCAT12((char)(uVar35 
                                                  >> 8),CONCAT11((char)uVar35,bVar86))))))) >> 8) ^
                       0x73838da88cdb74;
          sVar20 = strlen((char *)&local_270);
          if (0xfffffffffffffff7 < sVar20) {
            if (*(long *)(lVar13 + 0x28) != local_88) goto LAB_006fe8c8;
                    /* try { // try from 006fe4ac to 006fe4b3 has its CatchHandler @ 006fe824 */
            FUN_001f3b50(&local_578);
            goto LAB_006fe4b4;
          }
          if (sVar20 < 0x17) {
            pvVar53 = (void *)((ulong)&local_578 | 1);
            local_578 = CONCAT71(local_578._1_7_,(char)((int)sVar20 << 1));
            if (sVar20 != 0) goto LAB_006fceb0;
          }
          else {
            uVar62 = 0x19;
            if ((sVar20 | 7) != 0x17) {
              uVar62 = (sVar20 | 7) + 1;
            }
                    /* try { // try from 006fce94 to 006fce9b has its CatchHandler @ 006fe824 */
            pvVar53 = (void *)FUN_00860984(uVar62);
            local_578 = uVar62 | 1;
            local_570 = sVar20;
            local_568 = pvVar53;
LAB_006fceb0:
            memcpy(pvVar53,&local_270,sVar20);
          }
          *(undefined1 *)((long)pvVar53 + sVar20) = 0;
                    /* try { // try from 006fcecc to 006fcedf has its CatchHandler @ 006fe7bc */
          FUN_005231d8(lVar59,2,&local_578,(int)param_2[4],0xffffffff);
          if ((local_578 & 1) != 0) {
            free(local_568);
          }
        }
        puVar22 = &local_2a0;
      }
      else {
        puVar22 = &local_1f0;
      }
      uVar8 = *(undefined4 *)(param_2[3] + 0x10);
      sVar20 = strlen((char *)puVar22);
                    /* try { // try from 006fcf14 to 006fcf2b has its CatchHandler @ 006fe824 */
      FUN_007f2024(param_1,param_3,param_4,uVar8,puVar22,sVar20);
    }
LAB_006fcf2c:
    if ((local_3c8 == '\x01') && ((local_3f0 & 1) != 0)) {
      free(local_3e0);
    }
    plVar40 = local_4b8;
    if ((local_4b8 != (long *)0x0) &&
       (lVar59 = FUN_0085c9a0(0xffffffffffffffff,local_4b8 + 1), lVar59 == 0)) {
      (**(code **)(*plVar40 + 0x10))(plVar40);
      FUN_0081a3bc(plVar40);
    }
    pbVar38 = local_4e8;
    if (local_4e8 != (byte *)0x0) {
      if (local_4e8 != local_4e0) {
        pbVar56 = local_4e0;
        do {
          pbVar55 = pbVar56 + -0x18;
          if ((*pbVar55 & 1) != 0) {
            free(*(void **)(pbVar56 + -8));
          }
          pbVar56 = pbVar55;
        } while (pbVar55 != pbVar38);
      }
      local_4e0 = pbVar38;
      free(local_4e8);
    }
    pvVar53 = local_478;
    if (local_478 != (void *)0x0) {
      pvVar54 = local_470;
      if (local_478 != local_470) {
        do {
          pvVar54 = (void *)((long)pvVar54 + -0xe8);
          FUN_00526810(pvVar54);
        } while (pvVar54 != pvVar53);
      }
      local_470 = pvVar53;
      free(local_478);
    }
  }
  else {
    uVar8 = *(undefined4 *)(param_2[3] + 0x10);
    sVar20 = strlen((char *)&local_1f0);
    FUN_007f2024(param_1,param_3,param_4,uVar8,&local_1f0,sVar20);
  }
  if (*(long *)(lVar13 + 0x28) == local_88) {
    return;
  }
LAB_006fe8c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

