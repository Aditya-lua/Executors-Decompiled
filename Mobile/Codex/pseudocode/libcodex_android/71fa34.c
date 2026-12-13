// function: FUN_0071fa34
// address: 0x71fa34
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0071fa34(undefined8 *param_1,ulong *param_2,byte *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  if (uVar1 == 0xffffffffffffffff) {
    return 0;
  }
  uVar1 = FUN_00521fd4(*param_1,uVar1 + 1,*(undefined4 *)(param_1 + 4));
  if ((uVar1 & 1) != 0) {
    uVar1 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    uVar3 = uVar1 * 6 + 2;
    uVar2 = *param_2;
    if (0x2aaaaaaaaaaaaaaa < uVar1) {
      uVar3 = 0xffffffffffffffff;
    }
    uVar1 = 0;
    if (uVar2 <= *(ulong *)(param_1[3] + 0x60)) {
      uVar1 = *(ulong *)(param_1[3] + 0x60) - uVar2;
    }
    if (uVar3 <= uVar1) {
      *param_2 = uVar3 + uVar2;
      return 1;
    }
  }
  return 0;
}

