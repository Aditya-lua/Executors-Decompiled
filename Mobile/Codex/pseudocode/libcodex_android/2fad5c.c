// function: FUN_002fad5c
// address: 0x2fad5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_002fad5c(undefined8 param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *__s;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulong uVar20;
  ulong uVar21;
  uint5 uVar22;
  uint6 uVar23;
  bool bVar24;
  int iVar25;
  uint uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long *plVar29;
  char *pcVar30;
  size_t sVar31;
  size_t sVar32;
  size_t sVar33;
  long lVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  long lVar44;
  uint uVar45;
  uint uVar46;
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
  byte bVar58;
  void *pvVar59;
  size_t __n;
  uint uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 auVar65 [13];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  uint local_22c;
  uint local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined4 local_1dc;
  undefined8 local_1b8;
  size_t sStack_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  size_t local_198;
  void *local_190;
  uint uStack_180;
  byte bStack_17c;
  byte bStack_17b;
  undefined1 uStack_17a;
  uint uStack_170;
  byte bStack_16c;
  byte bStack_16b;
  undefined1 uStack_16a;
  uint local_160;
  undefined1 local_15c;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  uint6 uStack_138;
  ushort local_132;
  uint6 uStack_130;
  ushort uStack_12a;
  uint uStack_128;
  byte bStack_124;
  undefined1 uStack_123;
  uint7 local_120;
  byte bStack_119;
  byte bStack_118;
  byte bStack_117;
  undefined1 uStack_116;
  ulong local_110;
  ulong uStack_108;
  ulong uStack_100;
  undefined5 uStack_f8;
  undefined3 local_f3;
  uint5 uStack_f0;
  uint3 uStack_eb;
  uint uStack_e8;
  undefined1 uStack_e4;
  uint5 local_e0;
  uint3 uStack_db;
  uint local_d8;
  undefined1 uStack_d4;
  ulong local_d0;
  uint local_c8;
  ulong local_c0;
  ushort local_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  ulong local_90;
  uint6 uStack_88;
  ushort uStack_82;
  byte bStack_80;
  byte bStack_7f;
  byte bStack_7e;
  byte bStack_7d;
  char cStack_7c;
  undefined1 uStack_7b;
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  uVar56 = 0xbbe22926;
  uVar60 = 0x4bee3988;
  uVar54 = 0x1238e50e;
  uVar43 = 0x93ad20e9;
  uVar39 = 0x7b03ee4a;
  uVar57 = 0x754a8186;
  uVar37 = 0xc25665ba;
  uVar55 = 0xf4dac623;
  iVar25 = FUN_00412de0(param_1,1);
  if (iVar25 - 10U < 0xfffffffe) {
    uStack_7b = 0;
    uVar50 = 0;
    uVar48 = 0x78;
    uVar45 = 0x651dc2a2;
    uVar36 = 0xfb769686;
    iVar25 = 10;
    uVar49 = 0x61707865;
    uVar38 = 0x3320646e;
    uVar42 = 0x79622d32;
    uVar41 = 0x6b206574;
    uVar47 = uVar43;
    uVar52 = uVar37;
    uVar26 = uVar39;
    do {
      uVar50 = uVar50 ^ uVar49 + uVar56;
      uVar36 = uVar36 ^ uVar38 + uVar60;
      uVar45 = uVar45 ^ uVar42 + uVar54;
      uVar46 = uVar50 >> 0x10 | uVar50 << 0x10;
      uVar48 = uVar48 ^ uVar41 + uVar47;
      uVar35 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar51 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
      uVar52 = uVar46 + uVar52;
      iVar25 = iVar25 + -1;
      uVar26 = uVar35 + uVar26;
      uVar57 = uVar51 + uVar57;
      uVar50 = uVar52 ^ uVar56;
      uVar36 = uVar26 ^ uVar60;
      uVar45 = uVar57 ^ uVar54;
      uVar55 = uVar48 + uVar55;
      uVar40 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar50 = uVar55 ^ uVar47;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar49 = uVar40 + uVar49 + uVar56;
      uVar38 = uVar36 + uVar38 + uVar60;
      uVar42 = uVar45 + uVar42 + uVar54;
      uVar41 = uVar50 + uVar41 + uVar47;
      uVar46 = uVar49 ^ uVar46;
      uVar35 = uVar38 ^ uVar35;
      uVar51 = uVar42 ^ uVar51;
      uVar60 = uVar46 >> 0x18 | uVar46 << 8;
      uVar48 = uVar41 ^ uVar48;
      uVar54 = uVar35 >> 0x18 | uVar35 << 8;
      uVar47 = uVar51 >> 0x18 | uVar51 << 8;
      uVar56 = uVar48 >> 0x18 | uVar48 << 8;
      uVar52 = uVar60 + uVar52;
      uVar26 = uVar54 + uVar26;
      uVar57 = uVar47 + uVar57;
      uVar40 = uVar52 ^ uVar40;
      uVar36 = uVar26 ^ uVar36;
      uVar45 = uVar57 ^ uVar45;
      uVar55 = uVar56 + uVar55;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar50 = uVar55 ^ uVar50;
      uVar48 = uVar40 >> 0x19 | uVar40 << 7;
      uVar50 = uVar50 >> 0x19 | uVar50 << 7;
      uVar49 = uVar36 + uVar49;
      uVar38 = uVar45 + uVar38;
      uVar42 = uVar50 + uVar42;
      uVar41 = uVar41 + uVar48;
      uVar56 = uVar56 ^ uVar49;
      uVar60 = uVar38 ^ uVar60;
      uVar54 = uVar42 ^ uVar54;
      uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
      uVar47 = uVar41 ^ uVar47;
      uVar46 = uVar60 >> 0x10 | uVar60 << 0x10;
      uVar35 = uVar54 >> 0x10 | uVar54 << 0x10;
      uVar60 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar57 = uVar56 + uVar57;
      uVar55 = uVar46 + uVar55;
      uVar52 = uVar35 + uVar52;
      uVar36 = uVar57 ^ uVar36;
      uVar45 = uVar55 ^ uVar45;
      uVar26 = uVar60 + uVar26;
      uVar50 = uVar52 ^ uVar50;
      uVar54 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar47 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar48 = uVar26 ^ uVar48;
      uVar51 = uVar50 >> 0x14 | uVar50 << 0xc;
      uVar40 = uVar48 >> 0x14 | uVar48 << 0xc;
      uVar49 = uVar54 + uVar49;
      uVar38 = uVar47 + uVar38;
      uVar42 = uVar51 + uVar42;
      uVar41 = uVar40 + uVar41;
      uVar56 = uVar49 ^ uVar56;
      uVar46 = uVar38 ^ uVar46;
      uVar35 = uVar42 ^ uVar35;
      uVar48 = uVar56 >> 0x18 | uVar56 << 8;
      uVar60 = uVar41 ^ uVar60;
      uVar50 = uVar46 >> 0x18 | uVar46 << 8;
      uVar36 = uVar35 >> 0x18 | uVar35 << 8;
      uVar45 = uVar60 >> 0x18 | uVar60 << 8;
      uVar57 = uVar48 + uVar57;
      uVar55 = uVar50 + uVar55;
      uVar52 = uVar36 + uVar52;
      uVar54 = uVar57 ^ uVar54;
      uVar47 = uVar55 ^ uVar47;
      uVar26 = uVar45 + uVar26;
      uVar51 = uVar52 ^ uVar51;
      uVar60 = uVar54 >> 0x19 | uVar54 << 7;
      uVar40 = uVar26 ^ uVar40;
      uVar54 = uVar47 >> 0x19 | uVar47 << 7;
      uVar47 = uVar51 >> 0x19 | uVar51 << 7;
      uVar56 = uVar40 >> 0x19 | uVar40 << 7;
    } while (iVar25 != 0);
    iVar25 = uVar38 + 0x3320646e;
    iVar2 = uVar60 + 0x4bee3988;
    iVar3 = uVar41 + 0x6b206574;
    iVar4 = uVar26 + 0x7b03ee4a;
    iVar5 = uVar54 + 0x1238e50e;
    iVar6 = uVar55 + 0xf4dac623;
    iVar1 = uVar47 + 0x93ad20e9;
    bStack_80 = (byte)(uVar46 >> 0x18) ^ 0xba;
    bStack_7f = (byte)uVar46 ^ 0x5d;
    bStack_7d = (byte)(uVar46 >> 0x10) ^ 0xa4;
    cStack_7c = (char)(uVar35 >> 0x18) + -0x7a;
    bStack_7e = (byte)(uVar46 >> 8) ^ 0xb7;
    uVar23 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,uVar57 + 0x754a8186));
    uStack_88 = uVar23 ^ 0xdf0b002ab52f;
    uStack_82 = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                  CONCAT16((char)((uint)iVar6 >> 0x10),uVar23)) >> 0x30) ^ 0xee8;
    auVar66._0_8_ =
         CONCAT17((char)((uint)iVar2 >> 0x18),
                  CONCAT16((char)((uint)iVar2 >> 0x10),
                           CONCAT15((char)((uint)iVar2 >> 8),
                                    CONCAT14((char)iVar2,uVar56 + 0xbbe22926)))) ^
         0xb7b496116341d92f;
    auVar66[8] = (byte)iVar5 ^ 0x71;
    auVar66[9] = (byte)((uint)iVar5 >> 8) ^ 0x6e;
    auVar66[10] = (byte)((uint)iVar5 >> 0x10) ^ 0x2d;
    auVar66[0xb] = (byte)((uint)iVar5 >> 0x18) ^ 8;
    auVar66[0xc] = (byte)iVar1 ^ 0x10;
    auVar66[0xd] = (byte)((uint)iVar1 >> 8) ^ 0x8b;
    auVar66[0xe] = (byte)((uint)iVar1 >> 0x10) ^ 0xd2;
    auVar66[0xf] = (byte)((uint)iVar1 >> 0x18) ^ 0xea;
    local_90 = CONCAT17((char)((uint)iVar4 >> 0x18),
                        CONCAT16((char)((uint)iVar4 >> 0x10),
                                 CONCAT15((char)((uint)iVar4 >> 8),
                                          CONCAT14((char)iVar4,uVar52 + 0xc25665ba)))) ^
               0xf91ddc1af67b134a;
    uStack_a8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar42 + 0x79622d32)))) ^
                0x5a5ae952a1b42fb8;
    local_b0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                        CONCAT16((char)((uint)iVar25 >> 0x10),
                                 CONCAT15((char)((uint)iVar25 >> 8),
                                          CONCAT14((char)iVar25,uVar49 + 0x61707865)))) ^
               0xc7f76684667e9354;
    uStack_98 = auVar66._8_8_;
    uStack_a0 = auVar66._0_8_;
    if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_002fd4f8;
    FUN_004162e4(param_1,1,&local_b0);
