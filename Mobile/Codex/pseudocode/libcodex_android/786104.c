// function: FUN_00786104
// address: 0x786104
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00786104(undefined4 *param_1,long *param_2,int param_3,uint param_4)

{
  uint *__s;
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  size_t sVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  void *pvVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  void *pvVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  undefined1 auVar43 [16];
  ulong local_238;
  size_t sStack_230;
  void *local_228;
  ulong local_220;
  size_t sStack_218;
  void *local_210;
  ulong local_208;
  size_t sStack_200;
  void *local_1f8;
  ulong local_1f0;
  size_t sStack_1e8;
  void *local_1e0;
  undefined1 local_1d4 [4];
  undefined4 local_1d0;
  int iStack_1cc;
  int local_1c8;
  int iStack_1c4;
  void *local_1c0 [2];
  void *local_1b0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  void *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  undefined2 local_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulong local_140;
  size_t sStack_138;
  undefined8 local_130;
  undefined2 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined2 uStack_d2;
  undefined4 uStack_d0;
  undefined2 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  ulong local_90;
  ushort local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  uVar23 = 0;
  uVar39 = 0x3320646e;
  uVar27 = 0xbbe22926;
  uVar15 = 0x4bee3988;
  uVar17 = 0x1238e50e;
  uVar32 = 0x93ad20e9;
  uVar19 = 0xc25665ba;
  uVar14 = 0x7b03ee4a;
  uVar37 = 0x754a8186;
  uVar28 = 0xf4dac623;
  uVar33 = 0xd;
  uVar35 = 0xffb67d85;
  uVar38 = 0x2aa25f3b;
  iVar31 = 10;
  uVar16 = 0x61707865;
  uVar20 = 0x79622d32;
  uVar13 = 0x6b206574;
  uVar41 = uVar27;
  uVar36 = uVar19;
  uVar40 = uVar15;
  uVar30 = uVar14;
  uVar25 = uVar17;
  uVar26 = uVar37;
  uVar22 = uVar32;
  uVar18 = uVar28;
  do {
    uVar23 = uVar23 ^ uVar16 + uVar41;
    uVar38 = uVar38 ^ uVar39 + uVar40;
    uVar35 = uVar35 ^ uVar20 + uVar25;
    uVar2 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar33 = uVar33 ^ uVar13 + uVar22;
    uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar36 = uVar2 + uVar36;
    iVar31 = iVar31 + -1;
    uVar30 = uVar3 + uVar30;
    uVar26 = uVar4 + uVar26;
    uVar23 = uVar36 ^ uVar41;
    uVar38 = uVar30 ^ uVar40;
    uVar35 = uVar26 ^ uVar25;
    uVar18 = uVar33 + uVar18;
    uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar23 = uVar18 ^ uVar22;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar16 = uVar5 + uVar16 + uVar41;
    uVar39 = uVar38 + uVar39 + uVar40;
    uVar20 = uVar35 + uVar20 + uVar25;
    uVar13 = uVar23 + uVar13 + uVar22;
    uVar2 = uVar16 ^ uVar2;
    uVar3 = uVar39 ^ uVar3;
    uVar4 = uVar20 ^ uVar4;
    uVar40 = uVar2 >> 0x18 | uVar2 << 8;
    uVar33 = uVar13 ^ uVar33;
    uVar25 = uVar3 >> 0x18 | uVar3 << 8;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar36 = uVar40 + uVar36;
    uVar30 = uVar25 + uVar30;
    uVar26 = uVar22 + uVar26;
    uVar5 = uVar36 ^ uVar5;
    uVar38 = uVar30 ^ uVar38;
    uVar35 = uVar26 ^ uVar35;
    uVar18 = uVar33 + uVar18;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar23 = uVar18 ^ uVar23;
    uVar41 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar16 = uVar38 + uVar16;
    uVar39 = uVar35 + uVar39;
    uVar20 = uVar23 + uVar20;
    uVar13 = uVar13 + uVar41;
    uVar33 = uVar33 ^ uVar16;
    uVar40 = uVar39 ^ uVar40;
    uVar25 = uVar20 ^ uVar25;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar22 = uVar13 ^ uVar22;
    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar26 = uVar33 + uVar26;
    uVar18 = uVar40 + uVar18;
    uVar36 = uVar25 + uVar36;
    uVar38 = uVar26 ^ uVar38;
    uVar30 = uVar22 + uVar30;
    uVar35 = uVar18 ^ uVar35;
    uVar23 = uVar36 ^ uVar23;
    uVar2 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar41 = uVar30 ^ uVar41;
    uVar3 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar16 = uVar2 + uVar16;
    uVar39 = uVar3 + uVar39;
    uVar20 = uVar4 + uVar20;
    uVar13 = uVar41 + uVar13;
    uVar33 = uVar16 ^ uVar33;
    uVar40 = uVar39 ^ uVar40;
    uVar25 = uVar20 ^ uVar25;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar22 = uVar13 ^ uVar22;
    uVar23 = uVar40 >> 0x18 | uVar40 << 8;
    uVar38 = uVar25 >> 0x18 | uVar25 << 8;
    uVar35 = uVar22 >> 0x18 | uVar22 << 8;
    uVar26 = uVar33 + uVar26;
    uVar18 = uVar23 + uVar18;
    uVar36 = uVar38 + uVar36;
    uVar2 = uVar26 ^ uVar2;
    uVar30 = uVar35 + uVar30;
    uVar3 = uVar18 ^ uVar3;
    uVar4 = uVar36 ^ uVar4;
    uVar41 = uVar30 ^ uVar41;
    uVar40 = uVar2 >> 0x19 | uVar2 << 7;
    uVar25 = uVar3 >> 0x19 | uVar3 << 7;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
  } while (iVar31 != 0);
  iVar31 = uVar16 + 0x61707865;
  auVar43[4] = (char)iVar31;
  auVar43._0_4_ = iVar31;
  auVar43[5] = (char)((uint)iVar31 >> 8);
  auVar43[6] = (char)((uint)iVar31 >> 0x10);
  auVar43[7] = (char)((uint)iVar31 >> 0x18);
  auVar43._8_4_ = iVar31;
  auVar43._12_4_ = iVar31;
  auVar43 = NEON_ushl(auVar43,ZEXT816(0xffffffe8fffffff0),4);
  local_ac = (ushort)(byte)((char)uVar39 + 0x6eU ^ 0x53);
  uVar33 = 0x11;
  uVar35 = 0x1854291b;
  uVar38 = 0xb6b0e0f1;
  iVar24 = 10;
  uVar16 = 0x61707865;
  uVar39 = 0x3320646e;
  uVar20 = 0x79622d32;
  uVar13 = 0x6b206574;
  local_b0 = CONCAT13(auVar43[4],CONCAT12(auVar43[0],(short)iVar31)) ^ 0x303214ff;
  uVar23 = 0;
  uVar26 = uVar37;
  uVar36 = uVar19;
  uVar22 = uVar32;
  uVar41 = uVar27;
  uVar40 = uVar15;
  uVar18 = uVar28;
  uVar30 = uVar14;
  uVar25 = uVar17;
  do {
    uVar23 = uVar23 ^ uVar16 + uVar41;
    uVar38 = uVar38 ^ uVar39 + uVar40;
    uVar35 = uVar35 ^ uVar20 + uVar25;
    uVar2 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar33 = uVar33 ^ uVar13 + uVar22;
    uVar3 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar4 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar36 = uVar2 + uVar36;
    iVar24 = iVar24 + -1;
    uVar30 = uVar3 + uVar30;
    uVar26 = uVar4 + uVar26;
    uVar23 = uVar36 ^ uVar41;
    uVar38 = uVar30 ^ uVar40;
    uVar18 = uVar33 + uVar18;
    uVar35 = uVar26 ^ uVar25;
    uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar23 = uVar18 ^ uVar22;
    uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar16 = uVar5 + uVar16 + uVar41;
    uVar39 = uVar38 + uVar39 + uVar40;
    uVar20 = uVar35 + uVar20 + uVar25;
    uVar13 = uVar23 + uVar13 + uVar22;
    uVar2 = uVar16 ^ uVar2;
    uVar3 = uVar39 ^ uVar3;
    uVar4 = uVar20 ^ uVar4;
    uVar40 = uVar2 >> 0x18 | uVar2 << 8;
    uVar33 = uVar13 ^ uVar33;
    uVar25 = uVar3 >> 0x18 | uVar3 << 8;
    uVar22 = uVar4 >> 0x18 | uVar4 << 8;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar36 = uVar40 + uVar36;
    uVar30 = uVar25 + uVar30;
    uVar26 = uVar22 + uVar26;
    uVar5 = uVar36 ^ uVar5;
    uVar38 = uVar30 ^ uVar38;
    uVar18 = uVar33 + uVar18;
    uVar35 = uVar26 ^ uVar35;
    uVar38 = uVar38 >> 0x19 | uVar38 << 7;
    uVar23 = uVar18 ^ uVar23;
    uVar35 = uVar35 >> 0x19 | uVar35 << 7;
    uVar41 = uVar5 >> 0x19 | uVar5 << 7;
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar16 = uVar38 + uVar16;
    uVar39 = uVar35 + uVar39;
    uVar20 = uVar23 + uVar20;
    uVar13 = uVar13 + uVar41;
    uVar33 = uVar33 ^ uVar16;
    uVar40 = uVar39 ^ uVar40;
    uVar25 = uVar20 ^ uVar25;
    uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar22 = uVar13 ^ uVar22;
    uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar26 = uVar33 + uVar26;
    uVar18 = uVar40 + uVar18;
    uVar36 = uVar25 + uVar36;
    uVar38 = uVar26 ^ uVar38;
    uVar30 = uVar22 + uVar30;
    uVar35 = uVar18 ^ uVar35;
    uVar23 = uVar36 ^ uVar23;
    uVar2 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar41 = uVar30 ^ uVar41;
    uVar3 = uVar35 >> 0x14 | uVar35 << 0xc;
    uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
    uVar41 = uVar41 >> 0x14 | uVar41 << 0xc;
    uVar16 = uVar2 + uVar16;
    uVar39 = uVar3 + uVar39;
    uVar20 = uVar4 + uVar20;
    uVar13 = uVar41 + uVar13;
    uVar33 = uVar16 ^ uVar33;
    uVar40 = uVar39 ^ uVar40;
    uVar25 = uVar20 ^ uVar25;
    uVar33 = uVar33 >> 0x18 | uVar33 << 8;
    uVar22 = uVar13 ^ uVar22;
    uVar23 = uVar40 >> 0x18 | uVar40 << 8;
    uVar38 = uVar25 >> 0x18 | uVar25 << 8;
    uVar35 = uVar22 >> 0x18 | uVar22 << 8;
    uVar26 = uVar33 + uVar26;
    uVar18 = uVar23 + uVar18;
    uVar36 = uVar38 + uVar36;
    uVar2 = uVar26 ^ uVar2;
    uVar30 = uVar35 + uVar30;
    uVar3 = uVar18 ^ uVar3;
    uVar4 = uVar36 ^ uVar4;
    uVar40 = uVar2 >> 0x19 | uVar2 << 7;
    uVar41 = uVar30 ^ uVar41;
    uVar25 = uVar3 >> 0x19 | uVar3 << 7;
    uVar22 = uVar4 >> 0x19 | uVar4 << 7;
    uVar41 = uVar41 >> 0x19 | uVar41 << 7;
  } while (iVar24 != 0);
  uVar26 = 0x3320646e;
  iVar31 = uVar39 + 0x3320646e;
  local_88 = (ushort)(byte)((char)uVar20 + 0x32U ^ 0x77);
  local_90 = CONCAT17((char)((uint)iVar31 >> 0x18),
                      CONCAT16((char)((uint)iVar31 >> 0x10),
                               CONCAT15((char)((uint)iVar31 >> 8),
                                        CONCAT14((char)iVar31,uVar16 + 0x61707865)))) ^
             0xf8f5ffbad28817ca;
  if (((*(byte *)(*param_2 + 4) & 1) == 0) || (param_3 != *(int *)*param_2)) {
    iVar31 = *(int *)param_2[2];
    if (((char)((int *)*param_2)[1] != '\x01') || (param_3 != iVar31)) {
      if (param_3 == iVar31) {
        lVar12 = param_2[6];
        uVar15 = (uint)*(byte *)param_2[4];
LAB_007873ac:
        FUN_0062f1c0(&local_198,param_2[5],lVar12,uVar15,param_3);
        *param_1 = (undefined4)local_198;
        *(undefined8 *)(param_1 + 4) = uStack_188;
        *(undefined8 *)(param_1 + 2) = local_190;
        *(undefined8 *)(param_1 + 10) = uStack_170;
        *(undefined8 *)(param_1 + 8) = local_178;
        *(void **)(param_1 + 6) = local_180;
        *(undefined8 *)(param_1 + 0xc) = local_168;
        *(undefined8 *)(param_1 + 0x12) = uStack_150;
        *(undefined8 *)(param_1 + 0x10) = local_158;
        *(undefined2 *)(param_1 + 0xf) = local_15c;
        param_1[0xe] = local_160;
        *(size_t *)(param_1 + 0x18) = sStack_138;
        *(ulong *)(param_1 + 0x16) = local_140;
        *(undefined8 *)(param_1 + 0x1a) = local_130;
        *(undefined8 *)(param_1 + 0x20) = uStack_118;
        *(undefined8 *)(param_1 + 0x1e) = local_120;
        *(undefined8 *)(param_1 + 0x24) = uStack_108;
        *(undefined8 *)(param_1 + 0x22) = local_110;
        *(undefined8 *)(param_1 + 0x28) = uStack_f8;
        *(undefined8 *)(param_1 + 0x26) = local_100;
        *(undefined2 *)(param_1 + 0x1c) = local_128;
        *(undefined8 *)(param_1 + 0x2c) = uStack_e8;
        *(undefined8 *)(param_1 + 0x2a) = local_f0;
        *(ulong *)((long)param_1 + 0xc6) = CONCAT26(uStack_cc,CONCAT42(uStack_d0,uStack_d2));
        *(ulong *)(param_1 + 0x30) = CONCAT26(uStack_d2,CONCAT24(uStack_d4,uStack_d8));
        *(undefined8 *)(param_1 + 0x2e) = local_e0;
        *(undefined8 *)(param_1 + 0x38) = local_b8;
        *(undefined8 *)(param_1 + 0x14) = local_148;
        *(undefined8 *)(param_1 + 0x36) = uStack_c0;
        *(undefined8 *)(param_1 + 0x34) = local_c8;
        *(undefined1 *)(param_1 + 0x3a) = 1;
        goto LAB_00787650;
      }
      lVar12 = param_2[6];
      lVar1 = param_2[7];
      FUN_005d68f0(local_1c0,param_2[8]);
      plVar10 = *(long **)(lVar1 + 0x20);
      local_198 = *(undefined8 *)*param_2;
      local_1d0 = *(undefined4 *)param_2[1];
      local_1d4[0] = *(undefined1 *)param_2[4];
      iStack_1cc = *(int *)param_2[9] + 1;
      local_1c8 = iVar31;
      iStack_1c4 = param_3;
      if (plVar10 != (long *)0x0) {
                    /* try { // try from 007872ec to 00787317 has its CatchHandler @ 007878ac */
        (**(code **)(*plVar10 + 0x30))
                  (param_1,plVar10,&iStack_1c4,&local_1c8,lVar12,local_1c0,&iStack_1cc,&local_198,
                   &local_1d0,local_1d4);
        pvVar34 = local_1c0[0];
        while (local_1b0 != (void *)0x0) {
          pvVar29 = *(void **)local_1b0;
          local_1c0[0] = pvVar34;
          free(local_1b0);
          pvVar34 = local_1c0[0];
          local_1b0 = pvVar29;
        }
        local_1c0[0] = (void *)0x0;
        if (pvVar34 != (void *)0x0) {
          free(pvVar34);
          if (*(long *)(lVar6 + 0x28) == local_78) {
            return;
          }
          goto LAB_007878d4;
        }
        goto LAB_00787658;
      }
      goto LAB_00787824;
    }
    iVar31 = *(int *)param_2[1];
    if (((param_4 & 1) != 0) && (iVar31 == 2)) {
      piVar21 = *(int **)param_2[3];
      if (piVar21[2] == 0x1a) {
LAB_00787384:
        uVar15 = (uint)piVar21[3] >> 8;
        if ((uint)*(byte *)param_2[4] == (uVar15 & 0xff)) {
          lVar12 = param_2[6];
          param_3 = *piVar21;
          goto LAB_007873ac;
        }
      }
LAB_007876ac:
      *(undefined1 *)param_1 = 0;
      *(undefined1 *)(param_1 + 0x3a) = 0;
      if (*(long *)(lVar6 + 0x28) == local_78) {
        return;
      }
      goto LAB_007878d4;
    }
    if (((param_4 & 1) != 0) && (iVar31 == 3)) {
      piVar21 = *(int **)param_2[3];
      if (piVar21[2] == 0x19) goto LAB_00787384;
      goto LAB_007876ac;
    }
    if (iVar31 != 1) goto LAB_007876ac;
    sVar9 = strlen((char *)&local_b0);
    if (0xfffffffffffffff7 < sVar9) goto LAB_0078783c;
    if (sVar9 < 0x17) {
      pvVar34 = (void *)((ulong)&local_220 | 1);
      local_220 = CONCAT71(local_220._1_7_,(char)((int)sVar9 << 1));
      if (sVar9 != 0) goto LAB_00787714;
    }
    else {
      uVar42 = 0x19;
      if ((sVar9 | 7) != 0x17) {
        uVar42 = (sVar9 | 7) + 1;
      }
      pvVar34 = (void *)FUN_00860984(uVar42);
      local_220 = uVar42 | 1;
      sStack_218 = sVar9;
      local_210 = pvVar34;
LAB_00787714:
      memcpy(pvVar34,&local_b0,sVar9);
    }
    *(undefined1 *)((long)pvVar34 + sVar9) = 0;
    sVar9 = strlen((char *)&local_90);
    if (sVar9 < 0xfffffffffffffff8) {
      if (sVar9 < 0x17) {
        pvVar34 = (void *)((ulong)&local_238 | 1);
        local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar9 << 1));
        if (sVar9 != 0) goto LAB_00787784;
      }
      else {
        uVar42 = 0x19;
        if ((sVar9 | 7) != 0x17) {
          uVar42 = (sVar9 | 7) + 1;
        }
                    /* try { // try from 0078776c to 00787773 has its CatchHandler @ 00787874 */
        pvVar34 = (void *)FUN_00860984(uVar42);
        local_238 = uVar42 | 1;
        sStack_230 = sVar9;
        local_228 = pvVar34;
LAB_00787784:
        memcpy(pvVar34,&local_90,sVar9);
      }
      *(undefined1 *)((long)pvVar34 + sVar9) = 0;
      local_180 = local_210;
      sStack_138 = sStack_230;
      local_140 = local_238;
      pvVar34 = local_228;
      uVar42 = local_220;
      sVar9 = sStack_218;
      goto LAB_00787590;
    }
  }
  else {
    uVar16 = 0;
    uVar13 = 0xc;
    uVar20 = 0x370907f8;
    uVar39 = 0x5e7ef7f1;
    iVar31 = 10;
    uVar30 = 0x6b206574;
    uVar36 = 0x79622d32;
    uVar18 = 0x61707865;
    local_9c = 0;
    do {
      uVar16 = uVar16 ^ uVar18 + uVar27;
      uVar39 = uVar39 ^ uVar26 + uVar15;
      uVar20 = uVar20 ^ uVar36 + uVar17;
      uVar23 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar13 = uVar13 ^ uVar30 + uVar32;
      uVar38 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar35 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar19 = uVar23 + uVar19;
      iVar31 = iVar31 + -1;
      uVar14 = uVar38 + uVar14;
      uVar37 = uVar35 + uVar37;
      uVar16 = uVar19 ^ uVar27;
      uVar39 = uVar14 ^ uVar15;
      uVar20 = uVar37 ^ uVar17;
      uVar28 = uVar13 + uVar28;
      uVar33 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar16 = uVar28 ^ uVar32;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar18 = uVar33 + uVar18 + uVar27;
      uVar26 = uVar39 + uVar26 + uVar15;
      uVar36 = uVar20 + uVar36 + uVar17;
      uVar30 = uVar16 + uVar30 + uVar32;
      uVar23 = uVar18 ^ uVar23;
      uVar38 = uVar26 ^ uVar38;
      uVar35 = uVar36 ^ uVar35;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar13 = uVar30 ^ uVar13;
      uVar38 = uVar38 >> 0x18 | uVar38 << 8;
      uVar35 = uVar35 >> 0x18 | uVar35 << 8;
      uVar15 = uVar13 >> 0x18 | uVar13 << 8;
      uVar19 = uVar23 + uVar19;
      uVar14 = uVar38 + uVar14;
      uVar37 = uVar35 + uVar37;
      uVar33 = uVar19 ^ uVar33;
      uVar39 = uVar14 ^ uVar39;
      uVar20 = uVar37 ^ uVar20;
      uVar28 = uVar15 + uVar28;
      uVar39 = uVar39 >> 0x19 | uVar39 << 7;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar16 = uVar28 ^ uVar16;
      uVar13 = uVar33 >> 0x19 | uVar33 << 7;
      uVar16 = uVar16 >> 0x19 | uVar16 << 7;
      uVar18 = uVar39 + uVar18;
      uVar26 = uVar20 + uVar26;
      uVar36 = uVar16 + uVar36;
      uVar30 = uVar30 + uVar13;
      uVar15 = uVar15 ^ uVar18;
      uVar23 = uVar26 ^ uVar23;
      uVar38 = uVar36 ^ uVar38;
      uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar35 = uVar30 ^ uVar35;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar37 = uVar15 + uVar37;
      uVar28 = uVar23 + uVar28;
      uVar19 = uVar38 + uVar19;
      uVar39 = uVar37 ^ uVar39;
      uVar20 = uVar28 ^ uVar20;
      uVar14 = uVar35 + uVar14;
      uVar16 = uVar19 ^ uVar16;
      uVar33 = uVar39 >> 0x14 | uVar39 << 0xc;
      uVar40 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar13 = uVar14 ^ uVar13;
      uVar25 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar22 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar18 = uVar33 + uVar18;
      uVar26 = uVar40 + uVar26;
      uVar36 = uVar25 + uVar36;
      uVar30 = uVar22 + uVar30;
      uVar15 = uVar18 ^ uVar15;
      uVar23 = uVar26 ^ uVar23;
      uVar38 = uVar36 ^ uVar38;
      uVar13 = uVar15 >> 0x18 | uVar15 << 8;
      uVar35 = uVar30 ^ uVar35;
      uVar16 = uVar23 >> 0x18 | uVar23 << 8;
      uVar39 = uVar38 >> 0x18 | uVar38 << 8;
      uVar20 = uVar35 >> 0x18 | uVar35 << 8;
      uVar37 = uVar13 + uVar37;
      uVar28 = uVar16 + uVar28;
      uVar19 = uVar39 + uVar19;
      uVar33 = uVar37 ^ uVar33;
      uVar40 = uVar28 ^ uVar40;
      uVar14 = uVar20 + uVar14;
      uVar25 = uVar19 ^ uVar25;
      uVar22 = uVar14 ^ uVar22;
      uVar15 = uVar33 >> 0x19 | uVar33 << 7;
      uVar17 = uVar40 >> 0x19 | uVar40 << 7;
      uVar32 = uVar25 >> 0x19 | uVar25 << 7;
      uVar27 = uVar22 >> 0x19 | uVar22 << 7;
    } while (iVar31 != 0);
    iVar31 = uVar18 + 0x61707865;
    auVar7[4] = (char)iVar31;
    auVar7._0_4_ = iVar31;
    auVar7[5] = (char)((uint)iVar31 >> 8);
    auVar7[6] = (char)((uint)iVar31 >> 0x10);
    auVar7[7] = (char)((uint)iVar31 >> 0x18);
    auVar7._8_4_ = iVar31;
    auVar7._12_4_ = iVar31;
    auVar43 = NEON_ushl(auVar7,ZEXT816(0xffffffe8fffffff0),4);
    __s = &local_b0;
    if (*(int *)param_2[1] != 3) {
      __s = &local_a0;
    }
    local_a0 = CONCAT13(auVar43[4],CONCAT12(auVar43[0],(short)iVar31)) ^ 0x4f0f6f38;
    sVar9 = strlen((char *)__s);
    if (sVar9 < 0xfffffffffffffff8) {
      if (sVar9 < 0x17) {
        pvVar34 = (void *)((ulong)&local_1f0 | 1);
        local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)sVar9 << 1));
        if (sVar9 != 0) goto LAB_007874bc;
      }
      else {
        uVar42 = 0x19;
        if ((sVar9 | 7) != 0x17) {
          uVar42 = (sVar9 | 7) + 1;
        }
        pvVar34 = (void *)FUN_00860984(uVar42);
        local_1f0 = uVar42 | 1;
        sStack_1e8 = sVar9;
        local_1e0 = pvVar34;
LAB_007874bc:
        memcpy(pvVar34,__s,sVar9);
      }
      *(undefined1 *)((long)pvVar34 + sVar9) = 0;
      sVar9 = strlen((char *)&local_90);
      if (sVar9 < 0xfffffffffffffff8) {
        if (sVar9 < 0x17) {
          pvVar34 = (void *)((ulong)&local_208 | 1);
          local_208 = CONCAT71(local_208._1_7_,(char)((int)sVar9 << 1));
          if (sVar9 != 0) goto LAB_0078752c;
        }
        else {
          uVar42 = 0x19;
          if ((sVar9 | 7) != 0x17) {
            uVar42 = (sVar9 | 7) + 1;
          }
                    /* try { // try from 00787514 to 0078751b has its CatchHandler @ 0078788c */
          pvVar34 = (void *)FUN_00860984(uVar42);
          local_208 = uVar42 | 1;
          sStack_200 = sVar9;
          local_1f8 = pvVar34;
LAB_0078752c:
          memcpy(pvVar34,&local_90,sVar9);
        }
        *(undefined1 *)((long)pvVar34 + sVar9) = 0;
        local_180 = local_1e0;
        sStack_138 = sStack_200;
        local_140 = local_208;
        pvVar34 = local_1f8;
        uVar42 = local_1f0;
        sVar9 = sStack_1e8;
LAB_00787590:
        uStack_cc = 0xff;
        uStack_d0 = 0xffffffff;
        uStack_d8 = 0xffffffff;
        local_e0 = 0xffffffff;
        local_160 = 100;
        local_128 = 0;
        uStack_d4 = 0;
        local_198 = CONCAT44(local_198._4_4_,2);
        local_15c = 0x101;
        *param_1 = 2;
        *(size_t *)(param_1 + 4) = sVar9;
        *(ulong *)(param_1 + 2) = uVar42;
        *(void **)(param_1 + 6) = local_180;
        *(undefined8 *)(param_1 + 8) = 0;
        param_1[0xe] = 100;
        *(size_t *)(param_1 + 0x18) = sStack_138;
        *(ulong *)(param_1 + 0x16) = local_140;
        auVar8._8_4_ = 0xffffffff;
        auVar8._0_8_ = 0xffffffff;
        auVar8._12_2_ = 0;
        auVar8._14_2_ = uStack_d2;
        *(void **)(param_1 + 0x1a) = pvVar34;
        *(undefined8 *)(param_1 + 10) = 0;
        *(undefined8 *)(param_1 + 0xc) = 0;
        *(undefined2 *)(param_1 + 0x1c) = 0;
        *(undefined2 *)(param_1 + 0xf) = 0x101;
        *(undefined8 *)(param_1 + 0x10) = 0;
        *(undefined8 *)(param_1 + 0x12) = 0;
        *(undefined8 *)(param_1 + 0x14) = 0;
        *(undefined8 *)(param_1 + 0x1e) = 0;
        *(undefined8 *)(param_1 + 0x20) = 0;
        *(undefined8 *)(param_1 + 0x22) = 0;
        *(undefined8 *)(param_1 + 0x24) = 0;
        *(undefined8 *)(param_1 + 0x26) = 0;
        *(undefined8 *)(param_1 + 0x28) = 0;
        *(undefined8 *)(param_1 + 0x2a) = 0;
        *(undefined8 *)(param_1 + 0x2c) = 0;
        *(ulong *)((long)param_1 + 0xc6) = CONCAT26(0xff,CONCAT42(0xffffffff,uStack_d2));
        *(long *)(param_1 + 0x30) = auVar8._8_8_;
        *(undefined8 *)(param_1 + 0x2e) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x34) = 0;
        *(undefined8 *)(param_1 + 0x36) = 0;
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined1 *)(param_1 + 0x3a) = 1;
LAB_00787650:
        local_b8 = 0;
        uStack_c0 = 0;
        local_c8 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_118 = 0;
        local_120 = 0;
        local_130 = 0;
        sStack_138 = 0;
        local_140 = 0;
        local_148 = 0;
        uStack_150 = 0;
        local_158 = 0;
        local_168 = 0;
        uStack_170 = 0;
        local_178 = 0;
        local_180 = (void *)0x0;
        uStack_188 = 0;
        local_190 = 0;
        FUN_00526810(&local_198);
LAB_00787658:
        if (*(long *)(lVar6 + 0x28) == local_78) {
          return;
        }
        goto LAB_007878d4;
      }
    }
    else {
      if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_007878d4;
      FUN_001f3b50(&local_1f0);
    }
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_007878d4;
                    /* try { // try from 0078781c to 00787823 has its CatchHandler @ 0078788c */
    FUN_001f3b50(&local_208);
LAB_00787824:
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_007878d4;
                    /* try { // try from 00787838 to 0078783b has its CatchHandler @ 007878ac */
    FUN_0045d7fc();
LAB_0078783c:
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_007878d4;
    FUN_001f3b50(&local_220);
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 0078786c to 00787873 has its CatchHandler @ 00787874 */
    uVar11 = FUN_001f3b50(&local_238);
                    /* catch() { ... } // from try @ 0078776c with catch @ 00787874
                       catch() { ... } // from try @ 0078786c with catch @ 00787874 */
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if (*(long *)(lVar6 + 0x28) == local_78) {
      FUN_0085cbfc(uVar11);
    }
  }
LAB_007878d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

