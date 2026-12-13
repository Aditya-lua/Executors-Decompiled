// function: FUN_0040d33c
// address: 0x40d33c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040d33c(byte *param_1,byte *param_2,undefined8 *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  lVar6 = tpidr_el0;
  lVar5 = *(long *)(lVar6 + 0x28);
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
                    /* try { // try from 0040d380 to 0040d387 has its CatchHandler @ 0040d544 */
  iVar3 = FUN_008191f0(param_2,pbVar2,uVar1);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (iVar3 < 0) {
                    /* try { // try from 0040d3d8 to 0040d3df has its CatchHandler @ 0040d53c */
    iVar3 = FUN_008191f0(param_3,pbVar2,uVar1);
    if (iVar3 < 0) {
      uVar9 = *param_3;
      uVar4 = param_3[2];
      uVar11 = *(undefined8 *)(param_1 + 8);
      uVar10 = *(undefined8 *)param_1;
      uVar8 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = param_3[1];
      *(undefined8 *)param_1 = uVar9;
      *(undefined8 *)(param_1 + 0x10) = uVar4;
      param_3[1] = uVar11;
      *param_3 = uVar10;
      param_3[2] = uVar8;
      lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x0040d4f4:
      uVar4 = 1;
      goto joined_r0x0040d3c0;
    }
    uVar8 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_1 + 8);
    uVar9 = *(undefined8 *)param_1;
    pbVar7 = *(byte **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar10;
    *(undefined8 *)param_2 = uVar9;
    *(byte **)(param_2 + 0x10) = pbVar7;
    uVar1 = (ulong)(*param_2 >> 1);
    pbVar2 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = pbVar7;
    }
                    /* try { // try from 0040d420 to 0040d427 has its CatchHandler @ 0040d538 */
    iVar3 = FUN_008191f0(param_3,pbVar2,uVar1);
    if (-1 < iVar3) goto LAB_0040d4ac;
    uVar9 = *param_3;
    uVar4 = param_3[2];
    uVar11 = *(undefined8 *)(param_2 + 8);
    uVar10 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = param_3[1];
    *(undefined8 *)param_2 = uVar9;
    *(undefined8 *)(param_2 + 0x10) = uVar4;
    param_3[1] = uVar11;
    *param_3 = uVar10;
    param_3[2] = uVar8;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  else {
                    /* try { // try from 0040d3a4 to 0040d3ab has its CatchHandler @ 0040d540 */
    iVar3 = FUN_008191f0(param_3,pbVar2,uVar1);
    if (-1 < iVar3) {
      uVar4 = 0;
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x0040d3c0;
    }
    uVar9 = *param_3;
    uVar4 = param_3[2];
    uVar11 = *(undefined8 *)(param_2 + 8);
    uVar10 = *(undefined8 *)param_2;
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = param_3[1];
    *(undefined8 *)param_2 = uVar9;
    *(undefined8 *)(param_2 + 0x10) = uVar4;
    param_3[1] = uVar11;
    *param_3 = uVar10;
    param_3[2] = uVar8;
    uVar1 = (ulong)(*param_1 >> 1);
    pbVar2 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
                    /* try { // try from 0040d4a0 to 0040d4a7 has its CatchHandler @ 0040d534 */
    iVar3 = FUN_008191f0(param_2,pbVar2,uVar1);
    if (-1 < iVar3) {
LAB_0040d4ac:
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x0040d4f4;
    }
    uVar9 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_1 + 8);
    uVar10 = *(undefined8 *)param_1;
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar11;
    *(undefined8 *)param_2 = uVar10;
    *(undefined8 *)(param_2 + 0x10) = uVar8;
    lVar6 = *(long *)(lVar6 + 0x28);
  }
  uVar4 = 2;
joined_r0x0040d3c0:
  if (lVar6 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

