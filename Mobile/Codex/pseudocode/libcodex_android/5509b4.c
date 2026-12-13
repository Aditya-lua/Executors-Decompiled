// function: FUN_005509b4
// address: 0x5509b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


size_t FUN_005509b4(ulong param_1,long param_2,byte *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint5 uVar17;
  byte *pbVar18;
  uint uVar19;
  ulong uVar20;
  size_t sVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 (*pauVar24) [16];
  uint uVar25;
  uint uVar26;
  ulong *puVar27;
  uint uVar28;
  char *__s;
  uint uVar29;
  long lVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  long *plVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  long *plVar47;
  long *plVar48;
  uint uVar49;
  ulong __n;
  void *__src;
  ulong uVar50;
  void *pvVar51;
  ulong uVar52;
  ulong uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  ulong uStack_520;
  undefined8 uStack_518;
  void *pvStack_510;
  ulong uStack_500;
  undefined8 uStack_4f8;
  void *pvStack_4f0;
  ulong uStack_4e0;
  undefined8 uStack_4d8;
  void *pvStack_4d0;
  ulong uStack_4c8;
  size_t sStack_4c0;
  void *pvStack_4b8;
  ulong uStack_4b0;
  undefined8 uStack_4a8;
  void *pvStack_4a0;
  ulong uStack_490;
  uint3 uStack_488;
  uint5 uStack_485;
  uint3 uStack_480;
  uint5 uStack_47d;
  byte bStack_478;
  byte bStack_477;
  undefined1 uStack_476;
  ulong uStack_470;
  ulong uStack_468;
  uint uStack_460;
  ulong uStack_450;
  byte bStack_448;
  uint7 uStack_447;
  byte bStack_440;
  uint7 uStack_43f;
  undefined1 uStack_438;
  ulong uStack_430;
  ulong uStack_428;
  ulong uStack_420;
  ulong uStack_418;
  ushort uStack_410;
  long lStack_408;
  undefined1 *puStack_3f0;
  code *pcStack_3e8;
  ulong uStack_3e0;
  void *pvStack_3d8;
  ulong uStack_3d0;
  ulong uStack_3c8;
  void *pvStack_3c0;
  ulong uStack_3b8;
  ulong uStack_3b0;
  ulong uStack_3a8;
  ulong uStack_3a0;
  undefined8 uStack_398;
  uint local_38c;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  uint local_368;
  uint local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_354;
  undefined8 local_350;
  undefined8 uStack_348;
  uint local_334;
  undefined8 local_330;
  undefined8 uStack_328;
  byte *local_318;
  long local_310;
  uint local_304;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f4;
  uint local_2f0;
  uint local_2ec;
  uint local_2e8;
  uint local_2e4;
  ulong local_2e0;
  uint local_2d4;
  long local_2d0;
  uint local_2c8;
  undefined4 local_2c4;
  byte local_2c0 [16];
  void *local_2b0;
  uint local_2a4;
  byte local_2a0 [16];
  void *local_290;
  ulong local_288;
  size_t local_280;
  void *pvStack_278;
  ulong local_270;
  size_t local_268;
  void *local_260;
  uint local_258;
  undefined1 auStack_254 [4];
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  undefined8 uStack_238;
  byte local_230 [16];
  undefined8 local_220;
  undefined7 uStack_218;
  byte bStack_211;
  byte bStack_210;
  byte bStack_20f;
  undefined1 uStack_20e;
  ulong local_200;
  undefined8 uStack_1f8;
  ulong uStack_1f0;
  ulong uStack_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  undefined8 local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  uint local_1b0;
  ulong local_1a0;
  undefined8 uStack_198;
  ulong uStack_190;
  undefined8 uStack_188;
  ulong local_180;
  ulong uStack_178;
  undefined1 local_170;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  uint5 uStack_128;
  uint3 uStack_123;
  uint uStack_120;
  undefined1 uStack_11c;
  ulong local_110;
  uint7 uStack_108;
  byte bStack_101;
  byte bStack_100;
  byte bStack_ff;
  undefined1 uStack_fe;
  ulong local_f0;
  uint5 uStack_e8;
  uint3 uStack_e3;
  uint uStack_e0;
  undefined1 uStack_dc;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  ulong local_b0;
  uint5 uStack_a8;
  uint3 uStack_a3;
  uint5 local_a0;
  uint3 uStack_9b;
  uint local_98;
  undefined1 uStack_94;
  ulong local_90;
  ulong uStack_88;
  ushort local_80;
  long local_78;
  undefined1 auStack_70 [16];
  
  local_310 = tpidr_el0;
  local_78 = *(long *)(local_310 + 0x28);
  local_2c8 = (uint)auStack_254 ^ 0xd1fa597d;
  local_2c4 = 0x6e8ce419;
  local_2fc = 0xbbe22926;
  local_334 = 0x4bee3988;
  local_300 = 0x1238e50e;
  local_354 = 0x93ad20e9;
  local_358 = 0xc25665ba;
  local_35c = 0x7b03ee4a;
  local_360 = 0x754a8186;
  uVar31 = 0;
  uVar43 = 0x79622d32;
  pvVar51 = (void *)0x6b206574;
  local_364 = 0xf4dac623;
  uVar50 = 0x61707865;
  uVar44 = 0x3320646e;
  local_350 = *(undefined8 *)(param_2 + 0x10);
  uVar34 = 0x7e;
  uVar36 = 0x1713d65c;
  uVar38 = 0xae1cbade;
  iVar32 = 10;
  uVar37 = 0x61707865;
  uVar35 = 0x3320646e;
  uVar25 = 0x79622d32;
  uVar39 = 0x6b206574;
  local_330 = CONCAT44(local_330._4_4_,0x1238e50e);
  uVar49 = local_360;
  uVar19 = local_364;
  uVar42 = local_334;
  uVar26 = local_300;
  uVar29 = local_354;
  uVar40 = local_358;
  uVar28 = local_35c;
  uVar33 = local_2fc;
  do {
    uVar31 = uVar31 ^ uVar37 + uVar33;
    uVar38 = uVar38 ^ uVar35 + uVar42;
    uVar36 = uVar36 ^ uVar25 + uVar26;
    uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar34 = uVar34 ^ uVar39 + uVar29;
    uVar11 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar12 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar40 = uVar10 + uVar40;
    iVar32 = iVar32 + -1;
    uVar28 = uVar11 + uVar28;
    uVar49 = uVar12 + uVar49;
    uVar31 = uVar40 ^ uVar33;
    uVar19 = uVar34 + uVar19;
    uVar38 = uVar28 ^ uVar42;
    uVar36 = uVar49 ^ uVar26;
    uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar31 = uVar19 ^ uVar29;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar37 = uVar13 + uVar37 + uVar33;
    uVar35 = uVar38 + uVar35 + uVar42;
    uVar25 = uVar36 + uVar25 + uVar26;
    uVar39 = uVar31 + uVar39 + uVar29;
    uVar10 = uVar37 ^ uVar10;
    uVar11 = uVar35 ^ uVar11;
    uVar12 = uVar25 ^ uVar12;
    uVar42 = uVar10 >> 0x18 | uVar10 << 8;
    uVar34 = uVar39 ^ uVar34;
    uVar26 = uVar11 >> 0x18 | uVar11 << 8;
    uVar29 = uVar12 >> 0x18 | uVar12 << 8;
    uVar34 = uVar34 >> 0x18 | uVar34 << 8;
    uVar40 = uVar42 + uVar40;
    uVar28 = uVar26 + uVar28;
    uVar49 = uVar29 + uVar49;
    uVar13 = uVar40 ^ uVar13;
    uVar19 = uVar34 + uVar19;
    uVar38 = uVar28 ^ uVar38;
    uVar36 = uVar49 ^ uVar36;
    uVar31 = uVar19 ^ uVar31;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar33 = uVar13 >> 0x19 | uVar13 << 7;
    uVar37 = uVar38 + uVar37;
    uVar35 = uVar36 + uVar35;
    uVar25 = uVar31 + uVar25;
    uVar39 = uVar39 + uVar33;
    uVar34 = uVar34 ^ uVar37;
    uVar42 = uVar35 ^ uVar42;
    uVar26 = uVar25 ^ uVar26;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar29 = uVar39 ^ uVar29;
    uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar49 = uVar34 + uVar49;
    uVar19 = uVar42 + uVar19;
    uVar40 = uVar26 + uVar40;
    uVar38 = uVar49 ^ uVar38;
    uVar36 = uVar19 ^ uVar36;
    uVar31 = uVar40 ^ uVar31;
    uVar28 = uVar29 + uVar28;
    uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar33 = uVar28 ^ uVar33;
    uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar52 = (ulong)uVar33;
    uVar37 = uVar10 + uVar37;
    uVar35 = uVar11 + uVar35;
    uVar25 = uVar12 + uVar25;
    uVar39 = uVar33 + uVar39;
    uVar34 = uVar37 ^ uVar34;
    uVar42 = uVar35 ^ uVar42;
    uVar26 = uVar25 ^ uVar26;
    uVar34 = uVar34 >> 0x18 | uVar34 << 8;
    uVar29 = uVar39 ^ uVar29;
    uVar31 = uVar42 >> 0x18 | uVar42 << 8;
    uVar38 = uVar26 >> 0x18 | uVar26 << 8;
    uVar36 = uVar29 >> 0x18 | uVar29 << 8;
    uVar49 = uVar34 + uVar49;
    uVar19 = uVar31 + uVar19;
    uVar40 = uVar38 + uVar40;
    uVar10 = uVar49 ^ uVar10;
    uVar28 = uVar36 + uVar28;
    uVar11 = uVar19 ^ uVar11;
    uVar12 = uVar40 ^ uVar12;
    uVar42 = uVar10 >> 0x19 | uVar10 << 7;
    uVar26 = uVar11 >> 0x19 | uVar11 << 7;
    uVar29 = uVar12 >> 0x19 | uVar12 << 7;
    uVar33 = (uVar28 ^ uVar33) >> 0x19 | (uVar28 ^ uVar33) << 7;
  } while (iVar32 != 0);
  iVar32 = uVar35 + 0x3320646e;
  iVar1 = uVar39 + 0x6b206574;
  __n = (ulong)param_4;
  local_90 = CONCAT17((char)((uint)iVar32 >> 0x18),
                      CONCAT16((char)((uint)iVar32 >> 0x10),
                               CONCAT15((char)((uint)iVar32 >> 8),
                                        CONCAT14((char)iVar32,uVar37 + 0x61707865)))) ^
             0xcef1a5c22faead8d;
  uStack_88 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar25 + 0x79622d32)))) ^
              0x383dca71595cd1f7;
  local_80 = (ushort)(byte)((char)uVar33 + 0x26U ^ 0x88);
  local_318 = param_3;
  local_304 = local_334;
  local_2f8 = local_354;
  local_2f4 = local_364;
  local_2f0 = param_4;
  local_2ec = local_35c;
  local_2e8 = local_358;
  local_2e4 = local_360;
  local_2e0 = param_1;
  local_2d4 = local_2fc;
  local_2d0 = param_2;
  uVar20 = FUN_005331e8(param_1,param_2,&local_258,&local_90,__n);
  uVar49 = local_258;
  if ((uVar20 & 1) == 0) goto LAB_0055197c;
  __src = (void *)(ulong)local_258;
  if (__src <= *(void **)(*(long *)(param_1 + 0x10) + 0x28)) {
    uVar20 = 0;
    if (*(ulong *)(local_2d0 + 0x10) <= *(ulong *)(local_2d0 + 0x18)) {
      uVar20 = *(ulong *)(local_2d0 + 0x18) - *(ulong *)(local_2d0 + 0x10);
    }
    if (__src <= (void *)(uVar20 >> 2)) {
      FUN_0055a908(local_318 + 0xe8,__src);
      uVar20 = (ulong)local_2f8;
      uVar46 = (ulong)local_2f4;
      uVar53 = (ulong)local_2fc;
      if (uVar49 != 0) {
        uVar49 = 0;
        local_38c = local_258;
        uStack_378 = 0x5a1c3956851cf8cf;
        local_380 = 0x27a6f3dc4c550039;
        uStack_348 = 0;
        local_350 = 0xffffffe8fffffff0;
LAB_00551a44:
        local_388 = *(undefined8 *)(local_2d0 + 0x10);
        uStack_238 = 0;
        local_240 = (void *)0x0;
        uStack_248 = 0;
        local_250 = 0;
        uVar31 = 0;
        uVar34 = 0x80;
        uVar36 = 0xf4e5ef4c;
        uVar38 = 0x4834f32;
        iVar32 = 10;
        uVar19 = 0x61707865;
        uVar25 = 0x3320646e;
        uVar39 = 0x79622d32;
        uVar40 = 0x6b206574;
        local_230[0] = 0;
        local_c0 = 0;
        uVar35 = local_2ec;
        uVar37 = local_2e8;
        uVar42 = local_304;
        uVar26 = local_300;
        uVar28 = local_2e4;
        do {
          uVar19 = uVar19 + (uint)uVar53;
          uVar40 = uVar40 + (uint)uVar20;
          uVar31 = uVar31 ^ uVar19;
          uVar38 = uVar38 ^ uVar25 + uVar42;
          uVar36 = uVar36 ^ uVar39 + uVar26;
          uVar33 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar34 = uVar34 ^ uVar40;
          uVar10 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar11 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar37 = uVar33 + uVar37;
          iVar32 = iVar32 + -1;
          uVar35 = uVar10 + uVar35;
          uVar28 = uVar11 + uVar28;
          uVar31 = uVar37 ^ (uint)uVar53;
          uVar29 = uVar34 + (int)uVar46;
          uVar38 = uVar35 ^ uVar42;
          uVar36 = uVar28 ^ uVar26;
          uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar31 = uVar29 ^ (uint)uVar20;
          uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar19 = uVar12 + uVar19;
          uVar25 = uVar38 + uVar25 + uVar42;
          uVar39 = uVar36 + uVar39 + uVar26;
          uVar40 = uVar31 + uVar40;
          uVar33 = uVar19 ^ uVar33;
          uVar10 = uVar25 ^ uVar10;
          uVar11 = uVar39 ^ uVar11;
          uVar42 = uVar33 >> 0x18 | uVar33 << 8;
          uVar34 = uVar40 ^ uVar34;
          uVar26 = uVar10 >> 0x18 | uVar10 << 8;
          uVar33 = uVar11 >> 0x18 | uVar11 << 8;
          uVar34 = uVar34 >> 0x18 | uVar34 << 8;
          uVar37 = uVar42 + uVar37;
          uVar35 = uVar26 + uVar35;
          uVar28 = uVar33 + uVar28;
          uVar12 = uVar37 ^ uVar12;
          uVar29 = uVar34 + uVar29;
          uVar38 = uVar35 ^ uVar38;
          uVar36 = uVar28 ^ uVar36;
          uVar31 = uVar29 ^ uVar31;
          uVar38 = uVar38 >> 0x19 | uVar38 << 7;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar10 = uVar12 >> 0x19 | uVar12 << 7;
          uVar19 = uVar38 + uVar19;
          uVar25 = uVar36 + uVar25;
          uVar39 = uVar31 + uVar39;
          uVar40 = uVar40 + uVar10;
          uVar34 = uVar34 ^ uVar19;
          uVar42 = uVar25 ^ uVar42;
          uVar26 = uVar39 ^ uVar26;
          uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar33 = uVar40 ^ uVar33;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar28 = uVar34 + uVar28;
          uVar29 = uVar42 + uVar29;
          uVar37 = uVar26 + uVar37;
          uVar38 = uVar28 ^ uVar38;
          uVar36 = uVar29 ^ uVar36;
          uVar31 = uVar37 ^ uVar31;
          uVar35 = uVar33 + uVar35;
          uVar11 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar10 = uVar35 ^ uVar10;
          uVar13 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
          uVar19 = uVar11 + uVar19;
          uVar25 = uVar13 + uVar25;
          uVar39 = uVar12 + uVar39;
          uVar40 = uVar10 + uVar40;
          uVar34 = uVar19 ^ uVar34;
          uVar42 = uVar25 ^ uVar42;
          uVar26 = uVar39 ^ uVar26;
          uVar34 = uVar34 >> 0x18 | uVar34 << 8;
          uVar33 = uVar40 ^ uVar33;
          uVar31 = uVar42 >> 0x18 | uVar42 << 8;
          uVar38 = uVar26 >> 0x18 | uVar26 << 8;
          uVar36 = uVar33 >> 0x18 | uVar33 << 8;
          uVar28 = uVar34 + uVar28;
          uVar29 = uVar31 + uVar29;
          uVar46 = (ulong)uVar29;
          uVar37 = uVar38 + uVar37;
          uVar11 = uVar28 ^ uVar11;
          uVar35 = uVar36 + uVar35;
          uVar29 = uVar29 ^ uVar13;
          uVar12 = uVar37 ^ uVar12;
          uVar42 = uVar11 >> 0x19 | uVar11 << 7;
          uVar10 = uVar35 ^ uVar10;
          uVar26 = uVar29 >> 0x19 | uVar29 << 7;
          uVar20 = (ulong)(uVar12 >> 0x19 | uVar12 << 7);
          uVar53 = (ulong)(uVar10 >> 0x19 | uVar10 << 7);
        } while (iVar32 != 0);
        iVar32 = uVar19 + 0x61707865;
        iVar1 = uVar39 + 0x79622d32;
        iVar2 = uVar25 + 0x3320646e;
        iVar3 = uVar40 + 0x6b206574;
        local_d0 = CONCAT17((byte)((ulong)local_380 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                            CONCAT16((byte)((ulong)local_380 >> 0x30) ^ (byte)((uint)iVar2 >> 0x10),
                                     CONCAT15((byte)((ulong)local_380 >> 0x28) ^
                                              (byte)((uint)iVar2 >> 8),
                                              CONCAT14((byte)((ulong)local_380 >> 0x20) ^
                                                       (byte)iVar2,
                                                       CONCAT13((byte)((ulong)local_380 >> 0x18) ^
                                                                (byte)((uint)iVar32 >> 0x18),
                                                                CONCAT12((byte)((ulong)local_380 >>
                                                                               0x10) ^
                                                                         (byte)((uint)iVar32 >> 0x10
                                                                               ),CONCAT11((byte)((
                                                  ulong)local_380 >> 8) ^ (byte)((uint)iVar32 >> 8),
                                                  (byte)local_380 ^ (byte)iVar32)))))));
        uStack_c8 = CONCAT17((byte)((ulong)uStack_378 >> 0x38) ^ (byte)((uint)iVar3 >> 0x18),
                             CONCAT16((byte)((ulong)uStack_378 >> 0x30) ^
                                      (byte)((uint)iVar3 >> 0x10),
                                      CONCAT15((byte)((ulong)uStack_378 >> 0x28) ^
                                               (byte)((uint)iVar3 >> 8),
                                               CONCAT14((byte)((ulong)uStack_378 >> 0x20) ^
                                                        (byte)iVar3,
                                                        CONCAT13((byte)((ulong)uStack_378 >> 0x18) ^
                                                                 (byte)((uint)iVar1 >> 0x18),
                                                                 CONCAT12((byte)((ulong)uStack_378
                                                                                >> 0x10) ^
                                                                          (byte)((uint)iVar1 >> 0x10
                                                                                ),CONCAT11((byte)((
                                                  ulong)uStack_378 >> 8) ^ (byte)((uint)iVar1 >> 8),
                                                  (byte)uStack_378 ^ (byte)iVar1)))))));
                    /* try { // try from 00551ca4 to 005524f3 has its CatchHandler @ 00553634 */
        local_368 = uVar49;
        uVar52 = FUN_00540e54(local_2e0,local_2d0,&local_250,1,&local_d0,__n);
        if ((uVar52 & 1) != 0) {
          uStack_dc = 0;
          uVar31 = 0;
          uVar34 = 0x81;
          uVar36 = 0xde7019f;
          uVar38 = 0x65ab4ce1;
          iVar32 = 10;
          uVar37 = 0x61707865;
          uVar35 = 0x3320646e;
          uVar25 = 0x79622d32;
          uVar39 = 0x6b206574;
          uVar49 = local_2f4;
          uVar33 = local_2fc;
          uVar19 = local_2e4;
          uVar42 = local_304;
          uVar26 = local_300;
          uVar40 = local_2e8;
          uVar29 = local_2f8;
          uVar28 = local_2ec;
          do {
            uVar31 = uVar31 ^ uVar37 + uVar33;
            uVar38 = uVar38 ^ uVar35 + uVar42;
            uVar36 = uVar36 ^ uVar25 + uVar26;
            uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar34 = uVar34 ^ uVar39 + uVar29;
            uVar12 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar11 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar40 = uVar10 + uVar40;
            iVar32 = iVar32 + -1;
            uVar28 = uVar12 + uVar28;
            uVar19 = uVar11 + uVar19;
            uVar31 = uVar40 ^ uVar33;
            uVar38 = uVar28 ^ uVar42;
            uVar36 = uVar19 ^ uVar26;
            uVar49 = uVar34 + uVar49;
            uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar31 = uVar49 ^ uVar29;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar37 = uVar13 + uVar37 + uVar33;
            uVar25 = uVar36 + uVar25 + uVar26;
            uVar35 = uVar38 + uVar35 + uVar42;
            uVar39 = uVar31 + uVar39 + uVar29;
            uVar10 = uVar37 ^ uVar10;
            uVar11 = uVar25 ^ uVar11;
            uVar12 = uVar35 ^ uVar12;
            uVar42 = uVar10 >> 0x18 | uVar10 << 8;
            uVar34 = uVar39 ^ uVar34;
            uVar29 = uVar11 >> 0x18 | uVar11 << 8;
            uVar26 = uVar12 >> 0x18 | uVar12 << 8;
            uVar34 = uVar34 >> 0x18 | uVar34 << 8;
            uVar40 = uVar42 + uVar40;
            uVar19 = uVar29 + uVar19;
            uVar28 = uVar26 + uVar28;
            uVar13 = uVar40 ^ uVar13;
            uVar36 = uVar19 ^ uVar36;
            uVar49 = uVar34 + uVar49;
            uVar38 = uVar28 ^ uVar38;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar31 = uVar49 ^ uVar31;
            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
            uVar33 = uVar13 >> 0x19 | uVar13 << 7;
            uVar31 = uVar31 >> 0x19 | uVar31 << 7;
            uVar35 = uVar36 + uVar35;
            uVar37 = uVar38 + uVar37;
            uVar25 = uVar31 + uVar25;
            uVar39 = uVar39 + uVar33;
            uVar42 = uVar35 ^ uVar42;
            uVar34 = uVar34 ^ uVar37;
            uVar26 = uVar25 ^ uVar26;
            uVar29 = uVar39 ^ uVar29;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
            uVar49 = uVar42 + uVar49;
            uVar19 = uVar34 + uVar19;
            uVar40 = uVar26 + uVar40;
            uVar36 = uVar49 ^ uVar36;
            uVar28 = uVar29 + uVar28;
            uVar38 = uVar19 ^ uVar38;
            uVar31 = uVar40 ^ uVar31;
            uVar33 = uVar28 ^ uVar33;
            uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar37 = uVar10 + uVar37;
            uVar35 = uVar11 + uVar35;
            uVar25 = uVar12 + uVar25;
            uVar39 = uVar33 + uVar39;
            uVar34 = uVar37 ^ uVar34;
            uVar42 = uVar35 ^ uVar42;
            uVar26 = uVar25 ^ uVar26;
            uVar29 = uVar39 ^ uVar29;
            uVar34 = uVar34 >> 0x18 | uVar34 << 8;
            uVar31 = uVar42 >> 0x18 | uVar42 << 8;
            uVar38 = uVar26 >> 0x18 | uVar26 << 8;
            uVar36 = uVar29 >> 0x18 | uVar29 << 8;
            uVar19 = uVar34 + uVar19;
            uVar49 = uVar31 + uVar49;
            uVar40 = uVar38 + uVar40;
            uVar28 = uVar36 + uVar28;
            uVar10 = uVar19 ^ uVar10;
            uVar11 = uVar49 ^ uVar11;
            uVar12 = uVar40 ^ uVar12;
            uVar33 = uVar28 ^ uVar33;
            uVar42 = uVar10 >> 0x19 | uVar10 << 7;
            uVar26 = uVar11 >> 0x19 | uVar11 << 7;
            uVar29 = uVar12 >> 0x19 | uVar12 << 7;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          } while (iVar32 != 0);
          auVar59._8_8_ = uStack_348;
          auVar59._0_8_ = local_350;
          iVar32 = local_2d4 + uVar33;
          iVar1 = uVar35 + 0x3320646e;
          auVar55._4_4_ = iVar32;
          auVar55._0_4_ = iVar32;
          auVar55._8_4_ = iVar32;
          auVar55._12_4_ = iVar32;
          auVar59 = NEON_ushl(auVar55,auVar59,4);
          iVar2 = uVar39 + 0x6b206574;
          uStack_e0 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar32)) ^ 0x72b37f95;
          local_f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,uVar37 + 0x61707865)))) ^
                     0x8e50f5af7bf0c871;
          uVar17 = CONCAT14((char)iVar2,uVar25 + 0x79622d32);
          uStack_e8 = uVar17 ^ 0xf5b8d8788f;
          uStack_e3 = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                       CONCAT16((char)((uint)iVar2 >> 0x10),
                                                CONCAT15((char)((uint)iVar2 >> 8),uVar17))) >> 0x28)
                      ^ 0x580d50;
          uVar52 = FUN_005331e8(local_2e0,local_2d0,&uStack_238,&local_f0,local_2f0);
          if ((uVar52 & 1) != 0) {
            uStack_fe = 0;
            uVar31 = 0;
            uVar34 = 0x82;
            uVar36 = 0xdf540ae2;
            uVar38 = 0x9cdebd41;
            iVar32 = 10;
            uVar37 = 0x61707865;
            uVar35 = 0x3320646e;
            uVar25 = 0x79622d32;
            uVar39 = 0x6b206574;
            uVar29 = local_2f8;
            uVar33 = local_2fc;
            uVar40 = local_2e8;
            uVar49 = local_2e4;
            uVar28 = local_2ec;
            uVar42 = local_304;
            uVar26 = local_300;
            uVar19 = local_2f4;
            do {
              uVar31 = uVar31 ^ uVar37 + uVar33;
              uVar38 = uVar38 ^ uVar35 + uVar42;
              uVar36 = uVar36 ^ uVar25 + uVar26;
              uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar34 = uVar34 ^ uVar39 + uVar29;
              uVar11 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar12 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar40 = uVar10 + uVar40;
              iVar32 = iVar32 + -1;
              uVar28 = uVar11 + uVar28;
              uVar49 = uVar12 + uVar49;
              uVar31 = uVar40 ^ uVar33;
              uVar38 = uVar28 ^ uVar42;
              uVar19 = uVar34 + uVar19;
              uVar36 = uVar49 ^ uVar26;
              uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
              uVar31 = uVar19 ^ uVar29;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar37 = uVar13 + uVar37 + uVar33;
              uVar35 = uVar38 + uVar35 + uVar42;
              uVar25 = uVar36 + uVar25 + uVar26;
              uVar39 = uVar31 + uVar39 + uVar29;
              uVar10 = uVar37 ^ uVar10;
              uVar11 = uVar35 ^ uVar11;
              uVar12 = uVar25 ^ uVar12;
              uVar42 = uVar10 >> 0x18 | uVar10 << 8;
              uVar34 = uVar39 ^ uVar34;
              uVar26 = uVar11 >> 0x18 | uVar11 << 8;
              uVar29 = uVar12 >> 0x18 | uVar12 << 8;
              uVar34 = uVar34 >> 0x18 | uVar34 << 8;
              uVar40 = uVar42 + uVar40;
              uVar28 = uVar26 + uVar28;
              uVar49 = uVar29 + uVar49;
              uVar13 = uVar40 ^ uVar13;
              uVar38 = uVar28 ^ uVar38;
              uVar19 = uVar34 + uVar19;
              uVar36 = uVar49 ^ uVar36;
              uVar38 = uVar38 >> 0x19 | uVar38 << 7;
              uVar31 = uVar19 ^ uVar31;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar33 = uVar13 >> 0x19 | uVar13 << 7;
              uVar31 = uVar31 >> 0x19 | uVar31 << 7;
              uVar37 = uVar38 + uVar37;
              uVar35 = uVar36 + uVar35;
              uVar25 = uVar31 + uVar25;
              uVar39 = uVar39 + uVar33;
              uVar34 = uVar34 ^ uVar37;
              uVar42 = uVar35 ^ uVar42;
              uVar26 = uVar25 ^ uVar26;
              uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar29 = uVar39 ^ uVar29;
              uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar49 = uVar34 + uVar49;
              uVar19 = uVar42 + uVar19;
              uVar40 = uVar26 + uVar40;
              uVar38 = uVar49 ^ uVar38;
              uVar28 = uVar29 + uVar28;
              uVar36 = uVar19 ^ uVar36;
              uVar31 = uVar40 ^ uVar31;
              uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
              uVar33 = uVar28 ^ uVar33;
              uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar37 = uVar10 + uVar37;
              uVar35 = uVar11 + uVar35;
              uVar25 = uVar12 + uVar25;
              uVar39 = uVar33 + uVar39;
              uVar34 = uVar37 ^ uVar34;
              uVar42 = uVar35 ^ uVar42;
              uVar26 = uVar25 ^ uVar26;
              uVar34 = uVar34 >> 0x18 | uVar34 << 8;
              uVar29 = uVar39 ^ uVar29;
              uVar31 = uVar42 >> 0x18 | uVar42 << 8;
              uVar38 = uVar26 >> 0x18 | uVar26 << 8;
              uVar36 = uVar29 >> 0x18 | uVar29 << 8;
              uVar49 = uVar34 + uVar49;
              uVar19 = uVar31 + uVar19;
              uVar40 = uVar38 + uVar40;
              uVar10 = uVar49 ^ uVar10;
              uVar28 = uVar36 + uVar28;
              uVar11 = uVar19 ^ uVar11;
              uVar12 = uVar40 ^ uVar12;
              uVar33 = uVar28 ^ uVar33;
              uVar42 = uVar10 >> 0x19 | uVar10 << 7;
              uVar26 = uVar11 >> 0x19 | uVar11 << 7;
              uVar29 = uVar12 >> 0x19 | uVar12 << 7;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            } while (iVar32 != 0);
            iVar32 = uVar35 + 0x3320646e;
            iVar1 = uVar39 + 0x6b206574;
            bStack_100 = (byte)(local_2d4 + uVar33) ^ 0x99;
            local_110 = CONCAT17((char)((uint)iVar32 >> 0x18),
                                 CONCAT16((char)((uint)iVar32 >> 0x10),
                                          CONCAT15((char)((uint)iVar32 >> 8),
                                                   CONCAT14((char)iVar32,uVar37 + 0x61707865)))) ^
                        0x1324660e6a9482e6;
            uStack_108 = CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar25 + 0x79622d32))) ^
                         0x8398b050f712cd;
            bStack_101 = (byte)((uint)iVar1 >> 0x18) ^ 0x42;
            bStack_ff = (byte)(local_2d4 + uVar33 >> 8) ^ 0xad;
            uVar52 = FUN_005331e8(local_2e0,local_2d0,(long)&uStack_238 + 4,&local_110,local_2f0);
            param_1 = local_2e0;
            if ((uVar52 & 1) != 0) {
              uStack_11c = 0;
              uVar31 = 0;
              uVar34 = 0x83;
              uVar36 = 0x59b16639;
              uVar38 = 0xc48d40cf;
              iVar32 = 10;
              uVar37 = 0x61707865;
              uVar35 = 0x3320646e;
              uVar25 = 0x79622d32;
              uVar39 = 0x6b206574;
              uVar49 = local_2f4;
              uVar33 = local_2fc;
              uVar19 = local_2e4;
              uVar28 = local_2ec;
              uVar42 = local_304;
              uVar26 = local_300;
              uVar40 = local_2e8;
              uVar29 = local_2f8;
              do {
                uVar31 = uVar31 ^ uVar37 + uVar33;
                uVar38 = uVar38 ^ uVar35 + uVar42;
                uVar36 = uVar36 ^ uVar25 + uVar26;
                uVar10 = uVar31 >> 0x10 | uVar31 << 0x10;
                uVar34 = uVar34 ^ uVar39 + uVar29;
                uVar12 = uVar38 >> 0x10 | uVar38 << 0x10;
                uVar11 = uVar36 >> 0x10 | uVar36 << 0x10;
                uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar40 = uVar10 + uVar40;
                iVar32 = iVar32 + -1;
                uVar28 = uVar12 + uVar28;
                uVar19 = uVar11 + uVar19;
                uVar31 = uVar40 ^ uVar33;
                uVar38 = uVar28 ^ uVar42;
                uVar36 = uVar19 ^ uVar26;
                uVar49 = uVar34 + uVar49;
                uVar13 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar31 = uVar49 ^ uVar29;
                uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar37 = uVar13 + uVar37 + uVar33;
                uVar25 = uVar36 + uVar25 + uVar26;
                uVar35 = uVar38 + uVar35 + uVar42;
                uVar39 = uVar31 + uVar39 + uVar29;
                uVar10 = uVar37 ^ uVar10;
                uVar11 = uVar25 ^ uVar11;
                uVar12 = uVar35 ^ uVar12;
                uVar42 = uVar10 >> 0x18 | uVar10 << 8;
                uVar34 = uVar39 ^ uVar34;
                uVar29 = uVar11 >> 0x18 | uVar11 << 8;
                uVar26 = uVar12 >> 0x18 | uVar12 << 8;
                uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                uVar40 = uVar42 + uVar40;
                uVar19 = uVar29 + uVar19;
                uVar28 = uVar26 + uVar28;
                uVar13 = uVar40 ^ uVar13;
                uVar36 = uVar19 ^ uVar36;
                uVar49 = uVar34 + uVar49;
                uVar38 = uVar28 ^ uVar38;
                uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                uVar31 = uVar49 ^ uVar31;
                uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                uVar33 = uVar13 >> 0x19 | uVar13 << 7;
                uVar31 = uVar31 >> 0x19 | uVar31 << 7;
                uVar35 = uVar36 + uVar35;
                uVar37 = uVar38 + uVar37;
                uVar25 = uVar31 + uVar25;
                uVar39 = uVar39 + uVar33;
                uVar42 = uVar35 ^ uVar42;
                uVar34 = uVar34 ^ uVar37;
                uVar26 = uVar25 ^ uVar26;
                uVar29 = uVar39 ^ uVar29;
                uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar49 = uVar42 + uVar49;
                uVar19 = uVar34 + uVar19;
                uVar40 = uVar26 + uVar40;
                __src = (void *)(ulong)uVar40;
                uVar36 = uVar49 ^ uVar36;
                uVar28 = uVar29 + uVar28;
                uVar38 = uVar19 ^ uVar38;
                uVar31 = uVar40 ^ uVar31;
                uVar33 = uVar28 ^ uVar33;
                uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
                uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
                uVar37 = uVar10 + uVar37;
                uVar35 = uVar11 + uVar35;
                uVar25 = uVar12 + uVar25;
                uVar39 = uVar33 + uVar39;
                uVar34 = uVar37 ^ uVar34;
                uVar42 = uVar35 ^ uVar42;
                uVar26 = uVar25 ^ uVar26;
                uVar29 = uVar39 ^ uVar29;
                uVar34 = uVar34 >> 0x18 | uVar34 << 8;
                uVar31 = uVar42 >> 0x18 | uVar42 << 8;
                uVar38 = uVar26 >> 0x18 | uVar26 << 8;
                uVar36 = uVar29 >> 0x18 | uVar29 << 8;
                uVar19 = uVar34 + uVar19;
                uVar49 = uVar31 + uVar49;
                uVar40 = uVar38 + uVar40;
                uVar28 = uVar36 + uVar28;
                uVar10 = uVar19 ^ uVar10;
                uVar11 = uVar49 ^ uVar11;
                uVar12 = uVar40 ^ uVar12;
                uVar33 = uVar28 ^ uVar33;
                uVar42 = uVar10 >> 0x19 | uVar10 << 7;
                uVar26 = uVar11 >> 0x19 | uVar11 << 7;
                uVar29 = uVar12 >> 0x19 | uVar12 << 7;
                uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              } while (iVar32 != 0);
              auVar15._8_8_ = uStack_348;
              auVar15._0_8_ = local_350;
              iVar32 = local_2d4 + uVar33;
              iVar1 = uVar35 + 0x3320646e;
              auVar56._4_4_ = iVar32;
              auVar56._0_4_ = iVar32;
              auVar56._8_4_ = iVar32;
              auVar56._12_4_ = iVar32;
              auVar59 = NEON_ushl(auVar56,auVar15,4);
              iVar2 = uVar39 + 0x6b206574;
              uStack_120 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar32)) ^ 0x83db6f39;
              local_130 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                   CONCAT16((char)((uint)iVar1 >> 0x10),
                                            CONCAT15((char)((uint)iVar1 >> 8),
                                                     CONCAT14((char)iVar1,uVar37 + 0x61707865)))) ^
                          0xe91f83c7efc3ebc9;
              uVar17 = CONCAT14((char)iVar2,uVar25 + 0x79622d32);
              uStack_128 = uVar17 ^ 0x6ec640cb4e;
              uStack_123 = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                                     CONCAT15((char)((uint)iVar2 >> 8),uVar17))) >>
                                  0x28) ^ 0xe1f3a5;
              __n = (ulong)local_2f0;
              uVar52 = FUN_00530984(local_2e0,local_2d0,local_230,&local_130,__n,0xffffffff);
              uVar20 = (ulong)local_2f8;
              uVar46 = (ulong)local_2f4;
              uVar53 = (ulong)local_2fc;
              puVar27 = (ulong *)(ulong)local_2e8;
              if ((uVar52 & 1) != 0) {
                if (((uint)uStack_238 <= uStack_238._4_4_) &&
                   ((ulong)uStack_238._4_4_ <=
                    (ulong)(*(long *)(local_318 + 0x70) - *(long *)(local_318 + 0x68) >> 2))) {
                  if (local_230[0] < *local_318) goto code_r0x005524dc;
                  uVar40 = 0;
                  uVar35 = 0x85;
                  uVar37 = 0x34ee0aa;
                  uVar28 = 0x430ed48d;
                  iVar32 = 10;
                  local_170 = 0;
                  uVar49 = local_2e4;
                  uVar19 = local_2ec;
                  uVar25 = local_304;
                  uVar39 = local_300;
                  do {
                    uVar31 = (int)uVar50 + (uint)uVar53;
                    uVar38 = (int)uVar44 + uVar25;
                    uVar36 = (int)pvVar51 + (uint)uVar20;
                    uVar40 = uVar40 ^ uVar31;
                    uVar28 = uVar28 ^ uVar38;
                    uVar37 = uVar37 ^ uVar43 + uVar39;
                    uVar26 = uVar40 >> 0x10 | uVar40 << 0x10;
                    uVar35 = uVar35 ^ uVar36;
                    uVar29 = uVar28 >> 0x10 | uVar28 << 0x10;
                    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
                    uVar42 = uVar26 + (int)puVar27;
                    iVar32 = iVar32 + -1;
                    uVar19 = uVar29 + uVar19;
                    uVar49 = uVar37 + uVar49;
                    uVar40 = uVar42 ^ (uint)uVar53;
                    uVar34 = uVar35 + (int)uVar46;
                    uVar25 = uVar19 ^ uVar25;
                    uVar28 = uVar49 ^ uVar39;
                    uVar33 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar40 = uVar34 ^ (uint)uVar20;
                    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
                    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                    uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar31 = uVar33 + uVar31;
                    uVar38 = uVar25 + uVar38;
                    uVar43 = uVar28 + uVar43 + uVar39;
                    uVar36 = uVar40 + uVar36;
                    uVar26 = uVar31 ^ uVar26;
                    uVar29 = uVar38 ^ uVar29;
                    uVar37 = uVar43 ^ uVar37;
                    uVar39 = uVar26 >> 0x18 | uVar26 << 8;
                    uVar35 = uVar36 ^ uVar35;
                    uVar26 = uVar29 >> 0x18 | uVar29 << 8;
                    uVar29 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar37 = uVar35 >> 0x18 | uVar35 << 8;
                    uVar42 = uVar39 + uVar42;
                    uVar19 = uVar26 + uVar19;
                    uVar49 = uVar29 + uVar49;
                    uVar33 = uVar42 ^ uVar33;
                    uVar34 = uVar37 + uVar34;
                    uVar25 = uVar19 ^ uVar25;
                    uVar28 = uVar49 ^ uVar28;
                    uVar40 = uVar34 ^ uVar40;
                    uVar35 = uVar25 >> 0x19 | uVar25 << 7;
                    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                    uVar40 = uVar40 >> 0x19 | uVar40 << 7;
                    uVar25 = uVar33 >> 0x19 | uVar33 << 7;
                    uVar31 = uVar35 + uVar31;
                    uVar38 = uVar28 + uVar38;
                    uVar43 = uVar40 + uVar43;
                    uVar36 = uVar36 + uVar25;
                    uVar37 = uVar37 ^ uVar31;
                    uVar39 = uVar38 ^ uVar39;
                    uVar26 = uVar43 ^ uVar26;
                    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                    uVar29 = uVar36 ^ uVar29;
                    uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
                    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                    uVar49 = uVar37 + uVar49;
                    uVar34 = uVar39 + uVar34;
                    uVar42 = uVar26 + uVar42;
                    uVar35 = uVar49 ^ uVar35;
                    uVar28 = uVar34 ^ uVar28;
                    uVar40 = uVar42 ^ uVar40;
                    uVar19 = uVar29 + uVar19;
                    uVar33 = uVar35 >> 0x14 | uVar35 << 0xc;
                    uVar25 = uVar19 ^ uVar25;
                    uVar10 = uVar28 >> 0x14 | uVar28 << 0xc;
                    uVar11 = uVar40 >> 0x14 | uVar40 << 0xc;
                    uVar12 = uVar25 >> 0x14 | uVar25 << 0xc;
                    uVar31 = uVar33 + uVar31;
                    uVar50 = (ulong)uVar31;
                    uVar38 = uVar10 + uVar38;
                    uVar44 = (ulong)uVar38;
                    uVar43 = uVar11 + uVar43;
                    uVar36 = uVar12 + uVar36;
                    pvVar51 = (void *)(ulong)uVar36;
                    uVar37 = uVar31 ^ uVar37;
                    uVar39 = uVar38 ^ uVar39;
                    uVar26 = uVar43 ^ uVar26;
                    uVar35 = uVar37 >> 0x18 | uVar37 << 8;
                    uVar29 = uVar36 ^ uVar29;
                    uVar40 = uVar39 >> 0x18 | uVar39 << 8;
                    uVar28 = uVar26 >> 0x18 | uVar26 << 8;
                    uVar37 = uVar29 >> 0x18 | uVar29 << 8;
                    uVar49 = uVar35 + uVar49;
                    uVar34 = uVar40 + uVar34;
                    uVar46 = (ulong)uVar34;
                    uVar42 = uVar28 + uVar42;
                    puVar27 = (ulong *)(ulong)uVar42;
                    uVar33 = uVar49 ^ uVar33;
                    uVar19 = uVar37 + uVar19;
                    uVar10 = uVar34 ^ uVar10;
                    uVar11 = uVar42 ^ uVar11;
                    uVar25 = uVar33 >> 0x19 | uVar33 << 7;
                    uVar12 = uVar19 ^ uVar12;
                    uVar39 = uVar10 >> 0x19 | uVar10 << 7;
                    uVar26 = uVar11 >> 0x19 | uVar11 << 7;
                    uVar20 = (ulong)uVar26;
                    uVar29 = uVar12 >> 0x19 | uVar12 << 7;
                    uVar53 = (ulong)uVar29;
                  } while (iVar32 != 0);
                  iVar32 = uVar38 + 0x3320646e;
                  iVar1 = local_334 + uVar25;
                  iVar2 = uVar43 + 0x79622d32;
                  iVar3 = local_35c + uVar19;
                  iVar4 = (int)local_330 + uVar39;
                  iVar5 = uVar36 + 0x6b206574;
                  iVar6 = local_354 + uVar26;
                  iVar7 = local_364 + uVar34;
                  auVar58._0_8_ =
                       CONCAT17((char)((uint)iVar32 >> 0x18),
                                CONCAT16((char)((uint)iVar32 >> 0x10),
                                         CONCAT15((char)((uint)iVar32 >> 8),
                                                  CONCAT14((char)iVar32,uVar31 + 0x61707865)))) ^
                       0xe4c6433cebfefbc8;
                  auVar58[8] = (byte)iVar2 ^ 0xfd;
                  auVar58[9] = (byte)((uint)iVar2 >> 8) ^ 0x9a;
                  auVar58[10] = (byte)((uint)iVar2 >> 0x10) ^ 0xd8;
                  auVar58[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x26;
                  auVar58[0xc] = (byte)iVar5 ^ 0xc4;
                  auVar58[0xd] = (byte)((uint)iVar5 >> 8) ^ 0x9e;
                  auVar58[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0xa9;
                  auVar58[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 4;
                  auVar62._0_8_ =
                       CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),
                                         CONCAT15((char)((uint)iVar1 >> 8),
                                                  CONCAT14((char)iVar1,local_2d4 + uVar29)))) ^
                       0xf1a68339f018fd20;
                  auVar62[8] = (byte)iVar4 ^ 0xc;
                  auVar62[9] = (byte)((uint)iVar4 >> 8) ^ 5;
                  auVar62[10] = (byte)((uint)iVar4 >> 0x10) ^ 0xcb;
                  auVar62[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0xcc;
                  auVar62[0xc] = (byte)iVar6 ^ 0xf1;
                  auVar62[0xd] = (byte)((uint)iVar6 >> 8) ^ 0x8e;
                  auVar62[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x1e;
                  auVar62[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xb8;
                  local_180 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                                CONCAT15((char)((uint)iVar3 >> 8),
                                                         CONCAT14((char)iVar3,local_358 + uVar42))))
                              ^ 0xe9cc067fcc50861f;
                  uStack_178 = CONCAT17((char)((uint)iVar7 >> 0x18),
                                        CONCAT16((char)((uint)iVar7 >> 0x10),
                                                 CONCAT15((char)((uint)iVar7 >> 8),
                                                          CONCAT14((char)iVar7,local_360 + uVar49)))
                                       ) ^ 0x36b059c625cb0679;
                  uStack_198 = auVar58._8_8_;
                  uStack_188 = auVar62._8_8_;
                    /* try { // try from 005534fc to 00553507 has its CatchHandler @ 00553610 */
                  local_1a0 = auVar58._0_8_;
                  uStack_190 = auVar62._0_8_;
                  FUN_0029a058(local_2a0,&local_1a0);
                    /* try { // try from 00553508 to 0055351f has its CatchHandler @ 005535c0 */
                  FUN_0053085c(param_1,local_2a0,local_388,__n,0xffffffff);
                  if ((local_2a0[0] & 1) != 0) {
                    puVar27 = (ulong *)local_2a0;
LAB_0055352c:
                    free((void *)puVar27[2]);
                  }
                  goto LAB_0055353c;
                }
                __s = (char *)(ulong)local_304;
                uVar28 = 0;
                uVar25 = 0x84;
                uVar35 = 0xe85343ff;
                uVar37 = 0x3c716c6d;
                iVar32 = 10;
                uVar49 = local_300;
                uVar19 = local_2e4;
                uVar40 = local_2ec;
                do {
                  uVar39 = (int)uVar50 + (uint)uVar53;
                  uVar31 = (int)uVar44 + (uint)__s;
                  uVar38 = (int)pvVar51 + (uint)uVar20;
                  uVar28 = uVar28 ^ uVar39;
                  uVar37 = uVar37 ^ uVar31;
                  uVar35 = uVar35 ^ uVar43 + uVar49;
                  uVar42 = uVar28 >> 0x10 | uVar28 << 0x10;
                  uVar25 = uVar25 ^ uVar38;
                  uVar26 = uVar37 >> 0x10 | uVar37 << 0x10;
                  uVar29 = uVar35 >> 0x10 | uVar35 << 0x10;
                  uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
                  uVar34 = uVar42 + (int)puVar27;
                  iVar32 = iVar32 + -1;
                  uVar40 = uVar26 + uVar40;
                  uVar19 = uVar29 + uVar19;
                  uVar28 = uVar34 ^ (uint)uVar53;
                  uVar36 = uVar25 + (int)uVar46;
                  uVar37 = uVar40 ^ (uint)__s;
                  uVar35 = uVar19 ^ uVar49;
                  uVar33 = uVar28 >> 0x14 | uVar28 << 0xc;
                  uVar28 = uVar36 ^ (uint)uVar20;
                  uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                  uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
                  uVar39 = uVar33 + uVar39;
                  uVar31 = uVar37 + uVar31;
                  uVar43 = uVar35 + uVar43 + uVar49;
                  uVar38 = uVar28 + uVar38;
                  uVar42 = uVar39 ^ uVar42;
                  uVar26 = uVar31 ^ uVar26;
                  uVar29 = uVar43 ^ uVar29;
                  uVar42 = uVar42 >> 0x18 | uVar42 << 8;
                  uVar25 = uVar38 ^ uVar25;
                  uVar26 = uVar26 >> 0x18 | uVar26 << 8;
                  uVar29 = uVar29 >> 0x18 | uVar29 << 8;
                  uVar49 = uVar25 >> 0x18 | uVar25 << 8;
                  uVar34 = uVar42 + uVar34;
                  uVar40 = uVar26 + uVar40;
                  uVar19 = uVar29 + uVar19;
                  uVar33 = uVar34 ^ uVar33;
                  uVar36 = uVar49 + uVar36;
                  uVar37 = uVar40 ^ uVar37;
                  uVar35 = uVar19 ^ uVar35;
                  uVar28 = uVar36 ^ uVar28;
                  uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                  uVar35 = uVar35 >> 0x19 | uVar35 << 7;
                  uVar28 = uVar28 >> 0x19 | uVar28 << 7;
                  uVar25 = uVar33 >> 0x19 | uVar33 << 7;
                  uVar39 = uVar37 + uVar39;
                  uVar31 = uVar35 + uVar31;
                  uVar43 = uVar28 + uVar43;
                  uVar38 = uVar38 + uVar25;
                  uVar49 = uVar49 ^ uVar39;
                  uVar42 = uVar31 ^ uVar42;
                  uVar26 = uVar43 ^ uVar26;
                  uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
                  uVar29 = uVar38 ^ uVar29;
                  uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                  uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                  uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                  uVar19 = uVar49 + uVar19;
                  uVar36 = uVar42 + uVar36;
                  uVar34 = uVar26 + uVar34;
                  uVar37 = uVar19 ^ uVar37;
                  uVar35 = uVar36 ^ uVar35;
                  uVar28 = uVar34 ^ uVar28;
                  uVar40 = uVar29 + uVar40;
                  uVar33 = uVar37 >> 0x14 | uVar37 << 0xc;
                  uVar25 = uVar40 ^ uVar25;
                  uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
                  uVar11 = uVar28 >> 0x14 | uVar28 << 0xc;
                  uVar12 = uVar25 >> 0x14 | uVar25 << 0xc;
                  uVar39 = uVar33 + uVar39;
                  uVar50 = (ulong)uVar39;
                  uVar31 = uVar10 + uVar31;
                  uVar44 = (ulong)uVar31;
                  uVar43 = uVar11 + uVar43;
                  uVar38 = uVar12 + uVar38;
                  pvVar51 = (void *)(ulong)uVar38;
                  uVar49 = uVar39 ^ uVar49;
                  uVar42 = uVar31 ^ uVar42;
                  uVar26 = uVar43 ^ uVar26;
                  uVar25 = uVar49 >> 0x18 | uVar49 << 8;
                  uVar29 = uVar38 ^ uVar29;
                  uVar28 = uVar42 >> 0x18 | uVar42 << 8;
                  uVar37 = uVar26 >> 0x18 | uVar26 << 8;
                  uVar35 = uVar29 >> 0x18 | uVar29 << 8;
                  uVar19 = uVar25 + uVar19;
                  uVar36 = uVar28 + uVar36;
                  uVar46 = (ulong)uVar36;
                  uVar34 = uVar37 + uVar34;
                  puVar27 = (ulong *)(ulong)uVar34;
                  uVar33 = uVar19 ^ uVar33;
                  uVar40 = uVar35 + uVar40;
                  uVar10 = uVar36 ^ uVar10;
                  uVar11 = uVar34 ^ uVar11;
                  uVar42 = uVar33 >> 0x19 | uVar33 << 7;
                  __s = (char *)(ulong)uVar42;
                  uVar12 = uVar40 ^ uVar12;
                  uVar49 = uVar10 >> 0x19 | uVar10 << 7;
                  uVar26 = uVar11 >> 0x19 | uVar11 << 7;
                  uVar20 = (ulong)uVar26;
                  uVar29 = uVar12 >> 0x19 | uVar12 << 7;
                  uVar53 = (ulong)uVar29;
                } while (iVar32 != 0);
                iVar32 = local_360 + uVar19;
                iVar1 = uVar31 + 0x3320646e;
                auVar60._4_4_ = iVar32;
                auVar60._0_4_ = iVar32;
                auVar60._8_4_ = iVar32;
                auVar60._12_4_ = iVar32;
                auVar16._8_8_ = uStack_348;
                auVar16._0_8_ = local_350;
                auVar59 = NEON_ushl(auVar60,auVar16,4);
                iVar2 = local_334 + uVar42;
                iVar3 = local_35c + uVar40;
                iVar4 = local_354 + uVar26;
                iVar5 = uVar38 + 0x6b206574;
                local_140 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                     CONCAT16((char)((uint)iVar3 >> 0x10),
                                              CONCAT15((char)((uint)iVar3 >> 8),
                                                       CONCAT14((char)iVar3,local_358 + uVar34)))) ^
                            0xee96d963add2d81a;
                uStack_150 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                      CONCAT16((char)((uint)iVar2 >> 0x10),
                                               CONCAT15((char)((uint)iVar2 >> 8),
                                                        CONCAT14((char)iVar2,local_2d4 + uVar29))))
                             ^ 0x4528cd19451794c7;
                uStack_148 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                      CONCAT16((char)((uint)iVar4 >> 0x10),
                                               CONCAT15((char)((uint)iVar4 >> 8),
                                                        CONCAT14((char)iVar4,(int)local_330 + uVar49
                                                                )))) ^ 0x5c15761ee0ec438f;
                uStack_158 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                      CONCAT16((char)((uint)iVar5 >> 0x10),
                                               CONCAT15((char)((uint)iVar5 >> 8),
                                                        CONCAT14((char)iVar5,uVar43 + 0x79622d32))))
                             ^ 0xe0db37f16821c591;
                local_160 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),
                                                       CONCAT14((char)iVar1,uVar39 + 0x61707865))))
                            ^ 0xbdf359dad13a3912;
                uStack_138 = (ulong)(CONCAT34((int3)local_364 + (int3)uVar36,
                                              CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar32)
                                                      )) ^ 0x19aab500000000) ^ 0xa0c047fe;
                sVar21 = strlen((char *)&local_160);
                if (sVar21 < 0xfffffffffffffff8) {
                  if (sVar21 < 0x17) {
                    pvVar51 = (void *)((ulong)&local_288 | 1);
                    local_288 = CONCAT71(local_288._1_7_,(char)((int)sVar21 << 1));
                    if (sVar21 != 0) goto LAB_00553234;
                  }
                  else {
                    uVar50 = 0x19;
                    if ((sVar21 | 7) != 0x17) {
                      uVar50 = (sVar21 | 7) + 1;
                    }
                    /* try { // try from 0055321c to 00553223 has its CatchHandler @ 00553610 */
                    pvVar51 = (void *)FUN_00860984(uVar50);
                    local_288 = uVar50 | 1;
                    local_280 = sVar21;
                    pvStack_278 = pvVar51;
LAB_00553234:
                    memcpy(pvVar51,&local_160,sVar21);
                  }
                  *(undefined1 *)((long)pvVar51 + sVar21) = 0;
                    /* try { // try from 00553248 to 0055325f has its CatchHandler @ 005535f0 */
                  FUN_0053085c(param_1,&local_288,local_388,__n,0xffffffff);
                  if ((local_288 & 1) != 0) {
                    puVar27 = &local_288;
                    goto LAB_0055352c;
                  }
                  goto LAB_0055353c;
                }
                goto LAB_005535a4;
              }
            }
          }
        }
        goto LAB_0055353c;
      }
