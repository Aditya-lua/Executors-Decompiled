// function: FUN_00496228
// address: 0x496228
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_00496228(long param_1,long *param_2,long *param_3,char *param_4,long *param_5,
                 undefined8 param_6,long *param_7)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  char *__s1;
  
  iVar4 = *(int *)(param_1 + 8);
  while ((param_1 == 0 || (iVar4 != DAT_00880f88))) {
    if (iVar4 == DAT_00880f98) {
      return 4;
    }
    if (iVar4 == DAT_00880fa8) {
      return 5;
    }
    if (iVar4 == DAT_00880fd8) {
      if (*(long *)(param_1 + 0x28) == 0) {
        return 0xf;
      }
      puVar5 = *(undefined8 **)(param_1 + 0x20);
      lVar9 = *(long *)(param_1 + 0x28) << 3;
      bVar1 = 0;
      uVar3 = 0x100;
      do {
        uVar2 = FUN_00496228(*puVar5,param_2,param_3,param_4,param_5,param_6,param_7);
        if (uVar2 == 0) {
          bVar1 = 1;
        }
        else if (uVar3 == 0x100) {
          uVar3 = uVar2;
        }
        else if (uVar3 != uVar2) {
          return 0xf;
        }
        lVar9 = lVar9 + -8;
        puVar5 = puVar5 + 1;
      } while (lVar9 != 0);
      if (uVar3 == 0x100) {
        return 0xf;
      }
      uVar2 = 0x80;
      if (!(bool)(bVar1 & uVar3 != 0xf)) {
        uVar2 = 0;
      }
      return uVar2 | uVar3;
    }
    if (iVar4 == DAT_00880fe8) {
      return 0xf;
    }
    if (iVar4 != DAT_00881048) {
      if (iVar4 == DAT_00880fc8) {
        return 0;
      }
      if (iVar4 == DAT_00881028) {
        return 1;
      }
      uVar3 = 3;
      if (iVar4 != DAT_00881038) {
        uVar3 = 0xf;
      }
      return uVar3;
    }
    param_1 = *(long *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 8);
  }
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    return 0xf;
  }
  puVar5 = (undefined8 *)(param_1 + 0x50);
  __s1 = (char *)*puVar5;
  if (param_3[5] != 0) {
    uVar7 = ((ulong)__s1 >> 4 ^ (ulong)__s1 >> 9) * -0x61c8864680b583eb >>
            ((ulong)*(byte *)(param_3 + 6) & 0x3f);
    if ((*(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
      do {
        if (*(char **)(*param_3 + uVar7 * 0x10) == __s1) {
          plVar6 = (long *)(*param_3 + uVar7 * 0x10 + 8);
          lVar9 = *plVar6;
          if (lVar9 != 0) {
            if (param_7[5] != 0) {
              uVar8 = *(ulong *)(lVar9 + 0x20);
              uVar7 = (uVar8 >> 4 ^ uVar8 >> 9) * -0x61c8864680b583eb >>
                      ((ulong)*(byte *)(param_7 + 6) & 0x3f);
              if ((*(ulong *)(param_7[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
                  != 0) {
                do {
                  if (*(ulong *)(*param_7 + uVar7 * 8) == uVar8) {
                    return 0xf;
                  }
                  uVar7 = uVar7 + 1 & param_7[4] - 1U;
                } while ((*(ulong *)(param_7[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar7 & 0x3f) & 1) != 0);
              }
            }
            FUN_004504b0(param_7,puVar5);
            lVar9 = *plVar6;
            uVar3 = FUN_00496228(*(undefined8 *)(lVar9 + 0x58),lVar9 + 0x38,param_3,param_4,param_5,
                                 param_6,param_7);
            FUN_00496b44(param_7,puVar5);
            return uVar3;
          }
          break;
        }
        uVar7 = uVar7 + 1 & param_3[4] - 1U;
      } while ((*(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) !=
               0);
    }
  }
  if (param_2[1] != 0) {
    plVar6 = (long *)*param_2;
    lVar9 = param_2[1] << 3;
    do {
      if (*(char **)(*plVar6 + 0x20) == __s1) {
        return 0xf;
      }
      lVar9 = lVar9 + -8;
      plVar6 = plVar6 + 1;
    } while (lVar9 != 0);
  }
  if ((param_4 == (char *)0x0) || (__s1 == (char *)0x0)) {
    if (__s1 == (char *)0x0) goto LAB_00496600;
  }
  else {
    iVar4 = strcmp(__s1,param_4);
    if (iVar4 == 0) {
      return 8;
    }
  }
  iVar4 = strcmp(__s1,"nil");
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = strcmp(__s1,"boolean");
  if (iVar4 == 0) {
    return 1;
  }
  iVar4 = strcmp(__s1,"number");
  if (iVar4 == 0) {
    return 2;
  }
  iVar4 = strcmp(__s1,"string");
  if (iVar4 == 0) {
    return 3;
  }
  iVar4 = strcmp(__s1,"thread");
  if (iVar4 == 0) {
    return 6;
  }
  iVar4 = strcmp(__s1,"buffer");
  if (iVar4 == 0) {
    return 9;
  }
  iVar4 = strcmp(__s1,"vector");
  if (iVar4 == 0) {
    return 8;
  }
  iVar4 = strcmp(__s1,"any");
  if (iVar4 == 0) {
    return 0xf;
  }
  iVar4 = strcmp(__s1,"unknown");
  if (iVar4 == 0) {
    return 0xf;
  }
LAB_00496600:
  if (param_5[5] != 0) {
    uVar7 = ((ulong)__s1 >> 4 ^ (ulong)__s1 >> 9) * -0x61c8864680b583eb >>
            ((ulong)*(byte *)(param_5 + 6) & 0x3f);
    if ((*(ulong *)(param_5[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
      do {
        if (*(char **)(*param_5 + uVar7 * 0x10) == __s1) {
          lVar9 = *param_5 + uVar7 * 0x10;
          FUN_00462fe8(param_6,*(undefined1 *)(lVar9 + 8));
          return *(byte *)(lVar9 + 8) + 0x40;
        }
        uVar7 = uVar7 + 1 & param_5[4] - 1U;
      } while ((*(ulong *)(param_5[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) !=
               0);
      return 7;
    }
  }
  return 7;
}

