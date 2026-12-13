// function: FUN_006506e8
// address: 0x6506e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_006506e8(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar10 = param_1[1] - *param_1;
  uVar6 = (lVar10 >> 3) * -0x3333333333333333 + 1;
  if (uVar6 < 0x666666666666667) {
    local_50 = param_1 + 2;
    lVar7 = *local_50 - *param_1 >> 3;
    uVar8 = lVar7 * -0x6666666666666666;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar8 = 0x666666666666666;
    }
    if (uVar8 < 0x666666666666667) {
      local_70 = (void *)FUN_00860984(uVar8 * 0x28);
      uVar11 = param_2[1];
      uVar5 = *param_2;
      uVar13 = param_2[3];
      uVar12 = param_2[2];
      local_68 = (undefined8 *)((long)local_70 + lVar10);
      uVar1 = *(undefined1 *)(param_2 + 4);
      local_58 = (void *)((long)local_70 + uVar8 * 0x28);
      *param_2 = 0;
      param_2[1] = 0;
      local_68[1] = uVar11;
      *local_68 = uVar5;
      local_68[3] = uVar13;
      local_68[2] = uVar12;
      *(undefined1 *)(local_68 + 4) = uVar1;
      local_60 = local_68 + 5;
      param_2[2] = 0;
      param_2[3] = 0;
                    /* try { // try from 006507b8 to 006507c3 has its CatchHandler @ 006508c0 */
      FUN_006508e8(param_1,&local_70);
      puVar3 = local_68;
      lVar10 = param_1[1];
      while (puVar4 = local_60, puVar3 != local_60) {
        plVar9 = (long *)local_60[-2];
        local_60 = local_60 + -5;
        if ((plVar9 == (long *)0x0) ||
           (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar7 != 0)) {
          plVar9 = (long *)puVar4[-4];
        }
        else {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_0081a3bc(plVar9);
          plVar9 = (long *)puVar4[-4];
        }
        if ((plVar9 != (long *)0x0) &&
           (lVar7 = FUN_0085c9a0(0xffffffffffffffff,plVar9 + 1), lVar7 == 0)) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          FUN_0081a3bc(plVar9);
        }
      }
      if (local_70 != (void *)0x0) {
        free(local_70);
      }
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return lVar10;
      }
      goto LAB_006508e4;
    }
  }
  else {
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_006508e4;
    FUN_00650af0(param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    uVar5 = FUN_00266a44();
                    /* catch() { ... } // from try @ 006507b8 with catch @ 006508c0 */
    FUN_00650a20(&local_70);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      FUN_0085cbfc(uVar5);
    }
  }
LAB_006508e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

