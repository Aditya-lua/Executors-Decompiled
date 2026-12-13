// function: FUN_0049c77c
// address: 0x49c77c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0049c77c(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  puVar2 = *(uint **)(param_1 + 2);
  uVar4 = (ulong)*param_1;
  puVar1 = puVar2 + uVar4 * 4;
  puVar3 = puVar2;
  if (*param_1 != 0) {
    do {
      uVar5 = uVar4 >> 1;
      puVar2 = puVar3 + uVar5 * 4 + 4;
      uVar4 = uVar4 + ~uVar5;
      if (param_2 <= puVar3[uVar5 * 4]) {
        puVar2 = puVar3;
        uVar4 = uVar5;
      }
      puVar3 = puVar2;
    } while (uVar4 != 0);
  }
  if ((puVar2 != puVar1) && (*puVar2 == param_2)) {
    param_3 = puVar2[2];
  }
  return param_3;
}

