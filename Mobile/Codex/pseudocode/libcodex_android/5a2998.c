// function: FUN_005a2998
// address: 0x5a2998
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_005a2998(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  undefined8 *puVar3;
  undefined8 *extraout_x0;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  undefined8 *puVar9;
  size_t __n;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 < (undefined8 *)param_1[2]) {
    uVar10 = param_2[1];
    uVar5 = *param_2;
    puVar9 = puVar3 + 3;
    puVar3[2] = param_2[2];
    puVar3[1] = uVar10;
    *puVar3 = uVar5;
    puVar3 = param_1;
LAB_005a2a8c:
    param_1[1] = puVar9;
    return puVar3;
  }
  __src = (void *)*param_1;
  __n = (long)puVar3 - (long)__src;
  uVar7 = ((long)__n >> 3) * -0x5555555555555555 + 1;
  if (uVar7 < 0xaaaaaaaaaaaaaab) {
    lVar4 = (long)param_1[2] - (long)__src >> 3;
    uVar8 = lVar4 * 0x5555555555555556;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar8 < 0xaaaaaaaaaaaaaab) {
      __dest = (void *)FUN_00860984(uVar8 * 0x18);
      uVar10 = *param_2;
      uVar5 = param_2[2];
      puVar3 = (undefined8 *)((long)__dest + __n);
      puVar3[1] = param_2[1];
      *puVar3 = uVar10;
      puVar9 = puVar3 + 3;
      puVar3[2] = uVar5;
      puVar3 = memcpy(__dest,__src,__n);
      *param_1 = __dest;
      param_1[1] = puVar9;
      param_1[2] = (void *)((long)__dest + uVar8 * 0x18);
      if (__src != (void *)0x0) {
        free(__src);
        puVar3 = extraout_x0;
      }
      goto LAB_005a2a8c;
    }
  }
  else {
    FUN_0045deec(param_1);
  }
  auVar11 = FUN_00266a44();
  puVar3 = auVar11._8_8_;
  lVar4 = auVar11._0_8_;
  uVar2 = 0;
  if (lVar4 == 0) goto LAB_005a2d20;
LAB_005a2b2c:
  iVar1 = *(int *)(lVar4 + 8);
  if (iVar1 == DAT_00880db8) {
    puVar3 = (undefined8 *)
             FUN_005a0f2c(*(undefined8 *)(lVar4 + 0x90),*puVar3,puVar3[1],puVar3[2],puVar3[3],
                          *(undefined1 *)puVar3[4]);
    return puVar3;
  }
  if (iVar1 == DAT_00880d08) goto LAB_005a2b20;
  if (iVar1 == DAT_00880d88) {
    uVar7 = FUN_005a2ab4(*(undefined8 *)(lVar4 + 0x20),puVar3);
    if ((uVar7 & 1) != 0) goto LAB_005a2c64;
    if (*(long *)(lVar4 + 0x40) != 0) {
      lVar6 = *(long *)(lVar4 + 0x40) * 8;
      puVar9 = *(undefined8 **)(lVar4 + 0x38);
      goto LAB_005a2c80;
    }
    goto LAB_005a2d1c;
  }
  if (iVar1 != DAT_00880d98) {
    if (iVar1 == DAT_00880da8) {
LAB_005a2b6c:
      uVar7 = FUN_005a2ab4(*(undefined8 *)(lVar4 + 0x20),puVar3);
      if ((uVar7 & 1) != 0) goto LAB_005a2c64;
      lVar6 = 0x28;
      goto LAB_005a2b24;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(lVar4 + 0x28) != 0) {
        lVar6 = *(long *)(lVar4 + 0x28) * 0x18;
        puVar9 = (undefined8 *)(*(long *)(lVar4 + 0x20) + 0x10);
        goto LAB_005a2cb8;
      }
      goto LAB_005a2d1c;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) goto LAB_005a2b6c;
      if (iVar1 == DAT_00880df8) goto LAB_005a2b20;
      if (iVar1 == DAT_00880e08) {
        uVar7 = FUN_005a2ab4(*(undefined8 *)(lVar4 + 0x20),puVar3);
        if (((uVar7 & 1) == 0) &&
           (uVar7 = FUN_005a2ab4(*(undefined8 *)(lVar4 + 0x30),puVar3), (uVar7 & 1) == 0)) {
          lVar6 = 0x40;
          goto LAB_005a2b24;
        }
        goto LAB_005a2c64;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(lVar4 + 0x38) != 0) {
          lVar6 = *(long *)(lVar4 + 0x38) * 8;
          puVar9 = *(undefined8 **)(lVar4 + 0x30);
          goto LAB_005a2cfc;
        }
        goto LAB_005a2d1c;
      }
      if (iVar1 != DAT_00880e28) goto LAB_005a2d1c;
    }
  }
LAB_005a2b20:
  lVar6 = 0x20;
LAB_005a2b24:
  lVar4 = *(long *)(lVar4 + lVar6);
  if (lVar4 == 0) goto LAB_005a2d1c;
  goto LAB_005a2b2c;
  while (puVar9 = puVar9 + 1, lVar6 != 0) {
LAB_005a2c80:
    lVar6 = lVar6 + -8;
    uVar2 = FUN_005a2ab4(*puVar9,puVar3);
    if ((uVar2 & 1) != 0) break;
  }
  goto LAB_005a2d20;
  while( true ) {
    uVar7 = FUN_005a2ab4(*puVar9,puVar3);
    if ((uVar7 & 1) != 0) goto LAB_005a2c64;
    uVar2 = 0;
    lVar6 = lVar6 + -0x18;
    puVar9 = puVar9 + 3;
    if (lVar6 == 0) break;
LAB_005a2cb8:
    uVar7 = FUN_005a2ab4(puVar9[-1],puVar3);
    if ((uVar7 & 1) != 0) goto LAB_005a2c64;
  }
  goto LAB_005a2d20;
LAB_005a2c64:
  uVar2 = 1;
  goto LAB_005a2d20;
LAB_005a2d1c:
  uVar2 = 0;
  goto LAB_005a2d20;
  while (puVar9 = puVar9 + 1, lVar6 != 0) {
LAB_005a2cfc:
    lVar6 = lVar6 + -8;
    uVar2 = FUN_005a2ab4(*puVar9,puVar3);
    if ((uVar2 & 1) != 0) break;
  }
LAB_005a2d20:
  return (undefined8 *)(ulong)(uVar2 & 1);
}

