// function: FUN_004c4998
// address: 0x4c4998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_004c4998(void)

{
  ulong *puVar1;
  int iVar2;
  uint *puVar3;
  void *__dest;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  long lVar27;
  int iVar28;
  uint *puVar29;
  uint *puVar30;
  undefined8 uVar31;
  uint uVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  ulong *puVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  long lVar49;
  uint uVar50;
  long lVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  byte bVar55;
  undefined1 auVar56 [16];
  float fVar57;
  undefined8 uVar58;
  float fVar59;
  float fVar60;
  undefined8 uVar61;
  float fVar62;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong local_80;
  ulong uStack_78;
  long local_70;
  
  lVar13 = DAT_008833b0;
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  uVar24 = 0;
  uVar50 = 0xbbe22926;
  uVar18 = 0x4bee3988;
  uVar20 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar17 = 0xc25665ba;
  uVar52 = 0xf4dac623;
  uVar54 = 0x7b03ee4a;
  uVar53 = 0x754a8186;
  uVar48 = 0x61707865;
  uVar35 = 0x85;
  uVar38 = 0x8b497099;
  uVar44 = 0xcc05f3e8;
  iVar28 = 10;
  uVar46 = 0x61707865;
  uVar43 = 0x3320646e;
  uVar47 = 0x79622d32;
  uVar32 = 0x6b206574;
  uVar45 = uVar17;
  uVar14 = uVar18;
  uVar15 = uVar53;
  uVar16 = uVar50;
  uVar21 = uVar54;
  uVar19 = uVar20;
  uVar22 = uVar23;
  uVar39 = uVar52;
  do {
    uVar24 = uVar24 ^ uVar46 + uVar16;
    uVar44 = uVar44 ^ uVar43 + uVar14;
    uVar38 = uVar38 ^ uVar47 + uVar19;
    uVar5 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar35 = uVar35 ^ uVar32 + uVar22;
    uVar6 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar7 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar45 = uVar5 + uVar45;
    iVar28 = iVar28 + -1;
    uVar21 = uVar6 + uVar21;
    uVar15 = uVar7 + uVar15;
    uVar24 = uVar45 ^ uVar16;
    uVar44 = uVar21 ^ uVar14;
    uVar39 = uVar35 + uVar39;
    uVar38 = uVar15 ^ uVar19;
    uVar8 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar24 = uVar39 ^ uVar22;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar46 = uVar8 + uVar46 + uVar16;
    uVar43 = uVar44 + uVar43 + uVar14;
    uVar47 = uVar38 + uVar47 + uVar19;
    uVar32 = uVar24 + uVar32 + uVar22;
    uVar5 = uVar46 ^ uVar5;
    uVar6 = uVar43 ^ uVar6;
    uVar7 = uVar47 ^ uVar7;
    uVar14 = uVar5 >> 0x18 | uVar5 << 8;
    uVar35 = uVar32 ^ uVar35;
    uVar19 = uVar6 >> 0x18 | uVar6 << 8;
    uVar22 = uVar7 >> 0x18 | uVar7 << 8;
    uVar35 = uVar35 >> 0x18 | uVar35 << 8;
    uVar45 = uVar14 + uVar45;
    uVar21 = uVar19 + uVar21;
    uVar15 = uVar22 + uVar15;
    uVar8 = uVar45 ^ uVar8;
    uVar44 = uVar21 ^ uVar44;
    uVar39 = uVar35 + uVar39;
    uVar38 = uVar15 ^ uVar38;
    uVar44 = uVar44 >> 0x19 | uVar44 << 7;
    uVar24 = uVar39 ^ uVar24;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar16 = uVar8 >> 0x19 | uVar8 << 7;
    uVar24 = uVar24 >> 0x19 | uVar24 << 7;
    uVar46 = uVar44 + uVar46;
    uVar43 = uVar38 + uVar43;
    uVar47 = uVar24 + uVar47;
    uVar32 = uVar32 + uVar16;
    uVar35 = uVar35 ^ uVar46;
    uVar14 = uVar43 ^ uVar14;
    uVar19 = uVar47 ^ uVar19;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar22 = uVar32 ^ uVar22;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar15 = uVar35 + uVar15;
    uVar39 = uVar14 + uVar39;
    uVar45 = uVar19 + uVar45;
    uVar44 = uVar15 ^ uVar44;
    uVar21 = uVar22 + uVar21;
    uVar38 = uVar39 ^ uVar38;
    uVar24 = uVar45 ^ uVar24;
    uVar5 = uVar44 >> 0x14 | uVar44 << 0xc;
    uVar16 = uVar21 ^ uVar16;
    uVar6 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar7 = uVar24 >> 0x14 | uVar24 << 0xc;
    uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
    uVar46 = uVar5 + uVar46;
    uVar43 = uVar6 + uVar43;
    uVar47 = uVar7 + uVar47;
    uVar32 = uVar16 + uVar32;
    uVar35 = uVar46 ^ uVar35;
    uVar14 = uVar43 ^ uVar14;
    uVar19 = uVar47 ^ uVar19;
    uVar35 = uVar35 >> 0x18 | uVar35 << 8;
    uVar22 = uVar32 ^ uVar22;
    uVar24 = uVar14 >> 0x18 | uVar14 << 8;
    uVar44 = uVar19 >> 0x18 | uVar19 << 8;
    uVar38 = uVar22 >> 0x18 | uVar22 << 8;
    uVar15 = uVar35 + uVar15;
    uVar39 = uVar24 + uVar39;
    uVar45 = uVar44 + uVar45;
    uVar5 = uVar15 ^ uVar5;
    uVar21 = uVar38 + uVar21;
    uVar6 = uVar39 ^ uVar6;
    uVar7 = uVar45 ^ uVar7;
    uVar14 = uVar5 >> 0x19 | uVar5 << 7;
    uVar16 = uVar21 ^ uVar16;
    uVar19 = uVar6 >> 0x19 | uVar6 << 7;
    uVar22 = uVar7 >> 0x19 | uVar7 << 7;
    uVar16 = uVar16 >> 0x19 | uVar16 << 7;
  } while (iVar28 != 0);
  iVar28 = uVar47 + 0x79622d32;
  iVar25 = uVar43 + 0x3320646e;
  auVar56[4] = (char)iVar28;
  auVar56._0_4_ = iVar28;
  auVar56[5] = (char)((uint)iVar28 >> 8);
  auVar56[6] = (char)((uint)iVar28 >> 0x10);
  auVar56[7] = (char)((uint)iVar28 >> 0x18);
  auVar56._8_4_ = iVar28;
  auVar56._12_4_ = iVar28;
  auVar56 = NEON_ushl(auVar56,ZEXT816(0xffffffe8fffffff0),4);
  bVar55 = (byte)(uVar46 + 0x61707865) ^ 0x31;
  local_80 = CONCAT17((char)((uint)iVar25 >> 0x18),
                      CONCAT16((char)((uint)iVar25 >> 0x10),
                               CONCAT15((char)((uint)iVar25 >> 8),
                                        CONCAT14((char)iVar25,uVar46 + 0x61707865)))) ^
             0xe5835affce33bd31;
  uStack_78 = (ulong)(CONCAT34((int3)uVar32 + 0x206574,
                               CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar28))) ^
                     0x7d20414800) ^ 0xa6b40000000007;
  if (bVar55 == 0) {
    puVar29 = *(uint **)(DAT_008833b0 + 0x14a8);
    iVar28 = *(int *)(DAT_008833b0 + 0x14a0);
    uVar37 = (ulong)iVar28;
    puVar3 = puVar29 + uVar37 * 4;
    uVar15 = 0;
  }
  else {
    uVar39 = (uint)bVar55;
    uVar15 = 0xffffffff;
    puVar36 = &local_80;
    do {
      while (((puVar1 = (ulong *)((long)puVar36 + 1), uVar39 != 0x23 || (*(byte *)puVar1 != 0x23))
             || (*(byte *)((long)puVar36 + 2) != 0x23))) {
        uVar15 = *(uint *)(&DAT_00171908 + (ulong)(uVar15 & 0xff ^ uVar39) * 4) ^ uVar15 >> 8;
        uVar39 = (uint)*(byte *)puVar1;
        puVar36 = puVar1;
        if (*(byte *)puVar1 == 0) goto LAB_004c5640;
      }
      uVar15 = 0xffffffff;
      uVar39 = (uint)*(byte *)((long)puVar36 + 3);
      puVar36 = (ulong *)((long)puVar36 + 3);
    } while (uVar39 != 0);
LAB_004c5640:
    uVar15 = ~uVar15;
    puVar29 = *(uint **)(DAT_008833b0 + 0x14a8);
    iVar28 = *(int *)(DAT_008833b0 + 0x14a0);
    uVar37 = (ulong)iVar28;
    puVar3 = puVar29 + uVar37 * 4;
  }
  puVar30 = puVar29;
  if (iVar28 != 0) {
    do {
      uVar40 = uVar37 >> 1;
      puVar29 = puVar30 + uVar40 * 4 + 4;
      uVar37 = uVar37 + ~uVar40;
      if (uVar15 <= puVar30[uVar40 * 4]) {
        puVar29 = puVar30;
        uVar37 = uVar40;
      }
      puVar30 = puVar29;
    } while (uVar37 != 0);
  }
  if ((puVar29 == puVar3) || (*puVar29 != uVar15)) {
    bVar55 = 0;
  }
  else {
    bVar55 = 0;
    if ((*(long *)(puVar29 + 2) != 0) && ((*(byte *)(DAT_008833b0 + 300) & 1) != 0)) {
      bVar55 = *(byte *)(*(long *)(puVar29 + 2) + 0xcd);
    }
  }
  iVar28 = *(int *)(DAT_008833b0 + 0x1f78);
  uVar11 = *(undefined8 *)(DAT_008833b0 + 0xe14);
  uVar31 = *(undefined8 *)(DAT_008833b0 + 0xe0c);
  uVar61 = *(undefined8 *)(DAT_008833b0 + 0xe14);
  uVar58 = *(undefined8 *)(DAT_008833b0 + 0xe0c);
  if (iVar28 == *(int *)(DAT_008833b0 + 0x1f7c)) {
    if (iVar28 == 0) {
      iVar25 = 8;
    }
    else {
      iVar25 = iVar28 + iVar28 / 2;
    }
    if (iVar25 <= iVar28 + 1) {
      iVar25 = iVar28 + 1;
    }
    FUN_004cacb8(DAT_008833b0 + 0x1f78,iVar25);
    iVar28 = *(int *)(lVar13 + 0x1f78);
  }
  puVar26 = (undefined4 *)(*(long *)(lVar13 + 0x1f80) + (long)iVar28 * 0x14);
  *puVar26 = 4;
  *(undefined8 *)(puVar26 + 3) = uVar11;
  *(undefined8 *)(puVar26 + 1) = uVar31;
  *(int *)(lVar13 + 0x1f78) = *(int *)(lVar13 + 0x1f78) + 1;
  if (*(int *)(lVar13 + 0x1f74) != 4) {
    fVar57 = (float)uVar58;
    fVar59 = (float)((ulong)uVar58 >> 0x20);
    fVar60 = (float)uVar61;
    fVar62 = (float)((ulong)uVar61 >> 0x20);
    *(ulong *)(lVar13 + 0xe14) =
         CONCAT44(fVar62 + (1.0 - fVar62) * 0.15,fVar60 + (0.0 - fVar60) * 0.15);
    *(ulong *)(lVar13 + 0xe0c) =
         CONCAT44(fVar59 + (0.0 - fVar59) * 0.15,fVar57 + (1.0 - fVar57) * 0.15);
  }
  lVar49 = DAT_008833b0;
  if ((bVar55 & 1) != 0) {
    *(uint *)(DAT_008833b0 + 0x1ef8) = *(uint *)(DAT_008833b0 + 0x1ef8) | 1;
    uVar31 = *(undefined8 *)(lVar13 + 0x2870);
    *(undefined8 *)(lVar49 + 0x1f10) = 0;
    *(undefined4 *)(lVar49 + 0x1efc) = 1;
    *(undefined8 *)(lVar49 + 0x1f08) = uVar31;
  }
  uVar15 = FUN_004acd50(&local_80,0,0x200016f);
  FUN_0049d03c(1);
  if ((uVar15 & 1) == 0) {
    FUN_004b33fc();
  }
  else if (*(short *)(*(long *)(lVar13 + 0x14c0) + 0xda) == 1) {
    uVar46 = 0;
    uVar32 = 0x86;
    uVar47 = 0x5e4782fb;
    uVar43 = 0xe3375127;
    iVar28 = 10;
    uVar21 = 0x6b206574;
    uVar45 = 0x79622d32;
    uVar39 = 0x3320646e;
    do {
      uVar46 = uVar46 ^ uVar48 + uVar50;
      uVar43 = uVar43 ^ uVar39 + uVar18;
      uVar47 = uVar47 ^ uVar45 + uVar20;
      uVar24 = uVar46 >> 0x10 | uVar46 << 0x10;
      uVar32 = uVar32 ^ uVar21 + uVar23;
      uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
      uVar38 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar17 = uVar24 + uVar17;
      iVar28 = iVar28 + -1;
      uVar54 = uVar44 + uVar54;
      uVar53 = uVar38 + uVar53;
      uVar46 = uVar17 ^ uVar50;
      uVar52 = uVar32 + uVar52;
      uVar43 = uVar54 ^ uVar18;
      uVar47 = uVar53 ^ uVar20;
      uVar35 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar46 = uVar52 ^ uVar23;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar46 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar48 = uVar35 + uVar48 + uVar50;
      uVar39 = uVar43 + uVar39 + uVar18;
      uVar45 = uVar47 + uVar45 + uVar20;
      uVar21 = uVar46 + uVar21 + uVar23;
      uVar24 = uVar48 ^ uVar24;
      uVar44 = uVar39 ^ uVar44;
      uVar38 = uVar45 ^ uVar38;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar32 = uVar21 ^ uVar32;
      uVar44 = uVar44 >> 0x18 | uVar44 << 8;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar18 = uVar32 >> 0x18 | uVar32 << 8;
      uVar17 = uVar24 + uVar17;
      uVar54 = uVar44 + uVar54;
      uVar53 = uVar38 + uVar53;
      uVar35 = uVar17 ^ uVar35;
      uVar52 = uVar18 + uVar52;
      uVar43 = uVar54 ^ uVar43;
      uVar47 = uVar53 ^ uVar47;
      uVar46 = uVar52 ^ uVar46;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
      uVar47 = uVar47 >> 0x19 | uVar47 << 7;
      uVar46 = uVar46 >> 0x19 | uVar46 << 7;
      uVar32 = uVar35 >> 0x19 | uVar35 << 7;
      uVar48 = uVar43 + uVar48;
      uVar39 = uVar47 + uVar39;
      uVar45 = uVar46 + uVar45;
      uVar21 = uVar21 + uVar32;
      uVar18 = uVar18 ^ uVar48;
      uVar24 = uVar39 ^ uVar24;
      uVar44 = uVar45 ^ uVar44;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar38 = uVar21 ^ uVar38;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar53 = uVar18 + uVar53;
      uVar52 = uVar24 + uVar52;
      uVar17 = uVar44 + uVar17;
      uVar43 = uVar53 ^ uVar43;
      uVar47 = uVar52 ^ uVar47;
      uVar46 = uVar17 ^ uVar46;
      uVar54 = uVar38 + uVar54;
      uVar35 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar32 = uVar54 ^ uVar32;
      uVar50 = uVar47 >> 0x14 | uVar47 << 0xc;
      uVar14 = uVar46 >> 0x14 | uVar46 << 0xc;
      uVar19 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar48 = uVar35 + uVar48;
      uVar39 = uVar50 + uVar39;
      uVar45 = uVar14 + uVar45;
      uVar21 = uVar19 + uVar21;
      uVar18 = uVar48 ^ uVar18;
      uVar24 = uVar39 ^ uVar24;
      uVar44 = uVar45 ^ uVar44;
      uVar32 = uVar18 >> 0x18 | uVar18 << 8;
      uVar38 = uVar21 ^ uVar38;
      uVar46 = uVar24 >> 0x18 | uVar24 << 8;
      uVar43 = uVar44 >> 0x18 | uVar44 << 8;
      uVar47 = uVar38 >> 0x18 | uVar38 << 8;
      uVar53 = uVar32 + uVar53;
      uVar52 = uVar46 + uVar52;
      uVar17 = uVar43 + uVar17;
      uVar35 = uVar53 ^ uVar35;
      uVar54 = uVar47 + uVar54;
      uVar50 = uVar52 ^ uVar50;
      uVar14 = uVar17 ^ uVar14;
      uVar18 = uVar35 >> 0x19 | uVar35 << 7;
      uVar19 = uVar54 ^ uVar19;
      uVar20 = uVar50 >> 0x19 | uVar50 << 7;
      uVar23 = uVar14 >> 0x19 | uVar14 << 7;
      uVar50 = uVar19 >> 0x19 | uVar19 << 7;
    } while (iVar28 != 0);
    iVar28 = uVar50 + 0xbbe22926;
    iVar25 = uVar39 + 0x3320646e;
    auVar10[4] = (char)iVar28;
    auVar10._0_4_ = iVar28;
    auVar10[5] = (char)((uint)iVar28 >> 8);
    auVar10[6] = (char)((uint)iVar28 >> 0x10);
    auVar10[7] = (char)((uint)iVar28 >> 0x18);
    auVar10._8_4_ = iVar28;
    auVar10._12_4_ = iVar28;
    auVar56 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
    iVar2 = uVar21 + 0x6b206574;
    local_a0 = CONCAT17((char)((uint)iVar25 >> 0x18),
                        CONCAT16((char)((uint)iVar25 >> 0x10),
                                 CONCAT15((char)((uint)iVar25 >> 8),
                                          CONCAT14((char)iVar25,uVar48 + 0x61707865)))) ^
               0x143ab507a03712ac;
    uStack_98 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar45 + 0x79622d32)))) ^
                0x7027478c76363a2e;
    local_90 = (ulong)CONCAT16((char)(uVar18 + 0x4bee3988 >> 0x10),
                               (int6)CONCAT44((int)(CONCAT26(0x29,(uint6)(ushort)((ushort)(uVar18 + 
                                                  0x4bee3988) ^ 99) << 0x20) >> 0x20),
                                              CONCAT13(auVar56[4],CONCAT12(auVar56[0],(short)iVar28)
                                                      ))) ^ 0x29230069dbacfa;
    FUN_005034e0(&local_a0);
    lVar49 = DAT_008833b0;
    lVar51 = *(long *)(lVar13 + 0x14c0);
    lVar27 = *(long *)(DAT_008833b0 + 0x1468);
    iVar28 = *(int *)(DAT_008833b0 + 0x1460);
    lVar33 = *(long *)(lVar27 + (long)iVar28 * 8 + -8);
    if (((lVar33 != lVar51) && (1 < iVar28)) && (*(long *)(lVar33 + 0x3c0) != lVar51)) {
      uVar40 = (ulong)(iVar28 - 1);
      uVar37 = 1;
      do {
        uVar18 = (int)uVar40 - 1;
        uVar40 = (ulong)uVar18;
        if (*(long *)(lVar27 + uVar40 * 8) == lVar51) {
          __dest = (void *)(lVar27 + uVar40 * 8);
          memmove(__dest,(void *)((long)__dest + 8),
                  -(uVar37 >> 0x1f) & 0xfffffff800000000 | uVar37 << 3);
          *(long *)(*(long *)(lVar49 + 0x1468) + (long)*(int *)(lVar49 + 0x1460) * 8 + -8) = lVar51;
          lVar51 = *(long *)(lVar13 + 0x14c0);
          lVar27 = *(long *)(DAT_008833b0 + 0x1478);
          lVar33 = (long)*(int *)(DAT_008833b0 + 0x1470);
          lVar49 = DAT_008833b0;
          if (*(long *)(lVar27 + lVar33 * 8 + -8) != lVar51) goto LAB_004c5b2c;
          goto LAB_004c5b7c;
        }
        uVar37 = (ulong)((int)uVar37 + 1);
      } while (0 < (int)uVar18);
    }
    lVar27 = *(long *)(DAT_008833b0 + 0x1478);
    lVar33 = (long)*(int *)(DAT_008833b0 + 0x1470);
    if (*(long *)(lVar27 + lVar33 * 8 + -8) != lVar51) {
LAB_004c5b2c:
      lVar49 = DAT_008833b0;
      lVar33 = lVar33 + -1;
      lVar34 = lVar33;
      if ((int)*(short *)(lVar51 + 0xe2) < (int)lVar33) {
        lVar41 = (long)(int)*(short *)(lVar51 + 0xe2);
        lVar34 = (long)(int)lVar33;
        lVar42 = lVar34 - lVar41;
        plVar12 = (long *)(lVar27 + lVar41 * 8);
        do {
          lVar41 = plVar12[1];
          lVar42 = lVar42 + -1;
          sVar4 = *(short *)(lVar41 + 0xe2);
          *plVar12 = lVar41;
          *(short *)(lVar41 + 0xe2) = sVar4 + -1;
          plVar12 = plVar12 + 1;
        } while (lVar42 != 0);
      }
      *(long *)(lVar27 + lVar34 * 8) = lVar51;
      *(short *)(lVar51 + 0xe2) = (short)lVar33;
    }
LAB_004c5b7c:
    *(undefined8 *)(lVar13 + 0x2870) = *(undefined8 *)(*(long *)(lVar49 + 0x14c0) + 0x28);
    if (*(long *)(lVar9 + 0x28) == local_70) goto LAB_004c5aec;
    goto LAB_004c5b9c;
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
LAB_004c5aec:
    return uVar15 & 1;
  }
LAB_004c5b9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

