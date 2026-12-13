// function: FUN_0083abe4
// address: 0x83abe4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083abe4(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  
  if (((DAT_00884f58 & 1) == 0) && (iVar1 = FUN_00840f6c(&DAT_00884f58), iVar1 != 0)) {
    __cxa_atexit(FUN_0083c8bc,0,&PTR_LOOP_00865530);
    FUN_008410b0(&DAT_00884f58);
  }
  if ((DAT_00884d18 & 1) == 0) {
    DAT_00884d18 = 0xe;
    puVar4 = &DAT_00884d19;
  }
  else {
    DAT_00884d20 = 7;
    puVar4 = DAT_00884d28;
  }
  *(undefined1 *)((long)puVar4 + 7) = 0;
  *(undefined4 *)((long)puVar4 + 3) = 0x79726175;
  *puVar4 = 0x756e614a;
  if ((DAT_00884d30 & 1) == 0) {
    DAT_00884d30 = 0x10;
    puVar3 = &DAT_00884d31;
  }
  else {
    ram0x00884d38 = 8;
    puVar3 = DAT_00884d40;
  }
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x7972617572626546;
  if ((DAT_00884d48 & 1) == 0) {
    DAT_00884d48 = 10;
    puVar4 = &DAT_00884d49;
  }
  else {
    DAT_00884d50 = 5;
    puVar4 = DAT_00884d58;
  }
  *(undefined2 *)(puVar4 + 1) = 0x68;
  *puVar4 = 0x6372614d;
  if ((DAT_00884d60 & 1) == 0) {
    DAT_00884d60 = 10;
    puVar4 = &DAT_00884d61;
  }
  else {
    DAT_00884d68 = 5;
    puVar4 = DAT_00884d70;
  }
  *(undefined2 *)(puVar4 + 1) = 0x6c;
  *puVar4 = 0x69727041;
  if ((DAT_00884d78 & 1) == 0) {
    DAT_00884d78 = 6;
    puVar4 = &DAT_00884d79;
  }
  else {
    DAT_00884d80 = 3;
    puVar4 = DAT_00884d88;
  }
  *puVar4 = 0x79614d;
  if ((DAT_00884d90 & 1) == 0) {
    DAT_00884d90 = 8;
    puVar4 = &DAT_00884d91;
  }
  else {
    DAT_00884d98 = 4;
    puVar4 = DAT_00884da0;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x656e754a;
  if ((DAT_00884da8 & 1) == 0) {
    DAT_00884da8 = 8;
    puVar4 = &DAT_00884da9;
  }
  else {
    DAT_00884db0 = 4;
    puVar4 = DAT_00884db8;
  }
  *(undefined1 *)(puVar4 + 1) = 0;
  *puVar4 = 0x796c754a;
  if ((DAT_00884dc0 & 1) == 0) {
    DAT_00884dc0 = 0xc;
    puVar4 = &DAT_00884dc1;
  }
  else {
    DAT_00884dc8 = 6;
    puVar4 = DAT_00884dd0;
  }
  *(undefined1 *)((long)puVar4 + 6) = 0;
  *(undefined2 *)(puVar4 + 1) = 0x7473;
  *puVar4 = 0x75677541;
  if ((DAT_00884dd8 & 1) == 0) {
    DAT_00884dd8 = 0x12;
    pcVar2 = (char *)&DAT_00884dd9;
  }
  else {
    ram0x00884de0 = 9;
    pcVar2 = DAT_00884de8;
  }
  builtin_strncpy(pcVar2,"September",10);
  if ((DAT_00884df0 & 1) == 0) {
    DAT_00884df0 = 0xe;
    puVar4 = &DAT_00884df1;
  }
  else {
    DAT_00884df8 = 7;
    puVar4 = DAT_00884e00;
  }
  *(undefined1 *)((long)puVar4 + 7) = 0;
  *(undefined4 *)((long)puVar4 + 3) = 0x7265626f;
  *puVar4 = 0x6f74634f;
  if ((DAT_00884e08 & 1) == 0) {
    DAT_00884e08 = 0x10;
    puVar3 = &DAT_00884e09;
  }
  else {
    ram0x00884e10 = 8;
    puVar3 = DAT_00884e18;
  }
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x7265626d65766f4e;
  if ((DAT_00884e20 & 1) == 0) {
    DAT_00884e20 = 0x10;
    puVar3 = &DAT_00884e21;
  }
  else {
    ram0x00884e28 = 8;
    puVar3 = DAT_00884e30;
  }
  *(undefined1 *)(puVar3 + 1) = 0;
  *puVar3 = 0x7265626d65636544;
  if ((DAT_00884e38 & 1) == 0) {
    DAT_00884e38 = 6;
    puVar4 = &DAT_00884e39;
  }
  else {
    DAT_00884e40 = 3;
    puVar4 = DAT_00884e48;
  }
  *puVar4 = 0x6e614a;
  if ((DAT_00884e50 & 1) == 0) {
    DAT_00884e50 = 6;
    puVar4 = &DAT_00884e51;
  }
  else {
    DAT_00884e58 = 3;
    puVar4 = DAT_00884e60;
  }
  *puVar4 = 0x626546;
  if ((DAT_00884e68 & 1) == 0) {
    DAT_00884e68 = 6;
    puVar4 = &DAT_00884e69;
  }
  else {
    DAT_00884e70 = 3;
    puVar4 = DAT_00884e78;
  }
  *puVar4 = 0x72614d;
  if ((DAT_00884e80 & 1) == 0) {
    DAT_00884e80 = 6;
    puVar4 = &DAT_00884e81;
  }
  else {
    DAT_00884e88 = 3;
    puVar4 = DAT_00884e90;
  }
  *puVar4 = 0x727041;
  if ((DAT_00884e98 & 1) == 0) {
    DAT_00884e98 = 6;
    puVar4 = &DAT_00884e99;
  }
  else {
    DAT_00884ea0 = 3;
    puVar4 = DAT_00884ea8;
  }
  *puVar4 = 0x79614d;
  if ((DAT_00884eb0 & 1) == 0) {
    DAT_00884eb0 = 6;
    puVar4 = &DAT_00884eb1;
  }
  else {
    DAT_00884eb8 = 3;
    puVar4 = DAT_00884ec0;
  }
  *puVar4 = 0x6e754a;
  if ((DAT_00884ec8 & 1) == 0) {
    DAT_00884ec8 = 6;
    puVar4 = &DAT_00884ec9;
  }
  else {
    DAT_00884ed0 = 3;
    puVar4 = DAT_00884ed8;
  }
  *puVar4 = 0x6c754a;
  if ((DAT_00884ee0 & 1) == 0) {
    DAT_00884ee0 = 6;
    puVar4 = &DAT_00884ee1;
  }
  else {
    DAT_00884ee8 = 3;
    puVar4 = DAT_00884ef0;
  }
  *puVar4 = 0x677541;
  if ((DAT_00884ef8 & 1) == 0) {
    DAT_00884ef8 = 6;
    puVar4 = &DAT_00884ef9;
  }
  else {
    DAT_00884f00 = 3;
    puVar4 = DAT_00884f08;
  }
  *puVar4 = 0x706553;
  if ((DAT_00884f10 & 1) == 0) {
    DAT_00884f10 = 6;
    puVar4 = &DAT_00884f11;
  }
  else {
    DAT_00884f18 = 3;
    puVar4 = DAT_00884f20;
  }
  *puVar4 = 0x74634f;
  if ((DAT_00884f28 & 1) == 0) {
    DAT_00884f28 = 6;
    puVar4 = &DAT_00884f29;
  }
  else {
    DAT_00884f30 = 3;
    puVar4 = DAT_00884f38;
  }
  *puVar4 = 0x766f4e;
  if ((DAT_00884f40 & 1) == 0) {
    DAT_00884f40 = 6;
    puVar4 = &DAT_00884f41;
  }
  else {
    DAT_00884f48 = 3;
    puVar4 = DAT_00884f50;
  }
  *puVar4 = 0x636544;
  return;
}

