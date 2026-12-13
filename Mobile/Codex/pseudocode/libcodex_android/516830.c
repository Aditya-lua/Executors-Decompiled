// function: FUN_00516830
// address: 0x516830
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00516830(undefined8 param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = FUN_0051687c();
  lVar2 = FUN_005168b0(uVar1,param_1);
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  FUN_00516eac(param_1,lVar2 + 0x2c,*(undefined4 *)(lVar2 + 300));
  uVar1 = FUN_0051687c();
  FUN_00516d94(uVar1,param_1);
  return 0;
}

