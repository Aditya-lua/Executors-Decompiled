// function: FUN_006fa78c
// address: 0x6fa78c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006fa78c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_140 [232];
  long *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar2 = param_2;
  if (param_2 < 2) {
    uVar2 = 1;
  }
  FUN_005f2448(auStack_140);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = 0;
  local_58 = param_1;
  if (param_2 < 0x11a7b9611a7b962) {
    lVar6 = uVar2 * 0xe8;
                    /* try { // try from 006fa7f8 to 006fa7ff has its CatchHandler @ 006fa88c */
    lVar4 = FUN_00860984(lVar6);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    lVar1 = lVar4 + lVar6;
    param_1[2] = lVar4 + uVar2 * 0xe8;
    do {
                    /* try { // try from 006fa81c to 006fa827 has its CatchHandler @ 006fa894 */
      FUN_005dad10(lVar4,auStack_140);
      lVar6 = lVar6 + -0xe8;
      lVar4 = lVar4 + 0xe8;
    } while (lVar6 != 0);
    param_1[1] = lVar1;
    FUN_00526810(auStack_140);
    param_1[3] = 0x1ffffffff;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* try { // try from 006fa884 to 006fa88b has its CatchHandler @ 006fa88c */
    uVar5 = FUN_00654fa0(param_1);
                    /* catch() { ... } // from try @ 006fa7f8 with catch @ 006fa88c
                       catch() { ... } // from try @ 006fa884 with catch @ 006fa88c */
    FUN_00654f18(&local_58);
    FUN_00526810(auStack_140);
    if (*(long *)(lVar3 + 0x28) == local_48) {
      FUN_0085cbfc(uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

