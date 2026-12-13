// function: FUN_002e53f4
// address: 0x2e53f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_002e53f4(long param_1,long param_2,long param_3,undefined8 *param_4,uint param_5,byte param_6)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  bool bVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  void *pvStack_c0;
  void *local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined5 uStack_90;
  undefined3 uStack_8b;
  undefined5 uStack_88;
  long local_80;
  long lStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar16 = *(long *)(param_1 + 0x28);
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  if (lVar16 == 0) {
    uVar7 = 0;
  }
  else {
    local_70 = 0;
    local_e0 = 0;
    uStack_d0 = 0;
    uStack_d8 = 0;
    pvStack_c0 = (void *)0x0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = (void *)0x0;
    pvStack_a0 = (void *)0x0;
    local_a8 = (void *)0x0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_8b = 0;
    uStack_88 = 0;
                    /* try { // try from 002e5470 to 002e547b has its CatchHandler @ 002e5874 */
    local_80 = param_3;
    lStack_78 = param_3;
    local_f0 = (undefined8 *)FUN_002e6a6c(&local_f8,&local_e0);
    if (local_a8 != (void *)0x0) {
      pvStack_a0 = local_a8;
      free(local_a8);
    }
    if (pvStack_c0 != (void *)0x0) {
      local_b8 = pvStack_c0;
      free(pvStack_c0);
    }
    *(undefined4 *)(local_f0 + -0xc) = 0;
    lVar8 = local_f0[-8];
    local_f0[-0xb] = param_2;
    local_f0[-10] = param_2;
    local_f0[-9] = param_3;
    lVar9 = local_f0[-7] - lVar8 >> 3;
    uVar10 = (ulong)*(uint *)(param_1 + 0x1c);
    bVar4 = uVar10 < (ulong)(lVar9 * -0x5555555555555555);
    lVar9 = uVar10 + lVar9 * 0x5555555555555555;
    if (bVar4 || lVar9 == 0) {
      if (bVar4) {
        local_f0[-7] = lVar8 + uVar10 * 0x18;
      }
    }
    else {
                    /* try { // try from 002e54f0 to 002e5537 has its CatchHandler @ 002e5870 */
      FUN_002e79ec(local_f0 + -8,lVar9,&local_80);
    }
    lVar9 = local_f0[-5];
    uVar10 = (ulong)*(uint *)(param_1 + 0x20);
    uVar11 = local_f0[-4] - lVar9 >> 4;
    if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
      if (uVar10 < uVar11) {
        local_f0[-4] = lVar9 + uVar10 * 0x10;
      }
    }
    else {
      FUN_002e7b78(local_f0 + -5,uVar10 - uVar11);
    }
    local_f0[-2] = lVar16;
    lVar16 = param_3 - param_2;
    uVar17 = 1;
    *(uint *)(local_f0 + -1) = param_5;
    *(byte *)((long)local_f0 + -4) = param_6 & 1;
    do {
      puVar3 = local_f0;
      if (((uVar17 & 0xfff) == 0) && ((int)lVar16 <= (int)(uVar17 >> 0xc))) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 002e5858 to 002e585b has its CatchHandler @ 002e5894 */
          FUN_002e67b0();
LAB_002e585c:
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 002e586c to 002e586f has its CatchHandler @ 002e5878 */
            uVar7 = FUN_002e6980();
                    /* catch() { ... } // from try @ 002e54f0 with catch @ 002e5870 */
                    /* catch() { ... } // from try @ 002e5858 with catch @ 002e5894 */
            FUN_002e69cc(&local_f8);
            if (*(long *)(lVar2 + 0x28) == local_68) {
              FUN_0085cbfc(uVar7);
            }
          }
        }
        goto LAB_002e58b8;
      }
      plVar5 = (long *)local_f0[-2];
      piVar15 = (int *)(local_f0 + -0xc);
      if (plVar5 != (long *)0x0) {
                    /* try { // try from 002e55b0 to 002e55b7 has its CatchHandler @ 002e5890 */
        (**(code **)(*plVar5 + 0x10))(plVar5,local_f0 + -0xc);
      }
      puVar14 = local_f0;
      iVar1 = *piVar15;
      if (iVar1 < -0x3e1) {
        if (iVar1 + 0x3e3U < 2) goto LAB_002e5578;
        if (iVar1 != -1000) goto LAB_002e585c;
        if (((param_5 >> 5 & 1) != 0) && (puVar3[-10] == param_2)) {
LAB_002e5608:
          pvVar6 = (void *)local_f0[-5];
          if (pvVar6 != (void *)0x0) {
            local_f0[-4] = pvVar6;
            free(pvVar6);
          }
          pvVar6 = (void *)puVar14[-8];
          if (pvVar6 != (void *)0x0) {
            puVar14[-7] = pvVar6;
            free(pvVar6);
          }
          local_f0 = puVar14 + -0xc;
          goto LAB_002e5578;
        }
        if ((param_5 >> 0xc & 1) == 0) {
          lVar16 = puVar3[-10] - param_2;
        }
        else if (puVar3[-10] != param_3) goto LAB_002e5608;
        plVar5 = (long *)*param_4;
        *plVar5 = param_2;
        plVar5[1] = param_2 + lVar16;
        *(undefined1 *)(plVar5 + 2) = 1;
        lVar16 = puVar3[-7] - puVar3[-8];
        if (lVar16 != 0) {
          puVar12 = (undefined1 *)(puVar3[-8] + 0x10);
          uVar10 = 1;
          do {
            plVar13 = plVar5 + uVar10 * 3;
            lVar9 = *(long *)(puVar12 + -0x10);
            plVar13[1] = *(long *)(puVar12 + -8);
            *plVar13 = lVar9;
            *(undefined1 *)(plVar13 + 2) = *puVar12;
            bVar4 = uVar10 < (ulong)((lVar16 >> 3) * -0x5555555555555555);
            puVar12 = puVar12 + 0x18;
            uVar10 = (ulong)((int)uVar10 + 1);
          } while (bVar4);
        }
        uVar7 = 1;
        puVar3 = local_f8;
        goto joined_r0x002e57a8;
      }
      if (iVar1 == -0x3e1) goto LAB_002e5608;
      if (iVar1 == -0x3e0) {
                    /* try { // try from 002e5648 to 002e5653 has its CatchHandler @ 002e587c */
        FUN_002e67fc(&local_e0,puVar3 + -0xc);
                    /* try { // try from 002e5660 to 002e56f7 has its CatchHandler @ 002e5880 */
        (**(code **)(*(long *)puVar3[-2] + 0x18))((long *)puVar3[-2],1,piVar15);
        (**(code **)(*(long *)CONCAT35(uStack_8b,uStack_90) + 0x18))
                  ((long *)CONCAT35(uStack_8b,uStack_90),0,&local_e0);
        if (local_f0 < local_e8) {
          local_f0[6] = 0;
          local_f0[7] = 0;
          local_f0[4] = 0;
          local_f0[5] = 0;
          local_f0[8] = 0;
          local_f0[9] = 0;
          local_f0[1] = uStack_d8;
          *local_f0 = CONCAT44(uStack_dc,local_e0);
          local_f0[3] = local_c8;
          local_f0[2] = uStack_d0;
          local_f0[5] = local_b8;
          local_f0[4] = pvStack_c0;
          pvStack_c0 = (void *)0x0;
          local_b8 = (void *)0x0;
          local_f0[6] = uStack_b0;
          local_f0[8] = pvStack_a0;
          local_f0[7] = local_a8;
          uStack_b0 = 0;
          local_a8 = (void *)0x0;
          local_f0[9] = local_98;
          pvStack_a0 = (void *)0x0;
          local_98 = 0;
          *(ulong *)((long)local_f0 + 0x55) = CONCAT53(uStack_88,uStack_8b);
          local_f0[10] = CONCAT35(uStack_8b,uStack_90);
          local_f0 = local_f0 + 0xc;
        }
        else {
          local_f0 = (undefined8 *)FUN_002e6a6c(&local_f8,&local_e0);
          if (local_a8 != (void *)0x0) {
            pvStack_a0 = local_a8;
            free(local_a8);
          }
        }
        if (pvStack_c0 != (void *)0x0) {
          local_b8 = pvStack_c0;
          free(pvStack_c0);
        }
      }
      else if (iVar1 != -0x3df) goto LAB_002e585c;
LAB_002e5578:
      uVar17 = uVar17 + 1;
    } while (local_f8 != local_f0);
    uVar7 = 0;
    puVar3 = local_f8;
joined_r0x002e57a8:
    local_f8 = puVar3;
    if (puVar3 != (undefined8 *)0x0) {
      for (puVar14 = local_f0; puVar3 != puVar14; puVar14 = puVar14 + -0xc) {
        pvVar6 = (void *)puVar14[-5];
        if (pvVar6 != (void *)0x0) {
          puVar14[-4] = pvVar6;
          free(pvVar6);
        }
        pvVar6 = (void *)puVar14[-8];
        if (pvVar6 != (void *)0x0) {
          puVar14[-7] = pvVar6;
          free(pvVar6);
        }
      }
      local_f0 = puVar3;
      free(local_f8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return uVar7;
  }
LAB_002e58b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

