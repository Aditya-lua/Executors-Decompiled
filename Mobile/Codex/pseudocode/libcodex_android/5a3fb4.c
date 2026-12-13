// function: FUN_005a3fb4
// address: 0x5a3fb4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a3fb4(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  if ((((param_1 != (undefined8 *)0x0) &&
       (puVar2 = (undefined8 *)*param_2, puVar2 != (undefined8 *)0x0)) && (param_1 != puVar2)) &&
     (((param_1 != (undefined8 *)param_2[1] && ((char *)*puVar2 != (char *)0x0)) &&
      (((char *)*param_1 != (char *)0x0 &&
       (iVar1 = strcmp((char *)*param_1,(char *)*puVar2), iVar1 == 0)))))) {
    *(undefined1 *)(param_2 + 5) = 1;
  }
  return;
}

