// function: FUN_0065eaa0
// address: 0x65eaa0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0065fa48) */
/* WARNING: Removing unreachable block (ram,0x00660254) */

void FUN_0065eaa0(long *param_1,ulong param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  size_t sVar16;
  undefined8 *puVar17;
  void *pvVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  long *plVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  byte *pbVar30;
  byte *pbVar31;
  long lVar32;
  uint uVar33;
  byte *pbVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 *puVar43;
  uint uVar44;
  ulong uVar45;
  byte *pbVar46;
  undefined8 *__ptr;
  uint *puVar47;
  uint uVar48;
  void *pvVar49;
  uint uVar50;
  ulong uVar51;
  void *pvVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  long lVar56;
  uint *puVar57;
  uint uVar58;
  uint *puVar59;
  undefined1 auVar60 [16];
  undefined8 uVar61;
  void *local_1e0;
  uint *local_1d8;
  byte local_168 [16];
  void *local_158;
  byte local_150 [16];
  void *local_140;
  undefined8 *local_138;
  byte *local_130;
  byte *local_128;
  void *local_120;
  undefined8 local_118;
  char local_110;
  undefined8 local_108;
  long *plStack_100;
  undefined8 local_f8;
  byte *local_f0;
  void *local_e8;
  byte *local_e0;
  byte *local_d8;
  byte *local_d0;
  uint local_c0;
  ushort local_bc;
  uint local_b0;
  undefined1 local_ac;
  ulong local_a0;
  ushort local_98;
  undefined8 local_90;
  long local_80;
  
  lVar9 = tpidr_el0;
  local_80 = *(long *)(lVar9 + 0x28);
  local_1e0 = (void *)CONCAT44(local_1e0._4_4_,0x28a234f9);
  lVar56 = *param_1;
  puVar59 = *(uint **)(lVar56 + 0x5c8);
  if ((((puVar59 != *(uint **)(lVar56 + 0x5d0)) && (*(uint *)param_1[1] < *(uint *)param_1[2])) &&
      ((*(byte *)(lVar56 + 0x59c) & 1) == 0)) &&
     (param_2 < (ulong)((((long *)param_1[3])[1] - *(long *)param_1[3] >> 3) * -0x5555555555555555))
     ) {
    local_e0 = (byte *)0x0;
    local_d8 = (byte *)0x0;
    local_d0 = (byte *)0x0;
    uVar58 = 0xbbe22926;
    uVar48 = 0x4bee3988;
    uVar50 = 0x1238e50e;
    uVar44 = 0x93ad20e9;
    uVar53 = 0xc25665ba;
    uVar42 = 0x7b03ee4a;
    uVar54 = 0xf4dac623;
    uVar55 = 0x754a8186;
    puVar57 = *(uint **)(lVar56 + 0x5d0);
    local_1d8 = puVar59;
LAB_0065f784:
    puVar47 = puVar57 + -10;
    if (*puVar47 <= *(uint *)param_1[2]) goto LAB_0065f778;
    uVar29 = 0;
    uVar33 = 0x6ebbae04;
    uVar35 = 0x9d85e6d8;
    iVar14 = 10;
    uVar24 = 0x61707865;
    uVar36 = 0x3320646e;
    uVar23 = 0x79622d32;
    uVar19 = 0x6b206574;
    uVar20 = 10;
    uVar21 = uVar42;
    uVar39 = uVar55;
    uVar41 = uVar54;
    uVar40 = uVar58;
    uVar37 = uVar53;
    uVar38 = uVar48;
    uVar13 = uVar50;
    uVar22 = uVar44;
    do {
      uVar29 = uVar29 ^ uVar24 + uVar40;
      uVar33 = uVar33 ^ uVar23 + uVar13;
      uVar35 = uVar35 ^ uVar36 + uVar38;
      uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar20 = uVar20 ^ uVar19 + uVar22;
      uVar6 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar7 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar37 = uVar5 + uVar37;
      iVar14 = iVar14 + -1;
      uVar39 = uVar6 + uVar39;
      uVar21 = uVar7 + uVar21;
      uVar29 = uVar37 ^ uVar40;
      uVar33 = uVar39 ^ uVar13;
      uVar41 = uVar20 + uVar41;
      uVar35 = uVar21 ^ uVar38;
      uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar41 ^ uVar22;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar24 = uVar8 + uVar24 + uVar40;
      uVar36 = uVar35 + uVar36 + uVar38;
      uVar23 = uVar33 + uVar23 + uVar13;
      uVar19 = uVar29 + uVar19 + uVar22;
      uVar5 = uVar24 ^ uVar5;
      uVar7 = uVar36 ^ uVar7;
      uVar6 = uVar23 ^ uVar6;
      uVar13 = uVar5 >> 0x18 | uVar5 << 8;
      uVar20 = uVar19 ^ uVar20;
      uVar38 = uVar7 >> 0x18 | uVar7 << 8;
      uVar22 = uVar6 >> 0x18 | uVar6 << 8;
      uVar20 = uVar20 >> 0x18 | uVar20 << 8;
      uVar37 = uVar13 + uVar37;
      uVar21 = uVar38 + uVar21;
      uVar39 = uVar22 + uVar39;
      uVar8 = uVar37 ^ uVar8;
      uVar41 = uVar20 + uVar41;
      uVar35 = uVar21 ^ uVar35;
      uVar33 = uVar39 ^ uVar33;
      uVar29 = uVar41 ^ uVar29;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar40 = uVar8 >> 0x19 | uVar8 << 7;
      uVar24 = uVar35 + uVar24;
      uVar36 = uVar33 + uVar36;
      uVar23 = uVar29 + uVar23;
      uVar19 = uVar19 + uVar40;
      uVar20 = uVar20 ^ uVar24;
      uVar13 = uVar36 ^ uVar13;
      uVar38 = uVar23 ^ uVar38;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar19 ^ uVar22;
      uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar39 = uVar20 + uVar39;
      uVar41 = uVar13 + uVar41;
      uVar37 = uVar38 + uVar37;
      uVar35 = uVar39 ^ uVar35;
      uVar33 = uVar41 ^ uVar33;
      uVar29 = uVar37 ^ uVar29;
      uVar21 = uVar22 + uVar21;
      uVar5 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar7 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar40 = uVar21 ^ uVar40;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar24 = uVar5 + uVar24;
      uVar36 = uVar7 + uVar36;
      uVar23 = uVar6 + uVar23;
      uVar19 = uVar40 + uVar19;
      uVar20 = uVar24 ^ uVar20;
      uVar13 = uVar36 ^ uVar13;
      uVar38 = uVar23 ^ uVar38;
      uVar20 = uVar20 >> 0x18 | uVar20 << 8;
      uVar22 = uVar19 ^ uVar22;
      uVar29 = uVar13 >> 0x18 | uVar13 << 8;
      uVar35 = uVar38 >> 0x18 | uVar38 << 8;
      uVar33 = uVar22 >> 0x18 | uVar22 << 8;
      uVar39 = uVar20 + uVar39;
      uVar41 = uVar29 + uVar41;
      uVar37 = uVar35 + uVar37;
      uVar5 = uVar39 ^ uVar5;
      uVar7 = uVar41 ^ uVar7;
      uVar21 = uVar33 + uVar21;
      uVar6 = uVar37 ^ uVar6;
      uVar13 = uVar7 >> 0x19 | uVar7 << 7;
      uVar40 = uVar21 ^ uVar40;
      uVar38 = uVar5 >> 0x19 | uVar5 << 7;
      uVar22 = uVar6 >> 0x19 | uVar6 << 7;
      uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar24 + 0x61707865;
    iVar1 = uVar36 + 0x3320646e;
    puVar59 = puVar57 + -8;
    bVar4 = (byte)*puVar59;
    auVar60[4] = (char)iVar14;
    auVar60._0_4_ = iVar14;
    auVar60[5] = (char)((uint)iVar14 >> 8);
    auVar60[6] = (char)((uint)iVar14 >> 0x10);
    auVar60[7] = (char)((uint)iVar14 >> 0x18);
    auVar60._8_4_ = iVar14;
    auVar60._12_4_ = iVar14;
    auVar60 = NEON_ushl(auVar60,ZEXT816(0xffffffe8fffffff0),4);
    local_90._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0x10) << 0x28;
    local_90 = CONCAT26(0x25,(int6)local_90);
    local_90._0_6_ = (uint6)(CONCAT31(local_90._5_3_,(char)iVar1) ^ 0xe5) << 0x20;
    pbVar27 = (byte *)(ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      pbVar27 = *(byte **)(puVar57 + -6);
    }
    local_90 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_90) >> 0x20),
                               CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar14))) ^
               0x250000ec984e9c;
    sVar15 = strlen((char *)&local_90);
    pbVar46 = pbVar27 + sVar15;
    if (pbVar46 < (byte *)0xfffffffffffffff8) {
      if (&DAT_00000016 < pbVar46) {
        uVar45 = 0x19;
        if (((ulong)pbVar46 | 7) != 0x17) {
          uVar45 = ((ulong)pbVar46 | 7) + 1;
        }
                    /* try { // try from 0065fb7c to 0065fb83 has its CatchHandler @ 006609e8 */
        local_120 = (void *)FUN_00860984(uVar45);
        local_130 = (byte *)(uVar45 | 1);
        local_128 = pbVar46;
        pvVar52 = local_120;
      }
      else {
        local_128 = (byte *)0x0;
        local_120 = (void *)0x0;
        local_130 = (byte *)(ulong)(byte)((int)pbVar46 << 1);
        pvVar52 = (void *)((ulong)&local_130 | 1);
      }
      if (pbVar27 != (byte *)0x0) {
        pvVar18 = (void *)((long)puVar57 + -0x1f);
        if ((bVar4 & 1) != 0) {
          pvVar18 = *(void **)(puVar57 + -4);
        }
        memmove(pvVar52,pvVar18,(size_t)pbVar27);
      }
      if (sVar15 != 0) {
        memmove((byte *)((long)pvVar52 + (long)pbVar27),&local_90,sVar15);
      }
      pvVar18 = local_120;
      pbVar46 = local_130;
      plVar25 = (long *)param_1[3];
      ((byte *)((long)pvVar52 + (long)pbVar27))[sVar15] = 0;
      lVar32 = *plVar25;
      uVar45 = (plVar25[1] - lVar32 >> 3) * -0x5555555555555555;
      if (param_2 < uVar45) {
        local_1d8 = (uint *)((ulong)local_130 & 1);
        uVar51 = param_2;
        pvVar52 = (void *)((ulong)&local_130 | 1);
        pbVar27 = (byte *)((ulong)local_130 >> 1 & 0x7f);
        if (((ulong)local_130 & 1) != 0) {
          pvVar52 = local_120;
          pbVar27 = local_128;
        }
        do {
          pbVar30 = (byte *)(lVar32 + uVar51 * 0x18);
          pbVar26 = *(byte **)(pbVar30 + 8);
          pbVar28 = *(byte **)(pbVar30 + 0x10);
          if ((*pbVar30 & 1) == 0) {
            pbVar28 = pbVar30 + 1;
            pbVar26 = (byte *)(ulong)(*pbVar30 >> 1);
          }
          if (pbVar26 != (byte *)0x0) {
            pbVar30 = pbVar28 + (long)pbVar26;
            do {
              if (*pbVar28 != 0x20) goto LAB_0065fb24;
              pbVar26 = pbVar26 + -1;
              pbVar28 = pbVar28 + 1;
            } while (pbVar26 != (byte *)0x0);
            pbVar28 = pbVar30;
          }
LAB_0065fb24:
          local_1e0 = pvVar18;
          if (pbVar26 == pbVar27) {
            iVar14 = memcmp(pbVar28,pvVar52,(size_t)pbVar27);
            pbVar28 = local_d8;
            if (iVar14 == 0) {
              pbVar27 = local_e0;
              if (local_e0 == local_d8) goto LAB_0065fc0c;
              pbVar26 = local_e0 + 1;
              pbVar30 = (byte *)((long)puVar57 + -0x1f);
              sVar15 = (ulong)(byte)((byte)puVar57[-8] >> 1);
              if (((byte)puVar57[-8] & 1) != 0) {
                pbVar30 = *(byte **)(puVar57 + -4);
                sVar15 = *(size_t *)(puVar57 + -6);
              }
              goto LAB_0065fbc8;
            }
          }
          uVar51 = uVar51 + 1;
        } while (uVar51 != uVar45);
      }
      goto joined_r0x0065fc84;
    }
    if (*(long *)(lVar9 + 0x28) != local_80) goto LAB_00660a54;
                    /* try { // try from 006608d8 to 006608df has its CatchHandler @ 00660a2c */
    FUN_001f3b50(&local_130);
    goto LAB_006608e0;
  }
