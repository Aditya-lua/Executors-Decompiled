// function: FUN_005e9400
// address: 0x5e9400
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e9400(ulong *param_1,long param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  long lVar11;
  undefined1 auVar12 [16];
  bool bVar13;
  uint uVar14;
  int iVar15;
  size_t sVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  uint uVar23;
  ulong extraout_x1;
  void *pvVar24;
  ulong extraout_x1_00;
  uint uVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  byte *pbVar32;
  uint uVar33;
  void *pvVar34;
  byte *pbVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  ulong __n;
  void *pvVar44;
  ulong uVar45;
  char *pcVar46;
  ulong uVar47;
  undefined8 *puVar48;
  ulong uVar49;
  float fVar50;
  undefined1 auVar51 [16];
  long *plStack_1e0;
  long *plStack_1d8;
  undefined1 uStack_1d0;
  long lStack_1c8;
  undefined1 *puStack_1c0;
  code *pcStack_1b8;
  ulong uStack_1b0;
  undefined8 *puStack_1a8;
  undefined8 uStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  void *pvStack_188;
  ulong uStack_180;
  long lStack_178;
  ulong *puStack_170;
  undefined8 uStack_168;
  void *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint uStack_134;
  ulong *local_130;
  long local_128;
  uint local_120;
  undefined4 local_11c;
  ulong local_118 [2];
  void *local_108;
  undefined8 local_100;
  ulong uStack_f8;
  char *local_f0;
  ulong local_e8;
  size_t local_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  uint local_90;
  undefined1 local_8c;
  uint local_80;
  ushort local_7c;
  long local_70;
  undefined1 auStack_68 [8];
  
  local_128 = tpidr_el0;
  local_70 = *(long *)(local_128 + 0x28);
  uVar30 = 0;
  local_120 = (int)(auStack_68 + 8) - 0x34U ^ 0x5e77422f;
  local_11c = 0xc9bb53f;
  uStack_134 = 0x4bee3988;
  local_138 = 0xbbe22926;
  local_13c = 0x93ad20e9;
  local_140 = 0x1238e50e;
  uVar47 = 0xc25665ba;
  uVar49 = 0x754a8186;
  puVar48 = (undefined8 *)0x7b03ee4a;
  local_c0 = (void *)param_3[2];
  uStack_c8 = param_3[1];
  local_d0 = *param_3;
  uVar43 = 0xf4dac623;
  uVar33 = 0x41;
  uVar36 = 0xaf080a45;
  uVar37 = 0x68c97c1d;
  iVar15 = 10;
  uVar29 = 0x61707865;
  uVar38 = 0x3320646e;
  uVar28 = 0x79622d32;
  uVar25 = 0x6b206574;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  puVar26 = puVar48;
  uVar39 = uVar47;
  uVar41 = uVar49;
  uVar42 = local_138;
  uVar40 = uStack_134;
  uVar23 = local_140;
  uVar27 = local_13c;
  uVar14 = uVar43;
  do {
    uVar30 = uVar30 ^ uVar29 + uVar42;
    uVar37 = uVar37 ^ uVar38 + uVar40;
    uVar36 = uVar36 ^ uVar28 + uVar23;
    uVar6 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar33 = uVar33 ^ uVar25 + uVar27;
    uVar7 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar8 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar1 = uVar6 + (int)uVar39;
    iVar15 = iVar15 + -1;
    uVar2 = uVar7 + (int)puVar26;
    uVar3 = uVar8 + (int)uVar41;
    uVar30 = uVar1 ^ uVar42;
    uVar14 = uVar33 + uVar14;
    uVar37 = uVar2 ^ uVar40;
    uVar36 = uVar3 ^ uVar23;
    uVar9 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar30 = uVar14 ^ uVar27;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar29 = uVar9 + uVar29 + uVar42;
    uVar38 = uVar37 + uVar38 + uVar40;
    uVar28 = uVar36 + uVar28 + uVar23;
    uVar25 = uVar30 + uVar25 + uVar27;
    uVar6 = uVar29 ^ uVar6;
    uVar7 = uVar38 ^ uVar7;
    uVar8 = uVar28 ^ uVar8;
    uVar23 = uVar6 >> 0x18 | uVar6 << 8;
    uVar33 = uVar25 ^ uVar33;
    uVar40 = uVar7 >> 0x18 | uVar7 << 8;
    uVar27 = uVar8 >> 0x18 | uVar8 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar1 = uVar23 + uVar1;
    uVar2 = uVar40 + uVar2;
    uVar3 = uVar27 + uVar3;
    uVar9 = uVar1 ^ uVar9;
    uVar14 = uVar33 + uVar14;
    uVar37 = uVar2 ^ uVar37;
    uVar36 = uVar3 ^ uVar36;
    uVar30 = uVar14 ^ uVar30;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar30 = uVar30 >> 0x19 | uVar30 << 7;
    uVar42 = uVar9 >> 0x19 | uVar9 << 7;
    uVar29 = uVar37 + uVar29;
    uVar38 = uVar36 + uVar38;
    uVar28 = uVar30 + uVar28;
    uVar25 = uVar25 + uVar42;
    uVar33 = uVar33 ^ uVar29;
    uVar23 = uVar38 ^ uVar23;
    uVar40 = uVar28 ^ uVar40;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar27 = uVar25 ^ uVar27;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar3 = uVar33 + uVar3;
    uVar14 = uVar23 + uVar14;
    __n = (ulong)uVar14;
    uVar1 = uVar40 + uVar1;
    pvVar44 = (void *)(ulong)uVar1;
    uVar37 = uVar3 ^ uVar37;
    uVar36 = uVar14 ^ uVar36;
    uVar30 = uVar1 ^ uVar30;
    uVar2 = uVar27 + uVar2;
    uVar8 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar45 = (ulong)uVar8;
    uVar6 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar42 = uVar2 ^ uVar42;
    uVar7 = uVar30 >> 0x14 | uVar30 << 0xc;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar29 = uVar8 + uVar29;
    uVar38 = uVar6 + uVar38;
    uVar28 = uVar7 + uVar28;
    uVar25 = uVar42 + uVar25;
    uVar33 = uVar29 ^ uVar33;
    uVar23 = uVar38 ^ uVar23;
    uVar40 = uVar28 ^ uVar40;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar27 = uVar25 ^ uVar27;
    uVar30 = uVar23 >> 0x18 | uVar23 << 8;
    uVar37 = uVar40 >> 0x18 | uVar40 << 8;
    uVar36 = uVar27 >> 0x18 | uVar27 << 8;
    uVar3 = uVar33 + uVar3;
    uVar41 = (ulong)uVar3;
    uVar14 = uVar30 + uVar14;
    uVar39 = (ulong)(uVar37 + uVar1);
    uVar3 = uVar3 ^ uVar8;
    uVar6 = uVar14 ^ uVar6;
    uVar2 = uVar36 + uVar2;
    puVar26 = (undefined8 *)(ulong)uVar2;
    uVar7 = uVar37 + uVar1 ^ uVar7;
    uVar23 = uVar6 >> 0x19 | uVar6 << 7;
    uVar2 = uVar2 ^ uVar42;
    uVar40 = uVar3 >> 0x19 | uVar3 << 7;
    uVar27 = uVar7 >> 0x19 | uVar7 << 7;
    uVar42 = uVar2 >> 0x19 | uVar2 << 7;
  } while (iVar15 != 0);
  iVar15 = uVar29 + 0x61707865;
  uStack_148 = 0;
  local_150 = 0xffffffe8fffffff0;
  auVar51[4] = (char)iVar15;
  auVar51._0_4_ = iVar15;
  auVar51[5] = (char)((uint)iVar15 >> 8);
  auVar51[6] = (char)((uint)iVar15 >> 0x10);
  auVar51[7] = (char)((uint)iVar15 >> 0x18);
  auVar51._8_4_ = iVar15;
  auVar51._12_4_ = iVar15;
  auVar51 = NEON_ushl(auVar51,ZEXT816(0xffffffe8fffffff0),4);
  local_7c = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0xdf);
  local_80 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar15)) ^ 0xe8e131f2;
  local_130 = param_1;
  sVar16 = strlen((char *)&local_80);
  if (sVar16 < 0xfffffffffffffff8) {
    if (sVar16 < 0x17) {
      pvVar44 = (void *)((ulong)&local_e8 | 1);
      local_e8 = CONCAT71(local_e8._1_7_,(char)((int)sVar16 << 1));
      if (sVar16 != 0) goto LAB_005ea050;
    }
    else {
      uVar45 = 0x19;
      if ((sVar16 | 7) != 0x17) {
        uVar45 = (sVar16 | 7) + 1;
      }
                    /* try { // try from 005ea038 to 005ea03f has its CatchHandler @ 005ea844 */
      pvVar44 = (void *)FUN_00860984(uVar45);
      local_e8 = uVar45 | 1;
      local_e0 = sVar16;
      local_d8 = pvVar44;
LAB_005ea050:
      memcpy(pvVar44,&local_80,sVar16);
    }
    *(undefined1 *)((long)pvVar44 + sVar16) = 0;
                    /* try { // try from 005ea064 to 005ea073 has its CatchHandler @ 005ea824 */
    FUN_007ea838(&local_b0,&local_d0,&local_e8);
    if ((*param_3 & 1) != 0) {
      free((void *)param_3[2]);
    }
    uVar39 = local_b0;
    local_b0 = local_b0 & 0xffffffffffff0000;
    param_3[1] = uStack_a8;
    *param_3 = uVar39;
    param_3[2] = (ulong)local_a0;
    if ((local_e8 & 1) == 0) {
      if ((local_d0 & 1) == 0) goto LAB_005ea0b0;
LAB_005ea0d4:
      free(local_c0);
      plVar17 = *(long **)(param_2 + 0x80);
      if (plVar17 == (long *)0x0) goto LAB_005ea120;
LAB_005ea0ec:
      local_b0 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        local_b0 = param_3[1];
      }
      if (local_b0 < 2) {
        local_b0 = 1;
      }
      uVar39 = (**(code **)(*plVar17 + 0x30))(plVar17,&local_b0);
      if ((uVar39 & 1) != 0) goto LAB_005ea120;
    }
    else {
      free(local_d8);
      if ((local_d0 & 1) != 0) goto LAB_005ea0d4;
LAB_005ea0b0:
      plVar17 = *(long **)(param_2 + 0x80);
      if (plVar17 != (long *)0x0) goto LAB_005ea0ec;
LAB_005ea120:
      if (((*(long *)(param_2 + 0x50) != 0) &&
          (lVar18 = FUN_003f5668(*(long *)(param_2 + 0x50),param_3), lVar18 != 0)) ||
         (FUN_0033ef58(param_2,param_3,param_3), (extraout_x1 & 1) == 0)) {
        if (((byte)*param_3 & 1) == 0) {
          uVar39 = (ulong)(byte)((byte)*param_3 >> 1);
          bVar13 = true;
          uStack_a8 = param_3[1];
          local_b0 = *param_3;
          local_a0 = (void *)param_3[2];
        }
        else {
          FUN_0024a7cc(&local_b0,param_3[2],param_3[1]);
          bVar13 = ((byte)*param_3 & 1) == 0;
          uVar39 = (ulong)(byte)((byte)*param_3 >> 1);
          if (!bVar13) {
            uVar39 = param_3[1];
          }
        }
        puVar26 = (undefined8 *)(ulong)uStack_134;
        pvVar44 = (void *)((long)param_3 + 1);
        uVar41 = uVar39;
        do {
          __n = uVar41;
          if (__n == 0) {
            if (uVar39 == 0) goto LAB_005ea25c;
            local_100 = (ulong *)((ulong)local_100._1_7_ << 8);
            pcVar46 = (char *)((ulong)&local_100 | 1);
            goto LAB_005ea2b0;
          }
          pvVar34 = (void *)param_3[2];
          pvVar24 = pvVar44;
          if (!bVar13) {
            pvVar24 = pvVar34;
          }
          if (*(byte *)((long)pvVar24 + (__n - 1)) < 0x30) break;
          pvVar24 = pvVar44;
          if (!bVar13) {
            pvVar24 = pvVar34;
          }
          uVar41 = __n - 1;
        } while (*(byte *)((long)pvVar24 + (__n - 1)) < 0x3a);
        if (uVar39 <= __n) {
LAB_005ea25c:
          uVar47 = 2;
          goto LAB_005ea5c4;
        }
        pvVar24 = pvVar44;
        if (!bVar13) {
          pvVar24 = pvVar34;
        }
        if (0xfffffffffffffff7 < __n) goto LAB_005ea7f4;
        if (__n < 0x17) {
          pcVar46 = (char *)((ulong)&local_100 | 1);
          local_100 = (ulong *)CONCAT71(local_100._1_7_,(char)((int)__n << 1));
        }
        else {
          uVar39 = 0x19;
          if ((__n | 7) != 0x17) {
            uVar39 = (__n | 7) + 1;
          }
          local_158 = pvVar24;
                    /* try { // try from 005ea278 to 005ea27f has its CatchHandler @ 005ea81c */
          pcVar46 = (char *)FUN_00860984();
          local_100 = (ulong *)(uVar39 | 1);
          pvVar24 = local_158;
          uStack_f8 = __n;
          local_f0 = pcVar46;
        }
        memmove(pcVar46,pvVar24,__n);
        puVar26 = (undefined8 *)(ulong)uStack_134;
LAB_005ea2b0:
        pcVar46[__n] = '\0';
        uVar39 = (ulong)local_100 >> 1 & 0x7f;
        if (((ulong)local_100 & 1) != 0) {
          uVar39 = uStack_f8;
        }
        if (uVar39 == 0) {
LAB_005ea5a8:
          uVar47 = 2;
        }
        else {
          if (uVar39 == 1) {
            pcVar46 = local_f0;
            if (((ulong)local_100 & 1) == 0) {
              pcVar46 = (char *)((long)&local_100 + 1);
            }
            if (*pcVar46 == '_') {
              uVar25 = 0;
              uVar36 = 0x51;
              uVar37 = 0x23d4548c;
              uVar30 = 0x7626a9eb;
              iVar15 = 10;
              uVar28 = 0x6b206574;
              uVar38 = 0x79622d32;
              uVar29 = 0x61707865;
              uVar14 = 0x3320646e;
              local_8c = 0;
              uVar23 = local_13c;
              uVar40 = local_138;
              uVar33 = local_140;
              do {
                uVar14 = uVar14 + (uint)puVar26;
                uVar25 = uVar25 ^ uVar29 + uVar40;
                uVar30 = uVar30 ^ uVar14;
                uVar37 = uVar37 ^ uVar38 + uVar33;
                uVar6 = uVar25 >> 0x10 | uVar25 << 0x10;
                uVar36 = uVar36 ^ uVar28 + uVar23;
                uVar3 = uVar30 >> 0x10 | uVar30 << 0x10;
                uVar2 = uVar37 >> 0x10 | uVar37 << 0x10;
                uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                uVar42 = uVar6 + (int)uVar47;
                iVar15 = iVar15 + -1;
                uVar1 = uVar3 + (int)puVar48;
                uVar27 = uVar2 + (int)uVar49;
                uVar25 = uVar42 ^ uVar40;
                uVar43 = uVar36 + uVar43;
                uVar30 = uVar1 ^ (uint)puVar26;
                uVar37 = uVar27 ^ uVar33;
                uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
                uVar25 = uVar43 ^ uVar23;
                uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
                uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
                uVar14 = uVar30 + uVar14;
                uVar29 = uVar7 + uVar29 + uVar40;
                uVar38 = uVar37 + uVar38 + uVar33;
                uVar28 = uVar25 + uVar28 + uVar23;
                uVar3 = uVar14 ^ uVar3;
                uVar2 = uVar38 ^ uVar2;
                uVar36 = uVar28 ^ uVar36;
                uVar6 = uVar29 ^ uVar6;
                uVar23 = uVar3 >> 0x18 | uVar3 << 8;
                uVar40 = uVar2 >> 0x18 | uVar2 << 8;
                uVar36 = uVar36 >> 0x18 | uVar36 << 8;
                uVar33 = uVar6 >> 0x18 | uVar6 << 8;
                uVar1 = uVar23 + uVar1;
                uVar27 = uVar40 + uVar27;
                uVar43 = uVar36 + uVar43;
                uVar42 = uVar33 + uVar42;
                uVar30 = uVar1 ^ uVar30;
                uVar37 = uVar27 ^ uVar37;
                uVar25 = uVar43 ^ uVar25;
                uVar7 = uVar42 ^ uVar7;
                uVar30 = uVar30 >> 0x19 | uVar30 << 7;
                uVar37 = uVar37 >> 0x19 | uVar37 << 7;
                uVar25 = uVar25 >> 0x19 | uVar25 << 7;
                uVar3 = uVar7 >> 0x19 | uVar7 << 7;
                uVar29 = uVar30 + uVar29;
                uVar14 = uVar37 + uVar14;
                uVar38 = uVar25 + uVar38;
                uVar28 = uVar28 + uVar3;
                uVar36 = uVar36 ^ uVar29;
                uVar33 = uVar14 ^ uVar33;
                uVar23 = uVar38 ^ uVar23;
                uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
                uVar40 = uVar28 ^ uVar40;
                uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
                uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
                uVar27 = uVar36 + uVar27;
                uVar43 = uVar33 + uVar43;
                uVar42 = uVar23 + uVar42;
                uVar30 = uVar27 ^ uVar30;
                uVar37 = uVar43 ^ uVar37;
                uVar25 = uVar42 ^ uVar25;
                uVar1 = uVar40 + uVar1;
                uVar6 = uVar30 >> 0x14 | uVar30 << 0xc;
                uVar3 = uVar1 ^ uVar3;
                uVar2 = uVar37 >> 0x14 | uVar37 << 0xc;
                uVar7 = uVar25 >> 0x14 | uVar25 << 0xc;
                uVar3 = uVar3 >> 0x14 | uVar3 << 0xc;
                uVar29 = uVar6 + uVar29;
                uVar14 = uVar2 + uVar14;
                uVar38 = uVar7 + uVar38;
                uVar36 = uVar29 ^ uVar36;
                uVar28 = uVar3 + uVar28;
                uVar33 = uVar14 ^ uVar33;
                uVar23 = uVar38 ^ uVar23;
                uVar36 = uVar36 >> 0x18 | uVar36 << 8;
                uVar40 = uVar28 ^ uVar40;
                uVar25 = uVar33 >> 0x18 | uVar33 << 8;
                uVar30 = uVar23 >> 0x18 | uVar23 << 8;
                uVar37 = uVar40 >> 0x18 | uVar40 << 8;
                uVar27 = uVar36 + uVar27;
                uVar49 = (ulong)uVar27;
                uVar43 = uVar25 + uVar43;
                uVar42 = uVar30 + uVar42;
                uVar47 = (ulong)uVar42;
                uVar27 = uVar27 ^ uVar6;
                uVar1 = uVar37 + uVar1;
                puVar48 = (undefined8 *)(ulong)uVar1;
                uVar2 = uVar43 ^ uVar2;
                uVar42 = uVar42 ^ uVar7;
                puVar26 = (undefined8 *)(ulong)(uVar27 >> 0x19 | uVar27 << 7);
                uVar1 = uVar1 ^ uVar3;
                uVar33 = uVar2 >> 0x19 | uVar2 << 7;
                uVar23 = uVar42 >> 0x19 | uVar42 << 7;
                uVar40 = uVar1 >> 0x19 | uVar1 << 7;
              } while (iVar15 != 0);
              iVar15 = uVar29 + 0x61707865;
              auVar12._8_8_ = uStack_148;
              auVar12._0_8_ = local_150;
              auVar10[4] = (char)iVar15;
              auVar10._0_4_ = iVar15;
              auVar10[5] = (char)((uint)iVar15 >> 8);
              auVar10[6] = (char)((uint)iVar15 >> 0x10);
              auVar10[7] = (char)((uint)iVar15 >> 0x18);
              auVar10._8_4_ = iVar15;
              auVar10._12_4_ = iVar15;
              auVar51 = NEON_ushl(auVar10,auVar12,4);
              local_90 = CONCAT13(auVar51[4],CONCAT12(auVar51[0],(short)iVar15)) ^ 0x1d1c4db8;
                    /* try { // try from 005ea4f8 to 005ea51b has its CatchHandler @ 005ea818 */
              FUN_0024480c(&local_b0,&local_90);
              goto LAB_005ea5a8;
            }
          }
          pcVar46 = local_f0;
          if (((ulong)local_100 & 1) == 0) {
            pcVar46 = (char *)((long)&local_100 + 1);
          }
          uVar47 = FUN_007e2490(pcVar46);
          if ((uVar47 & 1) == 0) goto LAB_005ea5a8;
          bVar5 = (byte)*param_3;
          uVar39 = 0;
          uVar47 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar47 = param_3[1];
          }
          lVar18 = uVar47 - __n;
          if (__n <= uVar47 && lVar18 != 0) {
            uVar47 = 2;
            if ((bVar5 & 1) != 0) {
              pvVar44 = (void *)param_3[2];
            }
            do {
              uVar41 = (ulong)(*(byte *)((long)pvVar44 + __n) - 0x30);
              if (~uVar41 / 10 < uVar39) goto LAB_005ea5ac;
              uVar39 = uVar41 + uVar39 * 10;
              lVar18 = lVar18 + -1;
              pvVar44 = (void *)((long)pvVar44 + 1);
            } while (lVar18 != 0);
            if (uVar39 == 0xffffffffffffffff) goto LAB_005ea5a8;
          }
                    /* try { // try from 005ea58c to 005ea597 has its CatchHandler @ 005ea810 */
          FUN_0081c768(&local_b0,&local_100);
          if (uVar39 < 2) {
            uVar39 = 1;
          }
          uVar47 = uVar39 + 1;
        }
LAB_005ea5ac:
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
        }
