// function: FUN_006b1728
// address: 0x6b1728
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_006b1728(undefined8 param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  char *__s2;
  char *pcVar7;
  ulong uVar8;
  byte local_68;
  char acStack_67 [7];
  ulong local_60;
  char *local_58;
  byte local_50 [8];
  size_t local_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (*param_2 == *param_3) {
    FUN_0060a64c(local_50,param_1,param_2,0);
                    /* try { // try from 006b176c to 006b177f has its CatchHandler @ 006b1880 */
    FUN_0060a64c(&local_68,param_1,param_3,0);
    bVar4 = local_50[0];
    uVar8 = (ulong)(local_50[0] >> 1);
    uVar1 = uVar8;
    if ((local_50[0] & 1) != 0) {
      uVar1 = local_48;
    }
    uVar2 = (ulong)(local_68 >> 1);
    if ((local_68 & 1) != 0) {
      uVar2 = local_60;
    }
    if (uVar1 == uVar2) {
      __s2 = local_58;
      if ((local_68 & 1) == 0) {
        __s2 = acStack_67;
      }
      if ((local_50[0] & 1) == 0) {
        if (local_50[0] >> 1 == 0) {
          bVar5 = true;
        }
        else {
          pcVar7 = (char *)((ulong)local_50 | 1);
          do {
            uVar8 = uVar8 - 1;
            bVar5 = *pcVar7 == *__s2;
            if (!bVar5) break;
            __s2 = __s2 + 1;
            pcVar7 = pcVar7 + 1;
          } while (uVar8 != 0);
        }
      }
      else {
        iVar6 = memcmp(local_40,__s2,local_48);
        bVar5 = iVar6 == 0;
      }
    }
    else {
      bVar5 = false;
    }
    if ((local_68 & 1) != 0) {
      free(local_58);
      bVar4 = local_50[0];
    }
    if ((bVar4 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    bVar5 = false;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
}

