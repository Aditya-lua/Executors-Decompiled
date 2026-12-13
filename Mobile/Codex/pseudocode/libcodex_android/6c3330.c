// function: FUN_006c3330
// address: 0x6c3330
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x006c6124) */
/* WARNING: Removing unreachable block (ram,0x006c6408) */
/* WARNING: Type propagation algorithm not settling */

void FUN_006c3330(uint *param_1,uint *param_2,uint param_3,uint param_4,byte *param_5,long *param_6,
                 long *param_7,long param_8,uint *param_9)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  bool bVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  undefined1 *puVar32;
  ulong *puVar33;
  undefined8 *puVar34;
  int *piVar35;
  int *piVar36;
  uint *puVar37;
  undefined4 *puVar38;
  long lVar39;
  ulong uVar40;
  size_t sVar41;
  uint *puVar42;
  uint *puVar43;
  void *pvVar44;
  uint **ppuVar45;
  uint uVar46;
  ulong extraout_x1;
  char *pcVar47;
  ulong extraout_x1_00;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  ulong uVar54;
  ulong uVar55;
  uint *puVar56;
  uint uVar57;
  void *pvVar58;
  char *pcVar59;
  uint *puVar60;
  ulong uVar61;
  uint uVar62;
  long *plVar63;
  uint uVar64;
  ulong uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  ulong uVar74;
  void *pvVar75;
  void *pvVar76;
  size_t sVar77;
  uint *puVar78;
  uint *puVar79;
  undefined1 auVar80 [16];
  undefined8 uVar81;
  uint *local_760;
  uint *puStack_758;
  uint *local_750;
  undefined8 local_748;
  char local_740;
  undefined8 local_738;
  undefined8 uStack_730;
  uint *local_670;
  uint *puStack_668;
  uint *local_660;
  undefined8 local_658;
  char local_650;
  undefined8 local_648;
  long *plStack_640;
  ulong local_638;
  undefined8 local_630;
  void *local_628;
  byte local_620 [16];
  void *local_610;
  long *local_608 [2];
  void *local_5f8;
  undefined8 local_5f0;
  uint local_5e8;
  uint local_5e4;
  ulong local_5e0;
  uint *local_5d8;
  char *local_5d0;
  ulong local_5c8;
  undefined1 *local_5c0;
  void *local_5b8;
  uint *local_5b0;
  uint *local_5a8;
  uint *local_5a0;
  uint *local_598;
  uint *local_590;
  uint *local_588;
  uint *local_580;
  uint **local_578;
  uint **local_570;
  uint *local_568;
  uint *local_560 [2];
  undefined1 auStack_550 [360];
  undefined1 auStack_3e8 [360];
  uint *local_280;
  uint *puStack_278;
  uint *local_270;
  undefined8 local_268;
  undefined1 local_260;
  undefined8 local_258;
  long *plStack_250;
  uint local_110;
  undefined1 local_10c;
  uint local_100;
  ushort local_fc;
  uint local_f0;
  ushort local_ec;
  uint local_e0;
  ushort local_dc;
  uint local_d0;
  undefined1 local_cc;
  ulong local_c0 [2];
  void *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined1 local_98;
  undefined8 local_90;
  long local_88;
  
  lVar20 = tpidr_el0;
  local_88 = *(long *)(lVar20 + 0x28);
  local_570 = local_560;
  puVar34 = (undefined8 *)*param_6;
  puVar5 = (undefined8 *)param_6[1];
  local_578 = &local_568;
  local_580 = param_9;
  local_590 = (uint *)0x0;
  local_598 = (uint *)0x0;
  local_588 = (uint *)0x0;
  local_5a8 = (uint *)0x0;
  local_5b0 = (uint *)0x0;
  local_5a0 = (uint *)0x0;
  local_568 = param_1;
  local_560[0] = param_1;
  if (puVar34 == puVar5) {
    bVar26 = true;
  }
  else {
    puVar78 = (uint *)0x0;
    do {
      while( true ) {
                    /* try { // try from 006c3864 to 006c38c3 has its CatchHandler @ 006c757c */
        uVar30 = FUN_006c7738(&local_580,*(undefined4 *)puVar34);
        puVar60 = local_598;
        puVar37 = local_5b0;
        if ((uVar30 & 1) != 0) break;
        if (puVar78 < local_5a0) {
          puVar79 = puVar78 + 2;
          *(undefined8 *)puVar78 = *puVar34;
          puVar56 = local_590;
          puVar78 = puVar79;
        }
        else {
          sVar77 = (long)puVar78 - (long)local_5b0;
          uVar30 = ((long)sVar77 >> 3) + 1;
          if (uVar30 >> 0x3d != 0) goto LAB_006c70f4;
          uVar54 = (long)local_5a0 - (long)local_5b0 >> 2;
          if (uVar54 <= uVar30) {
            uVar54 = uVar30;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_5a0 - (long)local_5b0)) {
            uVar54 = 0x1fffffffffffffff;
          }
          if (uVar54 >> 0x3d != 0) goto LAB_006c70a4;
                    /* try { // try from 006c396c to 006c396f has its CatchHandler @ 006c757c */
          lVar31 = FUN_00860984(uVar54 << 3);
          puVar1 = (undefined8 *)(lVar31 + sVar77);
          puVar60 = (uint *)(lVar31 + uVar54 * 8);
          puVar79 = (uint *)(puVar1 + -((long)sVar77 >> 3));
          puVar78 = (uint *)(puVar1 + 1);
          *puVar1 = *puVar34;
          memcpy(puVar79,puVar37,sVar77);
          puVar56 = local_590;
          local_5b0 = puVar79;
          puVar79 = puVar78;
          local_5a0 = puVar60;
          if (puVar37 != (uint *)0x0) {
            free(puVar37);
            puVar56 = local_590;
          }
        }
joined_r0x006c385c:
        local_5a8 = puVar79;
        local_590 = puVar56;
        puVar34 = puVar34 + 1;
        if (puVar34 == puVar5) goto LAB_006c39bc;
      }
      if (local_590 < local_588) {
        *(undefined8 *)local_590 = *puVar34;
        puVar56 = local_590 + 2;
        puVar79 = local_5a8;
        goto joined_r0x006c385c;
      }
      sVar77 = (long)local_590 - (long)local_598;
      uVar30 = ((long)sVar77 >> 3) + 1;
      if (uVar30 >> 0x3d != 0) {
        ppuVar45 = &local_598;
        goto LAB_006c7100;
      }
      uVar54 = (long)local_588 - (long)local_598 >> 2;
      if (uVar54 <= uVar30) {
        uVar54 = uVar30;
      }
      if (0x7ffffffffffffff7 < (ulong)((long)local_588 - (long)local_598)) {
        uVar54 = 0x1fffffffffffffff;
      }
      if (uVar54 >> 0x3d != 0) goto LAB_006c70a4;
      lVar31 = FUN_00860984(uVar54 << 3);
      puVar1 = (undefined8 *)(lVar31 + sVar77);
      puVar37 = (uint *)(lVar31 + uVar54 * 8);
      puVar42 = (uint *)(puVar1 + -((long)sVar77 >> 3));
      puVar56 = (uint *)(puVar1 + 1);
      *puVar1 = *puVar34;
      memcpy(puVar42,puVar60,sVar77);
      puVar79 = local_5a8;
      local_598 = puVar42;
      local_588 = puVar37;
      if (puVar60 == (uint *)0x0) goto joined_r0x006c385c;
      free(puVar60);
      puVar34 = puVar34 + 1;
      local_590 = puVar56;
    } while (puVar34 != puVar5);
