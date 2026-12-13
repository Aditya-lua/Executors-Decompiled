// function: FUN_007bd1dc
// address: 0x7bd1dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007bd1dc(undefined8 *param_1,byte *param_2,void *param_3,ulong param_4)

{
  size_t sVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_b0;
  undefined1 auStack_af [7];
  ulong local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar6 = FUN_0079d4c0(param_3,param_4);
  if ((uVar6 & 1) == 0) {
    bVar3 = *param_2;
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 8);
    }
    uVar6 = sVar1 + 1;
    if (0xfffffffffffffff7 < uVar6) goto LAB_007bd530;
    if (uVar6 < 0x17) {
      local_90 = 0;
      pvVar11 = (void *)((ulong)&local_98 | 1);
      local_88 = (void *)0x0;
      local_98 = (ulong)(byte)((int)uVar6 << 1);
      if (sVar1 != 0) goto LAB_007bd350;
    }
    else {
      uVar2 = 0x19;
      if ((uVar6 | 7) != 0x17) {
        uVar2 = (uVar6 | 7) + 1;
      }
      pvVar11 = (void *)FUN_00860984(uVar2);
      local_98 = uVar2 | 1;
      local_90 = uVar6;
      local_88 = pvVar11;
LAB_007bd350:
      pbVar9 = *(byte **)(param_2 + 0x10);
      if ((bVar3 & 1) == 0) {
        pbVar9 = param_2 + 1;
      }
      memmove(pvVar11,pbVar9,sVar1);
    }
    *(undefined2 *)((long)pvVar11 + sVar1) = 0x5b;
                    /* try { // try from 007bd370 to 007bd383 has its CatchHandler @ 007bd5e4 */
    FUN_007ee148(&local_b0,param_3,param_4);
    if ((local_b0 & 1) == 0) {
      local_a8 = (ulong)(local_b0 >> 1);
      puVar5 = auStack_af;
    }
    else {
      puVar5 = local_a0;
    }
                    /* try { // try from 007bd39c to 007bd3a3 has its CatchHandler @ 007bd5bc */
    puVar7 = (ulong *)FUN_0081c200(&local_98,puVar5,local_a8);
    local_70 = (void *)puVar7[2];
    uStack_78 = puVar7[1];
    local_80 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
                    /* try { // try from 007bd3bc to 007bd3cf has its CatchHandler @ 007bd560 */
    puVar8 = (undefined8 *)FUN_0081c200(&local_80,&DAT_0015390b,1);
    uVar10 = puVar8[2];
    uVar13 = puVar8[1];
    uVar12 = *puVar8;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    param_1[1] = uVar13;
    *param_1 = uVar12;
    param_1[2] = uVar10;
    if ((local_80 & 1) == 0) {
      if ((local_b0 & 1) == 0) goto LAB_007bd3f8;
LAB_007bd4c0:
      free(local_a0);
      if ((local_98 & 1) == 0) goto LAB_007bd4e8;
LAB_007bd4d8:
      pvVar11 = local_88;
LAB_007bd4e0:
      free(pvVar11);
    }
    else {
      free(local_70);
      if ((local_b0 & 1) != 0) goto LAB_007bd4c0;
LAB_007bd3f8:
      if ((local_98 & 1) != 0) goto LAB_007bd4d8;
    }
LAB_007bd4e8:
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
  }
  else {
    bVar3 = *param_2;
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(param_2 + 8);
    }
    uVar6 = sVar1 + 1;
    if (uVar6 < 0xfffffffffffffff8) {
      if (uVar6 < 0x17) {
        uStack_78 = 0;
        pvVar11 = (void *)((ulong)&local_80 | 1);
        local_70 = (void *)0x0;
        local_80 = (ulong)(byte)((int)uVar6 << 1);
        if (sVar1 != 0) goto LAB_007bd2e0;
      }
      else {
        uVar2 = 0x19;
        if ((uVar6 | 7) != 0x17) {
          uVar2 = (uVar6 | 7) + 1;
        }
        pvVar11 = (void *)FUN_00860984(uVar2);
        local_80 = uVar2 | 1;
        uStack_78 = uVar6;
        local_70 = pvVar11;
LAB_007bd2e0:
        pbVar9 = *(byte **)(param_2 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar9 = param_2 + 1;
        }
        memmove(pvVar11,pbVar9,sVar1);
      }
      *(undefined2 *)((long)pvVar11 + sVar1) = 0x2e;
      if (param_4 < 0xfffffffffffffff8) {
        if (param_4 < 0x17) {
          pvVar11 = (void *)((ulong)&local_98 | 1);
          local_98 = CONCAT71(local_98._1_7_,(char)((int)param_4 << 1));
          if (param_4 != 0) goto LAB_007bd42c;
        }
        else {
          uVar6 = 0x19;
          if ((param_4 | 7) != 0x17) {
            uVar6 = (param_4 | 7) + 1;
          }
                    /* try { // try from 007bd414 to 007bd41b has its CatchHandler @ 007bd5fc */
          pvVar11 = (void *)FUN_00860984(uVar6);
          local_98 = uVar6 | 1;
          local_90 = param_4;
          local_88 = pvVar11;
LAB_007bd42c:
          memmove(pvVar11,param_3,param_4);
        }
        *(undefined1 *)((long)pvVar11 + param_4) = 0;
        if ((local_98 & 1) == 0) {
          uVar6 = local_98 >> 1 & 0x7f;
          pvVar11 = (void *)((long)&local_98 + 1);
        }
        else {
          uVar6 = local_90;
          pvVar11 = local_88;
        }
                    /* try { // try from 007bd45c to 007bd463 has its CatchHandler @ 007bd59c */
        puVar8 = (undefined8 *)FUN_0081c200(&local_80,pvVar11,uVar6);
        uVar10 = puVar8[2];
        uVar13 = puVar8[1];
        uVar12 = *puVar8;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        param_1[1] = uVar13;
        *param_1 = uVar12;
        param_1[2] = uVar10;
        if ((local_98 & 1) != 0) {
          free(local_88);
        }
        if ((local_80 & 1) == 0) goto LAB_007bd4e8;
        pvVar11 = local_70;
        goto LAB_007bd4e0;
      }
    }
    else {
      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_007bd630;
      FUN_001f3b50(&local_80);
LAB_007bd530:
      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_007bd630;
      FUN_001f3b50(&local_98);
    }
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 007bd558 to 007bd55f has its CatchHandler @ 007bd5fc */
      uVar10 = FUN_001f3b50(&local_98);
                    /* catch() { ... } // from try @ 007bd3bc with catch @ 007bd560 */
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_98 & 1) != 0) {
        free(local_88);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        FUN_0085cbfc(uVar10);
      }
    }
  }
LAB_007bd630:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

