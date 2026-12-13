// function: FUN_0078d008
// address: 0x78d008
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0078d008(long param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong extraout_x1;
  ulong uVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  void *pvVar11;
  ulong uVar12;
  ulong uVar13;
  size_t sVar14;
  long *plVar15;
  long *plVar16;
  ulong *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  ulong uVar20;
  long *plVar21;
  int *piVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  long local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  void *local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_a8 = (long *)FUN_00860984(8);
  lVar8 = 0;
  local_a0 = local_a8 + 1;
  *local_a8 = param_1;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  local_70 = 0x3f800000;
  local_98 = local_a0;
LAB_0078d080:
  if (lVar8 != 0x200) {
    local_a0 = local_a0 + -1;
    piVar22 = (int *)*local_a0;
    if (piVar22 == (int *)0x0) goto LAB_0078d06c;
    iVar4 = *piVar22;
    if (iVar4 < 8) {
      if (iVar4 == 0) goto LAB_0078d10c;
      if (iVar4 == 4) {
        if (((char)piVar22[0xf] != '\x01') || ((*(byte *)((long)piVar22 + 0x3d) & 1) == 0))
        goto LAB_0078d10c;
      }
      else if (iVar4 == 7) {
        lVar9 = *(long *)(piVar22 + 0x26);
joined_r0x0078d108:
        if (lVar9 == 0) goto LAB_0078d10c;
      }
    }
    else {
      if (1 < iVar4 - 10U) {
        if (iVar4 == 8) {
          if (*(long *)(piVar22 + 0x26) != 0) {
            lVar9 = *(long *)(piVar22 + 0x2a);
            goto joined_r0x0078d108;
          }
        }
        else if (iVar4 != 0xf) goto LAB_0078d12c;
      }
LAB_0078d10c:
      if (((*(byte *)((long)piVar22 + 0xcd) & 1) == 0) &&
         (((char)piVar22[0xf] != '\x01' || (*(char *)((long)piVar22 + 0x3d) != '\x01'))))
      goto LAB_0078d570;
    }
LAB_0078d12c:
    if ((((char)piVar22[0xf] == '\x01') &&
        ((iVar4 == 5 || ((*(byte *)((long)piVar22 + 0x3d) & 1) != 0)))) || (piVar22[0x32] == -1)) {
LAB_0078d1f4:
      puVar18 = *(undefined8 **)(piVar22 + 0x34);
      puVar3 = *(undefined8 **)(piVar22 + 0x36);
      if (puVar18 != puVar3) {
        puVar24 = (undefined8 *)param_2[1];
        do {
          uVar19 = *puVar18;
          if ((undefined8 *)param_2[2] <= puVar24) {
            pvVar10 = (void *)*param_2;
            sVar14 = (long)puVar24 - (long)pvVar10;
            uVar20 = ((long)sVar14 >> 3) + 1;
            if (uVar20 >> 0x3d == 0) {
              uVar13 = (long)param_2[2] - (long)pvVar10;
              uVar7 = (long)uVar13 >> 2;
              if (uVar7 <= uVar20) {
                uVar7 = uVar20;
              }
              if (0x7ffffffffffffff7 < uVar13) {
                uVar7 = 0x1fffffffffffffff;
              }
              if (uVar7 >> 0x3d == 0) {
                    /* try { // try from 0078d274 to 0078d277 has its CatchHandler @ 0078d76c */
                lVar9 = FUN_00860984(uVar7 << 3);
                puVar24 = (undefined8 *)(lVar9 + sVar14);
                puVar23 = puVar24 + 1;
                *puVar24 = uVar19;
                memcpy(puVar24 + -((long)sVar14 >> 3),pvVar10,sVar14);
                *param_2 = puVar24 + -((long)sVar14 >> 3);
                param_2[1] = puVar23;
                param_2[2] = lVar9 + uVar7 * 8;
                if (pvVar10 != (void *)0x0) {
                  free(pvVar10);
                }
                goto LAB_0078d210;
              }
            }
            else {
              if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_0078d7b0;
                    /* try { // try from 0078d61c to 0078d63b has its CatchHandler @ 0078d774 */
              FUN_002f8cb8(param_2);
            }
            if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_0078d7b0;
            FUN_00266a44();
            goto LAB_0078d63c;
          }
          puVar23 = puVar24 + 1;
          *puVar24 = uVar19;
LAB_0078d210:
          puVar18 = puVar18 + 1;
          param_2[1] = puVar23;
          puVar24 = puVar23;
        } while (puVar18 != puVar3);
      }
      plVar27 = local_a8;
      lVar9 = *(long *)(piVar22 + 0x26);
      if (lVar9 != 0) {
        if (local_a0 < local_98) {
          plVar21 = local_a0 + 1;
          *local_a0 = lVar9;
LAB_0078d354:
          local_a0 = plVar21;
          goto LAB_0078d358;
        }
        sVar14 = (long)local_a0 - (long)local_a8;
        uVar20 = ((long)sVar14 >> 3) + 1;
        if (uVar20 >> 0x3d == 0) {
          uVar7 = (long)local_98 - (long)local_a8 >> 2;
          if (uVar7 <= uVar20) {
            uVar7 = uVar20;
          }
          if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
            uVar7 = 0x1fffffffffffffff;
          }
          if (uVar7 >> 0x3d == 0) {
                    /* try { // try from 0078d318 to 0078d31b has its CatchHandler @ 0078d748 */
            lVar6 = FUN_00860984(uVar7 << 3);
            plVar1 = (long *)(lVar6 + sVar14);
            plVar25 = (long *)(lVar6 + uVar7 * 8);
            plVar15 = plVar1 + -((long)sVar14 >> 3);
            plVar21 = plVar1 + 1;
            *plVar1 = lVar9;
            memcpy(plVar15,plVar27,sVar14);
            local_a8 = plVar15;
            local_98 = plVar25;
            if (plVar27 != (long *)0x0) {
              local_a0 = plVar21;
              free(plVar27);
            }
            goto LAB_0078d354;
          }
          goto LAB_0078d6a4;
        }
        goto LAB_0078d6bc;
      }
LAB_0078d358:
      plVar27 = local_a8;
      lVar9 = *(long *)(piVar22 + 0x2a);
      if (lVar9 == 0) {
LAB_0078d3f8:
                    /* try { // try from 0078d404 to 0078d413 has its CatchHandler @ 0078d758 */
        if ((*(long *)(piVar22 + 0x1e) != 0) &&
           (local_b0 = *(long *)(piVar22 + 0x1e), FUN_005f0018(&local_90,&local_b0,&local_b0),
           (extraout_x1 & 1) != 0)) {
          plVar21 = (long *)(*(undefined8 **)(piVar22 + 0x1e))[1];
          for (plVar27 = (long *)**(undefined8 **)(piVar22 + 0x1e); plVar1 = local_a8,
              plVar27 != plVar21; plVar27 = plVar27 + 5) {
            lVar9 = *plVar27;
            if (lVar9 != 0) {
              if (local_a0 < local_98) {
                plVar26 = local_a0 + 1;
                *local_a0 = lVar9;
              }
              else {
                sVar14 = (long)local_a0 - (long)local_a8;
                uVar20 = ((long)sVar14 >> 3) + 1;
                if (uVar20 >> 0x3d != 0) goto LAB_0078d66c;
                uVar7 = (long)local_98 - (long)local_a8 >> 2;
                if (uVar7 <= uVar20) {
                  uVar7 = uVar20;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
                  uVar7 = 0x1fffffffffffffff;
                }
                if (uVar7 >> 0x3d != 0) goto LAB_0078d63c;
                    /* try { // try from 0078d498 to 0078d49b has its CatchHandler @ 0078d75c */
                lVar6 = FUN_00860984(uVar7 << 3);
                plVar25 = (long *)(lVar6 + sVar14);
                plVar15 = (long *)(lVar6 + uVar7 * 8);
                plVar16 = plVar25 + -((long)sVar14 >> 3);
                plVar26 = plVar25 + 1;
                *plVar25 = lVar9;
                memcpy(plVar16,plVar1,sVar14);
                local_a8 = plVar16;
                local_98 = plVar15;
                if (plVar1 != (long *)0x0) {
                  local_a0 = plVar26;
                  free(plVar1);
                }
              }
              local_a0 = plVar26;
            }
            plVar1 = local_a8;
            lVar9 = plVar27[2];
            if (lVar9 != 0) {
              if (local_a0 < local_98) {
                plVar25 = local_a0 + 1;
                *local_a0 = lVar9;
              }
              else {
                sVar14 = (long)local_a0 - (long)local_a8;
                uVar20 = ((long)sVar14 >> 3) + 1;
                if (uVar20 >> 0x3d != 0) goto LAB_0078d688;
                uVar7 = (long)local_98 - (long)local_a8 >> 2;
                if (uVar7 <= uVar20) {
                  uVar7 = uVar20;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
                  uVar7 = 0x1fffffffffffffff;
                }
                if (uVar7 >> 0x3d != 0) goto LAB_0078d654;
                    /* try { // try from 0078d530 to 0078d533 has its CatchHandler @ 0078d760 */
                lVar6 = FUN_00860984(uVar7 << 3);
                plVar15 = (long *)(lVar6 + sVar14);
                plVar16 = (long *)(lVar6 + uVar7 * 8);
                plVar26 = plVar15 + -((long)sVar14 >> 3);
                plVar25 = plVar15 + 1;
                *plVar15 = lVar9;
                memcpy(plVar26,plVar1,sVar14);
                local_a8 = plVar26;
                local_98 = plVar16;
                if (plVar1 != (long *)0x0) {
                  local_a0 = plVar25;
                  free(plVar1);
                }
              }
              local_a0 = plVar25;
            }
          }
        }
        goto LAB_0078d06c;
      }
      if (local_a0 < local_98) {
        plVar21 = local_a0 + 1;
        *local_a0 = lVar9;
LAB_0078d3f4:
        local_a0 = plVar21;
        goto LAB_0078d3f8;
      }
      sVar14 = (long)local_a0 - (long)local_a8;
      uVar20 = ((long)sVar14 >> 3) + 1;
      if (uVar20 >> 0x3d == 0) {
        uVar7 = (long)local_98 - (long)local_a8 >> 2;
        if (uVar7 <= uVar20) {
          uVar7 = uVar20;
        }
        if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
          uVar7 = 0x1fffffffffffffff;
        }
        if (uVar7 >> 0x3d == 0) {
                    /* try { // try from 0078d3b8 to 0078d3bb has its CatchHandler @ 0078d744 */
          lVar6 = FUN_00860984(uVar7 << 3);
          plVar1 = (long *)(lVar6 + sVar14);
          plVar25 = (long *)(lVar6 + uVar7 * 8);
          plVar15 = plVar1 + -((long)sVar14 >> 3);
          plVar21 = plVar1 + 1;
          *plVar1 = lVar9;
          memcpy(plVar15,plVar27,sVar14);
          local_a8 = plVar15;
          local_98 = plVar25;
          if (plVar27 != (long *)0x0) {
            local_a0 = plVar21;
            free(plVar27);
          }
          goto LAB_0078d3f4;
        }
        goto LAB_0078d6d8;
      }
      goto LAB_0078d6f0;
    }
    puVar2 = (ulong *)param_2[1];
    uVar20 = (ulong)CONCAT41(piVar22[0x32],(char)piVar22[0x33]);
    if (puVar2 < (ulong *)param_2[2]) {
      puVar17 = puVar2 + 1;
      *puVar2 = uVar20;
LAB_0078d1f0:
      param_2[1] = puVar17;
      goto LAB_0078d1f4;
    }
    pvVar10 = (void *)*param_2;
    sVar14 = (long)puVar2 - (long)pvVar10;
    uVar7 = ((long)sVar14 >> 3) + 1;
    if (uVar7 >> 0x3d == 0) {
      uVar12 = (long)param_2[2] - (long)pvVar10;
      uVar13 = (long)uVar12 >> 2;
      if (uVar13 <= uVar7) {
        uVar13 = uVar7;
      }
      if (0x7ffffffffffffff7 < uVar12) {
        uVar13 = 0x1fffffffffffffff;
      }
      if (uVar13 >> 0x3d == 0) {
                    /* try { // try from 0078d1b4 to 0078d1b7 has its CatchHandler @ 0078d740 */
        lVar9 = FUN_00860984(uVar13 << 3);
        puVar2 = (ulong *)(lVar9 + sVar14);
        puVar17 = puVar2 + 1;
        *puVar2 = uVar20;
        memcpy(puVar2 + -((long)sVar14 >> 3),pvVar10,sVar14);
        *param_2 = puVar2 + -((long)sVar14 >> 3);
        param_2[1] = puVar17;
        param_2[2] = lVar9 + uVar13 * 8;
        if (pvVar10 != (void *)0x0) {
          free(pvVar10);
        }
        goto LAB_0078d1f0;
      }
      goto LAB_0078d70c;
    }
    goto LAB_0078d724;
  }
