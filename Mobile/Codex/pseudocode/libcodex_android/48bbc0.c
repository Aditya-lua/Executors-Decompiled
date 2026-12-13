// function: FUN_0048bbc0
// address: 0x48bbc0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0048bbc0(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  
  if (*(long *)(param_2 + 0x40) != 0) {
    lVar2 = *(long *)(param_2 + 0x40) << 3;
    puVar1 = *(undefined8 **)(param_2 + 0x38);
    do {
      FUN_0048c140(param_1,*puVar1);
      lVar2 = lVar2 + -8;
      puVar1 = puVar1 + 1;
    } while (lVar2 != 0);
  }
  if (*(char *)(param_2 + 0x48) != '\0') {
    lVar2 = *(long *)(param_2 + 0x20);
    if (((lVar2 != 0) && (*(int *)(lVar2 + 8) == DAT_00880d98)) ||
       ((lVar2 != 0 && (*(int *)(lVar2 + 8) == DAT_00880da8)))) {
      FUN_0048c140(param_1,*(undefined8 *)(lVar2 + 0x20));
    }
  }
  return 1;
}

