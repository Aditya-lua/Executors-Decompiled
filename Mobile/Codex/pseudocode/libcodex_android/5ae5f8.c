// function: FUN_005ae5f8
// address: 0x5ae5f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005ae5f8(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 *puVar15;
  byte local_84 [4];
  long local_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar4 = 0;
  if (param_1 == 0) goto LAB_005ae930;
  iVar7 = DAT_00880d58;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == iVar7) {
      lVar9 = FUN_005a8898(param_2,param_1 + 0x20);
      bVar4 = lVar9 != 0;
      goto LAB_005ae930;
    }
    if (iVar1 != DAT_00880d08) break;
LAB_005ae65c:
    param_1 = *(long *)(param_1 + 0x20);
joined_r0x005ae664:
    if (param_1 == 0) goto LAB_005ae6c4;
  }
  if (iVar1 == DAT_00880d88) {
    uVar5 = FUN_005ae5f8(*(undefined8 *)(param_1 + 0x20),param_2);
    if ((uVar5 & 1) != 0) goto LAB_005ae92c;
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_005ae8e0;
    lVar9 = *(long *)(param_1 + 0x40) << 3;
    puVar15 = *(undefined8 **)(param_1 + 0x38);
    goto LAB_005ae704;
  }
  if (iVar1 == DAT_00880d98) goto LAB_005ae65c;
  if (iVar1 == DAT_00880da8) {
    uVar5 = FUN_005ae5f8(*(undefined8 *)(param_1 + 0x20),param_2);
    if ((uVar5 & 1) == 0) {
      param_1 = *(long *)(param_1 + 0x28);
      iVar7 = DAT_00880d58;
      goto joined_r0x005ae664;
    }
    goto LAB_005ae92c;
  }
  if (iVar1 != DAT_00880db8) {
    if ((iVar1 != DAT_00880dc8) || (*(long *)(param_1 + 0x28) == 0)) goto LAB_005ae8e0;
    lVar9 = *(long *)(param_1 + 0x28) * 0x18;
    puVar15 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x10);
    goto LAB_005ae7a0;
  }
  local_60 = 0x3f800000;
  local_84[0] = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 005ae74c to 005ae75f has its CatchHandler @ 005aea00 */
  FUN_00583044(*(undefined8 *)(param_1 + 0x90),&local_80,0,1,local_84);
  if ((local_84[0] & 1) == 0) {
    plVar8 = *(long **)(param_2 + 0x10);
    if ((plVar8 != (long *)0x0) && (uStack_78 != 0)) {
      uVar5 = uStack_78 - 1;
      do {
        uVar10 = plVar8[2];
        uVar11 = ((ulong)(uint)((int)uVar10 << 3) + 8 ^ uVar10 >> 0x20) * -0x622015f714c7d297;
        uVar11 = (uVar10 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
        uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
        if ((uStack_78 & uVar5) == 0) {
          uVar12 = uVar11 & uVar5;
        }
        else {
          uVar12 = uVar11;
          if (uStack_78 <= uVar11) {
            uVar12 = 0;
            if (uStack_78 != 0) {
              uVar12 = uVar11 / uStack_78;
            }
            uVar12 = uVar11 - uVar12 * uStack_78;
          }
        }
        plVar13 = *(long **)(local_80 + uVar12 * 8);
        if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
          if ((uStack_78 & uVar5) == 0) {
            do {
              if (uVar11 == plVar13[1]) {
                if (plVar13[2] == uVar10) goto LAB_005ae768;
              }
              else if ((plVar13[1] & uVar5) != uVar12) break;
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
          else {
            do {
              uVar14 = plVar13[1];
              if (uVar11 == uVar14) {
                if (plVar13[2] == uVar10) goto LAB_005ae768;
              }
              else {
                if (uStack_78 <= uVar14) {
                  uVar2 = 0;
                  if (uStack_78 != 0) {
                    uVar2 = uVar14 / uStack_78;
                  }
                  uVar14 = uVar14 - uVar2 * uStack_78;
                }
                if (uVar14 != uVar12) break;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
    }
    FUN_005836e8(&local_80);
    goto LAB_005ae8e0;
  }
LAB_005ae768:
  FUN_005836e8(&local_80);
  goto LAB_005ae92c;
  while (lVar9 = lVar9 + -8, puVar15 = puVar15 + 1, lVar9 != 0) {
LAB_005ae704:
    uVar5 = FUN_005ae5f8(*puVar15,param_2);
    if ((uVar5 & 1) != 0) goto LAB_005ae92c;
  }
  goto LAB_005ae8e0;
  while( true ) {
    uVar5 = FUN_005ae5f8(*puVar15,param_2);
    if ((uVar5 & 1) != 0) goto LAB_005ae92c;
    lVar9 = lVar9 + -0x18;
    puVar15 = puVar15 + 3;
    if (lVar9 == 0) break;
LAB_005ae7a0:
    uVar5 = FUN_005ae5f8(puVar15[-1],param_2);
    if ((uVar5 & 1) != 0) goto LAB_005ae92c;
  }
LAB_005ae8e0:
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == DAT_00880dd8) {
LAB_005ae8f8:
    uVar6 = *(undefined8 *)(param_1 + 0x20);
LAB_005ae8fc:
    bVar4 = FUN_005ae5f8(uVar6,param_2);
  }
  else {
    if (iVar7 == DAT_00880de8) {
      uVar5 = FUN_005ae5f8(*(undefined8 *)(param_1 + 0x20),param_2);
      if ((uVar5 & 1) == 0) {
        uVar6 = *(undefined8 *)(param_1 + 0x28);
        goto LAB_005ae8fc;
      }
    }
    else {
      if (iVar7 == DAT_00880df8) goto LAB_005ae8f8;
      if (iVar7 != DAT_00880e08) {
        if ((iVar7 == DAT_00880e18) && (*(long *)(param_1 + 0x38) != 0)) {
          lVar9 = *(long *)(param_1 + 0x38) * 8;
          puVar15 = *(undefined8 **)(param_1 + 0x30);
          do {
            lVar9 = lVar9 + -8;
            bVar4 = FUN_005ae5f8(*puVar15,param_2);
            if ((bVar4 & 1) != 0) break;
            puVar15 = puVar15 + 1;
          } while (lVar9 != 0);
        }
        else {
LAB_005ae6c4:
          bVar4 = 0;
        }
        goto LAB_005ae930;
      }
      uVar5 = FUN_005ae5f8(*(undefined8 *)(param_1 + 0x20),param_2);
      if (((uVar5 & 1) == 0) &&
         (uVar5 = FUN_005ae5f8(*(undefined8 *)(param_1 + 0x30),param_2), (uVar5 & 1) == 0)) {
        uVar6 = *(undefined8 *)(param_1 + 0x40);
        goto LAB_005ae8fc;
      }
    }
LAB_005ae92c:
    bVar4 = 1;
  }
LAB_005ae930:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4 & 1;
}

