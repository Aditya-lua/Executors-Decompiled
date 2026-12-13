// function: FUN_007bd634
// address: 0x7bd634
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007bf648) */
/* WARNING: Removing unreachable block (ram,0x007bed4c) */
/* WARNING: Type propagation algorithm not settling */

byte FUN_007bd634(long param_1,ulong param_2,ulong *param_3,long param_4,ulong param_5,
                 ulong *param_6,undefined1 *param_7,long param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 *puVar16;
  undefined2 *puVar17;
  long *plVar18;
  uint uVar19;
  void *pvVar20;
  ulong *puVar21;
  size_t sVar22;
  undefined8 *puVar23;
  size_t sVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  void *pvVar35;
  int *piVar36;
  byte *pbVar37;
  long lVar38;
  ulong uVar39;
  undefined2 *puVar40;
  long lVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  ulong uVar45;
  undefined8 uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  long lVar59;
  byte *pbVar60;
  long lVar61;
  ulong uVar62;
  uint uVar63;
  ulong uVar64;
  byte bVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  byte local_3a8;
  byte local_348;
  undefined1 auStack_347 [7];
  ulong local_340;
  undefined1 *local_338;
  ulong local_330;
  undefined8 uStack_328;
  void *local_320;
  ulong local_310;
  ulong uStack_308;
  void *local_300;
  ulong local_2f0;
  ulong uStack_2e8;
  void *local_2e0;
  ulong local_2d0;
  ulong uStack_2c8;
  void *local_2c0;
  byte *local_2b0;
  byte *pbStack_2a8;
  void *local_2a0;
  undefined8 local_298;
  undefined1 local_290;
  undefined8 local_288;
  long *plStack_280;
  undefined8 local_270;
  byte *pbStack_268;
  void *local_260;
  undefined8 local_258;
  undefined1 local_250;
  undefined8 local_248;
  long *plStack_240;
  byte local_230;
  undefined4 uStack_22f;
  void *local_220;
  ulong local_218;
  size_t sStack_210;
  void *local_208;
  ulong local_200;
  ulong uStack_1f8;
  void *local_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  undefined8 local_1a0;
  byte *pbStack_198;
  undefined2 *local_190;
  ulong local_180;
  byte *pbStack_178;
  void *local_170;
  ulong local_160;
  ulong uStack_158;
  void *local_150;
  undefined8 local_140;
  byte *pbStack_138;
  void *local_130;
  undefined8 local_120;
  ulong uStack_118;
  void *local_110;
  uint local_100;
  ushort local_fc;
  undefined4 local_f0;
  byte local_ec;
  byte local_eb;
  undefined1 uStack_ea;
  uint local_e0;
  undefined1 local_dc;
  uint local_d0;
  undefined1 local_cc;
  uint local_c0;
  undefined1 local_bc;
  uint local_b0;
  byte local_ac;
  byte local_ab;
  undefined1 uStack_aa;
  uint7 local_a0;
  byte bStack_99;
  uint local_98;
  byte local_94;
  byte local_93;
  undefined1 uStack_92;
  undefined8 local_90;
  long local_88;
  
  lVar9 = tpidr_el0;
  param_2 = param_2 & 0xffffffff;
  local_88 = *(long *)(lVar9 + 0x28);
  uVar29 = 0xbbe22926;
  uVar30 = 0x4bee3988;
  uVar31 = 0x1238e50e;
  uVar33 = 0x93ad20e9;
  uVar27 = 0xc25665ba;
  uVar32 = 0x7b03ee4a;
  uVar55 = 0x754a8186;
  uVar56 = 0xf4dac623;
  pvVar35 = (void *)((ulong)&local_140 | 1);
  pbVar1 = (byte *)((long)param_3 + 1);
  uVar62 = param_4 + 1;
LAB_007bdf88:
  uVar63 = (uint)param_2;
  uStack_92 = 0;
  uVar47 = 0;
  uVar44 = 0x3b;
  uVar48 = 0xe0323bb8;
  uVar50 = 0x45e34470;
  iVar34 = 10;
  uVar53 = 0x61707865;
  uVar49 = 0x3320646e;
  uVar54 = 0x79622d32;
  uVar42 = 0x6b206574;
  uVar25 = uVar29;
  uVar52 = uVar27;
  uVar19 = uVar30;
  uVar57 = uVar55;
  uVar26 = uVar32;
  uVar51 = uVar31;
  uVar28 = uVar33;
  uVar58 = uVar56;
  do {
    uVar47 = uVar47 ^ uVar53 + uVar25;
    uVar50 = uVar50 ^ uVar49 + uVar19;
    uVar48 = uVar48 ^ uVar54 + uVar51;
    uVar5 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar44 = uVar44 ^ uVar42 + uVar28;
    uVar6 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar7 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar52 = uVar5 + uVar52;
    iVar34 = iVar34 + -1;
    uVar26 = uVar6 + uVar26;
    uVar57 = uVar7 + uVar57;
    uVar47 = uVar52 ^ uVar25;
    uVar50 = uVar26 ^ uVar19;
    uVar58 = uVar44 + uVar58;
    uVar48 = uVar57 ^ uVar51;
    uVar8 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar58 ^ uVar28;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar53 = uVar8 + uVar53 + uVar25;
    uVar49 = uVar50 + uVar49 + uVar19;
    uVar54 = uVar48 + uVar54 + uVar51;
    uVar42 = uVar47 + uVar42 + uVar28;
    uVar5 = uVar53 ^ uVar5;
    uVar6 = uVar49 ^ uVar6;
    uVar7 = uVar54 ^ uVar7;
    uVar19 = uVar5 >> 0x18 | uVar5 << 8;
    uVar44 = uVar42 ^ uVar44;
    uVar51 = uVar6 >> 0x18 | uVar6 << 8;
    uVar28 = uVar7 >> 0x18 | uVar7 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar52 = uVar19 + uVar52;
    uVar26 = uVar51 + uVar26;
    uVar57 = uVar28 + uVar57;
    uVar8 = uVar52 ^ uVar8;
    uVar50 = uVar26 ^ uVar50;
    uVar58 = uVar44 + uVar58;
    uVar48 = uVar57 ^ uVar48;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar47 = uVar58 ^ uVar47;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar25 = uVar8 >> 0x19 | uVar8 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar53 = uVar50 + uVar53;
    uVar49 = uVar48 + uVar49;
    uVar54 = uVar47 + uVar54;
    uVar42 = uVar42 + uVar25;
    uVar44 = uVar44 ^ uVar53;
    uVar19 = uVar49 ^ uVar19;
    uVar51 = uVar54 ^ uVar51;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar28 = uVar42 ^ uVar28;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar57 = uVar44 + uVar57;
    uVar58 = uVar19 + uVar58;
    uVar52 = uVar51 + uVar52;
    uVar50 = uVar57 ^ uVar50;
    uVar26 = uVar28 + uVar26;
    uVar48 = uVar58 ^ uVar48;
    uVar47 = uVar52 ^ uVar47;
    uVar5 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar25 = uVar26 ^ uVar25;
    uVar6 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar53 = uVar5 + uVar53;
    uVar49 = uVar6 + uVar49;
    uVar54 = uVar7 + uVar54;
    uVar42 = uVar25 + uVar42;
    uVar44 = uVar53 ^ uVar44;
    uVar19 = uVar49 ^ uVar19;
    uVar51 = uVar54 ^ uVar51;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar28 = uVar42 ^ uVar28;
    uVar47 = uVar19 >> 0x18 | uVar19 << 8;
    uVar50 = uVar51 >> 0x18 | uVar51 << 8;
    uVar48 = uVar28 >> 0x18 | uVar28 << 8;
    uVar57 = uVar44 + uVar57;
    uVar58 = uVar47 + uVar58;
    uVar52 = uVar50 + uVar52;
    uVar5 = uVar57 ^ uVar5;
    uVar26 = uVar48 + uVar26;
    uVar6 = uVar58 ^ uVar6;
    uVar7 = uVar52 ^ uVar7;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar25 = uVar26 ^ uVar25;
    uVar51 = uVar6 >> 0x19 | uVar6 << 7;
    uVar28 = uVar7 >> 0x19 | uVar7 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar34 != 0);
  iVar34 = uVar54 + 0x79622d32;
  iVar3 = uVar49 + 0x3320646e;
  auVar66[4] = (char)iVar34;
  auVar66._0_4_ = iVar34;
  auVar66[5] = (char)((uint)iVar34 >> 8);
  auVar66[6] = (char)((uint)iVar34 >> 0x10);
  auVar66[7] = (char)((uint)iVar34 >> 0x18);
  auVar66._8_4_ = iVar34;
  auVar66._12_4_ = iVar34;
  auVar66 = NEON_ushl(auVar66,ZEXT816(0xffffffe8fffffff0),4);
  local_94 = (byte)(uVar42 + 0x6574) ^ 0xc4;
  local_a0 = CONCAT16((char)((uint)iVar3 >> 0x10),
                      CONCAT15((char)((uint)iVar3 >> 8),CONCAT14((char)iVar3,uVar53 + 0x61707865)))
             ^ 0xef66d8bdc56cb5;
  bStack_99 = (byte)((uint)iVar3 >> 0x18) ^ 0xb9;
  local_93 = (byte)(uVar42 + 0x6574 >> 8) ^ 0x83;
  local_98 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34)) ^ 0xbad88877;
  uVar45 = uVar62;
  if (uVar62 < param_5) {
    lVar61 = 0;
    lVar41 = uVar62 * 0x18 + 0x24;
    lVar38 = **(long **)(param_1 + 0x28) + uVar62 * 0x18;
    uVar39 = param_5;
LAB_007be244:
    iVar34 = *(int *)(lVar38 + 8);
    if (iVar34 < 0x14) {
      if ((iVar34 == 0) || (iVar34 == 0xb)) goto LAB_007be22c;
      goto LAB_007bf05c;
    }
    if (iVar34 < 0x45) {
      if (iVar34 == 0x14) goto LAB_007be330;
      if (iVar34 == 0x15) goto LAB_007be294;
      if (iVar34 != 0x16) goto LAB_007bf05c;
      if ((*(uint *)(lVar38 + 0xc) & 0xff0000) != 0) goto LAB_007befec;
      uVar57 = *(uint *)(lVar38 + 0xc) >> 8 & 0xff;
      if (uVar63 < uVar57) goto LAB_007befec;
      FUN_007d51a4(&local_270,param_1,uVar57,uVar63 - uVar57);
      pbVar60 = local_270;
      pbVar37 = (byte *)((ulong)local_270 >> 1 & 0x7f);
      if (((ulong)local_270 & 1) != 0) {
        pbVar37 = pbStack_268;
      }
      if (pbVar37 == (byte *)0x0) {
        local_140 = 0;
        pbStack_138 = (byte *)0x0;
        local_130 = (void *)0x0;
      }
      else {
        pbVar2 = pbVar37 + 2;
        if ((byte *)0xfffffffffffffff7 < pbVar2) goto LAB_007c12f0;
        if (&DAT_00000016 < pbVar2) {
          uVar45 = 0x19;
          if (((ulong)pbVar2 | 7) != 0x17) {
            uVar45 = ((ulong)pbVar2 | 7) + 1;
          }
                    /* try { // try from 007bfac8 to 007bfacf has its CatchHandler @ 007c173c */
          local_130 = (void *)FUN_00860984(uVar45);
          local_140 = uVar45 | 1;
          uVar57 = (uint)local_140 & 0xff;
          pbStack_138 = pbVar2;
        }
        else {
          uVar57 = (int)pbVar2 << 1;
          pbStack_138 = (byte *)0x0;
          local_130 = (void *)0x0;
          local_140 = (ulong)(byte)uVar57;
        }
        pvVar35 = local_130;
        if ((uVar57 & 1) == 0) {
          pvVar35 = (void *)((long)&local_140 + 1);
        }
        pvVar20 = local_260;
        if (((ulong)pbVar60 & 1) == 0) {
          pvVar20 = (void *)((long)&local_270 + 1);
        }
        memmove(pvVar35,pvVar20,(size_t)pbVar37);
        pbVar37 = (byte *)((long)pvVar35 + (long)pbVar37);
        pbVar37[0] = 0x2c;
        pbVar37[1] = 0x20;
        pbVar37[2] = 0;
      }
      uVar52 = 0x79622d32;
      uVar58 = 0x3320646e;
      uVar53 = 0;
      uVar42 = 0x38;
      uVar54 = 0x473fce3f;
      uVar49 = 0x19c3ba45;
      iVar34 = 10;
      uVar26 = 0x6b206574;
      uVar57 = 0x61707865;
      do {
        uVar53 = uVar53 ^ uVar57 + uVar29;
        uVar49 = uVar49 ^ uVar58 + uVar30;
        uVar54 = uVar54 ^ uVar52 + uVar31;
        uVar48 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar42 = uVar42 ^ uVar26 + uVar33;
        uVar47 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar50 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar27 = uVar48 + uVar27;
        iVar34 = iVar34 + -1;
        uVar32 = uVar47 + uVar32;
        uVar55 = uVar50 + uVar55;
        uVar53 = uVar27 ^ uVar29;
        uVar49 = uVar32 ^ uVar30;
        uVar54 = uVar55 ^ uVar31;
        uVar56 = uVar42 + uVar56;
        uVar44 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar53 = uVar56 ^ uVar33;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar58 = uVar49 + uVar58 + uVar30;
        uVar57 = uVar44 + uVar57 + uVar29;
        uVar52 = uVar54 + uVar52 + uVar31;
        uVar26 = uVar53 + uVar26 + uVar33;
        uVar47 = uVar58 ^ uVar47;
        uVar50 = uVar52 ^ uVar50;
        uVar42 = uVar26 ^ uVar42;
        uVar48 = uVar57 ^ uVar48;
        uVar31 = uVar47 >> 0x18 | uVar47 << 8;
        uVar29 = uVar50 >> 0x18 | uVar50 << 8;
        uVar33 = uVar42 >> 0x18 | uVar42 << 8;
        uVar30 = uVar48 >> 0x18 | uVar48 << 8;
        uVar32 = uVar31 + uVar32;
        uVar55 = uVar29 + uVar55;
        uVar56 = uVar33 + uVar56;
        uVar27 = uVar30 + uVar27;
        uVar49 = uVar32 ^ uVar49;
        uVar54 = uVar55 ^ uVar54;
        uVar53 = uVar56 ^ uVar53;
        uVar44 = uVar27 ^ uVar44;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar42 = uVar44 >> 0x19 | uVar44 << 7;
        uVar57 = uVar49 + uVar57;
        uVar58 = uVar54 + uVar58;
        uVar52 = uVar53 + uVar52;
        uVar26 = uVar26 + uVar42;
        uVar33 = uVar33 ^ uVar57;
        uVar30 = uVar58 ^ uVar30;
        uVar31 = uVar52 ^ uVar31;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar29 = uVar26 ^ uVar29;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar55 = uVar33 + uVar55;
        uVar56 = uVar30 + uVar56;
        uVar27 = uVar31 + uVar27;
        uVar49 = uVar55 ^ uVar49;
        uVar54 = uVar56 ^ uVar54;
        uVar53 = uVar27 ^ uVar53;
        uVar32 = uVar29 + uVar32;
        uVar47 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar42 = uVar32 ^ uVar42;
        uVar50 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar48 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar44 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar57 = uVar47 + uVar57;
        uVar58 = uVar50 + uVar58;
        uVar52 = uVar48 + uVar52;
        uVar33 = uVar57 ^ uVar33;
        uVar26 = uVar44 + uVar26;
        uVar30 = uVar58 ^ uVar30;
        uVar31 = uVar52 ^ uVar31;
        uVar42 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar26 ^ uVar29;
        uVar53 = uVar30 >> 0x18 | uVar30 << 8;
        uVar49 = uVar31 >> 0x18 | uVar31 << 8;
        uVar54 = uVar29 >> 0x18 | uVar29 << 8;
        uVar55 = uVar42 + uVar55;
        uVar56 = uVar53 + uVar56;
        uVar27 = uVar49 + uVar27;
        uVar47 = uVar55 ^ uVar47;
        uVar32 = uVar54 + uVar32;
        uVar50 = uVar56 ^ uVar50;
        uVar48 = uVar27 ^ uVar48;
        uVar30 = uVar47 >> 0x19 | uVar47 << 7;
        uVar44 = uVar32 ^ uVar44;
        uVar31 = uVar50 >> 0x19 | uVar50 << 7;
        uVar33 = uVar48 >> 0x19 | uVar48 << 7;
        uVar29 = uVar44 >> 0x19 | uVar44 << 7;
      } while (iVar34 != 0);
      iVar34 = uVar57 + 0x61707865;
      iVar3 = uVar58 + 0x3320646e;
      auVar67[4] = (char)iVar34;
      auVar67._0_4_ = iVar34;
      auVar67[5] = (char)((uint)iVar34 >> 8);
      auVar67[6] = (char)((uint)iVar34 >> 0x10);
      auVar67[7] = (char)((uint)iVar34 >> 0x18);
      auVar67._8_4_ = iVar34;
      auVar67._12_4_ = iVar34;
      auVar66 = NEON_ushl(auVar67,ZEXT816(0xffffffe8fffffff0),4);
      local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar3 >> 8) ^ 0x34) << 0x28;
      local_90 = CONCAT26(0x74,(int6)local_90);
      local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar3) ^ 0xea) << 0x20;
      local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar3 >> 0x10),(int6)local_90) >> 0x20
                                       ),CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34))) ^
                 0x7400001de694eb;
      sVar22 = strlen((char *)&local_90);
                    /* try { // try from 007bfd6c to 007bfd7b has its CatchHandler @ 007c17a8 */
      puVar21 = (ulong *)FUN_0081bf60(&local_140,0,&local_90,sVar22);
      local_110 = (void *)puVar21[2];
      uStack_118 = puVar21[1];
      local_120 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      uVar45 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar45 = param_3[1];
        pbVar1 = (byte *)param_3[2];
      }
                    /* try { // try from 007bfdb0 to 007bfdb7 has its CatchHandler @ 007c1780 */
      puVar23 = (undefined8 *)FUN_0081c200(&local_120,pbVar1,uVar45);
      local_2a0 = (void *)puVar23[2];
      pbStack_2a8 = (byte *)puVar23[1];
      local_2b0 = (byte *)*puVar23;
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
                    /* try { // try from 007bfdd4 to 007bfddf has its CatchHandler @ 007c1744 */
      FUN_005dafcc(param_8,&local_2b0);
      if (((ulong)local_2b0 & 1) != 0) {
        free(local_2a0);
      }
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      if ((local_140 & 1) != 0) {
        free(local_130);
      }
      *param_6 = (uVar62 - lVar61) + 1;
      *param_7 = 1;
      *(undefined1 *)(param_1 + 0x181) = 0;
      local_3a8 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10) ^ 1;
      if (((ulong)local_270 & 1) != 0) {
        pvVar35 = local_260;
        goto LAB_007c1280;
      }
      goto LAB_007bf750;
    }
    if (iVar34 == 0x45) goto LAB_007be22c;
    if (iVar34 != 0x55) {
      if (iVar34 != 0x57) {
LAB_007bf05c:
        if (iVar34 == 0x37) goto LAB_007bf068;
        goto LAB_007befec;
      }
LAB_007be294:
      if (((*(uint *)(lVar38 + 0xc) & 0xff0000) != 0) ||
         (uVar57 = *(uint *)(lVar38 + 0xc) >> 8 & 0xff, uVar63 <= uVar57)) {
        if (iVar34 == 0x55) goto LAB_007be330;
        goto LAB_007bf05c;
      }
      FUN_007d51a4(&local_270,param_1,uVar57 + 1,uVar63 + ~uVar57);
      if ((ulong)*(byte *)(lVar38 + 0xd) <
          (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                 -0x3333333333333333)) {
        lVar41 = *(long *)(param_1 + 0x130) + (ulong)*(byte *)(lVar38 + 0xd) * 0x50;
        bVar65 = *(byte *)(lVar41 + 0x20);
        uVar45 = (ulong)(bVar65 >> 1);
        if ((bVar65 & 1) != 0) {
          uVar45 = *(ulong *)(lVar41 + 0x28);
        }
        if (uVar45 == 0) goto LAB_007be7a0;
        if ((bVar65 & 1) == 0) {
          local_150 = *(void **)(lVar41 + 0x30);
          uStack_158 = *(ulong *)(lVar41 + 0x28);
          local_160 = *(ulong *)(lVar41 + 0x20);
        }
        else {
                    /* try { // try from 007becd8 to 007becdf has its CatchHandler @ 007c1370 */
          FUN_0024a7cc(&local_160,*(undefined8 *)(lVar41 + 0x30));
        }
      }
      else {
LAB_007be7a0:
        local_160._0_5_ = (uint5)(uint)local_160;
        local_160 = CONCAT71(local_160._1_7_,6);
        *(undefined2 *)((ulong)&local_160 | 1) = 0x696e;
        *(undefined1 *)((undefined2 *)((ulong)&local_160 | 1) + 1) = 0x6c;
      }
                    /* try { // try from 007be7c0 to 007be7d3 has its CatchHandler @ 007c18d8 */
      puVar21 = (ulong *)FUN_0081c200(&local_160,&DAT_00151d81,1);
      pbVar60 = local_270;
      local_130 = (void *)puVar21[2];
      pbStack_138 = (byte *)puVar21[1];
      local_140 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      pbVar37 = (byte *)((ulong)local_270 >> 1 & 0x7f);
      if (((ulong)local_270 & 1) != 0) {
        pbVar37 = pbStack_268;
      }
      if (pbVar37 != (byte *)0x0) {
        pbVar2 = pbVar37 + 2;
        if (pbVar2 < (byte *)0xfffffffffffffff8) {
          if (&DAT_00000016 < pbVar2) {
            uVar45 = 0x19;
            if (((ulong)pbVar2 | 7) != 0x17) {
              uVar45 = ((ulong)pbVar2 | 7) + 1;
            }
                    /* try { // try from 007bea54 to 007bea5b has its CatchHandler @ 007c16d4 */
            local_170 = (void *)FUN_00860984(uVar45);
            local_180 = uVar45 | 1;
            uVar57 = (uint)local_180 & 0xff;
            pbStack_178 = pbVar2;
          }
          else {
            uVar57 = (int)pbVar2 << 1;
            pbStack_178 = (byte *)0x0;
            local_170 = (void *)0x0;
            local_180 = (ulong)(byte)uVar57;
          }
          pvVar20 = (void *)((ulong)&local_180 | 1);
          if ((uVar57 & 1) != 0) {
            pvVar20 = local_170;
          }
          pvVar4 = (void *)((ulong)&local_270 | 1);
          if (((ulong)pbVar60 & 1) != 0) {
            pvVar4 = local_260;
          }
          memmove(pvVar20,pvVar4,(size_t)pbVar37);
          pbVar37 = (byte *)((long)pvVar20 + (long)pbVar37);
          pbVar37[0] = 0x2c;
          pbVar37[1] = 0x20;
          pbVar37[2] = 0;
          uVar45 = local_180 & 0xff;
          goto LAB_007beab0;
        }
        goto LAB_007c12b8;
      }
      uVar45 = 0;
      pbStack_178 = (byte *)0x0;
      local_180 = 0;
      local_170 = (void *)0x0;
LAB_007beab0:
      pbVar37 = (byte *)(uVar45 >> 1);
      pvVar20 = (void *)((ulong)&local_180 | 1);
      if ((uVar45 & 1) != 0) {
        pbVar37 = pbStack_178;
        pvVar20 = local_170;
      }
                    /* try { // try from 007beac0 to 007beac7 has its CatchHandler @ 007c1898 */
      puVar21 = (ulong *)FUN_0081c200(&local_140,pvVar20,pbVar37);
      local_110 = (void *)puVar21[2];
      uStack_118 = puVar21[1];
      local_120 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      uVar45 = (ulong)(byte)((byte)*param_3 >> 1);
      pbVar37 = pbVar1;
      if (((byte)*param_3 & 1) != 0) {
        uVar45 = param_3[1];
        pbVar37 = (byte *)param_3[2];
      }
                    /* try { // try from 007beb00 to 007beb07 has its CatchHandler @ 007c1870 */
      puVar23 = (undefined8 *)FUN_0081c200(&local_120,pbVar37,uVar45);
      local_2a0 = (void *)puVar23[2];
      pbStack_2a8 = (byte *)puVar23[1];
      local_2b0 = (byte *)*puVar23;
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
                    /* try { // try from 007beb20 to 007beb33 has its CatchHandler @ 007c1824 */
      puVar21 = (ulong *)FUN_0081c200(&local_2b0,&DAT_0014fd04,1);
      uVar45 = puVar21[1];
      uVar39 = puVar21[2];
      puVar21[1] = 0;
      puVar21[2] = 0;
      uVar64 = *puVar21;
      *puVar21 = 0;
      if ((*param_3 & 1) == 0) {
        *param_3 = uVar64;
        param_3[1] = uVar45;
        param_3[2] = uVar39;
      }
      else {
        free((void *)param_3[2]);
        *param_3 = uVar64;
        param_3[1] = uVar45;
        param_3[2] = uVar39;
      }
      if (((ulong)local_2b0 & 1) != 0) {
        free(local_2a0);
      }
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      if ((local_140 & 1) != 0) {
        free(local_130);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      uVar45 = (uVar62 - lVar61) + 1;
      uVar57 = *(uint *)(lVar38 + 0xc) >> 0x18;
      param_2 = (ulong)(*(uint *)(lVar38 + 0xc) >> 8) & 0xff;
      *param_6 = uVar45;
      if (uVar57 == 0) {
        iVar34 = 2;
LAB_007bee74:
        if (((ulong)local_270 & 1) != 0) {
          free(local_260);
        }
        goto LAB_007be710;
      }
      uVar57 = uVar57 - 1;
      if (uVar57 == 0) {
                    /* try { // try from 007bebbc to 007bebcb has its CatchHandler @ 007c1724 */
        FUN_005dafcc(param_8,param_3);
        *(undefined1 *)(param_1 + 0x181) = 0;
        bVar65 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10);
LAB_007bee6c:
        local_3a8 = bVar65 ^ 1;
        iVar34 = 1;
        goto LAB_007bee74;
      }
      local_2b0 = (byte *)0x0;
      pbStack_2a8 = (byte *)0x0;
      local_2a0 = (void *)0x0;
      if (param_2 < (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                           -0x3333333333333333)) {
        lVar41 = *(long *)(param_1 + 0x130) + param_2 * 0x50;
        bVar65 = *(byte *)(lVar41 + 0x20);
        uVar62 = (ulong)(bVar65 >> 1);
        if ((bVar65 & 1) != 0) {
          uVar62 = *(ulong *)(lVar41 + 0x28);
        }
        if (uVar62 == 0) goto LAB_007bece4;
        if ((bVar65 & 1) == 0) {
          local_110 = *(void **)(lVar41 + 0x30);
          uStack_118 = *(ulong *)(lVar41 + 0x28);
          local_120 = *(ulong *)(lVar41 + 0x20);
        }
        else {
                    /* try { // try from 007befbc to 007befc3 has its CatchHandler @ 007c1360 */
          FUN_0024a7cc(&local_120,*(undefined8 *)(lVar41 + 0x30));
        }
      }
      else {
LAB_007bece4:
        local_120._2_6_ = (uint6)(local_120 >> 0x10) & 0xffffffffff00;
        local_120 = CONCAT62(local_120._2_6_,0x5f02);
      }
      uVar62 = local_120 >> 1 & 0x7f;
      pvVar20 = (void *)((ulong)&local_120 | 1);
      if ((local_120 & 1) != 0) {
        uVar62 = uStack_118;
        pvVar20 = local_110;
      }
                    /* try { // try from 007bed08 to 007bed0f has its CatchHandler @ 007c1380 */
      FUN_0081c200(&local_2b0,pvVar20,uVar62);
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      if (uVar57 != 1) {
        uVar58 = (uint)param_2;
        lVar41 = (ulong)uVar57 - 1;
        do {
                    /* try { // try from 007beeec to 007beeff has its CatchHandler @ 007c195c */
          uVar58 = uVar58 + 1;
          FUN_0081c200(&local_2b0,&DAT_0014cf5b,2);
          if ((ulong)uVar58 <
              (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                     -0x3333333333333333)) {
            lVar38 = *(long *)(param_1 + 0x130) + (ulong)uVar58 * 0x50;
            bVar65 = *(byte *)(lVar38 + 0x20);
            uVar62 = (ulong)(bVar65 >> 1);
            if ((bVar65 & 1) != 0) {
              uVar62 = *(ulong *)(lVar38 + 0x28);
            }
            if (uVar62 == 0) goto LAB_007bef60;
            if ((bVar65 & 1) == 0) {
              local_110 = *(void **)(lVar38 + 0x30);
              uStack_118 = *(ulong *)(lVar38 + 0x28);
              local_120 = *(ulong *)(lVar38 + 0x20);
            }
            else {
                    /* try { // try from 007befac to 007befb3 has its CatchHandler @ 007c17c0 */
              FUN_0024a7cc(&local_120,*(undefined8 *)(lVar38 + 0x30));
            }
          }
          else {
LAB_007bef60:
            local_120._2_6_ = (uint6)(local_120 >> 0x10) & 0xffffffffff00;
            local_120 = CONCAT62(local_120._2_6_,0x5f02);
          }
          uVar62 = local_120 >> 1 & 0x7f;
          pvVar20 = (void *)((ulong)&local_120 | 1);
          if ((local_120 & 1) != 0) {
            uVar62 = uStack_118;
            pvVar20 = local_110;
          }
                    /* try { // try from 007bef84 to 007bef8b has its CatchHandler @ 007c1958 */
          FUN_0081c200(&local_2b0,pvVar20,uVar62);
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          lVar41 = lVar41 + -1;
        } while (lVar41 != 0);
      }
      pbVar60 = local_2b0;
      pbVar37 = (byte *)(((ulong)local_2b0 & 0xff) >> 1);
      if (((ulong)local_2b0 & 1) != 0) {
        pbVar37 = pbStack_2a8;
      }
      pbVar2 = pbVar37 + 3;
      if (pbVar2 < (byte *)0xfffffffffffffff8) {
        if (&DAT_00000016 < pbVar2) {
          uVar62 = 0x19;
          if (((ulong)pbVar2 | 7) != 0x17) {
            uVar62 = ((ulong)pbVar2 | 7) + 1;
          }
                    /* try { // try from 007beda0 to 007beda7 has its CatchHandler @ 007c1378 */
          pvVar20 = (void *)FUN_00860984(uVar62);
          local_140 = uVar62 | 1;
          pbStack_138 = pbVar2;
          local_130 = pvVar20;
LAB_007bedb8:
          pvVar4 = (void *)((ulong)&local_2b0 | 1);
          if (((ulong)pbVar60 & 1) != 0) {
            pvVar4 = local_2a0;
          }
          memmove(pvVar20,pvVar4,(size_t)pbVar37);
        }
        else {
          pbStack_138 = (byte *)0x0;
          local_130 = (void *)0x0;
          local_140 = (ulong)(byte)((int)pbVar2 << 1);
          pvVar20 = pvVar35;
          if (pbVar37 != (byte *)0x0) goto LAB_007bedb8;
        }
        pbVar37 = (byte *)((long)pvVar20 + (long)pbVar37);
        pbVar37[0] = 0x20;
        pbVar37[1] = 0x3d;
        pbVar37[2] = 0x20;
        pbVar37[3] = 0;
        uVar62 = (ulong)(byte)((byte)*param_3 >> 1);
        pbVar37 = pbVar1;
        if (((byte)*param_3 & 1) != 0) {
          uVar62 = param_3[1];
          pbVar37 = (byte *)param_3[2];
        }
                    /* try { // try from 007bee00 to 007bee07 has its CatchHandler @ 007c170c */
        puVar21 = (ulong *)FUN_0081c200(&local_140,pbVar37,uVar62);
        local_110 = (void *)puVar21[2];
        uStack_118 = puVar21[1];
        local_120 = *puVar21;
        puVar21[1] = 0;
        puVar21[2] = 0;
        *puVar21 = 0;
                    /* try { // try from 007bee24 to 007bee2f has its CatchHandler @ 007c16ec */
        FUN_005dafcc(param_8,&local_120);
        if ((local_120 & 1) == 0) {
          if ((local_140 & 1) != 0) goto LAB_007beea8;
LAB_007bee40:
          *(undefined1 *)(param_1 + 0x181) = 0;
          bVar65 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10);
        }
        else {
          free(local_110);
          if ((local_140 & 1) == 0) goto LAB_007bee40;
LAB_007beea8:
          free(local_130);
          *(undefined1 *)(param_1 + 0x181) = 0;
          bVar65 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10);
        }
        if (((ulong)local_2b0 & 1) != 0) {
          free(local_2a0);
        }
        goto LAB_007bee6c;
      }
      goto LAB_007c12d4;
    }
