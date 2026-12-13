// function: FUN_0058d870
// address: 0x58d870
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058d870(long param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined ***param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined **local_a0;
  long *plStack_98;
  undefined8 local_90;
  undefined ***local_80;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar2 = param_4;
  uVar5 = param_5;
  pppuVar6 = param_6;
  do {
    if (((*param_6 != (undefined **)0x0) &&
        (iVar1 = *(int *)(param_6 + 1), *(int *)(param_6 + 1) = iVar1 + -1, iVar1 + -1 == 0)) &&
       (*(undefined4 *)(param_6 + 1) = 0x100, *(char *)*param_6 == '\x01')) {
      uVar3 = FUN_0085b1e0(1);
      if (*(long *)(lVar8 + 0x28) != local_68) goto LAB_0058dd94;
      uVar4 = 0;
      uVar3 = FUN_0085b3c8(uVar3,&PTR_PTR_0086f068);
                    /* catch() { ... } // from try @ 0058de14 with catch @ 0058deb0 */
      if (local_80 == param_6) {
        lVar7 = 0x20;
LAB_0058ded0:
        (**(code **)((long)*local_80 + lVar7))(local_80);
      }
      else if (local_80 != (undefined ***)0x0) {
        lVar7 = 0x28;
        goto LAB_0058ded0;
      }
      if (*(long *)(lVar8 + 0x28) != local_68) goto LAB_0058dd94;
      auVar11 = FUN_0085cbfc(uVar3);
      uVar3 = auVar11._8_8_;
      lVar8 = auVar11._0_8_;
      if (lVar8 == 0) {
        return;
      }
      break;
    }
    if (param_1 == 0) goto LAB_0058dabc;
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == DAT_00880e38) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar7 = *(long *)(param_1 + 0x28) << 3;
        puVar9 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_0058d870(*puVar9,param_2,param_3,param_4,param_5,param_6);
          lVar7 = lVar7 + -8;
          puVar9 = puVar9 + 1;
        } while (lVar7 != 0);
      }
      goto LAB_0058dabc;
    }
    if (iVar1 != DAT_00880e48) goto LAB_0058d9b0;
    uVar2 = param_4;
    uVar5 = param_5;
    pppuVar6 = param_6;
    FUN_0058defc(*(undefined8 *)(param_1 + 0x20),param_2,param_3);
    lVar7 = *(long *)(param_1 + 0x28);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
      lVar10 = *(long *)(lVar7 + 0x28) << 3;
      puVar9 = *(undefined8 **)(lVar7 + 0x20);
      do {
        uVar2 = param_4;
        uVar5 = param_5;
        pppuVar6 = param_6;
        FUN_0058d870(*puVar9,param_2,param_3);
        lVar10 = lVar10 + -8;
        puVar9 = puVar9 + 1;
      } while (lVar10 != 0);
    }
    param_1 = *(long *)(param_1 + 0x30);
  } while( true );
LAB_0058df7c:
  iVar1 = *(int *)(lVar8 + 8);
  if (iVar1 == DAT_00880db8) {
    FUN_0058e1fc(lVar8,uVar3,uVar4,uVar2,uVar5,pppuVar6);
    return;
  }
  if (iVar1 == DAT_00880d08) {
LAB_0058df70:
    lVar8 = *(long *)(lVar8 + 0x20);
  }
  else {
    if (iVar1 == DAT_00880d88) {
      FUN_0058defc(*(undefined8 *)(lVar8 + 0x20),uVar3,uVar4,uVar2,uVar5,pppuVar6);
      if (*(long *)(lVar8 + 0x40) == 0) {
        return;
      }
      lVar7 = *(long *)(lVar8 + 0x40) << 3;
      puVar9 = *(undefined8 **)(lVar8 + 0x38);
      do {
        FUN_0058defc(*puVar9,uVar3,uVar4,uVar2,uVar5,pppuVar6);
        lVar7 = lVar7 + -8;
        puVar9 = puVar9 + 1;
      } while (lVar7 != 0);
      return;
    }
    if (iVar1 == DAT_00880d98) goto LAB_0058df70;
    if (iVar1 != DAT_00880da8) {
      if (iVar1 == DAT_00880dc8) {
        if (*(long *)(lVar8 + 0x28) == 0) {
          return;
        }
        lVar7 = *(long *)(lVar8 + 0x28) * 0x18;
        puVar9 = (undefined8 *)(*(long *)(lVar8 + 0x20) + 0x10);
        do {
          FUN_0058defc(puVar9[-1],uVar3,uVar4,uVar2,uVar5,pppuVar6);
          FUN_0058defc(*puVar9,uVar3,uVar4,uVar2,uVar5,pppuVar6);
          lVar7 = lVar7 + -0x18;
          puVar9 = puVar9 + 3;
        } while (lVar7 != 0);
        return;
      }
      if (iVar1 != DAT_00880dd8) {
        if (iVar1 == DAT_00880de8) goto LAB_0058dfbc;
        if (iVar1 != DAT_00880df8) {
          if (iVar1 == DAT_00880e08) {
            FUN_0058defc(*(undefined8 *)(lVar8 + 0x20),uVar3,uVar4,uVar2,uVar5,pppuVar6);
            lVar7 = 0x30;
            lVar10 = 0x40;
            goto LAB_0058dfc4;
          }
          if (iVar1 == DAT_00880e18) {
            if (*(long *)(lVar8 + 0x38) == 0) {
              return;
            }
            lVar7 = *(long *)(lVar8 + 0x38) << 3;
            puVar9 = *(undefined8 **)(lVar8 + 0x30);
            do {
              FUN_0058defc(*puVar9,uVar3,uVar4,uVar2,uVar5,pppuVar6);
              lVar7 = lVar7 + -8;
              puVar9 = puVar9 + 1;
            } while (lVar7 != 0);
            return;
          }
          if (iVar1 != DAT_00880e28) {
            return;
          }
        }
      }
      goto LAB_0058df70;
    }
LAB_0058dfbc:
    lVar7 = 0x20;
    lVar10 = 0x28;
LAB_0058dfc4:
    FUN_0058defc(*(undefined8 *)(lVar8 + lVar7),uVar3,uVar4,uVar2,uVar5,pppuVar6);
    lVar8 = *(long *)(lVar8 + lVar10);
  }
  if (lVar8 == 0) {
    return;
  }
  goto LAB_0058df7c;
