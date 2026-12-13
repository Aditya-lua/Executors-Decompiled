// function: FUN_00778f50
// address: 0x778f50
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00778f50(undefined1 *param_1,long param_2,ulong param_3,undefined4 param_4,long param_5)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined1 uVar11;
  uint uVar12;
  char *pcVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  byte *__s2;
  ulong uVar18;
  long *plVar19;
  int *piVar20;
  ulong uVar21;
  uint uVar22;
  undefined1 auVar23 [12];
  
  uVar21 = param_3 & 0xff;
  piVar20 = (int *)(param_5 + uVar21 * 0xe8);
  if (*piVar20 != 5) goto LAB_007792f0;
  iVar8 = piVar20[0x30];
  auVar23 = FUN_005d58d4(param_2,param_3 & 0xffffffff,param_4,0);
  uVar22 = auVar23._8_4_ | (uint)(iVar8 != -1);
  if (((auVar23._8_4_ & 1) != 0) && (iVar8 == -1)) {
    lVar16 = *(long *)(param_2 + 0x198) + auVar23._0_8_ * 0x48;
    bVar4 = *(byte *)(piVar20 + 2);
    uVar14 = (ulong)(bVar4 >> 1);
    sVar2 = uVar14;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar20 + 4);
    }
    bVar5 = *(byte *)(lVar16 + 0x28);
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(lVar16 + 0x30);
    }
    if (sVar2 == sVar3) {
      pcVar10 = (char *)(lVar16 + 0x29);
      if ((bVar5 & 1) != 0) {
        pcVar10 = *(char **)(lVar16 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          uVar22 = 1;
        }
        else {
          pcVar13 = (char *)(param_5 + uVar21 * 0xe8 + 9);
          do {
            uVar14 = uVar14 - 1;
            uVar22 = (uint)(*pcVar13 == *pcVar10);
            if (*pcVar13 != *pcVar10) break;
            pcVar10 = pcVar10 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar14 != 0);
        }
      }
      else {
        iVar8 = memcmp(*(void **)(piVar20 + 6),pcVar10,*(size_t *)(piVar20 + 4));
        uVar22 = (uint)(iVar8 == 0);
      }
    }
    else {
      uVar22 = 0;
    }
  }
  pbVar9 = (byte *)FUN_0062f018(param_2,param_3 & 0xffffffff,param_4);
  uVar12 = pbVar9 != (byte *)0x0 | uVar22;
  if ((pbVar9 == (byte *)0x0) || ((uVar22 & 1) != 0)) {
LAB_00779130:
    uVar14 = *(ulong *)(param_2 + 0x278);
  }
  else {
    bVar4 = *(byte *)(piVar20 + 2);
    bVar5 = *pbVar9;
    uVar14 = (ulong)(bVar4 >> 1);
    sVar2 = uVar14;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar20 + 4);
    }
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(pbVar9 + 8);
    }
    if (sVar2 == sVar3) {
      __s2 = *(byte **)(pbVar9 + 0x10);
      if ((bVar5 & 1) == 0) {
        __s2 = pbVar9 + 1;
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          uVar12 = 1;
          uVar14 = *(ulong *)(param_2 + 0x278);
          goto joined_r0x00779240;
        }
        pbVar9 = (byte *)(param_5 + uVar21 * 0xe8 + 9);
        do {
          uVar14 = uVar14 - 1;
          uVar12 = (uint)(*pbVar9 == *__s2);
          if (*pbVar9 != *__s2) break;
          __s2 = __s2 + 1;
          pbVar9 = pbVar9 + 1;
        } while (uVar14 != 0);
      }
      else {
        iVar8 = memcmp(*(void **)(piVar20 + 6),__s2,*(size_t *)(piVar20 + 4));
        uVar12 = (uint)(iVar8 == 0);
      }
      goto LAB_00779130;
    }
    uVar12 = 0;
    uVar14 = *(ulong *)(param_2 + 0x278);
  }
