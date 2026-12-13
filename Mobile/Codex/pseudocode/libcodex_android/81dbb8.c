// function: FUN_0081dbb8
// address: 0x81dbb8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0081dbb8(undefined4 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *__ptr;
  undefined1 auVar3 [16];
  
  auVar3 = FUN_0081dbd8(param_1,&PTR_PTR_00880878,param_2);
  uVar1 = FUN_0085b1e0(0x20);
  FUN_0081da20(uVar1,auVar3._0_8_,auVar3._8_8_,param_2);
  uVar2 = FUN_0085b3c8(uVar1,&PTR_PTR_00870ef8,thunk_FUN_00841614);
  FUN_0085b2cc(uVar1);
  __ptr = (void *)FUN_0085cbfc(uVar2);
  FUN_0081dc98();
  free(__ptr);
  return;
}

