// function: FUN_005450bc
// address: 0x5450bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005450bc(undefined8 *param_1,ulong param_2)

{
  undefined1 *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  size_t __n;
  undefined1 *puVar10;
  undefined1 auVar11 [16];
  
  pvVar8 = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)pvVar8) < param_2) {
    if ((long)param_2 < 0) {
      auVar11 = FUN_0024ab84();
      puVar3 = auVar11._0_8_;
      puVar1 = (undefined1 *)puVar3[1];
      if (puVar1 < (undefined1 *)puVar3[2]) {
        puVar10 = puVar1 + 1;
        *puVar1 = *auVar11._8_8_;
      }
      else {
        pvVar8 = (void *)*puVar3;
        __n = (long)puVar1 - (long)pvVar8;
        uVar5 = __n + 1;
        if ((long)uVar5 < 0) {
          auVar11 = FUN_0024ab84(puVar3);
          uVar5 = auVar11._8_8_;
          plVar4 = auVar11._0_8_;
          uVar7 = plVar4[1] - *plVar4 >> 2;
          if (uVar5 >= uVar7 && uVar5 - uVar7 != 0) {
            FUN_00469514(plVar4,uVar5 - uVar7);
            return;
          }
          if (uVar5 < uVar7) {
            plVar4[1] = *plVar4 + uVar5 * 4;
          }
          return;
        }
        uVar9 = (long)puVar3[2] - (long)pvVar8;
        uVar7 = uVar9 * 2;
        if (uVar7 <= uVar5) {
          uVar7 = uVar5;
        }
        if (0x3ffffffffffffffe < uVar9) {
          uVar7 = 0x7fffffffffffffff;
        }
        if (uVar7 == 0) {
          pvVar2 = (void *)0x0;
        }
        else {
          pvVar2 = (void *)FUN_00860984(uVar7);
        }
        puVar10 = (undefined1 *)((long)pvVar2 + __n) + 1;
        *(undefined1 *)((long)pvVar2 + __n) = *auVar11._8_8_;
        memcpy(pvVar2,pvVar8,__n);
        *puVar3 = pvVar2;
        puVar3[1] = puVar10;
        puVar3[2] = (long)pvVar2 + uVar7;
        if (pvVar8 != (void *)0x0) {
          free(pvVar8);
        }
      }
      puVar3[1] = puVar10;
      return;
    }
    lVar6 = param_1[1];
    pvVar2 = (void *)FUN_00860984(param_2);
    memcpy(pvVar2,pvVar8,lVar6 - (long)pvVar8);
    *param_1 = pvVar2;
    param_1[1] = (long)pvVar2 + (lVar6 - (long)pvVar8);
    param_1[2] = (long)pvVar2 + param_2;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      return;
    }
  }
  return;
}

