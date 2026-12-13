// function: FUN_004157a4
// address: 0x4157a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004157a4(long param_1,uint param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = param_3 - (param_2 + 1);
  lVar5 = *(long *)(param_1 + 0x60);
  if (iVar2 != 0 && (int)(param_2 + 1) <= param_3) {
    lVar6 = *(long *)(param_1 + 0x38);
    uVar7 = *(ulong *)(lVar6 + 0x10);
    if (uVar7 < (ulong)(lVar5 + (long)iVar2 * 0x10)) {
      if ((8000 < iVar2) || (8000 < (long)iVar2 + (lVar5 - *(long *)(param_1 + 0x58) >> 4))) {
LAB_004158d8:
        FUN_00422918(param_1,"stack overflow");
        if (*(long *)(lVar3 + 0x28) == local_48) {
          FUN_004122f0(param_1);
        }
        goto LAB_00415900;
      }
      if (0 < iVar2) {
        if (*(long *)(param_1 + 0x40) - lVar5 <= (long)(ulong)(uint)(iVar2 * 0x10)) {
          local_4c = iVar2;
          iVar4 = FUN_0041b884(param_1,&LAB_00412414,&local_4c);
          if (iVar4 != 0) goto LAB_004158d8;
          lVar6 = *(long *)(param_1 + 0x38);
          lVar5 = *(long *)(param_1 + 0x60);
          uVar7 = *(ulong *)(lVar6 + 0x10);
        }
        uVar1 = lVar5 + (long)iVar2 * 0x10;
        if (uVar7 < uVar1) {
          *(ulong *)(lVar6 + 0x10) = uVar1;
        }
      }
    }
  }
  FUN_0041c274(param_1,lVar5 + (long)(int)~param_2 * 0x10,param_3);
  if (param_3 == -1) {
    if (*(ulong *)(*(long *)(param_1 + 0x38) + 0x10) <= *(ulong *)(param_1 + 0x60)) {
      *(ulong *)(*(long *)(param_1 + 0x38) + 0x10) = *(ulong *)(param_1 + 0x60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_00415900:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

