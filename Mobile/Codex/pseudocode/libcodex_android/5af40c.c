// function: FUN_005af40c
// address: 0x5af40c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005af40c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  ulong param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int extraout_w8;
  int iVar5;
  long lVar6;
  byte *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  ulong *local_80;
  byte local_74 [4];
  ulong local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  uVar2 = 0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_70 = param_5;
  if ((param_1 == 0) || (0x180 < param_5)) {
LAB_005af5f4:
    if (*(long *)(lVar1 + 0x28) == local_68) goto LAB_005af604;
    goto LAB_005af6d4;
  }
  if (((char *)*param_4 == (char *)0x0) ||
     ((iVar5 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar5 + -1, iVar5 + -1 != 0 ||
      (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 != '\x01')))) {
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 != DAT_00880e38) {
      if (iVar5 == DAT_00880e48) {
        uVar2 = FUN_005aeea4(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5 + 1);
        for (lVar6 = *(long *)(param_1 + 0x30);
            (lVar6 != 0 && (*(int *)(lVar6 + 8) == DAT_00880e48)); lVar6 = *(long *)(lVar6 + 0x30))
        {
          if (((char *)*param_4 != (char *)0x0) &&
             ((iVar5 = *(int *)(param_4 + 1), *(int *)(param_4 + 1) = iVar5 + -1, iVar5 + -1 == 0 &&
              (*(undefined4 *)(param_4 + 1) = 0x100, *(char *)*param_4 == '\x01'))))
          goto LAB_005af544;
          uVar3 = FUN_005aeea4(*(undefined8 *)(lVar6 + 0x28),param_2,param_3,param_4,param_5 + 1);
          uVar2 = uVar3 | uVar2;
        }
        param_1 = FUN_005af40c(lVar6,param_2,param_3,param_4,param_5 + 1);
        uVar2 = (uint)param_1 | uVar2;
        goto LAB_005af5f4;
      }
      goto LAB_005af56c;
    }
  }
  else {
LAB_005af544:
    param_1 = FUN_0085b1e0(1);
    if (*(long *)(lVar1 + 0x28) != local_68) goto LAB_005af6d4;
    param_1 = FUN_0085b3c8(param_1,&PTR_PTR_0086f068,0);
    iVar5 = extraout_w8;
LAB_005af56c:
    if ((iVar5 == DAT_00880e58) || (iVar5 == DAT_00880e68)) {
      param_1 = *(long *)(param_1 + 0x28);
    }
    else if ((iVar5 == DAT_00880ec8) || (iVar5 == DAT_00880ed8)) {
      param_1 = *(long *)(param_1 + 0x40);
    }
    else if ((iVar5 == DAT_00880f08) && (*(long *)(param_1 + 0x28) != 0)) {
      param_1 = *(long *)(*(long *)(param_1 + 0x28) + 0x90);
    }
    else {
      if ((iVar5 != DAT_00880f18) || (*(long *)(param_1 + 0x28) == 0)) {
        local_a0 = local_74;
        local_74[0] = 0;
        local_80 = &local_70;
        uStack_98 = param_2;
        local_90 = param_3;
        puStack_88 = param_4;
        param_1 = FUN_005af984(param_1,&local_a0);
        uVar2 = (uint)local_74[0];
        if (*(long *)(lVar1 + 0x28) == local_68) {
LAB_005af604:
          return (ulong)(uVar2 & 1);
        }
        goto LAB_005af6d4;
      }
      param_1 = *(long *)(*(long *)(param_1 + 0x28) + 0x90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    uVar4 = FUN_005aeea4(param_1,param_2,param_3,param_4,param_5 + 1);
    return uVar4;
  }
LAB_005af6d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1);
}

