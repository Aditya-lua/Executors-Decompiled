// function: FUN_00534d54
// address: 0x534d54
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00534d54(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *__ptr_00;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 3) * 0x6db6db6db6db6db7) < param_2) {
    puVar5 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)FUN_00860984(param_2 * 0x38);
    lVar1 = (long)puVar5 - (long)__ptr_00;
    if (lVar1 != 0) {
      puVar3 = __ptr_00;
      puVar4 = puVar2;
      do {
        uVar6 = *(undefined8 *)((long)puVar3 + 0xc);
        uVar8 = puVar3[1];
        uVar7 = *puVar3;
        *(undefined8 *)((long)puVar4 + 0x14) = *(undefined8 *)((long)puVar3 + 0x14);
        *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
        puVar4[1] = uVar8;
        *puVar4 = uVar7;
        uVar6 = puVar3[4];
        puVar4[5] = puVar3[5];
        puVar4[4] = uVar6;
        puVar4[6] = puVar3[6];
        puVar4 = puVar4 + 7;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3 = puVar3 + 7;
      } while (puVar3 != puVar5);
      do {
        __ptr = (void *)__ptr_00[4];
        if (__ptr != (void *)0x0) {
          __ptr_00[5] = __ptr;
          free(__ptr);
        }
        __ptr_00 = __ptr_00 + 7;
      } while (__ptr_00 != puVar5);
      __ptr_00 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2 + lVar1;
    param_1[2] = (long)(puVar2 + param_2 * 7);
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}

