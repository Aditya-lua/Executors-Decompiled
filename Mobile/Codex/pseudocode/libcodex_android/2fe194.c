// function: FUN_002fe194
// address: 0x2fe194
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_002fe194(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *__src;
  ulong uVar7;
  byte *pbVar8;
  long *plVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  uint5 uVar18;
  ulong uVar19;
  bool bVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  size_t sVar25;
  undefined8 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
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
  uint uVar41;
  long *plVar42;
  int *piVar43;
  undefined2 *puVar44;
  undefined2 *__dest;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [12];
  uint local_214;
  uint local_1f4;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined8 local_1c0;
  ulong uStack_1b8;
  undefined2 *local_1b0;
  ulong local_1a0;
  ulong uStack_198;
  undefined2 *local_190;
  int *local_188;
  int *local_180;
  ulong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  byte *local_f0;
  ulong local_e0;
  uint local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint5 uStack_b8;
  uint3 local_b3;
  uint5 uStack_b0;
  uint3 uStack_ab;
  uint uStack_a8;
  undefined1 uStack_a4;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  long local_78;
  
  lVar16 = tpidr_el0;
  local_78 = *(long *)(lVar16 + 0x28);
  local_1e4 = 0xbbe22926;
  local_1dc = 0x1238e50e;
  local_1d8 = 0x4bee3988;
  local_1e0 = 0x93ad20e9;
  local_1cc = 0xc25665ba;
  pbVar8 = (byte *)*param_1;
  plVar9 = (long *)param_1[1];
  local_1d0 = 0x7b03ee4a;
  local_1d4 = 0x754a8186;
  local_1f4 = 0xf4dac623;
  if (plVar9 != (long *)0x0) {
    FUN_0085c940(1,plVar9 + 1);
    plVar42 = (long *)param_1[1];
    if ((plVar42 != (long *)0x0) &&
       (lVar23 = FUN_0085c9a0(0xffffffffffffffff,plVar42 + 1), lVar23 == 0)) {
      (**(code **)(*plVar42 + 0x10))(plVar42);
      FUN_0081a3bc(plVar42);
    }
  }
  local_214 = 0x6b206574;
  free(param_1);
  uStack_128 = *(undefined8 *)(pbVar8 + 0x60);
  local_130 = *(undefined8 *)(pbVar8 + 0x58);
  uStack_118 = *(undefined8 *)(pbVar8 + 0x70);
  uStack_120 = *(undefined8 *)(pbVar8 + 0x68);
  local_f0 = pbVar8 + 0xa1;
  uStack_108 = *(undefined8 *)(pbVar8 + 0x80);
  local_110 = *(undefined8 *)(pbVar8 + 0x78);
  uStack_f8 = *(undefined8 *)(pbVar8 + 0x90);
  uStack_100 = *(undefined8 *)(pbVar8 + 0x88);
  uStack_168 = *(undefined8 *)(pbVar8 + 0x20);
  local_170 = *(ulong *)(pbVar8 + 0x18);
  uStack_158 = *(undefined8 *)(pbVar8 + 0x30);
  local_160 = *(undefined8 *)(pbVar8 + 0x28);
  uVar34 = 0;
  uVar27 = 0x9b;
  uVar28 = 0x355d28b5;
  uStack_148 = *(undefined8 *)(pbVar8 + 0x40);
  local_150 = *(undefined8 *)(pbVar8 + 0x38);
  uStack_138 = *(undefined8 *)(pbVar8 + 0x50);
  local_140 = *(undefined8 *)(pbVar8 + 0x48);
  uVar30 = 0x3f4af37f;
  iVar32 = 10;
  uVar41 = 0x61707865;
  pbVar10 = *(byte **)(pbVar8 + 0x10);
  uVar40 = 0x3320646e;
  uVar21 = 0x79622d32;
  uVar35 = 0x6b206574;
  uVar33 = local_1d0;
  uVar39 = local_1cc;
  uVar38 = local_1dc;
  uVar37 = local_1e0;
  uVar36 = local_1d4;
  uVar29 = local_1e4;
  uVar22 = local_1d8;
  uVar31 = local_1f4;
  do {
    uVar34 = uVar34 ^ uVar41 + uVar29;
    uVar30 = uVar30 ^ uVar40 + uVar22;
    uVar28 = uVar28 ^ uVar21 + uVar38;
    uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar27 = uVar27 ^ uVar35 + uVar37;
    uVar13 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar14 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar39 = uVar12 + uVar39;
    iVar32 = iVar32 + -1;
    uVar33 = uVar13 + uVar33;
    uVar36 = uVar14 + uVar36;
    uVar34 = uVar39 ^ uVar29;
    uVar30 = uVar33 ^ uVar22;
    uVar28 = uVar36 ^ uVar38;
    uVar31 = uVar27 + uVar31;
    uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar34 = uVar31 ^ uVar37;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar41 = uVar15 + uVar41 + uVar29;
    uVar40 = uVar30 + uVar40 + uVar22;
    uVar21 = uVar28 + uVar21 + uVar38;
    uVar35 = uVar34 + uVar35 + uVar37;
    uVar12 = uVar41 ^ uVar12;
    uVar13 = uVar40 ^ uVar13;
    uVar14 = uVar21 ^ uVar14;
    uVar38 = uVar12 >> 0x18 | uVar12 << 8;
    uVar27 = uVar35 ^ uVar27;
    uVar22 = uVar13 >> 0x18 | uVar13 << 8;
    uVar37 = uVar14 >> 0x18 | uVar14 << 8;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar39 = uVar38 + uVar39;
    uVar33 = uVar22 + uVar33;
    uVar36 = uVar37 + uVar36;
    uVar15 = uVar39 ^ uVar15;
    uVar30 = uVar33 ^ uVar30;
    uVar28 = uVar36 ^ uVar28;
    uVar31 = uVar27 + uVar31;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar34 = uVar31 ^ uVar34;
    uVar29 = uVar15 >> 0x19 | uVar15 << 7;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar41 = uVar30 + uVar41;
    uVar40 = uVar28 + uVar40;
    uVar21 = uVar34 + uVar21;
    uVar35 = uVar35 + uVar29;
    uVar27 = uVar27 ^ uVar41;
    uVar38 = uVar40 ^ uVar38;
    uVar22 = uVar21 ^ uVar22;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar37 = uVar35 ^ uVar37;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar36 = uVar27 + uVar36;
    uVar31 = uVar38 + uVar31;
    uVar39 = uVar22 + uVar39;
    uVar30 = uVar36 ^ uVar30;
    uVar28 = uVar31 ^ uVar28;
    uVar33 = uVar37 + uVar33;
    uVar34 = uVar39 ^ uVar34;
    uVar12 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar13 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar29 = uVar33 ^ uVar29;
    uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar41 = uVar12 + uVar41;
    uVar40 = uVar13 + uVar40;
    uVar21 = uVar14 + uVar21;
    uVar35 = uVar29 + uVar35;
    uVar27 = uVar41 ^ uVar27;
    uVar38 = uVar40 ^ uVar38;
    uVar22 = uVar21 ^ uVar22;
    uVar27 = uVar27 >> 0x18 | uVar27 << 8;
    uVar37 = uVar35 ^ uVar37;
    uVar34 = uVar38 >> 0x18 | uVar38 << 8;
    uVar30 = uVar22 >> 0x18 | uVar22 << 8;
    uVar28 = uVar37 >> 0x18 | uVar37 << 8;
    uVar36 = uVar27 + uVar36;
    uVar31 = uVar34 + uVar31;
    uVar39 = uVar30 + uVar39;
    uVar12 = uVar36 ^ uVar12;
    uVar13 = uVar31 ^ uVar13;
    uVar33 = uVar28 + uVar33;
    uVar14 = uVar39 ^ uVar14;
    uVar38 = uVar13 >> 0x19 | uVar13 << 7;
    uVar29 = uVar33 ^ uVar29;
    uVar22 = uVar12 >> 0x19 | uVar12 << 7;
    uVar37 = uVar14 >> 0x19 | uVar14 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
  } while (iVar32 != 0);
  iVar32 = uVar39 + 0xc25665ba;
  iVar2 = uVar40 + 0x3320646e;
  uVar45 = (undefined1)iVar32;
  uVar46 = (undefined1)((uint)iVar32 >> 8);
  uVar47 = (undefined1)((uint)iVar32 >> 0x10);
  uVar48 = (undefined1)((uint)iVar32 >> 0x18);
  auVar49[4] = uVar45;
  auVar49._0_4_ = iVar32;
  auVar49[5] = uVar46;
  auVar49[6] = uVar47;
  auVar49[7] = uVar48;
  auVar49[8] = uVar45;
  auVar49[9] = uVar46;
  auVar49[10] = uVar47;
  auVar49[0xb] = uVar48;
  auVar49[0xc] = uVar45;
  auVar49[0xd] = uVar46;
  auVar49[0xe] = uVar47;
  auVar49[0xf] = uVar48;
  auVar49 = NEON_ushl(auVar49,ZEXT816(0xffffffe8fffffff0),4);
  iVar3 = uVar22 + 0x4bee3988;
  bVar20 = (*pbVar8 & 1) == 0;
  iVar4 = uVar35 + 0x6b206574;
  iVar5 = uVar37 + 0x93ad20e9;
  if (bVar20) {
    pbVar10 = pbVar8 + 1;
  }
  local_a0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                      CONCAT16((char)((uint)iVar2 >> 0x10),
                               CONCAT15((char)((uint)iVar2 >> 8),
                                        CONCAT14((char)iVar2,uVar41 + 0x61707865)))) ^
             0x2278ec07de5a3d9;
  uStack_98 = CONCAT17((char)((uint)iVar4 >> 0x18),
                       CONCAT16((char)((uint)iVar4 >> 0x10),
                                CONCAT15((char)((uint)iVar4 >> 8),
                                         CONCAT14((char)iVar4,uVar21 + 0x79622d32)))) ^
              0x551693ede5c79261;
  uVar24 = (ulong)(*pbVar8 >> 1);
  if (!bVar20) {
    uVar24 = *(ulong *)(pbVar8 + 8);
  }
  uStack_88 = CONCAT17((char)((uint)iVar5 >> 0x18),
                       CONCAT16((char)((uint)iVar5 >> 0x10),
                                CONCAT15((char)((uint)iVar5 >> 8),
                                         CONCAT14((char)iVar5,uVar38 + 0x1238e50e)))) ^
              0xa6d3140c0d1537eb;
  uStack_90 = CONCAT17((char)((uint)iVar3 >> 0x18),
                       CONCAT16((char)((uint)iVar3 >> 0x10),
                                CONCAT15((char)((uint)iVar3 >> 8),
                                         CONCAT14((char)iVar3,uVar29 + 0xbbe22926)))) ^
              0xb6b8e645b2749d3a;
  local_80 = (ulong)(CONCAT34((int3)uVar33 + 0x3ee4a,
                              CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar32))) ^
                    0x7d58fe00000000) ^ 0x944286b3;
                    /* try { // try from 002feeb0 to 002feebb has its CatchHandler @ 002ff524 */
  FUN_00517238(&local_1a0,pbVar10,uVar24,&local_170);
                    /* try { // try from 002feec8 to 002feecf has its CatchHandler @ 002ff510 */
  if ((pbVar8[0xa0] == 1) && (uVar24 = FUN_00517200(&local_1a0), (uVar24 & 1) == 0)) {
                    /* try { // try from 002ff344 to 002ff34f has its CatchHandler @ 002ff510 */
    FUN_0024480c(pbVar8 + 0xc0,&local_a0);
    for (piVar1 = local_188; piVar1 != local_180; piVar1 = piVar1 + 0xc) {
      if (*piVar1 == 2) {
        bVar11 = *(byte *)(piVar1 + 2);
        sVar25 = (ulong)(bVar11 >> 1);
        if ((bVar11 & 1) != 0) {
          sVar25 = *(size_t *)(piVar1 + 4);
        }
        uVar24 = sVar25 + 2;
        if (0xfffffffffffffff7 < uVar24) goto LAB_002ff4c8;
        if (uVar24 < 0x17) {
          uStack_1b8 = 0;
          local_1b0 = (undefined2 *)0x0;
          puVar44 = (undefined2 *)((ulong)&local_1c0 | 1);
          __dest = (undefined2 *)((ulong)&local_1c0 | 3);
          local_1c0 = (ulong)CONCAT21(0x203a,(char)((int)uVar24 << 1));
          if (sVar25 != 0) goto LAB_002ff450;
        }
        else {
          uVar7 = 0x19;
          if ((uVar24 | 7) != 0x17) {
            uVar7 = (uVar24 | 7) + 1;
          }
                    /* try { // try from 002ff428 to 002ff42f has its CatchHandler @ 002ff508 */
          local_1b0 = (undefined2 *)FUN_00860984(uVar7);
          local_1c0 = uVar7 | 1;
          puVar44 = (undefined2 *)((ulong)&local_1c0 | 1);
          __dest = local_1b0 + 1;
          *local_1b0 = 0x203a;
          uStack_1b8 = uVar24;
LAB_002ff450:
          __src = (void *)((long)piVar1 + 9);
          if ((bVar11 & 1) != 0) {
            __src = *(void **)(piVar1 + 6);
          }
          memmove(__dest,__src,sVar25);
        }
        *(undefined1 *)((long)__dest + sVar25) = 0;
        uVar24 = local_1c0 >> 1 & 0x7f;
        if ((local_1c0 & 1) != 0) {
          uVar24 = uStack_1b8;
          puVar44 = local_1b0;
        }
                    /* try { // try from 002ff488 to 002ff48f has its CatchHandler @ 002ff4e4 */
        FUN_0081c200(pbVar8 + 0xc0,puVar44,uVar24);
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        break;
      }
    }
LAB_002fef30:
    piVar1 = local_188;
    if (local_188 != (int *)0x0) {
      piVar43 = local_180;
      if (local_188 != local_180) {
        do {
          if ((*(byte *)(piVar43 + -10) & 1) != 0) {
            free(*(void **)(piVar43 + -6));
          }
          piVar43 = piVar43 + -0xc;
        } while (piVar43 != piVar1);
      }
      local_180 = piVar1;
      free(local_188);
    }
    if ((local_1a0 & 1) != 0) {
      free(local_190);
    }
  }
  else {
    puVar44 = local_190;
    uVar19 = uStack_198;
    uVar7 = local_1a0;
    uVar24 = local_1a0 >> 1 & 0x7f;
    if ((local_1a0 & 1) != 0) {
      uVar24 = uStack_198;
    }
    if (uVar24 != 0) {
      uStack_198 = 0;
      local_190 = (undefined2 *)0x0;
      local_1a0 = 0;
      bVar11 = pbVar8[0xa8];
      uStack_1b8 = uVar19;
      local_1c0 = uVar7;
      local_1b0 = puVar44;
joined_r0x002fef0c:
      if ((bVar11 & 1) != 0) {
        free(*(void **)(pbVar8 + 0xb8));
      }
      *(ulong *)(pbVar8 + 0xb0) = uStack_1b8;
      *(ulong *)(pbVar8 + 0xa8) = local_1c0;
      *(undefined2 **)(pbVar8 + 0xb8) = local_1b0;
      goto LAB_002fef30;
    }
    uVar34 = 0;
    uVar27 = 0x9c;
    uVar28 = 0x4979a4f0;
    uVar30 = 0x28366c4e;
    iVar32 = 10;
    uVar41 = 0x61707865;
    uVar40 = 0x3320646e;
    uVar21 = 0x79622d32;
    uVar35 = 0x6b206574;
    uStack_a4 = 0;
    uVar33 = local_1d0;
    uVar39 = local_1cc;
    uVar36 = local_1d4;
    uVar31 = local_1f4;
    uVar29 = local_1e4;
    uVar22 = local_1d8;
    uVar38 = local_1dc;
    uVar37 = local_1e0;
    do {
      uVar34 = uVar34 ^ uVar41 + uVar29;
      uVar30 = uVar30 ^ uVar40 + uVar22;
      uVar28 = uVar28 ^ uVar21 + uVar38;
      uVar12 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar27 = uVar27 ^ uVar35 + uVar37;
      uVar13 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar14 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar39 = uVar12 + uVar39;
      iVar32 = iVar32 + -1;
      uVar33 = uVar13 + uVar33;
      uVar36 = uVar14 + uVar36;
      uVar34 = uVar39 ^ uVar29;
      uVar30 = uVar33 ^ uVar22;
      uVar28 = uVar36 ^ uVar38;
      uVar31 = uVar27 + uVar31;
      uVar15 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar34 = uVar31 ^ uVar37;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar41 = uVar15 + uVar41 + uVar29;
      uVar40 = uVar30 + uVar40 + uVar22;
      uVar21 = uVar28 + uVar21 + uVar38;
      uVar35 = uVar34 + uVar35 + uVar37;
      uVar12 = uVar41 ^ uVar12;
      uVar13 = uVar40 ^ uVar13;
      uVar14 = uVar21 ^ uVar14;
      uVar38 = uVar12 >> 0x18 | uVar12 << 8;
      uVar27 = uVar35 ^ uVar27;
      uVar22 = uVar13 >> 0x18 | uVar13 << 8;
      uVar37 = uVar14 >> 0x18 | uVar14 << 8;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar39 = uVar38 + uVar39;
      uVar33 = uVar22 + uVar33;
      uVar36 = uVar37 + uVar36;
      uVar15 = uVar39 ^ uVar15;
      uVar30 = uVar33 ^ uVar30;
      uVar28 = uVar36 ^ uVar28;
      uVar31 = uVar27 + uVar31;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar34 = uVar31 ^ uVar34;
      uVar29 = uVar15 >> 0x19 | uVar15 << 7;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar41 = uVar30 + uVar41;
      uVar40 = uVar28 + uVar40;
      uVar21 = uVar34 + uVar21;
      uVar35 = uVar35 + uVar29;
      uVar27 = uVar27 ^ uVar41;
      uVar38 = uVar40 ^ uVar38;
      uVar22 = uVar21 ^ uVar22;
      uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar37 = uVar35 ^ uVar37;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar36 = uVar27 + uVar36;
      uVar31 = uVar38 + uVar31;
      uVar39 = uVar22 + uVar39;
      uVar30 = uVar36 ^ uVar30;
      uVar28 = uVar31 ^ uVar28;
      uVar33 = uVar37 + uVar33;
      uVar34 = uVar39 ^ uVar34;
      uVar12 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar13 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar29 = uVar33 ^ uVar29;
      uVar14 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar41 = uVar12 + uVar41;
      uVar40 = uVar13 + uVar40;
      uVar21 = uVar14 + uVar21;
      uVar35 = uVar29 + uVar35;
      uVar27 = uVar41 ^ uVar27;
      uVar38 = uVar40 ^ uVar38;
      uVar22 = uVar21 ^ uVar22;
      uVar27 = uVar27 >> 0x18 | uVar27 << 8;
      uVar37 = uVar35 ^ uVar37;
      uVar34 = uVar38 >> 0x18 | uVar38 << 8;
      uVar30 = uVar22 >> 0x18 | uVar22 << 8;
      uVar28 = uVar37 >> 0x18 | uVar37 << 8;
      uVar36 = uVar27 + uVar36;
      uVar31 = uVar34 + uVar31;
      uVar39 = uVar30 + uVar39;
      uVar12 = uVar36 ^ uVar12;
      uVar13 = uVar31 ^ uVar13;
      uVar33 = uVar28 + uVar33;
      uVar14 = uVar39 ^ uVar14;
      uVar38 = uVar13 >> 0x19 | uVar13 << 7;
      uVar29 = uVar33 ^ uVar29;
      uVar22 = uVar12 >> 0x19 | uVar12 << 7;
      uVar37 = uVar14 >> 0x19 | uVar14 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    } while (iVar32 != 0);
    iVar32 = uVar36 + 0x754a8186;
    iVar2 = uVar22 + 0x4bee3988;
    uVar45 = (undefined1)iVar32;
    uVar46 = (undefined1)((uint)iVar32 >> 8);
    uVar47 = (undefined1)((uint)iVar32 >> 0x10);
    uVar48 = (undefined1)((uint)iVar32 >> 0x18);
    iVar3 = uVar40 + 0x3320646e;
    auVar17[4] = uVar45;
    auVar17._0_4_ = iVar32;
    auVar17[5] = uVar46;
    auVar17[6] = uVar47;
    auVar17[7] = uVar48;
    auVar17[8] = uVar45;
    auVar17[9] = uVar46;
    auVar17[10] = uVar47;
    auVar17[0xb] = uVar48;
    auVar17[0xc] = uVar45;
    auVar17[0xd] = uVar46;
    auVar17[0xe] = uVar47;
    auVar17[0xf] = uVar48;
    auVar49 = NEON_ushl(auVar17,ZEXT816(0xffffffe8fffffff0),4);
    iVar4 = uVar35 + 0x6b206574;
    iVar5 = uVar37 + 0x93ad20e9;
    iVar6 = uVar33 + 0x7b03ee4a;
    local_d0 = CONCAT17((char)((uint)iVar3 >> 0x18),
                        CONCAT16((char)((uint)iVar3 >> 0x10),
                                 CONCAT15((char)((uint)iVar3 >> 8),
                                          CONCAT14((char)iVar3,uVar41 + 0x61707865)))) ^
               0xb8e66766bfdada80;
    uStack_c8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar21 + 0x79622d32)))) ^
                0xc46ca8d70dc71f71;
    uVar18 = CONCAT14((char)iVar5,uVar38 + 0x1238e50e);
    uStack_b8 = uVar18 ^ 0x8e7de3e324;
    local_b3 = (uint3)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                CONCAT16((char)((uint)iVar5 >> 0x10),
                                         CONCAT15((char)((uint)iVar5 >> 8),uVar18))) >> 0x28) ^
               0xfa0f19;
    uStack_c0 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar29 + 0xbbe22926)))) ^
                0x7178276981d2ceee;
    uVar18 = CONCAT14((char)iVar6,uVar39 + 0xc25665ba);
    uStack_b0 = uVar18 ^ 0x3f12b256ce;
    uStack_ab = (uint3)(CONCAT17((char)((uint)iVar6 >> 0x18),
                                 CONCAT16((char)((uint)iVar6 >> 0x10),
                                          CONCAT15((char)((uint)iVar6 >> 8),uVar18))) >> 0x28) ^
                0xcfdc45;
    uStack_a8 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar32)) ^ 0x1a33c889;
    sVar25 = strlen((char *)&local_d0);
    if (sVar25 < 0xfffffffffffffff8) {
      if (sVar25 < 0x17) {
        puVar44 = (undefined2 *)((ulong)&local_1c0 | 1);
        local_1c0 = CONCAT71(local_1c0._1_7_,(char)((int)sVar25 << 1));
        if (sVar25 == 0) {
          *(undefined1 *)puVar44 = 0;
          bVar11 = pbVar8[0xa8];
          goto joined_r0x002fef0c;
        }
      }
      else {
        uVar24 = 0x19;
        if ((sVar25 | 7) != 0x17) {
          uVar24 = (sVar25 | 7) + 1;
        }
                    /* try { // try from 002ff388 to 002ff38f has its CatchHandler @ 002ff50c */
        puVar44 = (undefined2 *)FUN_00860984(uVar24);
        local_1c0 = uVar24 | 1;
        uStack_1b8 = sVar25;
        local_1b0 = puVar44;
      }
      memcpy(puVar44,&local_d0,sVar25);
      *(undefined1 *)((long)puVar44 + sVar25) = 0;
      bVar11 = pbVar8[0xa8];
      goto joined_r0x002fef0c;
    }
    if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_002ff89c;
                    /* try { // try from 002ff4c0 to 002ff4c7 has its CatchHandler @ 002ff50c */
    FUN_001f3b50(&local_1c0);
