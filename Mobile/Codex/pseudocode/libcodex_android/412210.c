// function: FUN_00412210
// address: 0x412210
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00412210(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_2 < 0x1f41) {
    lVar5 = *(long *)(param_1 + 0x60);
    if ((long)param_2 + (lVar5 - *(long *)(param_1 + 0x58) >> 4) < 0x1f41) {
      if (0 < param_2) {
        if (*(long *)(param_1 + 0x40) - lVar5 <= (long)(ulong)(uint)(param_2 << 4)) {
          local_3c = param_2;
          iVar3 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
          if (iVar3 != 0) goto LAB_00412258;
          lVar5 = *(long *)(param_1 + 0x60);
        }
        uVar1 = lVar5 + (long)param_2 * 0x10;
        if (*(ulong *)(*(long *)(param_1 + 0x38) + 0x10) < uVar1) {
          *(ulong *)(*(long *)(param_1 + 0x38) + 0x10) = uVar1;
        }
      }
      uVar4 = 1;
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
      goto LAB_004122ec;
    }
  }
LAB_00412258:
  uVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_004122ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

