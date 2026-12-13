// function: FUN_00515e60
// address: 0x515e60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00515e60(undefined8 *param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  piVar2 = (int *)param_1[2];
  for (piVar1 = (int *)param_1[1]; piVar1 != piVar2; piVar1 = piVar1 + 6) {
    uVar6 = *param_1;
    uVar7 = *(ulong *)(piVar1 + 2);
    lVar4 = FUN_00513fb8(param_2);
    if (*piVar1 == 0) {
      uVar5 = *(uint *)(lVar4 + (uVar7 & 0xffffffff));
      uVar5 = uVar5 & 0xff000000 |
              uVar5 & 0x1f | ((uint)((int)uVar6 - (int)uVar7) >> 2 & 0x7ffff) << 5;
    }
    else {
      uVar5 = 0;
    }
    uVar3 = piVar1[2];
    lVar4 = FUN_00513fb8(param_2);
    *(uint *)(lVar4 + (ulong)uVar3) = uVar5;
  }
  return;
}

