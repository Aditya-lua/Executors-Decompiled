// function: FUN_00723590
// address: 0x723590
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x00724d0c) */
/* WARNING: Removing unreachable block (ram,0x00725124) */
/* WARNING: Removing unreachable block (ram,0x00725748) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00723590(long param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  void *__src;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint6 uVar15;
  long lVar16;
  uint uVar17;
  int *piVar18;
  long lVar19;
  size_t sVar20;
  ulong *puVar21;
  size_t sVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  undefined1 auVar33 [8];
  long *plVar34;
  long *plVar35;
  uint uVar36;
  int iVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  long lVar44;
  long *plVar45;
  ulong *puVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  uint uVar50;
  long *plVar51;
  long lVar52;
  undefined8 uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  ulong *puVar57;
  undefined8 uVar58;
  uint uVar59;
  uint uVar60;
  byte *pbVar61;
  uint uVar62;
  long *plVar63;
  byte *pbVar64;
  uint uVar65;
  long lVar66;
  void *pvVar67;
  ulong uVar68;
  uint uVar69;
  ulong uVar70;
  long lVar71;
  ulong uVar72;
  uint uVar73;
  undefined1 auVar74 [16];
  byte local_358;
  undefined4 uStack_357;
  void *local_348;
  long local_340;
  void *local_338;
  void *local_330;
  void *local_328;
  ulong *local_320;
  ulong *local_318;
  void *local_308;
  void *local_300;
  void *local_2f8;
  ulong *local_2f0;
  ulong *local_2e8;
  undefined8 local_2e0;
  long *local_2d8;
  long *local_2d0;
  long *local_2c8;
  byte *local_2c0;
  byte *pbStack_2b8;
  void *local_2b0;
  undefined8 local_2a8;
  undefined1 local_2a0;
  undefined8 local_298;
  long *plStack_290;
  ulong ***local_288;
  undefined1 uStack_27a;
  undefined1 uStack_279;
  long local_278;
  long lStack_270;
  long local_268;
  long lStack_260;
  ulong **local_258;
  undefined8 **ppuStack_250;
  byte *local_248;
  undefined8 *local_240;
  ulong local_238;
  size_t local_230;
  void *local_228;
  undefined8 local_220;
  size_t local_218;
  void *local_210;
  char local_204 [4];
  ulong *local_200;
  ulong local_1f8;
  long local_1f0;
  ulong local_1e8;
  size_t sStack_1e0;
  void *local_1d8;
  byte local_1d0;
  undefined1 auStack_1cf [7];
  size_t local_1c8;
  undefined1 *local_1c0;
  ulong local_1b8;
  size_t local_1b0;
  void *local_1a8;
  byte local_1a0;
  undefined1 auStack_19f [7];
  size_t local_198;
  undefined1 *local_190;
  undefined1 local_180 [8];
  ulong uStack_178;
  long *local_170;
  ulong local_168;
  float local_160;
  undefined1 local_150 [8];
  ulong uStack_148;
  long *local_140;
  ulong local_138;
  float local_130;
  uint local_120;
  ushort local_11c;
  uint uStack_110;
  byte bStack_10c;
  byte bStack_10b;
  undefined1 uStack_10a;
  undefined8 local_100;
  ulong uStack_f8;
  void *local_f0;
  long *local_e0;
  uint6 local_d0;
  ushort uStack_ca;
  uint local_c8;
  byte local_c4;
  undefined1 uStack_c3;
  uint6 local_c0;
  ushort uStack_ba;
  uint local_b8;
  byte local_b4;
  undefined1 uStack_b3;
  uint7 local_b0;
  byte bStack_a9;
  byte bStack_a8;
  byte bStack_a7;
  undefined1 uStack_a6;
  ulong local_a0;
  ulong uStack_98;
  ushort local_90;
  long local_88;
  
  lVar11 = tpidr_el0;
  local_88 = *(long *)(lVar11 + 0x28);
  uVar62 = 0xbbe22926;
  uVar69 = 0x4bee3988;
  uVar29 = 0x1238e50e;
  uVar65 = 0x93ad20e9;
  uVar60 = 0xc25665ba;
  uVar73 = 0x7b03ee4a;
  uVar59 = 0x754a8186;
  uVar56 = 0xf4dac623;
  plVar51 = (long *)(param_1 + 0x90);
  lVar66 = *(long *)(param_1 + 0x98);
  lVar52 = param_2[1];
  lVar44 = *param_2;
  uVar53 = *(undefined8 *)(param_2[5] + 8);
  uVar4 = *(undefined1 *)(param_2[5] + 0x10);
  lVar16 = param_2[4];
  for (lVar71 = *plVar51; lVar71 != lVar66; lVar71 = lVar71 + 0x18) {
    if (*(int *)(lVar71 + 8) - 7U < 2) {
      piVar18 = (int *)FUN_005cac08(param_1,*(undefined4 *)(lVar71 + 0x10));
joined_r0x00723f18:
      if ((piVar18 != (int *)0x0) && (*piVar18 == 3)) {
        lVar19 = *(long *)(*(long *)(param_1 + 8) + 8);
        if ((ulong)(uint)piVar18[0xe] <
            (ulong)((*(long *)(*(long *)(param_1 + 8) + 0x10) - lVar19 >> 3) * -0x5555555555555555))
        {
          plVar45 = *(long **)(param_1 + 0x260);
          pbVar24 = (byte *)(lVar19 + (ulong)(uint)piVar18[0xe] * 0x18);
          if (plVar45 != (long *)0x0) {
            local_2c0 = (byte *)(ulong)(*pbVar24 >> 1);
            if ((*pbVar24 & 1) != 0) {
              local_2c0 = *(byte **)(pbVar24 + 8);
            }
            if (local_2c0 < (byte *)0x2) {
              local_2c0 = (byte *)0x1;
            }
            uVar72 = (**(code **)(*plVar45 + 0x30))(plVar45,&local_2c0);
            if ((uVar72 & 1) == 0) goto LAB_00723ed0;
          }
          if ((*(long *)(param_1 + 0x230) == 0) ||
             (lVar19 = FUN_003f5668(*(long *)(param_1 + 0x230),pbVar24), lVar19 == 0)) {
            FUN_0033ef58(param_1 + 0x1e0,pbVar24,pbVar24);
          }
        }
      }
    }
    else if (*(int *)(lVar71 + 8) == 0xc) {
      piVar18 = (int *)FUN_005cac08(param_1,*(uint *)(lVar71 + 0x10) >> 0x14 & 0x3ff);
      goto joined_r0x00723f18;
    }
LAB_00723ed0:
  }
  uVar32 = lVar52 - lVar44;
  uVar36 = 0;
  uVar72 = 0x6b206574;
  uVar41 = 99;
  uVar43 = 0x2fd2b57d;
  uVar47 = 0x6a12175;
  iVar37 = 10;
  uVar31 = 0x61707865;
  uVar30 = 0x3320646e;
  uVar25 = 0x79622d32;
  uVar49 = 0x6b206574;
  uVar28 = uVar65;
  uVar26 = uVar29;
  uVar54 = uVar69;
  uVar39 = uVar62;
  uVar50 = uVar60;
  uVar27 = uVar73;
  uVar55 = uVar59;
  uVar17 = uVar56;
  do {
    uVar36 = uVar36 ^ uVar31 + uVar39;
    uVar47 = uVar47 ^ uVar30 + uVar54;
    uVar43 = uVar43 ^ uVar25 + uVar26;
    uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar41 = uVar41 ^ uVar49 + uVar28;
    uVar7 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar50 = uVar6 + uVar50;
    iVar37 = iVar37 + -1;
    uVar27 = uVar7 + uVar27;
    uVar55 = uVar8 + uVar55;
    uVar36 = uVar50 ^ uVar39;
    uVar17 = uVar41 + uVar17;
    uVar47 = uVar27 ^ uVar54;
    uVar43 = uVar55 ^ uVar26;
    uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar36 = uVar17 ^ uVar28;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar31 = uVar9 + uVar31 + uVar39;
    uVar30 = uVar47 + uVar30 + uVar54;
    uVar25 = uVar43 + uVar25 + uVar26;
    uVar49 = uVar36 + uVar49 + uVar28;
    uVar6 = uVar31 ^ uVar6;
    uVar7 = uVar30 ^ uVar7;
    uVar8 = uVar25 ^ uVar8;
    uVar54 = uVar6 >> 0x18 | uVar6 << 8;
    uVar41 = uVar49 ^ uVar41;
    uVar26 = uVar7 >> 0x18 | uVar7 << 8;
    uVar28 = uVar8 >> 0x18 | uVar8 << 8;
    uVar41 = uVar41 >> 0x18 | uVar41 << 8;
    uVar50 = uVar54 + uVar50;
    uVar27 = uVar26 + uVar27;
    uVar55 = uVar28 + uVar55;
    uVar9 = uVar50 ^ uVar9;
    uVar17 = uVar41 + uVar17;
    uVar47 = uVar27 ^ uVar47;
    uVar43 = uVar55 ^ uVar43;
    uVar36 = uVar17 ^ uVar36;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar43 = uVar43 >> 0x19 | uVar43 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar39 = uVar9 >> 0x19 | uVar9 << 7;
    uVar31 = uVar47 + uVar31;
    uVar30 = uVar43 + uVar30;
    uVar25 = uVar36 + uVar25;
    uVar49 = uVar49 + uVar39;
    uVar41 = uVar41 ^ uVar31;
    uVar54 = uVar30 ^ uVar54;
    uVar26 = uVar25 ^ uVar26;
    uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
    uVar28 = uVar49 ^ uVar28;
    uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar55 = uVar41 + uVar55;
    uVar17 = uVar54 + uVar17;
    uVar50 = uVar26 + uVar50;
    uVar47 = uVar55 ^ uVar47;
    uVar43 = uVar17 ^ uVar43;
    uVar36 = uVar50 ^ uVar36;
    uVar27 = uVar28 + uVar27;
    uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar39 = uVar27 ^ uVar39;
    uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
    uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar31 = uVar6 + uVar31;
    uVar30 = uVar7 + uVar30;
    uVar25 = uVar8 + uVar25;
    uVar49 = uVar39 + uVar49;
    uVar41 = uVar31 ^ uVar41;
    uVar54 = uVar30 ^ uVar54;
    uVar26 = uVar25 ^ uVar26;
    uVar41 = uVar41 >> 0x18 | uVar41 << 8;
    uVar28 = uVar49 ^ uVar28;
    uVar36 = uVar54 >> 0x18 | uVar54 << 8;
    uVar47 = uVar26 >> 0x18 | uVar26 << 8;
    uVar43 = uVar28 >> 0x18 | uVar28 << 8;
    uVar55 = uVar41 + uVar55;
    uVar17 = uVar36 + uVar17;
    uVar50 = uVar47 + uVar50;
    uVar6 = uVar55 ^ uVar6;
    uVar27 = uVar43 + uVar27;
    uVar7 = uVar17 ^ uVar7;
    uVar8 = uVar50 ^ uVar8;
    uVar54 = uVar6 >> 0x19 | uVar6 << 7;
    uVar39 = uVar27 ^ uVar39;
    uVar26 = uVar7 >> 0x19 | uVar7 << 7;
    uVar28 = uVar8 >> 0x19 | uVar8 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
  } while (iVar37 != 0);
  iVar37 = uVar30 + 0x3320646e;
  iVar1 = uVar49 + 0x6b206574;
  uStack_98 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar25 + 0x79622d32)))) ^
              0x2c797935be0d3210;
  local_90 = (ushort)(byte)((char)uVar39 + 0x26U ^ 0x98);
  local_a0 = CONCAT17((char)((uint)iVar37 >> 0x18),
                      CONCAT16((char)((uint)iVar37 >> 0x10),
                               CONCAT15((char)((uint)iVar37 >> 8),
                                        CONCAT14((char)iVar37,uVar31 + 0x61707865)))) ^
             0x847df4515fdbfd28;
  sVar20 = strlen((char *)&local_a0);
  if (sVar20 < 0xfffffffffffffff8) {
    if (sVar20 < 0x17) {
      pvVar67 = (void *)((ulong)&local_1b8 | 1);
      local_1b8 = CONCAT71(local_1b8._1_7_,(char)((int)sVar20 << 1));
      if (sVar20 != 0) goto LAB_0072427c;
    }
    else {
      uVar68 = 0x19;
      if ((sVar20 | 7) != 0x17) {
        uVar68 = (sVar20 | 7) + 1;
      }
      pvVar67 = (void *)FUN_00860984(uVar68);
      local_1b8 = uVar68 | 1;
      local_1b0 = sVar20;
      local_1a8 = pvVar67;
LAB_0072427c:
      memcpy(pvVar67,&local_a0,sVar20);
    }
    *(undefined1 *)((long)pvVar67 + sVar20) = 0;
                    /* try { // try from 00724290 to 0072429f has its CatchHandler @ 00726bbc */
    FUN_005d451c(&local_1a0,param_1 + 0x1e0,&local_1b8);
    if ((local_1b8 & 1) != 0) {
      free(local_1a8);
    }
    uStack_a6 = 0;
    uVar36 = 0;
    uVar41 = 100;
    uVar43 = 0xe71eb4ff;
    uVar47 = 0xc536b84f;
    iVar37 = 10;
    uVar31 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar25 = 0x79622d32;
    uVar49 = 0x6b206574;
    uVar28 = uVar65;
    uVar54 = uVar29;
    uVar39 = uVar62;
    uVar50 = uVar60;
    uVar26 = uVar69;
    uVar27 = uVar73;
    uVar55 = uVar59;
    uVar17 = uVar56;
    do {
      uVar36 = uVar36 ^ uVar31 + uVar39;
      uVar47 = uVar47 ^ uVar30 + uVar26;
      uVar43 = uVar43 ^ uVar25 + uVar54;
      uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar41 = uVar41 ^ uVar49 + uVar28;
      uVar7 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar50 = uVar6 + uVar50;
      iVar37 = iVar37 + -1;
      uVar27 = uVar7 + uVar27;
      uVar55 = uVar8 + uVar55;
      uVar36 = uVar50 ^ uVar39;
      uVar47 = uVar27 ^ uVar26;
      uVar43 = uVar55 ^ uVar54;
      uVar17 = uVar41 + uVar17;
      uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar36 = uVar17 ^ uVar28;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar31 = uVar9 + uVar31 + uVar39;
      uVar30 = uVar47 + uVar30 + uVar26;
      uVar25 = uVar43 + uVar25 + uVar54;
      uVar49 = uVar36 + uVar49 + uVar28;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar30 ^ uVar7;
      uVar8 = uVar25 ^ uVar8;
      uVar54 = uVar6 >> 0x18 | uVar6 << 8;
      uVar41 = uVar49 ^ uVar41;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar50 = uVar54 + uVar50;
      uVar27 = uVar26 + uVar27;
      uVar55 = uVar28 + uVar55;
      uVar9 = uVar50 ^ uVar9;
      uVar47 = uVar27 ^ uVar47;
      uVar43 = uVar55 ^ uVar43;
      uVar17 = uVar41 + uVar17;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar36 = uVar17 ^ uVar36;
      uVar39 = uVar9 >> 0x19 | uVar9 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar31 = uVar47 + uVar31;
      uVar30 = uVar43 + uVar30;
      uVar25 = uVar36 + uVar25;
      uVar49 = uVar49 + uVar39;
      uVar41 = uVar41 ^ uVar31;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar49 ^ uVar28;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar54 + uVar17;
      uVar50 = uVar26 + uVar50;
      uVar47 = uVar55 ^ uVar47;
      uVar43 = uVar17 ^ uVar43;
      uVar27 = uVar28 + uVar27;
      uVar36 = uVar50 ^ uVar36;
      uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar39 = uVar27 ^ uVar39;
      uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar25 = uVar8 + uVar25;
      uVar49 = uVar39 + uVar49;
      uVar41 = uVar31 ^ uVar41;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar28 = uVar49 ^ uVar28;
      uVar36 = uVar54 >> 0x18 | uVar54 << 8;
      uVar47 = uVar26 >> 0x18 | uVar26 << 8;
      uVar43 = uVar28 >> 0x18 | uVar28 << 8;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar36 + uVar17;
      uVar50 = uVar47 + uVar50;
      uVar6 = uVar55 ^ uVar6;
      uVar7 = uVar17 ^ uVar7;
      uVar27 = uVar43 + uVar27;
      uVar8 = uVar50 ^ uVar8;
      uVar54 = uVar7 >> 0x19 | uVar7 << 7;
      uVar39 = uVar27 ^ uVar39;
      uVar26 = uVar6 >> 0x19 | uVar6 << 7;
      uVar28 = uVar8 >> 0x19 | uVar8 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar30 + 0x3320646e;
    bStack_a8 = (byte)(uVar25 + 0x2d32) ^ 0x93;
    bStack_a7 = (byte)(uVar25 + 0x2d32 >> 8) ^ 0xec;
    bStack_a9 = (byte)((uint)iVar37 >> 0x18) ^ 0xb6;
    local_b0 = CONCAT16((char)((uint)iVar37 >> 0x10),
                        CONCAT15((char)((uint)iVar37 >> 8),
                                 CONCAT14((char)iVar37,uVar31 + 0x61707865))) ^ 0x126ab614ba18dd;
    sVar20 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar20) goto LAB_007269cc;
    if (sVar20 < 0x17) {
      pvVar67 = (void *)((ulong)&local_1e8 | 1);
      local_1e8 = CONCAT71(local_1e8._1_7_,(char)((int)sVar20 << 1));
      if (sVar20 != 0) goto LAB_00724570;
    }
    else {
      uVar68 = 0x19;
      if ((sVar20 | 7) != 0x17) {
        uVar68 = (sVar20 | 7) + 1;
      }
                    /* try { // try from 00724558 to 0072455f has its CatchHandler @ 00726c3c */
      pvVar67 = (void *)FUN_00860984(uVar68);
      local_1e8 = uVar68 | 1;
      sStack_1e0 = sVar20;
      local_1d8 = pvVar67;
LAB_00724570:
      memcpy(pvVar67,&local_b0,sVar20);
    }
    *(undefined1 *)((long)pvVar67 + sVar20) = 0;
                    /* try { // try from 00724584 to 00724593 has its CatchHandler @ 00726ba4 */
    FUN_005d451c(&local_1d0,param_1 + 0x1e0,&local_1e8);
    if ((local_1e8 & 1) != 0) {
      free(local_1d8);
    }
    bVar5 = **(byte **)(param_1 + 0x10);
    uVar68 = (ulong)bVar5;
    local_1f8 = 0;
    local_1f0 = 0;
    local_200 = (ulong *)0x0;
    if (bVar5 == 0) {
      puVar21 = (ulong *)0x0;
      lVar71 = *(long *)(param_1 + 0x90);
      lVar44 = *(long *)(param_1 + 0x98);
      if (lVar71 != lVar44) goto LAB_00724680;
    }
    else {
      uVar70 = uVar68 - 1 >> 6;
      lVar71 = uVar70 + 1;
                    /* try { // try from 007245d4 to 007245d7 has its CatchHandler @ 00726b10 */
      puVar21 = (ulong *)FUN_00860984(lVar71 * 8);
      if (bVar5 < 0x41) {
        *puVar21 = 0;
      }
      else {
        puVar21[uVar70] = 0;
      }
      uVar70 = (ulong)(bVar5 >> 6);
      local_200 = puVar21;
      local_1f8 = uVar68;
      local_1f0 = lVar71;
      if (uVar70 != 0) {
        memset(puVar21,0,uVar70 << 3);
      }
      if ((bVar5 & 0x3f) != 0) {
        puVar21[uVar70] =
             puVar21[uVar70] &
             (0xffffffffffffffffU >> (-(uVar68 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
      }
      lVar71 = *(long *)(param_1 + 0x90);
      lVar44 = *(long *)(param_1 + 0x98);
      if (lVar71 != lVar44) {
LAB_00724680:
        do {
          if ((*(int *)(lVar71 + 8) == 0x46) &&
             (uVar55 = *(uint *)(lVar71 + 0xc), (uVar55 & 0xff00) == 0x100)) {
            uVar68 = (ulong)(uVar55 >> 0x13) & 0x18;
            *(ulong *)((long)puVar21 + uVar68) =
                 *(ulong *)((long)puVar21 + uVar68) | 1L << ((ulong)(uVar55 >> 0x10) & 0x3f);
          }
          lVar71 = lVar71 + 0x18;
        } while (lVar71 != lVar44);
      }
    }
    if (((bVar5 >> 3 & 0x18) != 0) || ((bVar5 & 0x3f) != 0)) {
      puVar57 = (ulong *)((long)puVar21 + ((ulong)(bVar5 >> 3) & 0x18));
      uVar68 = 0;
LAB_007246e4:
      if ((*puVar21 >> (uVar68 & 0x3f) & 1) == 0) goto code_r0x007246f0;
      local_204[0] = '\x01';
      uStack_b3 = 0;
      uVar36 = 0;
      uVar41 = 0x65;
      uVar43 = 0xacc7e2f6;
      uVar47 = 0xec27fd78;
      iVar37 = 10;
      uVar31 = 0x61707865;
      uVar30 = 0x3320646e;
      uVar25 = 0x79622d32;
      uVar49 = 0x6b206574;
      uVar26 = uVar29;
      uVar39 = uVar62;
      uVar50 = uVar60;
      uVar54 = uVar69;
      uVar27 = uVar73;
      uVar55 = uVar59;
      uVar28 = uVar65;
      uVar17 = uVar56;
      do {
        uVar36 = uVar36 ^ uVar31 + uVar39;
        uVar47 = uVar47 ^ uVar30 + uVar54;
        uVar43 = uVar43 ^ uVar25 + uVar26;
        uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar41 = uVar41 ^ uVar49 + uVar28;
        uVar7 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar50 = uVar6 + uVar50;
        iVar37 = iVar37 + -1;
        uVar27 = uVar7 + uVar27;
        uVar55 = uVar8 + uVar55;
        uVar36 = uVar50 ^ uVar39;
        uVar47 = uVar27 ^ uVar54;
        uVar17 = uVar41 + uVar17;
        uVar43 = uVar55 ^ uVar26;
        uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar36 = uVar17 ^ uVar28;
        uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar31 = uVar9 + uVar31 + uVar39;
        uVar30 = uVar47 + uVar30 + uVar54;
        uVar25 = uVar43 + uVar25 + uVar26;
        uVar49 = uVar36 + uVar49 + uVar28;
        uVar6 = uVar31 ^ uVar6;
        uVar7 = uVar30 ^ uVar7;
        uVar8 = uVar25 ^ uVar8;
        uVar54 = uVar6 >> 0x18 | uVar6 << 8;
        uVar41 = uVar49 ^ uVar41;
        uVar26 = uVar7 >> 0x18 | uVar7 << 8;
        uVar28 = uVar8 >> 0x18 | uVar8 << 8;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar50 = uVar54 + uVar50;
        uVar27 = uVar26 + uVar27;
        uVar55 = uVar28 + uVar55;
        uVar9 = uVar50 ^ uVar9;
        uVar47 = uVar27 ^ uVar47;
        uVar17 = uVar41 + uVar17;
        uVar43 = uVar55 ^ uVar43;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar36 = uVar17 ^ uVar36;
        uVar43 = uVar43 >> 0x19 | uVar43 << 7;
        uVar39 = uVar9 >> 0x19 | uVar9 << 7;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar31 = uVar47 + uVar31;
        uVar30 = uVar43 + uVar30;
        uVar25 = uVar36 + uVar25;
        uVar49 = uVar49 + uVar39;
        uVar41 = uVar41 ^ uVar31;
        uVar54 = uVar30 ^ uVar54;
        uVar26 = uVar25 ^ uVar26;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar28 = uVar49 ^ uVar28;
        uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar55 = uVar41 + uVar55;
        uVar17 = uVar54 + uVar17;
        uVar50 = uVar26 + uVar50;
        uVar47 = uVar55 ^ uVar47;
        uVar27 = uVar28 + uVar27;
        uVar43 = uVar17 ^ uVar43;
        uVar36 = uVar50 ^ uVar36;
        uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar39 = uVar27 ^ uVar39;
        uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
        uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
        uVar31 = uVar6 + uVar31;
        uVar30 = uVar7 + uVar30;
        uVar25 = uVar8 + uVar25;
        uVar49 = uVar39 + uVar49;
        uVar41 = uVar31 ^ uVar41;
        uVar54 = uVar30 ^ uVar54;
        uVar26 = uVar25 ^ uVar26;
        uVar41 = uVar41 >> 0x18 | uVar41 << 8;
        uVar28 = uVar49 ^ uVar28;
        uVar36 = uVar54 >> 0x18 | uVar54 << 8;
        uVar47 = uVar26 >> 0x18 | uVar26 << 8;
        uVar43 = uVar28 >> 0x18 | uVar28 << 8;
        uVar55 = uVar41 + uVar55;
        uVar17 = uVar36 + uVar17;
        uVar50 = uVar47 + uVar50;
        uVar6 = uVar55 ^ uVar6;
        uVar27 = uVar43 + uVar27;
        uVar7 = uVar17 ^ uVar7;
        uVar8 = uVar50 ^ uVar8;
        uVar54 = uVar6 >> 0x19 | uVar6 << 7;
        uVar39 = uVar27 ^ uVar39;
        uVar26 = uVar7 >> 0x19 | uVar7 << 7;
        uVar28 = uVar8 >> 0x19 | uVar8 << 7;
        uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      } while (iVar37 != 0);
      iVar37 = uVar25 + 0x79622d32;
      iVar1 = uVar30 + 0x3320646e;
      auVar74[4] = (char)iVar37;
      auVar74._0_4_ = iVar37;
      auVar74[5] = (char)((uint)iVar37 >> 8);
      auVar74[6] = (char)((uint)iVar37 >> 0x10);
      auVar74[7] = (char)((uint)iVar37 >> 0x18);
      auVar74._8_4_ = iVar37;
      auVar74._12_4_ = iVar37;
      auVar74 = NEON_ushl(auVar74,ZEXT816(0xffffffe8fffffff0),4);
      local_b4 = (char)uVar49 + 0x74U ^ 0x6a;
      uVar15 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar31 + 0x61707865));
      local_c0 = uVar15 ^ 0xa9b8a183b77b;
      uStack_ba = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                    CONCAT16((char)((uint)iVar1 >> 0x10),uVar15)) >> 0x30) ^ 0xab30;
      local_b8 = CONCAT13(auVar74[4],CONCAT12(auVar74[0],(short)iVar37)) ^ 0x41067d;
      sVar20 = strlen((char *)&local_c0);
      if (sVar20 < 0xfffffffffffffff8) {
        if (sVar20 < 0x17) {
          pvVar67 = (void *)((ulong)&local_238 | 1);
          local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar20 << 1));
          if (sVar20 != 0) goto LAB_00726924;
        }
        else {
          uVar68 = 0x19;
          if ((sVar20 | 7) != 0x17) {
            uVar68 = (sVar20 | 7) + 1;
          }
                    /* try { // try from 0072690c to 00726913 has its CatchHandler @ 00726ad8 */
          pvVar67 = (void *)FUN_00860984(uVar68);
          local_238 = uVar68 | 1;
          local_230 = sVar20;
          local_228 = pvVar67;
LAB_00726924:
          memcpy(pvVar67,&local_c0,sVar20);
        }
        *(undefined1 *)((long)pvVar67 + sVar20) = 0;
                    /* try { // try from 00726938 to 00726947 has its CatchHandler @ 00726ac0 */
        FUN_005d451c(&local_220,param_1 + 0x1e0,&local_238);
        if ((local_238 & 1) != 0) {
          free(local_228);
        }
        goto LAB_00724724;
      }
      goto LAB_00726aa4;
    }