LAB_0055251c:
      uVar52 = local_2e0;
      uVar22 = *(undefined8 *)(local_2d0 + 0x10);
      uVar39 = 0;
      uVar36 = 0x86;
      uVar38 = 0xceb79037;
      uVar31 = 0x54a7707f;
      iVar32 = 10;
      uVar49 = 0x61707865;
      uVar35 = 0x3320646e;
      uVar25 = 0x79622d32;
      uVar19 = 0x6b206574;
      uVar37 = local_2ec;
      uVar28 = local_2e8;
      uVar34 = local_304;
      uVar42 = local_300;
      uVar40 = local_2e4;
      do {
        uVar49 = uVar49 + (uint)uVar53;
        uVar19 = uVar19 + (uint)uVar20;
        uVar39 = uVar39 ^ uVar49;
        uVar31 = uVar31 ^ uVar35 + uVar34;
        uVar38 = uVar38 ^ uVar25 + uVar42;
        uVar29 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar36 = uVar36 ^ uVar19;
        uVar33 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar10 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar28 = uVar29 + uVar28;
        iVar32 = iVar32 + -1;
        uVar37 = uVar33 + uVar37;
        uVar40 = uVar10 + uVar40;
        uVar39 = uVar28 ^ (uint)uVar53;
        uVar31 = uVar37 ^ uVar34;
        uVar26 = uVar36 + (int)uVar46;
        uVar38 = uVar40 ^ uVar42;
        uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar39 = uVar26 ^ (uint)uVar20;
        uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar49 = uVar11 + uVar49;
        uVar35 = uVar31 + uVar35 + uVar34;
        uVar25 = uVar38 + uVar25 + uVar42;
        uVar19 = uVar39 + uVar19;
        uVar29 = uVar49 ^ uVar29;
        uVar33 = uVar35 ^ uVar33;
        uVar10 = uVar25 ^ uVar10;
        uVar34 = uVar29 >> 0x18 | uVar29 << 8;
        uVar36 = uVar19 ^ uVar36;
        uVar42 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar10 >> 0x18 | uVar10 << 8;
        uVar36 = uVar36 >> 0x18 | uVar36 << 8;
        uVar28 = uVar34 + uVar28;
        uVar37 = uVar42 + uVar37;
        uVar40 = uVar29 + uVar40;
        uVar11 = uVar28 ^ uVar11;
        uVar31 = uVar37 ^ uVar31;
        uVar26 = uVar36 + uVar26;
        uVar38 = uVar40 ^ uVar38;
        uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        uVar39 = uVar26 ^ uVar39;
        uVar38 = uVar38 >> 0x19 | uVar38 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar49 = uVar31 + uVar49;
        uVar35 = uVar38 + uVar35;
        uVar25 = uVar39 + uVar25;
        uVar19 = uVar19 + uVar33;
        uVar36 = uVar36 ^ uVar49;
        uVar34 = uVar35 ^ uVar34;
        uVar42 = uVar25 ^ uVar42;
        uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar29 = uVar19 ^ uVar29;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar40 = uVar36 + uVar40;
        uVar26 = uVar34 + uVar26;
        uVar28 = uVar42 + uVar28;
        uVar31 = uVar40 ^ uVar31;
        uVar37 = uVar29 + uVar37;
        uVar38 = uVar26 ^ uVar38;
        uVar39 = uVar28 ^ uVar39;
        uVar10 = uVar31 >> 0x14 | uVar31 << 0xc;
        uVar33 = uVar37 ^ uVar33;
        uVar12 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar11 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar49 = uVar10 + uVar49;
        uVar35 = uVar12 + uVar35;
        uVar25 = uVar11 + uVar25;
        uVar19 = uVar33 + uVar19;
        uVar36 = uVar49 ^ uVar36;
        uVar34 = uVar35 ^ uVar34;
        uVar42 = uVar25 ^ uVar42;
        uVar36 = uVar36 >> 0x18 | uVar36 << 8;
        uVar29 = uVar19 ^ uVar29;
        uVar39 = uVar34 >> 0x18 | uVar34 << 8;
        uVar31 = uVar42 >> 0x18 | uVar42 << 8;
        uVar38 = uVar29 >> 0x18 | uVar29 << 8;
        uVar40 = uVar36 + uVar40;
        uVar26 = uVar39 + uVar26;
        uVar46 = (ulong)uVar26;
        uVar28 = uVar31 + uVar28;
        uVar10 = uVar40 ^ uVar10;
        uVar37 = uVar38 + uVar37;
        uVar26 = uVar26 ^ uVar12;
        uVar11 = uVar28 ^ uVar11;
        uVar33 = uVar37 ^ uVar33;
        uVar34 = uVar10 >> 0x19 | uVar10 << 7;
        uVar42 = uVar26 >> 0x19 | uVar26 << 7;
        uVar20 = (ulong)(uVar11 >> 0x19 | uVar11 << 7);
        uVar26 = uVar33 >> 0x19 | uVar33 << 7;
        uVar53 = (ulong)uVar26;
      } while (iVar32 != 0);
      iVar32 = uVar35 + 0x3320646e;
      iVar1 = uVar19 + 0x6b206574;
      local_1c0 = CONCAT17((char)((uint)iVar32 >> 0x18),
                           CONCAT16((char)((uint)iVar32 >> 0x10),
                                    CONCAT15((char)((uint)iVar32 >> 8),
                                             CONCAT14((char)iVar32,uVar49 + 0x61707865)))) ^
                  0x528a3b261f48030b;
      uStack_1b8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar25 + 0x79622d32)))) ^
                   0xfae5849db3f20e65;
      local_1b0 = local_2d4 + uVar26 & 0xffffff ^ 0x252437;
      uVar20 = FUN_005331e8(local_2e0,local_2d0,&local_2a4,&local_1c0,local_2f0);
      if ((uVar20 & 1) != 0) {
        uVar45 = (ulong)local_2a4;
        if (local_2a4 == local_318[2]) {
          FUN_00540b94(local_318 + 0x100,uVar45);
          if (local_2a4 != 0) {
            uVar19 = 0;
            uStack_328 = 0x9b792fabec9a3233;
            local_330 = 0x4382f43d0a1da8d7;
            uVar40 = local_2f4;
            uVar37 = local_300;
            uVar28 = local_2e8;
            uVar49 = local_2e4;
            do {
              uStack_20e = 0;
              bStack_211 = (byte)((ulong)uStack_328 >> 0x38);
              uVar38 = 0;
              uVar42 = 0x88;
              uVar34 = 0x65144d04;
              uVar36 = 0x160002c5;
              iVar32 = 10;
              uVar25 = 0x61707865;
              uVar39 = 0x3320646e;
              uVar43 = 0x79622d32;
              uVar31 = 0x6b206574;
              local_250 = 0;
              uStack_248 = 0;
              local_240 = (void *)0x0;
              uVar33 = local_2fc;
              uVar29 = local_2f8;
              uVar26 = local_304;
              uVar35 = local_2ec;
              do {
                uVar38 = uVar38 ^ uVar25 + uVar33;
                uVar36 = uVar36 ^ uVar39 + uVar26;
                uVar34 = uVar34 ^ uVar43 + uVar37;
                uVar10 = uVar38 >> 0x10 | uVar38 << 0x10;
                uVar42 = uVar42 ^ uVar31 + uVar29;
                uVar11 = uVar36 >> 0x10 | uVar36 << 0x10;
                uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
                uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
                uVar28 = uVar10 + uVar28;
                iVar32 = iVar32 + -1;
                uVar35 = uVar11 + uVar35;
                uVar49 = uVar12 + uVar49;
                uVar38 = uVar28 ^ uVar33;
                uVar36 = uVar35 ^ uVar26;
                uVar40 = uVar42 + uVar40;
                uVar34 = uVar49 ^ uVar37;
                uVar13 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar38 = uVar40 ^ uVar29;
                uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
                uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar25 = uVar13 + uVar25 + uVar33;
                uVar39 = uVar36 + uVar39 + uVar26;
                uVar43 = uVar34 + uVar43 + uVar37;
                param_1 = (ulong)uVar43;
                uVar31 = uVar38 + uVar31 + uVar29;
                uVar10 = uVar25 ^ uVar10;
                uVar11 = uVar39 ^ uVar11;
                uVar12 = uVar43 ^ uVar12;
                uVar26 = uVar10 >> 0x18 | uVar10 << 8;
                uVar42 = uVar31 ^ uVar42;
                uVar29 = uVar11 >> 0x18 | uVar11 << 8;
                uVar33 = uVar12 >> 0x18 | uVar12 << 8;
                uVar37 = uVar42 >> 0x18 | uVar42 << 8;
                uVar28 = uVar26 + uVar28;
                uVar35 = uVar29 + uVar35;
                uVar49 = uVar33 + uVar49;
                uVar13 = uVar28 ^ uVar13;
                uVar36 = uVar35 ^ uVar36;
                uVar40 = uVar37 + uVar40;
                uVar34 = uVar49 ^ uVar34;
                uVar36 = uVar36 >> 0x19 | uVar36 << 7;
                uVar38 = uVar40 ^ uVar38;
                uVar34 = uVar34 >> 0x19 | uVar34 << 7;
                uVar42 = uVar13 >> 0x19 | uVar13 << 7;
                uVar38 = uVar38 >> 0x19 | uVar38 << 7;
                uVar25 = uVar36 + uVar25;
                uVar39 = uVar34 + uVar39;
                uVar43 = uVar38 + uVar43;
                uVar31 = uVar31 + uVar42;
                uVar37 = uVar37 ^ uVar25;
                uVar26 = uVar39 ^ uVar26;
                uVar29 = uVar43 ^ uVar29;
                uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
                uVar33 = uVar31 ^ uVar33;
                uVar12 = uVar26 >> 0x10 | uVar26 << 0x10;
                uVar20 = (ulong)uVar12;
                uVar26 = uVar29 >> 0x10 | uVar29 << 0x10;
                uVar29 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar49 = uVar37 + uVar49;
                uVar40 = uVar12 + uVar40;
                uVar28 = uVar26 + uVar28;
                uVar46 = (ulong)uVar28;
                uVar36 = uVar49 ^ uVar36;
                uVar35 = uVar29 + uVar35;
                uVar34 = uVar40 ^ uVar34;
                uVar38 = uVar28 ^ uVar38;
                uVar33 = uVar36 >> 0x14 | uVar36 << 0xc;
                uVar42 = uVar35 ^ uVar42;
                uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
                uVar11 = uVar38 >> 0x14 | uVar38 << 0xc;
                uVar13 = uVar42 >> 0x14 | uVar42 << 0xc;
                uVar50 = (ulong)uVar13;
                uVar25 = uVar33 + uVar25;
                uVar39 = uVar10 + uVar39;
                uVar43 = uVar11 + uVar43;
                uVar31 = uVar13 + uVar31;
                uVar37 = uVar25 ^ uVar37;
                uVar26 = uVar43 ^ uVar26;
                uVar42 = uVar37 >> 0x18 | uVar37 << 8;
                uVar29 = uVar31 ^ uVar29;
                uVar38 = (uVar39 ^ uVar12) >> 0x18 | (uVar39 ^ uVar12) << 8;
                uVar36 = uVar26 >> 0x18 | uVar26 << 8;
                uVar34 = uVar29 >> 0x18 | uVar29 << 8;
                uVar49 = uVar42 + uVar49;
                uVar40 = uVar38 + uVar40;
                uVar28 = uVar36 + uVar28;
                uVar33 = uVar49 ^ uVar33;
                uVar35 = uVar34 + uVar35;
                uVar10 = uVar40 ^ uVar10;
                uVar11 = uVar28 ^ uVar11;
                uVar26 = uVar33 >> 0x19 | uVar33 << 7;
                uVar37 = uVar10 >> 0x19 | uVar10 << 7;
                uVar29 = uVar11 >> 0x19 | uVar11 << 7;
                uVar33 = (uVar35 ^ uVar13) >> 0x19 | (uVar35 ^ uVar13) << 7;
              } while (iVar32 != 0);
              iVar32 = uVar25 + 0x61707865;
              iVar1 = uVar43 + 0x79622d32;
              iVar2 = uVar39 + 0x3320646e;
              iVar3 = uVar31 + 0x6b206574;
              bStack_210 = (byte)(local_2d4 + uVar33) ^ 0x51;
              local_220 = CONCAT17((byte)((ulong)local_330 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                                   CONCAT16((byte)((ulong)local_330 >> 0x30) ^
                                            (byte)((uint)iVar2 >> 0x10),
                                            CONCAT15((byte)((ulong)local_330 >> 0x28) ^
                                                     (byte)((uint)iVar2 >> 8),
                                                     CONCAT14((byte)((ulong)local_330 >> 0x20) ^
                                                              (byte)iVar2,
                                                              CONCAT13((byte)((ulong)local_330 >>
                                                                             0x18) ^
                                                                       (byte)((uint)iVar32 >> 0x18),
                                                                       CONCAT12((byte)((ulong)
                                                  local_330 >> 0x10) ^ (byte)((uint)iVar32 >> 0x10),
                                                  CONCAT11((byte)((ulong)local_330 >> 8) ^
                                                           (byte)((uint)iVar32 >> 8),
                                                           (byte)local_330 ^ (byte)iVar32)))))));
              uStack_218 = CONCAT16((byte)((ulong)uStack_328 >> 0x30) ^ (byte)((uint)iVar3 >> 0x10),
                                    CONCAT15((byte)((ulong)uStack_328 >> 0x28) ^
                                             (byte)((uint)iVar3 >> 8),
                                             CONCAT14((byte)((ulong)uStack_328 >> 0x20) ^
                                                      (byte)iVar3,
                                                      CONCAT13((byte)((ulong)uStack_328 >> 0x18) ^
                                                               (byte)((uint)iVar1 >> 0x18),
                                                               CONCAT12((byte)((ulong)uStack_328 >>
                                                                              0x10) ^
                                                                        (byte)((uint)iVar1 >> 0x10),
                                                                        CONCAT11((byte)((ulong)
                                                  uStack_328 >> 8) ^ (byte)((uint)iVar1 >> 8),
                                                  (byte)uStack_328 ^ (byte)iVar1))))));
              bStack_211 = bStack_211 ^ (byte)((uint)iVar3 >> 0x18);
              bStack_20f = (byte)(local_2d4 + uVar33 >> 8) ^ 0xcd;
                    /* try { // try from 00552aa8 to 00552b3f has its CatchHandler @ 00553618 */
              puVar27 = &local_250;
              uVar49 = (uint)&local_220;
              __s = (char *)0x1;
              uVar44 = FUN_00540e54(uVar52,local_2d0);
              if ((uVar44 & 1) == 0) goto LAB_0055353c;
              puVar8 = *(ulong **)(local_318 + 0x108);
              if (puVar8 < *(ulong **)(local_318 + 0x110)) {
                puVar27 = puVar8 + 3;
                puVar8[2] = (ulong)local_240;
                puVar8[1] = uStack_248;
                *puVar8 = local_250;
LAB_0055281c:
                *(ulong **)(local_318 + 0x108) = puVar27;
                uVar40 = local_2f4;
                uVar37 = local_300;
                uVar28 = local_2e8;
                uVar49 = local_2e4;
              }
              else {
                __src = *(void **)(local_318 + 0x100);
                __n = (long)puVar8 - (long)__src;
                uVar44 = ((long)__n >> 3) * -0x5555555555555555 + 1;
                if (0xaaaaaaaaaaaaaaa < uVar44) goto LAB_0055356c;
                uVar46 = (long)*(ulong **)(local_318 + 0x110) - (long)__src;
                uVar50 = ((long)uVar46 >> 3) * 0x5555555555555556;
                if (uVar50 <= uVar44) {
                  uVar50 = uVar44;
                }
                if (0x555555555555554 < (ulong)(((long)uVar46 >> 3) * -0x5555555555555555)) {
                  uVar50 = 0xaaaaaaaaaaaaaaa;
                }
                uVar44 = uVar45;
                uVar53 = uVar52;
                if (0xaaaaaaaaaaaaaaa < uVar50) goto LAB_0055358c;
                pvVar51 = (void *)FUN_00860984(uVar50 * 0x18);
                puVar27 = (ulong *)((long)pvVar51 + __n);
                puVar27[1] = uStack_248;
                *puVar27 = local_250;
                puVar27[2] = (ulong)local_240;
                puVar27 = puVar27 + 3;
                local_250 = 0;
                uStack_248 = 0;
                local_240 = (void *)0x0;
                memcpy(pvVar51,__src,__n);
                pbVar18 = local_318;
                *(void **)(local_318 + 0x100) = pvVar51;
                *(ulong **)(local_318 + 0x108) = puVar27;
                *(void **)(local_318 + 0x110) = (void *)((long)pvVar51 + uVar50 * 0x18);
                if (__src == (void *)0x0) goto LAB_0055281c;
                free(__src);
                uVar49 = local_2e4;
                uVar28 = local_2e8;
                uVar40 = local_2f4;
                uVar37 = local_300;
                *(ulong **)(pbVar18 + 0x108) = puVar27;
                if ((local_250 & 1) != 0) {
                  free(local_240);
                }
              }
              uVar19 = uVar19 + 1;
            } while (uVar19 != local_2a4);
          }
          if (*(long *)(local_310 + 0x28) == local_78) {
            return 1;
          }
          goto LAB_00553208;
        }
        uVar37 = 0;
        uVar39 = 0x87;
        uVar25 = 0xfb81dd31;
        iVar32 = 10;
        uVar35 = 0xfc98b7d5;
        uVar36 = local_2f8;
        uVar28 = local_2ec;
        uVar31 = local_2fc;
        uVar19 = local_2f4;
        uVar38 = local_304;
        uVar34 = local_300;
        uVar40 = local_2e8;
        uVar49 = local_2e4;
        do {
          uVar42 = (int)uVar50 + uVar31;
          uVar26 = (int)uVar44 + uVar38;
          uVar29 = (int)pvVar51 + uVar36;
          uVar37 = uVar37 ^ uVar42;
          uVar35 = uVar35 ^ uVar26;
          uVar25 = uVar25 ^ uVar43 + uVar34;
          uVar33 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar39 = uVar39 ^ uVar29;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar40 = uVar33 + uVar40;
          iVar32 = iVar32 + -1;
          uVar28 = uVar35 + uVar28;
          uVar49 = uVar25 + uVar49;
          uVar31 = uVar40 ^ uVar31;
          uVar19 = uVar39 + uVar19;
          uVar38 = uVar28 ^ uVar38;
          uVar37 = uVar49 ^ uVar34;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar36 = uVar19 ^ uVar36;
          uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar42 = uVar31 + uVar42;
          uVar26 = uVar38 + uVar26;
          uVar43 = uVar37 + uVar43 + uVar34;
          uVar29 = uVar36 + uVar29;
          uVar33 = uVar42 ^ uVar33;
          uVar35 = uVar26 ^ uVar35;
          uVar25 = uVar43 ^ uVar25;
          uVar34 = uVar33 >> 0x18 | uVar33 << 8;
          uVar39 = uVar29 ^ uVar39;
          uVar33 = uVar35 >> 0x18 | uVar35 << 8;
          uVar25 = uVar25 >> 0x18 | uVar25 << 8;
          uVar35 = uVar39 >> 0x18 | uVar39 << 8;
          uVar40 = uVar34 + uVar40;
          uVar28 = uVar33 + uVar28;
          uVar49 = uVar25 + uVar49;
          uVar31 = uVar40 ^ uVar31;
          uVar19 = uVar35 + uVar19;
          uVar38 = uVar28 ^ uVar38;
          uVar37 = uVar49 ^ uVar37;
          uVar36 = uVar19 ^ uVar36;
          uVar39 = uVar38 >> 0x19 | uVar38 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
          uVar38 = uVar36 >> 0x19 | uVar36 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
          uVar42 = uVar39 + uVar42;
          uVar26 = uVar37 + uVar26;
          uVar43 = uVar38 + uVar43;
          uVar29 = uVar29 + uVar31;
          uVar35 = uVar35 ^ uVar42;
          uVar34 = uVar26 ^ uVar34;
          uVar33 = uVar43 ^ uVar33;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar25 = uVar29 ^ uVar25;
          uVar36 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar34 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar49 = uVar35 + uVar49;
          uVar19 = uVar36 + uVar19;
          uVar40 = uVar34 + uVar40;
          uVar39 = uVar49 ^ uVar39;
          uVar37 = uVar19 ^ uVar37;
          uVar38 = uVar40 ^ uVar38;
          uVar28 = uVar25 + uVar28;
          uVar33 = uVar39 >> 0x14 | uVar39 << 0xc;
          uVar31 = uVar28 ^ uVar31;
          uVar10 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar11 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
          uVar42 = uVar33 + uVar42;
          uVar50 = (ulong)uVar42;
          uVar26 = uVar10 + uVar26;
          uVar44 = (ulong)uVar26;
          uVar43 = uVar11 + uVar43;
          uVar29 = uVar31 + uVar29;
          pvVar51 = (void *)(ulong)uVar29;
          uVar35 = uVar42 ^ uVar35;
          uVar36 = uVar26 ^ uVar36;
          uVar34 = uVar43 ^ uVar34;
          uVar39 = uVar35 >> 0x18 | uVar35 << 8;
          uVar25 = uVar29 ^ uVar25;
          uVar37 = uVar36 >> 0x18 | uVar36 << 8;
          uVar35 = uVar34 >> 0x18 | uVar34 << 8;
          uVar25 = uVar25 >> 0x18 | uVar25 << 8;
          uVar49 = uVar39 + uVar49;
          uVar19 = uVar37 + uVar19;
          uVar40 = uVar35 + uVar40;
          uVar33 = uVar49 ^ uVar33;
          uVar28 = uVar25 + uVar28;
          uVar10 = uVar19 ^ uVar10;
          uVar11 = uVar40 ^ uVar11;
          uVar38 = uVar33 >> 0x19 | uVar33 << 7;
          uVar31 = uVar28 ^ uVar31;
          uVar34 = uVar10 >> 0x19 | uVar10 << 7;
          uVar36 = uVar11 >> 0x19 | uVar11 << 7;
          uVar31 = uVar31 >> 0x19 | uVar31 << 7;
        } while (iVar32 != 0);
        iVar32 = uVar26 + 0x3320646e;
        iVar1 = local_334 + uVar38;
        auVar57._4_4_ = uVar37;
        auVar57._0_4_ = uVar37;
        auVar57._8_4_ = uVar37;
        auVar57._12_4_ = uVar37;
        auVar63._8_8_ = 0xffffffe8fffffff0;
        auVar63._0_8_ = 0xfffffff800000000;
        iVar2 = uVar35 + 0xfc98b7d5;
        auVar59 = NEON_ushl(auVar57,auVar63,4);
        iVar3 = uVar43 + 0x79622d32;
        iVar4 = local_35c + uVar28;
        iVar5 = local_364 + uVar19;
        iVar6 = uVar29 + 0x6b206574;
        iVar7 = local_354 + uVar36;
        local_1e0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,local_358 + uVar40)))) ^
                    0x6752dc133917e613;
        uStack_1d8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                              CONCAT16((char)((uint)iVar5 >> 0x10),
                                       CONCAT15((char)((uint)iVar5 >> 8),
                                                CONCAT14((char)iVar5,local_360 + uVar49)))) ^
                     0xfddd1e5a691c8a70;
        local_1d0 = CONCAT35(0xee1f,(uint5)(byte)((byte)iVar2 ^ 0x69) << 0x20);
        auVar61._0_8_ =
             CONCAT17((char)((uint)iVar32 >> 0x18),
                      CONCAT16((char)((uint)iVar32 >> 0x10),
                               CONCAT15((char)((uint)iVar32 >> 8),
                                        CONCAT14((char)iVar32,uVar42 + 0x61707865)))) ^
             0xdf121003b9037ac8;
        auVar61[8] = (byte)iVar3 ^ 0xdc;
        auVar61[9] = (byte)((uint)iVar3 >> 8) ^ 0xb;
        auVar61[10] = (byte)((uint)iVar3 >> 0x10) ^ 8;
        auVar61[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xeb;
        auVar61[0xc] = (byte)iVar6 ^ 0xfe;
        auVar61[0xd] = (byte)((uint)iVar6 >> 8) ^ 0xa2;
        auVar61[0xe] = (byte)((uint)iVar6 >> 0x10) ^ 0x3f;
        auVar61[0xf] = (byte)((uint)iVar6 >> 0x18) ^ 0xcc;
        uStack_1f0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),
                                                CONCAT14((char)iVar1,local_2d4 + uVar31)))) ^
                     0xdc3b3236af202195;
        uStack_1e8 = CONCAT17((char)((uint)iVar7 >> 0x18),
                              CONCAT16((char)((uint)iVar7 >> 0x10),
                                       CONCAT15((char)((uint)iVar7 >> 8),
                                                CONCAT14((char)iVar7,(int)local_330 + uVar34)))) ^
                     0x4f3fc9efa8de27c1;
        uStack_1f8 = auVar61._8_8_;
        local_1d0 = (ulong)(CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              (int5)CONCAT44(local_1d0._4_4_,
                                                             CONCAT13(auVar59[0xc],
                                                                      CONCAT12(auVar59[8],
                                                                               CONCAT11(auVar59[4],
                                                                                        auVar59[0]))
                                                                     )))) ^ 0x67b3) ^
                    0xee1f0040a40000;
        local_200 = auVar61._0_8_;
        FUN_0029a058(local_2c0,&local_200);
                    /* try { // try from 005531c4 to 005531db has its CatchHandler @ 005535d8 */
        FUN_0053085c(uVar52,local_2c0,uVar22,local_2f0,0xffffffff);
        if ((local_2c0[0] & 1) != 0) {
          goto LAB_00551974;
        }
      }
      goto LAB_0055197c;
    }
  }
  __s = (char *)(ulong)local_304;
  puVar27 = (ulong *)(ulong)local_2e8;
  uVar20 = (ulong)local_2ec;
  uVar46 = (ulong)local_2fc;
  uVar28 = 0;
  uVar25 = 0x7f;
  uStack_94 = 0;
  uVar35 = 0xc689f5d0;
  uVar37 = 0x66fec1f8;
  iVar32 = 10;
  uVar45 = uVar44;
  uVar39 = local_2f8;
  uVar40 = local_2f4;
  uVar19 = local_2e4;
  uVar49 = local_300;
  do {
    uVar31 = (int)uVar50 + (uint)uVar46;
    uVar38 = (int)uVar45 + (uint)__s;
    uVar36 = (int)pvVar51 + uVar39;
    uVar28 = uVar28 ^ uVar31;
    uVar37 = uVar37 ^ uVar38;
    uVar35 = uVar35 ^ uVar43 + uVar49;
    uVar26 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar25 = uVar25 ^ uVar36;
    uVar29 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar33 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar34 = uVar26 + (int)puVar27;
    iVar32 = iVar32 + -1;
    uVar42 = uVar29 + (int)uVar20;
    uVar19 = uVar33 + uVar19;
    uVar28 = uVar34 ^ (uint)uVar46;
    uVar40 = uVar25 + uVar40;
    uVar37 = uVar42 ^ (uint)__s;
    uVar35 = uVar19 ^ uVar49;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar39 = uVar40 ^ uVar39;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar31 = uVar28 + uVar31;
    uVar38 = uVar37 + uVar38;
    uVar43 = uVar35 + uVar43 + uVar49;
    uVar36 = uVar39 + uVar36;
    uVar26 = uVar31 ^ uVar26;
    uVar29 = uVar38 ^ uVar29;
    uVar33 = uVar43 ^ uVar33;
    uVar26 = uVar26 >> 0x18 | uVar26 << 8;
    uVar25 = uVar36 ^ uVar25;
    uVar29 = uVar29 >> 0x18 | uVar29 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar49 = uVar25 >> 0x18 | uVar25 << 8;
    uVar34 = uVar26 + uVar34;
    uVar42 = uVar29 + uVar42;
    uVar19 = uVar33 + uVar19;
    uVar28 = uVar34 ^ uVar28;
    uVar40 = uVar49 + uVar40;
    uVar37 = uVar42 ^ uVar37;
    uVar35 = uVar19 ^ uVar35;
    uVar39 = uVar40 ^ uVar39;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar25 = uVar39 >> 0x19 | uVar39 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar31 = uVar37 + uVar31;
    uVar38 = uVar35 + uVar38;
    uVar43 = uVar25 + uVar43;
    uVar36 = uVar36 + uVar28;
    uVar49 = uVar49 ^ uVar31;
    uVar26 = uVar38 ^ uVar26;
    uVar29 = uVar43 ^ uVar29;
    uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar33 = uVar36 ^ uVar33;
    uVar39 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar26 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar29 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar19 = uVar49 + uVar19;
    uVar40 = uVar39 + uVar40;
    uVar34 = uVar26 + uVar34;
    uVar37 = uVar19 ^ uVar37;
    uVar35 = uVar40 ^ uVar35;
    uVar25 = uVar34 ^ uVar25;
    uVar42 = uVar29 + uVar42;
    uVar33 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar28 = uVar42 ^ uVar28;
    uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar11 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar12 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar31 = uVar33 + uVar31;
    uVar50 = (ulong)uVar31;
    uVar38 = uVar10 + uVar38;
    uVar45 = (ulong)uVar38;
    uVar43 = uVar11 + uVar43;
    uVar36 = uVar12 + uVar36;
    pvVar51 = (void *)(ulong)uVar36;
    uVar49 = uVar31 ^ uVar49;
    uVar39 = uVar38 ^ uVar39;
    uVar26 = uVar43 ^ uVar26;
    uVar25 = uVar49 >> 0x18 | uVar49 << 8;
    uVar29 = uVar36 ^ uVar29;
    uVar28 = uVar39 >> 0x18 | uVar39 << 8;
    uVar37 = uVar26 >> 0x18 | uVar26 << 8;
    uVar35 = uVar29 >> 0x18 | uVar29 << 8;
    uVar19 = uVar25 + uVar19;
    uVar40 = uVar28 + uVar40;
    uVar34 = uVar37 + uVar34;
    puVar27 = (ulong *)(ulong)uVar34;
    uVar33 = uVar19 ^ uVar33;
    uVar42 = uVar35 + uVar42;
    uVar20 = (ulong)uVar42;
    uVar10 = uVar40 ^ uVar10;
    uVar34 = uVar34 ^ uVar11;
    uVar26 = uVar33 >> 0x19 | uVar33 << 7;
    __s = (char *)(ulong)uVar26;
    uVar42 = uVar42 ^ uVar12;
    uVar49 = uVar10 >> 0x19 | uVar10 << 7;
    uVar39 = uVar34 >> 0x19 | uVar34 << 7;
    uVar34 = uVar42 >> 0x19 | uVar42 << 7;
    uVar46 = (ulong)uVar34;
  } while (iVar32 != 0);
  iVar32 = (int)local_330 + uVar49;
  auVar54._4_4_ = iVar32;
  auVar54._0_4_ = iVar32;
  auVar54._8_4_ = iVar32;
  auVar54._12_4_ = iVar32;
  iVar1 = uVar38 + 0x3320646e;
  auVar59 = NEON_ushl(auVar54,ZEXT816(0xffffffe8fffffff0),4);
  iVar2 = uVar36 + 0x6b206574;
  iVar3 = local_334 + uVar26;
  local_98 = CONCAT13(auVar59[4],CONCAT12(auVar59[0],(short)iVar32)) ^ 0x4b20c511;
  local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar31 + 0x61707865)))) ^
             0xc94941557ba0d30a;
  uVar17 = CONCAT14((char)iVar2,uVar43 + 0x79622d32);
  uStack_a8 = uVar17 ^ 0xd50a8796e6;
  uStack_a3 = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),uVar17))) >> 0x28) ^
              0xf5fae;
  uVar17 = CONCAT14((char)iVar3,local_2d4 + uVar34);
  local_a0 = uVar17 ^ 0xaa5941e68b;
  uStack_9b = (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                               CONCAT16((char)((uint)iVar3 >> 0x10),
                                        CONCAT15((char)((uint)iVar3 >> 8),uVar17))) >> 0x28) ^
              0x2631b7;
  sVar21 = strlen((char *)&local_b0);
  if (0xfffffffffffffff7 < sVar21) {
    if (*(long *)(local_310 + 0x28) != local_78) goto LAB_00553208;
    FUN_001f3b50(&local_270);
LAB_0055356c:
    if (*(long *)(local_310 + 0x28) != local_78) goto LAB_00553208;
                    /* try { // try from 00553580 to 005535a3 has its CatchHandler @ 00553614 */
    FUN_002ede20(local_318 + 0x100);
    uVar44 = uVar45;
    uVar53 = uVar52;
LAB_0055358c:
    if (*(long *)(local_310 + 0x28) != local_78) goto LAB_00553208;
    FUN_00266a44();
LAB_005535a4:
    if (*(long *)(local_310 + 0x28) != local_78) goto LAB_00553208;
                    /* try { // try from 005535b8 to 005535bf has its CatchHandler @ 00553610 */
    uVar22 = FUN_001f3b50(&local_288);
                    /* catch() { ... } // from try @ 00553508 with catch @ 005535c0 */
    if ((local_2a0[0] & 1) != 0) {
      free(local_290);
    }
    if ((local_250 & 1) != 0) {
      free(local_240);
    }
    if (*(long *)(local_310 + 0x28) != local_78) goto LAB_00553208;
    auVar59 = FUN_0085cbfc(uVar22);
    plVar48 = auVar59._8_8_;
    uVar23 = auVar59._0_8_;
    pcStack_3e8 = FUN_0055366c;
    lVar14 = tpidr_el0;
    lStack_408 = *(long *)(lVar14 + 0x28);
    plVar47 = (long *)0xbbe22926;
    uVar39 = 0x4bee3988;
    uVar35 = 0x93ad20e9;
    uVar25 = 0x1238e50e;
    uVar28 = 0xc25665ba;
    uVar37 = 0x7b03ee4a;
    uVar19 = 0x754a8186;
    uVar45 = plVar48[2];
    *puVar27 = 0;
    uVar52 = plVar48[2];
    uVar40 = 0xf4dac623;
    uStack_3e0 = uVar53;
    pvStack_3d8 = pvVar51;
    uStack_3d0 = param_1;
    uStack_3c8 = uVar50;
    pvStack_3c0 = __src;
    uStack_3b8 = __n;
    uStack_3b0 = uVar46;
    uStack_3a8 = uVar20;
    uStack_3a0 = uVar44;
    uStack_398 = uVar22;
    if (uVar52 < (ulong)plVar48[3]) {
      lVar30 = *plVar48;
      plVar48[2] = uVar52 + 1;
      bVar9 = *(byte *)(lVar30 + uVar52);
      *puVar27 = *puVar27 | (ulong)bVar9 & 0x7f;
      if ((char)bVar9 < '\0') {
        uVar50 = plVar48[2];
        if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
        plVar48[2] = uVar50 + 1;
        bVar9 = *(byte *)(lVar30 + uVar50);
        uVar50 = (ulong)bVar9 & 0x7f;
        *puVar27 = *puVar27 | uVar50 << 7;
        if ((char)bVar9 < '\0') {
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0xe;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x15;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x1c;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x23;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x2a;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x31;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          *puVar27 = *puVar27 | uVar50 << 0x38;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar50 = plVar48[2];
          if ((ulong)plVar48[3] <= uVar50) goto LAB_005547d4;
          plVar48[2] = uVar50 + 1;
          bVar9 = *(byte *)(lVar30 + uVar50);
          uVar50 = (ulong)bVar9 & 0x7f;
          if (1 < (uint)uVar50) {
            uVar34 = 0;
            uVar26 = 0x89;
            uVar45 = 0x48f5c3f3;
            uVar42 = 0x1a3017b5;
            iVar32 = 10;
            uVar43 = 0x61707865;
            uVar31 = 0x3320646e;
            uVar38 = 0x79622d32;
            uVar36 = 0x6b206574;
            uStack_476 = 0;
            do {
              uVar43 = uVar43 + (uint)plVar47;
              uVar34 = uVar34 ^ uVar43;
              uVar42 = uVar42 ^ uVar31 + uVar39;
              uVar29 = (uint)uVar45 ^ uVar38 + uVar25;
              uVar33 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar26 = uVar26 ^ uVar36 + uVar35;
              uVar10 = uVar42 >> 0x10 | uVar42 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar11 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar28 = uVar33 + uVar28;
              iVar32 = iVar32 + -1;
              uVar37 = uVar10 + uVar37;
              uVar19 = uVar29 + uVar19;
              uVar34 = uVar28 ^ (uint)plVar47;
              uVar42 = uVar37 ^ uVar39;
              uVar40 = uVar11 + uVar40;
              uVar26 = uVar19 ^ uVar25;
              uVar12 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar34 = uVar40 ^ uVar35;
              uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar43 = uVar12 + uVar43;
              uVar31 = uVar42 + uVar31 + uVar39;
              uVar38 = uVar26 + uVar38 + uVar25;
              uVar36 = uVar34 + uVar36 + uVar35;
              uVar33 = uVar43 ^ uVar33;
              uVar10 = uVar31 ^ uVar10;
              uVar29 = uVar38 ^ uVar29;
              uVar25 = uVar33 >> 0x18 | uVar33 << 8;
              uVar11 = uVar36 ^ uVar11;
              uVar39 = uVar10 >> 0x18 | uVar10 << 8;
              uVar29 = uVar29 >> 0x18 | uVar29 << 8;
              uVar35 = uVar11 >> 0x18 | uVar11 << 8;
              uVar28 = uVar25 + uVar28;
              uVar37 = uVar39 + uVar37;
              uVar19 = uVar29 + uVar19;
              uVar12 = uVar28 ^ uVar12;
              uVar42 = uVar37 ^ uVar42;
              uVar40 = uVar35 + uVar40;
              uVar26 = uVar19 ^ uVar26;
              uVar42 = uVar42 >> 0x19 | uVar42 << 7;
              uVar34 = uVar40 ^ uVar34;
              uVar26 = uVar26 >> 0x19 | uVar26 << 7;
              uVar33 = uVar12 >> 0x19 | uVar12 << 7;
              uVar34 = uVar34 >> 0x19 | uVar34 << 7;
              uVar43 = uVar42 + uVar43;
              uVar31 = uVar26 + uVar31;
              uVar38 = uVar34 + uVar38;
              uVar36 = uVar36 + uVar33;
              uVar35 = uVar35 ^ uVar43;
              uVar25 = uVar31 ^ uVar25;
              uVar39 = uVar38 ^ uVar39;
              uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar29 = uVar36 ^ uVar29;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar19 = uVar35 + uVar19;
              uVar40 = uVar25 + uVar40;
              uVar28 = uVar39 + uVar28;
              uVar42 = uVar19 ^ uVar42;
              uVar37 = uVar29 + uVar37;
              uVar26 = uVar40 ^ uVar26;
              uVar34 = uVar28 ^ uVar34;
              uVar10 = uVar42 >> 0x14 | uVar42 << 0xc;
              uVar33 = uVar37 ^ uVar33;
              uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar12 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar43 = uVar10 + uVar43;
              uVar31 = uVar11 + uVar31;
              uVar38 = uVar12 + uVar38;
              uVar36 = uVar33 + uVar36;
              uVar35 = uVar43 ^ uVar35;
              uVar25 = uVar31 ^ uVar25;
              uVar39 = uVar38 ^ uVar39;
              uVar26 = uVar35 >> 0x18 | uVar35 << 8;
              uVar29 = uVar36 ^ uVar29;
              uVar34 = uVar25 >> 0x18 | uVar25 << 8;
              uVar42 = uVar39 >> 0x18 | uVar39 << 8;
              uVar35 = uVar29 >> 0x18 | uVar29 << 8;
              uVar45 = (ulong)uVar35;
              uVar19 = uVar26 + uVar19;
              uVar40 = uVar34 + uVar40;
              uVar28 = uVar42 + uVar28;
              uVar10 = uVar19 ^ uVar10;
              uVar37 = uVar35 + uVar37;
              uVar11 = uVar40 ^ uVar11;
              uVar12 = uVar28 ^ uVar12;
              uVar39 = uVar10 >> 0x19 | uVar10 << 7;
              uVar33 = uVar37 ^ uVar33;
              uVar25 = uVar11 >> 0x19 | uVar11 << 7;
              uVar35 = uVar12 >> 0x19 | uVar12 << 7;
              uVar29 = uVar33 >> 0x19 | uVar33 << 7;
              plVar47 = (long *)(ulong)uVar29;
            } while (iVar32 != 0);
            iVar32 = uVar31 + 0x3320646e;
            iVar1 = uVar29 + 0xbbe22926;
            iVar2 = uVar36 + 0x6b206574;
            iVar3 = uVar39 + 0x4bee3988;
            uStack_490 = CONCAT17((char)((uint)iVar32 >> 0x18),
                                  CONCAT16((char)((uint)iVar32 >> 0x10),
                                           CONCAT15((char)((uint)iVar32 >> 8),
                                                    CONCAT14((char)iVar32,uVar43 + 0x61707865)))) ^
                         0x6c1862d1c346a8e7;
            uStack_488 = (uint3)(uVar38 + 0x79622d32) ^ 0x18dd84;
            uStack_485 = (uint5)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                          CONCAT16((char)((uint)iVar2 >> 0x10),
                                                   CONCAT15((char)((uint)iVar2 >> 8),
                                                            CONCAT14((char)iVar2,uVar38 + 0x79622d32
                                                                    )))) >> 0x18) ^ 0xacdfbbbd90;
            bStack_478 = (byte)(uVar25 + 0x1238e50e) ^ 0xe1;
            uStack_480 = (uint3)iVar1 ^ 0x32fc5b;
            uStack_47d = (uint5)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                          CONCAT16((char)((uint)iVar3 >> 0x10),
                                                   CONCAT15((char)((uint)iVar3 >> 8),
                                                            CONCAT14((char)iVar3,iVar1)))) >> 0x18)
                         ^ 0x1c709154a2;
            bStack_477 = (byte)(uVar25 + 0x1238e50e >> 8) ^ 0xcf;
            puStack_3f0 = auStack_70 + 0x10;
            uVar50 = strlen((char *)&uStack_490);
            plVar47 = plVar48;
            if (0xfffffffffffffff7 < uVar50) goto LAB_00554ecc;
            if (0x16 < uVar50) goto LAB_00554ee8;
            pvVar51 = (void *)((ulong)&uStack_4c8 | 1);
            uStack_4c8 = CONCAT71(uStack_4c8._1_7_,(char)((int)uVar50 << 1));
            if (uVar50 != 0) goto LAB_00554f10;
            goto LAB_00554f20;
          }
          *puVar27 = *puVar27 | (ulong)bVar9 << 0x3f;
          if (-1 < (char)bVar9) goto LAB_00554124;
          uVar36 = 0;
          uVar26 = 0x2f;
          uVar42 = 0xe970b37d;
          uVar34 = 0x3e70fb4d;
          iVar32 = 10;
          uVar43 = 0x61707865;
          uVar31 = 0x3320646e;
          plVar48 = (long *)0x79622d32;
          uVar38 = 0x6b206574;
          do {
            uVar43 = uVar43 + (uint)plVar47;
            uVar29 = (int)plVar48 + uVar25;
            uVar36 = uVar36 ^ uVar43;
            uVar34 = uVar34 ^ uVar31 + uVar39;
            uVar42 = uVar42 ^ uVar29;
            uVar33 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar26 = uVar26 ^ uVar38 + uVar35;
            uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
            uVar28 = uVar33 + uVar28;
            iVar32 = iVar32 + -1;
            uVar37 = uVar10 + uVar37;
            uVar19 = uVar42 + uVar19;
            uVar36 = uVar28 ^ (uint)plVar47;
            uVar34 = uVar37 ^ uVar39;
            uVar40 = uVar26 + uVar40;
            uVar25 = uVar19 ^ uVar25;
            uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar36 = uVar40 ^ uVar35;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar43 = uVar11 + uVar43;
            uVar31 = uVar34 + uVar31 + uVar39;
            uVar29 = uVar25 + uVar29;
            uVar38 = uVar36 + uVar38 + uVar35;
            uVar33 = uVar43 ^ uVar33;
            uVar10 = uVar31 ^ uVar10;
            uVar42 = uVar29 ^ uVar42;
            uVar39 = uVar33 >> 0x18 | uVar33 << 8;
            uVar26 = uVar38 ^ uVar26;
            uVar33 = uVar10 >> 0x18 | uVar10 << 8;
            uVar42 = uVar42 >> 0x18 | uVar42 << 8;
            uVar35 = uVar26 >> 0x18 | uVar26 << 8;
            uVar28 = uVar39 + uVar28;
            uVar37 = uVar33 + uVar37;
            uVar19 = uVar42 + uVar19;
            uVar11 = uVar28 ^ uVar11;
            uVar34 = uVar37 ^ uVar34;
            uVar40 = uVar35 + uVar40;
            uVar25 = uVar19 ^ uVar25;
            uVar34 = uVar34 >> 0x19 | uVar34 << 7;
            uVar36 = uVar40 ^ uVar36;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            uVar26 = uVar11 >> 0x19 | uVar11 << 7;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar43 = uVar34 + uVar43;
            uVar31 = uVar25 + uVar31;
            uVar29 = uVar36 + uVar29;
            uVar38 = uVar38 + uVar26;
            uVar35 = uVar35 ^ uVar43;
            uVar39 = uVar31 ^ uVar39;
            uVar33 = uVar29 ^ uVar33;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar42 = uVar38 ^ uVar42;
            uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
            uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar19 = uVar35 + uVar19;
            uVar40 = uVar39 + uVar40;
            uVar28 = uVar33 + uVar28;
            uVar34 = uVar19 ^ uVar34;
            uVar37 = uVar42 + uVar37;
            uVar25 = uVar40 ^ uVar25;
            uVar36 = uVar28 ^ uVar36;
            uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
            uVar26 = uVar37 ^ uVar26;
            uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
            uVar11 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar12 = uVar26 >> 0x14 | uVar26 << 0xc;
            uVar43 = uVar10 + uVar43;
            uVar31 = uVar25 + uVar31;
            uVar29 = uVar11 + uVar29;
            plVar48 = (long *)(ulong)uVar29;
            uVar38 = uVar12 + uVar38;
            uVar35 = uVar43 ^ uVar35;
            uVar39 = uVar31 ^ uVar39;
            uVar33 = uVar29 ^ uVar33;
            uVar26 = uVar35 >> 0x18 | uVar35 << 8;
            uVar42 = uVar38 ^ uVar42;
            uVar36 = uVar39 >> 0x18 | uVar39 << 8;
            uVar34 = uVar33 >> 0x18 | uVar33 << 8;
            uVar42 = uVar42 >> 0x18 | uVar42 << 8;
            uVar19 = uVar26 + uVar19;
            uVar40 = uVar36 + uVar40;
            uVar28 = uVar34 + uVar28;
            uVar10 = uVar19 ^ uVar10;
            uVar37 = uVar42 + uVar37;
            uVar25 = uVar40 ^ uVar25;
            uVar11 = uVar28 ^ uVar11;
            uVar39 = uVar10 >> 0x19 | uVar10 << 7;
            uVar12 = uVar37 ^ uVar12;
            uVar25 = uVar25 >> 0x19 | uVar25 << 7;
            uVar35 = uVar11 >> 0x19 | uVar11 << 7;
            uVar33 = uVar12 >> 0x19 | uVar12 << 7;
            plVar47 = (long *)(ulong)uVar33;
          } while (iVar32 != 0);
          iVar32 = uVar31 + 0x3320646e;
          iVar1 = uVar38 + 0x6b206574;
          uStack_470 = CONCAT17((char)((uint)iVar32 >> 0x18),
                                CONCAT16((char)((uint)iVar32 >> 0x10),
                                         CONCAT15((char)((uint)iVar32 >> 8),
                                                  CONCAT14((char)iVar32,uVar43 + 0x61707865)))) ^
                       0xe518778f8aff00bb;
          uStack_468 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),
                                         CONCAT15((char)((uint)iVar1 >> 8),
                                                  CONCAT14((char)iVar1,uVar29 + 0x79622d32)))) ^
                       0x331b0a42821f8c9e;
          uStack_460 = (uint3)((int3)uVar33 + 0xe22926U ^ 0xad) ^ 0xd79c00;
          puStack_3f0 = auStack_70 + 0x10;
          uVar50 = strlen((char *)&uStack_470);
          plVar47 = plVar48;
          if (0xfffffffffffffff7 < uVar50) goto LAB_00554ecc;
          if (uVar50 < 0x17) {
            pvVar51 = (void *)((ulong)&uStack_4c8 | 1);
            uStack_4c8 = CONCAT71(uStack_4c8._1_7_,(char)((int)uVar50 << 1));
            if (uVar50 != 0) goto LAB_00554fb0;
          }
          else {
            uVar44 = 0x19;
            if ((uVar50 | 7) != 0x17) {
              uVar44 = (uVar50 | 7) + 1;
            }
            pvVar51 = (void *)FUN_00860984(uVar44);
            uStack_4c8 = uVar44 | 1;
            sStack_4c0 = uVar50;
            pvStack_4b8 = pvVar51;
LAB_00554fb0:
            memcpy(pvVar51,&uStack_470,uVar50);
          }
          *(undefined1 *)((long)pvVar51 + uVar50) = 0;
          sVar21 = strlen(__s);
          pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_4c8,__s,sVar21);
          auVar59 = *pauVar24;
          pvStack_510 = *(void **)pauVar24[1];
          *(undefined8 *)(*pauVar24 + 8) = 0;
          *(undefined8 *)pauVar24[1] = 0;
          *(undefined8 *)*pauVar24 = 0;
          uStack_518 = auVar59._8_8_;
          uStack_520 = auVar59._0_8_;
          FUN_0053085c(uVar23,&uStack_520,uVar45,uVar49,0xffffffff);
          if ((uStack_520 & 1) != 0) {
            pvVar51 = pvStack_510;
            goto LAB_00554b28;
          }
          goto LAB_00554b30;
        }