LAB_002fce7c:
    if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_002fd4f8;
    FUN_001f3b50(&local_1a0);
    goto LAB_002fce98;
  }
  if (iVar25 == 9) {
    uVar27 = FUN_004138b4(param_1,1);
    uVar28 = FUN_002f5de4(param_1,uVar27);
    if ((uVar28 & 1) != 0) {
      local_1dc = FUN_004127cc(param_1);
      plVar29 = (long *)FUN_00413788(param_1,local_1dc);
      goto joined_r0x002fb7bc;
    }
  }
  else {
    local_1dc = 1;
    plVar29 = (long *)FUN_00413788(param_1,1);
joined_r0x002fb7bc:
    if ((plVar29 != (long *)0x0) && (lVar44 = *plVar29, lVar44 != 0)) {
      uVar45 = 0;
      uVar47 = 0x832f6925;
      uVar46 = 0x79;
      uVar48 = 0xf6cc0f9f;
      iVar25 = 10;
      uVar42 = 0x61707865;
      uVar41 = 0x3320646e;
      uVar50 = 0x79622d32;
      uVar36 = 0x6b206574;
      uVar49 = uVar37;
      uVar53 = uVar56;
      uVar51 = uVar60;
      uVar35 = uVar54;
      uVar52 = uVar57;
      uVar26 = uVar55;
      uVar38 = uVar39;
      uVar40 = uVar43;
      do {
        uVar45 = uVar45 ^ uVar42 + uVar53;
        uVar48 = uVar48 ^ uVar41 + uVar51;
        uVar47 = uVar47 ^ uVar50 + uVar35;
        uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar46 = uVar46 ^ uVar36 + uVar40;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar49 = uVar8 + uVar49;
        iVar25 = iVar25 + -1;
        uVar38 = uVar9 + uVar38;
        uVar52 = uVar10 + uVar52;
        uVar45 = uVar49 ^ uVar53;
        uVar48 = uVar38 ^ uVar51;
        uVar47 = uVar52 ^ uVar35;
        uVar26 = uVar46 + uVar26;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar45 = uVar26 ^ uVar40;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar42 = uVar11 + uVar42 + uVar53;
        uVar41 = uVar48 + uVar41 + uVar51;
        uVar50 = uVar47 + uVar50 + uVar35;
        uVar36 = uVar45 + uVar36 + uVar40;
        uVar8 = uVar42 ^ uVar8;
        uVar9 = uVar41 ^ uVar9;
        uVar10 = uVar50 ^ uVar10;
        uVar35 = uVar8 >> 0x18 | uVar8 << 8;
        uVar46 = uVar36 ^ uVar46;
        uVar51 = uVar9 >> 0x18 | uVar9 << 8;
        uVar40 = uVar10 >> 0x18 | uVar10 << 8;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar49 = uVar35 + uVar49;
        uVar38 = uVar51 + uVar38;
        uVar52 = uVar40 + uVar52;
        uVar11 = uVar49 ^ uVar11;
        uVar48 = uVar38 ^ uVar48;
        uVar47 = uVar52 ^ uVar47;
        uVar26 = uVar46 + uVar26;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar45 = uVar26 ^ uVar45;
        uVar53 = uVar11 >> 0x19 | uVar11 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar42 = uVar48 + uVar42;
        uVar41 = uVar47 + uVar41;
        uVar50 = uVar45 + uVar50;
        uVar36 = uVar36 + uVar53;
        uVar46 = uVar46 ^ uVar42;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar40 = uVar36 ^ uVar40;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar35 + uVar26;
        uVar49 = uVar51 + uVar49;
        uVar48 = uVar52 ^ uVar48;
        uVar47 = uVar26 ^ uVar47;
        uVar38 = uVar40 + uVar38;
        uVar45 = uVar49 ^ uVar45;
        uVar8 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar53 = uVar38 ^ uVar53;
        uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar42 = uVar8 + uVar42;
        uVar41 = uVar9 + uVar41;
        uVar50 = uVar10 + uVar50;
        uVar36 = uVar53 + uVar36;
        uVar46 = uVar42 ^ uVar46;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar40 = uVar36 ^ uVar40;
        uVar45 = uVar35 >> 0x18 | uVar35 << 8;
        uVar48 = uVar51 >> 0x18 | uVar51 << 8;
        uVar47 = uVar40 >> 0x18 | uVar40 << 8;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar45 + uVar26;
        uVar49 = uVar48 + uVar49;
        uVar8 = uVar52 ^ uVar8;
        uVar9 = uVar26 ^ uVar9;
        uVar38 = uVar47 + uVar38;
        uVar10 = uVar49 ^ uVar10;
        uVar35 = uVar9 >> 0x19 | uVar9 << 7;
        uVar53 = uVar38 ^ uVar53;
        uVar51 = uVar8 >> 0x19 | uVar8 << 7;
        uVar40 = uVar10 >> 0x19 | uVar10 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar41 + 0x3320646e;
      local_b8 = (ushort)(byte)((char)uVar50 + 0x32U ^ 0xd2);
      local_c0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                          CONCAT16((char)((uint)iVar25 >> 0x10),
                                   CONCAT15((char)((uint)iVar25 >> 8),
                                            CONCAT14((char)iVar25,uVar42 + 0x61707865)))) ^
                 0xe2edb8dc4452d092;
      FUN_0041475c(param_1,local_1dc,&local_c0);
      pcVar30 = (char *)FUN_004134b4(param_1,0xffffffff,0);
      __s = "";
      if (pcVar30 != (char *)0x0) {
        __s = pcVar30;
      }
      sVar31 = strlen(__s);
      local_22c = uVar60;
      local_228 = uVar54;
      if (0xfffffffffffffff7 < sVar31) goto LAB_002fce7c;
      if (sVar31 < 0x17) {
        pvVar59 = (void *)((ulong)&local_1a0 | 1);
        local_1a0 = CONCAT71(local_1a0._1_7_,(char)((int)sVar31 << 1));
        if (sVar31 != 0) goto LAB_002fbab4;
      }
      else {
        uVar28 = 0x19;
        if ((sVar31 | 7) != 0x17) {
          uVar28 = (sVar31 | 7) + 1;
        }
        pvVar59 = (void *)FUN_00860984(uVar28);
        local_1a0 = uVar28 | 1;
        local_198 = sVar31;
        local_190 = pvVar59;
LAB_002fbab4:
        memmove(pvVar59,__s,sVar31);
      }
      *(undefined1 *)((long)pvVar59 + sVar31) = 0;
                    /* try { // try from 002fbac8 to 002fc55b has its CatchHandler @ 002fd4c8 */
      FUN_004127dc(param_1,0xfffffffe);
      uVar28 = local_1a0;
      uVar45 = 0;
      uVar46 = 0x7a;
      uVar47 = 0x1ecaa237;
      uVar48 = 0x464b41cd;
      iVar25 = 10;
      uVar42 = 0x61707865;
      uVar41 = 0x3320646e;
      uVar50 = 0x79622d32;
      uVar36 = 0x6b206574;
      uVar49 = uVar37;
      uVar38 = uVar39;
      uVar40 = uVar43;
      uVar53 = uVar56;
      uVar51 = uVar60;
      uVar35 = uVar54;
      uVar52 = uVar57;
      uVar26 = uVar55;
      do {
        uVar45 = uVar45 ^ uVar42 + uVar53;
        uVar48 = uVar48 ^ uVar41 + uVar51;
        uVar47 = uVar47 ^ uVar50 + uVar35;
        uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar46 = uVar46 ^ uVar36 + uVar40;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar49 = uVar8 + uVar49;
        iVar25 = iVar25 + -1;
        uVar38 = uVar9 + uVar38;
        uVar52 = uVar10 + uVar52;
        uVar45 = uVar49 ^ uVar53;
        uVar26 = uVar46 + uVar26;
        uVar48 = uVar38 ^ uVar51;
        uVar47 = uVar52 ^ uVar35;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar45 = uVar26 ^ uVar40;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar42 = uVar11 + uVar42 + uVar53;
        uVar41 = uVar48 + uVar41 + uVar51;
        uVar50 = uVar47 + uVar50 + uVar35;
        uVar36 = uVar45 + uVar36 + uVar40;
        uVar8 = uVar42 ^ uVar8;
        uVar9 = uVar41 ^ uVar9;
        uVar10 = uVar50 ^ uVar10;
        uVar35 = uVar8 >> 0x18 | uVar8 << 8;
        uVar46 = uVar36 ^ uVar46;
        uVar51 = uVar9 >> 0x18 | uVar9 << 8;
        uVar40 = uVar10 >> 0x18 | uVar10 << 8;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar49 = uVar35 + uVar49;
        uVar38 = uVar51 + uVar38;
        uVar52 = uVar40 + uVar52;
        uVar11 = uVar49 ^ uVar11;
        uVar26 = uVar46 + uVar26;
        uVar48 = uVar38 ^ uVar48;
        uVar47 = uVar52 ^ uVar47;
        uVar45 = uVar26 ^ uVar45;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar53 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar48 + uVar42;
        uVar41 = uVar47 + uVar41;
        uVar50 = uVar45 + uVar50;
        uVar36 = uVar36 + uVar53;
        uVar46 = uVar46 ^ uVar42;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar40 = uVar36 ^ uVar40;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar35 + uVar26;
        uVar49 = uVar51 + uVar49;
        uVar48 = uVar52 ^ uVar48;
        uVar47 = uVar26 ^ uVar47;
        uVar45 = uVar49 ^ uVar45;
        uVar38 = uVar40 + uVar38;
        uVar8 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar53 = uVar38 ^ uVar53;
        uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar42 = uVar8 + uVar42;
        uVar41 = uVar9 + uVar41;
        uVar50 = uVar10 + uVar50;
        uVar36 = uVar53 + uVar36;
        uVar46 = uVar42 ^ uVar46;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar40 = uVar36 ^ uVar40;
        uVar45 = uVar35 >> 0x18 | uVar35 << 8;
        uVar48 = uVar51 >> 0x18 | uVar51 << 8;
        uVar47 = uVar40 >> 0x18 | uVar40 << 8;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar45 + uVar26;
        uVar49 = uVar48 + uVar49;
        uVar8 = uVar52 ^ uVar8;
        uVar9 = uVar26 ^ uVar9;
        uVar38 = uVar47 + uVar38;
        uVar10 = uVar49 ^ uVar10;
        uVar35 = uVar9 >> 0x19 | uVar9 << 7;
        uVar53 = uVar38 ^ uVar53;
        uVar51 = uVar8 >> 0x19 | uVar8 << 7;
        uVar40 = uVar10 >> 0x19 | uVar10 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar41 + 0x3320646e;
      local_c8 = uVar50 + 0x79622d32 & 0xffffff ^ 0x5eadd3;
      sVar31 = local_1a0 >> 1 & 0x7f;
      if ((local_1a0 & 1) != 0) {
        sVar31 = local_198;
      }
      local_d0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                          CONCAT16((char)((uint)iVar25 >> 0x10),
                                   CONCAT15((char)((uint)iVar25 >> 8),
                                            CONCAT14((char)iVar25,uVar42 + 0x61707865)))) ^
                 0x423ac0234b3553d8;
      sVar32 = strlen((char *)&local_d0);
      if (sVar31 == sVar32) {
        pvVar59 = local_190;
        if ((uVar28 & 1) == 0) {
          pvVar59 = (void *)((long)&local_1a0 + 1);
        }
        iVar25 = memcmp(pvVar59,&local_d0,sVar31);
        bVar24 = iVar25 == 0;
      }
      else {
        bVar24 = false;
      }
      sVar31 = local_198;
      uVar28 = local_1a0;
      uStack_16a = 0;
      uVar45 = 0;
      uVar46 = 0x7c;
      uVar47 = 0x55cb4b58;
      uVar48 = 0xe329c1d6;
      iVar25 = 10;
      uVar42 = 0x61707865;
      uVar41 = 0x3320646e;
      uVar50 = 0x79622d32;
      uVar36 = 0x6b206574;
      uVar49 = uVar37;
      uVar38 = uVar39;
      uVar40 = uVar43;
      uVar53 = uVar56;
      uVar51 = uVar60;
      uVar35 = uVar54;
      uVar52 = uVar57;
      uVar26 = uVar55;
      do {
        uVar45 = uVar45 ^ uVar42 + uVar53;
        uVar48 = uVar48 ^ uVar41 + uVar51;
        uVar47 = uVar47 ^ uVar50 + uVar35;
        uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
        uVar46 = uVar46 ^ uVar36 + uVar40;
        uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar49 = uVar8 + uVar49;
        iVar25 = iVar25 + -1;
        uVar38 = uVar9 + uVar38;
        uVar52 = uVar10 + uVar52;
        uVar45 = uVar49 ^ uVar53;
        uVar26 = uVar46 + uVar26;
        uVar48 = uVar38 ^ uVar51;
        uVar47 = uVar52 ^ uVar35;
        uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar45 = uVar26 ^ uVar40;
        uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar42 = uVar11 + uVar42 + uVar53;
        uVar41 = uVar48 + uVar41 + uVar51;
        uVar50 = uVar47 + uVar50 + uVar35;
        uVar36 = uVar45 + uVar36 + uVar40;
        uVar8 = uVar42 ^ uVar8;
        uVar9 = uVar41 ^ uVar9;
        uVar10 = uVar50 ^ uVar10;
        uVar35 = uVar8 >> 0x18 | uVar8 << 8;
        uVar46 = uVar36 ^ uVar46;
        uVar51 = uVar9 >> 0x18 | uVar9 << 8;
        uVar40 = uVar10 >> 0x18 | uVar10 << 8;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar49 = uVar35 + uVar49;
        uVar38 = uVar51 + uVar38;
        uVar52 = uVar40 + uVar52;
        uVar11 = uVar49 ^ uVar11;
        uVar26 = uVar46 + uVar26;
        uVar48 = uVar38 ^ uVar48;
        uVar47 = uVar52 ^ uVar47;
        uVar45 = uVar26 ^ uVar45;
        uVar48 = uVar48 >> 0x19 | uVar48 << 7;
        uVar47 = uVar47 >> 0x19 | uVar47 << 7;
        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
        uVar53 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar48 + uVar42;
        uVar41 = uVar47 + uVar41;
        uVar50 = uVar45 + uVar50;
        uVar36 = uVar36 + uVar53;
        uVar46 = uVar46 ^ uVar42;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar40 = uVar36 ^ uVar40;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar35 + uVar26;
        uVar49 = uVar51 + uVar49;
        uVar48 = uVar52 ^ uVar48;
        uVar47 = uVar26 ^ uVar47;
        uVar45 = uVar49 ^ uVar45;
        uVar38 = uVar40 + uVar38;
        uVar8 = uVar48 >> 0x14 | uVar48 << 0xc;
        uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
        uVar53 = uVar38 ^ uVar53;
        uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
        uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
        uVar42 = uVar8 + uVar42;
        uVar41 = uVar9 + uVar41;
        uVar50 = uVar10 + uVar50;
        uVar36 = uVar53 + uVar36;
        uVar46 = uVar42 ^ uVar46;
        uVar35 = uVar41 ^ uVar35;
        uVar51 = uVar50 ^ uVar51;
        uVar46 = uVar46 >> 0x18 | uVar46 << 8;
        uVar40 = uVar36 ^ uVar40;
        uVar45 = uVar35 >> 0x18 | uVar35 << 8;
        uVar48 = uVar51 >> 0x18 | uVar51 << 8;
        uVar47 = uVar40 >> 0x18 | uVar40 << 8;
        uVar52 = uVar46 + uVar52;
        uVar26 = uVar45 + uVar26;
        uVar49 = uVar48 + uVar49;
        uVar8 = uVar52 ^ uVar8;
        uVar9 = uVar26 ^ uVar9;
        uVar38 = uVar47 + uVar38;
        uVar10 = uVar49 ^ uVar10;
        uVar35 = uVar9 >> 0x19 | uVar9 << 7;
        uVar53 = uVar38 ^ uVar53;
        uVar51 = uVar8 >> 0x19 | uVar8 << 7;
        uVar40 = uVar10 >> 0x19 | uVar10 << 7;
        uVar53 = uVar53 >> 0x19 | uVar53 << 7;
      } while (iVar25 != 0);
      iVar25 = uVar42 + 0x61707865;
      uVar61 = (undefined1)iVar25;
      uVar62 = (undefined1)((uint)iVar25 >> 8);
      uVar63 = (undefined1)((uint)iVar25 >> 0x10);
      uVar64 = (undefined1)((uint)iVar25 >> 0x18);
      uStack_218 = 0;
      local_220 = 0xffffffe8fffffff0;
      auVar13[4] = uVar61;
      auVar13._0_4_ = iVar25;
      auVar13[5] = uVar62;
      auVar13[6] = uVar63;
      auVar13[7] = uVar64;
      auVar13[8] = uVar61;
      auVar13[9] = uVar62;
      auVar13[10] = uVar63;
      auVar13[0xb] = uVar64;
      auVar13[0xc] = uVar61;
      auVar13[0xd] = uVar62;
      auVar13[0xe] = uVar63;
      auVar13[0xf] = uVar64;
      auVar66 = NEON_ushl(auVar13,ZEXT816(0xffffffe8fffffff0),4);
      bStack_16c = (byte)(uVar41 + 0x646e) ^ 0x7c;
      bStack_16b = (byte)(uVar41 + 0x646e >> 8) ^ 0xb1;
      uStack_170 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0xabda411b;
      bVar58 = (byte)local_1a0;
      if (!bVar24) {
        uStack_d4 = 0;
        uVar45 = 0;
        uVar46 = 0x7b;
        uVar47 = 0x7df744fa;
        uVar48 = 0x458d9a31;
        iVar25 = 10;
        uVar42 = 0x61707865;
        uVar41 = 0x3320646e;
        uVar50 = 0x79622d32;
        uVar36 = 0x6b206574;
        uVar49 = uVar37;
        uVar38 = uVar39;
        uVar40 = uVar43;
        uVar53 = uVar56;
        uVar35 = uVar60;
        uVar51 = uVar54;
        uVar26 = uVar57;
        uVar52 = uVar55;
        do {
          uVar45 = uVar45 ^ uVar42 + uVar53;
          uVar48 = uVar48 ^ uVar41 + uVar35;
          uVar47 = uVar47 ^ uVar50 + uVar51;
          uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar46 = uVar46 ^ uVar36 + uVar40;
          uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar49 = uVar8 + uVar49;
          iVar25 = iVar25 + -1;
          uVar38 = uVar9 + uVar38;
          uVar26 = uVar10 + uVar26;
          uVar45 = uVar49 ^ uVar53;
          uVar48 = uVar38 ^ uVar35;
          uVar47 = uVar26 ^ uVar51;
          uVar52 = uVar46 + uVar52;
          uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar45 = uVar52 ^ uVar40;
          uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar42 = uVar11 + uVar42 + uVar53;
          uVar41 = uVar48 + uVar41 + uVar35;
          uVar50 = uVar47 + uVar50 + uVar51;
          uVar36 = uVar45 + uVar36 + uVar40;
          uVar8 = uVar42 ^ uVar8;
          uVar9 = uVar41 ^ uVar9;
          uVar10 = uVar50 ^ uVar10;
          uVar35 = uVar8 >> 0x18 | uVar8 << 8;
          uVar46 = uVar36 ^ uVar46;
          uVar51 = uVar9 >> 0x18 | uVar9 << 8;
          uVar40 = uVar10 >> 0x18 | uVar10 << 8;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar49 = uVar35 + uVar49;
          uVar38 = uVar51 + uVar38;
          uVar26 = uVar40 + uVar26;
          uVar11 = uVar49 ^ uVar11;
          uVar48 = uVar38 ^ uVar48;
          uVar47 = uVar26 ^ uVar47;
          uVar52 = uVar46 + uVar52;
          uVar47 = uVar47 >> 0x19 | uVar47 << 7;
          uVar45 = uVar52 ^ uVar45;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar53 = uVar11 >> 0x19 | uVar11 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar41 = uVar47 + uVar41;
          uVar42 = uVar48 + uVar42;
          uVar50 = uVar45 + uVar50;
          uVar36 = uVar36 + uVar53;
          uVar35 = uVar41 ^ uVar35;
          uVar46 = uVar46 ^ uVar42;
          uVar51 = uVar50 ^ uVar51;
          uVar40 = uVar36 ^ uVar40;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar52 = uVar35 + uVar52;
          uVar26 = uVar46 + uVar26;
          uVar49 = uVar51 + uVar49;
          uVar47 = uVar52 ^ uVar47;
          uVar38 = uVar40 + uVar38;
          uVar48 = uVar26 ^ uVar48;
          uVar45 = uVar49 ^ uVar45;
          uVar53 = uVar38 ^ uVar53;
          uVar8 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
          uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
          uVar42 = uVar8 + uVar42;
          uVar41 = uVar9 + uVar41;
          uVar50 = uVar10 + uVar50;
          uVar36 = uVar53 + uVar36;
          uVar46 = uVar42 ^ uVar46;
          uVar35 = uVar41 ^ uVar35;
          uVar51 = uVar50 ^ uVar51;
          uVar40 = uVar36 ^ uVar40;
          uVar46 = uVar46 >> 0x18 | uVar46 << 8;
          uVar45 = uVar35 >> 0x18 | uVar35 << 8;
          uVar48 = uVar51 >> 0x18 | uVar51 << 8;
          uVar47 = uVar40 >> 0x18 | uVar40 << 8;
          uVar26 = uVar46 + uVar26;
          uVar52 = uVar45 + uVar52;
          uVar49 = uVar48 + uVar49;
          uVar38 = uVar47 + uVar38;
          uVar8 = uVar26 ^ uVar8;
          uVar9 = uVar52 ^ uVar9;
          uVar10 = uVar49 ^ uVar10;
          uVar53 = uVar38 ^ uVar53;
          uVar35 = uVar8 >> 0x19 | uVar8 << 7;
          uVar51 = uVar9 >> 0x19 | uVar9 << 7;
          uVar40 = uVar10 >> 0x19 | uVar10 << 7;
          uVar53 = uVar53 >> 0x19 | uVar53 << 7;
        } while (iVar25 != 0);
        iVar25 = uVar50 + 0x79622d32;
        iVar2 = uVar41 + 0x3320646e;
        uVar61 = (undefined1)iVar25;
        uVar62 = (undefined1)((uint)iVar25 >> 8);
        uVar63 = (undefined1)((uint)iVar25 >> 0x10);
        uVar64 = (undefined1)((uint)iVar25 >> 0x18);
        auVar16[4] = uVar61;
        auVar16._0_4_ = iVar25;
        auVar16[5] = uVar62;
        auVar16[6] = uVar63;
        auVar16[7] = uVar64;
        auVar16[8] = uVar61;
        auVar16[9] = uVar62;
        auVar16[10] = uVar63;
        auVar16[0xb] = uVar64;
        auVar16[0xc] = uVar61;
        auVar16[0xd] = uVar62;
        auVar16[0xe] = uVar63;
        auVar16[0xf] = uVar64;
        auVar66 = NEON_ushl(auVar16,ZEXT816(0xffffffe8fffffff0),4);
        __n = (size_t)((byte)local_1a0 >> 1);
        uVar20 = local_1a0 & 1;
        uVar21 = local_1a0 & 1;
        sVar32 = __n;
        if ((local_1a0 & 1) != 0) {
          sVar32 = local_198;
        }
        uVar22 = CONCAT14((char)iVar2,uVar42 + 0x61707865);
        local_e0 = uVar22 ^ 0x3bf17c4ed;
        uStack_db = (uint3)(CONCAT17((char)((uint)iVar2 >> 0x18),
                                     CONCAT16((char)((uint)iVar2 >> 0x10),
                                              CONCAT15((char)((uint)iVar2 >> 8),uVar22))) >> 0x28) ^
                    0x99d73d;
        local_d8 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0x4f6cf7d2;
        sVar33 = strlen((char *)&local_e0);
        if (sVar32 == sVar33) {
          pvVar59 = local_190;
          if (uVar20 == 0) {
            pvVar59 = (void *)((long)&local_1a0 + 1);
          }
          iVar25 = memcmp(pvVar59,&local_e0,sVar32);
          if (iVar25 == 0) goto LAB_002fc2c0;
        }
        sVar33 = strlen((char *)&uStack_170);
        if (sVar32 == sVar33) {
          pvVar59 = local_190;
          if (uVar21 == 0) {
            pvVar59 = (void *)((long)&local_1a0 + 1);
          }
          iVar25 = memcmp(pvVar59,&uStack_170,sVar32);
          if (iVar25 == 0) goto LAB_002fc2c0;
        }
LAB_002fce98:
        uVar50 = 0;
        uStack_e4 = 0;
        uVar48 = 0x7d;
        uVar45 = 0x9320c9dd;
        uVar36 = 0x7929cbc3;
        iVar25 = 10;
        uVar41 = 0x6b206574;
        uVar42 = 0x79622d32;
        uVar38 = 0x3320646e;
        uVar49 = 0x61707865;
        uVar52 = uVar37;
        uVar26 = uVar39;
        uVar47 = uVar43;
        do {
          uVar50 = uVar50 ^ uVar49 + uVar56;
          uVar36 = uVar36 ^ uVar38 + uVar60;
          uVar45 = uVar45 ^ uVar42 + uVar54;
          uVar46 = uVar50 >> 0x10 | uVar50 << 0x10;
          uVar48 = uVar48 ^ uVar41 + uVar47;
          uVar35 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar51 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar52 = uVar46 + uVar52;
          iVar25 = iVar25 + -1;
          uVar26 = uVar35 + uVar26;
          uVar57 = uVar51 + uVar57;
          uVar50 = uVar52 ^ uVar56;
          uVar55 = uVar48 + uVar55;
          uVar36 = uVar26 ^ uVar60;
          uVar45 = uVar57 ^ uVar54;
          uVar40 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar50 = uVar55 ^ uVar47;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar49 = uVar40 + uVar49 + uVar56;
          uVar38 = uVar36 + uVar38 + uVar60;
          uVar42 = uVar45 + uVar42 + uVar54;
          uVar41 = uVar50 + uVar41 + uVar47;
          uVar46 = uVar49 ^ uVar46;
          uVar35 = uVar38 ^ uVar35;
          uVar51 = uVar42 ^ uVar51;
          uVar60 = uVar46 >> 0x18 | uVar46 << 8;
          uVar48 = uVar41 ^ uVar48;
          uVar54 = uVar35 >> 0x18 | uVar35 << 8;
          uVar47 = uVar51 >> 0x18 | uVar51 << 8;
          uVar56 = uVar48 >> 0x18 | uVar48 << 8;
          uVar52 = uVar60 + uVar52;
          uVar26 = uVar54 + uVar26;
          uVar57 = uVar47 + uVar57;
          uVar40 = uVar52 ^ uVar40;
          uVar55 = uVar56 + uVar55;
          uVar36 = uVar26 ^ uVar36;
          uVar45 = uVar57 ^ uVar45;
          uVar50 = uVar55 ^ uVar50;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar45 = uVar45 >> 0x19 | uVar45 << 7;
          uVar50 = uVar50 >> 0x19 | uVar50 << 7;
          uVar48 = uVar40 >> 0x19 | uVar40 << 7;
          uVar49 = uVar36 + uVar49;
          uVar38 = uVar45 + uVar38;
          uVar42 = uVar50 + uVar42;
          uVar41 = uVar41 + uVar48;
          uVar56 = uVar56 ^ uVar49;
          uVar60 = uVar38 ^ uVar60;
          uVar54 = uVar42 ^ uVar54;
          uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
          uVar47 = uVar41 ^ uVar47;
          uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
          uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
          uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
          uVar57 = uVar56 + uVar57;
          uVar55 = uVar60 + uVar55;
          uVar52 = uVar54 + uVar52;
          uVar36 = uVar57 ^ uVar36;
          uVar45 = uVar55 ^ uVar45;
          uVar50 = uVar52 ^ uVar50;
          uVar26 = uVar47 + uVar26;
          uVar46 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar48 = uVar26 ^ uVar48;
          uVar35 = uVar45 >> 0x14 | uVar45 << 0xc;
          uVar51 = uVar50 >> 0x14 | uVar50 << 0xc;
          uVar40 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar49 = uVar46 + uVar49;
          uVar38 = uVar35 + uVar38;
          uVar42 = uVar51 + uVar42;
          uVar41 = uVar40 + uVar41;
          uVar56 = uVar49 ^ uVar56;
          uVar60 = uVar38 ^ uVar60;
          uVar54 = uVar42 ^ uVar54;
          uVar48 = uVar56 >> 0x18 | uVar56 << 8;
          uVar47 = uVar41 ^ uVar47;
          uVar50 = uVar60 >> 0x18 | uVar60 << 8;
          uVar36 = uVar54 >> 0x18 | uVar54 << 8;
          uVar45 = uVar47 >> 0x18 | uVar47 << 8;
          uVar57 = uVar48 + uVar57;
          uVar55 = uVar50 + uVar55;
          uVar52 = uVar36 + uVar52;
          uVar46 = uVar57 ^ uVar46;
          uVar26 = uVar45 + uVar26;
          uVar35 = uVar55 ^ uVar35;
          uVar51 = uVar52 ^ uVar51;
          uVar60 = uVar46 >> 0x19 | uVar46 << 7;
          uVar40 = uVar26 ^ uVar40;
          uVar54 = uVar35 >> 0x19 | uVar35 << 7;
          uVar47 = uVar51 >> 0x19 | uVar51 << 7;
          uVar56 = uVar40 >> 0x19 | uVar40 << 7;
        } while (iVar25 != 0);
        iVar25 = uVar57 + 0x754a8186;
        uVar61 = (undefined1)iVar25;
        uVar62 = (undefined1)((uint)iVar25 >> 8);
        uVar63 = (undefined1)((uint)iVar25 >> 0x10);
        uVar64 = (undefined1)((uint)iVar25 >> 0x18);
        iVar2 = uVar38 + 0x3320646e;
        auVar18._8_8_ = uStack_218;
        auVar18._0_8_ = local_220;
        iVar3 = local_22c + uVar60;
        auVar17[4] = uVar61;
        auVar17._0_4_ = iVar25;
        auVar17[5] = uVar62;
        auVar17[6] = uVar63;
        auVar17[7] = uVar64;
        auVar17[8] = uVar61;
        auVar17[9] = uVar62;
        auVar17[10] = uVar63;
        auVar17[0xb] = uVar64;
        auVar17[0xc] = uVar61;
        auVar17[0xd] = uVar62;
        auVar17[0xe] = uVar63;
        auVar17[0xf] = uVar64;
        auVar66 = NEON_ushl(auVar17,auVar18,4);
        iVar4 = local_228 + uVar54;
        iVar5 = uVar47 + 0x93ad20e9;
        iVar6 = uVar41 + 0x6b206574;
        iVar1 = uVar26 + 0x7b03ee4a;
        auVar65._0_8_ =
             CONCAT17((char)((uint)iVar3 >> 0x18),
                      CONCAT16((char)((uint)iVar3 >> 0x10),
                               CONCAT15((char)((uint)iVar3 >> 8),
                                        CONCAT14((char)iVar3,uVar56 + 0xbbe22926)))) ^
             0xe08f82fded21a575;
        auVar65[8] = (byte)iVar4 ^ 0x71;
        auVar65[9] = (byte)((uint)iVar4 >> 8) ^ 0x3c;
        auVar65[10] = (byte)((uint)iVar4 >> 0x10) ^ 0xa3;
        auVar65[0xb] = (byte)((uint)iVar4 >> 0x18) ^ 0xe0;
        auVar65[0xc] = (byte)iVar5 ^ 0xd;
        auVar67[0xd] = (byte)((uint)iVar5 >> 8) ^ 0xa4;
        auVar67._0_13_ = auVar65;
        auVar67[0xe] = (byte)((uint)iVar5 >> 0x10) ^ 0x78;
        auVar67[0xf] = (byte)((uint)iVar5 >> 0x18) ^ 0xe5;
        uVar22 = CONCAT14((char)iVar1,uVar52 + 0xc25665ba);
        uStack_f0 = uVar22 ^ 0x4e9bd0b0d3;
        uStack_eb = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),uVar22))) >> 0x28) ^
                    0xbd1c66;
        uStack_108 = CONCAT17((char)((uint)iVar6 >> 0x18),
                              CONCAT16((char)((uint)iVar6 >> 0x10),
                                       CONCAT15((char)((uint)iVar6 >> 8),
                                                CONCAT14((char)iVar6,uVar42 + 0x79622d32)))) ^
                     0xbf090ba9b4c51aba;
        local_110 = CONCAT17((char)((uint)iVar2 >> 0x18),
                             CONCAT16((char)((uint)iVar2 >> 0x10),
                                      CONCAT15((char)((uint)iVar2 >> 8),
                                               CONCAT14((char)iVar2,uVar49 + 0x61707865)))) ^
                    0x16ecc5d7ab8d8d20;
        uStack_f8 = auVar65._8_5_;
        local_f3 = auVar67._13_3_;
        uStack_e8 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0xa003ab8;
        uStack_100 = auVar65._0_8_;
        if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_002fd4f8;
                    /* try { // try from 002fd16c to 002fd17b has its CatchHandler @ 002fd4c8 */
        FUN_004162e4(param_1,1,&local_110);
        goto LAB_002fd17c;
      }
      __n = (size_t)((byte)local_1a0 >> 1);
