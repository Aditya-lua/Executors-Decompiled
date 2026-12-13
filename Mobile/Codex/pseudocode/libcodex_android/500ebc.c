// function: FUN_00500ebc
// address: 0x500ebc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00500ebc(int param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_88;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_68;
  
  lVar1 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *(long *)(DAT_008833b0 + 0x14c0);
  uVar3 = FUN_00500044(lVar6,param_1);
  fStack_7c = *(float *)(lVar6 + 0x2c) + *(float *)(lVar6 + 0x34);
  fVar8 = *(float *)(lVar6 + ((long)param_1 ^ 1U) * 4 + 0xc0);
  local_78 = *(float *)(lVar6 + 0x28);
  local_88 = *(long *)(lVar6 + 0x28);
  local_80 = local_78 + *(float *)(lVar6 + 0x30);
  fVar7 = (float)(int)(*(float *)(lVar6 + 100) * 0.5 + 0.5);
  if ((*(uint *)(lVar6 + 0x14) >> 10 & 1) == 0) {
    fVar9 = 0.0;
    if ((*(uint *)(lVar6 + 0x14) & 1) != 0) {
      fVar9 = fVar7;
    }
  }
  else {
    fVar9 = (float)(int)(*(float *)(DAT_008833b0 + 0xce0) * 0.5 + 0.5);
  }
  fVar11 = *(float *)(lVar6 + 0x2c) + fVar7;
  fVar10 = (local_80 - fVar7) - fVar8;
  fVar8 = (fStack_7c - fVar7) - fVar8;
  if (local_78 < fVar10) {
    local_78 = fVar10;
  }
  if (fVar11 < fVar8) {
    fVar11 = fVar8;
  }
  fStack_74 = *(float *)(lVar6 + 0x22c) + fVar9;
  fStack_6c = *(float *)(lVar6 + 0x234) - fVar7;
  local_70 = local_80 - fVar7;
  if (param_1 == 0) {
    fStack_74 = fVar11;
    fStack_6c = fStack_7c - fVar7;
    local_70 = *(float *)(lVar6 + 0x230) - fVar7;
    local_78 = *(float *)(lVar6 + 0x228) + fVar7;
  }
  uVar4 = FUN_004e18a0(*(undefined4 *)(lVar1 + 0xca8),&local_78,&local_88);
  lVar5 = (long)param_1 * 4;
  lVar1 = lVar6 + lVar5;
  local_88 = (long)*(float *)(lVar1 + 0x98);
  FUN_00501080(&local_78,uVar3,param_1,&local_88,
               (long)(*(float *)(lVar6 + 0x230 + lVar5) - *(float *)(lVar6 + 0x228 + lVar5)),
               (long)(*(float *)(lVar1 + 0x40) + *(float *)(lVar1 + 0x58) * 2.0),uVar4);
  *(float *)(lVar1 + 0x98) = (float)local_88;
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

