// function: FUN_00412150
// address: 0x412150
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00412150(long param_1)

{
  if (*(long *)(param_1 + 0x38) == *(long *)(param_1 + 0x70)) {
    return *(undefined8 *)(param_1 + 0x78);
  }
  return *(undefined8 *)(**(long **)(*(long *)(param_1 + 0x38) + 8) + 0x10);
}

