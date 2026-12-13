// function: FUN_00808620
// address: 0x808620
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00808620(undefined8 *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  pcVar2 = (code *)param_1[0xd59];
  uVar1 = param_1[0xd5a];
  if ((void *)*param_1 == (void *)0x0) {
    if (pcVar2 != (code *)0x0) goto LAB_0080865c;
  }
  else {
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(uVar1);
LAB_0080865c:
      (*pcVar2)(uVar1,param_1);
      return 0;
    }
    free((void *)*param_1);
  }
  free(param_1);
  return 0;
}

