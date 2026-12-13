// function: FUN_0053c838
// address: 0x53c838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0053c838(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  size_t sVar18;
  ulong *puVar19;
  int *piVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined4 *puVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  bool bVar39;
  undefined8 *puVar40;
  ulong uVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  byte local_1c8 [16];
  void *local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  undefined4 local_158 [2];
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  byte local_120 [16];
  undefined5 local_110 [5];
  undefined5 uStack_e8;
  undefined3 uStack_e3;
  undefined5 uStack_e0;
  ulong local_d0;
  ushort local_c8;
  ulong local_c0;
  uint local_b8;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  long local_70;
  
  lVar15 = tpidr_el0;
  local_70 = *(long *)(lVar15 + 0x28);
  if ((param_2 == 0) ||
     (*(ulong *)(*(long *)(param_1 + 0x10) + 0x70) <=
      (ulong)((*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390) >> 4) * -0x5555555555555555))
     ) goto LAB_0053e058;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = (void *)0x0;
  uStack_138 = 0xffffffffffffffff;
  local_130 = 0xffffffffffffffff;
  local_158[0] = 0;
                    /* try { // try from 0053ccd4 to 0053ccdf has its CatchHandler @ 0053e16c */
  FUN_0081d3b8(local_1c8,param_2);
  uVar28 = 0;
  uVar10 = 0xbbe22926;
  uVar11 = 0x4bee3988;
  uVar27 = 0x61707865;
  uVar12 = 0x1238e50e;
  uVar1 = 0x93ad20e9;
  uVar2 = 0xc25665ba;
  uVar13 = 0x7b03ee4a;
  uVar45 = 0x3320646e;
  uVar37 = 0x50a21151;
  uVar14 = 0x754a8186;
  uVar3 = 0xf4dac623;
  uVar33 = 0x93;
  uVar36 = 0x18415fef;
  iVar30 = 10;
  uVar38 = 0x79622d32;
  uVar23 = 0x6b206574;
  uVar26 = uVar1;
  uVar42 = uVar10;
  uVar31 = uVar2;
  uVar46 = uVar11;
  uVar17 = uVar3;
  uVar25 = uVar13;
  uVar22 = uVar12;
  uVar32 = uVar14;
  do {
    uVar28 = uVar28 ^ uVar27 + uVar42;
    uVar37 = uVar37 ^ uVar45 + uVar46;
    uVar36 = uVar36 ^ uVar38 + uVar22;
    uVar44 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar33 = uVar33 ^ uVar23 + uVar26;
    uVar34 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar31 = uVar44 + uVar31;
    iVar30 = iVar30 + -1;
    uVar25 = uVar34 + uVar25;
    uVar32 = uVar6 + uVar32;
    uVar28 = uVar31 ^ uVar42;
    uVar17 = uVar33 + uVar17;
    uVar37 = uVar25 ^ uVar46;
    uVar36 = uVar32 ^ uVar22;
    uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar28 = uVar17 ^ uVar26;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar27 = uVar7 + uVar27 + uVar42;
    uVar45 = uVar37 + uVar45 + uVar46;
    uVar38 = uVar36 + uVar38 + uVar22;
    uVar23 = uVar28 + uVar23 + uVar26;
    uVar44 = uVar27 ^ uVar44;
    uVar34 = uVar45 ^ uVar34;
    uVar6 = uVar38 ^ uVar6;
    uVar22 = uVar44 >> 0x18 | uVar44 << 8;
    uVar33 = uVar23 ^ uVar33;
    uVar46 = uVar34 >> 0x18 | uVar34 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar31 = uVar22 + uVar31;
    uVar25 = uVar46 + uVar25;
    uVar32 = uVar26 + uVar32;
    uVar7 = uVar31 ^ uVar7;
    uVar17 = uVar33 + uVar17;
    uVar37 = uVar25 ^ uVar37;
    uVar36 = uVar32 ^ uVar36;
    uVar28 = uVar17 ^ uVar28;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar42 = uVar7 >> 0x19 | uVar7 << 7;
    uVar27 = uVar37 + uVar27;
    uVar45 = uVar36 + uVar45;
    uVar38 = uVar28 + uVar38;
    uVar23 = uVar23 + uVar42;
    uVar33 = uVar33 ^ uVar27;
    uVar22 = uVar45 ^ uVar22;
    uVar46 = uVar38 ^ uVar46;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar26 = uVar23 ^ uVar26;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar32 = uVar33 + uVar32;
    uVar17 = uVar22 + uVar17;
    uVar31 = uVar46 + uVar31;
    uVar37 = uVar32 ^ uVar37;
    uVar36 = uVar17 ^ uVar36;
    uVar28 = uVar31 ^ uVar28;
    uVar25 = uVar26 + uVar25;
    uVar44 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar34 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar42 = uVar25 ^ uVar42;
    uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar27 = uVar44 + uVar27;
    uVar45 = uVar34 + uVar45;
    uVar38 = uVar6 + uVar38;
    uVar23 = uVar42 + uVar23;
    uVar33 = uVar27 ^ uVar33;
    uVar22 = uVar45 ^ uVar22;
    uVar46 = uVar38 ^ uVar46;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar26 = uVar23 ^ uVar26;
    uVar28 = uVar22 >> 0x18 | uVar22 << 8;
    uVar37 = uVar46 >> 0x18 | uVar46 << 8;
    uVar36 = uVar26 >> 0x18 | uVar26 << 8;
    uVar32 = uVar33 + uVar32;
    uVar17 = uVar28 + uVar17;
    uVar31 = uVar37 + uVar31;
    uVar44 = uVar32 ^ uVar44;
    uVar34 = uVar17 ^ uVar34;
    uVar25 = uVar36 + uVar25;
    uVar6 = uVar31 ^ uVar6;
    uVar22 = uVar34 >> 0x19 | uVar34 << 7;
    uVar42 = uVar25 ^ uVar42;
    uVar46 = uVar44 >> 0x19 | uVar44 << 7;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
  } while (iVar30 != 0);
  iVar30 = uVar45 + 0x3320646e;
  local_c0 = CONCAT17((char)((uint)iVar30 >> 0x18),
                      CONCAT16((char)((uint)iVar30 >> 0x10),
                               CONCAT15((char)((uint)iVar30 >> 8),
                                        CONCAT14((char)iVar30,uVar27 + 0x61707865)))) ^
             0x16722beb2c37e492;
  local_b8 = uVar38 + 0x79622d32 & 0xffffff ^ 0xe827d1;
  sVar18 = strlen((char *)&local_c0);
                    /* try { // try from 0053d880 to 0053d88f has its CatchHandler @ 0053e144 */
  puVar19 = (ulong *)FUN_0081bf60(local_1c8,0,&local_c0,sVar18);
  local_1a0 = (void *)puVar19[2];
  uStack_1a8 = puVar19[1];
  local_1b0 = *puVar19;
  puVar19[1] = 0;
  puVar19[2] = 0;
  *puVar19 = 0;
  uVar28 = 0;
  uVar33 = 0xd8;
  uVar36 = 0x8064910b;
  uVar37 = 0xf1070fd;
  iVar30 = 10;
  uVar27 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar38 = 0x79622d32;
  uVar23 = 0x6b206574;
  uVar31 = uVar2;
  uVar26 = uVar1;
  uVar17 = uVar3;
  uVar42 = uVar10;
  uVar46 = uVar11;
  uVar25 = uVar13;
  uVar22 = uVar12;
  uVar32 = uVar14;
  do {
    uVar28 = uVar28 ^ uVar27 + uVar42;
    uVar37 = uVar37 ^ uVar45 + uVar46;
    uVar36 = uVar36 ^ uVar38 + uVar22;
    uVar44 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar33 = uVar33 ^ uVar23 + uVar26;
    uVar34 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar31 = uVar44 + uVar31;
    iVar30 = iVar30 + -1;
    uVar25 = uVar34 + uVar25;
    uVar32 = uVar6 + uVar32;
    uVar28 = uVar31 ^ uVar42;
    uVar37 = uVar25 ^ uVar46;
    uVar36 = uVar32 ^ uVar22;
    uVar17 = uVar33 + uVar17;
    uVar7 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar28 = uVar17 ^ uVar26;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar27 = uVar7 + uVar27 + uVar42;
    uVar45 = uVar37 + uVar45 + uVar46;
    uVar38 = uVar36 + uVar38 + uVar22;
    uVar23 = uVar28 + uVar23 + uVar26;
    uVar44 = uVar27 ^ uVar44;
    uVar34 = uVar45 ^ uVar34;
    uVar6 = uVar38 ^ uVar6;
    uVar22 = uVar44 >> 0x18 | uVar44 << 8;
    uVar33 = uVar23 ^ uVar33;
    uVar46 = uVar34 >> 0x18 | uVar34 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar31 = uVar22 + uVar31;
    uVar25 = uVar46 + uVar25;
    uVar32 = uVar26 + uVar32;
    uVar7 = uVar31 ^ uVar7;
    uVar37 = uVar25 ^ uVar37;
    uVar36 = uVar32 ^ uVar36;
    uVar17 = uVar33 + uVar17;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar28 = uVar17 ^ uVar28;
    uVar42 = uVar7 >> 0x19 | uVar7 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar27 = uVar37 + uVar27;
    uVar45 = uVar36 + uVar45;
    uVar38 = uVar28 + uVar38;
    uVar23 = uVar23 + uVar42;
    uVar33 = uVar33 ^ uVar27;
    uVar22 = uVar45 ^ uVar22;
    uVar46 = uVar38 ^ uVar46;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar26 = uVar23 ^ uVar26;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar32 = uVar33 + uVar32;
    uVar17 = uVar22 + uVar17;
    uVar31 = uVar46 + uVar31;
    uVar37 = uVar32 ^ uVar37;
    uVar36 = uVar17 ^ uVar36;
    uVar25 = uVar26 + uVar25;
    uVar28 = uVar31 ^ uVar28;
    uVar44 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar34 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar42 = uVar25 ^ uVar42;
    uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar27 = uVar44 + uVar27;
    uVar45 = uVar34 + uVar45;
    uVar38 = uVar6 + uVar38;
    uVar23 = uVar42 + uVar23;
    uVar33 = uVar27 ^ uVar33;
    uVar22 = uVar45 ^ uVar22;
    uVar46 = uVar38 ^ uVar46;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar26 = uVar23 ^ uVar26;
    uVar28 = uVar22 >> 0x18 | uVar22 << 8;
    uVar37 = uVar46 >> 0x18 | uVar46 << 8;
    uVar36 = uVar26 >> 0x18 | uVar26 << 8;
    uVar32 = uVar33 + uVar32;
    uVar17 = uVar28 + uVar17;
    uVar31 = uVar37 + uVar31;
    uVar44 = uVar32 ^ uVar44;
    uVar34 = uVar17 ^ uVar34;
    uVar25 = uVar36 + uVar25;
    uVar6 = uVar31 ^ uVar6;
    uVar22 = uVar34 >> 0x19 | uVar34 << 7;
    uVar42 = uVar25 ^ uVar42;
    uVar46 = uVar44 >> 0x19 | uVar44 << 7;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
  } while (iVar30 != 0);
  iVar30 = uVar45 + 0x3320646e;
  local_c8 = (ushort)(byte)((char)uVar38 + 0x32U ^ 0xfe);
  local_d0 = CONCAT17((char)((uint)iVar30 >> 0x18),
                      CONCAT16((char)((uint)iVar30 >> 0x10),
                               CONCAT15((char)((uint)iVar30 >> 8),
                                        CONCAT14((char)iVar30,uVar27 + 0x61707865)))) ^
             0xd087b45fda438418;
  sVar18 = strlen((char *)&local_d0);
                    /* try { // try from 0053daf0 to 0053dafb has its CatchHandler @ 0053e11c */
  puVar19 = (ulong *)FUN_0081c200(&local_1b0,&local_d0,sVar18);
  local_180 = (void *)puVar19[2];
  uStack_188 = puVar19[1];
  local_190 = *puVar19;
  puVar4 = &DAT_0014f06f;
  if (param_2 == 1) {
    puVar4 = &DAT_0014dbe6;
  }
  puVar19[1] = 0;
  puVar19[2] = 0;
  *puVar19 = 0;
                    /* try { // try from 0053db34 to 0053db3b has its CatchHandler @ 0053e0f4 */
  puVar19 = (ulong *)FUN_0081c200(&local_190,puVar4,param_2 != 1);
  local_160 = (void *)puVar19[2];
  uStack_168 = puVar19[1];
  local_170 = *puVar19;
  iVar30 = 0;
  puVar19[1] = 0;
  puVar19[2] = 0;
  uVar17 = 0;
  *puVar19 = 0;
  bVar39 = true;
  local_110[1]._0_8_ = 0xbec2d1fb9d15e683;
  local_110[0]._0_8_ = 0xad41688b3b594f28;
  local_110[3]._0_8_ = 0x6c1798b4b3b91ecd;
  local_110[2]._0_8_ = 0x23ac5d3313224cee;
  uStack_e8 = 0x2689cf4123;
  local_110[4]._0_8_ = 0xa4b617205853a40d;
  uVar32 = 0;
  local_120[8] = 0xbc;
  local_120[9] = 0xfc;
  local_120[10] = 0x91;
  local_120[0xb] = 0x71;
  local_120[0xc] = 0x3b;
  local_120[0xd] = 0x51;
  local_120[0xe] = 0x28;
  local_120[0xf] = 0xdc;
  local_120[0] = 0x9d;
  local_120[1] = 0x5e;
  local_120[2] = 0x13;
  local_120[3] = 0xe;
  local_120[4] = 0xf5;
  local_120[5] = 0xb7;
  local_120[6] = 0x99;
  local_120[7] = 0x51;
  uStack_e3 = 0x74607;
  uStack_e0 = 0x54480a6f;
  do {
    uVar22 = 0x1f1d517e;
    uVar46 = 0xd9;
    iVar24 = 10;
    uVar38 = 0x61707865;
    uVar23 = 0x3320646e;
    uVar28 = 0x79622d32;
    uVar37 = 0x6b206574;
    uVar45 = uVar13;
    uVar31 = uVar14;
    uVar34 = uVar10;
    uVar27 = uVar2;
    uVar44 = uVar1;
    uVar25 = uVar3;
    uVar26 = uVar11;
    uVar42 = uVar12;
    uVar36 = uVar32;
    uVar33 = 0x2a5f04af;
    do {
      uVar36 = uVar36 ^ uVar38 + uVar34;
      uVar33 = uVar33 ^ uVar23 + uVar26;
      uVar22 = uVar22 ^ uVar28 + uVar42;
      uVar6 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar46 = uVar46 ^ uVar37 + uVar44;
      uVar7 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar8 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar27 = uVar6 + uVar27;
      iVar24 = iVar24 + -1;
      uVar45 = uVar7 + uVar45;
      uVar31 = uVar8 + uVar31;
      uVar36 = uVar27 ^ uVar34;
      uVar33 = uVar45 ^ uVar26;
      uVar22 = uVar31 ^ uVar42;
      uVar25 = uVar46 + uVar25;
      uVar9 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar36 = uVar25 ^ uVar44;
      uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar38 = uVar9 + uVar38 + uVar34;
      uVar23 = uVar33 + uVar23 + uVar26;
      uVar28 = uVar22 + uVar28 + uVar42;
      uVar37 = uVar36 + uVar37 + uVar44;
      uVar6 = uVar38 ^ uVar6;
      uVar7 = uVar23 ^ uVar7;
      uVar8 = uVar28 ^ uVar8;
      uVar26 = uVar6 >> 0x18 | uVar6 << 8;
      uVar46 = uVar37 ^ uVar46;
      uVar42 = uVar7 >> 0x18 | uVar7 << 8;
      uVar44 = uVar8 >> 0x18 | uVar8 << 8;
      uVar46 = uVar46 >> 0x18 | uVar46 << 8;
      uVar27 = uVar26 + uVar27;
      uVar45 = uVar42 + uVar45;
      uVar31 = uVar44 + uVar31;
      uVar9 = uVar27 ^ uVar9;
      uVar33 = uVar45 ^ uVar33;
      uVar22 = uVar31 ^ uVar22;
      uVar25 = uVar46 + uVar25;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar22 = uVar22 >> 0x19 | uVar22 << 7;
      uVar36 = uVar25 ^ uVar36;
      uVar34 = uVar9 >> 0x19 | uVar9 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar38 = uVar33 + uVar38;
      uVar23 = uVar22 + uVar23;
      uVar28 = uVar36 + uVar28;
      uVar37 = uVar37 + uVar34;
      uVar46 = uVar46 ^ uVar38;
      uVar26 = uVar23 ^ uVar26;
      uVar42 = uVar28 ^ uVar42;
      uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar44 = uVar37 ^ uVar44;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar31 = uVar46 + uVar31;
      uVar25 = uVar26 + uVar25;
      uVar27 = uVar42 + uVar27;
      uVar33 = uVar31 ^ uVar33;
      uVar22 = uVar25 ^ uVar22;
      uVar45 = uVar44 + uVar45;
      uVar36 = uVar27 ^ uVar36;
      uVar6 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar7 = uVar22 >> 0x14 | uVar22 << 0xc;
      uVar34 = uVar45 ^ uVar34;
      uVar8 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar38 = uVar6 + uVar38;
      uVar23 = uVar7 + uVar23;
      uVar28 = uVar8 + uVar28;
      uVar37 = uVar34 + uVar37;
      uVar46 = uVar38 ^ uVar46;
      uVar26 = uVar23 ^ uVar26;
      uVar42 = uVar28 ^ uVar42;
      uVar46 = uVar46 >> 0x18 | uVar46 << 8;
      uVar44 = uVar37 ^ uVar44;
      uVar36 = uVar26 >> 0x18 | uVar26 << 8;
      uVar33 = uVar42 >> 0x18 | uVar42 << 8;
      uVar22 = uVar44 >> 0x18 | uVar44 << 8;
      uVar31 = uVar46 + uVar31;
      uVar25 = uVar36 + uVar25;
      uVar27 = uVar33 + uVar27;
      uVar6 = uVar31 ^ uVar6;
      uVar7 = uVar25 ^ uVar7;
      uVar45 = uVar22 + uVar45;
      uVar8 = uVar27 ^ uVar8;
      uVar26 = uVar6 >> 0x19 | uVar6 << 7;
      uVar34 = uVar45 ^ uVar34;
      uVar42 = uVar7 >> 0x19 | uVar7 << 7;
      uVar44 = uVar8 >> 0x19 | uVar8 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar24 != 0);
    local_b0 = uVar38 + 0x61707865;
    iStack_ac = uVar23 + 0x3320646e;
    iStack_a8 = uVar28 + 0x79622d32;
    iStack_a4 = uVar37 + 0x6b206574;
    local_a0 = uVar34 + 0xbbe22926;
    iStack_9c = uVar26 + 0x4bee3988;
    local_98 = uVar42 + 0x1238e50e;
    iStack_94 = uVar44 + 0x93ad20e9;
    local_90 = uVar27 + 0xc25665ba;
    iStack_8c = uVar45 + 0x7b03ee4a;
    local_88 = uVar31 + 0x754a8186;
    iStack_84 = uVar25 + 0xf4dac623;
    uVar31 = iVar30 * -0x40 + 0x44;
    local_80 = uVar32 + uVar36;
    iStack_7c = uVar33 + 0x2a5f04af;
    uVar32 = 0x44 - uVar17;
    local_78 = uVar22 + 0x1f1d517e;
    iStack_74 = uVar46 + 0xd9;
    if (0x3f < uVar31) {
      uVar31 = 0x40;
    }
    uVar41 = (ulong)uVar31;
    if (0x3f < uVar32) {
      uVar32 = 0x40;
    }
    if (bVar39) {
      uVar35 = uVar41 & 0x40;
      uVar43 = uVar41 & 0x40;
      piVar20 = &local_a0;
      puVar40 = (undefined8 *)((long)local_110 + (ulong)uVar17);
      do {
        uVar47 = puVar40[-1];
        uVar21 = puVar40[-2];
        uVar53 = puVar40[1];
        uVar52 = *puVar40;
        uVar43 = uVar43 - 0x20;
        uVar49 = *(undefined8 *)(piVar20 + -2);
        uVar48 = *(undefined8 *)(piVar20 + -4);
        uVar51 = *(undefined8 *)(piVar20 + 2);
        uVar50 = *(undefined8 *)piVar20;
        piVar20 = piVar20 + 8;
        puVar40[-1] = CONCAT17((byte)((ulong)uVar47 >> 0x38) ^ (byte)((ulong)uVar49 >> 0x38),
                               CONCAT16((byte)((ulong)uVar47 >> 0x30) ^
                                        (byte)((ulong)uVar49 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar47 >> 0x28) ^
                                                 (byte)((ulong)uVar49 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar47 >> 0x20) ^
                                                          (byte)((ulong)uVar49 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar47 >> 0x18) ^
                                                                   (byte)((ulong)uVar49 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar47 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar49 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar47 >> 8) ^ (byte)((ulong)uVar49 >> 8),
                                                  (byte)uVar47 ^ (byte)uVar49)))))));
        puVar40[-2] = CONCAT17((byte)((ulong)uVar21 >> 0x38) ^ (byte)((ulong)uVar48 >> 0x38),
                               CONCAT16((byte)((ulong)uVar21 >> 0x30) ^
                                        (byte)((ulong)uVar48 >> 0x30),
                                        CONCAT15((byte)((ulong)uVar21 >> 0x28) ^
                                                 (byte)((ulong)uVar48 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar21 >> 0x20) ^
                                                          (byte)((ulong)uVar48 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar21 >> 0x18) ^
                                                                   (byte)((ulong)uVar48 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar21 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar48 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar21 >> 8) ^ (byte)((ulong)uVar48 >> 8),
                                                  (byte)uVar21 ^ (byte)uVar48)))))));
        puVar40[1] = CONCAT17((byte)((ulong)uVar53 >> 0x38) ^ (byte)((ulong)uVar51 >> 0x38),
                              CONCAT16((byte)((ulong)uVar53 >> 0x30) ^ (byte)((ulong)uVar51 >> 0x30)
                                       ,CONCAT15((byte)((ulong)uVar53 >> 0x28) ^
                                                 (byte)((ulong)uVar51 >> 0x28),
                                                 CONCAT14((byte)((ulong)uVar53 >> 0x20) ^
                                                          (byte)((ulong)uVar51 >> 0x20),
                                                          CONCAT13((byte)((ulong)uVar53 >> 0x18) ^
                                                                   (byte)((ulong)uVar51 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar53 >>
                                                                                  0x10) ^
                                                                            (byte)((ulong)uVar51 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar53 >> 8) ^ (byte)((ulong)uVar51 >> 8),
                                                  (byte)uVar53 ^ (byte)uVar51)))))));
        *puVar40 = CONCAT17((byte)((ulong)uVar52 >> 0x38) ^ (byte)((ulong)uVar50 >> 0x38),
                            CONCAT16((byte)((ulong)uVar52 >> 0x30) ^ (byte)((ulong)uVar50 >> 0x30),
                                     CONCAT15((byte)((ulong)uVar52 >> 0x28) ^
                                              (byte)((ulong)uVar50 >> 0x28),
                                              CONCAT14((byte)((ulong)uVar52 >> 0x20) ^
                                                       (byte)((ulong)uVar50 >> 0x20),
                                                       CONCAT13((byte)((ulong)uVar52 >> 0x18) ^
                                                                (byte)((ulong)uVar50 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar52 >>
                                                                               0x10) ^
                                                                         (byte)((ulong)uVar50 >>
                                                                               0x10),
                                                                         CONCAT11((byte)((ulong)
                                                  uVar52 >> 8) ^ (byte)((ulong)uVar50 >> 8),
                                                  (byte)uVar52 ^ (byte)uVar50)))))));
        puVar40 = puVar40 + 4;
      } while (uVar43 != 0);
      if (uVar35 != uVar41) goto LAB_0053dedc;
    }
    else {
      uVar35 = 0;
LAB_0053dedc:
      lVar16 = (ulong)uVar17 - 0x120;
      do {
        local_120[uVar35 + lVar16 + 0x120] =
             local_120[uVar35 + lVar16 + 0x120] ^ *(byte *)((long)&local_b0 + uVar35);
        uVar35 = uVar35 + 1;
      } while (uVar35 < uVar32);
    }
    uVar32 = iVar30 + 1;
    bVar39 = false;
    uVar17 = 0x40;
    iVar30 = 1;
  } while (uVar32 != 2);
  sVar18 = strlen((char *)local_120);
                    /* try { // try from 0053df10 to 0053df1b has its CatchHandler @ 0053e090 */
  puVar19 = (ulong *)FUN_0081c200(&local_170,local_120,sVar18);
  uVar41 = puVar19[1];
  pvVar5 = (void *)puVar19[2];
  puVar19[1] = 0;
  puVar19[2] = 0;
  uVar35 = *puVar19;
  *puVar19 = 0;
  if ((local_150 & 1) == 0) {
    if ((local_170 & 1) != 0) goto LAB_0053dfc0;
LAB_0053df44:
    local_150 = uVar35;
    uStack_148 = uVar41;
    local_140 = pvVar5;
    if ((local_190 & 1) != 0) goto LAB_0053dfd8;
LAB_0053df4c:
    if ((local_1b0 & 1) != 0) goto LAB_0053dff0;
LAB_0053df54:
    if ((local_1c8[0] & 1) != 0) goto LAB_0053e008;
LAB_0053df5c:
    puVar29 = *(undefined4 **)(param_1 + 0x398);
    if (*(undefined4 **)(param_1 + 0x3a0) <= puVar29) {
LAB_0053e02c:
                    /* try { // try from 0053e02c to 0053e03b has its CatchHandler @ 0053e08c */
      uVar21 = FUN_0051fa70(param_1 + 0x390,local_158);
      *(undefined8 *)(param_1 + 0x398) = uVar21;
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
      goto LAB_0053e058;
    }
  }
  else {
    free(local_140);
    if ((local_170 & 1) == 0) goto LAB_0053df44;
LAB_0053dfc0:
    local_150 = uVar35;
    uStack_148 = uVar41;
    local_140 = pvVar5;
    free(local_160);
    if ((local_190 & 1) == 0) goto LAB_0053df4c;
LAB_0053dfd8:
    free(local_180);
    if ((local_1b0 & 1) == 0) goto LAB_0053df54;
LAB_0053dff0:
    free(local_1a0);
    if ((local_1c8[0] & 1) == 0) goto LAB_0053df5c;
LAB_0053e008:
    free(local_1b8);
    puVar29 = *(undefined4 **)(param_1 + 0x398);
    if (*(undefined4 **)(param_1 + 0x3a0) <= puVar29) goto LAB_0053e02c;
  }
  *puVar29 = local_158[0];
  *(undefined8 *)(puVar29 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(puVar29 + 10) = 0xffffffffffffffff;
  *(void **)(puVar29 + 6) = local_140;
  *(ulong *)(puVar29 + 4) = uStack_148;
  *(ulong *)(puVar29 + 2) = local_150;
  *(undefined4 **)(param_1 + 0x398) = puVar29 + 0xc;
LAB_0053e058:
  if (*(long *)(lVar15 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

