// function: FUN_005d8d74
// address: 0x5d8d74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005d8d74(undefined8 *param_1,long param_2,ulong param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  byte local_58 [16];
  void *local_48;
  undefined1 local_3c [4];
  long local_38;
  
  lVar12 = tpidr_el0;
  local_38 = *(long *)(lVar12 + 0x28);
  plVar1 = (long *)(param_2 + 0x270);
  uVar7 = *(ulong *)(param_2 + 0x278);
  local_3c[0] = (undefined1)param_3;
  uVar6 = (uint)param_3;
  if (uVar7 != 0) {
    uVar10 = uVar7 - 1;
    uVar5 = param_3 & 0xff;
    if ((uVar7 & uVar10) == 0) {
      uVar8 = (uint)uVar7 - 1 & uVar5;
      plVar9 = *(long **)(*plVar1 + uVar8 * 8);
    }
    else {
      uVar8 = param_3 & 0xff;
      if (uVar7 <= uVar5) {
        uVar2 = (uint)uVar7 & 0xff;
        uVar3 = 0;
        if ((uVar7 & 0xff) != 0) {
          uVar3 = (uVar6 & 0xff) / uVar2;
        }
        uVar8 = (ulong)((uVar6 & 0xff) - uVar3 * uVar2);
      }
      plVar9 = *(long **)(*plVar1 + uVar8 * 8);
    }
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if ((uVar7 & uVar10) == 0) {
        do {
          if (plVar9[1] == uVar5) {
            if ((uint)*(byte *)(plVar9 + 2) == (uVar6 & 0xff)) goto LAB_005d8ef0;
          }
          else if ((plVar9[1] & uVar10) != uVar8) break;
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar5) {
            if ((uint)*(byte *)(plVar9 + 2) == (uVar6 & 0xff)) goto LAB_005d8ef0;
          }
          else {
            if (uVar7 <= uVar10) {
              uVar4 = 0;
              if (uVar7 != 0) {
                uVar4 = uVar10 / uVar7;
              }
              uVar10 = uVar10 - uVar4 * uVar7;
            }
            if (uVar10 != uVar8) break;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  FUN_005d73b8(local_58,param_2,param_4,param_3 & 0xffffffff);
                    /* try { // try from 005d8e90 to 005d8e9f has its CatchHandler @ 005d8f6c */
  FUN_005d451c(param_1,param_2 + 0x1e0,local_58);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
                    /* try { // try from 005d8eb8 to 005d8ecb has its CatchHandler @ 005d8f5c */
  FUN_005f8d00(plVar1,local_3c,local_3c,param_1);
  if (*(long *)(lVar12 + 0x28) == local_38) {
    return;
  }
LAB_005d8fa4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_005d8ef0:
  if ((*(byte *)(plVar9 + 3) & 1) == 0) {
    if (*(long *)(lVar12 + 0x28) == local_38) {
      lVar12 = plVar9[4];
      uVar11 = plVar9[3];
      param_1[2] = plVar9[5];
      param_1[1] = lVar12;
      *param_1 = uVar11;
      return;
    }
  }
  else if (*(long *)(lVar12 + 0x28) == local_38) {
    FUN_0024a7cc(param_1,plVar9[5],plVar9[4]);
    return;
  }
  goto LAB_005d8fa4;
}

