// function: FUN_0081c7bc
// address: 0x81c7bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0081c7bc(ulong *param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  size_t __n;
  ulong uVar4;
  
  __n = strlen(param_2);
  uVar3 = *param_1;
  lVar2 = 0x16;
  if ((*param_1 & 1) != 0) {
    lVar2 = (uVar3 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar3 >> 1 & 0x7f;
  if ((uVar3 & 1) != 0) {
    uVar1 = param_1[1];
  }
  if (lVar2 - uVar1 < __n) {
    FUN_0081bdf4(param_1,lVar2,(__n - lVar2) + uVar1,uVar1,uVar1,0,__n,param_2);
  }
  else if (__n != 0) {
    uVar4 = param_1[2];
    if ((uVar3 & 1) == 0) {
      uVar4 = (long)param_1 + 1;
    }
    memmove((void *)(uVar4 + uVar1),param_2,__n);
    uVar1 = uVar1 + __n;
    if ((*param_1 & 1) == 0) {
      *(char *)param_1 = (char)((int)uVar1 << 1);
    }
    else {
      param_1[1] = uVar1;
    }
    *(undefined1 *)(uVar4 + uVar1) = 0;
  }
  return param_1;
}

