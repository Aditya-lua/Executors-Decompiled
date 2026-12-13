// function: FUN_00520764
// address: 0x520764
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00520764(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  bool bVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  int iVar15;
  size_t sVar16;
  undefined8 uVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  void *pvVar38;
  int iVar39;
  uint uVar40;
  byte *pbVar41;
  uint uVar42;
  void *pvVar43;
  ulong uVar44;
  uint uVar45;
  uint uVar46;
  long lVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 auVar52 [16];
  ulong local_128;
  size_t local_120;
  void *local_118;
  ulong local_110;
  size_t local_108;
  void *local_100;
  void *local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  uint local_c0;
  byte local_bc;
  byte local_bb;
  undefined1 uStack_ba;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  uint7 uStack_88;
  byte bStack_81;
  byte bStack_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  long local_70;
  
  lVar12 = tpidr_el0;
  local_70 = *(long *)(lVar12 + 0x28);
  uStack_e8 = 0;
  local_f0 = (void *)0x0;
  uStack_d8 = 0;
  local_e0 = (undefined8 *)0x0;
  lVar47 = *(long *)(*param_1 + 800);
  lVar32 = *(long *)(*param_1 + 0x328);
  local_d0 = 0x3f800000;
  puVar14 = local_e0;
  if (lVar47 != lVar32) {
    bVar13 = false;
    uVar22 = 0x4bee3988;
    uVar40 = 0x93ad20e9;
    uVar18 = 0xbbe22926;
    uVar23 = 0x1238e50e;
    uVar24 = 0xc25665ba;
    uVar46 = 0x7b03ee4a;
    uVar37 = 0xf4dac623;
    uVar45 = 0x754a8186;
    do {
      uVar25 = *(long *)(lVar47 + 0x70) - *(long *)(lVar47 + 0x68) >> 2;
      if (uVar25 < 2) {
        uVar25 = 1;
      }
                    /* try { // try from 00521444 to 00521447 has its CatchHandler @ 00521ec4 */
      uVar25 = FUN_00521fd4(param_1,uVar25,*(undefined4 *)(*param_1 + 0x338));
      pvVar43 = local_f0;
      __ptr = local_e0;
      if ((uVar25 & 1) == 0) goto joined_r0x00521ddc;
      uVar25 = (*(long *)(lVar47 + 0x88) - *(long *)(lVar47 + 0x80) >> 4) * -0x71c71c71c71c71c7;
      if (uVar25 < 2) {
        uVar25 = 1;
      }
                    /* try { // try from 00521470 to 00521473 has its CatchHandler @ 00521ec0 */
      uVar25 = FUN_00521fd4(param_1,uVar25,*(undefined4 *)(*param_1 + 0x338));
      pvVar43 = local_f0;
      __ptr = local_e0;
      if ((uVar25 & 1) == 0) goto joined_r0x00521ddc;
      piVar5 = *(int **)(lVar47 + 0x88);
      for (piVar21 = *(int **)(lVar47 + 0x80); piVar21 != piVar5; piVar21 = piVar21 + 0x24) {
        if ((*piVar21 == 4) && ((uint)piVar21[0xe] >> 0x1e != 0)) {
          uVar25 = (ulong)((uint)piVar21[0xe] >> 0x14) & 0x3ff;
          if ((uVar25 < (ulong)((*(long *)(lVar47 + 0x88) - *(long *)(lVar47 + 0x80) >> 4) *
                               -0x71c71c71c71c71c7)) &&
             ((piVar19 = (int *)(*(long *)(lVar47 + 0x80) + uVar25 * 0x90), *piVar19 == 3 &&
              (puVar20 = (uint *)(piVar19 + 0xe),
              (ulong)*puVar20 <
              (ulong)((*(long *)(*param_1 + 0x10) - *(long *)(*param_1 + 8) >> 3) *
                     -0x5555555555555555))))) {
                    /* try { // try from 005214f4 to 005214ff has its CatchHandler @ 00521ebc */
            FUN_005243c4(&local_f0,puVar20,puVar20);
          }
        }
      }
      lVar26 = *(long *)(lVar47 + 0x68);
      if (*(long *)(lVar47 + 0x70) != lVar26) {
        uVar25 = 0;
        do {
          bVar7 = *(byte *)(lVar26 + uVar25 * 4);
          iVar39 = (int)uVar25;
          if (0x5e < bVar7) {
            *(undefined1 *)(param_1 + 0x19) = 1;
            uStack_7e = 0;
            uVar29 = 0;
            uVar33 = 0x1c;
            uVar34 = 0x5dc07adb;
            uVar35 = 0xaad499da;
            iVar39 = 10;
            uVar42 = 0x61707865;
            uVar36 = 0x3320646e;
            uVar31 = 0x79622d32;
            uVar30 = 0x6b206574;
            do {
              uVar29 = uVar29 ^ uVar42 + uVar18;
              uVar35 = uVar35 ^ uVar36 + uVar22;
              uVar34 = uVar34 ^ uVar31 + uVar23;
              uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar33 = uVar33 ^ uVar30 + uVar40;
              uVar9 = uVar35 >> 0x10 | uVar35 << 0x10;
              uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
              uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar24 = uVar8 + uVar24;
              iVar39 = iVar39 + -1;
              uVar46 = uVar9 + uVar46;
              uVar45 = uVar10 + uVar45;
              uVar29 = uVar24 ^ uVar18;
              uVar35 = uVar46 ^ uVar22;
              uVar37 = uVar33 + uVar37;
              uVar34 = uVar45 ^ uVar23;
              uVar11 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar29 = uVar37 ^ uVar40;
              uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar42 = uVar11 + uVar42 + uVar18;
              uVar36 = uVar35 + uVar36 + uVar22;
              uVar31 = uVar34 + uVar31 + uVar23;
              uVar30 = uVar29 + uVar30 + uVar40;
              uVar8 = uVar42 ^ uVar8;
              uVar9 = uVar36 ^ uVar9;
              uVar10 = uVar31 ^ uVar10;
              uVar23 = uVar8 >> 0x18 | uVar8 << 8;
              uVar33 = uVar30 ^ uVar33;
              uVar40 = uVar9 >> 0x18 | uVar9 << 8;
              uVar18 = uVar10 >> 0x18 | uVar10 << 8;
              uVar22 = uVar33 >> 0x18 | uVar33 << 8;
              uVar24 = uVar23 + uVar24;
              uVar46 = uVar40 + uVar46;
              uVar45 = uVar18 + uVar45;
              uVar11 = uVar24 ^ uVar11;
              uVar35 = uVar46 ^ uVar35;
              uVar37 = uVar22 + uVar37;
              uVar34 = uVar45 ^ uVar34;
              uVar35 = uVar35 >> 0x19 | uVar35 << 7;
              uVar29 = uVar37 ^ uVar29;
              uVar34 = uVar34 >> 0x19 | uVar34 << 7;
              uVar33 = uVar11 >> 0x19 | uVar11 << 7;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar42 = uVar35 + uVar42;
              uVar36 = uVar34 + uVar36;
              uVar31 = uVar29 + uVar31;
              uVar30 = uVar30 + uVar33;
              uVar22 = uVar22 ^ uVar42;
              uVar23 = uVar36 ^ uVar23;
              uVar40 = uVar31 ^ uVar40;
              uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
              uVar18 = uVar30 ^ uVar18;
              uVar8 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar23 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar40 = uVar18 >> 0x10 | uVar18 << 0x10;
              uVar45 = uVar22 + uVar45;
              uVar37 = uVar8 + uVar37;
              uVar24 = uVar23 + uVar24;
              uVar35 = uVar45 ^ uVar35;
              uVar46 = uVar40 + uVar46;
              uVar34 = uVar37 ^ uVar34;
              uVar29 = uVar24 ^ uVar29;
              uVar18 = uVar35 >> 0x14 | uVar35 << 0xc;
              uVar33 = uVar46 ^ uVar33;
              uVar9 = uVar34 >> 0x14 | uVar34 << 0xc;
              uVar10 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar11 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar42 = uVar18 + uVar42;
              uVar36 = uVar9 + uVar36;
              uVar31 = uVar10 + uVar31;
              uVar30 = uVar11 + uVar30;
              uVar22 = uVar42 ^ uVar22;
              uVar8 = uVar36 ^ uVar8;
              uVar23 = uVar31 ^ uVar23;
              uVar33 = uVar22 >> 0x18 | uVar22 << 8;
              uVar40 = uVar30 ^ uVar40;
              uVar29 = uVar8 >> 0x18 | uVar8 << 8;
              uVar35 = uVar23 >> 0x18 | uVar23 << 8;
              uVar34 = uVar40 >> 0x18 | uVar40 << 8;
              uVar45 = uVar33 + uVar45;
              uVar37 = uVar29 + uVar37;
              uVar24 = uVar35 + uVar24;
              uVar18 = uVar45 ^ uVar18;
              uVar46 = uVar34 + uVar46;
              uVar9 = uVar37 ^ uVar9;
              uVar10 = uVar24 ^ uVar10;
              uVar22 = uVar18 >> 0x19 | uVar18 << 7;
              uVar11 = uVar46 ^ uVar11;
              uVar23 = uVar9 >> 0x19 | uVar9 << 7;
              uVar40 = uVar10 >> 0x19 | uVar10 << 7;
              uVar18 = uVar11 >> 0x19 | uVar11 << 7;
            } while (iVar39 != 0);
            iVar39 = uVar36 + 0x3320646e;
            iVar15 = uVar46 + 0x7b03ee4a;
            iVar1 = uVar22 + 0x4bee3988;
            iVar2 = uVar37 + 0xf4dac623;
            iVar3 = uVar40 + 0x93ad20e9;
            iVar4 = uVar30 + 0x6b206574;
            bStack_81 = (byte)((uint)iVar2 >> 0x18) ^ 0xbe;
            bStack_80 = (byte)(uVar8 >> 0x18) ^ 0x75;
            bStack_7f = (byte)uVar8 ^ 0x5c;
            local_90 = CONCAT17((char)((uint)iVar15 >> 0x18),
                                CONCAT16((char)((uint)iVar15 >> 0x10),
                                         CONCAT15((char)((uint)iVar15 >> 8),
                                                  CONCAT14((char)iVar15,uVar24 + 0xc25665ba)))) ^
                       0xe9f04cd585f2e6f7;
            uStack_88 = CONCAT16((char)((uint)iVar2 >> 0x10),
                                 CONCAT15((char)((uint)iVar2 >> 8),
                                          CONCAT14((char)iVar2,uVar45 + 0x754a8186))) ^
                        0x1106fd21fa624f;
            uStack_a8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                                 CONCAT16((char)((uint)iVar4 >> 0x10),
                                          CONCAT15((char)((uint)iVar4 >> 8),
                                                   CONCAT14((char)iVar4,uVar31 + 0x79622d32)))) ^
                        0x4929275615336051;
            local_b0 = CONCAT17((char)((uint)iVar39 >> 0x18),
                                CONCAT16((char)((uint)iVar39 >> 0x10),
                                         CONCAT15((char)((uint)iVar39 >> 8),
                                                  CONCAT14((char)iVar39,uVar42 + 0x61707865)))) ^
                       0xe7c0b470e7292005;
            uStack_98 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar23 + 0x1238e50e)))) ^
                        0xd4de06b52ae0329;
            uStack_a0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                 CONCAT16((char)((uint)iVar1 >> 0x10),
                                          CONCAT15((char)((uint)iVar1 >> 8),
                                                   CONCAT14((char)iVar1,uVar18 + 0xbbe22926)))) ^
                        0x8982af4f87046ff;
            sVar16 = strlen((char *)&local_b0);
            if (0xfffffffffffffff7 < sVar16) {
              if (*(long *)(lVar12 + 0x28) != local_70) goto LAB_00521ef4;
                    /* try { // try from 00521e54 to 00521e5b has its CatchHandler @ 00521eb4 */
              FUN_001f3b50(&local_110);
              goto LAB_00521e5c;
            }
            if (sVar16 < 0x17) {
              pvVar43 = (void *)((ulong)&local_110 | 1);
              local_110 = CONCAT71(local_110._1_7_,(char)((int)sVar16 << 1));
              if (sVar16 != 0) goto LAB_00521c88;
            }
            else {
              uVar27 = 0x19;
              if ((sVar16 | 7) != 0x17) {
                uVar27 = (sVar16 | 7) + 1;
              }
                    /* try { // try from 00521c70 to 00521c77 has its CatchHandler @ 00521eb4 */
              pvVar43 = (void *)FUN_00860984(uVar27);
              local_110 = uVar27 | 1;
              local_108 = sVar16;
              local_100 = pvVar43;
LAB_00521c88:
              memcpy(pvVar43,&local_b0,sVar16);
            }
            *(undefined1 *)((long)pvVar43 + sVar16) = 0;
                    /* try { // try from 00521ca8 to 00521cb7 has its CatchHandler @ 00521e94 */
            FUN_005231d8(param_1,2,&local_110,*(undefined4 *)(*param_1 + 0x338),uVar25);
            pvVar43 = local_f0;
            __ptr = local_e0;
            if ((local_110 & 1) != 0) {
              free(local_100);
              pvVar43 = local_f0;
              __ptr = local_e0;
            }
            goto joined_r0x00521ddc;
          }
          iVar15 = FUN_00266610(bVar7);
          pvVar43 = local_f0;
          __ptr = local_e0;
          if (iVar15 == 0) goto joined_r0x00521ddc;
          lVar26 = *(long *)(lVar47 + 0x68);
          uVar44 = (ulong)(uint)(iVar15 + iVar39);
          uVar27 = *(long *)(lVar47 + 0x70) - lVar26 >> 2;
          if (uVar27 < uVar44) goto joined_r0x00521ddc;
          uVar42 = (uint)bVar7;
          if ((uVar42 - 7 < 2) && (iVar15 == 2)) {
            uVar25 = (ulong)*(uint *)(lVar26 + (ulong)(iVar39 + 1) * 4);
            lVar28 = *(long *)(lVar47 + 0x80);
            if (uVar25 < (ulong)((*(long *)(lVar47 + 0x88) - lVar28 >> 4) * -0x71c71c71c71c71c7)) {
LAB_00521594:
              piVar21 = (int *)(lVar28 + uVar25 * 0x90);
              if ((*piVar21 == 3) &&
                 (puVar20 = (uint *)(piVar21 + 0xe),
                 (ulong)*puVar20 <
                 (ulong)((*(long *)(*param_1 + 0x10) - *(long *)(*param_1 + 8) >> 3) *
                        -0x5555555555555555))) {
                    /* try { // try from 005215c8 to 005215d3 has its CatchHandler @ 00521eb8 */
                FUN_005243c4(&local_f0,puVar20,puVar20);
                lVar26 = *(long *)(lVar47 + 0x68);
                uVar27 = *(long *)(lVar47 + 0x70) - lVar26 >> 2;
              }
            }
          }
          else if ((uVar42 == 0xc) && (iVar15 == 2)) {
            uVar42 = *(uint *)(lVar26 + (ulong)(iVar39 + 1) * 4);
            if (uVar42 >> 0x1e != 0) {
              uVar25 = (ulong)(uVar42 >> 0x14) & 0x3ff;
              lVar28 = *(long *)(lVar47 + 0x80);
              if (uVar25 < (ulong)((*(long *)(lVar47 + 0x88) - lVar28 >> 4) * -0x71c71c71c71c71c7))
              goto LAB_00521594;
            }
          }
          else if (uVar42 == 5) {
            uVar42 = *(uint *)(lVar26 + uVar25 * 4);
            if (-1 < (int)uVar42) {
              lVar28 = *(long *)(lVar47 + 0x80);
              uVar25 = (ulong)(uVar42 >> 0x10);
              if (uVar25 < (ulong)((*(long *)(lVar47 + 0x88) - lVar28 >> 4) * -0x71c71c71c71c71c7))
              goto LAB_00521684;
            }
          }
          else if ((uVar42 == 0x42) && (iVar15 == 2)) {
            lVar28 = *(long *)(lVar47 + 0x80);
            uVar25 = (ulong)*(uint *)(lVar26 + (ulong)(iVar39 + 1) * 4);
            if (uVar25 < (ulong)((*(long *)(lVar47 + 0x88) - lVar28 >> 4) * -0x71c71c71c71c71c7)) {
LAB_00521684:
              iVar39 = *(int *)(lVar28 + uVar25 * 0x90);
              bVar13 = (bool)(bVar13 | (iVar39 == 7 || iVar39 == 10));
            }
          }
          uVar25 = uVar44;
        } while (uVar44 < uVar27);
      }
      lVar47 = lVar47 + 0x118;
    } while (lVar47 != lVar32);
    puVar14 = local_e0;
    if (bVar13) {
      uVar29 = 0;
      uVar31 = 0x79622d32;
      uVar30 = 0x6b206574;
      uStack_ba = 0;
      uVar33 = 0x1b;
      uVar34 = 0x7af1c031;
      uVar35 = 0x2d4e92d5;
      iVar39 = 10;
      uVar42 = 0x61707865;
      uVar36 = 0x3320646e;
      do {
        uVar29 = uVar29 ^ uVar42 + uVar18;
        uVar35 = uVar35 ^ uVar36 + uVar22;
        uVar34 = uVar34 ^ uVar31 + uVar23;
        uVar8 = uVar29 >> 0x10 | uVar29 << 0x10;
        uVar33 = uVar33 ^ uVar30 + uVar40;
        uVar9 = uVar35 >> 0x10 | uVar35 << 0x10;
        uVar10 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
        uVar24 = uVar8 + uVar24;
        iVar39 = iVar39 + -1;
        uVar46 = uVar9 + uVar46;
        uVar45 = uVar10 + uVar45;
        uVar29 = uVar24 ^ uVar18;
        uVar37 = uVar33 + uVar37;
        uVar35 = uVar46 ^ uVar22;
        uVar34 = uVar45 ^ uVar23;
        uVar11 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar29 = uVar37 ^ uVar40;
        uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar42 = uVar11 + uVar42 + uVar18;
        uVar36 = uVar35 + uVar36 + uVar22;
        uVar31 = uVar34 + uVar31 + uVar23;
        uVar30 = uVar29 + uVar30 + uVar40;
        uVar8 = uVar42 ^ uVar8;
        uVar9 = uVar36 ^ uVar9;
        uVar10 = uVar31 ^ uVar10;
        uVar23 = uVar8 >> 0x18 | uVar8 << 8;
        uVar33 = uVar30 ^ uVar33;
        uVar40 = uVar9 >> 0x18 | uVar9 << 8;
        uVar18 = uVar10 >> 0x18 | uVar10 << 8;
        uVar22 = uVar33 >> 0x18 | uVar33 << 8;
        uVar24 = uVar23 + uVar24;
        uVar46 = uVar40 + uVar46;
        uVar45 = uVar18 + uVar45;
        uVar11 = uVar24 ^ uVar11;
        uVar37 = uVar22 + uVar37;
        uVar35 = uVar46 ^ uVar35;
        uVar34 = uVar45 ^ uVar34;
        uVar29 = uVar37 ^ uVar29;
        uVar35 = uVar35 >> 0x19 | uVar35 << 7;
        uVar34 = uVar34 >> 0x19 | uVar34 << 7;
        uVar29 = uVar29 >> 0x19 | uVar29 << 7;
        uVar33 = uVar11 >> 0x19 | uVar11 << 7;
        uVar42 = uVar35 + uVar42;
        uVar36 = uVar34 + uVar36;
        uVar31 = uVar29 + uVar31;
        uVar30 = uVar30 + uVar33;
        uVar22 = uVar22 ^ uVar42;
        uVar23 = uVar36 ^ uVar23;
        uVar40 = uVar31 ^ uVar40;
        uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar18 = uVar30 ^ uVar18;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
        uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
        uVar45 = uVar22 + uVar45;
        uVar37 = uVar23 + uVar37;
        uVar24 = uVar40 + uVar24;
        uVar35 = uVar45 ^ uVar35;
        uVar34 = uVar37 ^ uVar34;
        uVar29 = uVar24 ^ uVar29;
        uVar46 = uVar18 + uVar46;
        uVar8 = uVar35 >> 0x14 | uVar35 << 0xc;
        uVar10 = uVar34 >> 0x14 | uVar34 << 0xc;
        uVar33 = uVar46 ^ uVar33;
        uVar9 = uVar29 >> 0x14 | uVar29 << 0xc;
        uVar11 = uVar33 >> 0x14 | uVar33 << 0xc;
        uVar42 = uVar8 + uVar42;
        uVar36 = uVar10 + uVar36;
        uVar31 = uVar9 + uVar31;
        uVar30 = uVar11 + uVar30;
        uVar22 = uVar42 ^ uVar22;
        uVar23 = uVar36 ^ uVar23;
        uVar40 = uVar31 ^ uVar40;
        uVar33 = uVar22 >> 0x18 | uVar22 << 8;
        uVar18 = uVar30 ^ uVar18;
        uVar35 = uVar40 >> 0x18 | uVar40 << 8;
        uVar29 = uVar23 >> 0x18 | uVar23 << 8;
        uVar34 = uVar18 >> 0x18 | uVar18 << 8;
        uVar45 = uVar33 + uVar45;
        uVar24 = uVar35 + uVar24;
        uVar37 = uVar29 + uVar37;
        uVar8 = uVar45 ^ uVar8;
        uVar9 = uVar24 ^ uVar9;
        uVar46 = uVar34 + uVar46;
        uVar10 = uVar37 ^ uVar10;
        uVar22 = uVar8 >> 0x19 | uVar8 << 7;
        uVar11 = uVar46 ^ uVar11;
        uVar23 = uVar10 >> 0x19 | uVar10 << 7;
        uVar40 = uVar9 >> 0x19 | uVar9 << 7;
        uVar18 = uVar11 >> 0x19 | uVar11 << 7;
      } while (iVar39 != 0);
      iVar39 = uVar42 + 0x61707865;
      uVar48 = (undefined1)iVar39;
      uVar49 = (undefined1)((uint)iVar39 >> 8);
      uVar50 = (undefined1)((uint)iVar39 >> 0x10);
      uVar51 = (undefined1)((uint)iVar39 >> 0x18);
      auVar52[4] = uVar48;
      auVar52._0_4_ = iVar39;
      auVar52[5] = uVar49;
      auVar52[6] = uVar50;
      auVar52[7] = uVar51;
      auVar52[8] = uVar48;
      auVar52[9] = uVar49;
      auVar52[10] = uVar50;
      auVar52[0xb] = uVar51;
      auVar52[0xc] = uVar48;
      auVar52[0xd] = uVar49;
      auVar52[0xe] = uVar50;
      auVar52[0xf] = uVar51;
      auVar52 = NEON_ushl(auVar52,ZEXT816(0xffffffe8fffffff0),4);
      local_bc = (byte)(uVar36 + 0x646e) ^ 0xde;
      local_bb = (byte)(uVar36 + 0x646e >> 8) ^ 0x8b;
      local_c0 = CONCAT13(auVar52[4],CONCAT12(auVar52[0],(short)iVar39)) ^ 0xca7fc495;
      sVar16 = strlen((char *)&local_c0);
      if (0xfffffffffffffff7 < sVar16) {
LAB_00521e5c:
        if (*(long *)(lVar12 + 0x28) == local_70) {
                    /* try { // try from 00521e70 to 00521e77 has its CatchHandler @ 00521e90 */
          uVar17 = FUN_001f3b50(&local_128);
                    /* catch() { ... } // from try @ 00521d10 with catch @ 00521e78 */
          if ((local_128 & 1) != 0) {
            free(local_118);
          }
          FUN_00521f7c(&local_f0);
          if (*(long *)(lVar12 + 0x28) == local_70) {
            FUN_0085cbfc(uVar17);
          }
        }
        goto LAB_00521ef4;
      }
      if (sVar16 < 0x17) {
        pvVar43 = (void *)((ulong)&local_128 | 1);
        local_128 = CONCAT71(local_128._1_7_,(char)((int)sVar16 << 1));
        if (sVar16 != 0) goto LAB_00521cfc;
      }
      else {
        uVar25 = 0x19;
        if ((sVar16 | 7) != 0x17) {
          uVar25 = (sVar16 | 7) + 1;
        }
                    /* try { // try from 00521ce4 to 00521ceb has its CatchHandler @ 00521e90 */
        pvVar43 = (void *)FUN_00860984(uVar25);
        local_128 = uVar25 | 1;
        local_120 = sVar16;
        local_118 = pvVar43;
LAB_00521cfc:
        memcpy(pvVar43,&local_c0,sVar16);
      }
      *(undefined1 *)((long)pvVar43 + sVar16) = 0;
                    /* try { // try from 00521d10 to 00521d23 has its CatchHandler @ 00521e78 */
      FUN_003f522c(param_1 + 3,&local_128,&local_128);
      puVar14 = local_e0;
      if ((local_128 & 1) != 0) {
        free(local_118);
        puVar14 = local_e0;
      }
    }
  }
  while( true ) {
    pvVar43 = local_f0;
    __ptr = local_e0;
    if (puVar14 == (undefined8 *)0x0) break;
    pbVar41 = (byte *)(*(long *)(*param_1 + 8) + (ulong)*(uint *)(puVar14 + 2) * 0x18);
    uVar25 = (ulong)(*pbVar41 >> 1);
    if ((*pbVar41 & 1) != 0) {
      uVar25 = *(ulong *)(pbVar41 + 8);
    }
    if (uVar25 < 2) {
      uVar25 = 1;
    }
                    /* try { // try from 00521d98 to 00521d9b has its CatchHandler @ 00521ec8 */
    uVar25 = FUN_00521fd4(param_1,uVar25,*(undefined4 *)(*param_1 + 0x338));
    pvVar43 = local_f0;
    __ptr = local_e0;
    if ((uVar25 & 1) == 0) break;
    uVar25 = *(ulong *)(pbVar41 + 8);
    pbVar6 = *(byte **)(pbVar41 + 0x10);
    if ((*pbVar41 & 1) == 0) {
      pbVar6 = pbVar41 + 1;
      uVar25 = (ulong)(*pbVar41 >> 1);
    }
                    /* try { // try from 00521db8 to 00521dd3 has its CatchHandler @ 00521ecc */
    uVar25 = FUN_007e2490(pbVar6,uVar25);
    if ((uVar25 & 1) == 0) {
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      FUN_0033ef58(param_1 + 3,pbVar41,pbVar41);
    }
    puVar14 = (undefined8 *)*puVar14;
  }
joined_r0x00521ddc:
  while (__ptr != (void *)0x0) {
    pvVar38 = (void *)*__ptr;
    local_f0 = pvVar43;
    free(__ptr);
    pvVar43 = local_f0;
    __ptr = pvVar38;
  }
  local_f0 = (void *)0x0;
  if (pvVar43 != (void *)0x0) {
    free(pvVar43);
  }
  if (*(long *)(lVar12 + 0x28) == local_70) {
    return;
  }
LAB_00521ef4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