joined_r0x00779240:
  if (uVar14 != 0) {
    uVar18 = uVar14 - 1;
    uVar22 = (uint)param_3;
    if ((uVar14 & uVar18) == 0) {
      uVar17 = (uint)uVar14 - 1 & uVar21;
      plVar15 = *(long **)(*(long *)(param_2 + 0x270) + uVar17 * 8);
    }
    else {
      uVar17 = param_3 & 0xff;
      if (uVar14 <= uVar21) {
        uVar1 = (uint)uVar14 & 0xff;
        uVar6 = 0;
        if ((uVar14 & 0xff) != 0) {
          uVar6 = (uVar22 & 0xff) / uVar1;
        }
        uVar17 = (ulong)((uVar22 & 0xff) - uVar6 * uVar1);
      }
      plVar15 = *(long **)(*(long *)(param_2 + 0x270) + uVar17 * 8);
    }
    if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
      if ((uVar14 & uVar18) == 0) {
        do {
          if (plVar15[1] == uVar21) {
            if ((uint)*(byte *)(plVar15 + 2) == (uVar22 & 0xff)) goto LAB_00779204;
          }
          else if ((plVar15[1] & uVar18) != uVar17) break;
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
      else {
        do {
          uVar18 = plVar15[1];
          if (uVar18 == uVar21) {
            if ((uint)*(byte *)(plVar15 + 2) == (uVar22 & 0xff)) goto LAB_00779204;
          }
          else {
            if (uVar14 <= uVar18) {
              uVar7 = 0;
              if (uVar14 != 0) {
                uVar7 = uVar18 / uVar14;
              }
              uVar18 = uVar18 - uVar7 * uVar14;
            }
            if (uVar18 != uVar17) break;
          }
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  goto joined_r0x007792ec;
LAB_00779318:
  if ((uVar12 & 1) == 0) {
    bVar4 = *(byte *)(piVar20 + 2);
    bVar5 = *(byte *)(plVar15 + 3);
    uVar14 = (ulong)(bVar4 >> 1);
    sVar2 = uVar14;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(piVar20 + 4);
    }
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = plVar15[4];
    }
    if (sVar2 == sVar3) {
      pcVar10 = (char *)((long)plVar15 + 0x19);
      if ((bVar5 & 1) != 0) {
        pcVar10 = (char *)plVar15[5];
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 != 0) {
          pcVar13 = (char *)(param_5 + uVar21 * 0xe8 + 9);
          do {
            if (*pcVar13 != *pcVar10) goto LAB_007792f0;
            uVar14 = uVar14 - 1;
            pcVar10 = pcVar10 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar14 != 0);
        }
      }
      else {
        iVar8 = memcmp(*(void **)(piVar20 + 6),pcVar10,*(size_t *)(piVar20 + 4));
        if (iVar8 != 0) goto LAB_007792f0;
      }
      goto LAB_00779248;
    }
    goto LAB_007792f0;
  }
  goto LAB_00779248;
LAB_00779204:
  uVar14 = *(ulong *)(param_2 + 0x2f0);
  if (uVar14 != 0) {
    uVar18 = uVar14 - 1;
    if ((uVar14 & uVar18) == 0) {
      param_3 = (uint)uVar14 - 1 & uVar21;
    }
    else {
      param_3 = param_3 & 0xff;
      if (uVar14 <= uVar21) {
        uVar1 = (uint)uVar14 & 0xff;
        uVar6 = 0;
        if ((uVar14 & 0xff) != 0) {
          uVar6 = (uVar22 & 0xff) / uVar1;
        }
        param_3 = (ulong)((uVar22 & 0xff) - uVar6 * uVar1);
      }
    }
    plVar19 = *(long **)(*(long *)(param_2 + 0x2e8) + param_3 * 8);
    if ((plVar19 != (long *)0x0) && (plVar19 = (long *)*plVar19, plVar19 != (long *)0x0)) {
      if ((uVar14 & uVar18) == 0) {
        do {
          if (plVar19[1] == uVar21) {
            if ((uint)*(byte *)(plVar19 + 2) == (uVar22 & 0xff)) goto LAB_00779318;
          }
          else if ((plVar19[1] & uVar18) != param_3) break;
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
      }
      else {
        do {
          uVar18 = plVar19[1];
          if (uVar18 == uVar21) {
            if ((uint)*(byte *)(plVar19 + 2) == (uVar22 & 0xff)) goto LAB_00779318;
          }
          else {
            if (uVar14 <= uVar18) {
              uVar17 = 0;
              if (uVar14 != 0) {
                uVar17 = uVar18 / uVar14;
              }
              uVar18 = uVar18 - uVar17 * uVar14;
            }
            if (uVar18 != param_3) break;
          }
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
      }
    }
  }
joined_r0x007792ec:
  if ((uVar12 & 1) == 0) {
LAB_007792f0:
    uVar11 = 0;
    *param_1 = 0;
  }
  else {
LAB_00779248:
    FUN_005dad10(param_1,piVar20);
    uVar11 = 1;
  }
  param_1[0xe8] = uVar11;
  return;
}

