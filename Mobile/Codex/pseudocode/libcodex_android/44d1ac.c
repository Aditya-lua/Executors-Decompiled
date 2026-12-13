// function: FUN_0044d1ac
// address: 0x44d1ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_0044d1ac(long param_1,undefined1 *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (*(int *)(param_1 + 0x90) == 0x119) {
    *param_3 = *(undefined8 *)(param_1 + 0xa8);
  }
  lVar6 = FUN_0044d410(param_1,"function name");
  iVar2 = *(int *)(param_1 + 0x90);
  uVar3 = *(undefined4 *)(param_1 + 0x124);
  if (iVar2 == 0x2e) {
    do {
      local_70 = *(undefined8 *)(param_1 + 0x94);
      FUN_00443ca4(param_1);
      if (*(int *)(param_1 + 0x90) == 0x119) {
        uStack_78 = *(undefined8 *)(param_1 + 0x9c);
        local_80 = *(undefined8 *)(param_1 + 0x94);
        uVar8 = *(undefined8 *)(param_1 + 0xa8);
        FUN_00443ca4(param_1);
      }
      else {
        FUN_0045ad0c(param_1,"field name");
        local_80 = *(undefined8 *)(param_1 + 0x94);
        uVar8 = *(undefined8 *)(param_1 + 0x138);
        uStack_78 = local_80;
      }
      *param_3 = uVar8;
      local_98 = *(undefined8 *)(lVar6 + 0xc);
      local_90 = uStack_78;
      uStack_88 = uVar8;
      lVar7 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x50);
      FUN_00438a9c(lVar7,&local_98,lVar6,&uStack_88,&local_80,&local_70,0x2e,0);
      uVar5 = DAT_00882d60;
      uVar1 = *(int *)(param_1 + 0x124) + 1;
      *(uint *)(param_1 + 0x124) = uVar1;
      if (uVar5 < uVar1) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
          FUN_00442904(param_1 + 0x94,
                       "Exceeded allowed recursion depth; simplify your %s to make the code compile"
                       ,"function name");
        }
        goto LAB_0044d40c;
      }
      iVar2 = *(int *)(param_1 + 0x90);
      lVar6 = lVar7;
    } while (iVar2 == 0x2e);
    *(undefined4 *)(param_1 + 0x124) = uVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    lVar7 = lVar6;
  }
  if (iVar2 == 0x3a) {
    local_70 = *(undefined8 *)(param_1 + 0x94);
    FUN_00443ca4(param_1);
    if (*(int *)(param_1 + 0x90) == 0x119) {
      uStack_78 = *(undefined8 *)(param_1 + 0x9c);
      local_80 = *(undefined8 *)(param_1 + 0x94);
      uVar8 = *(undefined8 *)(param_1 + 0xa8);
      FUN_00443ca4(param_1);
    }
    else {
      FUN_0045ad0c(param_1,"method name");
      local_80 = *(undefined8 *)(param_1 + 0x94);
      uVar8 = *(undefined8 *)(param_1 + 0x138);
      uStack_78 = local_80;
    }
    *param_3 = uVar8;
    local_98 = *(undefined8 *)(lVar7 + 0xc);
    local_90 = uStack_78;
    uStack_88 = uVar8;
    lVar6 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x50);
    FUN_00438a9c(lVar6,&local_98,lVar7,&uStack_88,&local_80,&local_70,0x3a,0);
    *param_2 = 1;
    lVar7 = lVar6;
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return lVar7;
  }
LAB_0044d40c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

