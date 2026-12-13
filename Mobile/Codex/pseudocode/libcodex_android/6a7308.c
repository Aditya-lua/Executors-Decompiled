// function: FUN_006a7308
// address: 0x6a7308
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a7308(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_140 [232];
  long *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_005f2448(auStack_140);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = 0;
  local_58 = param_1;
                    /* try { // try from 006a7348 to 006a734f has its CatchHandler @ 006a73bc */
  lVar3 = FUN_00860984(0xe800);
  lVar4 = 0xe800;
  *param_1 = lVar3;
  param_1[1] = lVar3;
  lVar1 = lVar3 + 0xe800;
  param_1[2] = lVar1;
  do {
                    /* try { // try from 006a7364 to 006a736f has its CatchHandler @ 006a73c4 */
    FUN_005dad10(lVar3,auStack_140);
    lVar4 = lVar4 + -0xe8;
    lVar3 = lVar3 + 0xe8;
  } while (lVar4 != 0);
  param_1[1] = lVar1;
  FUN_00526810(auStack_140);
  param_1[3] = 0x1ffffffff;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

