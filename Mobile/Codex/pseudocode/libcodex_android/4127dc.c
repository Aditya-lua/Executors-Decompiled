// function: FUN_004127dc
// address: 0x4127dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004127dc(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(ulong *)(param_1 + 0x60);
  if ((int)param_2 < 0) {
    uVar6 = uVar3 + (long)(int)param_2 * 0x10 + 0x10;
  }
  else {
    uVar8 = uVar3 - *(long *)(param_1 + 0x58);
    lVar10 = (long)(int)param_2 - (long)(int)(uVar8 >> 4);
    lVar5 = *(long *)(param_1 + 0x38);
    uVar6 = *(ulong *)(lVar5 + 0x10);
    if (uVar6 < uVar3 + lVar10 * 0x10) {
      iVar2 = (int)lVar10;
      if ((8000 < iVar2) || (8000 < lVar10 + ((long)uVar8 >> 4))) {
LAB_0041295c:
        FUN_00422918(param_1,"stack overflow");
        if (*(long *)(lVar1 + 0x28) == local_38) {
          FUN_004122f0(param_1);
        }
        goto LAB_00412984;
      }
      if (0 < iVar2) {
        if ((long)(*(long *)(param_1 + 0x40) - uVar3) <= (long)(ulong)(uint)(iVar2 << 4)) {
          local_3c = iVar2;
          iVar2 = FUN_0041b884(param_1,&LAB_00412414,&local_3c);
          if (iVar2 != 0) goto LAB_0041295c;
          lVar5 = *(long *)(param_1 + 0x38);
          uVar3 = *(ulong *)(param_1 + 0x60);
          uVar6 = *(ulong *)(lVar5 + 0x10);
        }
        uVar8 = uVar3 + lVar10 * 0x10;
        if (uVar6 < uVar8) {
          *(ulong *)(lVar5 + 0x10) = uVar8;
        }
      }
    }
    uVar6 = *(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10;
    if (uVar3 < uVar6) {
      uVar8 = *(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10;
      if (uVar8 <= uVar3 + 0x10) {
        uVar8 = uVar3 + 0x10;
      }
      if (uVar8 + ~uVar3 < 0x10) {
        uVar7 = uVar3;
      }
      else {
        uVar8 = (uVar8 + ~uVar3 >> 4) + 1;
        uVar9 = uVar8 & 0x1ffffffffffffffe;
        uVar7 = uVar3 + uVar9 * 0x10;
        puVar4 = (undefined4 *)(uVar3 + 0x1c);
        uVar3 = uVar9;
        do {
          uVar3 = uVar3 - 2;
          puVar4[-4] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 8;
        } while (uVar3 != 0);
        if (uVar8 == uVar9) goto LAB_00412934;
      }
      do {
        uVar3 = uVar7 + 0x10;
        *(undefined4 *)(uVar7 + 0xc) = 0;
        uVar7 = uVar3;
      } while (uVar3 < uVar6);
    }
  }
LAB_00412934:
  *(ulong *)(param_1 + 0x60) = uVar6;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00412984:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