LAB_00554124:
        if ((int)uVar50 != 0) goto LAB_005540f0;
        uVar36 = 0;
        uStack_438 = 0;
        uVar26 = 0x2e;
        uVar42 = 0x66eaf38e;
        uVar34 = 0x5f55f074;
        iVar32 = 10;
        uVar43 = 0x61707865;
        uVar31 = 0x3320646e;
        uVar38 = 0x79622d32;
        plVar48 = (long *)0x6b206574;
        do {
          uVar43 = uVar43 + (uint)plVar47;
          uVar29 = (int)plVar48 + uVar35;
          uVar36 = uVar36 ^ uVar43;
          uVar34 = uVar34 ^ uVar31 + uVar39;
          uVar42 = uVar42 ^ uVar38 + uVar25;
          uVar33 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar26 = uVar26 ^ uVar29;
          uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
          uVar11 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar28 = uVar33 + uVar28;
          iVar32 = iVar32 + -1;
          uVar37 = uVar10 + uVar37;
          uVar19 = uVar11 + uVar19;
          uVar36 = uVar28 ^ (uint)plVar47;
          uVar34 = uVar37 ^ uVar39;
          uVar40 = uVar26 + uVar40;
          uVar42 = uVar19 ^ uVar25;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar35 = uVar40 ^ uVar35;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar43 = uVar36 + uVar43;
          uVar31 = uVar34 + uVar31 + uVar39;
          uVar38 = uVar42 + uVar38 + uVar25;
          uVar29 = uVar35 + uVar29;
          uVar33 = uVar43 ^ uVar33;
          uVar10 = uVar31 ^ uVar10;
          uVar11 = uVar38 ^ uVar11;
          uVar39 = uVar33 >> 0x18 | uVar33 << 8;
          uVar26 = uVar29 ^ uVar26;
          uVar33 = uVar10 >> 0x18 | uVar10 << 8;
          uVar10 = uVar11 >> 0x18 | uVar11 << 8;
          uVar25 = uVar26 >> 0x18 | uVar26 << 8;
          uVar28 = uVar39 + uVar28;
          uVar37 = uVar33 + uVar37;
          uVar19 = uVar10 + uVar19;
          uVar36 = uVar28 ^ uVar36;
          uVar34 = uVar37 ^ uVar34;
          uVar40 = uVar25 + uVar40;
          uVar42 = uVar19 ^ uVar42;
          uVar34 = uVar34 >> 0x19 | uVar34 << 7;
          uVar35 = uVar40 ^ uVar35;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar43 = uVar34 + uVar43;
          uVar31 = uVar42 + uVar31;
          uVar38 = uVar35 + uVar38;
          uVar29 = uVar29 + uVar36;
          uVar25 = uVar25 ^ uVar43;
          uVar39 = uVar31 ^ uVar39;
          uVar33 = uVar38 ^ uVar33;
          uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
          uVar10 = uVar29 ^ uVar10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
          uVar19 = uVar25 + uVar19;
          uVar40 = uVar39 + uVar40;
          uVar28 = uVar33 + uVar28;
          uVar34 = uVar19 ^ uVar34;
          uVar37 = uVar10 + uVar37;
          uVar42 = uVar40 ^ uVar42;
          uVar35 = uVar28 ^ uVar35;
          uVar11 = uVar34 >> 0x14 | uVar34 << 0xc;
          uVar36 = uVar37 ^ uVar36;
          uVar12 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar13 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar43 = uVar11 + uVar43;
          uVar31 = uVar12 + uVar31;
          uVar38 = uVar35 + uVar38;
          uVar29 = uVar13 + uVar29;
          plVar48 = (long *)(ulong)uVar29;
          uVar25 = uVar43 ^ uVar25;
          uVar39 = uVar31 ^ uVar39;
          uVar33 = uVar38 ^ uVar33;
          uVar26 = uVar25 >> 0x18 | uVar25 << 8;
          uVar10 = uVar29 ^ uVar10;
          uVar36 = uVar39 >> 0x18 | uVar39 << 8;
          uVar34 = uVar33 >> 0x18 | uVar33 << 8;
          uVar42 = uVar10 >> 0x18 | uVar10 << 8;
          uVar19 = uVar26 + uVar19;
          uVar40 = uVar36 + uVar40;
          uVar28 = uVar34 + uVar28;
          uVar11 = uVar19 ^ uVar11;
          uVar37 = uVar42 + uVar37;
          uVar12 = uVar40 ^ uVar12;
          uVar35 = uVar28 ^ uVar35;
          uVar39 = uVar11 >> 0x19 | uVar11 << 7;
          uVar13 = uVar37 ^ uVar13;
          uVar25 = uVar12 >> 0x19 | uVar12 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar33 = uVar13 >> 0x19 | uVar13 << 7;
          plVar47 = (long *)(ulong)uVar33;
        } while (iVar32 != 0);
        iVar32 = uVar31 + 0x3320646e;
        iVar1 = uVar33 + 0xbbe22926;
        iVar2 = uVar29 + 0x6b206574;
        iVar3 = uVar39 + 0x4bee3988;
        uStack_450 = CONCAT17((char)((uint)iVar32 >> 0x18),
                              CONCAT16((char)((uint)iVar32 >> 0x10),
                                       CONCAT15((char)((uint)iVar32 >> 8),
                                                CONCAT14((char)iVar32,uVar43 + 0x61707865)))) ^
                     0xae49c55284b96830;
        bStack_448 = (byte)(uVar38 + 0x79622d32) ^ 0xfd;
        uStack_447 = (uint7)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                      CONCAT16((char)((uint)iVar2 >> 0x10),
                                               CONCAT15((char)((uint)iVar2 >> 8),
                                                        CONCAT14((char)iVar2,uVar38 + 0x79622d32))))
                            >> 8) ^ 0x4a93bb862390e0;
        bStack_440 = (byte)iVar1 ^ 0x43;
        uStack_43f = (uint7)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                      CONCAT16((char)((uint)iVar3 >> 0x10),
                                               CONCAT15((char)((uint)iVar3 >> 8),
                                                        CONCAT14((char)iVar3,iVar1)))) >> 8) ^
                     0xf3cc88446d0295;
        puStack_3f0 = auStack_70 + 0x10;
        uVar50 = strlen((char *)&uStack_450);
        plVar47 = plVar48;
        if (0xfffffffffffffff7 < uVar50) goto LAB_00554ecc;
        if (uVar50 < 0x17) {
          pvVar51 = (void *)((ulong)&uStack_4c8 | 1);
          uStack_4c8 = CONCAT71(uStack_4c8._1_7_,(char)((int)uVar50 << 1));
          if (uVar50 != 0) goto LAB_00554ba8;
        }
        else {
          uVar44 = 0x19;
          if ((uVar50 | 7) != 0x17) {
            uVar44 = (uVar50 | 7) + 1;
          }
          pvVar51 = (void *)FUN_00860984(uVar44);
          uStack_4c8 = uVar44 | 1;
          sStack_4c0 = uVar50;
          pvStack_4b8 = pvVar51;
LAB_00554ba8:
          memcpy(pvVar51,&uStack_450,uVar50);
        }
        *(undefined1 *)((long)pvVar51 + uVar50) = 0;
        sVar21 = strlen(__s);
        pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_4c8,__s,sVar21);
        auVar59 = *pauVar24;
        pvStack_4f0 = *(void **)pauVar24[1];
        *(undefined8 *)(*pauVar24 + 8) = 0;
        *(undefined8 *)pauVar24[1] = 0;
        *(undefined8 *)*pauVar24 = 0;
        uStack_4f8 = auVar59._8_8_;
        uStack_500 = auVar59._0_8_;
        FUN_0053085c(uVar23,&uStack_500,uVar45,uVar49,0xffffffff);
        if ((uStack_500 & 1) == 0) goto LAB_00554b30;
        pvVar51 = pvStack_4f0;
