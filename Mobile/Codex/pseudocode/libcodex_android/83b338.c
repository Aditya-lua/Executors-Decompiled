// function: FUN_0083b338
// address: 0x83b338
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083b338(void)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (((DAT_008851a0 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_008851a0), iVar1 != 0)) {
    __cxa_atexit(FUN_0083c90c,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_008851a0);
  }
  FUN_0081cca0(&DAT_00884f60,L"January",7);
  FUN_0081cca0(&DAT_00884f78,L"February",8);
  FUN_0081cca0(&DAT_00884f90,L"March",5);
  FUN_0081cca0(&DAT_00884fa8,L"April",5);
  if ((DAT_00884fc0 & 1) == 0) {
    DAT_00884fc0 = 6;
    puVar2 = &DAT_00884fc4;
  }
  else {
    ram0x00884fc8 = 3;
    puVar2 = ram0x00884fd0;
  }
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x79;
  if ((DAT_00884fd8 & 1) == 0) {
    DAT_00884fd8 = 8;
    puVar2 = (undefined8 *)&DAT_00884fdc;
  }
  else {
    DAT_00884fe0 = 4;
    puVar2 = DAT_00884fe8;
  }
  *(undefined4 *)(puVar2 + 2) = 0;
  puVar2[1] = 0x650000006e;
  *puVar2 = 0x750000004a;
  if ((DAT_00884ff0 & 1) == 0) {
    DAT_00884ff0 = 8;
    puVar2 = (undefined8 *)&DAT_00884ff4;
  }
  else {
    DAT_00884ff8 = 4;
    puVar2 = DAT_00885000;
  }
  puVar2[1] = 0x790000006c;
  *puVar2 = 0x750000004a;
  *(undefined4 *)(puVar2 + 2) = 0;
  FUN_0081cca0(&DAT_00885008,L"August",6);
  FUN_0081cca0(&DAT_00885020,L"September",9);
  FUN_0081cca0(&DAT_00885038,L"October",7);
  FUN_0081cca0(&DAT_00885050,L"November",8);
  FUN_0081cca0(&DAT_00885068,L"December",8);
  if ((DAT_00885080 & 1) == 0) {
    DAT_00885080 = 6;
    puVar2 = &DAT_00885084;
  }
  else {
    ram0x00885088 = 3;
    puVar2 = ram0x00885090;
  }
  *puVar2 = 0x610000004a;
  puVar2[1] = 0x6e;
  if ((DAT_00885098 & 1) == 0) {
    DAT_00885098 = 6;
    puVar2 = &DAT_0088509c;
  }
  else {
    ram0x008850a0 = 3;
    puVar2 = ram0x008850a8;
  }
  *puVar2 = 0x6500000046;
  puVar2[1] = 0x62;
  if ((DAT_008850b0 & 1) == 0) {
    DAT_008850b0 = 6;
    puVar2 = &DAT_008850b4;
  }
  else {
    ram0x008850b8 = 3;
    puVar2 = ram0x008850c0;
  }
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x72;
  if ((DAT_008850c8 & 1) == 0) {
    DAT_008850c8 = 6;
    puVar2 = &DAT_008850cc;
  }
  else {
    ram0x008850d0 = 3;
    puVar2 = ram0x008850d8;
  }
  *puVar2 = 0x7000000041;
  puVar2[1] = 0x72;
  if ((DAT_008850e0 & 1) == 0) {
    DAT_008850e0 = 6;
    puVar2 = &DAT_008850e4;
  }
  else {
    ram0x008850e8 = 3;
    puVar2 = ram0x008850f0;
  }
  *puVar2 = 0x610000004d;
  puVar2[1] = 0x79;
  if ((DAT_008850f8 & 1) == 0) {
    DAT_008850f8 = 6;
    puVar2 = &DAT_008850fc;
  }
  else {
    ram0x00885100 = 3;
    puVar2 = ram0x00885108;
  }
  *puVar2 = 0x750000004a;
  puVar2[1] = 0x6e;
  if ((DAT_00885110 & 1) == 0) {
    DAT_00885110 = 6;
    puVar2 = &DAT_00885114;
  }
  else {
    ram0x00885118 = 3;
    puVar2 = ram0x00885120;
  }
  *puVar2 = 0x750000004a;
  puVar2[1] = 0x6c;
  if ((DAT_00885128 & 1) == 0) {
    DAT_00885128 = 6;
    puVar2 = &DAT_0088512c;
  }
  else {
    ram0x00885130 = 3;
    puVar2 = ram0x00885138;
  }
  *puVar2 = 0x7500000041;
  puVar2[1] = 0x67;
  if ((DAT_00885140 & 1) == 0) {
    DAT_00885140 = 6;
    puVar2 = &DAT_00885144;
  }
  else {
    ram0x00885148 = 3;
    puVar2 = ram0x00885150;
  }
  *puVar2 = 0x6500000053;
  puVar2[1] = 0x70;
  if ((DAT_00885158 & 1) == 0) {
    DAT_00885158 = 6;
    puVar2 = &DAT_0088515c;
  }
  else {
    ram0x00885160 = 3;
    puVar2 = ram0x00885168;
  }
  *puVar2 = 0x630000004f;
  puVar2[1] = 0x74;
  if ((DAT_00885170 & 1) == 0) {
    DAT_00885170 = 6;
    puVar2 = &DAT_00885174;
  }
  else {
    ram0x00885178 = 3;
    puVar2 = ram0x00885180;
  }
  *puVar2 = 0x6f0000004e;
  puVar2[1] = 0x76;
  if ((DAT_00885188 & 1) == 0) {
    DAT_00885188 = 6;
    puVar2 = &DAT_0088518c;
  }
  else {
    ram0x00885190 = 3;
    puVar2 = ram0x00885198;
  }
  *puVar2 = 0x6500000044;
  puVar2[1] = 99;
  return;
}

