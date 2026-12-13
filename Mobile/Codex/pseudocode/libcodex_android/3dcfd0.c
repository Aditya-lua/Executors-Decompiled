// function: FUN_003dcfd0
// address: 0x3dcfd0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_003dcfd0(long *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  char local_4c [4];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0081ebf8(local_4c,param_1,1);
  if (local_4c[0] == '\x01') {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    lVar5 = 0;
    do {
      plVar4 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
                    /* try { // try from 003dd074 to 003dd07b has its CatchHandler @ 003dd110 */
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) {
          uVar3 = 6;
          if (lVar5 != 0) {
            uVar3 = 2;
          }
          goto LAB_003dd0cc;
        }
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if ((param_3 & 0xff) == (uVar3 & 0xff)) {
        uVar3 = 0;
        goto LAB_003dd0cc;
      }
                    /* try { // try from 003dd08c to 003dd093 has its CatchHandler @ 003dd114 */
      FUN_0081c344(param_2);
      lVar5 = lVar5 + -1;
    } while (((*param_2 & 1) == 0) || (*(long *)(param_2 + 8) != -9));
    uVar3 = 4;
LAB_003dd0cc:
    lVar5 = (long)param_1 + *(long *)(*param_1 + -0x18);
    FUN_0081e6d0(lVar5,*(uint *)(lVar5 + 0x20) | uVar3);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

