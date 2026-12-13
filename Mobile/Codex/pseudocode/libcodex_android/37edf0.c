// function: FUN_0037edf0
// address: 0x37edf0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0037edf0(undefined8 param_1,long param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  void *pvVar2;
  byte *pbVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_78;
  ulong local_70;
  void *local_68;
  byte local_5c [4];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_78 = 0;
  local_70 = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 0037ee30 to 0037ee3b has its CatchHandler @ 0037f058 */
  FUN_0081c344(&local_78,param_3 | 0xffffff80);
  uVar1 = (ulong)(*param_4 >> 1);
  if ((*param_4 & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 8);
  }
  if (uVar1 < 0x7e) {
    uVar6 = (ulong)((uint)uVar1 | 0xffffff80);
LAB_0037ee84:
    FUN_0081c344(&local_78,uVar6);
  }
  else {
    if (uVar1 >> 0x10 == 0) {
                    /* try { // try from 0037ee68 to 0037ee9b has its CatchHandler @ 0037f05c */
      FUN_0081c344(&local_78,0xfe);
      FUN_0081c344(&local_78,uVar1 >> 8);
      uVar6 = uVar1 & 0xffffffff;
      goto LAB_0037ee84;
    }
    FUN_0081c344(&local_78,0xff);
                    /* try { // try from 0037eea0 to 0037eefb has its CatchHandler @ 0037f060 */
    FUN_0081c344(&local_78,uVar1 >> 0x38);
    FUN_0081c344(&local_78,uVar1 >> 0x30);
    FUN_0081c344(&local_78,uVar1 >> 0x28);
    FUN_0081c344(&local_78,uVar1 >> 0x20);
    FUN_0081c344(&local_78,uVar1 >> 0x18);
    FUN_0081c344(&local_78,uVar1 >> 0x10 & 0xffffffff);
    FUN_0081c344(&local_78,uVar1 >> 8);
    FUN_0081c344(&local_78,uVar1 & 0xffffffff);
  }
                    /* try { // try from 0037eefc to 0037ef17 has its CatchHandler @ 0037f064 */
  arc4random_buf(local_5c,4);
  FUN_0081c200(&local_78,local_5c,4);
  uVar7 = *(ulong *)(param_4 + 8);
  pbVar3 = *(byte **)(param_4 + 0x10);
  uVar6 = local_78 >> 1 & 0x7f;
  if ((local_78 & 1) != 0) {
    uVar6 = local_70;
  }
  if ((*param_4 & 1) == 0) {
    pbVar3 = param_4 + 1;
    uVar7 = (ulong)(*param_4 >> 1);
  }
                    /* try { // try from 0037ef44 to 0037ef4b has its CatchHandler @ 0037f054 */
  FUN_0081c200(&local_78,pbVar3,uVar7);
  if (uVar1 != 0) {
    uVar7 = 0;
    do {
      pvVar2 = (void *)((ulong)&local_78 | 1);
      if ((local_78 & 1) != 0) {
        pvVar2 = local_68;
      }
      *(byte *)((long)pvVar2 + uVar7 + uVar6) =
           local_5c[uVar7 & 3] ^ *(byte *)((long)pvVar2 + uVar7 + uVar6);
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
  }
                    /* try { // try from 0037ef94 to 0037ef9b has its CatchHandler @ 0037f050 */
  FUN_0081de60(param_2 + 0x5c);
  if (((*(byte *)(param_2 + 0x84) & 1) != 0) || (*(long *)(param_2 + 0x98) == 0)) {
    uVar5 = 0;
    FUN_0081de8c(param_2 + 0x5c);
    goto joined_r0x0037f038;
  }
  if ((param_3 & 0xff) == 8) {
    uVar5 = 1;
    if ((*(byte *)(param_2 + 0x85) & 1) == 0) {
      *(undefined1 *)(param_2 + 0x85) = 1;
      goto LAB_0037efc8;
    }
  }
  else {
LAB_0037efc8:
                    /* try { // try from 0037efc8 to 0037efd3 has its CatchHandler @ 0037f040 */
    uVar5 = FUN_0037a96c(param_1,*(long *)(param_2 + 0x98),&local_78);
  }
  FUN_0081de8c(param_2 + 0x5c);
joined_r0x0037f038:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}

