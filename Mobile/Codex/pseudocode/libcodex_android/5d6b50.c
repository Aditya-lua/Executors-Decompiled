// function: FUN_005d6b50
// address: 0x5d6b50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d6b50(long param_1,long param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  uint uVar10;
  uint uVar9;
  uint uVar11;
  ulong uVar12;
  char *__s2;
  long *plVar13;
  char *pcVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long *plVar20;
  long *plVar21;
  byte local_3c [4];
  long local_38;
  
  lVar7 = tpidr_el0;
  local_38 = *(long *)(lVar7 + 0x28);
  plVar21 = *(long **)(param_1 + 0x3c0);
joined_r0x005d6b74:
  if (plVar21 == (long *)0x0) {
    if (*(long *)(lVar7 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_3c[0] = *(byte *)(plVar21 + 2);
  uVar12 = (ulong)local_3c[0];
  uVar17 = *(ulong *)(param_2 + 0x20);
  uVar9 = (uint)local_3c[0];
  uVar10 = (uint)local_3c[0];
  if (uVar17 == 0) {
LAB_005d6c98:
    plVar20 = (long *)0x0;
  }
  else {
    uVar19 = uVar17 - 1;
    uVar11 = (uint)uVar17;
    if ((uVar17 & uVar19) == 0) {
      uVar15 = uVar11 - 1 & uVar12;
      plVar13 = *(long **)(*(long *)(param_2 + 0x18) + uVar15 * 8);
      plVar20 = (long *)0x0;
      if (plVar13 != (long *)0x0) goto LAB_005d6c1c;
    }
    else {
      uVar15 = uVar12;
      if (uVar17 <= uVar12) {
        uVar18 = 0;
        if (uVar11 != 0) {
          uVar18 = local_3c[0] / uVar11;
        }
        uVar15 = (ulong)(uVar10 - uVar18 * uVar11);
      }
      plVar13 = *(long **)(*(long *)(param_2 + 0x18) + uVar15 * 8);
      if (plVar13 == (long *)0x0) {
        plVar20 = (long *)0x0;
      }
      else {
LAB_005d6c1c:
        plVar20 = (long *)*plVar13;
        if (plVar20 != (long *)0x0) {
          if ((uVar17 & uVar19) == 0) {
            do {
              if (plVar20[1] == uVar12) {
                if (*(byte *)(plVar20 + 2) == uVar9) break;
              }
              else if ((plVar20[1] & uVar19) != uVar15) goto LAB_005d6c98;
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar20[1];
              if (uVar19 == uVar12) {
                if (*(byte *)(plVar20 + 2) == uVar10) break;
              }
              else {
                if (uVar17 <= uVar19) {
                  uVar6 = 0;
                  if (uVar17 != 0) {
                    uVar6 = uVar19 / uVar17;
                  }
                  uVar19 = uVar19 - uVar6 * uVar17;
                }
                if (uVar19 != uVar15) goto LAB_005d6c98;
              }
              plVar20 = (long *)*plVar20;
            } while (plVar20 != (long *)0x0);
          }
        }
      }
    }
  }
  uVar17 = *(ulong *)(param_1 + 0x278);
  uVar11 = (uint)local_3c[0];
  if (uVar17 == 0) {
LAB_005d6d64:
    plVar13 = (long *)0x0;
  }
  else {
    uVar19 = uVar17 - 1;
    uVar18 = (uint)uVar17;
    if ((uVar17 & uVar19) == 0) {
      uVar15 = uVar18 - 1 & uVar12;
      plVar16 = *(long **)(*(long *)(param_1 + 0x270) + uVar15 * 8);
      plVar13 = (long *)0x0;
      if (plVar16 != (long *)0x0) goto LAB_005d6ce8;
    }
    else {
      uVar15 = uVar12;
      if (uVar17 <= uVar12) {
        uVar5 = 0;
        if (uVar18 != 0) {
          uVar5 = uVar9 / uVar18;
        }
        uVar15 = (ulong)(uVar9 - uVar5 * uVar18);
      }
      plVar16 = *(long **)(*(long *)(param_1 + 0x270) + uVar15 * 8);
      if (plVar16 == (long *)0x0) {
        plVar13 = (long *)0x0;
      }
      else {
LAB_005d6ce8:
        plVar13 = (long *)*plVar16;
        if (plVar13 != (long *)0x0) {
          if ((uVar17 & uVar19) == 0) {
            do {
              if (plVar13[1] == uVar12) {
                if (*(byte *)(plVar13 + 2) == uVar11) break;
              }
              else if ((plVar13[1] & uVar19) != uVar15) goto LAB_005d6d64;
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
          else {
            do {
              uVar19 = plVar13[1];
              if (uVar19 == uVar12) {
                if (*(byte *)(plVar13 + 2) == uVar9) break;
              }
              else {
                if (uVar17 <= uVar19) {
                  uVar6 = 0;
                  if (uVar17 != 0) {
                    uVar6 = uVar19 / uVar17;
                  }
                  uVar19 = uVar19 - uVar6 * uVar17;
                }
                if (uVar19 != uVar15) goto LAB_005d6d64;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
      }
    }
  }
  uVar17 = *(ulong *)(param_2 + 0x48);
  if (uVar17 != 0) {
    uVar19 = uVar17 - 1;
    uVar9 = (uint)uVar17;
    if ((uVar17 & uVar19) == 0) {
      uVar15 = uVar9 - 1 & uVar12;
      plVar16 = *(long **)(*(long *)(param_2 + 0x40) + uVar15 * 8);
    }
    else {
      uVar15 = uVar12;
      if (uVar17 <= uVar12) {
        uVar18 = 0;
        if (uVar9 != 0) {
          uVar18 = uVar11 / uVar9;
        }
        uVar15 = (ulong)(uVar11 - uVar18 * uVar9);
      }
      plVar16 = *(long **)(*(long *)(param_2 + 0x40) + uVar15 * 8);
    }
    if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
      if ((uVar17 & uVar19) == 0) {
        do {
          if (plVar16[1] == uVar12) {
            if (*(byte *)(plVar16 + 2) == uVar11) goto LAB_005d6e34;
          }
          else if ((plVar16[1] & uVar19) != uVar15) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar16[1];
          if (uVar19 == uVar12) {
            if (*(byte *)(plVar16 + 2) == uVar11) goto LAB_005d6e34;
          }
          else {
            if (uVar17 <= uVar19) {
              uVar6 = 0;
              if (uVar17 != 0) {
                uVar6 = uVar19 / uVar17;
              }
              uVar19 = uVar19 - uVar6 * uVar17;
            }
            if (uVar19 != uVar15) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  goto LAB_005d6bc0;
LAB_005d6e34:
  uVar17 = *(ulong *)(param_1 + 0x2f0);
  if (uVar17 != 0) {
    uVar19 = uVar17 - 1;
    uVar9 = (uint)uVar17;
    if ((uVar17 & uVar19) == 0) {
      uVar15 = uVar9 - 1 & uVar12;
      plVar16 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar15 * 8);
    }
    else {
      uVar15 = uVar12;
      if (uVar17 <= uVar12) {
        uVar18 = 0;
        if (uVar9 != 0) {
          uVar18 = uVar11 / uVar9;
        }
        uVar15 = (ulong)(uVar11 - uVar18 * uVar9);
      }
      plVar16 = *(long **)(*(long *)(param_1 + 0x2e8) + uVar15 * 8);
    }
    if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
      if ((uVar17 & uVar19) == 0) {
        do {
          if (plVar16[1] == uVar12) {
            if (*(byte *)(plVar16 + 2) == uVar10) goto LAB_005d6f00;
          }
          else if ((plVar16[1] & uVar19) != uVar15) break;
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar16[1];
          if (uVar19 == uVar12) {
            if (*(byte *)(plVar16 + 2) == uVar11) goto LAB_005d6f00;
          }
          else {
            if (uVar17 <= uVar19) {
              uVar6 = 0;
              if (uVar17 != 0) {
                uVar6 = uVar19 / uVar17;
              }
              uVar19 = uVar19 - uVar6 * uVar17;
            }
            if (uVar19 != uVar15) break;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
    }
  }
  goto LAB_005d6bc0;
LAB_005d6f00:
  if ((plVar20 == (long *)0x0) || (plVar13 == (long *)0x0)) goto LAB_005d6bc0;
  bVar3 = *(byte *)(plVar20 + 3);
  bVar4 = *(byte *)(plVar13 + 3);
  uVar12 = (ulong)(bVar3 >> 1);
  sVar1 = uVar12;
  if ((bVar3 & 1) != 0) {
    sVar1 = plVar20[4];
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = plVar13[4];
  }
  if (sVar1 != sVar2) goto LAB_005d6bc0;
  __s2 = (char *)((long)plVar13 + 0x19);
  if ((bVar4 & 1) != 0) {
    __s2 = (char *)plVar13[5];
  }
  if ((bVar3 & 1) == 0) {
    if (bVar3 >> 1 != 0) {
      pcVar14 = (char *)((long)plVar20 + 0x19);
      do {
        if (*pcVar14 != *__s2) goto LAB_005d6bc0;
        uVar12 = uVar12 - 1;
        __s2 = __s2 + 1;
        pcVar14 = pcVar14 + 1;
      } while (uVar12 != 0);
    }
  }
  else {
    iVar8 = memcmp((void *)plVar20[5],__s2,plVar20[4]);
    if (iVar8 != 0) goto LAB_005d6bc0;
  }
  FUN_005f8274(param_2 + 0x68,local_3c,local_3c);
  uVar12 = *(ulong *)(param_2 + 0x98);
  if (uVar12 != 0) {
    uVar19 = uVar12 - 1;
    uVar17 = (ulong)local_3c[0];
    uVar10 = (uint)uVar12;
    uVar9 = (uint)local_3c[0];
    if ((uVar12 & uVar19) == 0) {
      uVar15 = uVar10 - 1 & uVar17;
    }
    else {
      uVar15 = uVar17;
      if (uVar12 <= uVar17) {
        uVar11 = 0;
        if (uVar10 != 0) {
          uVar11 = uVar9 / uVar10;
        }
        uVar15 = (ulong)(uVar9 - uVar11 * uVar10);
      }
    }
    plVar20 = *(long **)(*(long *)(param_2 + 0x90) + uVar15 * 8);
    if ((plVar20 != (long *)0x0) && (plVar20 = (long *)*plVar20, plVar20 != (long *)0x0)) {
      if ((uVar12 & uVar19) == 0) {
        do {
          if (plVar20[1] == uVar17) {
            if (*(byte *)(plVar20 + 2) == uVar9) goto LAB_005d6b9c;
          }
          else if ((plVar20[1] & uVar19) != uVar15) break;
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
      else {
        do {
          uVar19 = plVar20[1];
          if (uVar19 == uVar17) {
            if (*(byte *)(plVar20 + 2) == uVar9) goto LAB_005d6b9c;
          }
          else {
            if (uVar12 <= uVar19) {
              uVar6 = 0;
              if (uVar12 != 0) {
                uVar6 = uVar19 / uVar12;
              }
              uVar19 = uVar19 - uVar6 * uVar12;
            }
            if (uVar19 != uVar15) break;
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
    }
  }
LAB_005d6ba8:
  FUN_005f8274(param_2 + 0xb8,local_3c,local_3c);
LAB_005d6bc0:
  plVar21 = (long *)*plVar21;
  goto joined_r0x005d6b74;
LAB_005d6b9c:
  FUN_005f888c(param_2 + 0x90);
  goto LAB_005d6ba8;
}

