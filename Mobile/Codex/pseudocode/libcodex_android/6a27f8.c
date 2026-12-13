// function: FUN_006a27f8
// address: 0x6a27f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_006a27f8(undefined8 *param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  size_t __n;
  int *piVar9;
  
  if ((param_2 == *(int *)*param_1) ||
     ((param_2 == *(int *)param_1[2] && (*(char *)param_1[3] == '\x01')))) {
    lVar3 = 1;
    *(undefined1 *)param_1[1] = 1;
  }
  else {
    lVar3 = 0;
    if ((param_2 < *(int *)param_1[2]) && (*(int *)param_1[4] < param_2)) {
      puVar5 = (undefined8 *)param_1[5];
      piVar2 = (int *)puVar5[1];
      if (piVar2 < (int *)puVar5[2]) {
        piVar9 = piVar2 + 1;
        *piVar2 = param_2;
      }
      else {
        pvVar6 = (void *)*puVar5;
        __n = (long)piVar2 - (long)pvVar6;
        uVar1 = ((long)__n >> 2) + 1;
        if (uVar1 >> 0x3e != 0) {
          FUN_00306218(puVar5);
LAB_006a2938:
          lVar3 = FUN_00266a44();
          if (*(char *)(lVar3 + 0x128) != '\x01') {
            return lVar3;
          }
          pvVar6 = *(void **)(lVar3 + 0x110);
          if (pvVar6 != (void *)0x0) {
            *(void **)(lVar3 + 0x118) = pvVar6;
            free(pvVar6);
          }
          pvVar6 = *(void **)(lVar3 + 0xf0);
          if (pvVar6 != (void *)0x0) {
            pvVar7 = *(void **)(lVar3 + 0xf8);
            __ptr = pvVar6;
            if (pvVar6 != pvVar7) {
              do {
                pvVar7 = (void *)((long)pvVar7 + -0xe8);
                FUN_00526810(pvVar7);
              } while (pvVar7 != pvVar6);
              __ptr = *(void **)(lVar3 + 0xf0);
            }
            *(void **)(lVar3 + 0xf8) = pvVar6;
            free(__ptr);
          }
          lVar3 = FUN_00526810(lVar3);
          return lVar3;
        }
        uVar8 = (long)puVar5[2] - (long)pvVar6;
        uVar4 = (long)uVar8 >> 1;
        if (uVar4 <= uVar1) {
          uVar4 = uVar1;
        }
        if (0x7ffffffffffffffb < uVar8) {
          uVar4 = 0x3fffffffffffffff;
        }
        if (uVar4 >> 0x3e != 0) goto LAB_006a2938;
        lVar3 = FUN_00860984(uVar4 * 4);
        piVar2 = (int *)(lVar3 + __n);
        piVar9 = piVar2 + 1;
        *piVar2 = param_2;
        memcpy(piVar2 + -((long)__n >> 2),pvVar6,__n);
        *puVar5 = piVar2 + -((long)__n >> 2);
        puVar5[1] = piVar9;
        puVar5[2] = lVar3 + uVar4 * 4;
        if (pvVar6 != (void *)0x0) {
          free(pvVar6);
        }
      }
      lVar3 = 1;
      puVar5[1] = piVar9;
    }
  }
  return lVar3;
}

