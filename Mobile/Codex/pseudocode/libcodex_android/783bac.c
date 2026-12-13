// function: FUN_00783bac
// address: 0x783bac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_00783bac(undefined8 param_1,long param_2)

{
  long *plVar1;
  short *psVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  size_t sVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_78 = (long *)0x0;
  local_80 = (long *)FUN_00860984(8);
  uVar16 = 1;
  local_78 = local_80 + 1;
  *local_80 = param_2;
  local_70 = local_78;
LAB_00783c04:
  local_78 = local_78 + -1;
  piVar11 = (int *)*local_78;
  if (piVar11 != (int *)0x0) {
                    /* try { // try from 00783c10 to 00783c1b has its CatchHandler @ 00783ee0 */
    uVar7 = FUN_0062d89c(param_1,piVar11);
    plVar5 = local_80;
    if ((uVar7 & 1) != 0) {
      if (local_80 == local_78) goto LAB_00783e08;
LAB_00783dfc:
      uVar16 = uVar16 + 1;
      if (uVar16 == 0x101) {
LAB_00783e08:
        bVar6 = uVar16 < 0x100;
joined_r0x00783e10:
        if (local_80 != (long *)0x0) {
          free(local_80);
        }
        if (*(long *)(lVar4 + 0x28) == local_68) {
          return bVar6;
        }
LAB_00783f18:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      goto LAB_00783c04;
    }
    if (*piVar11 != 8) goto LAB_00783e18;
    bVar3 = *(byte *)(piVar11 + 8);
    uVar7 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar7 = *(ulong *)(piVar11 + 10);
    }
    if (uVar7 == 2) {
      psVar2 = (short *)((long)piVar11 + 0x21);
      if ((bVar3 & 1) != 0) {
        psVar2 = *(short **)(piVar11 + 0xc);
      }
      if (*psVar2 == 0x726f) {
LAB_00783cb0:
        lVar17 = *(long *)(piVar11 + 0x26);
        if ((lVar17 != 0) && (*(long *)(piVar11 + 0x2a) != 0)) {
          if (local_70 <= local_78) {
            sVar14 = (long)local_78 - (long)local_80;
            uVar7 = ((long)sVar14 >> 3) + 1;
            if (uVar7 >> 0x3d == 0) {
              uVar10 = (long)local_70 - (long)local_80 >> 2;
              if (uVar10 <= uVar7) {
                uVar10 = uVar7;
              }
              if (0x7ffffffffffffff7 < (ulong)((long)local_70 - (long)local_80)) {
                uVar10 = 0x1fffffffffffffff;
              }
              if (uVar10 >> 0x3d == 0) {
                    /* try { // try from 00783d18 to 00783d1b has its CatchHandler @ 00783ed4 */
                lVar8 = FUN_00860984(uVar10 << 3);
                plVar1 = (long *)(lVar8 + sVar14);
                plVar15 = (long *)(lVar8 + uVar10 * 8);
                plVar13 = plVar1 + -((long)sVar14 >> 3);
                plVar12 = plVar1 + 1;
                *plVar1 = lVar17;
                memcpy(plVar13,plVar5,sVar14);
                local_80 = plVar13;
                local_70 = plVar15;
                if (plVar5 != (long *)0x0) {
                  free(plVar5);
                }
                goto LAB_00783d54;
              }
              if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00783f18;
                    /* try { // try from 00783e7c to 00783e9b has its CatchHandler @ 00783edc */
              FUN_00266a44();
            }
            if (*(long *)(lVar4 + 0x28) == local_68) {
              FUN_00653770(&local_80);
LAB_00783e9c:
              if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* try { // try from 00783eb0 to 00783ecf has its CatchHandler @ 00783ed8 */
                FUN_00266a44();
LAB_00783eb4:
                if (*(long *)(lVar4 + 0x28) == local_68) {
                  uVar9 = FUN_00653770(&local_80);
                    /* catch() { ... } // from try @ 00783db0 with catch @ 00783ed0 */
                    /* catch() { ... } // from try @ 00783c10 with catch @ 00783ee0 */
                  if (local_80 != (long *)0x0) {
                    local_78 = local_80;
                    free(local_80);
                  }
                  if (*(long *)(lVar4 + 0x28) == local_68) {
                    FUN_0085cbfc(uVar9);
                  }
                }
              }
            }
            goto LAB_00783f18;
          }
          plVar12 = local_78 + 1;
          *local_78 = lVar17;
          plVar15 = local_70;
LAB_00783d54:
          plVar5 = local_80;
          lVar17 = *(long *)(piVar11 + 0x2a);
          if (plVar12 < plVar15) {
            plVar13 = plVar12 + 1;
            *plVar12 = lVar17;
          }
          else {
            sVar14 = (long)plVar12 - (long)local_80;
            uVar7 = ((long)sVar14 >> 3) + 1;
            local_78 = plVar12;
            if (uVar7 >> 0x3d != 0) goto LAB_00783eb4;
            uVar10 = (long)plVar15 - (long)local_80 >> 2;
            if (uVar10 <= uVar7) {
              uVar10 = uVar7;
            }
            if (0x7ffffffffffffff7 < (ulong)((long)plVar15 - (long)local_80)) {
              uVar10 = 0x1fffffffffffffff;
            }
            if (uVar10 >> 0x3d != 0) goto LAB_00783e9c;
                    /* try { // try from 00783db0 to 00783db3 has its CatchHandler @ 00783ed0 */
            lVar8 = FUN_00860984(uVar10 << 3);
            plVar1 = (long *)(lVar8 + sVar14);
            plVar15 = (long *)(lVar8 + uVar10 * 8);
            plVar12 = plVar1 + -((long)sVar14 >> 3);
            plVar13 = plVar1 + 1;
            *plVar1 = lVar17;
            memcpy(plVar12,plVar5,sVar14);
            local_80 = plVar12;
            local_70 = plVar15;
            if (plVar5 != (long *)0x0) {
              free(plVar5);
            }
          }
          local_78 = plVar13;
          if (local_80 != plVar13) goto LAB_00783dfc;
          goto LAB_00783e08;
        }
      }
    }
    else if (uVar7 == 3) {
      psVar2 = (short *)((long)piVar11 + 0x21);
      if ((bVar3 & 1) != 0) {
        psVar2 = *(short **)(piVar11 + 0xc);
      }
      if (*psVar2 == 0x6e61 && (char)psVar2[1] == 'd') goto LAB_00783cb0;
    }
  }
LAB_00783e18:
  bVar6 = false;
  goto joined_r0x00783e10;
}

