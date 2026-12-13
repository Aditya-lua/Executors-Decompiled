// function: FUN_00503220
// address: 0x503220
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00503220(float param_1,float param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  float fVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  long local_98;
  
  lVar3 = DAT_008833b0;
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  lVar7 = *(long *)(DAT_008833b0 + 0x14c0);
  fVar8 = (float)FUN_004a29a4(0xbf800000,param_4,param_5,0);
  fVar10 = *(float *)(lVar3 + 0xd98);
  fVar12 = *(float *)(lVar7 + 0x11c);
  fVar13 = *(float *)(lVar3 + 0xda4);
  fStack_a4 = param_2 + *(float *)(lVar3 + 0xda8) * 2.0;
  fVar1 = *(float *)(lVar7 + 0x118);
  local_b0 = *(float *)(lVar7 + 0x250);
  if (fStack_a4 < fVar10) {
    fStack_a4 = fVar10;
  }
  local_ac = fStack_a4 + fVar12;
  local_a8 = param_1 + fVar8 + fVar13 * 2.0;
  fVar11 = (float)(int)(*(float *)(lVar3 + 0xda0) * ((local_ac - fVar12) - param_2) + 0.999);
  local_b8 = fVar1;
  local_b4 = fVar12;
  local_a0 = fVar8;
  fStack_9c = param_2;
  FUN_004b4f5c(fVar11,&local_a8);
  uVar6 = FUN_004b507c(&local_b8,param_3,0,0);
  fVar4 = local_b0;
  if ((uVar6 & 1) != 0) {
    fVar9 = (local_b0 - fVar1) + fVar13 * -2.0;
    fVar14 = 0.0;
    if (0.0 < fVar9) {
      fVar14 = fVar9;
    }
    fVar9 = *(float *)(lVar3 + 0xd9c) * ((fVar14 - fVar8) - param_1);
    fVar14 = 0.0;
    if (0.0 < fVar9) {
      fVar14 = fVar9;
    }
    fVar14 = fVar13 + fVar1 + fVar14;
    fStack_bc = fVar12 + fVar11;
    fVar12 = (float)(int)((local_b4 + local_ac) * 0.5 + 0.999);
    *(float *)(lVar7 + 0x120) = fVar8 + fVar14;
    local_c0 = fVar14;
    uVar5 = FUN_0049cea8(0x3f800000,0x1c);
    if (fVar8 <= 0.0) {
      if (*(char *)(lVar3 + 0x2818) == '\x01') {
        FUN_004c93e8(&DAT_0015976f);
      }
      if (0.0 < fVar10) {
        FUN_004d0208(fVar1,fVar4,fVar12,fVar10,*(undefined8 *)(lVar7 + 0x2c8),uVar5);
      }
    }
    else {
      fVar13 = *(float *)(lVar3 + 0xce4);
      if ((0.0 < fVar10) && (fVar11 = fVar14 - fVar13, fVar1 < fVar11)) {
        FUN_004d0208(fVar1,fVar11,fVar12,fVar10,*(undefined8 *)(lVar7 + 0x2c8),uVar5);
      }
      if ((0.0 < fVar10) && (fVar13 = fVar13 + param_1 + fVar8 + fVar14, fVar13 < fVar4)) {
        FUN_004d0208(fVar13,fVar4,fVar12,fVar10,*(undefined8 *)(lVar7 + 0x2c8),uVar5);
      }
      if (*(char *)(lVar3 + 0x2818) == '\x01') {
        FUN_004c953c(&DAT_0015976f,0);
      }
      fStack_c4 = local_ac + *(float *)(lVar3 + 0xce8);
      local_c8 = local_b0;
      FUN_004a2b58(*(undefined8 *)(lVar7 + 0x2c8),&local_c0,&local_c8,param_4,param_5,&local_a0);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

