// function: FUN_0048c24c
// address: 0x48c24c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048c24c(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  size_t sVar7;
  void *pvVar8;
  size_t sVar9;
  undefined1 auVar10 [16];
  
  pvVar8 = (void *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)pvVar8 >> 3) * 0x6db6db6db6db6db7)) {
    if (param_2 != 0) {
      sVar7 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(pvVar8,0,sVar7);
      pvVar8 = (void *)((long)pvVar8 + sVar7);
    }
    param_1[1] = pvVar8;
    return;
  }
  pvVar6 = (void *)*param_1;
  sVar7 = (long)pvVar8 - (long)pvVar6;
  uVar2 = ((long)sVar7 >> 3) * 0x6db6db6db6db6db7 + param_2;
  if (uVar2 < 0x492492492492493) {
    lVar3 = param_1[2] - (long)pvVar6 >> 3;
    uVar4 = lVar3 * -0x2492492492492492;
    if (uVar4 <= uVar2) {
      uVar4 = uVar2;
    }
    if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
      uVar4 = 0x492492492492492;
    }
    if (uVar4 == 0) {
      lVar3 = 0;
LAB_0048c35c:
      pvVar8 = (void *)(lVar3 + ((long)sVar7 >> 3) * 8);
      sVar9 = ((param_2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(pvVar8,0,sVar9);
      memcpy((void *)((long)pvVar8 - sVar7),pvVar6,sVar7);
      *param_1 = (void *)((long)pvVar8 - sVar7);
      param_1[1] = (long)pvVar8 + sVar9;
      param_1[2] = lVar3 + uVar4 * 0x38;
      if (pvVar6 == (void *)0x0) {
        return;
      }
      free(pvVar6);
      return;
    }
    if (uVar4 < 0x492492492492493) {
      lVar3 = FUN_00860984(uVar4 * 0x38);
      goto LAB_0048c35c;
    }
  }
  else {
    FUN_0048c3fc(param_1);
  }
  FUN_00266a44();
  auVar10 = FUN_001f47d0("vector");
  uVar2 = auVar10._8_8_;
  puVar1 = auVar10._0_8_;
  pvVar8 = (void *)puVar1[1];
  if ((ulong)((puVar1[2] - (long)pvVar8 >> 3) * 0x6db6db6db6db6db7) < uVar2) {
    pvVar6 = (void *)*puVar1;
    sVar7 = (long)pvVar8 - (long)pvVar6;
    uVar4 = ((long)sVar7 >> 3) * 0x6db6db6db6db6db7 + uVar2;
    if (0x492492492492492 < uVar4) {
      FUN_0048c5c0(puVar1);
LAB_0048c5bc:
      FUN_00266a44();
      pvVar8 = (void *)FUN_001f47d0("vector");
      FUN_0048ba44();
      free(pvVar8);
      return;
    }
    lVar3 = puVar1[2] - (long)pvVar6 >> 3;
    uVar5 = lVar3 * -0x2492492492492492;
    if (uVar5 <= uVar4) {
      uVar5 = uVar4;
    }
    if (0x249249249249248 < (ulong)(lVar3 * 0x6db6db6db6db6db7)) {
      uVar5 = 0x492492492492492;
    }
    if (uVar5 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x492492492492492 < uVar5) goto LAB_0048c5bc;
      lVar3 = FUN_00860984(uVar5 * 0x38);
    }
    pvVar8 = (void *)(lVar3 + ((long)sVar7 >> 3) * 8);
    sVar9 = ((uVar2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
    memset(pvVar8,0,sVar9);
    memcpy((void *)((long)pvVar8 - sVar7),pvVar6,sVar7);
    *puVar1 = (void *)((long)pvVar8 - sVar7);
    puVar1[1] = (long)pvVar8 + sVar9;
    puVar1[2] = lVar3 + uVar5 * 0x38;
    if (pvVar6 != (void *)0x0) {
      free(pvVar6);
      return;
    }
  }
  else {
    if (uVar2 != 0) {
      sVar7 = ((uVar2 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(pvVar8,0,sVar7);
      pvVar8 = (void *)((long)pvVar8 + sVar7);
    }
    puVar1[1] = pvVar8;
  }
  return;
}

