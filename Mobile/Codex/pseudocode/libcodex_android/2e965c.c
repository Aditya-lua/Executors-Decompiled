// function: FUN_002e965c
// address: 0x2e965c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002e965c(long param_1,undefined4 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((*(undefined1 **)(param_2 + 4) == *(undefined1 **)(param_2 + 6)) ||
     (cVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                        (*(long **)(param_1 + 0x18),**(undefined1 **)(param_2 + 4)),
     *(char *)(param_1 + 0x28) != cVar1)) {
    *param_2 = 0xfffffc1f;
    *(undefined8 *)(param_2 + 0x14) = 0;
    return;
  }
  *param_2 = 0xfffffc1d;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + 1;
  *(undefined8 *)(param_2 + 0x14) = uVar2;
  return;
}

