// function: FUN_007dfb44
// address: 0x7dfb44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_007dfb44(undefined8 *param_1,int param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  void *__ptr;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  void *local_90;
  void *local_88;
  undefined8 *local_78;
  undefined8 *local_70;
  void *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = FUN_00521fd4(*param_1,(long)*(int *)(param_1 + 0x13) + 1,*(undefined4 *)(param_1 + 4));
  if ((uVar3 & 1) == 0) {
    uVar10 = 1;
  }
  else {
    FUN_00797728(&local_90,*(undefined4 *)(param_1 + 0x13),param_3,param_1 + 0xd);
    uVar3 = ((long)local_70 - (long)local_78 >> 3) * -0x5555555555555555;
    if (0 < (int)uVar3) {
      uVar5 = 0;
      do {
        if ((*(ulong *)((long)local_60 + (uVar5 >> 6) * 8) >> (uVar5 & 0x3f) & 1) != 0) {
          piVar6 = (int *)local_78[uVar5 * 3];
          piVar1 = (int *)(local_78 + uVar5 * 3)[1];
          if (piVar6 != piVar1) {
            iVar7 = 0;
            do {
              while (*piVar6 == param_2) {
joined_r0x007dfc84:
                piVar6 = piVar6 + 1;
                iVar7 = iVar7 + 1;
                if (piVar6 == piVar1) goto LAB_007dfbdc;
              }
              puVar9 = (undefined8 *)(param_1[0x10] + (long)*piVar6 * 0x18);
              for (piVar8 = (int *)*puVar9; piVar8 != (int *)puVar9[1]; piVar8 = piVar8 + 1) {
                uVar4 = (ulong)*piVar8;
                if (((*(ulong *)(*param_3 + (uVar4 >> 6) * 8) >> (uVar4 & 0x3f) & 1) != 0) &&
                   (uVar5 != *(uint *)((long)local_90 + uVar4 * 4))) goto joined_r0x007dfc84;
              }
              piVar6 = piVar6 + 1;
            } while (piVar6 != piVar1);
LAB_007dfbdc:
            if (1 < iVar7) {
              uVar10 = 1;
              goto joined_r0x007dfd60;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != (uVar3 & 0x7fffffff));
    }
    uVar10 = 0;
joined_r0x007dfd60:
    if (local_60 != (void *)0x0) {
      free(local_60);
    }
    puVar9 = local_78;
    if (local_78 != (undefined8 *)0x0) {
      if (local_78 != local_70) {
        do {
          puVar11 = local_70 + -3;
          __ptr = (void *)*puVar11;
          if (__ptr != (void *)0x0) {
            local_70[-2] = __ptr;
            free(__ptr);
          }
          local_70 = puVar11;
        } while (puVar11 != puVar9);
      }
      free(local_78);
    }
    if (local_90 != (void *)0x0) {
      local_88 = local_90;
      free(local_90);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}

