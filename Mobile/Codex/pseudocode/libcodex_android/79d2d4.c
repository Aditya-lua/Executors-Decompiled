// function: FUN_0079d2d4
// address: 0x79d2d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079d2d4(uint *param_1,uint *param_2,uint *param_3,uint *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  uVar8 = *param_3;
  lVar9 = param_5 + (ulong)uVar2 * 0x50;
  uVar3 = *(uint *)(param_5 + (ulong)uVar1 * 0x50 + 0x38);
  uVar4 = *(uint *)(lVar9 + 0x38);
  uVar5 = *(uint *)(param_5 + (ulong)uVar8 * 0x50 + 0x38);
  bVar6 = uVar1 < uVar2;
  if (uVar3 != uVar4) {
    bVar6 = uVar4 < uVar3;
  }
  bVar7 = uVar8 < uVar1;
  if (uVar5 != uVar3) {
    bVar7 = uVar3 < uVar5;
  }
  if (bVar6) {
    if (bVar7) {
      *param_1 = uVar8;
    }
    else {
      *param_1 = uVar1;
      *param_2 = uVar2;
      uVar8 = *param_3;
      uVar1 = *(uint *)(lVar9 + 0x38);
      uVar3 = *(uint *)(param_5 + (ulong)uVar8 * 0x50 + 0x38);
      bVar6 = uVar8 < uVar2;
      if (uVar3 != uVar1) {
        bVar6 = uVar1 < uVar3;
      }
      if (!bVar6) {
        goto LAB_0079d3f8;
      }
      *param_2 = uVar8;
    }
    *param_3 = uVar2;
    uVar8 = uVar2;
  }
  else if (bVar7) {
    *param_2 = uVar8;
    *param_3 = uVar1;
    uVar2 = *param_2;
    uVar8 = *param_1;
    uVar3 = *(uint *)(param_5 + (ulong)uVar2 * 0x50 + 0x38);
    uVar4 = *(uint *)(param_5 + (ulong)uVar8 * 0x50 + 0x38);
    bVar6 = uVar2 < uVar8;
    if (uVar3 != uVar4) {
      bVar6 = uVar4 < uVar3;
    }
    if (bVar6) {
      *param_1 = uVar2;
      *param_2 = uVar8;
      uVar8 = *param_3;
    }
    else {
      uVar8 = uVar1;
    }
  }
LAB_0079d3f8:
  uVar1 = *param_4;
  uVar2 = *(uint *)(param_5 + (ulong)uVar8 * 0x50 + 0x38);
  uVar3 = *(uint *)(param_5 + (ulong)uVar1 * 0x50 + 0x38);
  bVar6 = uVar1 < uVar8;
  if (uVar3 != uVar2) {
    bVar6 = uVar2 < uVar3;
  }
  if (bVar6) {
    *param_3 = uVar1;
    *param_4 = uVar8;
    uVar1 = *param_3;
    uVar2 = *param_2;
    uVar8 = *(uint *)(param_5 + (ulong)uVar1 * 0x50 + 0x38);
    uVar3 = *(uint *)(param_5 + (ulong)uVar2 * 0x50 + 0x38);
    bVar6 = uVar1 < uVar2;
    if (uVar8 != uVar3) {
      bVar6 = uVar3 < uVar8;
    }
    if (bVar6) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      uVar1 = *param_2;
      uVar2 = *param_1;
      uVar8 = *(uint *)(param_5 + (ulong)uVar1 * 0x50 + 0x38);
      uVar3 = *(uint *)(param_5 + (ulong)uVar2 * 0x50 + 0x38);
      bVar6 = uVar1 < uVar2;
      if (uVar8 != uVar3) {
        bVar6 = uVar3 < uVar8;
      }
      if (bVar6) {
        *param_1 = uVar1;
        *param_2 = uVar2;
      }
    }
  }
  return;
}

