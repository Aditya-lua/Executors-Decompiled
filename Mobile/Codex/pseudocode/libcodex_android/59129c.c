// function: FUN_0059129c
// address: 0x59129c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059129c(undefined8 *param_1)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *__ptr;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  byte bVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  void *pvVar15;
  undefined8 *local_48;
  undefined8 *puStack_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*(byte *)*param_1 & 1) == 0) {
    if ((*(char **)param_1[1] == (char *)0x0) || (**(char **)param_1[1] != '\x01')) {
      puVar14 = (undefined8 *)param_1[2];
      if (puVar14[3] != 0) {
        __ptr = (void *)puVar14[2];
        while (__ptr != (void *)0x0) {
          pvVar15 = (void *)*__ptr;
          free(__ptr);
          __ptr = pvVar15;
        }
        puVar14[2] = 0;
        if (puVar14[1] != 0) {
          memset((void *)*puVar14,0,puVar14[1] << 3);
        }
        puVar14[3] = 0;
        puVar14 = (undefined8 *)param_1[2];
      }
      if (*(long *)param_1[3] == 0) {
        uVar4 = 0;
      }
      else {
        uVar5 = *(ulong *)(*(long *)param_1[3] + 0x28);
        if (uVar5 < 0x11) {
          uVar5 = 0x10;
        }
        FUN_00585a48(puVar14,(long)((float)uVar5 / *(float *)(puVar14 + 4)));
        puVar14 = (undefined8 *)param_1[2];
        uVar4 = *(undefined8 *)param_1[3];
      }
      puStack_40 = (undefined8 *)param_1[4];
      *puStack_40 = 0;
      puVar1 = (undefined1 *)param_1[6];
      *(undefined1 *)param_1[5] = 0;
      local_48 = puVar14;
      FUN_00583740(uVar4,&local_48,*puVar1,0);
      if ((*(char **)param_1[1] == (char *)0x0) || (**(char **)param_1[1] != '\x01')) {
        plVar6 = *(long **)param_1[7];
        if ((plVar6 != (long *)0x0) && (plVar6[3] != 0)) {
          plVar7 = (long *)param_1[2];
          if ((ulong)plVar6[3] < (ulong)plVar7[3]) {
            plVar6 = (long *)plVar6[2];
            if ((plVar6 != (long *)0x0) && (uVar5 = plVar7[1], uVar5 != 0)) {
joined_r0x005913f8:
              if (uVar5 != 0) {
                uVar9 = plVar6[2];
                uVar13 = uVar5 - 1;
                uVar10 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
                uVar10 = (uVar9 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
                uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
                if ((uVar5 & uVar13) == 0) {
                  uVar12 = uVar10 & uVar13;
                  plVar11 = *(long **)(*plVar7 + uVar12 * 8);
                }
                else {
                  uVar12 = uVar10;
                  if (uVar5 <= uVar10) {
                    uVar12 = 0;
                    if (uVar5 != 0) {
                      uVar12 = uVar10 / uVar5;
                    }
                    uVar12 = uVar10 - uVar12 * uVar5;
                  }
                  plVar11 = *(long **)(*plVar7 + uVar12 * 8);
                }
                if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)
                   ) {
                  if ((uVar5 & uVar13) == 0) {
                    do {
                      if (plVar11[1] == uVar10) {
                        if (plVar11[2] == uVar9) goto LAB_005914e8;
                      }
                      else if ((plVar11[1] & uVar13) != uVar12) break;
                      plVar11 = (long *)*plVar11;
                    } while (plVar11 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar13 = plVar11[1];
                      if (uVar13 == uVar10) {
                        if (plVar11[2] == uVar9) goto LAB_005914e8;
                      }
                      else {
                        if (uVar5 <= uVar13) {
                          uVar2 = 0;
                          if (uVar5 != 0) {
                            uVar2 = uVar13 / uVar5;
                          }
                          uVar13 = uVar13 - uVar2 * uVar5;
                        }
                        if (uVar13 != uVar12) break;
                      }
                      plVar11 = (long *)*plVar11;
                    } while (plVar11 != (long *)0x0);
                  }
                }
              }
              goto LAB_00591524;
            }
          }
          else {
            plVar7 = (long *)plVar7[2];
            if ((plVar7 != (long *)0x0) && (uVar5 = plVar6[1], uVar5 != 0)) {
joined_r0x00591558:
              if (uVar5 != 0) {
                uVar9 = plVar7[2];
                uVar13 = uVar5 - 1;
                uVar10 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
                uVar10 = (uVar9 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
                uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
                if ((uVar5 & uVar13) == 0) {
                  uVar12 = uVar10 & uVar13;
                  plVar11 = *(long **)(*plVar6 + uVar12 * 8);
                }
                else {
                  uVar12 = uVar10;
                  if (uVar5 <= uVar10) {
                    uVar12 = 0;
                    if (uVar5 != 0) {
                      uVar12 = uVar10 / uVar5;
                    }
                    uVar12 = uVar10 - uVar12 * uVar5;
                  }
                  plVar11 = *(long **)(*plVar6 + uVar12 * 8);
                }
                if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)
                   ) {
                  if ((uVar5 & uVar13) == 0) {
                    do {
                      if (uVar10 == plVar11[1]) {
                        if (plVar11[2] == uVar9) goto LAB_00591648;
                      }
                      else if ((plVar11[1] & uVar13) != uVar12) break;
                      plVar11 = (long *)*plVar11;
                    } while (plVar11 != (long *)0x0);
                  }
                  else {
                    do {
                      uVar13 = plVar11[1];
                      if (uVar10 == uVar13) {
                        if (plVar11[2] == uVar9) goto LAB_00591648;
                      }
                      else {
                        if (uVar5 <= uVar13) {
                          uVar2 = 0;
                          if (uVar5 != 0) {
                            uVar2 = uVar13 / uVar5;
                          }
                          uVar13 = uVar13 - uVar2 * uVar5;
                        }
                        if (uVar13 != uVar12) break;
                      }
                      plVar11 = (long *)*plVar11;
                    } while (plVar11 != (long *)0x0);
                  }
                }
              }
              goto LAB_00591688;
            }
          }
        }
LAB_0059169c:
        if (*(char *)param_1[5] == '\x01') {
          *(undefined8 *)param_1[4] = 0;
        }
        *(undefined1 *)*param_1 = 1;
        goto LAB_005916c0;
      }
    }
    uVar4 = FUN_0085b1e0(1);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      FUN_0085b3c8(uVar4,&PTR_PTR_0086f068,0);
    }
  }
  else {
LAB_005916c0:
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00591648:
  bVar8 = 1;
  *(undefined1 *)(plVar7 + 5) = 1;
  if ((*(byte *)((long)plVar7 + 0x29) & 1) == 0) {
    bVar8 = *(byte *)((long)plVar11 + 0x29);
  }
  uVar9 = plVar11[3];
  *(byte *)((long)plVar7 + 0x29) = bVar8 & 1;
  uVar5 = plVar7[3];
  if ((ulong)plVar7[3] <= uVar9) {
    uVar5 = uVar9;
  }
  plVar7[3] = uVar5;
  uVar5 = plVar7[4];
  if ((ulong)plVar7[4] <= (ulong)plVar11[4]) {
    uVar5 = plVar11[4];
  }
  plVar7[4] = uVar5;
LAB_00591688:
  plVar7 = (long *)*plVar7;
  if (plVar7 == (long *)0x0) goto LAB_0059169c;
  uVar5 = plVar6[1];
  goto joined_r0x00591558;
LAB_005914e8:
  uVar9 = plVar6[3];
  *(undefined1 *)(plVar11 + 5) = 1;
  bVar8 = *(byte *)((long)plVar6 + 0x29);
  uVar5 = plVar11[3];
  if ((ulong)plVar11[3] <= uVar9) {
    uVar5 = uVar9;
  }
  plVar11[3] = uVar5;
  uVar9 = plVar6[4];
  *(byte *)((long)plVar11 + 0x29) = (*(byte *)((long)plVar11 + 0x29) | bVar8) & 1;
  uVar5 = plVar11[4];
  if ((ulong)plVar11[4] <= uVar9) {
    uVar5 = uVar9;
  }
  plVar11[4] = uVar5;
LAB_00591524:
  plVar6 = (long *)*plVar6;
  if (plVar6 == (long *)0x0) goto LAB_0059169c;
  uVar5 = plVar7[1];
  goto joined_r0x005913f8;
}

