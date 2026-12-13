// function: FUN_002ffa9c
// address: 0x2ffa9c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ffa9c(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong extraout_x1;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  long *plVar22;
  undefined8 *puVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *pvVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int local_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  long local_140;
  long local_130 [2];
  long local_120;
  void *pvStack_118;
  void *pvStack_110;
  long local_108;
  void *pvStack_100;
  ulong local_f8;
  void *pvStack_f0;
  long local_e8;
  undefined4 local_e0;
  ulong local_d0;
  ushort uStack_c8;
  uint6 uStack_c6;
  ushort local_c0;
  uint6 uStack_be;
  byte local_b8;
  undefined1 uStack_b7;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  uVar39 = 0xbbe22926;
  uVar38 = 0x4bee3988;
  uVar37 = 0x1238e50e;
  uVar36 = 0x93ad20e9;
  uVar32 = 0xc25665ba;
  uVar31 = 0x7b03ee4a;
  uVar34 = 0x754a8186;
  uVar35 = 0xf4dac623;
  local_130[0] = param_2;
  if ((param_2 == 0) || (0x200 < param_3)) {
    uVar14 = FUN_0085b1e0(0x10);
    uVar17 = 0;
    uVar21 = 0x88;
    uVar24 = 0x5e03d9da;
    uVar27 = 0x5077a9ca;
    iVar16 = 10;
    uVar29 = 0x61707865;
    uVar28 = 0x3320646e;
    uVar26 = 0x79622d32;
    uVar20 = 0x6b206574;
    local_80 = 0;
    do {
      uVar17 = uVar17 ^ uVar29 + uVar39;
      uVar27 = uVar27 ^ uVar28 + uVar38;
      uVar24 = uVar24 ^ uVar26 + uVar37;
      uVar7 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar21 = uVar21 ^ uVar20 + uVar36;
      uVar6 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar32 = uVar7 + uVar32;
      iVar16 = iVar16 + -1;
      uVar31 = uVar6 + uVar31;
      uVar34 = uVar8 + uVar34;
      uVar17 = uVar32 ^ uVar39;
      uVar27 = uVar31 ^ uVar38;
      uVar35 = uVar21 + uVar35;
      uVar24 = uVar34 ^ uVar37;
      uVar9 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar17 = uVar35 ^ uVar36;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar29 = uVar9 + uVar29 + uVar39;
      uVar28 = uVar27 + uVar28 + uVar38;
      uVar26 = uVar24 + uVar26 + uVar37;
      uVar20 = uVar17 + uVar20 + uVar36;
      uVar7 = uVar29 ^ uVar7;
      uVar6 = uVar28 ^ uVar6;
      uVar8 = uVar26 ^ uVar8;
      uVar37 = uVar7 >> 0x18 | uVar7 << 8;
      uVar21 = uVar20 ^ uVar21;
      uVar36 = uVar6 >> 0x18 | uVar6 << 8;
      uVar39 = uVar8 >> 0x18 | uVar8 << 8;
      uVar38 = uVar21 >> 0x18 | uVar21 << 8;
      uVar32 = uVar37 + uVar32;
      uVar31 = uVar36 + uVar31;
      uVar34 = uVar39 + uVar34;
      uVar9 = uVar32 ^ uVar9;
      uVar27 = uVar31 ^ uVar27;
      uVar35 = uVar38 + uVar35;
      uVar24 = uVar34 ^ uVar24;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar17 = uVar35 ^ uVar17;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar21 = uVar9 >> 0x19 | uVar9 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar29 = uVar27 + uVar29;
      uVar28 = uVar24 + uVar28;
      uVar26 = uVar17 + uVar26;
      uVar20 = uVar20 + uVar21;
      uVar38 = uVar38 ^ uVar29;
      uVar37 = uVar28 ^ uVar37;
      uVar36 = uVar26 ^ uVar36;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar39 = uVar20 ^ uVar39;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar34 = uVar38 + uVar34;
      uVar35 = uVar37 + uVar35;
      uVar32 = uVar36 + uVar32;
      uVar27 = uVar34 ^ uVar27;
      uVar31 = uVar39 + uVar31;
      uVar24 = uVar35 ^ uVar24;
      uVar17 = uVar32 ^ uVar17;
      uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar21 = uVar31 ^ uVar21;
      uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar29 = uVar7 + uVar29;
      uVar28 = uVar6 + uVar28;
      uVar26 = uVar8 + uVar26;
      uVar20 = uVar9 + uVar20;
      uVar38 = uVar29 ^ uVar38;
      uVar37 = uVar28 ^ uVar37;
      uVar36 = uVar26 ^ uVar36;
      uVar21 = uVar38 >> 0x18 | uVar38 << 8;
      uVar39 = uVar20 ^ uVar39;
      uVar17 = uVar37 >> 0x18 | uVar37 << 8;
      uVar27 = uVar36 >> 0x18 | uVar36 << 8;
      uVar24 = uVar39 >> 0x18 | uVar39 << 8;
      uVar34 = uVar21 + uVar34;
      uVar35 = uVar17 + uVar35;
      uVar32 = uVar27 + uVar32;
      uVar7 = uVar34 ^ uVar7;
      uVar31 = uVar24 + uVar31;
      uVar6 = uVar35 ^ uVar6;
      uVar8 = uVar32 ^ uVar8;
      uVar38 = uVar7 >> 0x19 | uVar7 << 7;
      uVar9 = uVar31 ^ uVar9;
      uVar37 = uVar6 >> 0x19 | uVar6 << 7;
      uVar36 = uVar8 >> 0x19 | uVar8 << 7;
      uVar39 = uVar9 >> 0x19 | uVar9 << 7;
    } while (iVar16 != 0);
    iVar16 = uVar28 + 0x3320646e;
    iVar4 = uVar38 + 0x4bee3988;
    iVar5 = uVar31 + 0x7b03ee4a;
    iVar1 = uVar36 + 0x93ad20e9;
    iVar2 = uVar20 + 0x6b206574;
    iVar3 = uVar35 + 0xf4dac623;
    local_b0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                        CONCAT16((char)((uint)iVar16 >> 0x10),
                                 CONCAT15((char)((uint)iVar16 >> 8),
                                          CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
               0xd310349e56fe1302;
    uStack_a8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                         CONCAT16((char)((uint)iVar2 >> 0x10),
                                  CONCAT15((char)((uint)iVar2 >> 8),
                                           CONCAT14((char)iVar2,uVar26 + 0x79622d32)))) ^
                0x3918ad68ef887b9;
    uStack_a0 = CONCAT17((char)((uint)iVar4 >> 0x18),
                         CONCAT16((char)((uint)iVar4 >> 0x10),
                                  CONCAT15((char)((uint)iVar4 >> 8),
                                           CONCAT14((char)iVar4,uVar39 + 0xbbe22926)))) ^
                0xc4f1286e4546a997;
    uStack_98 = CONCAT17((char)((uint)iVar1 >> 0x18),
                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                  CONCAT15((char)((uint)iVar1 >> 8),
                                           CONCAT14((char)iVar1,uVar37 + 0x1238e50e)))) ^
                0xf8a48b51fae9e59a;
    local_90 = CONCAT17((char)((uint)iVar5 >> 0x18),
                        CONCAT16((char)((uint)iVar5 >> 0x10),
                                 CONCAT15((char)((uint)iVar5 >> 8),
                                          CONCAT14((char)iVar5,uVar32 + 0xc25665ba)))) ^
               0xed9a495476de3cc6;
    uStack_88 = CONCAT17((char)((uint)iVar3 >> 0x18),
                         CONCAT16((char)((uint)iVar3 >> 0x10),
                                  CONCAT15((char)((uint)iVar3 >> 8),
                                           CONCAT14((char)iVar3,uVar34 + 0x754a8186)))) ^
                0x8dc7715cf0f9a94b;
                    /* try { // try from 00300b18 to 00300b23 has its CatchHandler @ 00300de4 */
    FUN_0081bd18(uVar14,&local_b0);
LAB_00300da8:
    if (*(long *)(lVar11 + 0x28) == local_78) {
      uVar15 = FUN_0085b3c8(uVar14,&PTR_PTR_00873268,FUN_00841614);
                    /* catch() { ... } // from try @ 00300d9c with catch @ 00300dd4 */
                    /* catch() { ... } // from try @ 00300b18 with catch @ 00300de4 */
      FUN_0085b2cc(uVar14);
      if (*(long *)(lVar11 + 0x28) == local_78) {
        FUN_0085cbfc(uVar15);
      }
    }
  }
  else {
    lVar13 = FUN_00305c1c(param_1 + 3,local_130);
    if (lVar13 == 0) {
      FUN_00305d24(param_1 + 8,local_130,local_130);
      if ((extraout_x1 & 1) == 0) {
        uVar14 = FUN_0085b1e0(0x10);
        uVar17 = 0;
        uVar21 = 0x89;
        uStack_b7 = 0;
        uVar24 = 0xd143e6d4;
        uVar27 = 0xfd78353f;
        iVar16 = 10;
        uVar29 = 0x61707865;
        uVar28 = 0x3320646e;
        uVar26 = 0x79622d32;
        uVar20 = 0x6b206574;
        do {
          uVar17 = uVar17 ^ uVar29 + uVar39;
          uVar27 = uVar27 ^ uVar28 + uVar38;
          uVar24 = uVar24 ^ uVar26 + uVar37;
          uVar6 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar21 = uVar21 ^ uVar20 + uVar36;
          uVar7 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar8 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
          uVar32 = uVar6 + uVar32;
          iVar16 = iVar16 + -1;
          uVar31 = uVar7 + uVar31;
          uVar34 = uVar8 + uVar34;
          uVar17 = uVar32 ^ uVar39;
          uVar27 = uVar31 ^ uVar38;
          uVar35 = uVar21 + uVar35;
          uVar24 = uVar34 ^ uVar37;
          uVar9 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar17 = uVar35 ^ uVar36;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar28 = uVar27 + uVar28 + uVar38;
          uVar29 = uVar9 + uVar29 + uVar39;
          uVar26 = uVar24 + uVar26 + uVar37;
          uVar20 = uVar17 + uVar20 + uVar36;
          uVar7 = uVar28 ^ uVar7;
          uVar6 = uVar29 ^ uVar6;
          uVar8 = uVar26 ^ uVar8;
          uVar21 = uVar20 ^ uVar21;
          uVar36 = uVar7 >> 0x18 | uVar7 << 8;
          uVar37 = uVar6 >> 0x18 | uVar6 << 8;
          uVar39 = uVar8 >> 0x18 | uVar8 << 8;
          uVar38 = uVar21 >> 0x18 | uVar21 << 8;
          uVar31 = uVar36 + uVar31;
          uVar32 = uVar37 + uVar32;
          uVar34 = uVar39 + uVar34;
          uVar27 = uVar31 ^ uVar27;
          uVar35 = uVar38 + uVar35;
          uVar9 = uVar32 ^ uVar9;
          uVar24 = uVar34 ^ uVar24;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar17 = uVar35 ^ uVar17;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar21 = uVar9 >> 0x19 | uVar9 << 7;
          uVar17 = uVar17 >> 0x19 | uVar17 << 7;
          uVar29 = uVar27 + uVar29;
          uVar28 = uVar24 + uVar28;
          uVar26 = uVar17 + uVar26;
          uVar20 = uVar20 + uVar21;
          uVar38 = uVar38 ^ uVar29;
          uVar37 = uVar28 ^ uVar37;
          uVar36 = uVar26 ^ uVar36;
          uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar39 = uVar20 ^ uVar39;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
          uVar34 = uVar38 + uVar34;
          uVar35 = uVar37 + uVar35;
          uVar32 = uVar36 + uVar32;
          uVar27 = uVar34 ^ uVar27;
          uVar31 = uVar39 + uVar31;
          uVar24 = uVar35 ^ uVar24;
          uVar17 = uVar32 ^ uVar17;
          uVar7 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar21 = uVar31 ^ uVar21;
          uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar8 = uVar17 >> 0x14 | uVar17 << 0xc;
          uVar9 = uVar21 >> 0x14 | uVar21 << 0xc;
          uVar29 = uVar7 + uVar29;
          uVar28 = uVar6 + uVar28;
          uVar26 = uVar8 + uVar26;
          uVar38 = uVar29 ^ uVar38;
          uVar20 = uVar9 + uVar20;
          uVar37 = uVar28 ^ uVar37;
          uVar36 = uVar26 ^ uVar36;
          uVar21 = uVar38 >> 0x18 | uVar38 << 8;
          uVar39 = uVar20 ^ uVar39;
          uVar17 = uVar37 >> 0x18 | uVar37 << 8;
          uVar27 = uVar36 >> 0x18 | uVar36 << 8;
          uVar24 = uVar39 >> 0x18 | uVar39 << 8;
          uVar34 = uVar21 + uVar34;
          uVar35 = uVar17 + uVar35;
          uVar32 = uVar27 + uVar32;
          uVar7 = uVar34 ^ uVar7;
          uVar31 = uVar24 + uVar31;
          uVar6 = uVar35 ^ uVar6;
          uVar8 = uVar32 ^ uVar8;
          uVar38 = uVar7 >> 0x19 | uVar7 << 7;
          uVar9 = uVar31 ^ uVar9;
          uVar37 = uVar6 >> 0x19 | uVar6 << 7;
          uVar36 = uVar8 >> 0x19 | uVar8 << 7;
          uVar39 = uVar9 >> 0x19 | uVar9 << 7;
        } while (iVar16 != 0);
        iVar16 = uVar28 + 0x3320646e;
        iVar4 = uVar20 + 0x6b206574;
        iVar5 = uVar38 + 0x4bee3988;
        local_d0 = CONCAT17((char)((uint)iVar16 >> 0x18),
                            CONCAT16((char)((uint)iVar16 >> 0x10),
                                     CONCAT15((char)((uint)iVar16 >> 8),
                                              CONCAT14((char)iVar16,uVar29 + 0x61707865)))) ^
                   0xf5923bdbec3086b2;
        uStack_c8 = (ushort)(uVar26 + 0x79622d32) ^ 0x6a4a;
        uStack_c6 = (uint6)(CONCAT17((char)((uint)iVar4 >> 0x18),
                                     CONCAT16((char)((uint)iVar4 >> 0x10),
                                              CONCAT15((char)((uint)iVar4 >> 8),
                                                       CONCAT14((char)iVar4,uVar26 + 0x79622d32))))
                           >> 0x10) ^ 0x6935f118835e;
        local_b8 = (char)uVar37 + 0xeU ^ 0x70;
        local_c0 = (ushort)(uVar39 + 0xbbe22926) ^ 0xfc19;
        uStack_be = (uint6)(CONCAT17((char)((uint)iVar5 >> 0x18),
                                     CONCAT16((char)((uint)iVar5 >> 0x10),
                                              CONCAT15((char)((uint)iVar5 >> 8),
                                                       CONCAT14((char)iVar5,uVar39 + 0xbbe22926))))
                           >> 0x10) ^ 0x432caf7091f6;
                    /* try { // try from 00300d9c to 00300da7 has its CatchHandler @ 00300dd4 */
        FUN_0081bd18(uVar14,&local_d0);
        goto LAB_00300da8;
      }
      local_e8 = 0;
      local_120 = local_130[0];
      local_e0 = 0x3f800000;
      pvStack_110 = (void *)0x0;
      pvStack_118 = (void *)0x0;
      pvStack_100 = (void *)0x0;
      local_108 = 0;
      pvStack_f0 = (void *)0x0;
      local_f8 = 0;
                    /* try { // try from 0030052c to 00300537 has its CatchHandler @ 00300ddc */
      FUN_0030427c(&local_150,local_130[0],&pvStack_100);
      if (pvStack_118 != (void *)0x0) {
        pvStack_110 = pvStack_118;
        free(pvStack_118);
      }
      pvStack_118 = (void *)CONCAT44(uStack_14c,local_150);
      pvStack_110 = pvStack_148;
      local_108 = local_140;
      if (0 < *(int *)(local_130[0] + 0xa4)) {
        lVar13 = 0;
        do {
                    /* try { // try from 0030057c to 00300587 has its CatchHandler @ 00300df8 */
          FUN_002ffa9c(param_1,*(undefined8 *)(*(long *)(local_130[0] + 0x48) + lVar13 * 8),
                       param_3 + 1);
          lVar13 = lVar13 + 1;
        } while (lVar13 < *(int *)(local_130[0] + 0xa4));
      }
      if (0 < *(int *)(local_130[0] + 0xa8)) {
        uVar33 = 0;
        lVar13 = local_130[0];
        do {
          if (local_f8 != 0) {
            uVar25 = local_f8 - 1;
            if ((local_f8 & uVar25) == 0) {
              uVar18 = local_f8 + 0x7fffffff & uVar33;
              plVar22 = *(long **)((long)pvStack_100 + uVar18 * 8);
            }
            else {
              uVar18 = uVar33;
              if (local_f8 <= uVar33) {
                uVar18 = 0;
                if (local_f8 != 0) {
                  uVar18 = uVar33 / local_f8;
                }
                uVar18 = uVar33 - uVar18 * local_f8;
              }
              plVar22 = *(long **)((long)pvStack_100 + uVar18 * 8);
            }
            if ((plVar22 != (long *)0x0) && (plVar22 = (long *)*plVar22, plVar22 != (long *)0x0)) {
              if ((local_f8 & uVar25) == 0) {
                do {
                  if (plVar22[1] == uVar33) {
                    if (uVar33 == *(uint *)(plVar22 + 2)) goto LAB_003005b8;
                  }
                  else if ((plVar22[1] & uVar25) != uVar18) break;
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
              else {
                do {
                  uVar25 = plVar22[1];
                  if (uVar25 == uVar33) {
                    if (uVar33 == *(uint *)(plVar22 + 2)) goto LAB_003005b8;
                  }
                  else {
                    if (local_f8 <= uVar25) {
                      uVar10 = 0;
                      if (local_f8 != 0) {
                        uVar10 = uVar25 / local_f8;
                      }
                      uVar25 = uVar25 - uVar10 * local_f8;
                    }
                    if (uVar25 != uVar18) break;
                  }
                  plVar22 = (long *)*plVar22;
                } while (plVar22 != (long *)0x0);
              }
            }
          }
          plVar22 = (long *)(*(long *)(lVar13 + 0x70) + uVar33 * 0x10);
          if ((*(int *)((long)plVar22 + 0xc) == 7) &&
             (lVar19 = *plVar22, *(char *)(lVar19 + 3) == '\0')) {
                    /* try { // try from 003006b4 to 003006bf has its CatchHandler @ 00300df4 */
            FUN_002ffa9c(param_1,*(undefined8 *)(lVar19 + 0x18),param_3 + 1);
            lVar13 = local_130[0];
          }
LAB_003005b8:
          uVar33 = uVar33 + 1;
        } while ((long)uVar33 < (long)*(int *)(lVar13 + 0xa8));
      }
      lVar13 = FUN_003072c8(param_1 + 8,local_130);
      if (lVar13 != 0) {
                    /* try { // try from 003006d4 to 003006df has its CatchHandler @ 00300de0 */
        FUN_003073d0(param_1 + 8,lVar13);
      }
      local_150 = (int)((ulong)(param_1[1] - *param_1) >> 3) * 0x38e38e39;
                    /* try { // try from 003006fc to 0030070f has its CatchHandler @ 00300dd8 */
      FUN_00307524(param_1 + 3,local_130,local_130,&local_150);
      pvVar12 = pvStack_100;
      plVar22 = (long *)param_1[1];
      if (plVar22 < (long *)param_1[2]) {
        plVar22[1] = 0;
        plVar22[2] = 0;
        puVar23 = (undefined8 *)((ulong)&local_120 | 8);
        plVar22[3] = 0;
        plVar22[1] = (long)pvStack_118;
        *plVar22 = local_120;
        plVar22[2] = (long)pvStack_110;
        *puVar23 = 0;
        puVar23[1] = 0;
        plVar22[3] = local_108;
        pvStack_100 = (void *)0x0;
        puVar23[2] = 0;
        plVar22[4] = (long)pvVar12;
        plVar22[5] = local_f8;
        local_f8 = 0;
        plVar22[6] = (long)pvStack_f0;
        plVar22[7] = local_e8;
        *(undefined4 *)(plVar22 + 8) = local_e0;
        if (local_e8 != 0) {
          uVar25 = plVar22[5];
          uVar33 = *(ulong *)((long)pvStack_f0 + 8);
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar33 = uVar25 - 1 & uVar33;
          }
          else if (uVar25 <= uVar33) {
            uVar18 = 0;
            if (uVar25 != 0) {
              uVar18 = uVar33 / uVar25;
            }
            uVar33 = uVar33 - uVar18 * uVar25;
          }
          *(long **)((long)pvVar12 + uVar33 * 8) = plVar22 + 6;
          pvStack_f0 = (void *)0x0;
          local_e8 = 0;
        }
        param_1[1] = (long)(plVar22 + 9);
        pvVar12 = pvStack_100;
        puVar23 = pvStack_f0;
      }
      else {
                    /* try { // try from 003007ac to 003007b7 has its CatchHandler @ 00300de0 */
        lVar13 = FUN_00307a18(param_1,&local_120);
        param_1[1] = lVar13;
        pvVar12 = pvStack_100;
        puVar23 = pvStack_f0;
      }
      while (puVar23 != (void *)0x0) {
        pvVar30 = (void *)*puVar23;
        pvStack_100 = pvVar12;
        free(puVar23);
        pvVar12 = pvStack_100;
        puVar23 = pvVar30;
      }
      pvStack_100 = (void *)0x0;
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
      if (pvStack_118 != (void *)0x0) {
        pvStack_110 = pvStack_118;
        free(pvStack_118);
      }
    }
    if (*(long *)(lVar11 + 0x28) == local_78) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

