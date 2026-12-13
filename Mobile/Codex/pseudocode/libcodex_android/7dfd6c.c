// function: FUN_007dfd6c
// address: 0x7dfd6c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_007dfd6c(long param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined8 *__s;
  undefined8 uVar7;
  long lVar8;
  int *__ptr;
  int *piVar10;
  int *piVar9;
  ulong uVar11;
  ulong uVar12;
  long local_e8;
  int *piStack_e0;
  int **local_d8;
  int **ppiStack_d0;
  undefined8 **local_c8;
  int **ppiStack_c0;
  int *local_b8;
  int *local_b0;
  int *local_a8;
  undefined8 *local_a0;
  ulong local_98;
  long local_90;
  int *local_88;
  long lStack_80;
  int *local_78;
  int local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_78 = param_4;
  local_6c = param_3;
  if (param_2 == -1) {
LAB_007dfe24:
    bVar6 = true;
  }
  else {
    local_88 = &local_6c;
    lStack_80 = param_1;
    if (param_2 == param_3) {
      bVar6 = false;
    }
    else {
      piVar1 = *(int **)(param_1 + 400);
      piVar2 = *(int **)(param_1 + 0x198);
      if (piVar1 != piVar2) {
        piVar9 = piVar1;
        do {
          piVar10 = piVar9 + 8;
          if (*piVar9 == param_2) goto LAB_007dfdf8;
          piVar9 = piVar10;
        } while (piVar10 != piVar2);
      }
      if (param_4 == (int *)0x0) {
LAB_007dfe78:
        uVar4 = *(uint *)(param_1 + 0x98);
        uVar11 = (ulong)(int)uVar4;
        local_98 = 0;
        local_90 = 0;
        local_a0 = (undefined8 *)0x0;
        if (uVar4 == 0) {
          __s = (undefined8 *)0x0;
        }
        else {
          if ((int)uVar4 < 0) {
            if (*(long *)(lVar5 + 0x28) == local_68) {
              uVar7 = FUN_00542a88(&local_a0);
                    /* catch() { ... } // from try @ 007dff10 with catch @ 007e0044 */
              if (local_a0 == (undefined8 *)0x0) goto LAB_007e0068;
              while (free(local_a0), *(long *)(lVar5 + 0x28) == local_68) {
                while( true ) {
                  FUN_0085cbfc(uVar7);
                  local_b0 = __ptr;
                  free(__ptr);
                  if (local_a0 != (undefined8 *)0x0) break;
LAB_007e0068:
                  if (*(long *)(lVar5 + 0x28) != local_68) goto LAB_007e00b8;
                }
              }
            }
            goto LAB_007e00b8;
          }
          uVar12 = uVar11 - 1 >> 6;
          lVar8 = uVar12 + 1;
          __s = (undefined8 *)FUN_00860984(lVar8 * 8);
          if (uVar4 < 0x41) {
            *__s = 0;
          }
          else {
            __s[uVar12] = 0;
          }
          uVar12 = uVar11 >> 6;
          local_a0 = __s;
          local_98 = uVar11;
          local_90 = lVar8;
          if (uVar12 != 0) {
            memset(__s,0,uVar12 << 3);
          }
          if ((uVar4 & 0x3f) != 0) {
            __s[uVar12] = __s[uVar12] &
                          (0xffffffffffffffffU >> (-(uVar11 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
          }
        }
        local_b0 = (int *)0x0;
                    /* try { // try from 007dff10 to 007dff17 has its CatchHandler @ 007e0044 */
        local_b8 = (int *)FUN_00860984(4);
        local_b0 = local_b8 + 1;
        *local_b8 = param_2;
        uVar11 = (ulong)(long)param_2 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)__s + uVar11) =
             *(ulong *)((long)__s + uVar11) | 1L << ((long)param_2 & 0x3fU);
        local_a8 = local_b0;
        do {
          local_b0 = local_b0 + -1;
          iVar3 = *local_b0;
          lVar8 = *(long *)(param_1 + 0x68) + (long)iVar3 * 0x60;
                    /* try { // try from 007dffa0 to 007dffcf has its CatchHandler @ 007e0054 */
          if ((1 < *(int *)(lVar8 + 0x18) - 3U) &&
             ((local_e8 = param_1, piStack_e0 = &local_6c, local_d8 = &local_78,
              ppiStack_d0 = &local_88, local_c8 = &local_a0, ppiStack_c0 = &local_b8,
              uVar11 = FUN_007e1784(&local_e8,*(undefined4 *)(lVar8 + 0x1c)), (uVar11 & 1) == 0 ||
              ((lVar8 = *(long *)(param_1 + 0x68) + (long)iVar3 * 0x60, *(int *)(lVar8 + 0x18) == 2
               && (uVar11 = FUN_007e1784(&local_e8,*(undefined4 *)(lVar8 + 0x20)), (uVar11 & 1) == 0
                  )))))) {
            bVar6 = false;
            if (local_b8 == (int *)0x0) goto LAB_007e0008;
            goto LAB_007dffec;
          }
        } while (local_b8 != local_b0);
        bVar6 = true;
        if (local_b8 != (int *)0x0) {
LAB_007dffec:
          local_b0 = local_b8;
          free(local_b8);
        }
LAB_007e0008:
        if (local_a0 != (undefined8 *)0x0) {
          free(local_a0);
        }
      }
      else {
        if (param_2 != *param_4) {
          piVar9 = *(int **)(param_4 + 2);
          do {
            if (piVar9 == *(int **)(param_4 + 4)) goto LAB_007dfe78;
            iVar3 = *piVar9;
            piVar9 = piVar9 + 1;
          } while (param_2 != iVar3);
        }
LAB_007dfdf8:
        if (piVar1 == piVar2) goto LAB_007dfe24;
        do {
          piVar9 = piVar1 + 8;
          bVar6 = *piVar1 != param_2;
          if (*piVar1 == param_2) break;
          piVar1 = piVar9;
        } while (piVar9 != piVar2);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return bVar6;
  }
LAB_007e00b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

