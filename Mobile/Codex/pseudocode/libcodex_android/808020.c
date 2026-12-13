// function: FUN_00808020
// address: 0x808020
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00808020(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_008074fc(param_1 + 0x74e8,param_2,param_3,*(undefined4 *)(param_1 + 0x7598));
  if (uVar4 < 0xffffffffffffff89) {
    if (uVar4 == 0) {
      if (((*(int *)(param_1 + 0x7610) == 1) &&
          (plVar6 = *(long **)(param_1 + 0x7608), plVar6 != (long *)0x0)) &&
         (*(long *)(param_1 + 0x75f0) != 0)) {
        iVar1 = *(int *)(param_1 + 0x7504);
        lVar7 = plVar6[1];
        local_5c = iVar1;
        uVar4 = FUN_00806e34(&local_5c,4,0);
        uVar4 = uVar4 & lVar7 - 1U;
        do {
          uVar5 = uVar4;
          iVar3 = FUN_00808690(*(undefined8 *)(*plVar6 + uVar5 * 8));
          uVar4 = (uVar5 & lVar7 - 1U) + 1;
        } while (iVar3 != iVar1 && iVar3 != 0);
        lVar7 = *(long *)(*plVar6 + uVar5 * 8);
        if (lVar7 != 0) {
          FUN_00808620(*(undefined8 *)(param_1 + 0x75e8));
          *(undefined8 *)(param_1 + 0x75e8) = 0;
          *(long *)(param_1 + 0x75f0) = lVar7;
          *(undefined4 *)(param_1 + 0x75f8) = *(undefined4 *)(param_1 + 0x7504);
          *(undefined4 *)(param_1 + 0x7600) = 0xffffffff;
        }
      }
      if ((*(int *)(param_1 + 0x7504) == 0) ||
         (*(int *)(param_1 + 0x75f8) == *(int *)(param_1 + 0x7504))) {
        if (*(int *)(param_1 + 0x7508) == 0) {
          *(undefined4 *)(param_1 + 0x75a0) = 0;
        }
        else {
          *(uint *)(param_1 + 0x75a0) = (uint)(*(int *)(param_1 + 0x759c) == 0);
          if (*(int *)(param_1 + 0x759c) == 0) {
            FUN_0080705c(param_1 + 0x7538,0);
          }
        }
        uVar4 = 0;
        *(long *)(param_1 + 0x7518) = *(long *)(param_1 + 0x7518) + param_3;
      }
      else {
        uVar4 = 0xffffffffffffffe0;
      }
    }
    else {
      uVar4 = 0xffffffffffffffb8;
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

