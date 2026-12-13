// function: FUN_00680c74
// address: 0x680c74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00680c74(long param_1,long param_2)

{
  void *__ptr;
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = param_2 - param_1 >> 4;
  if (0x80 < (long)uVar1) {
    uVar2 = uVar1;
    do {
      __ptr = (void *)FUN_0085b168(uVar2 << 4,&DAT_00177e0b);
      if (__ptr != (void *)0x0) {
        FUN_0068d274(param_1,param_2,uVar1,__ptr,uVar2);
        free(__ptr);
        return;
      }
      uVar2 = uVar2 >> 1;
    } while (uVar2 != 0);
  }
  FUN_0068d274(param_1,param_2,uVar1,0,0);
  return;
}

