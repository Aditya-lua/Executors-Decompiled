// function: FUN_00777288
// address: 0x777288
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00777288(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  uint uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  int *piVar21;
  undefined1 auVar22 [16];
  
  uVar19 = param_2 & 0xff;
  lVar20 = *(long *)*param_1;
  piVar21 = (int *)(lVar20 + uVar19 * 0xe8);
  if (*piVar21 != 5) {
    return 0;
  }
  if (piVar21[0x30] != -1) {
    return 1;
  }
  lVar4 = param_1[1];
  auVar22 = FUN_005d58d4(lVar4,param_2,**(undefined4 **)param_1[2],0);
  uVar14 = (uint)param_2;
  if ((auVar22._8_8_ & 1) != 0) {
    lVar15 = *(long *)(lVar4 + 0x198) + auVar22._0_8_ * 0x48;
    bVar5 = *(byte *)(piVar21 + 2);
    uVar11 = (ulong)(bVar5 >> 1);
    sVar2 = uVar11;
    if ((bVar5 & 1) != 0) {
      sVar2 = *(size_t *)(piVar21 + 4);
    }
    bVar6 = *(byte *)(lVar15 + 0x28);
    sVar3 = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      sVar3 = *(size_t *)(lVar15 + 0x30);
    }
    if (sVar2 == sVar3) {
      pcVar10 = (char *)(lVar15 + 0x29);
      if ((bVar6 & 1) != 0) {
        pcVar10 = *(char **)(lVar15 + 0x38);
      }
      if ((bVar5 & 1) == 0) {
        if (bVar5 >> 1 != 0) {
          pcVar13 = (char *)(lVar20 + uVar19 * 0xe8 + 9);
          do {
            if (*pcVar13 != *pcVar10) goto LAB_00777390;
            uVar11 = uVar11 - 1;
            pcVar10 = pcVar10 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar11 != 0);
        }
      }
      else {
        iVar9 = memcmp(*(void **)(piVar21 + 6),pcVar10,*(size_t *)(piVar21 + 4));
        if (iVar9 != 0) goto LAB_00777390;
      }
      uVar11 = *(ulong *)(lVar4 + 0x3b8);
      if (uVar11 == 0) {
        return 1;
      }
      uVar17 = uVar11 - 1;
      if ((uVar11 & uVar17) == 0) {
        uVar12 = (uint)uVar11 - 1 & uVar19;
      }
      else {
        uVar12 = param_2 & 0xff;
        if (uVar11 <= uVar19) {
          uVar1 = (uint)uVar11 & 0xff;
          uVar7 = 0;
          if ((uVar11 & 0xff) != 0) {
            uVar7 = (uVar14 & 0xff) / uVar1;
          }
          uVar12 = (ulong)((uVar14 & 0xff) - uVar7 * uVar1);
        }
      }
      plVar16 = *(long **)(*(long *)(lVar4 + 0x3b0) + uVar12 * 8);
      if (plVar16 == (long *)0x0) {
        return 1;
      }
      plVar16 = (long *)*plVar16;
      if (plVar16 == (long *)0x0) {
        return 1;
      }
      if ((uVar11 & uVar17) != 0) {
        do {
          uVar17 = plVar16[1];
          if (uVar17 == uVar19) {
            if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) goto LAB_00777390;
          }
          else {
            if (uVar11 <= uVar17) {
              uVar8 = 0;
              if (uVar11 != 0) {
                uVar8 = uVar17 / uVar11;
              }
              uVar17 = uVar17 - uVar8 * uVar11;
            }
            if (uVar17 != uVar12) {
              return 1;
            }
          }
          plVar16 = (long *)*plVar16;
          if (plVar16 == (long *)0x0) {
            return 1;
          }
        } while( true );
      }
      do {
        if (plVar16[1] == uVar19) {
          if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) break;
        }
        else if ((plVar16[1] & uVar17) != uVar12) {
          return 1;
        }
        plVar16 = (long *)*plVar16;
        if (plVar16 == (long *)0x0) {
          return 1;
        }
      } while( true );
    }
  }
