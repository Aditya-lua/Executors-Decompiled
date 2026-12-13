// function: FUN_00804534
// address: 0x804534
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_00804534(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  byte local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  bVar5 = 0;
  if (param_1 == 0) goto LAB_00804840;
LAB_008045a0:
  if (0x180 < param_3) goto LAB_0080476c;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880d58) {
    lVar7 = FUN_008048f4(param_2,param_1 + 0x20);
    bVar5 = lVar7 != 0;
    goto LAB_00804840;
  }
  if (iVar1 == DAT_00880d08) goto LAB_008045dc;
  if (iVar1 == DAT_00880d88) {
    uVar6 = FUN_00804534(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
    if ((uVar6 & 1) != 0) goto LAB_0080476c;
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar7 = *(long *)(param_1 + 0x40) * 8;
      puVar9 = *(undefined8 **)(param_1 + 0x38);
      goto LAB_00804788;
    }
    goto LAB_0080483c;
  }
  if (iVar1 != DAT_00880d98) {
    if (iVar1 == DAT_00880da8) {
LAB_008045fc:
      uVar6 = FUN_00804534(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
      if ((uVar6 & 1) != 0) goto LAB_0080476c;
      plVar8 = (long *)(param_1 + 0x28);
      goto LAB_008045e0;
    }
    if (iVar1 == DAT_00880dc8) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar7 = *(long *)(param_1 + 0x28) * 0x18;
        puVar9 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
        goto LAB_008047c4;
      }
      goto LAB_0080483c;
    }
    if (iVar1 != DAT_00880dd8) {
      if (iVar1 == DAT_00880de8) goto LAB_008045fc;
      if (iVar1 == DAT_00880df8) goto LAB_008045dc;
      if (iVar1 == DAT_00880e08) {
        uVar6 = FUN_00804534(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
        if (((uVar6 & 1) == 0) &&
           (uVar6 = FUN_00804534(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1),
           (uVar6 & 1) == 0)) {
          plVar8 = (long *)(param_1 + 0x40);
          goto LAB_008045e0;
        }
        goto LAB_0080476c;
      }
      if (iVar1 == DAT_00880e18) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) * 8;
          puVar9 = *(undefined8 **)(param_1 + 0x30);
          goto LAB_00804810;
        }
        goto LAB_0080483c;
      }
      if (iVar1 != DAT_00880e28) {
        if (iVar1 == DAT_00880db8) {
          local_80 = 0x3f800000;
          local_78 = 0;
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
                    /* try { // try from 008046f8 to 00804707 has its CatchHandler @ 00804874 */
          FUN_007f3e38(*(undefined8 *)(param_1 + 0x90),&local_a0,1,param_3 + 1);
          uVar4 = uStack_98;
          uVar3 = local_a0;
          if ((local_78 & 1) != 0) goto LAB_00804734;
          plVar8 = (long *)(param_2 + 0x10);
          goto LAB_00804718;
        }
        goto LAB_0080483c;
      }
    }
  }
LAB_008045dc:
  plVar8 = (long *)(param_1 + 0x20);
LAB_008045e0:
  param_1 = *plVar8;
  param_3 = param_3 + 1;
  if (param_1 == 0) goto LAB_0080483c;
  goto LAB_008045a0;
  while (puVar9 = puVar9 + 1, lVar7 != 0) {
LAB_00804788:
    lVar7 = lVar7 + -8;
    bVar5 = FUN_00804534(*puVar9,param_2,param_3 + 1);
    if ((bVar5 & 1) != 0) break;
  }
  goto LAB_00804840;
  while( true ) {
    uVar6 = FUN_00804534(*puVar9,param_2,param_3 + 1);
    if ((uVar6 & 1) != 0) goto LAB_0080476c;
    bVar5 = 0;
    lVar7 = lVar7 + -0x18;
    puVar9 = puVar9 + 3;
    if (lVar7 == 0) break;
LAB_008047c4:
    uVar6 = FUN_00804534(puVar9[-1],param_2,param_3 + 1);
    if ((uVar6 & 1) != 0) goto LAB_0080476c;
  }
  goto LAB_00804840;
  while (puVar9 = puVar9 + 1, lVar7 != 0) {
LAB_00804810:
    lVar7 = lVar7 + -8;
    bVar5 = FUN_00804534(*puVar9,param_2,param_3 + 1);
    if ((bVar5 & 1) != 0) break;
  }
  goto LAB_00804840;
  while (lVar7 = FUN_008049fc(uVar3,uVar4,plVar8[2]), lVar7 == 0) {
LAB_00804718:
    plVar8 = (long *)*plVar8;
    if (plVar8 == (long *)0x0) {
      FUN_007f5010(&local_a0);
LAB_0080483c:
      bVar5 = 0;
      goto LAB_00804840;
    }
  }
LAB_00804734:
  FUN_007f5010(&local_a0);
LAB_0080476c:
  bVar5 = 1;
LAB_00804840:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5 & 1;
}

