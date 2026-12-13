// function: FUN_0037eb18
// address: 0x37eb18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0037ebbc) */

void * FUN_0037eb18(ulong *param_1,byte *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  void *pvVar7;
  void *__dest;
  void *pvVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *__s2;
  undefined1 auVar12 [16];
  
  bVar4 = *param_2;
  sVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar1 = *(size_t *)(param_2 + 8);
  }
  pvVar7 = (void *)strlen(param_3);
  uVar11 = sVar1 + (long)pvVar7;
  if (uVar11 < 0xfffffffffffffff8) {
    if (uVar11 < 0x17) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(char *)param_1 = (char)((int)uVar11 << 1);
      __dest = (void *)((long)param_1 + 1);
      pvVar8 = pvVar7;
    }
    else {
      uVar3 = 0x19;
      if ((uVar11 | 7) != 0x17) {
        uVar3 = (uVar11 | 7) + 1;
      }
      __dest = (void *)FUN_00860984(uVar3);
      param_1[2] = (ulong)__dest;
      *param_1 = uVar3 | 1;
      param_1[1] = uVar11;
      pvVar8 = __dest;
    }
    if (sVar1 != 0) {
      pbVar10 = *(byte **)(param_2 + 0x10);
      if ((bVar4 & 1) == 0) {
        pbVar10 = param_2 + 1;
      }
      pvVar8 = memmove(__dest,pbVar10,sVar1);
    }
    if (pvVar7 != (void *)0x0) {
      pvVar8 = memmove((void *)((long)__dest + sVar1),param_3,(size_t)pvVar7);
    }
    *(undefined1 *)((long)((long)__dest + sVar1) + (long)pvVar7) = 0;
    return pvVar8;
  }
  auVar12 = FUN_001f3b50(param_1);
  pbVar9 = auVar12._8_8_;
  pbVar10 = auVar12._0_8_;
  bVar4 = *pbVar10;
  bVar5 = *pbVar9;
  uVar11 = (ulong)(bVar4 >> 1);
  sVar1 = uVar11;
  if ((bVar4 & 1) != 0) {
    sVar1 = *(size_t *)(pbVar10 + 8);
  }
  sVar2 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    sVar2 = *(size_t *)(pbVar9 + 8);
  }
  if (sVar1 != sVar2) {
    return (void *)0x0;
  }
  __s2 = *(byte **)(pbVar9 + 0x10);
  if ((bVar5 & 1) == 0) {
    __s2 = pbVar9 + 1;
  }
  if ((bVar4 & 1) != 0) {
    iVar6 = memcmp(*(void **)(pbVar10 + 0x10),__s2,*(size_t *)(pbVar10 + 8));
    return (void *)(ulong)(iVar6 == 0);
  }
  if (bVar4 >> 1 == 0) {
    return (void *)0x1;
  }
  do {
    uVar11 = uVar11 - 1;
    pbVar10 = pbVar10 + 1;
    pvVar7 = (void *)(ulong)(*pbVar10 == *__s2);
    if (*pbVar10 != *__s2) {
      return pvVar7;
    }
    __s2 = __s2 + 1;
  } while (uVar11 != 0);
  return pvVar7;
}

