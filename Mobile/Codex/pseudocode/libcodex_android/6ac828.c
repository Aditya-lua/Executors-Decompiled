// function: FUN_006ac828
// address: 0x6ac828
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006ac828(long *param_1,byte param_2,int param_3)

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
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  byte *pbVar13;
  ulong uVar14;
  byte *__s2;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  
  lVar16 = *param_1;
  uVar15 = (ulong)param_2;
  uVar10 = (ulong)param_2;
  uVar11 = *(ulong *)(lVar16 + 0x3b8);
  if (uVar11 != 0) {
    uVar14 = uVar11 - 1;
    if ((uVar11 & uVar14) == 0) {
      uVar10 = (uint)uVar11 - 1 & uVar15;
      plVar12 = *(long **)(*(long *)(lVar16 + 0x3b0) + uVar10 * 8);
    }
    else {
      if (uVar11 <= uVar15) {
        uVar1 = (uint)uVar11 & 0xff;
        uVar6 = 0;
        if ((uVar11 & 0xff) != 0) {
          uVar6 = param_2 / uVar1;
        }
        uVar10 = (ulong)((uint)param_2 - uVar6 * uVar1);
      }
      plVar12 = *(long **)(*(long *)(lVar16 + 0x3b0) + uVar10 * 8);
    }
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if ((uVar11 & uVar14) == 0) {
        do {
          if (plVar12[1] == uVar15) {
            if (*(byte *)(plVar12 + 2) == param_2) {
              return false;
            }
          }
          else if ((plVar12[1] & uVar14) != uVar10) break;
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar14 = plVar12[1];
          if (uVar14 == uVar15) {
            if (*(byte *)(plVar12 + 2) == param_2) {
              return false;
            }
          }
          else {
            if (uVar11 <= uVar14) {
              uVar7 = 0;
              if (uVar11 != 0) {
                uVar7 = uVar14 / uVar11;
              }
              uVar14 = uVar14 - uVar7 * uVar11;
            }
            if (uVar14 != uVar10) break;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  lVar17 = *(long *)param_1[1];
  piVar18 = (int *)(lVar17 + uVar15 * 0xe8);
  if (*piVar18 == 5) {
    if ((param_3 != 1) && (piVar18[0x30] != -1)) {
      return false;
    }
  }
  else if (*piVar18 == 4) {
    if ((char)piVar18[0xf] != '\x01') {
      return false;
    }
    if ((*(byte *)((long)piVar18 + 0x3d) & 1) == 0) {
      return false;
    }
  }
  uVar10 = FUN_006baa1c(param_1[2]);
  if ((uVar10 & 1) != 0) {
    return true;
  }
  if ((uVar15 < (ulong)((*(long *)(lVar16 + 0x1b8) - *(long *)(lVar16 + 0x1b0) >> 3) *
                       -0x5555555555555555)) && (*piVar18 == 5)) {
    pbVar13 = (byte *)(*(long *)(lVar16 + 0x1b0) + uVar15 * 0x18);
    bVar4 = *(byte *)(piVar18 + 2);
    uVar10 = (ulong)(bVar4 >> 1);
    bVar5 = *pbVar13;
    sVar2 = uVar10;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar18 + 4);
    }
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(pbVar13 + 8);
    }
    if (sVar2 == sVar3) {
      __s2 = *(byte **)(pbVar13 + 0x10);
      if ((bVar5 & 1) == 0) {
        __s2 = pbVar13 + 1;
      }
      if ((bVar4 & 1) != 0) {
        iVar9 = memcmp(*(void **)(piVar18 + 6),__s2,*(size_t *)(piVar18 + 4));
        return iVar9 == 0;
      }
      if (bVar4 >> 1 == 0) {
        return true;
      }
      pbVar13 = (byte *)(lVar17 + uVar15 * 0xe8 + 9);
      do {
        uVar10 = uVar10 - 1;
        bVar8 = *pbVar13 == *__s2;
        if (!bVar8) {
          return bVar8;
        }
        __s2 = __s2 + 1;
        pbVar13 = pbVar13 + 1;
      } while (uVar10 != 0);
      return bVar8;
    }
  }
  return false;
}

