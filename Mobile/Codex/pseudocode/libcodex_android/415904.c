// function: FUN_00415904
// address: 0x415904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00415904(long param_1,uint param_2,int param_3,uint param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long local_58;
  int local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = param_3 - (param_2 + 1);
  if (iVar2 != 0 && (int)(param_2 + 1) <= param_3) {
    lVar6 = *(long *)(param_1 + 0x60);
    lVar5 = *(long *)(param_1 + 0x38);
    uVar7 = *(ulong *)(lVar5 + 0x10);
    if (uVar7 < (ulong)(lVar6 + (long)iVar2 * 0x10)) {
      if ((8000 < iVar2) || (8000 < (long)iVar2 + (lVar6 - *(long *)(param_1 + 0x58) >> 4))) {
LAB_00415ac8:
        FUN_00422918(param_1,"stack overflow");
        if (*(long *)(lVar3 + 0x28) == local_48) {
          FUN_004122f0(param_1);
        }
        goto LAB_00415af0;
      }
      if (0 < iVar2) {
        if (*(long *)(param_1 + 0x40) - lVar6 <= (long)(ulong)(uint)(iVar2 * 0x10)) {
          local_58 = CONCAT44(local_58._4_4_,iVar2);
          iVar4 = FUN_0041b884(param_1,&LAB_00412414,&local_58);
          if (iVar4 != 0) goto LAB_00415ac8;
          lVar5 = *(long *)(param_1 + 0x38);
          lVar6 = *(long *)(param_1 + 0x60);
          uVar7 = *(ulong *)(lVar5 + 0x10);
        }
        uVar1 = lVar6 + (long)iVar2 * 0x10;
        if (uVar7 < uVar1) {
          *(ulong *)(lVar5 + 0x10) = uVar1;
        }
      }
    }
  }
  if (param_4 == 0) {
    lVar6 = *(long *)(param_1 + 0x50);
    lVar5 = 0;
  }
  else {
    if ((int)param_4 < 1) {
      if (param_4 < 0xffffd8f1) {
        uVar7 = FUN_004161e0(param_1,param_4);
      }
      else {
        uVar7 = *(long *)(param_1 + 0x60) + (long)(int)param_4 * 0x10;
      }
    }
    else {
      uVar7 = (*(long *)(param_1 + 0x58) + (ulong)param_4 * 0x10) - 0x10;
      if (*(ulong *)(param_1 + 0x60) <= uVar7) {
        uVar7 = DAT_008822d0;
      }
    }
    lVar6 = *(long *)(param_1 + 0x50);
    lVar5 = uVar7 - lVar6;
  }
  local_58 = *(long *)(param_1 + 0x60) + (long)(int)~param_2 * 0x10;
  local_50 = param_3;
  FUN_0041ca90(param_1,&LAB_00415af4,&local_58,local_58 - lVar6,lVar5);
  if (param_3 == -1) {
    if (*(ulong *)(*(long *)(param_1 + 0x38) + 0x10) <= *(ulong *)(param_1 + 0x60)) {
      *(ulong *)(*(long *)(param_1 + 0x38) + 0x10) = *(ulong *)(param_1 + 0x60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_00415af0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

