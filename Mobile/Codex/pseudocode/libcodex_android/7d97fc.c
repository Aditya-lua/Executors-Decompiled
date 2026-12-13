// function: FUN_007d97fc
// address: 0x7d97fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d97fc(double param_1,ulong *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  void *__src;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  long lVar10;
  undefined1 auVar11 [16];
  uint5 uVar12;
  uint uVar13;
  size_t sVar14;
  undefined8 *puVar15;
  int *piVar16;
  long lVar17;
  void *pvVar18;
  undefined8 uVar19;
  uint uVar20;
  long *plVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  bool bVar31;
  uint uVar32;
  ulong *puVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  char *pcVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 *puVar43;
  uint uVar44;
  ulong __n;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  ulong uVar48;
  void *pvVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint *puVar54;
  uint uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  byte abStack_1e8 [16];
  void *pvStack_1d8;
  ulong uStack_1d0;
  ulong uStack_1c8;
  void *pvStack_1c0;
  ulong uStack_1b0;
  ulong uStack_1a8;
  void *pvStack_1a0;
  ulong uStack_190;
  size_t sStack_188;
  void *pvStack_180;
  byte bStack_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  undefined5 uStack_16d;
  undefined8 uStack_168;
  void *pvStack_160;
  uint uStack_150;
  undefined1 uStack_14c;
  long lStack_140;
  long lStack_130;
  code *pcStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong *puStack_d8;
  uint local_c8;
  uint uStack_c4;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  ulong *local_b0;
  long local_a8;
  uint local_9c;
  undefined4 local_98;
  ulong local_90;
  ushort local_88;
  undefined8 local_80;
  uint local_78;
  undefined1 uStack_74;
  ulong local_70;
  undefined8 local_68;
  
  lVar1 = (long)register0x00000008 + -0x60;
  lVar17 = tpidr_el0;
  local_68 = *(long *)(lVar17 + 0x28);
  local_9c = (int)lVar1 - 0x34U ^ 0xbfcd2d01;
  local_98 = 0xa802e643;
  uVar32 = 0xbbe22926;
  uVar39 = 0x1238e50e;
  uVar34 = 0x4bee3988;
  uVar38 = 0x93ad20e9;
  uVar40 = 0xc25665ba;
  uVar42 = 0x7b03ee4a;
  uVar48 = 0xf4dac623;
  uVar36 = 0x754a8186;
  if (NAN(param_1)) {
    uVar46 = 0x754a8186;
    uVar24 = 0;
    uVar26 = 0x79622d32;
    uVar44 = 0x6b206574;
    uVar28 = 0x57;
    uVar45 = 0x4e08788e;
    uVar41 = 0x2548b2b6;
    iVar22 = 10;
    uVar36 = 0x61707865;
    uVar51 = 0x3320646e;
    do {
      uVar55 = (int)uVar26 + uVar39;
      uVar47 = (uint)uVar24 ^ uVar36 + uVar32;
      uVar41 = uVar41 ^ uVar51 + uVar34;
      uVar45 = uVar45 ^ uVar55;
      uVar13 = uVar47 >> 0x10 | uVar47 << 0x10;
      uVar28 = uVar28 ^ uVar44 + uVar38;
      uVar25 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar30 = uVar45 >> 0x10 | uVar45 << 0x10;
      uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar40 = uVar13 + uVar40;
      iVar22 = iVar22 + -1;
      uVar42 = uVar25 + uVar42;
      uVar20 = uVar30 + (int)uVar46;
      uVar41 = uVar40 ^ uVar32;
      uVar45 = uVar42 ^ uVar34;
      uVar39 = uVar20 ^ uVar39;
      uVar47 = uVar28 + (int)uVar48;
      uVar29 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar41 = uVar47 ^ uVar38;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar36 = uVar29 + uVar36 + uVar32;
      uVar51 = uVar45 + uVar51 + uVar34;
      uVar55 = uVar39 + uVar55;
      uVar44 = uVar41 + uVar44 + uVar38;
      uVar13 = uVar36 ^ uVar13;
      uVar25 = uVar51 ^ uVar25;
      uVar30 = uVar55 ^ uVar30;
      uVar34 = uVar13 >> 0x18 | uVar13 << 8;
      uVar28 = uVar44 ^ uVar28;
      uVar32 = uVar25 >> 0x18 | uVar25 << 8;
      uVar13 = uVar30 >> 0x18 | uVar30 << 8;
      uVar38 = uVar28 >> 0x18 | uVar28 << 8;
      uVar40 = uVar34 + uVar40;
      uVar42 = uVar32 + uVar42;
      uVar20 = uVar13 + uVar20;
      uVar29 = uVar40 ^ uVar29;
      uVar45 = uVar42 ^ uVar45;
      uVar39 = uVar20 ^ uVar39;
      uVar47 = uVar38 + uVar47;
      uVar45 = uVar45 >> 0x19 | uVar45 << 7;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar41 = uVar47 ^ uVar41;
      uVar28 = uVar29 >> 0x19 | uVar29 << 7;
      uVar41 = uVar41 >> 0x19 | uVar41 << 7;
      uVar36 = uVar45 + uVar36;
      uVar51 = uVar39 + uVar51;
      uVar55 = uVar41 + uVar55;
      uVar44 = uVar44 + uVar28;
      uVar38 = uVar38 ^ uVar36;
      uVar34 = uVar51 ^ uVar34;
      uVar32 = uVar55 ^ uVar32;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar13 = uVar44 ^ uVar13;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar20 = uVar38 + uVar20;
      uVar47 = uVar34 + uVar47;
      uVar40 = uVar32 + uVar40;
      uVar45 = uVar20 ^ uVar45;
      uVar42 = uVar13 + uVar42;
      uVar39 = uVar47 ^ uVar39;
      uVar41 = uVar40 ^ uVar41;
      uVar25 = uVar45 >> 0x14 | uVar45 << 0xc;
      uVar28 = uVar42 ^ uVar28;
      uVar30 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar29 = uVar41 >> 0x14 | uVar41 << 0xc;
      uVar27 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar36 = uVar25 + uVar36;
      uVar51 = uVar30 + uVar51;
      uVar55 = uVar29 + uVar55;
      uVar26 = (ulong)uVar55;
      uVar44 = uVar27 + uVar44;
      uVar38 = uVar36 ^ uVar38;
      uVar34 = uVar51 ^ uVar34;
      uVar55 = uVar55 ^ uVar32;
      uVar28 = uVar38 >> 0x18 | uVar38 << 8;
      uVar38 = uVar34 >> 0x18 | uVar34 << 8;
      uVar24 = (ulong)uVar38;
      uVar41 = uVar55 >> 0x18 | uVar55 << 8;
      uVar45 = (uVar44 ^ uVar13) >> 0x18 | (uVar44 ^ uVar13) << 8;
      uVar20 = uVar28 + uVar20;
      uVar38 = uVar38 + uVar47;
      uVar40 = uVar41 + uVar40;
      uVar39 = uVar20 ^ uVar25;
      uVar42 = uVar45 + uVar42;
      uVar48 = (ulong)uVar38;
      uVar38 = uVar38 ^ uVar30;
      uVar55 = uVar40 ^ uVar29;
      uVar46 = (ulong)uVar20;
      uVar34 = uVar39 >> 0x19 | uVar39 << 7;
      uVar39 = uVar38 >> 0x19 | uVar38 << 7;
      uVar38 = uVar55 >> 0x19 | uVar55 << 7;
      uVar32 = (uVar42 ^ uVar27) >> 0x19 | (uVar42 ^ uVar27) << 7;
    } while (iVar22 != 0);
    iVar22 = uVar36 + 0x61707865;
    auVar57[4] = (char)iVar22;
    auVar57._0_4_ = iVar22;
    auVar57[5] = (char)((uint)iVar22 >> 8);
    auVar57[6] = (char)((uint)iVar22 >> 0x10);
    auVar57[7] = (char)((uint)iVar22 >> 0x18);
    auVar57._8_4_ = iVar22;
    auVar57._12_4_ = iVar22;
    auVar57 = NEON_ushl(auVar57,ZEXT816(0xffffffe8fffffff0),4);
    local_70 = (ulong)(CONCAT34((int3)uVar51 + 0x20646e,
                                CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22))) ^
                      0xd400000000) ^ 0x9832006289d5b2;
    local_a8 = lVar17;
    __n = strlen((char *)&local_70);
    if (0xfffffffffffffff7 < __n) {
      if (*(long *)(local_a8 + 0x28) != local_68) goto LAB_007da9dc;
      auVar57 = FUN_001f3b50(param_2);
      plVar21 = auVar57._8_8_;
      puVar15 = auVar57._0_8_;
      pcStack_128 = FUN_007da9fc;
      lVar10 = tpidr_el0;
      lStack_140 = *(long *)(lVar10 + 0x28);
      lVar17 = *(long *)(plVar21[2] + 0x80);
      lStack_130 = lVar1;
      uStack_120 = (ulong)uVar27;
      uStack_118 = (ulong)uVar29;
      uStack_110 = (ulong)uVar30;
      uStack_108 = (ulong)uVar25;
      uStack_100 = (ulong)uVar47;
      uStack_f8 = (ulong)uVar13;
      uStack_f0 = uVar48;
      uStack_e8 = uVar46;
      uStack_e0 = (ulong)uVar55;
      puStack_d8 = param_2;
      if ((((uVar24 & 0xffffffff) <
            (ulong)((*(long *)(plVar21[2] + 0x88) - lVar17 >> 4) * -0x71c71c71c71c71c7)) &&
          (uVar26 < *(ulong *)(plVar21[3] + 0x50))) &&
         (piVar16 = (int *)(lVar17 + (uVar24 & 0xffffffff) * 0x90), *piVar16 == 5)) {
        puVar54 = *(uint **)(piVar16 + 0x10);
        puVar4 = *(uint **)(piVar16 + 0x12);
        if (puVar54 != puVar4) {
          uStack_16e = 0;
          bStack_170 = 2;
          uStack_16f = 0x7b;
          pvVar49 = (void *)((ulong)&uStack_1b0 | 1);
          bVar31 = true;
          do {
            if (-1 < (int)puVar54[1]) {
              lVar17 = *plVar21;
              lVar1 = plVar21[4];
              pcVar37 = *(char **)(*(long *)(lVar17 + 8) + 0x80);
              if (((pcVar37 == (char *)0x0) ||
                  (sVar9 = *(short *)(lVar17 + 0xda) + -1, *(short *)(lVar17 + 0xda) = sVar9,
                  sVar9 != 0)) || (*(undefined2 *)(lVar17 + 0xda) = 0x100, *pcVar37 != '\x01')) {
                if ((*(byte *)(lVar17 + 0xd8) & 1) == 0) {
                  uVar46 = *(ulong *)(*(long *)(lVar17 + 8) + 0x60);
                  uVar24 = *(ulong *)(lVar17 + 0xd0);
                  uVar48 = 0;
                  if (uVar24 <= uVar46) {
                    uVar48 = uVar46 - uVar24;
                  }
                  if (0xf < uVar48) {
                    *(ulong *)(lVar17 + 0xd0) = uVar24 + 0x10;
                    if (!bVar31) {
                      FUN_0081c200(&bStack_170,&DAT_0014cf5b,2);
                    }
                    lVar1 = *(long *)(plVar21[2] + 0x80);
                    if (((ulong)*puVar54 <
                         (ulong)((*(long *)(plVar21[2] + 0x88) - lVar1 >> 4) * -0x71c71c71c71c71c7))
                       && (piVar16 = (int *)(lVar1 + (ulong)*puVar54 * 0x90), *piVar16 == 3)) {
                      uVar48 = (ulong)(uint)piVar16[0xe];
                      lVar1 = *(long *)(plVar21[1] + 8);
                      if ((ulong)((*(long *)(plVar21[1] + 0x10) - lVar1 >> 3) * -0x5555555555555555)
                          <= uVar48) goto LAB_007db9b8;
                      puVar33 = (ulong *)(lVar1 + uVar48 * 0x18);
                      if ((*puVar33 & 1) == 0) {
                        pvStack_180 = (void *)puVar33[2];
                        sStack_188 = puVar33[1];
                        uStack_190 = *puVar33;
                      }
                      else {
                        FUN_0024a7cc(&uStack_190,puVar33[2],puVar33[1]);
                      }
                    }
                    else {
LAB_007db9b8:
                      uStack_190 = 0;
                      sStack_188 = 0;
                      pvStack_180 = (void *)0x0;
                    }
                    sVar14 = uStack_190 >> 1 & 0x7f;
                    if ((uStack_190 & 1) != 0) {
                      sVar14 = sStack_188;
                    }
                    if (sVar14 == 0) {
LAB_007dba34:
                      FUN_007d5498(abStack_1e8,plVar21,*puVar54,uVar26 + 1);
                      puVar33 = (ulong *)FUN_0081bf60(abStack_1e8,0,&DAT_0014f685,1);
                      pvStack_1c0 = (void *)puVar33[2];
                      uStack_1c8 = puVar33[1];
                      uStack_1d0 = *puVar33;
                      puVar33[1] = 0;
                      puVar33[2] = 0;
                      *puVar33 = 0;
                      uVar44 = 0;
                      uVar28 = 0x39;
                      uVar51 = 0x6b206574;
                      uVar45 = 0xbfa5cf6a;
                      uVar36 = 0x79622d32;
                      uVar41 = 0xc5113034;
                      uVar32 = 0x3320646e;
                      iVar22 = 10;
                      uVar34 = 0x61707865;
                      uStack_14c = 0;
                      uVar13 = 0xbbe22926;
                      uVar47 = 0x4bee3988;
                      uVar39 = 0x7b03ee4a;
                      uVar55 = 0x1238e50e;
                      uVar42 = 0xf4dac623;
                      uVar38 = 0x754a8186;
                      uVar40 = 0xc25665ba;
                      uVar20 = 0x93ad20e9;
                      do {
                        uVar44 = uVar44 ^ uVar34 + uVar13;
                        uVar41 = uVar41 ^ uVar32 + uVar47;
                        uVar45 = uVar45 ^ uVar36 + uVar55;
                        uVar25 = uVar44 >> 0x10 | uVar44 << 0x10;
                        uVar28 = uVar28 ^ uVar51 + uVar20;
                        uVar29 = uVar41 >> 0x10 | uVar41 << 0x10;
                        uVar30 = uVar45 >> 0x10 | uVar45 << 0x10;
                        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                        uVar40 = uVar25 + uVar40;
                        iVar22 = iVar22 + -1;
                        uVar39 = uVar29 + uVar39;
                        uVar38 = uVar30 + uVar38;
                        uVar44 = uVar40 ^ uVar13;
                        uVar41 = uVar39 ^ uVar47;
                        uVar45 = uVar38 ^ uVar55;
                        uVar42 = uVar28 + uVar42;
                        uVar27 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar44 = uVar42 ^ uVar20;
                        uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
                        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
                        uVar44 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar34 = uVar27 + uVar34 + uVar13;
                        uVar36 = uVar45 + uVar36 + uVar55;
                        uVar32 = uVar41 + uVar32 + uVar47;
                        uVar51 = uVar44 + uVar51 + uVar20;
                        uVar25 = uVar34 ^ uVar25;
                        uVar30 = uVar36 ^ uVar30;
                        uVar29 = uVar32 ^ uVar29;
                        uVar55 = uVar25 >> 0x18 | uVar25 << 8;
                        uVar28 = uVar51 ^ uVar28;
                        uVar20 = uVar30 >> 0x18 | uVar30 << 8;
                        uVar47 = uVar29 >> 0x18 | uVar29 << 8;
                        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                        uVar40 = uVar55 + uVar40;
                        uVar38 = uVar20 + uVar38;
                        uVar39 = uVar47 + uVar39;
                        uVar27 = uVar40 ^ uVar27;
                        uVar45 = uVar38 ^ uVar45;
                        uVar42 = uVar28 + uVar42;
                        uVar41 = uVar39 ^ uVar41;
                        uVar45 = uVar45 >> 0x19 | uVar45 << 7;
                        uVar44 = uVar42 ^ uVar44;
                        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
                        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
                        uVar13 = uVar27 >> 0x19 | uVar27 << 7;
                        uVar34 = uVar41 + uVar34;
                        uVar32 = uVar45 + uVar32;
                        uVar36 = uVar44 + uVar36;
                        uVar51 = uVar51 + uVar13;
                        uVar28 = uVar28 ^ uVar34;
                        uVar47 = uVar36 ^ uVar47;
                        uVar55 = uVar32 ^ uVar55;
                        uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
                        uVar20 = uVar51 ^ uVar20;
                        uVar25 = uVar47 >> 0x10 | uVar47 << 0x10;
                        uVar47 = uVar55 >> 0x10 | uVar55 << 0x10;
                        uVar55 = uVar20 >> 0x10 | uVar20 << 0x10;
                        uVar38 = uVar28 + uVar38;
                        uVar40 = uVar25 + uVar40;
                        uVar42 = uVar47 + uVar42;
                        uVar41 = uVar38 ^ uVar41;
                        uVar44 = uVar40 ^ uVar44;
                        uVar39 = uVar55 + uVar39;
                        uVar45 = uVar42 ^ uVar45;
                        uVar20 = uVar41 >> 0x14 | uVar41 << 0xc;
                        uVar13 = uVar39 ^ uVar13;
                        uVar30 = uVar45 >> 0x14 | uVar45 << 0xc;
                        uVar29 = uVar44 >> 0x14 | uVar44 << 0xc;
                        uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
                        uVar34 = uVar20 + uVar34;
                        uVar32 = uVar30 + uVar32;
                        uVar36 = uVar29 + uVar36;
                        uVar51 = uVar13 + uVar51;
                        uVar28 = uVar34 ^ uVar28;
                        uVar47 = uVar32 ^ uVar47;
                        uVar25 = uVar36 ^ uVar25;
                        uVar28 = uVar28 >> 0x18 | uVar28 << 8;
                        uVar55 = uVar51 ^ uVar55;
                        uVar44 = uVar47 >> 0x18 | uVar47 << 8;
                        uVar41 = uVar25 >> 0x18 | uVar25 << 8;
                        uVar45 = uVar55 >> 0x18 | uVar55 << 8;
                        uVar38 = uVar28 + uVar38;
                        uVar42 = uVar44 + uVar42;
                        uVar40 = uVar41 + uVar40;
                        uVar20 = uVar38 ^ uVar20;
                        uVar39 = uVar45 + uVar39;
                        uVar30 = uVar42 ^ uVar30;
                        uVar29 = uVar40 ^ uVar29;
                        uVar47 = uVar20 >> 0x19 | uVar20 << 7;
                        uVar13 = uVar39 ^ uVar13;
                        uVar55 = uVar30 >> 0x19 | uVar30 << 7;
                        uVar20 = uVar29 >> 0x19 | uVar29 << 7;
                        uVar13 = uVar13 >> 0x19 | uVar13 << 7;
                      } while (iVar22 != 0);
                      iVar22 = uVar34 + 0x61707865;
                      auVar11[4] = (char)iVar22;
                      auVar11._0_4_ = iVar22;
                      auVar11[5] = (char)((uint)iVar22 >> 8);
                      auVar11[6] = (char)((uint)iVar22 >> 0x10);
                      auVar11[7] = (char)((uint)iVar22 >> 0x18);
                      auVar11._8_4_ = iVar22;
                      auVar11._12_4_ = iVar22;
                      auVar57 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
                      uStack_150 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22)) ^
                                   0xa5623a4c;
                      sVar14 = strlen((char *)&uStack_150);
                      puVar33 = (ulong *)FUN_0081c200(&uStack_1d0,&uStack_150,sVar14);
                      pvStack_1a0 = (void *)puVar33[2];
                      uStack_1a8 = puVar33[1];
                      uStack_1b0 = *puVar33;
                      puVar33[1] = 0;
                      puVar33[2] = 0;
                      *puVar33 = 0;
                      uVar48 = uStack_1b0 >> 1 & 0x7f;
                      pvVar18 = pvVar49;
                      if ((uStack_1b0 & 1) != 0) {
                        uVar48 = uStack_1a8;
                        pvVar18 = pvStack_1a0;
                      }
                      FUN_0081c200(&bStack_170,pvVar18,uVar48);
                      if ((uStack_1b0 & 1) != 0) {
                        free(pvStack_1a0);
                      }
                      pvVar18 = pvStack_1d8;
                      if ((uStack_1d0 & 1) != 0) {
                        free(pvStack_1c0);
                        pvVar18 = pvStack_1d8;
                      }
                      pvStack_1d8 = pvVar18;
                      if ((abStack_1e8[0] & 1) != 0) {
LAB_007dbddc:
                        free(pvVar18);
                      }
                    }
                    else {
                      pvVar18 = (void *)((ulong)&uStack_190 | 1);
                      if ((uStack_190 & 1) != 0) {
                        pvVar18 = pvStack_180;
                      }
                      uVar24 = FUN_0079d4c0(pvVar18);
                      uVar48 = uStack_190;
                      if ((uVar24 & 1) == 0) goto LAB_007dba34;
                      sVar14 = uStack_190 >> 1 & 0x7f;
                      if ((uStack_190 & 1) != 0) {
                        sVar14 = sStack_188;
                      }
                      uVar24 = sVar14 + 3;
                      if (0xfffffffffffffff7 < uVar24) {
                        if (*(long *)(lVar10 + 0x28) == lStack_140) {
                          FUN_001f3b50(&uStack_1b0);
                          goto LAB_007dbf44;
                        }
                        goto LAB_007dc0b0;
                      }
                      if (uVar24 < 0x17) {
                        uStack_1a8 = 0;
                        pvStack_1a0 = (void *)0x0;
                        uStack_1b0 = (ulong)(byte)((int)uVar24 << 1);
                        pvVar18 = pvVar49;
                        if (sVar14 != 0) goto LAB_007dbd84;
                      }
                      else {
                        uVar46 = 0x19;
                        if ((uVar24 | 7) != 0x17) {
                          uVar46 = (uVar24 | 7) + 1;
                        }
                        pvVar18 = (void *)FUN_00860984(uVar46);
                        uStack_1b0 = uVar46 | 1;
                        uStack_1a8 = uVar24;
                        pvStack_1a0 = pvVar18;
LAB_007dbd84:
                        __src = (void *)((ulong)&uStack_190 | 1);
                        if ((uVar48 & 1) != 0) {
                          __src = pvStack_180;
                        }
                        memmove(pvVar18,__src,sVar14);
                      }
                      *(undefined4 *)((long)pvVar18 + sVar14) = 0x203d20;
                      uVar48 = uStack_1b0 >> 1 & 0x7f;
                      pvVar18 = pvVar49;
                      if ((uStack_1b0 & 1) != 0) {
                        uVar48 = uStack_1a8;
                        pvVar18 = pvStack_1a0;
                      }
                      FUN_0081c200(&bStack_170,pvVar18,uVar48);
                      if ((uStack_1b0 & 1) != 0) {
                        pvVar18 = pvStack_1a0;
                        goto LAB_007dbddc;
                      }
                    }
                    uVar48 = (ulong)puVar54[1];
                    lVar1 = *(long *)(plVar21[2] + 0x80);
                    if ((uVar48 < (ulong)((*(long *)(plVar21[2] + 0x88) - lVar1 >> 4) *
                                         -0x71c71c71c71c71c7)) &&
                       (*(int *)(lVar1 + uVar48 * 0x90) == 5)) {
                      FUN_007da9fc(&uStack_1b0,plVar21,uVar48,uVar26 + 1);
                      uVar48 = uStack_1b0 >> 1 & 0x7f;
                      pvVar18 = pvVar49;
                      if ((uStack_1b0 & 1) != 0) {
                        uVar48 = uStack_1a8;
                        pvVar18 = pvStack_1a0;
                      }
                      FUN_0081c200(&bStack_170,pvVar18,uVar48);
                    }
                    else {
                      FUN_007d5498(&uStack_1b0,plVar21,uVar48,0);
                      uVar48 = uStack_1b0 >> 1 & 0x7f;
                      pvVar18 = pvVar49;
                      if ((uStack_1b0 & 1) != 0) {
                        uVar48 = uStack_1a8;
                        pvVar18 = pvStack_1a0;
                      }
                      FUN_0081c200(&bStack_170,pvVar18,uVar48);
                    }
                    if ((uStack_1b0 & 1) != 0) {
                      free(pvStack_1a0);
                    }
                    if ((uStack_190 & 1) != 0) {
                      free(pvStack_180);
                    }
                    bVar31 = false;
                    goto LAB_007db8a4;
                  }
                  FUN_005e8014(lVar17,(int)lVar1);
                }
                *(undefined1 *)puVar15 = 4;
                *(undefined2 *)((long)puVar15 + 1) = 0x7d7b;
                *(undefined1 *)((long)puVar15 + 3) = 0;
                if ((bStack_170 & 1) != 0) {
                  free(pvStack_160);
                }
                goto LAB_007db86c;
              }
LAB_007dbf44:
              uVar19 = FUN_0085b1e0(1);
              if (*(long *)(lVar10 + 0x28) == lStack_140) {
                uVar19 = FUN_0085b3c8(uVar19,&PTR_PTR_0086f068,0);
                if ((bStack_170 & 1) == 0) goto LAB_007dc058;
                while (free(pvStack_160), *(long *)(lVar10 + 0x28) == lStack_140) {
                  while( true ) {
                    FUN_0085cbfc(uVar19);
                    free(pvStack_180);
                    if ((bStack_170 & 1) != 0) break;
LAB_007dc058:
                    if (*(long *)(lVar10 + 0x28) != lStack_140) goto LAB_007dc0b0;
                  }
                }
              }
              goto LAB_007dc0b0;
            }
LAB_007db8a4:
            puVar54 = puVar54 + 2;
          } while (puVar54 != puVar4);
          FUN_0081c200(&bStack_170,&DAT_0014b180,1);
          puVar15[1] = uStack_168;
          *puVar15 = CONCAT53(uStack_16d,CONCAT12(uStack_16e,CONCAT11(uStack_16f,bStack_170)));
          puVar15[2] = pvStack_160;
          goto LAB_007db86c;
        }
      }
      *(undefined1 *)puVar15 = 4;
      *(undefined2 *)((long)puVar15 + 1) = 0x7d7b;
      *(undefined1 *)((long)puVar15 + 3) = 0;
