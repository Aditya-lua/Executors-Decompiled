// function: FUN_007d7448
// address: 0x7d7448
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007d7448(ulong *param_1,void *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  undefined1 *__dest;
  ulong uVar5;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_0079d4c0(param_2,param_3);
  if ((uVar2 & 1) == 0) {
    FUN_007ee148(local_78,param_2,param_3);
                    /* try { // try from 007d74b8 to 007d74cf has its CatchHandler @ 007d7638 */
    puVar3 = (ulong *)FUN_0081bf60(local_78,0,&DAT_001516bf,3);
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 007d74e8 to 007d74fb has its CatchHandler @ 007d75f0 */
    puVar3 = (ulong *)FUN_0081c200(&local_60,&DAT_0015390b,1);
    uVar5 = puVar3[1];
    uVar2 = *puVar3;
    param_1[2] = puVar3[2];
    param_1[1] = uVar5;
    *param_1 = uVar2;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_60 & 1) != 0) {
      free(local_50);
    }
    if ((local_78[0] & 1) == 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
    }
    else {
      free(local_68);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
    }
    goto LAB_007d7664;
  }
  if (0xfffffffffffffff7 < param_3) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
      uVar4 = FUN_001f3b50(param_1);
                    /* catch() { ... } // from try @ 007d74e8 with catch @ 007d75f0 */
      if ((local_60 & 1) != 0) goto LAB_007d761c;
      if ((local_78[0] & 1) != 0) goto LAB_007d7644;
      while (*(long *)(lVar1 + 0x28) == local_48) {
        while( true ) {
          FUN_0085cbfc(uVar4);
LAB_007d761c:
          free(local_50);
          if ((local_78[0] & 1) == 0) break;
LAB_007d7644:
          free(local_68);
          if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_007d7664;
        }
      }
    }
    goto LAB_007d7664;
  }
  if (param_3 < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)param_3 << 1);
    if (param_3 != 0) goto LAB_007d7560;
  }
  else {
    uVar2 = 0x19;
    if ((param_3 | 7) != 0x17) {
      uVar2 = (param_3 | 7) + 1;
    }
    __dest = (undefined1 *)FUN_00860984(uVar2);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
LAB_007d7560:
    memmove(__dest,param_2,param_3);
  }
  __dest[param_3] = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_007d7664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