LAB_006c39bc:
    bVar26 = local_598 == local_590;
  }
  uVar57 = 0;
  local_cc = 0;
  uVar11 = 0xc25665ba;
  uVar12 = 0xbbe22926;
  uVar13 = 0x4bee3988;
  uVar14 = 0x1238e50e;
  uVar15 = 0x93ad20e9;
  uVar16 = 0x7b03ee4a;
  uVar17 = 0x754a8186;
  uVar18 = 0xf4dac623;
  uVar64 = 0x79622d32;
  uVar62 = 0x6b206574;
  uVar66 = 5;
  uVar67 = 0x9af69eae;
  uVar68 = 0xbb73a64a;
  iVar29 = 10;
  uVar72 = 0x61707865;
  uVar52 = 0x3320646e;
  uVar51 = 0x79622d32;
  uVar49 = 0x6b206574;
  uVar28 = uVar17;
  uVar46 = uVar18;
  uVar27 = uVar12;
  uVar73 = uVar16;
  uVar69 = uVar11;
  uVar70 = uVar13;
  uVar48 = uVar14;
  uVar50 = uVar15;
  do {
    uVar57 = uVar57 ^ uVar72 + uVar27;
    uVar67 = uVar67 ^ uVar51 + uVar48;
    uVar68 = uVar68 ^ uVar52 + uVar70;
    uVar71 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar66 = uVar66 ^ uVar49 + uVar50;
    uVar7 = uVar67 >> 0x10 | uVar67 << 0x10;
    uVar8 = uVar68 >> 0x10 | uVar68 << 0x10;
    uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
    uVar69 = uVar71 + uVar69;
    iVar29 = iVar29 + -1;
    uVar28 = uVar7 + uVar28;
    uVar73 = uVar8 + uVar73;
    uVar57 = uVar69 ^ uVar27;
    uVar67 = uVar28 ^ uVar48;
    uVar46 = uVar66 + uVar46;
    uVar68 = uVar73 ^ uVar70;
    uVar9 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar57 = uVar46 ^ uVar50;
    uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
    uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
    uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar72 = uVar9 + uVar72 + uVar27;
    uVar52 = uVar68 + uVar52 + uVar70;
    uVar51 = uVar67 + uVar51 + uVar48;
    uVar49 = uVar57 + uVar49 + uVar50;
    uVar71 = uVar72 ^ uVar71;
    uVar8 = uVar52 ^ uVar8;
    uVar7 = uVar51 ^ uVar7;
    uVar48 = uVar71 >> 0x18 | uVar71 << 8;
    uVar66 = uVar49 ^ uVar66;
    uVar70 = uVar8 >> 0x18 | uVar8 << 8;
    uVar50 = uVar7 >> 0x18 | uVar7 << 8;
    uVar66 = uVar66 >> 0x18 | uVar66 << 8;
    uVar69 = uVar48 + uVar69;
    uVar73 = uVar70 + uVar73;
    uVar28 = uVar50 + uVar28;
    uVar9 = uVar69 ^ uVar9;
    uVar46 = uVar66 + uVar46;
    uVar68 = uVar73 ^ uVar68;
    uVar67 = uVar28 ^ uVar67;
    uVar57 = uVar46 ^ uVar57;
    uVar68 = uVar68 >> 0x19 | uVar68 << 7;
    uVar67 = uVar67 >> 0x19 | uVar67 << 7;
    uVar57 = uVar57 >> 0x19 | uVar57 << 7;
    uVar27 = uVar9 >> 0x19 | uVar9 << 7;
    uVar72 = uVar68 + uVar72;
    uVar52 = uVar67 + uVar52;
    uVar51 = uVar57 + uVar51;
    uVar49 = uVar49 + uVar27;
    uVar66 = uVar66 ^ uVar72;
    uVar48 = uVar52 ^ uVar48;
    uVar70 = uVar51 ^ uVar70;
    uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
    uVar50 = uVar49 ^ uVar50;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar28 = uVar66 + uVar28;
    uVar46 = uVar48 + uVar46;
    uVar69 = uVar70 + uVar69;
    uVar68 = uVar28 ^ uVar68;
    uVar67 = uVar46 ^ uVar67;
    uVar57 = uVar69 ^ uVar57;
    uVar73 = uVar50 + uVar73;
    uVar71 = uVar68 >> 0x14 | uVar68 << 0xc;
    uVar8 = uVar67 >> 0x14 | uVar67 << 0xc;
    uVar27 = uVar73 ^ uVar27;
    uVar7 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
    uVar72 = uVar71 + uVar72;
    uVar52 = uVar8 + uVar52;
    uVar51 = uVar7 + uVar51;
    uVar49 = uVar27 + uVar49;
    uVar66 = uVar72 ^ uVar66;
    uVar48 = uVar52 ^ uVar48;
    uVar70 = uVar51 ^ uVar70;
    uVar66 = uVar66 >> 0x18 | uVar66 << 8;
    uVar50 = uVar49 ^ uVar50;
    uVar57 = uVar48 >> 0x18 | uVar48 << 8;
    uVar68 = uVar70 >> 0x18 | uVar70 << 8;
    uVar67 = uVar50 >> 0x18 | uVar50 << 8;
    uVar28 = uVar66 + uVar28;
    uVar46 = uVar57 + uVar46;
    uVar69 = uVar68 + uVar69;
    uVar71 = uVar28 ^ uVar71;
    uVar8 = uVar46 ^ uVar8;
    uVar73 = uVar67 + uVar73;
    uVar7 = uVar69 ^ uVar7;
    uVar48 = uVar8 >> 0x19 | uVar8 << 7;
    uVar27 = uVar73 ^ uVar27;
    uVar70 = uVar71 >> 0x19 | uVar71 << 7;
    uVar50 = uVar7 >> 0x19 | uVar7 << 7;
    uVar27 = uVar27 >> 0x19 | uVar27 << 7;
  } while (iVar29 != 0);
  iVar29 = uVar72 + 0x61707865;
  auVar80[4] = (char)iVar29;
  auVar80._0_4_ = iVar29;
  auVar80[5] = (char)((uint)iVar29 >> 8);
  auVar80[6] = (char)((uint)iVar29 >> 0x10);
  auVar80[7] = (char)((uint)iVar29 >> 0x18);
  auVar80._8_4_ = iVar29;
  auVar80._12_4_ = iVar29;
  auVar80 = NEON_ushl(auVar80,ZEXT816(0xffffffe8fffffff0),4);
  uVar51 = 0;
  uVar67 = 6;
  uVar57 = 0xf92b0c78;
  uVar49 = 0x131bf8e2;
  iVar53 = 10;
  uVar72 = 0x61707865;
  uVar52 = 0x3320646e;
  local_d0 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29)) ^ 0x7a84144c;
  uVar70 = uVar12;
  uVar69 = uVar11;
  uVar68 = uVar13;
  uVar73 = uVar16;
  uVar66 = uVar14;
  uVar28 = uVar17;
  uVar48 = uVar15;
  uVar46 = uVar18;
  do {
    uVar51 = uVar51 ^ uVar72 + uVar70;
    uVar49 = uVar49 ^ uVar52 + uVar68;
    uVar57 = uVar57 ^ uVar64 + uVar66;
    uVar50 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar67 = uVar67 ^ uVar62 + uVar48;
    uVar27 = uVar49 >> 0x10 | uVar49 << 0x10;
    uVar71 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
    uVar69 = uVar50 + uVar69;
    iVar53 = iVar53 + -1;
    uVar73 = uVar27 + uVar73;
    uVar28 = uVar71 + uVar28;
    uVar51 = uVar69 ^ uVar70;
    uVar49 = uVar73 ^ uVar68;
    uVar46 = uVar67 + uVar46;
    uVar57 = uVar28 ^ uVar66;
    uVar8 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar51 = uVar46 ^ uVar48;
    uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar51 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar72 = uVar8 + uVar72 + uVar70;
    uVar52 = uVar49 + uVar52 + uVar68;
    uVar64 = uVar57 + uVar64 + uVar66;
    uVar62 = uVar51 + uVar62 + uVar48;
    uVar50 = uVar72 ^ uVar50;
    uVar27 = uVar52 ^ uVar27;
    uVar71 = uVar64 ^ uVar71;
    uVar68 = uVar50 >> 0x18 | uVar50 << 8;
    uVar67 = uVar62 ^ uVar67;
    uVar66 = uVar27 >> 0x18 | uVar27 << 8;
    uVar48 = uVar71 >> 0x18 | uVar71 << 8;
    uVar67 = uVar67 >> 0x18 | uVar67 << 8;
    uVar69 = uVar68 + uVar69;
    uVar73 = uVar66 + uVar73;
    uVar28 = uVar48 + uVar28;
    uVar8 = uVar69 ^ uVar8;
    uVar49 = uVar73 ^ uVar49;
    uVar46 = uVar67 + uVar46;
    uVar57 = uVar28 ^ uVar57;
    uVar49 = uVar49 >> 0x19 | uVar49 << 7;
    uVar51 = uVar46 ^ uVar51;
    uVar57 = uVar57 >> 0x19 | uVar57 << 7;
    uVar70 = uVar8 >> 0x19 | uVar8 << 7;
    uVar51 = uVar51 >> 0x19 | uVar51 << 7;
    uVar72 = uVar49 + uVar72;
    uVar52 = uVar57 + uVar52;
    uVar64 = uVar51 + uVar64;
    uVar62 = uVar62 + uVar70;
    uVar67 = uVar67 ^ uVar72;
    uVar68 = uVar52 ^ uVar68;
    uVar66 = uVar64 ^ uVar66;
    uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
    uVar48 = uVar62 ^ uVar48;
    uVar68 = uVar68 >> 0x10 | uVar68 << 0x10;
    uVar66 = uVar66 >> 0x10 | uVar66 << 0x10;
    uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar28 = uVar67 + uVar28;
    uVar46 = uVar68 + uVar46;
    uVar69 = uVar66 + uVar69;
    uVar49 = uVar28 ^ uVar49;
    uVar73 = uVar48 + uVar73;
    uVar57 = uVar46 ^ uVar57;
    uVar51 = uVar69 ^ uVar51;
    uVar70 = uVar73 ^ uVar70;
    uVar50 = uVar49 >> 0x14 | uVar49 << 0xc;
    uVar27 = uVar57 >> 0x14 | uVar57 << 0xc;
    uVar71 = uVar51 >> 0x14 | uVar51 << 0xc;
    uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
    uVar72 = uVar50 + uVar72;
    uVar52 = uVar27 + uVar52;
    uVar64 = uVar71 + uVar64;
    uVar62 = uVar70 + uVar62;
    uVar67 = uVar72 ^ uVar67;
    uVar68 = uVar52 ^ uVar68;
    uVar66 = uVar64 ^ uVar66;
    uVar48 = uVar62 ^ uVar48;
    uVar67 = uVar67 >> 0x18 | uVar67 << 8;
    uVar51 = uVar68 >> 0x18 | uVar68 << 8;
    uVar49 = uVar66 >> 0x18 | uVar66 << 8;
    uVar57 = uVar48 >> 0x18 | uVar48 << 8;
    uVar28 = uVar67 + uVar28;
    uVar46 = uVar51 + uVar46;
    uVar69 = uVar49 + uVar69;
    uVar73 = uVar57 + uVar73;
    uVar50 = uVar28 ^ uVar50;
    uVar27 = uVar46 ^ uVar27;
    uVar71 = uVar69 ^ uVar71;
    uVar70 = uVar73 ^ uVar70;
    uVar68 = uVar50 >> 0x19 | uVar50 << 7;
    uVar66 = uVar27 >> 0x19 | uVar27 << 7;
    uVar48 = uVar71 >> 0x19 | uVar71 << 7;
    uVar70 = uVar70 >> 0x19 | uVar70 << 7;
  } while (iVar53 != 0);
  iVar29 = uVar72 + 0x61707865;
  auVar21[4] = (char)iVar29;
  auVar21._0_4_ = iVar29;
  auVar21[5] = (char)((uint)iVar29 >> 8);
  auVar21[6] = (char)((uint)iVar29 >> 0x10);
  auVar21[7] = (char)((uint)iVar29 >> 0x18);
  auVar21._8_4_ = iVar29;
  auVar21._12_4_ = iVar29;
  auVar80 = NEON_ushl(auVar21,ZEXT816(0xffffffe8fffffff0),4);
  local_dc = (ushort)(byte)((char)uVar52 + 0x6eU ^ 0x25);
  local_e0 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29)) ^ 0x95ba66a2;
  if (!bVar26) {
    if (local_590 != local_598) {
      uVar30 = 0;
      puVar78 = (uint *)((ulong)&local_760 | 1);
      do {
        puVar37 = local_598;
        uVar64 = 0;
        uVar67 = 4;
        uVar57 = 0x258b347b;
        uVar62 = 0x8c4756b9;
        iVar29 = 10;
        uVar52 = 0x61707865;
        uVar72 = 0x3320646e;
        uVar51 = 0x79622d32;
        uVar49 = 0x6b206574;
        uVar70 = uVar12;
        uVar69 = uVar11;
        uVar66 = uVar13;
        uVar73 = uVar16;
        uVar68 = uVar14;
        uVar28 = uVar17;
        uVar48 = uVar15;
        uVar46 = uVar18;
        do {
          uVar64 = uVar64 ^ uVar52 + uVar70;
          uVar62 = uVar62 ^ uVar72 + uVar66;
          uVar57 = uVar57 ^ uVar51 + uVar68;
          uVar50 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar67 = uVar67 ^ uVar49 + uVar48;
          uVar27 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar71 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar69 = uVar50 + uVar69;
          iVar29 = iVar29 + -1;
          uVar73 = uVar27 + uVar73;
          uVar28 = uVar71 + uVar28;
          uVar64 = uVar69 ^ uVar70;
          uVar46 = uVar67 + uVar46;
          uVar62 = uVar73 ^ uVar66;
          uVar57 = uVar28 ^ uVar68;
          uVar8 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar64 = uVar46 ^ uVar48;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar52 = uVar8 + uVar52 + uVar70;
          uVar72 = uVar62 + uVar72 + uVar66;
          uVar51 = uVar57 + uVar51 + uVar68;
          uVar49 = uVar64 + uVar49 + uVar48;
          uVar50 = uVar52 ^ uVar50;
          uVar27 = uVar72 ^ uVar27;
          uVar71 = uVar51 ^ uVar71;
          uVar67 = uVar49 ^ uVar67;
          uVar68 = uVar50 >> 0x18 | uVar50 << 8;
          uVar66 = uVar27 >> 0x18 | uVar27 << 8;
          uVar48 = uVar71 >> 0x18 | uVar71 << 8;
          uVar67 = uVar67 >> 0x18 | uVar67 << 8;
          uVar69 = uVar68 + uVar69;
          uVar73 = uVar66 + uVar73;
          uVar28 = uVar48 + uVar28;
          uVar46 = uVar67 + uVar46;
          uVar8 = uVar69 ^ uVar8;
          uVar62 = uVar73 ^ uVar62;
          uVar57 = uVar28 ^ uVar57;
          uVar64 = uVar46 ^ uVar64;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar57 = uVar57 >> 0x19 | uVar57 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar70 = uVar8 >> 0x19 | uVar8 << 7;
          uVar52 = uVar62 + uVar52;
          uVar72 = uVar57 + uVar72;
          uVar51 = uVar64 + uVar51;
          uVar49 = uVar49 + uVar70;
          uVar67 = uVar67 ^ uVar52;
          uVar68 = uVar72 ^ uVar68;
          uVar66 = uVar51 ^ uVar66;
          uVar50 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar48 = uVar49 ^ uVar48;
          uVar67 = uVar68 >> 0x10 | uVar68 << 0x10;
          uVar68 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar66 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar28 = uVar50 + uVar28;
          uVar46 = uVar67 + uVar46;
          uVar69 = uVar68 + uVar69;
          uVar62 = uVar28 ^ uVar62;
          uVar57 = uVar46 ^ uVar57;
          uVar64 = uVar69 ^ uVar64;
          uVar73 = uVar66 + uVar73;
          uVar48 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar70 = uVar73 ^ uVar70;
          uVar27 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar71 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar72 = uVar48 + uVar72;
          uVar52 = uVar27 + uVar52;
          uVar51 = uVar71 + uVar51;
          uVar67 = uVar72 ^ uVar67;
          uVar49 = uVar70 + uVar49;
          uVar50 = uVar52 ^ uVar50;
          uVar68 = uVar51 ^ uVar68;
          uVar66 = uVar49 ^ uVar66;
          uVar64 = uVar67 >> 0x18 | uVar67 << 8;
          uVar67 = uVar50 >> 0x18 | uVar50 << 8;
          uVar62 = uVar68 >> 0x18 | uVar68 << 8;
          uVar57 = uVar66 >> 0x18 | uVar66 << 8;
          uVar46 = uVar64 + uVar46;
          uVar28 = uVar67 + uVar28;
          uVar69 = uVar62 + uVar69;
          uVar48 = uVar46 ^ uVar48;
          uVar73 = uVar57 + uVar73;
          uVar27 = uVar28 ^ uVar27;
          uVar71 = uVar69 ^ uVar71;
          uVar68 = uVar48 >> 0x19 | uVar48 << 7;
          uVar70 = uVar73 ^ uVar70;
          uVar66 = uVar27 >> 0x19 | uVar27 << 7;
          uVar48 = uVar71 >> 0x19 | uVar71 << 7;
          uVar70 = uVar70 >> 0x19 | uVar70 << 7;
        } while (iVar29 != 0);
        iVar29 = uVar52 + 0x61707865;
        iVar53 = uVar72 + 0x3320646e;
        auVar22[4] = (char)iVar29;
        auVar22._0_4_ = iVar29;
        auVar22[5] = (char)((uint)iVar29 >> 8);
        auVar22[6] = (char)((uint)iVar29 >> 0x10);
        auVar22[7] = (char)((uint)iVar29 >> 0x18);
        auVar22._8_4_ = iVar29;
        auVar22._12_4_ = iVar29;
        auVar80 = NEON_ushl(auVar22,ZEXT816(0xffffffe8fffffff0),4);
        local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar53 >> 8) ^ 0x8f) << 0x28;
        local_90 = CONCAT26(0x5c,(int6)local_90);
        local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar53) ^ 0x8d) << 0x20;
        pcVar59 = "if ";
        if (uVar30 != 0) {
          pcVar59 = (char *)&local_90;
        }
        local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar53 >> 0x10),(int6)local_90) >>
                                         0x20),
                                   CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29))) ^
                   0x5c000060cac5c7;
        puVar32 = (undefined1 *)strlen(pcVar59);
        if ((undefined1 *)0xfffffffffffffff7 < puVar32) goto LAB_006c70bc;
        if (&DAT_00000016 < puVar32) {
          uVar54 = 0x19;
          if (((ulong)puVar32 | 7) != 0x17) {
            uVar54 = ((ulong)puVar32 | 7) + 1;
          }
                    /* try { // try from 006c4bbc to 006c4bc3 has its CatchHandler @ 006c7400 */
          pvVar58 = (void *)FUN_00860984(uVar54);
          local_5c8 = uVar54 | 1;
          local_5c0 = puVar32;
          local_5b8 = pvVar58;
LAB_006c4bd8:
          memcpy(pvVar58,pcVar59,(size_t)puVar32);
        }
        else {
          local_5c8 = CONCAT71(local_5c8._1_7_,(char)((int)puVar32 << 1));
          pvVar58 = (void *)((ulong)&local_5c8 | 1);
          if (puVar32 != (undefined1 *)0x0) goto LAB_006c4bd8;
        }
        *(undefined1 *)((long)pvVar58 + (long)puVar32) = 0;
        uVar54 = (ulong)(*param_5 >> 1);
        pbVar3 = param_5 + 1;
        if ((*param_5 & 1) != 0) {
          uVar54 = *(ulong *)(param_5 + 8);
          pbVar3 = *(byte **)(param_5 + 0x10);
        }
                    /* try { // try from 006c4c0c to 006c4c13 has its CatchHandler @ 006c7478 */
        puVar33 = (ulong *)FUN_0081c200(&local_5c8,pbVar3,uVar54);
        local_b0 = (void *)puVar33[2];
        local_c0[1] = puVar33[1];
        local_c0[0] = *puVar33;
        puVar33[1] = 0;
        puVar33[2] = 0;
        *puVar33 = 0;
        sVar77 = strlen((char *)&local_d0);
                    /* try { // try from 006c4c38 to 006c4c43 has its CatchHandler @ 006c7480 */
        puVar34 = (undefined8 *)FUN_0081c200(local_c0,&local_d0,sVar77);
        local_660 = (uint *)puVar34[2];
        puStack_668 = (uint *)puVar34[1];
        local_670 = (uint *)*puVar34;
        puVar37 = puVar37 + uVar30 * 2;
        puVar34[1] = 0;
        puVar34[2] = 0;
        *puVar34 = 0;
                    /* try { // try from 006c4c68 to 006c4c6f has its CatchHandler @ 006c7490 */
        FUN_0081cfb0(&local_5e0,puVar37[1]);
        puVar60 = (uint *)(local_5e0 >> 1 & 0x7f);
        pcVar59 = (char *)((ulong)&local_5e0 | 1);
        if ((local_5e0 & 1) != 0) {
          puVar60 = local_5d8;
          pcVar59 = local_5d0;
        }
                    /* try { // try from 006c4c8c to 006c4c93 has its CatchHandler @ 006c74c8 */
        puVar34 = (undefined8 *)FUN_0081c200(&local_670,pcVar59,puVar60);
        local_750 = (uint *)puVar34[2];
        puStack_758 = (uint *)puVar34[1];
        local_760 = (uint *)*puVar34;
        puVar34[1] = 0;
        puVar34[2] = 0;
        *puVar34 = 0;
        sVar77 = strlen((char *)&local_e0);
                    /* try { // try from 006c4cb8 to 006c4cc3 has its CatchHandler @ 006c74a0 */
        puVar33 = (ulong *)FUN_0081c200(&local_760,&local_e0,sVar77);
        local_270 = (uint *)puVar33[2];
        puStack_278 = (uint *)puVar33[1];
        local_280 = (uint *)*puVar33;
        puVar33[1] = 0;
        puVar33[2] = 0;
        *puVar33 = 0;
                    /* try { // try from 006c4cdc to 006c4ce7 has its CatchHandler @ 006c7508 */
        FUN_005dafcc(param_8,&local_280);
        if (((ulong)local_280 & 1) == 0) {
          if (((ulong)local_760 & 1) == 0) goto LAB_006c4cf8;
LAB_006c4d90:
          free(local_750);
          if ((local_5e0 & 1) != 0) goto LAB_006c4da8;
LAB_006c4d00:
          if (((ulong)local_670 & 1) == 0) goto LAB_006c4d08;
LAB_006c4dc0:
          free(local_660);
          if ((local_c0[0] & 1) != 0) goto LAB_006c4dd8;
LAB_006c4d10:
          if ((local_5c8 & 1) == 0) goto LAB_006c4d18;
LAB_006c4df0:
          free(local_5b8);
          lVar31 = *(long *)(param_8 + 0x30);
          uVar81 = *(undefined8 *)(param_8 + 0x18);
          auVar80 = *(undefined1 (*) [16])(param_8 + 0x28);
        }
        else {
          free(local_270);
          if (((ulong)local_760 & 1) != 0) goto LAB_006c4d90;
LAB_006c4cf8:
          if ((local_5e0 & 1) == 0) goto LAB_006c4d00;
LAB_006c4da8:
          free(local_5d0);
          if (((ulong)local_670 & 1) != 0) goto LAB_006c4dc0;
LAB_006c4d08:
          if ((local_c0[0] & 1) == 0) goto LAB_006c4d10;
LAB_006c4dd8:
          free(local_b0);
          if ((local_5c8 & 1) != 0) goto LAB_006c4df0;
LAB_006c4d18:
          lVar31 = *(long *)(param_8 + 0x30);
          uVar81 = *(undefined8 *)(param_8 + 0x18);
          auVar80 = *(undefined1 (*) [16])(param_8 + 0x28);
        }
        if (lVar31 != 0) {
          FUN_0085c940(1,lVar31 + 8);
        }
        puVar60 = local_568;
        iVar29 = (int)((ulong)uVar81 >> 0x20) + 1;
        puStack_278 = (uint *)0x0;
        local_280 = (uint *)0x0;
        local_270 = (uint *)0x0;
        uVar28 = param_9[2];
        local_268 = CONCAT17((char)((uint)iVar29 >> 0x18),
                             CONCAT16((char)((uint)iVar29 >> 0x10),
                                      CONCAT15((char)((uint)iVar29 >> 8),
                                               CONCAT14((char)iVar29,(int)uVar81))));
        local_260 = 0;
        plStack_250 = auVar80._8_8_;
        local_258 = auVar80._0_8_;
        if (*puVar37 == uVar28) goto LAB_006c4d70;
        if (*puVar37 <= uVar28) goto LAB_006c4ea0;
                    /* try { // try from 006c4e20 to 006c53ef has its CatchHandler @ 006c7568 */
        piVar35 = (int *)FUN_006c86f4(local_568);
        piVar36 = (int *)FUN_006c86f4(puVar60,uVar28);
        bVar26 = false;
        if ((piVar35 != (int *)0x0) && (piVar36 != (int *)0x0)) {
          if (*piVar35 == *piVar36) {
LAB_006c4d70:
            bVar26 = true;
          }
          else {
            if ((piVar35[2] == 0x16) && (piVar36[2] == 0x16)) {
              uVar28 = (uint)piVar35[3] >> 0x10 & 0xff;
              if (uVar28 == ((uint)piVar36[3] >> 0x10 & 0xff)) {
                if (uVar28 != 1) {
                  bVar26 = ((uint)piVar35[3] >> 8 & 0xff) == ((uint)piVar36[3] >> 8 & 0xff);
                  goto LAB_006c4ea4;
                }
                goto LAB_006c4d70;
              }
            }
LAB_006c4ea0:
            bVar26 = false;
          }
        }
