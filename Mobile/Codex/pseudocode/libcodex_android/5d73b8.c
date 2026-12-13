// function: FUN_005d73b8
// address: 0x5d73b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d73b8(ulong *param_1,long param_2,int *param_3,uint param_4)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  size_t sVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 *extraout_x8;
  uint uVar24;
  ulong uVar25;
  long *plVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *puVar30;
  int iVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  byte abStack_1b8 [16];
  void *pvStack_1a8;
  undefined1 auStack_19c [4];
  long lStack_198;
  undefined1 *puStack_190;
  code *pcStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong uStack_170;
  undefined8 uStack_168;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint uStack_144;
  int *local_140;
  uint local_134;
  ulong *local_130;
  long local_128;
  uint local_11c;
  uint local_118;
  undefined4 local_114;
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  byte local_f0 [16];
  void *local_e0;
  undefined8 uStack_d0;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  ulong local_80;
  undefined1 local_78;
  long local_70;
  undefined1 auStack_68 [8];
  
  puVar30 = auStack_68 + 8;
  local_128 = tpidr_el0;
  local_70 = *(long *)(local_128 + 0x28);
  local_118 = (int)puVar30 - 0x74U ^ 0x87917044;
  local_114 = 0x28a234f9;
  uVar23 = 0;
  uVar38 = 0x3320646e;
  local_148 = 0xbbe22926;
  uStack_144 = 0x4bee3988;
  local_14c = 0x93ad20e9;
  local_150 = 0x1238e50e;
  local_154 = 0xc25665ba;
  uVar29 = 0x7b03ee4a;
  local_158 = 0xf4dac623;
  uVar22 = 0x754a8186;
  bVar3 = *(byte *)(*(long *)(param_2 + 0x18) + 0xb);
  uVar33 = 0x44;
  uVar36 = 0x6097847b;
  uVar37 = 0x709d774e;
  iVar31 = 10;
  uVar20 = 0x61707865;
  uVar18 = 0x79622d32;
  uVar27 = 0x6b206574;
  local_11c = (uint)bVar3;
  uVar42 = local_148;
  uVar40 = uStack_144;
  uVar39 = local_154;
  uVar28 = local_14c;
  uVar13 = local_158;
  uVar24 = uVar22;
  uVar41 = uVar29;
  uVar21 = local_150;
  do {
    uVar2 = (int)uVar20 + uVar42;
    uVar23 = uVar23 ^ uVar2;
    uVar37 = uVar37 ^ uVar38 + uVar40;
    uVar36 = uVar36 ^ uVar18 + uVar21;
    uVar4 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar33 = uVar33 ^ uVar27 + uVar28;
    uVar5 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar39 = uVar4 + uVar39;
    iVar31 = iVar31 + -1;
    uVar41 = uVar5 + uVar41;
    uVar24 = uVar36 + uVar24;
    uVar42 = uVar39 ^ uVar42;
    uVar23 = uVar41 ^ uVar40;
    uVar13 = uVar33 + uVar13;
    uVar37 = uVar24 ^ uVar21;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar23 = uVar13 ^ uVar28;
    uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar2 = uVar42 + uVar2;
    uVar38 = uVar6 + uVar38 + uVar40;
    uVar18 = uVar37 + uVar18 + uVar21;
    uVar27 = uVar23 + uVar27 + uVar28;
    uVar4 = uVar2 ^ uVar4;
    uVar5 = uVar38 ^ uVar5;
    uVar36 = uVar18 ^ uVar36;
    uVar40 = uVar4 >> 0x18 | uVar4 << 8;
    uVar33 = uVar27 ^ uVar33;
    uVar21 = uVar5 >> 0x18 | uVar5 << 8;
    uVar28 = uVar36 >> 0x18 | uVar36 << 8;
    uVar36 = uVar33 >> 0x18 | uVar33 << 8;
    uVar39 = uVar40 + uVar39;
    uVar41 = uVar21 + uVar41;
    uVar24 = uVar28 + uVar24;
    uVar42 = uVar39 ^ uVar42;
    uVar6 = uVar41 ^ uVar6;
    uVar13 = uVar36 + uVar13;
    uVar37 = uVar24 ^ uVar37;
    uVar33 = uVar6 >> 0x19 | uVar6 << 7;
    uVar23 = uVar13 ^ uVar23;
    uVar37 = uVar37 >> 0x19 | uVar37 << 7;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar2 = uVar33 + uVar2;
    uVar38 = uVar37 + uVar38;
    uVar18 = uVar23 + uVar18;
    uVar27 = uVar27 + uVar42;
    uVar36 = uVar36 ^ uVar2;
    uVar40 = uVar38 ^ uVar40;
    uVar21 = uVar18 ^ uVar21;
    uVar28 = uVar27 ^ uVar28;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar24 = uVar36 + uVar24;
    uVar13 = uVar40 + uVar13;
    uVar39 = uVar21 + uVar39;
    uVar41 = uVar28 + uVar41;
    uVar33 = uVar24 ^ uVar33;
    uVar37 = uVar13 ^ uVar37;
    uVar23 = uVar39 ^ uVar23;
    uVar42 = uVar41 ^ uVar42;
    uVar4 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar5 = uVar37 >> 0x14 | uVar37 << 0xc;
    uVar6 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
    uVar2 = uVar4 + uVar2;
    uVar20 = (ulong)uVar2;
    uVar38 = uVar5 + uVar38;
    uVar18 = uVar6 + uVar18;
    uVar27 = uVar42 + uVar27;
    uVar36 = uVar2 ^ uVar36;
    uVar40 = uVar38 ^ uVar40;
    uVar21 = uVar18 ^ uVar21;
    uVar28 = uVar27 ^ uVar28;
    uVar33 = uVar36 >> 0x18 | uVar36 << 8;
    uVar23 = uVar40 >> 0x18 | uVar40 << 8;
    uVar37 = uVar21 >> 0x18 | uVar21 << 8;
    uVar36 = uVar28 >> 0x18 | uVar28 << 8;
    uVar24 = uVar33 + uVar24;
    uVar13 = uVar23 + uVar13;
    uVar39 = uVar37 + uVar39;
    uVar41 = uVar36 + uVar41;
    uVar4 = uVar24 ^ uVar4;
    uVar5 = uVar13 ^ uVar5;
    uVar6 = uVar39 ^ uVar6;
    uVar42 = uVar41 ^ uVar42;
    uVar40 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar28 = uVar6 >> 0x19 | uVar6 << 7;
    uVar42 = uVar42 >> 0x19 | uVar42 << 7;
  } while (iVar31 != 0);
  auVar43 = ZEXT816(0xffffffe8fffffff0);
  iVar31 = uVar2 + 0x61707865;
  auVar44[4] = (char)iVar31;
  auVar44._0_4_ = iVar31;
  auVar44[5] = (char)((uint)iVar31 >> 8);
  auVar44[6] = (char)((uint)iVar31 >> 0x10);
  auVar44[7] = (char)((uint)iVar31 >> 0x18);
  auVar44._8_4_ = iVar31;
  auVar44._12_4_ = iVar31;
  auVar44 = NEON_ushl(auVar44,auVar43,4);
  local_a0._4_2_ = (ushort)(byte)((char)uVar38 + 0x6eU ^ 0xb6);
  local_a0._0_4_ = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar31)) ^ 0x4f83fb42;
  local_140 = param_3;
  local_134 = param_4;
  local_130 = param_1;
  if ((bVar3 & 1) == 0) {
    FUN_0081d2f4(local_f0,(param_4 & 0xff) + 1);
    sVar14 = strlen((char *)&local_a0);
                    /* try { // try from 005d7fa4 to 005d7fb3 has its CatchHandler @ 005d8d3c */
    puVar15 = (ulong *)FUN_0081bf60(local_f0,0,&local_a0,sVar14);
LAB_005d7fb4:
    uVar20 = *puVar15;
    uVar34 = puVar15[1];
    local_130[2] = puVar15[2];
    local_130[1] = uVar34;
    *local_130 = uVar20;
    puVar15[1] = 0;
    puVar15[2] = 0;
    *puVar15 = 0;
    if ((local_f0[0] & 1) != 0) {
LAB_005d8270:
      free(local_e0);
    }
  }
  else {
    bVar3 = (byte)*(int *)*(undefined1 (*) [16])(param_3 + 0x16);
    uVar34 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar34 = *(ulong *)(param_3 + 0x18);
    }
    if (uVar34 == 0) {
      iVar31 = *param_3;
      if (iVar31 < 10) {
        uVar32 = 0x93ad20e9;
        uVar24 = 0x6b206574;
        uVar34 = 0x79622d32;
        uVar35 = 0x3320646e;
        uVar13 = 0x61707865;
        if (iVar31 == 2) {
          uVar38 = 0;
          uVar27 = 0x45;
          uVar20 = 0x44f5fbed;
          uVar18 = 0x9562ead2;
          iVar31 = 10;
          local_b0._4_1_ = 0;
          uVar37 = local_150;
          uVar39 = local_158;
          uVar41 = local_154;
          uVar36 = local_148;
          uVar23 = uStack_144;
          do {
            uVar33 = (int)uVar35 + uVar23;
            uVar42 = (int)uVar34 + uVar37;
            uVar24 = uVar24 + (uint)uVar32;
            uVar38 = uVar38 ^ uVar13 + uVar36;
            uVar18 = uVar18 ^ uVar33;
            uVar40 = (uint)uVar20 ^ uVar42;
            uVar21 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar27 = uVar27 ^ uVar24;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar41 = uVar21 + uVar41;
            iVar31 = iVar31 + -1;
            uVar29 = uVar18 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar38 = uVar41 ^ uVar36;
            uVar23 = uVar29 ^ uVar23;
            uVar39 = uVar27 + uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar38 = uVar39 ^ (uint)uVar32;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar13 = uVar28 + uVar13 + uVar36;
            uVar33 = uVar23 + uVar33;
            uVar42 = uVar37 + uVar42;
            uVar24 = uVar38 + uVar24;
            uVar21 = uVar13 ^ uVar21;
            uVar18 = uVar33 ^ uVar18;
            uVar40 = uVar42 ^ uVar40;
            uVar36 = uVar21 >> 0x18 | uVar21 << 8;
            uVar27 = uVar24 ^ uVar27;
            uVar21 = uVar18 >> 0x18 | uVar18 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar18 = uVar27 >> 0x18 | uVar27 << 8;
            uVar41 = uVar36 + uVar41;
            uVar29 = uVar21 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar28 = uVar41 ^ uVar28;
            uVar23 = uVar29 ^ uVar23;
            uVar39 = uVar18 + uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar27 = uVar23 >> 0x19 | uVar23 << 7;
            uVar38 = uVar39 ^ uVar38;
            uVar23 = uVar37 >> 0x19 | uVar37 << 7;
            uVar37 = uVar28 >> 0x19 | uVar28 << 7;
            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
            uVar13 = uVar27 + uVar13;
            uVar33 = uVar23 + uVar33;
            uVar42 = uVar38 + uVar42;
            uVar24 = uVar24 + uVar37;
            uVar18 = uVar18 ^ uVar13;
            uVar36 = uVar33 ^ uVar36;
            uVar21 = uVar42 ^ uVar21;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar40 = uVar24 ^ uVar40;
            uVar4 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar36 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar22 = uVar18 + uVar22;
            uVar39 = uVar4 + uVar39;
            uVar41 = uVar5 + uVar41;
            uVar27 = uVar22 ^ uVar27;
            uVar29 = uVar36 + uVar29;
            uVar23 = uVar39 ^ uVar23;
            uVar38 = uVar41 ^ uVar38;
            uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar37 = uVar29 ^ uVar37;
            uVar21 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar2 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar13 = uVar40 + uVar13;
            uVar33 = uVar21 + uVar33;
            uVar35 = (ulong)uVar33;
            uVar42 = uVar28 + uVar42;
            uVar34 = (ulong)uVar42;
            uVar24 = uVar2 + uVar24;
            uVar18 = uVar13 ^ uVar18;
            uVar33 = uVar33 ^ uVar4;
            uVar42 = uVar42 ^ uVar5;
            uVar27 = uVar18 >> 0x18 | uVar18 << 8;
            uVar36 = uVar24 ^ uVar36;
            uVar38 = uVar33 >> 0x18 | uVar33 << 8;
            uVar18 = uVar42 >> 0x18 | uVar42 << 8;
            uVar23 = uVar36 >> 0x18 | uVar36 << 8;
            uVar20 = (ulong)uVar23;
            uVar22 = uVar27 + uVar22;
            uVar39 = uVar38 + uVar39;
            uVar41 = uVar18 + uVar41;
            uVar40 = uVar22 ^ uVar40;
            uVar29 = uVar23 + uVar29;
            uVar21 = uVar39 ^ uVar21;
            uVar28 = uVar41 ^ uVar28;
            uVar2 = uVar29 ^ uVar2;
            uVar23 = uVar40 >> 0x19 | uVar40 << 7;
            uVar37 = uVar21 >> 0x19 | uVar21 << 7;
            uVar32 = (ulong)(uVar28 >> 0x19 | uVar28 << 7);
            uVar36 = uVar2 >> 0x19 | uVar2 << 7;
          } while (iVar31 != 0);
          iVar31 = uVar13 + 0x61707865;
          auVar12[4] = (char)iVar31;
          auVar12._0_4_ = iVar31;
          auVar12[5] = (char)((uint)iVar31 >> 8);
          auVar12[6] = (char)((uint)iVar31 >> 0x10);
          auVar12[7] = (char)((uint)iVar31 >> 0x18);
          auVar12._8_4_ = iVar31;
          auVar12._12_4_ = iVar31;
          auVar44 = NEON_ushl(auVar12,auVar43,4);
          local_b0._0_4_ = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar31)) ^ 0x4bc01d8a;
          sVar14 = strlen((char *)&local_b0);
          puVar15 = local_130;
          if (sVar14 < 0xfffffffffffffff8) {
            if (sVar14 < 0x17) {
              puVar30 = (undefined1 *)((long)local_130 + 1);
              *(char *)local_130 = (char)((int)sVar14 << 1);
              if (sVar14 == 0) goto LAB_005d8ce8;
            }
            else {
              uVar20 = 0x19;
              if ((sVar14 | 7) != 0x17) {
                uVar20 = (sVar14 | 7) + 1;
              }
              puVar30 = (undefined1 *)FUN_00860984(uVar20);
              puVar15[1] = sVar14;
              puVar15[2] = (ulong)puVar30;
              *puVar15 = uVar20 | 1;
            }
            puVar15 = &local_b0;
            goto LAB_005d8cdc;
          }
        }
        else if (iVar31 == 3) {
          sVar14 = strlen((char *)&local_a0);
          puVar15 = local_130;
          if (sVar14 < 0xfffffffffffffff8) {
            if (sVar14 < 0x17) {
              puVar30 = (undefined1 *)((long)local_130 + 1);
              *(char *)local_130 = (char)((int)sVar14 << 1);
              if (sVar14 == 0) goto LAB_005d8ce8;
            }
            else {
              uVar20 = 0x19;
              if ((sVar14 | 7) != 0x17) {
                uVar20 = (sVar14 | 7) + 1;
              }
              puVar30 = (undefined1 *)FUN_00860984(uVar20);
              puVar15[1] = sVar14;
              puVar15[2] = (ulong)puVar30;
              *puVar15 = uVar20 | 1;
            }
            puVar15 = &local_a0;
            goto LAB_005d8cdc;
          }
        }
        else {
          if (iVar31 != 4) goto LAB_005d894c;
          uVar38 = 0;
          uVar27 = 0xf;
          uVar20 = 0xb725148c;
          uVar18 = 0x8e8f61c1;
          iVar31 = 10;
          local_90._4_1_ = 0;
          uVar37 = local_150;
          uVar39 = local_158;
          uVar41 = local_154;
          uVar36 = local_148;
          uVar23 = uStack_144;
          do {
            uVar33 = (int)uVar35 + uVar23;
            uVar42 = (int)uVar34 + uVar37;
            uVar24 = uVar24 + (uint)uVar32;
            uVar38 = uVar38 ^ uVar13 + uVar36;
            uVar18 = uVar18 ^ uVar33;
            uVar40 = (uint)uVar20 ^ uVar42;
            uVar21 = uVar38 >> 0x10 | uVar38 << 0x10;
            uVar27 = uVar27 ^ uVar24;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar41 = uVar21 + uVar41;
            iVar31 = iVar31 + -1;
            uVar29 = uVar18 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar38 = uVar41 ^ uVar36;
            uVar23 = uVar29 ^ uVar23;
            uVar39 = uVar27 + uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar38 = uVar39 ^ (uint)uVar32;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar13 = uVar28 + uVar13 + uVar36;
            uVar33 = uVar23 + uVar33;
            uVar42 = uVar37 + uVar42;
            uVar24 = uVar38 + uVar24;
            uVar21 = uVar13 ^ uVar21;
            uVar18 = uVar33 ^ uVar18;
            uVar40 = uVar42 ^ uVar40;
            uVar36 = uVar21 >> 0x18 | uVar21 << 8;
            uVar27 = uVar24 ^ uVar27;
            uVar21 = uVar18 >> 0x18 | uVar18 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar18 = uVar27 >> 0x18 | uVar27 << 8;
            uVar41 = uVar36 + uVar41;
            uVar29 = uVar21 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar28 = uVar41 ^ uVar28;
            uVar23 = uVar29 ^ uVar23;
            uVar39 = uVar18 + uVar39;
            uVar37 = uVar22 ^ uVar37;
            uVar27 = uVar23 >> 0x19 | uVar23 << 7;
            uVar38 = uVar39 ^ uVar38;
            uVar23 = uVar37 >> 0x19 | uVar37 << 7;
            uVar37 = uVar28 >> 0x19 | uVar28 << 7;
            uVar38 = uVar38 >> 0x19 | uVar38 << 7;
            uVar13 = uVar27 + uVar13;
            uVar33 = uVar23 + uVar33;
            uVar42 = uVar38 + uVar42;
            uVar24 = uVar24 + uVar37;
            uVar18 = uVar18 ^ uVar13;
            uVar36 = uVar33 ^ uVar36;
            uVar21 = uVar42 ^ uVar21;
            uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar40 = uVar24 ^ uVar40;
            uVar4 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar36 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar22 = uVar18 + uVar22;
            uVar39 = uVar4 + uVar39;
            uVar41 = uVar5 + uVar41;
            uVar27 = uVar22 ^ uVar27;
            uVar29 = uVar36 + uVar29;
            uVar23 = uVar39 ^ uVar23;
            uVar38 = uVar41 ^ uVar38;
            uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar37 = uVar29 ^ uVar37;
            uVar21 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar28 = uVar38 >> 0x14 | uVar38 << 0xc;
            uVar2 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar13 = uVar40 + uVar13;
            uVar33 = uVar21 + uVar33;
            uVar35 = (ulong)uVar33;
            uVar42 = uVar28 + uVar42;
            uVar34 = (ulong)uVar42;
            uVar24 = uVar2 + uVar24;
            uVar18 = uVar13 ^ uVar18;
            uVar33 = uVar33 ^ uVar4;
            uVar42 = uVar42 ^ uVar5;
            uVar27 = uVar18 >> 0x18 | uVar18 << 8;
            uVar36 = uVar24 ^ uVar36;
            uVar38 = uVar33 >> 0x18 | uVar33 << 8;
            uVar18 = uVar42 >> 0x18 | uVar42 << 8;
            uVar23 = uVar36 >> 0x18 | uVar36 << 8;
            uVar20 = (ulong)uVar23;
            uVar22 = uVar27 + uVar22;
            uVar39 = uVar38 + uVar39;
            uVar41 = uVar18 + uVar41;
            uVar40 = uVar22 ^ uVar40;
            uVar29 = uVar23 + uVar29;
            uVar21 = uVar39 ^ uVar21;
            uVar28 = uVar41 ^ uVar28;
            uVar2 = uVar29 ^ uVar2;
            uVar23 = uVar40 >> 0x19 | uVar40 << 7;
            uVar37 = uVar21 >> 0x19 | uVar21 << 7;
            uVar32 = (ulong)(uVar28 >> 0x19 | uVar28 << 7);
            uVar36 = uVar2 >> 0x19 | uVar2 << 7;
          } while (iVar31 != 0);
          iVar31 = uVar13 + 0x61707865;
          auVar11[4] = (char)iVar31;
          auVar11._0_4_ = iVar31;
          auVar11[5] = (char)((uint)iVar31 >> 8);
          auVar11[6] = (char)((uint)iVar31 >> 0x10);
          auVar11[7] = (char)((uint)iVar31 >> 0x18);
          auVar11._8_4_ = iVar31;
          auVar11._12_4_ = iVar31;
          auVar44 = NEON_ushl(auVar11,auVar43,4);
          local_90._0_4_ = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar31)) ^ 0xf90ce3f6;
          sVar14 = strlen((char *)&local_90);
          puVar15 = local_130;
          if (sVar14 < 0xfffffffffffffff8) {
            if (sVar14 < 0x17) {
              puVar30 = (undefined1 *)((long)local_130 + 1);
              *(char *)local_130 = (char)((int)sVar14 << 1);
              if (sVar14 == 0) goto LAB_005d8ce8;
            }
            else {
              uVar20 = 0x19;
              if ((sVar14 | 7) != 0x17) {
                uVar20 = (sVar14 | 7) + 1;
              }
              puVar30 = (undefined1 *)FUN_00860984(uVar20);
              puVar15[1] = sVar14;
              puVar15[2] = (ulong)puVar30;
              *puVar15 = uVar20 | 1;
            }
            puVar15 = &local_90;
            goto LAB_005d8cdc;
          }
        }
