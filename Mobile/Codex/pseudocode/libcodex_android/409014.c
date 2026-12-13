// function: FUN_00409014
// address: 0x409014
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0040b3c4) */

long * FUN_00409014(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint5 uVar23;
  char *pcVar24;
  byte *pbVar25;
  undefined1 *puVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  size_t sVar32;
  undefined8 *puVar33;
  long *extraout_x0;
  long *extraout_x0_00;
  long *extraout_x0_01;
  ulong *puVar34;
  long *plVar35;
  long *extraout_x0_02;
  long *extraout_x0_03;
  long *extraout_x0_04;
  long *extraout_x0_05;
  long *extraout_x0_06;
  long *extraout_x0_07;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  long lVar40;
  byte *pbVar41;
  undefined8 uVar42;
  uint uVar43;
  ulong uVar44;
  byte *pbVar45;
  uint uVar46;
  ulong uVar47;
  byte *pbVar48;
  uint uVar49;
  size_t sVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  long lVar61;
  undefined8 uVar62;
  uint uVar63;
  void *pvVar64;
  ulong *puVar65;
  uint uVar66;
  void *pvVar67;
  undefined8 uVar68;
  ulong *puVar69;
  uint uVar70;
  byte bVar71;
  undefined4 uVar72;
  undefined1 auVar73 [16];
  byte abStack_450 [32];
  ulong auStack_430 [4];
  byte abStack_410 [32];
  byte abStack_3f0 [32];
  char acStack_3d0 [16];
  undefined1 auStack_3c0 [16];
  byte abStack_3b0 [32];
  ulong auStack_390 [4];
  ulong auStack_370 [4];
  byte abStack_350 [32];
  char acStack_330 [16];
  byte abStack_320 [16];
  byte abStack_310 [32];
  byte abStack_2f0 [32];
  byte abStack_2d0 [32];
  undefined8 auStack_2b0 [2];
  undefined4 auStack_2a0 [4];
  undefined8 auStack_290 [2];
  undefined8 auStack_280 [2];
  undefined8 auStack_270 [2];
  long alStack_260 [2];
  char acStack_250 [32];
  char acStack_230 [16];
  char *pcStack_220;
  byte *pbStack_218;
  byte *pbStack_210;
  uint uStack_204;
  byte *pbStack_200;
  ulong *puStack_1f8;
  undefined1 *puStack_1f0;
  byte *pbStack_1e8;
  ulong *puStack_1e0;
  byte *pbStack_1d8;
  char *pcStack_1d0;
  char *pcStack_1c8;
  ulong *puStack_1c0;
  undefined8 *puStack_1b8;
  long *plStack_1b0;
  byte *pbStack_1a8;
  long lStack_1a0;
  char *pcStack_198;
  undefined4 *puStack_190;
  byte *pbStack_188;
  undefined8 *puStack_180;
  byte *pbStack_178;
  byte *pbStack_170;
  byte *pbStack_168;
  uint *puStack_160;
  byte *pbStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  uint uStack_120;
  undefined1 uStack_11c;
  uint uStack_110;
  ushort uStack_10c;
  uint uStack_100;
  undefined1 uStack_fc;
  uint5 uStack_f0;
  uint3 uStack_eb;
  uint uStack_e8;
  undefined1 uStack_e4;
  ulong uStack_e0;
  ulong uStack_d8;
  uint5 uStack_d0;
  uint3 uStack_cb;
  uint uStack_c8;
  undefined1 uStack_c4;
  long lStack_c0;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  lVar31 = DAT_00882188;
  lVar61 = DAT_00882180;
  if (param_1 == &DAT_00882180) {
    return param_1;
  }
  pvVar64 = (void *)*param_1;
  lVar40 = param_1[2];
  uVar44 = DAT_00882188 - DAT_00882180;
  if (uVar44 <= (ulong)(lVar40 - (long)pvVar64)) {
    uVar47 = param_1[1] - (long)pvVar64;
    if (uVar44 <= uVar47) {
      lVar31 = FUN_0040fdd8(DAT_00882180,DAT_00882188,pvVar64);
      for (lVar61 = param_1[1]; lVar61 != lVar31; lVar61 = lVar61 + -0x30) {
        if ((*(byte *)(lVar61 + -0x18) & 1) == 0) {
          bVar71 = *(byte *)(lVar61 + -0x30);
        }
        else {
          free(*(void **)(lVar61 + -8));
          bVar71 = *(byte *)(lVar61 + -0x30);
        }
        if ((bVar71 & 1) != 0) {
          free(*(void **)(lVar61 + -0x20));
        }
      }
      param_1[1] = lVar31;
      return param_1;
    }
    FUN_0040fdd8(DAT_00882180,DAT_00882180 + uVar47,pvVar64);
    lVar61 = lVar61 + uVar47;
LAB_00409208:
    FUN_0040fc90(param_1,lVar61,lVar31);
    return param_1;
  }
  uVar44 = ((long)uVar44 >> 4) * -0x5555555555555555;
  if (pvVar64 != (void *)0x0) {
    pvVar67 = (void *)param_1[1];
    if (pvVar64 == pvVar67) {
      pvVar67 = pvVar64;
    }
    else {
      do {
        if ((*(byte *)((long)pvVar67 + -0x18) & 1) == 0) {
          bVar71 = *(byte *)((long)pvVar67 + -0x30);
        }
        else {
          free(*(void **)((long)pvVar67 + -8));
          bVar71 = *(byte *)((long)pvVar67 + -0x30);
        }
        if ((bVar71 & 1) != 0) {
          free(*(void **)((long)pvVar67 + -0x20));
        }
        pvVar67 = (void *)((long)pvVar67 + -0x30);
      } while (pvVar67 != pvVar64);
      pvVar67 = (void *)*param_1;
    }
    param_1[1] = (long)pvVar64;
    free(pvVar67);
    lVar40 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar44 < 0x555555555555556) {
    uVar47 = (lVar40 >> 4) * 0x5555555555555556;
    if (uVar47 <= uVar44) {
      uVar47 = uVar44;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar40 >> 4) * -0x5555555555555555)) {
      uVar47 = 0x555555555555555;
    }
    if (uVar47 < 0x555555555555556) {
      lVar40 = FUN_00860984(uVar47 * 0x30);
      *param_1 = lVar40;
      param_1[1] = lVar40;
      param_1[2] = lVar40 + uVar47 * 0x30;
      goto LAB_00409208;
    }
  }
  auVar73 = FUN_0040e488();
  auStack_270[0] = auVar73._8_8_;
  lVar61 = auVar73._0_8_;
  pcStack_a8 = FUN_00409230;
  lStack_1a0 = tpidr_el0;
  lStack_c0 = *(long *)(lStack_1a0 + 0x28);
  uStack_12c = (uint)auStack_124 ^ 0x87917044;
  uStack_128 = 0x28a234f9;
  uVar39 = 0;
  uVar66 = 0x61707865;
  uVar60 = 0xbbe22926;
  uStack_13c = 0x4bee3988;
  uStack_130 = 0x1238e50e;
  uStack_134 = 0x93ad20e9;
  uStack_138 = 0xc25665ba;
  uVar70 = 0x7b03ee4a;
  uVar63 = 0x754a8186;
  uVar59 = 0xf4dac623;
  uVar46 = 0x12;
  uVar49 = 0xd52cf153;
  uVar51 = 0x35c29b09;
  iVar29 = 10;
  uVar36 = 0x3320646e;
  uVar56 = 0x79622d32;
  uVar43 = 0x6b206574;
  uStack_11c = 0;
  uVar53 = uStack_13c;
  uVar52 = uStack_138;
  uVar55 = uVar60;
  uVar28 = uStack_130;
  uVar54 = uVar63;
  uVar58 = uVar59;
  uVar37 = uVar70;
  uVar38 = uStack_134;
  do {
    uVar39 = uVar39 ^ uVar66 + uVar55;
    uVar49 = uVar49 ^ uVar56 + uVar28;
    uVar51 = uVar51 ^ uVar36 + uVar53;
    uVar57 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar46 = uVar46 ^ uVar43 + uVar38;
    uVar7 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar52 = uVar57 + uVar52;
    iVar29 = iVar29 + -1;
    uVar54 = uVar7 + uVar54;
    uVar37 = uVar8 + uVar37;
    uVar39 = uVar52 ^ uVar55;
    uVar49 = uVar54 ^ uVar28;
    uVar58 = uVar46 + uVar58;
    uVar51 = uVar37 ^ uVar53;
    uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar39 = uVar58 ^ uVar38;
    uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar66 = uVar9 + uVar66 + uVar55;
    uVar36 = uVar51 + uVar36 + uVar53;
    uVar56 = uVar49 + uVar56 + uVar28;
    uVar43 = uVar39 + uVar43 + uVar38;
    uVar57 = uVar66 ^ uVar57;
    uVar8 = uVar36 ^ uVar8;
    uVar7 = uVar56 ^ uVar7;
    uVar28 = uVar57 >> 0x18 | uVar57 << 8;
    uVar46 = uVar43 ^ uVar46;
    uVar53 = uVar8 >> 0x18 | uVar8 << 8;
    uVar38 = uVar7 >> 0x18 | uVar7 << 8;
    uVar46 = uVar46 >> 0x18 | uVar46 << 8;
    uVar52 = uVar28 + uVar52;
    uVar37 = uVar53 + uVar37;
    uVar54 = uVar38 + uVar54;
    uVar9 = uVar52 ^ uVar9;
    uVar58 = uVar46 + uVar58;
    uVar51 = uVar37 ^ uVar51;
    uVar49 = uVar54 ^ uVar49;
    uVar39 = uVar58 ^ uVar39;
    uVar51 = uVar51 >> 0x19 | uVar51 << 7;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar55 = uVar9 >> 0x19 | uVar9 << 7;
    uVar66 = uVar51 + uVar66;
    uVar36 = uVar49 + uVar36;
    uVar56 = uVar39 + uVar56;
    uVar43 = uVar43 + uVar55;
    uVar46 = uVar46 ^ uVar66;
    uVar28 = uVar36 ^ uVar28;
    uVar53 = uVar56 ^ uVar53;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar38 = uVar43 ^ uVar38;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar54 = uVar46 + uVar54;
    uVar58 = uVar28 + uVar58;
    uVar52 = uVar53 + uVar52;
    uVar51 = uVar54 ^ uVar51;
    uVar49 = uVar58 ^ uVar49;
    uVar39 = uVar52 ^ uVar39;
    uVar37 = uVar38 + uVar37;
    uVar57 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar8 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar55 = uVar37 ^ uVar55;
    uVar7 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar66 = uVar57 + uVar66;
    uVar36 = uVar8 + uVar36;
    uVar56 = uVar7 + uVar56;
    uVar43 = uVar55 + uVar43;
    uVar46 = uVar66 ^ uVar46;
    uVar28 = uVar36 ^ uVar28;
    uVar53 = uVar56 ^ uVar53;
    uVar46 = uVar46 >> 0x18 | uVar46 << 8;
    uVar38 = uVar43 ^ uVar38;
    uVar39 = uVar28 >> 0x18 | uVar28 << 8;
    uVar51 = uVar53 >> 0x18 | uVar53 << 8;
    uVar49 = uVar38 >> 0x18 | uVar38 << 8;
    uVar54 = uVar46 + uVar54;
    uVar58 = uVar39 + uVar58;
    uVar52 = uVar51 + uVar52;
    uVar57 = uVar54 ^ uVar57;
    uVar8 = uVar58 ^ uVar8;
    uVar37 = uVar49 + uVar37;
    uVar7 = uVar52 ^ uVar7;
    uVar28 = uVar8 >> 0x19 | uVar8 << 7;
    uVar55 = uVar37 ^ uVar55;
    uVar53 = uVar57 >> 0x19 | uVar57 << 7;
    uVar38 = uVar7 >> 0x19 | uVar7 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
  } while (iVar29 != 0);
  iVar29 = uVar66 + 0x61707865;
  uStack_148 = 0;
  uStack_150 = 0xffffffe8fffffff0;
  auVar73[4] = (char)iVar29;
  auVar73._0_4_ = iVar29;
  auVar73[5] = (char)((uint)iVar29 >> 8);
  auVar73[6] = (char)((uint)iVar29 >> 0x10);
  auVar73[7] = (char)((uint)iVar29 >> 0x18);
  auVar73._8_4_ = iVar29;
  auVar73._12_4_ = iVar29;
  auVar73 = NEON_ushl(auVar73,ZEXT816(0xffffffe8fffffff0),4);
  pcStack_220 = acStack_230;
  uStack_120 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29)) ^ 0x72fb001d;
  pcStack_1c8 = acStack_250;
  plStack_1b0 = alStack_260;
  puStack_1b8 = auStack_270;
  pbStack_170 = (byte *)auStack_280;
  pbStack_188 = (byte *)auStack_290;
  puStack_190 = auStack_2a0;
  puStack_180 = auStack_2b0;
  pbStack_158 = abStack_2d0;
  pbStack_168 = abStack_310;
  pbStack_178 = abStack_320;
  pcStack_1d0 = acStack_330;
  pbStack_218 = abStack_350;
  puStack_1c0 = auStack_370;
  puStack_1f8 = auStack_390;
  pbStack_1d8 = abStack_3b0;
  puStack_1f0 = auStack_3c0;
  pcStack_198 = acStack_3d0;
  pbStack_210 = abStack_3f0;
  pbStack_200 = abStack_410;
  puStack_1e0 = auStack_430;
  pbStack_1e8 = abStack_450;
  auStack_280[0] = param_3;
  alStack_260[0] = lVar61;
  uStack_204 = uVar60;
  puStack_160 = (uint *)param_3;
  puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
  FUN_00251474(lVar61);
  uVar62 = *(undefined8 *)(*(long *)(lVar61 + 0x48) + 0x70);
  auStack_290[0] = uVar62;
  auStack_2a0[0] = FUN_004127cc(uVar62);
  FUN_00412210(uVar62,0x10);
  puStack_160 = (uint *)uVar62;
  auStack_2b0[0] = FUN_00412624(uVar62);
  uVar44 = FUN_0085c940(1,&DAT_00882168);
  pbStack_1a8 = abStack_2f0;
  FUN_0081d3b8(abStack_2f0,uVar44 & 0x3f);
  uVar39 = 0;
  uVar46 = 0xe;
  uVar51 = 0x196ddfe5;
  uVar49 = 0x45993a2f;
  iVar29 = 10;
  uVar36 = 0x61707865;
  uVar66 = 0x3320646e;
  uVar56 = 0x79622d32;
  uVar43 = 0x6b206574;
  uVar53 = uStack_13c;
  uVar52 = uStack_138;
  uVar38 = uStack_134;
  uVar28 = uStack_130;
  uVar55 = uVar60;
  uVar37 = uVar70;
  uVar58 = uVar63;
  uVar54 = uVar59;
  do {
    uVar39 = uVar39 ^ uVar36 + uVar55;
    uVar49 = uVar49 ^ uVar66 + uVar53;
    uVar51 = uVar51 ^ uVar56 + uVar28;
    uVar57 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar46 = uVar46 ^ uVar43 + uVar38;
    uVar7 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar8 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar52 = uVar57 + uVar52;
    iVar29 = iVar29 + -1;
    uVar37 = uVar7 + uVar37;
    uVar58 = uVar8 + uVar58;
    uVar39 = uVar52 ^ uVar55;
    uVar49 = uVar37 ^ uVar53;
    uVar51 = uVar58 ^ uVar28;
    uVar54 = uVar46 + uVar54;
    uVar9 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar39 = uVar54 ^ uVar38;
    uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar36 = uVar9 + uVar36 + uVar55;
    uVar56 = uVar51 + uVar56 + uVar28;
    uVar66 = uVar49 + uVar66 + uVar53;
    uVar43 = uVar39 + uVar43 + uVar38;
    uVar57 = uVar36 ^ uVar57;
    uVar8 = uVar56 ^ uVar8;
    uVar7 = uVar66 ^ uVar7;
    uVar28 = uVar57 >> 0x18 | uVar57 << 8;
    uVar46 = uVar43 ^ uVar46;
    uVar38 = uVar8 >> 0x18 | uVar8 << 8;
    uVar53 = uVar7 >> 0x18 | uVar7 << 8;
    uVar46 = uVar46 >> 0x18 | uVar46 << 8;
    uVar52 = uVar28 + uVar52;
    uVar58 = uVar38 + uVar58;
    uVar37 = uVar53 + uVar37;
    uVar9 = uVar52 ^ uVar9;
    uVar51 = uVar58 ^ uVar51;
    uVar54 = uVar46 + uVar54;
    uVar49 = uVar37 ^ uVar49;
    uVar51 = uVar51 >> 0x19 | uVar51 << 7;
    uVar39 = uVar54 ^ uVar39;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
    uVar55 = uVar9 >> 0x19 | uVar9 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar66 = uVar51 + uVar66;
    uVar36 = uVar49 + uVar36;
    uVar56 = uVar39 + uVar56;
    uVar43 = uVar43 + uVar55;
    uVar28 = uVar66 ^ uVar28;
    uVar46 = uVar46 ^ uVar36;
    uVar53 = uVar56 ^ uVar53;
    uVar38 = uVar43 ^ uVar38;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar54 = uVar28 + uVar54;
    uVar58 = uVar46 + uVar58;
    uVar52 = uVar53 + uVar52;
    uVar51 = uVar54 ^ uVar51;
    uVar37 = uVar38 + uVar37;
    uVar49 = uVar58 ^ uVar49;
    uVar39 = uVar52 ^ uVar39;
    uVar57 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar55 = uVar37 ^ uVar55;
    uVar8 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar7 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar66 = uVar57 + uVar66;
    uVar36 = uVar8 + uVar36;
    uVar56 = uVar7 + uVar56;
    uVar43 = uVar55 + uVar43;
    uVar28 = uVar66 ^ uVar28;
    uVar46 = uVar36 ^ uVar46;
    uVar53 = uVar56 ^ uVar53;
    uVar38 = uVar43 ^ uVar38;
    uVar39 = uVar28 >> 0x18 | uVar28 << 8;
    uVar46 = uVar46 >> 0x18 | uVar46 << 8;
    uVar49 = uVar53 >> 0x18 | uVar53 << 8;
    uVar51 = uVar38 >> 0x18 | uVar38 << 8;
    uVar54 = uVar39 + uVar54;
    uVar58 = uVar46 + uVar58;
    uVar52 = uVar49 + uVar52;
    uVar57 = uVar54 ^ uVar57;
    uVar37 = uVar51 + uVar37;
    uVar8 = uVar58 ^ uVar8;
    uVar7 = uVar52 ^ uVar7;
    uVar28 = uVar57 >> 0x19 | uVar57 << 7;
    uVar55 = uVar37 ^ uVar55;
    uVar53 = uVar8 >> 0x19 | uVar8 << 7;
    uVar38 = uVar7 >> 0x19 | uVar7 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
  } while (iVar29 != 0);
  auVar17._8_8_ = uStack_148;
  auVar17._0_8_ = uStack_150;
  iVar29 = uVar56 + 0x79622d32;
  iVar30 = uVar66 + 0x3320646e;
  auVar11[4] = (char)iVar29;
  auVar11._0_4_ = iVar29;
  auVar11[5] = (char)((uint)iVar29 >> 8);
  auVar11[6] = (char)((uint)iVar29 >> 0x10);
  auVar11[7] = (char)((uint)iVar29 >> 0x18);
  auVar11._8_4_ = iVar29;
  auVar11._12_4_ = iVar29;
  auVar73 = NEON_ushl(auVar11,auVar17,4);
  uStack_e0 = CONCAT17((char)((uint)iVar30 >> 0x18),
                       CONCAT16((char)((uint)iVar30 >> 0x10),
                                CONCAT15((char)((uint)iVar30 >> 8),
                                         CONCAT14((char)iVar30,uVar36 + 0x61707865)))) ^
              0xff5ac5f10ee87e3b;
  uStack_d8 = (ulong)(CONCAT34((int3)uVar43 + 0x206574,
                               CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29))) ^
                     0xb400000000) ^ 0x7ae00e54ff26c;
  sVar32 = strlen((char *)&uStack_e0);
  pbVar45 = pbStack_1a8;
  puVar33 = (undefined8 *)FUN_0081bf60(pbStack_1a8,0,&uStack_e0,sVar32);
  pbVar48 = pbStack_158;
  puVar27 = puStack_160;
  uVar68 = puVar33[1];
  uVar62 = *puVar33;
  *(undefined8 *)(pbStack_158 + 0x10) = puVar33[2];
  *(undefined8 *)(pbVar48 + 8) = uVar68;
  *(undefined8 *)pbVar48 = uVar62;
  puVar33[1] = 0;
  puVar33[2] = 0;
  *puVar33 = 0;
  if ((*pbVar45 & 1) != 0) {
    free(*(void **)(pbVar45 + 0x10));
  }
  FUN_00412c70(puVar27,0xffffffff);
  uVar58 = uStack_130;
  uVar52 = uStack_134;
  uVar54 = uStack_13c;
  pbVar45 = *(byte **)(pbStack_158 + 0x10);
  if ((*pbStack_158 & 1) == 0) {
    pbVar45 = pbStack_158 + 1;
  }
  FUN_004151c8(puVar27,0xffffd8f0,pbVar45);
  uVar46 = 0;
  uVar38 = 0xf;
  uVar53 = 0xee30327c;
  uStack_e4 = 0;
  uVar28 = 0x7bcd3beb;
  iVar29 = 10;
  uVar43 = 0x61707865;
  uVar39 = 0x3320646e;
  uVar49 = 0x79622d32;
  uVar51 = 0x6b206574;
  uVar36 = uStack_138;
  uVar55 = uVar60;
  uVar66 = uVar63;
  uVar37 = uVar59;
  uVar56 = uVar70;
  do {
    uVar46 = uVar46 ^ uVar43 + uVar55;
    uVar28 = uVar28 ^ uVar39 + uVar54;
    uVar53 = uVar53 ^ uVar49 + uVar58;
    uVar57 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar38 = uVar38 ^ uVar51 + uVar52;
    uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar7 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar36 = uVar57 + uVar36;
    iVar29 = iVar29 + -1;
    uVar56 = uVar8 + uVar56;
    uVar66 = uVar7 + uVar66;
    uVar46 = uVar36 ^ uVar55;
    uVar28 = uVar56 ^ uVar54;
    uVar53 = uVar66 ^ uVar58;
    uVar37 = uVar38 + uVar37;
    uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar46 = uVar37 ^ uVar52;
    uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar43 = uVar9 + uVar43 + uVar55;
    uVar39 = uVar28 + uVar39 + uVar54;
    uVar49 = uVar53 + uVar49 + uVar58;
    uVar51 = uVar46 + uVar51 + uVar52;
    uVar57 = uVar43 ^ uVar57;
    uVar8 = uVar39 ^ uVar8;
    uVar7 = uVar49 ^ uVar7;
    uVar54 = uVar57 >> 0x18 | uVar57 << 8;
    uVar38 = uVar51 ^ uVar38;
    uVar52 = uVar8 >> 0x18 | uVar8 << 8;
    uVar55 = uVar7 >> 0x18 | uVar7 << 8;
    uVar58 = uVar38 >> 0x18 | uVar38 << 8;
    uVar36 = uVar54 + uVar36;
    uVar56 = uVar52 + uVar56;
    uVar66 = uVar55 + uVar66;
    uVar9 = uVar36 ^ uVar9;
    uVar28 = uVar56 ^ uVar28;
    uVar53 = uVar66 ^ uVar53;
    uVar37 = uVar58 + uVar37;
    uVar53 = uVar53 >> 0x19 | uVar53 << 7;
    uVar46 = uVar37 ^ uVar46;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar38 = uVar9 >> 0x19 | uVar9 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar39 = uVar53 + uVar39;
    uVar43 = uVar28 + uVar43;
    uVar49 = uVar46 + uVar49;
    uVar51 = uVar51 + uVar38;
    uVar54 = uVar39 ^ uVar54;
    uVar58 = uVar58 ^ uVar43;
    uVar52 = uVar49 ^ uVar52;
    uVar55 = uVar51 ^ uVar55;
    uVar57 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar54 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar58 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar52 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar37 = uVar57 + uVar37;
    uVar66 = uVar54 + uVar66;
    uVar36 = uVar58 + uVar36;
    uVar53 = uVar37 ^ uVar53;
    uVar56 = uVar52 + uVar56;
    uVar28 = uVar66 ^ uVar28;
    uVar46 = uVar36 ^ uVar46;
    uVar38 = uVar56 ^ uVar38;
    uVar55 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar8 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar7 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar9 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar43 = uVar55 + uVar43;
    uVar39 = uVar8 + uVar39;
    uVar49 = uVar7 + uVar49;
    uVar51 = uVar9 + uVar51;
    uVar54 = uVar43 ^ uVar54;
    uVar57 = uVar39 ^ uVar57;
    uVar58 = uVar49 ^ uVar58;
    uVar52 = uVar51 ^ uVar52;
    uVar38 = uVar54 >> 0x18 | uVar54 << 8;
    uVar46 = uVar57 >> 0x18 | uVar57 << 8;
    uVar28 = uVar58 >> 0x18 | uVar58 << 8;
    uVar53 = uVar52 >> 0x18 | uVar52 << 8;
    uVar66 = uVar38 + uVar66;
    uVar37 = uVar46 + uVar37;
    uVar36 = uVar28 + uVar36;
    uVar56 = uVar53 + uVar56;
    uVar55 = uVar66 ^ uVar55;
    uVar8 = uVar37 ^ uVar8;
    uVar7 = uVar36 ^ uVar7;
    uVar9 = uVar56 ^ uVar9;
    uVar54 = uVar55 >> 0x19 | uVar55 << 7;
    uVar58 = uVar8 >> 0x19 | uVar8 << 7;
    uVar52 = uVar7 >> 0x19 | uVar7 << 7;
    uVar55 = uVar9 >> 0x19 | uVar9 << 7;
  } while (iVar29 != 0);
  auVar18._8_8_ = uStack_148;
  auVar18._0_8_ = uStack_150;
  iVar29 = uVar49 + 0x79622d32;
  iVar30 = uVar39 + 0x3320646e;
  auVar12[4] = (char)iVar29;
  auVar12._0_4_ = iVar29;
  auVar12[5] = (char)((uint)iVar29 >> 8);
  auVar12[6] = (char)((uint)iVar29 >> 0x10);
  auVar12[7] = (char)((uint)iVar29 >> 0x18);
  auVar12._8_4_ = iVar29;
  auVar12._12_4_ = iVar29;
  auVar73 = NEON_ushl(auVar12,auVar18,4);
  uVar23 = CONCAT14((char)iVar30,uVar43 + 0x61707865);
  uStack_f0 = uVar23 ^ 0xae5d333796;
  uStack_eb = (uint3)(CONCAT17((char)((uint)iVar30 >> 0x18),
                               CONCAT16((char)((uint)iVar30 >> 0x10),
                                        CONCAT15((char)((uint)iVar30 >> 8),uVar23))) >> 0x28) ^
              0x566393;
  uStack_e8 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29)) ^ 0xa11bf56d;
  FUN_0041475c(puStack_160,0xffffd8f0,&uStack_f0);
  uVar54 = uStack_130;
  uVar52 = uStack_134;
  uVar58 = uStack_13c;
  uVar62 = *(undefined8 *)pbStack_188;
  iVar29 = FUN_00412de0(uVar62,0xffffffff);
  if (iVar29 == 6) {
    uVar68 = *puStack_180;
    FUN_0041249c(uVar62,uVar68,1);
    FUN_00412ae4(uVar68,0xffffd8ee);
    FUN_004203ec(uVar68);
  }
  else {
    FUN_004127dc(uVar62,0xfffffffe);
  }
  FUN_004127dc(uVar62,*puStack_190);
  puStack_160 = (uint *)uVar62;
  uVar62 = FUN_00410ff8(8);
  uVar68 = *puStack_180;
  FUN_0041101c(uVar68,8,uVar62,*plStack_1b0);
  pbVar5 = pbStack_168;
  FUN_0024d0b4(pbStack_168,*puStack_1b8);
  uVar37 = uStack_138;
  pbVar41 = *(byte **)pbStack_170;
  pbVar45 = *(byte **)(pbVar41 + 0x10);
  uVar44 = *(ulong *)(pbVar5 + 8);
  pbVar48 = *(byte **)(pbVar5 + 0x10);
  if ((*pbVar41 & 1) == 0) {
    pbVar45 = pbVar41 + 1;
  }
  if ((*pbVar5 & 1) == 0) {
    pbVar48 = pbVar5 + 1;
    uVar44 = (ulong)(*pbVar5 >> 1);
  }
  iVar29 = FUN_00433a40(uVar68,pbVar45,pbVar48,uVar44,0);
  *(int *)pbStack_178 = iVar29;
  if (iVar29 == 0) {
    FUN_0024fde8(uVar68,0xffffffff);
    uVar46 = 0;
    *pcStack_1d0 = '\0';
    puVar27 = puStack_160;
    uVar38 = 0x10;
    uVar28 = 0x60ccad30;
    uVar53 = 0x194c96bc;
    iVar29 = 10;
    uVar39 = 0x61707865;
    uVar43 = 0x3320646e;
    uVar49 = 0x79622d32;
    uVar51 = 0x6b206574;
    uStack_fc = 0;
    uVar57 = uVar60;
    uVar55 = uVar58;
    uVar56 = uVar70;
    uVar66 = uVar63;
    uVar36 = uVar59;
    do {
      uVar46 = uVar46 ^ uVar39 + uVar57;
      uVar28 = uVar28 ^ uVar49 + uVar54;
      uVar53 = uVar53 ^ uVar43 + uVar55;
      uVar9 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar38 = uVar38 ^ uVar51 + uVar52;
      uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar8 = uVar53 >> 0x10 | uVar53 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar37 = uVar9 + uVar37;
      iVar29 = iVar29 + -1;
      uVar66 = uVar7 + uVar66;
      uVar56 = uVar8 + uVar56;
      uVar46 = uVar37 ^ uVar57;
      uVar28 = uVar66 ^ uVar54;
      uVar36 = uVar38 + uVar36;
      uVar53 = uVar56 ^ uVar55;
      uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar46 = uVar36 ^ uVar52;
      uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar43 = uVar53 + uVar43 + uVar55;
      uVar39 = uVar10 + uVar39 + uVar57;
      uVar49 = uVar28 + uVar49 + uVar54;
      uVar51 = uVar46 + uVar51 + uVar52;
      uVar8 = uVar43 ^ uVar8;
      uVar7 = uVar49 ^ uVar7;
      uVar38 = uVar51 ^ uVar38;
      uVar9 = uVar39 ^ uVar9;
      uVar55 = uVar8 >> 0x18 | uVar8 << 8;
      uVar57 = uVar7 >> 0x18 | uVar7 << 8;
      uVar54 = uVar38 >> 0x18 | uVar38 << 8;
      uVar52 = uVar9 >> 0x18 | uVar9 << 8;
      uVar56 = uVar55 + uVar56;
      uVar66 = uVar57 + uVar66;
      uVar36 = uVar54 + uVar36;
      uVar37 = uVar52 + uVar37;
      uVar53 = uVar56 ^ uVar53;
      uVar28 = uVar66 ^ uVar28;
      uVar46 = uVar36 ^ uVar46;
      uVar10 = uVar37 ^ uVar10;
      uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar38 = uVar10 >> 0x19 | uVar10 << 7;
      uVar39 = uVar53 + uVar39;
      uVar43 = uVar28 + uVar43;
      uVar49 = uVar46 + uVar49;
      uVar51 = uVar51 + uVar38;
      uVar54 = uVar54 ^ uVar39;
      uVar52 = uVar43 ^ uVar52;
      uVar55 = uVar49 ^ uVar55;
      uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar57 = uVar51 ^ uVar57;
      uVar54 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar52 = uVar55 >> 0x10 | uVar55 << 0x10;
      uVar55 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar66 = uVar8 + uVar66;
      uVar36 = uVar54 + uVar36;
      uVar37 = uVar52 + uVar37;
      uVar53 = uVar66 ^ uVar53;
      uVar28 = uVar36 ^ uVar28;
      uVar46 = uVar37 ^ uVar46;
      uVar56 = uVar55 + uVar56;
      uVar57 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar38 = uVar56 ^ uVar38;
      uVar7 = uVar53 >> 0x14 | uVar53 << 0xc;
      uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
      uVar43 = uVar57 + uVar43;
      uVar39 = uVar7 + uVar39;
      uVar49 = uVar9 + uVar49;
      uVar54 = uVar43 ^ uVar54;
      uVar51 = uVar10 + uVar51;
      uVar8 = uVar39 ^ uVar8;
      uVar52 = uVar49 ^ uVar52;
      uVar55 = uVar51 ^ uVar55;
      uVar46 = uVar54 >> 0x18 | uVar54 << 8;
      uVar38 = uVar8 >> 0x18 | uVar8 << 8;
      uVar53 = uVar52 >> 0x18 | uVar52 << 8;
      uVar28 = uVar55 >> 0x18 | uVar55 << 8;
      uVar36 = uVar46 + uVar36;
      uVar66 = uVar38 + uVar66;
      uVar37 = uVar53 + uVar37;
      uVar57 = uVar36 ^ uVar57;
      uVar56 = uVar28 + uVar56;
      uVar7 = uVar66 ^ uVar7;
      uVar9 = uVar37 ^ uVar9;
      uVar54 = uVar57 >> 0x19 | uVar57 << 7;
      uVar10 = uVar56 ^ uVar10;
      uVar55 = uVar7 >> 0x19 | uVar7 << 7;
      uVar52 = uVar9 >> 0x19 | uVar9 << 7;
      uVar57 = uVar10 >> 0x19 | uVar10 << 7;
    } while (iVar29 != 0);
    auVar19._8_8_ = uStack_148;
    auVar19._0_8_ = uStack_150;
    iVar29 = uVar39 + 0x61707865;
    auVar15[4] = (char)iVar29;
    auVar15._0_4_ = iVar29;
    auVar15[5] = (char)((uint)iVar29 >> 8);
    auVar15[6] = (char)((uint)iVar29 >> 0x10);
    auVar15[7] = (char)((uint)iVar29 >> 0x18);
    auVar15._8_4_ = iVar29;
    auVar15._12_4_ = iVar29;
    auVar73 = NEON_ushl(auVar15,auVar19,4);
    uStack_100 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29)) ^ 0x90a9f2ee;
    FUN_0041475c(puStack_160,0xffffd8ee,&uStack_100);
    uVar54 = uStack_130;
    uVar52 = uStack_134;
    iVar29 = FUN_00412de0(puVar27,0xffffffff);
    if (iVar29 == 6) {
      uVar46 = 0;
      uVar38 = 0x11;
      uVar53 = 0x5346b479;
      uVar28 = 0x6d58a6c8;
      iVar29 = 10;
      uVar39 = 0x61707865;
      uVar43 = 0x3320646e;
      uVar49 = 0x79622d32;
      uVar51 = 0x6b206574;
      uVar36 = uStack_138;
      uVar57 = uVar60;
      uVar55 = uVar58;
      uVar37 = uVar63;
      uVar66 = uVar59;
      uVar56 = uVar70;
      do {
        uVar46 = uVar46 ^ uVar39 + uVar57;
        uVar28 = uVar28 ^ uVar43 + uVar55;
        uVar53 = uVar53 ^ uVar49 + uVar54;
        uVar8 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar38 = uVar38 ^ uVar51 + uVar52;
        uVar7 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar9 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar36 = uVar8 + uVar36;
        iVar29 = iVar29 + -1;
        uVar56 = uVar7 + uVar56;
        uVar37 = uVar9 + uVar37;
        uVar46 = uVar36 ^ uVar57;
        uVar66 = uVar38 + uVar66;
        uVar28 = uVar56 ^ uVar55;
        uVar53 = uVar37 ^ uVar54;
        uVar10 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar46 = uVar66 ^ uVar52;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar39 = uVar10 + uVar39 + uVar57;
        uVar43 = uVar28 + uVar43 + uVar55;
        uVar49 = uVar53 + uVar49 + uVar54;
        uVar51 = uVar46 + uVar51 + uVar52;
        uVar8 = uVar39 ^ uVar8;
        uVar7 = uVar43 ^ uVar7;
        uVar9 = uVar49 ^ uVar9;
        uVar38 = uVar51 ^ uVar38;
        uVar52 = uVar8 >> 0x18 | uVar8 << 8;
        uVar55 = uVar7 >> 0x18 | uVar7 << 8;
        uVar57 = uVar9 >> 0x18 | uVar9 << 8;
        uVar54 = uVar38 >> 0x18 | uVar38 << 8;
        uVar36 = uVar52 + uVar36;
        uVar56 = uVar55 + uVar56;
        uVar37 = uVar57 + uVar37;
        uVar66 = uVar54 + uVar66;
        uVar10 = uVar36 ^ uVar10;
        uVar28 = uVar56 ^ uVar28;
        uVar53 = uVar37 ^ uVar53;
        uVar46 = uVar66 ^ uVar46;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar46 = uVar46 >> 0x19 | uVar46 << 7;
        uVar38 = uVar10 >> 0x19 | uVar10 << 7;
        uVar39 = uVar28 + uVar39;
        uVar43 = uVar53 + uVar43;
        uVar49 = uVar46 + uVar49;
        uVar51 = uVar51 + uVar38;
        uVar54 = uVar54 ^ uVar39;
        uVar52 = uVar43 ^ uVar52;
        uVar55 = uVar49 ^ uVar55;
        uVar8 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar57 = uVar51 ^ uVar57;
        uVar54 = uVar52 >> 0x10 | uVar52 << 0x10;
        uVar52 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar55 = uVar57 >> 0x10 | uVar57 << 0x10;
        uVar37 = uVar8 + uVar37;
        uVar66 = uVar54 + uVar66;
        uVar36 = uVar52 + uVar36;
        uVar28 = uVar37 ^ uVar28;
        uVar53 = uVar66 ^ uVar53;
        uVar46 = uVar36 ^ uVar46;
        uVar56 = uVar55 + uVar56;
        uVar57 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar38 = uVar56 ^ uVar38;
        uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
        uVar10 = uVar38 >> 0x14 | uVar38 << 0xc;
        uVar43 = uVar57 + uVar43;
        uVar39 = uVar7 + uVar39;
        uVar49 = uVar9 + uVar49;
        uVar54 = uVar43 ^ uVar54;
        uVar51 = uVar10 + uVar51;
        uVar8 = uVar39 ^ uVar8;
        uVar52 = uVar49 ^ uVar52;
        uVar55 = uVar51 ^ uVar55;
        uVar46 = uVar54 >> 0x18 | uVar54 << 8;
        uVar38 = uVar8 >> 0x18 | uVar8 << 8;
        uVar28 = uVar52 >> 0x18 | uVar52 << 8;
        uVar53 = uVar55 >> 0x18 | uVar55 << 8;
        uVar66 = uVar46 + uVar66;
        uVar37 = uVar38 + uVar37;
        uVar36 = uVar28 + uVar36;
        uVar57 = uVar66 ^ uVar57;
        uVar56 = uVar53 + uVar56;
        uVar7 = uVar37 ^ uVar7;
        uVar9 = uVar36 ^ uVar9;
        uVar54 = uVar57 >> 0x19 | uVar57 << 7;
        uVar10 = uVar56 ^ uVar10;
        uVar55 = uVar7 >> 0x19 | uVar7 << 7;
        uVar52 = uVar9 >> 0x19 | uVar9 << 7;
        uVar57 = uVar10 >> 0x19 | uVar10 << 7;
      } while (iVar29 != 0);
      auVar20._8_8_ = uStack_148;
      auVar20._0_8_ = uStack_150;
      iVar29 = uVar39 + 0x61707865;
      auVar16[4] = (char)iVar29;
      auVar16._0_4_ = iVar29;
      auVar16[5] = (char)((uint)iVar29 >> 8);
      auVar16[6] = (char)((uint)iVar29 >> 0x10);
      auVar16[7] = (char)((uint)iVar29 >> 0x18);
      auVar16._8_4_ = iVar29;
      auVar16._12_4_ = iVar29;
      auVar73 = NEON_ushl(auVar16,auVar20,4);
      uStack_10c = (ushort)(byte)((char)uVar43 + 0x6eU ^ 0xc1);
      uStack_110 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29)) ^ 0xa1a8fb1e;
      FUN_0041475c(puStack_160,0xffffffff,&uStack_110);
      uVar54 = uStack_130;
      uVar52 = uStack_134;
      uVar62 = *(undefined8 *)pbStack_188;
      iVar29 = FUN_00412de0(uVar62,0xffffffff);
      if (iVar29 == 7) {
        uVar68 = *puStack_180;
        FUN_00414634(uVar68);
        FUN_0041249c(uVar68,uVar62,1);
        iVar29 = FUN_00415904(uVar62,1,0,0);
        if (iVar29 == 0) {
          *pcStack_1d0 = '\x01';
          goto LAB_0040ab68;
        }
      }
      FUN_004127dc(uVar62,0xfffffffe);
    }
    else {
      uVar62 = *(undefined8 *)pbStack_188;
    }