LAB_006c4ea4:
        uVar64 = 0;
        uVar67 = 7;
        uVar57 = 0x2be591a3;
        uVar62 = 0x787d7d09;
        iVar29 = 10;
        uVar52 = 0x61707865;
        uVar72 = 0x3320646e;
        uVar51 = 0x79622d32;
        uVar49 = 0x6b206574;
        uVar70 = uVar12;
        uVar69 = uVar11;
        uVar66 = uVar13;
        uVar28 = uVar17;
        uVar73 = uVar16;
        uVar68 = uVar14;
        uVar48 = uVar15;
        uVar46 = uVar18;
        do {
          uVar64 = uVar64 ^ uVar52 + uVar70;
          uVar62 = uVar62 ^ uVar72 + uVar66;
          uVar57 = uVar57 ^ uVar51 + uVar68;
          uVar50 = uVar64 >> 0x10 | uVar64 << 0x10;
          uVar67 = uVar67 ^ uVar49 + uVar48;
          uVar27 = uVar62 >> 0x10 | uVar62 << 0x10;
          uVar71 = uVar57 >> 0x10 | uVar57 << 0x10;
          uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar69 = uVar50 + uVar69;
          iVar29 = iVar29 + -1;
          uVar73 = uVar27 + uVar73;
          uVar28 = uVar71 + uVar28;
          uVar64 = uVar69 ^ uVar70;
          uVar46 = uVar67 + uVar46;
          uVar62 = uVar73 ^ uVar66;
          uVar57 = uVar28 ^ uVar68;
          uVar8 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar64 = uVar46 ^ uVar48;
          uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar52 = uVar8 + uVar52 + uVar70;
          uVar72 = uVar62 + uVar72 + uVar66;
          uVar51 = uVar57 + uVar51 + uVar68;
          uVar49 = uVar64 + uVar49 + uVar48;
          uVar50 = uVar52 ^ uVar50;
          uVar27 = uVar72 ^ uVar27;
          uVar71 = uVar51 ^ uVar71;
          uVar67 = uVar49 ^ uVar67;
          uVar68 = uVar50 >> 0x18 | uVar50 << 8;
          uVar66 = uVar27 >> 0x18 | uVar27 << 8;
          uVar48 = uVar71 >> 0x18 | uVar71 << 8;
          uVar67 = uVar67 >> 0x18 | uVar67 << 8;
          uVar69 = uVar68 + uVar69;
          uVar73 = uVar66 + uVar73;
          uVar28 = uVar48 + uVar28;
          uVar46 = uVar67 + uVar46;
          uVar8 = uVar69 ^ uVar8;
          uVar62 = uVar73 ^ uVar62;
          uVar57 = uVar28 ^ uVar57;
          uVar64 = uVar46 ^ uVar64;
          uVar62 = uVar62 >> 0x19 | uVar62 << 7;
          uVar57 = uVar57 >> 0x19 | uVar57 << 7;
          uVar64 = uVar64 >> 0x19 | uVar64 << 7;
          uVar70 = uVar8 >> 0x19 | uVar8 << 7;
          uVar52 = uVar62 + uVar52;
          uVar72 = uVar57 + uVar72;
          uVar51 = uVar64 + uVar51;
          uVar49 = uVar49 + uVar70;
          uVar67 = uVar67 ^ uVar52;
          uVar68 = uVar72 ^ uVar68;
          uVar66 = uVar51 ^ uVar66;
          uVar50 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar48 = uVar49 ^ uVar48;
          uVar67 = uVar68 >> 0x10 | uVar68 << 0x10;
          uVar68 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar66 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar28 = uVar50 + uVar28;
          uVar46 = uVar67 + uVar46;
          uVar69 = uVar68 + uVar69;
          uVar62 = uVar28 ^ uVar62;
          uVar57 = uVar46 ^ uVar57;
          uVar64 = uVar69 ^ uVar64;
          uVar73 = uVar66 + uVar73;
          uVar48 = uVar57 >> 0x14 | uVar57 << 0xc;
          uVar70 = uVar73 ^ uVar70;
          uVar27 = uVar62 >> 0x14 | uVar62 << 0xc;
          uVar71 = uVar64 >> 0x14 | uVar64 << 0xc;
          uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
          uVar72 = uVar48 + uVar72;
          uVar52 = uVar27 + uVar52;
          uVar51 = uVar71 + uVar51;
          uVar67 = uVar72 ^ uVar67;
          uVar49 = uVar70 + uVar49;
          uVar50 = uVar52 ^ uVar50;
          uVar68 = uVar51 ^ uVar68;
          uVar66 = uVar49 ^ uVar66;
          uVar64 = uVar67 >> 0x18 | uVar67 << 8;
          uVar67 = uVar50 >> 0x18 | uVar50 << 8;
          uVar62 = uVar68 >> 0x18 | uVar68 << 8;
          uVar57 = uVar66 >> 0x18 | uVar66 << 8;
          uVar46 = uVar64 + uVar46;
          uVar28 = uVar67 + uVar28;
          uVar69 = uVar62 + uVar69;
          uVar48 = uVar46 ^ uVar48;
          uVar73 = uVar57 + uVar73;
          uVar27 = uVar28 ^ uVar27;
          uVar71 = uVar69 ^ uVar71;
          uVar68 = uVar48 >> 0x19 | uVar48 << 7;
          uVar70 = uVar73 ^ uVar70;
          uVar66 = uVar27 >> 0x19 | uVar27 << 7;
          uVar48 = uVar71 >> 0x19 | uVar71 << 7;
          uVar70 = uVar70 >> 0x19 | uVar70 << 7;
        } while (iVar29 != 0);
        iVar29 = uVar52 + 0x61707865;
        auVar23[4] = (char)iVar29;
        auVar23._0_4_ = iVar29;
        auVar23[5] = (char)((uint)iVar29 >> 8);
        auVar23[6] = (char)((uint)iVar29 >> 0x10);
        auVar23[7] = (char)((uint)iVar29 >> 0x18);
        auVar23._8_4_ = iVar29;
        auVar23._12_4_ = iVar29;
        auVar80 = NEON_ushl(auVar23,ZEXT816(0xffffffe8fffffff0),4);
        local_ec = (ushort)(byte)((char)uVar72 + 0x6eU ^ 0xf5);
        local_f0 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29)) ^ 0x1638a9fb;
        if (bVar26) {
          puVar37 = (uint *)strlen((char *)&local_f0);
          if ((uint *)0xfffffffffffffff7 < puVar37) goto LAB_006c7118;
          if (&DAT_00000016 < puVar37) {
            uVar54 = 0x19;
            if (((ulong)puVar37 | 7) != 0x17) {
              uVar54 = ((ulong)puVar37 | 7) + 1;
            }
                    /* try { // try from 006c5440 to 006c5447 has its CatchHandler @ 006c73ac */
            puVar60 = (uint *)FUN_00860984(uVar54);
            local_760 = (uint *)(uVar54 | 1);
            puStack_758 = puVar37;
            local_750 = puVar60;
LAB_006c545c:
            memcpy(puVar60,&local_f0,(size_t)puVar37);
          }
          else {
            local_760 = (uint *)CONCAT71(local_760._1_7_,(char)((int)puVar37 << 1));
            puVar60 = puVar78;
            if (puVar37 != (uint *)0x0) goto LAB_006c545c;
          }
          *(byte *)((long)puVar60 + (long)puVar37) = 0;
                    /* try { // try from 006c5470 to 006c547b has its CatchHandler @ 006c7408 */
          FUN_005dafcc(&local_280,&local_760);
LAB_006c56b0:
          if (((ulong)local_760 & 1) != 0) {
            free(local_750);
          }
        }
        else {
          uVar28 = *puVar37;
          uVar46 = param_9[1];
          if (uVar28 == uVar46) {
LAB_006c512c:
            uVar64 = 0;
            uVar67 = 8;
            uVar62 = 0x7b07f1dc;
            uVar57 = 0x52da2d0c;
            iVar29 = 10;
            uVar52 = 0x61707865;
            uVar72 = 0x3320646e;
            uVar51 = 0x79622d32;
            uVar49 = 0x6b206574;
            local_98 = 0;
            uVar70 = uVar12;
            uVar66 = uVar13;
            uVar69 = uVar11;
            uVar73 = uVar16;
            uVar68 = uVar14;
            uVar28 = uVar17;
            uVar48 = uVar15;
            uVar46 = uVar18;
            do {
              uVar64 = uVar64 ^ uVar52 + uVar70;
              uVar62 = uVar62 ^ uVar51 + uVar68;
              uVar57 = uVar57 ^ uVar72 + uVar66;
              uVar71 = uVar64 >> 0x10 | uVar64 << 0x10;
              uVar67 = uVar67 ^ uVar49 + uVar48;
              uVar27 = uVar62 >> 0x10 | uVar62 << 0x10;
              uVar50 = uVar57 >> 0x10 | uVar57 << 0x10;
              uVar67 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar69 = uVar71 + uVar69;
              iVar29 = iVar29 + -1;
              uVar28 = uVar27 + uVar28;
              uVar73 = uVar50 + uVar73;
              uVar64 = uVar69 ^ uVar70;
              uVar62 = uVar28 ^ uVar68;
              uVar46 = uVar67 + uVar46;
              uVar57 = uVar73 ^ uVar66;
              uVar8 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar64 = uVar46 ^ uVar48;
              uVar57 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar62 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar64 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar72 = uVar57 + uVar72 + uVar66;
              uVar52 = uVar8 + uVar52 + uVar70;
              uVar51 = uVar62 + uVar51 + uVar68;
              uVar49 = uVar64 + uVar49 + uVar48;
              uVar50 = uVar72 ^ uVar50;
              uVar27 = uVar51 ^ uVar27;
              uVar67 = uVar49 ^ uVar67;
              uVar71 = uVar52 ^ uVar71;
              uVar66 = uVar50 >> 0x18 | uVar50 << 8;
              uVar48 = uVar27 >> 0x18 | uVar27 << 8;
              uVar67 = uVar67 >> 0x18 | uVar67 << 8;
              uVar68 = uVar71 >> 0x18 | uVar71 << 8;
              uVar73 = uVar66 + uVar73;
              uVar28 = uVar48 + uVar28;
              uVar46 = uVar67 + uVar46;
              uVar69 = uVar68 + uVar69;
              uVar57 = uVar73 ^ uVar57;
              uVar62 = uVar28 ^ uVar62;
              uVar64 = uVar46 ^ uVar64;
              uVar8 = uVar69 ^ uVar8;
              uVar57 = uVar57 >> 0x19 | uVar57 << 7;
              uVar62 = uVar62 >> 0x19 | uVar62 << 7;
              uVar64 = uVar64 >> 0x19 | uVar64 << 7;
              uVar70 = uVar8 >> 0x19 | uVar8 << 7;
              uVar52 = uVar57 + uVar52;
              uVar72 = uVar62 + uVar72;
              uVar51 = uVar64 + uVar51;
              uVar49 = uVar49 + uVar70;
              uVar67 = uVar67 ^ uVar52;
              uVar68 = uVar72 ^ uVar68;
              uVar66 = uVar51 ^ uVar66;
              uVar50 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar48 = uVar49 ^ uVar48;
              uVar67 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar68 = uVar66 >> 0x10 | uVar66 << 0x10;
              uVar66 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar28 = uVar50 + uVar28;
              uVar46 = uVar67 + uVar46;
              uVar69 = uVar68 + uVar69;
              uVar57 = uVar28 ^ uVar57;
              uVar62 = uVar46 ^ uVar62;
              uVar64 = uVar69 ^ uVar64;
              uVar73 = uVar66 + uVar73;
              uVar48 = uVar62 >> 0x14 | uVar62 << 0xc;
              uVar70 = uVar73 ^ uVar70;
              uVar27 = uVar57 >> 0x14 | uVar57 << 0xc;
              uVar71 = uVar64 >> 0x14 | uVar64 << 0xc;
              uVar70 = uVar70 >> 0x14 | uVar70 << 0xc;
              uVar72 = uVar48 + uVar72;
              uVar52 = uVar27 + uVar52;
              uVar51 = uVar71 + uVar51;
              uVar67 = uVar72 ^ uVar67;
              uVar49 = uVar70 + uVar49;
              uVar50 = uVar52 ^ uVar50;
              uVar68 = uVar51 ^ uVar68;
              uVar66 = uVar49 ^ uVar66;
              uVar64 = uVar67 >> 0x18 | uVar67 << 8;
              uVar67 = uVar50 >> 0x18 | uVar50 << 8;
              uVar57 = uVar68 >> 0x18 | uVar68 << 8;
              uVar62 = uVar66 >> 0x18 | uVar66 << 8;
              uVar46 = uVar64 + uVar46;
              uVar28 = uVar67 + uVar28;
              uVar69 = uVar57 + uVar69;
              uVar48 = uVar46 ^ uVar48;
              uVar73 = uVar62 + uVar73;
              uVar27 = uVar28 ^ uVar27;
              uVar71 = uVar69 ^ uVar71;
              uVar68 = uVar48 >> 0x19 | uVar48 << 7;
              uVar70 = uVar73 ^ uVar70;
              uVar66 = uVar27 >> 0x19 | uVar27 << 7;
              uVar48 = uVar71 >> 0x19 | uVar71 << 7;
              uVar70 = uVar70 >> 0x19 | uVar70 << 7;
            } while (iVar29 != 0);
            iVar29 = uVar72 + 0x3320646e;
            local_a0 = CONCAT17((char)((uint)iVar29 >> 0x18),
                                CONCAT16((char)((uint)iVar29 >> 0x10),
                                         CONCAT15((char)((uint)iVar29 >> 8),
                                                  CONCAT14((char)iVar29,uVar52 + 0x61707865)))) ^
                       0x5595a3d68f6c63ae;
            puVar37 = (uint *)strlen((char *)&local_a0);
            if (puVar37 < (uint *)0xfffffffffffffff8) {
              if (&DAT_00000016 < puVar37) {
                uVar54 = 0x19;
                if (((ulong)puVar37 | 7) != 0x17) {
                  uVar54 = ((ulong)puVar37 | 7) + 1;
                }
                    /* try { // try from 006c5490 to 006c5497 has its CatchHandler @ 006c73a0 */
                puVar60 = (uint *)FUN_00860984(uVar54);
                local_760 = (uint *)(uVar54 | 1);
                puStack_758 = puVar37;
                local_750 = puVar60;
LAB_006c54ac:
                memcpy(puVar60,&local_a0,(size_t)puVar37);
              }
              else {
                local_760 = (uint *)CONCAT71(local_760._1_7_,(char)((int)puVar37 << 1));
                puVar60 = puVar78;
                if (puVar37 != (uint *)0x0) goto LAB_006c54ac;
              }
              *(byte *)((long)puVar60 + (long)puVar37) = 0;
                    /* try { // try from 006c54c0 to 006c54cb has its CatchHandler @ 006c73b8 */
              FUN_005dafcc(&local_280,&local_760);
              goto LAB_006c56b0;
            }
            goto LAB_006c7150;
          }
          if ((((uVar28 == *param_9) &&
               ((ulong)uVar46 <
                (ulong)(*(long *)(local_560[0] + 0x2c) - *(long *)(local_560[0] + 0x2a) >> 2))) &&
              (uVar46 = *(uint *)(*(long *)(local_560[0] + 0x2a) + (ulong)uVar46 * 4),
              uVar46 != 0xffffffff)) && (*(long *)(local_560[0] + 0x24) != 0)) {
            puVar38 = (undefined4 *)(*(long *)(local_560[0] + 0x24) + (ulong)uVar46 * 0x18);
            if ((puVar38[2] - 0x17 < 0x2d) &&
               ((1L << ((ulong)(puVar38[2] - 0x17) & 0x3f) & 0x100000000003U) != 0)) {
              uVar28 = FUN_005780d4(puVar38[3],*puVar38);
              if (uVar28 == *param_9) goto LAB_006c512c;
              uVar28 = *puVar37;
            }
          }
          for (puVar37 = *(uint **)(param_9 + 10); puVar37 != *(uint **)(param_9 + 0xc);
              puVar37 = puVar37 + 2) {
            if (*puVar37 == uVar28) {
              bVar6 = (byte)param_9[4];
              sVar77 = (ulong)(bVar6 >> 1);
              if ((bVar6 & 1) != 0) {
                sVar77 = *(size_t *)(param_9 + 6);
              }
              puVar60 = (uint *)(sVar77 + 3);
              if ((uint *)0xfffffffffffffff7 < puVar60) goto LAB_006c7188;
              if (&DAT_00000016 < puVar60) {
                uVar54 = 0x19;
                if (((ulong)puVar60 | 7) != 0x17) {
                  uVar54 = ((ulong)puVar60 | 7) + 1;
                }
                    /* try { // try from 006c552c to 006c5533 has its CatchHandler @ 006c72f8 */
                puVar56 = (uint *)FUN_00860984(uVar54);
                local_670 = (uint *)(uVar54 | 1);
                puStack_668 = puVar60;
                local_660 = puVar56;
LAB_006c5548:
                pvVar58 = (void *)((long)param_9 + 0x11);
                if ((bVar6 & 1) != 0) {
                  pvVar58 = *(void **)(param_9 + 8);
                }
                memmove(puVar56,pvVar58,sVar77);
              }
              else {
                puStack_668 = (uint *)0x0;
                local_660 = (uint *)0x0;
                local_670 = (uint *)(ulong)(byte)((int)puVar60 << 1);
                puVar56 = (uint *)((ulong)&local_670 | 1);
                if (sVar77 != 0) goto LAB_006c5548;
              }
              builtin_strncpy((char *)((long)puVar56 + sVar77)," = ",4);
                    /* try { // try from 006c5578 to 006c557f has its CatchHandler @ 006c7388 */
              FUN_0081cfb0(local_c0,puVar37[1]);
              uVar54 = local_c0[0] >> 1 & 0x7f;
              pvVar58 = (void *)((ulong)local_c0 | 1);
              if ((local_c0[0] & 1) != 0) {
                uVar54 = local_c0[1];
                pvVar58 = local_b0;
              }
                    /* try { // try from 006c559c to 006c55a3 has its CatchHandler @ 006c7360 */
              puVar34 = (undefined8 *)FUN_0081c200(&local_670,pvVar58,uVar54);
              local_750 = (uint *)puVar34[2];
              puStack_758 = (uint *)puVar34[1];
              local_760 = (uint *)*puVar34;
              puVar34[1] = 0;
              puVar34[2] = 0;
              *puVar34 = 0;
                    /* try { // try from 006c55bc to 006c55c7 has its CatchHandler @ 006c7324 */
              FUN_005dafcc(&local_280,&local_760);
              if (((ulong)local_760 & 1) == 0) {
                if ((local_c0[0] & 1) == 0) goto LAB_006c55d8;
LAB_006c560c:
                free(local_b0);
                if (((ulong)local_670 & 1) != 0) goto LAB_006c5624;
LAB_006c55e0:
                puVar37 = (uint *)strlen((char *)&local_f0);
              }
              else {
                free(local_750);
                if ((local_c0[0] & 1) != 0) goto LAB_006c560c;
LAB_006c55d8:
                if (((ulong)local_670 & 1) == 0) goto LAB_006c55e0;
LAB_006c5624:
                free(local_660);
                puVar37 = (uint *)strlen((char *)&local_f0);
              }
              if ((uint *)0xfffffffffffffff7 < puVar37) goto LAB_006c716c;
              if (&DAT_00000016 < puVar37) {
                uVar54 = 0x19;
                if (((ulong)puVar37 | 7) != 0x17) {
                  uVar54 = ((ulong)puVar37 | 7) + 1;
                }
                    /* try { // try from 006c5674 to 006c567b has its CatchHandler @ 006c72f4 */
                puVar60 = (uint *)FUN_00860984(uVar54);
                local_760 = (uint *)(uVar54 | 1);
                puStack_758 = puVar37;
                local_750 = puVar60;
LAB_006c5690:
                memcpy(puVar60,&local_f0,(size_t)puVar37);
              }
              else {
                local_760._1_7_ = (undefined7)((ulong)local_760 >> 8);
                local_760 = (uint *)CONCAT71(local_760._1_7_,(char)((int)puVar37 << 1));
                puVar60 = puVar78;
                if (puVar37 != (uint *)0x0) goto LAB_006c5690;
              }
              *(byte *)((long)puVar60 + (long)puVar37) = 0;
                    /* try { // try from 006c56a4 to 006c56af has its CatchHandler @ 006c7320 */
              FUN_005dafcc(&local_280,&local_760);
              goto LAB_006c56b0;
            }
          }
        }
                    /* try { // try from 006c56c8 to 006c56d3 has its CatchHandler @ 006c7568 */
        FUN_00662260(param_8,&local_280);
        plVar63 = plStack_250;
        puVar37 = local_280;
        if (plStack_250 != (long *)0x0) {
          lVar31 = FUN_0085c9a0(0xffffffffffffffff,plStack_250 + 1);
          puVar37 = local_280;
          if (lVar31 == 0) {
            (**(code **)(*plVar63 + 0x10))(plVar63);
            FUN_0081a3bc(plVar63);
            puVar37 = local_280;
          }
        }
        local_280 = puVar37;
        if (puVar37 != (uint *)0x0) {
          if (puVar37 != puStack_278) {
            puVar60 = puStack_278;
            do {
              puVar56 = puVar60 + -6;
              if ((*puVar56 & 1) != 0) {
                free(*(void **)(puVar60 + -2));
              }
              puVar60 = puVar56;
            } while (puVar56 != puVar37);
          }
          puStack_278 = puVar37;
          free(local_280);
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < (ulong)((long)local_590 - (long)local_598 >> 3));
    }
    local_280 = (uint *)CONCAT35(local_280._5_3_,0x646e6506);
                    /* try { // try from 006c576c to 006c5777 has its CatchHandler @ 006c72fc */
    FUN_005dafcc(param_8,&local_280);
    if (((ulong)local_280 & 1) != 0) {
      free(local_270);
    }
  }
  puVar37 = local_5a8;
  puVar78 = local_5b0;
  if (local_5b0 == local_5a8) {
    *param_2 = param_3;
  }
  else {
    lVar31 = (long)local_5a8 - (long)local_5b0;
    if ((lVar31 == 8) && (*local_5b0 < param_4)) {
      local_5e4 = *local_5b0;
                    /* try { // try from 006c57c8 to 006c582f has its CatchHandler @ 006c72f0 */
      puVar38 = (undefined4 *)FUN_005cb1d8(param_1);
      if (((puVar38 != (undefined4 *)0x0) &&
          (((puVar38[2] == 0x43 || (puVar38[2] == 0x17)) &&
           (iVar29 = FUN_005780d4(puVar38[3],*puVar38), (int)local_5e4 < iVar29)))) &&
         ((iVar29 = FUN_005780d4(puVar38[3],*puVar38), iVar29 <= (int)param_4 &&
          (uVar30 = FUN_006c7914(param_1,&local_580,param_3,local_5e4), (uVar30 & 1) == 0)))) {
                    /* try { // try from 006c583c to 006c5843 has its CatchHandler @ 006c72ec */
        local_5e8 = FUN_005780d4(puVar38[3],*puVar38);
                    /* try { // try from 006c5848 to 006c584f has its CatchHandler @ 006c72e8 */
        lVar39 = FUN_005cb1d8(param_1);
        local_670 = &local_5e4;
        local_660 = &local_5e8;
        puStack_668 = param_1;
                    /* try { // try from 006c5878 to 006c58ab has its CatchHandler @ 006c72e4 */
        if ((lVar39 != 0) &&
           (((*(int *)(lVar39 + 8) == 0x16 &&
             (uVar30 = FUN_006c7914(param_1,&local_580,param_3,*puVar38), (uVar30 & 1) != 0)) &&
            ((uVar30 = FUN_006c7914(param_1,&local_580,local_5e4,local_5e8), (uVar30 & 1) != 0 &&
             (uVar30 = FUN_006c7c58(&local_670), (uVar30 & 1) != 0)))))) {
                    /* try { // try from 006c58b0 to 006c58bb has its CatchHandler @ 006c72c0 */
          FUN_005d6470(&local_280,param_1);
                    /* try { // try from 006c58bc to 006c58c7 has its CatchHandler @ 006c72b8 */
          FUN_00692b10(&local_5f0,param_7);
          uVar81 = *(undefined8 *)(param_8 + 0x18);
          auVar80 = *(undefined1 (*) [16])(param_8 + 0x28);
          uStack_730 = auVar80._8_8_;
          if (*(long *)(param_8 + 0x30) != 0) {
            FUN_0085c940(1,*(long *)(param_8 + 0x30) + 8);
          }
          puStack_758 = (uint *)0x0;
          iVar29 = (int)((ulong)uVar81 >> 0x20) + 1;
          local_760 = (uint *)0x0;
          local_750 = (uint *)0x0;
          local_740 = '\0';
          local_748 = CONCAT17((char)((uint)iVar29 >> 0x18),
                               CONCAT16((char)((uint)iVar29 >> 0x10),
                                        CONCAT15((char)((uint)iVar29 >> 8),
                                                 CONCAT14((char)iVar29,(int)uVar81))));
          local_738 = auVar80._0_8_;
                    /* try { // try from 006c5924 to 006c5943 has its CatchHandler @ 006c72c4 */
          FUN_00658000(param_1,local_5e4,local_5e8,local_5f0,&local_760,param_9,0);
          FUN_005d6b50(param_1,&local_280);
          FUN_0069bc30(auStack_3e8,&local_280);
                    /* try { // try from 006c5950 to 006c595b has its CatchHandler @ 006c72a8 */
          FUN_005d7154(param_1,auStack_3e8);
          FUN_0069bf34(auStack_3e8);
          if (local_740 == '\x01') {
                    /* try { // try from 006c5970 to 006c5983 has its CatchHandler @ 006c72a4 */
            FUN_0081cea8(local_608,&DAT_0014ff34,param_5);
                    /* try { // try from 006c5984 to 006c5993 has its CatchHandler @ 006c7284 */
            FUN_00311508(&local_5e0,local_608,&local_d0);
                    /* try { // try from 006c5998 to 006c599f has its CatchHandler @ 006c7274 */
            FUN_0081cfb0(local_620,puVar78[1]);
                    /* try { // try from 006c59a0 to 006c59af has its CatchHandler @ 006c7234 */
            FUN_00601b8c(&local_5c8,&local_5e0,local_620);
                    /* try { // try from 006c59b0 to 006c59bf has its CatchHandler @ 006c720c */
            FUN_00311508(local_c0,&local_5c8,&local_e0);
                    /* try { // try from 006c59c0 to 006c59cb has its CatchHandler @ 006c71c0 */
            FUN_005dafcc(param_8,local_c0);
            if ((local_c0[0] & 1) != 0) {
LAB_006c6fec:
              free(local_b0);
            }
            if ((local_5c8 & 1) != 0) {
              free(local_5b8);
            }
            if ((local_620[0] & 1) != 0) {
              free(local_610);
            }
            if ((local_5e0 & 1) != 0) {
              free(local_5d0);
            }
            if (((ulong)local_608[0] & 1) != 0) {
              free(local_5f8);
            }
                    /* try { // try from 006c5a04 to 006c5a0f has its CatchHandler @ 006c72c4 */
            FUN_00662260(param_8,&local_760);
                    /* try { // try from 006c5a10 to 006c5a1f has its CatchHandler @ 006c71bc */
            FUN_0029a058(local_c0,&DAT_001571f4);
                    /* try { // try from 006c5a20 to 006c5a2b has its CatchHandler @ 006c71a4 */
            FUN_005dafcc(param_8,local_c0);
            if ((local_c0[0] & 1) != 0) {
              free(local_b0);
            }
          }
                    /* try { // try from 006c5a48 to 006c5a63 has its CatchHandler @ 006c72c4 */
          FUN_00658000(param_1,param_3,*puVar38,param_7,param_8,param_9,0);
          *param_2 = local_5e8;
          FUN_006624fc(&local_760);
          FUN_0067aa98(&local_5f0);
          FUN_0069bf34(&local_280);
          goto joined_r0x006c6fb0;
        }
      }
    }
                    /* try { // try from 006c5a98 to 006c5aa7 has its CatchHandler @ 006c7314 */
    uVar30 = FUN_006c7914(param_1,&local_580,param_3,*puVar78);
    if ((uVar30 & 1) == 0) {
LAB_006c6f2c:
      *(byte *)(param_1 + 0x167) = 1;
      *param_2 = param_4;
    }
    else {
      uVar30 = lVar31 >> 3;
      if (1 < uVar30) {
        uVar54 = 1;
        puVar60 = puVar78;
        do {
                    /* try { // try from 006c5ac8 to 006c5ad3 has its CatchHandler @ 006c73b0 */
          uVar40 = FUN_006c7914(param_1,&local_580,*puVar60,puVar60[2]);
          if ((uVar40 & 1) == 0) goto LAB_006c6f2c;
          uVar54 = uVar54 + 1;
          puVar60 = puVar60 + 2;
        } while (uVar54 < uVar30);
      }
      uVar46 = puVar37[-2];
      uVar30 = 0;
      pvVar58 = (void *)((ulong)&local_5c8 | 1);
      uVar28 = (int)((ulong)(param_7[1] - *param_7) >> 3) * 0x4f72c235;
      puVar37 = (uint *)((ulong)&local_670 | 1);
      pcVar59 = (char *)((ulong)&local_5e0 | 1);
      if (**(byte **)(param_1 + 4) <= uVar28) {
        uVar28 = (uint)**(byte **)(param_1 + 4);
      }
      puVar60 = (uint *)((ulong)&local_760 | 1);
      do {
        if (uVar30 == 0) {
          uVar69 = param_3;
        }
        else {
          puVar78 = puVar78 + uVar30 * 2;
          uVar69 = puVar78[-2];
        }
        puVar56 = *(uint **)(param_1 + 0x24);
        puVar79 = *(uint **)(param_1 + 0x26);
        uVar73 = *puVar78;
        uVar54 = (ulong)uVar73;
        local_c0[1] = 0;
        local_c0[0] = 0;
        uStack_a8 = 0;
        local_b0 = (void *)0x0;
        for (; puVar56 != puVar79; puVar56 = puVar56 + 6) {
          if (uVar69 <= *puVar56) {
            if (uVar73 <= *puVar56) break;
                    /* try { // try from 006c5bf8 to 006c5c13 has its CatchHandler @ 006c7580 */
            FUN_005fbbac(param_1,puVar56,local_c0,1,0,1);
          }
        }
        if (uVar28 != 0) {
          uVar40 = 0;
          do {
            uVar73 = (uint)uVar40;
            if (local_c0[uVar73 >> 6] == 0) {
              uVar73 = uVar73 | 0x3f;
            }
            else if ((local_c0[uVar73 >> 6 & 3] >> (uVar40 & 0x3f) & 1) != 0) {
              uVar61 = *(ulong *)(param_1 + 0xc6);
              uVar74 = (ulong)(uVar73 & 0xff);
              if (uVar61 != 0) {
                uVar65 = uVar61 - 1;
                if ((uVar61 & uVar65) == 0) {
                  uVar55 = (ulong)((uint)uVar61 - 1 & uVar73 & 0xff);
                  plVar63 = *(long **)(*(long *)(param_1 + 0xc4) + uVar55 * 8);
                }
                else {
                  uVar72 = uVar73 & 0xff;
                  if (uVar61 <= uVar74) {
                    uVar72 = (uint)uVar61 & 0xff;
                    uVar52 = 0;
                    if ((uVar61 & 0xff) != 0) {
                      uVar52 = (uVar73 & 0xff) / uVar72;
                    }
                    uVar72 = (uVar73 & 0xff) - uVar52 * uVar72;
                  }
                  uVar55 = (ulong)uVar72;
                  plVar63 = *(long **)(*(long *)(param_1 + 0xc4) + uVar55 * 8);
                }
                if ((plVar63 != (long *)0x0) && (plVar63 = (long *)*plVar63, plVar63 != (long *)0x0)
                   ) {
                  if ((uVar61 & uVar65) == 0) {
                    do {
                      if (plVar63[1] == uVar74) {
                        if ((uint)*(byte *)(plVar63 + 2) == (uVar73 & 0xff)) goto LAB_006c5c1c;
                      }
                      else if ((plVar63[1] & uVar65) != uVar55) break;
                      plVar63 = (long *)*plVar63;
                    } while (plVar63 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar65 = plVar63[1];
                      if (uVar65 == uVar74) {
                        if ((uint)*(byte *)(plVar63 + 2) == (uVar73 & 0xff)) goto LAB_006c5c1c;
                      }
                      else {
                        if (uVar61 <= uVar65) {
                          uVar19 = 0;
                          if (uVar61 != 0) {
                            uVar19 = uVar65 / uVar61;
                          }
                          uVar65 = uVar65 - uVar19 * uVar61;
                        }
                        if (uVar65 != uVar55) break;
                      }
                      plVar63 = (long *)*plVar63;
                    } while (plVar63 != (long *)0x0);
                  }
                }
              }
              if (((uVar54 < (ulong)(*(long *)(param_1 + 0x2c) - *(long *)(param_1 + 0x2a) >> 2)) &&
                  (uVar72 = *(uint *)(*(long *)(param_1 + 0x2a) + uVar54 * 4), uVar72 != 0xffffffff)
                  ) && (*(long *)(param_1 + 0x24) != 0)) {
                    /* try { // try from 006c5d3c to 006c5d53 has its CatchHandler @ 006c7560 */
                lVar31 = *(long *)(param_1 + 0x24) + (ulong)uVar72 * 0x18;
                uVar61 = FUN_005fb648(param_1,lVar31,uVar40);
                if ((uVar61 & 1) == 0) {
                  iVar29 = *(int *)(lVar31 + 8);
                  if (iVar29 < 0x37) {
                    if (iVar29 == 0x15) {
LAB_006c5e04:
                      uVar72 = *(uint *)(lVar31 + 0xc);
                      uVar51 = uVar72 >> 8;
                      uVar52 = uVar72 & 0xff0000;
                      if ((uVar52 == 0) && ((uVar51 & 0xff) <= (uVar73 & 0xff))) goto LAB_006c5d58;
                      if (iVar29 == 0x37) goto LAB_006c5e48;
                      if (iVar29 != 0x16) goto LAB_006c5e60;
                    }
                    else {
                      if (iVar29 != 0x16) goto LAB_006c5e60;
                      uVar51 = *(uint *)(lVar31 + 0xc) >> 8;
                      uVar52 = *(uint *)(lVar31 + 0xc) & 0xff0000;
                    }
                    if ((uVar52 == 0) && ((uVar51 & 0xff) <= (uVar73 & 0xff))) goto LAB_006c5d58;
                  }
                  else if (iVar29 == 0x37) {
                    uVar72 = *(uint *)(lVar31 + 0xc);
LAB_006c5e48:
                    if ((uVar72 >> 0x18 == 0) && ((uVar72 >> 0x10 & 0xff) <= (uVar73 & 0xff)))
                    goto LAB_006c5d58;
                  }
                  else if (iVar29 == 0x57) goto LAB_006c5e04;
LAB_006c5e60:
                    /* try { // try from 006c5e60 to 006c5e83 has its CatchHandler @ 006c7560 */
                  uVar61 = FUN_005fbab8(param_1,lVar31,uVar40);
                  if (((uVar61 & 1) != 0) ||
                     (uVar61 = FUN_005fc14c(param_1,lVar31,uVar40), (uVar61 & 1) == 0))
                  goto LAB_006c5c1c;
                }
LAB_006c5d58:
                    /* try { // try from 006c5d6c to 006c5d7f has its CatchHandler @ 006c73a8 */
                if ((*(int *)(*param_7 + uVar74 * 0xe8) == 0) &&
                   (FUN_005d58d4(param_1,uVar40,uVar69,0), (extraout_x1 & 1) == 0))
                goto LAB_006c6f2c;
                local_630 = 0;
                local_638 = 0;
                local_628 = (void *)0x0;
                    /* try { // try from 006c5d90 to 006c5dab has its CatchHandler @ 006c7460 */
                FUN_005db858(param_1,uVar40,param_7,param_8,uVar46,&local_638);
                if ((local_638 & 1) != 0) {
                  free(local_628);
                }
              }
            }
LAB_006c5c1c:
            uVar40 = (ulong)(uVar73 + 1);
          } while (uVar73 + 1 < uVar28);
        }
        uVar67 = 0;
        uVar48 = 9;
        uVar66 = 0x2b0aa04b;
        uVar68 = 0x1722d092;
        iVar29 = 10;
        uVar64 = 0x61707865;
        uVar49 = 0x3320646e;
        uVar62 = 0x79622d32;
        uVar57 = 0x6b206574;
        uVar71 = uVar12;
        uVar52 = uVar11;
        uVar50 = uVar13;
        uVar51 = uVar16;
        uVar70 = uVar14;
        uVar73 = uVar17;
        uVar27 = uVar15;
        uVar72 = uVar18;
        do {
          uVar67 = uVar67 ^ uVar64 + uVar71;
          uVar68 = uVar68 ^ uVar49 + uVar50;
          uVar66 = uVar66 ^ uVar62 + uVar70;
          uVar8 = uVar67 >> 0x10 | uVar67 << 0x10;
          uVar48 = uVar48 ^ uVar57 + uVar27;
          uVar7 = uVar68 >> 0x10 | uVar68 << 0x10;
          uVar9 = uVar66 >> 0x10 | uVar66 << 0x10;
          uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar52 = uVar8 + uVar52;
          iVar29 = iVar29 + -1;
          uVar51 = uVar7 + uVar51;
          uVar73 = uVar9 + uVar73;
          uVar67 = uVar52 ^ uVar71;
          uVar72 = uVar48 + uVar72;
          uVar68 = uVar51 ^ uVar50;
          uVar66 = uVar73 ^ uVar70;
          uVar10 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar67 = uVar72 ^ uVar27;
          uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
          uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar64 = uVar10 + uVar64 + uVar71;
          uVar49 = uVar68 + uVar49 + uVar50;
          uVar62 = uVar66 + uVar62 + uVar70;
          uVar57 = uVar67 + uVar57 + uVar27;
          uVar8 = uVar64 ^ uVar8;
          uVar7 = uVar49 ^ uVar7;
          uVar9 = uVar62 ^ uVar9;
          uVar48 = uVar57 ^ uVar48;
          uVar70 = uVar8 >> 0x18 | uVar8 << 8;
          uVar50 = uVar7 >> 0x18 | uVar7 << 8;
          uVar27 = uVar9 >> 0x18 | uVar9 << 8;
          uVar48 = uVar48 >> 0x18 | uVar48 << 8;
          uVar52 = uVar70 + uVar52;
          uVar51 = uVar50 + uVar51;
          uVar73 = uVar27 + uVar73;
          uVar72 = uVar48 + uVar72;
          uVar10 = uVar52 ^ uVar10;
          uVar68 = uVar51 ^ uVar68;
          uVar66 = uVar73 ^ uVar66;
          uVar67 = uVar72 ^ uVar67;
          uVar68 = uVar68 >> 0x19 | uVar68 << 7;
          uVar66 = uVar66 >> 0x19 | uVar66 << 7;
          uVar67 = uVar67 >> 0x19 | uVar67 << 7;
          uVar71 = uVar10 >> 0x19 | uVar10 << 7;
          uVar64 = uVar68 + uVar64;
          uVar49 = uVar66 + uVar49;
          uVar62 = uVar67 + uVar62;
          uVar57 = uVar57 + uVar71;
          uVar48 = uVar48 ^ uVar64;
          uVar70 = uVar49 ^ uVar70;
          uVar50 = uVar62 ^ uVar50;
          uVar8 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar27 = uVar57 ^ uVar27;
          uVar48 = uVar70 >> 0x10 | uVar70 << 0x10;
          uVar70 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar50 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar73 = uVar8 + uVar73;
          uVar72 = uVar48 + uVar72;
          uVar52 = uVar70 + uVar52;
          uVar68 = uVar73 ^ uVar68;
          uVar66 = uVar72 ^ uVar66;
          uVar67 = uVar52 ^ uVar67;
          uVar51 = uVar50 + uVar51;
          uVar27 = uVar66 >> 0x14 | uVar66 << 0xc;
          uVar71 = uVar51 ^ uVar71;
          uVar7 = uVar68 >> 0x14 | uVar68 << 0xc;
          uVar9 = uVar67 >> 0x14 | uVar67 << 0xc;
          uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
          uVar49 = uVar27 + uVar49;
          uVar64 = uVar7 + uVar64;
          uVar62 = uVar9 + uVar62;
          uVar48 = uVar49 ^ uVar48;
          uVar57 = uVar71 + uVar57;
          uVar8 = uVar64 ^ uVar8;
          uVar70 = uVar62 ^ uVar70;
          uVar50 = uVar57 ^ uVar50;
          uVar67 = uVar48 >> 0x18 | uVar48 << 8;
          uVar48 = uVar8 >> 0x18 | uVar8 << 8;
          uVar68 = uVar70 >> 0x18 | uVar70 << 8;
          uVar66 = uVar50 >> 0x18 | uVar50 << 8;
          uVar72 = uVar67 + uVar72;
          uVar73 = uVar48 + uVar73;
          uVar52 = uVar68 + uVar52;
          uVar27 = uVar72 ^ uVar27;
          uVar51 = uVar66 + uVar51;
          uVar7 = uVar73 ^ uVar7;
          uVar9 = uVar52 ^ uVar9;
          uVar70 = uVar27 >> 0x19 | uVar27 << 7;
          uVar71 = uVar51 ^ uVar71;
          uVar50 = uVar7 >> 0x19 | uVar7 << 7;
          uVar27 = uVar9 >> 0x19 | uVar9 << 7;
          uVar71 = uVar71 >> 0x19 | uVar71 << 7;
        } while (iVar29 != 0);
        iVar29 = uVar64 + 0x61707865;
        bVar6 = *param_5;
        auVar24[4] = (char)iVar29;
        auVar24._0_4_ = iVar29;
        auVar24[5] = (char)((uint)iVar29 >> 8);
        auVar24[6] = (char)((uint)iVar29 >> 0x10);
        auVar24[7] = (char)((uint)iVar29 >> 0x18);
        auVar24._8_4_ = iVar29;
        auVar24._12_4_ = iVar29;
        auVar80 = NEON_ushl(auVar24,ZEXT816(0xffffffe8fffffff0),4);
        local_fc = (ushort)(byte)((char)uVar49 + 0x6eU ^ 0x1f);
        sVar77 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          sVar77 = *(size_t *)(param_5 + 8);
        }
        local_100 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29)) ^ 0xedd99d9b;
        sVar41 = strlen((char *)&local_100);
        puVar32 = (undefined1 *)(sVar77 + sVar41);
        if ((undefined1 *)0xfffffffffffffff7 < puVar32) goto LAB_006c70d8;
        if (&DAT_00000016 < puVar32) {
          uVar40 = 0x19;
          if (((ulong)puVar32 | 7) != 0x17) {
            uVar40 = ((ulong)puVar32 | 7) + 1;
          }
                    /* try { // try from 006c6adc to 006c6ae3 has its CatchHandler @ 006c73fc */
          local_5b8 = (void *)FUN_00860984(uVar40);
          local_5c8 = uVar40 | 1;
          local_5c0 = puVar32;
          pvVar76 = local_5b8;
        }
        else {
          local_5c0 = (undefined1 *)0x0;
          local_5b8 = (void *)0x0;
          local_5c8 = (ulong)(byte)((int)puVar32 << 1);
          pvVar76 = pvVar58;
        }
        if (sVar77 != 0) {
          pbVar3 = param_5 + 1;
          if ((bVar6 & 1) != 0) {
            pbVar3 = *(byte **)(param_5 + 0x10);
          }
          memmove(pvVar76,pbVar3,sVar77);
        }
        if (sVar41 != 0) {
          memmove((void *)((long)pvVar76 + sVar77),&local_100,sVar41);
        }
        *(undefined1 *)((long)((long)pvVar76 + sVar77) + sVar41) = 0;
        if (uVar30 != 0) {
          uVar40 = 0;
          do {
            uVar67 = 0;
            uVar66 = 0x72656127;
            uVar68 = 0x9b957504;
            iVar29 = 10;
            uVar49 = 0x61707865;
            uVar64 = 0x3320646e;
            uVar62 = 0x79622d32;
            uVar57 = 0x6b206574;
            uVar48 = 10;
            local_10c = 0;
            uVar71 = uVar12;
            uVar52 = uVar11;
            uVar70 = uVar13;
            uVar51 = uVar16;
            uVar50 = uVar14;
            uVar73 = uVar17;
            uVar27 = uVar15;
            uVar72 = uVar18;
            do {
              uVar67 = uVar67 ^ uVar49 + uVar71;
              uVar68 = uVar68 ^ uVar64 + uVar70;
              uVar66 = uVar66 ^ uVar62 + uVar50;
              uVar8 = uVar67 >> 0x10 | uVar67 << 0x10;
              uVar48 = uVar48 ^ uVar57 + uVar27;
              uVar7 = uVar68 >> 0x10 | uVar68 << 0x10;
              uVar9 = uVar66 >> 0x10 | uVar66 << 0x10;
              uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar52 = uVar8 + uVar52;
              iVar29 = iVar29 + -1;
              uVar51 = uVar7 + uVar51;
              uVar73 = uVar9 + uVar73;
              uVar67 = uVar52 ^ uVar71;
              uVar72 = uVar48 + uVar72;
              uVar68 = uVar51 ^ uVar70;
              uVar66 = uVar73 ^ uVar50;
              uVar10 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar67 = uVar72 ^ uVar27;
              uVar68 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar66 = uVar66 >> 0x14 | uVar66 << 0xc;
              uVar67 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar49 = uVar10 + uVar49 + uVar71;
              uVar64 = uVar68 + uVar64 + uVar70;
              uVar62 = uVar66 + uVar62 + uVar50;
              uVar57 = uVar67 + uVar57 + uVar27;
              uVar8 = uVar49 ^ uVar8;
              uVar7 = uVar64 ^ uVar7;
              uVar9 = uVar62 ^ uVar9;
              uVar70 = uVar8 >> 0x18 | uVar8 << 8;
              uVar48 = uVar57 ^ uVar48;
              uVar50 = uVar7 >> 0x18 | uVar7 << 8;
              uVar27 = uVar9 >> 0x18 | uVar9 << 8;
              uVar48 = uVar48 >> 0x18 | uVar48 << 8;
              uVar52 = uVar70 + uVar52;
              uVar51 = uVar50 + uVar51;
              uVar73 = uVar27 + uVar73;
              uVar10 = uVar52 ^ uVar10;
              uVar72 = uVar48 + uVar72;
              uVar68 = uVar51 ^ uVar68;
              uVar66 = uVar73 ^ uVar66;
              uVar67 = uVar72 ^ uVar67;
              uVar68 = uVar68 >> 0x19 | uVar68 << 7;
              uVar66 = uVar66 >> 0x19 | uVar66 << 7;
              uVar67 = uVar67 >> 0x19 | uVar67 << 7;
              uVar71 = uVar10 >> 0x19 | uVar10 << 7;
              uVar49 = uVar68 + uVar49;
              uVar64 = uVar66 + uVar64;
              uVar62 = uVar67 + uVar62;
              uVar57 = uVar57 + uVar71;
              uVar48 = uVar48 ^ uVar49;
              uVar70 = uVar64 ^ uVar70;
              uVar50 = uVar62 ^ uVar50;
              uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar27 = uVar57 ^ uVar27;
              uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
              uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
              uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar73 = uVar48 + uVar73;
              uVar72 = uVar70 + uVar72;
              uVar52 = uVar50 + uVar52;
              uVar68 = uVar73 ^ uVar68;
              uVar66 = uVar72 ^ uVar66;
              uVar67 = uVar52 ^ uVar67;
              uVar51 = uVar27 + uVar51;
              uVar8 = uVar68 >> 0x14 | uVar68 << 0xc;
              uVar71 = uVar51 ^ uVar71;
              uVar7 = uVar66 >> 0x14 | uVar66 << 0xc;
              uVar9 = uVar67 >> 0x14 | uVar67 << 0xc;
              uVar71 = uVar71 >> 0x14 | uVar71 << 0xc;
              puVar38 = (undefined4 *)(ulong)uVar71;
              uVar49 = uVar8 + uVar49;
              uVar64 = uVar7 + uVar64;
              uVar62 = uVar9 + uVar62;
              uVar57 = uVar71 + uVar57;
              uVar48 = uVar49 ^ uVar48;
              uVar70 = uVar64 ^ uVar70;
              uVar50 = uVar62 ^ uVar50;
              uVar48 = uVar48 >> 0x18 | uVar48 << 8;
              uVar27 = uVar57 ^ uVar27;
              uVar67 = uVar70 >> 0x18 | uVar70 << 8;
              uVar68 = uVar50 >> 0x18 | uVar50 << 8;
              uVar66 = uVar27 >> 0x18 | uVar27 << 8;
              uVar73 = uVar48 + uVar73;
              uVar72 = uVar67 + uVar72;
              uVar52 = uVar68 + uVar52;
              uVar8 = uVar73 ^ uVar8;
              uVar51 = uVar66 + uVar51;
              uVar7 = uVar72 ^ uVar7;
              uVar9 = uVar52 ^ uVar9;
              uVar70 = uVar8 >> 0x19 | uVar8 << 7;
              uVar50 = uVar7 >> 0x19 | uVar7 << 7;
              uVar27 = uVar9 >> 0x19 | uVar9 << 7;
              uVar71 = (uVar51 ^ uVar71) >> 0x19 | (uVar51 ^ uVar71) << 7;
            } while (iVar29 != 0);
            iVar29 = uVar49 + 0x61707865;
            auVar25[4] = (char)iVar29;
            auVar25._0_4_ = iVar29;
            auVar25[5] = (char)((uint)iVar29 >> 8);
            auVar25[6] = (char)((uint)iVar29 >> 0x10);
            auVar25[7] = (char)((uint)iVar29 >> 0x18);
            auVar25._8_4_ = iVar29;
            auVar25._12_4_ = iVar29;
            auVar80 = NEON_ushl(auVar25,ZEXT816(0xffffffe8fffffff0),4);
            local_110 = CONCAT13(auVar80[4],CONCAT12(auVar80[0],(short)iVar29)) ^ 0x3d68dc6b;
            sVar41 = strlen((char *)&local_110);
            bVar6 = *param_5;
            sVar77 = (ulong)(bVar6 >> 1);
            if ((bVar6 & 1) != 0) {
              sVar77 = *(size_t *)(param_5 + 8);
            }
            puVar78 = (uint *)(sVar77 + sVar41);
            if ((uint *)0xfffffffffffffff7 < puVar78) {
              if (*(long *)(lVar20 + 0x28) != local_88) goto LAB_006c7724;
                    /* try { // try from 006c6fe4 to 006c6feb has its CatchHandler @ 006c76a0 */
              FUN_001f3b50(&local_670);
              goto LAB_006c6fec;
            }
            if (&DAT_00000016 < puVar78) {
              uVar61 = 0x19;
              if (((ulong)puVar78 | 7) != 0x17) {
                uVar61 = ((ulong)puVar78 | 7) + 1;
              }
                    /* try { // try from 006c6508 to 006c650f has its CatchHandler @ 006c7628 */
              local_660 = (uint *)FUN_00860984(uVar61);
              local_670 = (uint *)(uVar61 | 1);
              puStack_668 = puVar78;
              puVar78 = local_660;
            }
            else {
              puStack_668 = (uint *)0x0;
              local_660 = (uint *)0x0;
              local_670 = (uint *)(ulong)(byte)((int)puVar78 << 1);
              puVar78 = puVar37;
            }
            if (sVar41 != 0) {
              memcpy(puVar78,&local_110,sVar41);
            }
            if (sVar77 != 0) {
              pbVar3 = param_5 + 1;
              if ((bVar6 & 1) != 0) {
                pbVar3 = *(byte **)(param_5 + 0x10);
              }
              memmove((char *)((long)puVar78 + sVar41),pbVar3,sVar77);
            }
            ((char *)((long)puVar78 + sVar41))[sVar77] = '\0';
            sVar77 = strlen((char *)&local_d0);
            uVar61 = 0x16;
            if (((ulong)local_670 & 1) != 0) {
              uVar61 = ((ulong)local_670 & 0xfffffffffffffffe) - 1;
            }
            puVar78 = (uint *)((ulong)local_670 >> 1 & 0x7f);
            if (((ulong)local_670 & 1) != 0) {
              puVar78 = puStack_668;
            }
            if (uVar61 - (long)puVar78 < sVar77) {
              puVar56 = (uint *)((long)puVar78 + sVar77);
              if ((long)puVar56 - uVar61 <= -uVar61 - 10) {
                puVar79 = puVar37;
                if (((ulong)local_670 & 1) != 0) {
                  puVar79 = local_660;
                }
                if (uVar61 < 0x7ffffffffffffff3) {
                  puVar42 = puVar56;
                  if (puVar56 <= (uint *)(uVar61 * 2)) {
                    puVar42 = (uint *)(uVar61 * 2);
                  }
                  uVar65 = 0x19;
                  if (((ulong)puVar42 | 7) != 0x17) {
                    uVar65 = ((ulong)puVar42 | 7) + 1;
                  }
                  uVar74 = 0x17;
                  if (&DAT_00000016 < puVar42) {
                    uVar74 = uVar65;
                  }
                }
                else {
                  uVar74 = 0xfffffffffffffff7;
                }
                    /* try { // try from 006c6578 to 006c657f has its CatchHandler @ 006c75c8 */
                puVar42 = (uint *)FUN_00860984(uVar74);
                if (puVar78 != (uint *)0x0) {
                  memmove(puVar42,puVar79,(size_t)puVar78);
                }
                memcpy((byte *)((long)puVar42 + (long)puVar78),&local_d0,sVar77);
                if (uVar61 != 0x16) {
                  free(puVar79);
                }
                local_670 = (uint *)(uVar74 | 1);
                *(byte *)((long)puVar42 + (long)puVar56) = 0;
                puStack_668 = puVar56;
                local_660 = puVar42;
                goto LAB_006c65e0;
              }
              if (*(long *)(lVar20 + 0x28) != local_88) goto LAB_006c7724;
                    /* try { // try from 006c7064 to 006c706b has its CatchHandler @ 006c7618 */
              FUN_001f3b50(&local_670);
LAB_006c706c:
              if (*(long *)(lVar20 + 0x28) != local_88) goto LAB_006c7724;
                    /* try { // try from 006c7080 to 006c7087 has its CatchHandler @ 006c75d8 */
              FUN_001f3b50(&local_5c8);
LAB_006c7088:
              if (*(long *)(lVar20 + 0x28) != local_88) goto LAB_006c7724;
                    /* try { // try from 006c709c to 006c70a3 has its CatchHandler @ 006c75b8 */
              FUN_001f3b50(&local_760);
              goto LAB_006c70a4;
            }
            if (sVar77 != 0) {
              puVar56 = puVar37;
              if (((ulong)local_670 & 1) != 0) {
                puVar56 = local_660;
              }
              memmove((byte *)((long)puVar56 + (long)puVar78),&local_d0,sVar77);
              puVar78 = (uint *)((long)puVar78 + sVar77);
              if (((ulong)local_670 & 1) == 0) {
                local_670 = (uint *)CONCAT71(local_670._1_7_,(char)((int)puVar78 << 1));
              }
              else {
                puStack_668 = puVar78;
              }
              *(byte *)((long)puVar56 + (long)puVar78) = 0;
            }
LAB_006c65e0:
            local_750 = local_660;
            local_760 = local_670;
            local_660 = (uint *)0x0;
            local_670 = (uint *)0x0;
            puStack_758 = puStack_668;
            puStack_668 = (uint *)0x0;
                    /* try { // try from 006c6610 to 006c6617 has its CatchHandler @ 006c7728 */
            FUN_0081cfb0(&local_5e0,local_5b0[uVar40 * 2 + 1]);
            bVar26 = (local_5e0 & 1) != 0;
            puVar78 = (uint *)(local_5e0 >> 1 & 0x7f);
            if (bVar26) {
              puVar78 = local_5d8;
            }
            pcVar47 = pcVar59;
            if (bVar26) {
              pcVar47 = local_5d0;
            }
            uVar61 = 0x16;
            if (((ulong)local_760 & 1) != 0) {
              uVar61 = ((ulong)local_760 & 0xfffffffffffffffe) - 1;
            }
            puVar56 = (uint *)((ulong)local_760 >> 1 & 0x7f);
            if (((ulong)local_760 & 1) != 0) {
              puVar56 = puStack_758;
            }
            if ((uint *)(uVar61 - (long)puVar56) < puVar78) {
              puVar79 = (uint *)((long)puVar56 + (long)puVar78);
              if ((long)puVar79 - uVar61 <= -uVar61 - 10) {
                puVar42 = puVar60;
                if (((ulong)local_760 & 1) != 0) {
                  puVar42 = local_750;
                }
                if (uVar61 < 0x7ffffffffffffff3) {
                  puVar43 = puVar79;
                  if (puVar79 <= (uint *)(uVar61 * 2)) {
                    puVar43 = (uint *)(uVar61 * 2);
                  }
                  uVar65 = 0x19;
                  if (((ulong)puVar43 | 7) != 0x17) {
                    uVar65 = ((ulong)puVar43 | 7) + 1;
                  }
                  uVar74 = 0x17;
                  if (&DAT_00000016 < puVar43) {
                    uVar74 = uVar65;
                  }
                }
                else {
                  uVar74 = 0xfffffffffffffff7;
                }
                    /* try { // try from 006c6714 to 006c671b has its CatchHandler @ 006c7630 */
                puVar43 = (uint *)FUN_00860984(uVar74);
                if (puVar56 != (uint *)0x0) {
                  memmove(puVar43,puVar42,(size_t)puVar56);
                }
                memcpy((byte *)((long)puVar43 + (long)puVar56),pcVar47,(size_t)puVar78);
                if (uVar61 != 0x16) {
                  free(puVar42);
                }
                local_760 = (uint *)(uVar74 | 1);
                *(byte *)((long)puVar43 + (long)puVar79) = 0;
                puStack_758 = puVar79;
                local_750 = puVar43;
                goto LAB_006c6778;
              }
              goto LAB_006c7088;
            }
            if (puVar78 != (uint *)0x0) {
              puVar79 = puVar60;
              if (((ulong)local_760 & 1) != 0) {
                puVar79 = local_750;
              }
              memmove((byte *)((long)puVar79 + (long)puVar56),pcVar47,(size_t)puVar78);
              puVar56 = (uint *)((long)puVar56 + (long)puVar78);
              if (((ulong)local_760 & 1) == 0) {
                local_760 = (uint *)CONCAT71(local_760._1_7_,(char)((int)puVar56 << 1));
              }
              else {
                puStack_758 = puVar56;
              }
              *(byte *)((long)puVar79 + (long)puVar56) = 0;
            }
LAB_006c6778:
            puVar79 = local_750;
            puStack_278 = puStack_758;
            puVar56 = local_760;
            local_750 = (uint *)0x0;
            local_280 = local_760;
            local_270 = puVar79;
            local_760 = (uint *)0x0;
            bVar26 = ((ulong)puVar56 & 1) != 0;
            puStack_758 = (uint *)0x0;
            puVar78 = (uint *)((ulong)puVar56 >> 1 & 0x7f);
            if (bVar26) {
              puVar78 = puStack_278;
            }
            puVar42 = (uint *)((ulong)&local_280 | 1);
            if (bVar26) {
              puVar42 = puVar79;
            }
            uVar61 = 0x16;
            if ((local_5c8 & 1) != 0) {
              uVar61 = (local_5c8 & 0xfffffffffffffffe) - 1;
            }
            puVar32 = (undefined1 *)(local_5c8 >> 1 & 0x7f);
            if ((local_5c8 & 1) != 0) {
              puVar32 = local_5c0;
            }
            if ((uint *)(uVar61 - (long)puVar32) < puVar78) {
              puVar2 = puVar32 + (long)puVar78;
              if (-uVar61 - 10 < (long)puVar2 - uVar61) goto LAB_006c706c;
              pvVar76 = pvVar58;
              if ((local_5c8 & 1) != 0) {
                pvVar76 = local_5b8;
              }
              if (uVar61 < 0x7ffffffffffffff3) {
                puVar4 = puVar2;
                if (puVar2 <= (undefined1 *)(uVar61 * 2)) {
                  puVar4 = (undefined1 *)(uVar61 * 2);
                }
                uVar65 = 0x19;
                if (((ulong)puVar4 | 7) != 0x17) {
                  uVar65 = ((ulong)puVar4 | 7) + 1;
                }
                uVar74 = 0x17;
                if (&DAT_00000016 < puVar4) {
                  uVar74 = uVar65;
                }
              }
              else {
                uVar74 = 0xfffffffffffffff7;
              }
                    /* try { // try from 006c6898 to 006c689f has its CatchHandler @ 006c75b4 */
              pvVar44 = (void *)FUN_00860984(uVar74);
              if (puVar32 != (undefined1 *)0x0) {
                memmove(pvVar44,pvVar76,(size_t)puVar32);
              }
              memcpy((undefined1 *)((long)pvVar44 + (long)puVar32),puVar42,(size_t)puVar78);
              if (uVar61 != 0x16) {
                free(pvVar76);
              }
              local_5c8 = uVar74 | 1;
              *(undefined1 *)((long)pvVar44 + (long)puVar2) = 0;
              local_5c0 = puVar2;
              local_5b8 = pvVar44;
            }
            else if (puVar78 != (uint *)0x0) {
              pvVar76 = pvVar58;
              if ((local_5c8 & 1) != 0) {
                pvVar76 = local_5b8;
              }
              memmove((undefined1 *)((long)pvVar76 + (long)puVar32),puVar42,(size_t)puVar78);
              puVar32 = puVar32 + (long)puVar78;
              if ((local_5c8 & 1) == 0) {
                local_5c8 = CONCAT71(local_5c8._1_7_,(char)((int)puVar32 << 1));
                *(undefined1 *)((long)pvVar76 + (long)puVar32) = 0;
              }
              else {
                *(undefined1 *)((long)pvVar76 + (long)puVar32) = 0;
                local_5c0 = puVar32;
              }
            }
            if (((ulong)puVar56 & 1) != 0) {
              free(puVar79);
            }
            if ((local_5e0 & 1) != 0) {
              free(local_5d0);
            }
            if (((ulong)local_760 & 1) != 0) {
              free(local_750);
            }
            if (((ulong)local_670 & 1) != 0) {
              free(local_660);
            }
            uVar40 = uVar40 + 1;
          } while (uVar40 != uVar30);
        }
                    /* try { // try from 006c6998 to 006c69a3 has its CatchHandler @ 006c7454 */
        FUN_005d6470(&local_280,param_1);
                    /* try { // try from 006c69a4 to 006c69ab has its CatchHandler @ 006c7428 */
        plVar63 = (long *)FUN_00860984(0x20);
        *plVar63 = 0;
        plVar63[1] = 0;
        plVar63[2] = 0;
                    /* try { // try from 006c69d8 to 006c69db has its CatchHandler @ 006c7430 */
        FUN_00654dd0();
        lVar31 = *(long *)(param_8 + 0x30);
        uVar81 = *(undefined8 *)(param_8 + 0x18);
        auVar80 = *(undefined1 (*) [16])(param_8 + 0x28);
        plVar63[3] = param_7[3];
        local_608[0] = plVar63;
        if (lVar31 != 0) {
          FUN_0085c940(1,lVar31 + 8);
        }
        iVar29 = (int)((ulong)uVar81 >> 0x20) + 1;
        puStack_668 = (uint *)0x0;
        local_670 = (uint *)0x0;
        local_660 = (uint *)0x0;
        local_658 = CONCAT17((char)((uint)iVar29 >> 0x18),
                             CONCAT16((char)((uint)iVar29 >> 0x10),
                                      CONCAT15((char)((uint)iVar29 >> 8),
                                               CONCAT14((char)iVar29,(int)uVar81))));
        local_650 = '\0';
        local_648 = auVar80._0_8_;
                    /* try { // try from 006c6a30 to 006c6a5b has its CatchHandler @ 006c7564 */
        plStack_640 = auVar80._8_8_;
        FUN_00658000(param_1,uVar69,uVar54,plVar63,&local_670,param_9,0);
        FUN_005d6b50(param_1,&local_280);
        FUN_0069bc30(auStack_550,&local_280);
                    /* try { // try from 006c6a68 to 006c6a73 has its CatchHandler @ 006c7444 */
        FUN_005d7154(param_1,auStack_550);
        FUN_0069bf34(auStack_550);
        uVar40 = local_5c8;
        if (local_650 == '\x01') {
          puVar32 = (undefined1 *)(local_5c8 >> 1 & 0x7f);
          if ((local_5c8 & 1) != 0) {
            puVar32 = local_5c0;
          }
          puVar78 = (uint *)(puVar32 + 3);
          if ((uint *)0xfffffffffffffff7 < puVar78) goto LAB_006c7134;
          if (&DAT_00000016 < puVar78) {
            uVar61 = 0x19;
            if (((ulong)puVar78 | 7) != 0x17) {
              uVar61 = ((ulong)puVar78 | 7) + 1;
            }
                    /* try { // try from 006c6b1c to 006c6b23 has its CatchHandler @ 006c73a4 */
            local_5d0 = (char *)FUN_00860984(uVar61);
            local_5e0 = uVar61 | 1;
            uVar69 = (uint)local_5e0 & 0xff;
            local_5d8 = puVar78;
          }
          else {
            uVar69 = (int)puVar78 << 1;
            local_5d8 = (uint *)0x0;
            local_5d0 = (char *)0x0;
            local_5e0 = (ulong)(byte)uVar69;
          }
          bVar26 = (uVar69 & 1) != 0;
          pcVar47 = pcVar59;
          if (bVar26) {
            pcVar47 = local_5d0;
          }
          pcVar47[2] = ' ';
          pcVar47[0] = 'i';
          pcVar47[1] = 'f';
          pcVar47 = (char *)((ulong)&local_5e0 | 4);
          if (bVar26) {
            pcVar47 = local_5d0 + 3;
          }
          if (puVar32 != (undefined1 *)0x0) {
            pvVar76 = pvVar58;
            if ((uVar40 & 1) != 0) {
              pvVar76 = local_5b8;
            }
            memmove(pcVar47,pvVar76,(size_t)puVar32);
          }
          pcVar47[(long)puVar32] = '\0';
          sVar77 = strlen((char *)&local_e0);
                    /* try { // try from 006c6b90 to 006c6b9b has its CatchHandler @ 006c73e0 */
          puVar33 = (ulong *)FUN_0081c200(&local_5e0,&local_e0,sVar77);
          local_750 = (uint *)puVar33[2];
          puStack_758 = (uint *)puVar33[1];
          local_760 = (uint *)*puVar33;
          puVar33[1] = 0;
          puVar33[2] = 0;
          *puVar33 = 0;
                    /* try { // try from 006c6bb4 to 006c6bbf has its CatchHandler @ 006c73bc */
          FUN_005dafcc(param_8,&local_760);
          if (((ulong)local_760 & 1) != 0) {
            free(local_750);
          }
          if ((local_5e0 & 1) != 0) {
            free(local_5d0);
          }
                    /* try { // try from 006c6bf0 to 006c6bfb has its CatchHandler @ 006c7564 */
          FUN_00662260(param_8,&local_670);
          local_760._0_5_ = (uint5)(uint)local_760;
          local_760 = (uint *)CONCAT71(local_760._1_7_,6);
          *(undefined2 *)puVar60 = 0x6e65;
          *(char *)((long)puVar60 + 2) = 'd';
                    /* try { // try from 006c6c1c to 006c6c27 has its CatchHandler @ 006c73dc */
          FUN_005dafcc(param_8,&local_760);
          if (((ulong)local_760 & 1) != 0) {
            free(local_750);
          }
        }
        plVar63 = local_608[0];
        lVar31 = *param_7;
        if (param_7[1] != lVar31) {
          uVar40 = 0;
          do {
            lVar39 = uVar40 * 0xe8;
            if (*(int *)(*plVar63 + lVar39) == *(int *)(lVar31 + lVar39)) {
                    /* try { // try from 006c6cdc to 006c6cef has its CatchHandler @ 006c75b0 */
              FUN_0060a64c(&local_760,param_1,*plVar63 + lVar39,0);
                    /* try { // try from 006c6d00 to 006c6d0f has its CatchHandler @ 006c7590 */
              FUN_0060a64c(&local_5e0,param_1,*param_7 + uVar40 * 0xe8,0);
              uVar61 = local_5e0;
              bVar6 = (byte)local_760;
              puVar56 = (uint *)(ulong)((byte)local_760 >> 1);
              puVar78 = puVar56;
              if (((ulong)local_760 & 1) != 0) {
                puVar78 = puStack_758;
              }
              puVar79 = (uint *)(local_5e0 >> 1 & 0x7f);
              if ((local_5e0 & 1) != 0) {
                puVar79 = local_5d8;
              }
              if (puVar78 == puVar79) {
                pcVar47 = pcVar59;
                if ((local_5e0 & 1) != 0) {
                  pcVar47 = local_5d0;
                }
                if (((ulong)local_760 & 1) == 0) {
                  if ((byte)local_760 >> 1 == 0) {
                    bVar26 = true;
                  }
                  else {
                    puVar78 = puVar60;
                    do {
                      puVar56 = (uint *)((long)puVar56 + -1);
                      bVar26 = (char)*puVar78 == *pcVar47;
                      if (!bVar26) break;
                      pcVar47 = pcVar47 + 1;
                      puVar78 = (uint *)((long)puVar78 + 1);
                    } while (puVar56 != (uint *)0x0);
                  }
                }
                else {
                  iVar29 = memcmp(local_750,pcVar47,(size_t)puStack_758);
                  bVar26 = iVar29 == 0;
                }
              }
              else {
                bVar26 = false;
              }
              if ((uVar61 & 1) != 0) {
                free(local_5d0);
                bVar6 = (byte)local_760;
              }
              if ((bVar6 & 1) != 0) {
                free(local_750);
              }
              if (!bVar26) goto LAB_006c6dd4;
            }
            else {
LAB_006c6dd4:
                    /* try { // try from 006c6dd4 to 006c6deb has its CatchHandler @ 006c7680 */
              FUN_005d58d4(param_1,uVar40,uVar54,0);
              if ((extraout_x1_00 & 1) == 0) {
                    /* try { // try from 006c6df0 to 006c6df7 has its CatchHandler @ 006c7588 */
                FUN_005f2448(&local_760);
              }
              else {
                    /* try { // try from 006c6c5c to 006c6c73 has its CatchHandler @ 006c758c */
                FUN_0062f1c0(&local_760,param_1,param_7,uVar40,uVar54);
              }
              FUN_005db5b4(*param_7 + uVar40 * 0xe8,&local_760);
              FUN_00526810(&local_760);
            }
            lVar31 = *param_7;
            uVar40 = (ulong)((int)uVar40 + 1);
          } while (uVar40 < (ulong)((param_7[1] - lVar31 >> 3) * 0x34f72c234f72c235));
        }
        plVar63 = plStack_640;
        puVar78 = local_670;
        if (plStack_640 != (long *)0x0) {
          lVar31 = FUN_0085c9a0(0xffffffffffffffff,plStack_640 + 1);
          puVar78 = local_670;
          if (lVar31 == 0) {
            (**(code **)(*plVar63 + 0x10))(plVar63);
            FUN_0081a3bc(plVar63);
            puVar78 = local_670;
          }
        }
        local_670 = puVar78;
        if (puVar78 != (uint *)0x0) {
          if (puVar78 != puStack_668) {
            puVar56 = puStack_668;
            do {
              puVar79 = puVar56 + -6;
              if ((*puVar79 & 1) != 0) {
                free(*(void **)(puVar56 + -2));
              }
              puVar56 = puVar79;
            } while (puVar79 != puVar78);
          }
          puStack_668 = puVar78;
          free(local_670);
        }
        plVar63 = local_608[0];
        local_608[0] = (long *)0x0;
        if (plVar63 != (long *)0x0) {
          pvVar76 = (void *)*plVar63;
          if (pvVar76 != (void *)0x0) {
            pvVar75 = (void *)plVar63[1];
            pvVar44 = pvVar76;
            if (pvVar76 != pvVar75) {
              do {
                pvVar75 = (void *)((long)pvVar75 + -0xe8);
                FUN_00526810(pvVar75);
              } while (pvVar75 != pvVar76);
              pvVar44 = (void *)*plVar63;
            }
            plVar63[1] = (long)pvVar76;
            free(pvVar44);
          }
          free(plVar63);
        }
        FUN_0069bf34(&local_280);
        if ((local_5c8 & 1) != 0) {
          free(local_5b8);
        }
        uVar30 = uVar30 + 1;
        puVar78 = local_5b0;
      } while (uVar30 < (ulong)((long)local_5a8 - (long)local_5b0 >> 3));
      *param_2 = local_5a8[-2];
    }
  }
