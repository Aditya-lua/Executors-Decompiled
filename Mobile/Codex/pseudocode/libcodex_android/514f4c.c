// function: FUN_00514f4c
// address: 0x514f4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00514f4c(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar3 = *(undefined8 **)(param_1 + 0x68);
  if (puVar3 != *(undefined8 **)(param_1 + 0x70)) {
    if ((void *)*puVar3 != (void *)0x0) {
      pvVar4 = (void *)*puVar3;
      do {
        pvVar11 = *(void **)((long)pvVar4 + 0x10);
        free(pvVar4);
        pvVar4 = pvVar11;
      } while (pvVar11 != (void *)0x0);
      puVar3 = *(undefined8 **)(param_1 + 0x68);
    }
    *(undefined8 **)(param_1 + 0x70) = puVar3;
    if (*(undefined8 **)(param_1 + 0x78) < puVar3 + 9) {
      puVar3 = (undefined8 *)FUN_00860984(0x48);
      puVar1 = *(undefined8 **)(param_1 + 0x68);
      puVar2 = *(undefined8 **)(param_1 + 0x70);
      if (puVar1 != puVar2) {
        uVar8 = (long)puVar2 + (-8 - (long)puVar1);
        puVar5 = puVar3;
        puVar7 = puVar1;
        if ((0x17 < uVar8) && (0x1f < (ulong)((long)puVar3 - (long)puVar1))) {
          puVar5 = puVar1 + 2;
          puVar7 = puVar3 + 2;
          uVar8 = (uVar8 >> 3) + 1;
          uVar9 = uVar8 & 0x3ffffffffffffffc;
          uVar10 = uVar9;
          do {
            puVar6 = puVar5 + -1;
            uVar12 = puVar5[-2];
            uVar14 = puVar5[1];
            uVar13 = *puVar5;
            uVar10 = uVar10 - 4;
            puVar5 = puVar5 + 4;
            puVar7[-1] = *puVar6;
            puVar7[-2] = uVar12;
            puVar7[1] = uVar14;
            *puVar7 = uVar13;
            puVar7 = puVar7 + 4;
          } while (uVar10 != 0);
          puVar5 = puVar3 + uVar9;
          puVar7 = puVar1 + uVar9;
          if (uVar8 == uVar9) goto LAB_00515034;
        }
        do {
          puVar6 = puVar7 + 1;
          *puVar5 = *puVar7;
          puVar5 = puVar5 + 1;
          puVar7 = puVar6;
        } while (puVar6 != puVar2);
      }
LAB_00515034:
      free(puVar1);
      *(undefined8 **)(param_1 + 0x68) = puVar3;
      *(undefined8 **)(param_1 + 0x78) = puVar3 + 9;
    }
    puVar3[8] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3 = *(undefined8 **)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 **)(param_1 + 0x70) = puVar3 + 9;
  }
  free(puVar3);
  puVar3 = *(undefined8 **)(param_1 + 0x48);
  if (puVar3 == *(undefined8 **)(param_1 + 0x50)) goto LAB_00515188;
  if ((void *)*puVar3 != (void *)0x0) {
    pvVar4 = (void *)*puVar3;
    do {
      pvVar11 = *(void **)((long)pvVar4 + 0x10);
      free(pvVar4);
      pvVar4 = pvVar11;
    } while (pvVar11 != (void *)0x0);
    puVar3 = *(undefined8 **)(param_1 + 0x48);
  }
  *(undefined8 **)(param_1 + 0x50) = puVar3;
  if (*(undefined8 **)(param_1 + 0x58) < puVar3 + 9) {
    puVar3 = (undefined8 *)FUN_00860984(0x48);
    puVar1 = *(undefined8 **)(param_1 + 0x48);
    puVar2 = *(undefined8 **)(param_1 + 0x50);
    if (puVar1 != puVar2) {
      uVar8 = (long)puVar2 + (-8 - (long)puVar1);
      puVar5 = puVar3;
      puVar7 = puVar1;
      if ((0x17 < uVar8) && (0x1f < (ulong)((long)puVar3 - (long)puVar1))) {
        puVar5 = puVar1 + 2;
        puVar7 = puVar3 + 2;
        uVar8 = (uVar8 >> 3) + 1;
        uVar9 = uVar8 & 0x3ffffffffffffffc;
        uVar10 = uVar9;
        do {
          puVar6 = puVar5 + -1;
          uVar12 = puVar5[-2];
          uVar14 = puVar5[1];
          uVar13 = *puVar5;
          uVar10 = uVar10 - 4;
          puVar5 = puVar5 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar12;
          puVar7[1] = uVar14;
          *puVar7 = uVar13;
          puVar7 = puVar7 + 4;
        } while (uVar10 != 0);
        puVar5 = puVar3 + uVar9;
        puVar7 = puVar1 + uVar9;
        if (uVar8 == uVar9) goto LAB_0051514c;
      }
      do {
        puVar6 = puVar7 + 1;
        *puVar5 = *puVar7;
        puVar5 = puVar5 + 1;
        puVar7 = puVar6;
      } while (puVar6 != puVar2);
    }
LAB_0051514c:
    free(puVar1);
    *(undefined8 **)(param_1 + 0x48) = puVar3;
    *(undefined8 **)(param_1 + 0x58) = puVar3 + 9;
  }
  puVar3[8] = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[7] = 0;
  puVar3[6] = 0;
  puVar3 = *(undefined8 **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 **)(param_1 + 0x50) = puVar3 + 9;
LAB_00515188:
  free(puVar3);
  return;
}

