// function: FUN_0044cff8
// address: 0x44cff8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0044cff8(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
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
  local_60 = (long *)(param_1 + 0x450);
  local_58 = *(long *)(param_1 + 0x458) - *(long *)(param_1 + 0x450) >> 3;
  if (param_2[2] == 0) {
LAB_0044d100:
    lVar5 = 0;
    lVar11 = *local_60 + local_58 * 8;
    if (lVar11 == local_60[1]) goto LAB_0044d118;
  }
  else {
    uVar10 = 0;
    lVar11 = 0x20;
    do {
                    /* try { // try from 0044d064 to 0044d06f has its CatchHandler @ 0044d17c */
      FUN_0044e5f0(&local_60,*(long *)*param_2 + param_2[1] * 0x30 + lVar11);
      uVar4 = local_50;
      lVar3 = local_58;
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (uVar10 < (ulong)param_2[2]);
    if (local_50 == 0) goto LAB_0044d100;
    lVar11 = *local_60;
                    /* try { // try from 0044d09c to 0044d09f has its CatchHandler @ 0044d178 */
    lVar5 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_50 << 3);
    if ((uVar4 < 8) || (lVar6 = lVar3 * 8 + lVar11, (ulong)(lVar5 - lVar6) < 0x20)) {
      uVar10 = 0;
LAB_0044d0c0:
      lVar6 = uVar4 - uVar10;
      puVar7 = (undefined8 *)(lVar11 + uVar10 * 8 + lVar3 * 8);
      puVar8 = (undefined8 *)(lVar5 + uVar10 * 8);
      do {
        lVar6 = lVar6 + -1;
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (lVar6 != 0);
    }
    else {
      uVar10 = uVar4 & 0xfffffffffffffffc;
      puVar7 = (undefined8 *)(lVar5 + 0x10);
      puVar8 = (undefined8 *)(lVar6 + 0x10);
      uVar9 = uVar10;
      do {
        puVar2 = puVar8 + -1;
        uVar12 = puVar8[-2];
        uVar14 = puVar8[1];
        uVar13 = *puVar8;
        uVar9 = uVar9 - 4;
        puVar8 = puVar8 + 4;
        puVar7[-1] = *puVar2;
        puVar7[-2] = uVar12;
        puVar7[1] = uVar14;
        *puVar7 = uVar13;
        puVar7 = puVar7 + 4;
      } while (uVar9 != 0);
      if (uVar4 != uVar10) goto LAB_0044d0c0;
    }
    lVar11 = *local_60 + local_58 * 8;
    if (lVar11 == local_60[1]) goto LAB_0044d118;
  }
  local_60[1] = lVar11;
LAB_0044d118:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar5);
  }
  return;
}

