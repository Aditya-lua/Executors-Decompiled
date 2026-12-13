// function: FUN_004838a8
// address: 0x4838a8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004838a8(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,ulong param_5)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined **local_b8;
  undefined8 uStack_b0;
  undefined8 *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  void *local_88;
  long lStack_80;
  ulong local_78;
  byte local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_b8 = &PTR_FUN_0086b7c8;
  pvStack_a0 = (void *)0x0;
  local_a8 = (undefined8 *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  lStack_80 = 0;
  local_88 = (void *)0x0;
  local_78 = 0;
  local_70 = 0x40;
  uStack_b0 = param_1;
  if (param_5 < *(ulong *)(param_4 + 0x28)) {
    do {
      lVar5 = *(long *)(*(long *)(param_4 + 0x20) + param_5 * 8);
      iVar2 = *(int *)(lVar5 + 8);
      if (lVar5 == 0 || iVar2 != DAT_00880eb8) {
        if ((lVar5 == 0) || (iVar2 != DAT_00880f18)) {
          if ((lVar5 != 0) && ((iVar2 == DAT_00880f68 && (*(int *)(lVar5 + 0x40) != 0)))) {
                    /* try { // try from 004839c0 to 004839cb has its CatchHandler @ 00483bf0 */
            FUN_00483c28(&pvStack_a0,lVar5 + 0x20);
          }
        }
        else {
                    /* try { // try from 00483948 to 00483953 has its CatchHandler @ 00483bf8 */
          FUN_00483c28(&pvStack_a0,lVar5 + 0x20);
        }
      }
      else if (*(long *)(lVar5 + 0x28) != 0) {
        puVar9 = *(ulong **)(lVar5 + 0x20);
        puVar1 = puVar9 + *(long *)(lVar5 + 0x28);
        do {
          uVar11 = *puVar9;
          uVar10 = uVar11 >> 0x20;
          if ((ulong)(lStack_80 * 3) >> 2 <= local_78) {
            if ((local_78 != 0) &&
               (uVar6 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar10) * -0x622015f714c7d297,
               uVar6 = (uVar10 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297,
               uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)local_70 & 0x3f),
               (*(ulong *)((long)local_88 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1
               ) != 0)) {
              do {
                if (*(ulong *)((long)pvStack_a0 + uVar6 * 8) == uVar11) goto LAB_00483aa4;
                uVar6 = uVar6 + 1 & lStack_80 - 1U;
              } while ((*(ulong *)((long)local_88 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar6 & 0x3f) & 1) != 0);
            }
                    /* try { // try from 00483a98 to 00483a9f has its CatchHandler @ 00483bfc */
            FUN_004840f4(&pvStack_a0);
          }
LAB_00483aa4:
          uVar6 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar10) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)local_70 & 0x3f);
          uVar6 = uVar10 >> 6;
          uVar8 = 1L << (uVar10 & 0x3f);
          uVar7 = *(ulong *)((long)local_88 + uVar6 * 8);
          if ((uVar8 & uVar7) != 0) {
            do {
              if (*(ulong *)((long)pvStack_a0 + uVar10 * 8) == uVar11) goto LAB_004839fc;
              uVar10 = uVar10 + 1 & lStack_80 - 1U;
              uVar6 = uVar10 >> 6;
              uVar8 = 1L << (uVar10 & 0x3f);
              uVar7 = *(ulong *)((long)local_88 + uVar6 * 8);
            } while ((uVar7 & uVar8) != 0);
          }
          *(ulong *)((long)local_88 + uVar6 * 8) = uVar7 | uVar8;
          *(ulong *)((long)pvStack_a0 + uVar10 * 8) = uVar11;
          local_78 = local_78 + 1;
LAB_004839fc:
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar1);
      }
      param_5 = param_5 + 1;
    } while (param_5 < *(ulong *)(param_4 + 0x28));
  }
                    /* try { // try from 00483b28 to 00483bef has its CatchHandler @ 00483bf4 */
  (**(code **)*param_3)(param_3,&local_b8);
  if (local_a8 == (undefined8 *)0x0) {
    local_b8 = &PTR_FUN_0086b7c8;
    if (pvStack_a0 != (void *)0x0) {
      free(pvStack_a0);
      pvStack_a0 = (void *)0x0;
      free(local_88);
      local_98 = 0;
      uStack_90 = 0;
      local_88 = (void *)0x0;
      free((void *)0x0);
      lStack_80 = 0;
      local_70 = 0x40;
    }
    free(local_88);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_68) {
    uVar4 = FUN_0046d2c8((long)param_3 + 0xc,
                         "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                         ,*local_a8,*(int *)(param_2 + 0xc) + 1);
                    /* catch() { ... } // from try @ 004839c0 with catch @ 00483bf0 */
                    /* catch() { ... } // from try @ 00483a98 with catch @ 00483bfc */
    FUN_00483db0(&local_b8);
    if (*(long *)(lVar3 + 0x28) == local_68) {
      FUN_0085cbfc(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