LAB_00554b28:
        free(pvVar51);
        goto LAB_00554b30;
      }
LAB_005540f0:
      uVar50 = 1;
      puStack_3f0 = auStack_70 + 0x10;
    }
    else {
LAB_005547d4:
      uVar34 = 0;
      uVar29 = 0x1d;
      uVar26 = 0x2943dd8d;
      uVar42 = 0x4d677a0;
      iVar32 = 10;
      uVar43 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar38 = 0x79622d32;
      uVar36 = 0x6b206574;
      plVar41 = plVar47;
      do {
        uVar43 = uVar43 + (uint)plVar41;
        uVar34 = uVar34 ^ uVar43;
        uVar42 = uVar42 ^ uVar31 + uVar39;
        uVar26 = uVar26 ^ uVar38 + uVar25;
        uVar33 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar29 = uVar29 ^ uVar36 + uVar35;
        uVar10 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar11 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar28 = uVar33 + uVar28;
        iVar32 = iVar32 + -1;
        uVar37 = uVar10 + uVar37;
        uVar19 = uVar11 + uVar19;
        uVar34 = uVar28 ^ (uint)plVar41;
        uVar42 = uVar37 ^ uVar39;
        uVar40 = uVar29 + uVar40;
        uVar26 = uVar19 ^ uVar25;
        uVar12 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar34 = uVar40 ^ uVar35;
        uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar43 = uVar12 + uVar43;
        uVar31 = uVar42 + uVar31 + uVar39;
        uVar38 = uVar26 + uVar38 + uVar25;
        uVar36 = uVar34 + uVar36 + uVar35;
        uVar33 = uVar43 ^ uVar33;
        uVar10 = uVar31 ^ uVar10;
        uVar11 = uVar38 ^ uVar11;
        uVar25 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar36 ^ uVar29;
        uVar39 = uVar10 >> 0x18 | uVar10 << 8;
        uVar33 = uVar11 >> 0x18 | uVar11 << 8;
        uVar35 = uVar29 >> 0x18 | uVar29 << 8;
        uVar28 = uVar25 + uVar28;
        uVar37 = uVar39 + uVar37;
        uVar19 = uVar33 + uVar19;
        uVar12 = uVar28 ^ uVar12;
        uVar42 = uVar37 ^ uVar42;
        uVar40 = uVar35 + uVar40;
        uVar26 = uVar19 ^ uVar26;
        uVar42 = uVar42 >> 0x19 | uVar42 << 7;
        uVar34 = uVar40 ^ uVar34;
        uVar26 = uVar26 >> 0x19 | uVar26 << 7;
        uVar29 = uVar12 >> 0x19 | uVar12 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar43 = uVar42 + uVar43;
        uVar31 = uVar26 + uVar31;
        uVar38 = uVar34 + uVar38;
        uVar36 = uVar36 + uVar29;
        uVar35 = uVar35 ^ uVar43;
        uVar25 = uVar31 ^ uVar25;
        uVar39 = uVar38 ^ uVar39;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar33 = uVar36 ^ uVar33;
        uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar19 = uVar35 + uVar19;
        uVar40 = uVar25 + uVar40;
        uVar28 = uVar39 + uVar28;
        uVar42 = uVar19 ^ uVar42;
        uVar37 = uVar33 + uVar37;
        uVar26 = uVar40 ^ uVar26;
        uVar34 = uVar28 ^ uVar34;
        uVar10 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar29 = uVar37 ^ uVar29;
        uVar11 = uVar26 >> 0x14 | uVar26 << 0xc;
        uVar12 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar13 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar43 = uVar10 + uVar43;
        uVar31 = uVar11 + uVar31;
        uVar38 = uVar12 + uVar38;
        uVar36 = uVar13 + uVar36;
        uVar35 = uVar43 ^ uVar35;
        uVar25 = uVar31 ^ uVar25;
        uVar39 = uVar38 ^ uVar39;
        uVar29 = uVar35 >> 0x18 | uVar35 << 8;
        uVar33 = uVar36 ^ uVar33;
        uVar34 = uVar25 >> 0x18 | uVar25 << 8;
        uVar42 = uVar39 >> 0x18 | uVar39 << 8;
        uVar26 = uVar33 >> 0x18 | uVar33 << 8;
        uVar19 = uVar29 + uVar19;
        uVar40 = uVar34 + uVar40;
        uVar28 = uVar42 + uVar28;
        uVar10 = uVar19 ^ uVar10;
        uVar37 = uVar26 + uVar37;
        uVar11 = uVar40 ^ uVar11;
        uVar12 = uVar28 ^ uVar12;
        uVar39 = uVar10 >> 0x19 | uVar10 << 7;
        uVar13 = uVar37 ^ uVar13;
        uVar25 = uVar11 >> 0x19 | uVar11 << 7;
        uVar35 = uVar12 >> 0x19 | uVar12 << 7;
        uVar33 = uVar13 >> 0x19 | uVar13 << 7;
        plVar41 = (long *)(ulong)uVar33;
      } while (iVar32 != 0);
      iVar32 = uVar39 + 0x4bee3988;
      iVar1 = uVar31 + 0x3320646e;
      iVar2 = uVar36 + 0x6b206574;
      iVar3 = uVar35 + 0x93ad20e9;
      uStack_410 = (ushort)(byte)((char)uVar28 + 0xbaU ^ 0x98);
      uStack_428 = CONCAT17((char)((uint)iVar2 >> 0x18),
                            CONCAT16((char)((uint)iVar2 >> 0x10),
                                     CONCAT15((char)((uint)iVar2 >> 8),
                                              CONCAT14((char)iVar2,uVar38 + 0x79622d32)))) ^
                   0x30f44712c765722a;
      uStack_430 = CONCAT17((char)((uint)iVar1 >> 0x18),
                            CONCAT16((char)((uint)iVar1 >> 0x10),
                                     CONCAT15((char)((uint)iVar1 >> 8),
                                              CONCAT14((char)iVar1,uVar43 + 0x61707865)))) ^
                   0xede6e27fdc1b691a;
      uStack_418 = CONCAT17((char)((uint)iVar3 >> 0x18),
                            CONCAT16((char)((uint)iVar3 >> 0x10),
                                     CONCAT15((char)((uint)iVar3 >> 8),
                                              CONCAT14((char)iVar3,uVar25 + 0x1238e50e)))) ^
                   0xe21a831577a930f6;
      uStack_420 = CONCAT17((char)((uint)iVar32 >> 0x18),
                            CONCAT16((char)((uint)iVar32 >> 0x10),
                                     CONCAT15((char)((uint)iVar32 >> 8),
                                              CONCAT14((char)iVar32,uVar33 + 0xbbe22926)))) ^
                   0x287edbc8e44509e;
      puStack_3f0 = auStack_70 + 0x10;
      uVar50 = strlen((char *)&uStack_430);
      uVar45 = 0;
      if (uVar50 < 0xfffffffffffffff8) {
        if (uVar50 < 0x17) {
          pvVar51 = (void *)((ulong)&uStack_4c8 | 1);
          uStack_4c8 = CONCAT71(uStack_4c8._1_7_,(char)((int)uVar50 << 1));
          if (uVar50 != 0) goto LAB_00554ab8;
        }
        else {
          uVar44 = 0x19;
          if ((uVar50 | 7) != 0x17) {
            uVar44 = (uVar50 | 7) + 1;
          }
          pvVar51 = (void *)FUN_00860984(uVar44);
          uStack_4c8 = uVar44 | 1;
          sStack_4c0 = uVar50;
          pvStack_4b8 = pvVar51;
LAB_00554ab8:
          memcpy(pvVar51,&uStack_430,uVar50);
        }
        *(undefined1 *)((long)pvVar51 + uVar50) = 0;
        sVar21 = strlen(__s);
        pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_4c8,__s,sVar21);
        pvStack_4a0 = *(void **)pauVar24[1];
        auVar59 = *pauVar24;
        *(undefined8 *)*pauVar24 = 0;
        *(undefined8 *)(*pauVar24 + 8) = 0;
        *(undefined8 *)pauVar24[1] = 0;
        uStack_4a8 = auVar59._8_8_;
        uStack_4b0 = auVar59._0_8_;
        FUN_0053085c(uVar23,&uStack_4b0,plVar48[2],uVar49,0xffffffff);
        if ((uStack_4b0 & 1) != 0) {
          pvVar51 = pvStack_4a0;
          goto LAB_00554b28;
        }
      }
      else {
LAB_00554ecc:
        if (*(long *)(lVar14 + 0x28) != lStack_408) goto LAB_005550d0;
        FUN_001f3b50(&uStack_4c8);
        plVar48 = plVar47;
        uVar50 = uVar45;
LAB_00554ee8:
        uVar44 = 0x19;
        if ((uVar50 | 7) != 0x17) {
          uVar44 = (uVar50 | 7) + 1;
        }
        pvVar51 = (void *)FUN_00860984(uVar44);
        uStack_4c8 = uVar44 | 1;
        sStack_4c0 = uVar50;
        pvStack_4b8 = pvVar51;
LAB_00554f10:
        memcpy(pvVar51,&uStack_490,uVar50);
LAB_00554f20:
        *(undefined1 *)((long)pvVar51 + uVar50) = 0;
        sVar21 = strlen(__s);
        pauVar24 = (undefined1 (*) [16])FUN_0081c200(&uStack_4c8,__s,sVar21);
        pvStack_4d0 = *(void **)pauVar24[1];
        auVar59 = *pauVar24;
        *(undefined8 *)*pauVar24 = 0;
        *(undefined8 *)(*pauVar24 + 8) = 0;
        *(undefined8 *)pauVar24[1] = 0;
        uStack_4d8 = auVar59._8_8_;
        uStack_4e0 = auVar59._0_8_;
        FUN_0053085c(uVar23,&uStack_4e0,plVar48[2] + -1,uVar49,0xffffffff);
        if ((uStack_4e0 & 1) != 0) {
          pvVar51 = pvStack_4d0;
          goto LAB_00554b28;
        }
      }
