// function: FUN_006baa1c
// address: 0x6baa1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006baa1c(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  ulong uVar12;
  long *plVar13;
  char *pcVar14;
  ulong uVar15;
  long lVar16;
  byte *__s2;
  ulong uVar17;
  long *plVar18;
  uint uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  int *piVar23;
  undefined1 auVar24 [16];
  
  uVar21 = param_2 & 0xff;
  lVar22 = *(long *)*param_1;
  piVar23 = (int *)(lVar22 + uVar21 * 0xe8);
  if (*piVar23 - 1U < 4) {
    return true;
  }
  lVar20 = param_1[1];
  if ((*piVar23 == 5) && (piVar23[0x30] != -1)) {
    return true;
  }
  auVar24 = FUN_005d58d4(lVar20,param_2 & 0xffffffff,**(undefined4 **)param_1[2],0);
  if (((auVar24._8_8_ & 1) != 0) && (*piVar23 == 5)) {
    lVar16 = *(long *)(lVar20 + 0x198) + auVar24._0_8_ * 0x48;
    bVar4 = *(byte *)(piVar23 + 2);
    uVar12 = (ulong)(bVar4 >> 1);
    sVar2 = uVar12;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar23 + 4);
    }
    bVar5 = *(byte *)(lVar16 + 0x28);
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(lVar16 + 0x30);
    }
    if (sVar2 == sVar3) {
      pcVar11 = (char *)(lVar16 + 0x29);
      if ((bVar5 & 1) != 0) {
        pcVar11 = *(char **)(lVar16 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          return true;
        }
        pcVar14 = (char *)(lVar22 + uVar21 * 0xe8 + 9);
        while( true ) {
          if (*pcVar14 != *pcVar11) break;
          uVar12 = uVar12 - 1;
          pcVar11 = pcVar11 + 1;
          pcVar14 = pcVar14 + 1;
          if (uVar12 == 0) {
            return true;
          }
        }
      }
      else {
        iVar9 = memcmp(*(void **)(piVar23 + 6),pcVar11,*(size_t *)(piVar23 + 4));
        if (iVar9 == 0) {
          return true;
        }
      }
    }
  }
  pbVar10 = (byte *)FUN_0062f018(lVar20,param_2 & 0xffffffff,**(undefined4 **)param_1[2]);
  if ((pbVar10 != (byte *)0x0) && (*piVar23 == 5)) {
    bVar4 = *(byte *)(piVar23 + 2);
    bVar5 = *pbVar10;
    uVar12 = (ulong)(bVar4 >> 1);
    sVar2 = uVar12;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar23 + 4);
    }
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(pbVar10 + 8);
    }
    if (sVar2 == sVar3) {
      __s2 = *(byte **)(pbVar10 + 0x10);
      if ((bVar5 & 1) == 0) {
        __s2 = pbVar10 + 1;
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          return true;
        }
        pbVar10 = (byte *)(lVar22 + uVar21 * 0xe8 + 9);
        while( true ) {
          if (*pbVar10 != *__s2) break;
          uVar12 = uVar12 - 1;
          __s2 = __s2 + 1;
          pbVar10 = pbVar10 + 1;
          if (uVar12 == 0) {
            return true;
          }
        }
      }
      else {
        iVar9 = memcmp(*(void **)(piVar23 + 6),__s2,*(size_t *)(piVar23 + 4));
        if (iVar9 == 0) {
          return true;
        }
      }
    }
  }
  uVar12 = *(ulong *)(lVar20 + 0x278);
  if (uVar12 == 0) {
    return false;
  }
  uVar17 = uVar12 - 1;
  uVar19 = (uint)param_2;
  if ((uVar12 & uVar17) == 0) {
    uVar15 = (uint)uVar12 - 1 & uVar21;
    plVar13 = *(long **)(*(long *)(lVar20 + 0x270) + uVar15 * 8);
  }
  else {
    uVar15 = param_2 & 0xff;
    if (uVar12 <= uVar21) {
      uVar1 = (uint)uVar12 & 0xff;
      uVar6 = 0;
      if ((uVar12 & 0xff) != 0) {
        uVar6 = (uVar19 & 0xff) / uVar1;
      }
      uVar15 = (ulong)((uVar19 & 0xff) - uVar6 * uVar1);
    }
    plVar13 = *(long **)(*(long *)(lVar20 + 0x270) + uVar15 * 8);
  }
  if (plVar13 == (long *)0x0) {
    return false;
  }
  plVar13 = (long *)*plVar13;
  if (plVar13 == (long *)0x0) {
    return false;
  }
  if ((uVar12 & uVar17) != 0) {
    do {
      uVar17 = plVar13[1];
      if (uVar17 == uVar21) {
        if ((uint)*(byte *)(plVar13 + 2) == (uVar19 & 0xff)) goto LAB_006bace4;
      }
      else {
        if (uVar12 <= uVar17) {
          uVar7 = 0;
          if (uVar12 != 0) {
            uVar7 = uVar17 / uVar12;
          }
          uVar17 = uVar17 - uVar7 * uVar12;
        }
        if (uVar17 != uVar15) {
          return false;
        }
      }
      plVar13 = (long *)*plVar13;
      if (plVar13 == (long *)0x0) {
        return false;
      }
    } while( true );
  }
  do {
    if (plVar13[1] == uVar21) {
      if ((uint)*(byte *)(plVar13 + 2) == (uVar19 & 0xff)) break;
    }
    else if ((plVar13[1] & uVar17) != uVar15) {
      return false;
    }
    plVar13 = (long *)*plVar13;
    if (plVar13 == (long *)0x0) {
      return false;
    }
  } while( true );