LAB_0040ab68:
    FUN_004127dc(uVar62,0xfffffffe);
    FUN_004127dc(uVar62,*puStack_190);
    uVar37 = uStack_138;
    if (*pcStack_1d0 != '\x01') {
      uVar68 = *puStack_180;
      iVar29 = FUN_003fe7d4(uVar68,uVar62,0);
      uVar37 = uStack_138;
      *(int *)pbStack_178 = iVar29;
      if (iVar29 != 0) goto LAB_0040a608;
      puStack_180 = (undefined8 *)((ulong)puStack_180 & 0xffffffff00000000);
      goto LAB_0040abe0;
    }
    puStack_180 = (undefined8 *)((ulong)puStack_180 & 0xffffffff00000000);
    puStack_160 = (uint *)0x0;
    pbVar45 = pbStack_178;
    pbVar45[0] = 0;
    pbVar45[1] = 0;
    pbVar45[2] = 0;
    pbVar45[3] = 0;
  }
  else {
LAB_0040a608:
    iVar30 = FUN_00412de0(uVar68,0xffffffff);
    puStack_180 = (undefined8 *)CONCAT44(puStack_180._4_4_,iVar29);
    if (iVar30 == 5) {
      puStack_160 = (uint *)FUN_004134b4(uVar68,0xffffffff,0);
    }
    else {
LAB_0040abe0:
      puStack_160 = (uint *)0x0;
    }
  }
  puVar27 = puStack_160;
  puVar33 = puStack_180;
  pbVar45 = *(byte **)pbStack_170;
  uVar46 = 0;
  uVar38 = 0x3db9be69;
  uVar28 = 0x3bbcb454;
  pbStack_170 = (byte *)CONCAT44(pbStack_170._4_4_,(uint)*pbVar45);
  pbStack_188 = *(byte **)(pbVar45 + 0x10);
  uVar53 = 4;
  uStack_c4 = 0;
  iVar29 = 10;
  uVar43 = 0x61707865;
  uVar39 = 0x3320646e;
  uVar49 = 0x79622d32;
  uVar51 = 0x6b206574;
  uVar55 = uVar60;
  uVar66 = uVar63;
  uVar36 = uVar59;
  uVar56 = uVar70;
  do {
    uVar46 = uVar46 ^ uVar43 + uVar55;
    uVar28 = uVar28 ^ uVar39 + uVar58;
    uVar57 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar53 = uVar53 ^ uVar51 + uVar52;
    uVar38 = uVar38 ^ uVar49 + uVar54;
    uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar7 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar37 = uVar57 + uVar37;
    iVar29 = iVar29 + -1;
    uVar56 = uVar8 + uVar56;
    uVar46 = uVar37 ^ uVar55;
    uVar36 = uVar7 + uVar36;
    uVar66 = uVar38 + uVar66;
    uVar28 = uVar56 ^ uVar58;
    uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar46 = uVar36 ^ uVar52;
    uVar53 = uVar66 ^ uVar54;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar43 = uVar9 + uVar43 + uVar55;
    uVar39 = uVar28 + uVar39 + uVar58;
    uVar57 = uVar43 ^ uVar57;
    uVar51 = uVar46 + uVar51 + uVar52;
    uVar49 = uVar53 + uVar49 + uVar54;
    uVar8 = uVar39 ^ uVar8;
    uVar52 = uVar57 >> 0x18 | uVar57 << 8;
    uVar7 = uVar51 ^ uVar7;
    uVar38 = uVar49 ^ uVar38;
    uVar58 = uVar8 >> 0x18 | uVar8 << 8;
    uVar54 = uVar7 >> 0x18 | uVar7 << 8;
    uVar38 = uVar38 >> 0x18 | uVar38 << 8;
    uVar37 = uVar52 + uVar37;
    uVar56 = uVar58 + uVar56;
    uVar36 = uVar54 + uVar36;
    uVar66 = uVar38 + uVar66;
    uVar28 = uVar56 ^ uVar28;
    uVar46 = uVar36 ^ uVar46;
    uVar9 = uVar37 ^ uVar9;
    uVar53 = uVar66 ^ uVar53;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar46 = uVar46 >> 0x19 | uVar46 << 7;
    uVar53 = uVar53 >> 0x19 | uVar53 << 7;
    uVar55 = uVar9 >> 0x19 | uVar9 << 7;
    uVar43 = uVar28 + uVar43;
    uVar49 = uVar46 + uVar49;
    uVar39 = uVar53 + uVar39;
    uVar51 = uVar51 + uVar55;
    uVar54 = uVar54 ^ uVar43;
    uVar58 = uVar49 ^ uVar58;
    uVar52 = uVar39 ^ uVar52;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar38 = uVar51 ^ uVar38;
    uVar57 = uVar58 >> 0x10 | uVar58 << 0x10;
    uVar58 = uVar52 >> 0x10 | uVar52 << 0x10;
    uVar52 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar66 = uVar54 + uVar66;
    uVar37 = uVar57 + uVar37;
    uVar36 = uVar58 + uVar36;
    uVar28 = uVar66 ^ uVar28;
    uVar46 = uVar37 ^ uVar46;
    uVar56 = uVar52 + uVar56;
    uVar53 = uVar36 ^ uVar53;
    uVar8 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar55 = uVar56 ^ uVar55;
    uVar7 = uVar53 >> 0x14 | uVar53 << 0xc;
    uVar9 = uVar46 >> 0x14 | uVar46 << 0xc;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar43 = uVar8 + uVar43;
    uVar39 = uVar7 + uVar39;
    uVar49 = uVar9 + uVar49;
    uVar51 = uVar55 + uVar51;
    uVar54 = uVar43 ^ uVar54;
    uVar58 = uVar39 ^ uVar58;
    uVar57 = uVar49 ^ uVar57;
    uVar53 = uVar54 >> 0x18 | uVar54 << 8;
    uVar52 = uVar51 ^ uVar52;
    uVar46 = uVar58 >> 0x18 | uVar58 << 8;
    uVar28 = uVar57 >> 0x18 | uVar57 << 8;
    uVar38 = uVar52 >> 0x18 | uVar52 << 8;
    uVar66 = uVar53 + uVar66;
    uVar36 = uVar46 + uVar36;
    uVar37 = uVar28 + uVar37;
    uVar8 = uVar66 ^ uVar8;
    uVar56 = uVar38 + uVar56;
    uVar7 = uVar36 ^ uVar7;
    uVar9 = uVar37 ^ uVar9;
    uVar58 = uVar8 >> 0x19 | uVar8 << 7;
    uVar55 = uVar56 ^ uVar55;
    uVar54 = uVar7 >> 0x19 | uVar7 << 7;
    uVar52 = uVar9 >> 0x19 | uVar9 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
  } while (iVar29 != 0);
  auVar21._8_8_ = uStack_148;
  auVar21._0_8_ = uStack_150;
  uVar54 = (uint)puStack_180;
  iVar29 = uVar49 + 0x79622d32;
  auVar13[4] = (char)iVar29;
  auVar13._0_4_ = iVar29;
  auVar13[5] = (char)((uint)iVar29 >> 8);
  auVar13[6] = (char)((uint)iVar29 >> 0x10);
  auVar13[7] = (char)((uint)iVar29 >> 0x18);
  auVar13._8_4_ = iVar29;
  auVar13._12_4_ = iVar29;
  auVar73 = NEON_ushl(auVar13,auVar21,4);
  iVar30 = uVar39 + 0x3320646e;
  uVar72 = 6;
  if ((uint)puStack_180 < 2) {
    uVar72 = 4;
  }
  uVar23 = CONCAT14((char)iVar30,uVar43 + 0x61707865);
  uStack_d0 = uVar23 ^ 0xa6a6f04bf5;
  uStack_cb = (uint3)(CONCAT17((char)((uint)iVar30 >> 0x18),
                               CONCAT16((char)((uint)iVar30 >> 0x10),
                                        CONCAT15((char)((uint)iVar30 >> 8),uVar23))) >> 0x28) ^
              0x67d426;
  pbVar48 = pbStack_188;
  if ((*pbVar45 & 1) == 0) {
    pbVar48 = pbVar45 + 1;
  }
  puVar4 = &uStack_120;
  if (puStack_160 != (uint *)0x0) {
    puVar4 = puStack_160;
  }
  uStack_c8 = CONCAT13(auVar73[4],CONCAT12(auVar73[0],(short)iVar29)) ^ 0x5c252ede;
  __android_log_print(uVar72,&uStack_d0,"exec %s status=%d error=%s",pbVar48,
                      (ulong)puStack_180 & 0xffffffff,puVar4);
  uVar52 = uStack_130;
  uVar37 = uStack_134;
  uVar58 = uStack_138;
  uVar66 = uStack_13c;
  puVar69 = puStack_1c0;
  pcVar24 = pcStack_1c8;
  if (uVar54 < 2) {
    uVar39 = 0;
    pcVar24[0xf] = '9';
    pcVar24[0x10] = '.';
    pcVar24[0x11] = '&';
    pcVar24[0x12] = '\0';
    uVar46 = 0x14;
    uVar51 = 0xcaba233f;
    uVar49 = 0xbe32bb17;
    iVar29 = 10;
    uVar43 = 0x6b206574;
    uVar56 = 0x79622d32;
    uVar36 = 0x3320646e;
    uVar54 = 0x61707865;
    pcVar24[8] = 'k';
    pcVar24[9] = -0x1f;
    pcVar24[10] = -0xe;
    pcVar24[0xb] = ':';
    pcVar24[0xc] = -0x27;
    pcVar24[0xd] = -0x50;
    pcVar24[0xe] = 'T';
    pcVar24[0xf] = '9';
    pcVar24[0] = -0x51;
    pcVar24[1] = 'P';
    pcVar24[2] = '\x1e';
    pcVar24[3] = 'G';
    pcVar24[4] = '\0';
    pcVar24[5] = -0x49;
    pcVar24[6] = '\r';
    pcVar24[7] = '\x18';
    do {
      uVar39 = uVar39 ^ uVar54 + uVar60;
      uVar49 = uVar49 ^ uVar36 + uVar66;
      uVar51 = uVar51 ^ uVar56 + uVar52;
      uVar28 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar46 = uVar46 ^ uVar43 + uVar37;
      uVar53 = uVar49 >> 0x10 | uVar49 << 0x10;
      uVar38 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar58 = uVar28 + uVar58;
      iVar29 = iVar29 + -1;
      uVar70 = uVar53 + uVar70;
      uVar63 = uVar38 + uVar63;
      uVar39 = uVar58 ^ uVar60;
      uVar59 = uVar46 + uVar59;
      uVar49 = uVar70 ^ uVar66;
      uVar51 = uVar63 ^ uVar52;
      uVar55 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar39 = uVar59 ^ uVar37;
      uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar54 = uVar55 + uVar54 + uVar60;
      uVar36 = uVar49 + uVar36 + uVar66;
      uVar56 = uVar51 + uVar56 + uVar52;
      uVar43 = uVar39 + uVar43 + uVar37;
      uVar28 = uVar54 ^ uVar28;
      uVar53 = uVar36 ^ uVar53;
      uVar38 = uVar56 ^ uVar38;
      uVar37 = uVar28 >> 0x18 | uVar28 << 8;
      uVar46 = uVar43 ^ uVar46;
      uVar66 = uVar53 >> 0x18 | uVar53 << 8;
      uVar28 = uVar38 >> 0x18 | uVar38 << 8;
      uVar52 = uVar46 >> 0x18 | uVar46 << 8;
      uVar58 = uVar37 + uVar58;
      uVar70 = uVar66 + uVar70;
      uVar63 = uVar28 + uVar63;
      uVar55 = uVar58 ^ uVar55;
      uVar59 = uVar52 + uVar59;
      uVar49 = uVar70 ^ uVar49;
      uVar51 = uVar63 ^ uVar51;
      uVar39 = uVar59 ^ uVar39;
      uVar49 = uVar49 >> 0x19 | uVar49 << 7;
      uVar51 = uVar51 >> 0x19 | uVar51 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar46 = uVar55 >> 0x19 | uVar55 << 7;
      uVar54 = uVar49 + uVar54;
      uVar36 = uVar51 + uVar36;
      uVar56 = uVar39 + uVar56;
      uVar43 = uVar43 + uVar46;
      uVar52 = uVar52 ^ uVar54;
      uVar37 = uVar36 ^ uVar37;
      uVar66 = uVar56 ^ uVar66;
      uVar52 = uVar52 >> 0x10 | uVar52 << 0x10;
      uVar28 = uVar43 ^ uVar28;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar63 = uVar52 + uVar63;
      uVar59 = uVar37 + uVar59;
      uVar58 = uVar66 + uVar58;
      uVar49 = uVar63 ^ uVar49;
      uVar51 = uVar59 ^ uVar51;
      uVar39 = uVar58 ^ uVar39;
      uVar70 = uVar28 + uVar70;
      uVar53 = uVar49 >> 0x14 | uVar49 << 0xc;
      uVar46 = uVar70 ^ uVar46;
      uVar38 = uVar51 >> 0x14 | uVar51 << 0xc;
      uVar55 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar60 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar54 = uVar53 + uVar54;
      uVar36 = uVar38 + uVar36;
      uVar56 = uVar55 + uVar56;
      uVar43 = uVar60 + uVar43;
      uVar52 = uVar54 ^ uVar52;
      uVar37 = uVar36 ^ uVar37;
      uVar66 = uVar56 ^ uVar66;
      uVar46 = uVar52 >> 0x18 | uVar52 << 8;
      uVar28 = uVar43 ^ uVar28;
      uVar39 = uVar37 >> 0x18 | uVar37 << 8;
      uVar49 = uVar66 >> 0x18 | uVar66 << 8;
      uVar51 = uVar28 >> 0x18 | uVar28 << 8;
      uVar63 = uVar46 + uVar63;
      uVar59 = uVar39 + uVar59;
      uVar58 = uVar49 + uVar58;
      uVar53 = uVar63 ^ uVar53;
      uVar70 = uVar51 + uVar70;
      uVar38 = uVar59 ^ uVar38;
      uVar55 = uVar58 ^ uVar55;
      uVar66 = uVar53 >> 0x19 | uVar53 << 7;
      uVar60 = uVar70 ^ uVar60;
      uVar52 = uVar38 >> 0x19 | uVar38 << 7;
      uVar37 = uVar55 >> 0x19 | uVar55 << 7;
      uVar60 = uVar60 >> 0x19 | uVar60 << 7;
    } while (iVar29 != 0);
    iVar29 = uVar54 + 0x61707865;
    iVar30 = uVar56 + 0x79622d32;
    iVar1 = uVar36 + 0x3320646e;
    uVar62 = *(undefined8 *)pcVar24;
    uVar68 = *(undefined8 *)(pcVar24 + 8);
    iVar2 = uVar43 + 0x6b206574;
    bVar71 = *pbVar45;
    sVar50 = *(size_t *)(pbVar45 + 8);
    iVar3 = uStack_204 + uVar60;
    pcVar24[0x10] = pcVar24[0x10] ^ (byte)iVar3;
    *(ulong *)pcVar24 =
         CONCAT17((byte)((ulong)uVar62 >> 0x38) ^ (byte)((uint)iVar1 >> 0x18),
                  CONCAT16((byte)((ulong)uVar62 >> 0x30) ^ (byte)((uint)iVar1 >> 0x10),
                           CONCAT15((byte)((ulong)uVar62 >> 0x28) ^ (byte)((uint)iVar1 >> 8),
                                    CONCAT14((byte)((ulong)uVar62 >> 0x20) ^ (byte)iVar1,
                                             CONCAT13((byte)((ulong)uVar62 >> 0x18) ^
                                                      (byte)((uint)iVar29 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar62 >> 0x10) ^
                                                               (byte)((uint)iVar29 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar62 >> 8) ^
                                                                        (byte)((uint)iVar29 >> 8),
                                                                        (byte)uVar62 ^ (byte)iVar29)
                                                              ))))));
    *(ulong *)(pcVar24 + 8) =
         CONCAT17((byte)((ulong)uVar68 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                  CONCAT16((byte)((ulong)uVar68 >> 0x30) ^ (byte)((uint)iVar2 >> 0x10),
                           CONCAT15((byte)((ulong)uVar68 >> 0x28) ^ (byte)((uint)iVar2 >> 8),
                                    CONCAT14((byte)((ulong)uVar68 >> 0x20) ^ (byte)iVar2,
                                             CONCAT13((byte)((ulong)uVar68 >> 0x18) ^
                                                      (byte)((uint)iVar30 >> 0x18),
                                                      CONCAT12((byte)((ulong)uVar68 >> 0x10) ^
                                                               (byte)((uint)iVar30 >> 0x10),
                                                               CONCAT11((byte)((ulong)uVar68 >> 8) ^
                                                                        (byte)((uint)iVar30 >> 8),
                                                                        (byte)uVar68 ^ (byte)iVar30)
                                                              ))))));
    sVar32 = (ulong)(bVar71 >> 1);
    if ((bVar71 & 1) != 0) {
      sVar32 = sVar50;
    }
    pcVar24[0x11] = pcVar24[0x11] ^ (byte)((uint)iVar3 >> 8);
    sVar50 = strlen(pcVar24);
    puVar69 = puStack_1e0;
    uVar44 = sVar32 + sVar50;
    if (0xfffffffffffffff7 < uVar44) goto LAB_0040b8d4;
    if (uVar44 < 0x17) {
      *puStack_1e0 = 0;
      puVar69[1] = 0;
      puVar69[2] = 0;
      *(byte *)puVar69 = (byte)((int)uVar44 << 1);
      pbVar48 = (byte *)((long)puVar69 + 1);
      pbVar5 = pbStack_1e8;
    }
    else {
      uVar47 = 0x19;
      if ((uVar44 | 7) != 0x17) {
        uVar47 = (uVar44 | 7) + 1;
      }
      pbVar48 = (byte *)FUN_00860984(uVar47);
      puVar69[1] = uVar44;
      puVar69[2] = (ulong)pbVar48;
      *puVar69 = uVar47 | 1;
      pbVar5 = pbStack_1e8;
    }
    pbStack_1e8 = pbVar5;
    if (sVar32 != 0) {
      pbVar41 = pbVar45 + 1;
      if ((bVar71 & 1) != 0) {
        pbVar41 = *(byte **)(pbVar45 + 0x10);
      }
      memmove(pbVar48,pbVar41,sVar32);
    }
    if (sVar50 != 0) {
      memmove(pbVar48 + sVar32,pcVar24,sVar50);
    }
    (pbVar48 + sVar32)[sVar50] = 0;
    FUN_0081cfb0(pbVar5,*(undefined4 *)pbStack_178);
    pbVar41 = pbStack_158;
    pbVar48 = pbStack_168;
    uVar44 = *(ulong *)(pbVar5 + 8);
    pbVar45 = *(byte **)(pbVar5 + 0x10);
    if ((*pbVar5 & 1) == 0) {
      pbVar45 = pbVar5 + 1;
      uVar44 = (ulong)(*pbVar5 >> 1);
    }
    puVar33 = (undefined8 *)FUN_0081c200(puVar69,pbVar45,uVar44);
    pbVar25 = pbStack_200;
    pbVar45 = pbStack_210;
    uVar68 = puVar33[1];
    uVar62 = *puVar33;
    *(undefined8 *)(pbStack_200 + 0x10) = puVar33[2];
    *(undefined8 *)(pbVar25 + 8) = uVar68;
    *(undefined8 *)pbVar25 = uVar62;
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
    puVar33 = (undefined8 *)FUN_0081c200(pbVar25,&DAT_0014fd04,1);
    uVar68 = puVar33[1];
    uVar62 = *puVar33;
    uVar42 = puVar33[2];
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
    *(undefined8 *)(pbVar45 + 8) = uVar68;
    *(undefined8 *)pbVar45 = uVar62;
    *(undefined8 *)(pbVar45 + 0x10) = uVar42;
    plVar35 = (long *)FUN_00402228(0,pbVar45);
    if ((*pbVar45 & 1) == 0) {
      if ((*pbVar25 & 1) == 0) goto LAB_0040b2b0;
LAB_0040b3e8:
      free(*(void **)(pbVar25 + 0x10));
      plVar35 = extraout_x0_00;
      if ((*pbVar5 & 1) != 0) goto LAB_0040b400;
LAB_0040b2b8:
      if ((*puVar69 & 1) == 0) goto LAB_0040b81c;
LAB_0040b418:
      pvVar64 = (void *)puVar69[2];
      goto LAB_0040b814;
    }
    free(*(void **)(pbVar45 + 0x10));
    plVar35 = extraout_x0;
    if ((*pbVar25 & 1) != 0) goto LAB_0040b3e8;
LAB_0040b2b0:
    if ((*pbVar5 & 1) == 0) goto LAB_0040b2b8;
LAB_0040b400:
    free(*(void **)(pbVar5 + 0x10));
    plVar35 = extraout_x0_01;
    if ((*puVar69 & 1) != 0) goto LAB_0040b418;
  }
  else {
    bVar71 = *pbVar45;
    pbVar48 = (byte *)(ulong)bVar71;
    sVar32 = (ulong)(bVar71 >> 1);
    if ((bVar71 & 1) != 0) {
      sVar32 = *(size_t *)(pbVar45 + 8);
    }
    uVar44 = sVar32 + 2;
    if (0xfffffffffffffff7 < uVar44) {
      if (*(long *)(lStack_1a0 + 0x28) != lStack_c0) goto LAB_0040bbdc;
      FUN_001f3b50(puStack_1c0);
LAB_0040b8d4:
      if (*(long *)(lStack_1a0 + 0x28) != lStack_c0) goto LAB_0040bbdc;
      FUN_001f3b50(puStack_1e0);
LAB_0040b8f4:
      if (*(long *)(lStack_1a0 + 0x28) == lStack_c0) {
        uVar62 = FUN_001f3b50(puStack_1f8);
        if ((*pcStack_198 == '\x01') && ((*pbStack_1d8 & 1) != 0)) {
          free(*(void **)(pbStack_1d8 + 0x10));
        }
        if ((*puStack_1c0 & 1) != 0) {
          free((void *)puStack_1c0[2]);
        }
        if ((*pbStack_168 & 1) != 0) {
          free(*(void **)(pbStack_168 + 0x10));
        }
        if ((*pbStack_158 & 1) != 0) {
          free(*(void **)(pbStack_158 + 0x10));
        }
        if (*(long *)(lStack_1a0 + 0x28) == lStack_c0) {
          FUN_0085cbfc(uVar62);
        }
      }
      goto LAB_0040bbdc;
    }
    pbStack_178 = pbVar45 + 1;
    pbStack_170 = pbVar45;
    if (uVar44 < 0x17) {
      pbVar45 = (byte *)((long)puStack_1c0 + 1);
      *puStack_1c0 = 0;
      puVar69[1] = 0;
      puVar69[2] = 0;
      *(byte *)puVar69 = (byte)((int)uVar44 << 1);
      if (sVar32 != 0) goto LAB_0040b304;
    }
    else {
      uVar47 = sVar32 + 2 | 7;
      uVar44 = 0x19;
      if (uVar47 != 0x17) {
        uVar44 = uVar47 + 1;
      }
      pbStack_188 = pbVar48;
      pbVar45 = (byte *)FUN_00860984();
      pbVar48 = pbStack_188;
      puVar69 = puStack_1c0;
      *puStack_1c0 = uVar44 | 1;
      puVar69[1] = sVar32 + 2;
      puVar69[2] = (ulong)pbVar45;
LAB_0040b304:
      pbVar5 = pbStack_178;
      if (((ulong)pbVar48 & 1) != 0) {
        pbVar5 = *(byte **)(pbStack_170 + 0x10);
      }
      memmove(pbVar45,pbVar5,sVar32);
    }
    pcVar24 = pcStack_198;
    puVar26 = puStack_1f0;
    pbVar45 = pbVar45 + sVar32;
    pbVar45[0] = 0x3a;
    pbVar45[1] = 0x20;
    pbVar45[2] = 0;
    *puStack_1f0 = 0;
    *pcVar24 = '\0';
    if (puVar27 == (uint *)0x0) {
      *puVar26 = 1;
      FUN_0081cfb0(pbStack_1d8,(ulong)puVar33 & 0xffffffff);
      uVar51 = uStack_130;
      uVar46 = uStack_134;
      *pcStack_198 = '\x01';
      uVar54 = uStack_138;
      pcVar24 = pcStack_220;
      uVar56 = 0;
      uVar49 = 0x13;
      pcVar24[0] = -0x30;
      pcVar24[1] = -0x23;
      pcVar24[2] = -0xd;
      pcVar24[3] = -100;
      pcVar24[4] = -0x3c;
      pcVar24[5] = '6';
      pcVar24[6] = -0x55;
      pcVar24[7] = '\0';
      uVar39 = 0xc786e663;
      uVar43 = 0x6f695788;
      iVar29 = 10;
      uVar36 = 0x6b206574;
      uVar37 = 0x79622d32;
      uVar52 = 0x3320646e;
      uVar58 = 0x61707865;
      do {
        uVar56 = uVar56 ^ uVar58 + uVar60;
        uVar43 = uVar43 ^ uVar52 + uVar66;
        uVar39 = uVar39 ^ uVar37 + uVar51;
        uVar38 = uVar56 >> 0x10 | uVar56 << 0x10;
        uVar49 = uVar49 ^ uVar36 + uVar46;
        uVar28 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar53 = uVar39 >> 0x10 | uVar39 << 0x10;
        uVar49 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar54 = uVar38 + uVar54;
        iVar29 = iVar29 + -1;
        uVar70 = uVar28 + uVar70;
        uVar63 = uVar53 + uVar63;
        uVar56 = uVar54 ^ uVar60;
        uVar59 = uVar49 + uVar59;
        uVar43 = uVar70 ^ uVar66;
        uVar39 = uVar63 ^ uVar51;
        uVar55 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar56 = uVar59 ^ uVar46;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar56 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar52 = uVar43 + uVar52 + uVar66;
        uVar58 = uVar55 + uVar58 + uVar60;
        uVar37 = uVar39 + uVar37 + uVar51;
        uVar36 = uVar56 + uVar36 + uVar46;
        uVar28 = uVar52 ^ uVar28;
        uVar53 = uVar37 ^ uVar53;
        uVar49 = uVar36 ^ uVar49;
        uVar38 = uVar58 ^ uVar38;
        uVar51 = uVar28 >> 0x18 | uVar28 << 8;
        uVar46 = uVar53 >> 0x18 | uVar53 << 8;
        uVar66 = uVar49 >> 0x18 | uVar49 << 8;
        uVar49 = uVar38 >> 0x18 | uVar38 << 8;
        uVar70 = uVar51 + uVar70;
        uVar63 = uVar46 + uVar63;
        uVar59 = uVar66 + uVar59;
        uVar54 = uVar49 + uVar54;
        uVar43 = uVar70 ^ uVar43;
        uVar39 = uVar63 ^ uVar39;
        uVar56 = uVar59 ^ uVar56;
        uVar55 = uVar54 ^ uVar55;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
        uVar56 = uVar56 >> 0x19 | uVar56 << 7;
        uVar28 = uVar55 >> 0x19 | uVar55 << 7;
        uVar58 = uVar43 + uVar58;
        uVar52 = uVar39 + uVar52;
        uVar37 = uVar56 + uVar37;
        uVar36 = uVar36 + uVar28;
        uVar66 = uVar66 ^ uVar58;
        uVar49 = uVar52 ^ uVar49;
        uVar51 = uVar37 ^ uVar51;
        uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
        uVar46 = uVar36 ^ uVar46;
        uVar53 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar63 = uVar66 + uVar63;
        uVar59 = uVar53 + uVar59;
        uVar54 = uVar51 + uVar54;
        uVar43 = uVar63 ^ uVar43;
        uVar39 = uVar59 ^ uVar39;
        uVar56 = uVar54 ^ uVar56;
        uVar70 = uVar46 + uVar70;
        uVar38 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar28 = uVar70 ^ uVar28;
        uVar55 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar60 = uVar56 >> 0x14 | uVar56 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar58 = uVar38 + uVar58;
        uVar52 = uVar55 + uVar52;
        uVar37 = uVar60 + uVar37;
        uVar66 = uVar58 ^ uVar66;
        uVar36 = uVar28 + uVar36;
        uVar53 = uVar52 ^ uVar53;
        uVar51 = uVar37 ^ uVar51;
        uVar49 = uVar66 >> 0x18 | uVar66 << 8;
        uVar46 = uVar36 ^ uVar46;
        uVar56 = uVar53 >> 0x18 | uVar53 << 8;
        uVar43 = uVar51 >> 0x18 | uVar51 << 8;
        uVar39 = uVar46 >> 0x18 | uVar46 << 8;
        uVar63 = uVar49 + uVar63;
        uVar59 = uVar56 + uVar59;
        uVar54 = uVar43 + uVar54;
        uVar38 = uVar63 ^ uVar38;
        uVar70 = uVar39 + uVar70;
        uVar55 = uVar59 ^ uVar55;
        uVar60 = uVar54 ^ uVar60;
        uVar66 = uVar38 >> 0x19 | uVar38 << 7;
        uVar28 = uVar70 ^ uVar28;
        uVar51 = uVar55 >> 0x19 | uVar55 << 7;
        uVar46 = uVar60 >> 0x19 | uVar60 << 7;
        uVar60 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar29 != 0);
      auVar22._8_8_ = uStack_148;
      auVar22._0_8_ = uStack_150;
      uVar72 = *(undefined4 *)pcVar24;
      iVar29 = uVar58 + 0x61707865;
      bVar71 = (byte)((uint)iVar29 >> 8);
      iVar30 = uVar52 + 0x3320646e;
      auVar14[4] = (byte)iVar29;
      auVar14._0_4_ = iVar29;
      auVar14[5] = bVar71;
      auVar14[6] = (char)((uint)iVar29 >> 0x10);
      auVar14[7] = (char)((uint)iVar29 >> 0x18);
      auVar14._8_4_ = iVar29;
      auVar14._12_4_ = iVar29;
      auVar73 = NEON_ushl(auVar14,auVar22,4);
      pcVar24[5] = pcVar24[5] ^ (byte)((uint)iVar30 >> 8);
      pcVar24[4] = pcVar24[4] ^ (byte)iVar30;
      pcVar24[6] = pcVar24[6] ^ (byte)((uint)iVar30 >> 0x10);
      *(uint *)pcVar24 =
           CONCAT13((byte)((uint)uVar72 >> 0x18) ^ auVar73[4],
                    CONCAT12((byte)((uint)uVar72 >> 0x10) ^ auVar73[0],
                             CONCAT11((byte)((uint)uVar72 >> 8) ^ bVar71,(byte)uVar72 ^ (byte)iVar29
                                     )));
      sVar32 = strlen(pcVar24);
      puVar65 = puStack_1c0;
      puVar34 = (ulong *)FUN_0081bf60(pbStack_1d8,0,pcVar24,sVar32);
      pbVar41 = pbStack_158;
      pbVar48 = pbStack_168;
      puVar69 = puStack_1f8;
      uVar47 = puVar34[1];
      uVar44 = *puVar34;
      puStack_1f8[2] = puVar34[2];
      puVar69[1] = uVar47;
      *puVar69 = uVar44;
      puVar34[1] = 0;
      puVar34[2] = 0;
      *puVar34 = 0;
    }
    else {
      sVar32 = strlen((char *)puVar27);
      pbVar41 = pbStack_158;
      pbVar48 = pbStack_168;
      puVar69 = puStack_1f8;
      if (0xfffffffffffffff7 < sVar32) goto LAB_0040b8f4;
      if (sVar32 < 0x17) {
        pbVar45 = (byte *)((long)puStack_1f8 + 1);
        *(byte *)puStack_1f8 = (byte)((int)sVar32 << 1);
        puVar65 = puStack_1c0;
        if (sVar32 != 0) goto LAB_0040b718;
      }
      else {
        uVar44 = 0x19;
        if ((sVar32 | 7) != 0x17) {
          uVar44 = (sVar32 | 7) + 1;
        }
        pbVar45 = (byte *)FUN_00860984(uVar44);
        puVar69[1] = sVar32;
        puVar69[2] = (ulong)pbVar45;
        *puVar69 = uVar44 | 1;
LAB_0040b718:
        puVar65 = puStack_1c0;
        memmove(pbVar45,puStack_160,sVar32);
      }
      pbVar45[sVar32] = 0;
    }
    pbVar5 = pbStack_218;
    uVar44 = puVar69[1];
    pbVar45 = (byte *)puVar69[2];
    if (((byte)*puVar69 & 1) == 0) {
      pbVar45 = (byte *)((long)puVar69 + 1);
      uVar44 = (ulong)(byte)((byte)*puVar69 >> 1);
    }
    puVar33 = (undefined8 *)FUN_0081c200(puVar65,pbVar45,uVar44);
    uVar68 = puVar33[1];
    uVar62 = *puVar33;
    uVar42 = puVar33[2];
    puVar33[1] = 0;
    puVar33[2] = 0;
    *puVar33 = 0;
    *(undefined8 *)(pbVar5 + 8) = uVar68;
    *(undefined8 *)pbVar5 = uVar62;
    *(undefined8 *)(pbVar5 + 0x10) = uVar42;
    plVar35 = (long *)FUN_00402228(2,pbVar5);
    if ((*pbVar5 & 1) == 0) {
      if ((*puVar69 & 1) == 0) goto LAB_0040b788;
LAB_0040b7b4:
      free((void *)puVar69[2]);
      cVar6 = *pcStack_198;
      plVar35 = extraout_x0_03;
    }
    else {
      free(*(void **)(pbVar5 + 0x10));
      plVar35 = extraout_x0_02;
      if ((*puVar69 & 1) != 0) goto LAB_0040b7b4;
LAB_0040b788:
      cVar6 = *pcStack_198;
    }
    if ((cVar6 == '\x01') && ((*pbStack_1d8 & 1) != 0)) {
      free(*(void **)(pbStack_1d8 + 0x10));
      plVar35 = extraout_x0_04;
    }
    if ((*puVar65 & 1) != 0) {
      pvVar64 = (void *)puVar65[2];
LAB_0040b814:
      free(pvVar64);
      plVar35 = extraout_x0_05;
    }
  }
LAB_0040b81c:
  if ((*pbVar48 & 1) == 0) {
    bVar71 = *pbVar41;
  }
  else {
    free(*(void **)(pbVar48 + 0x10));
    bVar71 = *pbVar41;
    plVar35 = extraout_x0_06;
  }
  if ((bVar71 & 1) == 0) {
    if (*(long *)(lStack_1a0 + 0x28) == lStack_c0) {
      return plVar35;
    }
  }
  else {
    free(*(void **)(pbVar41 + 0x10));
    if (*(long *)(lStack_1a0 + 0x28) == lStack_c0) {
      return extraout_x0_07;
    }
  }
LAB_0040bbdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

