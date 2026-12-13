// function: FUN_0047ff38
// address: 0x47ff38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0047ff38(undefined8 param_1,long param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 8);
  if ((param_2 == 0) || (iVar1 != DAT_00880d58)) {
    do {
      if ((iVar1 != DAT_00880d08) && (iVar1 != DAT_00880df8)) {
        FUN_004801bc();
        return;
      }
      param_2 = *(long *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 8);
    } while ((param_2 == 0) || (iVar1 != DAT_00880d58));
  }
  return;
}