joined_r0x006c6fb0:
  if (local_5b0 != (uint *)0x0) {
    free(local_5b0);
  }
  if (local_598 != (uint *)0x0) {
    free(local_598);
  }
  if (*(long *)(lVar20 + 0x28) == local_88) {
    return;
  }
LAB_006c7724:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006c70a4:
  if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c70b8 to 006c70bb has its CatchHandler @ 006c7578 */
    FUN_00266a44();
LAB_006c70bc:
    if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c70d0 to 006c70d7 has its CatchHandler @ 006c755c */
      FUN_001f3b50(&local_5c8);
LAB_006c70d8:
      if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c70ec to 006c70f3 has its CatchHandler @ 006c745c */
        FUN_001f3b50(&local_5c8);
LAB_006c70f4:
        ppuVar45 = &local_5b0;
LAB_006c7100:
        if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c7114 to 006c7117 has its CatchHandler @ 006c7578 */
          FUN_006de4ec(ppuVar45);
LAB_006c7118:
          if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c712c to 006c7133 has its CatchHandler @ 006c7404 */
            FUN_001f3b50(&local_760);
LAB_006c7134:
            if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c7148 to 006c714f has its CatchHandler @ 006c73f8 */
              FUN_001f3b50(&local_5e0);
LAB_006c7150:
              if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c7164 to 006c716b has its CatchHandler @ 006c73b4 */
                FUN_001f3b50(&local_760);
