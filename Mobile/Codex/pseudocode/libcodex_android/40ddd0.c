// function: FUN_0040ddd0
// address: 0x40ddd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0040ddd0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,undefined8 *param_5)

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
  FUN_0040dc90();
  uVar1 = *(ulong *)(param_4 + 8);
  pbVar2 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar2 = param_4 + 1;
    uVar1 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 0040de28 to 0040de2f has its CatchHandler @ 0040df58 */
  iVar4 = FUN_008191f0(param_5,pbVar2,uVar1);
  if (iVar4 < 0) {
    uVar8 = *param_5;
    uVar6 = param_5[2];
    uVar10 = *(undefined8 *)(param_4 + 8);
    uVar9 = *(undefined8 *)param_4;
    uVar7 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 8) = param_5[1];
    *(undefined8 *)param_4 = uVar8;
    *(undefined8 *)(param_4 + 0x10) = uVar6;
    param_5[1] = uVar10;
    *param_5 = uVar9;
    param_5[2] = uVar7;
    uVar1 = *(ulong *)(param_3 + 8);
    pbVar2 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar2 = param_3 + 1;
      uVar1 = (ulong)(*param_3 >> 1);
    }
                    /* try { // try from 0040de6c to 0040de73 has its CatchHandler @ 0040df54 */
    iVar4 = FUN_008191f0(param_4,pbVar2,uVar1);
    if (iVar4 < 0) {
      uVar8 = *(undefined8 *)param_4;
      uVar6 = *(undefined8 *)(param_4 + 0x10);
      uVar10 = *(undefined8 *)(param_3 + 8);
      uVar9 = *(undefined8 *)param_3;
      uVar7 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
      *(undefined8 *)param_3 = uVar8;
      *(undefined8 *)(param_3 + 0x10) = uVar6;
      *(undefined8 *)(param_4 + 8) = uVar10;
      *(undefined8 *)param_4 = uVar9;
      *(undefined8 *)(param_4 + 0x10) = uVar7;
      uVar1 = *(ulong *)(param_2 + 8);
      pbVar2 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar2 = param_2 + 1;
        uVar1 = (ulong)(*param_2 >> 1);
      }
                    /* try { // try from 0040deb0 to 0040deb7 has its CatchHandler @ 0040df50 */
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
                    /* try { // try from 0040def4 to 0040defb has its CatchHandler @ 0040df4c */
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
  }
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

