// function: FUN_0041a1d0
// address: 0x41a1d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041a1d0(long param_1,byte *param_2,long param_3,undefined8 *param_4)

{
  double *pdVar1;
  long lVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  pdVar1 = (double *)FUN_00424344(*(undefined8 *)(param_2 + 0x38),param_3);
  uVar6 = *param_4;
  puVar4 = (undefined8 *)
           (*(long *)(param_2 + 0x28) +
           (ulong)(uint)((int)*pdVar1 - *(int *)(param_2 + 0x58)) * 0x10);
  puVar4[1] = param_4[1];
  *puVar4 = uVar6;
  if ((((4 < *(int *)((long)param_4 + 0xc)) && (*(int *)((long)param_4 + 0xc) != 0x7f)) &&
      ((*param_2 >> 2 & 1) != 0)) && ((*(byte *)*param_4 & 3) != 0)) {
    FUN_0041ee64(param_1,param_2);
  }
  lVar2 = FUN_00423320(param_1,"__init",6);
  param_2[0x6a] = param_2[0x6a] | lVar2 == param_3;
  lVar2 = FUN_00423320(param_1,"__tostring",10);
  if (lVar2 != param_3) {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_1 + 0x48) + 0x398 + uVar5 * 8);
      if (0x13 < uVar5) break;
      uVar5 = uVar5 + 1;
    } while (lVar2 != param_3);
    if (lVar2 != param_3) {
      return;
    }
  }
  if (*(long *)(param_2 + 0x50) != 0) {
    lVar2 = *(long *)(param_1 + 0x48);
    if ((((*(long *)(lVar2 + 0x3d0) != param_3) && (*(long *)(lVar2 + 0x418) != param_3)) &&
        (*(long *)(lVar2 + 0x420) != param_3)) ||
       (lVar2 = FUN_00424344(*(long *)(param_2 + 0x50),param_3), *(int *)(lVar2 + 0xc) == 0))
    goto LAB_0041a358;
    FUN_0041b234(param_1,"Overriding comparison metamethods is not allowed (\'%s\' in class \'%s\')"
                 ,param_3 + 0x18,*(long *)(param_2 + 0x10) + 0x18);
  }
  pbVar3 = (byte *)FUN_00424024(param_1,0,1);
  *(byte **)(param_2 + 0x50) = pbVar3;
  if (((*param_2 >> 2 & 1) != 0) && ((*pbVar3 & 3) != 0)) {
    FUN_0041ee64(param_1,param_2,pbVar3);
  }
LAB_0041a358:
  puVar4 = (undefined8 *)FUN_00425638(param_1,*(undefined8 *)(param_2 + 0x50),param_3);
  uVar6 = *param_4;
  puVar4[1] = param_4[1];
  *puVar4 = uVar6;
  if ((((*(int *)((long)param_4 + 0xc) < 5) || (*(int *)((long)param_4 + 0xc) == 0x7f)) ||
      ((**(byte **)(param_2 + 0x50) >> 2 & 1) == 0)) || ((*(byte *)*param_4 & 3) == 0)) {
    return;
  }
  FUN_0041ee64(param_1);
  return;
}

