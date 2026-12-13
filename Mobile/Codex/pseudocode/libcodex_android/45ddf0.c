// function: FUN_0045ddf0
// address: 0x45ddf0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045ddf0(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = param_1[1];
  while (lVar2 = param_1[2], lVar2 != lVar3) {
    iVar1 = *(int *)(lVar2 + -0x58);
    param_1[2] = (int *)(lVar2 + -0x58);
                    /* try { // try from 0045de28 to 0045de2f has its CatchHandler @ 0045de5c */
    (**(code **)(&DAT_0086adb0 + (long)iVar1 * 8))(lVar2 + -0x50);
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}

