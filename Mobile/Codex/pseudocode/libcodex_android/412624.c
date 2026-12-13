// function: FUN_00412624
// address: 0x412624
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00412624(byte *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 *puVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar5 = *(ulong **)(param_1 + 0x48);
  if ((*(char *)((long)puVar5 + 0x46) == '\0') && (*puVar5 <= puVar5[1])) {
    FUN_0041ded4(param_1,1);
  }
  if ((*param_1 >> 2 & 1) != 0) {
    FUN_0041f0b8(param_1,param_1,param_1 + 8);
  }
  lVar6 = *(long *)(param_1 + 0x38);
  lVar9 = *(long *)(param_1 + 0x60);
  uVar10 = *(ulong *)(lVar6 + 0x10);
  if (uVar10 < lVar9 + 0x10U) {
    if (0x1f3f0 < lVar9 - *(long *)(param_1 + 0x58)) {
LAB_00412774:
      FUN_00422918(param_1,"stack overflow");
      if (*(long *)(lVar2 + 0x28) == local_38) {
        FUN_004122f0(param_1);
      }
      goto LAB_0041279c;
    }
    if (*(long *)(param_1 + 0x40) - lVar9 < 0x11) {
      local_3c = 1;
      iVar3 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
      if (iVar3 != 0) goto LAB_00412774;
      lVar6 = *(long *)(param_1 + 0x38);
      lVar9 = *(long *)(param_1 + 0x60);
      uVar10 = *(ulong *)(lVar6 + 0x10);
    }
    if (uVar10 < lVar9 + 0x10U) {
      *(ulong *)(lVar6 + 0x10) = lVar9 + 0x10U;
    }
  }
  pbVar4 = (byte *)FUN_00422c3c(param_1);
  puVar7 = *(undefined8 **)(param_1 + 0x60);
  *puVar7 = pbVar4;
  lVar6 = *(long *)(param_1 + 0x60);
  lVar9 = *(long *)(param_1 + 0x48);
  bVar1 = *pbVar4;
  *(undefined4 *)((long)puVar7 + 0xc) = 9;
  pcVar8 = *(code **)(lVar9 + 0x698);
  *(long *)(param_1 + 0x60) = lVar6 + 0x10;
  *pbVar4 = bVar1 | 0x40;
  if (pcVar8 != (code *)0x0) {
    (*pcVar8)(param_1,pbVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return pbVar4;
  }
LAB_0041279c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

