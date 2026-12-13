// function: FUN_00425504
// address: 0x425504
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00425504(undefined8 param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  double dVar5;
  double local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_3 - 1U < *(uint *)(param_2 + 8)) {
    lVar3 = *(long *)(param_2 + 0x20) + (long)(int)(param_3 - 1U) * 0x10;
  }
  else {
    if (*(long *)(param_2 + 0x18) != DAT_00881248) {
      dVar5 = (double)param_3;
      uVar4 = (uint)((ulong)dVar5 >> 0x20) & 0x7fffffff;
      uVar1 = (SUB84(dVar5,0) ^ uVar4 >> 0x12) * 0x5bd1e995;
      uVar4 = (uVar4 ^ uVar1 >> 0x16) * 0x5bd1e995;
      lVar3 = *(long *)(param_2 + 0x18) +
              (ulong)((uVar4 ^ (uVar1 ^ uVar4 >> 0x11) * 0x5bd1e995 >> 0x13) * 0x5bd1e995 &
                     (-1 << (ulong)(*(byte *)(param_2 + 7) & 0x1f) ^ 0xffffffffU)) * 0x20;
      uVar1 = *(uint *)(lVar3 + 0x1c);
      while (((uVar1 & 0xf) != 3 || (*(double *)(lVar3 + 0x10) != dVar5))) {
        if (uVar1 < 0x10) goto LAB_004255f4;
        lVar3 = lVar3 + ((long)((ulong)uVar1 << 0x20) >> 0x24) * 0x20;
        uVar1 = *(uint *)(lVar3 + 0x1c);
      }
      if (lVar3 != DAT_008822d0) goto LAB_00425610;
    }
LAB_004255f4:
    local_38 = (double)param_3;
    local_2c = 3;
    lVar3 = FUN_00424c80(param_1,param_2,&local_38);
  }
LAB_00425610:
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar3;
}