LAB_006c716c:
                if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c7180 to 006c7187 has its CatchHandler @ 006c731c */
                  FUN_001f3b50(&local_760);
LAB_006c7188:
                  if (*(long *)(lVar20 + 0x28) == local_88) {
                    /* try { // try from 006c719c to 006c71a3 has its CatchHandler @ 006c7318 */
                    uVar81 = FUN_001f3b50(&local_670);
                    /* catch() { ... } // from try @ 006c5a20 with catch @ 006c71a4 */
                    if ((local_c0[0] & 1) != 0) {
                      free(local_b0);
                    }
                    FUN_006624fc(&local_760);
                    FUN_0067aa98(&local_5f0);
                    FUN_0069bf34(&local_280);
                    puVar78 = local_5b0;
                    if (local_5b0 != (uint *)0x0) goto LAB_006c76e8;
                    if (local_598 != (uint *)0x0) goto LAB_006c7700;
                    while (*(long *)(lVar20 + 0x28) == local_88) {
                      while( true ) {
                        puVar78 = (uint *)FUN_0085cbfc(uVar81);
LAB_006c76e8:
                        local_5a8 = puVar78;
                        free(puVar78);
                        if (local_598 == (uint *)0x0) break;
LAB_006c7700:
                        local_590 = local_598;
                        free(local_598);
                        if (*(long *)(lVar20 + 0x28) != local_88) goto LAB_006c7724;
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
  }
  goto LAB_006c7724;
}

