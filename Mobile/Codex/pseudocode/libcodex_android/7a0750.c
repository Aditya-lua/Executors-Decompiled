// function: FUN_007a0750
// address: 0x7a0750
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007a0750(long *param_1,long param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  void *__ptr;
  int *__ptr_00;
  ulong uVar6;
  long lVar7;
  long *local_a8;
  long lStack_a0;
  int *local_98;
  int **ppiStack_90;
  int **local_88;
  int *local_80;
  int *local_78;
  int *local_70;
  int *local_68;
  int local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_2 + 0x98);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  local_68 = param_5;
  local_5c = param_4;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
        uVar5 = FUN_00542a88(param_1);
                    /* catch() { ... } // from try @ 007a0838 with catch @ 007a0940 */
        __ptr = (void *)*param_1;
        if (__ptr == (void *)0x0) goto LAB_007a0964;
        while (free(__ptr), *(long *)(lVar2 + 0x28) == local_58) {
          while( true ) {
            FUN_0085cbfc(uVar5);
            local_78 = __ptr_00;
            free(__ptr_00);
            __ptr = (void *)*param_1;
            if (__ptr != (void *)0x0) break;
LAB_007a0964:
            if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_007a09b4;
          }
        }
      }
      goto LAB_007a09b4;
    }
    lVar7 = ((long)iVar1 - 1U >> 6) + 1;
    lVar4 = FUN_00860984(lVar7 * 8);
    *param_1 = lVar4;
    param_1[1] = 0;
    param_1[2] = lVar7;
    FUN_00542904(param_1,(long)iVar1,0);
  }
  if ((param_3 != -1) && (param_3 != param_4)) {
    piVar3 = *(int **)(param_2 + 400);
    do {
      if (piVar3 == *(int **)(param_2 + 0x198)) {
        if (param_5 == (int *)0x0) goto LAB_007a0834;
        if (param_3 != *param_5) {
          piVar3 = *(int **)(param_5 + 2);
          goto joined_r0x007a081c;
        }
        break;
      }
      iVar1 = *piVar3;
      piVar3 = piVar3 + 8;
    } while (iVar1 != param_3);
  }
  goto LAB_007a08fc;
LAB_007a0834:
  local_78 = (int *)0x0;
                    /* try { // try from 007a0838 to 007a083f has its CatchHandler @ 007a0940 */
  local_80 = (int *)FUN_00860984(4);
  lVar7 = *param_1;
  local_78 = local_80 + 1;
  *local_80 = param_3;
  uVar6 = (ulong)(long)param_3 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(lVar7 + uVar6) = *(ulong *)(lVar7 + uVar6) | 1L << ((long)param_3 & 0x3fU);
  local_70 = local_78;
  do {
    local_78 = local_78 + -1;
    iVar1 = *local_78;
                    /* try { // try from 007a08b4 to 007a08df has its CatchHandler @ 007a0950 */
    local_a8 = param_1;
    lStack_a0 = param_2;
    local_98 = &local_5c;
    ppiStack_90 = &local_68;
    local_88 = &local_80;
    FUN_007ad3a8(&local_a8,*(undefined4 *)(*(long *)(param_2 + 0x68) + (long)iVar1 * 0x60 + 0x1c));
    lVar7 = *(long *)(param_2 + 0x68) + (long)iVar1 * 0x60;
    if (*(int *)(lVar7 + 0x18) == 2) {
      FUN_007ad3a8(&local_a8,*(undefined4 *)(lVar7 + 0x20));
    }
  } while (local_80 != local_78);
  if (local_80 != (int *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  goto LAB_007a08fc;
  while (iVar1 = *piVar3, piVar3 = piVar3 + 1, param_3 != iVar1) {
joined_r0x007a081c:
    if (piVar3 == *(int **)(param_5 + 4)) goto LAB_007a0834;
  }
LAB_007a08fc:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_007a09b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

