// function: FUN_006b8a90
// address: 0x6b8a90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_006b8a90(long *param_1,int *param_2,ulong param_3)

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
  ulong uVar10;
  char *__s2;
  ulong uVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  byte *__s2_00;
  ulong uVar16;
  long *plVar17;
  uint uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  
  if (*param_2 - 1U < 4) {
    return 1;
  }
  lVar19 = *param_1;
  if ((*param_2 == 5) && (param_2[0x30] != -1)) {
    return 1;
  }
  auVar20 = FUN_005d58d4(lVar19,param_3 & 0xffffffff,*(undefined4 *)param_1[1],0);
  if (((auVar20._8_8_ & 1) != 0) && (*param_2 == 5)) {
    lVar14 = *(long *)(lVar19 + 0x198) + auVar20._0_8_ * 0x48;
    bVar4 = *(byte *)(param_2 + 2);
    uVar11 = (ulong)(bVar4 >> 1);
    sVar2 = uVar11;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 4);
    }
    bVar5 = *(byte *)(lVar14 + 0x28);
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(lVar14 + 0x30);
    }
    if (sVar2 == sVar3) {
      __s2 = (char *)(lVar14 + 0x29);
      if ((bVar5 & 1) != 0) {
        __s2 = *(char **)(lVar14 + 0x38);
      }
      if ((bVar4 & 1) == 0) {
        if (bVar4 >> 1 == 0) {
          return 1;
        }
        pcVar12 = (char *)((long)param_2 + 9);
        while( true ) {
          if (*pcVar12 != *__s2) break;
          uVar11 = uVar11 - 1;
          __s2 = __s2 + 1;
          pcVar12 = pcVar12 + 1;
          if (uVar11 == 0) {
            return 1;
          }
        }
      }
      else {
        iVar8 = memcmp(*(void **)(param_2 + 6),__s2,*(size_t *)(param_2 + 4));
        if (iVar8 == 0) {
          return 1;
        }
      }
    }
  }
  pbVar9 = (byte *)FUN_0062f018(lVar19,param_3 & 0xffffffff,*(undefined4 *)param_1[1]);
  if (pbVar9 != (byte *)0x0) {
    if (*param_2 != 5) {
      return 0;
    }
    bVar4 = *(byte *)(param_2 + 2);
    bVar5 = *pbVar9;
    uVar11 = (ulong)(bVar4 >> 1);
    sVar2 = uVar11;
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 4);
    }
    sVar3 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar3 = *(size_t *)(pbVar9 + 8);
    }
    if (sVar2 != sVar3) {
      return 0;
    }
    __s2_00 = *(byte **)(pbVar9 + 0x10);
    if ((bVar5 & 1) == 0) {
      __s2_00 = pbVar9 + 1;
    }
    if ((bVar4 & 1) != 0) {
      iVar8 = memcmp(*(void **)(param_2 + 6),__s2_00,*(size_t *)(param_2 + 4));
      return (ulong)(iVar8 == 0);
    }
    if (bVar4 >> 1 == 0) {
      return 1;
    }
    pbVar9 = (byte *)((long)param_2 + 9);
    do {
      uVar11 = uVar11 - 1;
      uVar10 = (ulong)(*pbVar9 == *__s2_00);
      if (*pbVar9 != *__s2_00) {
        return uVar10;
      }
      __s2_00 = __s2_00 + 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar11 != 0);
    return uVar10;
  }
  uVar11 = *(ulong *)(lVar19 + 0x278);
  if (uVar11 == 0) {
    return 0;
  }
  uVar16 = uVar11 - 1;
  uVar10 = param_3 & 0xff;
  uVar18 = (uint)param_3;
  if ((uVar11 & uVar16) == 0) {
    uVar15 = (uint)uVar11 - 1 & uVar10;
  }
  else {
    uVar15 = param_3 & 0xff;
    if (uVar11 <= uVar10) {
      uVar1 = (uint)uVar11 & 0xff;
      uVar6 = 0;
      if ((uVar11 & 0xff) != 0) {
        uVar6 = (uVar18 & 0xff) / uVar1;
      }
      uVar15 = (ulong)((uVar18 & 0xff) - uVar6 * uVar1);
    }
  }
  plVar13 = *(long **)(*(long *)(lVar19 + 0x270) + uVar15 * 8);
  if (plVar13 == (long *)0x0) {
    return 0;
  }
  plVar13 = (long *)*plVar13;
  if (plVar13 == (long *)0x0) {
    return 0;
  }
  if ((uVar11 & uVar16) != 0) {
    do {
      uVar16 = plVar13[1];
      if (uVar16 == uVar10) {
        if ((uint)*(byte *)(plVar13 + 2) == (uVar18 & 0xff)) goto LAB_006b8d34;
      }
      else {
        if (uVar11 <= uVar16) {
          uVar7 = 0;
          if (uVar11 != 0) {
            uVar7 = uVar16 / uVar11;
          }
          uVar16 = uVar16 - uVar7 * uVar11;
        }
        if (uVar16 != uVar15) {
          return 0;
        }
      }
      plVar13 = (long *)*plVar13;
      if (plVar13 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    if (plVar13[1] == uVar10) {
      if ((uint)*(byte *)(plVar13 + 2) == (uVar18 & 0xff)) break;
    }
    else if ((plVar13[1] & uVar16) != uVar15) {
      return 0;
    }
    plVar13 = (long *)*plVar13;
    if (plVar13 == (long *)0x0) {
      return 0;
    }
  } while( true );
LAB_006b8d34:
  uVar11 = *(ulong *)(lVar19 + 0x2f0);
  if (uVar11 == 0) {
    return 0;
  }
  uVar16 = uVar11 - 1;
  if ((uVar11 & uVar16) == 0) {
    param_3 = (uint)uVar11 - 1 & uVar10;
  }
  else {
    param_3 = param_3 & 0xff;
    if (uVar11 <= uVar10) {
      uVar1 = (uint)uVar11 & 0xff;
      uVar6 = 0;
      if ((uVar11 & 0xff) != 0) {
        uVar6 = (uVar18 & 0xff) / uVar1;
      }
      param_3 = (ulong)((uVar18 & 0xff) - uVar6 * uVar1);
    }
  }
  plVar17 = *(long **)(*(long *)(lVar19 + 0x2e8) + param_3 * 8);
  if (plVar17 == (long *)0x0) {
    return 0;
  }
  plVar17 = (long *)*plVar17;
  if (plVar17 == (long *)0x0) {
    return 0;
  }
  if ((uVar11 & uVar16) == 0) {
    do {
      if (plVar17[1] == uVar10) {
        if ((uint)*(byte *)(plVar17 + 2) == (uVar18 & 0xff)) {
LAB_006b8e04:
          if (*param_2 == 5) {
            uVar11 = FUN_0037ec18(param_2 + 2,plVar13 + 3);
            return uVar11;
          }
          return 0;
        }
      }
      else if ((plVar17[1] & uVar16) != param_3) {
        return 0;
      }
      plVar17 = (long *)*plVar17;
      if (plVar17 == (long *)0x0) {
        return 0;
      }
    } while( true );
  }
  do {
    uVar16 = plVar17[1];
    if (uVar16 == uVar10) {
      if ((uint)*(byte *)(plVar17 + 2) == (uVar18 & 0xff)) goto LAB_006b8e04;
    }
    else {
      if (uVar11 <= uVar16) {
        uVar15 = 0;
        if (uVar11 != 0) {
          uVar15 = uVar16 / uVar11;
        }
        uVar16 = uVar16 - uVar15 * uVar11;
      }
      if (uVar16 != param_3) {
        return 0;
      }
    }
    plVar17 = (long *)*plVar17;
    if (plVar17 == (long *)0x0) {
      return 0;
    }
  } while( true );
}