LAB_00724714:
    local_204[0] = '\0';
    local_220 = 0;
    local_218 = 0;
    local_210 = (void *)0x0;
LAB_00724724:
    local_240 = &local_220;
    local_288 = &local_258;
    local_258 = &local_200;
    ppuStack_250 = &local_240;
    local_248 = &local_1a0;
    uStack_10a = 0;
    uVar36 = 0;
    uVar41 = 0x66;
    uVar43 = 0x43b2c65c;
    uVar47 = 0x3f7a2396;
    iVar37 = 10;
    uVar31 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar25 = 0x79622d32;
    uVar49 = 0x6b206574;
    uVar39 = uVar62;
    uVar50 = uVar60;
    uVar54 = uVar69;
    uVar27 = uVar73;
    uVar26 = uVar29;
    uVar55 = uVar59;
    uVar28 = uVar65;
    uVar17 = uVar56;
    do {
      uVar36 = uVar36 ^ uVar31 + uVar39;
      uVar47 = uVar47 ^ uVar30 + uVar54;
      uVar43 = uVar43 ^ uVar25 + uVar26;
      uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar41 = uVar41 ^ uVar49 + uVar28;
      uVar7 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar50 = uVar6 + uVar50;
      iVar37 = iVar37 + -1;
      uVar27 = uVar7 + uVar27;
      uVar55 = uVar8 + uVar55;
      uVar36 = uVar50 ^ uVar39;
      uVar47 = uVar27 ^ uVar54;
      uVar43 = uVar55 ^ uVar26;
      uVar17 = uVar41 + uVar17;
      uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar36 = uVar17 ^ uVar28;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar31 = uVar9 + uVar31 + uVar39;
      uVar30 = uVar47 + uVar30 + uVar54;
      uVar25 = uVar43 + uVar25 + uVar26;
      uVar49 = uVar36 + uVar49 + uVar28;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar30 ^ uVar7;
      uVar8 = uVar25 ^ uVar8;
      uVar54 = uVar6 >> 0x18 | uVar6 << 8;
      uVar41 = uVar49 ^ uVar41;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar50 = uVar54 + uVar50;
      uVar27 = uVar26 + uVar27;
      uVar55 = uVar28 + uVar55;
      uVar9 = uVar50 ^ uVar9;
      uVar47 = uVar27 ^ uVar47;
      uVar17 = uVar41 + uVar17;
      uVar43 = uVar55 ^ uVar43;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar36 = uVar17 ^ uVar36;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar39 = uVar9 >> 0x19 | uVar9 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar31 = uVar47 + uVar31;
      uVar30 = uVar43 + uVar30;
      uVar25 = uVar36 + uVar25;
      uVar49 = uVar49 + uVar39;
      uVar41 = uVar41 ^ uVar31;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar49 ^ uVar28;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar54 + uVar17;
      uVar50 = uVar26 + uVar50;
      uVar47 = uVar55 ^ uVar47;
      uVar27 = uVar28 + uVar27;
      uVar43 = uVar17 ^ uVar43;
      uVar36 = uVar50 ^ uVar36;
      uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar39 = uVar27 ^ uVar39;
      uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar25 = uVar8 + uVar25;
      uVar49 = uVar39 + uVar49;
      uVar41 = uVar31 ^ uVar41;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar28 = uVar49 ^ uVar28;
      uVar36 = uVar54 >> 0x18 | uVar54 << 8;
      uVar47 = uVar26 >> 0x18 | uVar26 << 8;
      uVar43 = uVar28 >> 0x18 | uVar28 << 8;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar36 + uVar17;
      uVar50 = uVar47 + uVar50;
      uVar6 = uVar55 ^ uVar6;
      uVar27 = uVar43 + uVar27;
      uVar7 = uVar17 ^ uVar7;
      uVar8 = uVar50 ^ uVar8;
      uVar54 = uVar6 >> 0x19 | uVar6 << 7;
      uVar39 = uVar27 ^ uVar39;
      uVar26 = uVar7 >> 0x19 | uVar7 << 7;
      uVar28 = uVar8 >> 0x19 | uVar8 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar31 + 0x61707865;
    auVar12[4] = (char)iVar37;
    auVar12._0_4_ = iVar37;
    auVar12[5] = (char)((uint)iVar37 >> 8);
    auVar12[6] = (char)((uint)iVar37 >> 0x10);
    auVar12[7] = (char)((uint)iVar37 >> 0x18);
    auVar12._8_4_ = iVar37;
    auVar12._12_4_ = iVar37;
    auVar74 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
    bStack_10c = (byte)(uVar30 + 0x646e) ^ 0xd6;
    bStack_10b = (byte)(uVar30 + 0x646e >> 8) ^ 0xd4;
    uStack_110 = CONCAT13(auVar74[4],CONCAT12(auVar74[0],(short)iVar37)) ^ 0x40452b0b;
    local_278 = param_1;
    lStack_270 = param_1;
    local_268 = param_1;
    lStack_260 = param_1;
    sVar22 = strlen((char *)&uStack_110);
    bVar5 = local_1a0;
    sVar20 = (ulong)(local_1a0 >> 1);
    if ((local_1a0 & 1) != 0) {
      sVar20 = local_198;
    }
    uVar68 = sVar20 + sVar22;
    if (0xfffffffffffffff7 < uVar68) goto LAB_007269e8;
    if (uVar68 < 0x17) {
      uStack_f8 = 0;
      local_f0 = (void *)0x0;
      local_100 = (ulong)(byte)((int)uVar68 << 1);
      pvVar67 = (void *)((long)&local_100 + 1);
    }
    else {
      uVar70 = 0x19;
      if ((uVar68 | 7) != 0x17) {
        uVar70 = (uVar68 | 7) + 1;
      }
                    /* try { // try from 00724cec to 00724cf3 has its CatchHandler @ 00726c34 */
      pvVar67 = (void *)FUN_00860984(uVar70);
      local_100 = uVar70 | 1;
      uStack_f8 = uVar68;
      local_f0 = pvVar67;
    }
    if (sVar22 != 0) {
      memcpy(pvVar67,&uStack_110,sVar22);
    }
    if (sVar20 != 0) {
      puVar3 = local_190;
      if ((bVar5 & 1) == 0) {
        puVar3 = auStack_19f;
      }
      memmove((void *)((long)pvVar67 + sVar22),puVar3,sVar20);
    }
    uVar36 = 0;
    uVar41 = 0x67;
    uVar43 = 0x95ffa584;
    uVar47 = 0x2be931bf;
    iVar37 = 10;
    uVar31 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar25 = 0x79622d32;
    uVar49 = 0x6b206574;
    *(undefined1 *)((long)((long)pvVar67 + sVar22) + sVar20) = 0;
    uVar26 = uVar69;
    uVar39 = uVar62;
    uVar28 = uVar65;
    uVar54 = uVar29;
    uVar50 = uVar60;
    uVar27 = uVar73;
    uVar55 = uVar59;
    uVar17 = uVar56;
    do {
      uVar36 = uVar36 ^ uVar31 + uVar39;
      uVar47 = uVar47 ^ uVar30 + uVar26;
      uVar43 = uVar43 ^ uVar25 + uVar54;
      uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar41 = uVar41 ^ uVar49 + uVar28;
      uVar7 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar8 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar50 = uVar6 + uVar50;
      iVar37 = iVar37 + -1;
      uVar27 = uVar7 + uVar27;
      uVar55 = uVar8 + uVar55;
      uVar36 = uVar50 ^ uVar39;
      uVar17 = uVar41 + uVar17;
      uVar47 = uVar27 ^ uVar26;
      uVar43 = uVar55 ^ uVar54;
      uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar36 = uVar17 ^ uVar28;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar31 = uVar9 + uVar31 + uVar39;
      uVar30 = uVar47 + uVar30 + uVar26;
      uVar25 = uVar43 + uVar25 + uVar54;
      uVar49 = uVar36 + uVar49 + uVar28;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar30 ^ uVar7;
      uVar8 = uVar25 ^ uVar8;
      uVar54 = uVar6 >> 0x18 | uVar6 << 8;
      uVar41 = uVar49 ^ uVar41;
      uVar26 = uVar7 >> 0x18 | uVar7 << 8;
      uVar28 = uVar8 >> 0x18 | uVar8 << 8;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar50 = uVar54 + uVar50;
      uVar27 = uVar26 + uVar27;
      uVar55 = uVar28 + uVar55;
      uVar9 = uVar50 ^ uVar9;
      uVar17 = uVar41 + uVar17;
      uVar47 = uVar27 ^ uVar47;
      uVar43 = uVar55 ^ uVar43;
      uVar36 = uVar17 ^ uVar36;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar39 = uVar9 >> 0x19 | uVar9 << 7;
      uVar31 = uVar47 + uVar31;
      uVar30 = uVar43 + uVar30;
      uVar25 = uVar36 + uVar25;
      uVar49 = uVar49 + uVar39;
      uVar41 = uVar41 ^ uVar31;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar28 = uVar49 ^ uVar28;
      uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar54 + uVar17;
      uVar50 = uVar26 + uVar50;
      uVar47 = uVar55 ^ uVar47;
      uVar43 = uVar17 ^ uVar43;
      uVar36 = uVar50 ^ uVar36;
      uVar27 = uVar28 + uVar27;
      uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar7 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar39 = uVar27 ^ uVar39;
      uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar31 = uVar6 + uVar31;
      uVar30 = uVar7 + uVar30;
      uVar25 = uVar8 + uVar25;
      uVar49 = uVar39 + uVar49;
      uVar41 = uVar31 ^ uVar41;
      uVar54 = uVar30 ^ uVar54;
      uVar26 = uVar25 ^ uVar26;
      uVar41 = uVar41 >> 0x18 | uVar41 << 8;
      uVar28 = uVar49 ^ uVar28;
      uVar36 = uVar54 >> 0x18 | uVar54 << 8;
      uVar47 = uVar26 >> 0x18 | uVar26 << 8;
      uVar43 = uVar28 >> 0x18 | uVar28 << 8;
      uVar55 = uVar41 + uVar55;
      uVar17 = uVar36 + uVar17;
      uVar50 = uVar47 + uVar50;
      uVar6 = uVar55 ^ uVar6;
      uVar7 = uVar17 ^ uVar7;
      uVar27 = uVar43 + uVar27;
      uVar8 = uVar50 ^ uVar8;
      uVar54 = uVar7 >> 0x19 | uVar7 << 7;
      uVar39 = uVar27 ^ uVar39;
      uVar26 = uVar6 >> 0x19 | uVar6 << 7;
      uVar28 = uVar8 >> 0x19 | uVar8 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar31 + 0x61707865;
    auVar13[4] = (char)iVar37;
    auVar13._0_4_ = iVar37;
    auVar13[5] = (char)((uint)iVar37 >> 8);
    auVar13[6] = (char)((uint)iVar37 >> 0x10);
    auVar13[7] = (char)((uint)iVar37 >> 0x18);
    auVar13._8_4_ = iVar37;
    auVar13._12_4_ = iVar37;
    auVar74 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    local_11c = (ushort)(byte)((char)uVar30 + 0x6eU ^ 0x53);
    local_120 = CONCAT13(auVar74[4],CONCAT12(auVar74[0],(short)iVar37)) ^ 0xd19fc211;
    sVar20 = strlen((char *)&local_120);
                    /* try { // try from 00724c84 to 00724c8f has its CatchHandler @ 00726ba0 */
    puVar23 = (undefined8 *)FUN_0081c200(&local_100,&local_120,sVar20);
    local_2b0 = (void *)puVar23[2];
    pbStack_2b8 = (byte *)puVar23[1];
    local_2c0 = (byte *)*puVar23;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *puVar23 = 0;
                    /* try { // try from 00724ca8 to 00724cb7 has its CatchHandler @ 00726b9c */
    FUN_005dafcc(param_2,&local_2c0);
    if (((ulong)local_2c0 & 1) != 0) {
      free(local_2b0);
      if ((local_100 & 1) != 0) goto LAB_00724d30;
LAB_00724ccc:
      if (local_204[0] != '\x01') goto LAB_00725214;
LAB_00724d4c:
      sVar22 = strlen((char *)&uStack_110);
      uVar68 = local_220;
      sVar20 = local_220 >> 1 & 0x7f;
      if ((local_220 & 1) != 0) {
        sVar20 = local_218;
      }
      uVar70 = sVar20 + sVar22;
      if (uVar70 < 0xfffffffffffffff8) {
        if (uVar70 < 0x17) {
          uStack_f8 = 0;
          local_f0 = (void *)0x0;
          local_100 = (ulong)(byte)((int)uVar70 << 1);
          pvVar67 = (void *)((long)&local_100 + 1);
        }
        else {
          uVar40 = sVar20 + sVar22 | 7;
          uVar70 = 0x19;
          if (uVar40 != 0x17) {
            uVar70 = uVar40 + 1;
          }
                    /* try { // try from 00725100 to 00725107 has its CatchHandler @ 00726b18 */
          pvVar67 = (void *)FUN_00860984(uVar70);
          local_100 = uVar70 | 1;
          uStack_f8 = sVar20 + sVar22;
          local_f0 = pvVar67;
        }
        if (sVar22 != 0) {
          memcpy(pvVar67,&uStack_110,sVar22);
        }
        if (sVar20 != 0) {
          __src = local_210;
          if ((uVar68 & 1) == 0) {
            __src = (void *)((long)&local_220 + 1);
          }
          memmove((void *)((long)pvVar67 + sVar22),__src,sVar20);
        }
        *(undefined1 *)((long)((long)pvVar67 + sVar22) + sVar20) = 0;
        sVar20 = strlen((char *)&local_120);
                    /* try { // try from 00724dec to 00724df7 has its CatchHandler @ 00726b04 */
        puVar23 = (undefined8 *)FUN_0081c200(&local_100,&local_120,sVar20);
        local_2b0 = (void *)puVar23[2];
        pbStack_2b8 = (byte *)puVar23[1];
        local_2c0 = (byte *)*puVar23;
        puVar23[1] = 0;
        puVar23[2] = 0;
        *puVar23 = 0;
                    /* try { // try from 00724e10 to 00724e1b has its CatchHandler @ 00726b00 */
        FUN_005dafcc(param_2,&local_2c0);
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        uVar68 = local_1f8;
        if ((local_100 & 1) != 0) {
          free(local_f0);
          uVar68 = local_1f8;
        }
        local_1f8 = uVar68;
        if (uVar68 != 0) {
          uVar70 = 0;
          uVar40 = 1;
          do {
            if ((local_200[uVar70 >> 6] >> (uVar70 & 0x3f) & 1) != 0) {
                    /* try { // try from 00725198 to 007251a3 has its CatchHandler @ 00726c80 */
              FUN_00726e30(&local_100,local_240,(int)uVar40 + -1);
              sVar20 = strlen((char *)&local_120);
                    /* try { // try from 007251b0 to 007251bb has its CatchHandler @ 00726c88 */
              puVar23 = (undefined8 *)FUN_0081c200(&local_100,&local_120,sVar20);
              local_2b0 = (void *)puVar23[2];
              pbStack_2b8 = (byte *)puVar23[1];
              local_2c0 = (byte *)*puVar23;
              puVar23[1] = 0;
              puVar23[2] = 0;
              *puVar23 = 0;
                    /* try { // try from 007251d4 to 007251df has its CatchHandler @ 00726c60 */
              FUN_005dafcc(param_2,&local_2c0);
              if (((ulong)local_2c0 & 1) != 0) {
                free(local_2b0);
              }
              if ((local_100 & 1) != 0) {
                free(local_f0);
              }
              uVar68 = local_1f8;
            }
            bVar2 = uVar40 < uVar68;
            uVar70 = uVar40;
            uVar40 = (ulong)((int)uVar40 + 1);
          } while (bVar2);
        }
        goto LAB_00725214;
      }
      goto LAB_00726a6c;
    }
    if ((local_100 & 1) == 0) goto LAB_00724ccc;
LAB_00724d30:
    free(local_f0);
    if (local_204[0] == '\x01') goto LAB_00724d4c;
LAB_00725214:
    if (*(char *)(*(long *)(param_1 + 0x10) + 1) != '\0') {
      lVar71 = 0;
      uVar68 = 0;
      do {
                    /* try { // try from 0072524c to 0072525b has its CatchHandler @ 00726d4c */
        FUN_007270c8(local_150,&local_258,uVar68 & 0xffffffff);
                    /* try { // try from 0072525c to 0072526b has its CatchHandler @ 00726d54 */
        puVar21 = (ulong *)FUN_0081c200(local_150,&DAT_00151c98,3);
        local_f0 = (void *)puVar21[2];
        uStack_f8 = puVar21[1];
        local_100 = *puVar21;
        puVar21[1] = 0;
        puVar21[2] = 0;
        *puVar21 = 0;
        pbVar24 = (byte *)(*(long *)(param_1 + 0x1b0) + lVar71);
        uVar70 = *(ulong *)(pbVar24 + 8);
        pbVar61 = *(byte **)(pbVar24 + 0x10);
        if ((*pbVar24 & 1) == 0) {
          pbVar61 = pbVar24 + 1;
          uVar70 = (ulong)(*pbVar24 >> 1);
        }
                    /* try { // try from 007252a4 to 007252ab has its CatchHandler @ 00726d5c */
        puVar23 = (undefined8 *)FUN_0081c200(&local_100,pbVar61,uVar70);
        local_2b0 = (void *)puVar23[2];
        pbStack_2b8 = (byte *)puVar23[1];
        local_2c0 = (byte *)*puVar23;
        puVar23[1] = 0;
        puVar23[2] = 0;
        *puVar23 = 0;
                    /* try { // try from 007252c4 to 007252cf has its CatchHandler @ 00726d64 */
        FUN_005dafcc(param_2,&local_2c0);
        if (((ulong)local_2c0 & 1) != 0) {
          free(local_2b0);
        }
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        if (((ulong)local_150 & 1) != 0) {
          free(local_140);
        }
        uVar68 = uVar68 + 1;
        lVar71 = lVar71 + 0x18;
      } while (uVar68 < *(byte *)(*(long *)(param_1 + 0x10) + 1));
    }
    sVar22 = strlen((char *)&uStack_110);
    bVar5 = local_1d0;
    sVar20 = (ulong)(local_1d0 >> 1);
    if ((local_1d0 & 1) != 0) {
      sVar20 = local_1c8;
    }
    uVar68 = sVar20 + sVar22;
    if (0xfffffffffffffff7 < uVar68) goto LAB_00726a04;
    if (uVar68 < 0x17) {
      uStack_148 = 0;
      local_140 = (long *)0x0;
      local_150._1_7_ = 0;
      local_150[0] = (byte)((int)uVar68 << 1);
      plVar45 = (long *)(local_150 + 1);
    }
    else {
      uVar70 = sVar20 + sVar22 | 7;
      uVar68 = 0x19;
      if (uVar70 != 0x17) {
        uVar68 = uVar70 + 1;
      }
                    /* try { // try from 00725724 to 0072572b has its CatchHandler @ 00726c2c */
      plVar45 = (long *)FUN_00860984(uVar68);
      local_150 = (undefined1  [8])(uVar68 | 1);
      uStack_148 = sVar20 + sVar22;
      local_140 = plVar45;
    }
    if (sVar22 != 0) {
      memcpy(plVar45,&uStack_110,sVar22);
    }
    if (sVar20 != 0) {
      puVar3 = local_1c0;
      if ((bVar5 & 1) == 0) {
        puVar3 = auStack_1cf;
      }
      memmove((void *)((long)plVar45 + sVar22),puVar3,sVar20);
    }
    *(undefined1 *)((long)((long)plVar45 + sVar22) + sVar20) = 0;
                    /* try { // try from 007253c4 to 007253d7 has its CatchHandler @ 00726b94 */
    puVar21 = (ulong *)FUN_0081c200(local_150,&DAT_00151c98,3);
    local_f0 = (void *)puVar21[2];
    uStack_f8 = puVar21[1];
    local_100 = *puVar21;
    puVar21[1] = 0;
    puVar21[2] = 0;
    *puVar21 = 0;
                    /* try { // try from 00725400 to 0072540b has its CatchHandler @ 00726b8c */
    FUN_0081d2f4(local_180,*(undefined4 *)*plVar51);
    if (((ulong)(byte)local_180[0] & 1) == 0) {
      uVar68 = (ulong)local_180 >> 1 & 0x7f;
      plVar45 = (long *)(local_180 + 1);
    }
    else {
      uVar68 = uStack_178;
      plVar45 = local_170;
    }
                    /* try { // try from 0072542c to 00725433 has its CatchHandler @ 00726b74 */
    puVar23 = (undefined8 *)FUN_0081c200(&local_100,plVar45,uVar68);
    local_2b0 = (void *)puVar23[2];
    pbStack_2b8 = (byte *)puVar23[1];
    local_2c0 = (byte *)*puVar23;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *puVar23 = 0;
                    /* try { // try from 0072544c to 00725457 has its CatchHandler @ 00726b54 */
    FUN_005dafcc(param_2,&local_2c0);
    if (((ulong)local_2c0 & 1) != 0) {
      free(local_2b0);
    }
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    if (((ulong)local_150 & 1) != 0) {
      free(local_140);
    }
    uVar27 = 0;
    uStack_c3 = 0;
    uVar25 = 0x68;
    uVar30 = 0xe2b1f9e5;
    uVar31 = 0x20377bff;
    iVar37 = 10;
    uVar55 = 0x61707865;
    uVar17 = 0x3320646e;
    uVar50 = 0x79622d32;
    do {
      uVar49 = (int)uVar72 + uVar65;
      uVar27 = uVar27 ^ uVar55 + uVar62;
      uVar31 = uVar31 ^ uVar17 + uVar69;
      uVar30 = uVar30 ^ uVar50 + uVar29;
      uVar47 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar25 = uVar25 ^ uVar49;
      uVar36 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar43 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar60 = uVar47 + uVar60;
      iVar37 = iVar37 + -1;
      uVar73 = uVar36 + uVar73;
      uVar59 = uVar43 + uVar59;
      uVar27 = uVar60 ^ uVar62;
      uVar31 = uVar73 ^ uVar69;
      uVar56 = uVar25 + uVar56;
      uVar30 = uVar59 ^ uVar29;
      uVar41 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar27 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar65 = uVar56 ^ uVar65;
      uVar31 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar17 = uVar27 + uVar17 + uVar69;
      uVar55 = uVar41 + uVar55 + uVar62;
      uVar50 = uVar31 + uVar50 + uVar29;
      uVar49 = uVar65 + uVar49;
      uVar36 = uVar17 ^ uVar36;
      uVar47 = uVar55 ^ uVar47;
      uVar43 = uVar50 ^ uVar43;
      uVar25 = uVar49 ^ uVar25;
      uVar62 = uVar36 >> 0x18 | uVar36 << 8;
      uVar29 = uVar47 >> 0x18 | uVar47 << 8;
      uVar30 = uVar43 >> 0x18 | uVar43 << 8;
      uVar69 = uVar25 >> 0x18 | uVar25 << 8;
      uVar73 = uVar62 + uVar73;
      uVar60 = uVar29 + uVar60;
      uVar59 = uVar30 + uVar59;
      uVar27 = uVar73 ^ uVar27;
      uVar56 = uVar69 + uVar56;
      uVar41 = uVar60 ^ uVar41;
      uVar31 = uVar59 ^ uVar31;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar65 = uVar56 ^ uVar65;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar25 = uVar41 >> 0x19 | uVar41 << 7;
      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      uVar55 = uVar27 + uVar55;
      uVar17 = uVar31 + uVar17;
      uVar50 = uVar65 + uVar50;
      uVar49 = uVar49 + uVar25;
      uVar69 = uVar69 ^ uVar55;
      uVar29 = uVar17 ^ uVar29;
      uVar62 = uVar50 ^ uVar62;
      uVar69 = uVar69 >> 0x10 | uVar69 << 0x10;
      uVar30 = uVar49 ^ uVar30;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar59 = uVar69 + uVar59;
      uVar56 = uVar29 + uVar56;
      uVar60 = uVar62 + uVar60;
      uVar27 = uVar59 ^ uVar27;
      uVar73 = uVar30 + uVar73;
      uVar31 = uVar56 ^ uVar31;
      uVar65 = uVar60 ^ uVar65;
      uVar36 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar25 = uVar73 ^ uVar25;
      uVar47 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar43 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar55 = uVar36 + uVar55;
      uVar17 = uVar47 + uVar17;
      uVar50 = uVar65 + uVar50;
      uVar69 = uVar55 ^ uVar69;
      uVar49 = uVar43 + uVar49;
      uVar72 = (ulong)uVar49;
      uVar29 = uVar17 ^ uVar29;
      uVar62 = uVar50 ^ uVar62;
      uVar25 = uVar69 >> 0x18 | uVar69 << 8;
      uVar30 = uVar49 ^ uVar30;
      uVar27 = uVar29 >> 0x18 | uVar29 << 8;
      uVar31 = uVar62 >> 0x18 | uVar62 << 8;
      uVar30 = uVar30 >> 0x18 | uVar30 << 8;
      uVar59 = uVar25 + uVar59;
      uVar56 = uVar27 + uVar56;
      uVar60 = uVar31 + uVar60;
      uVar36 = uVar59 ^ uVar36;
      uVar73 = uVar30 + uVar73;
      uVar47 = uVar56 ^ uVar47;
      uVar65 = uVar60 ^ uVar65;
      uVar69 = uVar36 >> 0x19 | uVar36 << 7;
      uVar43 = uVar73 ^ uVar43;
      uVar29 = uVar47 >> 0x19 | uVar47 << 7;
      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      uVar62 = uVar43 >> 0x19 | uVar43 << 7;
    } while (iVar37 != 0);
    iVar37 = uVar50 + 0x79622d32;
    iVar1 = uVar17 + 0x3320646e;
    auVar14[4] = (char)iVar37;
    auVar14._0_4_ = iVar37;
    auVar14[5] = (char)((uint)iVar37 >> 8);
    auVar14[6] = (char)((uint)iVar37 >> 0x10);
    auVar14[7] = (char)((uint)iVar37 >> 0x18);
    auVar14._8_4_ = iVar37;
    auVar14._12_4_ = iVar37;
    auVar74 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
    local_c4 = (char)uVar49 + 0x74U ^ 10;
    uVar15 = CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar55 + 0x61707865));
    local_d0 = uVar15 ^ 0x2da716008fd9;
    uStack_ca = (ushort)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                  CONCAT16((char)((uint)iVar1 >> 0x10),uVar15)) >> 0x30) ^ 0xb034;
    local_c8 = CONCAT13(auVar74[4],CONCAT12(auVar74[0],(short)iVar37)) ^ 0x361ef61c;
    pbVar24 = (byte *)strlen((char *)&local_d0);
    if ((byte *)0xfffffffffffffff7 < pbVar24) goto LAB_00726a20;
    if (&DAT_00000016 < pbVar24) {
      uVar68 = 0x19;
      if (((ulong)pbVar24 | 7) != 0x17) {
        uVar68 = ((ulong)pbVar24 | 7) + 1;
      }
                    /* try { // try from 007257b0 to 007257b7 has its CatchHandler @ 00726c24 */
      pvVar67 = (void *)FUN_00860984(uVar68);
      local_2c0 = (byte *)(uVar68 | 1);
      pbStack_2b8 = pbVar24;
      local_2b0 = pvVar67;
LAB_007257c8:
      memcpy(pvVar67,&local_d0,(size_t)pbVar24);
    }
    else {
      pvVar67 = (void *)((ulong)&local_2c0 | 1);
      local_2c0 = (byte *)CONCAT71(local_2c0._1_7_,(char)((int)pbVar24 << 1));
      if (pbVar24 != (byte *)0x0) goto LAB_007257c8;
    }
    *(byte *)((long)pvVar67 + (long)pbVar24) = 0;
                    /* try { // try from 007257dc to 007257e7 has its CatchHandler @ 00726b3c */
    FUN_005dafcc(param_2,&local_2c0);
    if (((ulong)local_2c0 & 1) != 0) {
      free(local_2b0);
    }
    lVar71 = param_2[3];
    auVar74 = *(undefined1 (*) [16])(param_2 + 5);
    plVar45 = auVar74._8_8_;
    if (param_2[6] != 0) {
      FUN_0085c940(1,param_2[6] + 8);
    }
    lVar44 = *(long *)(param_1 + 0x90);
    lVar52 = *(long *)(param_1 + 0x98);
    plVar63 = (long *)0x0;
    local_2c0 = (byte *)0x0;
    pbStack_2b8 = (byte *)0x0;
    iVar37 = (int)((ulong)lVar71 >> 0x20) + 1;
    local_2b0 = (void *)0x0;
    local_2a0 = 0;
    local_2d0 = (long *)0x0;
    local_2c8 = (long *)0x0;
    uVar70 = (lVar52 - lVar44 >> 3) * -0x5555555555555555;
    local_2a8 = CONCAT17((char)((uint)iVar37 >> 0x18),
                         CONCAT16((char)((uint)iVar37 >> 0x10),
                                  CONCAT15((char)((uint)iVar37 >> 8),
                                           CONCAT14((char)iVar37,(int)lVar71))));
    local_298 = auVar74._0_8_;
    local_2d8 = (long *)0x0;
    uVar68 = uVar70 + 1;
    plStack_290 = plVar45;
    if (0xfffffffffffffffe < uVar70) {
LAB_007258ac:
      if (lVar52 != lVar44) {
        lVar71 = *plVar63;
        piVar18 = (int *)(lVar44 + 8);
        uVar68 = uVar70;
        do {
          plVar63 = plVar63 + 1;
          if (*piVar18 != 0) {
            lVar71 = lVar71 + 1;
          }
          uVar68 = uVar68 - 1;
          *plVar63 = lVar71;
          piVar18 = piVar18 + 6;
        } while (uVar68 != 0);
        lVar71 = lVar44;
        do {
          uVar59 = *(int *)(lVar71 + 8) - 0x38;
          if (uVar59 < 0x15 && (1 << (ulong)(uVar59 & 0x1f) & 0x100029U) != 0) {
                    /* try { // try from 0072591c to 00725927 has its CatchHandler @ 00726b08 */
            FUN_00719d94(&local_2f0,plVar51);
            lVar44 = *(long *)(param_1 + 0x90);
            lVar52 = *(long *)(param_1 + 0x98);
            uVar70 = (lVar52 - lVar44 >> 3) * -0x5555555555555555;
            goto LAB_00725940;
          }
          lVar71 = lVar71 + 0x18;
        } while (lVar71 != lVar52);
      }
      local_2f0 = (ulong *)0x0;
      local_2e8 = (ulong *)0x0;
      local_2e0 = 0;
LAB_00725940:
      local_308 = (void *)0x0;
      local_300 = (void *)0x0;
      local_130 = 1.0;
      local_2f8 = (void *)0x0;
      uStack_148 = 0;
      local_150 = (undefined1  [8])0x0;
      local_138 = 0;
      local_140 = (long *)0x0;
      if (lVar52 != lVar44) {
        if (uVar70 >> 0x3d == 0) {
          sVar20 = uVar70 * 8;
                    /* try { // try from 0072596c to 00725973 has its CatchHandler @ 00726be0 */
          pvVar67 = (void *)FUN_00860984(sVar20);
          local_2f8 = (void *)((long)pvVar67 + uVar70 * 8);
          local_308 = pvVar67;
          memset(pvVar67,0,sVar20);
          local_300 = (void *)((long)pvVar67 + sVar20);
          goto LAB_00725998;
        }
        goto LAB_00726a3c;
      }
LAB_00725998:
      puVar21 = local_2e8;
      if (local_2f0 != local_2e8) {
        uVar68 = 0;
        auVar33 = (undefined1  [8])0x0;
        uVar70 = 0;
        puVar57 = local_2f0;
        do {
          if ((char)puVar57[3] == '\x01') {
            uVar40 = *(ulong *)(param_1 + 0x5a8);
            if (uVar40 != 0) {
              uVar48 = uVar40 - 1;
              uVar59 = *(uint *)(*(long *)(param_1 + 0x90) + *puVar57 * 0x18);
              uVar38 = (ulong)uVar59;
              uVar56 = (uint)uVar40;
              if ((uVar40 & uVar48) == 0) {
                uVar42 = (ulong)(uVar56 - 1 & uVar59);
                plVar45 = *(long **)(*(long *)(param_1 + 0x5a0) + uVar42 * 8);
              }
              else {
                uVar42 = uVar38;
                if (uVar40 <= uVar38) {
                  uVar60 = 0;
                  if (uVar56 != 0) {
                    uVar60 = uVar59 / uVar56;
                  }
                  uVar42 = (ulong)(uVar59 - uVar60 * uVar56);
                }
                plVar45 = *(long **)(*(long *)(param_1 + 0x5a0) + uVar42 * 8);
              }
              if ((plVar45 != (long *)0x0) && (plVar45 = (long *)*plVar45, plVar45 != (long *)0x0))
              {
                if ((uVar40 & uVar48) == 0) {
                  do {
                    if (plVar45[1] == uVar38) {
                      if (*(uint *)(plVar45 + 2) == uVar59) goto LAB_00725abc;
                    }
                    else if ((plVar45[1] & uVar48) != uVar42) break;
                    plVar45 = (long *)*plVar45;
                  } while (plVar45 != (long *)0x0);
                }
                else {
                  do {
                    uVar48 = plVar45[1];
                    if (uVar48 == uVar38) {
                      if (*(uint *)(plVar45 + 2) == uVar59) goto LAB_00725abc;
                    }
                    else {
                      if (uVar40 <= uVar48) {
                        uVar10 = 0;
                        if (uVar40 != 0) {
                          uVar10 = uVar48 / uVar40;
                        }
                        uVar48 = uVar48 - uVar10 * uVar40;
                      }
                      if (uVar48 != uVar42) break;
                    }
                    plVar45 = (long *)*plVar45;
                  } while (plVar45 != (long *)0x0);
                }
              }
            }
          }
          else {
LAB_00725abc:
            uVar40 = *puVar57;
            if (uVar70 != 0) {
              uVar38 = uVar70 - 1;
              if ((uVar70 & uVar38) == 0) {
                uVar72 = uVar40 & uVar38;
                plVar45 = *(long **)((long)auVar33 + uVar72 * 8);
              }
              else {
                uVar72 = uVar40;
                if (uVar70 <= uVar40) {
                  uVar72 = 0;
                  if (uVar70 != 0) {
                    uVar72 = uVar40 / uVar70;
                  }
                  uVar72 = uVar40 - uVar72 * uVar70;
                }
                plVar45 = *(long **)((long)auVar33 + uVar72 * 8);
              }
              if ((plVar45 != (long *)0x0) && (plVar45 = (long *)*plVar45, plVar45 != (long *)0x0))
              {
                if ((uVar70 & uVar38) == 0) {
                  do {
                    if (plVar45[1] == uVar40) {
                      if (plVar45[2] == uVar40) goto LAB_00725bd4;
                    }
                    else if ((plVar45[1] & uVar38) != uVar72) break;
                    plVar45 = (long *)*plVar45;
                  } while (plVar45 != (long *)0x0);
                }
                else {
                  do {
                    uVar38 = plVar45[1];
                    if (uVar38 == uVar40) {
                      if (plVar45[2] == uVar40) goto LAB_00725bd4;
                    }
                    else {
                      if (uVar70 <= uVar38) {
                        uVar48 = 0;
                        if (uVar70 != 0) {
                          uVar48 = uVar38 / uVar70;
                        }
                        uVar38 = uVar38 - uVar48 * uVar70;
                      }
                      if (uVar38 != uVar72) break;
                    }
                    plVar45 = (long *)*plVar45;
                  } while (plVar45 != (long *)0x0);
                }
              }
            }
                    /* try { // try from 00725b78 to 00725b7f has its CatchHandler @ 00726cb4 */
            plVar45 = (long *)FUN_00860984(0x20);
            *plVar45 = 0;
            plVar45[1] = uVar40;
            plVar45[2] = uVar40;
            plVar45[3] = (long)puVar57;
            if ((uVar70 == 0) || (local_130 * (float)uVar70 < (float)(uVar68 + 1))) {
              if (uVar70 < 3) {
                uVar38 = 1;
              }
              else {
                uVar38 = (ulong)((uVar70 & uVar70 - 1) != 0);
              }
              uVar38 = uVar38 | uVar70 << 1;
              uVar72 = (ulong)((float)(uVar68 + 1) / local_130);
              if (uVar38 <= uVar72) {
                uVar38 = uVar72;
              }
              if (uVar38 - 1 == 0) {
                uVar38 = 2;
              }
              else if ((uVar38 & uVar38 - 1) != 0) {
                    /* try { // try from 00725c60 to 00725c8b has its CatchHandler @ 00726c48 */
                uVar38 = FUN_00819c08(uVar38);
                uVar70 = uStack_148;
              }
              if (uVar70 > uVar38 || uVar38 == uVar70) {
                if (uVar70 <= uVar38) {
LAB_00725ee8:
                  uVar72 = uVar70 - 1;
                  uVar38 = uVar70 & uVar72;
                  goto joined_r0x00725df4;
                }
                uVar72 = (ulong)((float)local_138 / local_130);
                if ((uVar70 < 3) || ((uVar70 & uVar70 - 1) != 0)) {
                    /* try { // try from 00725da0 to 00725da3 has its CatchHandler @ 00726c48 */
                  uVar72 = FUN_00819c08();
                }
                else if (1 < uVar72) {
                  uVar72 = 1L << (-LZCOUNT(uVar72 - 1) & 0x3fU);
                }
                auVar33 = local_150;
                if (uVar38 <= uVar72) {
                  uVar38 = uVar72;
                }
                if (uVar70 <= uVar38) {
                  uVar72 = uStack_148 - 1;
                  uVar38 = uStack_148 & uVar72;
                  uVar70 = uStack_148;
                  goto joined_r0x00725df4;
                }
                if (uVar38 != 0) goto LAB_00725c78;
                local_150 = (undefined1  [8])0x0;
                if (auVar33 != (undefined1  [8])0x0) {
                  free((void *)auVar33);
                }
                uVar70 = 0;
                uStack_148 = 0;
                uVar72 = 0xffffffffffffffff;
LAB_00725e20:
                uVar72 = uVar72 & uVar40;
                plVar63 = *(long **)((long)local_150 + uVar72 * 8);
                goto joined_r0x00725f08;
              }
LAB_00725c78:
              if (uVar38 >> 0x3d != 0) goto LAB_00726998;
              pvVar67 = (void *)FUN_00860984(uVar38 << 3);
              auVar33 = local_150;
              bVar2 = local_150 != (undefined1  [8])0x0;
              local_150 = (undefined1  [8])pvVar67;
              if (bVar2) {
                free((void *)auVar33);
              }
              auVar33 = local_150;
              uStack_148 = uVar38;
              memset((void *)local_150,0,uVar38 << 3);
              uVar70 = uVar38;
              if (local_140 != (long *)0x0) {
                uVar68 = uVar38 - 1;
                uVar72 = local_140[1];
                if ((uVar38 & uVar68) == 0) {
                  uVar72 = uVar72 & uVar68;
                  *(long ***)((long)auVar33 + uVar72 * 8) = &local_140;
                  plVar35 = (long *)*local_140;
                  plVar63 = local_140;
                  while (plVar34 = plVar35, plVar34 != (long *)0x0) {
                    uVar48 = plVar34[1] & uVar68;
                    if (uVar48 != uVar72) {
                      if (*(long *)((long)auVar33 + uVar48 * 8) == 0) {
                        *(long **)((long)auVar33 + uVar48 * 8) = plVar63;
                        uVar72 = uVar48;
                      }
                      else {
                        *plVar63 = *plVar34;
                        *plVar34 = **(long **)((long)auVar33 + uVar48 * 8);
                        **(undefined8 **)((long)auVar33 + uVar48 * 8) = plVar34;
                        plVar34 = plVar63;
                      }
                    }
                    plVar63 = plVar34;
                    plVar35 = (long *)*plVar34;
                  }
                }
                else {
                  if (uVar72 < uVar38) {
                    *(long ***)((long)auVar33 + uVar72 * 8) = &local_140;
                    plVar63 = (long *)*local_140;
                  }
                  else {
                    uVar68 = 0;
                    if (uVar38 != 0) {
                      uVar68 = uVar72 / uVar38;
                    }
                    uVar72 = uVar72 - uVar68 * uVar38;
                    *(long ***)((long)auVar33 + uVar72 * 8) = &local_140;
                    plVar63 = (long *)*local_140;
                  }
                  plVar35 = local_140;
                  if (plVar63 != (long *)0x0) {
                    do {
                      uVar68 = plVar63[1];
                      if (uVar38 <= uVar68) {
                        uVar48 = 0;
                        if (uVar38 != 0) {
                          uVar48 = uVar68 / uVar38;
                        }
                        uVar68 = uVar68 - uVar48 * uVar38;
                      }
                      if (uVar68 == uVar72) {
                        plVar35 = plVar63;
                      }
                      else if (*(long *)((long)auVar33 + uVar68 * 8) == 0) {
                        *(long **)((long)auVar33 + uVar68 * 8) = plVar35;
                        plVar35 = plVar63;
                        uVar72 = uVar68;
                      }
                      else {
                        *plVar35 = *plVar63;
                        *plVar63 = **(long **)((long)auVar33 + uVar68 * 8);
                        **(undefined8 **)((long)auVar33 + uVar68 * 8) = plVar63;
                      }
                      plVar63 = (long *)*plVar35;
                    } while (plVar63 != (long *)0x0);
                    goto LAB_00725ee8;
                  }
                }
              }
              uVar72 = uVar38 - 1;
              uVar38 = uVar38 & uVar72;
joined_r0x00725df4:
              if (uVar38 == 0) goto LAB_00725e20;
              if (uVar40 < uVar70) {
                plVar63 = *(long **)((long)local_150 + uVar40 * 8);
                uVar72 = uVar40;
                goto joined_r0x00725f08;
              }
              uVar72 = 0;
              if (uVar70 != 0) {
                uVar72 = uVar40 / uVar70;
              }
              uVar72 = uVar40 - uVar72 * uVar70;
              plVar63 = *(long **)((long)local_150 + uVar72 * 8);
              if (plVar63 == (long *)0x0) goto LAB_00725e30;
LAB_00725bb8:
              *plVar45 = *plVar63;
              *plVar63 = (long)plVar45;
            }
            else {
              plVar63 = *(long **)((long)local_150 + uVar72 * 8);
joined_r0x00725f08:
              if (plVar63 != (long *)0x0) goto LAB_00725bb8;
LAB_00725e30:
              *plVar45 = (long)local_140;
              *(long ***)((long)local_150 + uVar72 * 8) = &local_140;
              local_140 = plVar45;
              if (*plVar45 != 0) {
                uVar68 = *(ulong *)(*plVar45 + 8);
                if ((uVar70 & uVar70 - 1) == 0) {
                  *(long **)((long)local_150 + (uVar68 & uVar70 - 1) * 8) = plVar45;
                }
                else {
                  if (uVar70 <= uVar68) {
                    uVar40 = 0;
                    if (uVar70 != 0) {
                      uVar40 = uVar68 / uVar70;
                    }
                    uVar68 = uVar68 - uVar40 * uVar70;
                  }
                  *(long **)((long)local_150 + uVar68 * 8) = plVar45;
                }
              }
            }
            uVar68 = local_138 + 1;
            uVar40 = *puVar57;
            auVar33 = local_150;
            local_138 = uVar68;
LAB_00725bd4:
            uVar48 = puVar57[1];
            uVar38 = uVar40;
            while (uVar38 = uVar38 + 1, uVar38 <= uVar48) {
              puVar46 = *(ulong **)((long)local_308 + uVar38 * 8);
              if ((puVar46 == (ulong *)0x0) || (*puVar46 < uVar40)) {
                *(ulong **)((long)local_308 + uVar38 * 8) = puVar57;
              }
            }
          }
          puVar57 = puVar57 + 4;
        } while (puVar57 != puVar21);
      }
                    /* try { // try from 00725f2c to 00725f43 has its CatchHandler @ 00726b24 */
      FUN_0071ab04(&local_320,plVar51,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8),
                   param_1 + 0xa8,param_1 + 0xc0,param_1 + 0xf0);
      local_330 = (void *)0x0;
      local_328 = (void *)0x0;
      local_160 = 1.0;
      local_338 = (void *)0x0;
      lVar71 = *(long *)(param_1 + 0x98) - *(long *)(param_1 + 0x90);
      uStack_178 = 0;
      local_180 = (undefined1  [8])0x0;
      local_168 = 0;
      local_170 = (long *)0x0;
      if (lVar71 == 0) {
LAB_00725fb0:
        puVar21 = local_318;
        if (local_320 != local_318) {
          uVar68 = 0;
          auVar33 = (undefined1  [8])0x0;
          uVar70 = 0;
          puVar57 = local_320;
          do {
            uVar40 = *puVar57;
            if (uVar70 != 0) {
              uVar38 = uVar70 - 1;
              if ((uVar70 & uVar38) == 0) {
                uVar72 = uVar40 & uVar38;
                plVar51 = *(long **)((long)auVar33 + uVar72 * 8);
              }
              else {
                uVar72 = uVar40;
                if (uVar70 <= uVar40) {
                  uVar72 = 0;
                  if (uVar70 != 0) {
                    uVar72 = uVar40 / uVar70;
                  }
                  uVar72 = uVar40 - uVar72 * uVar70;
                }
                plVar51 = *(long **)((long)auVar33 + uVar72 * 8);
              }
              if ((plVar51 != (long *)0x0) && (plVar51 = (long *)*plVar51, plVar51 != (long *)0x0))
              {
                if ((uVar70 & uVar38) == 0) {
                  do {
                    if (plVar51[1] == uVar40) {
                      if (plVar51[2] == uVar40) goto LAB_00726100;
                    }
                    else if ((plVar51[1] & uVar38) != uVar72) break;
                    plVar51 = (long *)*plVar51;
                  } while (plVar51 != (long *)0x0);
                }
                else {
                  do {
                    uVar38 = plVar51[1];
                    if (uVar38 == uVar40) {
                      if (plVar51[2] == uVar40) goto LAB_00726100;
                    }
                    else {
                      if (uVar70 <= uVar38) {
                        uVar48 = 0;
                        if (uVar70 != 0) {
                          uVar48 = uVar38 / uVar70;
                        }
                        uVar38 = uVar38 - uVar48 * uVar70;
                      }
                      if (uVar38 != uVar72) break;
                    }
                    plVar51 = (long *)*plVar51;
                  } while (plVar51 != (long *)0x0);
                }
              }
            }
                    /* try { // try from 007260a4 to 007260ab has its CatchHandler @ 00726cbc */
            plVar51 = (long *)FUN_00860984(0x20);
            *plVar51 = 0;
            plVar51[1] = uVar40;
            plVar51[2] = uVar40;
            plVar51[3] = (long)puVar57;
            if ((uVar70 == 0) || (local_160 * (float)uVar70 < (float)(uVar68 + 1))) {
              if (uVar70 < 3) {
                uVar38 = 1;
              }
              else {
                uVar38 = (ulong)((uVar70 & uVar70 - 1) != 0);
              }
              uVar38 = uVar38 | uVar70 << 1;
              uVar72 = (ulong)((float)(uVar68 + 1) / local_160);
              if (uVar38 <= uVar72) {
                uVar38 = uVar72;
              }
              if (uVar38 - 1 == 0) {
                uVar38 = 2;
              }
              else if ((uVar38 & uVar38 - 1) != 0) {
                    /* try { // try from 007261bc to 007261e7 has its CatchHandler @ 00726ca0 */
                uVar38 = FUN_00819c08(uVar38);
                uVar70 = uStack_178;
              }
              if (uVar38 <= uVar70) {
                if (uVar38 < uVar70) {
                  uVar72 = (ulong)((float)local_168 / local_160);
                  if ((uVar70 < 3) || ((uVar70 & uVar70 - 1) != 0)) {
                    /* try { // try from 007262fc to 007262ff has its CatchHandler @ 00726ca0 */
                    uVar72 = FUN_00819c08();
                  }
                  else if (1 < uVar72) {
                    uVar72 = 1L << (-LZCOUNT(uVar72 - 1) & 0x3fU);
                  }
                  auVar33 = local_180;
                  if (uVar38 <= uVar72) {
                    uVar38 = uVar72;
                  }
                  if (uVar70 <= uVar38) {
                    uVar72 = uStack_178 - 1;
                    uVar38 = uStack_178 & uVar72;
                    uVar70 = uStack_178;
                    goto joined_r0x0072644c;
                  }
                  if (uVar38 != 0) goto LAB_007261d4;
                  local_180 = (undefined1  [8])0x0;
                  if (auVar33 != (undefined1  [8])0x0) {
                    free((void *)auVar33);
                  }
                  uVar70 = 0;
                  uStack_178 = 0;
                  uVar72 = 0xffffffffffffffff;
                }
                else {
LAB_00726444:
                  uVar72 = uVar70 - 1;
                  uVar38 = uVar70 & uVar72;
joined_r0x0072644c:
                  if (uVar38 != 0) {
                    auVar33 = local_180;
                    if (uVar40 < uVar70) {
                      plVar45 = *(long **)((long)local_180 + uVar40 * 8);
                      uVar72 = uVar40;
                    }
                    else {
                      uVar72 = 0;
                      if (uVar70 != 0) {
                        uVar72 = uVar40 / uVar70;
                      }
                      uVar72 = uVar40 - uVar72 * uVar70;
                      plVar45 = *(long **)((long)local_180 + uVar72 * 8);
                    }
                    goto joined_r0x00726464;
                  }
                }
                uVar72 = uVar72 & uVar40;
                plVar45 = *(long **)((long)local_180 + uVar72 * 8);
                auVar33 = local_180;
                goto joined_r0x00726464;
              }
LAB_007261d4:
              if (uVar38 >> 0x3d == 0) {
                pvVar67 = (void *)FUN_00860984(uVar38 << 3);
                auVar33 = local_180;
                bVar2 = local_180 != (undefined1  [8])0x0;
                local_180 = (undefined1  [8])pvVar67;
                if (bVar2) {
                  free((void *)auVar33);
                }
                auVar33 = local_180;
                uStack_178 = uVar38;
                memset((void *)local_180,0,uVar38 << 3);
                uVar70 = uVar38;
                if (local_170 != (long *)0x0) {
                  uVar68 = uVar38 - 1;
                  uVar72 = local_170[1];
                  if ((uVar38 & uVar68) == 0) {
                    uVar72 = uVar72 & uVar68;
                    *(long ***)((long)auVar33 + uVar72 * 8) = &local_170;
                    plVar63 = (long *)*local_170;
                    plVar45 = local_170;
                    while (plVar35 = plVar63, plVar35 != (long *)0x0) {
                      uVar48 = plVar35[1] & uVar68;
                      if (uVar48 != uVar72) {
                        if (*(long *)((long)auVar33 + uVar48 * 8) == 0) {
                          *(long **)((long)auVar33 + uVar48 * 8) = plVar45;
                          uVar72 = uVar48;
                        }
                        else {
                          *plVar45 = *plVar35;
                          *plVar35 = **(long **)((long)auVar33 + uVar48 * 8);
                          **(undefined8 **)((long)auVar33 + uVar48 * 8) = plVar35;
                          plVar35 = plVar45;
                        }
                      }
                      plVar45 = plVar35;
                      plVar63 = (long *)*plVar35;
                    }
                  }
                  else {
                    if (uVar72 < uVar38) {
                      *(long ***)((long)auVar33 + uVar72 * 8) = &local_170;
                      plVar45 = (long *)*local_170;
                    }
                    else {
                      uVar68 = 0;
                      if (uVar38 != 0) {
                        uVar68 = uVar72 / uVar38;
                      }
                      uVar72 = uVar72 - uVar68 * uVar38;
                      *(long ***)((long)auVar33 + uVar72 * 8) = &local_170;
                      plVar45 = (long *)*local_170;
                    }
                    plVar63 = local_170;
                    if (plVar45 != (long *)0x0) {
                      do {
                        uVar68 = plVar45[1];
                        if (uVar38 <= uVar68) {
                          uVar48 = 0;
                          if (uVar38 != 0) {
                            uVar48 = uVar68 / uVar38;
                          }
                          uVar68 = uVar68 - uVar48 * uVar38;
                        }
                        if (uVar68 == uVar72) {
                          plVar63 = plVar45;
                        }
                        else if (*(long *)((long)auVar33 + uVar68 * 8) == 0) {
                          *(long **)((long)auVar33 + uVar68 * 8) = plVar63;
                          plVar63 = plVar45;
                          uVar72 = uVar68;
                        }
                        else {
                          *plVar63 = *plVar45;
                          *plVar45 = **(long **)((long)auVar33 + uVar68 * 8);
                          **(undefined8 **)((long)auVar33 + uVar68 * 8) = plVar45;
                        }
                        plVar45 = (long *)*plVar63;
                      } while (plVar45 != (long *)0x0);
                      goto LAB_00726444;
                    }
                  }
                }
                uVar72 = uVar38 - 1;
                uVar38 = uVar38 & uVar72;
                goto joined_r0x0072644c;
              }
              if (*(long *)(lVar11 + 0x28) == local_88) {
                    /* try { // try from 00726994 to 00726997 has its CatchHandler @ 00726c5c */
                FUN_00266a44();
LAB_00726998:
                if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 007269ac to 007269af has its CatchHandler @ 00726c44 */
                FUN_00266a44();
                goto LAB_007269b0;
              }
              goto LAB_00726e2c;
            }
            plVar45 = *(long **)((long)local_180 + uVar72 * 8);
            auVar33 = local_180;
joined_r0x00726464:
            if (plVar45 == (long *)0x0) {
              *plVar51 = (long)local_170;
              *(long ***)((long)auVar33 + uVar72 * 8) = &local_170;
              local_170 = plVar51;
              if (*plVar51 != 0) {
                uVar68 = *(ulong *)(*plVar51 + 8);
                if ((uVar70 & uVar70 - 1) == 0) {
                  *(long **)((long)auVar33 + (uVar68 & uVar70 - 1) * 8) = plVar51;
                }
                else {
                  if (uVar70 <= uVar68) {
                    uVar40 = 0;
                    if (uVar70 != 0) {
                      uVar40 = uVar68 / uVar70;
                    }
                    uVar68 = uVar68 - uVar40 * uVar70;
                  }
                  *(long **)((long)auVar33 + uVar68 * 8) = plVar51;
                }
              }
            }
            else {
              *plVar51 = *plVar45;
              *plVar45 = (long)plVar51;
            }
            uVar68 = local_168 + 1;
            uVar40 = *puVar57;
            local_180 = auVar33;
            local_168 = uVar68;
LAB_00726100:
            uVar38 = puVar57[1];
            if (uVar40 <= uVar38) {
              uVar48 = uVar40 + 1;
              if (uVar48 <= uVar38 + 1) {
                uVar48 = uVar38 + 1;
              }
              uVar48 = uVar48 - uVar40;
              if (3 < uVar48) {
                lVar71 = uVar40 * 8;
                uVar40 = uVar40 + (uVar48 & 0xfffffffffffffffc);
                uVar42 = uVar48 & 0xfffffffffffffffc;
                plVar51 = (long *)((long)local_338 + lVar71 + 0x10);
                do {
                  uVar42 = uVar42 - 4;
                  plVar51[-1] = (long)puVar57;
                  plVar51[-2] = (long)puVar57;
                  plVar51[1] = (long)puVar57;
                  *plVar51 = (long)puVar57;
                  plVar51 = plVar51 + 4;
                } while (uVar42 != 0);
                if (uVar48 == (uVar48 & 0xfffffffffffffffc)) goto LAB_00725fdc;
              }
              do {
                *(ulong **)((long)local_338 + uVar40 * 8) = puVar57;
                uVar40 = uVar40 + 1;
              } while (uVar40 <= uVar38);
            }
LAB_00725fdc:
            puVar57 = puVar57 + 7;
          } while (puVar57 != puVar21);
        }
        local_340 = param_1;
                    /* try { // try from 0072648c to 00726493 has its CatchHandler @ 00726b20 */
        local_e0 = (long *)FUN_00860984(0xa8);
        local_e0[2] = (long)&local_2d8;
        local_e0[3] = (long)&local_1d0;
        lVar71 = *(long *)(param_1 + 0x90);
        lVar44 = *(long *)(param_1 + 0x98);
        local_e0[4] = (long)&local_100;
        local_e0[5] = (long)&local_308;
        local_e0[6] = (long)&local_338;
        local_e0[7] = (long)local_180;
        local_e0[8] = (long)&local_268;
        local_e0[9] = (long)&local_258;
        local_e0[10] = (long)&local_288;
        local_e0[0xb] = (long)&local_340;
        local_e0[0xc] = (long)&uStack_279;
        local_e0[0xd] = (long)local_150;
        local_e0[0xe] = (long)&uStack_27a;
        local_e0[0xf] = (long)&lStack_270;
        local_e0[0x10] = (long)&local_278;
        local_e0[0x11] = (long)&lStack_260;
        *local_e0 = (long)&DAT_00870268;
        local_e0[0x12] = (long)&local_240;
        local_e0[0x13] = (long)local_204;
        local_e0[1] = param_1;
        local_e0[0x14] = (long)&local_220;
                    /* try { // try from 00726538 to 00726563 has its CatchHandler @ 00726bf0 */
        uVar72 = FUN_0072ff80(local_e0 + 1,&local_2c0,0,(lVar44 - lVar71 >> 3) * -0x5555555555555555
                              ,0);
        if ((uVar72 & 1) == 0) {
          pbVar24 = (byte *)param_2[1];
          if (uVar32 < (ulong)((long)pbVar24 - *param_2)) {
            pbVar61 = (byte *)(*param_2 + uVar32);
            if (pbVar61 != pbVar24) {
              do {
                pbVar64 = pbVar24 + -0x18;
                if ((*pbVar64 & 1) != 0) {
                  free(*(void **)(pbVar24 + -8));
                }
                pbVar24 = pbVar64;
              } while (pbVar64 != pbVar61);
            }
            param_2[1] = (long)pbVar61;
          }
          lVar71 = param_2[5];
LAB_0072664c:
          uVar58 = 0;
          *(char *)(param_2 + 4) = (char)lVar16;
          *(undefined8 *)(lVar71 + 8) = uVar53;
          *(undefined1 *)(lVar71 + 0x10) = uVar4;
          if (local_e0 != &local_100) goto LAB_00726678;
LAB_00726698:
          lVar71 = 0x20;
LAB_0072669c:
          (**(code **)(*local_e0 + lVar71))();
        }
        else {
          FUN_00662260(param_2,&local_2c0);
          local_358 = 6;
          uStack_357 = 0x646e65;
                    /* try { // try from 00726578 to 00726583 has its CatchHandler @ 00726ae0 */
          FUN_005dafcc(param_2,&local_358);
          if ((local_358 & 1) != 0) {
            free(local_348);
          }
          lVar71 = param_2[5];
          if (*(char *)(lVar71 + 0x10) == '\x01') {
            pbVar24 = (byte *)param_2[1];
            if (uVar32 < (ulong)((long)pbVar24 - *param_2)) {
              pbVar61 = (byte *)(*param_2 + uVar32);
              if (pbVar61 != pbVar24) {
                do {
                  pbVar64 = pbVar24 + -0x18;
                  if ((*pbVar64 & 1) != 0) {
                    free(*(void **)(pbVar24 + -8));
                  }
                  pbVar24 = pbVar64;
                } while (pbVar64 != pbVar61);
                lVar71 = param_2[5];
              }
              param_2[1] = (long)pbVar61;
            }
            goto LAB_0072664c;
          }
          uVar58 = 1;
          if (local_e0 == &local_100) goto LAB_00726698;
LAB_00726678:
          if (local_e0 != (long *)0x0) {
            lVar71 = 0x28;
            goto LAB_0072669c;
          }
        }
        auVar33 = local_180;
        plVar51 = local_170;
        if (local_338 != (void *)0x0) {
          local_330 = local_338;
          free(local_338);
          auVar33 = local_180;
          plVar51 = local_170;
        }
        while (plVar51 != (long *)0x0) {
          plVar45 = (long *)*plVar51;
          local_180 = auVar33;
          free(plVar51);
          auVar33 = local_180;
          plVar51 = plVar45;
        }
        local_180 = (undefined1  [8])0x0;
        if (auVar33 != (undefined1  [8])0x0) {
          free((void *)auVar33);
        }
        if (local_320 != (ulong *)0x0) {
          for (; local_320 != puVar21; puVar21 = puVar21 + -7) {
            pvVar67 = (void *)puVar21[-3];
            if (pvVar67 != (void *)0x0) {
              puVar21[-2] = (ulong)pvVar67;
              free(pvVar67);
            }
          }
          local_318 = local_320;
          free(local_320);
        }
        auVar33 = local_150;
        plVar51 = local_140;
        if (local_308 != (void *)0x0) {
          local_300 = local_308;
          free(local_308);
          auVar33 = local_150;
          plVar51 = local_140;
        }
        while (plVar51 != (long *)0x0) {
          plVar45 = (long *)*plVar51;
          local_150 = auVar33;
          free(plVar51);
          auVar33 = local_150;
          plVar51 = plVar45;
        }
        local_150 = (undefined1  [8])0x0;
        if (auVar33 != (undefined1  [8])0x0) {
          free((void *)auVar33);
        }
        if (local_2f0 != (ulong *)0x0) {
          local_2e8 = local_2f0;
          free(local_2f0);
        }
        if (local_2d8 != (long *)0x0) {
          local_2d0 = local_2d8;
          free(local_2d8);
        }
        plVar51 = plStack_290;
        if ((plStack_290 != (long *)0x0) &&
           (lVar71 = FUN_0085c9a0(0xffffffffffffffff,plStack_290 + 1), lVar71 == 0)) {
          (**(code **)(*plVar51 + 0x10))(plVar51);
          FUN_0081a3bc(plVar51);
        }
        pbVar24 = local_2c0;
        if (local_2c0 != (byte *)0x0) {
          if (local_2c0 != pbStack_2b8) {
            pbVar61 = pbStack_2b8;
            do {
              pbVar64 = pbVar61 + -0x18;
              if ((*pbVar64 & 1) != 0) {
                free(*(void **)(pbVar61 + -8));
              }
              pbVar61 = pbVar64;
            } while (pbVar64 != pbVar24);
          }
          pbStack_2b8 = pbVar24;
          free(local_2c0);
        }
        if ((local_220 & 1) != 0) {
          free(local_210);
        }
        if (local_200 != (ulong *)0x0) {
          free(local_200);
        }
        if ((local_1d0 & 1) != 0) {
          free(local_1c0);
        }
        if ((local_1a0 & 1) == 0) {
          if (*(long *)(lVar11 + 0x28) == local_88) {
            return uVar58;
          }
        }
        else {
          free(local_190);
          if (*(long *)(lVar11 + 0x28) == local_88) {
            return uVar58;
          }
        }
        goto LAB_00726e2c;
      }
      lVar71 = lVar71 >> 3;
      if ((ulong)(lVar71 * -0x5555555555555555) >> 0x3d == 0) {
        sVar20 = lVar71 * 0x5555555555555558;
                    /* try { // try from 00725f84 to 00725f8b has its CatchHandler @ 00726bd0 */
        pvVar67 = (void *)FUN_00860984(sVar20);
        local_328 = (void *)((long)pvVar67 + lVar71 * 0x5555555555555558);
        local_338 = pvVar67;
        memset(pvVar67,0,sVar20);
        local_330 = (void *)((long)pvVar67 + sVar20);
        goto LAB_00725fb0;
      }
      goto LAB_00726a54;
    }
    if (uVar68 >> 0x3d == 0) {
                    /* try { // try from 00725880 to 00725887 has its CatchHandler @ 00726b2c */
      plVar63 = (long *)FUN_00860984(uVar68 * 8);
      local_2c8 = plVar63 + uVar68;
      local_2d8 = plVar63;
      memset(plVar63,0,uVar68 * 8);
      local_2d0 = plVar63 + uVar68;
      goto LAB_007258ac;
    }
  }
  else {
LAB_007269b0:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
    FUN_001f3b50(&local_1b8);
LAB_007269cc:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 007269e0 to 007269e7 has its CatchHandler @ 00726c3c */
    FUN_001f3b50(&local_1e8);
LAB_007269e8:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 007269fc to 00726a03 has its CatchHandler @ 00726c34 */
    FUN_001f3b50(&local_100);
LAB_00726a04:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 00726a18 to 00726a1f has its CatchHandler @ 00726c2c */
    FUN_001f3b50(local_150);
LAB_00726a20:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 00726a34 to 00726a3b has its CatchHandler @ 00726c24 */
    FUN_001f3b50(&local_2c0);
LAB_00726a3c:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 00726a50 to 00726a53 has its CatchHandler @ 00726be0 */
    FUN_0072de84();
LAB_00726a54:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 00726a68 to 00726a6b has its CatchHandler @ 00726bd0 */
    FUN_0072eb44();
LAB_00726a6c:
    if (*(long *)(lVar11 + 0x28) != local_88) goto LAB_00726e2c;
                    /* try { // try from 00726a80 to 00726a87 has its CatchHandler @ 00726b18 */
    FUN_001f3b50(&local_100);
  }
  if (*(long *)(lVar11 + 0x28) == local_88) {
                    /* try { // try from 00726a9c to 00726aa3 has its CatchHandler @ 00726b2c */
    FUN_002f8cb8(&local_2d8);
LAB_00726aa4:
    if (*(long *)(lVar11 + 0x28) == local_88) {
                    /* try { // try from 00726ab8 to 00726abf has its CatchHandler @ 00726ad8 */
      uVar53 = FUN_001f3b50(&local_238);
                    /* catch() { ... } // from try @ 00726938 with catch @ 00726ac0 */
      if ((local_238 & 1) != 0) {
        free(local_228);
      }
      if (local_200 != (ulong *)0x0) {
        free(local_200);
      }
      if ((local_1d0 & 1) != 0) {
        free(local_1c0);
      }
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
      if (*(long *)(lVar11 + 0x28) == local_88) {
        FUN_0085cbfc(uVar53);
      }
    }
  }
LAB_00726e2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x007246f0:
  iVar37 = (int)uVar68;
  uVar55 = 0;
  if (iVar37 != 0x3f) {
    uVar55 = iVar37 + 1;
  }
  uVar68 = (ulong)uVar55;
  lVar71 = 8;
  if (iVar37 != 0x3f) {
    lVar71 = 0;
  }
  puVar21 = (ulong *)((long)puVar21 + lVar71);
  if ((uVar55 != (bVar5 & 0x3f)) || (puVar21 != puVar57)) goto LAB_007246e4;
  goto LAB_00724714;
}

