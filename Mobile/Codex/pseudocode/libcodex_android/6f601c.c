// function: FUN_006f601c
// address: 0x6f601c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006f601c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  int *piVar19;
  ulong uVar20;
  long lVar21;
  undefined1 auVar22 [16];
  
  uVar20 = param_2 & 0xff;
  lVar21 = *(long *)*param_1;
  piVar19 = (int *)(lVar21 + uVar20 * 0xe8);
  if (*piVar19 - 1U < 4) {
    return true;
  }
  if (*piVar19 != 5) {
    return false;
  }
  lVar18 = param_1[1];
  uVar12 = *(ulong *)(lVar18 + 0x3b8);
  uVar9 = (uint)param_2;
  if (uVar12 != 0) {
    uVar16 = uVar12 - 1;
    if ((uVar12 & uVar16) == 0) {
      uVar11 = (uint)uVar12 - 1 & uVar20;
      plVar14 = *(long **)(*(long *)(lVar18 + 0x3b0) + uVar11 * 8);
    }
    else {
      uVar11 = param_2 & 0xff;
      if (uVar12 <= uVar20) {
        uVar1 = (uint)uVar12 & 0xff;
        uVar6 = 0;
        if ((uVar12 & 0xff) != 0) {
          uVar6 = (uVar9 & 0xff) / uVar1;
        }
        uVar11 = (ulong)((uVar9 & 0xff) - uVar6 * uVar1);
      }
      plVar14 = *(long **)(*(long *)(lVar18 + 0x3b0) + uVar11 * 8);
    }
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      if ((uVar12 & uVar16) == 0) {
        do {
          if (plVar14[1] == uVar20) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar9 & 0xff)) {
              return false;
            }
          }
          else if ((plVar14[1] & uVar16) != uVar11) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar14[1];
          if (uVar16 == uVar20) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar9 & 0xff)) {
              return false;
            }
          }
          else {
            if (uVar12 <= uVar16) {
              uVar7 = 0;
              if (uVar12 != 0) {
                uVar7 = uVar16 / uVar12;
              }
              uVar16 = uVar16 - uVar7 * uVar12;
            }
            if (uVar16 != uVar11) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  auVar22 = FUN_005d58d4(lVar18,param_2,*(undefined4 *)param_1[2],0);
  if ((auVar22._8_8_ & 1) != 0) {
    lVar15 = *(long *)(lVar18 + 0x198) + auVar22._0_8_ * 0x48;
    bVar4 = *(byte *)(piVar19 + 2);
    uVar12 = (ulong)(bVar4 >> 1);
    sVar2 = uVar12;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar19 + 4);
    }
    bVar5 = *(byte *)(lVar15 + 0x28);
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(lVar15 + 0x30);
    }
    if (sVar2 == sVar3) {
      pcVar10 = (char *)(lVar15 + 0x29);
      if ((bVar5 & 1) != 0) {
        pcVar10 = *(char **)(lVar15 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 != 0) {
          pcVar13 = (char *)(lVar21 + uVar20 * 0xe8 + 9);
          do {
            if (*pcVar13 != *pcVar10) goto LAB_006f6214;
            uVar12 = uVar12 - 1;
            pcVar10 = pcVar10 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar12 != 0);
        }
        return true;
      }
      iVar8 = memcmp(*(void **)(piVar19 + 6),pcVar10,*(size_t *)(piVar19 + 4));
      if (iVar8 == 0) {
        return true;
      }
    }
  }
