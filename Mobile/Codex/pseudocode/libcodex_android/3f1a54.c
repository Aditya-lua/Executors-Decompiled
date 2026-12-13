// function: FUN_003f1a54
// address: 0x3f1a54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_003f1a54(undefined8 param_1)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 *puVar10;
  uint5 uVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  void *pvVar16;
  size_t __n;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined4 uVar41;
  uint uVar42;
  ulong uVar43;
  void *__dest;
  uint uVar44;
  uint uVar45;
  undefined1 auVar46 [16];
  ulong local_170;
  ulong local_168;
  void *local_160;
  ulong local_158;
  size_t local_150;
  void *local_148;
  void *local_140;
  void *local_138;
  long local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118 [2];
  void **local_108;
  ulong local_100;
  void *local_f8;
  uint local_f0;
  undefined1 local_ec;
  byte local_e8 [16];
  void *local_d8;
  byte local_d0;
  byte local_c8;
  undefined1 auStack_c7 [7];
  void *local_c0;
  undefined1 *apuStack_b8 [7];
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  uVar21 = 0xbbe22926;
  uVar23 = 0x4bee3988;
  uVar38 = 0x93ad20e9;
  uVar25 = 0x1238e50e;
  uVar42 = 0xc25665ba;
  uVar45 = 0x7b03ee4a;
  uVar44 = 0x754a8186;
  uVar39 = 0x3320646e;
  uVar40 = 0xf4dac623;
  iVar13 = FUN_00412de0(param_1,1);
  bVar12 = iVar13 == 8;
  uVar41 = 1;
  if (bVar12) {
    uVar41 = 2;
  }
  uVar26 = 2;
  if (bVar12) {
    uVar26 = 3;
  }
  uVar27 = 3;
  if (bVar12) {
    uVar27 = 4;
  }
  local_118[0] = 0;
  pvVar15 = (void *)FUN_00416694(param_1,uVar41,local_118);
  FUN_003def00(param_1,uVar41);
  local_120 = 0;
  pvVar16 = (void *)FUN_004165ec(param_1,uVar26,&DAT_0014dbe6,&local_120);
  local_128 = FUN_004165ec(param_1,uVar27,&DAT_0015393b,0);
  uVar30 = 0;
  uVar28 = 0x193;
  uStack_74 = 0;
  uVar31 = 0x2a7cf7fa;
  uVar33 = 0xfa62b669;
  iVar13 = 10;
  uVar34 = 0x61707865;
  uVar32 = 0x3320646e;
  uVar36 = 0x79622d32;
  uVar22 = 0x6b206574;
  uVar18 = uVar21;
  uVar35 = uVar42;
  uVar37 = uVar23;
  uVar14 = uVar44;
  uVar19 = uVar40;
  uVar29 = uVar45;
  uVar20 = uVar25;
  uVar24 = uVar38;
  do {
    uVar30 = uVar30 ^ uVar34 + uVar18;
    uVar33 = uVar33 ^ uVar32 + uVar37;
    uVar31 = uVar31 ^ uVar36 + uVar20;
    uVar4 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar28 = uVar28 ^ uVar22 + uVar24;
    uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar6 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar35 = uVar4 + uVar35;
    iVar13 = iVar13 + -1;
    uVar29 = uVar5 + uVar29;
    uVar14 = uVar6 + uVar14;
    uVar30 = uVar35 ^ uVar18;
    uVar33 = uVar29 ^ uVar37;
    uVar31 = uVar14 ^ uVar20;
    uVar19 = uVar28 + uVar19;
    uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar30 = uVar19 ^ uVar24;
    uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar34 = uVar7 + uVar34 + uVar18;
    uVar32 = uVar33 + uVar32 + uVar37;
    uVar36 = uVar31 + uVar36 + uVar20;
    uVar22 = uVar30 + uVar22 + uVar24;
    uVar4 = uVar34 ^ uVar4;
    uVar5 = uVar32 ^ uVar5;
    uVar6 = uVar36 ^ uVar6;
    uVar37 = uVar4 >> 0x18 | uVar4 << 8;
    uVar28 = uVar22 ^ uVar28;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar24 = uVar6 >> 0x18 | uVar6 << 8;
    uVar28 = uVar28 >> 0x18 | uVar28 << 8;
    uVar35 = uVar37 + uVar35;
    uVar29 = uVar20 + uVar29;
    uVar14 = uVar24 + uVar14;
    uVar7 = uVar35 ^ uVar7;
    uVar33 = uVar29 ^ uVar33;
    uVar31 = uVar14 ^ uVar31;
    uVar19 = uVar28 + uVar19;
    uVar31 = uVar31 >> 0x19 | uVar31 << 7;
    uVar30 = uVar19 ^ uVar30;
    uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    uVar18 = uVar7 >> 0x19 | uVar7 << 7;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar32 = uVar31 + uVar32;
    uVar34 = uVar33 + uVar34;
    uVar36 = uVar30 + uVar36;
    uVar22 = uVar22 + uVar18;
    uVar37 = uVar32 ^ uVar37;
    uVar28 = uVar28 ^ uVar34;
    uVar20 = uVar36 ^ uVar20;
    uVar24 = uVar22 ^ uVar24;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar19 = uVar37 + uVar19;
    uVar14 = uVar28 + uVar14;
    uVar35 = uVar20 + uVar35;
    uVar31 = uVar19 ^ uVar31;
    uVar29 = uVar24 + uVar29;
    uVar33 = uVar14 ^ uVar33;
    uVar30 = uVar35 ^ uVar30;
    uVar18 = uVar29 ^ uVar18;
    uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar5 = uVar31 >> 0x14 | uVar31 << 0xc;
    uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar34 = uVar4 + uVar34;
    uVar32 = uVar5 + uVar32;
    uVar36 = uVar6 + uVar36;
    uVar22 = uVar18 + uVar22;
    uVar28 = uVar34 ^ uVar28;
    uVar37 = uVar32 ^ uVar37;
    uVar20 = uVar36 ^ uVar20;
    uVar24 = uVar22 ^ uVar24;
    uVar28 = uVar28 >> 0x18 | uVar28 << 8;
    uVar30 = uVar37 >> 0x18 | uVar37 << 8;
    uVar33 = uVar20 >> 0x18 | uVar20 << 8;
    uVar31 = uVar24 >> 0x18 | uVar24 << 8;
    uVar14 = uVar28 + uVar14;
    uVar19 = uVar30 + uVar19;
    uVar35 = uVar33 + uVar35;
    uVar29 = uVar31 + uVar29;
    uVar4 = uVar14 ^ uVar4;
    uVar5 = uVar19 ^ uVar5;
    uVar6 = uVar35 ^ uVar6;
    uVar18 = uVar29 ^ uVar18;
    uVar37 = uVar4 >> 0x19 | uVar4 << 7;
    uVar20 = uVar5 >> 0x19 | uVar5 << 7;
    uVar24 = uVar6 >> 0x19 | uVar6 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
  } while (iVar13 != 0);
  uVar19 = 0x79622d32;
  iVar13 = uVar36 + 0x79622d32;
  iVar1 = uVar32 + 0x3320646e;
  auVar46[4] = (char)iVar13;
  auVar46._0_4_ = iVar13;
  auVar46[5] = (char)((uint)iVar13 >> 8);
  auVar46[6] = (char)((uint)iVar13 >> 0x10);
  auVar46[7] = (char)((uint)iVar13 >> 0x18);
  auVar46._8_4_ = iVar13;
  auVar46._12_4_ = iVar13;
  auVar46 = NEON_ushl(auVar46,ZEXT816(0xffffffe8fffffff0),4);
  uVar11 = CONCAT14((char)iVar1,uVar34 + 0x61707865);
  local_80 = uVar11 ^ 0x67b942e6d2;
  uStack_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),uVar11))) >> 0x28) ^
              0x872469;
  local_78 = CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar13)) ^ 0x1ad3607;
                    /* try { // try from 003f2780 to 003f278f has its CatchHandler @ 003f2d88 */
  FUN_003f5ad0(local_e8,&local_80,&local_128);
  local_108 = &local_140;
  local_140 = (void *)0x0;
  local_138 = (void *)0x0;
  local_130 = 0;
  local_100 = local_100 & 0xffffffffffffff00;
                    /* try { // try from 003f27a4 to 003f27ab has its CatchHandler @ 003f2d70 */
  local_140 = (void *)FUN_00860984(0x30);
  local_130 = (long)local_140 + 0x30;
                    /* try { // try from 003f27c0 to 003f27d3 has its CatchHandler @ 003f2d64 */
  local_138 = local_140;
  local_138 = (void *)FUN_003f5c28(&local_130,local_e8,apuStack_b8,local_140);
  if ((local_d0 & 1) == 0) {
    if ((local_e8[0] & 1) == 0) goto LAB_003f27ec;
LAB_003f2830:
    free(local_d8);
    if (0xfffffffffffffff7 < local_118[0]) goto LAB_003f284c;
LAB_003f27f8:
    uVar43 = local_118[0];
    if (0x16 < local_118[0]) goto LAB_003f2868;
    __dest = (void *)((ulong)&local_108 | 1);
    local_108 = (void **)CONCAT71(local_108._1_7_,(char)((int)local_118[0] << 1));
    if (local_118[0] != 0) goto LAB_003f2898;
  }
  else {
    free(local_c0);
    if ((local_e8[0] & 1) != 0) goto LAB_003f2830;
LAB_003f27ec:
    if (local_118[0] < 0xfffffffffffffff8) goto LAB_003f27f8;
LAB_003f284c:
    uVar43 = local_118[0];
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_003f2e10;
                    /* try { // try from 003f2860 to 003f287f has its CatchHandler @ 003f2dd8 */
    FUN_001f3b50(&local_108);
LAB_003f2868:
    uVar2 = 0x19;
    if ((uVar43 | 7) != 0x17) {
      uVar2 = (uVar43 | 7) + 1;
    }
    __dest = (void *)FUN_00860984();
    local_108 = (void **)(uVar2 | 1);
    local_100 = uVar43;
    local_f8 = __dest;
LAB_003f2898:
    memmove(__dest,pvVar15,uVar43);
  }
  *(undefined1 *)((long)__dest + uVar43) = 0;
  uVar29 = 0;
  uVar36 = 0x103;
  uVar32 = 0x9e6225e1;
  uVar34 = 0x609c29f3;
  iVar13 = 10;
  uVar35 = 0x6b206574;
  uVar14 = 0x61707865;
  local_ec = 0;
  do {
    uVar29 = uVar29 ^ uVar14 + uVar21;
    uVar34 = uVar34 ^ uVar39 + uVar23;
    uVar32 = uVar32 ^ uVar19 + uVar25;
    uVar22 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar36 = uVar36 ^ uVar35 + uVar38;
    uVar30 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar33 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar42 = uVar22 + uVar42;
    iVar13 = iVar13 + -1;
    uVar45 = uVar30 + uVar45;
    uVar44 = uVar33 + uVar44;
    uVar29 = uVar42 ^ uVar21;
    uVar40 = uVar36 + uVar40;
    uVar34 = uVar45 ^ uVar23;
    uVar32 = uVar44 ^ uVar25;
    uVar31 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar29 = uVar40 ^ uVar38;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar14 = uVar31 + uVar14 + uVar21;
    uVar39 = uVar34 + uVar39 + uVar23;
    uVar19 = uVar32 + uVar19 + uVar25;
    uVar35 = uVar29 + uVar35 + uVar38;
    uVar22 = uVar14 ^ uVar22;
    uVar30 = uVar39 ^ uVar30;
    uVar33 = uVar19 ^ uVar33;
    uVar25 = uVar22 >> 0x18 | uVar22 << 8;
    uVar36 = uVar35 ^ uVar36;
    uVar38 = uVar30 >> 0x18 | uVar30 << 8;
    uVar21 = uVar33 >> 0x18 | uVar33 << 8;
    uVar23 = uVar36 >> 0x18 | uVar36 << 8;
    uVar42 = uVar25 + uVar42;
    uVar45 = uVar38 + uVar45;
    uVar44 = uVar21 + uVar44;
    uVar31 = uVar42 ^ uVar31;
    uVar40 = uVar23 + uVar40;
    uVar34 = uVar45 ^ uVar34;
    uVar32 = uVar44 ^ uVar32;
    uVar29 = uVar40 ^ uVar29;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar36 = uVar31 >> 0x19 | uVar31 << 7;
    uVar14 = uVar34 + uVar14;
    uVar39 = uVar32 + uVar39;
    uVar19 = uVar29 + uVar19;
    uVar35 = uVar35 + uVar36;
    uVar23 = uVar23 ^ uVar14;
    uVar25 = uVar39 ^ uVar25;
    uVar38 = uVar19 ^ uVar38;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar21 = uVar35 ^ uVar21;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar44 = uVar23 + uVar44;
    uVar40 = uVar25 + uVar40;
    uVar42 = uVar38 + uVar42;
    uVar34 = uVar44 ^ uVar34;
    uVar32 = uVar40 ^ uVar32;
    uVar29 = uVar42 ^ uVar29;
    uVar45 = uVar21 + uVar45;
    uVar22 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar36 = uVar45 ^ uVar36;
    uVar30 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar33 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar31 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar14 = uVar22 + uVar14;
    uVar39 = uVar30 + uVar39;
    uVar19 = uVar33 + uVar19;
    uVar35 = uVar31 + uVar35;
    uVar23 = uVar14 ^ uVar23;
    uVar25 = uVar39 ^ uVar25;
    uVar38 = uVar19 ^ uVar38;
    uVar36 = uVar23 >> 0x18 | uVar23 << 8;
    uVar21 = uVar35 ^ uVar21;
    uVar29 = uVar25 >> 0x18 | uVar25 << 8;
    uVar34 = uVar38 >> 0x18 | uVar38 << 8;
    uVar32 = uVar21 >> 0x18 | uVar21 << 8;
    uVar44 = uVar36 + uVar44;
    uVar40 = uVar29 + uVar40;
    uVar42 = uVar34 + uVar42;
    uVar22 = uVar44 ^ uVar22;
    uVar45 = uVar32 + uVar45;
    uVar30 = uVar40 ^ uVar30;
    uVar33 = uVar42 ^ uVar33;
    uVar23 = uVar22 >> 0x19 | uVar22 << 7;
    uVar31 = uVar45 ^ uVar31;
    uVar25 = uVar30 >> 0x19 | uVar30 << 7;
    uVar38 = uVar33 >> 0x19 | uVar33 << 7;
    uVar21 = uVar31 >> 0x19 | uVar31 << 7;
  } while (iVar13 != 0);
  iVar13 = uVar14 + 0x61707865;
  auVar9[4] = (char)iVar13;
  auVar9._0_4_ = iVar13;
  auVar9[5] = (char)((uint)iVar13 >> 8);
  auVar9[6] = (char)((uint)iVar13 >> 0x10);
  auVar9[7] = (char)((uint)iVar13 >> 0x18);
  auVar9._8_4_ = iVar13;
  auVar9._12_4_ = iVar13;
  auVar46 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
  local_f0 = CONCAT13(auVar46[4],CONCAT12(auVar46[0],(short)iVar13)) ^ 0xddd55d02;
  __n = strlen((char *)&local_f0);
  if (__n < 0xfffffffffffffff8) {
    if (__n < 0x17) {
      pvVar15 = (void *)((ulong)&local_158 | 1);
      local_158 = CONCAT71(local_158._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_003f2b04;
    }
    else {
      uVar43 = 0x19;
      if ((__n | 7) != 0x17) {
        uVar43 = (__n | 7) + 1;
      }
                    /* try { // try from 003f2aec to 003f2af3 has its CatchHandler @ 003f2db8 */
      pvVar15 = (void *)FUN_00860984(uVar43);
      local_158 = uVar43 | 1;
      local_150 = __n;
      local_148 = pvVar15;
LAB_003f2b04:
      memcpy(pvVar15,&local_f0,__n);
    }
    uVar43 = local_120;
    *(undefined1 *)((long)pvVar15 + __n) = 0;
    if (local_120 < 0xfffffffffffffff8) {
      if (local_120 < 0x17) {
        pvVar15 = (void *)((ulong)&local_170 | 1);
        local_170 = CONCAT71(local_170._1_7_,(char)((int)local_120 << 1));
        if (local_120 != 0) goto LAB_003f2b6c;
      }
      else {
        uVar2 = 0x19;
        if ((local_120 | 7) != 0x17) {
          uVar2 = (local_120 | 7) + 1;
        }
                    /* try { // try from 003f2b54 to 003f2b5b has its CatchHandler @ 003f2d90 */
        pvVar15 = (void *)FUN_00860984(uVar2);
        local_170 = uVar2 | 1;
        local_168 = uVar43;
        local_160 = pvVar15;
LAB_003f2b6c:
        memmove(pvVar15,pvVar16,uVar43);
      }
      *(undefined1 *)((long)pvVar15 + uVar43) = 0;
                    /* try { // try from 003f2b80 to 003f2b97 has its CatchHandler @ 003f2d28 */
      FUN_003bd33c(local_e8,&local_108,&local_158,&local_140,&local_170);
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      if ((local_158 & 1) != 0) {
        free(local_148);
      }
      if (((ulong)local_108 & 1) != 0) {
        free(local_f8);
      }
                    /* try { // try from 003f2bc4 to 003f2bf7 has its CatchHandler @ 003f2de0 */
      FUN_003e00f0(param_1,local_e8);
      pvVar15 = (void *)(ulong)(local_c8 >> 1);
      puVar10 = auStack_c7;
      if ((local_c8 & 1) != 0) {
        pvVar15 = local_c0;
        puVar10 = apuStack_b8[0];
      }
      FUN_00413d90(param_1,puVar10,pvVar15);
      FUN_003d455c(local_e8);
      pvVar16 = local_140;
      pvVar15 = local_138;
      if (local_140 != (void *)0x0) {
        for (; pvVar16 != pvVar15; pvVar15 = (void *)((long)pvVar15 + -0x30)) {
          if ((*(byte *)((long)pvVar15 + -0x18) & 1) == 0) {
            bVar3 = *(byte *)((long)pvVar15 + -0x30);
          }
          else {
            free(*(void **)((long)pvVar15 + -8));
            bVar3 = *(byte *)((long)pvVar15 + -0x30);
          }
          if ((bVar3 & 1) != 0) {
            free(*(void **)((long)pvVar15 + -0x20));
          }
        }
        local_138 = pvVar16;
        free(local_140);
      }
      if (*(long *)(lVar8 + 0x28) == local_70) {
        return 1;
      }
      goto LAB_003f2e10;
    }
  }
  else {
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_003f2e10;
                    /* try { // try from 003f2d04 to 003f2d0b has its CatchHandler @ 003f2db8 */
    FUN_001f3b50(&local_158);
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
                    /* try { // try from 003f2d20 to 003f2d27 has its CatchHandler @ 003f2d90 */
    uVar17 = FUN_001f3b50(&local_170);
                    /* catch() { ... } // from try @ 003f2b80 with catch @ 003f2d28 */
    if ((local_170 & 1) != 0) {
      free(local_160);
    }
    if ((local_158 & 1) != 0) {
      free(local_148);
    }
    if (((ulong)local_108 & 1) != 0) {
      free(local_f8);
    }
    FUN_002e9fe8(&local_140);
    if (*(long *)(lVar8 + 0x28) == local_70) {
      FUN_0085cbfc(uVar17);
    }
  }
LAB_003f2e10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

