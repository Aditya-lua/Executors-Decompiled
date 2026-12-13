// function: FUN_0043a544
// address: 0x43a544
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


char * FUN_0043a544(long param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x40) != 0) {
    return (char *)*puVar3;
  }
  iVar2 = *(int *)(puVar3 + 1);
  if ((puVar3 != (undefined8 *)0x0) && (iVar2 == DAT_00880d58)) {
    return *(char **)puVar3[4];
  }
  if ((puVar3 != (undefined8 *)0x0) && (iVar2 == DAT_00880d68)) {
    return (char *)puVar3[4];
  }
  pcVar1 = "*error*";
  if (iVar2 != DAT_00880ff8) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

