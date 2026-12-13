// function: FUN_005aeea4
// address: 0x5aeea4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_005aeea4(long param_1,undefined8 param_2,void **param_3,undefined8 *param_4,ulong param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  void **ppvVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  void *pvVar17;
  void *pvVar18;
  long lVar19;
  undefined8 *puVar20;
  void **ppvVar21;
  uint uVar22;
  long lVar23;
  void **local_130;
  long local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  void **local_100;
  void **ppvStack_f8;
  ulong *local_f0;
  void **local_e8;
  ulong *puStack_e0;
  ulong local_d8;
  ulong local_d0;
  byte local_c8 [4];
  byte local_c4 [4];
  void *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  void *local_98 [2];
  undefined8 *local_88;
  void *local_70;
  
  ppvVar5 = (void **)tpidr_el0;
  uVar22 = 0;
  local_70 = ppvVar5[5];
  if ((param_1 != 0) && (param_5 < 0x181)) {
    if (((char *)*param_4 != (char *)0x0) &&
       (iVar4 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar4 + -1, iVar4 + -1 == 0)) {
      *(undefined4 *)(param_4 + 1) = 0x100;
      ppvVar21 = ppvVar5;
      if (*(char *)*param_4 == '\x01') {
LAB_005af398:
        uVar9 = FUN_0085b1e0(1);
        if (ppvVar21[5] == local_70) {
          uVar9 = FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
                    /* catch() { ... } // from try @ 005af218 with catch @ 005af3c0 */
                    /* catch() { ... } // from try @ 005af188 with catch @ 005af3d8 */
          FUN_005836e8(&local_c0);
          FUN_0059dc98(local_98);
          if (local_130[5] == local_70) {
            FUN_0085cbfc(uVar9);
          }
        }
        goto LAB_005af408;
      }
    }
    if (*(long *)(param_1 + 0x28) == 0) {
      uVar22 = 0;
    }
    else {
      lVar23 = *(long *)(param_1 + 0x28) << 3;
      uVar22 = 0;
      puVar20 = *(undefined8 **)(param_1 + 0x20);
      do {
        uVar6 = FUN_005af40c(*puVar20,param_2,param_3,param_4,param_5 + 1);
        lVar23 = lVar23 + -8;
        uVar22 = uVar6 | uVar22;
        puVar20 = puVar20 + 1;
      } while (lVar23 != 0);
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar23 = *(long *)(param_1 + 0x28) << 3;
        plVar10 = *(long **)(param_1 + 0x20);
        uVar14 = 0;
        do {
          lVar16 = *plVar10;
          if (lVar16 != 0) {
            if (*(int *)(lVar16 + 8) == DAT_00880eb8) {
              uVar14 = *(long *)(lVar16 + 0x28) + uVar14;
            }
            else if (*(int *)(lVar16 + 8) == DAT_00880f18) {
              uVar14 = uVar14 + 1;
            }
          }
          lVar23 = lVar23 + -8;
          plVar10 = plVar10 + 1;
        } while (lVar23 != 0);
        if (0x1f < uVar14) {
          local_c4[0] = 0;
          FUN_0059dcf0(local_98,param_1,1,local_c4);
          local_100 = &local_c0;
          local_a0 = 0x3f800000;
          local_c8[0] = 0;
          uStack_b8 = 0;
          local_c0 = (void *)0x0;
          uStack_a8 = 0;
          local_b0 = (undefined8 *)0x0;
          pvVar18 = local_c0;
          puVar20 = local_b0;
          if (*(long *)(param_1 + 0x28) != 0) {
            uVar14 = 0;
            do {
                    /* try { // try from 005af010 to 005af023 has its CatchHandler @ 005af3d4 */
              FUN_00585c90(*(undefined8 *)(*(long *)(param_1 + 0x20) + uVar14 * 8),&local_100,1,1,
                           local_c8);
              uVar11 = *(ulong *)(param_1 + 0x28);
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar11);
            pvVar18 = local_c0;
            puVar20 = local_b0;
            if ((((local_c4[0] & 1) == 0) && ((local_c8[0] & 1) == 0)) && (uVar11 != 0)) {
              uVar14 = 0;
              do {
                if (((char *)*param_4 != (char *)0x0) &&
                   (iVar4 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar4 + -1,
                   iVar4 + -1 == 0)) {
                  *(undefined4 *)(param_4 + 1) = 0x100;
                  ppvVar21 = ppvVar5;
                  if (*(char *)*param_4 == '\x01') {
LAB_005af370:
                    uVar9 = FUN_0085b1e0(1);
                    if (ppvVar21[5] != local_70) goto LAB_005af408;
                    /* try { // try from 005af388 to 005af397 has its CatchHandler @ 005af3c8 */
                    FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
                    local_130 = ppvVar5;
                    goto LAB_005af398;
                  }
                }
                lVar23 = *(long *)(*(long *)(param_1 + 0x20) + uVar14 * 8);
                if ((lVar23 != 0) &&
                   ((iVar4 = *(int *)(lVar23 + 8), iVar4 == DAT_00880eb8 || (iVar4 == DAT_00880f18))
                   )) {
                  local_d0 = 0;
                  uVar2 = uVar14 + 0xc0;
                  if (uVar11 <= uVar14 + 0xc0) {
                    uVar2 = uVar11;
                  }
                  local_d8 = uVar14;
                  if (uVar14 < uVar2) {
                    lVar23 = 1;
                    uVar11 = uVar14;
LAB_005af110:
                    ppvVar21 = &local_c0;
                    if ((((char *)*param_4 != (char *)0x0) &&
                        (iVar4 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar4 + -1,
                        iVar4 + -1 == 0)) &&
                       (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 == '\x01')) {
                      uVar9 = FUN_0085b1e0(1);
                      if (ppvVar5[5] != local_70) goto LAB_005af408;
                    /* try { // try from 005af360 to 005af36f has its CatchHandler @ 005af3d0 */
                      FUN_0085b3c8(uVar9,&PTR_PTR_0086f068,0);
                      goto LAB_005af370;
                    }
                    lVar16 = *(long *)(*(long *)(param_1 + 0x20) + uVar11 * 8);
                    if (lVar16 == 0) goto LAB_005af100;
                    local_f0 = &local_d0;
                    local_e8 = local_98;
                    puStack_e0 = &local_d8;
                    local_100 = param_3;
                    ppvStack_f8 = ppvVar21;
                    if (*(int *)(lVar16 + 8) == DAT_00880eb8) {
                      if (*(long *)(lVar16 + 0x28) != 0) {
                        lVar19 = *(long *)(lVar16 + 0x28) << 3;
                        uVar6 = 0;
                        puVar20 = *(undefined8 **)(lVar16 + 0x20);
                        do {
                    /* try { // try from 005af188 to 005af18f has its CatchHandler @ 005af3d8 */
                          uVar7 = FUN_005af6d8(&local_100,*puVar20);
                          lVar19 = lVar19 + -8;
                          uVar6 = uVar7 ^ 1 | uVar6;
                          puVar20 = puVar20 + 1;
                        } while (lVar19 != 0);
                        if ((uVar6 & 1) != 0) goto LAB_005af068;
                      }
                    }
                    else {
                    /* try { // try from 005af1d0 to 005af1d7 has its CatchHandler @ 005af3cc */
                      if ((*(int *)(lVar16 + 8) == DAT_00880f18) &&
                         (uVar8 = FUN_005af6d8(&local_100,*(undefined8 *)(lVar16 + 0x20)),
                         (uVar8 & 1) == 0)) goto LAB_005af068;
                    }
                    if (((uVar11 - uVar14 == 0) ||
                        ((local_d0 < 8 || (*(ulong *)(param_1 + 0x28) <= uVar11 + 1)))) ||
                       (uVar11 < local_d8)) goto LAB_005af100;
                    lVar16 = (uVar11 - uVar14) + 1;
                    /* try { // try from 005af218 to 005af21f has its CatchHandler @ 005af3c0 */
                    local_120 = FUN_0043849c(param_2,lVar16 * 8);
                    lVar19 = 0;
                    lVar12 = 0;
                    lVar13 = 0;
                    lVar1 = *(long *)(param_1 + 0x20) + uVar14 * 8;
                    do {
                      lVar15 = *(long *)(lVar1 + lVar19 * 8);
                      *(long *)(local_120 + lVar19 * 8) = lVar15;
                      lVar3 = lVar15;
                      if (lVar13 != 0) {
                        lVar3 = lVar13;
                      }
                      *(undefined8 *)(lVar1 + lVar19 * 8) = 0;
                      lVar19 = lVar19 + 1;
                      if (lVar15 != 0) {
                        lVar12 = lVar15;
                        lVar13 = lVar3;
                      }
                    } while (lVar23 != lVar19);
                    local_110 = *(undefined8 *)(lVar13 + 0xc);
                    uStack_108 = *(undefined8 *)(lVar12 + 0x14);
                    lStack_118 = lVar16;
                    /* try { // try from 005af270 to 005af28f has its CatchHandler @ 005af3c4 */
                    uVar9 = FUN_0043849c(param_2,0x38);
                    FUN_00439488(uVar9,&local_110,&local_120,1);
                    uVar22 = 1;
                    *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar14 * 8) = uVar9;
                    uVar14 = uVar11;
                  }
LAB_005af068:
                  uVar11 = *(ulong *)(param_1 + 0x28);
                }
                uVar14 = uVar14 + 1;
                pvVar18 = local_c0;
                puVar20 = local_b0;
              } while (uVar14 < uVar11);
            }
          }
          while (puVar20 != (void *)0x0) {
            pvVar17 = (void *)*puVar20;
            local_c0 = pvVar18;
            free(puVar20);
            pvVar18 = local_c0;
            puVar20 = pvVar17;
          }
          local_c0 = (void *)0x0;
          pvVar17 = local_98[0];
          if (pvVar18 != (void *)0x0) {
            free(pvVar18);
            pvVar17 = local_98[0];
          }
          while (local_88 != (void *)0x0) {
            pvVar18 = (void *)*local_88;
            local_98[0] = pvVar17;
            free(local_88);
            pvVar17 = local_98[0];
            local_88 = pvVar18;
          }
          local_98[0] = (void *)0x0;
          if (pvVar17 != (void *)0x0) {
            free(pvVar17);
          }
        }
      }
    }
  }
  if (ppvVar5[5] == local_70) {
    return uVar22 & 1;
  }
LAB_005af408:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005af100:
  uVar11 = uVar11 + 1;
  lVar23 = lVar23 + 1;
  if (uVar11 == uVar2) goto LAB_005af068;
  goto LAB_005af110;
}

