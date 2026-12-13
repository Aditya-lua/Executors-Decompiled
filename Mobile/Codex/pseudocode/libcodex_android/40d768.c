// function: FUN_0040d768
// address: 0x40d768
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0040d768(ulong *param_1,byte *param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar4 = 0;
  local_80 = param_1[2];
  uStack_88 = param_1[1];
  local_90 = *param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  uVar7 = (ulong)&local_90 | 1;
  do {
    uVar10 = local_90 >> 1 & 0x7f;
    uVar2 = uVar7;
    if ((local_90 & 1) != 0) {
      uVar10 = uStack_88;
      uVar2 = local_80;
    }
                    /* try { // try from 0040d7d8 to 0040d7df has its CatchHandler @ 0040d98c */
    iVar3 = FUN_008191f0((byte *)((long)param_1 + lVar4 + 0x18),uVar2,uVar10);
    lVar4 = lVar4 + 0x18;
  } while (iVar3 < 0);
  pbVar5 = (byte *)((long)param_1 + lVar4);
  if (lVar4 == 0x18) {
    do {
      if (param_2 <= pbVar5) break;
      param_2 = param_2 + -0x18;
      uVar10 = local_90 >> 1 & 0x7f;
      uVar2 = uVar7;
      if ((local_90 & 1) != 0) {
        uVar10 = uStack_88;
        uVar2 = local_80;
      }
                    /* try { // try from 0040d83c to 0040d843 has its CatchHandler @ 0040d984 */
      iVar3 = FUN_008191f0(param_2,uVar2,uVar10);
    } while (-1 < iVar3);
  }
  else {
    do {
      param_2 = param_2 + -0x18;
      uVar10 = local_90 >> 1 & 0x7f;
      uVar2 = uVar7;
      if ((local_90 & 1) != 0) {
        uVar10 = uStack_88;
        uVar2 = local_80;
      }
                    /* try { // try from 0040d810 to 0040d817 has its CatchHandler @ 0040d988 */
      iVar3 = FUN_008191f0(param_2,uVar2,uVar10);
    } while (-1 < iVar3);
  }
  if (pbVar5 < param_2) {
    do {
      local_60 = *(undefined8 *)(pbVar5 + 0x10);
      uStack_68 = *(undefined8 *)(pbVar5 + 8);
      local_70 = *(undefined8 *)pbVar5;
      uVar9 = *(undefined8 *)(param_2 + 8);
      uVar8 = *(undefined8 *)param_2;
      *(undefined8 *)(pbVar5 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(pbVar5 + 8) = uVar9;
      *(undefined8 *)pbVar5 = uVar8;
      *(undefined8 *)(param_2 + 0x10) = local_60;
      *(undefined8 *)(param_2 + 8) = uStack_68;
      *(undefined8 *)param_2 = local_70;
      do {
        pbVar5 = pbVar5 + 0x18;
        uVar10 = local_90 >> 1 & 0x7f;
        uVar2 = uVar7;
        if ((local_90 & 1) != 0) {
          uVar10 = uStack_88;
          uVar2 = local_80;
        }
                    /* try { // try from 0040d8ac to 0040d8b3 has its CatchHandler @ 0040d994 */
        iVar3 = FUN_008191f0(pbVar5,uVar2,uVar10);
      } while (iVar3 < 0);
      do {
        param_2 = param_2 + -0x18;
        uVar10 = local_90 >> 1 & 0x7f;
        uVar2 = uVar7;
        if ((local_90 & 1) != 0) {
          uVar10 = uStack_88;
          uVar2 = local_80;
        }
                    /* try { // try from 0040d8d4 to 0040d8db has its CatchHandler @ 0040d990 */
        iVar3 = FUN_008191f0(param_2,uVar2,uVar10);
      } while (-1 < iVar3);
    } while (pbVar5 < param_2);
  }
  puVar6 = (ulong *)(pbVar5 + -0x18);
  if (param_1 == puVar6) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(pbVar5 + -8));
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    uVar10 = *(ulong *)(pbVar5 + -0x10);
    uVar7 = *puVar6;
    param_1[2] = *(ulong *)(pbVar5 + -8);
    param_1[1] = uVar10;
    *param_1 = uVar7;
    pbVar5[-0x18] = 0;
    pbVar5[-0x17] = 0;
  }
  *(ulong *)(pbVar5 + -8) = local_80;
  *(ulong *)(pbVar5 + -0x10) = uStack_88;
  *puVar6 = local_90;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar6;
}