LAB_007db86c:
      if (*(long *)(lVar10 + 0x28) == lStack_140) {
        return;
      }
LAB_007dc0b0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (0x16 < __n) goto LAB_007da98c;
    puVar43 = (undefined1 *)((long)param_2 + 1);
    *(char *)param_2 = (char)((int)__n << 1);
    if (__n != 0) goto LAB_007da9b4;
LAB_007da9c4:
    puVar43[__n] = 0;
    if (*(long *)(local_a8 + 0x28) == local_68) {
      return;
    }
    goto LAB_007da9dc;
  }
  if ((long)param_1 * -2 != 0x20000000000000) {
    FUN_007f04fc(param_2);
    if (*(long *)(lVar17 + 0x28) == local_68) {
      return;
    }
    goto LAB_007da9dc;
  }
  uVar25 = 0;
  uVar13 = 0x79622d32;
  uVar20 = 0x6b206574;
  uStack_74 = 0;
  uVar27 = 0x58;
  uVar29 = 0x1a3b910f;
  uVar30 = 0xbe3d1cd8;
  iVar22 = 10;
  uVar45 = 0x61707865;
  uVar28 = 0x3320646e;
  uVar47 = 0x79622d32;
  uVar55 = 0x6b206574;
  uVar53 = uVar39;
  uVar51 = uVar36;
  uVar52 = uVar32;
  uVar44 = uVar40;
  uVar50 = uVar34;
  uVar41 = uVar42;
  uVar35 = uVar38;
  do {
    uVar25 = uVar25 ^ uVar45 + uVar52;
    uVar30 = uVar30 ^ uVar28 + uVar50;
    uVar29 = uVar29 ^ uVar47 + uVar53;
    uVar5 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar27 = uVar27 ^ uVar55 + uVar35;
    uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar7 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar44 = uVar5 + uVar44;
    iVar22 = iVar22 + -1;
    uVar41 = uVar6 + uVar41;
    uVar51 = uVar7 + uVar51;
    uVar25 = uVar44 ^ uVar52;
    uVar30 = uVar41 ^ uVar50;
    uVar2 = uVar27 + (int)uVar48;
    uVar29 = uVar51 ^ uVar53;
    uVar8 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar25 = uVar2 ^ uVar35;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar45 = uVar8 + uVar45 + uVar52;
    uVar28 = uVar30 + uVar28 + uVar50;
    uVar47 = uVar29 + uVar47 + uVar53;
    uVar55 = uVar25 + uVar55 + uVar35;
    uVar5 = uVar45 ^ uVar5;
    uVar6 = uVar28 ^ uVar6;
    uVar7 = uVar47 ^ uVar7;
    uVar50 = uVar5 >> 0x18 | uVar5 << 8;
    uVar27 = uVar55 ^ uVar27;
    uVar53 = uVar6 >> 0x18 | uVar6 << 8;
    uVar35 = uVar7 >> 0x18 | uVar7 << 8;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar44 = uVar50 + uVar44;
    uVar41 = uVar53 + uVar41;
    uVar51 = uVar35 + uVar51;
    uVar8 = uVar44 ^ uVar8;
    uVar30 = uVar41 ^ uVar30;
    uVar2 = uVar27 + uVar2;
    uVar29 = uVar51 ^ uVar29;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar25 = uVar2 ^ uVar25;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar52 = uVar8 >> 0x19 | uVar8 << 7;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar45 = uVar30 + uVar45;
    uVar28 = uVar29 + uVar28;
    uVar47 = uVar25 + uVar47;
    uVar55 = uVar55 + uVar52;
    uVar27 = uVar27 ^ uVar45;
    uVar50 = uVar28 ^ uVar50;
    uVar53 = uVar47 ^ uVar53;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar35 = uVar55 ^ uVar35;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
    uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar51 = uVar27 + uVar51;
    uVar2 = uVar50 + uVar2;
    uVar44 = uVar53 + uVar44;
    uVar30 = uVar51 ^ uVar30;
    uVar41 = uVar35 + uVar41;
    uVar29 = uVar2 ^ uVar29;
    uVar25 = uVar44 ^ uVar25;
    uVar5 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar52 = uVar41 ^ uVar52;
    uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar6 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar52 = uVar52 >> 0x14 | uVar52 << 0xc;
    uVar45 = uVar5 + uVar45;
    uVar28 = uVar7 + uVar28;
    uVar47 = uVar6 + uVar47;
    uVar55 = uVar52 + uVar55;
    uVar27 = uVar45 ^ uVar27;
    uVar50 = uVar28 ^ uVar50;
    uVar53 = uVar47 ^ uVar53;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar35 = uVar55 ^ uVar35;
    uVar25 = uVar50 >> 0x18 | uVar50 << 8;
    uVar30 = uVar53 >> 0x18 | uVar53 << 8;
    uVar29 = uVar35 >> 0x18 | uVar35 << 8;
    uVar51 = uVar27 + uVar51;
    uVar2 = uVar25 + uVar2;
    uVar48 = (ulong)uVar2;
    uVar44 = uVar30 + uVar44;
    uVar5 = uVar51 ^ uVar5;
    uVar41 = uVar29 + uVar41;
    uVar2 = uVar2 ^ uVar7;
    uVar6 = uVar44 ^ uVar6;
    uVar50 = uVar5 >> 0x19 | uVar5 << 7;
    uVar52 = uVar41 ^ uVar52;
    uVar53 = uVar2 >> 0x19 | uVar2 << 7;
    uVar35 = uVar6 >> 0x19 | uVar6 << 7;
    uVar52 = uVar52 >> 0x19 | uVar52 << 7;
  } while (iVar22 != 0);
  iVar22 = uVar47 + 0x79622d32;
  auVar56._4_4_ = iVar22;
  auVar56._0_4_ = iVar22;
  auVar56._8_4_ = iVar22;
  auVar56._12_4_ = iVar22;
  auVar57 = NEON_ushl(auVar56,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar28 + 0x3320646e;
  uVar28 = 0;
  __n = 0x93ad20e9;
  uVar25 = 0x59;
  uVar55 = 0x2df86c32;
  uVar47 = 0xa68c9473;
  iVar23 = 10;
  local_78 = CONCAT13(auVar57[4],CONCAT12(auVar57[0],(short)iVar22)) ^ 0x32dd682f;
  uVar12 = CONCAT14((char)iVar3,uVar45 + 0x61707865);
  local_80._0_5_ = uVar12 ^ 0x93b555d93d;
  local_80._5_3_ =
       (uint3)(CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),uVar12))) >> 0x28) ^ 0xcd7df2;
  uVar41 = 0x61707865;
  uVar45 = 0x3320646e;
  uVar30 = uVar34;
  uVar27 = uVar32;
  uVar29 = uVar39;
  uVar51 = uVar36;
  uVar44 = 0xf4dac623;
  do {
    uVar20 = uVar20 + (uint)__n;
    uVar28 = uVar28 ^ uVar41 + uVar27;
    uVar47 = uVar47 ^ uVar45 + uVar30;
    uVar55 = uVar55 ^ uVar13 + uVar29;
    uVar50 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar25 = uVar25 ^ uVar20;
    uVar53 = uVar47 >> 0x10 | uVar47 << 0x10;
    uVar35 = uVar55 >> 0x10 | uVar55 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar40 = uVar50 + uVar40;
    iVar23 = iVar23 + -1;
    uVar42 = uVar53 + uVar42;
    uVar51 = uVar35 + uVar51;
    uVar28 = uVar40 ^ uVar27;
    uVar47 = uVar42 ^ uVar30;
    uVar55 = uVar51 ^ uVar29;
    uVar44 = uVar25 + uVar44;
    uVar52 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar47 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar28 = uVar44 ^ (uint)__n;
    uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar41 = uVar52 + uVar41 + uVar27;
    uVar45 = uVar47 + uVar45 + uVar30;
    uVar13 = uVar55 + uVar13 + uVar29;
    uVar20 = uVar28 + uVar20;
    uVar50 = uVar41 ^ uVar50;
    uVar53 = uVar45 ^ uVar53;
    uVar35 = uVar13 ^ uVar35;
    uVar30 = uVar50 >> 0x18 | uVar50 << 8;
    uVar25 = uVar20 ^ uVar25;
    uVar29 = uVar53 >> 0x18 | uVar53 << 8;
    uVar27 = uVar35 >> 0x18 | uVar35 << 8;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar40 = uVar30 + uVar40;
    uVar42 = uVar29 + uVar42;
    uVar51 = uVar27 + uVar51;
    uVar52 = uVar40 ^ uVar52;
    uVar47 = uVar42 ^ uVar47;
    uVar55 = uVar51 ^ uVar55;
    uVar44 = uVar25 + uVar44;
    uVar47 = uVar47 >> 0x19 | uVar47 << 7;
    uVar55 = uVar55 >> 0x19 | uVar55 << 7;
    uVar28 = uVar44 ^ uVar28;
    uVar50 = uVar52 >> 0x19 | uVar52 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar41 = uVar47 + uVar41;
    uVar45 = uVar55 + uVar45;
    uVar13 = uVar28 + uVar13;
    uVar20 = uVar20 + uVar50;
    uVar25 = uVar25 ^ uVar41;
    uVar30 = uVar45 ^ uVar30;
    uVar29 = uVar13 ^ uVar29;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar27 = uVar20 ^ uVar27;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar51 = uVar25 + uVar51;
    uVar44 = uVar30 + uVar44;
    uVar40 = uVar29 + uVar40;
    uVar47 = uVar51 ^ uVar47;
    uVar42 = uVar27 + uVar42;
    uVar55 = uVar44 ^ uVar55;
    uVar28 = uVar40 ^ uVar28;
    uVar53 = uVar47 >> 0x14 | uVar47 << 0xc;
    uVar50 = uVar42 ^ uVar50;
    uVar35 = uVar55 >> 0x14 | uVar55 << 0xc;
    uVar52 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar50 = uVar50 >> 0x14 | uVar50 << 0xc;
    uVar41 = uVar53 + uVar41;
    uVar45 = uVar35 + uVar45;
    uVar13 = uVar52 + uVar13;
    uVar20 = uVar50 + uVar20;
    uVar25 = uVar41 ^ uVar25;
    uVar30 = uVar45 ^ uVar30;
    uVar29 = uVar13 ^ uVar29;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar27 = uVar20 ^ uVar27;
    uVar28 = uVar30 >> 0x18 | uVar30 << 8;
    uVar47 = uVar29 >> 0x18 | uVar29 << 8;
    uVar55 = uVar27 >> 0x18 | uVar27 << 8;
    uVar51 = uVar25 + uVar51;
    uVar44 = uVar28 + uVar44;
    uVar40 = uVar47 + uVar40;
    uVar53 = uVar51 ^ uVar53;
    uVar42 = uVar55 + uVar42;
    uVar35 = uVar44 ^ uVar35;
    uVar52 = uVar40 ^ uVar52;
    uVar50 = uVar42 ^ uVar50;
    uVar30 = uVar53 >> 0x19 | uVar53 << 7;
    uVar29 = uVar35 >> 0x19 | uVar35 << 7;
    __n = (ulong)(uVar52 >> 0x19 | uVar52 << 7);
    uVar27 = uVar50 >> 0x19 | uVar50 << 7;
  } while (iVar23 != 0);
  iVar22 = uVar45 + 0x3320646e;
  puVar33 = &local_80;
  if (0.0 <= param_1) {
    puVar33 = &local_90;
  }
  local_88 = (ushort)(byte)((char)uVar13 + 0x32U ^ 0xce);
  local_90 = CONCAT17((char)((uint)iVar22 >> 0x18),
                      CONCAT16((char)((uint)iVar22 >> 0x10),
                               CONCAT15((char)((uint)iVar22 >> 8),
                                        CONCAT14((char)iVar22,uVar41 + 0x61707865)))) ^
             0xdc699469e6a5fa39;
  local_c8 = uVar36;
  uStack_c4 = 0xf4dac623;
  local_c0 = uVar39;
  uStack_bc = uVar38;
  local_b8 = uVar34;
  uStack_b4 = uVar32;
  local_b0 = param_2;
  local_a8 = lVar17;
  sVar14 = strlen((char *)puVar33);
  lVar1 = local_a8;
  param_2 = local_b0;
  if (0xfffffffffffffff7 < sVar14) {
    if (*(long *)(local_a8 + 0x28) != local_68) goto LAB_007da9dc;
    FUN_001f3b50(local_b0);
LAB_007da98c:
    uVar48 = 0x19;
    if ((__n | 7) != 0x17) {
      uVar48 = (__n | 7) + 1;
    }
    puVar43 = (undefined1 *)FUN_00860984(uVar48);
    param_2[1] = __n;
    param_2[2] = (ulong)puVar43;
    *param_2 = uVar48 | 1;
LAB_007da9b4:
    memcpy(puVar43,&local_70,__n);
    goto LAB_007da9c4;
  }
  if (sVar14 < 0x17) {
    puVar43 = (undefined1 *)((long)local_b0 + 1);
    *(char *)local_b0 = (char)((int)sVar14 << 1);
    if (sVar14 != 0) goto LAB_007da6a8;
  }
  else {
    uVar48 = 0x19;
    if ((sVar14 | 7) != 0x17) {
      uVar48 = (sVar14 | 7) + 1;
    }
    puVar43 = (undefined1 *)FUN_00860984(uVar48);
    param_2[1] = sVar14;
    param_2[2] = (ulong)puVar43;
    *param_2 = uVar48 | 1;
LAB_007da6a8:
    memcpy(puVar43,puVar33,sVar14);
  }
  puVar43[sVar14] = 0;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_007da9dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