LAB_005ea5c4:
                    /* try { // try from 005ea5cc to 005ea5e7 has its CatchHandler @ 005ea820 */
        local_100 = &local_b0;
        lVar18 = FUN_005ea8cc(param_2 + 0x28,&local_b0,&DAT_0015a82d,&local_100,local_118);
        uVar39 = *(ulong *)(lVar18 + 0x28);
        if (*(ulong *)(lVar18 + 0x28) <= uVar47) {
          uVar39 = uVar47;
        }
        *(ulong *)(lVar18 + 0x28) = uVar39;
LAB_005ea600:
                    /* try { // try from 005ea600 to 005ea607 has its CatchHandler @ 005ea85c */
        FUN_0081d3b8(local_118,uVar39);
        uVar47 = local_b0 >> 1 & 0x7f;
        pvVar44 = (void *)((ulong)&local_b0 | 1);
        if ((local_b0 & 1) != 0) {
          uVar47 = uStack_a8;
          pvVar44 = local_a0;
        }
                    /* try { // try from 005ea620 to 005ea62b has its CatchHandler @ 005ea864 */
        puVar26 = (undefined8 *)FUN_0081bf60(local_118,0,pvVar44,uVar47);
        local_f0 = (char *)puVar26[2];
        uStack_f8 = puVar26[1];
        local_100 = (ulong *)*puVar26;
        puVar26[1] = 0;
        puVar26[2] = 0;
        *puVar26 = 0;
        if ((local_118[0] & 1) != 0) {
          free(local_108);
        }
        plVar17 = *(long **)(param_2 + 0x80);
        if (plVar17 != (long *)0x0) {
          local_118[0] = (ulong)local_100 >> 1 & 0x7f;
          if (((ulong)local_100 & 1) != 0) {
            local_118[0] = uStack_f8;
          }
          if (local_118[0] < 2) {
            local_118[0] = 1;
          }
                    /* try { // try from 005ea68c to 005ea6bb has its CatchHandler @ 005ea87c */
          uVar47 = (**(code **)(*plVar17 + 0x30))(plVar17,local_118);
          if ((uVar47 & 1) == 0) goto LAB_005ea6f4;
        }
        if (((*(long *)(param_2 + 0x50) == 0) ||
            (lVar19 = FUN_003f5668(*(long *)(param_2 + 0x50),&local_100), lVar19 == 0)) &&
           (FUN_0033ef58(param_2,&local_100,&local_100), (extraout_x1_00 & 1) != 0)) {
          if (*(long *)(lVar18 + 0x28) != -1) {
            *(long *)(lVar18 + 0x28) = *(long *)(lVar18 + 0x28) + 1;
          }
          if (((ulong)local_100 & 1) == 0) {
            local_130[1] = uStack_f8;
            *local_130 = (ulong)local_100;
            local_130[2] = (ulong)local_f0;
          }
          else {
                    /* try { // try from 005ea7cc to 005ea7d3 has its CatchHandler @ 005ea814 */
            FUN_0024a7cc(local_130,local_f0,uStack_f8);
          }
          goto LAB_005ea710;
        }
        if (*(long *)(lVar18 + 0x28) == -1) goto LAB_005ea6f4;
        uVar39 = *(long *)(lVar18 + 0x28) + 1;
        *(ulong *)(lVar18 + 0x28) = uVar39;
        if (((ulong)local_100 & 1) != 0) {
          free(local_f0);
          uVar39 = *(ulong *)(lVar18 + 0x28);
        }
        goto LAB_005ea600;
      }
    }
    uVar39 = param_3[1];
    uVar47 = *param_3;
    uVar41 = param_3[2];
    param_3[1] = 0;
    param_3[2] = 0;
    local_130[1] = uVar39;
    *local_130 = uVar47;
    local_130[2] = uVar41;
    *param_3 = 0;
    if (*(long *)(local_128 + 0x28) == local_70) {
      return;
    }
