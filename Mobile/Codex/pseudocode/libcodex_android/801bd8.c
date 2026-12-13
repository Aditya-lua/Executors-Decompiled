// function: FUN_00801bd8
// address: 0x801bd8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00801bd8(long param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  
  cVar4 = *(char *)(param_2 + 2);
  cVar2 = *(char *)(param_2 + 1);
  bVar1 = 0;
  if (*(char *)(param_1 + 2) == '\x04') {
    bVar1 = *(byte *)(param_1 + 1);
  }
  if ((((bVar1 == 1) && (cVar2 != '\0')) && (cVar4 == '\x04')) &&
     ((((*(byte *)(param_1 + 0x10) & 1) != 0 && ((*(byte *)(param_2 + 0x10) & 1) != 0)) &&
      (((*(byte *)(param_1 + 0x11) & 1) != 0 && ((*(byte *)(param_2 + 0x11) & 1) != 0)))))) {
    if (*(double *)(param_1 + 0x20) < *(double *)(param_2 + 0x18)) {
      return 1;
    }
    if ((*(double *)(param_1 + 0x20) == *(double *)(param_2 + 0x18)) &&
       ((bVar3 = 1, *(char *)(param_1 + 0x29) != '\x01' || ((*(byte *)(param_2 + 0x28) & 1) == 0))))
    goto LAB_00801ccc;
    cVar2 = '\x01';
    cVar4 = '\x04';
  }
  bVar3 = 0;
  if (((((cVar2 == '\0') || (cVar4 != '\x04')) ||
       (bVar3 = 0, (bVar1 & *(byte *)(param_2 + 0x10)) != 1)) ||
      (((*(byte *)(param_1 + 0x10) & 1) == 0 || ((*(byte *)(param_2 + 0x11) & 1) == 0)))) ||
     ((*(byte *)(param_1 + 0x11) & 1) == 0)) {
LAB_00801ccc:
    return bVar3 & 1;
  }
  if (*(double *)(param_1 + 0x18) <= *(double *)(param_2 + 0x20)) {
    if (*(double *)(param_2 + 0x20) != *(double *)(param_1 + 0x18)) {
      return 0;
    }
    if (*(char *)(param_2 + 0x29) == '\x01') {
      bVar3 = *(byte *)(param_1 + 0x28) ^ 1;
      goto LAB_00801ccc;
    }
  }
  return 1;
}

