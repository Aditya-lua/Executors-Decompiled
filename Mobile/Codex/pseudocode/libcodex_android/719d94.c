// function: FUN_00719d94
// address: 0x719d94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00719d94(undefined8 *param_1,long *param_2)

{
  ulong *puVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  undefined8 *__ptr_00;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long *plVar16;
  void *pvVar17;
  ulong *__src;
  undefined4 *puVar18;
  undefined4 *puVar19;
  size_t sVar20;
  ulong uVar21;
  ulong *local_b8;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  ulong local_98;
  void *local_90;
  ulong uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  lVar11 = *param_2;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0x3f800000;
  local_98 = 0;
  if (param_2[1] == lVar11) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    __ptr = local_90;
    __ptr_00 = local_80;
  }
  else {
    do {
      lVar11 = lVar11 + local_98 * 0x18;
                    /* try { // try from 00719dfc to 00719e0b has its CatchHandler @ 0071a46c */
      FUN_007283d8(&local_90,lVar11,lVar11,&local_98);
      lVar11 = *param_2;
      lVar2 = param_2[1];
      local_98 = local_98 + 1;
    } while (local_98 < (ulong)((lVar2 - lVar11 >> 3) * -0x5555555555555555));
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    __ptr = local_90;
    __ptr_00 = local_80;
    if (lVar2 != lVar11) {
      __src = (ulong *)0x0;
      uVar21 = 0;
      local_a8 = (ulong *)0x0;
      local_a0 = (ulong *)0x0;
      local_b8 = (ulong *)0x0;
      local_b0 = (ulong *)0x0;
LAB_00719ef4:
      puVar19 = (undefined4 *)(lVar11 + uVar21 * 0x18);
      iVar9 = puVar19[2];
      if (iVar9 < 0x3d) {
        if (iVar9 == 0x38) {
                    /* try { // try from 00719f7c to 00719f7f has its CatchHandler @ 0071a444 */
          uVar8 = FUN_005780d4(puVar19[3],*puVar19);
          if ((-1 < (int)uVar8) && (uStack_88 != 0)) {
            uVar15 = uStack_88 - 1;
            uVar12 = (ulong)uVar8;
            uVar14 = (uint)uStack_88;
            if ((uStack_88 & uVar15) == 0) {
              uVar13 = (ulong)(uVar14 + 0x7fffffff & uVar8);
              plVar16 = *(long **)((long)local_90 + uVar13 * 8);
            }
            else {
              uVar13 = uVar12;
              if (uStack_88 <= uVar12) {
                uVar5 = 0;
                if (uVar14 != 0) {
                  uVar5 = uVar8 / uVar14;
                }
                uVar13 = (ulong)(uVar8 - uVar5 * uVar14);
              }
              plVar16 = *(long **)((long)local_90 + uVar13 * 8);
            }
            if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
              if ((uStack_88 & uVar15) == 0) {
                do {
                  if (plVar16[1] == uVar12) {
                    if (*(uint *)(plVar16 + 2) == uVar8) goto LAB_0071a170;
                  }
                  else if ((plVar16[1] & uVar15) != uVar13) break;
                  plVar16 = (long *)*plVar16;
                } while (plVar16 != (long *)0x0);
              }
              else {
                do {
                  uVar15 = plVar16[1];
                  if (uVar15 == uVar12) {
                    if (*(uint *)(plVar16 + 2) == uVar8) goto LAB_0071a170;
                  }
                  else {
                    if (uStack_88 <= uVar15) {
                      uVar6 = 0;
                      if (uStack_88 != 0) {
                        uVar6 = uVar15 / uStack_88;
                      }
                      uVar15 = uVar15 - uVar6 * uStack_88;
                    }
                    if (uVar15 != uVar13) break;
                  }
                  plVar16 = (long *)*plVar16;
                } while (plVar16 != (long *)0x0);
              }
            }
          }
        }
        else if (iVar9 == 0x3b) goto LAB_00719f28;
      }
      else if ((iVar9 == 0x4c) || (iVar9 == 0x3d)) {
LAB_00719f28:
                    /* try { // try from 00719f30 to 00719f33 has its CatchHandler @ 0071a448 */
        uVar8 = FUN_005780d4(puVar19[3],*puVar19);
        if ((-1 < (int)uVar8) && (uStack_88 != 0)) {
          uVar15 = uStack_88 - 1;
          uVar12 = (ulong)uVar8;
          uVar14 = (uint)uStack_88;
          if ((uStack_88 & uVar15) == 0) {
            uVar13 = (ulong)(uVar14 + 0x7fffffff & uVar8);
            plVar16 = *(long **)((long)local_90 + uVar13 * 8);
          }
          else {
            uVar13 = uVar12;
            if (uStack_88 <= uVar12) {
              uVar5 = 0;
              if (uVar14 != 0) {
                uVar5 = uVar8 / uVar14;
              }
              uVar13 = (ulong)(uVar8 - uVar5 * uVar14);
            }
            plVar16 = *(long **)((long)local_90 + uVar13 * 8);
          }
          if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
            if ((uStack_88 & uVar15) == 0) {
              do {
                if (plVar16[1] == uVar12) {
                  if (*(uint *)(plVar16 + 2) == uVar8) goto LAB_0071a0e8;
                }
                else if ((plVar16[1] & uVar15) != uVar13) break;
                plVar16 = (long *)*plVar16;
              } while (plVar16 != (long *)0x0);
            }
            else {
              do {
                uVar15 = plVar16[1];
                if (uVar15 == uVar12) {
                  if (*(uint *)(plVar16 + 2) == uVar8) goto LAB_0071a0e8;
                }
                else {
                  if (uStack_88 <= uVar15) {
                    uVar6 = 0;
                    if (uStack_88 != 0) {
                      uVar6 = uVar15 / uStack_88;
                    }
                    uVar15 = uVar15 - uVar6 * uStack_88;
                  }
                  if (uVar15 != uVar13) break;
                }
                plVar16 = (long *)*plVar16;
              } while (plVar16 != (long *)0x0);
            }
          }
        }
      }
      goto LAB_00719ed8;
    }
  }
