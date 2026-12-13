// function: FUN_00416bbc
// address: 0x416bbc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00416bbc(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  
  if (DAT_00882548 == '\0') {
    if (((char)DAT_00882a40 == '\0') || (*(long *)(*(long *)(param_1 + 0x48) + 0x4a8) == 0)) {
      lVar1 = 0x10;
      if (7 < *(uint *)(param_2 + 4)) {
        lVar1 = (ulong)*(uint *)(param_2 + 4) + 8;
      }
      FUN_00420bac(param_1,param_2,lVar1,*(undefined1 *)(param_2 + 2),param_3);
      return;
    }
    lVar1 = 0x10;
    if (7 < *(uint *)(param_2 + 4)) {
      lVar1 = (ulong)*(uint *)(param_2 + 4) + 8;
    }
    FUN_00421098(param_1,param_2,lVar1,*(undefined1 *)(param_2 + 2));
    return;
  }
  if (((char)DAT_00882a40 == '\0') || (*(long *)(*(long *)(param_1 + 0x48) + 0x4a8) == 0)) {
    lVar1 = 0x10;
    if (7 < *(uint *)(param_2 + 4)) {
      lVar1 = (ulong)*(uint *)(param_2 + 4) + 8;
    }
    FUN_00421388(param_1,param_2,lVar1,*(undefined1 *)(param_2 + 2));
    return;
  }
  lVar1 = 0x10;
  if (7 < *(uint *)(param_2 + 4)) {
    lVar1 = (ulong)*(uint *)(param_2 + 4) + 8;
  }
  FUN_00421690(param_1,param_2,lVar1,*(undefined1 *)(param_2 + 2));
  return;
}

