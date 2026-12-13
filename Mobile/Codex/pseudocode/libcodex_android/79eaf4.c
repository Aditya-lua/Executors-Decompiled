// function: FUN_0079eaf4
// address: 0x79eaf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079eaf4(undefined8 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  size_t sVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined1 auVar19 [12];
  
  if (((param_2 == -1) || (param_2 == *(int *)*param_1)) ||
     ((*(ulong *)(*(long *)param_1[1] + ((ulong)(long)param_2 >> 6) * 8) >> ((long)param_2 & 0x3fU)
      & 1) == 0)) {
    plVar8 = (long *)param_1[2];
    param_2 = *(int *)param_1[4];
  }
  else {
    plVar8 = (long *)param_1[2];
  }
  puVar16 = (undefined4 *)param_1[3];
  puVar9 = (undefined8 *)(*plVar8 + (long)param_2 * 0x18);
  puVar1 = (undefined4 *)puVar9[1];
  if (puVar1 < (undefined4 *)puVar9[2]) {
    puVar17 = puVar1 + 1;
    *puVar1 = *puVar16;
LAB_0079ec08:
    puVar9[1] = puVar17;
    return;
  }
  pvVar10 = (void *)*puVar9;
  sVar14 = (long)puVar1 - (long)pvVar10;
  uVar7 = ((long)sVar14 >> 2) + 1;
  if (uVar7 >> 0x3e == 0) {
    uVar12 = (long)puVar9[2] - (long)pvVar10;
    uVar6 = (long)uVar12 >> 1;
    if (uVar6 <= uVar7) {
      uVar6 = uVar7;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e == 0) {
      lVar3 = FUN_00860984(uVar6 * 4);
      puVar1 = (undefined4 *)(lVar3 + sVar14);
      puVar17 = puVar1 + 1;
      *puVar1 = *puVar16;
      memcpy(puVar1 + -((long)sVar14 >> 2),pvVar10,sVar14);
      *puVar9 = puVar1 + -((long)sVar14 >> 2);
      puVar9[1] = puVar17;
      puVar9[2] = lVar3 + uVar6 * 4;
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
      goto LAB_0079ec08;
    }
  }
  else {
    FUN_00466110(puVar9);
  }
  auVar19 = FUN_00266a44();
  iVar5 = auVar19._8_4_;
  puVar9 = auVar19._0_8_;
  if (((iVar5 == -1) || (iVar5 == *(int *)*puVar9)) ||
     (uVar7 = (ulong)iVar5,
     (*(ulong *)(*(long *)puVar9[1] + (uVar7 >> 6) * 8) >> (uVar7 & 0x3f) & 1) == 0)) {
    iVar5 = *(int *)(*(long *)puVar9[3] + (long)*(int *)puVar9[2] * 4);
  }
  else {
    iVar5 = *(int *)(*(long *)puVar9[3] + uVar7 * 4);
  }
  if (iVar5 < 0) {
    return;
  }
  puVar9 = (undefined8 *)(*(long *)puVar9[4] + (long)*(int *)puVar9[5] * 0x18);
  piVar2 = (int *)puVar9[1];
  if (piVar2 < (int *)puVar9[2]) {
    piVar18 = piVar2 + 1;
    *piVar2 = iVar5;
LAB_0079ed68:
    puVar9[1] = piVar18;
    return;
  }
  pvVar10 = (void *)*puVar9;
  sVar14 = (long)piVar2 - (long)pvVar10;
  uVar7 = ((long)sVar14 >> 2) + 1;
  if (uVar7 >> 0x3e == 0) {
    uVar12 = (long)puVar9[2] - (long)pvVar10;
    uVar6 = (long)uVar12 >> 1;
    if (uVar6 <= uVar7) {
      uVar6 = uVar7;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e == 0) {
      lVar3 = FUN_00860984(uVar6 * 4);
      piVar2 = (int *)(lVar3 + sVar14);
      piVar18 = piVar2 + 1;
      *piVar2 = iVar5;
      memcpy(piVar2 + -((long)sVar14 >> 2),pvVar10,sVar14);
      *puVar9 = piVar2 + -((long)sVar14 >> 2);
      puVar9[1] = piVar18;
      puVar9[2] = lVar3 + uVar6 * 4;
      if (pvVar10 != (void *)0x0) {
        free(pvVar10);
      }
      goto LAB_0079ed68;
    }
  }
  else {
    FUN_00466110(puVar9);
  }
  puVar9 = (undefined8 *)FUN_00266a44();
  if ((*(byte *)(puVar9 + 1) & 1) == 0) {
    puVar11 = (undefined8 *)*puVar9;
    puVar13 = (undefined8 *)*puVar11;
    if (puVar13 != (undefined8 *)0x0) {
      puVar4 = puVar13;
      if (puVar13 != (undefined8 *)puVar11[1]) {
        puVar4 = (undefined8 *)puVar11[1];
        do {
          puVar15 = puVar4 + -3;
          pvVar10 = (void *)*puVar15;
          if (pvVar10 != (void *)0x0) {
            puVar4[-2] = pvVar10;
            free(pvVar10);
          }
          puVar4 = puVar15;
        } while (puVar15 != puVar13);
        puVar4 = *(undefined8 **)*puVar9;
      }
      puVar11[1] = puVar13;
      free(puVar4);
      return;
    }
  }
  return;
}

