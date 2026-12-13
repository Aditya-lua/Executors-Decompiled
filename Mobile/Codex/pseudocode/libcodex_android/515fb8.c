// function: FUN_00515fb8
// address: 0x515fb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00515fb8(long *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  
  uVar2 = FUN_00515918();
  lVar3 = (**(code **)*param_1)(param_1);
  if (lVar3 == 0) {
    uVar1 = FUN_00513fc0(uVar2);
    uVar4 = FUN_005160cc();
    lVar3 = FUN_00516578(uVar4,uVar1);
    if (lVar3 == 0) {
      return (long *)0x0;
    }
    lVar3 = *(long *)(lVar3 + 0x18);
    (**(code **)(*param_1 + 8))(param_1,lVar3);
  }
  uVar4 = FUN_00513fb8(uVar2);
  uVar5 = FUN_00513fc0(uVar2);
  FUN_00516eac(lVar3,uVar4,uVar5);
  plVar6 = (long *)FUN_00860984(0x20);
  lVar7 = FUN_00513fc0(uVar2);
  plVar6[2] = lVar7;
  plVar6[3] = lVar3;
  *plVar6 = lVar3;
  plVar6[1] = lVar7 + lVar3;
  return plVar6;
}