LAB_007be330:
    if ((((param_5 <= (uVar62 - lVar61) + 1) ||
         ((((*(int *)(lVar38 + 0x20) != 0x57 && (*(int *)(lVar38 + 0x20) != 0x15)) ||
           ((*(uint *)(lVar38 + 0x24) & 0xff0000) != 0)) ||
          ((uVar57 = *(uint *)(lVar38 + 0xc),
           (*(uint *)(lVar38 + 0x24) >> 8 & 0xff) != (uVar57 >> 8 & 0xff) ||
           (uVar63 < (uVar57 >> 8 & 0xff) + 2)))))) ||
        (uVar39 = (ulong)(uVar57 >> 0x10) & 0xff, uVar63 <= (uint)uVar39)) ||
       ((*(byte *)(*(long *)(param_1 + 0x130) + uVar39 * 0x50 + 2) & 1) != 0)) goto LAB_007bf05c;
    lVar59 = *(long *)(*(long *)(param_1 + 0x10) + 0x80);
    uVar57 = *(uint *)(lVar38 + 0x10) & 0xffff;
    if (iVar34 != 0x55) {
      uVar57 = *(uint *)(lVar38 + 0x10);
    }
    if (((ulong)uVar57 <
         (ulong)((*(long *)(*(long *)(param_1 + 0x10) + 0x88) - lVar59 >> 4) * -0x71c71c71c71c71c7))
       && (piVar36 = (int *)(lVar59 + (ulong)uVar57 * 0x90), *piVar36 == 3)) {
      uVar39 = (ulong)(uint)piVar36[0xe];
      lVar59 = *(long *)(*(long *)(param_1 + 8) + 8);
      if ((ulong)((*(long *)(*(long *)(param_1 + 8) + 0x10) - lVar59 >> 3) * -0x5555555555555555) <=
          uVar39) goto LAB_007be450;
      pbVar37 = (byte *)(lVar59 + uVar39 * 0x18);
      if ((*pbVar37 & 1) == 0) {
        local_260 = *(void **)(pbVar37 + 0x10);
        pbStack_268 = *(byte **)(pbVar37 + 8);
        local_270 = *(byte **)pbVar37;
      }
      else {
        FUN_0024a7cc(&local_270,*(undefined8 *)(pbVar37 + 0x10),*(undefined8 *)(pbVar37 + 8));
      }
    }
    else {
LAB_007be450:
      local_270 = (byte *)0x0;
      pbStack_268 = (byte *)0x0;
      local_260 = (void *)0x0;
    }
    pbVar37 = (byte *)((ulong)local_270 >> 1 & 0x7f);
    pvVar20 = (void *)((ulong)&local_270 | 1);
    if (((ulong)local_270 & 1) != 0) {
      pbVar37 = pbStack_268;
      pvVar20 = local_260;
    }
                    /* try { // try from 007be474 to 007be477 has its CatchHandler @ 007c1b1c */
    uVar39 = FUN_0079d4c0(pvVar20,pbVar37);
    if ((uVar39 & 1) == 0) {
      iVar34 = 0;
    }
    else {
      lVar59 = **(long **)(param_1 + 0x28);
                    /* try { // try from 007be494 to 007be4a3 has its CatchHandler @ 007c1a98 */
      FUN_007d51a4(&local_2b0,param_1,*(byte *)(lVar38 + 0xd) + 2,
                   (uVar63 - *(byte *)(lVar38 + 0xd)) + -2);
                    /* try { // try from 007be4ac to 007be4b3 has its CatchHandler @ 007c1a90 */
      FUN_007bd160(&local_1e0,*(undefined8 *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),
                   *(undefined1 *)(lVar38 + 0xe));
                    /* try { // try from 007be4b8 to 007be4cb has its CatchHandler @ 007c1a78 */
      FUN_00311508(&local_1c0,&local_1e0,&DAT_00152243);
                    /* try { // try from 007be4d0 to 007be4df has its CatchHandler @ 007c1a68 */
      FUN_00512694(&local_1a0,&local_1c0,&local_270);
                    /* try { // try from 007be4e0 to 007be4f3 has its CatchHandler @ 007c1a58 */
      FUN_00311508(&local_180,&local_1a0,&DAT_00151d81);
      pbVar37 = (byte *)((ulong)local_2b0 >> 1 & 0x7f);
      if (((ulong)local_2b0 & 1) != 0) {
        pbVar37 = pbStack_2a8;
      }
      if (pbVar37 == (byte *)0x0) {
        uStack_1f8 = 0;
        local_200 = 0;
        local_1f0 = (void *)0x0;
      }
      else {
                    /* try { // try from 007be50c to 007be51f has its CatchHandler @ 007c1948 */
        FUN_0037eb18(&local_200,&local_2b0,&DAT_0014cf5b);
      }
                    /* try { // try from 007be53c to 007be54b has its CatchHandler @ 007c19e8 */
      FUN_00601b8c(&local_160,&local_180,&local_200);
                    /* try { // try from 007be54c to 007be55b has its CatchHandler @ 007c19c0 */
      FUN_00512694(&local_140,&local_160,param_3);
                    /* try { // try from 007be55c to 007be56f has its CatchHandler @ 007c1964 */
      FUN_00311508(&local_120,&local_140,&DAT_0014fd04);
      if ((*param_3 & 1) != 0) {
        free((void *)param_3[2]);
      }
      uVar45 = local_120;
      local_120 = local_120 & 0xffffffffffff0000;
      param_3[1] = uStack_118;
      *param_3 = uVar45;
      param_3[2] = (ulong)local_110;
      if ((local_140 & 1) != 0) {
        free(local_130);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if ((local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      uVar57 = *(uint *)(lVar59 + lVar41);
      uVar45 = (uVar62 - lVar61) + 2;
      uVar58 = uVar57 >> 0x18;
      param_2 = (ulong)(uVar57 >> 8) & 0xff;
      *param_6 = uVar45;
      if (uVar58 == 0) {
        iVar34 = 2;
      }
      else {
        uVar58 = uVar58 - 1;
        if (uVar58 == 0) {
                    /* try { // try from 007be608 to 007be617 has its CatchHandler @ 007c18f0 */
          FUN_005dafcc(param_8,param_3);
          *(undefined1 *)(param_1 + 0x181) = 0;
          local_3a8 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10) ^ 1;
          iVar34 = 1;
        }
        else {
          local_120 = 0;
          uStack_118 = 0;
          local_110 = (void *)0x0;
          if (param_2 < (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                               -0x3333333333333333)) {
            lVar41 = *(long *)(param_1 + 0x130) + param_2 * 0x50;
            bVar65 = *(byte *)(lVar41 + 0x20);
            uVar39 = (ulong)(bVar65 >> 1);
            if ((bVar65 & 1) != 0) {
              uVar39 = *(ulong *)(lVar41 + 0x28);
            }
            if (uVar39 == 0) goto LAB_007be834;
            if ((bVar65 & 1) == 0) {
              local_130 = *(void **)(lVar41 + 0x30);
              pbStack_138 = *(byte **)(lVar41 + 0x28);
              local_140 = *(ulong *)(lVar41 + 0x20);
            }
            else {
                    /* try { // try from 007bed40 to 007bed47 has its CatchHandler @ 007c136c */
              FUN_0024a7cc(&local_140,*(undefined8 *)(lVar41 + 0x30));
            }
          }
          else {
LAB_007be834:
            local_140._2_6_ = (uint6)(local_140 >> 0x10) & 0xffffffffff00;
            local_140 = CONCAT62(local_140._2_6_,0x5f02);
          }
          pbVar37 = (byte *)(local_140 >> 1 & 0x7f);
          pvVar20 = pvVar35;
          if ((local_140 & 1) != 0) {
            pbVar37 = pbStack_138;
            pvVar20 = local_130;
          }
                    /* try { // try from 007be85c to 007be863 has its CatchHandler @ 007c1820 */
          FUN_0081c200(&local_120,pvVar20,pbVar37);
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
          if (uVar58 != 1) {
            uVar57 = (uint)param_2;
            lVar41 = (ulong)uVar58 - 1;
            do {
                    /* try { // try from 007be950 to 007be963 has its CatchHandler @ 007c1c70 */
              uVar57 = uVar57 + 1;
              FUN_0081c200(&local_120,&DAT_0014cf5b,2);
              if ((ulong)uVar57 <
                  (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                         -0x3333333333333333)) {
                lVar59 = *(long *)(param_1 + 0x130) + (ulong)uVar57 * 0x50;
                bVar65 = *(byte *)(lVar59 + 0x20);
                uVar39 = (ulong)(bVar65 >> 1);
                if ((bVar65 & 1) != 0) {
                  uVar39 = *(ulong *)(lVar59 + 0x28);
                }
                if (uVar39 == 0) goto LAB_007be9c8;
                if ((bVar65 & 1) == 0) {
                  local_130 = *(void **)(lVar59 + 0x30);
                  pbStack_138 = *(byte **)(lVar59 + 0x28);
                  local_140 = *(ulong *)(lVar59 + 0x20);
                }
                else {
                    /* try { // try from 007bea18 to 007bea1f has its CatchHandler @ 007c1944 */
                  FUN_0024a7cc(&local_140,*(undefined8 *)(lVar59 + 0x30));
                }
              }
              else {
LAB_007be9c8:
                local_140._2_6_ = (uint6)(local_140 >> 0x10) & 0xffffffffff00;
                local_140 = CONCAT62(local_140._2_6_,0x5f02);
              }
              pbVar37 = (byte *)(local_140 >> 1 & 0x7f);
              pvVar20 = pvVar35;
              if ((local_140 & 1) != 0) {
                pbVar37 = pbStack_138;
                pvVar20 = local_130;
              }
                    /* try { // try from 007be9f0 to 007be9f7 has its CatchHandler @ 007c1c50 */
              FUN_0081c200(&local_120,pvVar20,pbVar37);
              if ((local_140 & 1) != 0) {
                free(local_130);
              }
              lVar41 = lVar41 + -1;
            } while (lVar41 != 0);
          }
                    /* try { // try from 007be884 to 007be897 has its CatchHandler @ 007c1930 */
          FUN_0037eb18(&local_160,&local_120,&DAT_00151c98);
                    /* try { // try from 007be898 to 007be8a7 has its CatchHandler @ 007c1918 */
          FUN_00512694(&local_140,&local_160,param_3);
                    /* try { // try from 007be8a8 to 007be8b3 has its CatchHandler @ 007c18f8 */
          FUN_005dafcc(param_8,&local_140);
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
          if ((local_160 & 1) != 0) {
            free(local_150);
          }
          *(undefined1 *)(param_1 + 0x181) = 0;
          bVar65 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10);
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
          local_3a8 = bVar65 ^ 1;
          iVar34 = 1;
        }
      }
      if (((ulong)local_2b0 & 1) != 0) {
        free(local_2a0);
      }
    }
    uVar63 = (uint)param_2;
    if (((ulong)local_270 & 1) != 0) {
      free(local_260);
    }
    if (iVar34 != 0) {
LAB_007be710:
      uVar62 = uVar45;
      if (iVar34 != 2) goto LAB_007bf750;
      goto LAB_007bdf88;
    }
    if (*(int *)(lVar38 + 8) != 0x37) goto LAB_007befec;
LAB_007bf068:
    if (*(uint *)(lVar38 + 0xc) >> 0x18 == 0) {
      uVar57 = *(uint *)(lVar38 + 0xc) >> 0x10;
      uVar39 = (ulong)(uVar63 - uVar57);
      if (uVar63 < uVar57) goto LAB_007befec;
      local_3a8 = 0;
      if ((*(uint *)(lVar38 + 0x10) != 0) &&
         (uVar45 = *(uint *)(lVar38 + 0x10) + uVar39, uVar45 >> 0x1f == 0)) {
        uVar64 = 0;
        puVar40 = (undefined2 *)((ulong)&local_1a0 | 1);
        goto LAB_007bf0e0;
      }
      goto LAB_007bf750;
    }
  }
