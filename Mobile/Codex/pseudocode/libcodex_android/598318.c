// function: FUN_00598318
// address: 0x598318
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00598318(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  byte local_94 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
joined_r0x00598374:
  if (param_1 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == DAT_00880d58) {
        uVar2 = (ulong)(*(long *)(param_1 + 0x20) == param_2);
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00598644;
      }
      if (iVar3 == DAT_00880d08) {
LAB_00598394:
        lVar4 = 0x20;
        goto LAB_00598398;
      }
      if (iVar3 != DAT_00880d88) {
        if (iVar3 == DAT_00880d98) goto LAB_00598394;
        if (iVar3 == DAT_00880da8) {
          uVar2 = FUN_00598318(*(undefined8 *)(param_1 + 0x20),param_2);
          if ((uVar2 & 1) != 0) goto LAB_00598588;
LAB_005984bc:
          lVar4 = 0x28;
          goto LAB_00598398;
        }
        if (iVar3 != DAT_00880db8) {
          if ((iVar3 == DAT_00880dc8) && (*(long *)(param_1 + 0x28) != 0)) {
            lVar4 = *(long *)(param_1 + 0x28) * 0x18;
            puVar5 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
            do {
              uVar2 = FUN_00598318(puVar5[-1],param_2);
              if ((uVar2 & 1) != 0) goto LAB_00598588;
              uVar2 = FUN_00598318(*puVar5,param_2);
              if ((uVar2 & 1) != 0) goto LAB_00598588;
              lVar4 = lVar4 + -0x18;
              puVar5 = puVar5 + 3;
            } while (lVar4 != 0);
          }
          goto LAB_00598488;
        }
        local_70 = 0x3f800000;
        local_94[0] = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
                    /* try { // try from 005985f4 to 00598607 has its CatchHandler @ 00598648 */
        FUN_00583044(*(undefined8 *)(param_1 + 0x90),&local_90,0,1,local_94);
        if ((local_94[0] & 1) == 0) {
          uVar2 = FUN_00596e74(local_90,uStack_88,param_2);
        }
        else {
          uVar2 = 1;
        }
        FUN_005836e8(&local_90);
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00598644;
      }
      uVar2 = FUN_00598318(*(undefined8 *)(param_1 + 0x20),param_2);
      if ((uVar2 & 1) != 0) goto LAB_00598588;
      if (*(long *)(param_1 + 0x40) != 0) {
        lVar4 = *(long *)(param_1 + 0x40) << 3;
        puVar5 = *(undefined8 **)(param_1 + 0x38);
        do {
          uVar2 = FUN_00598318(*puVar5,param_2);
          if ((uVar2 & 1) != 0) goto LAB_00598588;
          lVar4 = lVar4 + -8;
          puVar5 = puVar5 + 1;
        } while (lVar4 != 0);
      }
LAB_00598488:
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 == DAT_00880dd8) goto LAB_00598394;
      if (iVar3 == DAT_00880de8) {
        uVar2 = FUN_00598318(*(undefined8 *)(param_1 + 0x20),param_2);
        if ((uVar2 & 1) == 0) goto LAB_005984bc;
        goto LAB_00598588;
      }
      if (iVar3 == DAT_00880df8) goto LAB_00598394;
      if (iVar3 == DAT_00880e08) goto code_r0x005984ec;
      if ((iVar3 == DAT_00880e18) && (*(long *)(param_1 + 0x38) != 0)) {
        lVar4 = *(long *)(param_1 + 0x38) << 3;
        puVar5 = *(undefined8 **)(param_1 + 0x30);
        do {
          uVar2 = FUN_00598318(*puVar5,param_2);
          if ((uVar2 & 1) != 0) goto LAB_00598588;
          lVar4 = lVar4 + -8;
          puVar5 = puVar5 + 1;
        } while (lVar4 != 0);
        iVar3 = *(int *)(param_1 + 8);
      }
      if ((iVar3 != DAT_00880e28) || (param_1 = *(long *)(param_1 + 0x20), param_1 == 0)) break;
    } while( true );
  }
  uVar2 = 0;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
  goto LAB_00598644;
code_r0x005984ec:
  uVar2 = FUN_00598318(*(undefined8 *)(param_1 + 0x20),param_2);
  if (((uVar2 & 1) != 0) ||
     (uVar2 = FUN_00598318(*(undefined8 *)(param_1 + 0x30),param_2), (uVar2 & 1) != 0)) {
LAB_00598588:
    uVar2 = 1;
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
LAB_00598644:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  lVar4 = 0x40;
LAB_00598398:
  param_1 = *(long *)(param_1 + lVar4);
  goto joined_r0x00598374;
}

