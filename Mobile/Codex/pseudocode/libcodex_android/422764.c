// function: FUN_00422764
// address: 0x422764
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00422764(byte *param_1,double *param_2)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  byte *pbVar4;
  long lVar5;
  double dVar6;
  byte *local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  dVar6 = strtod((char *)param_1,(char **)&local_40);
  *param_2 = dVar6;
  if (local_40 == param_1) {
    bVar2 = false;
    if (*(long *)(lVar5 + 0x28) == local_38) {
      return;
    }
  }
  else {
    bVar1 = *local_40;
    if ((bVar1 | 0x20) == 0x78) {
      uVar3 = strtoul((char *)param_1,(char **)&local_40,0x10);
      *param_2 = (double)uVar3;
      bVar1 = *local_40;
    }
    if (bVar1 == 0) {
      bVar2 = true;
      lVar5 = *(long *)(lVar5 + 0x28);
    }
    else {
      do {
        do {
          pbVar4 = local_40 + 1;
          bVar1 = *local_40;
          local_40 = pbVar4;
        } while (bVar1 == 0x20);
      } while (0xfffffffa < bVar1 - 0xe);
      bVar2 = bVar1 == 0;
      lVar5 = *(long *)(lVar5 + 0x28);
    }
    if (lVar5 == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}

