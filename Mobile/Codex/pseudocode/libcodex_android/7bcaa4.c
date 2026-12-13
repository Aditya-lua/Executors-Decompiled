// function: FUN_007bcaa4
// address: 0x7bcaa4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007bcaa4(undefined8 *param_1,long param_2,long param_3,long param_4,uint param_5)

{
  int *piVar1;
  ulong uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (((ulong)param_5 < (ulong)((param_4 - param_3 >> 4) * -0x71c71c71c71c71c7)) &&
     (piVar1 = (int *)(param_3 + (ulong)param_5 * 0x90), *piVar1 == 3)) {
    uVar2 = (ulong)(uint)piVar1[0xe];
    if (uVar2 < (ulong)((*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 3) *
                       -0x5555555555555555)) {
      pbVar3 = (byte *)(*(long *)(param_2 + 8) + uVar2 * 0x18);
      if ((*pbVar3 & 1) == 0) {
        uVar5 = *(undefined8 *)(pbVar3 + 8);
        uVar4 = *(undefined8 *)pbVar3;
        param_1[2] = *(undefined8 *)(pbVar3 + 0x10);
        param_1[1] = uVar5;
        *param_1 = uVar4;
        return;
      }
      FUN_0024a7cc(param_1,*(undefined8 *)(pbVar3 + 0x10),*(undefined8 *)(pbVar3 + 8));
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

