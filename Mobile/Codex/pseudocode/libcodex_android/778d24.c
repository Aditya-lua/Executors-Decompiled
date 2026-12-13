// function: FUN_00778d24
// address: 0x778d24
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00778d24(int *param_1,int *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char *__s2;
  ulong uVar6;
  char *pcVar7;
  
  if ((*param_1 == 5) && (*param_2 == 5)) {
    bVar3 = *(byte *)(param_1 + 2);
    bVar4 = *(byte *)(param_2 + 2);
    uVar6 = (ulong)(bVar3 >> 1);
    sVar1 = uVar6;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 4);
    }
    sVar2 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      sVar2 = *(size_t *)(param_2 + 4);
    }
    if (sVar1 == sVar2) {
      __s2 = (char *)((long)param_2 + 9);
      if ((bVar4 & 1) != 0) {
        __s2 = *(char **)(param_2 + 6);
      }
      if ((bVar3 & 1) == 0) {
        if (bVar3 >> 1 != 0) {
          pcVar7 = (char *)((long)param_1 + 9);
          do {
            if (*pcVar7 != *__s2) {
              return false;
            }
            uVar6 = uVar6 - 1;
            __s2 = __s2 + 1;
            pcVar7 = pcVar7 + 1;
          } while (uVar6 != 0);
        }
      }
      else {
        iVar5 = memcmp(*(void **)(param_1 + 6),__s2,*(size_t *)(param_1 + 4));
        if (iVar5 != 0) {
          return false;
        }
      }
      return param_1[0x30] == param_2[0x30];
    }
  }
  return false;
}

