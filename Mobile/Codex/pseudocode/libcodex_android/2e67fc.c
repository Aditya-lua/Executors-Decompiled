// function: FUN_002e67fc
// address: 0x2e67fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e67fc(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  void *pvVar9;
  size_t __n;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar11 = param_2[1];
  uVar10 = *param_2;
  uVar5 = param_2[3];
  uVar7 = param_2[2];
  puVar8 = param_1 + 4;
  *puVar8 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = uVar11;
  *param_1 = uVar10;
  param_1[3] = uVar5;
  param_1[2] = uVar7;
  puVar6 = (undefined8 *)param_2[4];
  lVar1 = param_2[5] - (long)puVar6;
  if (lVar1 != 0) {
    if (0xaaaaaaaaaaaaaaa < (ulong)((lVar1 >> 3) * -0x5555555555555555)) {
                    /* try { // try from 002e691c to 002e6923 has its CatchHandler @ 002e6958 */
      FUN_002e5a9c(puVar8);
      goto LAB_002e6924;
    }
                    /* try { // try from 002e685c to 002e6863 has its CatchHandler @ 002e6958 */
    pvVar3 = (void *)FUN_00860984(lVar1);
    param_1[4] = pvVar3;
    param_1[5] = pvVar3;
    __n = ((lVar1 - 0x18U) / 0x18) * 0x18 + 0x18;
    param_1[6] = (long)pvVar3 + lVar1;
    memcpy(pvVar3,puVar6,__n);
    param_1[5] = (long)pvVar3 + __n;
  }
  puVar6 = param_1 + 7;
  *puVar6 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  pvVar3 = (void *)param_2[7];
  uVar2 = param_2[8] - (long)pvVar3;
  if (uVar2 != 0) {
    if ((long)uVar2 < 0) {
LAB_002e6924:
                    /* try { // try from 002e6924 to 002e692b has its CatchHandler @ 002e692c */
      uVar7 = FUN_002e7ca0(puVar6);
                    /* catch() { ... } // from try @ 002e68c4 with catch @ 002e692c
                       catch() { ... } // from try @ 002e6924 with catch @ 002e692c */
      pvVar3 = (void *)*puVar6;
      if (pvVar3 != (void *)0x0) {
        param_1[8] = pvVar3;
        free(pvVar3);
      }
      pvVar3 = (void *)*puVar8;
      if (pvVar3 != (void *)0x0) {
        param_1[5] = pvVar3;
        free(pvVar3);
      }
      FUN_0085cbfc(uVar7);
      uVar7 = FUN_0085b1e0(0x18);
      FUN_0083d518(uVar7,0x10);
      uVar5 = FUN_0085b3c8(uVar7,&PTR_PTR_00872ff8,thunk_FUN_00841614);
      FUN_0085b2cc(uVar7);
      puVar6 = (undefined8 *)FUN_0085cbfc(uVar5);
      pvVar3 = (void *)*puVar6;
      if (pvVar3 == (void *)0x0) {
        return;
      }
      pvVar9 = (void *)puVar6[1];
      pvVar4 = pvVar3;
      if (pvVar3 != pvVar9) {
        do {
          pvVar4 = *(void **)((long)pvVar9 + -0x28);
          if (pvVar4 != (void *)0x0) {
            *(void **)((long)pvVar9 + -0x20) = pvVar4;
            free(pvVar4);
          }
          pvVar4 = *(void **)((long)pvVar9 + -0x40);
          if (pvVar4 != (void *)0x0) {
            *(void **)((long)pvVar9 + -0x38) = pvVar4;
            free(pvVar4);
          }
          pvVar9 = (void *)((long)pvVar9 + -0x60);
        } while (pvVar9 != pvVar3);
        pvVar4 = (void *)*puVar6;
      }
      puVar6[1] = pvVar3;
      free(pvVar4);
      return;
    }
                    /* try { // try from 002e68c4 to 002e68cb has its CatchHandler @ 002e692c */
    pvVar4 = (void *)FUN_00860984(uVar2);
    param_1[7] = pvVar4;
    param_1[8] = pvVar4;
    param_1[9] = (long)pvVar4 + uVar2;
    memcpy(pvVar4,pvVar3,uVar2 & 0x7ffffffffffffff0);
    param_1[8] = (long)pvVar4 + (uVar2 & 0x7ffffffffffffff0);
  }
  uVar7 = param_2[10];
  *(undefined8 *)((long)param_1 + 0x55) = *(undefined8 *)((long)param_2 + 0x55);
  param_1[10] = uVar7;
  return;
}