LAB_005d8d04:
        if (*(long *)(local_128 + 0x28) == local_70) {
          uVar16 = FUN_001f3b50(local_130);
                    /* catch() { ... } // from try @ 005d896c with catch @ 005d8d20 */
                    /* catch() { ... } // from try @ 005d7fa4 with catch @ 005d8d3c */
          if ((local_f0[0] & 1) != 0) {
            free(local_e0);
          }
          if (*(long *)(local_128 + 0x28) == local_70) {
            auVar44 = FUN_0085cbfc(uVar16);
            uVar19 = auVar44._8_8_;
            lVar17 = auVar44._0_8_;
            pcStack_188 = FUN_005d8d74;
            lVar8 = tpidr_el0;
            lStack_198 = *(long *)(lVar8 + 0x28);
            plVar1 = (long *)(lVar17 + 0x270);
            uVar25 = *(ulong *)(lVar17 + 0x278);
            auStack_19c[0] = auVar44[8];
            uVar24 = auVar44._8_4_;
            puStack_190 = puVar30;
            uStack_180 = uVar35;
            uStack_178 = uVar34;
            uStack_170 = uVar32;
            uStack_168 = uVar16;
            if (uVar25 != 0) {
              uVar32 = uVar25 - 1;
              uVar34 = uVar19 & 0xff;
              if ((uVar25 & uVar32) == 0) {
                uVar35 = (uint)uVar25 - 1 & uVar34;
                plVar26 = *(long **)(*plVar1 + uVar35 * 8);
              }
              else {
                uVar35 = uVar19 & 0xff;
                if (uVar25 <= uVar34) {
                  uVar13 = (uint)uVar25 & 0xff;
                  uVar39 = 0;
                  if ((uVar25 & 0xff) != 0) {
                    uVar39 = (uVar24 & 0xff) / uVar13;
                  }
                  uVar35 = (ulong)((uVar24 & 0xff) - uVar39 * uVar13);
                }
                plVar26 = *(long **)(*plVar1 + uVar35 * 8);
              }
              if ((plVar26 != (long *)0x0) && (plVar26 = (long *)*plVar26, plVar26 != (long *)0x0))
              {
                if ((uVar25 & uVar32) == 0) {
                  do {
                    if (plVar26[1] == uVar34) {
                      if ((uint)*(byte *)(plVar26 + 2) == (uVar24 & 0xff)) goto LAB_005d8ef0;
                    }
                    else if ((plVar26[1] & uVar32) != uVar35) break;
                    plVar26 = (long *)*plVar26;
                  } while (plVar26 != (long *)0x0);
                }
                else {
                  do {
                    uVar32 = plVar26[1];
                    if (uVar32 == uVar34) {
                      if ((uint)*(byte *)(plVar26 + 2) == (uVar24 & 0xff)) goto LAB_005d8ef0;
                    }
                    else {
                      if (uVar25 <= uVar32) {
                        uVar7 = 0;
                        if (uVar25 != 0) {
                          uVar7 = uVar32 / uVar25;
                        }
                        uVar32 = uVar32 - uVar7 * uVar25;
                      }
                      if (uVar32 != uVar35) break;
                    }
                    plVar26 = (long *)*plVar26;
                  } while (plVar26 != (long *)0x0);
                }
              }
            }
            FUN_005d73b8(abStack_1b8,lVar17,uVar20,uVar19 & 0xffffffff);
            FUN_005d451c(extraout_x8,lVar17 + 0x1e0,abStack_1b8);
            if ((abStack_1b8[0] & 1) != 0) {
              free(pvStack_1a8);
            }
            FUN_005f8d00(plVar1,auStack_19c,auStack_19c,extraout_x8);
            if (*(long *)(lVar8 + 0x28) == lStack_198) {
              return;
            }
LAB_005d8fa4:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
        }
        goto LAB_005d8d00;
      }
      uVar34 = 0x93ad20e9;
      uVar24 = 0x6b206574;
      uVar35 = 0x79622d32;
      uVar39 = 0x3320646e;
      uVar13 = 0x61707865;
      if (iVar31 - 10U < 2) {
        uVar20 = 0;
        uStack_d0._6_1_ = 0;
        uVar27 = 0x48;
        uVar18 = 0xf5cb1989;
        uVar32 = 0xc8e6dadc;
        iVar31 = 10;
        uVar23 = local_150;
        uVar41 = local_158;
        uVar38 = local_154;
        uVar36 = local_148;
        uVar37 = uStack_144;
        do {
          uVar33 = (int)uVar35 + uVar23;
          uVar24 = uVar24 + (uint)uVar34;
          uVar42 = (uint)uVar20 ^ uVar13 + uVar36;
          uVar40 = (uint)uVar32 ^ uVar39 + uVar37;
          uVar18 = uVar18 ^ uVar33;
          uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar27 = uVar27 ^ uVar24;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar21 = uVar18 >> 0x10 | uVar18 << 0x10;
          uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar38 = uVar42 + uVar38;
          iVar31 = iVar31 + -1;
          uVar29 = uVar40 + uVar29;
          uVar22 = uVar21 + uVar22;
          uVar18 = uVar38 ^ uVar36;
          uVar27 = uVar29 ^ uVar37;
          uVar41 = uVar28 + uVar41;
          uVar23 = uVar22 ^ uVar23;
          uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar18 = uVar41 ^ (uint)uVar34;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar13 = uVar2 + uVar13 + uVar36;
          uVar39 = uVar27 + uVar39 + uVar37;
          uVar33 = uVar23 + uVar33;
          uVar24 = uVar18 + uVar24;
          uVar42 = uVar13 ^ uVar42;
          uVar40 = uVar39 ^ uVar40;
          uVar21 = uVar33 ^ uVar21;
          uVar36 = uVar42 >> 0x18 | uVar42 << 8;
          uVar28 = uVar24 ^ uVar28;
          uVar42 = uVar40 >> 0x18 | uVar40 << 8;
          uVar40 = uVar21 >> 0x18 | uVar21 << 8;
          uVar37 = uVar28 >> 0x18 | uVar28 << 8;
          uVar38 = uVar36 + uVar38;
          uVar29 = uVar42 + uVar29;
          uVar22 = uVar40 + uVar22;
          uVar2 = uVar38 ^ uVar2;
          uVar27 = uVar29 ^ uVar27;
          uVar41 = uVar37 + uVar41;
          uVar23 = uVar22 ^ uVar23;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar18 = uVar41 ^ uVar18;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar21 = uVar2 >> 0x19 | uVar2 << 7;
          uVar18 = uVar18 >> 0x19 | uVar18 << 7;
          uVar13 = uVar27 + uVar13;
          uVar39 = uVar23 + uVar39;
          uVar33 = uVar18 + uVar33;
          uVar24 = uVar24 + uVar21;
          uVar37 = uVar37 ^ uVar13;
          uVar36 = uVar39 ^ uVar36;
          uVar42 = uVar33 ^ uVar42;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar40 = uVar24 ^ uVar40;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar2 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar42 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar22 = uVar37 + uVar22;
          uVar41 = uVar36 + uVar41;
          uVar38 = uVar2 + uVar38;
          uVar27 = uVar22 ^ uVar27;
          uVar29 = uVar42 + uVar29;
          uVar23 = uVar41 ^ uVar23;
          uVar18 = uVar38 ^ uVar18;
          uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar21 = uVar29 ^ uVar21;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar28 = uVar18 >> 0x14 | uVar18 << 0xc;
          uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar13 = uVar40 + uVar13;
          uVar39 = uVar23 + uVar39;
          uVar33 = uVar28 + uVar33;
          uVar35 = (ulong)uVar33;
          uVar24 = uVar21 + uVar24;
          uVar37 = uVar13 ^ uVar37;
          uVar36 = uVar39 ^ uVar36;
          uVar33 = uVar33 ^ uVar2;
          uVar27 = uVar37 >> 0x18 | uVar37 << 8;
          uVar42 = uVar24 ^ uVar42;
          uVar37 = uVar36 >> 0x18 | uVar36 << 8;
          uVar20 = (ulong)uVar37;
          uVar36 = uVar33 >> 0x18 | uVar33 << 8;
          uVar32 = (ulong)uVar36;
          uVar18 = uVar42 >> 0x18 | uVar42 << 8;
          uVar22 = uVar27 + uVar22;
          uVar41 = uVar37 + uVar41;
          uVar38 = uVar36 + uVar38;
          uVar40 = uVar22 ^ uVar40;
          uVar29 = uVar18 + uVar29;
          uVar23 = uVar41 ^ uVar23;
          uVar28 = uVar38 ^ uVar28;
          uVar21 = uVar29 ^ uVar21;
          uVar37 = uVar40 >> 0x19 | uVar40 << 7;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar34 = (ulong)(uVar28 >> 0x19 | uVar28 << 7);
          uVar36 = uVar21 >> 0x19 | uVar21 << 7;
        } while (iVar31 != 0);
        iVar31 = uVar13 + 0x61707865;
        auVar10[4] = (char)iVar31;
        auVar10._0_4_ = iVar31;
        auVar10[5] = (char)((uint)iVar31 >> 8);
        auVar10[6] = (char)((uint)iVar31 >> 0x10);
        auVar10[7] = (char)((uint)iVar31 >> 0x18);
        auVar10._8_4_ = iVar31;
        auVar10._12_4_ = iVar31;
        auVar44 = NEON_ushl(auVar10,auVar43,4);
        uStack_d0._4_1_ = (byte)(uVar39 + 0x646e) ^ 0xe5;
        uStack_d0._5_1_ = (byte)(uVar39 + 0x646e >> 8) ^ 0x1a;
        uStack_d0._0_4_ = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar31)) ^ 0x2f60486f;
        sVar14 = strlen((char *)&uStack_d0);
        puVar15 = local_130;
        if (0xfffffffffffffff7 < sVar14) goto LAB_005d8d04;
        if (0x16 < sVar14) {
          uVar20 = 0x19;
          if ((sVar14 | 7) != 0x17) {
            uVar20 = (sVar14 | 7) + 1;
          }
          puVar30 = (undefined1 *)FUN_00860984(uVar20);
          puVar15[1] = sVar14;
          puVar15[2] = (ulong)puVar30;
          *puVar15 = uVar20 | 1;
LAB_005d8be8:
          puVar15 = &uStack_d0;
          goto LAB_005d8cdc;
        }
        puVar30 = (undefined1 *)((long)local_130 + 1);
        *(char *)local_130 = (char)((int)sVar14 << 1);
        if (sVar14 != 0) goto LAB_005d8be8;
      }
      else {
        if (iVar31 == 0xc) {
          uVar18 = 0;
          uVar23 = 0x46;
          uVar20 = 0xf385cdba;
          uVar27 = 0xa48e78b;
          iVar31 = 10;
          local_c0._4_1_ = 0;
          uVar37 = local_150;
          uVar41 = local_158;
          uVar38 = local_154;
          uVar33 = local_148;
          uVar36 = uStack_144;
          do {
            uVar42 = (int)uVar35 + uVar37;
            uVar24 = uVar24 + (uint)uVar34;
            uVar18 = uVar18 ^ uVar13 + uVar33;
            uVar27 = uVar27 ^ uVar39 + uVar36;
            uVar40 = (uint)uVar20 ^ uVar42;
            uVar21 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar23 = uVar23 ^ uVar24;
            uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar38 = uVar21 + uVar38;
            iVar31 = iVar31 + -1;
            uVar29 = uVar28 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar18 = uVar38 ^ uVar33;
            uVar27 = uVar29 ^ uVar36;
            uVar41 = uVar23 + uVar41;
            uVar37 = uVar22 ^ uVar37;
            uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar18 = uVar41 ^ (uint)uVar34;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar13 = uVar2 + uVar13 + uVar33;
            uVar39 = uVar27 + uVar39 + uVar36;
            uVar42 = uVar37 + uVar42;
            uVar24 = uVar18 + uVar24;
            uVar21 = uVar13 ^ uVar21;
            uVar28 = uVar39 ^ uVar28;
            uVar40 = uVar42 ^ uVar40;
            uVar36 = uVar21 >> 0x18 | uVar21 << 8;
            uVar23 = uVar24 ^ uVar23;
            uVar33 = uVar28 >> 0x18 | uVar28 << 8;
            uVar40 = uVar40 >> 0x18 | uVar40 << 8;
            uVar23 = uVar23 >> 0x18 | uVar23 << 8;
            uVar38 = uVar36 + uVar38;
            uVar29 = uVar33 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar2 = uVar38 ^ uVar2;
            uVar27 = uVar29 ^ uVar27;
            uVar41 = uVar23 + uVar41;
            uVar37 = uVar22 ^ uVar37;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
            uVar18 = uVar41 ^ uVar18;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar21 = uVar2 >> 0x19 | uVar2 << 7;
            uVar18 = uVar18 >> 0x19 | uVar18 << 7;
            uVar13 = uVar27 + uVar13;
            uVar39 = uVar37 + uVar39;
            uVar42 = uVar18 + uVar42;
            uVar24 = uVar24 + uVar21;
            uVar23 = uVar23 ^ uVar13;
            uVar36 = uVar39 ^ uVar36;
            uVar33 = uVar42 ^ uVar33;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar40 = uVar24 ^ uVar40;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar28 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar33 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar22 = uVar23 + uVar22;
            uVar41 = uVar36 + uVar41;
            uVar38 = uVar28 + uVar38;
            uVar27 = uVar22 ^ uVar27;
            uVar29 = uVar33 + uVar29;
            uVar37 = uVar41 ^ uVar37;
            uVar18 = uVar38 ^ uVar18;
            uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar21 = uVar29 ^ uVar21;
            uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
            uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar32 = (ulong)uVar2;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar13 = uVar40 + uVar13;
            uVar39 = uVar37 + uVar39;
            uVar42 = uVar2 + uVar42;
            uVar35 = (ulong)uVar42;
            uVar24 = uVar21 + uVar24;
            uVar23 = uVar13 ^ uVar23;
            uVar36 = uVar39 ^ uVar36;
            uVar42 = uVar42 ^ uVar28;
            uVar23 = uVar23 >> 0x18 | uVar23 << 8;
            uVar33 = uVar24 ^ uVar33;
            uVar18 = uVar36 >> 0x18 | uVar36 << 8;
            uVar27 = uVar42 >> 0x18 | uVar42 << 8;
            uVar36 = uVar33 >> 0x18 | uVar33 << 8;
            uVar20 = (ulong)uVar36;
            uVar22 = uVar23 + uVar22;
            uVar41 = uVar18 + uVar41;
            uVar38 = uVar27 + uVar38;
            uVar40 = uVar22 ^ uVar40;
            uVar29 = uVar36 + uVar29;
            uVar37 = uVar41 ^ uVar37;
            uVar21 = uVar29 ^ uVar21;
            uVar36 = uVar40 >> 0x19 | uVar40 << 7;
            uVar37 = uVar37 >> 0x19 | uVar37 << 7;
            uVar34 = (ulong)((uVar38 ^ uVar2) >> 0x19 | (uVar38 ^ uVar2) << 7);
            uVar33 = uVar21 >> 0x19 | uVar21 << 7;
          } while (iVar31 != 0);
          iVar31 = uVar13 + 0x61707865;
          auVar9[4] = (char)iVar31;
          auVar9._0_4_ = iVar31;
          auVar9[5] = (char)((uint)iVar31 >> 8);
          auVar9[6] = (char)((uint)iVar31 >> 0x10);
          auVar9[7] = (char)((uint)iVar31 >> 0x18);
          auVar9._8_4_ = iVar31;
          auVar9._12_4_ = iVar31;
          auVar44 = NEON_ushl(auVar9,auVar43,4);
          local_c0._0_4_ = CONCAT13(auVar44[4],CONCAT12(auVar44[0],(short)iVar31)) ^ 0x767afa5e;
          sVar14 = strlen((char *)&local_c0);
          puVar15 = local_130;
          if (0xfffffffffffffff7 < sVar14) goto LAB_005d8d04;
          if (sVar14 < 0x17) {
            puVar30 = (undefined1 *)((long)local_130 + 1);
            *(char *)local_130 = (char)((int)sVar14 << 1);
            if (sVar14 == 0) goto LAB_005d8ce8;
          }
          else {
            uVar20 = 0x19;
            if ((sVar14 | 7) != 0x17) {
              uVar20 = (sVar14 | 7) + 1;
            }
            puVar30 = (undefined1 *)FUN_00860984(uVar20);
            puVar15[1] = sVar14;
            puVar15[2] = (ulong)puVar30;
            *puVar15 = uVar20 | 1;
          }
          puVar15 = &local_c0;
        }
        else {
          if (iVar31 != 0xd) {
LAB_005d894c:
            FUN_0081d2f4(local_f0,(param_4 & 0xff) + 1);
            sVar14 = strlen((char *)&local_a0);
                    /* try { // try from 005d896c to 005d897b has its CatchHandler @ 005d8d20 */
            puVar15 = (ulong *)FUN_0081bf60(local_f0,0,&local_a0,sVar14);
            goto LAB_005d7fb4;
          }
          uVar18 = 0;
          uVar20 = 0x47;
          uVar27 = 0x4a5888cb;
          uVar32 = 0x4f73d055;
          iVar31 = 10;
          local_78 = 0;
          uVar23 = local_150;
          uVar41 = local_158;
          uVar38 = local_154;
          uVar36 = local_148;
          uVar37 = uStack_144;
          do {
            uVar33 = (int)uVar35 + uVar23;
            uVar24 = uVar24 + (uint)uVar34;
            uVar18 = uVar18 ^ uVar13 + uVar36;
            uVar42 = (uint)uVar32 ^ uVar39 + uVar37;
            uVar27 = uVar27 ^ uVar33;
            uVar40 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar18 = (uint)uVar20 ^ uVar24;
            uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar21 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar28 = uVar18 >> 0x10 | uVar18 << 0x10;
            uVar38 = uVar40 + uVar38;
            iVar31 = iVar31 + -1;
            uVar29 = uVar42 + uVar29;
            uVar22 = uVar21 + uVar22;
            uVar18 = uVar38 ^ uVar36;
            uVar27 = uVar29 ^ uVar37;
            uVar41 = uVar28 + uVar41;
            uVar23 = uVar22 ^ uVar23;
            uVar2 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar18 = uVar41 ^ (uint)uVar34;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar13 = uVar2 + uVar13 + uVar36;
            uVar39 = uVar27 + uVar39 + uVar37;
            uVar33 = uVar23 + uVar33;
            uVar24 = uVar18 + uVar24;
            uVar40 = uVar13 ^ uVar40;
            uVar42 = uVar39 ^ uVar42;
            uVar21 = uVar33 ^ uVar21;
            uVar36 = uVar40 >> 0x18 | uVar40 << 8;
            uVar28 = uVar24 ^ uVar28;
            uVar42 = uVar42 >> 0x18 | uVar42 << 8;
            uVar40 = uVar21 >> 0x18 | uVar21 << 8;
            uVar37 = uVar28 >> 0x18 | uVar28 << 8;
            uVar38 = uVar36 + uVar38;
            uVar29 = uVar42 + uVar29;
            uVar22 = uVar40 + uVar22;
            uVar2 = uVar38 ^ uVar2;
            uVar27 = uVar29 ^ uVar27;
            uVar41 = uVar37 + uVar41;
            uVar23 = uVar22 ^ uVar23;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
            uVar18 = uVar41 ^ uVar18;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar21 = uVar2 >> 0x19 | uVar2 << 7;
            uVar18 = uVar18 >> 0x19 | uVar18 << 7;
            uVar13 = uVar27 + uVar13;
            uVar39 = uVar23 + uVar39;
            uVar33 = uVar18 + uVar33;
            uVar24 = uVar24 + uVar21;
            uVar37 = uVar37 ^ uVar13;
            uVar36 = uVar39 ^ uVar36;
            uVar42 = uVar33 ^ uVar42;
            uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
            uVar40 = uVar24 ^ uVar40;
            uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar2 = uVar42 >> 0x10 | uVar42 << 0x10;
            uVar42 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar22 = uVar37 + uVar22;
            uVar41 = uVar36 + uVar41;
            uVar38 = uVar2 + uVar38;
            uVar27 = uVar22 ^ uVar27;
            uVar29 = uVar42 + uVar29;
            uVar23 = uVar41 ^ uVar23;
            uVar18 = uVar38 ^ uVar18;
            uVar40 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar21 = uVar29 ^ uVar21;
            uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
            uVar28 = uVar18 >> 0x14 | uVar18 << 0xc;
            uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
            uVar13 = uVar40 + uVar13;
            uVar39 = uVar23 + uVar39;
            uVar33 = uVar28 + uVar33;
            uVar35 = (ulong)uVar33;
            uVar24 = uVar21 + uVar24;
            uVar37 = uVar13 ^ uVar37;
            uVar36 = uVar39 ^ uVar36;
            uVar33 = uVar33 ^ uVar2;
            uVar37 = uVar37 >> 0x18 | uVar37 << 8;
            uVar20 = (ulong)uVar37;
            uVar42 = uVar24 ^ uVar42;
            uVar18 = uVar36 >> 0x18 | uVar36 << 8;
            uVar36 = uVar33 >> 0x18 | uVar33 << 8;
            uVar32 = (ulong)uVar36;
            uVar27 = uVar42 >> 0x18 | uVar42 << 8;
            uVar22 = uVar37 + uVar22;
            uVar41 = uVar18 + uVar41;
            uVar38 = uVar36 + uVar38;
            uVar40 = uVar22 ^ uVar40;
            uVar29 = uVar27 + uVar29;
            uVar23 = uVar41 ^ uVar23;
            uVar28 = uVar38 ^ uVar28;
            uVar21 = uVar29 ^ uVar21;
            uVar37 = uVar40 >> 0x19 | uVar40 << 7;
            uVar23 = uVar23 >> 0x19 | uVar23 << 7;
            uVar34 = (ulong)(uVar28 >> 0x19 | uVar28 << 7);
            uVar36 = uVar21 >> 0x19 | uVar21 << 7;
          } while (iVar31 != 0);
          iVar31 = uVar39 + 0x3320646e;
          local_80 = CONCAT17((char)((uint)iVar31 >> 0x18),
                              CONCAT16((char)((uint)iVar31 >> 0x10),
                                       CONCAT15((char)((uint)iVar31 >> 8),
                                                CONCAT14((char)iVar31,uVar13 + 0x61707865)))) ^
                     0x8e6f1ef3c7256c66;
          sVar14 = strlen((char *)&local_80);
          puVar15 = local_130;
          if (0xfffffffffffffff7 < sVar14) goto LAB_005d8d04;
          if (sVar14 < 0x17) {
            puVar30 = (undefined1 *)((long)local_130 + 1);
            *(char *)local_130 = (char)((int)sVar14 << 1);
            if (sVar14 == 0) goto LAB_005d8ce8;
          }
          else {
            uVar20 = 0x19;
            if ((sVar14 | 7) != 0x17) {
              uVar20 = (sVar14 | 7) + 1;
            }
            puVar30 = (undefined1 *)FUN_00860984(uVar20);
            puVar15[1] = sVar14;
            puVar15[2] = (ulong)puVar30;
            *puVar15 = uVar20 | 1;
          }
          puVar15 = &local_80;
        }
LAB_005d8cdc:
        memcpy(puVar30,puVar15,sVar14);
      }
