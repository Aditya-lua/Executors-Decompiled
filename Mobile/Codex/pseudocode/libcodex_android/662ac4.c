// function: FUN_00662ac4
// address: 0x662ac4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00662ac4(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *__s2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if (param_1 == param_2) {
    return param_1;
  }
  sVar2 = *(size_t *)(param_3 + 8);
  __s2 = *(byte **)(param_3 + 0x10);
  pbVar8 = param_1 + 1;
  if ((*param_3 & 1) == 0) {
    __s2 = param_3 + 1;
    sVar2 = (ulong)(*param_3 >> 1);
  }
  do {
    bVar3 = *param_1;
    uVar5 = (ulong)(bVar3 >> 1);
    sVar1 = uVar5;
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_1 + 8);
    }
    if (sVar1 == sVar2) {
      if ((bVar3 & 1) == 0) {
        if (bVar3 >> 1 == 0) {
          return param_1;
        }
        pbVar6 = pbVar8;
        pbVar7 = __s2;
        while( true ) {
          if (*pbVar6 != *pbVar7) break;
          uVar5 = uVar5 - 1;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
          if (uVar5 == 0) {
            return param_1;
          }
        }
      }
      else {
        iVar4 = memcmp(*(void **)(param_1 + 0x10),__s2,*(size_t *)(param_1 + 8));
        if (iVar4 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 0x18;
    pbVar8 = pbVar8 + 0x18;
  } while (param_1 != param_2);
  return param_2;
}