LAB_002fc2c0:
      bVar58 = bVar58 & 1;
      if ((uVar28 & 1) != 0) {
        __n = sVar31;
      }
      sVar31 = strlen((char *)&uStack_170);
      if (__n == sVar31) {
        pvVar59 = local_190;
        if ((uVar28 & 1) == 0) {
          pvVar59 = (void *)((long)&local_1a0 + 1);
        }
        iVar25 = memcmp(pvVar59,&uStack_170,__n);
        if (iVar25 == 0) {
          uStack_116 = 0;
          uVar45 = 0;
          uVar46 = 0x7e;
          uVar47 = 0xa4164b65;
          uVar48 = 0x6ce01e3f;
          iVar25 = 10;
          uVar42 = 0x61707865;
          uVar41 = 0x3320646e;
          uVar50 = 0x79622d32;
          uVar36 = 0x6b206574;
          uVar49 = uVar37;
          uVar53 = uVar56;
          uVar51 = uVar60;
          uVar35 = uVar54;
          uVar52 = uVar57;
          uVar26 = uVar55;
          uVar38 = uVar39;
          uVar40 = uVar43;
          do {
            uVar45 = uVar45 ^ uVar42 + uVar53;
            uVar48 = uVar48 ^ uVar41 + uVar51;
            uVar47 = uVar47 ^ uVar50 + uVar35;
            uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
            uVar46 = uVar46 ^ uVar36 + uVar40;
            uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar49 = uVar8 + uVar49;
            iVar25 = iVar25 + -1;
            uVar38 = uVar9 + uVar38;
            uVar52 = uVar10 + uVar52;
            uVar45 = uVar49 ^ uVar53;
            uVar48 = uVar38 ^ uVar51;
            uVar47 = uVar52 ^ uVar35;
            uVar26 = uVar46 + uVar26;
            uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar45 = uVar26 ^ uVar40;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar42 = uVar11 + uVar42 + uVar53;
            uVar41 = uVar48 + uVar41 + uVar51;
            uVar50 = uVar47 + uVar50 + uVar35;
            uVar36 = uVar45 + uVar36 + uVar40;
            uVar8 = uVar42 ^ uVar8;
            uVar9 = uVar41 ^ uVar9;
            uVar10 = uVar50 ^ uVar10;
            uVar35 = uVar8 >> 0x18 | uVar8 << 8;
            uVar46 = uVar36 ^ uVar46;
            uVar51 = uVar9 >> 0x18 | uVar9 << 8;
            uVar40 = uVar10 >> 0x18 | uVar10 << 8;
            uVar46 = uVar46 >> 0x18 | uVar46 << 8;
            uVar49 = uVar35 + uVar49;
            uVar38 = uVar51 + uVar38;
            uVar52 = uVar40 + uVar52;
            uVar11 = uVar49 ^ uVar11;
            uVar48 = uVar38 ^ uVar48;
            uVar47 = uVar52 ^ uVar47;
            uVar26 = uVar46 + uVar26;
            uVar48 = uVar48 >> 0x19 | uVar48 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar45 = uVar26 ^ uVar45;
            uVar53 = uVar11 >> 0x19 | uVar11 << 7;
            uVar45 = uVar45 >> 0x19 | uVar45 << 7;
            uVar42 = uVar48 + uVar42;
            uVar41 = uVar47 + uVar41;
            uVar50 = uVar45 + uVar50;
            uVar36 = uVar36 + uVar53;
            uVar46 = uVar46 ^ uVar42;
            uVar35 = uVar41 ^ uVar35;
            uVar51 = uVar50 ^ uVar51;
            uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar40 = uVar36 ^ uVar40;
            uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar51 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar52 = uVar46 + uVar52;
            uVar26 = uVar35 + uVar26;
            uVar49 = uVar51 + uVar49;
            uVar48 = uVar52 ^ uVar48;
            uVar47 = uVar26 ^ uVar47;
            uVar38 = uVar40 + uVar38;
            uVar45 = uVar49 ^ uVar45;
            uVar8 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar53 = uVar38 ^ uVar53;
            uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar42 = uVar8 + uVar42;
            uVar41 = uVar9 + uVar41;
            uVar50 = uVar10 + uVar50;
            uVar36 = uVar53 + uVar36;
            uVar46 = uVar42 ^ uVar46;
            uVar35 = uVar41 ^ uVar35;
            uVar51 = uVar50 ^ uVar51;
            uVar46 = uVar46 >> 0x18 | uVar46 << 8;
            uVar40 = uVar36 ^ uVar40;
            uVar45 = uVar35 >> 0x18 | uVar35 << 8;
            uVar48 = uVar51 >> 0x18 | uVar51 << 8;
            uVar47 = uVar40 >> 0x18 | uVar40 << 8;
            uVar52 = uVar46 + uVar52;
            uVar26 = uVar45 + uVar26;
            uVar49 = uVar48 + uVar49;
            uVar8 = uVar52 ^ uVar8;
            uVar9 = uVar26 ^ uVar9;
            uVar38 = uVar47 + uVar38;
            uVar10 = uVar49 ^ uVar10;
            uVar35 = uVar9 >> 0x19 | uVar9 << 7;
            uVar53 = uVar38 ^ uVar53;
            uVar51 = uVar8 >> 0x19 | uVar8 << 7;
            uVar40 = uVar10 >> 0x19 | uVar10 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
          } while (iVar25 != 0);
          iVar25 = uVar41 + 0x3320646e;
          bStack_118 = (byte)(uVar50 + 0x79622d32) ^ 0xd2;
          bStack_117 = (byte)(uVar50 + 0x79622d32 >> 8) ^ 0x24;
          bStack_119 = (byte)((uint)iVar25 >> 0x18) ^ 0x74;
          local_120 = CONCAT16((char)((uint)iVar25 >> 0x10),
                               CONCAT15((char)((uint)iVar25 >> 8),
                                        CONCAT14((char)iVar25,uVar42 + 0x61707865))) ^
                      0x6489ba2a4ad770;
          FUN_0041475c(param_1,local_1dc,&local_120);
          local_1b8 = 0;
          sStack_1b0 = 0;
          local_1a8 = (void *)0x0;
                    /* try { // try from 002fc564 to 002fc7b7 has its CatchHandler @ 002fd478 */
          iVar25 = FUN_00412de0(param_1,0xffffffff);
          if (iVar25 != 0) {
            uVar45 = 0;
            uVar46 = 0x61;
            uVar48 = 0x9225795f;
            uVar47 = 0xc1fbb5df;
            iVar25 = 10;
            uVar41 = 0x61707865;
            uVar42 = 0x3320646e;
            uVar50 = 0x79622d32;
            uVar36 = 0x6b206574;
            local_15c = 0;
            uVar49 = uVar37;
            uVar53 = uVar56;
            uVar51 = uVar60;
            uVar38 = uVar39;
            uVar35 = uVar54;
            uVar52 = uVar57;
            uVar26 = uVar55;
            uVar40 = uVar43;
            do {
              uVar45 = uVar45 ^ uVar41 + uVar53;
              uVar48 = uVar48 ^ uVar50 + uVar35;
              uVar47 = uVar47 ^ uVar42 + uVar51;
              uVar10 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar46 = uVar46 ^ uVar36 + uVar40;
              uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
              uVar8 = uVar47 >> 0x10 | uVar47 << 0x10;
              uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar49 = uVar10 + uVar49;
              iVar25 = iVar25 + -1;
              uVar52 = uVar9 + uVar52;
              uVar38 = uVar8 + uVar38;
              uVar45 = uVar49 ^ uVar53;
              uVar48 = uVar52 ^ uVar35;
              uVar26 = uVar46 + uVar26;
              uVar47 = uVar38 ^ uVar51;
              uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar45 = uVar26 ^ uVar40;
              uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar42 = uVar47 + uVar42 + uVar51;
              uVar41 = uVar11 + uVar41 + uVar53;
              uVar50 = uVar48 + uVar50 + uVar35;
              uVar36 = uVar45 + uVar36 + uVar40;
              uVar8 = uVar42 ^ uVar8;
              uVar9 = uVar50 ^ uVar9;
              uVar46 = uVar36 ^ uVar46;
              uVar10 = uVar41 ^ uVar10;
              uVar51 = uVar8 >> 0x18 | uVar8 << 8;
              uVar40 = uVar9 >> 0x18 | uVar9 << 8;
              uVar46 = uVar46 >> 0x18 | uVar46 << 8;
              uVar35 = uVar10 >> 0x18 | uVar10 << 8;
              uVar38 = uVar51 + uVar38;
              uVar52 = uVar40 + uVar52;
              uVar26 = uVar46 + uVar26;
              uVar49 = uVar35 + uVar49;
              uVar47 = uVar38 ^ uVar47;
              uVar48 = uVar52 ^ uVar48;
              uVar45 = uVar26 ^ uVar45;
              uVar11 = uVar49 ^ uVar11;
              uVar47 = uVar47 >> 0x19 | uVar47 << 7;
              uVar48 = uVar48 >> 0x19 | uVar48 << 7;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar53 = uVar11 >> 0x19 | uVar11 << 7;
              uVar41 = uVar47 + uVar41;
              uVar42 = uVar48 + uVar42;
              uVar50 = uVar45 + uVar50;
              uVar36 = uVar36 + uVar53;
              uVar46 = uVar46 ^ uVar41;
              uVar35 = uVar42 ^ uVar35;
              uVar51 = uVar50 ^ uVar51;
              uVar8 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar40 = uVar36 ^ uVar40;
              uVar46 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar35 = uVar51 >> 0x10 | uVar51 << 0x10;
              uVar51 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar52 = uVar8 + uVar52;
              uVar26 = uVar46 + uVar26;
              uVar49 = uVar35 + uVar49;
              uVar47 = uVar52 ^ uVar47;
              uVar48 = uVar26 ^ uVar48;
              uVar45 = uVar49 ^ uVar45;
              uVar38 = uVar51 + uVar38;
              uVar40 = uVar48 >> 0x14 | uVar48 << 0xc;
              uVar53 = uVar38 ^ uVar53;
              uVar9 = uVar47 >> 0x14 | uVar47 << 0xc;
              uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
              uVar42 = uVar40 + uVar42;
              uVar41 = uVar9 + uVar41;
              uVar50 = uVar10 + uVar50;
              uVar46 = uVar42 ^ uVar46;
              uVar36 = uVar53 + uVar36;
              uVar8 = uVar41 ^ uVar8;
              uVar35 = uVar50 ^ uVar35;
              uVar51 = uVar36 ^ uVar51;
              uVar45 = uVar46 >> 0x18 | uVar46 << 8;
              uVar46 = uVar8 >> 0x18 | uVar8 << 8;
              uVar47 = uVar35 >> 0x18 | uVar35 << 8;
              uVar48 = uVar51 >> 0x18 | uVar51 << 8;
              uVar26 = uVar45 + uVar26;
              uVar52 = uVar46 + uVar52;
              uVar49 = uVar47 + uVar49;
              uVar40 = uVar26 ^ uVar40;
              uVar38 = uVar48 + uVar38;
              uVar9 = uVar52 ^ uVar9;
              uVar10 = uVar49 ^ uVar10;
              uVar35 = uVar40 >> 0x19 | uVar40 << 7;
              uVar53 = uVar38 ^ uVar53;
              uVar51 = uVar9 >> 0x19 | uVar9 << 7;
              uVar40 = uVar10 >> 0x19 | uVar10 << 7;
              uVar53 = uVar53 >> 0x19 | uVar53 << 7;
            } while (iVar25 != 0);
            iVar25 = uVar41 + 0x61707865;
            uVar61 = (undefined1)iVar25;
            uVar62 = (undefined1)((uint)iVar25 >> 8);
            uVar63 = (undefined1)((uint)iVar25 >> 0x10);
            uVar64 = (undefined1)((uint)iVar25 >> 0x18);
            auVar14[4] = uVar61;
            auVar14._0_4_ = iVar25;
            auVar14[5] = uVar62;
            auVar14[6] = uVar63;
            auVar14[7] = uVar64;
            auVar14[8] = uVar61;
            auVar14[9] = uVar62;
            auVar14[10] = uVar63;
            auVar14[0xb] = uVar64;
            auVar14[0xc] = uVar61;
            auVar14[0xd] = uVar62;
            auVar14[0xe] = uVar63;
            auVar14[0xf] = uVar64;
            auVar66 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
            local_160 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0x7e3ecd23;
            FUN_0041475c(param_1,0xffffffff,&local_160);
                    /* try { // try from 002fc7bc to 002fc7db has its CatchHandler @ 002fd474 */
            lVar34 = FUN_004134b4(param_1,0xffffffff,0);
            if (lVar34 != 0) {
              FUN_0024480c(&local_1b8);
            }
                    /* try { // try from 002fc7dc to 002fc7f3 has its CatchHandler @ 002fd478 */
            FUN_004127dc(param_1,0xfffffffe);
          }
          FUN_004127dc(param_1,0xfffffffe);
          uVar28 = local_1b8;
          uStack_17a = 0;
          uVar45 = 0;
          uVar46 = 0x7f;
          uVar47 = 0x8c6d2938;
          uVar48 = 0xc7427639;
          iVar25 = 10;
          uVar41 = 0x61707865;
          uVar42 = 0x3320646e;
          uVar50 = 0x79622d32;
          uVar36 = 0x6b206574;
          uVar49 = uVar37;
          uVar53 = uVar56;
          uVar51 = uVar60;
          uVar38 = uVar39;
          uVar35 = uVar54;
          uVar52 = uVar57;
          uVar40 = uVar43;
          uVar26 = uVar55;
          do {
            uVar45 = uVar45 ^ uVar41 + uVar53;
            uVar48 = uVar48 ^ uVar42 + uVar51;
            uVar47 = uVar47 ^ uVar50 + uVar35;
            uVar8 = uVar45 >> 0x10 | uVar45 << 0x10;
            uVar46 = uVar46 ^ uVar36 + uVar40;
            uVar9 = uVar48 >> 0x10 | uVar48 << 0x10;
            uVar10 = uVar47 >> 0x10 | uVar47 << 0x10;
            uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar49 = uVar8 + uVar49;
            iVar25 = iVar25 + -1;
            uVar38 = uVar9 + uVar38;
            uVar52 = uVar10 + uVar52;
            uVar45 = uVar49 ^ uVar53;
            uVar26 = uVar46 + uVar26;
            uVar48 = uVar38 ^ uVar51;
            uVar47 = uVar52 ^ uVar35;
            uVar11 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar45 = uVar26 ^ uVar40;
            uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar41 = uVar11 + uVar41 + uVar53;
            uVar42 = uVar48 + uVar42 + uVar51;
            uVar50 = uVar47 + uVar50 + uVar35;
            uVar36 = uVar45 + uVar36 + uVar40;
            uVar8 = uVar41 ^ uVar8;
            uVar9 = uVar42 ^ uVar9;
            uVar10 = uVar50 ^ uVar10;
            uVar46 = uVar36 ^ uVar46;
            uVar35 = uVar8 >> 0x18 | uVar8 << 8;
            uVar51 = uVar9 >> 0x18 | uVar9 << 8;
            uVar40 = uVar10 >> 0x18 | uVar10 << 8;
            uVar46 = uVar46 >> 0x18 | uVar46 << 8;
            uVar49 = uVar35 + uVar49;
            uVar38 = uVar51 + uVar38;
            uVar52 = uVar40 + uVar52;
            uVar26 = uVar46 + uVar26;
            uVar11 = uVar49 ^ uVar11;
            uVar48 = uVar38 ^ uVar48;
            uVar47 = uVar52 ^ uVar47;
            uVar45 = uVar26 ^ uVar45;
            uVar48 = uVar48 >> 0x19 | uVar48 << 7;
            uVar47 = uVar47 >> 0x19 | uVar47 << 7;
            uVar45 = uVar45 >> 0x19 | uVar45 << 7;
            uVar53 = uVar11 >> 0x19 | uVar11 << 7;
            uVar41 = uVar48 + uVar41;
            uVar42 = uVar47 + uVar42;
            uVar50 = uVar45 + uVar50;
            uVar36 = uVar36 + uVar53;
            uVar46 = uVar46 ^ uVar41;
            uVar35 = uVar42 ^ uVar35;
            uVar51 = uVar50 ^ uVar51;
            uVar8 = uVar46 >> 0x10 | uVar46 << 0x10;
            uVar40 = uVar36 ^ uVar40;
            uVar46 = uVar35 >> 0x10 | uVar35 << 0x10;
            uVar35 = uVar51 >> 0x10 | uVar51 << 0x10;
            uVar51 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar52 = uVar8 + uVar52;
            uVar26 = uVar46 + uVar26;
            uVar49 = uVar35 + uVar49;
            uVar48 = uVar52 ^ uVar48;
            uVar47 = uVar26 ^ uVar47;
            uVar45 = uVar49 ^ uVar45;
            uVar38 = uVar51 + uVar38;
            uVar40 = uVar47 >> 0x14 | uVar47 << 0xc;
            uVar53 = uVar38 ^ uVar53;
            uVar9 = uVar48 >> 0x14 | uVar48 << 0xc;
            uVar10 = uVar45 >> 0x14 | uVar45 << 0xc;
            uVar53 = uVar53 >> 0x14 | uVar53 << 0xc;
            uVar42 = uVar40 + uVar42;
            uVar41 = uVar9 + uVar41;
            uVar50 = uVar10 + uVar50;
            uVar46 = uVar42 ^ uVar46;
            uVar36 = uVar53 + uVar36;
            uVar8 = uVar41 ^ uVar8;
            uVar35 = uVar50 ^ uVar35;
            uVar51 = uVar36 ^ uVar51;
            uVar45 = uVar46 >> 0x18 | uVar46 << 8;
            uVar46 = uVar8 >> 0x18 | uVar8 << 8;
            uVar48 = uVar35 >> 0x18 | uVar35 << 8;
            uVar47 = uVar51 >> 0x18 | uVar51 << 8;
            uVar26 = uVar45 + uVar26;
            uVar52 = uVar46 + uVar52;
            uVar49 = uVar48 + uVar49;
            uVar40 = uVar26 ^ uVar40;
            uVar38 = uVar47 + uVar38;
            uVar9 = uVar52 ^ uVar9;
            uVar10 = uVar49 ^ uVar10;
            uVar35 = uVar40 >> 0x19 | uVar40 << 7;
            uVar53 = uVar38 ^ uVar53;
            uVar51 = uVar9 >> 0x19 | uVar9 << 7;
            uVar40 = uVar10 >> 0x19 | uVar10 << 7;
            uVar53 = uVar53 >> 0x19 | uVar53 << 7;
          } while (iVar25 != 0);
          iVar25 = uVar41 + 0x61707865;
          uVar61 = (undefined1)iVar25;
          uVar62 = (undefined1)((uint)iVar25 >> 8);
          uVar63 = (undefined1)((uint)iVar25 >> 0x10);
          uVar64 = (undefined1)((uint)iVar25 >> 0x18);
          bStack_17b = (byte)(uVar42 + 0x646e >> 8) ^ 0xe3;
          auVar15[4] = uVar61;
          auVar15._0_4_ = iVar25;
          auVar15[5] = uVar62;
          auVar15[6] = uVar63;
          auVar15[7] = uVar64;
          auVar15[8] = uVar61;
          auVar15[9] = uVar62;
          auVar15[10] = uVar63;
          auVar15[0xb] = uVar64;
          auVar15[0xc] = uVar61;
          auVar15[0xd] = uVar62;
          auVar15[0xe] = uVar63;
          auVar15[0xf] = uVar64;
          auVar66 = NEON_ushl(auVar15,ZEXT816(0xffffffe8fffffff0),4);
          bStack_17c = (byte)(uVar42 + 0x646e) ^ 0x5d;
          sVar31 = local_1b8 >> 1 & 0x7f;
          if ((local_1b8 & 1) != 0) {
            sVar31 = sStack_1b0;
          }
          uStack_180 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0x3064a4af;
          sVar32 = strlen((char *)&uStack_180);
          pvVar59 = local_1a8;
          if (sVar31 == sVar32) {
            pvVar7 = local_1a8;
            if ((uVar28 & 1) == 0) {
              pvVar7 = (void *)((long)&local_1b8 + 1);
            }
            iVar25 = memcmp(pvVar7,&uStack_180,sVar31);
            if (iVar25 == 0) {
              if ((uVar28 & 1) != 0) {
                free(pvVar59);
              }
              bVar58 = (byte)local_1a0 & 1;
              goto LAB_002fcaac;
            }
          }
LAB_002fd17c:
          uVar42 = 0;
          uStack_123 = 0;
          uVar36 = 0x80;
          uVar50 = 0x9ab0464f;
          uVar41 = 0x44c41934;
          iVar25 = 10;
          uVar38 = 0x6b206574;
          uVar49 = 0x79622d32;
          uVar26 = 0x3320646e;
          uVar52 = 0x61707865;
          do {
            uVar42 = uVar42 ^ uVar52 + uVar56;
            uVar41 = uVar41 ^ uVar26 + uVar60;
            uVar50 = uVar50 ^ uVar49 + uVar54;
            uVar45 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar36 = uVar36 ^ uVar38 + uVar43;
            uVar48 = uVar41 >> 0x10 | uVar41 << 0x10;
            uVar47 = uVar50 >> 0x10 | uVar50 << 0x10;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar37 = uVar45 + uVar37;
            iVar25 = iVar25 + -1;
            uVar39 = uVar48 + uVar39;
            uVar57 = uVar47 + uVar57;
            uVar42 = uVar37 ^ uVar56;
            uVar55 = uVar36 + uVar55;
            uVar41 = uVar39 ^ uVar60;
            uVar50 = uVar57 ^ uVar54;
            uVar46 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar42 = uVar55 ^ uVar43;
            uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar52 = uVar46 + uVar52 + uVar56;
            uVar26 = uVar41 + uVar26 + uVar60;
            uVar49 = uVar50 + uVar49 + uVar54;
            uVar38 = uVar42 + uVar38 + uVar43;
            uVar45 = uVar52 ^ uVar45;
            uVar48 = uVar26 ^ uVar48;
            uVar47 = uVar49 ^ uVar47;
            uVar60 = uVar45 >> 0x18 | uVar45 << 8;
            uVar36 = uVar38 ^ uVar36;
            uVar54 = uVar48 >> 0x18 | uVar48 << 8;
            uVar43 = uVar47 >> 0x18 | uVar47 << 8;
            uVar56 = uVar36 >> 0x18 | uVar36 << 8;
            uVar37 = uVar60 + uVar37;
            uVar39 = uVar54 + uVar39;
            uVar57 = uVar43 + uVar57;
            uVar46 = uVar37 ^ uVar46;
            uVar55 = uVar56 + uVar55;
            uVar41 = uVar39 ^ uVar41;
            uVar50 = uVar57 ^ uVar50;
            uVar42 = uVar55 ^ uVar42;
            uVar41 = uVar41 >> 0x19 | uVar41 << 7;
            uVar50 = uVar50 >> 0x19 | uVar50 << 7;
            uVar42 = uVar42 >> 0x19 | uVar42 << 7;
            uVar36 = uVar46 >> 0x19 | uVar46 << 7;
            uVar52 = uVar41 + uVar52;
            uVar26 = uVar50 + uVar26;
            uVar49 = uVar42 + uVar49;
            uVar38 = uVar38 + uVar36;
            uVar56 = uVar56 ^ uVar52;
            uVar60 = uVar26 ^ uVar60;
            uVar54 = uVar49 ^ uVar54;
            uVar56 = uVar56 >> 0x10 | uVar56 << 0x10;
            uVar43 = uVar38 ^ uVar43;
            uVar60 = uVar60 >> 0x10 | uVar60 << 0x10;
            uVar54 = uVar54 >> 0x10 | uVar54 << 0x10;
            uVar43 = uVar43 >> 0x10 | uVar43 << 0x10;
            uVar57 = uVar56 + uVar57;
            uVar55 = uVar60 + uVar55;
            uVar37 = uVar54 + uVar37;
            uVar41 = uVar57 ^ uVar41;
            uVar50 = uVar55 ^ uVar50;
            uVar42 = uVar37 ^ uVar42;
            uVar39 = uVar43 + uVar39;
            uVar45 = uVar41 >> 0x14 | uVar41 << 0xc;
            uVar36 = uVar39 ^ uVar36;
            uVar48 = uVar50 >> 0x14 | uVar50 << 0xc;
            uVar47 = uVar42 >> 0x14 | uVar42 << 0xc;
            uVar46 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar52 = uVar45 + uVar52;
            uVar26 = uVar48 + uVar26;
            uVar49 = uVar47 + uVar49;
            uVar38 = uVar46 + uVar38;
            uVar56 = uVar52 ^ uVar56;
            uVar60 = uVar26 ^ uVar60;
            uVar54 = uVar49 ^ uVar54;
            uVar36 = uVar56 >> 0x18 | uVar56 << 8;
            uVar43 = uVar38 ^ uVar43;
            uVar42 = uVar60 >> 0x18 | uVar60 << 8;
            uVar41 = uVar54 >> 0x18 | uVar54 << 8;
            uVar50 = uVar43 >> 0x18 | uVar43 << 8;
            uVar57 = uVar36 + uVar57;
            uVar55 = uVar42 + uVar55;
            uVar37 = uVar41 + uVar37;
            uVar45 = uVar57 ^ uVar45;
            uVar39 = uVar50 + uVar39;
            uVar48 = uVar55 ^ uVar48;
            uVar47 = uVar37 ^ uVar47;
            uVar60 = uVar45 >> 0x19 | uVar45 << 7;
            uVar46 = uVar39 ^ uVar46;
            uVar54 = uVar48 >> 0x19 | uVar48 << 7;
            uVar43 = uVar47 >> 0x19 | uVar47 << 7;
            uVar56 = uVar46 >> 0x19 | uVar46 << 7;
          } while (iVar25 != 0);
          auVar19._8_8_ = uStack_218;
          auVar19._0_8_ = local_220;
          iVar25 = uVar57 + 0x754a8186;
          iVar2 = uVar26 + 0x3320646e;
          auVar68._4_4_ = iVar25;
          auVar68._0_4_ = iVar25;
          auVar68._8_4_ = iVar25;
          auVar68._12_4_ = iVar25;
          auVar66 = NEON_ushl(auVar68,auVar19,4);
          iVar3 = local_22c + uVar60;
          iVar4 = uVar39 + 0x7b03ee4a;
          iVar5 = uVar38 + 0x6b206574;
          iVar6 = uVar43 + 0x93ad20e9;
          uVar23 = CONCAT15((char)((uint)iVar4 >> 8),CONCAT14((char)iVar4,uVar37 + 0xc25665ba));
          uStack_130 = uVar23 ^ 0xd4a5936a3353;
          uStack_12a = (ushort)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                         CONCAT16((char)((uint)iVar4 >> 0x10),uVar23)) >> 0x30) ^
                       0x6ff4;
          bStack_124 = (char)uVar55 + 0x23U ^ 0xdc;
          uStack_128 = CONCAT13(auVar66[4],CONCAT12(auVar66[0],(short)iVar25)) ^ 0x507993f6;
          uStack_148 = CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),
                                                  CONCAT14((char)iVar5,uVar49 + 0x79622d32)))) ^
                       0x687da05e544dbf31;
          local_150 = CONCAT17((char)((uint)iVar2 >> 0x18),
                               CONCAT16((char)((uint)iVar2 >> 0x10),
                                        CONCAT15((char)((uint)iVar2 >> 8),
                                                 CONCAT14((char)iVar2,uVar52 + 0x61707865)))) ^
                      0xd4d70ff364d6e1e5;
          uVar23 = CONCAT15((char)((uint)iVar6 >> 8),CONCAT14((char)iVar6,local_228 + uVar54));
          uStack_138 = uVar23 ^ 0x9521b912e425;
          local_132 = (ushort)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                        CONCAT16((char)((uint)iVar6 >> 0x10),uVar23)) >> 0x30) ^
                      0x4d4a;
          uStack_140 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar56 + 0xbbe22926)))) ^
                       0x9c51c687270d5dd9;
          if (*(long *)(lVar12 + 0x28) == local_78) {
                    /* try { // try from 002fd464 to 002fd473 has its CatchHandler @ 002fd478 */
            uVar27 = FUN_004162e4(param_1,1,&local_150);
                    /* catch() { ... } // from try @ 002fc7bc with catch @ 002fd474 */
                    /* catch() { ... } // from try @ 002fc564 with catch @ 002fd478
                       catch() { ... } // from try @ 002fc7dc with catch @ 002fd478
                       catch() { ... } // from try @ 002fd464 with catch @ 002fd478 */
            if ((local_1b8 & 1) != 0) goto LAB_002fd4a8;
            if ((local_1a0 & 1) != 0) goto LAB_002fd4d4;
            while (*(long *)(lVar12 + 0x28) == local_78) {
              while( true ) {
                FUN_0085cbfc(uVar27);
LAB_002fd4a8:
                free(local_1a8);
                if ((local_1a0 & 1) == 0) break;
LAB_002fd4d4:
                free(local_190);
                if (*(long *)(lVar12 + 0x28) != local_78) goto LAB_002fd4f8;
              }
            }
          }
          goto LAB_002fd4f8;
        }
      }
LAB_002fcaac:
      pvVar7 = local_190;
      pvVar59 = local_190;
      if (bVar58 == 0) {
        pvVar59 = (void *)((long)&local_1a0 + 1);
      }
                    /* try { // try from 002fcabc to 002fcac7 has its CatchHandler @ 002fd4c4 */
      FUN_002f7160(&local_1b8,lVar44,pvVar59);
      if ((*param_2 & 1) != 0) {
        free((void *)param_2[2]);
      }
      param_2[1] = sStack_1b0;
      *param_2 = local_1b8;
      uVar28 = (ulong)(byte)((byte)*param_2 >> 1);
      if (((byte)*param_2 & 1) != 0) {
        uVar28 = param_2[1];
      }
      param_2[2] = (ulong)local_1a8;
      if (bVar58 != 0) {
        free(pvVar7);
      }
      if (*(long *)(lVar12 + 0x28) == local_78) {
        return uVar28 != 0;
      }
      goto LAB_002fd4f8;
    }
  }
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return false;
  }
LAB_002fd4f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

