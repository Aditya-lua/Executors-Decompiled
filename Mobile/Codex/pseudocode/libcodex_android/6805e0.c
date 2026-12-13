// function: FUN_006805e0
// address: 0x6805e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006805e0(long *param_1,long *param_2,long param_3,undefined1 param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  void *__ptr;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  undefined1 *puVar18;
  void *pvVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long local_a0;
  undefined1 local_94 [4];
  void *local_90;
  ulong uStack_88;
  void *local_80;
  long local_78;
  undefined4 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar22 = *param_2;
  lVar8 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar8 = lVar8 - lVar22;
  if (lVar8 != 0) {
    if (lVar8 < 0) {
      if (*(long *)(lVar6 + 0x28) == local_68) {
        uVar9 = FUN_00542a88(param_1);
                    /* catch() { ... } // from try @ 0068069c with catch @ 00680a5c */
        FUN_005f3824(&local_90);
        if ((void *)*param_1 != (void *)0x0) {
          free((void *)*param_1);
        }
        if (*(long *)(local_a0 + 0x28) == local_68) {
          FUN_0085cbfc(uVar9);
        }
      }
      goto LAB_00680ab0;
    }
    lVar21 = (lVar8 >> 3) * 0x6db6db6db6db6db7;
    lVar22 = (lVar21 - 1U >> 6) + 1;
    lVar8 = FUN_00860984(lVar22 * 8);
    *param_1 = lVar8;
    param_1[1] = 0;
    param_1[2] = lVar22;
    FUN_00542904(param_1,lVar21,0);
  }
  local_70 = 0x3f800000;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  local_78 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 0068069c to 006806ab has its CatchHandler @ 00680a5c */
  local_94[0] = param_4;
  FUN_005f8274(&local_90,local_94,local_94);
  if (param_2[1] - *param_2 != 0) {
    uVar20 = (param_2[1] - *param_2 >> 3) * 0x6db6db6db6db6db7;
LAB_006806d0:
    uVar20 = uVar20 - 1;
    lVar22 = *param_2 + uVar20 * 0x38;
    pbVar1 = *(byte **)(lVar22 + 0x20);
    pbVar2 = *(byte **)(lVar22 + 0x28);
    if ((pbVar1 != pbVar2) && (uStack_88 != 0)) {
      pbVar12 = pbVar1;
      if ((uStack_88 & uStack_88 - 1) == 0) {
        do {
          bVar4 = *pbVar12;
          uVar16 = uStack_88 + 0xff & (ulong)bVar4;
          plVar17 = *(long **)((long)local_90 + uVar16 * 8);
          if (plVar17 != (long *)0x0) {
            do {
              while( true ) {
                plVar17 = (long *)*plVar17;
                if (plVar17 == (long *)0x0) goto LAB_00680784;
                if (plVar17[1] != (ulong)bVar4) break;
                if (*(byte *)(plVar17 + 2) == bVar4) goto LAB_006807d0;
              }
            } while ((plVar17[1] & uStack_88 - 1) == uVar16);
          }
LAB_00680784:
          pbVar12 = pbVar12 + 1;
        } while (pbVar12 != pbVar2);
      }
      else {
        do {
          uVar15 = (ulong)*pbVar12;
          uVar14 = (uint)*pbVar12;
          uVar16 = uVar15;
          if (uStack_88 <= uVar15) {
            uVar11 = 0;
            uVar10 = (uint)uStack_88;
            if (uVar10 != 0) {
              uVar11 = uVar14 / uVar10;
            }
            uVar16 = (ulong)(uVar14 - uVar11 * uVar10);
          }
          plVar17 = *(long **)((long)local_90 + uVar16 * 8);
          if (plVar17 != (long *)0x0) {
            do {
              while( true ) {
                plVar17 = (long *)*plVar17;
                if (plVar17 == (long *)0x0) goto LAB_00680714;
                uVar13 = plVar17[1];
                if (uVar13 != uVar15) break;
                if (*(byte *)(plVar17 + 2) == uVar14) goto LAB_006807d0;
              }
              if (uStack_88 <= uVar13) {
                uVar5 = 0;
                if (uStack_88 != 0) {
                  uVar5 = uVar13 / uStack_88;
                }
                uVar13 = uVar13 - uVar5 * uStack_88;
              }
            } while (uVar13 == uVar16);
          }
LAB_00680714:
          pbVar12 = pbVar12 + 1;
        } while (pbVar12 != pbVar2);
      }
    }
    goto LAB_006806cc;
  }
