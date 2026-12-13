// function: FUN_00722d10
// address: 0x722d10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00722d10(undefined8 *param_1,ulong param_2)

{
  void *__dest;
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  pvVar4 = (void *)*param_1;
  if ((ulong)(param_1[2] - (long)pvVar4 >> 3) < param_2) {
    if (param_2 >> 0x3d != 0) {
      puVar1 = (undefined8 *)FUN_002f8cb8();
      puVar5 = (undefined8 *)*puVar1;
      if (puVar5 == (undefined8 *)0x0) {
        return;
      }
      puVar2 = puVar5;
      if (puVar5 != (undefined8 *)puVar1[1]) {
        puVar2 = (undefined8 *)puVar1[1];
        do {
          puVar6 = puVar2 + -3;
          pvVar4 = (void *)*puVar6;
          if (pvVar4 != (void *)0x0) {
            puVar2[-2] = pvVar4;
            free(pvVar4);
          }
          puVar2 = puVar6;
        } while (puVar6 != puVar5);
        puVar2 = (undefined8 *)*puVar1;
      }
      puVar1[1] = puVar5;
      free(puVar2);
      return;
    }
    lVar3 = param_1[1];
    __dest = (void *)FUN_00860984(param_2 * 8);
    memcpy(__dest,pvVar4,lVar3 - (long)pvVar4);
    *param_1 = __dest;
    param_1[1] = (long)__dest + (lVar3 - (long)pvVar4);
    param_1[2] = (void *)((long)__dest + param_2 * 8);
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      return;
    }
  }
  return;
}

