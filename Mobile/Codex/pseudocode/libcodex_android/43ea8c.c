// function: FUN_0043ea8c
// address: 0x43ea8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043ea8c(long *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  
  iVar3 = (int)param_1[2];
  uVar4 = param_1[1];
  uVar6 = iVar3 + 1;
  *(uint *)(param_1 + 2) = uVar6;
  if (uVar4 <= uVar6) {
    return;
  }
  lVar5 = *param_1;
  bVar2 = *(byte *)(lVar5 + (ulong)uVar6);
  if (bVar2 < 0xd) {
    if (bVar2 == 0) {
      return;
    }
    if (bVar2 != 10) {
LAB_0043eb10:
      iVar3 = iVar3 + 2;
      goto LAB_0043eb14;
    }
    iVar1 = *(int *)((long)param_1 + 0x14);
    iVar3 = iVar3 + 2;
  }
  else {
    if (bVar2 == 0x7a) {
      uVar6 = iVar3 + 2;
      uVar7 = (ulong)uVar6;
      *(uint *)(param_1 + 2) = uVar6;
      if (uVar4 <= uVar7) {
        return;
      }
      iVar3 = *(int *)((long)param_1 + 0x14);
      while( true ) {
        while( true ) {
          bVar2 = *(byte *)(lVar5 + uVar7);
          if (0x20 < bVar2) {
            return;
          }
          if ((1L << ((ulong)bVar2 & 0x3f) & 0x100003a00U) == 0) break;
          uVar6 = uVar6 + 1;
          uVar7 = (ulong)uVar6;
          *(uint *)(param_1 + 2) = uVar6;
          if (uVar4 <= uVar7) {
            return;
          }
        }
        if ((ulong)bVar2 != 10) break;
        iVar3 = iVar3 + 1;
        uVar6 = uVar6 + 1;
        *(int *)((long)param_1 + 0x14) = iVar3;
        *(uint *)(param_1 + 3) = uVar6;
        uVar7 = (ulong)uVar6;
        *(uint *)(param_1 + 2) = uVar6;
        if (uVar4 <= uVar7) {
          return;
        }
      }
      return;
    }
    if (bVar2 != 0xd) goto LAB_0043eb10;
    uVar6 = iVar3 + 2;
    *(uint *)(param_1 + 2) = uVar6;
    if (uVar4 <= uVar6) {
      return;
    }
    if (*(char *)(lVar5 + (ulong)uVar6) != '\n') {
      return;
    }
    iVar1 = *(int *)((long)param_1 + 0x14);
    iVar3 = iVar3 + 3;
  }
  *(int *)((long)param_1 + 0x14) = iVar1 + 1;
  *(int *)(param_1 + 3) = iVar3;
LAB_0043eb14:
  *(int *)(param_1 + 2) = iVar3;
  return;
}