LAB_00554b30:
      if ((uStack_4c8 & 1) != 0) {
        free(pvStack_4b8);
      }
      uVar50 = 0;
    }
    if (*(long *)(lVar14 + 0x28) == lStack_408) {
      return uVar50;
    }
LAB_005550d0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar50);
  }
  if (sVar21 < 0x17) {
    pvVar51 = (void *)((ulong)&local_270 | 1);
    local_270 = CONCAT71(local_270._1_7_,(char)((int)sVar21 << 1));
    if (sVar21 != 0) goto LAB_00551938;
  }
  else {
    uVar50 = 0x19;
    if ((sVar21 | 7) != 0x17) {
      uVar50 = (sVar21 | 7) + 1;
    }
    pvVar51 = (void *)FUN_00860984(uVar50);
    local_270 = uVar50 | 1;
    local_268 = sVar21;
    local_260 = pvVar51;
LAB_00551938:
    memcpy(pvVar51,&local_b0,sVar21);
  }
  *(undefined1 *)((long)pvVar51 + sVar21) = 0;
                    /* try { // try from 0055194c to 00551963 has its CatchHandler @ 0055361c */
  FUN_0053085c(param_1,&local_270,local_350,__n,0xffffffff);
  if ((local_270 & 1) != 0) {
    local_2b0 = local_260;
LAB_00551974:
    free(local_2b0);
  }
