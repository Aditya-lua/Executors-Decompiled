// function: FUN_00308928
// address: 0x308928
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00308928(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (param_2 != param_3) {
    lVar4 = 0;
    do {
      puVar1 = (undefined8 *)(param_4 + lVar4);
      puVar2 = (undefined8 *)(param_2 + lVar4);
      uVar5 = *puVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = 0;
      uVar14 = puVar2[2];
      uVar13 = puVar2[1];
      *puVar1 = uVar5;
      lVar6 = puVar2[4];
      puVar1[2] = uVar14;
      puVar1[1] = uVar13;
      puVar1[3] = puVar2[3];
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar1[4] = lVar6;
      puVar1[5] = puVar2[5];
      puVar2[5] = 0;
      lVar9 = puVar2[6];
      plVar8 = (long *)(param_4 + lVar4 + 0x30);
      *plVar8 = lVar9;
      lVar10 = puVar2[7];
      puVar1[7] = lVar10;
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar2 + 8);
      if (lVar10 != 0) {
        uVar11 = puVar1[5];
        uVar7 = *(ulong *)(lVar9 + 8);
        if ((uVar11 & uVar11 - 1) == 0) {
          uVar7 = uVar11 - 1 & uVar7;
        }
        else if (uVar11 <= uVar7) {
          uVar3 = 0;
          if (uVar11 != 0) {
            uVar3 = uVar7 / uVar11;
          }
          uVar7 = uVar7 - uVar3 * uVar11;
        }
        *(long **)(lVar6 + uVar7 * 8) = plVar8;
        puVar2[6] = 0;
        puVar2[7] = 0;
      }
      lVar4 = lVar4 + 0x48;
    } while (param_2 + lVar4 != param_3);
    do {
      puVar1 = *(void **)(param_2 + 0x30);
      while (puVar1 != (void *)0x0) {
        pvVar12 = (void *)*puVar1;
        free(puVar1);
        puVar1 = pvVar12;
      }
      pvVar12 = *(void **)(param_2 + 0x20);
      *(undefined8 *)(param_2 + 0x20) = 0;
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
      pvVar12 = *(void **)(param_2 + 8);
      if (pvVar12 != (void *)0x0) {
        *(void **)(param_2 + 0x10) = pvVar12;
        free(pvVar12);
      }
      param_2 = param_2 + 0x48;
    } while (param_2 != param_3);
  }
  return;
}

