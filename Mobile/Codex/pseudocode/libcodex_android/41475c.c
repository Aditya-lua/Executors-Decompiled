// function: FUN_0041475c
// address: 0x41475c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041475c(byte *param_1,uint param_2,char *param_3)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar5 = *(long *)(param_1 + 0x38);
  uVar4 = *(ulong *)(param_1 + 0x60);
  uVar6 = *(ulong *)(lVar5 + 0x10);
  if (uVar6 < uVar4 + 0x10) {
    if (0x1f3f0 < (long)(uVar4 - *(long *)(param_1 + 0x58))) {
LAB_004148d8:
      uVar4 = FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar1 + 0x28) == local_38) {
        uVar4 = FUN_004122f0(param_1);
      }
      goto LAB_00414900;
    }
    if ((long)(*(long *)(param_1 + 0x40) - uVar4) < 0x11) {
      local_48 = CONCAT44(local_48._4_4_,1);
      iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_48);
      if (iVar2 != 0) goto LAB_004148d8;
      lVar5 = *(long *)(param_1 + 0x38);
      uVar4 = *(ulong *)(param_1 + 0x60);
      uVar6 = *(ulong *)(lVar5 + 0x10);
    }
    if (uVar6 < uVar4 + 0x10) {
      *(ulong *)(lVar5 + 0x10) = uVar4 + 0x10;
    }
  }
  if ((int)param_2 < 1) {
    if ((int)param_2 < -9999) {
      uVar6 = FUN_004161e0(param_1,param_2);
    }
    else {
      uVar6 = uVar4 + (long)(int)param_2 * 0x10;
    }
  }
  else {
    uVar6 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (uVar4 <= uVar6) {
      uVar6 = DAT_008822d0;
    }
  }
  sVar3 = strlen(param_3);
  local_48 = FUN_00423320(param_1,param_3,sVar3);
  local_3c = 5;
  FUN_004356bc(param_1,uVar6,&local_48,*(undefined8 *)(param_1 + 0x60));
  lVar5 = *(long *)(param_1 + 0x60);
  *(long *)(param_1 + 0x60) = lVar5 + 0x10;
  uVar4 = (ulong)*(uint *)(lVar5 + 0xc);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00414900:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

