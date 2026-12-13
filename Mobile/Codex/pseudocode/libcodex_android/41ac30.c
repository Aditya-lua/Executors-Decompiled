// function: FUN_0041ac30
// address: 0x41ac30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041ac30(undefined8 param_1,long param_2,undefined8 param_3)

{
  if (*(long *)(param_2 + 0x28) != 0) {
    FUN_00420a5c(param_1,*(long *)(param_2 + 0x28),
                 (ulong)(uint)(*(int *)(param_2 + 0x5c) - *(int *)(param_2 + 0x58)) << 4,
                 *(undefined1 *)(param_2 + 2));
  }
  if (*(long *)(param_2 + 0x40) != 0) {
    FUN_00420a5c(param_1,*(long *)(param_2 + 0x40),
                 (ulong)(*(int *)(param_2 + 0x5c) - (uint)*(byte *)(param_2 + 0x68)) << 3,
                 *(undefined1 *)(param_2 + 2));
  }
  FUN_00420bac(param_1,param_2,0x70,*(undefined1 *)(param_2 + 2),param_3);
  return;
}

