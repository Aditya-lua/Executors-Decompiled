// function: FUN_008203b4
// address: 0x8203b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_008203b4(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  char cVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if ((*(char *)(param_1 + 0xa0) != '\0') && (*(void **)(param_1 + 0x40) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x40));
  }
  if ((*(char *)(param_1 + 0xa1) != '\0') && (*(void **)(param_1 + 0x68) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x68));
  }
  *(ulong *)(param_1 + 0x60) = param_3;
  if (param_3 < 9) {
    cVar2 = *(char *)(param_1 + 0xa2);
    *(long *)(param_1 + 0x40) = param_1 + 0x58;
    *(undefined8 *)(param_1 + 0x60) = 8;
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0xa2);
    if ((param_2 != 0) && (cVar2 != '\0')) {
      *(long *)(param_1 + 0x40) = param_2;
      *(undefined1 *)(param_1 + 0xa0) = 0;
      goto LAB_00820448;
    }
    uVar3 = FUN_008609f0(param_3);
    *(undefined8 *)(param_1 + 0x40) = uVar3;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  if (cVar2 == '\0') {
    uVar1 = param_3;
    if ((long)param_3 < 9) {
      uVar1 = 8;
    }
    *(ulong *)(param_1 + 0x70) = uVar1;
    if ((param_2 == 0) || ((long)param_3 < 9)) {
      uVar3 = FUN_008609f0();
      *(undefined8 *)(param_1 + 0x68) = uVar3;
      *(undefined1 *)(param_1 + 0xa1) = 1;
      return param_1;
    }
    *(long *)(param_1 + 0x68) = param_2;
    *(undefined1 *)(param_1 + 0xa1) = 0;
    return param_1;
  }
LAB_00820448:
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  return param_1;
}

