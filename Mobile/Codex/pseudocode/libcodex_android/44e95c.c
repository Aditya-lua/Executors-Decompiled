// function: FUN_0044e95c
// address: 0x44e95c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044e95c(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *local_60;
  long local_58;
  ulong local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = 0;
  local_60 = (long *)(param_1 + 0x240);
  local_58 = *(long *)(param_1 + 0x248) - *(long *)(param_1 + 0x240) >> 3;
  while( true ) {
    while (uVar3 = local_50, lVar7 = local_58, *(int *)(param_1 + 0x90) == 0x11d) {
                    /* try { // try from 0044e9a8 to 0044e9d7 has its CatchHandler @ 0044ead0 */
      FUN_0044da28(param_1,&local_60,param_2);
    }
    if (*(int *)(param_1 + 0x90) != 0x11c) break;
    FUN_0044e85c(param_1,&local_60);
  }
  if (local_50 == 0) {
    lVar4 = 0;
    lVar7 = *local_60 + local_58 * 8;
    if (lVar7 == local_60[1]) goto LAB_0044ea54;
  }
  else {
    lVar11 = *local_60;
                    /* try { // try from 0044e9f4 to 0044e9f7 has its CatchHandler @ 0044eacc */
    lVar4 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_50 << 3);
    if ((uVar3 < 8) || (lVar6 = lVar7 * 8 + lVar11, (ulong)(lVar4 - lVar6) < 0x20)) {
      uVar5 = 0;
LAB_0044ea18:
      lVar6 = uVar3 - uVar5;
      puVar8 = (undefined8 *)(lVar11 + uVar5 * 8 + lVar7 * 8);
      puVar9 = (undefined8 *)(lVar4 + uVar5 * 8);
      do {
        lVar6 = lVar6 + -1;
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar5 = uVar3 & 0xfffffffffffffffc;
      puVar8 = (undefined8 *)(lVar4 + 0x10);
      puVar9 = (undefined8 *)(lVar6 + 0x10);
      uVar10 = uVar5;
      do {
        puVar2 = puVar9 + -1;
        uVar12 = puVar9[-2];
        uVar14 = puVar9[1];
        uVar13 = *puVar9;
        uVar10 = uVar10 - 4;
        puVar9 = puVar9 + 4;
        puVar8[-1] = *puVar2;
        puVar8[-2] = uVar12;
        puVar8[1] = uVar14;
        *puVar8 = uVar13;
        puVar8 = puVar8 + 4;
      } while (uVar10 != 0);
      if (uVar3 != uVar5) goto LAB_0044ea18;
    }
    lVar7 = *local_60 + local_58 * 8;
    if (lVar7 == local_60[1]) goto LAB_0044ea54;
  }
  local_60[1] = lVar7;
LAB_0044ea54:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4);
  }
  return;
}

