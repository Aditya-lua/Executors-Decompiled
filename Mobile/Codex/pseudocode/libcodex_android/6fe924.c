// function: FUN_006fe924
// address: 0x6fe924
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_006fe924(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  
  if (((*(int *)(param_2 + 8) == 0x35) &&
      (uVar2 = *(uint *)(param_2 + 0xc), (uVar2 & 0xff0000) == 0 && *(int *)(param_2 + 0x10) == 0))
     && (uVar1 = (uVar2 >> 8 & 0xff) + 1, uVar1 < **(byte **)(param_1 + 0x10))) {
    lVar3 = *(long *)(param_1 + 0xa8);
    uVar8 = *(long *)(param_1 + 0xb0) - lVar3 >> 2;
    if (((*(uint *)(param_2 + 4) < uVar8) &&
        (uVar5 = *(uint *)(lVar3 + (ulong)*(uint *)(param_2 + 4) * 4), uVar5 != 0xffffffff)) &&
       ((lVar7 = *(long *)(param_1 + 0x90), lVar7 != 0 &&
        (puVar9 = (uint *)(lVar7 + (ulong)uVar5 * 0x18), puVar9[2] == 0x3f)))) {
      uVar5 = puVar9[3];
      if ((uVar5 & 0xff0000) != 0) {
        return (uint *)0x0;
      }
      if (uVar1 != (uVar5 >> 8 & 0xff)) {
        return (uint *)0x0;
      }
      lVar4 = *(long *)(param_1 + 0xc0);
      uVar6 = *(long *)(param_1 + 200) - lVar4;
      if (((uVar6 <= *puVar9) || (*(char *)(lVar4 + (ulong)*puVar9) == '\0')) &&
         ((puVar9[1] < uVar8 &&
          ((uVar1 = *(uint *)(lVar3 + (ulong)puVar9[1] * 4), uVar1 != 0xffffffff &&
           (puVar9 = (uint *)(lVar7 + (ulong)uVar1 * 0x18), puVar9[2] == 0x37)))))) {
        uVar1 = puVar9[3];
        if (uVar1 >> 0x18 != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 >> 8 & 0xff) != (uVar2 >> 8 & 0xff)) {
          return (uint *)0x0;
        }
        if ((uVar1 >> 0x10 & 0xff) != (uVar5 >> 8 & 0xff)) {
          return (uint *)0x0;
        }
        if (puVar9[4] == 1) {
          if (uVar6 <= *puVar9) {
            return puVar9;
          }
          if (*(char *)(lVar4 + (ulong)*puVar9) != '\0') {
            puVar9 = (uint *)0x0;
          }
          return puVar9;
        }
      }
    }
  }
  return (uint *)0x0;
}

