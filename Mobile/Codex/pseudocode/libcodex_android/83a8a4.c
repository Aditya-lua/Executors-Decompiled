// function: FUN_0083a8a4
// address: 0x83a8a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083a8a4(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (((DAT_00884d10 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884d10), iVar1 != 0)) {
    __cxa_atexit(FUN_0083c74c,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00884d10);
  }
  FUN_0081cca0(&DAT_00884bc0,L"Sunday",6);
  FUN_0081cca0(&DAT_00884bd8,L"Monday",6);
  FUN_0081cca0(&DAT_00884bf0,L"Tuesday",7);
  FUN_0081cca0(&DAT_00884c08,L"Wednesday",9);
  FUN_0081cca0(&DAT_00884c20,L"Thursday",8);
  FUN_0081cca0(&DAT_00884c38,L"Friday",6);
  FUN_0081cca0(&DAT_00884c50,L"Saturday",8);
  if ((DAT_00884c68 & 1) == 0) {
    DAT_00884c68 = 6;
    puVar2 = &DAT_00884c6c;
  }
  else {
    ram0x00884c70 = 3;
    puVar2 = ram0x00884c78;
  }
  *puVar2 = 0x7500000053;
  puVar2[1] = 0x6e;
  if ((DAT_00884c80 & 1) == 0) {
    DAT_00884c80 = 6;
    puVar2 = &DAT_00884c84;
  }
  else {
    ram0x00884c88 = 3;
    puVar2 = ram0x00884c90;
  }
  *puVar2 = 0x6f0000004d;
  puVar2[1] = 0x6e;
  if ((DAT_00884c98 & 1) == 0) {
    DAT_00884c98 = 6;
    puVar2 = &DAT_00884c9c;
  }
  else {
    ram0x00884ca0 = 3;
    puVar2 = ram0x00884ca8;
  }
  *puVar2 = 0x7500000054;
  puVar2[1] = 0x65;
  if ((DAT_00884cb0 & 1) == 0) {
    DAT_00884cb0 = 6;
    puVar2 = &DAT_00884cb4;
  }
  else {
    ram0x00884cb8 = 3;
    puVar2 = ram0x00884cc0;
  }
  *puVar2 = 0x6500000057;
  puVar2[1] = 100;
  if ((DAT_00884cc8 & 1) == 0) {
    DAT_00884cc8 = 6;
    puVar2 = &DAT_00884ccc;
  }
  else {
    ram0x00884cd0 = 3;
    puVar2 = ram0x00884cd8;
  }
  *puVar2 = 0x6800000054;
  puVar2[1] = 0x75;
  if ((DAT_00884ce0 & 1) == 0) {
    DAT_00884ce0 = 6;
    puVar2 = &DAT_00884ce4;
  }
  else {
    ram0x00884ce8 = 3;
    puVar2 = ram0x00884cf0;
  }
  *puVar2 = 0x7200000046;
  puVar2[1] = 0x69;
  if ((DAT_00884cf8 & 1) == 0) {
    DAT_00884cf8 = 6;
    puVar2 = &DAT_00884cfc;
  }
  else {
    ram0x00884d00 = 3;
    puVar2 = ram0x00884d08;
  }
  *puVar2 = 0x6100000053;
  puVar2[1] = 0x74;
  return;
}

