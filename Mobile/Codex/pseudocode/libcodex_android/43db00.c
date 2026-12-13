// function: FUN_0043db00
// address: 0x43db00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0043db00(long *param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((param_2 & 1) == 0) {
    uVar4 = param_1[1];
    uVar6 = (ulong)*(uint *)(param_1 + 2);
    if (uVar6 < uVar4) {
      iVar5 = *(int *)((long)param_1 + 0x14);
      do {
        while( true ) {
          bVar2 = *(byte *)(*param_1 + uVar6);
          if (0x20 < bVar2) goto LAB_0043dc60;
          if ((1L << ((ulong)bVar2 & 0x3f) & 0x100003a00U) != 0) break;
          if ((ulong)bVar2 != 10) goto LAB_0043dc60;
          iVar5 = iVar5 + 1;
          uVar1 = (int)uVar6 + 1;
          *(int *)((long)param_1 + 0x14) = iVar5;
          *(uint *)(param_1 + 3) = uVar1;
          uVar6 = (ulong)uVar1;
          *(uint *)(param_1 + 2) = uVar1;
          if (uVar4 <= uVar6) goto LAB_0043dc60;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        *(uint *)(param_1 + 2) = uVar1;
      } while (uVar6 < uVar4);
    }
LAB_0043dc60:
    if ((param_3 & 1) != 0) {
      param_1[9] = *(long *)((long)param_1 + 0x2c);
      param_1[8] = *(long *)((long)param_1 + 0x24);
    }
    FUN_0043dcb0(&local_58,param_1);
    param_1[5] = lStack_50;
    param_1[4] = local_58;
    param_1[7] = lStack_40;
    param_1[6] = local_48;
  }
  else {
    do {
      uVar4 = param_1[1];
      uVar6 = (ulong)*(uint *)(param_1 + 2);
      if (uVar6 < uVar4) {
        iVar5 = *(int *)((long)param_1 + 0x14);
        do {
          while( true ) {
            bVar2 = *(byte *)(*param_1 + uVar6);
            if (0x20 < bVar2) goto LAB_0043dbd4;
            if ((1L << ((ulong)bVar2 & 0x3f) & 0x100003a00U) != 0) break;
            if ((ulong)bVar2 != 10) goto LAB_0043dbd4;
            iVar5 = iVar5 + 1;
            uVar1 = (int)uVar6 + 1;
            *(int *)((long)param_1 + 0x14) = iVar5;
            *(uint *)(param_1 + 3) = uVar1;
            uVar6 = (ulong)uVar1;
            *(uint *)(param_1 + 2) = uVar1;
            if (uVar4 <= uVar6) goto LAB_0043dbd4;
          }
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar1;
          *(uint *)(param_1 + 2) = uVar1;
        } while (uVar6 < uVar4);
      }
LAB_0043dbd4:
      if ((param_3 & 1) != 0) {
        param_1[9] = *(long *)((long)param_1 + 0x2c);
        param_1[8] = *(long *)((long)param_1 + 0x24);
      }
      FUN_0043dcb0(&local_58,param_1);
      param_3 = 0;
      param_1[5] = lStack_50;
      param_1[4] = local_58;
      param_1[7] = lStack_40;
      param_1[6] = local_48;
    } while ((*(uint *)(param_1 + 4) & 0xfffffffe) == 0x11a);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1 + 4;
}

