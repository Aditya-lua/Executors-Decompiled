// function: FUN_006f3510
// address: 0x6f3510
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006f3510(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5,long param_6)

{
  long lVar1;
  undefined1 auStack_510 [232];
  byte local_428;
  undefined2 uStack_427;
  undefined1 uStack_425;
  void *local_418;
  undefined1 auStack_410 [232];
  byte local_328;
  undefined4 uStack_327;
  void *local_318;
  undefined1 auStack_310 [232];
  undefined1 auStack_228 [232];
  undefined1 auStack_140 [232];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_006f3358(auStack_310,param_3,param_4,1);
  local_328 = 6;
  uStack_327 = 0x646e61;
                    /* try { // try from 006f3584 to 006f358f has its CatchHandler @ 006f3744 */
  FUN_006407ac(auStack_140,*param_3,*(undefined8 *)(param_3[1] + param_5 * 8),param_3[2],0);
                    /* try { // try from 006f3590 to 006f359b has its CatchHandler @ 006f3734 */
  FUN_005dad10(auStack_410,auStack_140);
  FUN_00526810(auStack_140);
                    /* try { // try from 006f35a4 to 006f35bb has its CatchHandler @ 006f370c */
  FUN_00611318(auStack_228,param_2,auStack_310,&local_328,auStack_410);
  uStack_425 = 0;
  local_428 = 4;
  uStack_427 = 0x726f;
                    /* try { // try from 006f35dc to 006f35e7 has its CatchHandler @ 006f36fc */
  FUN_006407ac(auStack_140,*param_3,*(undefined8 *)(param_3[1] + param_6 * 8),param_3[2],0);
                    /* try { // try from 006f35e8 to 006f35f3 has its CatchHandler @ 006f36ec */
  FUN_005dad10(auStack_510,auStack_140);
  FUN_00526810(auStack_140);
                    /* try { // try from 006f35fc to 006f3613 has its CatchHandler @ 006f36c4 */
  FUN_00611318(param_1,param_2,auStack_228,&local_428,auStack_510);
  FUN_00526810(auStack_510);
  if ((local_428 & 1) == 0) {
    FUN_00526810(auStack_228);
    FUN_00526810(auStack_410);
  }
  else {
    free(local_418);
    FUN_00526810(auStack_228);
    FUN_00526810(auStack_410);
  }
  if ((local_328 & 1) == 0) {
    FUN_00526810(auStack_310);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
  else {
    free(local_318);
    FUN_00526810(auStack_310);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