LAB_005ea790:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (*(long *)(local_128 + 0x28) != local_70) goto LAB_005ea790;
                    /* try { // try from 005ea7ec to 005ea7f3 has its CatchHandler @ 005ea844 */
  FUN_001f3b50(&local_e8);
LAB_005ea7f4:
  if (*(long *)(local_128 + 0x28) != local_70) goto LAB_005ea790;
                    /* try { // try from 005ea808 to 005ea80f has its CatchHandler @ 005ea81c */
  uVar20 = FUN_001f3b50(&local_100);
                    /* catch() { ... } // from try @ 005ea58c with catch @ 005ea810 */
                    /* catch() { ... } // from try @ 005ea68c with catch @ 005ea87c */
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  if (*(long *)(local_128 + 0x28) != local_70) goto LAB_005ea790;
  auVar51 = FUN_0085cbfc(uVar20);
  pbVar32 = auVar51._8_8_;
  plVar17 = auVar51._0_8_;
  pcStack_1b8 = FUN_005ea8cc;
  uStack_1a0 = 0x61707865;
  lVar18 = tpidr_el0;
  lStack_1c8 = *(long *)(lVar18 + 0x28);
  uVar39 = *(ulong *)(pbVar32 + 8);
  pbVar31 = *(byte **)(pbVar32 + 0x10);
  if ((*pbVar32 & 1) == 0) {
    pbVar31 = pbVar32 + 1;
    uVar39 = (ulong)(*pbVar32 >> 1);
  }
  puStack_1c0 = auStack_68 + 8;
  uStack_1b0 = uVar49;
  puStack_1a8 = puVar48;
  uStack_198 = uVar47;
  uStack_190 = uVar45;
  pvStack_188 = pvVar44;
  uStack_180 = __n;
  lStack_178 = param_2;
  puStack_170 = param_3;
  uStack_168 = uVar20;
  uVar41 = FUN_0033bb18(&plStack_1e0,pbVar31,uVar39);
  uVar39 = plVar17[1];
  if (uVar39 != 0) {
    uVar49 = uVar39 - 1;
    if ((uVar39 & uVar49) == 0) {
      uVar47 = uVar49 & uVar41;
      puVar48 = *(undefined8 **)(*plVar17 + uVar47 * 8);
    }
    else {
      uVar47 = uVar41;
      if (uVar39 <= uVar41) {
        uVar47 = 0;
        if (uVar39 != 0) {
          uVar47 = uVar41 / uVar39;
        }
        uVar47 = uVar41 - uVar47 * uVar39;
      }
      puVar48 = *(undefined8 **)(*plVar17 + uVar47 * 8);
    }
    if ((puVar48 != (undefined8 *)0x0) && (plVar21 = (long *)*puVar48, plVar21 != (long *)0x0)) {
      sVar16 = (ulong)(*pbVar32 >> 1);
      pbVar31 = pbVar32 + 1;
      if ((*pbVar32 & 1) != 0) {
        sVar16 = *(size_t *)(pbVar32 + 8);
        pbVar31 = *(byte **)(pbVar32 + 0x10);
      }
      if ((uVar39 & uVar49) == 0) {
        do {
          if (plVar21[1] == uVar41) {
            bVar5 = *(byte *)(plVar21 + 2);
            uVar45 = (ulong)(bVar5 >> 1);
            sVar4 = uVar45;
            if ((bVar5 & 1) != 0) {
              sVar4 = plVar21[3];
            }
            if (sVar4 == sVar16) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 >> 1 == 0) goto LAB_005eaac8;
                pbVar32 = (byte *)((long)plVar21 + 0x11);
                pbVar35 = pbVar31;
                while( true ) {
                  if (*pbVar32 != *pbVar35) break;
                  uVar45 = uVar45 - 1;
                  pbVar32 = pbVar32 + 1;
                  pbVar35 = pbVar35 + 1;
                  if (uVar45 == 0) goto LAB_005eaac8;
                }
              }
              else {
                iVar15 = memcmp((void *)plVar21[4],pbVar31,plVar21[3]);
                if (iVar15 == 0) goto LAB_005eaac8;
              }
            }
          }
          else if ((plVar21[1] & uVar49) != uVar47) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar49 = plVar21[1];
          if (uVar49 == uVar41) {
            bVar5 = *(byte *)(plVar21 + 2);
            uVar49 = (ulong)(bVar5 >> 1);
            sVar4 = uVar49;
            if ((bVar5 & 1) != 0) {
              sVar4 = plVar21[3];
            }
            if (sVar4 == sVar16) {
              if ((bVar5 & 1) == 0) {
                if (bVar5 >> 1 == 0) goto LAB_005eaac8;
                pbVar32 = (byte *)((long)plVar21 + 0x11);
                pbVar35 = pbVar31;
                while( true ) {
                  if (*pbVar32 != *pbVar35) break;
                  uVar49 = uVar49 - 1;
                  pbVar32 = pbVar32 + 1;
                  pbVar35 = pbVar35 + 1;
                  if (uVar49 == 0) goto LAB_005eaac8;
                }
              }
              else {
                iVar15 = memcmp((void *)plVar21[4],pbVar31,plVar21[3]);
                if (iVar15 == 0) goto LAB_005eaac8;
              }
            }
          }
          else {
            if (uVar39 <= uVar49) {
              uVar45 = 0;
              if (uVar39 != 0) {
                uVar45 = uVar49 / uVar39;
              }
              uVar49 = uVar49 - uVar45 * uVar39;
            }
            if (uVar49 != uVar47) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
  plVar21 = plVar17 + 2;
  plVar22 = (long *)FUN_00860984(0x30);
  pbVar31 = (byte *)*puVar26;
  uStack_1d0 = 0;
  *plVar22 = 0;
  plVar22[1] = uVar41;
  plStack_1e0 = plVar22;
  plStack_1d8 = plVar21;
  if ((*pbVar31 & 1) == 0) {
    lVar11 = *(long *)(pbVar31 + 8);
    lVar19 = *(long *)pbVar31;
    plVar22[4] = *(long *)(pbVar31 + 0x10);
    plVar22[3] = lVar11;
    plVar22[2] = lVar19;
  }
  else {
    FUN_0024a7cc(plVar22 + 2,*(undefined8 *)(pbVar31 + 0x10),*(undefined8 *)(pbVar31 + 8));
  }
  lVar19 = plVar17[3];
  fVar50 = *(float *)(plVar17 + 4);
  plVar22[5] = 0;
  uStack_1d0 = 1;
  if ((uVar39 == 0) || (fVar50 * (float)uVar39 < (float)(lVar19 + 1))) {
    if (uVar39 < 3) {
      uVar47 = 1;
    }
    else {
      uVar47 = (ulong)((uVar39 & uVar39 - 1) != 0);
    }
    uVar47 = uVar47 | uVar39 << 1;
    uVar39 = (ulong)((float)(lVar19 + 1) / fVar50);
    if (uVar47 <= uVar39) {
      uVar47 = uVar39;
    }
    if (uVar47 - 1 == 0) {
      uVar47 = 2;
    }
    else if ((uVar47 & uVar47 - 1) != 0) {
      uVar47 = FUN_00819c08(uVar47);
    }
    uVar39 = plVar17[1];
    if (uVar39 < uVar47) {
LAB_005eac08:
      FUN_005eadb4(plVar17,uVar47);
    }
    else if (uVar47 < uVar39) {
      uVar49 = (ulong)((float)(ulong)plVar17[3] / *(float *)(plVar17 + 4));
      if ((uVar39 < 3) || ((uVar39 & uVar39 - 1) != 0)) {
        uVar49 = FUN_00819c08();
      }
      else if (1 < uVar49) {
        uVar49 = 1L << (-LZCOUNT(uVar49 - 1) & 0x3fU);
      }
      if (uVar47 <= uVar49) {
        uVar47 = uVar49;
      }
      if (uVar47 < uVar39) goto LAB_005eac08;
    }
    uVar39 = plVar17[1];
    if ((uVar39 & uVar39 - 1) == 0) {
      uVar47 = uVar39 - 1 & uVar41;
      lVar19 = *plVar17;
      plVar22 = *(long **)(lVar19 + uVar47 * 8);
      goto joined_r0x005eaca0;
    }
    if (uVar41 < uVar39) {
      lVar19 = *plVar17;
      plVar22 = *(long **)(lVar19 + uVar41 * 8);
      uVar47 = uVar41;
      goto joined_r0x005eaca0;
    }
    uVar47 = 0;
    if (uVar39 != 0) {
      uVar47 = uVar41 / uVar39;
    }
    uVar47 = uVar41 - uVar47 * uVar39;
    lVar19 = *plVar17;
    plVar22 = *(long **)(lVar19 + uVar47 * 8);
    if (plVar22 == (long *)0x0) goto LAB_005eacbc;
LAB_005eab58:
    *plStack_1e0 = *plVar22;
    *plVar22 = (long)plStack_1e0;
  }
  else {
    lVar19 = *plVar17;
    plVar22 = *(long **)(lVar19 + uVar47 * 8);
joined_r0x005eaca0:
    if (plVar22 != (long *)0x0) goto LAB_005eab58;
LAB_005eacbc:
    *plStack_1e0 = *plVar21;
    *plVar21 = (long)plStack_1e0;
    *(long **)(lVar19 + uVar47 * 8) = plVar21;
    if (*plStack_1e0 != 0) {
      uVar47 = *(ulong *)(*plStack_1e0 + 8);
      if ((uVar39 & uVar39 - 1) == 0) {
        *(long **)(lVar19 + (uVar47 & uVar39 - 1) * 8) = plStack_1e0;
      }
      else {
        if (uVar39 <= uVar47) {
          uVar41 = 0;
          if (uVar39 != 0) {
            uVar41 = uVar47 / uVar39;
          }
          uVar47 = uVar47 - uVar41 * uVar39;
        }
        *(long **)(lVar19 + uVar47 * 8) = plStack_1e0;
      }
    }
  }
  uVar20 = 1;
  plVar17[3] = plVar17[3] + 1;
  plVar21 = plStack_1e0;
LAB_005eab74:
  if (*(long *)(lVar18 + 0x28) != lStack_1c8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar21,uVar20);
  }
  return;
LAB_005ea6f4:
  uVar39 = param_3[1];
  uVar47 = *param_3;
  uVar41 = param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  local_130[1] = uVar39;
  *local_130 = uVar47;
  local_130[2] = uVar41;
  *param_3 = 0;
LAB_005ea710:
  if (((ulong)local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_b0 & 1) == 0) {
    if (*(long *)(local_128 + 0x28) == local_70) {
      return;
    }
  }
  else {
    free(local_a0);
    if (*(long *)(local_128 + 0x28) == local_70) {
      return;
    }
  }
  goto LAB_005ea790;
LAB_005eaac8:
  uVar20 = 0;
  goto LAB_005eab74;
}

