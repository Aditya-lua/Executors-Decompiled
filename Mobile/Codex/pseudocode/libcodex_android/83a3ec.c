// function: FUN_0083a3ec
// address: 0x83a3ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083a3ec(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  
  if (((DAT_00884bb8 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884bb8), iVar1 != 0)) {
    __cxa_atexit(0x83c5dc,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00884bb8);
  }
  if ((DAT_00884a68 & 1) == 0) {
    DAT_00884a68 = 0xc;
    puVar4 = &DAT_00884a69;
  }
  else {
    DAT_00884a70 = 6;
    puVar4 = DAT_00884a78;
  }
  *(undefined1 *)((long)puVar4 + 6) = 0;
  *(undefined2 *)(puVar4 + 1) = 0x7961;
  *puVar4 = 0x646e7553;
  if ((DAT_00884a80 & 1) == 0) {
    DAT_00884a80 = 0xc;
    puVar4 = &DAT_00884a81;
  }
  else {
    DAT_00884a88 = 6;
    puVar4 = DAT_00884a90;
  }
  *(undefined1 *)((long)puVar4 + 6) = 0;
  *(undefined2 *)(puVar4 + 1) = 0x7961;
  *puVar4 = 0x646e6f4d;
  if ((DAT_00884a98 & 1) == 0) {
    DAT_00884a98 = 0xe;
    puVar4 = &DAT_00884a99;
  }
  else {
    DAT_00884aa0 = 7;
    puVar4 = DAT_00884aa8;
  }
  *(undefined1 *)((long)puVar4 + 7) = 0;
  *(undefined4 *)((long)puVar4 + 3) = 0x79616473;
  *puVar4 = 0x73657554;
  if ((DAT_00884ab0 & 1) == 0) {
    DAT_00884ab0 = 0x12;
    pcVar2 = (char *)&DAT_00884ab1;
  }
  else {
    ram0x00884ab8 = 9;
    pcVar2 = DAT_00884ac0;
  }
  builtin_strncpy(pcVar2,"Wednesday",10);
  if ((DAT_00884ac8 & 1) == 0) {
    DAT_00884ac8 = 0x10;
    puVar3 = &DAT_00884ac9;
  }
  else {
    ram0x00884ad0 = 8;
    puVar3 = DAT_00884ad8;
  }
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x7961647372756854;
  if ((DAT_00884ae0 & 1) == 0) {
    DAT_00884ae0 = 0xc;
    puVar4 = &DAT_00884ae1;
  }
  else {
    DAT_00884ae8 = 6;
    puVar4 = DAT_00884af0;
  }
  *(undefined1 *)((long)puVar4 + 6) = 0;
  *(undefined2 *)(puVar4 + 1) = 0x7961;
  *puVar4 = 0x64697246;
  if ((DAT_00884af8 & 1) == 0) {
    DAT_00884af8 = 0x10;
    puVar3 = &DAT_00884af9;
  }
  else {
    ram0x00884b00 = 8;
    puVar3 = DAT_00884b08;
  }
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x7961647275746153;
  if ((DAT_00884b10 & 1) == 0) {
    DAT_00884b10 = 6;
    puVar4 = &DAT_00884b11;
  }
  else {
    DAT_00884b18 = 3;
    puVar4 = DAT_00884b20;
  }
  *puVar4 = 0x6e7553;
  if ((DAT_00884b28 & 1) == 0) {
    DAT_00884b28 = 6;
    puVar4 = &DAT_00884b29;
  }
  else {
    DAT_00884b30 = 3;
    puVar4 = DAT_00884b38;
  }
  *puVar4 = 0x6e6f4d;
  if ((DAT_00884b40 & 1) == 0) {
    DAT_00884b40 = 6;
    puVar4 = &DAT_00884b41;
  }
  else {
    DAT_00884b48 = 3;
    puVar4 = DAT_00884b50;
  }
  *puVar4 = 0x657554;
  if ((DAT_00884b58 & 1) == 0) {
    DAT_00884b58 = 6;
    puVar4 = &DAT_00884b59;
  }
  else {
    DAT_00884b60 = 3;
    puVar4 = DAT_00884b68;
  }
  *puVar4 = 0x646557;
  if ((DAT_00884b70 & 1) == 0) {
    DAT_00884b70 = 6;
    puVar4 = &DAT_00884b71;
  }
  else {
    DAT_00884b78 = 3;
    puVar4 = DAT_00884b80;
  }
  *puVar4 = 0x756854;
  if ((DAT_00884b88 & 1) == 0) {
    DAT_00884b88 = 6;
    puVar4 = &DAT_00884b89;
  }
  else {
    DAT_00884b90 = 3;
    puVar4 = DAT_00884b98;
  }
  *puVar4 = 0x697246;
  if ((DAT_00884ba0 & 1) == 0) {
    DAT_00884ba0 = 6;
    puVar4 = &DAT_00884ba1;
  }
  else {
    DAT_00884ba8 = 3;
    puVar4 = DAT_00884bb0;
  }
  *puVar4 = 0x746153;
  return;
}

