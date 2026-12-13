// function: FUN_0058ae64
// address: 0x58ae64
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058ae64(void)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058ab0c with catch @ 0058ae64
                        */
  auVar13 = FUN_002446c0();
  uVar7 = auVar13._8_8_;
  puVar3 = auVar13._0_8_;
  if (uVar7 == 0) {
    pvVar2 = (void *)*puVar3;
    *puVar3 = 0;
    if (pvVar2 != (void *)0x0) {
      free(pvVar2);
    }
    puVar3[1] = 0;
    return;
  }
  if (uVar7 >> 0x3d != 0) {
    puVar3 = (undefined8 *)FUN_00266a44();
    if ((*(byte *)(puVar3 + 1) & 1) == 0) {
      puVar10 = (undefined8 *)*puVar3;
      puVar11 = (undefined8 *)*puVar10;
      if (puVar11 != (undefined8 *)0x0) {
        puVar4 = puVar11;
        if (puVar11 != (undefined8 *)puVar10[1]) {
          puVar4 = (undefined8 *)puVar10[1];
          do {
            puVar12 = puVar4 + -3;
            pvVar2 = (void *)*puVar12;
            if (pvVar2 != (void *)0x0) {
              puVar4[-2] = pvVar2;
              free(pvVar2);
            }
            puVar4 = puVar12;
          } while (puVar12 != puVar11);
          puVar4 = *(undefined8 **)*puVar3;
        }
        puVar10[1] = puVar11;
        free(puVar4);
        return;
      }
    }
    return;
  }
  pvVar2 = (void *)FUN_00860984(uVar7 << 3);
  __ptr = (void *)*puVar3;
  *puVar3 = pvVar2;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar2 = (void *)*puVar3;
  }
  puVar3[1] = uVar7;
  memset(pvVar2,0,uVar7 << 3);
  puVar3 = puVar3 + 2;
  plVar5 = (long *)*puVar3;
  if (plVar5 != (long *)0x0) {
    uVar8 = uVar7 - 1;
    uVar6 = plVar5[1];
    if ((uVar7 & uVar8) == 0) {
      *(undefined8 **)((long)pvVar2 + (uVar6 & uVar8) * 8) = puVar3;
      uVar7 = uVar6 & uVar8;
      while (plVar9 = (long *)*plVar5, plVar9 != (long *)0x0) {
        uVar6 = plVar9[1] & uVar8;
        if (uVar6 == uVar7) {
          plVar5 = plVar9;
        }
        else if (*(long *)((long)pvVar2 + uVar6 * 8) == 0) {
          *(long **)((long)pvVar2 + uVar6 * 8) = plVar5;
          plVar5 = plVar9;
          uVar7 = uVar6;
        }
        else {
          *plVar5 = *plVar9;
          *plVar9 = **(long **)((long)pvVar2 + uVar6 * 8);
          **(undefined8 **)((long)pvVar2 + uVar6 * 8) = plVar9;
        }
      }
    }
    else {
      if (uVar7 <= uVar6) {
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = uVar6 / uVar7;
        }
        uVar6 = uVar6 - uVar8 * uVar7;
      }
      *(undefined8 **)((long)pvVar2 + uVar6 * 8) = puVar3;
      for (plVar9 = (long *)*plVar5; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
        uVar8 = plVar9[1];
        if (uVar7 <= uVar8) {
          uVar1 = 0;
          if (uVar7 != 0) {
            uVar1 = uVar8 / uVar7;
          }
          uVar8 = uVar8 - uVar1 * uVar7;
        }
        if (uVar8 != uVar6) {
          if (*(long *)((long)pvVar2 + uVar8 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar8 * 8) = plVar5;
            uVar6 = uVar8;
          }
          else {
            *plVar5 = *plVar9;
            *plVar9 = **(undefined8 **)((long)pvVar2 + uVar8 * 8);
            **(long **)((long)pvVar2 + uVar8 * 8) = (long)plVar9;
            plVar9 = plVar5;
          }
        }
        plVar5 = plVar9;
      }
    }
  }
  return;
}

