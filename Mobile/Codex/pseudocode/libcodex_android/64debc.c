// function: FUN_0064debc
// address: 0x64debc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0064debc(undefined8 *param_1,void *param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined1 auVar15 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    return param_1;
  }
  if (param_3 >> 0x3e == 0) {
    sVar13 = param_3 * 4;
                    /* try { // try from 0064def4 to 0064defb has its CatchHandler @ 0064df3c */
    pvVar3 = (void *)FUN_00860984(sVar13);
    *param_1 = pvVar3;
    param_1[1] = pvVar3;
    param_1[2] = (void *)((long)pvVar3 + param_3 * 4);
    puVar4 = memmove(pvVar3,param_2,sVar13);
    param_1[1] = (void *)((long)pvVar3 + sVar13);
    return puVar4;
  }
                    /* try { // try from 0064df34 to 0064df3b has its CatchHandler @ 0064df3c */
  uVar5 = FUN_00306218(param_1);
                    /* catch() { ... } // from try @ 0064def4 with catch @ 0064df3c
                       catch() { ... } // from try @ 0064df34 with catch @ 0064df3c */
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
  }
  auVar15 = FUN_0085cbfc(uVar5);
  plVar6 = auVar15._0_8_;
  cVar1 = *(char *)(*plVar6 + auVar15._8_8_);
  if (cVar1 != '\0') goto LAB_0064e03c;
  *(undefined1 *)(*plVar6 + auVar15._8_8_) = 1;
  puVar9 = (undefined4 *)plVar6[4];
  if (puVar9 < (undefined4 *)plVar6[5]) {
    puVar14 = puVar9 + 1;
    *puVar9 = auVar15._8_4_;
LAB_0064e038:
    plVar6[4] = (long)puVar14;
LAB_0064e03c:
    return (undefined8 *)(ulong)(cVar1 == '\0');
  }
  pvVar3 = (void *)plVar6[3];
  sVar13 = (long)puVar9 - (long)pvVar3;
  uVar8 = ((long)sVar13 >> 2) + 1;
  if (uVar8 >> 0x3e == 0) {
    uVar12 = plVar6[5] - (long)pvVar3;
    uVar10 = (long)uVar12 >> 1;
    if (uVar10 <= uVar8) {
      uVar10 = uVar8;
    }
    if (0x7ffffffffffffffb < uVar12) {
      uVar10 = 0x3fffffffffffffff;
    }
    if (uVar10 >> 0x3e == 0) {
      lVar7 = FUN_00860984(uVar10 * 4);
      puVar9 = (undefined4 *)(lVar7 + sVar13);
      puVar14 = puVar9 + 1;
      *puVar9 = auVar15._8_4_;
      memcpy(puVar9 + -((long)sVar13 >> 2),pvVar3,sVar13);
      plVar6[3] = (long)(puVar9 + -((long)sVar13 >> 2));
      plVar6[4] = (long)puVar14;
      plVar6[5] = lVar7 + uVar10 * 4;
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      goto LAB_0064e038;
    }
  }
  else {
    FUN_00306218(plVar6 + 3);
  }
  auVar15 = FUN_00266a44();
  puVar9 = auVar15._8_8_;
  uVar8 = FUN_005fb648();
  if ((uVar8 & 1) != 0) {
    return (undefined8 *)0x1;
  }
  iVar2 = puVar9[2];
  uVar11 = (uint)param_3;
  if (iVar2 < 0x4a) {
    if (iVar2 == 0x3c) {
      if ((uint)*(byte *)((long)puVar9 + 0xe) == (uVar11 & 0xff)) {
        return (undefined8 *)0x1;
      }
      if ((uVar11 & 0xff) == (puVar9[4] & 0xff)) {
        return (undefined8 *)0x1;
      }
      return (undefined8 *)(ulong)((uVar11 & 0xff) == ((uint)puVar9[4] >> 8 & 0xff));
    }
    if (iVar2 != 0x44) {
      if (iVar2 != 0x49) {
        return (undefined8 *)0x0;
      }
LAB_0064e124:
      return (undefined8 *)(ulong)((uint)*(byte *)((long)puVar9 + 0xe) == (uVar11 & 0xff));
    }
  }
  else {
    if (iVar2 == 0x4a) {
      return (undefined8 *)
             (ulong)((uVar11 & 0xff) == (uint)*(byte *)((long)puVar9 + 0xe) ||
                    (uVar11 & 0xff) == (puVar9[4] & 0xff));
    }
    if (iVar2 == 0x4b) goto LAB_0064e124;
    if (iVar2 != 0x59) {
      return (undefined8 *)0x0;
    }
  }
  iVar2 = FUN_005780d4(puVar9[3],*puVar9);
  if ((iVar2 < 0) || (lVar7 = FUN_005cb1d8(auVar15._0_8_,iVar2), lVar7 == 0)) {
    return (undefined8 *)0x1;
  }
  puVar4 = (undefined8 *)FUN_005fb648(auVar15._0_8_,lVar7,param_3 & 0xffffffff);
  return puVar4;
}

