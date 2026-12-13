// function: FUN_006508e8
// address: 0x6508e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006508e8(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  puVar8 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)((long)puVar8 + (param_2[1] - (long)puVar2));
  if (puVar2 != puVar8) {
    puVar5 = puVar8;
    puVar6 = puVar1;
    do {
      uVar9 = *puVar5;
      uVar3 = *(undefined1 *)(puVar5 + 4);
      puVar6[1] = puVar5[1];
      *puVar6 = uVar9;
      uVar9 = puVar5[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar6[3] = puVar5[3];
      puVar6[2] = uVar9;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5 = puVar5 + 5;
      *(undefined1 *)(puVar6 + 4) = uVar3;
      puVar6 = puVar6 + 5;
    } while (puVar5 != puVar2);
    do {
      plVar7 = (long *)puVar8[3];
      if ((plVar7 == (long *)0x0) ||
         (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar7 + 1), lVar4 != 0)) {
        plVar7 = (long *)puVar8[1];
      }
      else {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_0081a3bc(plVar7);
        plVar7 = (long *)puVar8[1];
      }
      if ((plVar7 != (long *)0x0) &&
         (lVar4 = FUN_0085c9a0(0xffffffffffffffff,plVar7 + 1), lVar4 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_0081a3bc(plVar7);
      }
      puVar8 = puVar8 + 5;
    } while (puVar8 != puVar2);
    puVar8 = (undefined8 *)*param_1;
  }
  param_2[1] = puVar1;
  *param_1 = (long)puVar1;
  param_1[1] = (long)puVar8;
  param_2[1] = puVar8;
  lVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar4;
  lVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar4;
  *param_2 = param_2[1];
  return;
}

