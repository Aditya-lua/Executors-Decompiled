// function: FUN_0031fc14
// address: 0x31fc14
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_0031fc14(byte *param_1)

{
  size_t __n;
  byte bVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  __n = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    __n = *(size_t *)(param_1 + 8);
  }
  sVar3 = strlen(&DAT_0087bfb5);
  if (__n == sVar3) {
    pbVar4 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    iVar2 = memcmp(pbVar4,&DAT_0087bfb5,__n);
    if (iVar2 == 0) {
      return true;
    }
  }
  sVar3 = strlen(&DAT_0087bfaf);
  if (__n != sVar3) {
    return false;
  }
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  iVar2 = memcmp(pbVar4,&DAT_0087bfaf,__n);
  return iVar2 == 0;
}

