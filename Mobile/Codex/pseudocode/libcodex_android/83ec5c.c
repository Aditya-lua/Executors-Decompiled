// function: FUN_0083ec5c
// address: 0x83ec5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083ec5c(long param_1,int param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar2 = FUN_00841698();
  if (param_2 == 2) {
    pbVar3 = *(byte **)(param_1 + 0x20);
    pbVar5 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar5 = pbVar3 + 1;
    }
    pbVar1 = pbVar3 + 0x19;
    if ((pbVar3[0x18] & 1) != 0) {
      pbVar1 = *(byte **)(pbVar3 + 0x28);
    }
    FUN_0083ed60(&local_38,"filesystem error: %s [\"%s\"] [\"%s\"]",uVar2,pbVar5,pbVar1);
  }
  else if (param_2 == 1) {
    pbVar3 = *(byte **)(param_1 + 0x20);
    pbVar5 = *(byte **)(pbVar3 + 0x10);
    if ((*pbVar3 & 1) == 0) {
      pbVar5 = pbVar3 + 1;
    }
    FUN_0083ed60(&local_38,"filesystem error: %s [\"%s\"]",uVar2,pbVar5);
  }
  else {
    FUN_0083ed60(&local_38,"filesystem error: %s",uVar2);
  }
  lVar4 = *(long *)(param_1 + 0x20);
  if ((*(byte *)(lVar4 + 0x30) & 1) != 0) {
    free(*(void **)(lVar4 + 0x40));
  }
  *(undefined8 *)(lVar4 + 0x38) = uStack_30;
  *(undefined8 *)(lVar4 + 0x30) = local_38;
  *(undefined8 *)(lVar4 + 0x40) = local_28;
  return;
}

