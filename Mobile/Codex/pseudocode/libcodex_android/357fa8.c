// function: FUN_00357fa8
// address: 0x357fa8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00357fa8(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,int param_5)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong extraout_d0_01;
  ulong uVar10;
  ulong extraout_d0_02;
  ulong extraout_d0_03;
  undefined8 local_70;
  long *plStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00412210(param_3,4);
  iVar3 = FUN_00412de0(param_1,param_2);
  if (iVar3 < 5) {
    if (iVar3 == 1) {
      uVar4 = FUN_00413414(param_1,param_2);
      uVar10 = extraout_d0_02;
      if (*(long *)(lVar1 + 0x28) == local_58) {
        FUN_004143f4(param_3,uVar4);
        return;
      }
      goto LAB_00358300;
    }
    if (iVar3 == 3) {
      uVar10 = FUN_0041325c(param_1,param_2,0);
      if (*(long *)(lVar1 + 0x28) == local_58) {
        FUN_00413a34(param_3);
        return;
      }
      goto LAB_00358300;
    }
    if (iVar3 == 4) {
      puVar5 = (uint *)FUN_00413634(param_1,param_2);
      uVar10 = (ulong)*puVar5;
      if (*(long *)(lVar1 + 0x28) == local_58) {
        FUN_00413c64(uVar10,puVar5[1],puVar5[2],param_3);
        return;
      }
      goto LAB_00358300;
    }
    goto LAB_00358110;
  }
  if (iVar3 == 5) {
    local_70 = 0;
    uVar9 = FUN_004134b4(param_1,param_2,&local_70);
    uVar10 = FUN_00413d90(param_3,uVar9,local_70);
  }
  else if (iVar3 == 6) {
    if (0x1f < param_5) {
      uVar10 = extraout_d0;
      if (*(long *)(lVar1 + 0x28) == local_58) {
        FUN_0041393c(param_3);
        return;
      }
      goto LAB_00358300;
    }
    FUN_00412210(param_1,4);
    FUN_00414cd8(param_3,0,0);
    uVar4 = FUN_004127cc(param_3);
    FUN_0041393c(param_1);
    while (iVar3 = FUN_00415b70(param_1,param_2), uVar10 = extraout_d0_03, iVar3 != 0) {
      iVar3 = FUN_004127cc(param_1);
      FUN_00357fa8(param_1,iVar3 + -1,param_3,param_4,param_5 + 1);
      FUN_00357fa8(param_1,iVar3,param_3,param_4,param_5 + 1);
      iVar3 = FUN_00412de0(param_3,0xfffffffe);
      if (iVar3 == 0) {
        FUN_004127dc(param_3,0xfffffffd);
      }
      else {
        FUN_004153c0(param_3,uVar4);
      }
      FUN_004127dc(param_1,0xfffffffe);
    }
  }
  else {
    if ((((iVar3 == 8) && (-1 < param_4)) && (iVar3 = FUN_00412de0(param_1,param_2), iVar3 == 8)) &&
       (iVar3 = FUN_00413828(param_1,param_2), iVar3 == param_4)) {
      puVar6 = (undefined8 *)FUN_00413788(param_1,param_2);
      plStack_68 = (long *)puVar6[1];
      local_70 = *puVar6;
      if (puVar6[1] != 0) {
        FUN_0085c940(1,puVar6[1] + 8);
      }
                    /* try { // try from 003580cc to 003580d7 has its CatchHandler @ 003582dc */
      uVar7 = FUN_00363b3c(param_3,&local_70);
      plVar2 = plStack_68;
      uVar10 = extraout_d0_00;
      if ((plStack_68 != (long *)0x0) &&
         (lVar8 = FUN_0085c9a0(0xffffffffffffffff,plStack_68 + 1), uVar10 = extraout_d0_01,
         lVar8 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        uVar10 = FUN_0081a3bc(plVar2);
      }
      if ((uVar7 & 1) != 0) goto LAB_00358180;
    }
LAB_00358110:
    uVar10 = FUN_0041393c(param_3);
  }
LAB_00358180:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_00358300:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