LAB_006bace4:
  uVar12 = *(ulong *)(lVar20 + 0x2f0);
  if (uVar12 == 0) {
    return false;
  }
  uVar17 = uVar12 - 1;
  if ((uVar12 & uVar17) == 0) {
    param_2 = (uint)uVar12 - 1 & uVar21;
  }
  else {
    param_2 = param_2 & 0xff;
    if (uVar12 <= uVar21) {
      uVar1 = (uint)uVar12 & 0xff;
      uVar6 = 0;
      if ((uVar12 & 0xff) != 0) {
        uVar6 = (uVar19 & 0xff) / uVar1;
      }
      param_2 = (ulong)((uVar19 & 0xff) - uVar6 * uVar1);
    }
  }
  plVar18 = *(long **)(*(long *)(lVar20 + 0x2e8) + param_2 * 8);
  if (plVar18 == (long *)0x0) {
    return false;
  }
  plVar18 = (long *)*plVar18;
  if (plVar18 == (long *)0x0) {
    return false;
  }
  if ((uVar12 & uVar17) != 0) {
    do {
      uVar17 = plVar18[1];
      if (uVar17 == uVar21) {
        if ((uint)*(byte *)(plVar18 + 2) == (uVar19 & 0xff)) goto LAB_006badb4;
      }
      else {
        if (uVar12 <= uVar17) {
          uVar15 = 0;
          if (uVar12 != 0) {
            uVar15 = uVar17 / uVar12;
          }
          uVar17 = uVar17 - uVar15 * uVar12;
        }
        if (uVar17 != param_2) {
          return false;
        }
      }
      plVar18 = (long *)*plVar18;
      if (plVar18 == (long *)0x0) {
        return false;
      }
    } while( true );
  }
  do {
    if (plVar18[1] == uVar21) {
      if ((uint)*(byte *)(plVar18 + 2) == (uVar19 & 0xff)) {
LAB_006badb4:
        if (*piVar23 == 5) {
          bVar4 = *(byte *)(piVar23 + 2);
          bVar5 = *(byte *)(plVar13 + 3);
          uVar12 = (ulong)(bVar4 >> 1);
          sVar2 = uVar12;
          if ((bVar4 & 1) != 0) {
            sVar2 = *(size_t *)(piVar23 + 4);
          }
          sVar3 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            sVar3 = plVar13[4];
          }
          if (sVar2 == sVar3) {
            pcVar11 = (char *)((long)plVar13 + 0x19);
            if ((bVar5 & 1) != 0) {
              pcVar11 = (char *)plVar13[5];
            }
            if ((bVar4 & 1) != 0) {
              iVar9 = memcmp(*(void **)(piVar23 + 6),pcVar11,*(size_t *)(piVar23 + 4));
              return iVar9 == 0;
            }
            if (bVar4 >> 1 == 0) {
              return true;
            }
            pcVar14 = (char *)(lVar22 + uVar21 * 0xe8 + 9);
            do {
              uVar12 = uVar12 - 1;
              bVar8 = *pcVar14 == *pcVar11;
              if (!bVar8) {
                return bVar8;
              }
              pcVar11 = pcVar11 + 1;
              pcVar14 = pcVar14 + 1;
            } while (uVar12 != 0);
            return bVar8;
          }
        }
        return false;
      }
    }
    else if ((plVar18[1] & uVar17) != param_2) {
      return false;
    }
    plVar18 = (long *)*plVar18;
    if (plVar18 == (long *)0x0) {
      return false;
    }
  } while( true );
}

