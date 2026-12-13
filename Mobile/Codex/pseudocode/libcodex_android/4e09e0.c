// function: FUN_004e09e0
// address: 0x4e09e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e09e0(int *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  float *pfVar3;
  float fVar4;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*param_1 <= (int)(param_2 & 0xffff)) ||
     (fVar4 = *(float *)(*(long *)(param_1 + 2) + ((ulong)param_2 & 0xffff) * 4), fVar4 < 0.0)) {
    if ((128.0 <= (float)param_1[5]) || ((*(byte *)((long)param_1 + 0x4f) >> 4 & 1) != 0)) {
      local_2c = 0.0;
      lVar2 = FUN_004e0358(param_1,param_2,&local_2c);
      pfVar3 = &local_2c;
      if (lVar2 != 0) {
        pfVar3 = (float *)(lVar2 + 4);
      }
    }
    else {
      lVar2 = FUN_004e0358(param_1,param_2,0);
      pfVar3 = (float *)(param_1 + 4);
      if (lVar2 != 0) {
        pfVar3 = (float *)(lVar2 + 4);
      }
    }
    fVar4 = *pfVar3;
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar4);
  }
  return;
}

