// function: FUN_00634f84
// address: 0x634f84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 * FUN_00634f84(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined8 *)(param_2 + 8);
  *param_1 = *param_2;
  if (param_1[0x30] != '\x01') {
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar4 = *puVar2;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *puVar2 = 0;
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    param_1[0x30] = 1;
    return param_1;
  }
  if ((param_1[8] & 1) != 0) {
    free(*(void **)(param_1 + 0x18));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *puVar2;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  *(undefined8 *)(param_1 + 8) = uVar4;
  *(undefined2 *)(param_2 + 8) = 0;
  uVar5 = *(undefined8 *)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  plVar3 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  if ((plVar3 == (long *)0x0) || (lVar1 = FUN_0085c9a0(0xffffffffffffffff,plVar3 + 1), lVar1 != 0))
  {
    return param_1;
  }
  (**(code **)(*plVar3 + 0x10))(plVar3);
  FUN_0081a3bc(plVar3);
  return param_1;
}

