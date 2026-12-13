// function: FUN_00692b94
// address: 0x692b94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00692b94(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = FUN_007e21dc(*(undefined4 *)(param_1 + 8));
  if ((uVar2 & 1) == 0) {
    uVar2 = FUN_007e21fc(*(undefined4 *)(param_1 + 8));
    if ((uVar2 & 1) != 0) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 < 0x43) {
      if (1 < iVar1 - 0x17U) {
        if (iVar1 == 3) {
          if (*(char *)(param_1 + 0xf) == '\0') {
            return 0;
          }
        }
        else if (iVar1 != 0x3c) {
          return 0;
        }
      }
    }
    else {
      if (0x19 < iVar1 - 0x43U) {
        return 0;
      }
      if ((1 << (ulong)(iVar1 - 0x43U & 0x1f) & 0x24001c3U) == 0) {
        return 0;
      }
    }
  }
  return 1;
}