LAB_0058d9b0:
  if (iVar1 == DAT_00880e58) {
    FUN_0058defc(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5,param_6);
    lVar7 = *(long *)(param_1 + 0x28);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
      lVar10 = *(long *)(lVar7 + 0x28) << 3;
      puVar9 = *(undefined8 **)(lVar7 + 0x20);
      do {
        FUN_0058d870(*puVar9,param_2,param_3,param_4,param_5,param_6);
        lVar10 = lVar10 + -8;
        puVar9 = puVar9 + 1;
      } while (lVar10 != 0);
    }
  }
  else {
    if (iVar1 == DAT_00880e68) {
      lVar7 = *(long *)(param_1 + 0x28);
      if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
        lVar10 = *(long *)(lVar7 + 0x28) << 3;
        puVar9 = *(undefined8 **)(lVar7 + 0x20);
        do {
          FUN_0058d870(*puVar9,param_2,param_3,param_4,param_5,param_6);
          lVar10 = lVar10 + -8;
          puVar9 = puVar9 + 1;
        } while (lVar10 != 0);
      }
LAB_0058db04:
      uVar2 = *(undefined8 *)(param_1 + 0x20);
      if (*(long *)(lVar8 + 0x28) == local_68) {
LAB_0058db1c:
        FUN_0058defc(uVar2,param_2,param_3,param_4,param_5,param_6);
        return;
      }
      goto LAB_0058dd94;
    }
    if (iVar1 == DAT_00880e98) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar7 = *(long *)(param_1 + 0x28) << 3;
        puVar9 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_0058defc(*puVar9,param_2,param_3,param_4,param_5,param_6);
          lVar7 = lVar7 + -8;
          puVar9 = puVar9 + 1;
        } while (lVar7 != 0);
      }
    }
    else {
      if (iVar1 == DAT_00880ea8) goto LAB_0058db04;
      if (iVar1 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) << 3;
          puVar9 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0058defc(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar7 = lVar7 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
      }
      else if (iVar1 == DAT_00880ec8) {
        FUN_0058defc(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6);
        FUN_0058defc(*(undefined8 *)(param_1 + 0x30),param_2,param_3,param_4,param_5,param_6);
        FUN_0058defc(*(undefined8 *)(param_1 + 0x38),param_2,param_3,param_4,param_5,param_6);
        lVar7 = *(long *)(param_1 + 0x40);
        if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
          lVar10 = *(long *)(lVar7 + 0x28) << 3;
          puVar9 = *(undefined8 **)(lVar7 + 0x20);
          do {
            FUN_0058d870(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar10 = lVar10 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar10 != 0);
        }
      }
      else if (iVar1 == DAT_00880ed8) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) << 3;
          puVar9 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0058defc(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar7 = lVar7 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
        lVar7 = *(long *)(param_1 + 0x40);
        if ((lVar7 != 0) && (*(long *)(lVar7 + 0x28) != 0)) {
          lVar10 = *(long *)(lVar7 + 0x28) << 3;
          puVar9 = *(undefined8 **)(lVar7 + 0x20);
          do {
            FUN_0058d870(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar10 = lVar10 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar10 != 0);
        }
      }
      else if (iVar1 == DAT_00880ee8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar7 = *(long *)(param_1 + 0x28) << 3;
          puVar9 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_0058defc(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar7 = lVar7 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) << 3;
          puVar9 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_0058defc(*puVar9,param_2,param_3,param_4,param_5,param_6);
            lVar7 = lVar7 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar7 != 0);
        }
      }
      else {
        if (iVar1 == DAT_00880ef8) {
          FUN_0058defc(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6);
          uVar2 = *(undefined8 *)(param_1 + 0x30);
          if (*(long *)(lVar8 + 0x28) == local_68) goto LAB_0058db1c;
          goto LAB_0058dd94;
        }
        local_a8 = param_1;
        if (iVar1 != DAT_00880f08) {
          local_a8 = 0;
        }
        if (local_a8 == 0) {
          if (iVar1 == DAT_00880f18) {
            FUN_0058e1fc(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6);
          }
        }
        else {
          FUN_0058defc(*(undefined8 *)(param_1 + 0x20),param_2,param_3,param_4,param_5,param_6);
          FUN_0058e1fc(*(undefined8 *)(param_1 + 0x28),param_2,param_3,param_4,param_5,param_6);
          FUN_00806208(auStack_b0,param_3 + 0x20);
          plStack_98 = &local_a8;
          local_a0 = &PTR_LAB_0086f4d0;
                    /* try { // try from 0058de14 to 0058de23 has its CatchHandler @ 0058deb0 */
          local_90 = param_2;
          local_80 = &local_a0;
          FUN_00806210(auStack_b0,0x10,&local_a0);
          if (local_80 == &local_a0) {
            lVar7 = 0x20;
          }
          else {
            if (local_80 == (undefined ***)0x0) goto LAB_0058dabc;
            lVar7 = 0x28;
          }
          (**(code **)((long)*local_80 + lVar7))();
        }
      }
    }
  }
LAB_0058dabc:
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return;
  }
LAB_0058dd94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

