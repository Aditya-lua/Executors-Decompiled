// function: FUN_00583c2c
// address: 0x583c2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00583c2c(long param_1,undefined8 *param_2,uint param_3,ulong param_4,undefined1 *param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 != 0) {
    uVar1 = param_4;
    if (param_4 < 0x182) {
      uVar1 = 0x181;
    }
    if (param_4 < 0x181) {
LAB_00583ccc:
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == DAT_00880e38) {
        if (*(long *)(lVar3 + 0x28) == local_68) goto LAB_00583db0;
        goto LAB_0058414c;
      }
      if (iVar2 == DAT_00880e48) goto code_r0x00583ce8;
      if (iVar2 == DAT_00880e58) {
        FUN_00585418(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
        param_1 = *(long *)(param_1 + 0x28);
        goto LAB_00583d98;
      }
      if (iVar2 == DAT_00880e68) {
        FUN_00583740(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
LAB_00583e04:
        uVar4 = *(undefined8 *)(param_1 + 0x20);
        if (*(long *)(lVar3 + 0x28) == local_68) {
LAB_00583e18:
          FUN_00585418(uVar4,param_2,param_3 & 1,param_4 + 1,param_5);
          return;
        }
        goto LAB_0058414c;
      }
      if (iVar2 == DAT_00880e98) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar7 = *(long *)(param_1 + 0x28) << 3;
          puVar6 = *(undefined8 **)(param_1 + 0x20);
          do {
            FUN_00585418(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
            lVar7 = lVar7 + -8;
            puVar6 = puVar6 + 1;
          } while (lVar7 != 0);
        }
        goto LAB_00583c80;
      }
      if (iVar2 == DAT_00880ea8) goto LAB_00583e04;
      if (iVar2 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) << 3;
          puVar6 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_00585418(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
            lVar7 = lVar7 + -8;
            puVar6 = puVar6 + 1;
          } while (lVar7 != 0);
        }
        goto LAB_00583c80;
      }
      if (iVar2 == DAT_00880ec8) {
        local_70 = *(long *)(param_1 + 0x20);
        if (local_70 != 0) {
          lVar7 = FUN_005857cc(*param_2,&local_70);
          *(undefined1 *)(lVar7 + 0x11) = 1;
        }
        FUN_00585418(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
        FUN_00585418(*(undefined8 *)(param_1 + 0x30),param_2,param_3 & 1,param_4 + 1,param_5);
        FUN_00585418(*(undefined8 *)(param_1 + 0x38),param_2,param_3 & 1,param_4 + 1,param_5);
        param_1 = *(long *)(param_1 + 0x40);
        goto LAB_00583d98;
      }
      if (iVar2 == DAT_00880ed8) {
        if (*(long *)(param_1 + 0x28) != 0) {
          plVar8 = *(long **)(param_1 + 0x20);
          lVar7 = *(long *)(param_1 + 0x28) << 3;
          do {
            local_70 = *plVar8;
            if (local_70 != 0) {
              lVar5 = FUN_005857cc(*param_2,&local_70);
              *(undefined1 *)(lVar5 + 0x11) = 1;
            }
            lVar7 = lVar7 + -8;
            plVar8 = plVar8 + 1;
          } while (lVar7 != 0);
        }
        if (*(long *)(param_1 + 0x38) != 0) {
          lVar7 = *(long *)(param_1 + 0x38) << 3;
          puVar6 = *(undefined8 **)(param_1 + 0x30);
          do {
            FUN_00585418(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
            lVar7 = lVar7 + -8;
            puVar6 = puVar6 + 1;
          } while (lVar7 != 0);
        }
        param_1 = *(long *)(param_1 + 0x40);
LAB_00583d98:
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0058414c;
LAB_00583db0:
        param_3 = param_3 & 1;
      }
      else {
        if (iVar2 == DAT_00880ee8) {
          if (*(long *)(param_1 + 0x28) != 0) {
            lVar7 = *(long *)(param_1 + 0x28) << 3;
            puVar6 = *(undefined8 **)(param_1 + 0x20);
            do {
              FUN_0058573c(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
              lVar7 = lVar7 + -8;
              puVar6 = puVar6 + 1;
            } while (lVar7 != 0);
          }
          if (*(long *)(param_1 + 0x38) != 0) {
            lVar7 = *(long *)(param_1 + 0x38) << 3;
            puVar6 = *(undefined8 **)(param_1 + 0x30);
            do {
              FUN_00585418(*puVar6,param_2,param_3 & 1,param_4 + 1,param_5);
              lVar7 = lVar7 + -8;
              puVar6 = puVar6 + 1;
            } while (lVar7 != 0);
          }
          goto LAB_00583c80;
        }
        if (iVar2 == DAT_00880ef8) {
          FUN_00585418(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
          FUN_0058573c(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4 + 1,param_5);
          uVar4 = *(undefined8 *)(param_1 + 0x30);
          if (*(long *)(lVar3 + 0x28) == local_68) goto LAB_00583e18;
          goto LAB_0058414c;
        }
        if (iVar2 == DAT_00880f08) {
          FUN_0058573c(*(undefined8 *)(param_1 + 0x20),param_2,param_3 & 1,param_4 + 1,param_5);
          if ((param_3 & 1) == 0) goto LAB_00583c80;
        }
        else if (((param_3 & 1) == 0) || (iVar2 != DAT_00880f18)) goto LAB_00583c80;
        if (*(long *)(param_1 + 0x28) == 0) goto LAB_00583c80;
        param_1 = *(long *)(*(long *)(param_1 + 0x28) + 0x90);
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0058414c;
        param_3 = 1;
      }
      FUN_00583740(param_1,param_2,param_3,param_4 + 1,param_5);
      return;
    }
LAB_00583c78:
    *param_5 = 1;
  }
LAB_00583c80:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0058414c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00583ce8:
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  param_4 = param_4 + 1;
  while( true ) {
    FUN_00585418(uVar4,param_2,param_3 & 1,param_4,param_5);
    FUN_00583740(*(undefined8 *)(param_1 + 0x28),param_2,param_3 & 1,param_4,param_5);
    param_1 = *(long *)(param_1 + 0x30);
    if (param_1 == 0) goto LAB_00583c80;
    if (*(int *)(param_1 + 8) != DAT_00880e48) break;
    uVar4 = *(undefined8 *)(param_1 + 0x20);
  }
  if (param_4 == uVar1) goto LAB_00583c78;
  goto LAB_00583ccc;
}

