// function: FUN_00684520
// address: 0x684520
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00684520(long *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  void *__ptr;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    return param_1;
  }
  if (param_2 >> 0x3e != 0) {
    uVar6 = FUN_00466110(param_1);
                    /* catch() { ... } // from try @ 00684554 with catch @ 006845dc */
    __ptr = (void *)*param_1;
    if (__ptr != (void *)0x0) {
      param_1[1] = (long)__ptr;
      free(__ptr);
    }
    auVar15 = FUN_0085cbfc(uVar6);
    plVar12 = auVar15._0_8_;
    uVar10 = plVar12[1];
    if (uVar10 != 0) {
      uVar11 = uVar10 - 1;
      uVar2 = *auVar15._8_8_;
      uVar13 = (ulong)uVar2;
      uVar8 = (uint)uVar10;
      if ((uVar10 & uVar11) == 0) {
        uVar7 = (ulong)(uVar8 - 1 & uVar2);
        plVar12 = *(long **)(*plVar12 + uVar7 * 8);
      }
      else {
        uVar7 = uVar13;
        if (uVar10 <= uVar13) {
          uVar3 = 0;
          if (uVar8 != 0) {
            uVar3 = uVar2 / uVar8;
          }
          uVar7 = (ulong)(uVar2 - uVar3 * uVar8);
        }
        plVar12 = *(long **)(*plVar12 + uVar7 * 8);
      }
      if (plVar12 != (long *)0x0) {
        plVar12 = (long *)*plVar12;
        if (plVar12 == (long *)0x0) {
          return (long *)0x0;
        }
        if ((uVar10 & uVar11) == 0) {
          do {
            if (plVar12[1] == uVar13) {
              if (*(uint *)(plVar12 + 2) == uVar2) {
                return plVar12;
              }
            }
            else if ((plVar12[1] & uVar11) != uVar7) {
              return (long *)0x0;
            }
            plVar12 = (long *)*plVar12;
          } while (plVar12 != (long *)0x0);
          return (long *)0x0;
        }
        do {
          uVar11 = plVar12[1];
          if (uVar11 == uVar13) {
            if (*(uint *)(plVar12 + 2) == uVar2) {
              return plVar12;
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
            if (uVar11 != uVar7) {
              return (long *)0x0;
            }
          }
          plVar12 = (long *)*plVar12;
          if (plVar12 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
    }
    return (long *)0x0;
  }
  lVar14 = param_2 * 4;
                    /* try { // try from 00684554 to 006845db has its CatchHandler @ 006845dc */
  plVar5 = (long *)FUN_00860984(lVar14);
  uVar1 = *param_3;
  *param_1 = (long)plVar5;
  param_1[1] = (long)plVar5;
  param_1[2] = (long)((long)plVar5 + param_2 * 4);
  plVar12 = plVar5;
  if (0x1b < lVar14 - 4U) {
    plVar12 = plVar5 + 2;
    uVar10 = (lVar14 - 4U >> 2) + 1;
    uVar13 = uVar10 & 0x7ffffffffffffff8;
    do {
      uVar13 = uVar13 - 8;
      plVar12[-1] = CONCAT44(uVar1,uVar1);
      plVar12[-2] = CONCAT44(uVar1,uVar1);
      plVar12[1] = CONCAT44(uVar1,uVar1);
      *plVar12 = CONCAT44(uVar1,uVar1);
      plVar12 = plVar12 + 4;
    } while (uVar13 != 0);
    plVar12 = (long *)((long)plVar5 + (uVar10 & 0x7ffffffffffffff8) * 4);
    if (uVar10 == (uVar10 & 0x7ffffffffffffff8)) goto LAB_006845c0;
  }
  do {
    plVar9 = (long *)((long)plVar12 + 4);
    *(undefined4 *)plVar12 = uVar1;
    plVar12 = plVar9;
  } while (plVar9 != (long *)((long)plVar5 + lVar14));
LAB_006845c0:
  param_1[1] = (long)plVar5 + lVar14;
  return plVar5;
}

