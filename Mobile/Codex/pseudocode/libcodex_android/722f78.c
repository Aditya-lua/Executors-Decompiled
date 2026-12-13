// function: FUN_00722f78
// address: 0x722f78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00722f78(long *param_1,uint param_2)

{
  long *plVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *extraout_x0;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined8 *puVar14;
  void *__src;
  size_t sVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  
  plVar13 = (long *)*param_1;
  uVar9 = plVar13[1];
  if (uVar9 != 0) {
    uVar12 = uVar9 - 1;
    uVar6 = (ulong)param_2;
    uVar8 = (uint)uVar9;
    if ((uVar9 & uVar12) == 0) {
      uVar11 = (ulong)(uVar8 - 1 & param_2);
      plVar13 = *(long **)(*plVar13 + uVar11 * 8);
    }
    else {
      uVar11 = uVar6;
      if (uVar9 <= uVar6) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = param_2 / uVar8;
        }
        uVar11 = (ulong)(param_2 - uVar10 * uVar8);
      }
      plVar13 = *(long **)(*plVar13 + uVar11 * 8);
    }
    if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
      if ((uVar9 & uVar12) == 0) {
        do {
          if (plVar13[1] == uVar6) {
            if (*(uint *)(plVar13 + 2) == param_2) goto LAB_0072307c;
          }
          else if ((plVar13[1] & uVar12) != uVar11) {
            return (long *)0x0;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar13[1];
          if (uVar12 == uVar6) {
            if (*(uint *)(plVar13 + 2) == param_2) goto LAB_0072307c;
          }
          else {
            if (uVar9 <= uVar12) {
              uVar3 = 0;
              if (uVar9 != 0) {
                uVar3 = uVar12 / uVar9;
              }
              uVar12 = uVar12 - uVar3 * uVar9;
            }
            if (uVar12 != uVar11) {
              return (long *)0x0;
            }
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  return (long *)0x0;
LAB_0072307c:
  puVar14 = (undefined8 *)(*(long *)param_1[1] + *(long *)param_1[2] * 0x18);
  plVar5 = (long *)*puVar14;
  plVar1 = (long *)puVar14[1];
  if (plVar5 != plVar1) {
    plVar7 = plVar5;
    do {
      if (*plVar7 == plVar13[3]) {
        if (plVar7 != plVar1) {
          return (long *)0x1;
        }
        break;
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar1);
  }
  if (plVar1 < (long *)puVar14[2]) {
    plVar7 = plVar1 + 1;
    *plVar1 = plVar13[3];
LAB_00723168:
    puVar14[1] = plVar7;
    return (long *)0x1;
  }
  sVar15 = (long)plVar1 - (long)plVar5;
  uVar9 = ((long)sVar15 >> 3) + 1;
  if (uVar9 >> 0x3d == 0) {
    uVar12 = (long)puVar14[2] - (long)plVar5;
    uVar6 = (long)uVar12 >> 2;
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d == 0) {
      lVar4 = FUN_00860984(uVar6 * 8);
      plVar1 = (long *)(lVar4 + sVar15);
      plVar7 = plVar1 + 1;
      *plVar1 = plVar13[3];
      memcpy(plVar1 + -((long)sVar15 >> 3),plVar5,sVar15);
      *puVar14 = plVar1 + -((long)sVar15 >> 3);
      puVar14[1] = plVar7;
      puVar14[2] = lVar4 + uVar6 * 8;
      if (plVar5 != (long *)0x0) {
        free(plVar5);
      }
      goto LAB_00723168;
    }
  }
  else {
    FUN_002f8cb8(puVar14);
  }
  auVar17 = FUN_00266a44();
  plVar13 = auVar17._0_8_;
  puVar14 = (undefined8 *)plVar13[1];
  if (puVar14 < (undefined8 *)plVar13[2]) {
    puVar16 = puVar14 + 1;
    *puVar14 = *auVar17._8_8_;
    plVar5 = plVar13;
LAB_00723254:
    plVar13[1] = (long)puVar16;
    return plVar5;
  }
  __src = (void *)*plVar13;
  sVar15 = (long)puVar14 - (long)__src;
  uVar9 = ((long)sVar15 >> 3) + 1;
  if (uVar9 >> 0x3d == 0) {
    uVar12 = plVar13[2] - (long)__src;
    uVar6 = (long)uVar12 >> 2;
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    if (0x7ffffffffffffff7 < uVar12) {
      uVar6 = 0x1fffffffffffffff;
    }
    if (uVar6 >> 0x3d == 0) {
      lVar4 = FUN_00860984(uVar6 * 8);
      puVar14 = (undefined8 *)(lVar4 + sVar15);
      puVar16 = puVar14 + 1;
      *puVar14 = *auVar17._8_8_;
      plVar5 = memcpy(puVar14 + -((long)sVar15 >> 3),__src,sVar15);
      *plVar13 = (long)(puVar14 + -((long)sVar15 >> 3));
      plVar13[1] = (long)puVar16;
      plVar13[2] = lVar4 + uVar6 * 8;
      if (__src != (void *)0x0) {
        free(__src);
        plVar5 = extraout_x0;
      }
      goto LAB_00723254;
    }
  }
  else {
    FUN_002f8cb8(plVar13);
  }
  auVar17 = FUN_00266a44();
  plVar13 = auVar17._0_8_;
  uVar9 = plVar13[1];
  if (uVar9 != 0) {
    uVar12 = uVar9 - 1;
    uVar8 = *auVar17._8_8_;
    uVar6 = (ulong)uVar8;
    uVar10 = (uint)uVar9;
    if ((uVar9 & uVar12) == 0) {
      uVar11 = (ulong)(uVar10 - 1 & uVar8);
      plVar13 = *(long **)(*plVar13 + uVar11 * 8);
    }
    else {
      uVar11 = uVar6;
      if (uVar9 <= uVar6) {
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = uVar8 / uVar10;
        }
        uVar11 = (ulong)(uVar8 - uVar2 * uVar10);
      }
      plVar13 = *(long **)(*plVar13 + uVar11 * 8);
    }
    if (plVar13 != (long *)0x0) {
      plVar13 = (long *)*plVar13;
      if (plVar13 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar9 & uVar12) == 0) {
        do {
          if (plVar13[1] == uVar6) {
            if (*(uint *)(plVar13 + 2) == uVar8) {
              return plVar13;
            }
          }
          else if ((plVar13[1] & uVar12) != uVar11) {
            return (long *)0x0;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar12 = plVar13[1];
        if (uVar12 == uVar6) {
          if (*(uint *)(plVar13 + 2) == uVar8) {
            return plVar13;
          }
        }
        else {
          if (uVar9 <= uVar12) {
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar12 / uVar9;
            }
            uVar12 = uVar12 - uVar3 * uVar9;
          }
          if (uVar12 != uVar11) {
            return (long *)0x0;
          }
        }
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

