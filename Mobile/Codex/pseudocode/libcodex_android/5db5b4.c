// function: FUN_005db5b4
// address: 0x5db5b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 * FUN_005db5b4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  long lVar3;
  void *__ptr;
  undefined8 *puVar4;
  long *plVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free(*(void **)(param_1 + 6));
  }
  uVar9 = *(undefined8 *)(param_2 + 4);
  uVar8 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 4) = uVar9;
  *(undefined8 *)(param_1 + 2) = uVar8;
  *(undefined2 *)(param_2 + 2) = 0;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  uVar9 = *(undefined8 *)(param_2 + 10);
  uVar8 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = uVar9;
  *(undefined8 *)(param_1 + 8) = uVar8;
  *(undefined2 *)(param_2 + 8) = 0;
  uVar1 = param_2[0xe];
  puVar4 = (undefined8 *)(param_1 + 0x10);
  pbVar6 = (byte *)*puVar4;
  *(undefined2 *)(param_1 + 0xf) = *(undefined2 *)(param_2 + 0xf);
  param_1[0xe] = uVar1;
  if (pbVar6 != (byte *)0x0) {
    pbVar2 = pbVar6;
    if (pbVar6 != *(byte **)(param_1 + 0x12)) {
      pbVar2 = *(byte **)(param_1 + 0x12);
      do {
        pbVar7 = pbVar2 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar7;
      } while (pbVar7 != pbVar6);
      pbVar2 = (byte *)*puVar4;
    }
    *(byte **)(param_1 + 0x12) = pbVar6;
    free(pbVar2);
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0x12) = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
  }
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x10) = uVar8;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  if ((*(byte *)(param_1 + 0x16) & 1) != 0) {
    free(*(void **)(param_1 + 0x1a));
  }
  uVar9 = *(undefined8 *)(param_2 + 0x18);
  uVar8 = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = uVar9;
  *(undefined8 *)(param_1 + 0x16) = uVar8;
  *(undefined2 *)(param_2 + 0x16) = 0;
  *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(param_2 + 0x1e) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  plVar5 = *(long **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = uVar9;
  *(undefined8 *)(param_1 + 0x1e) = uVar8;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  uVar9 = *(undefined8 *)(param_2 + 0x24);
  uVar8 = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  plVar5 = *(long **)(param_1 + 0x24);
  *(undefined8 *)(param_1 + 0x24) = uVar9;
  *(undefined8 *)(param_1 + 0x22) = uVar8;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(param_2 + 0x26);
  *(undefined8 *)(param_2 + 0x26) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  plVar5 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  *(undefined8 *)(param_1 + 0x26) = uVar8;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  uVar9 = *(undefined8 *)(param_2 + 0x2c);
  uVar8 = *(undefined8 *)(param_2 + 0x2a);
  *(undefined8 *)(param_2 + 0x2a) = 0;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  plVar5 = *(long **)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x2c) = uVar9;
  *(undefined8 *)(param_1 + 0x2a) = uVar8;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  uVar9 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = *(undefined8 *)(param_2 + 0x2e);
  __ptr = *(void **)(param_1 + 0x34);
  *(undefined8 *)((long)param_1 + 0xc6) = *(undefined8 *)((long)param_2 + 0xc6);
  *(undefined8 *)(param_1 + 0x30) = uVar9;
  *(undefined8 *)(param_1 + 0x2e) = uVar8;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x36) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x34) = 0;
    *(undefined8 *)(param_1 + 0x36) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  uVar8 = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
  *(undefined8 *)(param_1 + 0x34) = uVar8;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return param_1;
}

