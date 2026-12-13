// function: FUN_005cb1d8
// address: 0x5cb1d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_005cb1d8(long param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_2 != 0) {
    puVar1 = *(uint **)(param_1 + 0x90);
    puVar4 = *(uint **)(param_1 + 0x98);
    if (puVar1 != puVar4) {
      if (((ulong)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 2) <= (ulong)param_2) ||
         (iVar2 = *(int *)(*(long *)(param_1 + 0xa8) + (ulong)param_2 * 4), iVar2 == -1)) {
        puVar3 = puVar4 + -6;
        if (param_2 <= *puVar3) {
          uVar5 = ((long)puVar4 - (long)puVar1 >> 3) * -0x5555555555555555;
          puVar4 = puVar1;
          do {
            uVar6 = uVar5 >> 1;
            if (puVar4[uVar6 * 6] < param_2) {
              puVar4 = puVar4 + uVar6 * 6 + 6;
              uVar6 = uVar5 + ~uVar6;
            }
            uVar5 = uVar6;
          } while (uVar5 != 0);
          puVar3 = (uint *)0x0;
          if (puVar4 != puVar1) {
            puVar3 = puVar4 + -6;
          }
        }
        return puVar3;
      }
      if (iVar2 != 0) {
        return puVar1 + (ulong)(iVar2 - 1) * 6;
      }
    }
  }
  return (uint *)0x0;
}

