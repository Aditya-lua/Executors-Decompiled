// function: FUN_008182c0
// address: 0x8182c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_008182c0(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  ulong __n;
  long lVar2;
  ulong uVar3;
  byte *__src;
  bool bVar4;
  ulong uVar5;
  
  __src = *(byte **)(param_2 + 0x10);
  bVar4 = (*param_2 & 1) == 0;
  if (bVar4) {
    __src = param_2 + 1;
  }
  uVar3 = *param_1;
  __n = (ulong)(*param_2 >> 1);
  if (!bVar4) {
    __n = *(ulong *)(param_2 + 8);
  }
  lVar2 = 0x16;
  if ((*param_1 & 1) != 0) {
    lVar2 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar3 >> 1 & 0x7f;
  if ((uVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (lVar2 - uVar1 < __n) {
    FUN_0081bdf4(param_1,lVar2,(__n - lVar2) + uVar1,uVar1,uVar1,0);
  }
  else if (__n != 0) {
    uVar5 = param_1[2];
    if ((uVar3 & 1) == 0) {
      uVar5 = (long)param_1 + 1;
    }
    memmove((void *)(uVar5 + uVar1),__src,__n);
    uVar1 = uVar1 + __n;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar1 << 1);
    }
    else {
      param_1[1] = uVar1;
    }
    *(undefined1 *)(uVar5 + uVar1) = 0;
  }
  return param_1;
}

