// function: FUN_0075909c
// address: 0x75909c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075909c(ulong *param_1,long *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint *__s;
  void *__src;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  int *piVar11;
  size_t sVar12;
  undefined1 (*pauVar13) [16];
  ulong *puVar14;
  void *pvVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  double dVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  void *local_3d0;
  byte local_198;
  undefined1 auStack_197 [7];
  ulong local_190;
  undefined1 *local_188;
  byte local_180;
  undefined1 auStack_17f [7];
  ulong local_178;
  undefined1 *local_170;
  byte local_168 [16];
  void *local_158;
  ulong local_150;
  undefined8 uStack_148;
  void *local_140;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 local_f0;
  ulong uStack_e8;
  void *local_e0;
  undefined8 local_d0;
  size_t sStack_c8;
  void *local_c0;
  uint local_b0;
  ushort local_ac;
  uint local_a0;
  undefined1 local_9c;
  uint7 local_90;
  byte bStack_89;
  uint local_88;
  byte local_84;
  byte local_83;
  undefined1 uStack_82;
  ulong local_80 [2];
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  lVar22 = *param_2;
  piVar11 = (int *)FUN_005cac08(lVar22,param_3);
  if (piVar11 == (int *)0x0) {
    *(undefined1 *)param_1 = 6;
    *(undefined4 *)((long)param_1 + 1) = 0x6c696e;
    if (*(long *)(lVar9 + 0x28) == local_70) {
      return;
    }
    goto LAB_0075af64;
  }
  uVar38 = 0xbbe22926;
  uVar40 = 0x1238e50e;
  uVar31 = 0x7b03ee4a;
  uVar19 = 0x7b03ee4a;
  uVar41 = 0x4bee3988;
  uVar42 = 0x93ad20e9;
  iVar21 = *piVar11;
  uVar43 = 0xf4dac623;
  uVar36 = 0xc25665ba;
  uVar39 = 0x754a8186;
  if (iVar21 < 3) {
    if (iVar21 == 0) {
LAB_0075a30c:
      *(undefined1 *)param_1 = 6;
      *(undefined4 *)((long)param_1 + 1) = 0x6c696e;
      if (*(long *)(lVar9 + 0x28) == local_70) {
        return;
      }
      goto LAB_0075af64;
    }
    if (iVar21 != 1) {
      if (iVar21 != 2) goto LAB_0075a30c;
      if (!NAN(*(double *)(piVar11 + 2))) {
        FUN_007f04fc(param_1);
        if (*(long *)(lVar9 + 0x28) == local_70) {
          return;
        }
        goto LAB_0075af64;
      }
      goto LAB_0075aa94;
    }
    uVar26 = 0;
    uVar32 = 0xcc;
    uVar34 = 0xd3f6c465;
    uVar35 = 0x21792ab1;
    iVar21 = 10;
    uVar24 = 0x61707865;
    uVar25 = 0x3320646e;
    uVar30 = 0x79622d32;
    uVar28 = 0x6b206574;
    local_9c = 0;
    uVar20 = uVar39;
    uVar17 = uVar38;
    uVar16 = uVar41;
    uVar18 = uVar40;
    uVar37 = uVar42;
    uVar27 = uVar43;
    uVar33 = uVar36;
    do {
      uVar26 = uVar26 ^ uVar24 + uVar17;
      uVar35 = uVar35 ^ uVar25 + uVar16;
      uVar34 = uVar34 ^ uVar30 + uVar18;
      uVar5 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar32 = uVar32 ^ uVar28 + uVar37;
      uVar6 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar7 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar33 = uVar5 + uVar33;
      iVar21 = iVar21 + -1;
      uVar1 = uVar6 + (int)uVar19;
      uVar2 = uVar7 + (int)uVar20;
      uVar26 = uVar33 ^ uVar17;
      uVar35 = uVar1 ^ uVar16;
      uVar27 = uVar32 + uVar27;
      uVar34 = uVar2 ^ uVar18;
      uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar26 = uVar27 ^ uVar37;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar24 = uVar8 + uVar24 + uVar17;
      uVar25 = uVar35 + uVar25 + uVar16;
      uVar30 = uVar34 + uVar30 + uVar18;
      uVar28 = uVar26 + uVar28 + uVar37;
      uVar5 = uVar24 ^ uVar5;
      uVar6 = uVar25 ^ uVar6;
      uVar7 = uVar30 ^ uVar7;
      uVar32 = uVar28 ^ uVar32;
      uVar18 = uVar6 >> 0x18 | uVar6 << 8;
      uVar16 = uVar5 >> 0x18 | uVar5 << 8;
      uVar37 = uVar7 >> 0x18 | uVar7 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar1 = uVar18 + uVar1;
      uVar33 = uVar16 + uVar33;
      uVar2 = uVar37 + uVar2;
      uVar35 = uVar1 ^ uVar35;
      uVar27 = uVar32 + uVar27;
      uVar34 = uVar2 ^ uVar34;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar26 = uVar27 ^ uVar26;
      uVar8 = uVar33 ^ uVar8;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar17 = uVar8 >> 0x19 | uVar8 << 7;
      uVar24 = uVar35 + uVar24;
      uVar25 = uVar34 + uVar25;
      uVar30 = uVar26 + uVar30;
      uVar28 = uVar28 + uVar17;
      uVar32 = uVar32 ^ uVar24;
      uVar16 = uVar25 ^ uVar16;
      uVar18 = uVar30 ^ uVar18;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar37 = uVar28 ^ uVar37;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar2 = uVar32 + uVar2;
      uVar27 = uVar16 + uVar27;
      uVar33 = uVar18 + uVar33;
      uVar35 = uVar2 ^ uVar35;
      uVar34 = uVar27 ^ uVar34;
      uVar26 = uVar33 ^ uVar26;
      uVar1 = uVar37 + uVar1;
      uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar17 = uVar1 ^ uVar17;
      uVar5 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar24 = uVar7 + uVar24;
      uVar25 = uVar5 + uVar25;
      uVar30 = uVar6 + uVar30;
      uVar32 = uVar24 ^ uVar32;
      uVar28 = uVar17 + uVar28;
      uVar16 = uVar25 ^ uVar16;
      uVar18 = uVar30 ^ uVar18;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar37 = uVar28 ^ uVar37;
      uVar26 = uVar16 >> 0x18 | uVar16 << 8;
      uVar35 = uVar18 >> 0x18 | uVar18 << 8;
      uVar34 = uVar37 >> 0x18 | uVar37 << 8;
      uVar2 = uVar32 + uVar2;
      uVar20 = (ulong)uVar2;
      uVar27 = uVar26 + uVar27;
      uVar33 = uVar35 + uVar33;
      uVar2 = uVar2 ^ uVar7;
      uVar1 = uVar34 + uVar1;
      uVar19 = (ulong)uVar1;
      uVar5 = uVar27 ^ uVar5;
      uVar6 = uVar33 ^ uVar6;
      uVar16 = uVar2 >> 0x19 | uVar2 << 7;
      uVar1 = uVar1 ^ uVar17;
      uVar18 = uVar5 >> 0x19 | uVar5 << 7;
      uVar37 = uVar6 >> 0x19 | uVar6 << 7;
      uVar17 = uVar1 >> 0x19 | uVar1 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar24 + 0x61707865;
    auVar50._4_4_ = iVar21;
    auVar50._0_4_ = iVar21;
    auVar50._8_4_ = iVar21;
    auVar50._12_4_ = iVar21;
    uVar30 = 0;
    auVar49 = NEON_ushl(auVar50,ZEXT816(0xffffffe8fffffff0),4);
    uVar35 = 0xcd;
    uVar26 = 0xf2fcbfd7;
    uVar28 = 0x2a5b5efb;
    iVar29 = 10;
    uVar27 = 0x61707865;
    uVar25 = 0x6b206574;
    uVar24 = 0x3320646e;
    uVar33 = 0x79622d32;
    local_a0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0x1b7a9999;
    do {
      uVar30 = uVar30 ^ uVar27 + uVar38;
      uVar28 = uVar28 ^ uVar24 + uVar41;
      uVar26 = uVar26 ^ uVar33 + uVar40;
      uVar32 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar35 = uVar35 ^ uVar25 + uVar42;
      uVar16 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar18 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar36 = uVar32 + uVar36;
      iVar29 = iVar29 + -1;
      uVar31 = uVar16 + uVar31;
      uVar34 = uVar18 + (int)uVar39;
      uVar30 = uVar36 ^ uVar38;
      uVar43 = uVar35 + uVar43;
      uVar28 = uVar31 ^ uVar41;
      uVar26 = uVar34 ^ uVar40;
      uVar37 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar30 = uVar43 ^ uVar42;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar27 = uVar37 + uVar27 + uVar38;
      uVar24 = uVar28 + uVar24 + uVar41;
      uVar33 = uVar26 + uVar33 + uVar40;
      uVar25 = uVar30 + uVar25 + uVar42;
      uVar32 = uVar27 ^ uVar32;
      uVar16 = uVar24 ^ uVar16;
      uVar18 = uVar33 ^ uVar18;
      uVar41 = uVar32 >> 0x18 | uVar32 << 8;
      uVar35 = uVar25 ^ uVar35;
      uVar42 = uVar16 >> 0x18 | uVar16 << 8;
      uVar38 = uVar18 >> 0x18 | uVar18 << 8;
      uVar40 = uVar35 >> 0x18 | uVar35 << 8;
      uVar36 = uVar41 + uVar36;
      uVar31 = uVar42 + uVar31;
      uVar34 = uVar38 + uVar34;
      uVar37 = uVar36 ^ uVar37;
      uVar43 = uVar40 + uVar43;
      uVar28 = uVar31 ^ uVar28;
      uVar26 = uVar34 ^ uVar26;
      uVar30 = uVar43 ^ uVar30;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar35 = uVar37 >> 0x19 | uVar37 << 7;
      uVar27 = uVar28 + uVar27;
      uVar24 = uVar26 + uVar24;
      uVar33 = uVar30 + uVar33;
      uVar25 = uVar25 + uVar35;
      uVar40 = uVar40 ^ uVar27;
      uVar41 = uVar24 ^ uVar41;
      uVar42 = uVar33 ^ uVar42;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar38 = uVar25 ^ uVar38;
      uVar16 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar41 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar42 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar34 = uVar40 + uVar34;
      uVar43 = uVar16 + uVar43;
      uVar36 = uVar41 + uVar36;
      uVar28 = uVar34 ^ uVar28;
      uVar26 = uVar43 ^ uVar26;
      uVar30 = uVar36 ^ uVar30;
      uVar31 = uVar42 + uVar31;
      uVar32 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar35 = uVar31 ^ uVar35;
      uVar38 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar18 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar37 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar27 = uVar32 + uVar27;
      uVar33 = uVar38 + uVar33;
      uVar24 = uVar18 + uVar24;
      uVar25 = uVar37 + uVar25;
      uVar40 = uVar27 ^ uVar40;
      uVar41 = uVar33 ^ uVar41;
      uVar16 = uVar24 ^ uVar16;
      uVar35 = uVar40 >> 0x18 | uVar40 << 8;
      uVar42 = uVar25 ^ uVar42;
      uVar28 = uVar41 >> 0x18 | uVar41 << 8;
      uVar30 = uVar16 >> 0x18 | uVar16 << 8;
      uVar26 = uVar42 >> 0x18 | uVar42 << 8;
      uVar34 = uVar35 + uVar34;
      uVar39 = (ulong)uVar34;
      uVar36 = uVar28 + uVar36;
      uVar43 = uVar30 + uVar43;
      uVar34 = uVar34 ^ uVar32;
      uVar38 = uVar36 ^ uVar38;
      uVar31 = uVar26 + uVar31;
      uVar18 = uVar43 ^ uVar18;
      uVar41 = uVar34 >> 0x19 | uVar34 << 7;
      uVar37 = uVar31 ^ uVar37;
      uVar40 = uVar18 >> 0x19 | uVar18 << 7;
      uVar42 = uVar38 >> 0x19 | uVar38 << 7;
      uVar38 = uVar37 >> 0x19 | uVar37 << 7;
    } while (iVar29 != 0);
    iVar21 = uVar27 + 0x61707865;
    auVar51._4_4_ = iVar21;
    auVar51._0_4_ = iVar21;
    auVar51._8_4_ = iVar21;
    auVar51._12_4_ = iVar21;
    __s = &local_a0;
    if ((char)piVar11[1] == '\0') {
      __s = &local_b0;
    }
    auVar49 = NEON_ushl(auVar51,ZEXT816(0xffffffe8fffffff0),4);
    local_ac = (ushort)(byte)((char)uVar24 + 0x6eU ^ 0x1e);
    local_b0 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0xb8157681;
    sVar12 = strlen((char *)__s);
    if (0xfffffffffffffff7 < sVar12) goto LAB_0075ad10;
    if (sVar12 < 0x17) {
      pvVar15 = (void *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)sVar12 << 1);
      if (sVar12 != 0) goto LAB_0075aa30;
    }
    else {
      uVar39 = 0x19;
      if ((sVar12 | 7) != 0x17) {
        uVar39 = (sVar12 | 7) + 1;
      }
      pvVar15 = (void *)FUN_00860984(uVar39);
      param_1[1] = sVar12;
      param_1[2] = (ulong)pvVar15;
      *param_1 = uVar39 | 1;
LAB_0075aa30:
      memcpy(pvVar15,__s,sVar12);
    }
    *(undefined1 *)((long)pvVar15 + sVar12) = 0;
  }
  else {
    if (iVar21 < 8) {
      if (iVar21 == 3) {
        lVar3 = *(long *)(*(long *)(lVar22 + 8) + 8);
        if ((ulong)(uint)piVar11[0xe] <
            (ulong)((*(long *)(*(long *)(lVar22 + 8) + 0x10) - lVar3 >> 3) * -0x5555555555555555)) {
          pbVar23 = (byte *)(lVar3 + (ulong)(uint)piVar11[0xe] * 0x18);
          uVar39 = *(ulong *)(pbVar23 + 8);
          pbVar4 = *(byte **)(pbVar23 + 0x10);
          if ((*pbVar23 & 1) == 0) {
            pbVar4 = pbVar23 + 1;
            uVar39 = (ulong)(*pbVar23 >> 1);
          }
          FUN_005cb2b8(param_1,lVar22,pbVar4,uVar39);
          if (*(long *)(lVar9 + 0x28) == local_70) {
            return;
          }
          goto LAB_0075af64;
        }
      }
      else if (iVar21 == 7) goto LAB_00759eb4;
      goto LAB_0075a30c;
    }
    if (iVar21 == 8) {
      FUN_007f1ab4(param_1,*(undefined8 *)(piVar11 + 4));
      if (*(long *)(lVar9 + 0x28) == local_70) {
        return;
      }
      goto LAB_0075af64;
    }
    if (iVar21 != 10) goto LAB_0075a30c;
LAB_00759eb4:
    auVar49._0_8_ = *(ulong *)(piVar11 + 6);
    auVar49._8_8_ = 0;
    FUN_007f04fc(local_168,auVar49);
    uVar25 = 0;
    uVar26 = 0xed;
    uVar28 = 0x8fe91408;
    uStack_82 = 0;
    uVar30 = 0xb5732b09;
    iVar21 = 10;
    uVar31 = 0x61707865;
    uVar27 = 0x3320646e;
    uVar33 = 0x79622d32;
    uVar24 = 0x6b206574;
    do {
      uVar25 = uVar25 ^ uVar31 + uVar38;
      uVar30 = uVar30 ^ uVar27 + uVar41;
      uVar28 = uVar28 ^ uVar33 + uVar40;
      uVar32 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar26 = uVar26 ^ uVar24 + uVar42;
      uVar16 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar18 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar36 = uVar32 + uVar36;
      iVar21 = iVar21 + -1;
      uVar34 = uVar16 + (int)uVar19;
      uVar35 = uVar18 + (int)uVar39;
      uVar25 = uVar36 ^ uVar38;
      uVar30 = uVar34 ^ uVar41;
      uVar28 = uVar35 ^ uVar40;
      uVar43 = uVar26 + uVar43;
      uVar37 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar25 = uVar43 ^ uVar42;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar31 = uVar37 + uVar31 + uVar38;
      uVar27 = uVar30 + uVar27 + uVar41;
      uVar33 = uVar28 + uVar33 + uVar40;
      uVar24 = uVar25 + uVar24 + uVar42;
      uVar32 = uVar31 ^ uVar32;
      uVar16 = uVar27 ^ uVar16;
      uVar18 = uVar33 ^ uVar18;
      uVar41 = uVar32 >> 0x18 | uVar32 << 8;
      uVar26 = uVar24 ^ uVar26;
      uVar42 = uVar16 >> 0x18 | uVar16 << 8;
      uVar38 = uVar18 >> 0x18 | uVar18 << 8;
      uVar40 = uVar26 >> 0x18 | uVar26 << 8;
      uVar36 = uVar41 + uVar36;
      uVar34 = uVar42 + uVar34;
      uVar35 = uVar38 + uVar35;
      uVar37 = uVar36 ^ uVar37;
      uVar30 = uVar34 ^ uVar30;
      uVar28 = uVar35 ^ uVar28;
      uVar43 = uVar40 + uVar43;
      uVar30 = uVar30 >> 0x19 | uVar30 << 7;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar25 = uVar43 ^ uVar25;
      uVar26 = uVar37 >> 0x19 | uVar37 << 7;
      uVar25 = uVar25 >> 0x19 | uVar25 << 7;
      uVar31 = uVar30 + uVar31;
      uVar27 = uVar28 + uVar27;
      uVar33 = uVar25 + uVar33;
      uVar24 = uVar24 + uVar26;
      uVar40 = uVar40 ^ uVar31;
      uVar41 = uVar27 ^ uVar41;
      uVar42 = uVar33 ^ uVar42;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar38 = uVar24 ^ uVar38;
      uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
      uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
      uVar16 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar20 = (ulong)uVar16;
      uVar35 = uVar40 + uVar35;
      uVar43 = uVar41 + uVar43;
      uVar36 = uVar42 + uVar36;
      uVar30 = uVar35 ^ uVar30;
      uVar28 = uVar43 ^ uVar28;
      uVar34 = uVar16 + uVar34;
      uVar25 = uVar36 ^ uVar25;
      uVar18 = uVar30 >> 0x14 | uVar30 << 0xc;
      uVar38 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar26 = uVar34 ^ uVar26;
      uVar32 = uVar25 >> 0x14 | uVar25 << 0xc;
      uVar37 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar31 = uVar18 + uVar31;
      uVar27 = uVar38 + uVar27;
      uVar33 = uVar32 + uVar33;
      uVar24 = uVar37 + uVar24;
      uVar40 = uVar31 ^ uVar40;
      uVar41 = uVar27 ^ uVar41;
      uVar42 = uVar33 ^ uVar42;
      uVar26 = uVar40 >> 0x18 | uVar40 << 8;
      uVar25 = uVar41 >> 0x18 | uVar41 << 8;
      uVar30 = uVar42 >> 0x18 | uVar42 << 8;
      uVar28 = (uVar24 ^ uVar16) >> 0x18 | (uVar24 ^ uVar16) << 8;
      uVar35 = uVar26 + uVar35;
      uVar39 = (ulong)uVar35;
      uVar43 = uVar25 + uVar43;
      uVar36 = uVar30 + uVar36;
      uVar35 = uVar35 ^ uVar18;
      uVar38 = uVar43 ^ uVar38;
      uVar34 = uVar28 + uVar34;
      uVar19 = (ulong)uVar34;
      uVar32 = uVar36 ^ uVar32;
      uVar41 = uVar35 >> 0x19 | uVar35 << 7;
      uVar34 = uVar34 ^ uVar37;
      uVar40 = uVar38 >> 0x19 | uVar38 << 7;
      uVar42 = uVar32 >> 0x19 | uVar32 << 7;
      uVar38 = uVar34 >> 0x19 | uVar34 << 7;
    } while (iVar21 != 0);
    iVar21 = uVar33 + 0x79622d32;
    auVar45._4_4_ = iVar21;
    auVar45._0_4_ = iVar21;
    auVar45._8_4_ = iVar21;
    auVar45._12_4_ = iVar21;
    auVar49 = NEON_ushl(auVar45,ZEXT816(0xffffffe8fffffff0),4);
    iVar29 = uVar27 + 0x3320646e;
    local_84 = (byte)(uVar24 + 0x6574) ^ 0x48;
    local_88 = CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21)) ^ 0x8ba7e12d;
    local_90 = CONCAT16((char)((uint)iVar29 >> 0x10),
                        CONCAT15((char)((uint)iVar29 >> 8),
                                 CONCAT14((char)iVar29,uVar31 + 0x61707865))) ^ 0xe9806f9e3cfb4;
    bStack_89 = (byte)((uint)iVar29 >> 0x18) ^ 0x58;
    local_83 = (byte)(uVar24 + 0x6574 >> 8) ^ 0xaa;
    sVar12 = strlen((char *)&local_90);
                    /* try { // try from 0075a140 to 0075a14f has its CatchHandler @ 0075af14 */
    pauVar13 = (undefined1 (*) [16])FUN_0081bf60(local_168,0,&local_90,sVar12);
    local_140 = *(void **)pauVar13[1];
    uStack_148 = SUB168(*pauVar13,8);
    local_150 = SUB168(*pauVar13,0);
    *(undefined8 *)(*pauVar13 + 8) = 0;
    *(undefined8 *)pauVar13[1] = 0;
    *(undefined8 *)*pauVar13 = 0;
                    /* try { // try from 0075a168 to 0075a17b has its CatchHandler @ 0075aeec */
    puVar14 = (ulong *)FUN_0081c200(&local_150,&DAT_0014cf5b,2);
    local_120 = (void *)puVar14[2];
    local_130 = *puVar14;
    uStack_128 = puVar14[1];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
    auVar46._0_8_ = *(ulong *)(piVar11 + 8);
    auVar46._8_8_ = 0;
                    /* try { // try from 0075a198 to 0075a1a3 has its CatchHandler @ 0075aec4 */
    FUN_007f04fc(&local_180,auVar46);
    if ((local_180 & 1) == 0) {
      local_178 = (ulong)(local_180 >> 1);
      puVar10 = auStack_17f;
    }
    else {
      puVar10 = local_170;
    }
                    /* try { // try from 0075a1c0 to 0075a1c7 has its CatchHandler @ 0075ae9c */
    pauVar13 = (undefined1 (*) [16])FUN_0081c200(&local_130,puVar10,local_178);
    local_100 = *(void **)pauVar13[1];
    uStack_108 = SUB168(*pauVar13,8);
    local_110 = SUB168(*pauVar13,0);
    *(undefined8 *)(*pauVar13 + 8) = 0;
    *(undefined8 *)pauVar13[1] = 0;
    *(undefined8 *)*pauVar13 = 0;
                    /* try { // try from 0075a1e0 to 0075a1f3 has its CatchHandler @ 0075ae74 */
    puVar14 = (ulong *)FUN_0081c200(&local_110,&DAT_0014cf5b,2);
    local_e0 = (void *)puVar14[2];
    local_f0 = *puVar14;
    uStack_e8 = puVar14[1];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
    auVar47._0_8_ = *(ulong *)(piVar11 + 10);
    auVar47._8_8_ = 0;
                    /* try { // try from 0075a210 to 0075a21b has its CatchHandler @ 0075ae4c */
    FUN_007f04fc(&local_198,auVar47);
    if ((local_198 & 1) == 0) {
      local_190 = (ulong)(local_198 >> 1);
      puVar10 = auStack_197;
    }
    else {
      puVar10 = local_188;
    }
                    /* try { // try from 0075a238 to 0075a23f has its CatchHandler @ 0075adf0 */
    puVar14 = (ulong *)FUN_0081c200(&local_f0,puVar10,local_190);
    local_c0 = (void *)puVar14[2];
    local_d0 = *puVar14;
    sStack_c8 = puVar14[1];
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
    if ((local_198 & 1) == 0) {
      uVar19 = uVar20;
      if ((local_f0 & 1) == 0) goto LAB_0075a268;
LAB_0075a81c:
      free(local_e0);
      if ((local_110 & 1) != 0) goto LAB_0075a834;
LAB_0075a270:
      if ((local_180 & 1) == 0) goto LAB_0075a278;
LAB_0075a84c:
      free(local_170);
      if ((local_130 & 1) != 0) goto LAB_0075a864;
LAB_0075a280:
      if ((local_150 & 1) == 0) goto LAB_0075a288;
LAB_0075a87c:
      free(local_140);
      if ((local_168[0] & 1) != 0) goto LAB_0075a894;
LAB_0075a290:
      dVar44 = *(double *)(piVar11 + 0xc);
      if (dVar44 == 0.0) goto LAB_0075a8b0;
LAB_0075a8b8:
                    /* try { // try from 0075a8b8 to 0075a8bf has its CatchHandler @ 0075adec */
      FUN_007f04fc(&local_110);
                    /* try { // try from 0075a8c0 to 0075a8d7 has its CatchHandler @ 0075adc4 */
      pauVar13 = (undefined1 (*) [16])FUN_0081bf60(&local_110,0,&DAT_0014cf5b,2);
      local_e0 = *(void **)pauVar13[1];
      auVar49 = *pauVar13;
      uStack_e8 = auVar49._8_8_;
      *(undefined8 *)(*pauVar13 + 8) = 0;
      *(undefined8 *)pauVar13[1] = 0;
      *(undefined8 *)*pauVar13 = 0;
      local_f0._0_1_ = auVar49[0];
      if (((byte)local_f0 & 1) == 0) {
        uVar39 = (ulong)((byte)local_f0 >> 1);
        pvVar15 = (void *)((long)&local_f0 + 1);
      }
      else {
        uVar39 = uStack_e8;
        pvVar15 = local_e0;
      }
                    /* try { // try from 0075a90c to 0075a913 has its CatchHandler @ 0075ad88 */
      local_f0 = auVar49._0_8_;
      FUN_0081c200(&local_d0,pvVar15,uVar39);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
    }
    else {
      free(local_188);
      uVar19 = uVar20;
      if ((local_f0 & 1) != 0) goto LAB_0075a81c;
LAB_0075a268:
      if ((local_110 & 1) == 0) goto LAB_0075a270;
LAB_0075a834:
      free(local_100);
      if ((local_180 & 1) != 0) goto LAB_0075a84c;
LAB_0075a278:
      if ((local_130 & 1) == 0) goto LAB_0075a280;
LAB_0075a864:
      free(local_120);
      if ((local_150 & 1) != 0) goto LAB_0075a87c;
LAB_0075a288:
      if ((local_168[0] & 1) == 0) goto LAB_0075a290;
LAB_0075a894:
      free(local_158);
      dVar44 = *(double *)(piVar11 + 0xc);
      if (dVar44 != 0.0) goto LAB_0075a8b8;
LAB_0075a8b0:
      if ((long)dVar44 < 0) goto LAB_0075a8b8;
    }
    uVar20 = local_d0;
    uVar36 = (uint)(byte)local_d0;
    sVar12 = (ulong)((byte)local_d0 >> 1);
    if ((local_d0 & 1) != 0) {
      sVar12 = sStack_c8;
    }
    uVar39 = sVar12 + 1;
    if (0xfffffffffffffff7 < uVar39) {
      if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_0075af64;
                    /* try { // try from 0075aa8c to 0075aa93 has its CatchHandler @ 0075af2c */
      FUN_001f3b50(param_1);
LAB_0075aa94:
      uVar25 = 0;
      uVar33 = 0x79622d32;
      uVar24 = 0x6b206574;
      uVar26 = 0xec;
      uVar28 = 0xfe5755ce;
      uVar30 = 0xa04d9d1f;
      iVar21 = 10;
      uVar31 = 0x61707865;
      uVar27 = 0x3320646e;
      do {
        uVar25 = uVar25 ^ uVar31 + uVar38;
        uVar30 = uVar30 ^ uVar27 + uVar41;
        uVar28 = uVar28 ^ uVar33 + uVar40;
        uVar16 = uVar25 >> 0x10 | uVar25 << 0x10;
        uVar26 = uVar26 ^ uVar24 + uVar42;
        uVar18 = uVar30 >> 0x10 | uVar30 << 0x10;
        uVar37 = uVar28 >> 0x10 | uVar28 << 0x10;
        uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
        uVar36 = uVar16 + uVar36;
        iVar21 = iVar21 + -1;
        uVar34 = uVar18 + (int)uVar19;
        uVar35 = uVar37 + (int)uVar39;
        uVar25 = uVar36 ^ uVar38;
        uVar30 = uVar34 ^ uVar41;
        uVar43 = uVar26 + uVar43;
        uVar28 = uVar35 ^ uVar40;
        uVar17 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar30 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar25 = uVar43 ^ uVar42;
        uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar31 = uVar17 + uVar31 + uVar38;
        uVar27 = uVar30 + uVar27 + uVar41;
        uVar33 = uVar28 + uVar33 + uVar40;
        uVar32 = uVar25 + uVar24 + uVar42;
        uVar16 = uVar31 ^ uVar16;
        uVar18 = uVar27 ^ uVar18;
        uVar37 = uVar33 ^ uVar37;
        uVar41 = uVar16 >> 0x18 | uVar16 << 8;
        uVar26 = uVar32 ^ uVar26;
        uVar42 = uVar18 >> 0x18 | uVar18 << 8;
        uVar38 = uVar37 >> 0x18 | uVar37 << 8;
        uVar40 = uVar26 >> 0x18 | uVar26 << 8;
        uVar36 = uVar41 + uVar36;
        uVar34 = uVar42 + uVar34;
        uVar35 = uVar38 + uVar35;
        uVar17 = uVar36 ^ uVar17;
        uVar30 = uVar34 ^ uVar30;
        uVar43 = uVar40 + uVar43;
        uVar28 = uVar35 ^ uVar28;
        uVar24 = uVar30 >> 0x19 | uVar30 << 7;
        uVar25 = uVar43 ^ uVar25;
        uVar30 = uVar28 >> 0x19 | uVar28 << 7;
        uVar28 = uVar17 >> 0x19 | uVar17 << 7;
        uVar25 = uVar25 >> 0x19 | uVar25 << 7;
        uVar31 = uVar24 + uVar31;
        uVar27 = uVar30 + uVar27;
        uVar33 = uVar25 + uVar33;
        uVar32 = uVar32 + uVar28;
        uVar40 = uVar40 ^ uVar31;
        uVar41 = uVar27 ^ uVar41;
        uVar42 = uVar33 ^ uVar42;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar38 = uVar32 ^ uVar38;
        uVar41 = uVar41 >> 0x10 | uVar41 << 0x10;
        uVar42 = uVar42 >> 0x10 | uVar42 << 0x10;
        uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
        uVar35 = uVar40 + uVar35;
        uVar43 = uVar41 + uVar43;
        uVar36 = uVar42 + uVar36;
        uVar24 = uVar35 ^ uVar24;
        uVar34 = uVar38 + uVar34;
        uVar30 = uVar43 ^ uVar30;
        uVar25 = uVar36 ^ uVar25;
        uVar17 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar28 = uVar34 ^ uVar28;
        uVar16 = uVar30 >> 0x14 | uVar30 << 0xc;
        uVar18 = uVar25 >> 0x14 | uVar25 << 0xc;
        uVar37 = uVar28 >> 0x14 | uVar28 << 0xc;
        uVar31 = uVar17 + uVar31;
        uVar27 = uVar16 + uVar27;
        uVar33 = uVar18 + uVar33;
        uVar24 = uVar37 + uVar32;
        uVar40 = uVar31 ^ uVar40;
        uVar41 = uVar27 ^ uVar41;
        uVar42 = uVar33 ^ uVar42;
        uVar26 = uVar40 >> 0x18 | uVar40 << 8;
        uVar38 = uVar24 ^ uVar38;
        uVar25 = uVar41 >> 0x18 | uVar41 << 8;
        uVar30 = uVar42 >> 0x18 | uVar42 << 8;
        uVar28 = uVar38 >> 0x18 | uVar38 << 8;
        uVar35 = uVar26 + uVar35;
        uVar39 = (ulong)uVar35;
        uVar43 = uVar25 + uVar43;
        uVar36 = uVar30 + uVar36;
        uVar35 = uVar35 ^ uVar17;
        uVar34 = uVar28 + uVar34;
        uVar16 = uVar43 ^ uVar16;
        uVar18 = uVar36 ^ uVar18;
        uVar41 = uVar35 >> 0x19 | uVar35 << 7;
        uVar37 = uVar34 ^ uVar37;
        uVar40 = uVar16 >> 0x19 | uVar16 << 7;
        uVar42 = uVar18 >> 0x19 | uVar18 << 7;
        uVar38 = uVar37 >> 0x19 | uVar37 << 7;
        uVar19 = (ulong)uVar34;
      } while (iVar21 != 0);
      iVar21 = uVar31 + 0x61707865;
      auVar48._4_4_ = iVar21;
      auVar48._0_4_ = iVar21;
      auVar48._8_4_ = iVar21;
      auVar48._12_4_ = iVar21;
      auVar49 = NEON_ushl(auVar48,ZEXT816(0xffffffe8fffffff0),4);
      local_80[0] = (ulong)(CONCAT34((int3)uVar27 + 0x20646e,
                                     CONCAT13(auVar49[4],CONCAT12(auVar49[0],(short)iVar21))) ^
                           0xb700000000) ^ 0x414400d05867a9;
      sVar12 = strlen((char *)local_80);
      if (sVar12 < 0xfffffffffffffff8) {
        if (0x16 < sVar12) goto LAB_0075ad2c;
        local_3d0 = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)sVar12 << 1);
        if (sVar12 != 0) goto LAB_0075ad58;
      }
      else {
LAB_0075ad10:
        sVar12 = (size_t)uVar32;
        if (*(long *)(lVar9 + 0x28) != local_70) goto LAB_0075af64;
        FUN_001f3b50(param_1);
LAB_0075ad2c:
        uVar39 = 0x19;
        if ((sVar12 | 7) != 0x17) {
          uVar39 = (sVar12 | 7) + 1;
        }
        local_3d0 = (void *)FUN_00860984(uVar39);
        param_1[1] = sVar12;
        param_1[2] = (ulong)local_3d0;
        *param_1 = uVar39 | 1;
LAB_0075ad58:
        memcpy(local_3d0,local_80,sVar12);
      }
      *(undefined1 *)((long)local_3d0 + sVar12) = 0;
      if (*(long *)(lVar9 + 0x28) == local_70) {
        return;
      }
      goto LAB_0075af64;
    }
    if (uVar39 < 0x17) {
      pvVar15 = (void *)((long)param_1 + 1);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(char *)param_1 = (char)((int)uVar39 << 1);
      if (sVar12 != 0) goto LAB_0075a9b8;
    }
    else {
      uVar19 = 0x19;
      if ((uVar39 | 7) != 0x17) {
        uVar19 = (uVar39 | 7) + 1;
      }
                    /* try { // try from 0075a99c to 0075a9a3 has its CatchHandler @ 0075af2c */
      pvVar15 = (void *)FUN_00860984(uVar19);
      param_1[1] = uVar39;
      param_1[2] = (ulong)pvVar15;
      *param_1 = uVar19 | 1;
LAB_0075a9b8:
      __src = local_c0;
      if ((uVar20 & 1) == 0) {
        __src = (void *)((long)&local_d0 + 1);
      }
      memmove(pvVar15,__src,sVar12);
    }
    *(undefined2 *)((long)pvVar15 + sVar12) = 0x29;
    if ((uVar20 & 1) != 0) {
      free(local_c0);
      if (*(long *)(lVar9 + 0x28) == local_70) {
        return;
      }
      goto LAB_0075af64;
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
LAB_0075af64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

