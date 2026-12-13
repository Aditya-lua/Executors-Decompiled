// function: FUN_00802c0c
// address: 0x802c0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00802c0c(void)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  long *extraout_x0;
  long *plVar6;
  ulong uVar7;
  void *__ptr;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 uStack_89;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  undefined1 auStack_26 [6];
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 008028c0 with catch @ 00802c0c
                        */
  auVar13 = FUN_002446c0();
  uVar7 = auVar13._8_8_;
  puVar4 = auVar13._0_8_;
  if (uVar7 == 0) {
    pvVar5 = (void *)*puVar4;
    *puVar4 = 0;
    plVar8 = (long *)0x0;
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
      plVar8 = extraout_x0;
    }
    puVar4[1] = 0;
    return plVar8;
  }
  if (uVar7 >> 0x3d == 0) {
    pvVar5 = (void *)FUN_00860984(uVar7 << 3);
    __ptr = (void *)*puVar4;
    *puVar4 = pvVar5;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar5 = (void *)*puVar4;
    }
    puVar4[1] = uVar7;
    plVar6 = memset(pvVar5,0,uVar7 << 3);
    puVar4 = puVar4 + 2;
    plVar8 = (long *)*puVar4;
    if (plVar8 != (long *)0x0) {
      uVar10 = uVar7 - 1;
      uVar9 = plVar8[1];
      if ((uVar7 & uVar10) == 0) {
        *(undefined8 **)((long)pvVar5 + (uVar9 & uVar10) * 8) = puVar4;
        uVar7 = uVar9 & uVar10;
        while (plVar11 = (long *)*plVar8, plVar11 != (long *)0x0) {
          uVar9 = plVar11[1] & uVar10;
          if (uVar9 == uVar7) {
            plVar8 = plVar11;
          }
          else if (*(long *)((long)pvVar5 + uVar9 * 8) == 0) {
            *(long **)((long)pvVar5 + uVar9 * 8) = plVar8;
            plVar8 = plVar11;
            uVar7 = uVar9;
          }
          else {
            *plVar8 = *plVar11;
            *plVar11 = **(long **)((long)pvVar5 + uVar9 * 8);
            **(undefined8 **)((long)pvVar5 + uVar9 * 8) = plVar11;
          }
        }
      }
      else {
        if (uVar7 <= uVar9) {
          uVar10 = 0;
          if (uVar7 != 0) {
            uVar10 = uVar9 / uVar7;
          }
          uVar9 = uVar9 - uVar10 * uVar7;
        }
        *(undefined8 **)((long)pvVar5 + uVar9 * 8) = puVar4;
        for (plVar11 = (long *)*plVar8; plVar11 != (long *)0x0; plVar11 = (long *)*plVar11) {
          uVar10 = plVar11[1];
          if (uVar7 <= uVar10) {
            uVar12 = 0;
            if (uVar7 != 0) {
              uVar12 = uVar10 / uVar7;
            }
            uVar10 = uVar10 - uVar12 * uVar7;
          }
          if (uVar10 != uVar9) {
            if (*(long *)((long)pvVar5 + uVar10 * 8) == 0) {
              *(long **)((long)pvVar5 + uVar10 * 8) = plVar8;
              uVar9 = uVar10;
            }
            else {
              *plVar8 = *plVar11;
              *plVar11 = **(undefined8 **)((long)pvVar5 + uVar10 * 8);
              **(long **)((long)pvVar5 + uVar10 * 8) = (long)plVar11;
              plVar11 = plVar8;
            }
          }
          plVar8 = plVar11;
        }
      }
    }
    return plVar6;
  }
  auVar13 = FUN_00266a44();
  puVar4 = auVar13._8_8_;
  plVar8 = auVar13._0_8_;
  pcStack_78 = FUN_00802db8;
  lVar2 = tpidr_el0;
  lStack_88 = *(long *)(lVar2 + 0x28);
  puStack_80 = auStack_26 + -10;
  uVar7 = FUN_0033bb18(&uStack_89,*puVar4,puVar4[1]);
  uVar9 = plVar8[1];
  if (uVar9 != 0) {
    uVar10 = uVar9 - 1;
    if ((uVar9 & uVar10) == 0) {
      uVar12 = uVar10 & uVar7;
      plVar8 = *(long **)(*plVar8 + uVar12 * 8);
    }
    else {
      uVar12 = uVar7;
      if (uVar9 <= uVar7) {
        uVar12 = 0;
        if (uVar9 != 0) {
          uVar12 = uVar7 / uVar9;
        }
        uVar12 = uVar7 - uVar12 * uVar9;
      }
      plVar8 = *(long **)(*plVar8 + uVar12 * 8);
    }
    if (plVar8 != (long *)0x0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 != (long *)0x0) {
        pvVar5 = (void *)*puVar4;
        __n = puVar4[1];
        if ((uVar9 & uVar10) == 0) {
          do {
            if (plVar8[1] == uVar7) {
              if ((plVar8[3] == __n) && (iVar3 = memcmp((void *)plVar8[2],pvVar5,__n), iVar3 == 0))
              break;
            }
            else if ((plVar8[1] & uVar10) != uVar12) goto LAB_00802ef4;
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
        else {
          do {
            uVar10 = plVar8[1];
            if (uVar10 == uVar7) {
              if ((plVar8[3] == __n) && (iVar3 = memcmp((void *)plVar8[2],pvVar5,__n), iVar3 == 0))
              break;
            }
            else {
              if (uVar9 <= uVar10) {
                uVar1 = 0;
                if (uVar9 != 0) {
                  uVar1 = uVar10 / uVar9;
                }
                uVar10 = uVar10 - uVar1 * uVar9;
              }
              if (uVar10 != uVar12) goto LAB_00802ef4;
            }
            plVar8 = (long *)*plVar8;
          } while (plVar8 != (long *)0x0);
        }
      }
      goto LAB_00802ef8;
    }
  }
LAB_00802ef4:
  plVar8 = (long *)0x0;
LAB_00802ef8:
  if (*(long *)(lVar2 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar8;
}

