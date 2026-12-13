// function: FUN_0040dc90
// address: 0x40dc90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040dc90(byte *param_1,byte *param_2,byte *param_3,undefined8 *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  FUN_0040d33c();
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar2 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar2 = param_3 + 1;
    uVar1 = (ulong)(*param_3 >> 1);
  }
                    /* try { // try from 0040dce4 to 0040dceb has its CatchHandler @ 0040ddcc */
  iVar4 = FUN_008191f0(param_4,pbVar2,uVar1);
  if (iVar4 < 0) {
    uVar8 = *param_4;
    uVar6 = param_4[2];
    uVar10 = *(undefined8 *)(param_3 + 8);
    uVar9 = *(undefined8 *)param_3;
    uVar7 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 8) = param_4[1];
    *(undefined8 *)param_3 = uVar8;
    *(undefined8 *)(param_3 + 0x10) = uVar6;
    param_4[1] = uVar10;
    *param_4 = uVar9;
    param_4[2] = uVar7;
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
                    /* try { // try from 0040dd28 to 0040dd2f has its CatchHandler @ 0040ddc8 */
    iVar4 = FUN_008191f0(param_3,pbVar2,uVar1);
    if (iVar4 < 0) {
      uVar8 = *(undefined8 *)param_3;
      uVar6 = *(undefined8 *)(param_3 + 0x10);
      uVar10 = *(undefined8 *)(param_2 + 8);
      uVar9 = *(undefined8 *)param_2;
      uVar7 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_2 = uVar8;
      *(undefined8 *)(param_2 + 0x10) = uVar6;
      *(undefined8 *)(param_3 + 8) = uVar10;
      *(undefined8 *)param_3 = uVar9;
      *(undefined8 *)(param_3 + 0x10) = uVar7;
      uVar1 = *(ulong *)(param_1 + 8);
      pbVar2 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar2 = param_1 + 1;
        uVar1 = (ulong)(*param_1 >> 1);
      }
                    /* try { // try from 0040dd6c to 0040dd73 has its CatchHandler @ 0040ddc4 */
      iVar4 = FUN_008191f0(param_2,pbVar2,uVar1);
      if (iVar4 < 0) {
        uVar8 = *(undefined8 *)param_2;
        uVar6 = *(undefined8 *)(param_2 + 0x10);
        uVar10 = *(undefined8 *)(param_1 + 8);
        uVar9 = *(undefined8 *)param_1;
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)param_1 = uVar8;
        *(undefined8 *)(param_1 + 0x10) = uVar6;
        *(undefined8 *)(param_2 + 8) = uVar10;
        *(undefined8 *)param_2 = uVar9;
        *(undefined8 *)(param_2 + 0x10) = uVar7;
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

