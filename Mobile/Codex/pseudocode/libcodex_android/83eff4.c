// function: FUN_0083eff4
// address: 0x83eff4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083eff4(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  uint *puVar4;
  char *pcVar5;
  ulong local_90;
  undefined8 uStack_88;
  byte local_80;
  char acStack_7f [15];
  char *local_70;
  char *local_68;
  undefined4 *puStack_60;
  undefined8 local_58;
  ulong *puStack_50;
  ulong local_48 [2];
  void *local_38;
  
  local_68 = "canonical";
  puStack_50 = local_48;
  local_48[0] = 0;
  local_48[1] = 0;
  local_38 = (void *)0x0;
  puStack_60 = param_3;
  local_58 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar2 = FUN_0081d804();
    *(undefined8 *)(param_3 + 2) = uVar2;
  }
                    /* try { // try from 0083f04c to 0083f05f has its CatchHandler @ 0083f154 */
  FUN_0083eec8(&local_80,param_2,local_48,param_3);
  pcVar3 = local_70;
  if ((local_80 & 1) == 0) {
    pcVar3 = acStack_7f;
  }
  pcVar3 = realpath(pcVar3,(char *)0x0);
  if (pcVar3 == (char *)0x0) {
    puVar4 = (uint *)__errno();
    uVar1 = *puVar4;
    uStack_88 = FUN_0081d71c();
                    /* try { // try from 0083f0bc to 0083f0cb has its CatchHandler @ 0083f104 */
    local_90 = (ulong)uVar1;
    FUN_0083f170(param_1,&local_68,&local_90);
  }
  else {
    pcVar5 = pcVar3 + -1;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    do {
      pcVar5 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
                    /* try { // try from 0083f094 to 0083f09f has its CatchHandler @ 0083f10c */
    FUN_001f3814(param_1,pcVar3);
    free(pcVar3);
  }
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}

