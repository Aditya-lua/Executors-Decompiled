// function: FUN_00721180
// address: 0x721180
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00721180(undefined8 *param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  int *local_98;
  byte local_90;
  void *local_80;
  void *local_78;
  void *local_70;
  byte local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  puVar1 = (uint *)param_1[0x1e];
  puVar2 = (uint *)param_1[0x1f];
  do {
    if (puVar1 == puVar2) {
      uVar8 = 0;
LAB_00721300:
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return uVar8;
      }
LAB_00721354:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar8 = 1;
    uVar6 = FUN_00521fd4(*param_1,1,*(undefined4 *)(param_1 + 4));
    if ((uVar6 & 1) == 0) goto LAB_00721300;
    if (puVar1[1] == *param_3) {
      if ((((ulong)*puVar1 < (ulong)((long)(param_1[0x16] - param_1[0x15]) >> 2)) &&
          (uVar3 = *(uint *)(param_1[0x15] + (ulong)*puVar1 * 4), uVar3 != 0xffffffff)) &&
         (param_1[0x12] != 0)) {
        lVar9 = param_1[0x12] + (ulong)uVar3 * 0x18;
        FUN_007218c8(&local_98,lVar9,param_1[2],param_1[1],param_1 + 0x12,param_1 + 0x15,
                     param_1 + 0x18,1);
                    /* try { // try from 0072125c to 0072126f has its CatchHandler @ 00721330 */
        piVar7 = (int *)FUN_007222a0(lVar9,param_1 + 0x12,param_1 + 0x15,param_1 + 0x18);
        if ((local_60 == 1) && (*local_98 == *param_2)) {
LAB_007212a8:
          bVar5 = true;
        }
        else {
          if ((piVar7 != (int *)0x0) && (*piVar7 == *param_2)) {
            if ((local_60 & 1) == 0) goto LAB_007211dc;
            goto LAB_007212a8;
          }
          if (local_60 == 0) goto LAB_007212e4;
          bVar5 = false;
        }
        if (local_78 != (void *)0x0) {
          local_70 = local_78;
          free(local_78);
        }
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        if (bVar5) goto LAB_007211dc;
      }
LAB_007212e4:
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return 1;
      }
      goto LAB_00721354;
    }
LAB_007211dc:
    puVar1 = puVar1 + 2;
  } while( true );
}

