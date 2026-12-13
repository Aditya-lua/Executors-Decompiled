// function: FUN_0059d5b0
// address: 0x59d5b0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0059d5b0(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 local_98;
  ulong local_90;
  ulong *local_88;
  undefined8 *local_80;
  long local_78;
  void *local_70;
  long local_68;
  undefined4 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)*param_1 & 1) == 0) {
    FUN_0059dcf0(&local_80,*(undefined8 *)param_1[2],*(undefined1 *)param_1[3],param_1[4]);
    plVar7 = (long *)param_1[1];
    if (plVar7[3] != 0) {
      puVar9 = (void *)plVar7[2];
      while (puVar9 != (void *)0x0) {
        pvVar8 = (void *)*puVar9;
        free(puVar9);
        puVar9 = pvVar8;
      }
      plVar7[2] = 0;
      if (plVar7[1] != 0) {
        memset((void *)*plVar7,0,plVar7[1] << 3);
      }
      plVar7[3] = 0;
    }
    puVar9 = local_80;
    local_80 = (undefined8 *)0x0;
    pvVar8 = (void *)*plVar7;
    *plVar7 = (long)puVar9;
    if (pvVar8 != (void *)0x0) {
      free(pvVar8);
    }
    plVar7[2] = (long)local_70;
    plVar7[1] = local_78;
    local_78 = 0;
    plVar7[3] = local_68;
    *(undefined4 *)(plVar7 + 4) = local_60;
    if (local_68 == 0) {
      local_68 = 0;
      puVar9 = local_70;
      while (puVar9 != (void *)0x0) {
        pvVar8 = (void *)*puVar9;
        free(puVar9);
        puVar9 = pvVar8;
      }
    }
    else {
      uVar6 = plVar7[1];
      uVar4 = *(ulong *)((long)local_70 + 8);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar4 = uVar6 - 1 & uVar4;
      }
      else if (uVar6 <= uVar4) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar4 / uVar6;
        }
        uVar4 = uVar4 - uVar1 * uVar6;
      }
      *(long **)(*plVar7 + uVar4 * 8) = plVar7 + 2;
      local_70 = (void *)0x0;
      local_68 = 0;
    }
    puVar9 = local_80;
    local_80 = (undefined8 *)0x0;
    if (puVar9 != (undefined8 *)0x0) {
      free(puVar9);
    }
    local_90 = 0;
    lVar3 = *(long *)param_1[2];
    if (*(long *)(lVar3 + 0x28) != 0) {
      do {
        lVar5 = *(long *)(*(long *)(lVar3 + 0x20) + local_90 * 8);
        if (((lVar5 != 0) && (*(int *)(lVar5 + 8) == DAT_00880eb8)) &&
           (*(long *)(lVar5 + 0x28) != 0)) {
          lVar3 = *(long *)(lVar5 + 0x28) << 3;
          puVar9 = *(undefined8 **)(lVar5 + 0x20);
          do {
            local_98 = *puVar9;
            local_88 = &local_90;
            local_80 = &local_98;
            FUN_0059ee28(param_1[5],&local_98,&DAT_0015a82d,&local_80,&local_88);
            lVar3 = lVar3 + -8;
            puVar9 = puVar9 + 1;
          } while (lVar3 != 0);
          lVar3 = *(long *)param_1[2];
        }
        local_90 = local_90 + 1;
      } while (local_90 < *(ulong *)(lVar3 + 0x28));
    }
    *(undefined1 *)*param_1 = 1;
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

