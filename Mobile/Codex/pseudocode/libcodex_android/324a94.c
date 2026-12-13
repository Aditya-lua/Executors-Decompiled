// function: FUN_00324a94
// address: 0x324a94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00324a94(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  lVar1 = *param_1;
  *param_1 = 0;
  if ((lVar1 != 0) && (puVar3 = (ulong *)param_1[1], *puVar3 != 0)) {
    uVar4 = 0;
    puVar5 = (undefined8 *)(lVar1 + 8);
    do {
      plVar2 = (long *)*puVar5;
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_0081a3bc(plVar2);
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (uVar4 < *puVar3);
  }
  return;
}

