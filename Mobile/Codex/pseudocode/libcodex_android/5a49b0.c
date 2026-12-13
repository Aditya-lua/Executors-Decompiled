// function: FUN_005a49b0
// address: 0x5a49b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005a49b0(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong local_48 [3];
  
  lVar2 = tpidr_el0;
  local_48[2] = *(long *)(lVar2 + 0x28);
  local_48[0] = 0;
  local_48[1] = 0x60;
  if (param_1 == 0) goto LAB_005a4a60;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == DAT_00880e98) {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_005a4a60;
    lVar7 = *(long *)(param_1 + 0x28) << 3;
    uVar8 = 0;
    puVar6 = *(undefined8 **)(param_1 + 0x20);
    do {
      if (0x60 < uVar8) break;
      uVar3 = FUN_005a20ac(*puVar6,0x60,1);
      if (uVar8 <= uVar3) {
        uVar8 = uVar3;
      }
      lVar7 = lVar7 + -8;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
LAB_005a4a30:
    local_48[0] = uVar8;
  }
  else {
    if (iVar1 != DAT_00880ea8) {
      if (iVar1 == DAT_00880eb8) {
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_005a4a60;
        lVar7 = *(long *)(param_1 + 0x38) << 3;
        uVar8 = 0;
        puVar6 = *(undefined8 **)(param_1 + 0x30);
        do {
          if (0x60 < uVar8) break;
          uVar3 = FUN_005a20ac(*puVar6,0x60,1);
          if (uVar8 <= uVar3) {
            uVar8 = uVar3;
          }
          lVar7 = lVar7 + -8;
          puVar6 = puVar6 + 1;
        } while (lVar7 != 0);
        goto LAB_005a4a30;
      }
      if (iVar1 != DAT_00880e48) {
        if (iVar1 == DAT_00880ec8) {
          uVar8 = FUN_005a20ac(*(undefined8 *)(param_1 + 0x28),0x60,1);
          local_48[0] = uVar8;
          if (uVar8 < 0x61) {
            uVar3 = FUN_005a20ac(*(undefined8 *)(param_1 + 0x30),0x60,1);
            if (uVar8 <= uVar3) {
              uVar8 = uVar3;
            }
            local_48[0] = uVar8;
            if (uVar3 < 0x61) {
              uVar3 = FUN_005a20ac(*(undefined8 *)(param_1 + 0x38),0x60,1);
              local_48[0] = uVar8;
              if (uVar8 <= uVar3) {
                local_48[0] = uVar3;
              }
            }
          }
        }
        else {
          if (iVar1 == DAT_00880ed8) {
            uVar4 = *(undefined8 *)(param_1 + 0x30);
            uVar5 = *(undefined8 *)(param_1 + 0x38);
          }
          else {
            if ((iVar1 != DAT_00880ee8) ||
               (FUN_005a89a0(local_48,local_48 + 1,*(undefined8 *)(param_1 + 0x20),
                             *(undefined8 *)(param_1 + 0x28)), 0x60 < local_48[0]))
            goto LAB_005a4a60;
            uVar4 = *(undefined8 *)(param_1 + 0x30);
            uVar5 = *(undefined8 *)(param_1 + 0x38);
          }
          FUN_005a89a0(local_48,local_48 + 1,uVar4,uVar5);
        }
        goto LAB_005a4a60;
      }
    }
    local_48[0] = FUN_005a20ac(*(undefined8 *)(param_1 + 0x20),0x60,1);
  }
LAB_005a4a60:
  if (*(long *)(lVar2 + 0x28) != local_48[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_48[0]);
  }
  return;
}