LAB_0066088c:
  if (*(long *)(lVar9 + 0x28) == local_80) {
    return;
  }
LAB_00660a54:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0065fbc8:
  do {
    bVar4 = *pbVar27;
    uVar45 = (ulong)(bVar4 >> 1);
    sVar16 = uVar45;
    if ((bVar4 & 1) != 0) {
      sVar16 = *(size_t *)(pbVar27 + 8);
    }
    if (sVar16 == sVar15) {
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) goto LAB_0065fc0c;
        pbVar31 = pbVar26;
        pbVar34 = pbVar30;
        while( true ) {
          if (*pbVar31 != *pbVar34) break;
          uVar45 = uVar45 - 1;
          pbVar31 = pbVar31 + 1;
          pbVar34 = pbVar34 + 1;
          if (uVar45 == 0) goto LAB_0065fc0c;
        }
      }
      else {
        iVar14 = memcmp(*(void **)(pbVar27 + 0x10),pbVar30,*(size_t *)(pbVar27 + 8));
        if (iVar14 == 0) goto LAB_0065fc0c;
      }
    }
    pbVar27 = pbVar27 + 0x18;
    pbVar26 = pbVar26 + 0x18;
  } while (pbVar27 != pbVar28);
LAB_0065fc2c:
  if (pbVar28 < local_d0) {
    if ((*puVar59 & 1) == 0) {
      uVar12 = *(undefined8 *)(puVar57 + -6);
      uVar61 = *(undefined8 *)puVar59;
      *(undefined8 *)(pbVar28 + 0x10) = *(undefined8 *)(puVar57 + -4);
      *(undefined8 *)(pbVar28 + 8) = uVar12;
      *(undefined8 *)pbVar28 = uVar61;
    }
    else {
                    /* try { // try from 0065fc74 to 0065fc7b has its CatchHandler @ 00660918 */
      FUN_0024a7cc(pbVar28,*(undefined8 *)(puVar57 + -4),*(undefined8 *)(puVar57 + -6));
    }
    local_d8 = pbVar28 + 0x18;
  }
  else {
                    /* try { // try from 0065fc54 to 0065fc5f has its CatchHandler @ 00660984 */
    local_d8 = (byte *)FUN_002edbfc(&local_e0,puVar59);
    pbVar46 = local_130;
  }
