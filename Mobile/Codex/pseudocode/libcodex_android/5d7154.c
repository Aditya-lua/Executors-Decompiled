// function: FUN_005d7154
// address: 0x5d7154
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d7154(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  void *__ptr;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar7 = *(void **)(param_1 + 0x198);
  puVar1 = (undefined8 *)(param_1 + 0x198);
  if (pvVar7 != (void *)0x0) {
    pvVar9 = *(void **)(param_1 + 0x1a0);
    __ptr = pvVar7;
    if (pvVar7 != pvVar9) {
      do {
        if ((*(byte *)((long)pvVar9 + -0x20) & 1) == 0) {
          bVar3 = *(byte *)((long)pvVar9 + -0x48);
        }
        else {
          free(*(void **)((long)pvVar9 + -0x10));
          bVar3 = *(byte *)((long)pvVar9 + -0x48);
        }
        if ((bVar3 & 1) != 0) {
          free(*(void **)((long)pvVar9 + -0x38));
        }
        pvVar9 = (void *)((long)pvVar9 + -0x48);
      } while (pvVar9 != pvVar7);
      __ptr = (void *)*puVar1;
    }
    *(void **)(param_1 + 0x1a0) = pvVar7;
    free(__ptr);
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  uVar10 = *param_2;
  *(undefined8 *)(param_1 + 0x1a0) = param_2[1];
  *puVar1 = uVar10;
  *(undefined8 *)(param_1 + 0x1a8) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_005f89e0(param_1 + 0x270,param_2 + 3,0);
  FUN_005f8b00(param_1 + 0x2e8,param_2 + 8,0);
  FUN_005f8b00(param_1 + 0x310,param_2 + 0xd,0);
  FUN_005f8c00(param_1 + 0x338,param_2 + 0x12,0);
  FUN_005f8b00(param_1 + 0x3b0,param_2 + 0x17,0);
  uVar11 = param_2[0x1d];
  uVar10 = param_2[0x1c];
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  plVar8 = *(long **)(param_1 + 0x4c8);
  *(undefined8 *)(param_1 + 0x4c8) = uVar11;
  *(undefined8 *)(param_1 + 0x4c0) = uVar10;
  if ((plVar8 != (long *)0x0) && (lVar6 = FUN_0085c9a0(0xffffffffffffffff,plVar8 + 1), lVar6 == 0))
  {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    FUN_0081a3bc(plVar8);
  }
                    /* try { // try from 005d72a4 to 005d72af has its CatchHandler @ 005d73b4 */
  FUN_005ec088(param_1 + 0x4d0,param_2 + 0x1e);
  pbVar2 = (byte *)(param_1 + 0x510);
  *(undefined2 *)(param_1 + 0x508) = *(undefined2 *)(param_2 + 0x25);
  cVar4 = *(char *)(param_1 + 0x528);
  cVar5 = *(char *)(param_2 + 0x29);
  *(undefined1 *)(param_1 + 0x50a) = *(undefined1 *)((long)param_2 + 0x12a);
  if (cVar4 == cVar5) {
    if (cVar4 != '\0') {
      if ((*pbVar2 & 1) != 0) {
        free(*(void **)(param_1 + 0x520));
      }
      uVar11 = param_2[0x27];
      uVar10 = param_2[0x26];
      *(undefined8 *)(param_1 + 0x520) = param_2[0x28];
      *(undefined8 *)(param_1 + 0x518) = uVar11;
      *(undefined8 *)pbVar2 = uVar10;
      *(undefined2 *)(param_2 + 0x26) = 0;
      pvVar7 = *(void **)(param_1 + 0x4a8);
      goto joined_r0x005d733c;
    }
  }
  else {
    if (cVar4 == '\0') {
      uVar11 = param_2[0x27];
      uVar10 = param_2[0x26];
      *(undefined8 *)(param_1 + 0x520) = param_2[0x28];
      *(undefined8 *)(param_1 + 0x518) = uVar11;
      *(undefined8 *)pbVar2 = uVar10;
      param_2[0x27] = 0;
      param_2[0x28] = 0;
      param_2[0x26] = 0;
      *(undefined1 *)(param_1 + 0x528) = 1;
      pvVar7 = *(void **)(param_1 + 0x4a8);
      goto joined_r0x005d733c;
    }
    if ((*pbVar2 & 1) != 0) {
      free(*(void **)(param_1 + 0x520));
    }
    *(undefined1 *)(param_1 + 0x528) = 0;
  }
  pvVar7 = *(void **)(param_1 + 0x4a8);
joined_r0x005d733c:
  if (pvVar7 != (void *)0x0) {
    *(void **)(param_1 + 0x4b0) = pvVar7;
    free(pvVar7);
    *(undefined8 *)(param_1 + 0x4a8) = 0;
    *(undefined8 *)(param_1 + 0x4b0) = 0;
    *(undefined8 *)(param_1 + 0x4b8) = 0;
  }
  uVar10 = param_2[0x2a];
  *(undefined8 *)(param_1 + 0x4b0) = param_2[0x2b];
  *(undefined8 *)(param_1 + 0x4a8) = uVar10;
  *(undefined8 *)(param_1 + 0x4b8) = param_2[0x2c];
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  return;
}

