// function: FUN_006a51ec
// address: 0x6a51ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a51ec(byte *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  bVar3 = param_1[0x18];
  if (bVar3 == param_2[0x18]) {
    if ((param_1 != param_2) && (bVar3 != 0)) {
      bVar3 = *param_2;
      if ((*param_1 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 8);
        pbVar2 = *(byte **)(param_2 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar2 = param_2 + 1;
          uVar1 = (ulong)(bVar3 >> 1);
        }
        FUN_0026a9fc(param_1,pbVar2,uVar1);
        return;
      }
      if ((bVar3 & 1) == 0) {
        uVar5 = *(undefined8 *)(param_2 + 8);
        uVar4 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar5;
        *(undefined8 *)param_1 = uVar4;
        return;
      }
      FUN_0026a954(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      return;
    }
  }
  else {
    if (bVar3 == 0) {
      if ((*param_2 & 1) == 0) {
        uVar5 = *(undefined8 *)(param_2 + 8);
        uVar4 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar5;
        *(undefined8 *)param_1 = uVar4;
        param_1[0x18] = 1;
        return;
      }
      FUN_0024a7cc(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      param_1[0x18] = 1;
      return;
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    param_1[0x18] = 0;
  }
  return;
}

