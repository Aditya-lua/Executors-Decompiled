// function: FUN_00415cf4
// address: 0x415cf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00415cf4(byte *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 < 2) {
    if (param_2 == 0) {
      if ((*param_1 >> 2 & 1) != 0) {
        FUN_0041f0b8(param_1,param_1,param_1 + 8);
      }
      lVar5 = *(long *)(param_1 + 0x38);
      puVar7 = *(undefined8 **)(param_1 + 0x60);
      puVar6 = *(undefined8 **)(lVar5 + 0x10);
      if (puVar6 < puVar7 + 2) {
        if (0x1f3f0 < (long)puVar7 - *(long *)(param_1 + 0x58)) {
LAB_00415e74:
          FUN_00422918(param_1,"stack overflow");
          if (*(long *)(lVar1 + 0x28) == local_38) {
            FUN_004122f0(param_1);
          }
          goto LAB_00415e9c;
        }
        if (*(long *)(param_1 + 0x40) - (long)puVar7 < 0x11) {
          local_3c = 1;
          iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
          if (iVar2 != 0) goto LAB_00415e74;
          lVar5 = *(long *)(param_1 + 0x38);
          puVar7 = *(undefined8 **)(param_1 + 0x60);
          puVar6 = *(undefined8 **)(lVar5 + 0x10);
        }
        if (puVar6 < puVar7 + 2) {
          *(undefined8 **)(lVar5 + 0x10) = puVar7 + 2;
        }
      }
      uVar3 = FUN_00423320(param_1,&DAT_0014dbe6,0);
      *puVar7 = uVar3;
      lVar5 = *(long *)(param_1 + 0x60);
      *(undefined4 *)((long)puVar7 + 0xc) = 5;
      lVar5 = lVar5 + 0x10;
      goto LAB_00415e4c;
    }
  }
  else {
    puVar4 = *(ulong **)(param_1 + 0x48);
    if ((*(char *)((long)puVar4 + 0x46) == '\0') && (*puVar4 <= puVar4[1])) {
      FUN_0041ded4(param_1,1);
    }
    if ((*param_1 >> 2 & 1) != 0) {
      FUN_0041f0b8(param_1,param_1,param_1 + 8);
    }
    FUN_00436964(param_1,param_2,
                 (int)((ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 4) + -1);
    lVar5 = *(long *)(param_1 + 0x60) + (ulong)(param_2 - 1) * -0x10;
LAB_00415e4c:
    *(long *)(param_1 + 0x60) = lVar5;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00415e9c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

