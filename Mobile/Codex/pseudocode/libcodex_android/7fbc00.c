// function: FUN_007fbc00
// address: 0x7fbc00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_007fbc00(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *extraout_x0;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  void *__src;
  ulong uVar10;
  size_t __n;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  
  puVar6 = (undefined8 *)param_1[1];
  if (puVar6 < (undefined8 *)param_1[2]) {
    puVar11 = puVar6 + 1;
    *puVar6 = *param_2;
    puVar6 = param_1;
LAB_007fbcc0:
    param_1[1] = puVar11;
    return puVar6;
  }
  __src = (void *)*param_1;
  __n = (long)puVar6 - (long)__src;
  uVar7 = ((long)__n >> 3) + 1;
  if (uVar7 >> 0x3d == 0) {
    uVar10 = (long)param_1[2] - (long)__src;
    uVar8 = (long)uVar10 >> 2;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    if (0x7ffffffffffffff7 < uVar10) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 >> 0x3d == 0) {
      lVar5 = FUN_00860984(uVar8 * 8);
      puVar1 = (undefined8 *)(lVar5 + __n);
      puVar11 = puVar1 + 1;
      *puVar1 = *param_2;
      puVar6 = memcpy(puVar1 + -((long)__n >> 3),__src,__n);
      *param_1 = puVar1 + -((long)__n >> 3);
      param_1[1] = puVar11;
      param_1[2] = lVar5 + uVar8 * 8;
      if (__src != (void *)0x0) {
        free(__src);
        puVar6 = extraout_x0;
      }
      goto LAB_007fbcc0;
    }
  }
  else {
    FUN_0045c5bc(param_1);
  }
  auVar12 = FUN_00266a44();
  iVar3 = DAT_00880e48;
  uVar7 = auVar12._8_8_;
  lVar5 = auVar12._0_8_;
  uVar4 = 0;
  if ((lVar5 != 0) && (uVar4 = 0, uVar7 < 0x181)) {
    iVar2 = *(int *)(lVar5 + 8);
    uVar4 = 1;
    if ((iVar2 != DAT_00880e98) && ((iVar2 != DAT_00880e78 && (iVar2 != DAT_00880e88)))) {
      if (iVar2 == DAT_00880e38) {
        uVar4 = 0;
        if (*(long *)(lVar5 + 0x28) != 0) {
          lVar9 = *(long *)(lVar5 + 0x28) * 8;
          puVar6 = *(undefined8 **)(lVar5 + 0x20);
          do {
            lVar9 = lVar9 + -8;
            uVar4 = FUN_007fbce8(*puVar6,uVar7 + 1);
            if ((uVar4 & 1) != 0) break;
            puVar6 = puVar6 + 1;
          } while (lVar9 != 0);
        }
      }
      else {
        uVar4 = 0;
        if (iVar2 == DAT_00880e48) {
          lVar9 = *(long *)(lVar5 + 0x30);
          if ((lVar9 == 0) ||
             (uVar8 = FUN_007fbce8(*(undefined8 *)(lVar5 + 0x28),uVar7 + 1), (uVar8 & 1) == 0)) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_007fbce8(lVar9,uVar7 + 1);
          }
        }
        uVar4 = iVar2 == iVar3 & uVar4;
      }
    }
  }
  return (undefined8 *)(ulong)(uVar4 & 1);
}

