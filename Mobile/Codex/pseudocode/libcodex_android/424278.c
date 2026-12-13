// function: FUN_00424278
// address: 0x424278
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00424278(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  
  if (param_2 - 1U < *(uint *)(param_1 + 8)) {
    return *(long *)(param_1 + 0x20) + (long)(int)(param_2 - 1U) * 0x10;
  }
  if (*(long *)(param_1 + 0x18) != DAT_00881248) {
    dVar4 = (double)param_2;
    uVar3 = (uint)((ulong)dVar4 >> 0x20) & 0x7fffffff;
    uVar2 = (SUB84(dVar4,0) ^ uVar3 >> 0x12) * 0x5bd1e995;
    uVar3 = (uVar3 ^ uVar2 >> 0x16) * 0x5bd1e995;
    lVar1 = *(long *)(param_1 + 0x18) +
            (ulong)((uVar3 ^ (uVar2 ^ uVar3 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                   (-1 << (ulong)(*(byte *)(param_1 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
    uVar2 = *(uint *)(lVar1 + 0x1c);
    while( true ) {
      if (((uVar2 & 0xf) == 3) && (*(double *)(lVar1 + 0x10) == dVar4)) {
        return lVar1;
      }
      if (uVar2 < 0x10) break;
      lVar1 = lVar1 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 0x20;
      uVar2 = *(uint *)(lVar1 + 0x1c);
    }
  }
  return DAT_008822d0;
}

