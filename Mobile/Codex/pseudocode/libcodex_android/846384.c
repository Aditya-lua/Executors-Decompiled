// function: FUN_00846384
// address: 0x846384
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00846384(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined4 *param_7,undefined1 *param_8)

{
  long *plVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *pvVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  pvVar15 = *(void **)(param_1 + 0x1330);
  lVar9 = *(long *)((long)pvVar15 + 8);
  puVar4 = pvVar15;
  if (0xfffffffffffff00e < lVar9 - 4000U && lVar9 != -0x51) {
LAB_008463f4:
    *(long *)((long)puVar4 + 8) = lVar9 + 0x50;
    *(undefined ***)((long)puVar4 + lVar9 + 0x10) = &PTR_LAB_00875760;
    uVar2 = *param_7;
    uVar3 = *param_8;
    *(undefined1 *)((long)puVar4 + lVar9 + 0x18) = 0x13;
    uVar12 = *param_3;
    uVar13 = *param_5;
    uVar14 = *param_6;
    uVar17 = param_4[1];
    uVar16 = *param_4;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x20) = *param_2;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x28) = uVar12;
    *(ushort *)((long)puVar4 + lVar9 + 0x19) =
         *(ushort *)((long)puVar4 + lVar9 + 0x19) & 0xf000 | 0x100;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x38) = uVar17;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x30) = uVar16;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x40) = uVar13;
    *(undefined8 *)((long)puVar4 + lVar9 + 0x48) = uVar14;
    *(undefined4 *)((long)puVar4 + lVar9 + 0x50) = uVar2;
    *(undefined1 *)((long)puVar4 + lVar9 + 0x54) = uVar3;
    return;
  }
  puVar4 = malloc(0x1000);
  if (puVar4 != (void *)0x0) {
    lVar9 = 0;
    *puVar4 = pvVar15;
    puVar4[1] = 0;
    *(undefined8 **)(param_1 + 0x1330) = puVar4;
    goto LAB_008463f4;
  }
  plVar5 = (long *)FUN_00841250();
  lVar9 = *plVar5;
  plVar7 = (long *)plVar5[1];
  plVar1 = plVar5 + 4;
  pvVar6 = *(void **)(lVar9 + 0x298);
  pvVar15 = (void *)(lVar9 + 0x2b0);
  if (plVar7 == plVar1) {
    if (pvVar6 != pvVar15) {
      free(pvVar6);
      *(void **)(lVar9 + 0x298) = pvVar15;
      plVar7 = (long *)plVar5[1];
      *(void **)(lVar9 + 0x2a0) = pvVar15;
      *(long *)(lVar9 + 0x2a8) = lVar9 + 0x2d0;
    }
    if (plVar5[2] - (long)plVar7 == 0) {
      plVar8 = plVar7;
    }
    else {
      memmove(pvVar15,plVar7,plVar5[2] - (long)plVar7);
      plVar7 = (long *)plVar5[1];
      plVar8 = (long *)plVar5[2];
    }
    *(long *)(lVar9 + 0x2a0) = (long)pvVar15 + ((long)plVar8 - (long)plVar7);
    plVar5[2] = (long)plVar7;
  }
  else {
    *(long **)(lVar9 + 0x298) = plVar7;
    if (pvVar6 == pvVar15) {
      lVar11 = plVar5[2];
      *(long *)(lVar9 + 0x2a8) = plVar5[3];
      *(long *)(lVar9 + 0x2a0) = lVar11;
      plVar5[1] = (long)plVar1;
      plVar5[2] = (long)plVar1;
      plVar5[3] = (long)(plVar5 + 8);
    }
    else {
      plVar5[1] = (long)pvVar6;
      lVar11 = *(long *)(lVar9 + 0x2a0);
      *(long *)(lVar9 + 0x2a0) = plVar5[2];
      plVar5[2] = lVar11;
      lVar11 = *(long *)(lVar9 + 0x2a8);
      *(long *)(lVar9 + 0x2a8) = plVar5[3];
      plVar5[2] = plVar5[1];
      plVar5[3] = lVar11;
    }
  }
  lVar9 = *plVar5;
  plVar8 = (long *)plVar5[8];
  plVar7 = plVar5 + 0xb;
  pvVar6 = *(void **)(lVar9 + 0x240);
  pvVar15 = (void *)(lVar9 + 600);
  if (plVar8 == plVar7) {
    if (pvVar6 != pvVar15) {
      free(pvVar6);
      *(void **)(lVar9 + 0x240) = pvVar15;
      plVar8 = (long *)plVar5[8];
      *(void **)(lVar9 + 0x248) = pvVar15;
      *(long *)(lVar9 + 0x250) = lVar9 + 0x298;
    }
    if (plVar5[9] - (long)plVar8 == 0) {
      plVar10 = plVar8;
    }
    else {
      memmove(pvVar15,plVar8,plVar5[9] - (long)plVar8);
      plVar8 = (long *)plVar5[8];
      plVar10 = (long *)plVar5[9];
    }
    *(long *)(lVar9 + 0x248) = (long)pvVar15 + ((long)plVar10 - (long)plVar8);
  }
  else {
    *(long **)(lVar9 + 0x240) = plVar8;
    if (pvVar6 == pvVar15) {
      lVar11 = plVar5[9];
      *(long *)(lVar9 + 0x250) = plVar5[10];
      *(long *)(lVar9 + 0x248) = lVar11;
      plVar5[8] = (long)plVar7;
      plVar5[9] = (long)plVar7;
      plVar5[10] = (long)(plVar5 + 0x13);
      goto LAB_0084661c;
    }
    plVar5[8] = (long)pvVar6;
    lVar11 = *(long *)(lVar9 + 0x248);
    *(long *)(lVar9 + 0x248) = plVar5[9];
    plVar5[9] = lVar11;
    lVar11 = *(long *)(lVar9 + 0x250);
    *(long *)(lVar9 + 0x250) = plVar5[10];
    plVar8 = (long *)plVar5[8];
    plVar5[10] = lVar11;
  }
  plVar5[9] = (long)plVar8;
  if (plVar8 != plVar7) {
    free(plVar8);
  }
LAB_0084661c:
  if ((long *)plVar5[1] == plVar1) {
    return;
  }
  free((long *)plVar5[1]);
  return;
}

