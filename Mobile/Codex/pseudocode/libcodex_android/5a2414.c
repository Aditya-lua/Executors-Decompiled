// function: FUN_005a2414
// address: 0x5a2414
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a2414(undefined8 *param_1,long param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_2 != 0) {
    puVar1 = (ulong *)*param_1;
    if (*puVar1 <= *(ulong *)param_1[1]) {
      uVar2 = FUN_005a20ac(param_2,*(ulong *)param_1[1]);
      uVar3 = *puVar1;
      if (uVar3 <= uVar2) {
        uVar3 = uVar2;
      }
      *(ulong *)*param_1 = uVar3;
    }
  }
  return;
}

