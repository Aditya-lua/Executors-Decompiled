// function: FUN_00802c10
// address: 0x802c10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00802c10(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long *extraout_x0;
  long *plVar5;
  undefined8 *puVar6;
  void *__ptr;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 uStack_89;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  if (param_2 == 0) {
    pvVar4 = (void *)*param_1;
    *param_1 = 0;
    plVar7 = (long *)0x0;
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
      plVar7 = extraout_x0;
    }
    param_1[1] = 0;
    return plVar7;
  }
  if (param_2 >> 0x3d == 0) {
    pvVar4 = (void *)FUN_00860984(param_2 << 3);
    __ptr = (void *)*param_1;
    *param_1 = pvVar4;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      pvVar4 = (void *)*param_1;
    }
    param_1[1] = param_2;
    plVar5 = memset(pvVar4,0,param_2 << 3);
    param_1 = param_1 + 2;
    plVar7 = (long *)*param_1;
    if (plVar7 != (long *)0x0) {
      uVar9 = param_2 - 1;
      uVar8 = plVar7[1];
      if ((param_2 & uVar9) == 0) {
        *(undefined8 **)((long)pvVar4 + (uVar8 & uVar9) * 8) = param_1;
        uVar8 = uVar8 & uVar9;
        while (plVar10 = (long *)*plVar7, plVar10 != (long *)0x0) {
          uVar11 = plVar10[1] & uVar9;
          if (uVar11 == uVar8) {
            plVar7 = plVar10;
          }
          else if (*(long *)((long)pvVar4 + uVar11 * 8) == 0) {
            *(long **)((long)pvVar4 + uVar11 * 8) = plVar7;
            plVar7 = plVar10;
            uVar8 = uVar11;
          }
          else {
            *plVar7 = *plVar10;
            *plVar10 = **(long **)((long)pvVar4 + uVar11 * 8);
            **(undefined8 **)((long)pvVar4 + uVar11 * 8) = plVar10;
          }
        }
      }
      else {
        if (param_2 <= uVar8) {
          uVar9 = 0;
          if (param_2 != 0) {
            uVar9 = uVar8 / param_2;
          }
          uVar8 = uVar8 - uVar9 * param_2;
        }
        *(undefined8 **)((long)pvVar4 + uVar8 * 8) = param_1;
        for (plVar10 = (long *)*plVar7; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
          uVar9 = plVar10[1];
          if (param_2 <= uVar9) {
            uVar11 = 0;
            if (param_2 != 0) {
              uVar11 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar11 * param_2;
          }
          if (uVar9 != uVar8) {
            if (*(long *)((long)pvVar4 + uVar9 * 8) == 0) {
              *(long **)((long)pvVar4 + uVar9 * 8) = plVar7;
              uVar8 = uVar9;
            }
            else {
              *plVar7 = *plVar10;
              *plVar10 = **(undefined8 **)((long)pvVar4 + uVar9 * 8);
              **(long **)((long)pvVar4 + uVar9 * 8) = (long)plVar10;
              plVar10 = plVar7;
            }
          }
          plVar7 = plVar10;
        }
      }
    }
    return plVar5;
  }
  auVar13 = FUN_00266a44();
  puVar6 = auVar13._8_8_;
  plVar7 = auVar13._0_8_;
  pcStack_78 = FUN_00802db8;
  lVar2 = tpidr_el0;
  lStack_88 = *(long *)(lVar2 + 0x28);
  puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
  uVar8 = FUN_0033bb18(&uStack_89,*puVar6,puVar6[1]);
  uVar9 = plVar7[1];
  if (uVar9 != 0) {
    uVar11 = uVar9 - 1;
    if ((uVar9 & uVar11) == 0) {
      uVar12 = uVar11 & uVar8;
      plVar7 = *(long **)(*plVar7 + uVar12 * 8);
    }
    else {
      uVar12 = uVar8;
      if (uVar9 <= uVar8) {
        uVar12 = 0;
        if (uVar9 != 0) {
          uVar12 = uVar8 / uVar9;
        }
        uVar12 = uVar8 - uVar12 * uVar9;
      }
      plVar7 = *(long **)(*plVar7 + uVar12 * 8);
    }
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 != (long *)0x0) {
        pvVar4 = (void *)*puVar6;
        __n = puVar6[1];
        if ((uVar9 & uVar11) == 0) {
          do {
            if (plVar7[1] == uVar8) {
              if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],pvVar4,__n), iVar3 == 0))
              break;
            }
            else if ((plVar7[1] & uVar11) != uVar12) goto LAB_00802ef4;
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
        else {
          do {
            uVar11 = plVar7[1];
            if (uVar11 == uVar8) {
              if ((plVar7[3] == __n) && (iVar3 = memcmp((void *)plVar7[2],pvVar4,__n), iVar3 == 0))
              break;
            }
            else {
              if (uVar9 <= uVar11) {
                uVar1 = 0;
                if (uVar9 != 0) {
                  uVar1 = uVar11 / uVar9;
                }
                uVar11 = uVar11 - uVar1 * uVar9;
              }
              if (uVar11 != uVar12) goto LAB_00802ef4;
            }
            plVar7 = (long *)*plVar7;
          } while (plVar7 != (long *)0x0);
        }
      }
      goto LAB_00802ef8;
    }
  }
LAB_00802ef4:
  plVar7 = (long *)0x0;
LAB_00802ef8:
  if (*(long *)(lVar2 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}

