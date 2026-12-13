// function: FUN_00516d94
// address: 0x516d94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00516d94(undefined8 *param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  long *plVar3;
  long *__dest;
  
  __dest = (long *)*param_1;
  plVar1 = (long *)param_1[1];
  if (__dest != plVar1) {
    uVar2 = (long)plVar1 - (long)__dest;
    do {
      plVar3 = __dest + 1;
      if (*(long *)(*__dest + 0x10) == param_2) {
        if (__dest + 1 != plVar1) {
          memmove(__dest,__dest + 1,(uVar2 & 0xfffffffffffffff8) - 8);
          plVar1 = (long *)param_1[1];
        }
        param_1[1] = plVar1 + -1;
        return;
      }
      uVar2 = uVar2 - 8;
      __dest = plVar3;
    } while (plVar3 != plVar1);
  }
  return;
}

