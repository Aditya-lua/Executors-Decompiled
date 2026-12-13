// function: FUN_006bd254
// address: 0x6bd254
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006bd254(undefined8 *param_1,int param_2,char param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  uint *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  void *pvVar15;
  ulong uVar16;
  size_t sVar17;
  uint *puVar18;
  int *piVar19;
  undefined1 auVar20 [16];
  
  if (param_2 < 0) {
    return;
  }
  if (*(int *)*param_1 <= param_2) {
    return;
  }
  puVar8 = (undefined8 *)param_1[1];
  pcVar4 = (char *)param_1[2];
  piVar19 = (int *)puVar8[1];
  if (piVar19 < (int *)puVar8[2]) {
    *piVar19 = param_2;
    if (param_3 == -2) {
      param_3 = *pcVar4;
    }
    *(char *)(piVar19 + 1) = param_3;
    piVar19 = piVar19 + 2;
LAB_006bd35c:
    puVar8[1] = piVar19;
    return;
  }
  pvVar15 = (void *)*puVar8;
  sVar17 = (long)piVar19 - (long)pvVar15;
  uVar13 = ((long)sVar17 >> 3) + 1;
  if (uVar13 >> 0x3d == 0) {
    uVar16 = (long)puVar8[2] - (long)pvVar15;
    uVar11 = (long)uVar16 >> 2;
    if (uVar11 <= uVar13) {
      uVar11 = uVar13;
    }
    if (0x7ffffffffffffff7 < uVar16) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 >> 0x3d == 0) {
      lVar7 = FUN_00860984(uVar11 * 8);
      piVar1 = (int *)(lVar7 + sVar17);
      *piVar1 = param_2;
      if (param_3 == -2) {
        param_3 = *pcVar4;
      }
      *(char *)(piVar1 + 1) = param_3;
      piVar19 = piVar1 + 2;
      memcpy(piVar1 + ((long)sVar17 >> 3) * -2,pvVar15,sVar17);
      *puVar8 = piVar1 + ((long)sVar17 >> 3) * -2;
      puVar8[1] = piVar19;
      puVar8[2] = lVar7 + uVar11 * 8;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
      goto LAB_006bd35c;
    }
  }
  else {
    FUN_0067e464(puVar8);
  }
  puVar8 = (undefined8 *)FUN_00266a44();
  uVar6 = *(uint *)(*(long *)*puVar8 + 4);
  if (uVar6 < *(uint *)puVar8[1]) {
    puVar2 = (undefined8 *)puVar8[2];
    puVar5 = (undefined1 *)puVar8[3];
    puVar3 = (uint *)puVar2[1];
    if (puVar3 < (uint *)puVar2[2]) {
      *puVar3 = uVar6;
      puVar18 = puVar3 + 2;
      *(undefined1 *)(puVar3 + 1) = *puVar5;
    }
    else {
      pvVar15 = (void *)*puVar2;
      sVar17 = (long)puVar3 - (long)pvVar15;
      uVar13 = ((long)sVar17 >> 3) + 1;
      if (uVar13 >> 0x3d != 0) {
        FUN_0067e464(puVar2);
LAB_006bd490:
        auVar20 = FUN_00266a44();
        puVar10 = auVar20._8_8_;
        puVar9 = auVar20._0_8_;
        lVar7 = *(long *)(puVar10 + 2);
        *(undefined8 *)(puVar10 + 2) = 0;
        *puVar9 = *puVar10;
        *(long *)(puVar9 + 2) = lVar7;
        *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar10 + 4);
        lVar12 = *(long *)(puVar10 + 6);
        *(undefined8 *)(puVar10 + 4) = 0;
        *(long *)(puVar9 + 6) = lVar12;
        lVar14 = *(long *)(puVar10 + 8);
        *(long *)(puVar9 + 8) = lVar14;
        puVar9[10] = puVar10[10];
        if (lVar14 != 0) {
          uVar11 = *(ulong *)(puVar9 + 4);
          uVar13 = *(ulong *)(lVar12 + 8);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar13 = uVar11 - 1 & uVar13;
          }
          else if (uVar11 <= uVar13) {
            uVar16 = 0;
            if (uVar11 != 0) {
              uVar16 = uVar13 / uVar11;
            }
            uVar13 = uVar13 - uVar16 * uVar11;
          }
          *(undefined4 **)(lVar7 + uVar13 * 8) = puVar9 + 6;
          *(long *)(puVar10 + 6) = 0;
          *(undefined8 *)(puVar10 + 8) = 0;
        }
        lVar7 = *(long *)(puVar10 + 0xc);
        *(undefined8 *)(puVar10 + 0xc) = 0;
        *(long *)(puVar9 + 0xc) = lVar7;
        *(undefined8 *)(puVar9 + 0xe) = *(undefined8 *)(puVar10 + 0xe);
        lVar12 = *(long *)(puVar10 + 0x10);
        *(undefined8 *)(puVar10 + 0xe) = 0;
        *(long *)(puVar9 + 0x10) = lVar12;
        lVar14 = *(long *)(puVar10 + 0x12);
        *(long *)(puVar9 + 0x12) = lVar14;
        puVar9[0x14] = puVar10[0x14];
        if (lVar14 != 0) {
          uVar11 = *(ulong *)(puVar9 + 0xe);
          uVar13 = *(ulong *)(lVar12 + 8);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar13 = uVar11 - 1 & uVar13;
          }
          else if (uVar11 <= uVar13) {
            uVar16 = 0;
            if (uVar11 != 0) {
              uVar16 = uVar13 / uVar11;
            }
            uVar13 = uVar13 - uVar16 * uVar11;
          }
          *(undefined4 **)(lVar7 + uVar13 * 8) = puVar9 + 0x10;
          *(long *)(puVar10 + 0x10) = 0;
          *(undefined8 *)(puVar10 + 0x12) = 0;
        }
        lVar7 = *(long *)(puVar10 + 0x16);
        *(undefined8 *)(puVar10 + 0x16) = 0;
        *(long *)(puVar9 + 0x16) = lVar7;
        *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(puVar10 + 0x18);
        *(undefined8 *)(puVar10 + 0x18) = 0;
        lVar12 = *(long *)(puVar10 + 0x1a);
        *(long *)(puVar9 + 0x1a) = lVar12;
        lVar14 = *(long *)(puVar10 + 0x1c);
        *(long *)(puVar9 + 0x1c) = lVar14;
        puVar9[0x1e] = puVar10[0x1e];
        if (lVar14 != 0) {
          uVar11 = *(ulong *)(puVar9 + 0x18);
          uVar13 = *(ulong *)(lVar12 + 8);
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar13 = uVar11 - 1 & uVar13;
          }
          else if (uVar11 <= uVar13) {
            uVar16 = 0;
            if (uVar11 != 0) {
              uVar16 = uVar13 / uVar11;
            }
            uVar13 = uVar13 - uVar16 * uVar11;
          }
          *(undefined4 **)(lVar7 + uVar13 * 8) = puVar9 + 0x1a;
          *(long *)(puVar10 + 0x1a) = 0;
          *(undefined8 *)(puVar10 + 0x1c) = 0;
        }
        return;
      }
      uVar16 = (long)puVar2[2] - (long)pvVar15;
      uVar11 = (long)uVar16 >> 2;
      if (uVar11 <= uVar13) {
        uVar11 = uVar13;
      }
      if (0x7ffffffffffffff7 < uVar16) {
        uVar11 = 0x1fffffffffffffff;
      }
      if (uVar11 >> 0x3d != 0) goto LAB_006bd490;
      lVar7 = FUN_00860984(uVar11 * 8);
      puVar3 = (uint *)(lVar7 + sVar17);
      *puVar3 = uVar6;
      puVar18 = puVar3 + 2;
      *(undefined1 *)(puVar3 + 1) = *puVar5;
      memcpy(puVar3 + ((long)sVar17 >> 3) * -2,pvVar15,sVar17);
      *puVar2 = puVar3 + ((long)sVar17 >> 3) * -2;
      puVar2[1] = puVar18;
      puVar2[2] = lVar7 + uVar11 * 8;
      if (pvVar15 != (void *)0x0) {
        free(pvVar15);
      }
    }
    puVar2[1] = puVar18;
  }
  return;
}

