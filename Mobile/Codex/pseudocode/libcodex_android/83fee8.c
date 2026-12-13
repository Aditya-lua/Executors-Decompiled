// function: FUN_0083fee8
// address: 0x83fee8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083fee8(undefined8 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  size_t __size;
  char *__buf;
  char *pcVar4;
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_40 = 0;
  uStack_38 = 0;
  local_50 = "current_path";
  puStack_48 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar2 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  puVar3 = (uint *)__errno();
  *puVar3 = 0;
  __size = pathconf(".",5);
  if (__size == 0xffffffffffffffff) {
    uVar1 = *puVar3;
    if (uVar1 != 0) {
      uStack_58 = FUN_0081d71c();
      local_60 = (ulong)uVar1;
      FUN_00840034(param_1,&local_50,&local_60,"call to pathconf failed");
      return;
    }
    __size = 0x1001;
  }
  __buf = (char *)FUN_008609f0(__size + 1);
                    /* try { // try from 0083ff5c to 0083ff67 has its CatchHandler @ 00840020 */
  pcVar4 = getcwd(__buf,__size);
  if (pcVar4 == (char *)0x0) {
    uVar1 = *puVar3;
    uStack_58 = FUN_0081d71c();
                    /* try { // try from 0083ffc4 to 0083ffdb has its CatchHandler @ 00840004 */
    local_60 = (ulong)uVar1;
    FUN_00840034(param_1,&local_50,&local_60,"call to getcwd failed");
  }
  else {
    pcVar4 = pcVar4 + -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    do {
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
                    /* try { // try from 0083ff80 to 0083ff87 has its CatchHandler @ 00840008 */
    FUN_001f3814(param_1);
  }
  free(__buf);
  return;
}

