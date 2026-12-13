// function: FUN_0059b340
// address: 0x59b340
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0059b7c8) */

long * FUN_0059b340(long param_1,undefined8 *param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  void *__src;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  size_t __n;
  long *plVar16;
  undefined1 auVar17 [16];
  
  if (*(long *)(param_1 + 0x40) != 0) {
    lVar15 = *(long *)(param_1 + 0x40) << 3;
    puVar13 = *(undefined8 **)(param_1 + 0x38);
    do {
      uVar3 = FUN_0059ad6c(*puVar13,param_2,param_3,0);
      if ((uVar3 & 1) == 0) {
        return (long *)0x0;
      }
      lVar15 = lVar15 + -8;
      puVar13 = puVar13 + 1;
    } while (lVar15 != 0);
  }
  uVar3 = FUN_0059ad6c(*(undefined8 *)(param_1 + 0x20),param_2,param_3,0);
  if ((uVar3 & 1) == 0) {
    return (long *)0x0;
  }
  plVar12 = (long *)param_2[1];
  if (plVar12 < (long *)param_2[2]) {
    plVar16 = plVar12 + 1;
    *plVar12 = param_1;
LAB_0059b460:
    param_2[1] = plVar16;
    return (long *)0x1;
  }
  __src = (void *)*param_2;
  __n = (long)plVar12 - (long)__src;
  uVar3 = ((long)__n >> 3) + 1;
  if (uVar3 >> 0x3d == 0) {
    uVar14 = (long)param_2[2] - (long)__src;
    uVar8 = (long)uVar14 >> 2;
    if (uVar8 <= uVar3) {
      uVar8 = uVar3;
    }
    if (0x7ffffffffffffff7 < uVar14) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 >> 0x3d == 0) {
      lVar15 = FUN_00860984(uVar8 * 8);
      plVar12 = (long *)(lVar15 + __n);
      plVar16 = plVar12 + 1;
      *plVar12 = param_1;
      memcpy(plVar12 + -((long)__n >> 3),__src,__n);
      *param_2 = plVar12 + -((long)__n >> 3);
      param_2[1] = plVar16;
      param_2[2] = lVar15 + uVar8 * 8;
      if (__src != (void *)0x0) {
        free(__src);
      }
      goto LAB_0059b460;
    }
  }
  else {
    FUN_0059b95c(param_2);
  }
  auVar17 = FUN_00266a44();
  iVar2 = DAT_00880d58;
  plVar5 = auVar17._8_8_;
  plVar4 = auVar17._0_8_;
  plVar12 = (long *)*plVar4;
  plVar16 = (long *)plVar4[1];
  if (plVar12 == plVar16) {
LAB_0059b654:
    if (plVar12 != plVar16) {
      plVar10 = plVar12 + 1;
      if (plVar10 != plVar16) {
        uVar3 = plVar5[1];
        uVar8 = uVar3 - 1;
LAB_0059b68c:
        lVar15 = *plVar10;
        if (((lVar15 != 0) && (*(int *)(lVar15 + 8) == iVar2)) && (uVar3 != 0)) {
          uVar14 = *(ulong *)(lVar15 + 0x20);
          uVar9 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
          uVar9 = (uVar14 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
          uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
          if ((uVar3 & uVar8) == 0) {
            uVar11 = uVar9 & uVar8;
            plVar6 = *(long **)(*plVar5 + uVar11 * 8);
          }
          else {
            uVar11 = uVar9;
            if (uVar3 <= uVar9) {
              uVar11 = 0;
              if (uVar3 != 0) {
                uVar11 = uVar9 / uVar3;
              }
              uVar11 = uVar9 - uVar11 * uVar3;
            }
            plVar6 = *(long **)(*plVar5 + uVar11 * 8);
          }
          if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
            if ((uVar3 & uVar8) == 0) {
              do {
                if (uVar9 == plVar6[1]) {
                  if (plVar6[2] == uVar14) goto LAB_0059b78c;
                }
                else if ((plVar6[1] & uVar8) != uVar11) break;
                plVar6 = (long *)*plVar6;
              } while (plVar6 != (long *)0x0);
            }
            else {
              do {
                uVar7 = plVar6[1];
                if (uVar9 == uVar7) {
                  if (plVar6[2] == uVar14) goto LAB_0059b78c;
                }
                else {
                  if (uVar3 <= uVar7) {
                    uVar1 = 0;
                    if (uVar3 != 0) {
                      uVar1 = uVar7 / uVar3;
                    }
                    uVar7 = uVar7 - uVar1 * uVar3;
                  }
                  if (uVar7 != uVar11) break;
                }
                plVar6 = (long *)*plVar6;
              } while (plVar6 != (long *)0x0);
            }
          }
        }
        goto LAB_0059b7a0;
      }
LAB_0059b7b0:
      if (plVar12 != plVar16) {
        plVar4[1] = (long)plVar12;
      }
    }
  }
  else {
    uVar3 = plVar5[1];
    if (uVar3 != 0) {
      uVar8 = uVar3 - 1;
      if ((uVar3 & uVar8) == 0) {
        do {
          lVar15 = *plVar12;
          if ((lVar15 != 0) && (*(int *)(lVar15 + 8) == DAT_00880d58)) {
            uVar3 = *(ulong *)(lVar15 + 0x20);
            uVar14 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
            uVar14 = (uVar3 >> 0x20 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
            uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
            uVar9 = uVar14 & uVar8;
            plVar10 = *(long **)(*plVar5 + uVar9 * 8);
            if (plVar10 != (long *)0x0) {
              do {
                while( true ) {
                  plVar10 = (long *)*plVar10;
                  if (plVar10 == (long *)0x0) goto LAB_0059b5b8;
                  if (uVar14 != plVar10[1]) break;
                  if (plVar10[2] == uVar3) {
                    if ((plVar10[4] == 0) || (*(char *)(plVar10 + 5) != '\x01')) goto LAB_0059b654;
                    goto LAB_0059b5b8;
                  }
                }
              } while ((plVar10[1] & uVar8) == uVar9);
            }
          }
LAB_0059b5b8:
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar16);
      }
      else {
        do {
          lVar15 = *plVar12;
          if ((lVar15 != 0) && (*(int *)(lVar15 + 8) == DAT_00880d58)) {
            uVar14 = *(ulong *)(lVar15 + 0x20);
            uVar8 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
            uVar8 = (uVar14 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
            uVar9 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
            uVar8 = uVar9;
            if (uVar3 <= uVar9) {
              uVar8 = 0;
              if (uVar3 != 0) {
                uVar8 = uVar9 / uVar3;
              }
              uVar8 = uVar9 - uVar8 * uVar3;
            }
            plVar10 = *(long **)(*plVar5 + uVar8 * 8);
            if (plVar10 != (long *)0x0) {
              do {
                while( true ) {
                  plVar10 = (long *)*plVar10;
                  if (plVar10 == (long *)0x0) goto LAB_0059b4e0;
                  uVar11 = plVar10[1];
                  if (uVar9 != uVar11) break;
                  if (plVar10[2] == uVar14) {
                    if ((plVar10[4] == 0) || (*(char *)(plVar10 + 5) != '\x01')) goto LAB_0059b654;
                    goto LAB_0059b4e0;
                  }
                }
                if (uVar3 <= uVar11) {
                  uVar7 = 0;
                  if (uVar3 != 0) {
                    uVar7 = uVar11 / uVar3;
                  }
                  uVar11 = uVar11 - uVar7 * uVar3;
                }
              } while (uVar11 == uVar8);
            }
          }
LAB_0059b4e0:
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar16);
      }
    }
  }
  return plVar4;
LAB_0059b78c:
  if ((plVar6[4] != 0) && ((char)plVar6[5] == '\x01')) {
LAB_0059b7a0:
    *plVar12 = lVar15;
    plVar12 = plVar12 + 1;
  }
  plVar10 = plVar10 + 1;
  if (plVar10 == plVar16) goto LAB_0059b7b0;
  goto LAB_0059b68c;
}

