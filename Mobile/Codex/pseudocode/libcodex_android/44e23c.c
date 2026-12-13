// function: FUN_0044e23c
// address: 0x44e23c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044e23c(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *local_90;
  long lStack_88;
  ulong local_80;
  undefined4 local_74;
  long local_70;
  long local_68;
  
  lVar16 = tpidr_el0;
  local_68 = *(long *)(lVar16 + 0x28);
  if (*(int *)(param_2 + 0x90) == 0x7b) {
    lVar13 = *(long *)(param_2 + 0x9c);
    lVar12 = FUN_00459c8c(param_2);
    lVar11 = *(long *)(param_2 + 0xb8);
    plVar3 = (long *)FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),8);
    *plVar3 = lVar12;
    *param_1 = (long)plVar3;
    param_1[1] = 1;
    param_1[2] = lVar13;
    param_1[3] = lVar11;
  }
  else {
    if (*(int *)(param_2 + 0x90) == 0x28) {
      lVar12 = *(long *)(param_2 + 0x94);
      lVar13 = *(long *)(param_2 + 0x9c);
      local_74 = 0x28;
      local_70 = lVar12;
      FUN_00443ca4(param_2);
      local_80 = 0;
      local_90 = (long *)(param_2 + 0x2a0);
      lStack_88 = *(long *)(param_2 + 0x2a8) - *(long *)(param_2 + 0x2a0) >> 3;
      if (*(int *)(param_2 + 0x90) == 0x29) {
        uVar14 = *(undefined8 *)(param_2 + 0x94);
        lVar11 = *(long *)(param_2 + 0x9c);
LAB_0044e384:
                    /* try { // try from 0044e384 to 0044e3b7 has its CatchHandler @ 0044e4c0 */
        FUN_00443ca4(param_2);
        uVar4 = 1;
      }
      else {
                    /* try { // try from 0044e360 to 0044e36f has its CatchHandler @ 0044e4b8 */
        FUN_0044cee0(param_2,&local_90,param_3);
        uVar14 = *(undefined8 *)(param_2 + 0x94);
        lVar11 = *(long *)(param_2 + 0x9c);
        if (*(int *)(param_2 + 0x90) == 0x29) goto LAB_0044e384;
        FUN_00458104(param_2,0x29,&local_74,0);
        uVar4 = FUN_0045b228(param_2,0x29);
      }
      uVar2 = local_80;
      lVar8 = lStack_88;
      if ((param_4 != (undefined8 *)0x0) && ((uVar4 & 1) != 0)) {
        *param_4 = uVar14;
      }
      if (local_80 == 0) {
        lVar5 = 0;
      }
      else {
        lVar15 = *local_90;
                    /* try { // try from 0044e3dc to 0044e3df has its CatchHandler @ 0044e4bc */
        lVar5 = FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),local_80 << 3);
        if ((uVar2 < 8) || (lVar6 = lVar8 * 8 + lVar15, (ulong)(lVar5 - lVar6) < 0x20)) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar2 & 0xfffffffffffffffc;
          puVar7 = (undefined8 *)(lVar5 + 0x10);
          puVar9 = (undefined8 *)(lVar6 + 0x10);
          uVar10 = uVar4;
          do {
            puVar1 = puVar9 + -1;
            uVar14 = puVar9[-2];
            uVar18 = puVar9[1];
            uVar17 = *puVar9;
            uVar10 = uVar10 - 4;
            puVar9 = puVar9 + 4;
            puVar7[-1] = *puVar1;
            puVar7[-2] = uVar14;
            puVar7[1] = uVar18;
            *puVar7 = uVar17;
            puVar7 = puVar7 + 4;
          } while (uVar10 != 0);
          if (uVar2 == uVar4) goto LAB_0044e42c;
        }
        lVar6 = uVar2 - uVar4;
        puVar7 = (undefined8 *)(lVar15 + uVar4 * 8 + lVar8 * 8);
        puVar9 = (undefined8 *)(lVar5 + uVar4 * 8);
        do {
          lVar6 = lVar6 + -1;
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        } while (lVar6 != 0);
      }
LAB_0044e42c:
      *param_1 = lVar5;
      param_1[1] = uVar2;
      param_1[2] = lVar13;
      param_1[3] = lVar11;
      lVar11 = local_90[1];
      lVar13 = *local_90 + lStack_88 * 8;
      lVar8 = *(long *)(param_2 + 0xb0);
      param_1[4] = lVar12;
      param_1[5] = lVar8;
      if (lVar13 != lVar11) {
        local_90[1] = lVar13;
      }
      if (*(long *)(lVar16 + 0x28) == local_68) {
        return;
      }
      goto LAB_0044e4ec;
    }
    lVar12 = *(long *)(param_2 + 0x94);
    param_1[3] = *(long *)(param_2 + 0x9c);
    param_1[2] = lVar12;
    lVar12 = FUN_00459b14(param_2);
    plVar3 = (long *)FUN_0043849c(*(undefined8 *)(param_2 + 0xe8),8);
    *plVar3 = lVar12;
    *param_1 = (long)plVar3;
    param_1[1] = 1;
  }
  if (*(long *)(lVar16 + 0x28) == local_68) {
    lVar16 = *(long *)(lVar12 + 0xc);
    param_1[5] = *(long *)(lVar12 + 0x14);
    param_1[4] = lVar16;
    return;
  }
LAB_0044e4ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

