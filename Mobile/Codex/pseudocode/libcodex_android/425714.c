// function: FUN_00425714
// address: 0x425714
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00425714(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < 0) {
    uVar6 = *(uint *)(param_1 + 8);
    lVar8 = *(long *)(param_1 + 0x20);
    iVar3 = *(int *)(lVar8 + (long)(int)uVar6 * 0x10 + -4);
    uVar5 = -iVar2;
  }
  else {
    uVar6 = *(uint *)(param_1 + 8);
    if ((int)uVar6 < 1) {
      return uVar6;
    }
    lVar8 = *(long *)(param_1 + 0x20);
    iVar3 = *(int *)(lVar8 + (long)(int)uVar6 * 0x10 + -4);
    uVar5 = uVar6;
  }
  if ((iVar3 != 0) && (*(long *)(param_1 + 0x18) == DAT_00881248)) {
    return uVar6;
  }
  if ((int)uVar5 < (int)uVar6) {
    lVar7 = lVar8 + (ulong)uVar5 * 0x10;
    if ((*(int *)(lVar7 + -4) != 0) && (*(int *)(lVar8 + (ulong)uVar5 * 0x10 + 0xc) == 0)) {
      return uVar5;
    }
    uVar4 = uVar5 - 1;
    if (*(int *)(lVar8 + (ulong)uVar4 * 0x10 + 0xc) == 0) {
      if ((1 < uVar5) && (*(int *)(lVar7 + -0x14) != 0)) {
        if (iVar2 < 1) {
          *(uint *)(param_1 + 0xc) = 1 - uVar5;
          return uVar4;
        }
        return uVar4;
      }
      goto LAB_00425824;
    }
  }
  uVar4 = uVar5 + 1;
  if ((int)uVar4 < (int)uVar6) {
    if ((*(int *)(lVar8 + (ulong)uVar5 * 0x10 + 0xc) != 0) &&
       (*(int *)(lVar8 + (ulong)uVar4 * 0x10 + 0xc) == 0)) {
      if (iVar2 < 1) {
        *(uint *)(param_1 + 0xc) = ~uVar5;
        return uVar4;
      }
      return uVar4;
    }
  }
  else if ((int)uVar6 < 1) {
    return uVar6;
  }
LAB_00425824:
  lVar8 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar8 + (ulong)uVar6 * 0x10 + -4) != 0) {
    return uVar6;
  }
  lVar7 = lVar8;
  if (uVar6 != 1) {
    do {
      lVar1 = lVar7 + (long)((int)uVar6 >> 1) * 0x10;
      uVar6 = uVar6 - ((int)uVar6 >> 1);
      if (*(int *)(lVar1 + 0xc) != 0) {
        lVar7 = lVar1;
      }
    } while (1 < uVar6);
  }
  uVar6 = (uint)((ulong)(lVar7 - lVar8) >> 4);
  if (*(int *)(lVar7 + 0xc) != 0) {
    uVar6 = uVar6 + 1;
  }
  if (iVar2 < 1) {
    *(uint *)(param_1 + 0xc) = -uVar6;
    return uVar6;
  }
  return uVar6;
}

