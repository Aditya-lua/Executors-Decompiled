// function: FUN_006624fc
// address: 0x6624fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006624fc(undefined8 *param_1)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  plVar3 = (long *)param_1[6];
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    pbVar4 = (byte *)*param_1;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_0081a3bc(plVar3);
    pbVar4 = (byte *)*param_1;
  }
  if (pbVar4 == (byte *)0x0) {
    return;
  }
  pbVar2 = pbVar4;
  if (pbVar4 != (byte *)param_1[1]) {
    pbVar2 = (byte *)param_1[1];
    do {
      pbVar5 = pbVar2 + -0x18;
      if ((*pbVar5 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
      }
      pbVar2 = pbVar5;
    } while (pbVar5 != pbVar4);
    pbVar2 = (byte *)*param_1;
  }
  param_1[1] = pbVar4;
  free(pbVar2);
  return;
}