LAB_0078d570:
  uVar19 = 0;
  pvVar10 = local_90;
  puVar18 = local_80;
  goto joined_r0x0078d600;
LAB_0078d63c:
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d650 to 0078d653 has its CatchHandler @ 0078d768 */
    FUN_00266a44();
LAB_0078d654:
    if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d668 to 0078d66b has its CatchHandler @ 0078d764 */
      FUN_00266a44();
LAB_0078d66c:
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d680 to 0078d687 has its CatchHandler @ 0078d768 */
        FUN_00653770(&local_a8);
LAB_0078d688:
        if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d69c to 0078d6a3 has its CatchHandler @ 0078d764 */
          FUN_00653770(&local_a8);
LAB_0078d6a4:
          if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d6b8 to 0078d6d7 has its CatchHandler @ 0078d754 */
            FUN_00266a44();
LAB_0078d6bc:
            if (*(long *)(lVar5 + 0x28) == local_68) {
              FUN_00653770(&local_a8);
LAB_0078d6d8:
              if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d6ec to 0078d70b has its CatchHandler @ 0078d750 */
                FUN_00266a44();
LAB_0078d6f0:
                if (*(long *)(lVar5 + 0x28) == local_68) {
                  FUN_00653770(&local_a8);
LAB_0078d70c:
                  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* try { // try from 0078d720 to 0078d73f has its CatchHandler @ 0078d74c */
                    FUN_00266a44();
LAB_0078d724:
                    if (*(long *)(lVar5 + 0x28) == local_68) {
                      uVar19 = FUN_002f8cb8(param_2);
                    /* catch() { ... } // from try @ 0078d1b4 with catch @ 0078d740 */
                    /* catch() { ... } // from try @ 0078d274 with catch @ 0078d76c */
                    /* catch() { ... } // from try @ 0078d61c with catch @ 0078d774 */
                      FUN_005ca5d4(&local_90);
                      if (local_a8 != (long *)0x0) {
                        local_a0 = local_a8;
                        free(local_a8);
                      }
                      if (*(long *)(lVar5 + 0x28) == local_68) {
                        FUN_0085cbfc(uVar19);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0078d7b0;
LAB_0078d06c:
  lVar8 = lVar8 + 1;
  if (local_a8 == local_a0) {
    uVar19 = 1;
    pvVar10 = local_90;
    puVar18 = local_80;
joined_r0x0078d600:
    while (puVar18 != (void *)0x0) {
      pvVar11 = (void *)*puVar18;
      local_90 = pvVar10;
      free(puVar18);
      pvVar10 = local_90;
      puVar18 = pvVar11;
    }
    local_90 = (void *)0x0;
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
    if (local_a8 != (long *)0x0) {
      local_a0 = local_a8;
      free(local_a8);
    }
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return uVar19;
    }
LAB_0078d7b0:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  goto LAB_0078d080;
}

