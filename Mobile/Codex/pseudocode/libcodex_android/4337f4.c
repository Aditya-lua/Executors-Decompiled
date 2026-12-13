// function: FUN_004337f4
// address: 0x4337f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004337f4(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
  lVar2 = *(long *)(param_1 + 0x38);
  puVar4 = *(undefined4 **)(lVar2 + 8);
  iVar1 = *(int *)(lVar2 + 0x28);
  lVar3 = lVar2 + -0x30;
  *puVar4 = 1;
  puVar4[3] = 1;
  puVar11 = (undefined8 *)(puVar4 + 4);
  iVar1 = iVar1 - (uint)(0 < iVar1);
  if (*(int *)(lVar2 + 0x20) == 0) {
    iVar7 = iVar1;
    if (iVar1 == -1) {
      iVar7 = (int)((ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 4);
    }
    puVar11 = puVar11 + (long)iVar7 * 2;
    uVar6 = *(undefined8 *)(lVar2 + -0x18);
    *(long *)(param_1 + 0x38) = lVar3;
    *(undefined8 *)(param_1 + 0x58) = uVar6;
  }
  else {
    puVar8 = (undefined8 *)(*(long *)(param_1 + 0x58) + (long)*(int *)(lVar2 + 0x20) * 0x10);
    if (iVar1 == -1) {
      puVar10 = *(undefined8 **)(param_1 + 0x60);
    }
    else {
      puVar10 = puVar8 + (long)iVar1 * 2;
    }
    puVar5 = puVar11;
    if (puVar8 < puVar10) {
      do {
        puVar9 = puVar8 + 2;
        uVar6 = *puVar8;
        puVar11 = puVar5 + 2;
        puVar5[1] = puVar8[1];
        *puVar5 = uVar6;
        puVar5 = puVar11;
        puVar8 = puVar9;
      } while (puVar9 < puVar10);
      uVar6 = *(undefined8 *)(lVar2 + -0x18);
      *(long *)(param_1 + 0x38) = lVar3;
      *(undefined8 *)(param_1 + 0x58) = uVar6;
    }
    else {
      uVar6 = *(undefined8 *)(lVar2 + -0x18);
      *(long *)(param_1 + 0x38) = lVar3;
      *(undefined8 *)(param_1 + 0x58) = uVar6;
    }
  }
  if (iVar1 != -1) {
    puVar11 = *(undefined8 **)(lVar2 + -0x20);
  }
  *(undefined8 **)(param_1 + 0x60) = puVar11;
  return;
}