joined_r0x00719e70:
  while (__ptr_00 != (void *)0x0) {
    pvVar17 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = pvVar17;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
LAB_0071a490:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0071a170:
  if ((ulong)plVar16[3] <= uVar21 + 1) goto LAB_00719ed8;
  uVar12 = plVar16[3] - 1;
  puVar18 = (undefined4 *)(*param_2 + uVar12 * 0x18);
                    /* try { // try from 0071a1c0 to 0071a1c7 has its CatchHandler @ 0071a438 */
  if ((((puVar18[2] != 0x39) ||
       ((uint)*(byte *)((long)puVar19 + 0xd) != ((uint)puVar18[3] >> 8 & 0xff))) ||
      (iVar9 = FUN_005780d4(puVar18[3],*puVar18), iVar9 != puVar19[1])) || (puVar18[1] != uVar8))
  goto LAB_00719ed8;
  bVar3 = *(byte *)((long)puVar19 + 0xd);
  if (local_b0 < local_b8) {
    *local_b0 = uVar21;
    local_b0[1] = uVar12;
    *(uint *)(local_b0 + 2) = (uint)bVar3;
    *(undefined4 *)((long)local_b0 + 0x14) = 1;
    *(undefined1 *)(local_b0 + 3) = 1;
    local_b0 = local_b0 + 4;
  }
  else {
    sVar20 = (long)local_b0 - (long)__src;
    uVar15 = ((long)sVar20 >> 5) + 1;
    if (uVar15 >> 0x3b != 0) goto LAB_0071a404;
    uVar13 = (long)local_b8 - (long)__src >> 4;
    if (uVar13 <= uVar15) {
      uVar13 = uVar15;
    }
    if (0x7fffffffffffffdf < (ulong)((long)local_b8 - (long)__src)) {
      uVar13 = 0x7ffffffffffffff;
    }
    if (uVar13 >> 0x3b != 0) goto LAB_0071a418;
                    /* try { // try from 0071a344 to 0071a347 has its CatchHandler @ 0071a42c */
    lVar11 = FUN_00860984(uVar13 << 5);
    puVar1 = (ulong *)(lVar11 + sVar20);
    local_a8 = puVar1 + ((long)sVar20 >> 5) * -4;
    local_b8 = (ulong *)(lVar11 + uVar13 * 0x20);
    *puVar1 = uVar21;
    puVar1[1] = uVar12;
    *(uint *)(puVar1 + 2) = (uint)bVar3;
    *(undefined4 *)((long)puVar1 + 0x14) = 1;
    local_b0 = puVar1 + 4;
    *(undefined1 *)(puVar1 + 3) = 1;
    memcpy(local_a8,__src,sVar20);
    *param_1 = local_a8;
    param_1[1] = local_b0;
    param_1[2] = local_b8;
    if (__src != (ulong *)0x0) {
      free(__src);
      local_a8 = (ulong *)*param_1;
    }
    __src = local_a8;
    local_a0 = local_b8;
  }
  uVar12 = (long)local_b0 - (long)__src;
  param_1[1] = local_b0;
  goto joined_r0x0071a3d4;
LAB_0071a0e8:
                    /* try { // try from 0071a128 to 0071a12b has its CatchHandler @ 0071a440 */
  if (((((ulong)plVar16[3] <= uVar21) ||
       (puVar18 = (undefined4 *)(*param_2 + plVar16[3] * 0x18), puVar18[2] != 0x3a)) ||
      ((uint)*(byte *)((long)puVar19 + 0xd) != ((uint)puVar18[3] >> 8 & 0xff))) ||
     (iVar9 = FUN_005780d4(puVar18[3],*puVar18), iVar9 != puVar19[1])) goto LAB_00719ed8;
  uVar12 = plVar16[3];
  bVar3 = *(byte *)((long)puVar19 + 0xd);
  bVar4 = *(byte *)(puVar18 + 4);
  if (local_a0 <= local_b0) {
    sVar20 = (long)local_b0 - (long)__src;
    uVar15 = ((long)sVar20 >> 5) + 1;
    if (uVar15 >> 0x3b == 0) {
      uVar13 = (long)local_a0 - (long)__src >> 4;
      if (uVar13 <= uVar15) {
        uVar13 = uVar15;
      }
      if (0x7fffffffffffffdf < (ulong)((long)local_a0 - (long)__src)) {
        uVar13 = 0x7ffffffffffffff;
      }
      if (uVar13 >> 0x3b == 0) {
                    /* try { // try from 0071a268 to 0071a26b has its CatchHandler @ 0071a434 */
        lVar11 = FUN_00860984(uVar13 << 5);
        puVar1 = (ulong *)(lVar11 + sVar20);
        local_a0 = (ulong *)(lVar11 + uVar13 * 0x20);
        *(uint *)(puVar1 + 2) = (uint)bVar3;
        *(uint *)((long)puVar1 + 0x14) = (uint)bVar4;
        *puVar1 = uVar21;
        puVar1[1] = uVar12;
        local_a8 = puVar1 + ((long)sVar20 >> 5) * -4;
        local_b0 = puVar1 + 4;
        *(undefined1 *)(puVar1 + 3) = 0;
        memcpy(local_a8,__src,sVar20);
        param_1[2] = local_a0;
        *param_1 = local_a8;
        param_1[1] = local_b0;
        if (__src != (ulong *)0x0) {
          free(__src);
          local_a8 = (ulong *)*param_1;
        }
        goto LAB_0071a2d8;
      }
    }
    else {
      if (*(long *)(lVar7 + 0x28) != local_68) goto LAB_0071a490;
                    /* try { // try from 0071a3ec to 0071a403 has its CatchHandler @ 0071a43c */
      FUN_0072888c();
    }
    if (*(long *)(lVar7 + 0x28) != local_68) goto LAB_0071a490;
    FUN_00266a44();
LAB_0071a404:
    if (*(long *)(lVar7 + 0x28) != local_68) goto LAB_0071a490;
                    /* try { // try from 0071a414 to 0071a42b has its CatchHandler @ 0071a430 */
    FUN_0072888c();
LAB_0071a418:
    if (*(long *)(lVar7 + 0x28) == local_68) {
      uVar10 = FUN_00266a44();
                    /* catch() { ... } // from try @ 0071a344 with catch @ 0071a42c */
      if (__src != (ulong *)0x0) {
        param_1[1] = __src;
        free(__src);
      }
      FUN_007233a8(&local_90);
      if (*(long *)(lVar7 + 0x28) == local_68) {
        FUN_0085cbfc(uVar10);
      }
    }
    goto LAB_0071a490;
  }
  *local_b0 = uVar21;
  local_b0[1] = uVar12;
  *(uint *)(local_b0 + 2) = (uint)bVar3;
  *(uint *)((long)local_b0 + 0x14) = (uint)bVar4;
  *(undefined1 *)(local_b0 + 3) = 0;
  local_b0 = local_b0 + 4;
LAB_0071a2d8:
  uVar12 = (long)local_b0 - (long)local_a8;
  param_1[1] = local_b0;
  __src = local_a8;
  local_b8 = local_a0;
joined_r0x0071a3d4:
  __ptr = local_90;
  __ptr_00 = local_80;
  if (0x2000 < uVar12) goto joined_r0x00719e70;
LAB_00719ed8:
  lVar11 = *param_2;
  uVar21 = uVar21 + 1;
  __ptr = local_90;
  __ptr_00 = local_80;
  if ((ulong)((param_2[1] - lVar11 >> 3) * -0x5555555555555555) <= uVar21) goto joined_r0x00719e70;
  goto LAB_00719ef4;
}

