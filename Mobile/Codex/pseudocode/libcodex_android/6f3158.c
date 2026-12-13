// function: FUN_006f3158
// address: 0x6f3158
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_006f3158(long param_1,long param_2,ulong param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  undefined1 local_4c [4];
  long local_48;
  
  lVar4 = tpidr_el0;
  uVar8 = param_3 & 0xff;
  local_48 = *(long *)(lVar4 + 0x28);
  piVar13 = (int *)(param_1 + uVar8 * 0xe8);
  uVar5 = (uint)param_3;
  local_4c[0] = (undefined1)param_3;
  if (3 < *piVar13 - 1U) {
    if ((*piVar13 != 5) || (piVar13[0x30] != -1)) {
LAB_006f31bc:
      uVar5 = 0;
      goto LAB_006f31c0;
    }
    uVar10 = *(ulong *)(param_2 + 0x3b8);
    if (uVar10 != 0) {
      uVar12 = uVar10 - 1;
      if ((uVar10 & uVar12) == 0) {
        uVar9 = (uint)uVar10 - 1 & uVar8;
      }
      else {
        uVar9 = param_3 & 0xff;
        if (uVar10 <= uVar8) {
          uVar1 = (uint)uVar10 & 0xff;
          uVar2 = 0;
          if ((uVar10 & 0xff) != 0) {
            uVar2 = (uVar5 & 0xff) / uVar1;
          }
          uVar9 = (ulong)((uVar5 & 0xff) - uVar2 * uVar1);
        }
      }
      plVar11 = *(long **)(*(long *)(param_2 + 0x3b0) + uVar9 * 8);
      if ((plVar11 != (long *)0x0) && (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0)) {
        if ((uVar10 & uVar12) == 0) {
          do {
            if (plVar11[1] == uVar8) {
              if ((uint)*(byte *)(plVar11 + 2) == (uVar5 & 0xff)) goto LAB_006f31bc;
            }
            else if ((plVar11[1] & uVar12) != uVar9) break;
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)0x0);
        }
        else {
          do {
            uVar12 = plVar11[1];
            if (uVar12 == uVar8) {
              if ((uint)*(byte *)(plVar11 + 2) == (uVar5 & 0xff)) goto LAB_006f31bc;
            }
            else {
              if (uVar10 <= uVar12) {
                uVar3 = 0;
                if (uVar10 != 0) {
                  uVar3 = uVar12 / uVar10;
                }
                uVar12 = uVar12 - uVar3 * uVar10;
              }
              if (uVar12 != uVar9) break;
            }
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)0x0);
        }
      }
    }
    auVar14 = FUN_005d58d4(param_2,param_3 & 0xffffffff,param_4,0);
    if ((((auVar14._8_8_ & 1) == 0) ||
        (uVar8 = FUN_0037ec18(piVar13 + 2,*(long *)(param_2 + 0x198) + auVar14._0_8_ * 0x48 + 0x28),
        (uVar8 & 1) == 0)) &&
       ((lVar6 = FUN_0062f018(param_2,param_3 & 0xffffffff,param_4), lVar6 == 0 ||
        (uVar8 = FUN_0037ec18(piVar13 + 2,lVar6), (uVar8 & 1) == 0)))) {
      lVar6 = FUN_00680ab4(param_2 + 0x270,local_4c);
      uVar5 = 0;
      if (lVar6 != 0) {
        lVar7 = FUN_005d707c(param_2 + 0x2e8,local_4c);
        uVar5 = 0;
        if (lVar7 != 0) {
          uVar5 = FUN_0037ec18(piVar13 + 2,lVar6 + 0x18);
        }
      }
      goto LAB_006f31c0;
    }
  }
  uVar5 = 1;
LAB_006f31c0:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}

