// function: FUN_00447b0c
// address: 0x447b0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00447b0c(long param_1,ulong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int *piVar11;
  undefined8 uVar12;
  char *pcVar13;
  char *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  piVar11 = (int *)(param_1 + 0x94);
  uVar12 = *(undefined8 *)piVar11;
  lVar8 = FUN_00457fa8();
  uVar2 = *(undefined4 *)(param_1 + 0x124);
LAB_00447b94:
  iVar3 = *(int *)(param_1 + 0x90);
  if (iVar3 < 0x5b) {
    if (iVar3 == 0x28) {
      if (((param_2 & 1) != 0) || (*(int *)(lVar8 + 0x14) == *piVar11)) goto LAB_00447b68;
      goto LAB_00447dac;
    }
    if (iVar3 == 0x2e) {
      local_70 = *(undefined8 *)(param_1 + 0x94);
      FUN_00443ca4(param_1);
      if (*(int *)(param_1 + 0x90) == 0x119) {
        uStack_90 = *(undefined8 *)(param_1 + 0x9c);
        local_98 = *(undefined8 *)piVar11;
        pcVar13 = *(char **)(param_1 + 0xa8);
        FUN_00443ca4(param_1);
        cVar4 = *(char *)(param_1 + 0x178);
        uVar10 = *(undefined8 *)(param_1 + 0xe8);
        local_a0 = pcVar13;
        uStack_78 = uStack_90;
joined_r0x00447d10:
        if (cVar4 == '\0') goto LAB_00447d38;
LAB_00447d14:
        if ((local_a0 == (char *)0x0) || (*local_a0 != '_')) goto LAB_00447d38;
        bVar7 = local_a0[1] != '_';
      }
      else {
        FUN_0045ad0c(param_1,0);
        if ((0x14 < *(int *)(param_1 + 0x90) - 0x123U) || (*piVar11 != (int)local_70)) {
          uStack_78 = *(undefined8 *)(param_1 + 0x94);
          cVar4 = *(char *)(param_1 + 0x178);
          uVar10 = *(undefined8 *)(param_1 + 0xe8);
          local_a0 = *(char **)(param_1 + 0x138);
          local_98 = uStack_78;
          goto joined_r0x00447d10;
        }
        local_a0 = *(char **)(param_1 + 0xa8);
        uStack_90 = *(undefined8 *)(param_1 + 0x9c);
        local_98 = *(undefined8 *)piVar11;
        FUN_00443ca4(param_1);
        uVar10 = *(undefined8 *)(param_1 + 0xe8);
        uStack_78 = uStack_90;
        if (*(char *)(param_1 + 0x178) != '\0') goto LAB_00447d14;
LAB_00447d38:
        bVar7 = false;
      }
      uStack_90 = uStack_78;
      local_80 = uVar12;
      lVar9 = FUN_0043849c(uVar10,0x50);
      FUN_00438a9c(lVar9,&local_80,lVar8,&local_a0,&local_98,&local_70,0x2e,bVar7);
      uVar6 = DAT_00882d60;
      uVar1 = *(int *)(param_1 + 0x124) + 1;
      *(uint *)(param_1 + 0x124) = uVar1;
      lVar8 = lVar9;
      if (uVar6 < uVar1) {
LAB_00447d84:
        if (*(long *)(lVar5 + 0x28) == local_68) {
          FUN_00442904(piVar11,
                       "Exceeded allowed recursion depth; simplify your %s to make the code compile"
                       ,"expression");
          lVar8 = lVar9;
LAB_00447dac:
          FUN_004587d4(param_1);
LAB_00447db4:
          *(undefined4 *)(param_1 + 0x124) = uVar2;
          if (*(long *)(lVar5 + 0x28) == local_68) {
            return lVar8;
          }
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_00447b94;
    }
    if (iVar3 == 0x3a) {
      lVar9 = FUN_004584d0(param_1,uVar12,lVar8);
      goto LAB_00447b78;
    }
LAB_00447be8:
    if (iVar3 != 0x3c) goto LAB_00447db4;
    FUN_0043e5e8(&local_a0,param_1 + 0x70);
    if ((int)local_a0 != 0x3c) goto LAB_00447db4;
    lVar9 = FUN_00458da0(param_1,uVar12,lVar8);
  }
  else {
    if (1 < iVar3 - 0x116U) {
      if (iVar3 == 0x5b) {
        lVar9 = FUN_0045838c(param_1,uVar12,lVar8);
        goto LAB_00447b78;
      }
      if (iVar3 != 0x7b) goto LAB_00447be8;
    }
LAB_00447b68:
    lVar9 = FUN_004587e4(param_1,lVar8,0);
  }
LAB_00447b78:
  uVar6 = DAT_00882d60;
  uVar1 = *(int *)(param_1 + 0x124) + 1;
  *(uint *)(param_1 + 0x124) = uVar1;
  lVar8 = lVar9;
  if (uVar6 < uVar1) goto LAB_00447d84;
  goto LAB_00447b94;
}

