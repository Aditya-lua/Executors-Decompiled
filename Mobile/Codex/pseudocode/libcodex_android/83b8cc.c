// function: FUN_0083b8cc
// address: 0x83b8cc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083b8cc(void)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (((DAT_008851d8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008851d8), iVar1 != 0)) {
    __cxa_atexit(&LAB_0083c95c,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_008851d8);
  }
  if ((DAT_008851a8 & 1) == 0) {
    DAT_008851a8 = 4;
    puVar2 = &DAT_008851a9;
  }
  else {
    DAT_008851b0 = 2;
    puVar2 = DAT_008851b8;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  *puVar2 = 0x4d41;
  if ((DAT_008851c0 & 1) == 0) {
    DAT_008851c0 = 4;
    puVar2 = &DAT_008851c1;
  }
  else {
    DAT_008851c8 = 2;
    puVar2 = DAT_008851d0;
  }
  *puVar2 = 0x4d50;
  *(undefined1 *)(puVar2 + 1) = 0;
  return;
}

