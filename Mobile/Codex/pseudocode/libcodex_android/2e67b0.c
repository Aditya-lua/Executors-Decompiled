// function: FUN_002e67b0
// address: 0x2e67b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e67b0(void)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  size_t __n;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  uVar3 = FUN_0085b1e0(0x18);
                    /* try { // try from 002e67c8 to 002e67cf has its CatchHandler @ 002e67e8 */
  FUN_0083d518(uVar3,0xc);
  uVar4 = FUN_0085b3c8(uVar3,&PTR_PTR_00872ff8,thunk_FUN_00841614);
                    /* catch() { ... } // from try @ 002e67c8 with catch @ 002e67e8 */
  FUN_0085b2cc(uVar3);
  auVar14 = FUN_0085cbfc(uVar4);
  puVar9 = auVar14._8_8_;
  puVar5 = auVar14._0_8_;
  uVar13 = puVar9[1];
  uVar12 = *puVar9;
  uVar4 = puVar9[3];
  uVar3 = puVar9[2];
  puVar10 = puVar5 + 4;
  *puVar10 = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[1] = uVar13;
  *puVar5 = uVar12;
  puVar5[3] = uVar4;
  puVar5[2] = uVar3;
  puVar8 = (undefined8 *)puVar9[4];
  lVar1 = puVar9[5] - (long)puVar8;
  if (lVar1 != 0) {
    if (0xaaaaaaaaaaaaaaa < (ulong)((lVar1 >> 3) * -0x5555555555555555)) {
      FUN_002e5a9c(puVar10);
      goto LAB_002e6924;
    }
    pvVar6 = (void *)FUN_00860984(lVar1);
    puVar5[4] = pvVar6;
    puVar5[5] = pvVar6;
    __n = ((lVar1 - 0x18U) / 0x18) * 0x18 + 0x18;
    puVar5[6] = (long)pvVar6 + lVar1;
    memcpy(pvVar6,puVar8,__n);
    puVar5[5] = (long)pvVar6 + __n;
  }
  puVar8 = puVar5 + 7;
  *puVar8 = 0;
  puVar5[8] = 0;
  puVar5[9] = 0;
  pvVar6 = (void *)puVar9[7];
  uVar2 = puVar9[8] - (long)pvVar6;
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
LAB_002e6924:
      uVar3 = FUN_002e7ca0(puVar8);
      pvVar6 = (void *)*puVar8;
      if (pvVar6 != (void *)0x0) {
        puVar5[8] = pvVar6;
        free(pvVar6);
      }
      pvVar6 = (void *)*puVar10;
      if (pvVar6 != (void *)0x0) {
        puVar5[5] = pvVar6;
        free(pvVar6);
      }
      FUN_0085cbfc(uVar3);
      uVar3 = FUN_0085b1e0(0x18);
      FUN_0083d518(uVar3,0x10);
      uVar4 = FUN_0085b3c8(uVar3,&PTR_PTR_00872ff8,thunk_FUN_00841614);
      FUN_0085b2cc(uVar3);
      puVar8 = (undefined8 *)FUN_0085cbfc(uVar4);
      pvVar6 = (void *)*puVar8;
      if (pvVar6 == (void *)0x0) {
        return;
      }
      pvVar11 = (void *)puVar8[1];
      pvVar7 = pvVar6;
      if (pvVar6 != pvVar11) {
        do {
          pvVar7 = *(void **)((long)pvVar11 + -0x28);
          if (pvVar7 != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x20) = pvVar7;
            free(pvVar7);
          }
          pvVar7 = *(void **)((long)pvVar11 + -0x40);
          if (pvVar7 != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x38) = pvVar7;
            free(pvVar7);
          }
          pvVar11 = (void *)((long)pvVar11 + -0x60);
        } while (pvVar11 != pvVar6);
        pvVar7 = (void *)*puVar8;
      }
      puVar8[1] = pvVar6;
      free(pvVar7);
      return;
    }
    pvVar7 = (void *)FUN_00860984(uVar2);
    puVar5[7] = pvVar7;
    puVar5[8] = pvVar7;
    puVar5[9] = (long)pvVar7 + uVar2;
    memcpy(pvVar7,pvVar6,uVar2 & 0x7ffffffffffffff0);
    puVar5[8] = (long)pvVar7 + (uVar2 & 0x7ffffffffffffff0);
  }
  uVar3 = puVar9[10];
  *(undefined8 *)((long)puVar5 + 0x55) = *(undefined8 *)((long)puVar9 + 0x55);
  puVar5[10] = uVar3;
  return;
}