LAB_0055197c:
  if (*(long *)(local_310 + 0x28) == local_78) {
    return 0;
  }
LAB_00553208:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x005524dc:
  puVar27 = *(ulong **)(local_318 + 0xf0);
  if (puVar27 < *(ulong **)(local_318 + 0xf8)) {
    puVar27[2] = (ulong)local_240;
    puVar27[1] = uStack_248;
    *puVar27 = local_250;
    uStack_248 = 0;
    local_240 = (void *)0x0;
    local_250 = 0;
    puVar27[3] = uStack_238;
    *(byte *)(puVar27 + 4) = local_230[0];
    *(ulong **)(local_318 + 0xf0) = puVar27 + 5;
    uVar49 = local_368;
  }
  else {
    uVar22 = FUN_0055b600(local_318 + 0xe8,&local_250);
    uVar49 = local_368;
    *(undefined8 *)(local_318 + 0xf0) = uVar22;
    if ((local_250 & 1) != 0) {
      free(local_240);
    }
  }
  uVar49 = uVar49 + 1;
  if (local_38c <= uVar49) goto LAB_0055251c;
  goto LAB_00551a44;
LAB_0055353c:
  if ((local_250 & 1) != 0) {
    local_2b0 = local_240;
    goto LAB_00551974;
  }
  goto LAB_0055197c;
}

