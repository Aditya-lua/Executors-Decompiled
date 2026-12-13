// function: FUN_00463cdc
// address: 0x463cdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00463cdc(long param_1,ulong *param_2)

{
  void *pvVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  void *__dest;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *local_a0;
  undefined8 *local_98;
  void *local_88;
  void *local_80;
  undefined8 uStack_78;
  byte local_6c [4];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar7 = *(ulong *)(param_1 + 0x248);
  local_80 = (void *)0x0;
  uStack_78 = 0;
  local_88 = (void *)0x0;
  if (uVar7 == 0) {
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    uVar7 = *(ulong *)(param_1 + 0x230);
  }
  else {
    if (uVar7 >> 0x3c != 0) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 00464030 to 00464037 has its CatchHandler @ 00464038 */
        uVar6 = FUN_004666e4(&local_88);
                    /* catch() { ... } // from try @ 00463d30 with catch @ 00464038
                       catch() { ... } // from try @ 00464030 with catch @ 00464038 */
        if (local_88 != (void *)0x0) {
          local_80 = local_88;
          free(local_88);
        }
        if (*(long *)(lVar4 + 0x28) == local_68) {
          FUN_0085cbfc(uVar6);
        }
      }
      goto LAB_00464084;
    }
                    /* try { // try from 00463d30 to 00463d37 has its CatchHandler @ 00464038 */
    local_a0 = (undefined8 *)FUN_00860984(uVar7 * 0x10);
    memset(local_a0,0,uVar7 * 0x10);
    local_98 = local_a0 + uVar7 * 2;
    uVar7 = *(ulong *)(param_1 + 0x230);
  }
  if (uVar7 != 0) {
    puVar13 = *(ulong **)(param_1 + 0x238);
    uVar11 = *puVar13;
    if (uVar11 == 0) {
      uVar16 = 0;
      do {
        if (uVar7 - 1 == uVar16) goto LAB_00463e34;
        uVar11 = puVar13[uVar16 + 1];
        uVar16 = uVar16 + 1;
      } while (uVar11 == 0);
    }
    else {
      uVar16 = 0;
    }
    uVar14 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar16 << 6;
    lVar12 = *(long *)(param_1 + 0x220);
code_r0x00463db8:
    do {
      do {
        puVar15 = (undefined8 *)(lVar12 + uVar14 * 0x18);
        uVar11 = uVar11 - 1 & uVar11;
        iVar2 = *(int *)(puVar15 + 2);
        uVar6 = *puVar15;
        (local_a0 + (ulong)(iVar2 - 1) * 2)[1] = puVar15[1];
        local_a0[(ulong)(iVar2 - 1) * 2] = uVar6;
        if (uVar11 == 0) {
          uVar9 = uVar16;
          uVar10 = uVar7;
          if (uVar7 <= uVar16 + 1) {
            uVar10 = uVar16 + 1;
          }
          do {
            uVar16 = uVar9 + 1;
            if (uVar7 <= uVar16) {
              uVar11 = 0;
              uVar16 = uVar10;
              if (uVar10 != uVar7) goto code_r0x00463db8;
              goto LAB_00463e18;
            }
            uVar11 = puVar13[uVar9 + 1];
            uVar9 = uVar16;
          } while (uVar11 == 0);
        }
        uVar14 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
        uVar14 = (uVar14 & 0xcccccccccccccccc) >> 2 | (uVar14 & 0x3333333333333333) << 2;
        uVar14 = (uVar14 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar14 = (uVar14 & 0xff00ff00ff00ff00) >> 8 | (uVar14 & 0xff00ff00ff00ff) << 8;
        uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
        uVar14 = LZCOUNT(uVar14 >> 0x20 | uVar14 << 0x20) | uVar16 << 6;
        uVar10 = uVar16;
      } while (uVar16 != uVar7);
LAB_00463e18:
      uVar16 = uVar10;
    } while (uVar11 != 0);
  }
LAB_00463e34:
  uVar7 = (ulong)((long)local_98 - (long)local_a0) >> 4 & 0xffffffff;
  do {
    local_6c[0] = (byte)uVar7 & 0x7f | (0x7f < uVar7) << 7;
                    /* try { // try from 00463e54 to 00463e63 has its CatchHandler @ 00464050 */
    FUN_0081c200(param_2,local_6c,1);
    bVar5 = 0x7f < uVar7;
    uVar7 = uVar7 >> 7;
  } while (bVar5);
  if (local_a0 != local_98) {
    puVar15 = local_a0;
    do {
      uVar7 = (ulong)*(uint *)(puVar15 + 1);
      do {
        uVar16 = *param_2;
        uVar14 = *param_2;
        uVar11 = 0x16;
        if ((uVar14 & 1) != 0) {
          uVar11 = (uVar16 & 0xfffffffffffffffe) - 1;
        }
        uVar10 = uVar16 >> 1 & 0x7f;
        if ((uVar16 & 1) != 0) {
          uVar10 = param_2[1];
        }
        bVar3 = (byte)uVar7 & 0x7f | (0x7f < uVar7) << 7;
        if (uVar11 == uVar10) {
          uVar10 = uVar11 + 1;
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar16 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          if (uVar11 < 0x7ffffffffffffff3) {
            uVar9 = uVar10;
            if (uVar10 <= uVar11 * 2) {
              uVar9 = uVar11 * 2;
            }
            if (uVar9 < 0x17) {
              uVar16 = 0x17;
            }
            else {
              uVar16 = (uVar9 & 0xfffffffffffffff8) + 8;
              if ((uVar9 | 7) != 0x17) {
                uVar16 = uVar9 | 7;
              }
              uVar16 = uVar16 + 1;
            }
          }
          else {
            uVar16 = 0xfffffffffffffff7;
          }
                    /* try { // try from 00463f90 to 00463f97 has its CatchHandler @ 00464054 */
          __dest = (void *)FUN_00860984(uVar16);
          memmove(__dest,pvVar1,uVar11);
          *(byte *)((long)__dest + uVar11) = bVar3;
          if ((uVar14 & 1) != 0) {
            free(pvVar1);
          }
          param_2[1] = uVar10;
          param_2[2] = (ulong)__dest;
          *param_2 = uVar16 | 1;
          puVar8 = (undefined1 *)((long)__dest + uVar10);
        }
        else {
          pvVar1 = (void *)((long)param_2 + 1);
          if ((uVar16 & 1) != 0) {
            pvVar1 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar1 + uVar10) = bVar3;
          uVar10 = uVar10 + 1;
          if ((*param_2 & 1) == 0) {
            puVar8 = (undefined1 *)((long)pvVar1 + uVar10);
            *(char *)param_2 = (char)((int)uVar10 << 1);
          }
          else {
            param_2[1] = uVar10;
            puVar8 = (undefined1 *)((long)pvVar1 + uVar10);
          }
        }
        *puVar8 = 0;
        bVar5 = 0x7f < uVar7;
        uVar7 = uVar7 >> 7;
      } while (bVar5);
                    /* try { // try from 00463fc4 to 00463fcb has its CatchHandler @ 0046404c */
      FUN_0081c200(param_2,*puVar15,puVar15[1]);
      puVar15 = puVar15 + 2;
    } while (puVar15 != local_98);
  }
  if (local_a0 != (undefined8 *)0x0) {
    free(local_a0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
LAB_00464084:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

