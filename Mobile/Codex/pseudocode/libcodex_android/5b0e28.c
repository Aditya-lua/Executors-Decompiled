// function: FUN_005b0e28
// address: 0x5b0e28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005b0e28(long param_1)

{
  ulong uVar1;
  byte bVar2;
  
  if ((*(byte *)(param_1 + 0x41) & 1) != 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x43) & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x44) == '\x01') {
    *(undefined1 *)(param_1 + 0x43) = 1;
    return;
  }
  if (*(char *)(param_1 + 0x45) == '\x01') {
    if (*(uint *)(param_1 + 4) != 0) {
      uVar1 = (ulong)(*(byte *)(param_1 + 0x20) >> 1);
      if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 0x28);
      }
      if ((*(ulong *)(param_1 + 0x48) <= uVar1) &&
         ((ulong)*(uint *)(param_1 + 4) < uVar1 - *(ulong *)(param_1 + 0x48))) {
        *(undefined1 *)(param_1 + 0x43) = 1;
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  if (*(long *)(param_1 + 8) != 0) {
    bVar2 = *(byte *)(param_1 + 0x20);
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x28);
    }
    if (uVar1 <= *(long *)(param_1 + 8) - 1U) {
      FUN_0081c344((byte *)(param_1 + 0x20),10);
      goto LAB_005b0ef8;
    }
  }
  *(undefined1 *)(param_1 + 0x41) = 1;
LAB_005b0ef8:
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}