joined_r0x0065fc84:
  if (((ulong)pbVar46 & 1) != 0) {
    free(local_120);
  }
  puVar59 = *(uint **)(lVar56 + 0x5c8);
LAB_0065f778:
  pbVar46 = local_e0;
  puVar57 = puVar47;
  if (puVar47 == puVar59) goto LAB_0065fc8c;
  goto LAB_0065f784;
LAB_0065fc0c:
  if (pbVar27 != pbVar28) goto joined_r0x0065fc84;
  goto LAB_0065fc2c;
LAB_0065fc8c:
  if (local_e0 != local_d8) {
    uVar29 = 0;
    uVar20 = 0x3a;
    uVar33 = 0xe4664a81;
    uVar35 = 0x4559be30;
    iVar14 = 10;
    uVar36 = 0x61707865;
    uVar24 = 0x3320646e;
    uVar23 = 0x79622d32;
    uVar19 = 0x6b206574;
    local_ac = 0;
    uVar21 = uVar42;
    uVar39 = uVar55;
    uVar41 = uVar54;
    uVar40 = uVar58;
    uVar37 = uVar53;
    uVar38 = uVar48;
    uVar13 = uVar50;
    uVar22 = uVar44;
    do {
      uVar29 = uVar29 ^ uVar36 + uVar40;
      uVar33 = uVar33 ^ uVar23 + uVar13;
      uVar35 = uVar35 ^ uVar24 + uVar38;
      uVar6 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar20 = uVar20 ^ uVar19 + uVar22;
      uVar7 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar5 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar37 = uVar6 + uVar37;
      iVar14 = iVar14 + -1;
      uVar39 = uVar7 + uVar39;
      uVar21 = uVar5 + uVar21;
      uVar29 = uVar37 ^ uVar40;
      uVar33 = uVar39 ^ uVar13;
      uVar41 = uVar20 + uVar41;
      uVar35 = uVar21 ^ uVar38;
      uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar41 ^ uVar22;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar24 = uVar35 + uVar24 + uVar38;
      uVar36 = uVar8 + uVar36 + uVar40;
      uVar23 = uVar33 + uVar23 + uVar13;
      uVar19 = uVar29 + uVar19 + uVar22;
      uVar5 = uVar24 ^ uVar5;
      uVar7 = uVar23 ^ uVar7;
      uVar20 = uVar19 ^ uVar20;
      uVar6 = uVar36 ^ uVar6;
      uVar38 = uVar5 >> 0x18 | uVar5 << 8;
      uVar22 = uVar7 >> 0x18 | uVar7 << 8;
      uVar20 = uVar20 >> 0x18 | uVar20 << 8;
      uVar13 = uVar6 >> 0x18 | uVar6 << 8;
      uVar21 = uVar38 + uVar21;
      uVar39 = uVar22 + uVar39;
      uVar41 = uVar20 + uVar41;
      uVar37 = uVar13 + uVar37;
      uVar35 = uVar21 ^ uVar35;
      uVar33 = uVar39 ^ uVar33;
      uVar29 = uVar41 ^ uVar29;
      uVar8 = uVar37 ^ uVar8;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar40 = uVar8 >> 0x19 | uVar8 << 7;
      uVar36 = uVar35 + uVar36;
      uVar24 = uVar33 + uVar24;
      uVar23 = uVar29 + uVar23;
      uVar19 = uVar19 + uVar40;
      uVar20 = uVar20 ^ uVar36;
      uVar13 = uVar24 ^ uVar13;
      uVar38 = uVar23 ^ uVar38;
      uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar22 = uVar19 ^ uVar22;
      uVar20 = uVar13 >> 0x10 | uVar13 << 0x10;
      uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar38 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar39 = uVar5 + uVar39;
      uVar41 = uVar20 + uVar41;
      uVar37 = uVar13 + uVar37;
      uVar35 = uVar39 ^ uVar35;
      uVar33 = uVar41 ^ uVar33;
      uVar29 = uVar37 ^ uVar29;
      uVar21 = uVar38 + uVar21;
      uVar22 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar40 = uVar21 ^ uVar40;
      uVar7 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
      uVar24 = uVar22 + uVar24;
      uVar36 = uVar7 + uVar36;
      uVar23 = uVar6 + uVar23;
      uVar20 = uVar24 ^ uVar20;
      uVar19 = uVar40 + uVar19;
      uVar5 = uVar36 ^ uVar5;
      uVar13 = uVar23 ^ uVar13;
      uVar38 = uVar19 ^ uVar38;
      uVar29 = uVar20 >> 0x18 | uVar20 << 8;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar35 = uVar13 >> 0x18 | uVar13 << 8;
      uVar33 = uVar38 >> 0x18 | uVar38 << 8;
      uVar41 = uVar29 + uVar41;
      uVar39 = uVar20 + uVar39;
      uVar37 = uVar35 + uVar37;
      uVar22 = uVar41 ^ uVar22;
      uVar21 = uVar33 + uVar21;
      uVar7 = uVar39 ^ uVar7;
      uVar6 = uVar37 ^ uVar6;
      uVar13 = uVar22 >> 0x19 | uVar22 << 7;
      uVar40 = uVar21 ^ uVar40;
      uVar38 = uVar7 >> 0x19 | uVar7 << 7;
      uVar22 = uVar6 >> 0x19 | uVar6 << 7;
      uVar40 = uVar40 >> 0x19 | uVar40 << 7;
    } while (iVar14 != 0);
    iVar14 = uVar36 + 0x61707865;
    auVar10[4] = (char)iVar14;
    auVar10._0_4_ = iVar14;
    auVar10[5] = (char)((uint)iVar14 >> 8);
    auVar10[6] = (char)((uint)iVar14 >> 0x10);
    auVar10[7] = (char)((uint)iVar14 >> 0x18);
    auVar10._8_4_ = iVar14;
    auVar10._12_4_ = iVar14;
    auVar60 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
    local_b0 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar14)) ^ 0x4fc1b4ba;
    sVar16 = strlen((char *)&local_b0);
    bVar4 = *pbVar46;
    sVar15 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar15 = *(size_t *)(pbVar46 + 8);
    }
    pbVar27 = (byte *)(sVar15 + sVar16);
    if ((byte *)0xfffffffffffffff7 < pbVar27) goto LAB_006608fc;
    if (&DAT_00000016 < pbVar27) {
      uVar45 = 0x19;
      if (((ulong)pbVar27 | 7) != 0x17) {
        uVar45 = ((ulong)pbVar27 | 7) + 1;
      }
                    /* try { // try from 0065ff20 to 0065ff27 has its CatchHandler @ 006609dc */
      local_e8 = (void *)FUN_00860984(uVar45);
      local_f8 = uVar45 | 1;
      uVar39 = (uint)local_f8 & 0xff;
      local_f0 = pbVar27;
    }
    else {
      uVar39 = (int)pbVar27 << 1;
      local_f0 = (byte *)0x0;
      local_e8 = (void *)0x0;
      local_f8 = (ulong)(byte)uVar39;
    }
    pvVar52 = local_e8;
    if ((uVar39 & 1) == 0) {
      pvVar52 = (void *)((long)&local_f8 + 1);
    }
    if (sVar16 != 0) {
      memcpy(pvVar52,&local_b0,sVar16);
    }
    if (sVar15 != 0) {
      pbVar27 = *(byte **)(pbVar46 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar27 = pbVar46 + 1;
      }
      memmove((void *)((long)pvVar52 + sVar16),pbVar27,sVar15);
    }
    pbVar27 = local_d8;
    pbVar46 = local_e0;
    *(undefined1 *)((long)((long)pvVar52 + sVar16) + sVar15) = 0;
    if (1 < (ulong)(((long)pbVar27 - (long)pbVar46 >> 3) * -0x5555555555555555)) {
      pbVar27 = (byte *)0x1;
      do {
        uVar29 = 0;
        uVar20 = 0x3b;
        uVar35 = 0x401eeaca;
        uVar33 = 0x1dee872;
        iVar14 = 10;
        uVar36 = 0x61707865;
        uVar24 = 0x3320646e;
        uVar23 = 0x79622d32;
        uVar19 = 0x6b206574;
        uVar37 = uVar53;
        uVar38 = uVar48;
        uVar21 = uVar42;
        uVar13 = uVar50;
        uVar39 = uVar55;
        uVar22 = uVar44;
        uVar41 = uVar54;
        uVar40 = uVar58;
        do {
          uVar29 = uVar29 ^ uVar36 + uVar40;
          uVar33 = uVar33 ^ uVar24 + uVar38;
          uVar35 = uVar35 ^ uVar23 + uVar13;
          uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar20 = uVar20 ^ uVar19 + uVar22;
          uVar7 = uVar33 >> 0x10 | uVar33 << 0x10;
          uVar6 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar37 = uVar5 + uVar37;
          iVar14 = iVar14 + -1;
          uVar21 = uVar7 + uVar21;
          uVar39 = uVar6 + uVar39;
          uVar29 = uVar37 ^ uVar40;
          uVar41 = uVar20 + uVar41;
          uVar33 = uVar21 ^ uVar38;
          uVar35 = uVar39 ^ uVar13;
          uVar8 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar29 = uVar41 ^ uVar22;
          uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar36 = uVar8 + uVar36 + uVar40;
          uVar24 = uVar33 + uVar24 + uVar38;
          uVar23 = uVar35 + uVar23 + uVar13;
          uVar19 = uVar29 + uVar19 + uVar22;
          uVar5 = uVar36 ^ uVar5;
          uVar7 = uVar24 ^ uVar7;
          uVar6 = uVar23 ^ uVar6;
          uVar20 = uVar19 ^ uVar20;
          uVar13 = uVar5 >> 0x18 | uVar5 << 8;
          uVar38 = uVar7 >> 0x18 | uVar7 << 8;
          uVar22 = uVar6 >> 0x18 | uVar6 << 8;
          uVar20 = uVar20 >> 0x18 | uVar20 << 8;
          uVar37 = uVar13 + uVar37;
          uVar21 = uVar38 + uVar21;
          uVar39 = uVar22 + uVar39;
          uVar41 = uVar20 + uVar41;
          uVar8 = uVar37 ^ uVar8;
          uVar33 = uVar21 ^ uVar33;
          uVar35 = uVar39 ^ uVar35;
          uVar29 = uVar41 ^ uVar29;
          uVar33 = uVar33 >> 0x19 | uVar33 << 7;
          uVar35 = uVar35 >> 0x19 | uVar35 << 7;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar40 = uVar8 >> 0x19 | uVar8 << 7;
          uVar36 = uVar33 + uVar36;
          uVar24 = uVar35 + uVar24;
          uVar23 = uVar29 + uVar23;
          uVar19 = uVar19 + uVar40;
          uVar20 = uVar20 ^ uVar36;
          uVar13 = uVar24 ^ uVar13;
          uVar38 = uVar23 ^ uVar38;
          uVar5 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar22 = uVar19 ^ uVar22;
          uVar20 = uVar13 >> 0x10 | uVar13 << 0x10;
          uVar13 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar38 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar39 = uVar5 + uVar39;
          uVar41 = uVar20 + uVar41;
          uVar37 = uVar13 + uVar37;
          uVar33 = uVar39 ^ uVar33;
          uVar35 = uVar41 ^ uVar35;
          uVar29 = uVar37 ^ uVar29;
          uVar21 = uVar38 + uVar21;
          uVar22 = uVar35 >> 0x14 | uVar35 << 0xc;
          uVar40 = uVar21 ^ uVar40;
          uVar7 = uVar33 >> 0x14 | uVar33 << 0xc;
          uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar40 = uVar40 >> 0x14 | uVar40 << 0xc;
          uVar24 = uVar22 + uVar24;
          uVar36 = uVar7 + uVar36;
          uVar23 = uVar6 + uVar23;
          uVar20 = uVar24 ^ uVar20;
          uVar19 = uVar40 + uVar19;
          uVar5 = uVar36 ^ uVar5;
          uVar13 = uVar23 ^ uVar13;
          uVar38 = uVar19 ^ uVar38;
          uVar29 = uVar20 >> 0x18 | uVar20 << 8;
          uVar20 = uVar5 >> 0x18 | uVar5 << 8;
          uVar33 = uVar13 >> 0x18 | uVar13 << 8;
          uVar35 = uVar38 >> 0x18 | uVar38 << 8;
          uVar41 = uVar29 + uVar41;
          uVar39 = uVar20 + uVar39;
          uVar37 = uVar33 + uVar37;
          uVar22 = uVar41 ^ uVar22;
          uVar21 = uVar35 + uVar21;
          uVar7 = uVar39 ^ uVar7;
          uVar6 = uVar37 ^ uVar6;
          uVar13 = uVar22 >> 0x19 | uVar22 << 7;
          uVar40 = uVar21 ^ uVar40;
          uVar38 = uVar7 >> 0x19 | uVar7 << 7;
          uVar22 = uVar6 >> 0x19 | uVar6 << 7;
          uVar40 = uVar40 >> 0x19 | uVar40 << 7;
        } while (iVar14 != 0);
        iVar14 = uVar24 + 0x3320646e;
        pbVar46 = pbVar46 + (long)pbVar27 * 0x18;
        local_98 = (ushort)(byte)((char)uVar23 + 0x32U ^ 0xc9);
        local_a0 = CONCAT17((char)((uint)iVar14 >> 0x18),
                            CONCAT16((char)((uint)iVar14 >> 0x10),
                                     CONCAT15((char)((uint)iVar14 >> 8),
                                              CONCAT14((char)iVar14,uVar36 + 0x61707865)))) ^
                   0x1c36d4e4f9858584;
        sVar16 = strlen((char *)&local_a0);
        bVar4 = *pbVar46;
        sVar15 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          sVar15 = *(size_t *)(pbVar46 + 8);
        }
        pbVar28 = (byte *)(sVar15 + sVar16);
        if ((byte *)0xfffffffffffffff7 < pbVar28) goto LAB_006608e0;
        if (&DAT_00000016 < pbVar28) {
          uVar45 = 0x19;
          if (((ulong)pbVar28 | 7) != 0x17) {
            uVar45 = ((ulong)pbVar28 | 7) + 1;
          }
                    /* try { // try from 006602e0 to 006602e7 has its CatchHandler @ 006609e0 */
          local_120 = (void *)FUN_00860984(uVar45);
          local_130 = (byte *)(uVar45 | 1);
          local_128 = pbVar28;
          pvVar52 = local_120;
        }
        else {
          local_128 = (byte *)0x0;
          local_120 = (void *)0x0;
          local_130 = (byte *)(ulong)(byte)((int)pbVar28 << 1);
          pvVar52 = (void *)((ulong)&local_130 | 1);
        }
        if (sVar16 != 0) {
          memcpy(pvVar52,&local_a0,sVar16);
        }
        if (sVar15 != 0) {
          pbVar28 = *(byte **)(pbVar46 + 0x10);
          if ((bVar4 & 1) == 0) {
            pbVar28 = pbVar46 + 1;
          }
          memmove((void *)((long)pvVar52 + sVar16),pbVar28,sVar15);
        }
        *(undefined1 *)((long)((long)pvVar52 + sVar16) + sVar15) = 0;
        pbVar46 = (byte *)((ulong)local_130 >> 1 & 0x7f);
        pvVar52 = (void *)((ulong)&local_130 | 1);
        if (((ulong)local_130 & 1) != 0) {
          pbVar46 = local_128;
          pvVar52 = local_120;
        }
                    /* try { // try from 006602a8 to 006602af has its CatchHandler @ 006609f4 */
        FUN_0081c200(&local_f8,pvVar52,pbVar46);
        if (((ulong)local_130 & 1) != 0) {
          free(local_120);
        }
        pbVar27 = pbVar27 + 1;
        pbVar46 = local_e0;
      } while (pbVar27 < (byte *)(((long)local_d8 - (long)local_e0 >> 3) * -0x5555555555555555));
    }
    lVar32 = param_1[3];
    uVar61 = *(undefined8 *)(lVar32 + 0x18);
    auVar60 = *(undefined1 (*) [16])(lVar32 + 0x28);
    if (*(long *)(lVar32 + 0x30) != 0) {
      FUN_0085c940(1,*(long *)(lVar32 + 0x30) + 8);
    }
    lVar32 = param_1[4];
    local_130 = (byte *)0x0;
    local_128 = (byte *)0x0;
    local_120 = (void *)0x0;
    local_110 = '\0';
    iVar14 = (int)((ulong)uVar61 >> 0x20) + 1;
    local_118 = CONCAT17((char)((uint)iVar14 >> 0x18),
                         CONCAT16((char)((uint)iVar14 >> 0x10),
                                  CONCAT15((char)((uint)iVar14 >> 8),
                                           CONCAT14((char)iVar14,(int)uVar61))));
    local_108 = auVar60._0_8_;
    plStack_100 = auVar60._8_8_;
                    /* try { // try from 00660358 to 0066035f has its CatchHandler @ 006609bc */
    puVar17 = (undefined8 *)FUN_00860984(0x20);
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
                    /* try { // try from 006603a4 to 006603a7 has its CatchHandler @ 006609a8 */
    FUN_00654dd0();
    puVar2 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)param_1[2];
    puVar17[3] = *(undefined8 *)(lVar32 + 0x18);
                    /* try { // try from 006603c8 to 006603d7 has its CatchHandler @ 006609c4 */
    local_138 = puVar17;
    FUN_00658000(lVar56,*puVar2,*puVar3,puVar17,&local_130,param_1[5],*(undefined1 *)param_1[6]);
    if (local_110 == '\x01') {
      lVar56 = param_1[3];
                    /* try { // try from 006603ec to 006603ff has its CatchHandler @ 00660980 */
      FUN_0081cea8(local_168,&DAT_0014ff34,&local_f8);
      uVar24 = 0;
      uVar19 = 0x3c;
      uVar23 = 0x252abd0d;
      uVar36 = 0xc754b4f0;
      iVar14 = 10;
      uVar39 = 0x61707865;
      uVar21 = 0x6b206574;
      uVar41 = 0x3320646e;
      uVar37 = 0x79622d32;
      do {
        uVar24 = uVar24 ^ uVar39 + uVar58;
        uVar36 = uVar36 ^ uVar41 + uVar48;
        uVar23 = uVar23 ^ uVar37 + uVar50;
        uVar29 = uVar24 >> 0x10 | uVar24 << 0x10;
        uVar19 = uVar19 ^ uVar21 + uVar44;
        uVar33 = uVar36 >> 0x10 | uVar36 << 0x10;
        uVar35 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar53 = uVar29 + uVar53;
        iVar14 = iVar14 + -1;
        uVar42 = uVar33 + uVar42;
        uVar55 = uVar35 + uVar55;
        uVar24 = uVar53 ^ uVar58;
        uVar54 = uVar19 + uVar54;
        uVar36 = uVar42 ^ uVar48;
        uVar23 = uVar55 ^ uVar50;
        uVar20 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar24 = uVar54 ^ uVar44;
        uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar39 = uVar20 + uVar39 + uVar58;
        uVar41 = uVar36 + uVar41 + uVar48;
        uVar37 = uVar23 + uVar37 + uVar50;
        uVar21 = uVar24 + uVar21 + uVar44;
        uVar29 = uVar39 ^ uVar29;
        uVar33 = uVar41 ^ uVar33;
        uVar35 = uVar37 ^ uVar35;
        uVar50 = uVar29 >> 0x18 | uVar29 << 8;
        uVar19 = uVar21 ^ uVar19;
        uVar44 = uVar33 >> 0x18 | uVar33 << 8;
        uVar58 = uVar35 >> 0x18 | uVar35 << 8;
        uVar48 = uVar19 >> 0x18 | uVar19 << 8;
        uVar53 = uVar50 + uVar53;
        uVar42 = uVar44 + uVar42;
        uVar55 = uVar58 + uVar55;
        uVar20 = uVar53 ^ uVar20;
        uVar54 = uVar48 + uVar54;
        uVar36 = uVar42 ^ uVar36;
        uVar23 = uVar55 ^ uVar23;
        uVar24 = uVar54 ^ uVar24;
        uVar36 = uVar36 >> 0x19 | uVar36 << 7;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar24 = uVar24 >> 0x19 | uVar24 << 7;
        uVar19 = uVar20 >> 0x19 | uVar20 << 7;
        uVar39 = uVar36 + uVar39;
        uVar41 = uVar23 + uVar41;
        uVar37 = uVar24 + uVar37;
        uVar21 = uVar21 + uVar19;
        uVar48 = uVar48 ^ uVar39;
        uVar50 = uVar41 ^ uVar50;
        uVar44 = uVar37 ^ uVar44;
        uVar48 = uVar48 >> 0x10 | uVar48 << 0x10;
        uVar58 = uVar21 ^ uVar58;
        uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
        uVar58 = uVar58 >> 0x10 | uVar58 << 0x10;
        uVar55 = uVar48 + uVar55;
        uVar54 = uVar50 + uVar54;
        uVar53 = uVar44 + uVar53;
        uVar36 = uVar55 ^ uVar36;
        uVar23 = uVar54 ^ uVar23;
        uVar24 = uVar53 ^ uVar24;
        uVar42 = uVar58 + uVar42;
        uVar29 = uVar36 >> 0x14 | uVar36 << 0xc;
        uVar19 = uVar42 ^ uVar19;
        uVar33 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar35 = uVar24 >> 0x14 | uVar24 << 0xc;
        uVar20 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar39 = uVar29 + uVar39;
        uVar41 = uVar33 + uVar41;
        uVar37 = uVar35 + uVar37;
        uVar21 = uVar20 + uVar21;
        uVar48 = uVar39 ^ uVar48;
        uVar50 = uVar41 ^ uVar50;
        uVar44 = uVar37 ^ uVar44;
        uVar19 = uVar48 >> 0x18 | uVar48 << 8;
        uVar58 = uVar21 ^ uVar58;
        uVar24 = uVar50 >> 0x18 | uVar50 << 8;
        uVar36 = uVar44 >> 0x18 | uVar44 << 8;
        uVar23 = uVar58 >> 0x18 | uVar58 << 8;
        uVar55 = uVar19 + uVar55;
        uVar54 = uVar24 + uVar54;
        uVar53 = uVar36 + uVar53;
        uVar29 = uVar55 ^ uVar29;
        uVar42 = uVar23 + uVar42;
        uVar33 = uVar54 ^ uVar33;
        uVar35 = uVar53 ^ uVar35;
        uVar48 = uVar29 >> 0x19 | uVar29 << 7;
        uVar20 = uVar42 ^ uVar20;
        uVar50 = uVar33 >> 0x19 | uVar33 << 7;
        uVar44 = uVar35 >> 0x19 | uVar35 << 7;
        uVar58 = uVar20 >> 0x19 | uVar20 << 7;
      } while (iVar14 != 0);
      iVar14 = uVar39 + 0x61707865;
      auVar11[4] = (char)iVar14;
      auVar11._0_4_ = iVar14;
      auVar11[5] = (char)((uint)iVar14 >> 8);
      auVar11[6] = (char)((uint)iVar14 >> 0x10);
      auVar11[7] = (char)((uint)iVar14 >> 0x18);
      auVar11._8_4_ = iVar14;
      auVar11._12_4_ = iVar14;
      auVar60 = NEON_ushl(auVar11,ZEXT816(0xffffffe8fffffff0),4);
      local_bc = (ushort)(byte)((char)uVar41 + 0x6eU ^ 0x99);
      local_c0 = CONCAT13(auVar60[4],CONCAT12(auVar60[0],(short)iVar14)) ^ 0xe73171e5;
                    /* try { // try from 00660620 to 0066062f has its CatchHandler @ 00660960 */
      FUN_00311508(local_150,local_168,&local_c0);
                    /* try { // try from 00660630 to 0066063b has its CatchHandler @ 00660940 */
      FUN_005dafcc(lVar56,local_150);
      if ((local_150[0] & 1) != 0) {
        free(local_140);
      }
      if ((local_168[0] & 1) != 0) {
        free(local_158);
      }
                    /* try { // try from 00660670 to 00660677 has its CatchHandler @ 006609c4 */
      FUN_00662260(param_1[3],&local_130);
      lVar56 = param_1[3];
                    /* try { // try from 0066067c to 0066068b has its CatchHandler @ 0066093c */
      FUN_0029a058(local_150,&DAT_001571f4);
                    /* try { // try from 0066068c to 00660697 has its CatchHandler @ 00660924 */
      FUN_005dafcc(lVar56,local_150);
      if ((local_150[0] & 1) != 0) {
        free(local_140);
      }
      puVar17 = local_138;
    }
    puVar43 = (undefined8 *)param_1[4];
    pvVar52 = (void *)*puVar43;
    __ptr = puVar17;
    if (pvVar52 != (void *)0x0) {
      pvVar49 = (void *)puVar43[1];
      pvVar18 = pvVar52;
      if (pvVar52 != pvVar49) {
        do {
          pvVar49 = (void *)((long)pvVar49 + -0xe8);
          FUN_00526810(pvVar49);
        } while (pvVar49 != pvVar52);
        pvVar18 = (void *)*puVar43;
        __ptr = local_138;
      }
      puVar43[1] = pvVar52;
      free(pvVar18);
      *puVar43 = 0;
      puVar43[1] = 0;
      puVar43[2] = 0;
    }
    uVar61 = *puVar17;
    puVar43[1] = puVar17[1];
    *puVar43 = uVar61;
    puVar43[2] = puVar17[2];
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
    puVar43[3] = puVar17[3];
    *(undefined4 *)param_1[1] = *(undefined4 *)param_1[2];
    local_138 = (undefined8 *)0x0;
    if (__ptr != (undefined8 *)0x0) {
      pvVar52 = (void *)*__ptr;
      if (pvVar52 != (void *)0x0) {
        pvVar49 = (void *)__ptr[1];
        pvVar18 = pvVar52;
        if (pvVar52 != pvVar49) {
          do {
            pvVar49 = (void *)((long)pvVar49 + -0xe8);
            FUN_00526810(pvVar49);
          } while (pvVar49 != pvVar52);
          pvVar18 = (void *)*__ptr;
        }
        __ptr[1] = pvVar52;
        free(pvVar18);
      }
      free(__ptr);
    }
    plVar25 = plStack_100;
    if ((plStack_100 != (long *)0x0) &&
       (lVar56 = FUN_0085c9a0(0xffffffffffffffff,plStack_100 + 1), lVar56 == 0)) {
      (**(code **)(*plVar25 + 0x10))(plVar25);
      FUN_0081a3bc(plVar25);
    }
    pbVar27 = local_130;
    if (local_130 != (byte *)0x0) {
      if (local_130 != local_128) {
        pbVar46 = local_128;
        do {
          pbVar28 = pbVar46 + -0x18;
          if ((*pbVar28 & 1) != 0) {
            free(*(void **)(pbVar46 + -8));
          }
          pbVar46 = pbVar28;
        } while (pbVar28 != pbVar27);
      }
      local_128 = pbVar27;
      free(local_130);
    }
    if ((local_f8 & 1) != 0) {
      free(local_e8);
    }
  }
  pbVar27 = local_e0;
  if (local_e0 != (byte *)0x0) {
    if (local_e0 != local_d8) {
      pbVar46 = local_d8;
      do {
        pbVar28 = pbVar46 + -0x18;
        if ((*pbVar28 & 1) != 0) {
          free(*(void **)(pbVar46 + -8));
        }
        pbVar46 = pbVar28;
      } while (pbVar28 != pbVar27);
    }
    local_d8 = pbVar27;
    free(local_e0);
  }
  goto LAB_0066088c;
LAB_006608e0:
  if (*(long *)(lVar9 + 0x28) != local_80) goto LAB_00660a54;
                    /* try { // try from 006608f4 to 006608fb has its CatchHandler @ 006609ec */
  FUN_001f3b50(&local_130);
LAB_006608fc:
  if (*(long *)(lVar9 + 0x28) == local_80) {
                    /* try { // try from 00660910 to 00660917 has its CatchHandler @ 006609dc */
    uVar61 = FUN_001f3b50(&local_f8);
                    /* catch() { ... } // from try @ 0065fc74 with catch @ 00660918 */
    local_d8 = pbVar27;
    if ((int)local_1d8 != 0) {
      free(local_1e0);
    }
    FUN_002aa7cc(&local_e0);
    if (*(long *)(lVar9 + 0x28) == local_80) {
      FUN_0085cbfc(uVar61);
    }
  }
  goto LAB_00660a54;
}

