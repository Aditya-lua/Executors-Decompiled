// function: FUN_0048eaf4
// address: 0x48eaf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048eaf4(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulong *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = *(ulong *)(param_2 + 0x28);
  if (uVar10 == 0) {
    *param_1 = 6;
  }
  else {
    uVar13 = 0;
    if (param_3[5] == 0) {
      uVar12 = 0;
      plVar11 = (long *)(*(long *)(param_2 + 0x20) + 8);
      do {
        uVar13 = *plVar11 + uVar13;
        if (uVar12 < *(ulong *)(param_2 + 0x38)) {
          uVar13 = uVar13 + _DAT_00000004;
        }
        uVar12 = uVar12 + 1;
        plVar11 = plVar11 + 2;
      } while (uVar10 != uVar12);
    }
    else {
      uVar12 = 0;
      do {
        uVar13 = *(long *)(*(long *)(param_2 + 0x20) + uVar12 * 0x10 + 8) + uVar13;
        if (uVar12 < *(ulong *)(param_2 + 0x38)) {
          uVar6 = *(ulong *)(*(long *)(param_2 + 0x30) + uVar12 * 8);
          uVar7 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
          uVar7 = (uVar6 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
          uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                  ((ulong)*(byte *)(param_3 + 6) & 0x3f);
          uVar8 = *(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f);
          while ((uVar8 & 1) != 0) {
            puVar9 = (ulong *)(*param_3 + uVar7 * 0x30);
            if (*puVar9 == uVar6) goto LAB_0048eb8c;
            uVar7 = uVar7 + 1 & param_3[4] - 1U;
            uVar8 = *(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f);
          }
          puVar9 = (ulong *)0x0;
LAB_0048eb8c:
          puVar2 = (ulong *)0x0;
          if (puVar9 != (ulong *)0x0) {
            puVar2 = puVar9 + 1;
          }
          uVar13 = uVar13 + *(uint *)((long)puVar2 + 4);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar10);
    }
    if (0x1000 < uVar13) goto LAB_0048edc8;
    *(undefined4 *)param_1 = 6;
    *(int *)((long)param_1 + 4) = (int)uVar13;
    if (uVar13 != 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = (void *)0x0;
                    /* try { // try from 0048ec98 to 0048eca3 has its CatchHandler @ 0048ee3c */
      FUN_0081c07c(&local_80,uVar13);
      if (*(long *)(param_2 + 0x28) != 0) {
        uVar10 = 0;
        do {
          puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + uVar10 * 0x10);
                    /* try { // try from 0048ed14 to 0048ed1b has its CatchHandler @ 0048ee44 */
          FUN_0081c200(&local_80,*puVar1,puVar1[1]);
          if (uVar10 < *(ulong *)(param_2 + 0x38)) {
            if (param_3[5] != 0) {
              uVar12 = *(ulong *)(*(long *)(param_2 + 0x30) + uVar10 * 8);
              uVar7 = ((ulong)(uint)((int)uVar12 << 3) + 8 ^ uVar12 >> 0x20) * -0x622015f714c7d297;
              uVar7 = (uVar12 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
              uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                      ((ulong)*(byte *)(param_3 + 6) & 0x3f);
              if ((*(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
                  != 0) {
                do {
                  puVar9 = (ulong *)(*param_3 + uVar7 * 0x30);
                  if (*puVar9 == uVar12) goto LAB_0048ecdc;
                  uVar7 = uVar7 + 1 & param_3[4] - 1U;
                } while ((*(ulong *)(param_3[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar7 & 0x3f) & 1) != 0);
              }
            }
            puVar9 = (ulong *)0x0;
LAB_0048ecdc:
            puVar2 = (ulong *)0x0;
            if (puVar9 != (ulong *)0x0) {
              puVar2 = puVar9 + 1;
            }
                    /* try { // try from 0048ecf0 to 0048ecf7 has its CatchHandler @ 0048ee40 */
            FUN_0081c200(&local_80,puVar2[1],*(undefined4 *)((long)puVar2 + 4));
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ulong *)(param_2 + 0x28));
      }
      *(undefined4 *)param_1 = 6;
      *(int *)((long)param_1 + 4) = (int)uVar13;
      pvVar3 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar3 = (void *)((long)&local_80 + 1);
      }
                    /* try { // try from 0048ee14 to 0048ee1f has its CatchHandler @ 0048ee38 */
      uVar5 = FUN_0043d748(param_4,pvVar3,uVar13);
      param_1[1] = uVar5;
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
      goto LAB_0048edc8;
    }
  }
  param_1[1] = &DAT_0014dbe6;
LAB_0048edc8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

