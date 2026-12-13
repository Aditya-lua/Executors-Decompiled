// function: FUN_00723194
// address: 0x723194
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00723194(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *extraout_x0;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  void *__src;
  ulong uVar11;
  size_t __n;
  undefined8 *puVar12;
  undefined1 auVar13 [16];
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    puVar12 = puVar1 + 1;
    *puVar1 = *param_2;
    plVar6 = param_1;
LAB_00723254:
    param_1[1] = (long)puVar12;
    return plVar6;
  }
  __src = (void *)*param_1;
  __n = (long)puVar1 - (long)__src;
  uVar10 = ((long)__n >> 3) + 1;
  if (uVar10 >> 0x3d == 0) {
    uVar11 = param_1[2] - (long)__src;
    uVar7 = (long)uVar11 >> 2;
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    if (0x7ffffffffffffff7 < uVar11) {
      uVar7 = 0x1fffffffffffffff;
    }
    if (uVar7 >> 0x3d == 0) {
      lVar5 = FUN_00860984(uVar7 * 8);
      puVar1 = (undefined8 *)(lVar5 + __n);
      puVar12 = puVar1 + 1;
      *puVar1 = *param_2;
      plVar6 = memcpy(puVar1 + -((long)__n >> 3),__src,__n);
      *param_1 = (long)(puVar1 + -((long)__n >> 3));
      param_1[1] = (long)puVar12;
      param_1[2] = lVar5 + uVar7 * 8;
      if (__src != (void *)0x0) {
        free(__src);
        plVar6 = extraout_x0;
      }
      goto LAB_00723254;
    }
  }
  else {
    FUN_002f8cb8(param_1);
  }
  auVar13 = FUN_00266a44();
  plVar6 = auVar13._0_8_;
  uVar10 = plVar6[1];
  if (uVar10 != 0) {
    uVar11 = uVar10 - 1;
    uVar2 = *auVar13._8_8_;
    uVar7 = (ulong)uVar2;
    uVar9 = (uint)uVar10;
    if ((uVar10 & uVar11) == 0) {
      uVar8 = (ulong)(uVar9 - 1 & uVar2);
      plVar6 = *(long **)(*plVar6 + uVar8 * 8);
    }
    else {
      uVar8 = uVar7;
      if (uVar10 <= uVar7) {
        uVar3 = 0;
        if (uVar9 != 0) {
          uVar3 = uVar2 / uVar9;
        }
        uVar8 = (ulong)(uVar2 - uVar3 * uVar9);
      }
      plVar6 = *(long **)(*plVar6 + uVar8 * 8);
    }
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar10 & uVar11) == 0) {
        do {
          if (plVar6[1] == uVar7) {
            if (*(uint *)(plVar6 + 2) == uVar2) {
              return plVar6;
            }
          }
          else if ((plVar6[1] & uVar11) != uVar8) {
            return (long *)0x0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar11 = plVar6[1];
        if (uVar11 == uVar7) {
          if (*(uint *)(plVar6 + 2) == uVar2) {
            return plVar6;
          }
        }
        else {
          if (uVar10 <= uVar11) {
            uVar4 = 0;
            if (uVar10 != 0) {
              uVar4 = uVar11 / uVar10;
            }
            uVar11 = uVar11 - uVar4 * uVar10;
          }
          if (uVar11 != uVar8) {
            return (long *)0x0;
          }
        }
        plVar6 = (long *)*plVar6;
        if (plVar6 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}

