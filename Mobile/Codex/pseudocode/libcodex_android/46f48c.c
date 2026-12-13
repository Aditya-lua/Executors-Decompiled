// function: FUN_0046f48c
// address: 0x46f48c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0046f48c(undefined8 *param_1,byte *param_2,undefined8 param_3,undefined2 *param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_4d8 [16];
  byte local_4c8 [16];
  void *local_4b8;
  byte local_228;
  undefined7 uStack_227;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined2 local_1a8 [4];
  void *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  void *local_188;
  undefined8 local_180;
  undefined1 local_170;
  void *local_168;
  void *local_160;
  char local_148;
  undefined2 local_140;
  undefined1 auStack_138 [40];
  long *local_110;
  long *plStack_108;
  void *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 local_88;
  undefined1 local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00438440(auStack_4d8);
                    /* try { // try from 0046f4d4 to 0046f4df has its CatchHandler @ 0046f7b0 */
  FUN_0043d098(&local_a8,auStack_4d8);
  local_1a8[0] = *param_4;
  local_1a0 = (void *)((ulong)local_1a0 & 0xffffffffffffff00);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  local_148 = '\0';
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (*(char *)(param_4 + 0x30) != '\0') {
                    /* try { // try from 0046f514 to 0046f51f has its CatchHandler @ 0046f790 */
    FUN_0045c320(&local_1a0,param_4 + 4);
  }
  local_140 = param_4[0x34];
                    /* try { // try from 0046f528 to 0046f543 has its CatchHandler @ 0046f7a0 */
  FUN_00442b18(auStack_138,pbVar2,uVar1,&local_a8,auStack_4d8,local_1a8);
  if (local_148 != '\0') {
    if (local_168 != (void *)0x0) {
      local_160 = local_168;
      free(local_168);
    }
    if (local_1a0 != (void *)0x0) {
      free(local_1a0);
      local_1a0 = (void *)0x0;
      free(local_188);
      local_190 = 0;
      local_198 = 0;
      local_188 = (void *)0x0;
      free((void *)0x0);
      local_180 = 0;
      local_170 = 0x40;
    }
    free(local_188);
  }
  if (local_110 == plStack_108) {
                    /* try { // try from 0046f5fc to 0046f607 has its CatchHandler @ 0046f6d4 */
    FUN_0045ebd4(local_4c8,param_5);
                    /* try { // try from 0046f608 to 0046f64f has its CatchHandler @ 0046f6e0 */
    FUN_0046d420(local_4c8,auStack_138,&local_a8,param_3);
    if ((local_228 & 1) == 0) {
      param_1[1] = uStack_220;
      *param_1 = CONCAT71(uStack_227,local_228);
      param_1[2] = local_218;
    }
    else {
      FUN_0024a7cc(param_1,local_218,uStack_220);
    }
    FUN_002a395c(local_4c8);
  }
  else {
                    /* try { // try from 0046f5a8 to 0046f5af has its CatchHandler @ 0046f7b8 */
    piVar5 = (int *)FUN_004428fc(local_110);
    iVar3 = *piVar5;
    uVar6 = (**(code **)(*local_110 + 0x10))(local_110);
                    /* try { // try from 0046f5c8 to 0046f5db has its CatchHandler @ 0046f7b8 */
    FUN_00469798(local_4c8,":%d: %s",iVar3 + 1,uVar6);
                    /* try { // try from 0046f5dc to 0046f5e7 has its CatchHandler @ 0046f778 */
    FUN_00465530(param_1,local_4c8);
    if ((local_4c8[0] & 1) != 0) {
      free(local_4b8);
    }
  }
  FUN_0045e310(auStack_138);
  if (local_a8 != (void *)0x0) {
    free(local_a8);
    local_a8 = (void *)0x0;
    free(local_90);
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = (void *)0x0;
    free((void *)0x0);
    local_88 = 0;
    local_78 = 0x40;
  }
  free(local_90);
  FUN_0043846c(auStack_4d8);
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

