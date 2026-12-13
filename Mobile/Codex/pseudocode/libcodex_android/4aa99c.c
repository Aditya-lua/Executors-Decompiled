// function: FUN_004aa99c
// address: 0x4aa99c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004aa99c(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  short sVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 local_60;
  long local_58;
  
  lVar6 = DAT_008833b0;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar10 = *(long *)(param_1 + 0x48 + param_2 * 8);
  if (lVar10 == 0) {
    lVar10 = (*(code *)PTR_malloc_0087cbb0)(0xe0,DAT_008833c0);
    lVar7 = DAT_008833b0;
    if (DAT_008833b0 != 0) {
      piVar1 = (int *)(DAT_008833b0 + 4);
      lVar8 = (long)*(short *)(DAT_008833b0 + 0x296c);
      lVar2 = DAT_008833b0 + 0x2970;
      piVar3 = (int *)(lVar2 + lVar8 * 8);
      if (*piVar3 == *piVar1) {
        sVar9 = (short)piVar3[1] + 1;
      }
      else {
        iVar4 = (*(short *)(DAT_008833b0 + 0x296c) + 1) % 6;
        *(short *)(DAT_008833b0 + 0x296c) = (short)iVar4;
        sVar9 = 1;
        piVar3 = (int *)(lVar2 + (long)iVar4 * 8);
        lVar8 = (long)iVar4;
        *piVar3 = *piVar1;
        piVar3[1] = 0;
      }
      iVar4 = *(int *)(lVar7 + 0x2964);
      *(short *)(lVar2 + lVar8 * 8 + 4) = sVar9;
      *(int *)(lVar7 + 0x2964) = iVar4 + 1;
    }
    FUN_004cbe14(lVar10,lVar6 + 0x11f0);
    *(undefined8 *)(lVar10 + 0xd8) = param_3;
    *(long *)(param_1 + 0x48 + param_2 * 8) = lVar10;
  }
  if (*(float *)(param_1 + 0x40 + param_2 * 4) != (float)*(double *)(lVar6 + 0x10)) {
    FUN_004cc488(lVar10);
    FUN_004cd0d0(lVar10,*(undefined8 *)(*(long *)(lVar6 + 0x60) + 0x28),
                 *(undefined8 *)(*(long *)(lVar6 + 0x60) + 0x30));
    uVar11 = *(undefined8 *)(param_1 + 8);
    local_60 = CONCAT44((float)((ulong)uVar11 >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20),
                        (float)uVar11 + (float)*(undefined8 *)(param_1 + 0x10));
    FUN_004cce2c(lVar10,(undefined8 *)(param_1 + 8),&local_60,0);
    *(float *)(param_1 + 0x40 + param_2 * 4) = (float)*(double *)(lVar6 + 0x10);
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar10;
}

