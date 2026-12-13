// function: FUN_00425acc
// address: 0x425acc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00425acc(long param_1,long param_2,byte param_3)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  void *pvVar16;
  long alStack_198 [43];
  
  lVar15 = DAT_00881248;
  lVar5 = tpidr_el0;
  alStack_198[0x2a] = *(long *)(lVar5 + 0x28);
  if (((*(byte *)(param_2 + 4) == 0 ^ param_3) & 1) == 0) {
    if ((param_3 & 1) == 0) {
      if ((*(byte *)(param_2 + 4) >> 1 & 1) != 0) {
        uVar12 = *(uint *)(param_2 + 8);
        pvVar8 = *(void **)(param_2 + 0x20);
        if (uVar12 == 0) {
          pvVar16 = (void *)0x0;
          lVar15 = 0x150;
        }
        else {
          if ((int)uVar12 < 0) goto LAB_00425d3c;
          pvVar16 = (void *)FUN_004205ac(param_1,(ulong)uVar12 << 4,*(undefined1 *)(param_2 + 2));
          memcpy(pvVar16,pvVar8,(long)*(int *)(param_2 + 8) << 4);
          lVar15 = (long)*(int *)(param_2 + 8) * 0x10 + 0x150;
        }
        *(void **)(param_2 + 0x20) = pvVar16;
        FUN_00420a5c(param_1,(long)pvVar8 + -0x150,lVar15,*(undefined1 *)(param_2 + 2));
      }
      *(undefined1 *)(param_2 + 4) = 0;
    }
    else {
      lVar11 = *(long *)(param_2 + 0x18);
      *(undefined1 *)(param_2 + 4) = 1;
      plVar6 = DAT_008822d0;
      if (lVar11 != lVar15) {
        bVar3 = *(byte *)(param_2 + 7);
        lVar15 = *(long *)(param_1 + 0x48);
        uVar14 = 0;
        bVar4 = false;
        uVar12 = 0;
        do {
          lVar10 = *(long *)(lVar15 + 0x398 + uVar14 * 8);
          plVar9 = (long *)(lVar11 + (ulong)(*(uint *)(lVar10 + 0x10) &
                                            ~(-1 << (ulong)(bVar3 & 0x1f))) * 0x20);
          uVar2 = *(uint *)((long)plVar9 + 0x1c);
          while( true ) {
            if (((uVar2 & 0xf) == 5) && (plVar9[2] == lVar10)) goto LAB_00425b68;
            if (uVar2 < 0x10) break;
            plVar9 = plVar9 + ((long)((ulong)uVar2 << 0x20) >> 0x24) * 4;
            uVar2 = *(uint *)((long)plVar9 + 0x1c);
          }
          plVar9 = plVar6;
LAB_00425b68:
          lVar10 = *plVar9;
          alStack_198[(0x14 - uVar14) * 2 + 1] = plVar9[1];
          alStack_198[(0x14 - uVar14) * 2] = lVar10;
          bVar1 = uVar14 < 8;
          bVar7 = *(int *)((long)plVar9 + 0xc) != 0;
          uVar13 = (uint)uVar14;
          uVar14 = uVar14 + 1;
          bVar4 = (bool)(bVar4 | bVar7);
          uVar2 = 0;
          if (!bVar7 && bVar1) {
            uVar2 = 1 << (ulong)(uVar13 & 0x1f);
          }
          uVar12 = uVar2 | uVar12;
        } while (uVar14 != 0x15);
        *(char *)(param_2 + 6) = (char)uVar12;
        if (bVar4) {
          if (*(int *)(param_2 + 8) < -0x15) {
LAB_00425d3c:
            if (*(long *)(lVar5 + 0x28) == alStack_198[0x2a]) {
              FUN_00420598();
            }
            goto LAB_00425d50;
          }
          pvVar8 = (void *)FUN_00420728(param_1,(ulong)(*(int *)(param_2 + 8) + 0x15) << 4,
                                        *(undefined1 *)(param_2 + 2));
          if (pvVar8 != (void *)0x0) {
            pvVar16 = *(void **)(param_2 + 0x20);
            if (*(int *)(param_2 + 8) != 0) {
              memcpy((void *)((long)pvVar8 + 0x150),pvVar16,(long)*(int *)(param_2 + 8) << 4);
            }
            memcpy(pvVar8,alStack_198,0x150);
            *(long *)(param_2 + 0x20) = (long)pvVar8 + 0x150;
            *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 2;
            FUN_00420a5c(param_1,pvVar16,(long)*(int *)(param_2 + 8) << 4,
                         *(undefined1 *)(param_2 + 2));
          }
        }
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == alStack_198[0x2a]) {
    return;
  }
LAB_00425d50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

