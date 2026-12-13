// function: FUN_0075b514
// address: 0x75b514
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075b514(undefined8 *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  int *piVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  piVar2 = (int *)FUN_005cac08(param_2,param_3);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 3)) {
    lVar1 = *(long *)(*(long *)(param_2 + 8) + 8);
    if ((ulong)(uint)piVar2[0xe] <
        (ulong)((*(long *)(*(long *)(param_2 + 8) + 0x10) - lVar1 >> 3) * -0x5555555555555555)) {
      pbVar3 = (byte *)(lVar1 + (ulong)(uint)piVar2[0xe] * 0x18);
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

