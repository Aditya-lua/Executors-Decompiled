// function: FUN_002f200c
// address: 0x2f200c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002f254c) */
/* WARNING: Removing unreachable block (ram,0x002f2564) */

bool FUN_002f200c(long param_1,long param_2,long param_3,undefined8 *param_4,uint param_5,
                 byte param_6)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  undefined8 *puVar15;
  undefined8 *puVar14;
  int *piVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  void *local_110;
  undefined8 *puStack_108;
  undefined8 *local_100;
  undefined8 uStack_f8;
  ulong local_f0;
  long local_e8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined5 uStack_88;
  undefined3 uStack_83;
  undefined5 uStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  lVar13 = *(long *)(param_1 + 0x28);
  uStack_f8 = 0;
  local_100 = (undefined8 *)0x0;
  local_e8 = 0;
  local_f0 = 0;
  puStack_108 = (undefined8 *)0x0;
  local_110 = (void *)0x0;
  if (lVar13 == 0) {
    bVar12 = false;
  }
  else {
    local_d8 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    local_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_83 = 0;
    uStack_80 = 0;
                    /* try { // try from 002f207c to 002f2087 has its CatchHandler @ 002f28f4 */
    FUN_002f31bc(&local_110);
    puVar6 = (undefined8 *)
             (puStack_108[(local_e8 + local_f0) / 0x2a] + ((local_e8 + local_f0) % 0x2a) * 0x60);
    puVar6[1] = uStack_d0;
    *puVar6 = CONCAT44(uStack_d4,local_d8);
    puVar6[3] = uStack_c0;
    puVar6[2] = uStack_c8;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[8] = 0;
    *(undefined8 *)((long)puVar6 + 0x55) = 0;
    uVar10 = local_e8 + local_f0;
    local_e8 = local_e8 + 1;
    puVar8 = (undefined4 *)(puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60);
    lVar9 = *(long *)(puVar8 + 0xe);
    uVar10 = (ulong)*(uint *)(param_1 + 0x20);
    *puVar8 = 0;
    uVar11 = *(long *)(puVar8 + 0x10) - lVar9 >> 4;
    *(long *)(puVar8 + 2) = param_2;
    *(long *)(puVar8 + 4) = param_2;
    *(long *)(puVar8 + 6) = param_3;
    if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
      if (uVar10 < uVar11) {
        *(ulong *)(puVar8 + 0x10) = lVar9 + uVar10 * 0x10;
      }
    }
    else {
                    /* try { // try from 002f2150 to 002f2153 has its CatchHandler @ 002f28f0 */
      FUN_002e7b78(puVar8 + 0xe,uVar10 - uVar11);
    }
    uVar10 = (local_e8 + local_f0) - 1;
    uVar17 = 0;
    lVar9 = 0;
    bVar12 = false;
    lVar7 = puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60;
    *(long *)(lVar7 + 0x50) = lVar13;
    *(uint *)(lVar7 + 0x58) = param_5;
    *(byte *)(lVar7 + 0x5c) = param_6 & 1;
    do {
      uVar17 = uVar17 + 1;
      if (((uVar17 & 0xfff) == 0) && ((int)(param_3 - param_2) <= (int)(uVar17 >> 0xc))) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 002f28d4 to 002f28d7 has its CatchHandler @ 002f2914 */
          FUN_002e67b0();
LAB_002f28d8:
          if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* try { // try from 002f28ec to 002f28ef has its CatchHandler @ 002f28f8 */
            uVar5 = FUN_002e6980();
                    /* catch() { ... } // from try @ 002f2150 with catch @ 002f28f0 */
                    /* catch() { ... } // from try @ 002f28d4 with catch @ 002f2914 */
            FUN_002f3138(&local_110);
            if (*(long *)(lVar2 + 0x28) == local_78) {
              FUN_0085cbfc(uVar5);
            }
          }
        }
        goto LAB_002f293c;
      }
      uVar10 = (local_e8 + local_f0) - 1;
      piVar16 = (int *)(puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60);
      plVar3 = *(long **)(piVar16 + 0x14);
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 002f2240 to 002f2297 has its CatchHandler @ 002f2910 */
        (**(code **)(*plVar3 + 0x10))(plVar3,piVar16);
      }
      iVar1 = *piVar16;
      if (iVar1 < -0x3e2) {
        if (iVar1 == -1000) {
          if ((((param_5 >> 5 & 1) != 0) && (*(long *)(piVar16 + 4) == param_2)) ||
             (((param_5 >> 0xc & 1) != 0 && (*(long *)(piVar16 + 4) != param_3)))) {
LAB_002f2398:
            uVar10 = (local_e8 + local_f0) - 1;
            lVar13 = puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60;
            pvVar4 = *(void **)(lVar13 + 0x38);
            goto joined_r0x002f2368;
          }
          lVar13 = *(long *)(piVar16 + 4) - *(long *)(piVar16 + 2);
          if (lVar9 <= lVar13) {
            lVar9 = lVar13;
          }
          if (!bVar12) {
            lVar9 = lVar13;
          }
          if (lVar9 == param_3 - param_2) {
            if (local_100 == puStack_108) {
              local_e8 = 0;
              uVar10 = 0;
            }
            else {
              plVar3 = puStack_108 + local_f0 / 0x2a;
              lVar13 = *plVar3 + (local_f0 % 0x2a) * 0x60;
              lVar9 = puStack_108[(local_e8 + local_f0) / 0x2a] +
                      ((local_e8 + local_f0) % 0x2a) * 0x60;
              if (lVar13 == lVar9) {
                lVar13 = (long)local_100 - (long)puStack_108;
                local_e8 = 0;
              }
              else {
                do {
                  pvVar4 = *(void **)(lVar13 + 0x38);
                  if (pvVar4 != (void *)0x0) {
                    *(void **)(lVar13 + 0x40) = pvVar4;
                    free(pvVar4);
                  }
                  pvVar4 = *(void **)(lVar13 + 0x20);
                  if (pvVar4 != (void *)0x0) {
                    *(void **)(lVar13 + 0x28) = pvVar4;
                    free(pvVar4);
                  }
                  lVar13 = lVar13 + 0x60;
                  if (lVar13 - *plVar3 == 0xfc0) {
                    plVar3 = plVar3 + 1;
                    lVar13 = *plVar3;
                  }
                } while (lVar13 != lVar9);
                lVar13 = (long)local_100 - (long)puStack_108;
                local_e8 = 0;
              }
              while (uVar10 = lVar13 >> 3, 2 < uVar10) {
                free((void *)*puStack_108);
                puStack_108 = puStack_108 + 1;
                lVar13 = (long)local_100 - (long)puStack_108;
              }
            }
            if (uVar10 == 1) {
              local_f0 = 0x15;
            }
            else if (uVar10 == 2) {
              local_f0 = 0x2a;
            }
            bVar12 = true;
            lVar9 = param_3 - param_2;
          }
          else {
            uVar10 = (local_e8 + local_f0) - 1;
            lVar13 = puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60;
            pvVar4 = *(void **)(lVar13 + 0x38);
            if (pvVar4 != (void *)0x0) {
              *(void **)(lVar13 + 0x40) = pvVar4;
              free(pvVar4);
            }
            pvVar4 = *(void **)(lVar13 + 0x20);
            if (pvVar4 != (void *)0x0) {
              *(void **)(lVar13 + 0x28) = pvVar4;
              free(pvVar4);
            }
            lVar13 = local_e8 + local_f0;
            local_e8 = local_e8 + -1;
            lVar7 = 0;
            if ((long)local_100 - (long)puStack_108 != 0) {
              lVar7 = ((long)local_100 - (long)puStack_108 >> 3) * 0x2a + -1;
            }
            if (0x53 < (lVar7 - lVar13) + 1U) {
              free((void *)local_100[-1]);
              local_100 = local_100 + -1;
            }
            bVar12 = true;
          }
        }
        else if (iVar1 != -999) {
          if (iVar1 != -0x3e3) goto LAB_002f28d8;
          if (local_f0 == 0) {
            FUN_002f3ac4(&local_110);
          }
          lVar7 = puStack_108[local_f0 / 0x2a];
          lVar13 = 0;
          if (local_100 != puStack_108) {
            lVar13 = lVar7 + (local_f0 % 0x2a) * 0x60;
          }
          if (lVar13 == lVar7) {
            lVar13 = (puStack_108 + local_f0 / 0x2a)[-1] + 0xfc0;
          }
          uVar20 = *(undefined8 *)(piVar16 + 2);
          uVar19 = *(undefined8 *)piVar16;
          uVar18 = *(undefined8 *)(piVar16 + 6);
          uVar5 = *(undefined8 *)(piVar16 + 4);
          *(undefined8 *)(lVar13 + -0x38) = 0;
          *(undefined8 *)(lVar13 + -0x30) = 0;
          *(undefined8 *)(lVar13 + -0x40) = 0;
          *(undefined8 *)(lVar13 + -0x58) = uVar20;
          *(undefined8 *)(lVar13 + -0x60) = uVar19;
          *(undefined8 *)(lVar13 + -0x48) = uVar18;
          *(undefined8 *)(lVar13 + -0x50) = uVar5;
          uVar5 = *(undefined8 *)(piVar16 + 8);
          *(undefined8 *)(lVar13 + -0x38) = *(undefined8 *)(piVar16 + 10);
          *(undefined8 *)(lVar13 + -0x40) = uVar5;
          *(undefined8 *)(lVar13 + -0x30) = *(undefined8 *)(piVar16 + 0xc);
          piVar16[8] = 0;
          piVar16[9] = 0;
          piVar16[10] = 0;
          piVar16[0xb] = 0;
          piVar16[0xc] = 0;
          piVar16[0xd] = 0;
          *(undefined8 *)(lVar13 + -0x28) = 0;
          *(undefined8 *)(lVar13 + -0x20) = 0;
          *(undefined8 *)(lVar13 + -0x18) = 0;
          uVar5 = *(undefined8 *)(piVar16 + 0xe);
          *(undefined8 *)(lVar13 + -0x20) = *(undefined8 *)(piVar16 + 0x10);
          *(undefined8 *)(lVar13 + -0x28) = uVar5;
          *(undefined8 *)(lVar13 + -0x18) = *(undefined8 *)(piVar16 + 0x12);
          lVar7 = *(long *)(piVar16 + 0x14);
          piVar16[0xe] = 0;
          piVar16[0xf] = 0;
          piVar16[0x10] = 0;
          piVar16[0x11] = 0;
          piVar16[0x12] = 0;
          piVar16[0x13] = 0;
          *(undefined8 *)(lVar13 + -0xb) = *(undefined8 *)((long)piVar16 + 0x55);
          *(long *)(lVar13 + -0x10) = lVar7;
          local_f0 = local_f0 - 1;
          uVar10 = local_e8 + local_f0;
          local_e8 = local_e8 + 1;
          lVar13 = puStack_108[uVar10 / 0x2a] + (uVar10 % 0x2a) * 0x60;
          pvVar4 = *(void **)(lVar13 + 0x38);
joined_r0x002f2368:
          if (pvVar4 != (void *)0x0) {
            *(void **)(lVar13 + 0x40) = pvVar4;
            free(pvVar4);
          }
          pvVar4 = *(void **)(lVar13 + 0x20);
          if (pvVar4 != (void *)0x0) {
            *(void **)(lVar13 + 0x28) = pvVar4;
            free(pvVar4);
          }
          lVar13 = local_e8 + local_f0;
          local_e8 = local_e8 + -1;
          lVar7 = 0;
          if ((long)local_100 - (long)puStack_108 != 0) {
            lVar7 = ((long)local_100 - (long)puStack_108 >> 3) * 0x2a + -1;
          }
          if (0x53 < (lVar7 - lVar13) + 1U) {
            free((void *)local_100[-1]);
            local_100 = local_100 + -1;
          }
        }
      }
      else if (iVar1 < -0x3e0) {
        if (iVar1 != -0x3e2) {
          if (iVar1 == -0x3e1) goto LAB_002f2398;
          goto LAB_002f28d8;
        }
      }
      else if (iVar1 == -0x3e0) {
                    /* try { // try from 002f2448 to 002f2453 has its CatchHandler @ 002f28fc */
        FUN_002e67fc(&local_d8,piVar16);
                    /* try { // try from 002f2460 to 002f24b3 has its CatchHandler @ 002f2900 */
        (**(code **)(**(long **)(piVar16 + 0x14) + 0x18))(*(long **)(piVar16 + 0x14),1,piVar16);
        (**(code **)(*(long *)CONCAT35(uStack_83,uStack_88) + 0x18))
                  ((long *)CONCAT35(uStack_83,uStack_88),0,&local_d8);
        uVar10 = 0;
        if ((long)local_100 - (long)puStack_108 != 0) {
          uVar10 = ((long)local_100 - (long)puStack_108 >> 3) * 0x2a - 1;
        }
        uVar11 = local_e8 + local_f0;
        if (uVar10 == uVar11) {
          FUN_002f31bc(&local_110);
          uVar11 = local_e8 + local_f0;
        }
        puVar6 = (undefined8 *)(puStack_108[uVar11 / 0x2a] + (uVar11 % 0x2a) * 0x60);
        puVar6[1] = uStack_d0;
        *puVar6 = CONCAT44(uStack_d4,local_d8);
        puVar6[3] = uStack_c0;
        puVar6[2] = uStack_c8;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[4] = 0;
        puVar6[5] = uStack_b0;
        puVar6[4] = local_b8;
        puVar6[6] = uStack_a8;
        puVar6[7] = 0;
        puVar6[8] = 0;
        puVar6[9] = 0;
        puVar6[8] = uStack_98;
        puVar6[7] = local_a0;
        puVar6[9] = local_90;
        *(ulong *)((long)puVar6 + 0x55) = CONCAT53(uStack_80,uStack_83);
        puVar6[10] = CONCAT35(uStack_83,uStack_88);
        local_e8 = local_e8 + 1;
        local_90 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        local_b8 = 0;
      }
      else if (iVar1 != -0x3df) goto LAB_002f28d8;
    } while (local_e8 != 0);
    if (bVar12) {
      plVar3 = (long *)*param_4;
      *plVar3 = param_2;
      plVar3[1] = param_2 + lVar9;
      *(undefined1 *)(plVar3 + 2) = 1;
    }
  }
  local_e8 = 0;
  puVar6 = puStack_108;
  if (local_100 != puStack_108) {
    puVar6 = local_100;
  }
  lVar13 = (long)puVar6 - (long)puStack_108;
  puVar6 = local_100;
  while( true ) {
    uVar10 = lVar13 >> 3;
    local_100 = puVar6;
    if (uVar10 < 3) break;
    free((void *)*puStack_108);
    puStack_108 = puStack_108 + 1;
    lVar13 = (long)local_100 - (long)puStack_108;
    puVar6 = local_100;
  }
  if (uVar10 == 1) {
    local_f0 = 0x15;
  }
  else if (uVar10 == 2) {
    local_f0 = 0x2a;
  }
  puVar14 = puStack_108;
  if (puStack_108 != puVar6) {
    do {
      puVar15 = puVar14 + 1;
      free((void *)*puVar14);
      puVar14 = puVar15;
    } while (puVar15 != puVar6);
    if ((long)puStack_108 - (long)local_100 != 0) {
      local_100 = (undefined8 *)
                  ((long)local_100 +
                  (((long)puStack_108 - (long)local_100) + 7U & 0xfffffffffffffff8));
    }
  }
  if (local_110 != (void *)0x0) {
    free(local_110);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return bVar12;
  }
LAB_002f293c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

