// function: FUN_00632230
// address: 0x632230
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00632230(long param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  void *__ptr;
  undefined8 *__ptr_00;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong extraout_x1;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  int *piVar12;
  size_t sVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_a8 = (long *)FUN_00860984(8);
  uVar11 = 0;
  lVar16 = 0;
  local_a0 = local_a8 + 1;
  *local_a8 = param_1;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_80 = (undefined8 *)0x0;
  local_70 = 0x3f800000;
  local_98 = local_a0;
  do {
    __ptr = local_90;
    __ptr_00 = local_80;
    if (lVar16 == 0x800) break;
    local_a0 = local_a0 + -1;
    piVar12 = (int *)*local_a0;
    if (piVar12 == (int *)0x0) {
LAB_006324c0:
      __ptr = local_90;
      __ptr_00 = local_80;
      if (local_a8 == local_a0) break;
    }
    else {
      if (*piVar12 == 0xd) {
        lVar15 = *(long *)(piVar12 + 0x22);
        if (lVar15 == 0) goto LAB_006324a8;
        if (*(char *)(lVar15 + 0x38) == '\x01') {
          uVar9 = (ulong)(*(byte *)(lVar15 + 0x20) >> 1);
          if ((*(byte *)(lVar15 + 0x20) & 1) != 0) {
            uVar9 = *(ulong *)(lVar15 + 0x28);
          }
        }
        else {
          uVar9 = 0x10;
        }
LAB_006324bc:
        uVar11 = uVar9 + uVar11;
        goto LAB_006324c0;
      }
      if ((*piVar12 != 0xc) || (*(long *)(piVar12 + 0x1e) == 0)) {
LAB_006324a8:
        uVar9 = (ulong)(*(byte *)(piVar12 + 2) >> 1);
        if ((*(byte *)(piVar12 + 2) & 1) != 0) {
          uVar9 = *(ulong *)(piVar12 + 4);
        }
        goto LAB_006324bc;
      }
                    /* try { // try from 006322c8 to 006322d7 has its CatchHandler @ 006325ec */
      local_b0 = *(long *)(piVar12 + 0x1e);
      FUN_005f0018(&local_90,&local_b0,&local_b0);
      uVar11 = uVar11 + 2;
      if ((extraout_x1 & 1) != 0) {
        plVar3 = (long *)(*(long **)(piVar12 + 0x1e))[1];
        plVar5 = local_a8;
        for (plVar2 = (long *)**(long **)(piVar12 + 0x1e); local_a8 = plVar5, plVar2 != plVar3;
            plVar2 = plVar2 + 5) {
          uVar9 = uVar11 + 2;
          if ((*(byte *)(plVar2 + 4) & 1) == 0) {
            lVar15 = *plVar2;
            if (lVar15 == 0) goto LAB_006323ac;
            if (local_a0 < local_98) {
              plVar17 = local_a0 + 1;
              *local_a0 = lVar15;
LAB_006323a4:
              uVar9 = uVar11 + 7;
              local_a0 = plVar17;
              goto LAB_006323ac;
            }
            sVar13 = (long)local_a0 - (long)plVar5;
            uVar9 = ((long)sVar13 >> 3) + 1;
            if (uVar9 >> 0x3d == 0) {
              uVar8 = (long)local_98 - (long)plVar5 >> 2;
              if (uVar8 <= uVar9) {
                uVar8 = uVar9;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)plVar5)) {
                uVar8 = 0x1fffffffffffffff;
              }
              if (uVar8 >> 0x3d == 0) {
                    /* try { // try from 00632364 to 00632367 has its CatchHandler @ 006325e8 */
                lVar6 = FUN_00860984(uVar8 << 3);
                plVar1 = (long *)(lVar6 + sVar13);
                plVar14 = (long *)(lVar6 + uVar8 * 8);
                plVar18 = plVar1 + -((long)sVar13 >> 3);
                plVar17 = plVar1 + 1;
                *plVar1 = lVar15;
                memcpy(plVar18,plVar5,sVar13);
                local_a8 = plVar18;
                local_98 = plVar14;
                if (plVar5 != (long *)0x0) {
                  local_a0 = plVar17;
                  free(plVar5);
                }
                goto LAB_006323a4;
              }
              goto LAB_006325b4;
            }
LAB_006325cc:
            if (*(long *)(lVar4 + 0x28) == local_68) {
              uVar7 = FUN_00653770(&local_a8);
                    /* catch() { ... } // from try @ 00632364 with catch @ 006325e8 */
                    /* catch() { ... } // from try @ 00632594 with catch @ 006325f8 */
              FUN_005ca5d4(&local_90);
              if (local_a8 != (long *)0x0) {
                local_a0 = local_a8;
                free(local_a8);
              }
              if (*(long *)(lVar4 + 0x28) == local_68) {
                FUN_0085cbfc(uVar7);
              }
            }
            goto LAB_00632638;
          }
LAB_006323ac:
          plVar5 = local_a8;
          lVar15 = plVar2[2];
          if (lVar15 != 0) {
            if (local_98 <= local_a0) {
              sVar13 = (long)local_a0 - (long)local_a8;
              uVar11 = ((long)sVar13 >> 3) + 1;
              if (uVar11 >> 0x3d == 0) {
                uVar8 = (long)local_98 - (long)local_a8 >> 2;
                if (uVar8 <= uVar11) {
                  uVar8 = uVar11;
                }
                if (0x7ffffffffffffff7 < (ulong)((long)local_98 - (long)local_a8)) {
                  uVar8 = 0x1fffffffffffffff;
                }
                if (uVar8 >> 0x3d == 0) {
                    /* try { // try from 0063240c to 0063240f has its CatchHandler @ 006325f0 */
                  lVar6 = FUN_00860984(uVar8 << 3);
                  plVar17 = (long *)(lVar6 + sVar13);
                  plVar1 = (long *)(lVar6 + uVar8 * 8);
                  plVar14 = plVar17 + -((long)sVar13 >> 3);
                  plVar18 = plVar17 + 1;
                  *plVar17 = lVar15;
                  memcpy(plVar14,plVar5,sVar13);
                  local_a8 = plVar14;
                  local_98 = plVar1;
                  if (plVar5 != (long *)0x0) {
                    local_a0 = plVar18;
                    free(plVar5);
                  }
                  goto LAB_0063244c;
                }
              }
              else {
                if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00632638;
                    /* try { // try from 00632594 to 006325b3 has its CatchHandler @ 006325f8 */
                FUN_00653770(&local_a8);
              }
              if (*(long *)(lVar4 + 0x28) == local_68) {
                FUN_00266a44();
LAB_006325b4:
                if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 006325c8 to 006325e7 has its CatchHandler @ 006325f4 */
                  FUN_00266a44();
                  goto LAB_006325cc;
                }
              }
              goto LAB_00632638;
            }
            plVar18 = local_a0 + 1;
            *local_a0 = lVar15;
LAB_0063244c:
            local_a0 = plVar18;
          }
          if ((param_2 < uVar9) || (0x4000 < (ulong)((long)local_a0 - (long)local_a8))) {
            uVar11 = param_2 + 1;
            __ptr = local_90;
            __ptr_00 = local_80;
            goto joined_r0x00632500;
          }
          uVar11 = uVar9;
          plVar5 = local_a8;
        }
        goto LAB_006324c0;
      }
      __ptr = local_90;
      __ptr_00 = local_80;
      if (local_a8 == local_a0) break;
    }
    lVar16 = lVar16 + 1;
    __ptr = local_90;
    __ptr_00 = local_80;
  } while (uVar11 <= param_2);
joined_r0x00632500:
  while (__ptr_00 != (void *)0x0) {
    pvVar10 = (void *)*__ptr_00;
    local_90 = __ptr;
    free(__ptr_00);
    __ptr = local_90;
    __ptr_00 = pvVar10;
  }
  local_90 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (local_a8 != (long *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return uVar11;
  }
LAB_00632638:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

