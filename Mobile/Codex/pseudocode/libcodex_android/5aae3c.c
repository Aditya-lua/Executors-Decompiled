// function: FUN_005aae3c
// address: 0x5aae3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_005aae3c(long param_1,long *param_2,long *param_3,undefined8 param_4,long *param_5,
                 char param_6)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  ulong uVar6;
  char cVar7;
  undefined8 uVar8;
  ulong uVar9;
  byte **ppbVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  byte *local_a8;
  long *local_a0;
  long *local_98;
  undefined8 uStack_90;
  long **local_88;
  char *local_80;
  byte local_78 [4];
  char local_74 [4];
  long *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_74[0] = param_6;
  local_70 = param_5;
  if ((param_1 != 0) && (*(long *)(param_1 + 0x28) != 0)) {
    uVar16 = 0;
    local_78[0] = 0;
LAB_005aaee8:
    lVar15 = *(long *)(*(long *)(param_1 + 0x20) + uVar16 * 8);
    if ((((lVar15 != 0) && (*(int *)(lVar15 + 8) == DAT_00880eb8)) &&
        (*(long *)(lVar15 + 0x28) == 1)) && (*(ulong *)(lVar15 + 0x38) < 2)) {
      uVar14 = **(ulong **)(lVar15 + 0x20);
      uVar6 = FUN_00596d18(uVar14,param_4);
      if ((uVar6 & 1) != 0) goto LAB_005aaed8;
      uVar6 = ((ulong)(uint)((int)uVar14 << 3) + 8 ^ uVar14 >> 0x20) * -0x622015f714c7d297;
      uVar6 = (uVar14 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
      uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x622015f714c7d297;
      if ((param_5 != (long *)0x0) && (uVar11 = param_5[1], uVar11 != 0)) {
        uVar13 = uVar11 - 1;
        if ((uVar11 & uVar13) == 0) {
          uVar9 = uVar13 & uVar6;
          plVar12 = *(long **)(*param_5 + uVar9 * 8);
        }
        else {
          uVar9 = uVar6;
          if (uVar11 <= uVar6) {
            uVar9 = 0;
            if (uVar11 != 0) {
              uVar9 = uVar6 / uVar11;
            }
            uVar9 = uVar6 - uVar9 * uVar11;
          }
          plVar12 = *(long **)(*param_5 + uVar9 * 8);
        }
        if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
          if ((uVar11 & uVar13) == 0) {
            do {
              if (uVar6 == plVar12[1]) {
                if (plVar12[2] == uVar14) goto LAB_005aaed8;
              }
              else if ((plVar12[1] & uVar13) != uVar9) break;
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
          else {
            do {
              uVar13 = plVar12[1];
              if (uVar6 == uVar13) {
                if (plVar12[2] == uVar14) goto LAB_005aaed8;
              }
              else {
                if (uVar11 <= uVar13) {
                  uVar3 = 0;
                  if (uVar11 != 0) {
                    uVar3 = uVar13 / uVar11;
                  }
                  uVar13 = uVar13 - uVar3 * uVar11;
                }
                if (uVar13 != uVar9) break;
              }
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
        }
      }
      uVar11 = param_2[1];
      if (uVar11 != 0) {
        uVar13 = uVar11 - 1;
        if ((uVar11 & uVar13) == 0) {
          uVar9 = uVar13 & uVar6;
          plVar12 = *(long **)(*param_2 + uVar9 * 8);
        }
        else {
          uVar9 = uVar6;
          if (uVar11 <= uVar6) {
            uVar9 = 0;
            if (uVar11 != 0) {
              uVar9 = uVar6 / uVar11;
            }
            uVar9 = uVar6 - uVar9 * uVar11;
          }
          plVar12 = *(long **)(*param_2 + uVar9 * 8);
        }
        if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
          if ((uVar11 & uVar13) == 0) {
            do {
              if (uVar6 == plVar12[1]) {
                if (plVar12[2] == uVar14) goto LAB_005ab134;
              }
              else if ((plVar12[1] & uVar13) != uVar9) break;
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
          else {
            do {
              uVar13 = plVar12[1];
              if (uVar6 == uVar13) {
                if (plVar12[2] == uVar14) goto LAB_005ab134;
              }
              else {
                if (uVar11 <= uVar13) {
                  uVar3 = 0;
                  if (uVar11 != 0) {
                    uVar3 = uVar13 / uVar11;
                  }
                  uVar13 = uVar13 - uVar3 * uVar11;
                }
                if (uVar13 != uVar9) break;
              }
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
        }
      }
      local_a0 = (long *)0x0;
      ppbVar10 = &local_a8;
      local_98 = (long *)((ulong)local_98._2_6_ << 0x10);
      goto LAB_005ab104;
    }
    goto LAB_005aaed8;
  }
  bVar5 = 0;
  if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_005ab378;
LAB_005ab340:
  return bVar5 & 1;
LAB_005ab134:
  ppbVar10 = (byte **)(plVar12 + 3);
  local_a8 = (byte *)0x0;
  local_a0 = (long *)0x0;
  local_98 = (long *)((ulong)local_98._2_6_ << 0x10);
  if (*ppbVar10 == (byte *)0x0) {
LAB_005ab104:
    local_a0 = (long *)0x0;
    local_a8 = (byte *)0x0;
    if (((ppbVar10[1] == (byte *)0x0) && (((ulong)ppbVar10[2] & 1) == 0)) &&
       ((*(long *)(lVar15 + 0x38) == 0 ||
        (uVar6 = FUN_00598138(**(undefined8 **)(lVar15 + 0x30),0), (uVar6 & 1) != 0)))) {
      *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar16 * 8) = 0;
      *param_3 = *param_3 + 1;
      local_78[0] = 1;
    }
  }
LAB_005aaed8:
  uVar6 = *(ulong *)(param_1 + 0x28);
  uVar16 = uVar16 + 1;
  if (uVar6 <= uVar16) goto LAB_005ab148;
  goto LAB_005aaee8;
LAB_005ab148:
  if (uVar6 == 0) {
    bVar5 = local_78[0];
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_005ab378;
  }
  else {
    plVar12 = *(long **)(param_1 + 0x20);
    plVar1 = plVar12 + uVar6;
    do {
      lVar15 = *plVar12;
      if (lVar15 != 0) {
        iVar2 = *(int *)(lVar15 + 8);
        if (iVar2 == DAT_00880e38) goto LAB_005ab184;
        if (iVar2 == DAT_00880e48) {
          uVar8 = *(undefined8 *)(lVar15 + 0x28);
          while( true ) {
            bVar5 = FUN_005aae3c(uVar8,param_2,param_3,param_4,local_70,local_74[0]);
            lVar15 = *(long *)(lVar15 + 0x30);
            local_78[0] = (bVar5 | local_78[0]) & 1;
            if (lVar15 == 0) break;
            if (*(int *)(lVar15 + 8) != DAT_00880e48) {
              if (*(int *)(lVar15 + 8) == DAT_00880e38) goto LAB_005ab184;
              break;
            }
            uVar8 = *(undefined8 *)(lVar15 + 0x28);
          }
          goto LAB_005ab1a4;
        }
        if ((iVar2 == DAT_00880e58) || (iVar2 == DAT_00880e68)) {
          lVar15 = *(long *)(lVar15 + 0x28);
LAB_005ab184:
          cVar7 = local_74[0];
        }
        else {
          if ((iVar2 == DAT_00880ec8) || (iVar2 == DAT_00880ed8)) {
            lVar15 = *(long *)(lVar15 + 0x40);
            goto LAB_005ab184;
          }
          if (local_74[0] != '\x01') goto LAB_005ab1a4;
          if ((iVar2 == DAT_00880f08) && (*(long *)(lVar15 + 0x28) != 0)) {
            lVar15 = *(long *)(*(long *)(lVar15 + 0x28) + 0x90);
          }
          else {
            if ((iVar2 != DAT_00880f18) || (*(long *)(lVar15 + 0x28) == 0)) {
              local_a8 = local_78;
              local_88 = &local_70;
              local_80 = local_74;
              local_a0 = param_2;
              local_98 = param_3;
              uStack_90 = param_4;
              FUN_005ab37c(lVar15,&local_a8);
              goto LAB_005ab1a4;
            }
            lVar15 = *(long *)(*(long *)(lVar15 + 0x28) + 0x90);
          }
          cVar7 = '\x01';
        }
        bVar5 = FUN_005aae3c(lVar15,param_2,param_3,param_4,local_70,cVar7);
        local_78[0] = (bVar5 | local_78[0]) & 1;
      }
LAB_005ab1a4:
      plVar12 = plVar12 + 1;
    } while (plVar12 != plVar1);
    bVar5 = local_78[0];
    if (*(long *)(lVar4 + 0x28) != local_68) {
LAB_005ab378:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  goto LAB_005ab340;
}

