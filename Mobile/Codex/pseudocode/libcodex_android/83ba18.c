// function: FUN_0083ba18
// address: 0x83ba18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083ba18(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (((DAT_00885210 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00885210), iVar1 != 0)) {
    __cxa_atexit(&LAB_0083c9a8,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00885210);
  }
  if ((DAT_008851e0 & 1) == 0) {
    DAT_008851e0 = 4;
    puVar2 = &DAT_008851e4;
  }
  else {
    ram0x008851e8 = 2;
    puVar2 = DAT_008851f0;
  }
  *(undefined4 *)(puVar2 + 1) = 0;
  *puVar2 = 0x4d00000041;
  if ((DAT_008851f8 & 1) == 0) {
    DAT_008851f8 = 4;
    puVar2 = &DAT_008851fc;
  }
  else {
    ram0x00885200 = 2;
    puVar2 = DAT_00885208;
  }
  *puVar2 = 0x4d00000050;
  *(undefined4 *)(puVar2 + 1) = 0;
  return;
}