LAB_002ff4c8:
    if (*(long *)(lVar16 + 0x28) != local_78) goto LAB_002ff89c;
                    /* try { // try from 002ff4dc to 002ff4e3 has its CatchHandler @ 002ff508 */
    auVar50 = FUN_001f3b50(&local_1c0);
                    /* catch(type#2 @ 00873140) { ... } // from try @ 002ff488 with catch @ 002ff4e4
                        */
    if ((local_1c0 & 1) != 0) {
      free(local_1b0);
    }
    FUN_00311468(&local_1a0);
    plVar42 = (long *)FUN_0085b230(auVar50._0_8_);
    if (auVar50._8_4_ == 2) {
      uVar33 = 0;
      uVar21 = 0x9d;
      uVar41 = 0xa2981d6;
      uVar40 = 0xe2e6dd6a;
      iVar32 = 10;
      uVar36 = 0x61707865;
      uVar31 = 0x3320646e;
      uVar39 = 0x79622d32;
      do {
        iVar32 = iVar32 + -1;
        uVar33 = uVar33 ^ uVar36 + local_1e4;
        uVar41 = uVar41 ^ uVar39 + local_1dc;
        uVar35 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar40 = uVar40 ^ uVar31 + local_1d8;
        uVar30 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar34 = uVar40 >> 0x10 | uVar40 << 0x10;
        local_1cc = uVar35 + local_1cc;
        uVar21 = uVar21 ^ local_214 + local_1e0;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        local_1d0 = uVar34 + local_1d0;
        local_1d4 = uVar30 + local_1d4;
        uVar33 = local_1cc ^ local_1e4;
        uVar41 = local_1d0 ^ local_1d8;
        uVar40 = local_1d4 ^ local_1dc;
        uVar28 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
        local_1f4 = uVar21 + local_1f4;
        uVar36 = uVar28 + uVar36 + local_1e4;
        uVar33 = local_1f4 ^ local_1e0;
        uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar31 = uVar41 + uVar31 + local_1d8;
        uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar35 = uVar36 ^ uVar35;
        uVar34 = uVar31 ^ uVar34;
        uVar39 = uVar40 + uVar39 + local_1dc;
        uVar35 = uVar35 >> 0x18 | uVar35 << 8;
        local_214 = uVar33 + local_214 + local_1e0;
        uVar30 = uVar39 ^ uVar30;
        uVar34 = uVar34 >> 0x18 | uVar34 << 8;
        uVar21 = local_214 ^ uVar21;
        uVar30 = uVar30 >> 0x18 | uVar30 << 8;
        local_1cc = uVar35 + local_1cc;
        uVar21 = uVar21 >> 0x18 | uVar21 << 8;
        local_1d0 = uVar34 + local_1d0;
        uVar28 = local_1cc ^ uVar28;
        local_1d4 = uVar30 + local_1d4;
        uVar41 = local_1d0 ^ uVar41;
        uVar40 = local_1d4 ^ uVar40;
        local_1f4 = uVar21 + local_1f4;
        uVar41 = uVar41 >> 0x19 | uVar41 << 7;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        uVar33 = local_1f4 ^ uVar33;
        uVar28 = uVar28 >> 0x19 | uVar28 << 7;
        uVar33 = uVar33 >> 0x19 | uVar33 << 7;
        uVar36 = uVar41 + uVar36;
        uVar31 = uVar40 + uVar31;
        local_214 = local_214 + uVar28;
        uVar21 = uVar21 ^ uVar36;
        uVar39 = uVar33 + uVar39;
        uVar35 = uVar31 ^ uVar35;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
        uVar34 = uVar39 ^ uVar34;
        uVar30 = local_214 ^ uVar30;
        uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
        local_1d4 = uVar21 + local_1d4;
        local_1f4 = uVar35 + local_1f4;
        local_1cc = uVar34 + local_1cc;
        uVar41 = local_1d4 ^ uVar41;
        uVar40 = local_1f4 ^ uVar40;
        local_1d0 = uVar30 + local_1d0;
        uVar33 = local_1cc ^ uVar33;
        uVar27 = uVar41 >> 0x14 | uVar41 << 0xc;
        uVar38 = uVar40 >> 0x14 | uVar40 << 0xc;
        uVar28 = local_1d0 ^ uVar28;
        uVar22 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar36 = uVar27 + uVar36;
        uVar31 = uVar38 + uVar31;
        uVar21 = uVar36 ^ uVar21;
        uVar39 = uVar22 + uVar39;
        local_214 = uVar28 + local_214;
        uVar35 = uVar31 ^ uVar35;
        uVar21 = uVar21 >> 0x18 | uVar21 << 8;
        uVar33 = uVar35 >> 0x18 | uVar35 << 8;
        uVar34 = uVar39 ^ uVar34;
        uVar30 = local_214 ^ uVar30;
        uVar41 = uVar30 >> 0x18 | uVar30 << 8;
        local_1d4 = uVar21 + local_1d4;
        uVar40 = uVar34 >> 0x18 | uVar34 << 8;
        local_1f4 = uVar33 + local_1f4;
        uVar27 = local_1d4 ^ uVar27;
        uVar38 = local_1f4 ^ uVar38;
        local_1d8 = uVar27 >> 0x19 | uVar27 << 7;
        local_1dc = uVar38 >> 0x19 | uVar38 << 7;
        local_1cc = uVar40 + local_1cc;
        local_1d0 = uVar41 + local_1d0;
        uVar22 = local_1cc ^ uVar22;
        uVar28 = local_1d0 ^ uVar28;
        local_1e0 = uVar22 >> 0x19 | uVar22 << 7;
        local_1e4 = uVar28 >> 0x19 | uVar28 << 7;
      } while (iVar32 != 0);
      iVar32 = uVar31 + 0x3320646e;
      local_e0 = CONCAT17((char)((uint)iVar32 >> 0x18),
                          CONCAT16((char)((uint)iVar32 >> 0x10),
                                   CONCAT15((char)((uint)iVar32 >> 8),
                                            CONCAT14((char)iVar32,uVar36 + 0x61707865)))) ^
                 0xc8012814c4a450ff;
      local_d8 = (uint3)((int3)uVar39 + 0x622d32U ^ 0x8b0051) ^ 0x3600;
                    /* try { // try from 002ff7a8 to 002ff7b3 has its CatchHandler @ 002ff870 */
      FUN_0029a058(&local_1a0,&local_e0);
      uVar26 = (**(code **)(*plVar42 + 0x10))(plVar42);
                    /* try { // try from 002ff7c8 to 002ff7d3 has its CatchHandler @ 002ff850 */
      FUN_00311508(&local_170,&local_1a0,uVar26);
      if ((*(ulong *)(pbVar8 + 0xc0) & 1) != 0) {
        free(*(void **)(pbVar8 + 0xd0));
      }
      uVar24 = local_170;
      local_170 = local_170 & 0xffffffffffff0000;
      *(undefined8 *)(pbVar8 + 200) = uStack_168;
      *(ulong *)(pbVar8 + 0xc0) = uVar24;
      *(undefined8 *)(pbVar8 + 0xd0) = local_160;
      if ((local_1a0 & 1) != 0) {
        free(local_190);
      }
                    /* try { // try from 002ff81c to 002ff81f has its CatchHandler @ 002ff848 */
      FUN_0085b448();
    }
    else {
                    /* try { // try from 002ff824 to 002ff82f has its CatchHandler @ 002ff83c */
      FUN_0024480c(pbVar8 + 0xc0,&local_a0);
                    /* try { // try from 002ff830 to 002ff833 has its CatchHandler @ 002ff838 */
      FUN_0085b448();
    }
  }
  if ((*pbVar8 & 1) == 0) {
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[0xa2] = 1;
  }
  else {
    **(undefined1 **)(pbVar8 + 0x10) = 0;
    pbVar8[8] = 0;
    pbVar8[9] = 0;
    pbVar8[10] = 0;
    pbVar8[0xb] = 0;
    pbVar8[0xc] = 0;
    pbVar8[0xd] = 0;
    pbVar8[0xe] = 0;
    pbVar8[0xf] = 0;
    pbVar8[0xa2] = 1;
  }
  if ((plVar9 != (long *)0x0) && (lVar23 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar23 == 0)
     ) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    FUN_0081a3bc(plVar9);
  }
  if (*(long *)(lVar16 + 0x28) == local_78) {
    return 0;
  }
LAB_002ff89c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

