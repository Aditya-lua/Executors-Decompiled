// function: FUN_006799f4
// address: 0x6799f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006799f4(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ulong extraout_x1;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar6 = (uint)param_2;
  if ((uint)*(byte *)param_1[1] != (uVar6 & 0xff)) {
    uVar13 = param_2 & 0xff;
    lVar12 = param_1[2];
    puVar7 = (uint *)(*(long *)*param_1 + uVar13 * 0xe8);
    if (((((*puVar7 & 0xfffffffe) == 0xc) || ((puVar7[0xf] & 1) == 0)) &&
        (iVar5 = FUN_005fbe7c(lVar12,param_2,*(undefined4 *)param_1[3]), iVar5 != 0)) &&
       (FUN_005d58d4(lVar12,param_2 & 0xffffffff,*(undefined4 *)param_1[3],0),
       (extraout_x1 & 1) == 0)) {
      uVar9 = *(ulong *)(lVar12 + 0x2f0);
      if (uVar9 != 0) {
        uVar11 = uVar9 - 1;
        if ((uVar9 & uVar11) == 0) {
          uVar8 = (uint)uVar9 - 1 & uVar13;
        }
        else {
          uVar8 = param_2 & 0xff;
          if (uVar9 <= uVar13) {
            uVar1 = (uint)uVar9 & 0xff;
            uVar2 = 0;
            if ((uVar9 & 0xff) != 0) {
              uVar2 = (uVar6 & 0xff) / uVar1;
            }
            uVar8 = (ulong)((uVar6 & 0xff) - uVar2 * uVar1);
          }
        }
        plVar10 = *(long **)(*(long *)(lVar12 + 0x2e8) + uVar8 * 8);
        if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
          if ((uVar9 & uVar11) == 0) {
            do {
              if (plVar10[1] == uVar13) {
                if ((uint)*(byte *)(plVar10 + 2) == (uVar6 & 0xff)) goto LAB_00679b98;
              }
              else if ((plVar10[1] & uVar11) != uVar8) break;
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
          else {
            do {
              uVar11 = plVar10[1];
              if (uVar11 == uVar13) {
                if ((uint)*(byte *)(plVar10 + 2) == (uVar6 & 0xff)) goto LAB_00679b98;
              }
              else {
                if (uVar9 <= uVar11) {
                  uVar3 = 0;
                  if (uVar9 != 0) {
                    uVar3 = uVar11 / uVar9;
                  }
                  uVar11 = uVar11 - uVar3 * uVar9;
                }
                if (uVar11 != uVar8) break;
              }
              plVar10 = (long *)*plVar10;
            } while (plVar10 != (long *)0x0);
          }
        }
      }
      local_60[1] = 0;
      local_50 = (void *)0x0;
      local_60[0] = 0;
                    /* try { // try from 00679b70 to 00679b7f has its CatchHandler @ 00679bc0 */
      FUN_005db858(lVar12,param_2 & 0xffffffff,*param_1,param_1[4],*(undefined4 *)param_1[3],
                   local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
    }
  }
LAB_00679b98:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

