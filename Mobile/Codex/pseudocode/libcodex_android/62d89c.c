// function: FUN_0062d89c
// address: 0x62d89c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0062d89c(undefined8 param_1,int *param_2)

{
  short *psVar1;
  void *__s1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  
  iVar3 = *param_2;
  if (iVar3 == 2) {
    return 1;
  }
  if (iVar3 != 8) {
    if (iVar3 == 7) {
      bVar2 = *(byte *)(param_2 + 8);
      uVar4 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar4 = *(ulong *)(param_2 + 10);
      }
      if (uVar4 == 3) {
        psVar1 = (short *)((long)param_2 + 0x21);
        if ((bVar2 & 1) != 0) {
          psVar1 = *(short **)(param_2 + 0xc);
        }
        if (*psVar1 == 0x6f6e && (char)psVar1[1] == 't') {
          return 1;
        }
      }
    }
    return 0;
  }
  pbVar6 = (byte *)(param_2 + 8);
  bVar2 = *pbVar6;
  uVar4 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar4 = *(ulong *)(param_2 + 10);
  }
  if (uVar4 == 1) {
    __s1 = (void *)((long)param_2 + 0x21);
    if ((bVar2 & 1) != 0) {
      __s1 = *(void **)(param_2 + 0xc);
    }
    iVar3 = memcmp(__s1,&DAT_00150346,1);
  }
  else {
    if (uVar4 != 2) goto LAB_0062d9a8;
    psVar1 = (short *)((long)param_2 + 0x21);
    if ((bVar2 & 1) != 0) {
      psVar1 = *(short **)(param_2 + 0xc);
    }
    if (*psVar1 == 0x3d3d) {
      return 1;
    }
    if (*psVar1 == 0x3d7e) {
      return 1;
    }
    iVar3 = memcmp(psVar1,&DAT_001579ea,2);
  }
  if (iVar3 == 0) {
    return 1;
  }
LAB_0062d9a8:
  uVar4 = FUN_00244bc8(pbVar6,&DAT_0014e06d);
  if ((uVar4 & 1) == 0) {
    uVar5 = FUN_00244bc8(pbVar6,&DAT_00156d6a);
    return uVar5;
  }
  return 1;
}

