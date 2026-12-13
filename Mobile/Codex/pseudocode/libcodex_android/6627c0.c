// function: FUN_006627c0
// address: 0x6627c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006627c0(long *param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_60 = 0;
  local_68 = param_1;
  if (param_3 != 0) {
    if (0x11a7b9611a7b961 < param_3) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 006628a8 to 006628af has its CatchHandler @ 006628b0 */
        uVar3 = FUN_00654fa0(param_1);
                    /* catch() { ... } // from try @ 00662828 with catch @ 006628b0
                       catch() { ... } // from try @ 006628a8 with catch @ 006628b0 */
        FUN_00654f18(&local_68);
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_00662900;
    }
                    /* try { // try from 00662828 to 0066282f has its CatchHandler @ 006628b0 */
    lVar2 = FUN_00860984(param_3 * 0xe8);
    lVar4 = 0;
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + param_3 * 0xe8;
    do {
                    /* try { // try from 0066284c to 00662857 has its CatchHandler @ 006628b8 */
      FUN_005dad10(lVar2 + lVar4,param_2 + lVar4);
      lVar4 = lVar4 + 0xe8;
    } while (param_3 * 0xe8 != lVar4);
    param_1[1] = lVar2 + lVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00662900:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

