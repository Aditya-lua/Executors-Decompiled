// function: FUN_00422de0
// address: 0x422de0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00422de0(long param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(long *)(param_1 + 0x48) + 0x698);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0,param_2);
  }
  FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x70),(long)*(int *)(param_2 + 0x2c) * 0x30,
               *(undefined1 *)(param_2 + 2));
  FUN_00420a5c(param_1,*(undefined8 *)(param_2 + 0x50),(long)*(int *)(param_2 + 0x28) << 4,
               *(undefined1 *)(param_2 + 2));
  FUN_00420bac(param_1,param_2,0x88,*(undefined1 *)(param_2 + 2),param_3);
  return;
}

