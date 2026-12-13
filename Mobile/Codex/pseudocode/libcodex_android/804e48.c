// function: FUN_00804e48
// address: 0x804e48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_00804e48(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  void *pvVar2;
  void *extraout_x0;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  if (param_2 == 0) {
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    pvVar2 = (void *)0x0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      pvVar2 = extraout_x0;
    }
    param_1[1] = 0;
    return pvVar2;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar2 = (void *)FUN_00860984(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = pvVar2;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      pvVar2 = (void *)*param_1;
    }
    param_1[1] = param_2;
    pvVar4 = memset(pvVar2,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar5 = (long *)*param_1;
    if (plVar5 != (long *)0x0) {
      uVar7 = param_2 - 1;
      uVar6 = plVar5[1];
      if ((param_2 & uVar7) == 0) {
        *(undefined8 **)((long)pvVar2 + (uVar6 & uVar7) * 8) = param_1;
        uVar6 = uVar6 & uVar7;
        while (plVar8 = (long *)*plVar5, plVar8 != (long *)0x0) {
          uVar9 = plVar8[1] & uVar7;
          if (uVar9 == uVar6) {
            plVar5 = plVar8;
          }
          else if (*(long *)((long)pvVar2 + uVar9 * 8) == 0) {
            *(long **)((long)pvVar2 + uVar9 * 8) = plVar5;
            plVar5 = plVar8;
            uVar6 = uVar9;
          }
          else {
            *plVar5 = *plVar8;
            *plVar8 = **(long **)((long)pvVar2 + uVar9 * 8);
            **(undefined8 **)((long)pvVar2 + uVar9 * 8) = plVar8;
          }
        }
      }
      else {
        if (param_2 <= uVar6) {
          uVar7 = 0;
          if (param_2 != 0) {
            uVar7 = uVar6 / param_2;
          }
          uVar6 = uVar6 - uVar7 * param_2;
        }
        *(undefined8 **)((long)pvVar2 + uVar6 * 8) = param_1;
        for (plVar8 = (long *)*plVar5; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          uVar7 = plVar8[1];
          if (param_2 <= uVar7) {
            uVar9 = 0;
            if (param_2 != 0) {
              uVar9 = uVar7 / param_2;
            }
            uVar7 = uVar7 - uVar9 * param_2;
          }
          if (uVar7 != uVar6) {
            if (*(long *)((long)pvVar2 + uVar7 * 8) == 0) {
              *(long **)((long)pvVar2 + uVar7 * 8) = plVar5;
              uVar6 = uVar7;
            }
            else {
              *plVar5 = *plVar8;
              *plVar8 = **(undefined8 **)((long)pvVar2 + uVar7 * 8);
              **(long **)((long)pvVar2 + uVar7 * 8) = (long)plVar8;
              plVar8 = plVar5;
            }
          }
          plVar5 = plVar8;
        }
      }
    }
    return pvVar4;
  }
  auVar15 = FUN_00266a44();
  lVar10 = 0;
  do {
    lVar12 = 0;
    if (auVar15._0_8_ == 0) {
LAB_00805164:
      lVar11 = 1000;
LAB_00805168:
      lVar11 = lVar11 + lVar12;
LAB_0080516c:
      return (void *)(lVar11 + lVar10);
    }
    lVar12 = 0;
    lVar11 = 1000;
    if (0x20 < auVar15._8_8_) goto LAB_00805168;
    lVar12 = 0;
    while( true ) {
      while( true ) {
        uVar6 = auVar15._8_8_;
        lVar3 = auVar15._0_8_;
        iVar1 = *(int *)(lVar3 + 8);
        if (iVar1 != DAT_00880d08) break;
        if ((*(long *)(lVar3 + 0x20) == 0) ||
           (auVar15._8_8_ = uVar6 + 1, auVar15._0_8_ = *(long *)(lVar3 + 0x20), 0x1f < uVar6))
        goto LAB_00805164;
      }
      if (((((iVar1 == DAT_00880d18) || (iVar1 == DAT_00880d28)) || (iVar1 == DAT_00880d38)) ||
          ((iVar1 == DAT_00880d48 || (iVar1 == DAT_00880d58)))) || (iVar1 == DAT_00880d68)) {
        lVar11 = 1;
        goto LAB_00805168;
      }
      if (iVar1 != DAT_00880dd8) break;
      lVar12 = lVar12 + 1;
      if (*(long *)(lVar3 + 0x20) == 0) goto LAB_00805164;
      auVar15._8_8_ = uVar6 + 1;
      auVar15._0_8_ = *(long *)(lVar3 + 0x20);
      lVar11 = 1000;
      if (0x1f < uVar6) goto LAB_00805168;
    }
    if (iVar1 != DAT_00880de8) {
      if (iVar1 == DAT_00880d98) {
        lVar11 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x20),uVar6 + 1);
        lVar12 = lVar12 + lVar11;
      }
      else {
        if (iVar1 != DAT_00880da8) {
          if (iVar1 == DAT_00880d88) {
            lVar11 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x20),uVar6 + 1);
            lVar11 = lVar11 + 2;
            if (*(long *)(lVar3 + 0x40) != 0) {
              lVar14 = *(long *)(lVar3 + 0x40) << 3;
              puVar13 = *(undefined8 **)(lVar3 + 0x38);
              do {
                lVar3 = FUN_00804ff0(*puVar13,uVar6 + 1);
                lVar14 = lVar14 + -8;
                lVar11 = lVar3 + lVar11;
                puVar13 = puVar13 + 1;
              } while (lVar14 != 0);
            }
          }
          else if (iVar1 == DAT_00880e08) {
            lVar11 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x20),uVar6 + 1);
            lVar14 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x30),uVar6 + 1);
            lVar3 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x40),uVar6 + 1);
            lVar11 = lVar11 + lVar14 + lVar3 + 2;
          }
          else {
            lVar11 = 1000;
          }
          goto LAB_00805168;
        }
        lVar11 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x20),uVar6 + 1);
        lVar3 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x28),uVar6 + 1);
        lVar12 = lVar12 + lVar11 + lVar3;
      }
      lVar11 = lVar12 + 1;
      goto LAB_0080516c;
    }
    lVar11 = FUN_00804ff0(*(undefined8 *)(lVar3 + 0x20));
    auVar15._8_8_ = uVar6 + 1;
    auVar15._0_8_ = *(undefined8 *)(lVar3 + 0x28);
    lVar10 = lVar12 + lVar10 + lVar11 + 1;
  } while( true );
}

