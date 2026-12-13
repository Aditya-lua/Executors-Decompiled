// function: FUN_00807408
// address: 0x807408
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00807408(void *param_1)

{
  undefined8 uVar1;
  undefined8 *__ptr;
  code *pcVar2;
  
  if (param_1 == (void *)0x0) {
    return 0;
  }
  if (*(long *)((long)param_1 + 0x75d8) != 0) {
    return 0xffffffffffffffc0;
  }
  pcVar2 = *(code **)((long)param_1 + 0x75b8);
  uVar1 = *(undefined8 *)((long)param_1 + 0x75c0);
  FUN_00808620(*(undefined8 *)((long)param_1 + 0x75e8));
  *(undefined4 *)((long)param_1 + 0x7600) = 0;
  *(undefined8 *)((long)param_1 + 0x75f0) = 0;
  *(undefined8 *)((long)param_1 + 0x75e8) = 0;
  if (*(void **)((long)param_1 + 0x7620) == (void *)0x0) {
LAB_00807468:
    __ptr = *(undefined8 **)((long)param_1 + 0x7608);
    *(undefined8 *)((long)param_1 + 0x7620) = 0;
  }
  else {
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(uVar1);
      goto LAB_00807468;
    }
    free(*(void **)((long)param_1 + 0x7620));
    __ptr = *(undefined8 **)((long)param_1 + 0x7608);
    *(undefined8 *)((long)param_1 + 0x7620) = 0;
  }
  if (__ptr == (undefined8 *)0x0) goto LAB_008074cc;
  if ((void *)*__ptr == (void *)0x0) {
    if (pcVar2 != (code *)0x0) goto LAB_008074a8;
LAB_008074c0:
    free(__ptr);
  }
  else {
    if (pcVar2 == (code *)0x0) {
      free((void *)*__ptr);
      goto LAB_008074c0;
    }
    (*pcVar2)(uVar1);
LAB_008074a8:
    (*pcVar2)(uVar1,__ptr);
  }
  *(undefined8 *)((long)param_1 + 0x7608) = 0;
LAB_008074cc:
  if (pcVar2 == (code *)0x0) {
    free(param_1);
  }
  else {
    (*pcVar2)(uVar1,param_1);
  }
  return 0;
}

