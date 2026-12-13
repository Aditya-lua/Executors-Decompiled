// function: FUN_00416694
// address: 0x416694
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00416694(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  lVar2 = FUN_004134b4();
  if (lVar2 != 0) {
    return lVar2;
  }
  auVar4 = FUN_004167e0(param_1,param_2,5);
  uVar3 = auVar4._0_8_;
  FUN_0041475c(uVar3,0xffffd8f0,auVar4._8_8_);
  iVar1 = FUN_00412de0(uVar3,0xffffffff);
  if (iVar1 == 0) {
    FUN_004127dc(uVar3,0xfffffffe);
    FUN_00414cd8(uVar3,0,0);
    FUN_00412c70(uVar3,0xffffffff);
    FUN_004151c8(uVar3,0xffffd8f0,auVar4._8_8_);
    return 1;
  }
  return 0;
}

