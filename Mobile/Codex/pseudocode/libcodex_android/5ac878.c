// function: FUN_005ac878
// address: 0x5ac878
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_005ac878(long param_1)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  void *pvVar17;
  byte local_6c [4];
  void **local_68;
  void *local_60;
  ulong uStack_58;
  void *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(long *)(param_1 + 0x28) == 0) {
    uVar16 = 0;
  }
  else {
    local_40 = 0x3f800000;
    local_68 = &local_60;
    local_6c[0] = 0;
    uStack_58 = 0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (void *)0x0;
                    /* try { // try from 005ac8c4 to 005ac8d7 has its CatchHandler @ 005acbb0 */
    FUN_00586318(*(undefined8 *)(param_1 + 0x20),&local_68,1,0,local_6c);
    pvVar5 = local_60;
    puVar6 = local_50;
    if ((local_6c[0] & 1) == 0) {
      lVar13 = *(long *)(*(long *)(param_1 + 0x28) + 0x28);
      if (lVar13 != 0) {
        plVar12 = *(long **)(*(long *)(param_1 + 0x28) + 0x20);
        plVar1 = plVar12 + lVar13;
        uVar14 = uStack_58 - 1;
        do {
          lVar13 = *plVar12;
          if (lVar13 != 0) {
            if (*(int *)(lVar13 + 8) == DAT_00880eb8) {
              if (*(long *)(lVar13 + 0x28) != 0) {
                puVar15 = *(ulong **)(lVar13 + 0x20);
                puVar2 = puVar15 + *(long *)(lVar13 + 0x28);
                do {
                  if (uStack_58 != 0) {
                    uVar7 = *puVar15;
                    uVar8 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) *
                            -0x622015f714c7d297;
                    uVar8 = (uVar7 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
                    uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
                    if ((uStack_58 & uVar14) == 0) {
                      uVar9 = uVar8 & uVar14;
                      plVar10 = *(long **)((long)local_60 + uVar9 * 8);
                    }
                    else {
                      uVar9 = uVar8;
                      if (uStack_58 <= uVar8) {
                        uVar9 = 0;
                        if (uStack_58 != 0) {
                          uVar9 = uVar8 / uStack_58;
                        }
                        uVar9 = uVar8 - uVar9 * uStack_58;
                      }
                      plVar10 = *(long **)((long)local_60 + uVar9 * 8);
                    }
                    if ((plVar10 != (long *)0x0) &&
                       (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
                      if ((uStack_58 & uVar14) == 0) {
                        do {
                          if (uVar8 == plVar10[1]) {
                            if (plVar10[2] == uVar7) goto LAB_005ac8e0;
                          }
                          else if ((plVar10[1] & uVar14) != uVar9) break;
                          plVar10 = (long *)*plVar10;
                        } while (plVar10 != (long *)0x0);
                      }
                      else {
                        do {
                          uVar11 = plVar10[1];
                          if (uVar8 == uVar11) {
                            if (plVar10[2] == uVar7) goto LAB_005ac8e0;
                          }
                          else {
                            if (uStack_58 <= uVar11) {
                              uVar3 = 0;
                              if (uStack_58 != 0) {
                                uVar3 = uVar11 / uStack_58;
                              }
                              uVar11 = uVar11 - uVar3 * uStack_58;
                            }
                            if (uVar11 != uVar9) break;
                          }
                          plVar10 = (long *)*plVar10;
                        } while (plVar10 != (long *)0x0);
                      }
                    }
                  }
                  puVar15 = puVar15 + 1;
                } while (puVar15 != puVar2);
              }
            }
            else if ((*(int *)(lVar13 + 8) == DAT_00880f18) && (uStack_58 != 0)) {
              uVar7 = *(ulong *)(lVar13 + 0x20);
              uVar8 = ((ulong)(uint)((int)uVar7 << 3) + 8 ^ uVar7 >> 0x20) * -0x622015f714c7d297;
              uVar8 = (uVar7 >> 0x20 ^ uVar8 >> 0x2f ^ uVar8) * -0x622015f714c7d297;
              uVar8 = (uVar8 ^ uVar8 >> 0x2f) * -0x622015f714c7d297;
              if ((uStack_58 & uVar14) == 0) {
                uVar9 = uVar8 & uVar14;
              }
              else {
                uVar9 = uVar8;
                if (uStack_58 <= uVar8) {
                  uVar9 = 0;
                  if (uStack_58 != 0) {
                    uVar9 = uVar8 / uStack_58;
                  }
                  uVar9 = uVar8 - uVar9 * uStack_58;
                }
              }
              plVar10 = *(long **)((long)local_60 + uVar9 * 8);
              if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0))
              {
                if ((uStack_58 & uVar14) == 0) {
                  do {
                    if (uVar8 == plVar10[1]) {
                      if (plVar10[2] == uVar7) goto LAB_005ac8e0;
                    }
                    else if ((plVar10[1] & uVar14) != uVar9) break;
                    plVar10 = (long *)*plVar10;
                  } while (plVar10 != (long *)0x0);
                }
                else {
                  do {
                    uVar11 = plVar10[1];
                    if (uVar8 == uVar11) {
                      if (plVar10[2] == uVar7) goto LAB_005ac8e0;
                    }
                    else {
                      if (uStack_58 <= uVar11) {
                        uVar3 = 0;
                        if (uStack_58 != 0) {
                          uVar3 = uVar11 / uStack_58;
                        }
                        uVar11 = uVar11 - uVar3 * uStack_58;
                      }
                      if (uVar11 != uVar9) break;
                    }
                    plVar10 = (long *)*plVar10;
                  } while (plVar10 != (long *)0x0);
                }
              }
            }
          }
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar1);
      }
      uVar16 = 0;
    }
    else {
LAB_005ac8e0:
      uVar16 = 1;
    }
    while (puVar6 != (void *)0x0) {
      pvVar17 = (void *)*puVar6;
      local_60 = pvVar5;
      free(puVar6);
      pvVar5 = local_60;
      puVar6 = pvVar17;
    }
    local_60 = (void *)0x0;
    if (pvVar5 != (void *)0x0) {
      free(pvVar5);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar16;
}