LAB_006f6214:
  uVar12 = *(ulong *)(lVar18 + 0x278);
  if (uVar12 != 0) {
    uVar16 = uVar12 - 1;
    if ((uVar12 & uVar16) == 0) {
      uVar11 = (uint)uVar12 - 1 & uVar20;
      plVar14 = *(long **)(*(long *)(lVar18 + 0x270) + uVar11 * 8);
    }
    else {
      uVar11 = param_2 & 0xff;
      if (uVar12 <= uVar20) {
        uVar1 = (uint)uVar12 & 0xff;
        uVar6 = 0;
        if ((uVar12 & 0xff) != 0) {
          uVar6 = (uVar9 & 0xff) / uVar1;
        }
        uVar11 = (ulong)((uVar9 & 0xff) - uVar6 * uVar1);
      }
      plVar14 = *(long **)(*(long *)(lVar18 + 0x270) + uVar11 * 8);
    }
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      if ((uVar12 & uVar16) == 0) {
        do {
          if (plVar14[1] == uVar20) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar9 & 0xff)) goto LAB_006f62ec;
          }
          else if ((plVar14[1] & uVar16) != uVar11) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar14[1];
          if (uVar16 == uVar20) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar9 & 0xff)) goto LAB_006f62ec;
          }
          else {
            if (uVar12 <= uVar16) {
              uVar7 = 0;
              if (uVar12 != 0) {
                uVar7 = uVar16 / uVar12;
              }
              uVar16 = uVar16 - uVar7 * uVar12;
            }
            if (uVar16 != uVar11) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  goto LAB_006f6434;
LAB_006f63b4:
  bVar4 = *(byte *)(piVar19 + 2);
  bVar5 = *(byte *)(plVar14 + 3);
  uVar12 = (ulong)(bVar4 >> 1);
  sVar2 = uVar12;
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(piVar19 + 4);
  }
  sVar3 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    sVar3 = plVar14[4];
  }
  if (sVar2 == sVar3) {
    pcVar10 = (char *)((long)plVar14 + 0x19);
    if ((bVar5 & 1) != 0) {
      pcVar10 = (char *)plVar14[5];
    }
    if ((bVar4 & 1) == 0) {
      if (bVar4 >> 1 == 0) {
        return true;
      }
      pcVar13 = (char *)(lVar21 + uVar20 * 0xe8 + 9);
      while( true ) {
        if (*pcVar13 != *pcVar10) break;
        uVar12 = uVar12 - 1;
        pcVar10 = pcVar10 + 1;
        pcVar13 = pcVar13 + 1;
        if (uVar12 == 0) {
          return true;
        }
      }
    }
    else {
      iVar8 = memcmp(*(void **)(piVar19 + 6),pcVar10,*(size_t *)(piVar19 + 4));
      if (iVar8 == 0) {
        return true;
      }
    }
  }
  goto LAB_006f6434;
LAB_006f62ec:
  uVar12 = *(ulong *)(lVar18 + 0x2f0);
  if (uVar12 != 0) {
    uVar16 = uVar12 - 1;
    if ((uVar12 & uVar16) == 0) {
      param_2 = (uint)uVar12 - 1 & uVar20;
    }
    else {
      param_2 = param_2 & 0xff;
      if (uVar12 <= uVar20) {
        uVar1 = (uint)uVar12 & 0xff;
        uVar6 = 0;
        if ((uVar12 & 0xff) != 0) {
          uVar6 = (uVar9 & 0xff) / uVar1;
        }
        param_2 = (ulong)((uVar9 & 0xff) - uVar6 * uVar1);
      }
    }
    plVar17 = *(long **)(*(long *)(lVar18 + 0x2e8) + param_2 * 8);
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar12 & uVar16) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if ((uint)*(byte *)(plVar17 + 2) == (uVar9 & 0xff)) goto LAB_006f63b4;
          }
          else if ((plVar17[1] & uVar16) != param_2) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar16 = plVar17[1];
          if (uVar16 == uVar20) {
            if ((uint)*(byte *)(plVar17 + 2) == (uVar9 & 0xff)) goto LAB_006f63b4;
          }
          else {
            if (uVar12 <= uVar16) {
              uVar11 = 0;
              if (uVar12 != 0) {
                uVar11 = uVar16 / uVar12;
              }
              uVar16 = uVar16 - uVar11 * uVar12;
            }
            if (uVar16 != param_2) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006f6434:
  return piVar19[0x30] != -1;
}