LAB_007befec:
  if (*(char *)(param_1 + 0x180) == '\x01') {
    bVar65 = *(byte *)(param_1 + 0x168);
    sVar22 = (ulong)(bVar65 >> 1);
    if ((bVar65 & 1) != 0) {
      sVar22 = *(size_t *)(param_1 + 0x170);
    }
    sVar24 = strlen((char *)&local_a0);
    uVar62 = sVar22 + sVar24;
    if (0xfffffffffffffff7 < uVar62) {
      if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
      FUN_001f3b50(&local_120);
LAB_007c12b8:
      if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
                    /* try { // try from 007c12cc to 007c12d3 has its CatchHandler @ 007c1810 */
      FUN_001f3b50(&local_180);
LAB_007c12d4:
      if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
                    /* try { // try from 007c12e8 to 007c12ef has its CatchHandler @ 007c16e4 */
      FUN_001f3b50(&local_140);
LAB_007c12f0:
      if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
                    /* try { // try from 007c1304 to 007c130b has its CatchHandler @ 007c173c */
      FUN_001f3b50(&local_140);
      goto LAB_007c130c;
    }
    if (uVar62 < 0x17) {
      uStack_118 = 0;
      local_110 = (void *)0x0;
      local_120 = (ulong)(byte)((int)uVar62 << 1);
      pvVar35 = (void *)((long)&local_120 + 1);
    }
    else {
      uVar39 = 0x19;
      if ((uVar62 | 7) != 0x17) {
        uVar39 = (uVar62 | 7) + 1;
      }
      pvVar35 = (void *)FUN_00860984(uVar39);
      local_120 = uVar39 | 1;
      uStack_118 = uVar62;
      local_110 = pvVar35;
    }
    if (sVar22 != 0) {
      pvVar20 = (void *)(param_1 + 0x169);
      if ((bVar65 & 1) != 0) {
        pvVar20 = *(void **)(param_1 + 0x178);
      }
      memmove(pvVar35,pvVar20,sVar22);
    }
    if (sVar24 != 0) {
      memmove((void *)((long)pvVar35 + sVar22),&local_a0,sVar24);
    }
    *(undefined1 *)((long)((long)pvVar35 + sVar22) + sVar24) = 0;
    uVar62 = (ulong)(byte)((byte)*param_3 >> 1);
    if (((byte)*param_3 & 1) != 0) {
      uVar62 = param_3[1];
      pbVar1 = (byte *)param_3[2];
    }
                    /* try { // try from 007bf6a8 to 007bf6af has its CatchHandler @ 007c1b04 */
    puVar23 = (undefined8 *)FUN_0081c200(&local_120,pbVar1,uVar62);
    local_2a0 = (void *)puVar23[2];
    pbStack_2a8 = (byte *)puVar23[1];
    local_2b0 = (byte *)*puVar23;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *puVar23 = 0;
                    /* try { // try from 007bf6c8 to 007bf6db has its CatchHandler @ 007c1adc */
    puVar23 = (undefined8 *)FUN_0081c200(&local_2b0,&DAT_0014fd04,1);
    local_260 = (void *)puVar23[2];
    pbStack_268 = (byte *)puVar23[1];
    local_270 = (byte *)*puVar23;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *puVar23 = 0;
                    /* try { // try from 007bf6f8 to 007bf703 has its CatchHandler @ 007c1aa0 */
    FUN_005dafcc(param_8,&local_270);
    if (((ulong)local_270 & 1) != 0) {
      free(local_260);
    }
    if (((ulong)local_2b0 & 1) != 0) {
      free(local_2a0);
    }
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    *(uint *)(param_1 + 0x184) = uVar63;
    *(undefined1 *)(param_1 + 0x181) = 1;
    *param_6 = uVar45;
    local_3a8 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10) ^ 1;
  }
  else {
    local_3a8 = 0;
  }
  goto LAB_007bf750;
