// function: FUN_00463168
// address: 0x463168
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00463168(long param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                   undefined4 param_5,undefined4 param_6)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *extraout_x0;
  void *extraout_x0_00;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  void *pvVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  
  pvVar3 = (void *)FUN_0046148c();
  puVar2 = *(undefined4 **)(param_1 + 0x1b0);
  if (puVar2 < *(undefined4 **)(param_1 + 0x1b8)) {
    *puVar2 = (int)pvVar3;
    *(undefined1 *)(puVar2 + 1) = param_4;
    puVar2[2] = param_5;
    puVar2[3] = param_6;
    puVar7 = puVar2 + 4;
    goto LAB_00463254;
  }
  pvVar8 = *(void **)(param_1 + 0x1a8);
  lVar11 = (long)puVar2 - (long)pvVar8 >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c == 0) {
    uVar5 = (long)*(undefined4 **)(param_1 + 0x1b8) - (long)pvVar8;
    uVar6 = (long)uVar5 >> 3;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7fffffffffffffef < uVar5) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_0046327c;
      pvVar3 = (void *)((ulong)pvVar3 & 0xffffffff);
      pvVar4 = (void *)FUN_00860984(uVar6 << 4);
    }
    puVar7 = (undefined4 *)((long)pvVar4 + lVar11 * 0x10);
    *puVar7 = (int)pvVar3;
    *(undefined1 *)(puVar7 + 1) = param_4;
    puVar7[2] = param_5;
    puVar7[3] = param_6;
    puVar7 = puVar7 + 4;
    pvVar3 = memcpy(pvVar4,pvVar8,(long)puVar2 - (long)pvVar8);
    *(void **)(param_1 + 0x1a8) = pvVar4;
    *(undefined4 **)(param_1 + 0x1b0) = puVar7;
    *(void **)(param_1 + 0x1b8) = (void *)((long)pvVar4 + uVar6 * 0x10);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      pvVar3 = extraout_x0;
    }
LAB_00463254:
    *(undefined4 **)(param_1 + 0x1b0) = puVar7;
    return pvVar3;
  }
  FUN_00466ab8(param_1 + 0x1a8);
LAB_0046327c:
  lVar11 = FUN_00266a44();
  pvVar3 = (void *)FUN_0046148c();
  puVar2 = *(undefined4 **)(lVar11 + 0x1c8);
  if (puVar2 < *(undefined4 **)(lVar11 + 0x1d0)) {
    puVar10 = puVar2 + 1;
    *puVar2 = (int)pvVar3;
  }
  else {
    pvVar8 = *(void **)(lVar11 + 0x1c0);
    lVar9 = (long)puVar2 - (long)pvVar8 >> 2;
    uVar1 = lVar9 + 1;
    if (uVar1 >> 0x3e != 0) {
      FUN_00466acc(lVar11 + 0x1c0);
LAB_00463368:
      lVar11 = FUN_00266a44();
      return (void *)(*(long *)(lVar11 + 0x38) - *(long *)(lVar11 + 0x30) >> 2);
    }
    uVar5 = (long)*(undefined4 **)(lVar11 + 0x1d0) - (long)pvVar8;
    uVar6 = (long)uVar5 >> 1;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3e != 0) goto LAB_00463368;
      pvVar3 = (void *)((ulong)pvVar3 & 0xffffffff);
      pvVar4 = (void *)FUN_00860984(uVar6 << 2);
    }
    puVar7 = (undefined4 *)((long)pvVar4 + lVar9 * 4);
    puVar10 = puVar7 + 1;
    *puVar7 = (int)pvVar3;
    pvVar3 = memcpy(pvVar4,pvVar8,(long)puVar2 - (long)pvVar8);
    *(void **)(lVar11 + 0x1c0) = pvVar4;
    *(undefined4 **)(lVar11 + 0x1c8) = puVar10;
    *(void **)(lVar11 + 0x1d0) = (void *)((long)pvVar4 + uVar6 * 4);
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
      pvVar3 = extraout_x0_00;
    }
  }
  *(undefined4 **)(lVar11 + 0x1c8) = puVar10;
  return pvVar3;
}

