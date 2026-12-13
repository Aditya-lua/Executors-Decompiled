// function: FUN_00651664
// address: 0x651664
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00651664(long *param_1,uint param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  int iVar7;
  void *__s;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  void *local_88;
  void *local_80;
  void *local_78;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(*param_1 + 800);
  uVar10 = (ulong)param_2;
  local_6c = param_2;
  if (uVar10 < (ulong)((*(long *)(*param_1 + 0x328) - lVar8 >> 3) * -0x5075075075075075)) {
    uVar13 = param_1[0x12];
    if (uVar13 != 0) {
      uVar14 = uVar13 - 1;
      uVar12 = (uint)uVar13;
      if ((uVar13 & uVar14) == 0) {
        uVar11 = (ulong)(uVar12 - 1 & param_2);
        plVar15 = *(long **)(param_1[0x11] + uVar11 * 8);
      }
      else {
        uVar11 = uVar10;
        if (uVar13 <= uVar10) {
          uVar2 = 0;
          if (uVar12 != 0) {
            uVar2 = param_2 / uVar12;
          }
          uVar11 = (ulong)(param_2 - uVar2 * uVar12);
        }
        plVar15 = *(long **)(param_1[0x11] + uVar11 * 8);
      }
      if ((plVar15 != (long *)0x0) && (plVar15 = (long *)*plVar15, plVar15 != (long *)0x0)) {
        if ((uVar13 & uVar14) == 0) {
          do {
            if (plVar15[1] == uVar10) {
              if (*(uint *)(plVar15 + 2) == param_2) goto LAB_006518d8;
            }
            else if ((plVar15[1] & uVar14) != uVar11) break;
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
        else {
          do {
            uVar14 = plVar15[1];
            if (uVar14 == uVar10) {
              if (*(uint *)(plVar15 + 2) == param_2) goto LAB_006518d8;
            }
            else {
              if (uVar13 <= uVar14) {
                uVar3 = 0;
                if (uVar13 != 0) {
                  uVar3 = uVar14 / uVar13;
                }
                uVar14 = uVar14 - uVar3 * uVar13;
              }
              if (uVar14 != uVar11) break;
            }
            plVar15 = (long *)*plVar15;
          } while (plVar15 != (long *)0x0);
        }
      }
    }
    lVar8 = lVar8 + uVar10 * 0x118;
    uVar10 = (ulong)*(byte *)(lVar8 + 2);
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    local_78 = (void *)0x0;
    if (uVar10 == 0) {
      __s = (void *)0x0;
    }
    else {
      __s = (void *)FUN_00860984(uVar10);
      local_88 = __s;
      local_78 = (void *)((long)__s + uVar10);
      memset(__s,0,uVar10);
      local_80 = (void *)((long)__s + uVar10);
    }
    pvVar5 = local_80;
    uVar10 = *(long *)(lVar8 + 0x70) - *(long *)(lVar8 + 0x68) >> 2;
    if (uVar10 < 2) {
      uVar10 = 1;
    }
                    /* try { // try from 006517fc to 00651807 has its CatchHandler @ 00651934 */
    uVar10 = FUN_00521fd4(param_1,uVar10,param_2);
    if ((uVar10 & 1) == 0) {
LAB_00651890:
      if (__s != (void *)0x0) {
        free(__s);
      }
    }
    else {
      lVar9 = *(long *)(lVar8 + 0x68);
      if (*(long *)(lVar8 + 0x70) != lVar9) {
        uVar10 = 0;
        do {
          bVar1 = *(byte *)(lVar9 + uVar10 * 4);
          if ((0x5e < bVar1) || (iVar7 = FUN_00266610(bVar1), iVar7 == 0)) goto LAB_00651890;
          lVar9 = *(long *)(lVar8 + 0x68);
          uVar14 = *(long *)(lVar8 + 0x70) - lVar9 >> 2;
          uVar13 = (ulong)(uint)(iVar7 + (int)uVar10);
          if (uVar14 < uVar13) goto LAB_00651890;
          if ((bVar1 == 10) &&
             (uVar10 = (ulong)*(byte *)(lVar9 + uVar10 * 4 + 2),
             uVar10 < (ulong)((long)pvVar5 - (long)__s))) {
            *(undefined1 *)((long)__s + uVar10) = 1;
          }
          uVar10 = uVar13;
        } while (uVar13 < uVar14);
      }
                    /* try { // try from 006518a4 to 006518b7 has its CatchHandler @ 0065192c */
      plVar15 = (long *)FUN_006525c4(param_1 + 0x11,&local_6c,&local_6c,&local_88);
      if (local_88 != (void *)0x0) {
        local_80 = local_88;
        free(local_88);
      }
LAB_006518d8:
      if (param_3 < (ulong)(plVar15[4] - plVar15[3])) {
        bVar6 = *(char *)(plVar15[3] + param_3) != '\0';
        goto LAB_006518fc;
      }
    }
  }
  bVar6 = true;
LAB_006518fc:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}

