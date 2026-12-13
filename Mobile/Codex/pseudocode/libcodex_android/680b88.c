// function: FUN_00680b88
// address: 0x680b88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00680b88(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  size_t __n;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar9 = *param_2;
    puVar8 = puVar1 + 2;
    puVar1[1] = param_2[1];
    *puVar1 = uVar9;
LAB_00680c50:
    param_1[1] = puVar8;
    return;
  }
  pvVar5 = (void *)*param_1;
  __n = (long)puVar1 - (long)pvVar5;
  uVar6 = ((long)__n >> 4) + 1;
  if (uVar6 >> 0x3c == 0) {
    uVar7 = (long)param_1[2] - (long)pvVar5;
    uVar4 = (long)uVar7 >> 3;
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0x7fffffffffffffef < uVar7) {
      uVar4 = 0xfffffffffffffff;
    }
    if (uVar4 >> 0x3c == 0) {
      lVar2 = FUN_00860984(uVar4 * 0x10);
      puVar1 = (undefined8 *)(lVar2 + __n);
      uVar9 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar9;
      puVar8 = puVar1 + 2;
      memcpy(puVar1 + ((long)__n >> 4) * -2,pvVar5,__n);
      *param_1 = puVar1 + ((long)__n >> 4) * -2;
      param_1[1] = puVar8;
      param_1[2] = lVar2 + uVar4 * 0x10;
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      goto LAB_00680c50;
    }
  }
  else {
    FUN_0068ac7c();
  }
  auVar10 = FUN_00266a44();
  lVar3 = auVar10._8_8_;
  lVar2 = auVar10._0_8_;
  uVar6 = lVar3 - lVar2 >> 4;
  if (0x80 < (long)uVar6) {
    uVar4 = uVar6;
    do {
      pvVar5 = (void *)FUN_0085b168(uVar4 << 4,&DAT_00177e0b);
      if (pvVar5 != (void *)0x0) {
        FUN_0068d274(lVar2,lVar3,uVar6,pvVar5,uVar4);
        free(pvVar5);
        return;
      }
      uVar4 = uVar4 >> 1;
    } while (uVar4 != 0);
  }
  FUN_0068d274(lVar2,lVar3,uVar6,0,0);
  return;
}

