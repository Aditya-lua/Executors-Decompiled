// function: FUN_0045ef48
// address: 0x45ef48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045ef48(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *__ptr;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  puVar6 = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)puVar6 >> 3) * -0xf0f0f0f0f0f0f0f) < param_2) {
    if (0x1e1e1e1e1e1e1e1 < param_2) {
      puVar6 = (undefined8 *)FUN_00466138(param_1);
      __ptr = (void *)*puVar6;
      if (__ptr == (void *)0x0) {
        return;
      }
      pvVar7 = (void *)puVar6[1];
      if (pvVar7 == __ptr) {
        puVar6[1] = __ptr;
        free(__ptr);
        return;
      }
      do {
        if ((*(byte *)((long)pvVar7 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar7 + -8));
        }
        pvVar7 = (void *)((long)pvVar7 + -0x20);
      } while (pvVar7 != __ptr);
      puVar6[1] = __ptr;
      free((void *)*puVar6);
      return;
    }
    puVar8 = (undefined8 *)param_1[1];
    puVar2 = (undefined8 *)FUN_00860984(param_2 * 0x88);
    lVar1 = (long)puVar8 - (long)puVar6;
    if (lVar1 != 0) {
      puVar3 = puVar6;
      puVar4 = puVar2;
      do {
        uVar9 = puVar3[1];
        uVar5 = *puVar3;
        puVar4[2] = puVar3[2];
        puVar4[1] = uVar9;
        *puVar4 = uVar5;
        uVar5 = puVar3[3];
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar3 + 4);
        puVar4[3] = uVar5;
        uVar9 = puVar3[6];
        uVar5 = puVar3[5];
        puVar4[7] = puVar3[7];
        puVar4[6] = uVar9;
        puVar4[5] = uVar5;
        uVar9 = puVar3[9];
        uVar5 = puVar3[8];
        puVar3[6] = 0;
        puVar3[7] = 0;
        puVar3[5] = 0;
        puVar4[10] = puVar3[10];
        puVar4[9] = uVar9;
        puVar4[8] = uVar5;
        uVar5 = puVar3[0xb];
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[10] = 0;
        puVar4[0xc] = puVar3[0xc];
        puVar4[0xb] = uVar5;
        puVar4[0xd] = puVar3[0xd];
        uVar9 = puVar3[0xf];
        uVar5 = puVar3[0xe];
        puVar3[0xb] = 0;
        puVar3[0xc] = 0;
        puVar3[0xd] = 0;
        puVar4[0x10] = puVar3[0x10];
        puVar4[0xf] = uVar9;
        puVar4[0xe] = uVar5;
        puVar4 = puVar4 + 0x11;
        puVar3[0xf] = 0;
        puVar3[0x10] = 0;
        puVar3[0xe] = 0;
        puVar3 = puVar3 + 0x11;
      } while (puVar3 != puVar8);
      do {
        FUN_004661a0(puVar6);
        puVar6 = puVar6 + 0x11;
      } while (puVar6 != puVar8);
      puVar6 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2 + lVar1;
    param_1[2] = (long)(puVar2 + param_2 * 0x11);
    if (puVar6 != (undefined8 *)0x0) {
      free(puVar6);
      return;
    }
  }
  return;
}

