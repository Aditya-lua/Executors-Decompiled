// function: FUN_0083fe00
// address: 0x83fe00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0083fe00(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ulong *puVar5;
  byte *__path;
  char local_e8 [8];
  undefined4 local_e0 [2];
  undefined8 local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 *puStack_b8;
  byte *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  
  uStack_a8 = 0;
  local_c0 = "create_directory";
  puStack_b8 = param_2;
  local_b0 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    uVar3 = FUN_0081d804();
    *(undefined8 *)(param_2 + 2) = uVar3;
  }
  __path = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    __path = param_1 + 1;
  }
  iVar1 = mkdir((char *)__path,0x1ff);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    puVar4 = (uint *)__errno();
    uVar2 = *puVar4;
    uVar3 = FUN_0081d71c();
    if (uVar2 == 0x11) {
      local_e0[0] = 0;
      local_d0 = 0x11;
      uStack_c8 = uVar3;
      local_d8 = FUN_0081d804();
                    /* try { // try from 0083fe80 to 0083fe93 has its CatchHandler @ 0083fee4 */
      FUN_0083f274(local_e8,param_1,&local_a0,local_e0);
      if (local_e8[0] == '\x02') {
        uVar2 = 0;
        goto LAB_0083fecc;
      }
      puVar5 = &local_d0;
    }
    else {
      puVar5 = &local_a0;
      local_a0 = (ulong)uVar2;
      uStack_98 = uVar3;
    }
    uVar2 = FUN_0083f774(&local_c0,puVar5);
  }
LAB_0083fecc:
  return uVar2 & 1;
}