LAB_007be22c:
  uVar39 = uVar39 - 1;
  lVar61 = lVar61 + -1;
  lVar38 = lVar38 + 0x18;
  lVar41 = lVar41 + 0x18;
  if (uVar62 == uVar39) goto LAB_007befec;
  goto LAB_007be244;
LAB_007bf0e0:
  uVar47 = 0;
  uVar44 = 0x39;
  uVar50 = 0xbfa5cf6a;
  uVar48 = 0xc5113034;
  iVar34 = 10;
  uVar49 = 0x61707865;
  uVar53 = 0x3320646e;
  uVar54 = 0x79622d32;
  uVar42 = 0x6b206574;
  local_bc = 0;
  uVar26 = uVar32;
  uVar19 = uVar31;
  uVar25 = uVar29;
  uVar52 = uVar27;
  uVar51 = uVar30;
  uVar57 = uVar55;
  uVar58 = uVar56;
  uVar28 = uVar33;
  do {
    uVar47 = uVar47 ^ uVar49 + uVar25;
    uVar50 = uVar50 ^ uVar54 + uVar19;
    uVar48 = uVar48 ^ uVar53 + uVar51;
    uVar6 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar44 = uVar44 ^ uVar42 + uVar28;
    uVar5 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar63 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar52 = uVar6 + uVar52;
    iVar34 = iVar34 + -1;
    uVar57 = uVar5 + uVar57;
    uVar26 = uVar63 + uVar26;
    uVar47 = uVar52 ^ uVar25;
    uVar50 = uVar57 ^ uVar19;
    uVar58 = uVar44 + uVar58;
    uVar48 = uVar26 ^ uVar51;
    uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar47 = uVar58 ^ uVar28;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar53 = uVar48 + uVar53 + uVar51;
    uVar49 = uVar7 + uVar49 + uVar25;
    uVar54 = uVar50 + uVar54 + uVar19;
    uVar42 = uVar47 + uVar42 + uVar28;
    uVar63 = uVar53 ^ uVar63;
    uVar5 = uVar54 ^ uVar5;
    uVar44 = uVar42 ^ uVar44;
    uVar6 = uVar49 ^ uVar6;
    uVar51 = uVar63 >> 0x18 | uVar63 << 8;
    uVar28 = uVar5 >> 0x18 | uVar5 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar19 = uVar6 >> 0x18 | uVar6 << 8;
    uVar26 = uVar51 + uVar26;
    uVar57 = uVar28 + uVar57;
    uVar58 = uVar44 + uVar58;
    uVar52 = uVar19 + uVar52;
    uVar48 = uVar26 ^ uVar48;
    uVar50 = uVar57 ^ uVar50;
    uVar47 = uVar58 ^ uVar47;
    uVar7 = uVar52 ^ uVar7;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar25 = uVar7 >> 0x19 | uVar7 << 7;
    uVar49 = uVar48 + uVar49;
    uVar53 = uVar50 + uVar53;
    uVar54 = uVar47 + uVar54;
    uVar42 = uVar42 + uVar25;
    uVar44 = uVar44 ^ uVar49;
    uVar19 = uVar53 ^ uVar19;
    uVar51 = uVar54 ^ uVar51;
    uVar63 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar28 = uVar42 ^ uVar28;
    uVar44 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar19 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar51 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar57 = uVar63 + uVar57;
    uVar58 = uVar44 + uVar58;
    uVar52 = uVar19 + uVar52;
    uVar48 = uVar57 ^ uVar48;
    uVar50 = uVar58 ^ uVar50;
    uVar47 = uVar52 ^ uVar47;
    uVar26 = uVar51 + uVar26;
    uVar28 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar25 = uVar26 ^ uVar25;
    uVar5 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar53 = uVar28 + uVar53;
    uVar49 = uVar5 + uVar49;
    uVar54 = uVar6 + uVar54;
    uVar44 = uVar53 ^ uVar44;
    uVar42 = uVar25 + uVar42;
    uVar63 = uVar49 ^ uVar63;
    uVar19 = uVar54 ^ uVar19;
    uVar51 = uVar42 ^ uVar51;
    uVar47 = uVar44 >> 0x18 | uVar44 << 8;
    uVar44 = uVar63 >> 0x18 | uVar63 << 8;
    uVar48 = uVar19 >> 0x18 | uVar19 << 8;
    uVar50 = uVar51 >> 0x18 | uVar51 << 8;
    uVar58 = uVar47 + uVar58;
    uVar57 = uVar44 + uVar57;
    uVar52 = uVar48 + uVar52;
    uVar28 = uVar58 ^ uVar28;
    uVar26 = uVar50 + uVar26;
    uVar5 = uVar57 ^ uVar5;
    uVar6 = uVar52 ^ uVar6;
    uVar19 = uVar28 >> 0x19 | uVar28 << 7;
    uVar25 = uVar26 ^ uVar25;
    uVar51 = uVar5 >> 0x19 | uVar5 << 7;
    uVar28 = uVar6 >> 0x19 | uVar6 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar34 != 0);
  iVar34 = uVar49 + 0x61707865;
  auVar10[4] = (char)iVar34;
  auVar10._0_4_ = iVar34;
  auVar10[5] = (char)((uint)iVar34 >> 8);
  auVar10[6] = (char)((uint)iVar34 >> 0x10);
  auVar10[7] = (char)((uint)iVar34 >> 0x18);
  auVar10._8_4_ = iVar34;
  auVar10._12_4_ = iVar34;
  auVar66 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
  local_c0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34)) ^ 0xa5623a4c;
  if (uVar64 == uVar39) goto LAB_007bf820;
  if ((ulong)*(byte *)(lVar38 + 0xd) <
      (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) * -0x3333333333333333))
  {
    lVar41 = *(long *)(param_1 + 0x130) + (ulong)*(byte *)(lVar38 + 0xd) * 0x50;
    bVar65 = *(byte *)(lVar41 + 0x20);
    uVar43 = (ulong)(bVar65 >> 1);
    if ((bVar65 & 1) != 0) {
      uVar43 = *(ulong *)(lVar41 + 0x28);
    }
    if (uVar43 == 0) goto LAB_007bf37c;
    if ((bVar65 & 1) == 0) {
      local_150 = *(void **)(lVar41 + 0x30);
      uStack_158 = *(ulong *)(lVar41 + 0x28);
      local_160 = *(ulong *)(lVar41 + 0x20);
    }
    else {
      FUN_0024a7cc(&local_160,*(undefined8 *)(lVar41 + 0x30));
    }
  }
  else {
LAB_007bf37c:
    local_160._0_5_ = (uint5)(uint)local_160;
    local_160 = CONCAT71(local_160._1_7_,6);
    *(undefined2 *)((ulong)&local_160 | 1) = 0x696e;
    *(undefined1 *)((undefined2 *)((ulong)&local_160 | 1) + 1) = 0x6c;
  }
                    /* try { // try from 007bf39c to 007bf3af has its CatchHandler @ 007c1b24 */
  puVar21 = (ulong *)FUN_0081c200(&local_160,&DAT_0014f685,1);
  local_130 = (void *)puVar21[2];
  pbStack_138 = (byte *)puVar21[1];
  local_140 = *puVar21;
  puVar21[1] = 0;
  puVar21[2] = 0;
  *puVar21 = 0;
                    /* try { // try from 007bf3cc to 007bf3d7 has its CatchHandler @ 007c1b34 */
  FUN_0081d3b8(&local_180,uVar64 + *(uint *)(lVar38 + 0x10));
  pbVar37 = (byte *)(local_180 >> 1 & 0x7f);
  pvVar35 = (void *)((ulong)&local_180 | 1);
  if ((local_180 & 1) != 0) {
    pbVar37 = pbStack_178;
    pvVar35 = local_170;
  }
                    /* try { // try from 007bf3f8 to 007bf3ff has its CatchHandler @ 007c1bcc */
  puVar21 = (ulong *)FUN_0081c200(&local_140,pvVar35,pbVar37);
  local_110 = (void *)puVar21[2];
  uStack_118 = puVar21[1];
  local_120 = *puVar21;
  puVar21[1] = 0;
  puVar21[2] = 0;
  *puVar21 = 0;
  sVar22 = strlen((char *)&local_c0);
                    /* try { // try from 007bf424 to 007bf42f has its CatchHandler @ 007c1c40 */
  puVar23 = (undefined8 *)FUN_0081c200(&local_120,&local_c0,sVar22);
  local_2a0 = (void *)puVar23[2];
  pbStack_2a8 = (byte *)puVar23[1];
  local_2b0 = (byte *)*puVar23;
  puVar23[1] = 0;
  puVar23[2] = 0;
  *puVar23 = 0;
  uVar43 = (ulong)((uint)*(byte *)(lVar38 + 0xe) + (int)uVar64);
  if (uVar43 < (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                      -0x3333333333333333)) {
    lVar41 = *(long *)(param_1 + 0x130) + uVar43 * 0x50;
    bVar65 = *(byte *)(lVar41 + 0x20);
    uVar43 = (ulong)(bVar65 >> 1);
    if ((bVar65 & 1) != 0) {
      uVar43 = *(ulong *)(lVar41 + 0x28);
    }
    if (uVar43 == 0) goto LAB_007bf4ac;
    if ((bVar65 & 1) == 0) {
      local_190 = *(undefined2 **)(lVar41 + 0x30);
      pbStack_198 = *(byte **)(lVar41 + 0x28);
      local_1a0 = *(ulong *)(lVar41 + 0x20);
    }
    else {
                    /* try { // try from 007bf608 to 007bf60f has its CatchHandler @ 007c1934 */
      FUN_0024a7cc(&local_1a0,*(undefined8 *)(lVar41 + 0x30));
    }
  }
  else {
LAB_007bf4ac:
    local_1a0._0_5_ = (uint5)(uint)local_1a0;
    local_1a0 = CONCAT71(local_1a0._1_7_,6);
    *puVar40 = 0x696e;
    *(undefined1 *)(puVar40 + 1) = 0x6c;
  }
  pbVar37 = (byte *)(local_1a0 >> 1 & 0x7f);
  puVar17 = puVar40;
  if ((local_1a0 & 1) != 0) {
    pbVar37 = pbStack_198;
    puVar17 = local_190;
  }
                    /* try { // try from 007bf4e8 to 007bf4ef has its CatchHandler @ 007c1b44 */
  puVar23 = (undefined8 *)FUN_0081c200(&local_2b0,puVar17,pbVar37);
  local_260 = (void *)puVar23[2];
  pbStack_268 = (byte *)puVar23[1];
  local_270 = (byte *)*puVar23;
  puVar23[1] = 0;
  puVar23[2] = 0;
  *puVar23 = 0;
                    /* try { // try from 007bf508 to 007bf513 has its CatchHandler @ 007c1bdc */
  FUN_005dafcc(param_8,&local_270);
  if (((ulong)local_270 & 1) != 0) {
    free(local_260);
  }
  if ((local_1a0 & 1) != 0) {
    free(local_190);
  }
  if (((ulong)local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  uVar64 = uVar64 + 1;
  goto LAB_007bf0e0;
LAB_007bf820:
  uVar46 = *(undefined8 *)(param_1 + 0x58);
  uVar47 = 0;
  uVar44 = 0x3a;
  uVar50 = 0x50405770;
  uVar48 = 0x69ef30ba;
  iVar34 = 10;
  uVar53 = 0x61707865;
  uVar49 = 0x3320646e;
  uVar54 = 0x79622d32;
  uVar42 = 0x6b206574;
  local_cc = 0;
  uVar51 = uVar30;
  uVar25 = uVar29;
  uVar28 = uVar33;
  uVar52 = uVar27;
  uVar26 = uVar32;
  uVar19 = uVar31;
  uVar57 = uVar55;
  uVar58 = uVar56;
  do {
    uVar47 = uVar47 ^ uVar53 + uVar25;
    uVar50 = uVar50 ^ uVar54 + uVar19;
    uVar48 = uVar48 ^ uVar49 + uVar51;
    uVar63 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar44 = uVar44 ^ uVar42 + uVar28;
    uVar6 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar5 = uVar48 >> 0x10 | uVar48 << 0x10;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar52 = uVar63 + uVar52;
    iVar34 = iVar34 + -1;
    uVar57 = uVar6 + uVar57;
    uVar26 = uVar5 + uVar26;
    uVar47 = uVar52 ^ uVar25;
    uVar50 = uVar57 ^ uVar19;
    uVar58 = uVar44 + uVar58;
    uVar48 = uVar26 ^ uVar51;
    uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar47 = uVar58 ^ uVar28;
    uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar53 = uVar7 + uVar53 + uVar25;
    uVar49 = uVar48 + uVar49 + uVar51;
    uVar54 = uVar50 + uVar54 + uVar19;
    uVar42 = uVar47 + uVar42 + uVar28;
    uVar63 = uVar53 ^ uVar63;
    uVar5 = uVar49 ^ uVar5;
    uVar6 = uVar54 ^ uVar6;
    uVar19 = uVar63 >> 0x18 | uVar63 << 8;
    uVar44 = uVar42 ^ uVar44;
    uVar51 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar6 >> 0x18 | uVar6 << 8;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar52 = uVar19 + uVar52;
    uVar26 = uVar51 + uVar26;
    uVar57 = uVar28 + uVar57;
    uVar7 = uVar52 ^ uVar7;
    uVar58 = uVar44 + uVar58;
    uVar48 = uVar26 ^ uVar48;
    uVar50 = uVar57 ^ uVar50;
    uVar47 = uVar58 ^ uVar47;
    uVar48 = uVar48 >> 0x19 | uVar48 << 7;
    uVar50 = uVar50 >> 0x19 | uVar50 << 7;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar25 = uVar7 >> 0x19 | uVar7 << 7;
    uVar53 = uVar48 + uVar53;
    uVar49 = uVar50 + uVar49;
    uVar54 = uVar47 + uVar54;
    uVar42 = uVar42 + uVar25;
    uVar44 = uVar44 ^ uVar53;
    uVar19 = uVar49 ^ uVar19;
    uVar51 = uVar54 ^ uVar51;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar28 = uVar42 ^ uVar28;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar57 = uVar44 + uVar57;
    uVar58 = uVar19 + uVar58;
    uVar52 = uVar51 + uVar52;
    uVar48 = uVar57 ^ uVar48;
    uVar50 = uVar58 ^ uVar50;
    uVar47 = uVar52 ^ uVar47;
    uVar26 = uVar28 + uVar26;
    uVar63 = uVar48 >> 0x14 | uVar48 << 0xc;
    uVar5 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar25 = uVar26 ^ uVar25;
    uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar53 = uVar63 + uVar53;
    uVar49 = uVar5 + uVar49;
    uVar54 = uVar6 + uVar54;
    uVar42 = uVar25 + uVar42;
    uVar44 = uVar53 ^ uVar44;
    uVar19 = uVar49 ^ uVar19;
    uVar51 = uVar54 ^ uVar51;
    uVar44 = uVar44 >> 0x18 | uVar44 << 8;
    uVar28 = uVar42 ^ uVar28;
    uVar47 = uVar19 >> 0x18 | uVar19 << 8;
    uVar48 = uVar51 >> 0x18 | uVar51 << 8;
    uVar50 = uVar28 >> 0x18 | uVar28 << 8;
    uVar57 = uVar44 + uVar57;
    uVar58 = uVar47 + uVar58;
    uVar52 = uVar48 + uVar52;
    uVar63 = uVar57 ^ uVar63;
    uVar5 = uVar58 ^ uVar5;
    uVar26 = uVar50 + uVar26;
    uVar6 = uVar52 ^ uVar6;
    uVar19 = uVar5 >> 0x19 | uVar5 << 7;
    uVar25 = uVar26 ^ uVar25;
    uVar51 = uVar63 >> 0x19 | uVar63 << 7;
    uVar28 = uVar6 >> 0x19 | uVar6 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
  } while (iVar34 != 0);
  iVar34 = uVar53 + 0x61707865;
  auVar11[4] = (char)iVar34;
  auVar11._0_4_ = iVar34;
  auVar11[5] = (char)((uint)iVar34 >> 8);
  auVar11[6] = (char)((uint)iVar34 >> 0x10);
  auVar11[7] = (char)((uint)iVar34 >> 0x18);
  auVar11._8_4_ = iVar34;
  auVar11._12_4_ = iVar34;
  auVar66 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
  local_d0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34)) ^ 0x692c5303;
  sVar22 = strlen((char *)&local_d0);
  if (sVar22 < 0xfffffffffffffff8) {
    if (sVar22 < 0x17) {
      pvVar35 = (void *)((ulong)&local_218 | 1);
      local_218 = CONCAT71(local_218._1_7_,(char)((int)sVar22 << 1));
      if (sVar22 != 0) goto LAB_007bfeb0;
    }
    else {
      uVar39 = 0x19;
      if ((sVar22 | 7) != 0x17) {
        uVar39 = (sVar22 | 7) + 1;
      }
      pvVar35 = (void *)FUN_00860984(uVar39);
      local_218 = uVar39 | 1;
      sStack_210 = sVar22;
      local_208 = pvVar35;
LAB_007bfeb0:
      memcpy(pvVar35,&local_d0,sVar22);
    }
    *(undefined1 *)((long)pvVar35 + sVar22) = 0;
                    /* try { // try from 007bfec4 to 007bfed3 has its CatchHandler @ 007c16c0 */
    FUN_005d451c(&local_120,uVar46,&local_218);
    if ((local_218 & 1) != 0) {
      free(local_208);
    }
    local_230 = 6;
    uStack_22f = 0x786469;
                    /* try { // try from 007bff08 to 007bff13 has its CatchHandler @ 007c16ac */
    FUN_005d451c(&local_140,*(undefined8 *)(param_1 + 0x58),&local_230);
    if ((local_230 & 1) != 0) {
      free(local_220);
    }
    uVar39 = (ulong)local_270 >> 0x18;
    local_270 = (byte *)CONCAT53((uint5)uVar39 & 0xffffffff00,0x6f6404);
                    /* try { // try from 007bff40 to 007bff4b has its CatchHandler @ 007c168c */
    FUN_005dafcc(param_8,&local_270);
    if (((ulong)local_270 & 1) != 0) {
      free(local_260);
    }
    uVar46 = *(undefined8 *)(param_8 + 0x18);
    auVar66 = *(undefined1 (*) [16])(param_8 + 0x28);
    if (*(long *)(param_8 + 0x30) != 0) {
      FUN_0085c940(1,*(long *)(param_8 + 0x30) + 8);
    }
    iVar3 = (int)((ulong)uVar46 >> 0x20) + 1;
    uVar47 = 0;
    uVar44 = 0x13;
    uVar48 = 0x91e97643;
    uVar50 = 0x73291d47;
    iVar34 = 10;
    uVar53 = 0x61707865;
    uVar49 = 0x3320646e;
    uStack_aa = 0;
    uVar54 = 0x79622d32;
    uVar42 = 0x6b206574;
    local_270 = (byte *)0x0;
    pbStack_268 = (byte *)0x0;
    local_260 = (void *)0x0;
    local_250 = 0;
    local_258 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,(int)uVar46))));
    uVar51 = uVar30;
    uVar25 = uVar29;
    uVar28 = uVar33;
    uVar52 = uVar27;
    uVar26 = uVar32;
    uVar19 = uVar31;
    uVar57 = uVar55;
    uVar58 = uVar56;
    do {
      uVar47 = uVar47 ^ uVar53 + uVar25;
      uVar50 = uVar50 ^ uVar49 + uVar51;
      uVar48 = uVar48 ^ uVar54 + uVar19;
      uVar63 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar44 = uVar44 ^ uVar42 + uVar28;
      uVar5 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar6 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar52 = uVar63 + uVar52;
      iVar34 = iVar34 + -1;
      uVar26 = uVar5 + uVar26;
      uVar57 = uVar6 + uVar57;
      uVar47 = uVar52 ^ uVar25;
      uVar58 = uVar44 + uVar58;
      uVar50 = uVar26 ^ uVar51;
      uVar48 = uVar57 ^ uVar19;
      uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar58 ^ uVar28;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar7 + uVar53 + uVar25;
      uVar49 = uVar50 + uVar49 + uVar51;
      uVar54 = uVar48 + uVar54 + uVar19;
      uVar42 = uVar47 + uVar42 + uVar28;
      uVar63 = uVar53 ^ uVar63;
      uVar5 = uVar49 ^ uVar5;
      uVar6 = uVar54 ^ uVar6;
      uVar19 = uVar63 >> 0x18 | uVar63 << 8;
      uVar44 = uVar42 ^ uVar44;
      uVar51 = uVar5 >> 0x18 | uVar5 << 8;
      uVar28 = uVar6 >> 0x18 | uVar6 << 8;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar52 = uVar19 + uVar52;
      uVar26 = uVar51 + uVar26;
      uVar57 = uVar28 + uVar57;
      uVar7 = uVar52 ^ uVar7;
      uVar58 = uVar44 + uVar58;
      uVar50 = uVar26 ^ uVar50;
      uVar48 = uVar57 ^ uVar48;
      uVar47 = uVar58 ^ uVar47;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar53 = uVar50 + uVar53;
      uVar49 = uVar48 + uVar49;
      uVar54 = uVar47 + uVar54;
      uVar42 = uVar42 + uVar25;
      uVar44 = uVar44 ^ uVar53;
      uVar19 = uVar49 ^ uVar19;
      uVar51 = uVar54 ^ uVar51;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar28 = uVar42 ^ uVar28;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar57 = uVar44 + uVar57;
      uVar58 = uVar19 + uVar58;
      uVar52 = uVar51 + uVar52;
      uVar50 = uVar57 ^ uVar50;
      uVar48 = uVar58 ^ uVar48;
      uVar47 = uVar52 ^ uVar47;
      uVar26 = uVar28 + uVar26;
      uVar63 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar5 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar25 = uVar26 ^ uVar25;
      uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar53 = uVar63 + uVar53;
      uVar49 = uVar5 + uVar49;
      uVar54 = uVar6 + uVar54;
      uVar42 = uVar25 + uVar42;
      uVar44 = uVar53 ^ uVar44;
      uVar19 = uVar49 ^ uVar19;
      uVar51 = uVar54 ^ uVar51;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar28 = uVar42 ^ uVar28;
      uVar47 = uVar19 >> 0x18 | uVar19 << 8;
      uVar50 = uVar51 >> 0x18 | uVar51 << 8;
      uVar48 = uVar28 >> 0x18 | uVar28 << 8;
      uVar57 = uVar44 + uVar57;
      uVar58 = uVar47 + uVar58;
      uVar52 = uVar50 + uVar52;
      uVar63 = uVar57 ^ uVar63;
      uVar5 = uVar58 ^ uVar5;
      uVar26 = uVar48 + uVar26;
      uVar6 = uVar52 ^ uVar6;
      uVar19 = uVar5 >> 0x19 | uVar5 << 7;
      uVar25 = uVar26 ^ uVar25;
      uVar51 = uVar63 >> 0x19 | uVar63 << 7;
      uVar28 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar34 != 0);
    iVar34 = uVar53 + 0x61707865;
    auVar12[4] = (char)iVar34;
    auVar12._0_4_ = iVar34;
    auVar12[5] = (char)((uint)iVar34 >> 8);
    auVar12[6] = (char)((uint)iVar34 >> 0x10);
    auVar12[7] = (char)((uint)iVar34 >> 0x18);
    auVar12._8_4_ = iVar34;
    auVar12._12_4_ = iVar34;
    auVar67 = NEON_ushl(auVar12,ZEXT816(0xffffffe8fffffff0),4);
    local_ac = (byte)(uVar49 + 0x646e) ^ 0x24;
    local_ab = (byte)(uVar49 + 0x646e >> 8) ^ 5;
    local_b0 = CONCAT13(auVar67[4],CONCAT12(auVar67[0],(short)iVar34)) ^ 0x6f412592;
    local_248 = auVar66._0_8_;
    plStack_240 = auVar66._8_8_;
    sVar24 = strlen((char *)&local_b0);
    uVar39 = local_120;
    sVar22 = local_120 >> 1 & 0x7f;
    if ((local_120 & 1) != 0) {
      sVar22 = uStack_118;
    }
    uVar64 = sVar22 + sVar24;
    if (0xfffffffffffffff7 < uVar64) goto LAB_007c1328;
    if (uVar64 < 0x17) {
      uVar57 = (int)uVar64 << 1;
      pbStack_198 = (byte *)0x0;
      local_190 = (undefined2 *)0x0;
      local_1a0 = (ulong)(byte)uVar57;
    }
    else {
      uVar43 = 0x19;
      if ((uVar64 | 7) != 0x17) {
        uVar43 = (uVar64 | 7) + 1;
      }
                    /* try { // try from 007c0258 to 007c025f has its CatchHandler @ 007c1734 */
      local_190 = (undefined2 *)FUN_00860984(uVar43);
      local_1a0 = uVar43 | 1;
      uVar57 = (uint)local_1a0 & 0xff;
      pbStack_198 = (byte *)uVar64;
    }
    puVar40 = local_190;
    if ((uVar57 & 1) == 0) {
      puVar40 = (undefined2 *)((long)&local_1a0 + 1);
    }
    if (sVar24 != 0) {
      memcpy(puVar40,&local_b0,sVar24);
    }
    if (sVar22 != 0) {
      pvVar35 = local_110;
      if ((uVar39 & 1) == 0) {
        pvVar35 = (void *)((long)&local_120 + 1);
      }
      memmove((void *)((long)puVar40 + sVar24),pvVar35,sVar22);
    }
    *(undefined1 *)((long)((long)puVar40 + sVar24) + sVar22) = 0;
    sVar22 = strlen((char *)&local_a0);
                    /* try { // try from 007c02c8 to 007c02d3 has its CatchHandler @ 007c166c */
    puVar21 = (ulong *)FUN_0081c200(&local_1a0,&local_a0,sVar22);
    local_170 = (void *)puVar21[2];
    pbStack_178 = (byte *)puVar21[1];
    local_180 = *puVar21;
    puVar21[1] = 0;
    puVar21[2] = 0;
    *puVar21 = 0;
    uVar39 = (ulong)(byte)((byte)*param_3 >> 1);
    if (((byte)*param_3 & 1) != 0) {
      uVar39 = param_3[1];
      pbVar1 = (byte *)param_3[2];
    }
                    /* try { // try from 007c030c to 007c0313 has its CatchHandler @ 007c165c */
    puVar21 = (ulong *)FUN_0081c200(&local_180,pbVar1,uVar39);
    local_150 = (void *)puVar21[2];
    uStack_158 = puVar21[1];
    local_160 = *puVar21;
    puVar21[1] = 0;
    puVar21[2] = 0;
    *puVar21 = 0;
                    /* try { // try from 007c0334 to 007c0347 has its CatchHandler @ 007c161c */
    puVar23 = (undefined8 *)FUN_0081c200(&local_160,&DAT_0014fd04,1);
    local_2a0 = (void *)puVar23[2];
    pbStack_2a8 = (byte *)puVar23[1];
    local_2b0 = (byte *)*puVar23;
    puVar23[1] = 0;
    puVar23[2] = 0;
    *puVar23 = 0;
                    /* try { // try from 007c0360 to 007c036b has its CatchHandler @ 007c15d8 */
    FUN_005dafcc(&local_270,&local_2b0);
    if (((ulong)local_2b0 & 1) != 0) {
      free(local_2a0);
    }
    if ((local_160 & 1) != 0) {
      free(local_150);
    }
    if ((local_180 & 1) != 0) {
      free(local_170);
    }
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
    uVar47 = 0;
    uVar44 = 0x3c;
    uVar50 = 0xf485d990;
    uVar48 = 0x997b4ed4;
    iVar34 = 10;
    uVar49 = 0x61707865;
    uVar53 = 0x3320646e;
    uVar54 = 0x79622d32;
    uVar42 = 0x6b206574;
    local_dc = 0;
    uVar26 = uVar32;
    uVar19 = uVar31;
    uVar28 = uVar33;
    uVar25 = uVar29;
    uVar52 = uVar27;
    uVar51 = uVar30;
    uVar57 = uVar55;
    uVar58 = uVar56;
    do {
      uVar47 = uVar47 ^ uVar49 + uVar25;
      uVar50 = uVar50 ^ uVar54 + uVar19;
      uVar48 = uVar48 ^ uVar53 + uVar51;
      uVar6 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar44 = uVar44 ^ uVar42 + uVar28;
      uVar5 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar63 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar52 = uVar6 + uVar52;
      iVar34 = iVar34 + -1;
      uVar57 = uVar5 + uVar57;
      uVar26 = uVar63 + uVar26;
      uVar47 = uVar52 ^ uVar25;
      uVar50 = uVar57 ^ uVar19;
      uVar58 = uVar44 + uVar58;
      uVar48 = uVar26 ^ uVar51;
      uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar47 = uVar58 ^ uVar28;
      uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar53 = uVar48 + uVar53 + uVar51;
      uVar49 = uVar7 + uVar49 + uVar25;
      uVar54 = uVar50 + uVar54 + uVar19;
      uVar42 = uVar47 + uVar42 + uVar28;
      uVar63 = uVar53 ^ uVar63;
      uVar5 = uVar54 ^ uVar5;
      uVar44 = uVar42 ^ uVar44;
      uVar6 = uVar49 ^ uVar6;
      uVar51 = uVar63 >> 0x18 | uVar63 << 8;
      uVar28 = uVar5 >> 0x18 | uVar5 << 8;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar19 = uVar6 >> 0x18 | uVar6 << 8;
      uVar26 = uVar51 + uVar26;
      uVar57 = uVar28 + uVar57;
      uVar58 = uVar44 + uVar58;
      uVar52 = uVar19 + uVar52;
      uVar48 = uVar26 ^ uVar48;
      uVar50 = uVar57 ^ uVar50;
      uVar47 = uVar58 ^ uVar47;
      uVar7 = uVar52 ^ uVar7;
      uVar48 = uVar48 >> 0x19 | uVar48 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar25 = uVar7 >> 0x19 | uVar7 << 7;
      uVar49 = uVar48 + uVar49;
      uVar53 = uVar50 + uVar53;
      uVar54 = uVar47 + uVar54;
      uVar42 = uVar42 + uVar25;
      uVar44 = uVar44 ^ uVar49;
      uVar19 = uVar53 ^ uVar19;
      uVar51 = uVar54 ^ uVar51;
      uVar63 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar28 = uVar42 ^ uVar28;
      uVar44 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar19 = uVar51 >> 0x10 | uVar51 << 0x10;
      uVar51 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar57 = uVar63 + uVar57;
      uVar58 = uVar44 + uVar58;
      uVar52 = uVar19 + uVar52;
      uVar48 = uVar57 ^ uVar48;
      uVar50 = uVar58 ^ uVar50;
      uVar47 = uVar52 ^ uVar47;
      uVar26 = uVar51 + uVar26;
      uVar28 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar25 = uVar26 ^ uVar25;
      uVar5 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar53 = uVar28 + uVar53;
      uVar49 = uVar5 + uVar49;
      uVar54 = uVar6 + uVar54;
      uVar44 = uVar53 ^ uVar44;
      uVar42 = uVar25 + uVar42;
      uVar63 = uVar49 ^ uVar63;
      uVar19 = uVar54 ^ uVar19;
      uVar51 = uVar42 ^ uVar51;
      uVar47 = uVar44 >> 0x18 | uVar44 << 8;
      uVar44 = uVar63 >> 0x18 | uVar63 << 8;
      uVar48 = uVar19 >> 0x18 | uVar19 << 8;
      uVar50 = uVar51 >> 0x18 | uVar51 << 8;
      uVar58 = uVar47 + uVar58;
      uVar57 = uVar44 + uVar57;
      uVar52 = uVar48 + uVar52;
      uVar28 = uVar58 ^ uVar28;
      uVar26 = uVar50 + uVar26;
      uVar5 = uVar57 ^ uVar5;
      uVar6 = uVar52 ^ uVar6;
      uVar19 = uVar28 >> 0x19 | uVar28 << 7;
      uVar25 = uVar26 ^ uVar25;
      uVar51 = uVar5 >> 0x19 | uVar5 << 7;
      uVar28 = uVar6 >> 0x19 | uVar6 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    } while (iVar34 != 0);
    iVar34 = uVar49 + 0x61707865;
    auVar13[4] = (char)iVar34;
    auVar13._0_4_ = iVar34;
    auVar13[5] = (char)((uint)iVar34 >> 8);
    auVar13[6] = (char)((uint)iVar34 >> 0x10);
    auVar13[7] = (char)((uint)iVar34 >> 0x18);
    auVar13._8_4_ = iVar34;
    auVar13._12_4_ = iVar34;
    auVar66 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
    local_e0 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34)) ^ 0x31067066;
    sVar22 = strlen((char *)&local_e0);
    uVar39 = local_140;
    pbVar1 = (byte *)(local_140 >> 1 & 0x7f);
    if ((local_140 & 1) != 0) {
      pbVar1 = pbStack_138;
    }
    pbVar37 = pbVar1 + sVar22;
    if (pbVar37 < (byte *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pbVar37) {
        uVar64 = 0x19;
        if (((ulong)pbVar37 | 7) != 0x17) {
          uVar64 = ((ulong)pbVar37 | 7) + 1;
        }
                    /* try { // try from 007c0670 to 007c0677 has its CatchHandler @ 007c172c */
        local_190 = (undefined2 *)FUN_00860984(uVar64);
        local_1a0 = uVar64 | 1;
        uVar57 = (uint)local_1a0 & 0xff;
        pbStack_198 = pbVar37;
      }
      else {
        uVar57 = (int)pbVar37 << 1;
        pbStack_198 = (byte *)0x0;
        local_190 = (void *)0x0;
        local_1a0 = (ulong)(byte)uVar57;
      }
      puVar40 = local_190;
      if ((uVar57 & 1) == 0) {
        puVar40 = (undefined2 *)((long)&local_1a0 + 1);
      }
      if (sVar22 != 0) {
        memcpy(puVar40,&local_e0,sVar22);
      }
      if (pbVar1 != (byte *)0x0) {
        pvVar35 = local_130;
        if ((uVar39 & 1) == 0) {
          pvVar35 = (void *)((long)&local_140 + 1);
        }
        memmove((void *)((long)puVar40 + sVar22),pvVar35,(size_t)pbVar1);
      }
      local_f0 = 0xdaa23f4;
      local_ec = 0x6e;
      local_eb = 0x1b;
      uStack_ea = 0;
      uVar47 = 0;
      uVar44 = 0x3d;
      uVar48 = 0x74dc5e71;
      uVar50 = 0xb307ca28;
      iVar34 = 10;
      uVar53 = 0x61707865;
      uVar49 = 0x3320646e;
      uVar54 = 0x79622d32;
      uVar42 = 0x6b206574;
      *(byte *)((long)((long)puVar40 + sVar22) + (long)pbVar1) = 0;
      uVar51 = uVar30;
      uVar25 = uVar29;
      uVar28 = uVar33;
      uVar52 = uVar27;
      uVar26 = uVar32;
      uVar19 = uVar31;
      uVar57 = uVar55;
      uVar58 = uVar56;
      do {
        uVar47 = uVar47 ^ uVar53 + uVar25;
        uVar50 = uVar50 ^ uVar49 + uVar51;
        uVar48 = uVar48 ^ uVar54 + uVar19;
        uVar63 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar44 = uVar44 ^ uVar42 + uVar28;
        uVar5 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar6 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar52 = uVar63 + uVar52;
        iVar34 = iVar34 + -1;
        uVar26 = uVar5 + uVar26;
        uVar57 = uVar6 + uVar57;
        uVar47 = uVar52 ^ uVar25;
        uVar58 = uVar44 + uVar58;
        uVar50 = uVar26 ^ uVar51;
        uVar48 = uVar57 ^ uVar19;
        uVar7 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar47 = uVar58 ^ uVar28;
        uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar53 = uVar7 + uVar53 + uVar25;
        uVar49 = uVar50 + uVar49 + uVar51;
        uVar54 = uVar48 + uVar54 + uVar19;
        uVar42 = uVar47 + uVar42 + uVar28;
        uVar63 = uVar53 ^ uVar63;
        uVar5 = uVar49 ^ uVar5;
        uVar6 = uVar54 ^ uVar6;
        uVar19 = uVar63 >> 0x18 | uVar63 << 8;
        uVar44 = uVar42 ^ uVar44;
        uVar51 = uVar5 >> 0x18 | uVar5 << 8;
        uVar28 = uVar6 >> 0x18 | uVar6 << 8;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar52 = uVar19 + uVar52;
        uVar26 = uVar51 + uVar26;
        uVar57 = uVar28 + uVar57;
        uVar7 = uVar52 ^ uVar7;
        uVar58 = uVar44 + uVar58;
        uVar50 = uVar26 ^ uVar50;
        uVar48 = uVar57 ^ uVar48;
        uVar47 = uVar58 ^ uVar47;
        uVar50 = uVar50 >> 0x19 | uVar50 << 7;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar25 = uVar7 >> 0x19 | uVar7 << 7;
        uVar53 = uVar50 + uVar53;
        uVar49 = uVar48 + uVar49;
        uVar54 = uVar47 + uVar54;
        uVar42 = uVar42 + uVar25;
        uVar44 = uVar44 ^ uVar53;
        uVar19 = uVar49 ^ uVar19;
        uVar51 = uVar54 ^ uVar51;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar28 = uVar42 ^ uVar28;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar57 = uVar44 + uVar57;
        uVar58 = uVar19 + uVar58;
        uVar52 = uVar51 + uVar52;
        uVar50 = uVar57 ^ uVar50;
        uVar48 = uVar58 ^ uVar48;
        uVar47 = uVar52 ^ uVar47;
        uVar26 = uVar28 + uVar26;
        uVar63 = uVar50 >> 0x14 | uVar50 << 0xc;
        uVar5 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar25 = uVar26 ^ uVar25;
        uVar6 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar53 = uVar63 + uVar53;
        uVar49 = uVar5 + uVar49;
        uVar54 = uVar6 + uVar54;
        uVar42 = uVar25 + uVar42;
        uVar44 = uVar53 ^ uVar44;
        uVar19 = uVar49 ^ uVar19;
        uVar51 = uVar54 ^ uVar51;
        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
        uVar28 = uVar42 ^ uVar28;
        uVar47 = uVar19 >> 0x18 | uVar19 << 8;
        uVar50 = uVar51 >> 0x18 | uVar51 << 8;
        uVar48 = uVar28 >> 0x18 | uVar28 << 8;
        uVar57 = uVar44 + uVar57;
        uVar58 = uVar47 + uVar58;
        uVar52 = uVar50 + uVar52;
        uVar63 = uVar57 ^ uVar63;
        uVar5 = uVar58 ^ uVar5;
        uVar26 = uVar48 + uVar26;
        uVar6 = uVar52 ^ uVar6;
        uVar19 = uVar5 >> 0x19 | uVar5 << 7;
        uVar25 = uVar26 ^ uVar25;
        uVar51 = uVar63 >> 0x19 | uVar63 << 7;
        uVar28 = uVar6 >> 0x19 | uVar6 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      } while (iVar34 != 0);
      iVar34 = uVar53 + 0x61707865;
      bVar65 = (byte)((uint)iVar34 >> 8);
      auVar14[4] = (byte)iVar34;
      auVar14._0_4_ = iVar34;
      auVar14[5] = bVar65;
      auVar14[6] = (char)((uint)iVar34 >> 0x10);
      auVar14[7] = (char)((uint)iVar34 >> 0x18);
      auVar14._8_4_ = iVar34;
      auVar14._12_4_ = iVar34;
      auVar66 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
      local_ec = local_ec ^ (byte)(uVar49 + 0x646e);
      local_eb = local_eb ^ (byte)(uVar49 + 0x646e >> 8);
      local_f0 = CONCAT13((byte)((uint)local_f0 >> 0x18) ^ auVar66[4],
                          CONCAT12((byte)((uint)local_f0 >> 0x10) ^ auVar66[0],
                                   CONCAT11((byte)((uint)local_f0 >> 8) ^ bVar65,
                                            (byte)local_f0 ^ (byte)iVar34)));
      sVar22 = strlen((char *)&local_f0);
                    /* try { // try from 007c0930 to 007c093b has its CatchHandler @ 007c15c8 */
      puVar21 = (ulong *)FUN_0081c200(&local_1a0,&local_f0,sVar22);
      local_170 = (void *)puVar21[2];
      pbStack_178 = (byte *)puVar21[1];
      local_180 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      if ((local_120 & 1) == 0) {
        uVar39 = local_120 >> 1 & 0x7f;
        pvVar35 = (void *)((long)&local_120 + 1);
      }
      else {
        uVar39 = uStack_118;
        pvVar35 = local_110;
      }
                    /* try { // try from 007c0970 to 007c0977 has its CatchHandler @ 007c15b8 */
      puVar21 = (ulong *)FUN_0081c200(&local_180,pvVar35,uVar39);
      uVar26 = 0x6b206574;
      uVar52 = 0x79622d32;
      local_150 = (void *)puVar21[2];
      uStack_158 = puVar21[1];
      local_160 = *puVar21;
      uVar53 = 0;
      uVar42 = 0x3e;
      uVar54 = 0x27ee03f4;
      uVar49 = 0x24817948;
      iVar34 = 10;
      uVar58 = 0x3320646e;
      uVar57 = 0x61707865;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      do {
        uVar53 = uVar53 ^ uVar57 + uVar29;
        uVar49 = uVar49 ^ uVar58 + uVar30;
        uVar54 = uVar54 ^ uVar52 + uVar31;
        uVar47 = uVar53 >> 0x10 | uVar53 << 0x10;
        uVar42 = uVar42 ^ uVar26 + uVar33;
        uVar50 = uVar49 >> 0x10 | uVar49 << 0x10;
        uVar48 = uVar54 >> 0x10 | uVar54 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar27 = uVar47 + uVar27;
        iVar34 = iVar34 + -1;
        uVar32 = uVar50 + uVar32;
        uVar55 = uVar48 + uVar55;
        uVar53 = uVar27 ^ uVar29;
        uVar49 = uVar32 ^ uVar30;
        uVar54 = uVar55 ^ uVar31;
        uVar56 = uVar42 + uVar56;
        uVar44 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar53 = uVar56 ^ uVar33;
        uVar49 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar54 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar57 = uVar44 + uVar57 + uVar29;
        uVar58 = uVar49 + uVar58 + uVar30;
        uVar52 = uVar54 + uVar52 + uVar31;
        uVar26 = uVar53 + uVar26 + uVar33;
        uVar47 = uVar57 ^ uVar47;
        uVar50 = uVar58 ^ uVar50;
        uVar48 = uVar52 ^ uVar48;
        uVar30 = uVar47 >> 0x18 | uVar47 << 8;
        uVar42 = uVar26 ^ uVar42;
        uVar31 = uVar50 >> 0x18 | uVar50 << 8;
        uVar29 = uVar48 >> 0x18 | uVar48 << 8;
        uVar33 = uVar42 >> 0x18 | uVar42 << 8;
        uVar27 = uVar30 + uVar27;
        uVar32 = uVar31 + uVar32;
        uVar55 = uVar29 + uVar55;
        uVar44 = uVar27 ^ uVar44;
        uVar56 = uVar33 + uVar56;
        uVar49 = uVar32 ^ uVar49;
        uVar54 = uVar55 ^ uVar54;
        uVar53 = uVar56 ^ uVar53;
        uVar49 = uVar49 >> 0x19 | uVar49 << 7;
        uVar54 = uVar54 >> 0x19 | uVar54 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        uVar42 = uVar44 >> 0x19 | uVar44 << 7;
        uVar57 = uVar49 + uVar57;
        uVar58 = uVar54 + uVar58;
        uVar52 = uVar53 + uVar52;
        uVar26 = uVar26 + uVar42;
        uVar33 = uVar33 ^ uVar57;
        uVar30 = uVar58 ^ uVar30;
        uVar31 = uVar52 ^ uVar31;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar29 = uVar26 ^ uVar29;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar55 = uVar33 + uVar55;
        uVar56 = uVar30 + uVar56;
        uVar27 = uVar31 + uVar27;
        uVar49 = uVar55 ^ uVar49;
        uVar54 = uVar56 ^ uVar54;
        uVar53 = uVar27 ^ uVar53;
        uVar32 = uVar29 + uVar32;
        uVar47 = uVar49 >> 0x14 | uVar49 << 0xc;
        uVar42 = uVar32 ^ uVar42;
        uVar50 = uVar54 >> 0x14 | uVar54 << 0xc;
        uVar48 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar44 = uVar42 >> 0x14 | uVar42 << 0xc;
        uVar57 = uVar47 + uVar57;
        uVar58 = uVar50 + uVar58;
        uVar52 = uVar48 + uVar52;
        uVar26 = uVar44 + uVar26;
        uVar33 = uVar57 ^ uVar33;
        uVar30 = uVar58 ^ uVar30;
        uVar31 = uVar52 ^ uVar31;
        uVar42 = uVar33 >> 0x18 | uVar33 << 8;
        uVar29 = uVar26 ^ uVar29;
        uVar53 = uVar30 >> 0x18 | uVar30 << 8;
        uVar49 = uVar31 >> 0x18 | uVar31 << 8;
        uVar54 = uVar29 >> 0x18 | uVar29 << 8;
        uVar55 = uVar42 + uVar55;
        uVar56 = uVar53 + uVar56;
        uVar27 = uVar49 + uVar27;
        uVar47 = uVar55 ^ uVar47;
        uVar32 = uVar54 + uVar32;
        uVar50 = uVar56 ^ uVar50;
        uVar48 = uVar27 ^ uVar48;
        uVar30 = uVar47 >> 0x19 | uVar47 << 7;
        uVar44 = uVar32 ^ uVar44;
        uVar31 = uVar50 >> 0x19 | uVar50 << 7;
        uVar33 = uVar48 >> 0x19 | uVar48 << 7;
        uVar29 = uVar44 >> 0x19 | uVar44 << 7;
      } while (iVar34 != 0);
      iVar34 = uVar57 + 0x61707865;
      auVar15[4] = (char)iVar34;
      auVar15._0_4_ = iVar34;
      auVar15[5] = (char)((uint)iVar34 >> 8);
      auVar15[6] = (char)((uint)iVar34 >> 0x10);
      auVar15[7] = (char)((uint)iVar34 >> 0x18);
      auVar15._8_4_ = iVar34;
      auVar15._12_4_ = iVar34;
      auVar66 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
      local_fc = (ushort)(byte)((char)uVar58 + 0x6eU ^ 0x2e);
      local_100 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar34)) ^ 0xa9e02fd8;
      sVar22 = strlen((char *)&local_100);
                    /* try { // try from 007c0bcc to 007c0bd7 has its CatchHandler @ 007c15a8 */
      puVar21 = (ulong *)FUN_0081c200(&local_160,&local_100,sVar22);
      local_2a0 = (void *)puVar21[2];
      pbStack_2a8 = (byte *)puVar21[1];
      local_2b0 = (byte *)*puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0bf4 to 007c0bff has its CatchHandler @ 007c15a4 */
      FUN_005dafcc(&local_270,&local_2b0);
      if (((ulong)local_2b0 & 1) != 0) {
        free(local_2a0);
      }
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      uVar46 = local_258;
      local_288 = local_248;
      plStack_280 = plStack_240;
      if ((local_1a0 & 1) != 0) {
        free(local_190);
        uVar46 = local_258;
        local_288 = local_248;
        plStack_280 = plStack_240;
      }
      local_258 = uVar46;
      local_248 = local_288;
      plStack_240 = plStack_280;
      if (plStack_280 != (long *)0x0) {
        FUN_0085c940(1,plStack_280 + 1);
      }
      iVar34 = (int)((ulong)uVar46 >> 0x20) + 1;
      local_2b0 = (byte *)0x0;
      pbStack_2a8 = (byte *)0x0;
      local_2a0 = (void *)0x0;
      local_298 = CONCAT17((char)((uint)iVar34 >> 0x18),
                           CONCAT16((char)((uint)iVar34 >> 0x10),
                                    CONCAT15((char)((uint)iVar34 >> 8),
                                             CONCAT14((char)iVar34,(int)uVar46))));
      local_290 = 0;
      if ((ulong)*(byte *)(lVar38 + 0xd) <
          (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                 -0x3333333333333333)) {
        lVar41 = *(long *)(param_1 + 0x130) + (ulong)*(byte *)(lVar38 + 0xd) * 0x50;
        bVar65 = *(byte *)(lVar41 + 0x20);
        uVar39 = (ulong)(bVar65 >> 1);
        if ((bVar65 & 1) != 0) {
          uVar39 = *(ulong *)(lVar41 + 0x28);
        }
        if (uVar39 == 0) goto LAB_007c0cc8;
        if ((bVar65 & 1) == 0) {
          local_320 = *(void **)(lVar41 + 0x30);
          uStack_328 = *(undefined8 *)(lVar41 + 0x28);
          local_330 = *(ulong *)(lVar41 + 0x20);
        }
        else {
                    /* try { // try from 007c1290 to 007c1297 has its CatchHandler @ 007c1368 */
          FUN_0024a7cc(&local_330,*(undefined8 *)(lVar41 + 0x30));
        }
      }
      else {
LAB_007c0cc8:
        local_330 = CONCAT35(local_330._5_3_,0x6c696e06);
      }
                    /* try { // try from 007c0cdc to 007c0cef has its CatchHandler @ 007c1594 */
      puVar21 = (ulong *)FUN_0081c200(&local_330,&DAT_0014f685,1);
      local_300 = (void *)puVar21[2];
      uStack_308 = puVar21[1];
      local_310 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0d10 to 007c0d1f has its CatchHandler @ 007c1584 */
      FUN_0081d3b8(&local_348,uVar45 - 1);
      if ((local_348 & 1) == 0) {
        local_340 = (ulong)(local_348 >> 1);
        puVar16 = auStack_347;
      }
      else {
        puVar16 = local_338;
      }
                    /* try { // try from 007c0d38 to 007c0d3f has its CatchHandler @ 007c1574 */
      puVar21 = (ulong *)FUN_0081c200(&local_310,puVar16,local_340);
      local_2e0 = (void *)puVar21[2];
      uStack_2e8 = puVar21[1];
      local_2f0 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0d58 to 007c0d6b has its CatchHandler @ 007c1564 */
      puVar21 = (ulong *)FUN_0081c200(&local_2f0,&DAT_0014c82a,3);
      local_2c0 = (void *)puVar21[2];
      uStack_2c8 = puVar21[1];
      local_2d0 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      if ((local_140 & 1) == 0) {
        pbVar1 = (byte *)(local_140 >> 1 & 0x7f);
        pvVar35 = (void *)((long)&local_140 + 1);
      }
      else {
        pbVar1 = pbStack_138;
        pvVar35 = local_130;
      }
                    /* try { // try from 007c0da0 to 007c0da7 has its CatchHandler @ 007c1554 */
      puVar21 = (ulong *)FUN_0081c200(&local_2d0,pvVar35,pbVar1);
      local_1f0 = (void *)puVar21[2];
      uStack_1f8 = puVar21[1];
      local_200 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      sVar22 = strlen((char *)&local_c0);
                    /* try { // try from 007c0dcc to 007c0dd7 has its CatchHandler @ 007c1544 */
      puVar21 = (ulong *)FUN_0081c200(&local_200,&local_c0,sVar22);
      local_1d0 = (void *)puVar21[2];
      uStack_1d8 = puVar21[1];
      local_1e0 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      uVar45 = local_120 >> 1 & 0x7f;
      pvVar35 = (void *)((ulong)&local_120 | 1);
      if ((local_120 & 1) != 0) {
        uVar45 = uStack_118;
        pvVar35 = local_110;
      }
                    /* try { // try from 007c0e08 to 007c0e0f has its CatchHandler @ 007c1534 */
      puVar21 = (ulong *)FUN_0081c200(&local_1e0,pvVar35,uVar45);
      local_1b0 = (void *)puVar21[2];
      uStack_1b8 = puVar21[1];
      local_1c0 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0e28 to 007c0e3b has its CatchHandler @ 007c1524 */
      puVar21 = (ulong *)FUN_0081c200(&local_1c0,&DAT_0014f685,1);
      local_190 = (undefined2 *)puVar21[2];
      pbStack_198 = (byte *)puVar21[1];
      local_1a0 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
      pbVar1 = (byte *)(local_140 >> 1 & 0x7f);
      pvVar35 = (void *)((ulong)&local_140 | 1);
      if ((local_140 & 1) != 0) {
        pbVar1 = pbStack_138;
        pvVar35 = local_130;
      }
                    /* try { // try from 007c0e70 to 007c0e77 has its CatchHandler @ 007c1444 */
      puVar21 = (ulong *)FUN_0081c200(&local_1a0,pvVar35,pbVar1);
      local_170 = (void *)puVar21[2];
      pbStack_178 = (byte *)puVar21[1];
      local_180 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0e90 to 007c0ea3 has its CatchHandler @ 007c141c */
      puVar21 = (ulong *)FUN_0081c200(&local_180,&DAT_0015390b,1);
      local_150 = (void *)puVar21[2];
      uStack_158 = puVar21[1];
      local_160 = *puVar21;
      puVar21[1] = 0;
      puVar21[2] = 0;
      *puVar21 = 0;
                    /* try { // try from 007c0ebc to 007c0ec7 has its CatchHandler @ 007c13a0 */
      FUN_005dafcc(&local_2b0,&local_160);
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      if ((local_180 & 1) != 0) {
        free(local_170);
      }
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
      if ((local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if ((local_1e0 & 1) != 0) {
        free(local_1d0);
      }
      if ((local_200 & 1) != 0) {
        free(local_1f0);
      }
      if ((local_2d0 & 1) != 0) {
        free(local_2c0);
      }
      if ((local_2f0 & 1) != 0) {
        free(local_2e0);
      }
      if ((local_348 & 1) != 0) {
        free(local_338);
      }
      if ((local_310 & 1) != 0) {
        free(local_300);
      }
      if ((local_330 & 1) != 0) {
        free(local_320);
      }
                    /* try { // try from 007c0f30 to 007c0f3b has its CatchHandler @ 007c17c8 */
      FUN_00662260(&local_270,&local_2b0);
      local_160 = CONCAT35(local_160._5_3_,0x646e6506);
                    /* try { // try from 007c0f50 to 007c0f5b has its CatchHandler @ 007c1388 */
      FUN_005dafcc(&local_270,&local_160);
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
                    /* try { // try from 007c0f74 to 007c0f7f has its CatchHandler @ 007c17c8 */
      FUN_00662260(param_8,&local_270);
      local_160 = CONCAT35(local_160._5_3_,0x646e6506);
                    /* try { // try from 007c0f94 to 007c0f9f has its CatchHandler @ 007c1384 */
      FUN_005dafcc(param_8,&local_160);
      if ((local_160 & 1) != 0) {
        free(local_150);
      }
      plVar18 = plStack_280;
      *param_6 = (uVar62 - lVar61) + 1;
      *(undefined1 *)(param_1 + 0x181) = 0;
      bVar65 = *(byte *)(*(long *)(param_8 + 0x28) + 0x10);
      if ((plStack_280 != (long *)0x0) &&
         (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_280 + 1), lVar41 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_0081a3bc(plVar18);
      }
      pbVar1 = local_2b0;
      if (local_2b0 != (byte *)0x0) {
        if (local_2b0 != pbStack_2a8) {
          pbVar37 = pbStack_2a8;
          do {
            pbVar60 = pbVar37 + -0x18;
            if ((*pbVar60 & 1) != 0) {
              free(*(void **)(pbVar37 + -8));
            }
            pbVar37 = pbVar60;
          } while (pbVar60 != pbVar1);
        }
        pbStack_2a8 = pbVar1;
        free(local_2b0);
      }
      plVar18 = plStack_240;
      if ((plStack_240 != (long *)0x0) &&
         (lVar41 = FUN_0085c9a0(0xffffffffffffffff,plStack_240 + 1), lVar41 == 0)) {
        (**(code **)(*plVar18 + 0x10))(plVar18);
        FUN_0081a3bc(plVar18);
      }
      pbVar1 = local_270;
      if (local_270 != (byte *)0x0) {
        if (local_270 != pbStack_268) {
          pbVar37 = pbStack_268;
          do {
            pbVar60 = pbVar37 + -0x18;
            if ((*pbVar60 & 1) != 0) {
              free(*(void **)(pbVar37 + -8));
            }
            pbVar37 = pbVar60;
          } while (pbVar60 != pbVar1);
        }
        pbStack_268 = pbVar1;
        free(local_270);
      }
      if ((local_140 & 1) != 0) {
        free(local_130);
      }
      local_3a8 = bVar65 ^ 1;
      if ((local_120 & 1) != 0) {
        pvVar35 = local_110;
LAB_007c1280:
        free(pvVar35);
      }
LAB_007bf750:
      if (*(long *)(lVar9 + 0x28) == local_88) {
        return local_3a8 & 1;
      }
      goto LAB_007c1cd8;
    }
  }
  else {
LAB_007c130c:
    if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
    FUN_001f3b50(&local_218);
LAB_007c1328:
    if (*(long *)(lVar9 + 0x28) != local_88) goto LAB_007c1cd8;
                    /* try { // try from 007c133c to 007c1343 has its CatchHandler @ 007c1734 */
    FUN_001f3b50(&local_1a0);
  }
  if (*(long *)(lVar9 + 0x28) == local_88) {
                    /* try { // try from 007c1358 to 007c135f has its CatchHandler @ 007c172c */
    uVar46 = FUN_001f3b50(&local_1a0);
                    /* catch() { ... } // from try @ 007befbc with catch @ 007c1360 */
    if (((ulong)local_2b0 & 1) != 0) {
      free(local_2a0);
    }
    if (((ulong)local_270 & 1) != 0) {
      free(local_260);
    }
    if (*(long *)(lVar9 + 0x28) == local_88) {
      FUN_0085cbfc(uVar46);
    }
  }
LAB_007c1cd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

