// function: FUN_00300e24
// address: 0x300e24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00300e24(long *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  void *pvVar12;
  size_t sVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  int local_74;
  long local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar2 = (long *)param_1[1];
  for (plVar1 = (long *)*param_1; plVar1 != plVar2; plVar1 = plVar1 + 9) {
    lVar15 = *plVar1;
    iVar7 = *(int *)(lVar15 + 0xa8);
    if (0 < iVar7) {
      uVar16 = 0;
      do {
        uVar9 = plVar1[5];
        if (uVar9 != 0) {
          uVar11 = uVar9 - 1;
          if ((uVar9 & uVar11) == 0) {
            uVar8 = uVar9 + 0x7fffffff & uVar16;
            plVar10 = *(long **)(plVar1[4] + uVar8 * 8);
          }
          else {
            uVar8 = uVar16;
            if (uVar9 <= uVar16) {
              uVar8 = 0;
              if (uVar9 != 0) {
                uVar8 = uVar16 / uVar9;
              }
              uVar8 = uVar16 - uVar8 * uVar9;
            }
            plVar10 = *(long **)(plVar1[4] + uVar8 * 8);
          }
          if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
            if ((uVar9 & uVar11) == 0) {
              do {
                if (plVar10[1] == uVar16) {
                  if (uVar16 == *(uint *)(plVar10 + 2)) goto LAB_00300eac;
                }
                else if ((plVar10[1] & uVar11) != uVar8) break;
                plVar10 = (long *)*plVar10;
              } while (plVar10 != (long *)0x0);
            }
            else {
              do {
                uVar11 = plVar10[1];
                if (uVar11 == uVar16) {
                  if (uVar16 == *(uint *)(plVar10 + 2)) goto LAB_00300eac;
                }
                else {
                  if (uVar9 <= uVar11) {
                    uVar3 = 0;
                    if (uVar9 != 0) {
                      uVar3 = uVar11 / uVar9;
                    }
                    uVar11 = uVar11 - uVar3 * uVar9;
                  }
                  if (uVar11 != uVar8) break;
                }
                plVar10 = (long *)*plVar10;
              } while (plVar10 != (long *)0x0);
            }
          }
        }
        plVar10 = (long *)(*(long *)(lVar15 + 0x70) + uVar16 * 0x10);
        if (*(int *)((long)plVar10 + 0xc) == 5) {
          local_70 = *plVar10;
          if (local_70 != 0) {
            local_74 = (int)((ulong)(param_1[0xe] - param_1[0xd]) >> 3) + 1;
            FUN_00308bc8(param_1 + 0x10,&local_70,&local_70,&local_74);
            if ((extraout_x1 & 1) != 0) {
              plVar10 = (long *)param_1[0xe];
              if (plVar10 < (long *)param_1[0xf]) {
                plVar14 = plVar10 + 1;
                *plVar10 = local_70;
              }
              else {
                pvVar12 = (void *)param_1[0xd];
                sVar13 = (long)plVar10 - (long)pvVar12;
                uVar9 = ((long)sVar13 >> 3) + 1;
                if (uVar9 >> 0x3d != 0) goto LAB_003012ec;
                uVar8 = param_1[0xf] - (long)pvVar12;
                uVar11 = (long)uVar8 >> 2;
                if (uVar11 <= uVar9) {
                  uVar11 = uVar9;
                }
                if (0x7ffffffffffffff7 < uVar8) {
                  uVar11 = 0x1fffffffffffffff;
                }
                if (uVar11 >> 0x3d != 0) goto LAB_003012d4;
                lVar5 = FUN_00860984(uVar11 * 8);
                plVar10 = (long *)(lVar5 + sVar13);
                plVar14 = plVar10 + 1;
                *plVar10 = local_70;
                memcpy(plVar10 + -((long)sVar13 >> 3),pvVar12,sVar13);
                param_1[0xd] = (long)(plVar10 + -((long)sVar13 >> 3));
                param_1[0xe] = (long)plVar14;
                param_1[0xf] = lVar5 + uVar11 * 8;
                if (pvVar12 != (void *)0x0) {
                  free(pvVar12);
                }
              }
              param_1[0xe] = (long)plVar14;
            }
          }
          iVar7 = *(int *)(lVar15 + 0xa8);
        }
LAB_00300eac:
        uVar16 = uVar16 + 1;
      } while ((long)uVar16 < (long)iVar7);
    }
    FUN_00308a64(param_1,*(undefined8 *)(lVar15 + 0x40));
    if (*(int *)(lVar15 + 0xb8) < 1) {
      if (0 < *(int *)(lVar15 + 0xb0)) goto LAB_0030118c;
    }
    else {
      lVar17 = 0;
      lVar5 = 0;
      do {
        local_70 = *(long *)(*(long *)(lVar15 + 0x58) + lVar17);
        if (local_70 != 0) {
          local_74 = (int)((ulong)(param_1[0xe] - param_1[0xd]) >> 3) + 1;
          FUN_00308bc8(param_1 + 0x10,&local_70,&local_70,&local_74);
          if ((extraout_x1_00 & 1) != 0) {
            plVar10 = (long *)param_1[0xe];
            if (plVar10 < (long *)param_1[0xf]) {
              plVar14 = plVar10 + 1;
              *plVar10 = local_70;
            }
            else {
              pvVar12 = (void *)param_1[0xd];
              sVar13 = (long)plVar10 - (long)pvVar12;
              uVar16 = ((long)sVar13 >> 3) + 1;
              if (uVar16 >> 0x3d != 0) goto LAB_003012ec;
              uVar11 = param_1[0xf] - (long)pvVar12;
              uVar9 = (long)uVar11 >> 2;
              if (uVar9 <= uVar16) {
                uVar9 = uVar16;
              }
              if (0x7ffffffffffffff7 < uVar11) {
                uVar9 = 0x1fffffffffffffff;
              }
              if (uVar9 >> 0x3d != 0) goto LAB_003012d4;
              lVar6 = FUN_00860984(uVar9 * 8);
              plVar10 = (long *)(lVar6 + sVar13);
              plVar14 = plVar10 + 1;
              *plVar10 = local_70;
              memcpy(plVar10 + -((long)sVar13 >> 3),pvVar12,sVar13);
              param_1[0xd] = (long)(plVar10 + -((long)sVar13 >> 3));
              param_1[0xe] = (long)plVar14;
              param_1[0xf] = lVar6 + uVar9 * 8;
              if (pvVar12 != (void *)0x0) {
                free(pvVar12);
              }
            }
            param_1[0xe] = (long)plVar14;
          }
        }
        lVar5 = lVar5 + 1;
        lVar17 = lVar17 + 0x18;
      } while (lVar5 < *(int *)(lVar15 + 0xb8));
LAB_0030118c:
      if (*(char *)(lVar15 + 6) != '\0') {
        uVar16 = 0;
        do {
          if ((long)uVar16 < (long)*(int *)(lVar15 + 0xb0)) {
            local_70 = *(long *)(*(long *)(lVar15 + 0x68) + uVar16 * 8);
            if (local_70 != 0) {
              local_74 = (int)((ulong)(param_1[0xe] - param_1[0xd]) >> 3) + 1;
              FUN_00308bc8(param_1 + 0x10,&local_70,&local_70,&local_74);
              if ((extraout_x1_01 & 1) != 0) {
                plVar10 = (long *)param_1[0xe];
                if (plVar10 < (long *)param_1[0xf]) {
                  plVar14 = plVar10 + 1;
                  *plVar10 = local_70;
                }
                else {
                  pvVar12 = (void *)param_1[0xd];
                  sVar13 = (long)plVar10 - (long)pvVar12;
                  uVar9 = ((long)sVar13 >> 3) + 1;
                  if (uVar9 >> 0x3d != 0) goto LAB_003012ec;
                  uVar8 = param_1[0xf] - (long)pvVar12;
                  uVar11 = (long)uVar8 >> 2;
                  if (uVar11 <= uVar9) {
                    uVar11 = uVar9;
                  }
                  if (0x7ffffffffffffff7 < uVar8) {
                    uVar11 = 0x1fffffffffffffff;
                  }
                  if (uVar11 >> 0x3d != 0) goto LAB_003012d4;
                  lVar5 = FUN_00860984(uVar11 * 8);
                  plVar10 = (long *)(lVar5 + sVar13);
                  plVar14 = plVar10 + 1;
                  *plVar10 = local_70;
                  memcpy(plVar10 + -((long)sVar13 >> 3),pvVar12,sVar13);
                  param_1[0xd] = (long)(plVar10 + -((long)sVar13 >> 3));
                  param_1[0xe] = (long)plVar14;
                  param_1[0xf] = lVar5 + uVar11 * 8;
                  if (pvVar12 != (void *)0x0) {
                    free(pvVar12);
                  }
                }
                param_1[0xe] = (long)plVar14;
              }
            }
          }
          else {
            local_70 = 0;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(byte *)(lVar15 + 6));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_00301308:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_003012d4:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    FUN_00266a44();
LAB_003012ec:
    if (*(long *)(lVar4 + 0x28) == local_68) {
      FUN_003090bc(param_1 + 0xd);
    }
  }
  goto LAB_00301308;
}

