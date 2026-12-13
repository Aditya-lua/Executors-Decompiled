// function: FUN_0049c7d0
// address: 0x49c7d0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_0049c7d0(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  puVar3 = *(uint **)(param_1 + 2);
  iVar1 = *param_1;
  uVar5 = (ulong)iVar1;
  puVar7 = puVar3;
  if (iVar1 != 0) {
    puVar6 = puVar3;
    uVar8 = uVar5;
    do {
      uVar9 = uVar8 >> 1;
      puVar7 = puVar6 + uVar9 * 4 + 4;
      uVar8 = uVar8 + ~uVar9;
      if (param_2 <= puVar6[uVar9 * 4]) {
        puVar7 = puVar6;
        uVar8 = uVar9;
      }
      puVar6 = puVar7;
    } while (uVar8 != 0);
  }
  if ((puVar7 == puVar3 + uVar5 * 4) || (*puVar7 != param_2)) {
    lVar10 = (long)puVar7 - (long)puVar3;
    if (iVar1 == param_1[1]) {
      if (iVar1 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar1 + iVar1 / 2;
      }
      if (iVar4 <= iVar1 + 1) {
        iVar4 = iVar1 + 1;
      }
      FUN_004ca988(param_1,iVar4);
      uVar5 = (ulong)*param_1;
      puVar3 = *(uint **)(param_1 + 2);
    }
    lVar2 = uVar5 - (lVar10 >> 4);
    if (lVar2 != 0 && lVar10 >> 4 <= (long)uVar5) {
      memmove((void *)((long)puVar3 + lVar10 + 0x10),(void *)((long)puVar3 + lVar10),lVar2 * 0x10);
      puVar3 = *(uint **)(param_1 + 2);
    }
    *(uint *)((long)puVar3 + lVar10) = param_2;
    *(undefined8 *)((uint *)((long)puVar3 + lVar10) + 2) = param_3;
    puVar7 = (uint *)(*(long *)(param_1 + 2) + lVar10);
    *param_1 = *param_1 + 1;
  }
  return puVar7 + 2;
}