LAB_00777390:
  uVar11 = *(ulong *)(lVar4 + 0x278);
  if (uVar11 != 0) {
    uVar17 = uVar11 - 1;
    if ((uVar11 & uVar17) == 0) {
      uVar12 = (uint)uVar11 - 1 & uVar19;
      plVar16 = *(long **)(*(long *)(lVar4 + 0x270) + uVar12 * 8);
    }
    else {
      uVar12 = param_2 & 0xff;
      if (uVar11 <= uVar19) {
        uVar1 = (uint)uVar11 & 0xff;
        uVar7 = 0;
        if ((uVar11 & 0xff) != 0) {
          uVar7 = (uVar14 & 0xff) / uVar1;
        }
        uVar12 = (ulong)((uVar14 & 0xff) - uVar7 * uVar1);
      }
      plVar16 = *(long **)(*(long *)(lVar4 + 0x270) + uVar12 * 8);
    }
    if ((plVar16 != (long *)0x0) && (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0)) {
      if ((uVar11 & uVar17) == 0) {
        do {
          if (plVar16[1] == uVar19) {
            if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) goto LAB_007774ac;
          }
          else if ((plVar16[1] & uVar17) != uVar12) {
            return 0;
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      else {
        do {
          uVar17 = plVar16[1];
          if (uVar17 == uVar19) {
            if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) goto LAB_007774ac;
          }
          else {
            if (uVar11 <= uVar17) {
              uVar8 = 0;
              if (uVar11 != 0) {
                uVar8 = uVar17 / uVar11;
              }
              uVar17 = uVar17 - uVar8 * uVar11;
            }
            if (uVar17 != uVar12) {
              return 0;
            }
          }
          plVar16 = (long *)*plVar16;
        } while (plVar16 != (long *)0x0);
      }
      return 0;
    }
  }
  return 0;
LAB_007774ac:
  uVar11 = *(ulong *)(lVar4 + 0x2f0);
  if (uVar11 == 0) {
    return 0;
  }
  uVar17 = uVar11 - 1;
  if ((uVar11 & uVar17) == 0) {
    uVar12 = (uint)uVar11 - 1 & uVar19;
  }
  else {
    uVar12 = param_2 & 0xff;
    if (uVar11 <= uVar19) {
      uVar1 = (uint)uVar11 & 0xff;
      uVar7 = 0;
      if ((uVar11 & 0xff) != 0) {
        uVar7 = (uVar14 & 0xff) / uVar1;
      }
      uVar12 = (ulong)((uVar14 & 0xff) - uVar7 * uVar1);
    }
  }
  plVar18 = *(long **)(*(long *)(lVar4 + 0x2e8) + uVar12 * 8);
  if (plVar18 == (long *)0x0) {
    return 0;
  }
  plVar18 = (long *)*plVar18;
  if (plVar18 == (long *)0x0) {
    return 0;
  }
  if ((uVar11 & uVar17) != 0) {
    do {
      uVar17 = plVar18[1];
      if (uVar17 == uVar19) {
        if ((uint)*(byte *)(plVar18 + 2) == (uVar14 & 0xff)) goto LAB_00777634;
      }
      else {
        if (uVar11 <= uVar17) {
          uVar8 = 0;
          if (uVar11 != 0) {
            uVar8 = uVar17 / uVar11;
          }
          uVar17 = uVar17 - uVar8 * uVar11;
        }
        if (uVar17 != uVar12) {
          return 0;
        }
      }
      plVar18 = (long *)*plVar18;
      if (plVar18 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (plVar18[1] == uVar19) {
      if ((uint)*(byte *)(plVar18 + 2) == (uVar14 & 0xff)) {
LAB_00777634:
        bVar5 = *(byte *)(piVar21 + 2);
        bVar6 = *(byte *)(plVar16 + 3);
        uVar11 = (ulong)(bVar5 >> 1);
        sVar2 = uVar11;
        if ((bVar5 & 1) != 0) {
          sVar2 = *(size_t *)(piVar21 + 4);
        }
        sVar3 = (ulong)(bVar6 >> 1);
        if ((bVar6 & 1) != 0) {
          sVar3 = plVar16[4];
        }
        if (sVar2 != sVar3) {
          return 0;
        }
        pcVar10 = (char *)((long)plVar16 + 0x19);
        if ((bVar6 & 1) != 0) {
          pcVar10 = (char *)plVar16[5];
        }
        if ((bVar5 & 1) == 0) {
          if (bVar5 >> 1 != 0) {
            pcVar13 = (char *)(lVar20 + uVar19 * 0xe8 + 9);
            do {
              if (*pcVar13 != *pcVar10) {
                return 0;
              }
              uVar11 = uVar11 - 1;
              pcVar10 = pcVar10 + 1;
              pcVar13 = pcVar13 + 1;
            } while (uVar11 != 0);
          }
        }
        else {
          iVar9 = memcmp(*(void **)(piVar21 + 6),pcVar10,*(size_t *)(piVar21 + 4));
          if (iVar9 != 0) {
            return 0;
          }
        }
        uVar11 = *(ulong *)(lVar4 + 0x3b8);
        if (uVar11 == 0) {
          return 1;
        }
        uVar17 = uVar11 - 1;
        if ((uVar11 & uVar17) == 0) {
          param_2 = (uint)uVar11 - 1 & uVar19;
        }
        else {
          param_2 = param_2 & 0xff;
          if (uVar11 <= uVar19) {
            uVar1 = (uint)uVar11 & 0xff;
            uVar7 = 0;
            if ((uVar11 & 0xff) != 0) {
              uVar7 = (uVar14 & 0xff) / uVar1;
            }
            param_2 = (ulong)((uVar14 & 0xff) - uVar7 * uVar1);
          }
        }
        plVar16 = *(long **)(*(long *)(lVar4 + 0x3b0) + param_2 * 8);
        if (plVar16 == (long *)0x0) {
          return 1;
        }
        plVar16 = (long *)*plVar16;
        if (plVar16 == (long *)0x0) {
          return 1;
        }
        if ((uVar11 & uVar17) == 0) {
          do {
            if (plVar16[1] == uVar19) {
              if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) {
                return 0;
              }
            }
            else if ((plVar16[1] & uVar17) != param_2) {
              return 1;
            }
            plVar16 = (long *)*plVar16;
          } while (plVar16 != (long *)0x0);
          return 1;
        }
        do {
          uVar17 = plVar16[1];
          if (uVar17 == uVar19) {
            if ((uint)*(byte *)(plVar16 + 2) == (uVar14 & 0xff)) {
              return 0;
            }
          }
          else {
            if (uVar11 <= uVar17) {
              uVar12 = 0;
              if (uVar11 != 0) {
                uVar12 = uVar17 / uVar11;
              }
              uVar17 = uVar17 - uVar12 * uVar11;
            }
            if (uVar17 != param_2) {
              return 1;
            }
          }
          plVar16 = (long *)*plVar16;
          if (plVar16 == (long *)0x0) {
            return 1;
          }
        } while( true );
      }
    }
    else if ((plVar18[1] & uVar17) != uVar12) {
      return 0;
    }
    plVar18 = (long *)*plVar18;
    if (plVar18 == (long *)0x0) {
      return 0;
    }
  } while( true );
}

