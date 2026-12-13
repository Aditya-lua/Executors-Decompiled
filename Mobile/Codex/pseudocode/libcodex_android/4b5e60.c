// function: FUN_004b5e60
// address: 0x4b5e60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b5e60(long param_1,undefined8 param_2)

{
  long lVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  long local_38;
  
  fVar4 = (float)((ulong)param_2 >> 0x20);
  fVar3 = (float)param_2;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(DAT_008833b0 + 0x1ef8) >> 4 & 1) != 0) {
    fVar6 = *(float *)(DAT_008833b0 + 0x1f3c);
    fVar5 = *(float *)(DAT_008833b0 + 8000);
    if ((fVar6 < 0.0) || (fVar7 = *(float *)(DAT_008833b0 + 0x1f44), fVar7 < 0.0)) {
      fVar6 = *(float *)(param_1 + 0x38);
      if (0.0 <= fVar5) goto LAB_004b5ee8;
LAB_004b5f10:
      fVar5 = *(float *)(param_1 + 0x3c);
      pcVar2 = *(code **)(DAT_008833b0 + 0x1f50);
    }
    else {
      if (fVar3 <= fVar7) {
        fVar7 = fVar3;
      }
      if (fVar6 <= fVar3) {
        fVar6 = fVar7;
      }
      if (fVar5 < 0.0) goto LAB_004b5f10;
LAB_004b5ee8:
      fVar3 = *(float *)(DAT_008833b0 + 0x1f48);
      if (fVar3 < 0.0) goto LAB_004b5f10;
      if (fVar4 <= fVar3) {
        fVar3 = fVar4;
      }
      if (fVar5 <= fVar4) {
        fVar5 = fVar3;
      }
      pcVar2 = *(code **)(DAT_008833b0 + 0x1f50);
    }
    if (pcVar2 != (code *)0x0) {
      local_58 = *(undefined8 *)(DAT_008833b0 + 0x1f58);
      uStack_50 = *(undefined8 *)(param_1 + 0x28);
      local_48 = *(undefined8 *)(param_1 + 0x38);
      local_40 = fVar6;
      fStack_3c = fVar5;
      (*pcVar2)(&local_58);
      fVar6 = local_40;
      fVar5 = fStack_3c;
    }
    fVar3 = (float)(int)fVar6;
    fVar4 = (float)(int)fVar5;
  }
  if ((*(uint *)(param_1 + 0x14) & 0x5000000) == 0x1000000) {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) != 0) {
      fVar5 = *(float *)(DAT_008833b0 + 0xcb0);
    }
    if ((*(uint *)(param_1 + 0x18) >> 3 & 1) == 0) goto LAB_004b5fa4;
  }
  else {
    fVar6 = 4.0;
    fVar5 = 4.0;
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) != 0) goto LAB_004b5fa4;
    fVar5 = *(float *)(DAT_008833b0 + 0xcb0);
  }
  fVar6 = *(float *)(DAT_008833b0 + 0xcb4);
LAB_004b5fa4:
  fVar8 = *(float *)(DAT_008833b0 + 0xca4) + -1.0;
  fVar7 = 0.0;
  if (0.0 < fVar8) {
    fVar7 = fVar8;
  }
  fVar7 = *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c) + fVar7;
  if (fVar6 < fVar7) {
    fVar6 = fVar7;
  }
  if (fVar3 < fVar5) {
    fVar3 = fVar5;
  }
  if (fVar4 < fVar6) {
    fVar4 = fVar6;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar3,fVar4);
  }
  return;
}

