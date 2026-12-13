// function: FUN_005550d4
// address: 0x5550d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005550d4(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
                    /* try { // try from 005550f0 to 005550f7 has its CatchHandler @ 00555128 */
    FUN_00544278(uVar1);
    *(ulong *)(param_1 + 8) = uVar1 + 0x118;
    *(ulong *)(param_1 + 8) = uVar1 + 0x118;
    return;
  }
  uVar2 = FUN_0055b774(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

