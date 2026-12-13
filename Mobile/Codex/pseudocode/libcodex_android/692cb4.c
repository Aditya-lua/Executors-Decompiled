// function: FUN_00692cb4
// address: 0x692cb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00692cb4(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  
  lVar1 = *param_1;
  plVar5 = (long *)param_1[1];
  if ((long *)(lVar1 + 0x198) != plVar5) {
    FUN_006a37d8(lVar1 + 0x198,*plVar5,plVar5[1],(plVar5[1] - *plVar5 >> 3) * -0x71c71c71c71c71c7);
  }
  lVar3 = param_1[2];
  if (lVar1 + 0x270 != lVar3) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x290) = *(undefined4 *)(lVar3 + 0x20);
    FUN_006a3b6c(lVar1 + 0x270,uVar2,0);
  }
  lVar3 = param_1[3];
  if (lVar1 + 0x2e8 != lVar3) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x308) = *(undefined4 *)(lVar3 + 0x20);
    FUN_006a434c(lVar1 + 0x2e8,uVar2,0);
  }
  lVar3 = param_1[4];
  if (lVar1 + 0x310 != lVar3) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x330) = *(undefined4 *)(lVar3 + 0x20);
    FUN_006a434c(lVar1 + 0x310,uVar2,0);
  }
  lVar3 = param_1[5];
  if (lVar1 + 0x338 != lVar3) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x358) = *(undefined4 *)(lVar3 + 0x20);
    FUN_006a49a8(lVar1 + 0x338,uVar2,0);
  }
  lVar3 = param_1[6];
  if (lVar1 + 0x3b0 != lVar3) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined4 *)(lVar1 + 0x3d0) = *(undefined4 *)(lVar3 + 0x20);
    FUN_006a434c(lVar1 + 0x3b0,uVar2,0);
  }
  puVar4 = (undefined8 *)param_1[7];
  uVar6 = puVar4[1];
  uVar2 = *puVar4;
  if (puVar4[1] != 0) {
    FUN_0085c940(1,puVar4[1] + 8);
  }
  plVar5 = *(long **)(lVar1 + 0x4c8);
  *(undefined8 *)(lVar1 + 0x4c8) = uVar6;
  *(undefined8 *)(lVar1 + 0x4c0) = uVar2;
  if ((plVar5 != (long *)0x0) && (lVar3 = FUN_0085c9a0(0xffffffffffffffff,plVar5 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    FUN_0081a3bc(plVar5);
  }
  FUN_006a500c(lVar1 + 0x4d0,param_1[8]);
  *(undefined2 *)(lVar1 + 0x508) = *(undefined2 *)param_1[9];
  lVar3 = param_1[0xb];
  *(undefined1 *)(lVar1 + 0x50a) = *(undefined1 *)param_1[10];
  FUN_006a51ec(lVar1 + 0x510,lVar3);
  return;
}

