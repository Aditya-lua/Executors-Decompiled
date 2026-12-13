// function: FUN_0024fde8
// address: 0x24fde8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024fde8(long param_1,undefined4 param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_00412de0();
    if ((((iVar1 == 7) && (plVar2 = (long *)FUN_0041217c(param_1,param_2), plVar2 != (long *)0x0))
        && (*(int *)((long)plVar2 + 0xc) == 7)) &&
       (((lVar3 = *plVar2, lVar3 != 0 && (*(char *)(lVar3 + 3) == '\0')) &&
        (*(long *)(lVar3 + 0x18) != 0)))) {
      FUN_0024fe58();
      return;
    }
  }
  return;
}

