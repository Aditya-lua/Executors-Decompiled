// function: FUN_00266a44
// address: 0x266a44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00266a44(void)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long *extraout_x0;
  long *plVar5;
  void *__ptr;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  
  uVar2 = FUN_0085b1e0(8);
  FUN_00841530();
  auVar13 = FUN_0085b3c8(uVar2,&PTR_PTR_00873168,FUN_008414c4);
  uVar9 = auVar13._8_8_;
  puVar3 = auVar13._0_8_;
  if (uVar9 == 0) {
    pvVar4 = (void *)*puVar3;
    *puVar3 = 0;
    plVar6 = (long *)0x0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      plVar6 = extraout_x0;
    }
    puVar3[1] = 0;
    return plVar6;
  }
  if (uVar9 >> 0x3d == 0) {
    pvVar4 = (void *)FUN_00860984(uVar9 << 3);
    __ptr = (void *)*puVar3;
    *puVar3 = pvVar4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar4 = (void *)*puVar3;
    }
    puVar3[1] = uVar9;
    plVar5 = memset(pvVar4,0,uVar9 << 3);
    puVar3 = puVar3 + 2;
    plVar6 = (long *)*puVar3;
    if (plVar6 != (long *)0x0) {
      uVar8 = uVar9 - 1;
      uVar7 = plVar6[1];
      if ((uVar9 & uVar8) == 0) {
        *(undefined8 **)((long)pvVar4 + (uVar7 & uVar8) * 8) = puVar3;
        uVar9 = uVar7 & uVar8;
        while (plVar10 = (long *)*plVar6, plVar10 != (long *)0x0) {
          uVar7 = plVar10[1] & uVar8;
          if (uVar7 == uVar9) {
            plVar6 = plVar10;
          }
          else if (*(long *)((long)pvVar4 + uVar7 * 8) == 0) {
            *(long **)((long)pvVar4 + uVar7 * 8) = plVar6;
            plVar6 = plVar10;
            uVar9 = uVar7;
          }
          else {
            *plVar6 = *plVar10;
            *plVar10 = **(long **)((long)pvVar4 + uVar7 * 8);
            **(undefined8 **)((long)pvVar4 + uVar7 * 8) = plVar10;
          }
        }
      }
      else {
        if (uVar9 <= uVar7) {
          uVar8 = 0;
          if (uVar9 != 0) {
            uVar8 = uVar7 / uVar9;
          }
          uVar7 = uVar7 - uVar8 * uVar9;
        }
        *(undefined8 **)((long)pvVar4 + uVar7 * 8) = puVar3;
        for (plVar10 = (long *)*plVar6; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar8 = plVar10[1];
          if (uVar9 <= uVar8) {
            uVar12 = 0;
            if (uVar9 != 0) {
              uVar12 = uVar8 / uVar9;
            }
            uVar8 = uVar8 - uVar12 * uVar9;
          }
          if (uVar8 != uVar7) {
            if (*(long *)((long)pvVar4 + uVar8 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar8 * 8) = plVar6;
              uVar7 = uVar8;
            }
            else {
              *plVar6 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar4 + uVar8 * 8);
              **(long **)((long)pvVar4 + uVar8 * 8) = (long)plVar10;
              plVar10 = plVar6;
            }
          }
          plVar6 = plVar10;
        }
      }
    }
    return plVar5;
  }
  auVar13 = FUN_00266a44();
  plVar6 = auVar13._0_8_;
  uVar9 = plVar6[1];
  if (uVar9 != 0) {
    uVar7 = *auVar13._8_8_;
    uVar8 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
    uVar8 = (uVar7 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
    uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = uVar9 - 1;
    if ((uVar9 & uVar12) == 0) {
      uVar11 = uVar8 & uVar12;
      plVar6 = *(long **)(*plVar6 + uVar11 * 8);
    }
    else {
      uVar11 = uVar8;
      if (uVar9 <= uVar8) {
        uVar11 = 0;
        if (uVar9 != 0) {
          uVar11 = uVar8 / uVar9;
        }
        uVar11 = uVar8 - uVar11 * uVar9;
      }
      plVar6 = *(long **)(*plVar6 + uVar11 * 8);
    }
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 == (long *)0x0) {
        return (long *)0x0;
      }
      if ((uVar9 & uVar12) == 0) {
        do {
          if (plVar6[1] == uVar8) {
            if (plVar6[2] == uVar7) {
              return plVar6;
            }
          }
          else if ((plVar6[1] & uVar12) != uVar11) {
            return (long *)0x0;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar12 = plVar6[1];
        if (uVar12 == uVar8) {
          if (plVar6[2] == uVar7) {
            return plVar6;
          }
        }
        else {
          if (uVar9 <= uVar12) {
            uVar1 = 0;
            if (uVar9 != 0) {
              uVar1 = uVar12 / uVar9;
            }
            uVar12 = uVar12 - uVar1 * uVar9;
          }
          if (uVar12 != uVar11) {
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