LAB_005d8ce8:
      puVar30[sVar14] = 0;
      if (*(long *)(local_128 + 0x28) == local_70) {
        return;
      }
      goto LAB_005d8d00;
    }
    if ((bVar3 & 1) == 0) {
      auVar44 = *(undefined1 (*) [16])(param_3 + 0x16);
      local_100 = *(void **)(param_3 + 0x1a);
      uStack_108 = auVar44._8_8_;
      local_110 = auVar44._0_8_;
    }
    else {
      FUN_0024a7cc(&local_110,*(undefined8 *)(param_3 + 0x1a),*(ulong *)(param_3 + 0x18));
    }
                    /* try { // try from 005d8254 to 005d825f has its CatchHandler @ 005d8d24 */
    FUN_007e96d8(param_1,&local_110);
    if ((local_110 & 1) != 0) {
      local_e0 = local_100;
      goto LAB_005d8270;
    }
  }
  if (*(long *)(local_128 + 0x28) == local_70) {
    return;
  }
LAB_005d8d00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005d8ef0:
  if ((*(byte *)(plVar26 + 3) & 1) == 0) {
    if (*(long *)(lVar8 + 0x28) == lStack_198) {
      uVar16 = plVar26[3];
      lVar8 = plVar26[4];
      extraout_x8[2] = plVar26[5];
      extraout_x8[1] = lVar8;
      *extraout_x8 = uVar16;
      return;
    }
  }
  else if (*(long *)(lVar8 + 0x28) == lStack_198) {
    FUN_0024a7cc(extraout_x8,plVar26[5],plVar26[4]);
    return;
  }
  goto LAB_005d8fa4;
}

