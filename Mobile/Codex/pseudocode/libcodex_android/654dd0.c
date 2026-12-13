// function: FUN_00654dd0
// address: 0x654dd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00654dd0(long *param_1,long param_2,long param_3,ulong param_4)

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
  local_60 = 0;
  local_68 = param_1;
  if (param_4 != 0) {
    if (0x11a7b9611a7b961 < param_4) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00654ebc to 00654ec3 has its CatchHandler @ 00654ec4 */
        uVar3 = FUN_00654fa0(param_1);
                    /* catch() { ... } // from try @ 00654e34 with catch @ 00654ec4
                       catch() { ... } // from try @ 00654ebc with catch @ 00654ec4 */
        FUN_00654f18(&local_68);
        if (*(long *)(lVar1 + 0x28) == local_58) {
          FUN_0085cbfc(uVar3);
        }
      }
      goto LAB_00654f14;
    }
                    /* try { // try from 00654e34 to 00654e37 has its CatchHandler @ 00654ec4 */
    lVar2 = FUN_00860984(param_4 * 0xe8);
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + param_4 * 0xe8;
    if (param_2 != param_3) {
      lVar4 = 0;
      do {
                    /* try { // try from 00654e5c to 00654e67 has its CatchHandler @ 00654ecc */
        FUN_005dad10(lVar2 + lVar4,param_2 + lVar4);
        lVar4 = lVar4 + 0xe8;
      } while (param_2 + lVar4 != param_3);
      lVar2 = lVar2 + lVar4;
    }
    param_1[1] = lVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00654f14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

