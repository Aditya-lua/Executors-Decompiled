// function: FUN_00526810
// address: 0x526810
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00526810(long param_1)

{
  byte bVar1;
  void *__ptr;
  long lVar2;
  byte *pbVar3;
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  __ptr = *(void **)(param_1 + 0xd0);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = __ptr;
    free(__ptr);
  }
  plVar4 = *(long **)(param_1 + 0xb0);
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_0081a3bc(plVar4);
  }
  plVar4 = *(long **)(param_1 + 0xa0);
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_0081a3bc(plVar4);
  }
  plVar4 = *(long **)(param_1 + 0x90);
  if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_0081a3bc(plVar4);
  }
  plVar4 = *(long **)(param_1 + 0x80);
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0085c9a0(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_0081a3bc(plVar4);
    bVar1 = *(byte *)(param_1 + 0x58);
  }
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  pbVar5 = *(byte **)(param_1 + 0x40);
  if (pbVar5 != (byte *)0x0) {
    pbVar3 = pbVar5;
    if (pbVar5 != *(byte **)(param_1 + 0x48)) {
      pbVar3 = *(byte **)(param_1 + 0x48);
      do {
        pbVar6 = pbVar3 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
        pbVar3 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar3 = *(byte **)(param_1 + 0x40);
    }
    *(byte **)(param_1 + 0x48) = pbVar5;
    free(pbVar3);
  }
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}