LAB_00680910:
  plVar17 = (long *)(param_3 + param_5 * 0x28);
  if (plVar17[3] != 0) {
    puVar7 = (void *)plVar17[2];
    while (puVar7 != (void *)0x0) {
      pvVar19 = (void *)*puVar7;
      free(puVar7);
      puVar7 = pvVar19;
    }
    plVar17[2] = 0;
    if (plVar17[1] != 0) {
      memset((void *)*plVar17,0,plVar17[1] << 3);
    }
    plVar17[3] = 0;
  }
  pvVar19 = local_90;
  __ptr = (void *)*plVar17;
  local_90 = (void *)0x0;
  *plVar17 = (long)pvVar19;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  uVar20 = uStack_88;
  uStack_88 = 0;
  plVar17[2] = (long)local_80;
  plVar17[1] = uVar20;
  plVar17[3] = local_78;
  *(undefined4 *)(plVar17 + 4) = local_70;
  if (local_78 == 0) {
    local_78 = 0;
    puVar7 = local_80;
    while (puVar7 != (void *)0x0) {
      pvVar19 = (void *)*puVar7;
      free(puVar7);
      puVar7 = pvVar19;
    }
  }
  else {
    uVar16 = *(ulong *)((long)local_80 + 8);
    if ((uVar20 & uVar20 - 1) == 0) {
      uVar16 = uVar16 & uVar20 - 1;
    }
    else if (uVar20 <= uVar16) {
      uVar15 = 0;
      if (uVar20 != 0) {
        uVar15 = uVar16 / uVar20;
      }
      uVar16 = uVar16 - uVar15 * uVar20;
    }
    *(long **)(*plVar17 + uVar16 * 8) = plVar17 + 2;
    local_80 = (void *)0x0;
    local_78 = 0;
  }
  pvVar19 = local_90;
  local_90 = (void *)0x0;
  if (pvVar19 != (void *)0x0) {
    free(pvVar19);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_00680ab0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006807d0:
  uVar16 = uVar20 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(*param_1 + uVar16) = *(ulong *)(*param_1 + uVar16) | 1L << (uVar20 & 0x3f);
  if (uStack_88 != 0) {
joined_r0x006807f4:
    if (uStack_88 != 0) {
      uVar15 = uStack_88 - 1;
      uVar16 = (ulong)*pbVar1;
      uVar11 = (uint)uStack_88;
      uVar14 = (uint)*pbVar1;
      if ((uStack_88 & uVar15) == 0) {
        uVar13 = uVar11 - 1 & uVar16;
        plVar17 = *(long **)((long)local_90 + uVar13 * 8);
      }
      else {
        uVar13 = uVar16;
        if (uStack_88 <= uVar16) {
          uVar10 = 0;
          if (uVar11 != 0) {
            uVar10 = uVar14 / uVar11;
          }
          uVar13 = (ulong)(uVar14 - uVar10 * uVar11);
        }
        plVar17 = *(long **)((long)local_90 + uVar13 * 8);
      }
      if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
        if ((uStack_88 & uVar15) == 0) {
          do {
            if (plVar17[1] == uVar16) {
              if (*(byte *)(plVar17 + 2) == uVar14) goto LAB_006808c0;
            }
            else if ((plVar17[1] & uVar15) != uVar13) break;
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
        else {
          do {
            uVar15 = plVar17[1];
            if (uVar15 == uVar16) {
              if (*(byte *)(plVar17 + 2) == uVar14) goto LAB_006808c0;
            }
            else {
              if (uStack_88 <= uVar15) {
                uVar5 = 0;
                if (uStack_88 != 0) {
                  uVar5 = uVar15 / uStack_88;
                }
                uVar15 = uVar15 - uVar5 * uStack_88;
              }
              if (uVar15 != uVar13) break;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
        }
      }
    }
    goto LAB_006808c8;
  }
LAB_006808e0:
  puVar3 = *(undefined1 **)(lVar22 + 0x10);
  for (puVar18 = *(undefined1 **)(lVar22 + 8); puVar18 != puVar3; puVar18 = puVar18 + 1) {
    local_94[0] = *puVar18;
                    /* try { // try from 006808f4 to 00680903 has its CatchHandler @ 00680a74 */
    FUN_005f8274(&local_90,local_94,local_94);
  }
LAB_006806cc:
  if (uVar20 == 0) goto LAB_00680910;
  goto LAB_006806d0;
LAB_006808c0:
                    /* try { // try from 006808c0 to 006808c7 has its CatchHandler @ 00680a70 */
  FUN_00657a20(&local_90);
LAB_006808c8:
  pbVar1 = pbVar1 + 1;
  if (pbVar1 == pbVar2) goto LAB_006808e0;
  goto joined_r0x006807f4;
}

